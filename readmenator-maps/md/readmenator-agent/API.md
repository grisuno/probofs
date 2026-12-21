# API

## desktop_vnc.c
- `desktop` (function) `desktop_vnc.c:13` `* watch the live desktop (MITRE T1021.005). * mode = view (default) or full (mouse + keyboard * injection, a...`
- `BeaconPrintf` (function) `desktop_vnc.c:45` `extern void BeaconPrintf(int type, const char *fmt, ...);`
- `short` (function) `desktop_vnc.c:77` `typedef unsigned short (WINAPI *htons_t)(unsigned short);`
- `long` (function) `desktop_vnc.c:78` `typedef unsigned long (WINAPI *htonl_t)(unsigned long);`
- `heap_get` (function) `desktop_vnc.c:141` `static void *heap_get(SIZE_T size)`
- `heap_drop` (function) `desktop_vnc.c:147` `static void heap_drop(void *ptr)`
- `memzero` (function) `desktop_vnc.c:153` `static void memzero(void *dst, SIZE_T len)`
- `close_handle` (function) `desktop_vnc.c:160` `static void close_handle(HANDLE handle)`
- `rows_differ` (function) `desktop_vnc.c:166` `static int rows_differ(const unsigned short *a, const unsigned short *b, int words)`
- `load_module` (function) `desktop_vnc.c:176` `static void *load_module(const char *name)`
- `proc_addr` (function) `desktop_vnc.c:181` `static void *proc_addr(void *module, const char *name)`
- `fill_api` (function) `desktop_vnc.c:188` `static void fill_api(api_t *api)`
- `b64_encode` (function) `desktop_vnc.c:215` `static void b64_encode(const unsigned char *src, int len, char *dst, int *out_len)`
- `emit_b64` (function) `desktop_vnc.c:246` `static void emit_b64(const unsigned char *data, int len, const char *header)`
- `rle_gray` (function) `desktop_vnc.c:277` `static int rle_gray(unsigned char *dst, int dst_max, const unsigned char *gray, int count)`
- `append_str` (function) `desktop_vnc.c:294` `static void append_str(char **cursor, const char *text)`
- `append_int` (function) `desktop_vnc.c:300` `static void append_int(char **cursor, int value)`
- `parse_tokens` (function) `desktop_vnc.c:318` `static void parse_tokens(const char *args, char tokens[8][32], int *token_count)`
- `token_int` (function) `desktop_vnc.c:337` `static int token_int(const char *token, int fallback)`
- `go_snap` (function) `desktop_vnc.c:354` `static void go_snap(const char *args)`
- `rgb565_capture` (function) `desktop_vnc.c:502` `static void rgb565_capture(vnc_ctx_t *ctx)`
- `sock_send_all` (function) `desktop_vnc.c:559` `static int sock_send_all(SOCKET sock, const char *data, int len)`
- `sock_recv_fill` (function) `desktop_vnc.c:572` `static int sock_recv_fill(SOCKET sock, char *buffer, int len)`
- `put_u16` (function) `desktop_vnc.c:585` `static void put_u16(char *dst, int value)`
- `put_u32` (function) `desktop_vnc.c:591` `static void put_u32(char *dst, int value)`
- `rfb_handshake` (function) `desktop_vnc.c:599` `static int rfb_handshake(SOCKET client, vnc_ctx_t *ctx)`
- `send_framebuffer_update` (function) `desktop_vnc.c:647` `static void send_framebuffer_update(SOCKET client, vnc_ctx_t *ctx, int incremental)`
- `rfb_pointer_event` (function) `desktop_vnc.c:710` `static void rfb_pointer_event(vnc_ctx_t *ctx, const char *msg, unsigned char *prev_mask)`
- `rfb_key_event` (function) `desktop_vnc.c:740` `static void rfb_key_event(vnc_ctx_t *ctx, const char *msg)`
- `serve_client` (function) `desktop_vnc.c:839` `static void serve_client(SOCKET client, vnc_ctx_t *ctx)`
- `vnc_server_thread` (function) `desktop_vnc.c:932` `static DWORD WINAPI vnc_server_thread(void *arg)`
- `go_serve` (function) `desktop_vnc.c:979` `static void go_serve(const char *args)`
- `go_stop` (function) `desktop_vnc.c:1111` `static void go_stop(void)`
- `go` (function) `desktop_vnc.c:1132` `void go(char *args, int alen)`

## getsystem.c
Depends on: `beacon.h`
- `my_stricmp` (function) `getsystem.c:44` `static int my_stricmp(const char* s1, const char* s2)`
- `go` (function) `getsystem.c:57` `void go(char *args, int alen)`

## loader.c
Depends on: `beacon.h`
- `my_stricmp` (function) `loader.c:92` `static int my_stricmp(const char *s1, const char *s2)`
- `my_memcpy` (function) `loader.c:105` `static void* my_memcpy(void* dst, const void* src, size_t len)`
- `my_strcpy` (function) `loader.c:113` `static void my_strcpy(char* dst, const char* src)`
- `my_atoi` (function) `loader.c:118` `static int my_atoi(const char* str)`
- `ParseArgs` (function) `loader.c:127` `static void ParseArgs(const char* args, int alen,
                      char* host, int* port, ch...`
- `hookGetCommandLineW` (function) `loader.c:171` `LPWSTR hookGetCommandLineW()`
- `hookGetCommandLineA` (function) `loader.c:172` `LPSTR hookGetCommandLineA()`
- `hook__p___argv` (function) `loader.c:173` `char*** __cdecl hook__p___argv(void)`
- `hook__p___wargv` (function) `loader.c:174` `wchar_t*** __cdecl hook__p___wargv(void)`
- `hook__p___argc` (function) `loader.c:175` `int* __cdecl hook__p___argc(void)`
- `hook__wgetmainargs` (function) `loader.c:177` `int hook__wgetmainargs(int* _Argc, wchar_t*** _Argv, wchar_t*** _Env, int _useless_, void* _useless)`
- `hook__getmainargs` (function) `loader.c:183` `int hook__getmainargs(int* _Argc, char*** _Argv, char*** _Env, int _useless_, void* _useless)`
- `hookexit` (function) `loader.c:189` `int __cdecl hookexit(int status)`
- `hookExitProcess` (function) `loader.c:200` `void __stdcall hookExitProcess(UINT statuscode)`
- `masqueradeCmdline` (function) `loader.c:207` `void masqueradeCmdline()`
- `GetNTHeaders` (function) `loader.c:304` `char* GetNTHeaders(char* pe_buffer)`
- `GetPEDirectory` (function) `loader.c:316` `IMAGE_DATA_DIRECTORY* GetPEDirectory(PVOID pe_buffer, size_t dir_id)`
- `RepairIAT` (function) `loader.c:326` `BOOL RepairIAT(PVOID modulePtr)`
- `my_stricmp` (function) `loader.c:383` `my_stricmp(func_name, "exit") == 0 ||
                    my_stricmp(func_name, "_Exit") == 0 ||
...`
- `RunPE` (function) `loader.c:404` `DWORD WINAPI RunPE(LPVOID lpParameter)`
- `PELoader` (function) `loader.c:410` `void PELoader(char* data, DWORD datasize)`
- `GetData` (function) `loader.c:508` `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...`
- `DecryptAES` (function) `loader.c:701` `void DecryptAES(char* shellcode, DWORD shellcodeLen, char* key, DWORD keyLen)`
- `go` (function) `loader.c:770` `void go(char *args, int alen)`

## loader2.c
- `IsMemoryReadableSafe` (function) `loader2.c:93` `static BOOLEAN IsMemoryReadableSafe(LPVOID ptr, SIZE_T size)`
- `CorrectedAPCBasedInjection` (function) `loader2.c:128` `static BOOLEAN CorrectedAPCBasedInjection(DWORD target_pid, LPVOID shellcode, SIZE_T shellcode_size)`
- `FunctionalCOMHijack` (function) `loader2.c:226` `static BOOLEAN FunctionalCOMHijack()`
- `EnhancedVectoredExceptionHandler` (function) `loader2.c:319` `static LONG WINAPI EnhancedVectoredExceptionHandler(PEXCEPTION_POINTERS ExceptionInfo)`
- `EnhancedAMSIBypass` (function) `loader2.c:379` `static BOOLEAN EnhancedAMSIBypass()`
- `EnhancedMemoryFluctuationWithAdvancedVEH` (function) `loader2.c:421` `static BOOLEAN EnhancedMemoryFluctuationWithAdvancedVEH()`
- `main` (function) `loader2.c:477` `int main(int argc, char* argv[])`

## loader_fluc.c
Depends on: `beacon.h`
- `my_memcpy` (function) `loader_fluc.c:92` `static void* my_memcpy(void* d, const void* s, SIZE_T n)`
- `my_stricmp` (function) `loader_fluc.c:93` `static int my_stricmp(const char* a, const char* b)`
- `VEH` (function) `loader_fluc.c:98` `static LONG CALLBACK VEH(PEXCEPTION_POINTERS p)`
- `InstallHook` (function) `loader_fluc.c:122` `static BOOL InstallHook(BYTE* target, LPVOID hook, BYTE* backup)`
- `RemoveHook` (function) `loader_fluc.c:137` `static void RemoveHook(BYTE* target, BYTE* backup)`
- `HookedSleep` (function) `loader_fluc.c:144` `static void WINAPI HookedSleep(DWORD ms)`
- `GetNTHeaders` (function) `loader_fluc.c:173` `char* GetNTHeaders(char* pe_buffer)`
- `GetPEDirectory` (function) `loader_fluc.c:184` `IMAGE_DATA_DIRECTORY* GetPEDirectory(PVOID pe_buffer, size_t dir_id)`
- `RepairIAT` (function) `loader_fluc.c:193` `BOOL RepairIAT(PVOID modulePtr)`
- `RunPE` (function) `loader_fluc.c:243` `DWORD WINAPI RunPE(LPVOID lpParameter)`
- `PELoader` (function) `loader_fluc.c:249` `void PELoader(char* data, DWORD datasize)`
- `DecryptAES` (function) `loader_fluc.c:361` `void DecryptAES(char* data, DWORD* dataLen, char* key, DWORD keyLen)`
- `GetData` (function) `loader_fluc.c:405` `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...`
- `ParseArgs` (function) `loader_fluc.c:494` `static void ParseArgs(const char* args, int alen, char* host, int* port, char* pe, char* key, BOO...`
- `go` (function) `loader_fluc.c:523` `void go(char *args, int alen)`

## shellcodeloader.c
Depends on: `beacon.h`
- `my_memcpy` (function) `shellcodeloader.c:123` `static void* my_memcpy(void* dst, const void* src, size_t len)`
- `my_strlen` (function) `shellcodeloader.c:130` `static int my_strlen(const char* str)`
- `my_atoi` (function) `shellcodeloader.c:136` `static int my_atoi(const char* str)`
- `ParseArgs` (function) `shellcodeloader.c:145` `static void ParseArgs(const char* args, int alen,
                      DWORD* pid, char* dll, ch...`
- `HashStringFowlerNollVoVariant1aA` (function) `shellcodeloader.c:185` `ULONG HashStringFowlerNollVoVariant1aA(LPCSTR String)`
- `HashStringFowlerNollVoVariant1aW` (function) `shellcodeloader.c:194` `ULONG HashStringFowlerNollVoVariant1aW(LPCWSTR String)`
- `GetData` (function) `shellcodeloader.c:269` `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...`
- `findMemoryHole` (function) `shellcodeloader.c:392` `UINT_PTR findMemoryHole(HANDLE proc, UINT_PTR exportAddr, SIZE_T size)`
- `go` (function) `shellcodeloader.c:419` `void go(char *args, int alen)`

## sudo.c
Depends on: `beacon.h`
- `my_stricmp` (function) `sudo.c:46` `static int my_stricmp(const char* s1, const char* s2)`
- `go` (function) `sudo.c:59` `void go(char *args, int alen)`
- `my_stricmp` (function) `sudo.c:278` `static int my_stricmp(const char* s1, const char* s2)`
- `go` (function) `sudo.c:291` `void go(char *args, int alen)`
