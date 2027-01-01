# Symbols

| Symbol | Kind | File:Line | Signature |
|--------|------|-----------|-----------|
| `BEACON_H` | macro | `beacon.h:13` | `#define BEACON_H` |
| `CALLBACK_ERROR` | macro | `beacon.h:34` | `#define CALLBACK_ERROR` |
| `CALLBACK_OUTPUT` | macro | `beacon.h:33` | `#define CALLBACK_OUTPUT` |
| `datap` | struct | `beacon.h:17` | `` |
| `BeaconPrintf` | function | `desktop_vnc.c:45` | `extern void BeaconPrintf(int type, const char *fmt, ...);` |
| `BofPinSections` | function | `desktop_vnc.c:46` | `extern void BofPinSections(void);` |
| `CALLBACK_ERROR` | macro | `desktop_vnc.c:35` | `#define CALLBACK_ERROR` |
| `CALLBACK_OUTPUT` | macro | `desktop_vnc.c:34` | `#define CALLBACK_OUTPUT` |
| `DVNC_CHUNK` | macro | `desktop_vnc.c:38` | `#define DVNC_CHUNK` |
| `DVNC_DEFAULT_PORT` | macro | `desktop_vnc.c:39` | `#define DVNC_DEFAULT_PORT` |
| `DVNC_DEFAULT_SCALE` | macro | `desktop_vnc.c:40` | `#define DVNC_DEFAULT_SCALE` |
| `DVNC_MAX_B64` | macro | `desktop_vnc.c:37` | `#define DVNC_MAX_B64` |
| `DVNC_POLL_MS` | macro | `desktop_vnc.c:41` | `#define DVNC_POLL_MS` |
| `FIONBIO_IOCTL` | macro | `desktop_vnc.c:42` | `#define FIONBIO_IOCTL` |
| `WIN32_LEAN_AND_MEAN` | macro | `desktop_vnc.c:30` | `#define WIN32_LEAN_AND_MEAN` |
| `__imp_CloseHandle` | variable | `desktop_vnc.c:67` | `extern void *__imp_CloseHandle;` |
| `__imp_CreateThread` | variable | `desktop_vnc.c:65` | `extern void *__imp_CreateThread;` |
| `__imp_GetCurrentProcessId` | variable | `desktop_vnc.c:69` | `extern void *__imp_GetCurrentProcessId;` |
| `__imp_GetModuleHandleA` | variable | `desktop_vnc.c:61` | `extern void *__imp_GetModuleHandleA;` |
| `__imp_GetProcAddress` | variable | `desktop_vnc.c:62` | `extern void *__imp_GetProcAddress;` |
| `__imp_GetTickCount64` | variable | `desktop_vnc.c:68` | `extern void *__imp_GetTickCount64;` |
| `__imp_LoadLibraryA` | variable | `desktop_vnc.c:60` | `extern void *__imp_LoadLibraryA;` |
| `__imp_Sleep` | variable | `desktop_vnc.c:66` | `extern void *__imp_Sleep;` |
| `__imp_VirtualAlloc` | variable | `desktop_vnc.c:63` | `extern void *__imp_VirtualAlloc;` |
| `__imp_VirtualFree` | variable | `desktop_vnc.c:64` | `extern void *__imp_VirtualFree;` |
| `__imp_WSASocketA` | variable | `desktop_vnc.c:49` | `extern void *__imp_WSASocketA;` |
| `__imp_WSAStartup` | variable | `desktop_vnc.c:48` | `extern void *__imp_WSAStartup;` |
| `__imp_accept` | variable | `desktop_vnc.c:52` | `extern void *__imp_accept;` |
| `__imp_bind` | variable | `desktop_vnc.c:50` | `extern void *__imp_bind;` |
| `__imp_closesocket` | variable | `desktop_vnc.c:55` | `extern void *__imp_closesocket;` |
| `__imp_htonl` | variable | `desktop_vnc.c:57` | `extern void *__imp_htonl;` |
| `__imp_htons` | variable | `desktop_vnc.c:56` | `extern void *__imp_htons;` |
| `__imp_ioctlsocket` | variable | `desktop_vnc.c:59` | `extern void *__imp_ioctlsocket;` |
| `__imp_listen` | variable | `desktop_vnc.c:51` | `extern void *__imp_listen;` |
| `__imp_recv` | variable | `desktop_vnc.c:54` | `extern void *__imp_recv;` |
| `__imp_select` | variable | `desktop_vnc.c:58` | `extern void *__imp_select;` |
| `__imp_send` | variable | `desktop_vnc.c:53` | `extern void *__imp_send;` |
| `api_t` | struct | `desktop_vnc.c:105` | `` |
| `append_int` | function | `desktop_vnc.c:304` | `static void append_int(char **cursor, int value)` |
| `append_str` | function | `desktop_vnc.c:298` | `static void append_str(char **cursor, const char *text)` |
| `b64_encode` | function | `desktop_vnc.c:219` | `static void b64_encode(const unsigned char *src, int len, char *dst, int *out_len)` |
| `bitrev8` | function | `desktop_vnc.c:603` | `static unsigned char bitrev8(unsigned char b)` |
| `char` | function | `desktop_vnc.c:675` | `typedef unsigned char (WINAPI *pSystemFunction036)(void *, unsigned long);` |
| `close_handle` | function | `desktop_vnc.c:164` | `static void close_handle(HANDLE handle)` |
| `desktop` | function | `desktop_vnc.c:13` | `* watch the live desktop (MITRE T1021.005). * mode = view (default) or full (mouse + keyboard * injection, a...` |
| `emit_b64` | function | `desktop_vnc.c:250` | `static void emit_b64(const unsigned char *data, int len, const char *header)` |
| `fill_api` | function | `desktop_vnc.c:192` | `static void fill_api(api_t *api)` |
| `gen_password` | function | `desktop_vnc.c:687` | `static void gen_password(char out[9])` |
| `go` | function | `desktop_vnc.c:1275` | `void go(char *args, int alen)` |
| `go_serve` | function | `desktop_vnc.c:1107` | `static void go_serve(const char *args)` |
| `go_snap` | function | `desktop_vnc.c:358` | `static void go_snap(const char *args)` |
| `go_stop` | function | `desktop_vnc.c:1252` | `static void go_stop(void)` |
| `heap_drop` | function | `desktop_vnc.c:151` | `static void heap_drop(void *ptr)` |
| `heap_get` | function | `desktop_vnc.c:145` | `static void *heap_get(SIZE_T size)` |
| `load_module` | function | `desktop_vnc.c:180` | `static void *load_module(const char *name)` |
| `long` | function | `desktop_vnc.c:80` | `typedef unsigned long (WINAPI *htonl_t)(unsigned long);` |
| `make_event_name` | function | `desktop_vnc.c:611` | `static void make_event_name(char *out, int cap)` |
| `memzero` | function | `desktop_vnc.c:157` | `static void memzero(void *dst, SIZE_T len)` |
| `parse_tokens` | function | `desktop_vnc.c:322` | `static void parse_tokens(const char *args, char tokens[8][32], int *token_count)` |
| `proc_addr` | function | `desktop_vnc.c:185` | `static void *proc_addr(void *module, const char *name)` |
| `put_u16` | function | `desktop_vnc.c:589` | `static void put_u16(char *dst, int value)` |
| `put_u32` | function | `desktop_vnc.c:595` | `static void put_u32(char *dst, int value)` |
| `random_challenge` | function | `desktop_vnc.c:672` | `static void random_challenge(unsigned char out[16])` |
| `rfb_handshake` | function | `desktop_vnc.c:700` | `static int rfb_handshake(SOCKET client, vnc_ctx_t *ctx)` |
| `rfb_key_event` | function | `desktop_vnc.c:868` | `static void rfb_key_event(vnc_ctx_t *ctx, const char *msg)` |
| `rfb_pointer_event` | function | `desktop_vnc.c:838` | `static void rfb_pointer_event(vnc_ctx_t *ctx, const char *msg, unsigned char *prev_mask)` |
| `rgb565_capture` | function | `desktop_vnc.c:506` | `static void rgb565_capture(vnc_ctx_t *ctx)` |
| `rle_gray` | function | `desktop_vnc.c:281` | `static int rle_gray(unsigned char *dst, int dst_max, const unsigned char *gray, int count)` |
| `rows_differ` | function | `desktop_vnc.c:170` | `static int rows_differ(const unsigned short *a, const unsigned short *b, int words)` |
| `send_framebuffer_update` | function | `desktop_vnc.c:775` | `static void send_framebuffer_update(SOCKET client, vnc_ctx_t *ctx, int incremental)` |
| `serve_client` | function | `desktop_vnc.c:967` | `static void serve_client(SOCKET client, vnc_ctx_t *ctx)` |
| `short` | function | `desktop_vnc.c:79` | `typedef unsigned short (WINAPI *htons_t)(unsigned short);` |
| `sock_recv_fill` | function | `desktop_vnc.c:576` | `static int sock_recv_fill(SOCKET sock, char *buffer, int len)` |
| `sock_send_all` | function | `desktop_vnc.c:563` | `static int sock_send_all(SOCKET sock, const char *data, int len)` |
| `token_int` | function | `desktop_vnc.c:341` | `static int token_int(const char *token, int fallback)` |
| `vnc_ctx_t` | struct | `desktop_vnc.c:128` | `` |
| `vnc_des_encrypt` | function | `desktop_vnc.c:626` | `static int vnc_des_encrypt(const char *password, const unsigned char challenge[16], unsigned char...` |
| `vnc_server_thread` | function | `desktop_vnc.c:1060` | `static DWORD WINAPI vnc_server_thread(void *arg)` |
| `APC_TARGET_DLL` | macro | `experiments/loader2.c:37` | `#define APC_TARGET_DLL` |
| `CorrectedAPCBasedInjection` | function | `experiments/loader2.c:140` | `static BOOLEAN CorrectedAPCBasedInjection(DWORD target_pid, LPVOID shellcode, SIZE_T shellcode_size)` |
| `EnhancedAMSIBypass` | function | `experiments/loader2.c:391` | `static BOOLEAN EnhancedAMSIBypass()` |
| `EnhancedMemoryFluctuationWithAdvancedVEH` | function | `experiments/loader2.c:433` | `static BOOLEAN EnhancedMemoryFluctuationWithAdvancedVEH()` |
| `EnhancedVectoredExceptionHandler` | function | `experiments/loader2.c:331` | `static LONG WINAPI EnhancedVectoredExceptionHandler(PEXCEPTION_POINTERS ExceptionInfo)` |
| `FunctionalCOMHijack` | function | `experiments/loader2.c:238` | `static BOOLEAN FunctionalCOMHijack()` |
| `IsMemoryReadableSafe` | function | `experiments/loader2.c:105` | `static BOOLEAN IsMemoryReadableSafe(LPVOID ptr, SIZE_T size)` |
| `MALICIOUS_CLSID` | macro | `experiments/loader2.c:42` | `#define MALICIOUS_CLSID` |
| `MALICIOUS_INTERFACE_IID` | macro | `experiments/loader2.c:43` | `#define MALICIOUS_INTERFACE_IID` |
| `REGISTRY_KEY_SOFTWARE_CLASSES` | macro | `experiments/loader2.c:44` | `#define REGISTRY_KEY_SOFTWARE_CLASSES` |
| `REMOTE_THREADLESS_PORT` | macro | `experiments/loader2.c:38` | `#define REMOTE_THREADLESS_PORT` |
| `TRIGGER_CLASS` | macro | `experiments/loader2.c:45` | `#define TRIGGER_CLASS` |
| `TRIGGER_FILE` | macro | `experiments/loader2.c:39` | `#define TRIGGER_FILE` |
| `VEH_EXCEPTION_CODE` | macro | `experiments/loader2.c:48` | `#define VEH_EXCEPTION_CODE` |
| `VEH_NONCONTINUABLE` | macro | `experiments/loader2.c:49` | `#define VEH_NONCONTINUABLE` |
| `VEH_SINGLE_STEP` | macro | `experiments/loader2.c:50` | `#define VEH_SINGLE_STEP` |
| `main` | function | `experiments/loader2.c:489` | `int main(int argc, char* argv[])` |
| `TH32CS_SNAPPROCESS` | macro | `getsystem.c:25` | `#define TH32CS_SNAPPROCESS` |
| `WIN32_LEAN_AND_MEAN` | macro | `getsystem.c:16` | `#define WIN32_LEAN_AND_MEAN` |
| `__imp_CloseHandle` | variable | `getsystem.c:23` | `extern PVOID __imp_CloseHandle;` |
| `__imp_GetProcAddress` | variable | `getsystem.c:22` | `extern PVOID __imp_GetProcAddress;` |
| `__imp_LoadLibraryA` | variable | `getsystem.c:21` | `extern PVOID __imp_LoadLibraryA;` |
| `dwSize` | type_alias | `getsystem.c:26` | `typedef struct tagPROCESSENTRY32 { DWORD dwSize;` |
| `enable_debug_privilege` | function | `getsystem.c:53` | `static BOOL enable_debug_privilege(HMODULE hAdvapi32, HMODULE hKernel32,                         ...` |
| `go` | function | `getsystem.c:88` | `void go(char *args, int alen)` |
| `my_stricmp` | function | `getsystem.c:40` | `static int my_stricmp(const char* s1, const char* s2)` |
| `tagPROCESSENTRY32` | struct | `getsystem.c:27` | `` |
| `DIAG_BAD_MODULE` | macro | `iat_resolve.c:58` | `#define DIAG_BAD_MODULE` |
| `DIAG_EXPORT_NOT_FOUND` | macro | `iat_resolve.c:52` | `#define DIAG_EXPORT_NOT_FOUND` |
| `DIAG_FORWARD_BAD` | macro | `iat_resolve.c:56` | `#define DIAG_FORWARD_BAD` |
| `DIAG_FORWARD_CYCLE` | macro | `iat_resolve.c:60` | `#define DIAG_FORWARD_CYCLE` |
| `DIAG_FORWARD_DEPTH` | macro | `iat_resolve.c:57` | `#define DIAG_FORWARD_DEPTH` |
| `DIAG_FORWARD_MODULE` | macro | `iat_resolve.c:55` | `#define DIAG_FORWARD_MODULE` |
| `DIAG_IAT_EXHAUSTED` | macro | `iat_resolve.c:51` | `#define DIAG_IAT_EXHAUSTED` |
| `DIAG_NO_EXPORT_DIR` | macro | `iat_resolve.c:53` | `#define DIAG_NO_EXPORT_DIR` |
| `DIAG_NO_HOST` | macro | `iat_resolve.c:47` | `#define DIAG_NO_HOST` |
| `DIAG_NO_IAT` | macro | `iat_resolve.c:50` | `#define DIAG_NO_IAT` |
| `DIAG_NO_IMPORT_DIR` | macro | `iat_resolve.c:48` | `#define DIAG_NO_IMPORT_DIR` |
| `DIAG_NO_KERNEL32_DESC` | macro | `iat_resolve.c:49` | `#define DIAG_NO_KERNEL32_DESC` |
| `DIAG_NO_NAMES` | macro | `iat_resolve.c:54` | `#define DIAG_NO_NAMES` |
| `DIAG_NO_VQUERY` | macro | `iat_resolve.c:59` | `#define DIAG_NO_VQUERY` |
| `DOS_ELFANEW` | macro | `iat_resolve.c:19` | `#define DOS_ELFANEW` |
| `HMODULE` | function | `iat_resolve.c:87` | `static HMODULE (*g_getmodulehandle)(LPCSTR);` |
| `IED_ADDRNAMES` | macro | `iat_resolve.c:32` | `#define IED_ADDRNAMES` |
| `IED_ADDROFFUNCS` | macro | `iat_resolve.c:31` | `#define IED_ADDROFFUNCS` |
| `IED_ADDRORDINALS` | macro | `iat_resolve.c:33` | `#define IED_ADDRORDINALS` |
| `IED_BASE` | macro | `iat_resolve.c:28` | `#define IED_BASE` |
| `IED_NAME` | macro | `iat_resolve.c:27` | `#define IED_NAME` |
| `IED_NUMFUNCS` | macro | `iat_resolve.c:29` | `#define IED_NUMFUNCS` |
| `IED_NUMNAMES` | macro | `iat_resolve.c:30` | `#define IED_NUMNAMES` |
| `IID_FIRSTTHUNK` | macro | `iat_resolve.c:25` | `#define IID_FIRSTTHUNK` |
| `IID_NAME` | macro | `iat_resolve.c:24` | `#define IID_NAME` |
| `IID_SIZE` | macro | `iat_resolve.c:26` | `#define IID_SIZE` |
| `MAX_ARGS` | macro | `iat_resolve.c:43` | `#define MAX_ARGS` |
| `MAX_DESCRIPTORS` | macro | `iat_resolve.c:39` | `#define MAX_DESCRIPTORS` |
| `MAX_FORWARD_DEPTH` | macro | `iat_resolve.c:40` | `#define MAX_FORWARD_DEPTH` |
| `MAX_FWD_STRING` | macro | `iat_resolve.c:45` | `#define MAX_FWD_STRING` |
| `MAX_MODULE_LEN` | macro | `iat_resolve.c:44` | `#define MAX_MODULE_LEN` |
| `MAX_THUNKS` | macro | `iat_resolve.c:38` | `#define MAX_THUNKS` |
| `MAX_TOKENS` | macro | `iat_resolve.c:41` | `#define MAX_TOKENS` |
| `MAX_TOKEN_LEN` | macro | `iat_resolve.c:42` | `#define MAX_TOKEN_LEN` |
| `NT_EXPORT_DD` | macro | `iat_resolve.c:22` | `#define NT_EXPORT_DD` |
| `NT_IMPORT_DD` | macro | `iat_resolve.c:23` | `#define NT_IMPORT_DD` |
| `NT_OPT_MAGIC` | macro | `iat_resolve.c:20` | `#define NT_OPT_MAGIC` |
| `NT_SIZE_OF_IMAGE` | macro | `iat_resolve.c:21` | `#define NT_SIZE_OF_IMAGE` |
| `PE32PLUS_MAGIC` | macro | `iat_resolve.c:36` | `#define PE32PLUS_MAGIC` |
| `PE_SIGNATURE` | macro | `iat_resolve.c:35` | `#define PE_SIGNATURE` |
| `WIN32_LEAN_AND_MEAN` | macro | `iat_resolve.c:12` | `#define WIN32_LEAN_AND_MEAN` |
| `__imp_GetModuleHandleA` | variable | `iat_resolve.c:16` | `extern PVOID __imp_GetModuleHandleA;` |
| `__imp_VirtualQuery` | variable | `iat_resolve.c:17` | `extern PVOID __imp_VirtualQuery;` |
| `all_digits` | function | `iat_resolve.c:102` | `static int all_digits(const char *s)` |
| `copy_label` | function | `iat_resolve.c:457` | `static void copy_label(char *dst, int cap, const char *src)` |
| `diag_name` | function | `iat_resolve.c:145` | `static const char *diag_name(int code)` |
| `exports_t` | struct | `iat_resolve.c:67` | `` |
| `find_kernel32_base` | function | `iat_resolve.c:469` | `static unsigned long long find_kernel32_base(unsigned long long host, int *diag,                 ...` |
| `fold_eq` | function | `iat_resolve.c:90` | `static int fold_eq(const char *a, const char *b)` |
| `go` | function | `iat_resolve.c:613` | `void go(char *args, int alen)` |
| `is_forwarder` | function | `iat_resolve.c:260` | `static int is_forwarder(const exports_t *e, unsigned int rva)` |
| `load_exports` | function | `iat_resolve.c:198` | `static int load_exports(unsigned long long mod, exports_t *e, int *diag)` |
| `long` | function | `iat_resolve.c:62` | `typedef unsigned long long (*gen_fn8)(unsigned long long, unsigned long long, unsigned long long, unsigned long...` |
| `lookup_name_rva` | function | `iat_resolve.c:236` | `static unsigned int lookup_name_rva(const exports_t *e, const char *name)` |
| `lookup_ordinal_rva` | function | `iat_resolve.c:250` | `static unsigned int lookup_ordinal_rva(const exports_t *e, unsigned int ord)` |
| `module_export_name` | function | `iat_resolve.c:435` | `static int module_export_name(unsigned long long base, char *out, int cap)` |
| `parse_hex` | function | `iat_resolve.c:124` | `static unsigned long long parse_hex(const char *s)` |
| `parse_tokens` | function | `iat_resolve.c:583` | `static int parse_tokens(const char *args, int alen,                         char tokens[MAX_TOKEN...` |
| `parse_u64` | function | `iat_resolve.c:114` | `static unsigned long long parse_u64(const char *s)` |
| `print_diag` | function | `iat_resolve.c:560` | `static void print_diag(unsigned long long mod, const char *modname)` |
| `resolve_api_set` | function | `iat_resolve.c:294` | `static unsigned long long resolve_api_set(const char *target, int depth, int *diag,              ...` |
| `resolve_export` | function | `iat_resolve.c:419` | `static unsigned long long resolve_export(unsigned long long mod, const char *name,               ...` |
| `resolve_rva` | function | `iat_resolve.c:337` | `static unsigned long long resolve_rva(const exports_t *e, unsigned long long mod,                ...` |
| `resolve_state_t` | struct | `iat_resolve.c:81` | `` |
| `split_forwarder` | function | `iat_resolve.c:266` | `static int split_forwarder(const char *src, unsigned int maxlen,                            char ...` |
| `starts_with_ci` | function | `iat_resolve.c:166` | `static int starts_with_ci(const char *s, const char *prefix)` |
| `validated_nt` | function | `iat_resolve.c:181` | `static unsigned long long validated_nt(unsigned long long mod)` |
| `12` | type_alias | `loader.c:31` | `typedef struct _BASE_RELOCATION_ENTRY { WORD Offset : 12;` |
| `ALG_ID` | type_alias | `loader.c:54` | `typedef WORD ALG_ID;` |
| `ApplyRelocations` | function | `loader.c:559` | `static BOOL ApplyRelocations(BYTE* pImageBase, IMAGE_NT_HEADERS* ntHeader, ULONG_PTR delta)` |
| `CALG_AES_256` | macro | `loader.c:60` | `#define CALG_AES_256` |
| `CALG_SHA_256` | macro | `loader.c:59` | `#define CALG_SHA_256` |
| `CRYPT_VERIFYCONTEXT` | macro | `loader.c:58` | `#define CRYPT_VERIFYCONTEXT` |
| `DATA` | struct | `loader.c:27` | `` |
| `DecryptAES` | function | `loader.c:954` | `void DecryptAES(char* shellcode, DWORD shellcodeLen, char* key, DWORD keyLen)` |
| `GetData` | function | `loader.c:761` | `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,              LPVOID (WINAPI *pVirtua...` |
| `GetNTHeaders` | function | `loader.c:445` | `char* GetNTHeaders(char* pe_buffer)` |
| `GetPEDirectory` | function | `loader.c:457` | `IMAGE_DATA_DIRECTORY* GetPEDirectory(PVOID pe_buffer, size_t dir_id)` |
| `HCRYPTHASH` | type_alias | `loader.c:51` | `typedef ULONG_PTR HCRYPTHASH;` |
| `HCRYPTKEY` | type_alias | `loader.c:52` | `typedef ULONG_PTR HCRYPTKEY;` |
| `HCRYPTPROV` | type_alias | `loader.c:49` | `typedef ULONG_PTR HCRYPTPROV;` |
| `HINTERNET` | type_alias | `loader.c:53` | `typedef void* HINTERNET;` |
| `INTERNET_PORT` | type_alias | `loader.c:55` | `typedef WORD INTERNET_PORT;` |
| `NTSTATUS` | type_alias | `loader.c:36` | `typedef LONG NTSTATUS;` |
| `NT_SUCCESS` | macro | `loader.c:39` | `#define NT_SUCCESS(Status)` |
| `NtCurrentProcess` | macro | `loader.c:42` | `#define NtCurrentProcess()` |
| `PELoader` | function | `loader.c:592` | `void PELoader(char* data, DWORD datasize)` |
| `PROV_RSA_AES` | macro | `loader.c:57` | `#define PROV_RSA_AES` |
| `ParseArgs` | function | `loader.c:268` | `static void ParseArgs(const char* args, int alen,                       char* host, int* port, ch...` |
| `RepairIAT` | function | `loader.c:467` | `BOOL RepairIAT(PVOID modulePtr)` |
| `WIN32_LEAN_AND_MEAN` | macro | `loader.c:12` | `#define WIN32_LEAN_AND_MEAN` |
| `WINHTTP_ACCESS_TYPE_DEFAULT_PROXY` | macro | `loader.c:62` | `#define WINHTTP_ACCESS_TYPE_DEFAULT_PROXY` |
| `WINHTTP_DEFAULT_ACCEPT_TYPES` | macro | `loader.c:66` | `#define WINHTTP_DEFAULT_ACCEPT_TYPES` |
| `WINHTTP_NO_ADDITIONAL_HEADERS` | macro | `loader.c:67` | `#define WINHTTP_NO_ADDITIONAL_HEADERS` |
| `WINHTTP_NO_PROXY_BYPASS` | macro | `loader.c:64` | `#define WINHTTP_NO_PROXY_BYPASS` |
| `WINHTTP_NO_PROXY_NAME` | macro | `loader.c:63` | `#define WINHTTP_NO_PROXY_NAME` |
| `WINHTTP_NO_REFERER` | macro | `loader.c:65` | `#define WINHTTP_NO_REFERER` |
| `WINHTTP_NO_REQUEST_DATA` | macro | `loader.c:68` | `#define WINHTTP_NO_REQUEST_DATA` |
| `_BASE_RELOCATION_ENTRY` | struct | `loader.c:32` | `` |
| `_MODULEINFO` | struct | `loader.c:44` | `` |
| `__imp_GetProcAddress` | variable | `loader.c:22` | `extern PVOID __imp_GetProcAddress;` |
| `__imp_LoadLibraryA` | variable | `loader.c:21` | `extern PVOID __imp_LoadLibraryA;` |
| `build_persistent_hooks` | function | `loader.c:167` | `static BOOL build_persistent_hooks(LPVOID (WINAPI *pVirtualAlloc_fn)(LPVOID, SIZE_T, DWORD, DWORD...` |
| `build_thread_trampoline` | function | `loader.c:236` | `static void build_thread_trampoline(LPVOID (WINAPI *pVirtualAlloc_fn)(LPVOID, SIZE_T, DWORD, DWOR...` |
| `emit_call_rax` | function | `loader.c:154` | `static unsigned char* emit_call_rax(unsigned char* p)` |
| `emit_mov_dword_rcx_imm32` | function | `loader.c:141` | `static unsigned char* emit_mov_dword_rcx_imm32(unsigned char* p, unsigned int v)` |
| `emit_mov_ptr_rdx_rax` | function | `loader.c:146` | `static unsigned char* emit_mov_ptr_rdx_rax(unsigned char* p)` |
| `emit_mov_r8_imm64` | function | `loader.c:136` | `static unsigned char* emit_mov_r8_imm64(unsigned char* p, unsigned long long v)` |
| `emit_mov_rax_imm64` | function | `loader.c:120` | `static unsigned char* emit_mov_rax_imm64(unsigned char* p, unsigned long long v)` |
| `emit_mov_rcx_imm64` | function | `loader.c:126` | `static unsigned char* emit_mov_rcx_imm64(unsigned char* p, unsigned long long v)` |
| `emit_mov_rdx_imm64` | function | `loader.c:131` | `static unsigned char* emit_mov_rdx_imm64(unsigned char* p, unsigned long long v)` |
| `emit_ret` | function | `loader.c:125` | `static unsigned char* emit_ret(unsigned char* p)` |
| `emit_xor_eax_eax` | function | `loader.c:150` | `static unsigned char* emit_xor_eax_eax(unsigned char* p)` |
| `go` | function | `loader.c:1023` | `void go(char *args, int alen)` |
| `hookExitProcess` | function | `loader.c:341` | `void __stdcall hookExitProcess(UINT statuscode)` |
| `hookGetCommandLineA` | function | `loader.c:313` | `LPSTR hookGetCommandLineA()` |
| `hookGetCommandLineW` | function | `loader.c:312` | `LPWSTR hookGetCommandLineW()` |
| `hook__getmainargs` | function | `loader.c:324` | `int hook__getmainargs(int* _Argc, char*** _Argv, char*** _Env, int _useless_, void* _useless)` |
| `hook__p___argc` | function | `loader.c:316` | `int* __cdecl hook__p___argc(void)` |
| `hook__p___argv` | function | `loader.c:314` | `char*** __cdecl hook__p___argv(void)` |
| `hook__p___wargv` | function | `loader.c:315` | `wchar_t*** __cdecl hook__p___wargv(void)` |
| `hook__wgetmainargs` | function | `loader.c:318` | `int hook__wgetmainargs(int* _Argc, wchar_t*** _Argv, wchar_t*** _Env, int _useless_, void* _useless)` |
| `hookexit` | function | `loader.c:330` | `int __cdecl hookexit(int status)` |
| `lpBaseOfDll` | type_alias | `loader.c:43` | `typedef struct _MODULEINFO { LPVOID lpBaseOfDll;` |
| `masqueradeCmdline` | function | `loader.c:348` | `void masqueradeCmdline()` |
| `my_atoi` | function | `loader.c:259` | `static int my_atoi(const char* str)` |
| `my_memcpy` | function | `loader.c:112` | `static void* my_memcpy(void* dst, const void* src, size_t len)` |
| `my_strcpy` | function | `loader.c:254` | `static void my_strcpy(char* dst, const char* src)` |
| `my_stricmp` | function | `loader.c:99` | `static int my_stricmp(const char *s1, const char *s2)` |
| `my_stricmp` | function | `loader.c:524` | `my_stricmp(func_name, "exit") == 0 \|\|                     my_stricmp(func_name, "_Exit") == 0 \|\| ...` |
| `persist_page` | function | `loader.c:159` | `static unsigned char* persist_page(LPVOID (WINAPI *pVirtualAlloc_fn)(LPVOID, SIZE_T, DWORD, DWORD))` |
| `section_protection` | function | `loader.c:545` | `static DWORD section_protection(DWORD ch)` |
| `ALG_ID` | type_alias | `loader_fluc.c:24` | `typedef WORD ALG_ID;` |
| `ALG_ID` | type_alias | `loader_fluc.c:45` | `typedef WORD ALG_ID;` |
| `ApplyRelocations_fluc` | function | `loader_fluc.c:322` | `static BOOL ApplyRelocations_fluc(BYTE* pImageBase, IMAGE_NT_HEADERS* ntHeader, ULONG_PTR delta)` |
| `BOOL` | type_alias | `loader_fluc.c:34` | `typedef int BOOL;` |
| `CALG_AES_256` | macro | `loader_fluc.c:55` | `#define CALG_AES_256` |
| `CALG_SHA_256` | macro | `loader_fluc.c:54` | `#define CALG_SHA_256` |
| `CRYPT_VERIFYCONTEXT` | macro | `loader_fluc.c:53` | `#define CRYPT_VERIFYCONTEXT` |
| `DATA` | struct | `loader_fluc.c:89` | `` |
| `DWORD` | type_alias | `loader_fluc.c:30` | `typedef unsigned long DWORD;` |
| `DWORD_PTR` | type_alias | `loader_fluc.c:36` | `typedef unsigned long long DWORD_PTR;` |
| `DecryptAES` | function | `loader_fluc.c:540` | `void DecryptAES(char* data, DWORD* dataLen, char* key, DWORD keyLen)` |
| `FLUX_CTX` | struct | `loader_fluc.c:91` | `` |
| `GetData` | function | `loader_fluc.c:584` | `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,              LPVOID (WINAPI *pVirtua...` |
| `GetNTHeaders` | function | `loader_fluc.c:202` | `char* GetNTHeaders(char* pe_buffer)` |
| `GetPEDirectory` | function | `loader_fluc.c:213` | `IMAGE_DATA_DIRECTORY* GetPEDirectory(PVOID pe_buffer, size_t dir_id)` |
| `HANDLE` | type_alias | `loader_fluc.c:33` | `typedef void* HANDLE;` |
| `HCRYPTHASH` | type_alias | `loader_fluc.c:21` | `typedef void* HCRYPTHASH;` |
| `HCRYPTHASH` | type_alias | `loader_fluc.c:42` | `typedef void* HCRYPTHASH;` |
| `HCRYPTKEY` | type_alias | `loader_fluc.c:22` | `typedef void* HCRYPTKEY;` |
| `HCRYPTKEY` | type_alias | `loader_fluc.c:43` | `typedef void* HCRYPTKEY;` |
| `HCRYPTPROV` | type_alias | `loader_fluc.c:20` | `typedef void* HCRYPTPROV;` |
| `HCRYPTPROV` | type_alias | `loader_fluc.c:41` | `typedef void* HCRYPTPROV;` |
| `HINTERNET` | type_alias | `loader_fluc.c:19` | `typedef void* HINTERNET;` |
| `HINTERNET` | type_alias | `loader_fluc.c:40` | `typedef void* HINTERNET;` |
| `HookedSleep` | function | `loader_fluc.c:180` | `static void WINAPI HookedSleep(DWORD ms)` |
| `InstallHook` | function | `loader_fluc.c:134` | `static BOOL InstallHook(BYTE* target, LPVOID hook, BYTE* backup)` |
| `LONG` | type_alias | `loader_fluc.c:29` | `typedef long LONG;` |
| `LPBYTE` | type_alias | `loader_fluc.c:38` | `typedef BYTE* LPBYTE;` |
| `LPCSTR` | type_alias | `loader_fluc.c:27` | `typedef const char* LPCSTR;` |
| `LPCVOID` | type_alias | `loader_fluc.c:39` | `typedef const void* LPCVOID;` |
| `LPCWSTR` | type_alias | `loader_fluc.c:25` | `typedef const wchar_t* LPCWSTR;` |
| `LPDWORD` | type_alias | `loader_fluc.c:37` | `typedef DWORD* LPDWORD;` |
| `LPDWORD_PTR` | type_alias | `loader_fluc.c:46` | `typedef DWORD_PTR* LPDWORD_PTR;` |
| `LPSTR` | type_alias | `loader_fluc.c:28` | `typedef char* LPSTR;` |
| `LPVOID` | type_alias | `loader_fluc.c:32` | `typedef void* LPVOID;` |
| `LPWSTR` | type_alias | `loader_fluc.c:26` | `typedef wchar_t* LPWSTR;` |
| `NTSTATUS` | type_alias | `loader_fluc.c:23` | `typedef ULONG NTSTATUS;` |
| `NTSTATUS` | type_alias | `loader_fluc.c:44` | `typedef ULONG NTSTATUS;` |
| `NT_SUCCESS` | macro | `loader_fluc.c:49` | `#define NT_SUCCESS(Status)` |
| `NtCurrentProcess` | macro | `loader_fluc.c:50` | `#define NtCurrentProcess()` |
| `PELoader` | function | `loader_fluc.c:384` | `void PELoader(char* data, DWORD datasize)` |
| `PROV_RSA_AES` | macro | `loader_fluc.c:52` | `#define PROV_RSA_AES` |
| `ParseArgs` | function | `loader_fluc.c:673` | `static void ParseArgs(const char* args, int alen, char* host, int* port, char* pe, char* key, BOO...` |
| `RemoveHook` | function | `loader_fluc.c:149` | `static void RemoveHook(BYTE* target, BYTE* backup)` |
| `RepairIAT` | function | `loader_fluc.c:222` | `BOOL RepairIAT(PVOID modulePtr)` |
| `RunPE` | function | `loader_fluc.c:272` | `DWORD WINAPI RunPE(LPVOID lpParameter)` |
| `SLEEP_HOOK` | struct | `loader_fluc.c:90` | `` |
| `UINT` | type_alias | `loader_fluc.c:35` | `typedef unsigned int UINT;` |
| `VEH` | function | `loader_fluc.c:110` | `static LONG CALLBACK VEH(PEXCEPTION_POINTERS p)` |
| `WIN32_LEAN_AND_MEAN` | macro | `loader_fluc.c:12` | `#define WIN32_LEAN_AND_MEAN` |
| `WINHTTP_ACCESS_TYPE_DEFAULT_PROXY` | macro | `loader_fluc.c:57` | `#define WINHTTP_ACCESS_TYPE_DEFAULT_PROXY` |
| `WINHTTP_DEFAULT_ACCEPT_TYPES` | macro | `loader_fluc.c:61` | `#define WINHTTP_DEFAULT_ACCEPT_TYPES` |
| `WINHTTP_NO_ADDITIONAL_HEADERS` | macro | `loader_fluc.c:62` | `#define WINHTTP_NO_ADDITIONAL_HEADERS` |
| `WINHTTP_NO_PROXY_BYPASS` | macro | `loader_fluc.c:59` | `#define WINHTTP_NO_PROXY_BYPASS` |
| `WINHTTP_NO_PROXY_NAME` | macro | `loader_fluc.c:58` | `#define WINHTTP_NO_PROXY_NAME` |
| `WINHTTP_NO_REFERER` | macro | `loader_fluc.c:60` | `#define WINHTTP_NO_REFERER` |
| `WINHTTP_NO_REQUEST_DATA` | macro | `loader_fluc.c:63` | `#define WINHTTP_NO_REQUEST_DATA` |
| `WORD` | type_alias | `loader_fluc.c:31` | `typedef unsigned short WORD;` |
| `_MODULEINFO` | struct | `loader_fluc.c:47` | `` |
| `__imp_CloseHandle` | variable | `loader_fluc.c:76` | `extern PVOID __imp_CloseHandle;` |
| `__imp_CreateThread` | variable | `loader_fluc.c:74` | `extern PVOID __imp_CreateThread;` |
| `__imp_GetCurrentProcess` | variable | `loader_fluc.c:83` | `extern PVOID __imp_GetCurrentProcess;` |
| `__imp_GetModuleHandleA` | variable | `loader_fluc.c:84` | `extern PVOID __imp_GetModuleHandleA;` |
| `__imp_GetProcAddress` | variable | `loader_fluc.c:69` | `extern PVOID __imp_GetProcAddress;` |
| `__imp_LoadLibraryA` | variable | `loader_fluc.c:68` | `extern PVOID __imp_LoadLibraryA;` |
| `__imp_LocalAlloc` | variable | `loader_fluc.c:79` | `extern PVOID __imp_LocalAlloc;` |
| `__imp_LocalFree` | variable | `loader_fluc.c:80` | `extern PVOID __imp_LocalFree;` |
| `__imp_MultiByteToWideChar` | variable | `loader_fluc.c:77` | `extern PVOID __imp_MultiByteToWideChar;` |
| `__imp_RtlCopyMemory` | variable | `loader_fluc.c:82` | `extern PVOID __imp_RtlCopyMemory;` |
| `__imp_RtlZeroMemory` | variable | `loader_fluc.c:81` | `extern PVOID __imp_RtlZeroMemory;` |
| `__imp_Sleep` | variable | `loader_fluc.c:73` | `extern PVOID __imp_Sleep;` |
| `__imp_VirtualAlloc` | variable | `loader_fluc.c:70` | `extern PVOID __imp_VirtualAlloc;` |
| `__imp_VirtualFree` | variable | `loader_fluc.c:71` | `extern PVOID __imp_VirtualFree;` |
| `__imp_VirtualProtect` | variable | `loader_fluc.c:72` | `extern PVOID __imp_VirtualProtect;` |
| `__imp_WaitForSingleObject` | variable | `loader_fluc.c:75` | `extern PVOID __imp_WaitForSingleObject;` |
| `__imp_WideCharToMultiByte` | variable | `loader_fluc.c:78` | `extern PVOID __imp_WideCharToMultiByte;` |
| `find_host_text` | function | `loader_fluc.c:355` | `static void find_host_text(LPVOID* outAddr, SIZE_T* outSize)` |
| `flux_decrypt` | function | `loader_fluc.c:168` | `static void flux_decrypt(void)` |
| `flux_encrypt` | function | `loader_fluc.c:156` | `static void flux_encrypt(void)` |
| `go` | function | `loader_fluc.c:702` | `void go(char *args, int alen)` |
| `lpBaseOfDll` | type_alias | `loader_fluc.c:47` | `typedef struct _MODULEINFO { LPVOID lpBaseOfDll;` |
| `my_memcpy` | function | `loader_fluc.c:104` | `static void* my_memcpy(void* d, const void* s, SIZE_T n)` |
| `my_stricmp` | function | `loader_fluc.c:105` | `static int my_stricmp(const char* a, const char* b)` |
| `patch_sleep_import` | function | `loader_fluc.c:278` | `static int patch_sleep_import(PVOID modulePtr, void *hook)` |
| `section_protection_fluc` | function | `loader_fluc.c:308` | `static DWORD section_protection_fluc(DWORD ch)` |
| `DATA` | struct | `shellcodeloader.c:234` | `` |
| `GetData` | function | `shellcodeloader.c:248` | `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,              LPVOID (WINAPI *pVirtua...` |
| `HINTERNET` | type_alias | `shellcodeloader.c:238` | `typedef void* HINTERNET;` |
| `HashStringFowlerNollVoVariant1aA` | function | `shellcodeloader.c:164` | `ULONG HashStringFowlerNollVoVariant1aA(LPCSTR String)` |
| `HashStringFowlerNollVoVariant1aW` | function | `shellcodeloader.c:173` | `ULONG HashStringFowlerNollVoVariant1aW(LPCWSTR String)` |
| `InLoadOrderModuleList` | type_alias | `shellcodeloader.c:67` | `typedef struct _LDR_MODULE { LIST_ENTRY InLoadOrderModuleList;` |
| `InitializeObjectAttributes` | macro | `shellcodeloader.c:50` | `#define InitializeObjectAttributes(p, n, a, r, s)` |
| `Length` | type_alias | `shellcodeloader.c:34` | `typedef struct _UNICODE_STRING { USHORT Length;` |
| `Length` | type_alias | `shellcodeloader.c:40` | `typedef struct _OBJECT_ATTRIBUTES { ULONG Length;` |
| `NTSTATUS` | type_alias | `shellcodeloader.c:25` | `typedef LONG NTSTATUS;` |
| `NT_SUCCESS` | macro | `shellcodeloader.c:27` | `#define NT_SUCCESS(Status)` |
| `ParseArgs` | function | `shellcodeloader.c:124` | `static void ParseArgs(const char* args, int alen,                       DWORD* pid, char* dll, ch...` |
| `Reserved1` | type_alias | `shellcodeloader.c:62` | `typedef struct _PEB_LDR_DATA { BYTE Reserved1[8];` |
| `Reserved1` | type_alias | `shellcodeloader.c:83` | `typedef struct _PEB { BYTE Reserved1[2];` |
| `UniqueProcess` | type_alias | `shellcodeloader.c:29` | `typedef struct _CLIENT_ID { PVOID UniqueProcess;` |
| `WIN32_LEAN_AND_MEAN` | macro | `shellcodeloader.c:12` | `#define WIN32_LEAN_AND_MEAN` |
| `WINHTTP_ACCESS_TYPE_DEFAULT_PROXY` | macro | `shellcodeloader.c:240` | `#define WINHTTP_ACCESS_TYPE_DEFAULT_PROXY` |
| `WINHTTP_DEFAULT_ACCEPT_TYPES` | macro | `shellcodeloader.c:244` | `#define WINHTTP_DEFAULT_ACCEPT_TYPES` |
| `WINHTTP_NO_ADDITIONAL_HEADERS` | macro | `shellcodeloader.c:245` | `#define WINHTTP_NO_ADDITIONAL_HEADERS` |
| `WINHTTP_NO_PROXY_BYPASS` | macro | `shellcodeloader.c:242` | `#define WINHTTP_NO_PROXY_BYPASS` |
| `WINHTTP_NO_PROXY_NAME` | macro | `shellcodeloader.c:241` | `#define WINHTTP_NO_PROXY_NAME` |
| `WINHTTP_NO_REFERER` | macro | `shellcodeloader.c:243` | `#define WINHTTP_NO_REFERER` |
| `WINHTTP_NO_REQUEST_DATA` | macro | `shellcodeloader.c:246` | `#define WINHTTP_NO_REQUEST_DATA` |
| `_CLIENT_ID` | struct | `shellcodeloader.c:30` | `` |
| `_GetModuleHandle` | function | `shellcodeloader.c:185` | `HMODULE _GetModuleHandle(ULONG dllHash)` |
| `_GetProcAddress` | function | `shellcodeloader.c:202` | `FARPROC _GetProcAddress(HMODULE dllBase, ULONG funcHash)` |
| `_LDR_MODULE` | struct | `shellcodeloader.c:68` | `` |
| `_OBJECT_ATTRIBUTES` | struct | `shellcodeloader.c:41` | `` |
| `_PEB` | struct | `shellcodeloader.c:84` | `` |
| `_PEB_LDR_DATA` | struct | `shellcodeloader.c:62` | `` |
| `_UNICODE_STRING` | struct | `shellcodeloader.c:35` | `` |
| `__imp_GetProcAddress` | variable | `shellcodeloader.c:20` | `extern PVOID __imp_GetProcAddress;` |
| `__imp_LoadLibraryA` | variable | `shellcodeloader.c:19` | `extern PVOID __imp_LoadLibraryA;` |
| `build_indirect_stub` | function | `shellcodeloader.c:401` | `static void* build_indirect_stub(BYTE* buf, DWORD ssn, void* gadget)` |
| `findMemoryHole` | function | `shellcodeloader.c:417` | `UINT_PTR findMemoryHole(HANDLE proc, UINT_PTR exportAddr, SIZE_T size, void* ntAlloc)` |
| `find_syscall_gadget` | function | `shellcodeloader.c:371` | `static BYTE* find_syscall_gadget(HMODULE mod)` |
| `get_ssn` | function | `shellcodeloader.c:391` | `static DWORD get_ssn(BYTE* fn)` |
| `go` | function | `shellcodeloader.c:442` | `void go(char *args, int alen)` |
| `my_atoi` | function | `shellcodeloader.c:115` | `static int my_atoi(const char* str)` |
| `my_memcpy` | function | `shellcodeloader.c:102` | `static void* my_memcpy(void* dst, const void* src, size_t len)` |
| `my_strlen` | function | `shellcodeloader.c:109` | `static int my_strlen(const char* str)` |
| `TH32CS_SNAPPROCESS` | macro | `sudo.c:28` | `#define TH32CS_SNAPPROCESS` |
| `WIN32_LEAN_AND_MEAN` | macro | `sudo.c:16` | `#define WIN32_LEAN_AND_MEAN` |
| `__imp_CloseHandle` | variable | `sudo.c:23` | `extern PVOID __imp_CloseHandle;` |
| `__imp_FreeLibrary` | variable | `sudo.c:24` | `extern PVOID __imp_FreeLibrary;` |
| `__imp_GetProcAddress` | variable | `sudo.c:22` | `extern PVOID __imp_GetProcAddress;` |
| `__imp_ImpersonateLoggedOnUser` | variable | `sudo.c:25` | `extern PVOID __imp_ImpersonateLoggedOnUser;` |
| `__imp_LoadLibraryA` | variable | `sudo.c:21` | `extern PVOID __imp_LoadLibraryA;` |
| `__imp_RevertToSelf` | variable | `sudo.c:26` | `extern PVOID __imp_RevertToSelf;` |
| `args_request_revert` | function | `sudo.c:56` | `static int args_request_revert(const char* args, int alen)` |
| `dwSize` | type_alias | `sudo.c:29` | `typedef struct tagPROCESSENTRY32 { DWORD dwSize;` |
| `go` | function | `sudo.c:73` | `void go(char *args, int alen)` |
| `my_stricmp` | function | `sudo.c:43` | `static int my_stricmp(const char* s1, const char* s2)` |
| `tagPROCESSENTRY32` | struct | `sudo.c:30` | `` |
