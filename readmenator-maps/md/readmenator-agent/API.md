# API

## desktop_vnc.c
- `desktop` (function) `desktop_vnc.c:13` `* watch the live desktop (MITRE T1021.005). * mode = view (default) or full (mouse + keyboard * injection, a...`
- `BeaconPrintf` (function) `desktop_vnc.c:45` `extern void BeaconPrintf(int type, const char *fmt, ...);`
- `BofPinSections` (function) `desktop_vnc.c:46` `extern void BofPinSections(void);`
- `short` (function) `desktop_vnc.c:79` `typedef unsigned short (WINAPI *htons_t)(unsigned short);`
- `long` (function) `desktop_vnc.c:80` `typedef unsigned long (WINAPI *htonl_t)(unsigned long);`
- `heap_get` (function) `desktop_vnc.c:145` `static void *heap_get(SIZE_T size)`
- `heap_drop` (function) `desktop_vnc.c:151` `static void heap_drop(void *ptr)`
- `memzero` (function) `desktop_vnc.c:157` `static void memzero(void *dst, SIZE_T len)`
- `close_handle` (function) `desktop_vnc.c:164` `static void close_handle(HANDLE handle)`
- `rows_differ` (function) `desktop_vnc.c:170` `static int rows_differ(const unsigned short *a, const unsigned short *b, int words)`
- `load_module` (function) `desktop_vnc.c:180` `static void *load_module(const char *name)`
- `proc_addr` (function) `desktop_vnc.c:185` `static void *proc_addr(void *module, const char *name)`
- `fill_api` (function) `desktop_vnc.c:192` `static void fill_api(api_t *api)`
- `b64_encode` (function) `desktop_vnc.c:219` `static void b64_encode(const unsigned char *src, int len, char *dst, int *out_len)`
- `emit_b64` (function) `desktop_vnc.c:250` `static void emit_b64(const unsigned char *data, int len, const char *header)`
- `rle_gray` (function) `desktop_vnc.c:281` `static int rle_gray(unsigned char *dst, int dst_max, const unsigned char *gray, int count)`
- `append_str` (function) `desktop_vnc.c:298` `static void append_str(char **cursor, const char *text)`
- `append_int` (function) `desktop_vnc.c:304` `static void append_int(char **cursor, int value)`
- `parse_tokens` (function) `desktop_vnc.c:322` `static void parse_tokens(const char *args, char tokens[8][32], int *token_count)`
- `token_int` (function) `desktop_vnc.c:341` `static int token_int(const char *token, int fallback)`
- `go_snap` (function) `desktop_vnc.c:358` `static void go_snap(const char *args)`
- `rgb565_capture` (function) `desktop_vnc.c:506` `static void rgb565_capture(vnc_ctx_t *ctx)`
- `sock_send_all` (function) `desktop_vnc.c:563` `static int sock_send_all(SOCKET sock, const char *data, int len)`
- `sock_recv_fill` (function) `desktop_vnc.c:576` `static int sock_recv_fill(SOCKET sock, char *buffer, int len)`
- `put_u16` (function) `desktop_vnc.c:589` `static void put_u16(char *dst, int value)`
- `put_u32` (function) `desktop_vnc.c:595` `static void put_u32(char *dst, int value)`
- `bitrev8` (function) `desktop_vnc.c:603` `static unsigned char bitrev8(unsigned char b)`
- `make_event_name` (function) `desktop_vnc.c:611` `static void make_event_name(char *out, int cap)`
- `vnc_des_encrypt` (function) `desktop_vnc.c:626` `static int vnc_des_encrypt(const char *password, const unsigned char challenge[16], unsigned char...`
- `random_challenge` (function) `desktop_vnc.c:672` `static void random_challenge(unsigned char out[16])`
- `char` (function) `desktop_vnc.c:675` `typedef unsigned char (WINAPI *pSystemFunction036)(void *, unsigned long);`
- `gen_password` (function) `desktop_vnc.c:687` `static void gen_password(char out[9])`
- `rfb_handshake` (function) `desktop_vnc.c:700` `static int rfb_handshake(SOCKET client, vnc_ctx_t *ctx)`
- `send_framebuffer_update` (function) `desktop_vnc.c:775` `static void send_framebuffer_update(SOCKET client, vnc_ctx_t *ctx, int incremental)`
- `rfb_pointer_event` (function) `desktop_vnc.c:838` `static void rfb_pointer_event(vnc_ctx_t *ctx, const char *msg, unsigned char *prev_mask)`
- `rfb_key_event` (function) `desktop_vnc.c:868` `static void rfb_key_event(vnc_ctx_t *ctx, const char *msg)`
- `serve_client` (function) `desktop_vnc.c:967` `static void serve_client(SOCKET client, vnc_ctx_t *ctx)`
- `vnc_server_thread` (function) `desktop_vnc.c:1060` `static DWORD WINAPI vnc_server_thread(void *arg)`
- `go_serve` (function) `desktop_vnc.c:1107` `static void go_serve(const char *args)`
- `go_stop` (function) `desktop_vnc.c:1252` `static void go_stop(void)`
- `go` (function) `desktop_vnc.c:1275` `void go(char *args, int alen)`

## experiments/loader2.c
- `IsMemoryReadableSafe` (function) `experiments/loader2.c:105` `static BOOLEAN IsMemoryReadableSafe(LPVOID ptr, SIZE_T size)`
- `CorrectedAPCBasedInjection` (function) `experiments/loader2.c:140` `static BOOLEAN CorrectedAPCBasedInjection(DWORD target_pid, LPVOID shellcode, SIZE_T shellcode_size)`
- `FunctionalCOMHijack` (function) `experiments/loader2.c:238` `static BOOLEAN FunctionalCOMHijack()`
- `EnhancedVectoredExceptionHandler` (function) `experiments/loader2.c:331` `static LONG WINAPI EnhancedVectoredExceptionHandler(PEXCEPTION_POINTERS ExceptionInfo)`
- `EnhancedAMSIBypass` (function) `experiments/loader2.c:391` `static BOOLEAN EnhancedAMSIBypass()`
- `EnhancedMemoryFluctuationWithAdvancedVEH` (function) `experiments/loader2.c:433` `static BOOLEAN EnhancedMemoryFluctuationWithAdvancedVEH()`
- `main` (function) `experiments/loader2.c:489` `int main(int argc, char* argv[])`

## getsystem.c
Depends on: `beacon.h`
- `my_stricmp` (function) `getsystem.c:40` `static int my_stricmp(const char* s1, const char* s2)`
- `enable_debug_privilege` (function) `getsystem.c:53` `static BOOL enable_debug_privilege(HMODULE hAdvapi32, HMODULE hKernel32,
                        ...`
- `go` (function) `getsystem.c:88` `void go(char *args, int alen)`

## iat_resolve.c
Depends on: `beacon.h`
- `long` (function) `iat_resolve.c:62` `typedef unsigned long long (*gen_fn8)(unsigned long long, unsigned long long, unsigned long long, unsigned long...`
- `HMODULE` (function) `iat_resolve.c:87` `static HMODULE (*g_getmodulehandle)(LPCSTR);`
- `fold_eq` (function) `iat_resolve.c:90` `static int fold_eq(const char *a, const char *b)`
- `all_digits` (function) `iat_resolve.c:102` `static int all_digits(const char *s)`
- `parse_u64` (function) `iat_resolve.c:114` `static unsigned long long parse_u64(const char *s)`
- `parse_hex` (function) `iat_resolve.c:124` `static unsigned long long parse_hex(const char *s)`
- `diag_name` (function) `iat_resolve.c:145` `static const char *diag_name(int code)`
- `starts_with_ci` (function) `iat_resolve.c:166` `static int starts_with_ci(const char *s, const char *prefix)`
- `validated_nt` (function) `iat_resolve.c:181` `static unsigned long long validated_nt(unsigned long long mod)`
- `load_exports` (function) `iat_resolve.c:198` `static int load_exports(unsigned long long mod, exports_t *e, int *diag)`
- `lookup_name_rva` (function) `iat_resolve.c:236` `static unsigned int lookup_name_rva(const exports_t *e, const char *name)`
- `lookup_ordinal_rva` (function) `iat_resolve.c:250` `static unsigned int lookup_ordinal_rva(const exports_t *e, unsigned int ord)`
- `is_forwarder` (function) `iat_resolve.c:260` `static int is_forwarder(const exports_t *e, unsigned int rva)`
- `split_forwarder` (function) `iat_resolve.c:266` `static int split_forwarder(const char *src, unsigned int maxlen,
                           char ...`
- `resolve_api_set` (function) `iat_resolve.c:294` `static unsigned long long resolve_api_set(const char *target, int depth, int *diag,
             ...`
- `resolve_rva` (function) `iat_resolve.c:337` `static unsigned long long resolve_rva(const exports_t *e, unsigned long long mod,
               ...`
- `resolve_export` (function) `iat_resolve.c:419` `static unsigned long long resolve_export(unsigned long long mod, const char *name,
              ...`
- `module_export_name` (function) `iat_resolve.c:435` `static int module_export_name(unsigned long long base, char *out, int cap)`
- `copy_label` (function) `iat_resolve.c:457` `static void copy_label(char *dst, int cap, const char *src)`
- `find_kernel32_base` (function) `iat_resolve.c:469` `static unsigned long long find_kernel32_base(unsigned long long host, int *diag,
                ...`
- `print_diag` (function) `iat_resolve.c:560` `static void print_diag(unsigned long long mod, const char *modname)`
- `parse_tokens` (function) `iat_resolve.c:583` `static int parse_tokens(const char *args, int alen,
                        char tokens[MAX_TOKEN...`
- `go` (function) `iat_resolve.c:613` `void go(char *args, int alen)`

## loader.c
Depends on: `beacon.h`
- `my_stricmp` (function) `loader.c:99` `static int my_stricmp(const char *s1, const char *s2)`
- `my_memcpy` (function) `loader.c:112` `static void* my_memcpy(void* dst, const void* src, size_t len)`
- `emit_mov_rax_imm64` (function) `loader.c:120` `static unsigned char* emit_mov_rax_imm64(unsigned char* p, unsigned long long v)` -- --- Tiny x64 code emitters for persistent stubs
- `emit_ret` (function) `loader.c:125` `static unsigned char* emit_ret(unsigned char* p)`
- `emit_mov_rcx_imm64` (function) `loader.c:126` `static unsigned char* emit_mov_rcx_imm64(unsigned char* p, unsigned long long v)`
- `emit_mov_rdx_imm64` (function) `loader.c:131` `static unsigned char* emit_mov_rdx_imm64(unsigned char* p, unsigned long long v)`
- `emit_mov_r8_imm64` (function) `loader.c:136` `static unsigned char* emit_mov_r8_imm64(unsigned char* p, unsigned long long v)`
- `emit_mov_dword_rcx_imm32` (function) `loader.c:141` `static unsigned char* emit_mov_dword_rcx_imm32(unsigned char* p, unsigned int v)`
- `emit_mov_ptr_rdx_rax` (function) `loader.c:146` `static unsigned char* emit_mov_ptr_rdx_rax(unsigned char* p)`
- `emit_xor_eax_eax` (function) `loader.c:150` `static unsigned char* emit_xor_eax_eax(unsigned char* p)`
- `emit_call_rax` (function) `loader.c:154` `static unsigned char* emit_call_rax(unsigned char* p)`
- `persist_page` (function) `loader.c:159` `static unsigned char* persist_page(LPVOID (WINAPI *pVirtualAlloc_fn)(LPVOID, SIZE_T, DWORD, DWORD))`
- `build_persistent_hooks` (function) `loader.c:167` `static BOOL build_persistent_hooks(LPVOID (WINAPI *pVirtualAlloc_fn)(LPVOID, SIZE_T, DWORD, DWORD...` -- Allocate persistent copies of the command line + argv values and build position-fixed stubs.
- `build_thread_trampoline` (function) `loader.c:236` `static void build_thread_trampoline(LPVOID (WINAPI *pVirtualAlloc_fn)(LPVOID, SIZE_T, DWORD, DWOR...`
- `my_strcpy` (function) `loader.c:254` `static void my_strcpy(char* dst, const char* src)`
- `my_atoi` (function) `loader.c:259` `static int my_atoi(const char* str)`
- `ParseArgs` (function) `loader.c:268` `static void ParseArgs(const char* args, int alen,
                      char* host, int* port, ch...`
- `hookGetCommandLineW` (function) `loader.c:312` `LPWSTR hookGetCommandLineW()`
- `hookGetCommandLineA` (function) `loader.c:313` `LPSTR hookGetCommandLineA()`
- `hook__p___argv` (function) `loader.c:314` `char*** __cdecl hook__p___argv(void)`
- `hook__p___wargv` (function) `loader.c:315` `wchar_t*** __cdecl hook__p___wargv(void)`
- `hook__p___argc` (function) `loader.c:316` `int* __cdecl hook__p___argc(void)`
- `hook__wgetmainargs` (function) `loader.c:318` `int hook__wgetmainargs(int* _Argc, wchar_t*** _Argv, wchar_t*** _Env, int _useless_, void* _useless)`
- `hook__getmainargs` (function) `loader.c:324` `int hook__getmainargs(int* _Argc, char*** _Argv, char*** _Env, int _useless_, void* _useless)`
- `hookexit` (function) `loader.c:330` `int __cdecl hookexit(int status)`
- `hookExitProcess` (function) `loader.c:341` `void __stdcall hookExitProcess(UINT statuscode)`
- `masqueradeCmdline` (function) `loader.c:348` `void masqueradeCmdline()`
- `GetNTHeaders` (function) `loader.c:445` `char* GetNTHeaders(char* pe_buffer)`
- `GetPEDirectory` (function) `loader.c:457` `IMAGE_DATA_DIRECTORY* GetPEDirectory(PVOID pe_buffer, size_t dir_id)`
- `RepairIAT` (function) `loader.c:467` `BOOL RepairIAT(PVOID modulePtr)`
- `my_stricmp` (function) `loader.c:524` `my_stricmp(func_name, "exit") == 0 ||
                    my_stricmp(func_name, "_Exit") == 0 ||
...`
- `section_protection` (function) `loader.c:545` `static DWORD section_protection(DWORD ch)`
- `ApplyRelocations` (function) `loader.c:559` `static BOOL ApplyRelocations(BYTE* pImageBase, IMAGE_NT_HEADERS* ntHeader, ULONG_PTR delta)`
- `PELoader` (function) `loader.c:592` `void PELoader(char* data, DWORD datasize)`
- `GetData` (function) `loader.c:761` `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...`
- `DecryptAES` (function) `loader.c:954` `void DecryptAES(char* shellcode, DWORD shellcodeLen, char* key, DWORD keyLen)`
- `go` (function) `loader.c:1023` `void go(char *args, int alen)`

## loader_fluc.c
Depends on: `beacon.h`
- `my_memcpy` (function) `loader_fluc.c:104` `static void* my_memcpy(void* d, const void* s, SIZE_T n)`
- `my_stricmp` (function) `loader_fluc.c:105` `static int my_stricmp(const char* a, const char* b)`
- `VEH` (function) `loader_fluc.c:110` `static LONG CALLBACK VEH(PEXCEPTION_POINTERS p)`
- `InstallHook` (function) `loader_fluc.c:134` `static BOOL InstallHook(BYTE* target, LPVOID hook, BYTE* backup)`
- `RemoveHook` (function) `loader_fluc.c:149` `static void RemoveHook(BYTE* target, BYTE* backup)`
- `flux_encrypt` (function) `loader_fluc.c:156` `static void flux_encrypt(void)`
- `flux_decrypt` (function) `loader_fluc.c:168` `static void flux_decrypt(void)`
- `HookedSleep` (function) `loader_fluc.c:180` `static void WINAPI HookedSleep(DWORD ms)`
- `GetNTHeaders` (function) `loader_fluc.c:202` `char* GetNTHeaders(char* pe_buffer)`
- `GetPEDirectory` (function) `loader_fluc.c:213` `IMAGE_DATA_DIRECTORY* GetPEDirectory(PVOID pe_buffer, size_t dir_id)`
- `RepairIAT` (function) `loader_fluc.c:222` `BOOL RepairIAT(PVOID modulePtr)`
- `RunPE` (function) `loader_fluc.c:272` `DWORD WINAPI RunPE(LPVOID lpParameter)`
- `patch_sleep_import` (function) `loader_fluc.c:278` `static int patch_sleep_import(PVOID modulePtr, void *hook)`
- `section_protection_fluc` (function) `loader_fluc.c:308` `static DWORD section_protection_fluc(DWORD ch)`
- `ApplyRelocations_fluc` (function) `loader_fluc.c:322` `static BOOL ApplyRelocations_fluc(BYTE* pImageBase, IMAGE_NT_HEADERS* ntHeader, ULONG_PTR delta)`
- `find_host_text` (function) `loader_fluc.c:355` `static void find_host_text(LPVOID* outAddr, SIZE_T* outSize)`
- `PELoader` (function) `loader_fluc.c:384` `void PELoader(char* data, DWORD datasize)`
- `DecryptAES` (function) `loader_fluc.c:540` `void DecryptAES(char* data, DWORD* dataLen, char* key, DWORD keyLen)`
- `GetData` (function) `loader_fluc.c:584` `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...`
- `ParseArgs` (function) `loader_fluc.c:673` `static void ParseArgs(const char* args, int alen, char* host, int* port, char* pe, char* key, BOO...`
- `go` (function) `loader_fluc.c:702` `void go(char *args, int alen)`

## shellcodeloader.c
Depends on: `beacon.h`
- `my_memcpy` (function) `shellcodeloader.c:102` `static void* my_memcpy(void* dst, const void* src, size_t len)`
- `my_strlen` (function) `shellcodeloader.c:109` `static int my_strlen(const char* str)`
- `my_atoi` (function) `shellcodeloader.c:115` `static int my_atoi(const char* str)`
- `ParseArgs` (function) `shellcodeloader.c:124` `static void ParseArgs(const char* args, int alen,
                      DWORD* pid, char* dll, ch...`
- `HashStringFowlerNollVoVariant1aA` (function) `shellcodeloader.c:164` `ULONG HashStringFowlerNollVoVariant1aA(LPCSTR String)`
- `HashStringFowlerNollVoVariant1aW` (function) `shellcodeloader.c:173` `ULONG HashStringFowlerNollVoVariant1aW(LPCWSTR String)`
- `GetData` (function) `shellcodeloader.c:248` `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...`
- `find_syscall_gadget` (function) `shellcodeloader.c:371` `static BYTE* find_syscall_gadget(HMODULE mod)`
- `get_ssn` (function) `shellcodeloader.c:391` `static DWORD get_ssn(BYTE* fn)`
- `build_indirect_stub` (function) `shellcodeloader.c:401` `static void* build_indirect_stub(BYTE* buf, DWORD ssn, void* gadget)`
- `findMemoryHole` (function) `shellcodeloader.c:417` `UINT_PTR findMemoryHole(HANDLE proc, UINT_PTR exportAddr, SIZE_T size, void* ntAlloc)`
- `go` (function) `shellcodeloader.c:442` `void go(char *args, int alen)`

## sudo.c
Depends on: `beacon.h`
- `my_stricmp` (function) `sudo.c:43` `static int my_stricmp(const char* s1, const char* s2)`
- `args_request_revert` (function) `sudo.c:56` `static int args_request_revert(const char* args, int alen)`
- `go` (function) `sudo.c:73` `void go(char *args, int alen)`
