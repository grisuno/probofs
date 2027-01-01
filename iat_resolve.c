/*
 * This file is part of Black Basalt Beacon / LazyOwn.
 * SPDX-License-Identifier: LicenseRef-AGPL-NOAI-1.0
 *
 * Copyright (c) LazyOwn RedTeam 2025. All rights reserved.
 *
 * Licensed under the AGPLv3 plus the NOAI terms of the
 * AGPLv3 + NO ANTHROPIC + NO OPENAI + NO GOOGLE + NO XAI
 * License (AGPL-NOAI-1.0). See the LICENSE file in this
 * repository for the complete terms.
 */
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include "beacon.h"

extern PVOID __imp_GetModuleHandleA;
extern PVOID __imp_VirtualQuery;

#define DOS_ELFANEW            0x3C
#define NT_OPT_MAGIC           0x18
#define NT_SIZE_OF_IMAGE       0x50
#define NT_EXPORT_DD           0x88
#define NT_IMPORT_DD           0x90
#define IID_NAME               0x0C
#define IID_FIRSTTHUNK         0x10
#define IID_SIZE               0x14
#define IED_NAME               0x0C
#define IED_BASE               0x10
#define IED_NUMFUNCS           0x14
#define IED_NUMNAMES           0x18
#define IED_ADDROFFUNCS        0x1C
#define IED_ADDRNAMES          0x20
#define IED_ADDRORDINALS       0x24

#define PE_SIGNATURE           0x00004550
#define PE32PLUS_MAGIC         0x020B

#define MAX_THUNKS             0x4000
#define MAX_DESCRIPTORS        0x1000
#define MAX_FORWARD_DEPTH      8
#define MAX_TOKENS             9
#define MAX_TOKEN_LEN          96
#define MAX_ARGS               8
#define MAX_MODULE_LEN         64
#define MAX_FWD_STRING         512

#define DIAG_NO_HOST           0x11
#define DIAG_NO_IMPORT_DIR     0x12
#define DIAG_NO_KERNEL32_DESC  0x13
#define DIAG_NO_IAT            0x14
#define DIAG_IAT_EXHAUSTED     0x15
#define DIAG_EXPORT_NOT_FOUND  0x16
#define DIAG_NO_EXPORT_DIR     0x17
#define DIAG_NO_NAMES          0x18
#define DIAG_FORWARD_MODULE    0x19
#define DIAG_FORWARD_BAD       0x1A
#define DIAG_FORWARD_DEPTH     0x1B
#define DIAG_BAD_MODULE        0x1C
#define DIAG_NO_VQUERY         0x1D
#define DIAG_FORWARD_CYCLE     0x1E

typedef unsigned long long (*gen_fn8)(unsigned long long, unsigned long long,
                                      unsigned long long, unsigned long long,
                                      unsigned long long, unsigned long long,
                                      unsigned long long, unsigned long long);

typedef struct {
	unsigned long long base;
	unsigned int *names;
	unsigned short *ordinals;
	unsigned int *funcs;
	unsigned int count;
	unsigned int func_count;
	unsigned int ordinal_base;
	unsigned int exp_rva;
	unsigned int exp_size;
} exports_t;

typedef SIZE_T (WINAPI *virtualquery_fn)(LPCVOID, PMEMORY_BASIC_INFORMATION, SIZE_T);

typedef struct {
	unsigned long long mod[MAX_FORWARD_DEPTH + 1];
	unsigned int rva[MAX_FORWARD_DEPTH + 1];
	int n;
} resolve_state_t;

static HMODULE (*g_getmodulehandle)(LPCSTR);
static virtualquery_fn g_virtualquery;

static int fold_eq(const char *a, const char *b)
{
	while (*a && *b) {
		unsigned char ca = (unsigned char)((*a >= 'A' && *a <= 'Z') ? (*a | 0x20) : *a);
		unsigned char cb = (unsigned char)((*b >= 'A' && *b <= 'Z') ? (*b | 0x20) : *b);
		if (ca != cb)
			return 0;
		a++; b++;
	}
	return *a == *b;
}

static int all_digits(const char *s)
{
	if (!*s)
		return 0;
	while (*s) {
		if (*s < '0' || *s > '9')
			return 0;
		s++;
	}
	return 1;
}

static unsigned long long parse_u64(const char *s)
{
	unsigned long long v = 0;
	while (*s >= '0' && *s <= '9') {
		v = v * 10 + (unsigned long long)(*s - '0');
		s++;
	}
	return v;
}

static unsigned long long parse_hex(const char *s)
{
	unsigned long long v = 0;
	if (s[0] == '0' && (s[1] == 'x' || s[1] == 'X'))
		s += 2;
	while (*s) {
		unsigned int d;
		if (*s >= '0' && *s <= '9')
			d = (unsigned int)(*s - '0');
		else if (*s >= 'a' && *s <= 'f')
			d = (unsigned int)(*s - 'a' + 10);
		else if (*s >= 'A' && *s <= 'F')
			d = (unsigned int)(*s - 'A' + 10);
		else
			break;
		v = (v << 4) | d;
		s++;
	}
	return v;
}

static const char *diag_name(int code)
{
	switch (code) {
	case DIAG_NO_HOST:           return "host base invalid (MZ/PE missing)";
	case DIAG_NO_IMPORT_DIR:     return "host has no import directory";
	case DIAG_NO_KERNEL32_DESC:  return "no kernel32.dll descriptor in host imports";
	case DIAG_NO_IAT:            return "kernel32 descriptor has no IAT";
	case DIAG_IAT_EXHAUSTED:     return "IAT exhausted, kernel32/kernelbase not validated";
	case DIAG_EXPORT_NOT_FOUND:  return "export not found";
	case DIAG_NO_EXPORT_DIR:     return "module has no export directory";
	case DIAG_NO_NAMES:          return "module export table has no names";
	case DIAG_FORWARD_MODULE:    return "forwarder target module not loaded";
	case DIAG_FORWARD_BAD:       return "malformed forwarder string";
	case DIAG_FORWARD_DEPTH:     return "forwarder depth limit reached";
	case DIAG_BAD_MODULE:        return "module is not a PE32+ image";
	case DIAG_NO_VQUERY:         return "VirtualQuery import unresolved";
	case DIAG_FORWARD_CYCLE:     return "forwarder cycle detected";
	default:                     return "unknown";
	}
}

static int starts_with_ci(const char *s, const char *prefix)
{
	while (*prefix) {
		if (!*s)
			return 0;
		unsigned char a = (unsigned char)((*s >= 'A' && *s <= 'Z') ? (*s | 0x20) : *s);
		unsigned char b = (unsigned char)((*prefix >= 'A' && *prefix <= 'Z') ? (*prefix | 0x20) : *prefix);
		if (a != b)
			return 0;
		s++;
		prefix++;
	}
	return 1;
}

static unsigned long long validated_nt(unsigned long long mod)
{
	if (!mod)
		return 0;
	if (*(unsigned short *)(ULONG_PTR)mod != 0x5A4D)
		return 0;
	unsigned int lf = *(unsigned int *)(ULONG_PTR)(mod + DOS_ELFANEW);
	if (lf < 0x40 || lf > 0x1000)
		return 0;
	unsigned long long nt = mod + lf;
	if (*(unsigned int *)(ULONG_PTR)nt != PE_SIGNATURE)
		return 0;
	if (*(unsigned short *)(ULONG_PTR)(nt + NT_OPT_MAGIC) != PE32PLUS_MAGIC)
		return 0;
	return nt;
}

static int load_exports(unsigned long long mod, exports_t *e, int *diag)
{
	unsigned long long nt = validated_nt(mod);
	if (!nt) {
		*diag = DIAG_BAD_MODULE;
		return 0;
	}
	unsigned int exp_rva = *(unsigned int *)(ULONG_PTR)(nt + NT_EXPORT_DD);
	unsigned int exp_size = *(unsigned int *)(ULONG_PTR)(nt + NT_EXPORT_DD + 4);
	if (!exp_rva) {
		*diag = DIAG_NO_EXPORT_DIR;
		return 0;
	}
	unsigned long long exp = mod + exp_rva;
	unsigned int count = *(unsigned int *)(ULONG_PTR)(exp + IED_NUMNAMES);
	if (!count) {
		*diag = DIAG_NO_NAMES;
		return 0;
	}
	unsigned int funcs_rva = *(unsigned int *)(ULONG_PTR)(exp + IED_ADDROFFUNCS);
	unsigned int names_rva = *(unsigned int *)(ULONG_PTR)(exp + IED_ADDRNAMES);
	unsigned int ords_rva = *(unsigned int *)(ULONG_PTR)(exp + IED_ADDRORDINALS);
	if (!funcs_rva || !names_rva || !ords_rva) {
		*diag = DIAG_NO_NAMES;
		return 0;
	}
	e->base = mod;
	e->names = (unsigned int *)(ULONG_PTR)(mod + names_rva);
	e->ordinals = (unsigned short *)(ULONG_PTR)(mod + ords_rva);
	e->funcs = (unsigned int *)(ULONG_PTR)(mod + funcs_rva);
	e->count = count;
	e->func_count = *(unsigned int *)(ULONG_PTR)(exp + IED_NUMFUNCS);
	e->ordinal_base = *(unsigned int *)(ULONG_PTR)(exp + IED_BASE);
	e->exp_rva = exp_rva;
	e->exp_size = exp_size;
	return 1;
}

static unsigned int lookup_name_rva(const exports_t *e, const char *name)
{
	for (unsigned int i = 0; i < e->count; i++) {
		const char *nm = (const char *)(ULONG_PTR)(e->base + e->names[i]);
		if (fold_eq(nm, name)) {
			unsigned short ord = e->ordinals[i];
			if (ord >= e->func_count)
				return 0;
			return e->funcs[ord];
		}
	}
	return 0;
}

static unsigned int lookup_ordinal_rva(const exports_t *e, unsigned int ord)
{
	if (ord < e->ordinal_base)
		return 0;
	unsigned int idx = ord - e->ordinal_base;
	if (idx >= e->func_count)
		return 0;
	return e->funcs[idx];
}

static int is_forwarder(const exports_t *e, unsigned int rva)
{
	return (unsigned long long)rva >= (unsigned long long)e->exp_rva &&
	       (unsigned long long)rva < (unsigned long long)e->exp_rva + e->exp_size;
}

static int split_forwarder(const char *src, unsigned int maxlen,
                           char *module, int mcap, char *target, int tcap)
{
	unsigned int i = 0;
	int mlen = 0;
	int tlen = 0;
	while (i < maxlen && src[i] && src[i] != '.') {
		if (mlen < mcap - 1)
			module[mlen++] = src[i];
		i++;
	}
	if (i >= maxlen || src[i] != '.')
		return 0;
	module[mlen] = 0;
	i++;
	while (i < maxlen && src[i]) {
		if (tlen < tcap - 1)
			target[tlen++] = src[i];
		i++;
	}
	target[tlen] = 0;
	return mlen > 0 && tlen > 0;
}

static unsigned long long resolve_rva(const exports_t *e, unsigned long long mod,
                                      unsigned int rva, int depth, int *diag,
                                      resolve_state_t *st);

static unsigned long long resolve_api_set(const char *target, int depth, int *diag,
                                          resolve_state_t *st)
{
	static const char *hosts[] = {
		"kernelbase.dll", "ntdll.dll", "kernel32.dll", "sechost.dll",
		"advapi32.dll", "rpcrt4.dll", "combase.dll", "ole32.dll",
		"bcrypt.dll", "user32.dll", "gdi32.dll", "win32u.dll",
		"wintrust.dll", "crypt32.dll", "ws2_32.dll", "iphlpapi.dll",
		"userenv.dll", "shlwapi.dll", "shell32.dll", "oleaut32.dll",
		"version.dll", "profapi.dll", "wtsapi32.dll", "netapi32.dll",
		0
	};
	if (!g_getmodulehandle) {
		*diag = DIAG_FORWARD_MODULE;
		return 0;
	}
	for (int i = 0; hosts[i]; i++) {
		unsigned long long hb = (unsigned long long)(PVOID)g_getmodulehandle(hosts[i]);
		if (!hb)
			continue;
		exports_t he;
		int local = 0;
		if (!load_exports(hb, &he, &local))
			continue;
		unsigned int hr = 0;
		if (target[0] == '#') {
			unsigned int ord = (unsigned int)parse_u64(target + 1);
			hr = lookup_ordinal_rva(&he, ord);
		} else {
			hr = lookup_name_rva(&he, target);
		}
		if (!hr)
			continue;
		int saved = st->n;
		unsigned long long r = resolve_rva(&he, hb, hr, depth + 1, diag, st);
		if (r)
			return r;
		st->n = saved;
	}
	*diag = DIAG_FORWARD_MODULE;
	return 0;
}

static unsigned long long resolve_rva(const exports_t *e, unsigned long long mod,
                                      unsigned int rva, int depth, int *diag,
                                      resolve_state_t *st)
{
	if (!is_forwarder(e, rva))
		return mod + rva;

	if (depth >= MAX_FORWARD_DEPTH) {
		*diag = DIAG_FORWARD_DEPTH;
		return 0;
	}

	for (int i = 0; i < st->n; i++) {
		if (st->mod[i] == mod && st->rva[i] == rva) {
			*diag = DIAG_FORWARD_CYCLE;
			return 0;
		}
	}
	int saved_n = st->n;
	if (st->n < MAX_FORWARD_DEPTH + 1) {
		st->mod[st->n] = mod;
		st->rva[st->n] = rva;
		st->n++;
	}

	unsigned int rem = (e->exp_rva + e->exp_size) - rva;
	if (rem > MAX_FWD_STRING)
		rem = MAX_FWD_STRING;
	const char *fwd = (const char *)(ULONG_PTR)(mod + rva);
	char fwdstr[MAX_FWD_STRING];
	unsigned int n = 0;
	while (n < rem && fwd[n]) {
		fwdstr[n] = fwd[n];
		n++;
	}
	fwdstr[n] = 0;

	char module[MAX_MODULE_LEN];
	char target[MAX_TOKEN_LEN];
	if (!split_forwarder(fwdstr, n, module, sizeof(module), target, sizeof(target))) {
		*diag = DIAG_FORWARD_BAD;
		st->n = saved_n;
		return 0;
	}
	if (target[0] == '#' && (!target[1] || !all_digits(target + 1))) {
		*diag = DIAG_FORWARD_BAD;
		st->n = saved_n;
		return 0;
	}

	unsigned long long result = 0;
	if (starts_with_ci(module, "api-ms-win-") || starts_with_ci(module, "ext-ms-win-")) {
		result = resolve_api_set(target, depth, diag, st);
	} else if (!g_getmodulehandle) {
		*diag = DIAG_FORWARD_MODULE;
	} else {
		unsigned long long mbase = (unsigned long long)(PVOID)g_getmodulehandle(module);
		if (!mbase) {
			*diag = DIAG_FORWARD_MODULE;
		} else {
			exports_t me;
			if (!load_exports(mbase, &me, diag)) {
				st->n = saved_n;
				return 0;
			}
			unsigned int r2;
			if (target[0] == '#')
				r2 = lookup_ordinal_rva(&me, (unsigned int)parse_u64(target + 1));
			else
				r2 = lookup_name_rva(&me, target);
			if (!r2) {
				*diag = DIAG_EXPORT_NOT_FOUND;
			} else {
				result = resolve_rva(&me, mbase, r2, depth + 1, diag, st);
			}
		}
	}
	if (!result)
		st->n = saved_n;
	return result;
}

static unsigned long long resolve_export(unsigned long long mod, const char *name,
                                          int *diag)
{
	exports_t e;
	if (!load_exports(mod, &e, diag))
		return 0;
	unsigned int rva = lookup_name_rva(&e, name);
	if (!rva) {
		*diag = DIAG_EXPORT_NOT_FOUND;
		return 0;
	}
	resolve_state_t st;
	st.n = 0;
	return resolve_rva(&e, mod, rva, 0, diag, &st);
}

static int module_export_name(unsigned long long base, char *out, int cap)
{
	unsigned long long nt = validated_nt(base);
	if (!nt)
		return 0;
	unsigned int exp_rva = *(unsigned int *)(ULONG_PTR)(nt + NT_EXPORT_DD);
	if (!exp_rva)
		return 0;
	unsigned long long exp = base + exp_rva;
	unsigned int name_rva = *(unsigned int *)(ULONG_PTR)(exp + IED_NAME);
	if (!name_rva)
		return 0;
	const char *nm = (const char *)(ULONG_PTR)(base + name_rva);
	int i = 0;
	while (nm[i] && i < cap - 1) {
		out[i] = nm[i];
		i++;
	}
	out[i] = 0;
	return i > 0;
}

static void copy_label(char *dst, int cap, const char *src)
{
	int i = 0;
	if (!dst || cap <= 0)
		return;
	while (src[i] && i < cap - 1) {
		dst[i] = src[i];
		i++;
	}
	dst[i] = 0;
}

static unsigned long long find_kernel32_base(unsigned long long host, int *diag,
                                             char *modname, int modcap)
{
	if (!g_virtualquery) {
		*diag = DIAG_NO_VQUERY;
		return 0;
	}
	unsigned long long nt = validated_nt(host);
	if (!nt) {
		*diag = DIAG_NO_HOST;
		return 0;
	}

	unsigned int import_rva = *(unsigned int *)(ULONG_PTR)(nt + NT_IMPORT_DD);
	if (!import_rva) {
		*diag = DIAG_NO_IMPORT_DIR;
		return 0;
	}
	unsigned int host_size = *(unsigned int *)(ULONG_PTR)(nt + NT_SIZE_OF_IMAGE);

	unsigned long long desc = host + import_rva;
	for (int d = 0; d < MAX_DESCRIPTORS; d++) {
		unsigned int name_rva = *(unsigned int *)(ULONG_PTR)(desc + IID_NAME);
		if (!name_rva)
			break;
		if (fold_eq((const char *)(ULONG_PTR)(host + name_rva), "kernel32.dll")) {
			unsigned int iat_rva = *(unsigned int *)(ULONG_PTR)(desc + IID_FIRSTTHUNK);
			if (!iat_rva) {
				*diag = DIAG_NO_IAT;
				return 0;
			}
			if (host_size && iat_rva >= host_size) {
				*diag = DIAG_NO_IAT;
				return 0;
			}
			unsigned long long iat = host + iat_rva;

			unsigned long long last_base = 0;
			int last_kind = 0; /* -1 other, 1 kernel32, 2 kernelbase */
			unsigned long long fallback = 0;

			for (int t = 0; t < MAX_THUNKS; t++) {
				unsigned long long thunk_addr = iat + (unsigned long long)t * 8;
				if (host_size && (thunk_addr - host) + 8 > host_size)
					break;
				unsigned long long thunk = *(unsigned long long *)(ULONG_PTR)thunk_addr;
				if (thunk < 0x10000)
					break;

				MEMORY_BASIC_INFORMATION mbi;
				if (g_virtualquery((LPCVOID)(ULONG_PTR)thunk, &mbi, sizeof(mbi)) == 0)
					continue;
				unsigned long long base = (unsigned long long)(ULONG_PTR)mbi.AllocationBase;
				if (!base)
					continue;

				if (base != last_base) {
					last_base = base;
					last_kind = -1;
					char nm[MAX_MODULE_LEN];
					if (module_export_name(base, nm, sizeof(nm))) {
						if (fold_eq(nm, "kernel32.dll"))
							last_kind = 1;
						else if (fold_eq(nm, "kernelbase.dll"))
							last_kind = 2;
					}
				}

				if (last_kind == 1) {
					copy_label(modname, modcap, "kernel32.dll");
					return base;
				}
				if (last_kind == 2 && !fallback)
					fallback = base;
			}

			if (fallback) {
				copy_label(modname, modcap,
				           "kernelbase.dll (kernel32 thunks forwarded)");
				return fallback;
			}
			*diag = DIAG_IAT_EXHAUSTED;
			return 0;
		}
		desc += IID_SIZE;
	}

	*diag = DIAG_NO_KERNEL32_DESC;
	return 0;
}

static void print_diag(unsigned long long mod, const char *modname)
{
	exports_t e;
	int diag = 0;
	if (!load_exports(mod, &e, &diag)) {
		BeaconPrintf(CALLBACK_ERROR, "[IAT][-] diag 0x%02X: %s\n", diag,
		             diag_name(diag));
		return;
	}
	BeaconPrintf(CALLBACK_OUTPUT, "[IAT][+] %s base 0x%llX, export names %u\n",
	             modname, mod, e.count);
	unsigned int winexec = lookup_name_rva(&e, "WinExec");
	unsigned int tick = lookup_name_rva(&e, "GetTickCount64");
	BeaconPrintf(CALLBACK_OUTPUT, "[IAT][*] WinExec -> 0x%llX\n",
	             winexec ? mod + winexec : 0ULL);
	BeaconPrintf(CALLBACK_OUTPUT, "[IAT][*] GetTickCount64 -> 0x%llX\n",
	             tick ? mod + tick : 0ULL);
	BeaconPrintf(CALLBACK_OUTPUT,
	             "[IAT][*] usage: <ExportName> [i:<dec>|x:<hex>|s:<str>|arg ...]\n");
	BeaconPrintf(CALLBACK_OUTPUT,
	             "[IAT][*] example: WinExec s:calc.exe i:1 | GetTickCount64\n");
}

static int parse_tokens(const char *args, int alen,
                        char tokens[MAX_TOKENS][MAX_TOKEN_LEN], int *ntok)
{
	int n = 0;
	int i = 0;
	*ntok = 0;
	if (!args || alen <= 0)
		return 0;
	while (i < alen && n < MAX_TOKENS) {
		while (i < alen &&
		       (args[i] == ' ' || args[i] == ',' || args[i] == '\t' ||
		        args[i] == '\r' || args[i] == '\n'))
			i++;
		if (i >= alen || args[i] == '\0')
			break;
		int len = 0;
		while (i < alen && args[i] != '\0' &&
		       args[i] != ' ' && args[i] != ',' && args[i] != '\t' &&
		       args[i] != '\r' && args[i] != '\n') {
			if (len < MAX_TOKEN_LEN - 1)
				tokens[n][len++] = args[i];
			i++;
		}
		tokens[n][len] = 0;
		n++;
		*ntok = n;
	}
	return n;
}

void go(char *args, int alen)
{
	char tokens[MAX_TOKENS][MAX_TOKEN_LEN];
	int ntok = 0;
	unsigned long long a[MAX_ARGS];
	int na = 0;
	int diag = 0;
	char modname[MAX_MODULE_LEN];
	modname[0] = 0;

	g_getmodulehandle = (HMODULE(WINAPI *)(LPCSTR))__imp_GetModuleHandleA;
	g_virtualquery = (virtualquery_fn)__imp_VirtualQuery;

	parse_tokens(args, alen, tokens, &ntok);

	if (!g_getmodulehandle) {
		BeaconPrintf(CALLBACK_ERROR, "[IAT][-] diag 0x%02X: %s\n",
		             DIAG_NO_HOST, diag_name(DIAG_NO_HOST));
		return;
	}

	unsigned long long host = (unsigned long long)(PVOID)g_getmodulehandle(NULL);
	unsigned long long k32 = find_kernel32_base(host, &diag, modname, sizeof(modname));
	if (!k32) {
		BeaconPrintf(CALLBACK_ERROR, "[IAT][-] diag 0x%02X: %s\n", diag,
		             diag_name(diag));
		return;
	}

	BeaconPrintf(CALLBACK_OUTPUT, "[IAT][+] %s base 0x%llX found via IAT walk\n",
	             modname, k32);

	if (ntok == 0) {
		print_diag(k32, modname);
		return;
	}

	unsigned long long fn = resolve_export(k32, tokens[0], &diag);
	if (!fn) {
		BeaconPrintf(CALLBACK_ERROR, "[IAT][-] export '%s' not resolved (diag 0x%02X: %s)\n",
		             tokens[0], diag, diag_name(diag));
		return;
	}
	BeaconPrintf(CALLBACK_OUTPUT, "[IAT][+] resolved %s -> 0x%llX\n", tokens[0], fn);

	for (int i = 1; i < ntok && na < MAX_ARGS; i++) {
		const char *t = tokens[i];
		if ((t[0] == 'x' || t[0] == 'X') && t[1] == ':') {
			a[na++] = parse_hex(t + 2);
		} else if ((t[0] == 'i' || t[0] == 'I') && t[1] == ':') {
			a[na++] = parse_u64(t + 2);
		} else if ((t[0] == 's' || t[0] == 'S') && t[1] == ':') {
			a[na++] = (unsigned long long)(PVOID)(t + 2);
		} else if (all_digits(t)) {
			a[na++] = parse_u64(t);
		} else {
			a[na++] = (unsigned long long)(PVOID)t;
		}
	}
	while (na < MAX_ARGS)
		a[na++] = 0;

	gen_fn8 call = (gen_fn8)fn;
	unsigned long long ret = call(a[0], a[1], a[2], a[3],
	                              a[4], a[5], a[6], a[7]);
	BeaconPrintf(CALLBACK_OUTPUT, "[IAT][+] %s returned 0x%llX\n", tokens[0], ret);
}
