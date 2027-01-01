# root

*Community 0 | 7 files | cohesion 1.00*

## Definition

This community groups 7 file(s) rooted at `root` with dominant language c (cohesion 1.00). Central symbols: `12`, `ALG_ID`, `ApplyRelocations`, `ApplyRelocations_fluc`, `BEACON_H`, `BOOL`, `CALG_AES_256`, `CALG_SHA_256`. Core file: `loader_fluc.c` (85 symbols).

## Files

| File | Language | Layer | Symbols | Doc |
|------|----------|-------|---------|-----|
| `beacon.h` | h | utility | 4 | no |
| `getsystem.c` | c | utility | 10 | no |
| `iat_resolve.c` | c | utility | 67 | no |
| `loader.c` | c | utility | 65 | no |
| `loader_fluc.c` | c | utility | 85 | no |
| `shellcodeloader.c` | c | utility | 41 | no |
| `sudo.c` | c | utility | 13 | no |

## Key Symbols

- `BEACON_H` (macro, `beacon.h:13`) `#define BEACON_H`
- `datap` (struct, `beacon.h:17`)
- `CALLBACK_OUTPUT` (macro, `beacon.h:33`) `#define CALLBACK_OUTPUT`
- `CALLBACK_ERROR` (macro, `beacon.h:34`) `#define CALLBACK_ERROR`
- `WIN32_LEAN_AND_MEAN` (macro, `getsystem.c:16`) `#define WIN32_LEAN_AND_MEAN`
- `__imp_LoadLibraryA` (variable, `getsystem.c:21`) `extern PVOID __imp_LoadLibraryA;` - Solo símbolos que SÍ están en g_symbol_table estándar
- `__imp_GetProcAddress` (variable, `getsystem.c:22`) `extern PVOID __imp_GetProcAddress;`
- `__imp_CloseHandle` (variable, `getsystem.c:23`) `extern PVOID __imp_CloseHandle;`
- `TH32CS_SNAPPROCESS` (macro, `getsystem.c:25`) `#define TH32CS_SNAPPROCESS`
- `dwSize` (type_alias, `getsystem.c:26`) `typedef struct tagPROCESSENTRY32 { DWORD dwSize;` - define TH32CS_SNAPPROCESS 0x00000002
- `tagPROCESSENTRY32` (struct, `getsystem.c:27`)
- `my_stricmp` (function, `getsystem.c:40`) `static int my_stricmp(const char* s1, const char* s2)`
- `enable_debug_privilege` (function, `getsystem.c:53`) `static BOOL enable_debug_privilege(HMODULE hAdvapi32, HMODULE hKernel32,`
- `go` (function, `getsystem.c:88`) `void go(char *args, int alen)`
- `WIN32_LEAN_AND_MEAN` (macro, `iat_resolve.c:12`) `#define WIN32_LEAN_AND_MEAN`
- `__imp_GetModuleHandleA` (variable, `iat_resolve.c:16`) `extern PVOID __imp_GetModuleHandleA;`
- `__imp_VirtualQuery` (variable, `iat_resolve.c:17`) `extern PVOID __imp_VirtualQuery;`
- `DOS_ELFANEW` (macro, `iat_resolve.c:19`) `#define DOS_ELFANEW`
- `NT_OPT_MAGIC` (macro, `iat_resolve.c:20`) `#define NT_OPT_MAGIC`
- `NT_SIZE_OF_IMAGE` (macro, `iat_resolve.c:21`) `#define NT_SIZE_OF_IMAGE`
- `NT_EXPORT_DD` (macro, `iat_resolve.c:22`) `#define NT_EXPORT_DD`
- `NT_IMPORT_DD` (macro, `iat_resolve.c:23`) `#define NT_IMPORT_DD`
- `IID_NAME` (macro, `iat_resolve.c:24`) `#define IID_NAME`
- `IID_FIRSTTHUNK` (macro, `iat_resolve.c:25`) `#define IID_FIRSTTHUNK`
- `IID_SIZE` (macro, `iat_resolve.c:26`) `#define IID_SIZE`
- `IED_NAME` (macro, `iat_resolve.c:27`) `#define IED_NAME`
- `IED_BASE` (macro, `iat_resolve.c:28`) `#define IED_BASE`
- `IED_NUMFUNCS` (macro, `iat_resolve.c:29`) `#define IED_NUMFUNCS`
- `IED_NUMNAMES` (macro, `iat_resolve.c:30`) `#define IED_NUMNAMES`
- `IED_ADDROFFUNCS` (macro, `iat_resolve.c:31`) `#define IED_ADDROFFUNCS`

## Internal vs External Edges

- Internal resolved imports (EXTRACTED): 6
- Cross-boundary resolved imports (EXTRACTED): 0

## Connections

- [INFERRED] shares_context community 0 <-> 1 (strength 0.5): Inferred shared context (language c and layer utility) with no import path between community 0 (root) and community 1 (orphans).

## Risks

- [dataflow DEAD_STORE] `iat_resolve.c:206` `load_exports` `exp_size`: `exp_size` assigned at line 206 but never read afterwards.
- [dataflow DEAD_STORE] `shellcodeloader.c:611` `go` `wi`: `wi` assigned at line 611 but never read afterwards.

## Open Questions

- Why do 7 file(s) lack file-level docs (e.g. `beacon.h`)? What purpose do they serve?
- What would break if the most connected file in root changed?
- Should root be split, given cohesion 1.00?

## Sources

- `beacon.h`
- `getsystem.c`
- `iat_resolve.c`
- `loader.c`
- `loader_fluc.c`
- `shellcodeloader.c`
- `sudo.c`
