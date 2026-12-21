# Symbols

| Symbol | Kind | File:Line | Signature |
|--------|------|-----------|-----------|
| `BEACON_H` | macro | `beacon.h:2` | `#define BEACON_H` |
| `CALLBACK_ERROR` | macro | `beacon.h:23` | `#define CALLBACK_ERROR` |
| `CALLBACK_OUTPUT` | macro | `beacon.h:22` | `#define CALLBACK_OUTPUT` |
| `datap` | struct | `beacon.h:6` | `` |
| `BeaconPrintf` | function | `desktop_vnc.c:45` | `extern void BeaconPrintf(int type, const char *fmt, ...);` |
| `CALLBACK_ERROR` | macro | `desktop_vnc.c:34` | `#define CALLBACK_ERROR` |
| `CALLBACK_OUTPUT` | macro | `desktop_vnc.c:33` | `#define CALLBACK_OUTPUT` |
| `DVNC_CHUNK` | macro | `desktop_vnc.c:37` | `#define DVNC_CHUNK` |
| `DVNC_DEFAULT_PORT` | macro | `desktop_vnc.c:39` | `#define DVNC_DEFAULT_PORT` |
| `DVNC_DEFAULT_SCALE` | macro | `desktop_vnc.c:40` | `#define DVNC_DEFAULT_SCALE` |
| `DVNC_EVENT_NAME` | macro | `desktop_vnc.c:38` | `#define DVNC_EVENT_NAME` |
| `DVNC_MAX_B64` | macro | `desktop_vnc.c:36` | `#define DVNC_MAX_B64` |
| `DVNC_POLL_MS` | macro | `desktop_vnc.c:41` | `#define DVNC_POLL_MS` |
| `FIONBIO_IOCTL` | macro | `desktop_vnc.c:42` | `#define FIONBIO_IOCTL` |
| `WIN32_LEAN_AND_MEAN` | macro | `desktop_vnc.c:29` | `#define WIN32_LEAN_AND_MEAN` |
| `__imp_CloseHandle` | variable | `desktop_vnc.c:66` | `extern void *__imp_CloseHandle;` |
| `__imp_CreateThread` | variable | `desktop_vnc.c:64` | `extern void *__imp_CreateThread;` |
| `__imp_GetModuleHandleA` | variable | `desktop_vnc.c:60` | `extern void *__imp_GetModuleHandleA;` |
| `__imp_GetProcAddress` | variable | `desktop_vnc.c:61` | `extern void *__imp_GetProcAddress;` |
| `__imp_GetTickCount64` | variable | `desktop_vnc.c:67` | `extern void *__imp_GetTickCount64;` |
| `__imp_LoadLibraryA` | variable | `desktop_vnc.c:59` | `extern void *__imp_LoadLibraryA;` |
| `__imp_Sleep` | variable | `desktop_vnc.c:65` | `extern void *__imp_Sleep;` |
| `__imp_VirtualAlloc` | variable | `desktop_vnc.c:62` | `extern void *__imp_VirtualAlloc;` |
| `__imp_VirtualFree` | variable | `desktop_vnc.c:63` | `extern void *__imp_VirtualFree;` |
| `__imp_WSASocketA` | variable | `desktop_vnc.c:48` | `extern void *__imp_WSASocketA;` |
| `__imp_WSAStartup` | variable | `desktop_vnc.c:47` | `extern void *__imp_WSAStartup;` |
| `__imp_accept` | variable | `desktop_vnc.c:51` | `extern void *__imp_accept;` |
| `__imp_bind` | variable | `desktop_vnc.c:49` | `extern void *__imp_bind;` |
| `__imp_closesocket` | variable | `desktop_vnc.c:54` | `extern void *__imp_closesocket;` |
| `__imp_htonl` | variable | `desktop_vnc.c:56` | `extern void *__imp_htonl;` |
| `__imp_htons` | variable | `desktop_vnc.c:55` | `extern void *__imp_htons;` |
| `__imp_ioctlsocket` | variable | `desktop_vnc.c:58` | `extern void *__imp_ioctlsocket;` |
| `__imp_listen` | variable | `desktop_vnc.c:50` | `extern void *__imp_listen;` |
| `__imp_recv` | variable | `desktop_vnc.c:53` | `extern void *__imp_recv;` |
| `__imp_select` | variable | `desktop_vnc.c:57` | `extern void *__imp_select;` |
| `__imp_send` | variable | `desktop_vnc.c:52` | `extern void *__imp_send;` |
| `api_t` | struct | `desktop_vnc.c:103` | `` |
| `append_int` | function | `desktop_vnc.c:300` | `static void append_int(char **cursor, int value)` |
| `append_str` | function | `desktop_vnc.c:294` | `static void append_str(char **cursor, const char *text)` |
| `b64_encode` | function | `desktop_vnc.c:215` | `static void b64_encode(const unsigned char *src, int len, char *dst, int *out_len)` |
| `close_handle` | function | `desktop_vnc.c:160` | `static void close_handle(HANDLE handle)` |
| `desktop` | function | `desktop_vnc.c:13` | `* watch the live desktop (MITRE T1021.005). * mode = view (default) or full (mouse + keyboard * injection, a...` |
| `emit_b64` | function | `desktop_vnc.c:246` | `static void emit_b64(const unsigned char *data, int len, const char *header)` |
| `fill_api` | function | `desktop_vnc.c:188` | `static void fill_api(api_t *api)` |
| `go` | function | `desktop_vnc.c:1132` | `void go(char *args, int alen)` |
| `go_serve` | function | `desktop_vnc.c:979` | `static void go_serve(const char *args)` |
| `go_snap` | function | `desktop_vnc.c:354` | `static void go_snap(const char *args)` |
| `go_stop` | function | `desktop_vnc.c:1111` | `static void go_stop(void)` |
| `heap_drop` | function | `desktop_vnc.c:147` | `static void heap_drop(void *ptr)` |
| `heap_get` | function | `desktop_vnc.c:141` | `static void *heap_get(SIZE_T size)` |
| `load_module` | function | `desktop_vnc.c:176` | `static void *load_module(const char *name)` |
| `long` | function | `desktop_vnc.c:78` | `typedef unsigned long (WINAPI *htonl_t)(unsigned long);` |
| `memzero` | function | `desktop_vnc.c:153` | `static void memzero(void *dst, SIZE_T len)` |
| `parse_tokens` | function | `desktop_vnc.c:318` | `static void parse_tokens(const char *args, char tokens[8][32], int *token_count)` |
| `proc_addr` | function | `desktop_vnc.c:181` | `static void *proc_addr(void *module, const char *name)` |
| `put_u16` | function | `desktop_vnc.c:585` | `static void put_u16(char *dst, int value)` |
| `put_u32` | function | `desktop_vnc.c:591` | `static void put_u32(char *dst, int value)` |
| `rfb_handshake` | function | `desktop_vnc.c:599` | `static int rfb_handshake(SOCKET client, vnc_ctx_t *ctx)` |
| `rfb_key_event` | function | `desktop_vnc.c:740` | `static void rfb_key_event(vnc_ctx_t *ctx, const char *msg)` |
| `rfb_pointer_event` | function | `desktop_vnc.c:710` | `static void rfb_pointer_event(vnc_ctx_t *ctx, const char *msg, unsigned char *prev_mask)` |
| `rgb565_capture` | function | `desktop_vnc.c:502` | `static void rgb565_capture(vnc_ctx_t *ctx)` |
| `rle_gray` | function | `desktop_vnc.c:277` | `static int rle_gray(unsigned char *dst, int dst_max, const unsigned char *gray, int count)` |
| `rows_differ` | function | `desktop_vnc.c:166` | `static int rows_differ(const unsigned short *a, const unsigned short *b, int words)` |
| `send_framebuffer_update` | function | `desktop_vnc.c:647` | `static void send_framebuffer_update(SOCKET client, vnc_ctx_t *ctx, int incremental)` |
| `serve_client` | function | `desktop_vnc.c:839` | `static void serve_client(SOCKET client, vnc_ctx_t *ctx)` |
| `short` | function | `desktop_vnc.c:77` | `typedef unsigned short (WINAPI *htons_t)(unsigned short);` |
| `sock_recv_fill` | function | `desktop_vnc.c:572` | `static int sock_recv_fill(SOCKET sock, char *buffer, int len)` |
| `sock_send_all` | function | `desktop_vnc.c:559` | `static int sock_send_all(SOCKET sock, const char *data, int len)` |
| `token_int` | function | `desktop_vnc.c:337` | `static int token_int(const char *token, int fallback)` |
| `vnc_ctx_t` | struct | `desktop_vnc.c:126` | `` |
| `vnc_server_thread` | function | `desktop_vnc.c:932` | `static DWORD WINAPI vnc_server_thread(void *arg)` |
| `TH32CS_SNAPPROCESS` | macro | `getsystem.c:29` | `#define TH32CS_SNAPPROCESS` |
| `WIN32_LEAN_AND_MEAN` | macro | `getsystem.c:20` | `#define WIN32_LEAN_AND_MEAN` |
| `__imp_CloseHandle` | variable | `getsystem.c:27` | `extern PVOID __imp_CloseHandle;` |
| `__imp_GetProcAddress` | variable | `getsystem.c:26` | `extern PVOID __imp_GetProcAddress;` |
| `__imp_LoadLibraryA` | variable | `getsystem.c:25` | `extern PVOID __imp_LoadLibraryA;` |
| `dwSize` | type_alias | `getsystem.c:30` | `typedef struct tagPROCESSENTRY32 { DWORD dwSize;` |
| `go` | function | `getsystem.c:57` | `void go(char *args, int alen)` |
| `my_stricmp` | function | `getsystem.c:44` | `static int my_stricmp(const char* s1, const char* s2)` |
| `tagPROCESSENTRY32` | struct | `getsystem.c:31` | `` |
| `12` | type_alias | `loader.c:39` | `typedef struct _BASE_RELOCATION_ENTRY { WORD Offset : 12;` |
| `ALG_ID` | type_alias | `loader.c:62` | `typedef WORD ALG_ID;` |
| `CALG_AES_256` | macro | `loader.c:68` | `#define CALG_AES_256` |
| `CALG_SHA_256` | macro | `loader.c:67` | `#define CALG_SHA_256` |
| `CRYPT_VERIFYCONTEXT` | macro | `loader.c:66` | `#define CRYPT_VERIFYCONTEXT` |
| `DATA` | struct | `loader.c:35` | `` |
| `DecryptAES` | function | `loader.c:701` | `void DecryptAES(char* shellcode, DWORD shellcodeLen, char* key, DWORD keyLen)` |
| `GetData` | function | `loader.c:508` | `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,              LPVOID (WINAPI *pVirtua...` |
| `GetNTHeaders` | function | `loader.c:304` | `char* GetNTHeaders(char* pe_buffer)` |
| `GetPEDirectory` | function | `loader.c:316` | `IMAGE_DATA_DIRECTORY* GetPEDirectory(PVOID pe_buffer, size_t dir_id)` |
| `HCRYPTHASH` | type_alias | `loader.c:59` | `typedef ULONG_PTR HCRYPTHASH;` |
| `HCRYPTKEY` | type_alias | `loader.c:60` | `typedef ULONG_PTR HCRYPTKEY;` |
| `HCRYPTPROV` | type_alias | `loader.c:57` | `typedef ULONG_PTR HCRYPTPROV;` |
| `HINTERNET` | type_alias | `loader.c:61` | `typedef void* HINTERNET;` |
| `INTERNET_PORT` | type_alias | `loader.c:63` | `typedef WORD INTERNET_PORT;` |
| `NTSTATUS` | type_alias | `loader.c:44` | `typedef LONG NTSTATUS;` |
| `NT_SUCCESS` | macro | `loader.c:47` | `#define NT_SUCCESS(Status)` |
| `NtCurrentProcess` | macro | `loader.c:50` | `#define NtCurrentProcess()` |
| `PELoader` | function | `loader.c:410` | `void PELoader(char* data, DWORD datasize)` |
| `PROV_RSA_AES` | macro | `loader.c:65` | `#define PROV_RSA_AES` |
| `ParseArgs` | function | `loader.c:127` | `static void ParseArgs(const char* args, int alen,                       char* host, int* port, ch...` |
| `RepairIAT` | function | `loader.c:326` | `BOOL RepairIAT(PVOID modulePtr)` |
| `RunPE` | function | `loader.c:404` | `DWORD WINAPI RunPE(LPVOID lpParameter)` |
| `WIN32_LEAN_AND_MEAN` | macro | `loader.c:20` | `#define WIN32_LEAN_AND_MEAN` |
| `WINHTTP_ACCESS_TYPE_DEFAULT_PROXY` | macro | `loader.c:70` | `#define WINHTTP_ACCESS_TYPE_DEFAULT_PROXY` |
| `WINHTTP_DEFAULT_ACCEPT_TYPES` | macro | `loader.c:74` | `#define WINHTTP_DEFAULT_ACCEPT_TYPES` |
| `WINHTTP_NO_ADDITIONAL_HEADERS` | macro | `loader.c:75` | `#define WINHTTP_NO_ADDITIONAL_HEADERS` |
| `WINHTTP_NO_PROXY_BYPASS` | macro | `loader.c:72` | `#define WINHTTP_NO_PROXY_BYPASS` |
| `WINHTTP_NO_PROXY_NAME` | macro | `loader.c:71` | `#define WINHTTP_NO_PROXY_NAME` |
| `WINHTTP_NO_REFERER` | macro | `loader.c:73` | `#define WINHTTP_NO_REFERER` |
| `WINHTTP_NO_REQUEST_DATA` | macro | `loader.c:76` | `#define WINHTTP_NO_REQUEST_DATA` |
| `_BASE_RELOCATION_ENTRY` | struct | `loader.c:40` | `` |
| `_MODULEINFO` | struct | `loader.c:52` | `` |
| `__imp_GetProcAddress` | variable | `loader.c:30` | `extern PVOID __imp_GetProcAddress;` |
| `__imp_LoadLibraryA` | variable | `loader.c:29` | `extern PVOID __imp_LoadLibraryA;` |
| `go` | function | `loader.c:770` | `void go(char *args, int alen)` |
| `hookExitProcess` | function | `loader.c:200` | `void __stdcall hookExitProcess(UINT statuscode)` |
| `hookGetCommandLineA` | function | `loader.c:172` | `LPSTR hookGetCommandLineA()` |
| `hookGetCommandLineW` | function | `loader.c:171` | `LPWSTR hookGetCommandLineW()` |
| `hook__getmainargs` | function | `loader.c:183` | `int hook__getmainargs(int* _Argc, char*** _Argv, char*** _Env, int _useless_, void* _useless)` |
| `hook__p___argc` | function | `loader.c:175` | `int* __cdecl hook__p___argc(void)` |
| `hook__p___argv` | function | `loader.c:173` | `char*** __cdecl hook__p___argv(void)` |
| `hook__p___wargv` | function | `loader.c:174` | `wchar_t*** __cdecl hook__p___wargv(void)` |
| `hook__wgetmainargs` | function | `loader.c:177` | `int hook__wgetmainargs(int* _Argc, wchar_t*** _Argv, wchar_t*** _Env, int _useless_, void* _useless)` |
| `hookexit` | function | `loader.c:189` | `int __cdecl hookexit(int status)` |
| `lpBaseOfDll` | type_alias | `loader.c:51` | `typedef struct _MODULEINFO { LPVOID lpBaseOfDll;` |
| `masqueradeCmdline` | function | `loader.c:207` | `void masqueradeCmdline()` |
| `my_atoi` | function | `loader.c:118` | `static int my_atoi(const char* str)` |
| `my_memcpy` | function | `loader.c:105` | `static void* my_memcpy(void* dst, const void* src, size_t len)` |
| `my_strcpy` | function | `loader.c:113` | `static void my_strcpy(char* dst, const char* src)` |
| `my_stricmp` | function | `loader.c:92` | `static int my_stricmp(const char *s1, const char *s2)` |
| `my_stricmp` | function | `loader.c:383` | `my_stricmp(func_name, "exit") == 0 \|\|                     my_stricmp(func_name, "_Exit") == 0 \|\| ...` |
| `APC_TARGET_DLL` | macro | `loader2.c:25` | `#define APC_TARGET_DLL` |
| `CorrectedAPCBasedInjection` | function | `loader2.c:128` | `static BOOLEAN CorrectedAPCBasedInjection(DWORD target_pid, LPVOID shellcode, SIZE_T shellcode_size)` |
| `EnhancedAMSIBypass` | function | `loader2.c:379` | `static BOOLEAN EnhancedAMSIBypass()` |
| `EnhancedMemoryFluctuationWithAdvancedVEH` | function | `loader2.c:421` | `static BOOLEAN EnhancedMemoryFluctuationWithAdvancedVEH()` |
| `EnhancedVectoredExceptionHandler` | function | `loader2.c:319` | `static LONG WINAPI EnhancedVectoredExceptionHandler(PEXCEPTION_POINTERS ExceptionInfo)` |
| `FunctionalCOMHijack` | function | `loader2.c:226` | `static BOOLEAN FunctionalCOMHijack()` |
| `IsMemoryReadableSafe` | function | `loader2.c:93` | `static BOOLEAN IsMemoryReadableSafe(LPVOID ptr, SIZE_T size)` |
| `MALICIOUS_CLSID` | macro | `loader2.c:30` | `#define MALICIOUS_CLSID` |
| `MALICIOUS_INTERFACE_IID` | macro | `loader2.c:31` | `#define MALICIOUS_INTERFACE_IID` |
| `REGISTRY_KEY_SOFTWARE_CLASSES` | macro | `loader2.c:32` | `#define REGISTRY_KEY_SOFTWARE_CLASSES` |
| `REMOTE_THREADLESS_PORT` | macro | `loader2.c:26` | `#define REMOTE_THREADLESS_PORT` |
| `TRIGGER_CLASS` | macro | `loader2.c:33` | `#define TRIGGER_CLASS` |
| `TRIGGER_FILE` | macro | `loader2.c:27` | `#define TRIGGER_FILE` |
| `VEH_EXCEPTION_CODE` | macro | `loader2.c:36` | `#define VEH_EXCEPTION_CODE` |
| `VEH_NONCONTINUABLE` | macro | `loader2.c:37` | `#define VEH_NONCONTINUABLE` |
| `VEH_SINGLE_STEP` | macro | `loader2.c:38` | `#define VEH_SINGLE_STEP` |
| `main` | function | `loader2.c:477` | `int main(int argc, char* argv[])` |
| `ALG_ID` | type_alias | `loader_fluc.c:13` | `typedef WORD ALG_ID;` |
| `ALG_ID` | type_alias | `loader_fluc.c:34` | `typedef WORD ALG_ID;` |
| `BOOL` | type_alias | `loader_fluc.c:23` | `typedef int BOOL;` |
| `CALG_AES_256` | macro | `loader_fluc.c:44` | `#define CALG_AES_256` |
| `CALG_SHA_256` | macro | `loader_fluc.c:43` | `#define CALG_SHA_256` |
| `CRYPT_VERIFYCONTEXT` | macro | `loader_fluc.c:42` | `#define CRYPT_VERIFYCONTEXT` |
| `DATA` | struct | `loader_fluc.c:77` | `` |
| `DWORD` | type_alias | `loader_fluc.c:19` | `typedef unsigned long DWORD;` |
| `DWORD_PTR` | type_alias | `loader_fluc.c:25` | `typedef unsigned long long DWORD_PTR;` |
| `DecryptAES` | function | `loader_fluc.c:361` | `void DecryptAES(char* data, DWORD* dataLen, char* key, DWORD keyLen)` |
| `FLUX_CTX` | struct | `loader_fluc.c:79` | `` |
| `GetData` | function | `loader_fluc.c:405` | `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,              LPVOID (WINAPI *pVirtua...` |
| `GetNTHeaders` | function | `loader_fluc.c:173` | `char* GetNTHeaders(char* pe_buffer)` |
| `GetPEDirectory` | function | `loader_fluc.c:184` | `IMAGE_DATA_DIRECTORY* GetPEDirectory(PVOID pe_buffer, size_t dir_id)` |
| `HANDLE` | type_alias | `loader_fluc.c:22` | `typedef void* HANDLE;` |
| `HCRYPTHASH` | type_alias | `loader_fluc.c:10` | `typedef void* HCRYPTHASH;` |
| `HCRYPTHASH` | type_alias | `loader_fluc.c:31` | `typedef void* HCRYPTHASH;` |
| `HCRYPTKEY` | type_alias | `loader_fluc.c:11` | `typedef void* HCRYPTKEY;` |
| `HCRYPTKEY` | type_alias | `loader_fluc.c:32` | `typedef void* HCRYPTKEY;` |
| `HCRYPTPROV` | type_alias | `loader_fluc.c:9` | `typedef void* HCRYPTPROV;` |
| `HCRYPTPROV` | type_alias | `loader_fluc.c:30` | `typedef void* HCRYPTPROV;` |
| `HINTERNET` | type_alias | `loader_fluc.c:8` | `typedef void* HINTERNET;` |
| `HINTERNET` | type_alias | `loader_fluc.c:29` | `typedef void* HINTERNET;` |
| `HookedSleep` | function | `loader_fluc.c:144` | `static void WINAPI HookedSleep(DWORD ms)` |
| `InstallHook` | function | `loader_fluc.c:122` | `static BOOL InstallHook(BYTE* target, LPVOID hook, BYTE* backup)` |
| `LONG` | type_alias | `loader_fluc.c:18` | `typedef long LONG;` |
| `LPBYTE` | type_alias | `loader_fluc.c:27` | `typedef BYTE* LPBYTE;` |
| `LPCSTR` | type_alias | `loader_fluc.c:16` | `typedef const char* LPCSTR;` |
| `LPCVOID` | type_alias | `loader_fluc.c:28` | `typedef const void* LPCVOID;` |
| `LPCWSTR` | type_alias | `loader_fluc.c:14` | `typedef const wchar_t* LPCWSTR;` |
| `LPDWORD` | type_alias | `loader_fluc.c:26` | `typedef DWORD* LPDWORD;` |
| `LPDWORD_PTR` | type_alias | `loader_fluc.c:35` | `typedef DWORD_PTR* LPDWORD_PTR;` |
| `LPSTR` | type_alias | `loader_fluc.c:17` | `typedef char* LPSTR;` |
| `LPVOID` | type_alias | `loader_fluc.c:21` | `typedef void* LPVOID;` |
| `LPWSTR` | type_alias | `loader_fluc.c:15` | `typedef wchar_t* LPWSTR;` |
| `NTSTATUS` | type_alias | `loader_fluc.c:12` | `typedef ULONG NTSTATUS;` |
| `NTSTATUS` | type_alias | `loader_fluc.c:33` | `typedef ULONG NTSTATUS;` |
| `NT_SUCCESS` | macro | `loader_fluc.c:38` | `#define NT_SUCCESS(Status)` |
| `NtCurrentProcess` | macro | `loader_fluc.c:39` | `#define NtCurrentProcess()` |
| `PELoader` | function | `loader_fluc.c:249` | `void PELoader(char* data, DWORD datasize)` |
| `PROV_RSA_AES` | macro | `loader_fluc.c:41` | `#define PROV_RSA_AES` |
| `ParseArgs` | function | `loader_fluc.c:494` | `static void ParseArgs(const char* args, int alen, char* host, int* port, char* pe, char* key, BOO...` |
| `RemoveHook` | function | `loader_fluc.c:137` | `static void RemoveHook(BYTE* target, BYTE* backup)` |
| `RepairIAT` | function | `loader_fluc.c:193` | `BOOL RepairIAT(PVOID modulePtr)` |
| `RunPE` | function | `loader_fluc.c:243` | `DWORD WINAPI RunPE(LPVOID lpParameter)` |
| `SLEEP_HOOK` | struct | `loader_fluc.c:78` | `` |
| `UINT` | type_alias | `loader_fluc.c:24` | `typedef unsigned int UINT;` |
| `VEH` | function | `loader_fluc.c:98` | `static LONG CALLBACK VEH(PEXCEPTION_POINTERS p)` |
| `WIN32_LEAN_AND_MEAN` | macro | `loader_fluc.c:1` | `#define WIN32_LEAN_AND_MEAN` |
| `WINHTTP_ACCESS_TYPE_DEFAULT_PROXY` | macro | `loader_fluc.c:46` | `#define WINHTTP_ACCESS_TYPE_DEFAULT_PROXY` |
| `WINHTTP_DEFAULT_ACCEPT_TYPES` | macro | `loader_fluc.c:50` | `#define WINHTTP_DEFAULT_ACCEPT_TYPES` |
| `WINHTTP_NO_ADDITIONAL_HEADERS` | macro | `loader_fluc.c:51` | `#define WINHTTP_NO_ADDITIONAL_HEADERS` |
| `WINHTTP_NO_PROXY_BYPASS` | macro | `loader_fluc.c:48` | `#define WINHTTP_NO_PROXY_BYPASS` |
| `WINHTTP_NO_PROXY_NAME` | macro | `loader_fluc.c:47` | `#define WINHTTP_NO_PROXY_NAME` |
| `WINHTTP_NO_REFERER` | macro | `loader_fluc.c:49` | `#define WINHTTP_NO_REFERER` |
| `WINHTTP_NO_REQUEST_DATA` | macro | `loader_fluc.c:52` | `#define WINHTTP_NO_REQUEST_DATA` |
| `WORD` | type_alias | `loader_fluc.c:20` | `typedef unsigned short WORD;` |
| `_MODULEINFO` | struct | `loader_fluc.c:36` | `` |
| `__imp_CloseHandle` | variable | `loader_fluc.c:65` | `extern PVOID __imp_CloseHandle;` |
| `__imp_CreateThread` | variable | `loader_fluc.c:63` | `extern PVOID __imp_CreateThread;` |
| `__imp_GetCurrentProcess` | variable | `loader_fluc.c:72` | `extern PVOID __imp_GetCurrentProcess;` |
| `__imp_GetProcAddress` | variable | `loader_fluc.c:58` | `extern PVOID __imp_GetProcAddress;` |
| `__imp_LoadLibraryA` | variable | `loader_fluc.c:57` | `extern PVOID __imp_LoadLibraryA;` |
| `__imp_LocalAlloc` | variable | `loader_fluc.c:68` | `extern PVOID __imp_LocalAlloc;` |
| `__imp_LocalFree` | variable | `loader_fluc.c:69` | `extern PVOID __imp_LocalFree;` |
| `__imp_MultiByteToWideChar` | variable | `loader_fluc.c:66` | `extern PVOID __imp_MultiByteToWideChar;` |
| `__imp_RtlCopyMemory` | variable | `loader_fluc.c:71` | `extern PVOID __imp_RtlCopyMemory;` |
| `__imp_RtlZeroMemory` | variable | `loader_fluc.c:70` | `extern PVOID __imp_RtlZeroMemory;` |
| `__imp_Sleep` | variable | `loader_fluc.c:62` | `extern PVOID __imp_Sleep;` |
| `__imp_VirtualAlloc` | variable | `loader_fluc.c:59` | `extern PVOID __imp_VirtualAlloc;` |
| `__imp_VirtualFree` | variable | `loader_fluc.c:60` | `extern PVOID __imp_VirtualFree;` |
| `__imp_VirtualProtect` | variable | `loader_fluc.c:61` | `extern PVOID __imp_VirtualProtect;` |
| `__imp_WaitForSingleObject` | variable | `loader_fluc.c:64` | `extern PVOID __imp_WaitForSingleObject;` |
| `__imp_WideCharToMultiByte` | variable | `loader_fluc.c:67` | `extern PVOID __imp_WideCharToMultiByte;` |
| `go` | function | `loader_fluc.c:523` | `void go(char *args, int alen)` |
| `lpBaseOfDll` | type_alias | `loader_fluc.c:36` | `typedef struct _MODULEINFO { LPVOID lpBaseOfDll;` |
| `my_memcpy` | function | `loader_fluc.c:92` | `static void* my_memcpy(void* d, const void* s, SIZE_T n)` |
| `my_stricmp` | function | `loader_fluc.c:93` | `static int my_stricmp(const char* a, const char* b)` |
| `DATA` | struct | `shellcodeloader.c:255` | `` |
| `GetData` | function | `shellcodeloader.c:269` | `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,              LPVOID (WINAPI *pVirtua...` |
| `HINTERNET` | type_alias | `shellcodeloader.c:259` | `typedef void* HINTERNET;` |
| `HashStringFowlerNollVoVariant1aA` | function | `shellcodeloader.c:185` | `ULONG HashStringFowlerNollVoVariant1aA(LPCSTR String)` |
| `HashStringFowlerNollVoVariant1aW` | function | `shellcodeloader.c:194` | `ULONG HashStringFowlerNollVoVariant1aW(LPCWSTR String)` |
| `InLoadOrderModuleList` | type_alias | `shellcodeloader.c:88` | `typedef struct _LDR_MODULE { LIST_ENTRY InLoadOrderModuleList;` |
| `InitializeObjectAttributes` | macro | `shellcodeloader.c:71` | `#define InitializeObjectAttributes(p, n, a, r, s)` |
| `Length` | type_alias | `shellcodeloader.c:55` | `typedef struct _UNICODE_STRING { USHORT Length;` |
| `Length` | type_alias | `shellcodeloader.c:61` | `typedef struct _OBJECT_ATTRIBUTES { ULONG Length;` |
| `NTSTATUS` | type_alias | `shellcodeloader.c:46` | `typedef LONG NTSTATUS;` |
| `NT_SUCCESS` | macro | `shellcodeloader.c:48` | `#define NT_SUCCESS(Status)` |
| `ParseArgs` | function | `shellcodeloader.c:145` | `static void ParseArgs(const char* args, int alen,                       DWORD* pid, char* dll, ch...` |
| `Reserved1` | type_alias | `shellcodeloader.c:83` | `typedef struct _PEB_LDR_DATA { BYTE Reserved1[8];` |
| `Reserved1` | type_alias | `shellcodeloader.c:104` | `typedef struct _PEB { BYTE Reserved1[2];` |
| `UniqueProcess` | type_alias | `shellcodeloader.c:50` | `typedef struct _CLIENT_ID { PVOID UniqueProcess;` |
| `WIN32_LEAN_AND_MEAN` | macro | `shellcodeloader.c:33` | `#define WIN32_LEAN_AND_MEAN` |
| `WINHTTP_ACCESS_TYPE_DEFAULT_PROXY` | macro | `shellcodeloader.c:261` | `#define WINHTTP_ACCESS_TYPE_DEFAULT_PROXY` |
| `WINHTTP_DEFAULT_ACCEPT_TYPES` | macro | `shellcodeloader.c:265` | `#define WINHTTP_DEFAULT_ACCEPT_TYPES` |
| `WINHTTP_NO_ADDITIONAL_HEADERS` | macro | `shellcodeloader.c:266` | `#define WINHTTP_NO_ADDITIONAL_HEADERS` |
| `WINHTTP_NO_PROXY_BYPASS` | macro | `shellcodeloader.c:263` | `#define WINHTTP_NO_PROXY_BYPASS` |
| `WINHTTP_NO_PROXY_NAME` | macro | `shellcodeloader.c:262` | `#define WINHTTP_NO_PROXY_NAME` |
| `WINHTTP_NO_REFERER` | macro | `shellcodeloader.c:264` | `#define WINHTTP_NO_REFERER` |
| `WINHTTP_NO_REQUEST_DATA` | macro | `shellcodeloader.c:267` | `#define WINHTTP_NO_REQUEST_DATA` |
| `_CLIENT_ID` | struct | `shellcodeloader.c:51` | `` |
| `_GetModuleHandle` | function | `shellcodeloader.c:206` | `HMODULE _GetModuleHandle(ULONG dllHash)` |
| `_GetProcAddress` | function | `shellcodeloader.c:223` | `FARPROC _GetProcAddress(HMODULE dllBase, ULONG funcHash)` |
| `_LDR_MODULE` | struct | `shellcodeloader.c:89` | `` |
| `_OBJECT_ATTRIBUTES` | struct | `shellcodeloader.c:62` | `` |
| `_PEB` | struct | `shellcodeloader.c:105` | `` |
| `_PEB_LDR_DATA` | struct | `shellcodeloader.c:83` | `` |
| `_UNICODE_STRING` | struct | `shellcodeloader.c:56` | `` |
| `__imp_GetProcAddress` | variable | `shellcodeloader.c:41` | `extern PVOID __imp_GetProcAddress;` |
| `__imp_LoadLibraryA` | variable | `shellcodeloader.c:40` | `extern PVOID __imp_LoadLibraryA;` |
| `findMemoryHole` | function | `shellcodeloader.c:392` | `UINT_PTR findMemoryHole(HANDLE proc, UINT_PTR exportAddr, SIZE_T size)` |
| `go` | function | `shellcodeloader.c:419` | `void go(char *args, int alen)` |
| `my_atoi` | function | `shellcodeloader.c:136` | `static int my_atoi(const char* str)` |
| `my_memcpy` | function | `shellcodeloader.c:123` | `static void* my_memcpy(void* dst, const void* src, size_t len)` |
| `my_strlen` | function | `shellcodeloader.c:130` | `static int my_strlen(const char* str)` |
| `TH32CS_SNAPPROCESS` | macro | `sudo.c:31` | `#define TH32CS_SNAPPROCESS` |
| `TH32CS_SNAPPROCESS` | macro | `sudo.c:263` | `#define TH32CS_SNAPPROCESS` |
| `WIN32_LEAN_AND_MEAN` | macro | `sudo.c:20` | `#define WIN32_LEAN_AND_MEAN` |
| `__imp_CloseHandle` | variable | `sudo.c:27` | `extern PVOID __imp_CloseHandle;` |
| `__imp_CloseHandle` | variable | `sudo.c:259` | `extern PVOID __imp_CloseHandle;` |
| `__imp_GetProcAddress` | variable | `sudo.c:26` | `extern PVOID __imp_GetProcAddress;` |
| `__imp_GetProcAddress` | variable | `sudo.c:258` | `extern PVOID __imp_GetProcAddress;` |
| `__imp_ImpersonateLoggedOnUser` | variable | `sudo.c:28` | `extern PVOID __imp_ImpersonateLoggedOnUser;` |
| `__imp_ImpersonateLoggedOnUser` | variable | `sudo.c:260` | `extern PVOID __imp_ImpersonateLoggedOnUser;` |
| `__imp_LoadLibraryA` | variable | `sudo.c:25` | `extern PVOID __imp_LoadLibraryA;` |
| `__imp_LoadLibraryA` | variable | `sudo.c:257` | `extern PVOID __imp_LoadLibraryA;` |
| `__imp_RevertToSelf` | variable | `sudo.c:29` | `extern PVOID __imp_RevertToSelf;` |
| `__imp_RevertToSelf` | variable | `sudo.c:261` | `extern PVOID __imp_RevertToSelf;` |
| `dwSize` | type_alias | `sudo.c:32` | `typedef struct tagPROCESSENTRY32 { DWORD dwSize;` |
| `dwSize` | type_alias | `sudo.c:264` | `typedef struct tagPROCESSENTRY32 { DWORD dwSize;` |
| `go` | function | `sudo.c:59` | `void go(char *args, int alen)` |
| `go` | function | `sudo.c:291` | `void go(char *args, int alen)` |
| `my_stricmp` | function | `sudo.c:46` | `static int my_stricmp(const char* s1, const char* s2)` |
| `my_stricmp` | function | `sudo.c:278` | `static int my_stricmp(const char* s1, const char* s2)` |
| `tagPROCESSENTRY32` | struct | `sudo.c:33` | `` |
| `tagPROCESSENTRY32` | struct | `sudo.c:265` | `` |
