# Symbols

| Symbol | Kind | File:Line | Signature |
|--------|------|-----------|-----------|
| `BEACON_H` | macro | `beacon.h:2` | `#define BEACON_H` |
| `CALLBACK_ERROR` | macro | `beacon.h:23` | `#define CALLBACK_ERROR` |
| `CALLBACK_OUTPUT` | macro | `beacon.h:21` | `#define CALLBACK_OUTPUT` |
| `datap` | struct | `beacon.h:6` | `` |
| `BOOL` | function | `getsystem.c:79` | `typedef BOOL (WINAPI *pProcess32First_t)(HANDLE, LPPROCESSENTRY32);` |
| `BeaconPrintf` | function | `getsystem.c:58` | `BeaconPrintf(CALLBACK_OUTPUT, "[GETSYSTEM][*] Iniciando escalada a SYSTEM...\n");` |
| `HANDLE` | function | `getsystem.c:78` | `typedef HANDLE (WINAPI *pCreateToolhelp32Snapshot_t)(DWORD, DWORD);` |
| `LPVOID` | function | `getsystem.c:87` | `typedef LPVOID (WINAPI *pVirtualAlloc_t)(LPVOID, SIZE_T, DWORD, DWORD);` |
| `PUCHAR` | function | `getsystem.c:85` | `typedef PUCHAR (WINAPI *pGetSidSubAuthorityCount_t)(PSID);` |
| `TH32CS_SNAPPROCESS` | macro | `getsystem.c:28` | `#define TH32CS_SNAPPROCESS` |
| `WIN32_LEAN_AND_MEAN` | macro | `getsystem.c:20` | `#define WIN32_LEAN_AND_MEAN` |
| `__imp_CloseHandle` | variable | `getsystem.c:27` | `extern PVOID __imp_CloseHandle;` |
| `__imp_GetProcAddress` | variable | `getsystem.c:26` | `extern PVOID __imp_GetProcAddress;` |
| `__imp_LoadLibraryA` | variable | `getsystem.c:25` | `extern PVOID __imp_LoadLibraryA;` |
| `dwSize` | type_alias | `getsystem.c:30` | `typedef struct tagPROCESSENTRY32 { DWORD dwSize;` |
| `go` | function | `getsystem.c:56` | `void go(char *args, int alen)` |
| `my_stricmp` | function | `getsystem.c:43` | `static int my_stricmp(const char* s1, const char* s2)` |
| `pCloseHandle` | function | `getsystem.c:130` | `pCloseHandle(hSnap);` |
| `pGetTokenInformation` | function | `getsystem.c:164` | `pGetTokenInformation(hPrimaryToken, TokenUser, NULL, 0, &dwSize);` |
| `pVirtualFree` | function | `getsystem.c:179` | `pVirtualFree(pBuf, 0, MEM_RELEASE);` |
| `tagPROCESSENTRY32` | struct | `getsystem.c:31` | `` |
| `12` | type_alias | `loader.c:39` | `typedef struct _BASE_RELOCATION_ENTRY { WORD Offset : 12;` |
| `ALG_ID` | type_alias | `loader.c:62` | `typedef WORD ALG_ID;` |
| `BOOL` | function | `loader.c:228` | `typedef BOOL (WINAPI *pVirtualFree)(LPVOID, SIZE_T, DWORD);` |
| `BeaconPrintf` | function | `loader.c:134` | `BeaconPrintf(CALLBACK_OUTPUT, "[ParseArgs] raw=%s\n", buf);` |
| `CALG_AES_256` | macro | `loader.c:68` | `#define CALG_AES_256` |
| `CALG_SHA_256` | macro | `loader.c:67` | `#define CALG_SHA_256` |
| `CRYPT_VERIFYCONTEXT` | macro | `loader.c:66` | `#define CRYPT_VERIFYCONTEXT` |
| `DATA` | struct | `loader.c:35` | `` |
| `DWORD` | function | `loader.c:440` | `typedef DWORD (WINAPI *pWaitForSingleObject)(HANDLE, DWORD);` |
| `DecryptAES` | function | `loader.c:701` | `void DecryptAES(char* shellcode, DWORD shellcodeLen, char* key, DWORD keyLen)` |
| `GetData` | function | `loader.c:508` | `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...` |
| `GetNTHeaders` | function | `loader.c:304` | `char* GetNTHeaders(char* pe_buffer)` |
| `GetPEDirectory` | function | `loader.c:315` | `IMAGE_DATA_DIRECTORY* GetPEDirectory(PVOID pe_buffer, size_t dir_id)` |
| `HANDLE` | function | `loader.c:439` | `typedef HANDLE (WINAPI *pCreateThread)(LPSECURITY_ATTRIBUTES, SIZE_T, LPTHREAD_START_ROUTINE, LPVOID, DWORD, LPDWORD);` |
| `HCRYPTHASH` | type_alias | `loader.c:59` | `typedef ULONG_PTR HCRYPTHASH;` |
| `HCRYPTKEY` | type_alias | `loader.c:60` | `typedef ULONG_PTR HCRYPTKEY;` |
| `HCRYPTPROV` | type_alias | `loader.c:57` | `typedef ULONG_PTR HCRYPTPROV;` |
| `HINTERNET` | type_alias | `loader.c:61` | `typedef void* HINTERNET;` |
| `HINTERNET` | function | `loader.c:534` | `typedef HINTERNET (WINAPI *pWinHttpOpen)(LPCWSTR, DWORD, LPCWSTR, LPCWSTR, DWORD);` |
| `HLOCAL` | function | `loader.c:215` | `typedef HLOCAL (WINAPI *pLocalAlloc)(UINT, SIZE_T);` |
| `INTERNET_PORT` | type_alias | `loader.c:63` | `typedef WORD INTERNET_PORT;` |
| `LPVOID` | function | `loader.c:227` | `typedef LPVOID (WINAPI *pVirtualAlloc)(LPVOID, SIZE_T, DWORD, DWORD);` |
| `NTSTATUS` | type_alias | `loader.c:44` | `typedef LONG NTSTATUS;` |
| `NTSTATUS` | function | `loader.c:429` | `typedef NTSTATUS (NTAPI *NtUnmapViewOfSection_t)(HANDLE, PVOID);` |
| `NT_SUCCESS` | macro | `loader.c:47` | `#define NT_SUCCESS(Status)` |
| `NtCurrentProcess` | macro | `loader.c:49` | `#define NtCurrentProcess()` |
| `NtUnmapViewOfSection` | function | `loader.c:432` | `NtUnmapViewOfSection(NtCurrentProcess(), preferAddr);` |
| `PELoader` | function | `loader.c:409` | `void PELoader(char* data, DWORD datasize)` |
| `PROV_RSA_AES` | macro | `loader.c:64` | `#define PROV_RSA_AES` |
| `ParseArgs` | function | `loader.c:126` | `static void ParseArgs(const char* args, int alen,
                      char* host, int* port, ch...` |
| `RepairIAT` | function | `loader.c:325` | `BOOL RepairIAT(PVOID modulePtr)` |
| `RunPE` | function | `loader.c:403` | `DWORD WINAPI RunPE(LPVOID lpParameter)` |
| `WIN32_LEAN_AND_MEAN` | macro | `loader.c:20` | `#define WIN32_LEAN_AND_MEAN` |
| `WINHTTP_ACCESS_TYPE_DEFAULT_PROXY` | macro | `loader.c:69` | `#define WINHTTP_ACCESS_TYPE_DEFAULT_PROXY` |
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
| `entryPoint` | function | `loader.c:406` | `entryPoint();` |
| `ep` | function | `loader.c:501` | `ep();` |
| `go` | function | `loader.c:770` | `void go(char *args, int alen)` |
| `hookExitProcess` | function | `loader.c:199` | `void __stdcall hookExitProcess(UINT statuscode)` |
| `hookGetCommandLineA` | function | `loader.c:172` | `LPSTR hookGetCommandLineA()` |
| `hookGetCommandLineW` | function | `loader.c:171` | `LPWSTR hookGetCommandLineW()` |
| `hook__getmainargs` | function | `loader.c:182` | `int hook__getmainargs(int* _Argc, char*** _Argv, char*** _Env, int _useless_, void* _useless)` |
| `hook__p___argc` | function | `loader.c:175` | `int* __cdecl hook__p___argc(void)` |
| `hook__p___argv` | function | `loader.c:173` | `char*** __cdecl hook__p___argv(void)` |
| `hook__p___wargv` | function | `loader.c:174` | `wchar_t*** __cdecl hook__p___wargv(void)` |
| `hook__wgetmainargs` | function | `loader.c:176` | `int hook__wgetmainargs(int* _Argc, wchar_t*** _Argv, wchar_t*** _Env, int _useless_, void* _useless)` |
| `hookexit` | function | `loader.c:188` | `int __cdecl hookexit(int status)` |
| `int` | function | `loader.c:213` | `typedef int (WINAPI *pMultiByteToWideChar)(UINT, DWORD, LPCSTR, int, LPWSTR, int);` |
| `lpBaseOfDll` | type_alias | `loader.c:51` | `typedef struct _MODULEINFO { LPVOID lpBaseOfDll;` |
| `masqueradeCmdline` | function | `loader.c:207` | `void masqueradeCmdline()` |
| `my_atoi` | function | `loader.c:117` | `static int my_atoi(const char* str)` |
| `my_memcpy` | function | `loader.c:104` | `static void* my_memcpy(void* dst, const void* src, size_t len)` |
| `my_strcpy` | function | `loader.c:111` | `static void my_strcpy(char* dst, const char* src)` |
| `my_stricmp` | function | `loader.c:92` | `static int my_stricmp(const char *s1, const char *s2)` |
| `my_stricmp` | function | `loader.c:383` | `my_stricmp(func_name, "exit") == 0 \|\|
                    my_stricmp(func_name, "_Exit") == 0 \|\|
...` |
| `pCloseHandle_fn` | function | `loader.c:497` | `pCloseHandle_fn(hThread);` |
| `pFreeLibrary_fn` | function | `loader.c:691` | `pFreeLibrary_fn(hWinHttp);` |
| `pLocalFree_fn` | function | `loader.c:269` | `pLocalFree_fn(poi_masqArgvW);` |
| `pVirtualFree_fn` | function | `loader.c:240` | `pVirtualFree_fn(sz_masqCmd_Widh, 0, MEM_RELEASE);` |
| `pWaitForSingleObject_fn` | function | `loader.c:496` | `pWaitForSingleObject_fn(hThread, INFINITE);` |
| `pWinHttpCloseHandle_fn` | function | `loader.c:591` | `pWinHttpCloseHandle_fn(hSession);` |
| `void` | function | `loader.c:194` | `typedef void (WINAPI *pExitThread)(DWORD);` |
| `APC_TARGET_DLL` | macro | `loader2.c:25` | `#define APC_TARGET_DLL` |
| `CloseHandle` | function | `loader2.c:154` | `CloseHandle(target_process);` |
| `CorrectedAPCBasedInjection` | function | `loader2.c:128` | `static BOOLEAN CorrectedAPCBasedInjection(DWORD target_pid, LPVOID shellcode, SIZE_T shellcode_size)` |
| `EnhancedAMSIBypass` | function | `loader2.c:379` | `static BOOLEAN EnhancedAMSIBypass()` |
| `EnhancedMemoryFluctuationWithAdvancedVEH` | function | `loader2.c:421` | `static BOOLEAN EnhancedMemoryFluctuationWithAdvancedVEH()` |
| `EnhancedVectoredExceptionHandler` | function | `loader2.c:319` | `static LONG WINAPI EnhancedVectoredExceptionHandler(PEXCEPTION_POINTERS ExceptionInfo)` |
| `ExitProcess` | function | `loader2.c:365` | `ExitProcess(0xC0000025);` |
| `FreeConsole` | function | `loader2.c:486` | `FreeConsole();` |
| `FreeLibrary` | function | `loader2.c:410` | `FreeLibrary(amsi_dll);` |
| `FunctionalCOMHijack` | function | `loader2.c:226` | `static BOOLEAN FunctionalCOMHijack()` |
| `IsMemoryReadableSafe` | function | `loader2.c:93` | `static BOOLEAN IsMemoryReadableSafe(LPVOID ptr, SIZE_T size)` |
| `MALICIOUS_CLSID` | macro | `loader2.c:30` | `#define MALICIOUS_CLSID` |
| `MALICIOUS_INTERFACE_IID` | macro | `loader2.c:31` | `#define MALICIOUS_INTERFACE_IID` |
| `REGISTRY_KEY_SOFTWARE_CLASSES` | macro | `loader2.c:32` | `#define REGISTRY_KEY_SOFTWARE_CLASSES` |
| `REMOTE_THREADLESS_PORT` | macro | `loader2.c:26` | `#define REMOTE_THREADLESS_PORT` |
| `RegCloseKey` | function | `loader2.c:257` | `RegCloseKey(clsid_key);` |
| `RegSetValueExA` | function | `loader2.c:252` | `RegSetValueExA(clsid_key, NULL, 0, REG_SZ, (BYTE*)"Microsoft Windows Media Player Plugin", 35);` |
| `RemoveVectoredExceptionHandler` | function | `loader2.c:598` | `RemoveVectoredExceptionHandler(g_enhanced_veh_handler);` |
| `Sleep` | function | `loader2.c:590` | `Sleep(3000);` |
| `TRIGGER_CLASS` | macro | `loader2.c:33` | `#define TRIGGER_CLASS` |
| `TRIGGER_FILE` | macro | `loader2.c:27` | `#define TRIGGER_FILE` |
| `VEH_EXCEPTION_CODE` | macro | `loader2.c:36` | `#define VEH_EXCEPTION_CODE` |
| `VEH_NONCONTINUABLE` | macro | `loader2.c:37` | `#define VEH_NONCONTINUABLE` |
| `VEH_SINGLE_STEP` | macro | `loader2.c:38` | `#define VEH_SINGLE_STEP` |
| `VirtualFree` | function | `loader2.c:467` | `VirtualFree(base_address, 0, MEM_RELEASE);` |
| `VirtualFreeEx` | function | `loader2.c:195` | `VirtualFreeEx(target_process, remote_shellcode, 0, MEM_RELEASE);` |
| `VirtualProtect` | function | `loader2.c:409` | `VirtualProtect(amsi_scan_buffer, 16, old_protection, &old_protection);` |
| `WriteFile` | function | `loader2.c:291` | `WriteFile(trigger_file, trigger_msg, strlen(trigger_msg), &bytes_written, NULL);` |
| `fprintf` | function | `loader2.c:147` | `fprintf(stderr, "[!] Failed to open process PID %d (error: %lu)\n", target_pid, GetLastError());` |
| `free` | function | `loader2.c:466` | `free(xor_key);` |
| `main` | function | `loader2.c:477` | `int main(int argc, char* argv[])` |
| `memcpy` | function | `loader2.c:394` | `memcpy(g_enhanced_amsi_bytes, (BYTE*)amsi_scan_buffer, 16);` |
| `printf` | function | `loader2.c:139` | `printf("[*] APC-based injection attempt for PID %d\n", target_pid);` |
| `strcat` | function | `loader2.c:242` | `strcat(dll_path, "\\malicious_com_trigger.dll");` |
| `strcpy` | function | `loader2.c:307` | `strcpy(g_com_state->RegistryPath, REGISTRY_KEY_SOFTWARE_CLASSES "CLSID\\" MALICIOUS_CLSID);` |
| `ALG_ID` | type_alias | `loader_fluc.c:13` | `typedef WORD ALG_ID;` |
| `ALG_ID` | type_alias | `loader_fluc.c:34` | `typedef WORD ALG_ID;` |
| `BOOL` | type_alias | `loader_fluc.c:23` | `typedef int BOOL;` |
| `BOOL` | function | `loader_fluc.c:257` | `typedef BOOL (WINAPI *pVirtualFree_t)(LPVOID, SIZE_T, DWORD);` |
| `BeaconPrintf` | function | `loader_fluc.c:105` | `BeaconPrintf(CALLBACK_OUTPUT, "[VEH] AV en .text – descifrando y restaurando RX\n");` |
| `CALG_AES_256` | macro | `loader_fluc.c:44` | `#define CALG_AES_256` |
| `CALG_SHA_256` | macro | `loader_fluc.c:43` | `#define CALG_SHA_256` |
| `CRYPT_VERIFYCONTEXT` | macro | `loader_fluc.c:42` | `#define CRYPT_VERIFYCONTEXT` |
| `DATA` | struct | `loader_fluc.c:77` | `` |
| `DWORD` | type_alias | `loader_fluc.c:19` | `typedef unsigned long DWORD;` |
| `DWORD` | function | `loader_fluc.c:259` | `typedef DWORD (WINAPI *pWaitForSingleObject_t)(HANDLE, DWORD);` |
| `DWORD_PTR` | type_alias | `loader_fluc.c:25` | `typedef unsigned long long DWORD_PTR;` |
| `DecryptAES` | function | `loader_fluc.c:361` | `void DecryptAES(char* data, DWORD* dataLen, char* key, DWORD keyLen)` |
| `FLUX_CTX` | struct | `loader_fluc.c:79` | `` |
| `GetData` | function | `loader_fluc.c:405` | `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...` |
| `GetNTHeaders` | function | `loader_fluc.c:173` | `char* GetNTHeaders(char* pe_buffer)` |
| `GetPEDirectory` | function | `loader_fluc.c:183` | `IMAGE_DATA_DIRECTORY* GetPEDirectory(PVOID pe_buffer, size_t dir_id)` |
| `HANDLE` | type_alias | `loader_fluc.c:22` | `typedef void* HANDLE;` |
| `HANDLE` | function | `loader_fluc.c:258` | `typedef HANDLE (WINAPI *pCreateThread_t)(LPSECURITY_ATTRIBUTES, SIZE_T, LPTHREAD_START_ROUTINE, LPVOID, DWORD, LPDWORD);` |
| `HCRYPTHASH` | type_alias | `loader_fluc.c:10` | `typedef void* HCRYPTHASH;` |
| `HCRYPTHASH` | type_alias | `loader_fluc.c:31` | `typedef void* HCRYPTHASH;` |
| `HCRYPTKEY` | type_alias | `loader_fluc.c:11` | `typedef void* HCRYPTKEY;` |
| `HCRYPTKEY` | type_alias | `loader_fluc.c:32` | `typedef void* HCRYPTKEY;` |
| `HCRYPTPROV` | type_alias | `loader_fluc.c:9` | `typedef void* HCRYPTPROV;` |
| `HCRYPTPROV` | type_alias | `loader_fluc.c:30` | `typedef void* HCRYPTPROV;` |
| `HINTERNET` | type_alias | `loader_fluc.c:8` | `typedef void* HINTERNET;` |
| `HINTERNET` | type_alias | `loader_fluc.c:29` | `typedef void* HINTERNET;` |
| `HINTERNET` | function | `loader_fluc.c:418` | `typedef HINTERNET (*pWinHttpOpen)(LPCWSTR, DWORD, LPCWSTR, LPCWSTR, DWORD);` |
| `HookedSleep` | function | `loader_fluc.c:143` | `static void WINAPI HookedSleep(DWORD ms)` |
| `InstallHook` | function | `loader_fluc.c:122` | `static BOOL InstallHook(BYTE* target, LPVOID hook, BYTE* backup)` |
| `LONG` | type_alias | `loader_fluc.c:18` | `typedef long LONG;` |
| `LONG` | function | `loader_fluc.c:129` | `typedef LONG (NTAPI *pNtFlush)(HANDLE, PVOID, ULONG);` |
| `LPBYTE` | type_alias | `loader_fluc.c:27` | `typedef BYTE* LPBYTE;` |
| `LPCSTR` | type_alias | `loader_fluc.c:16` | `typedef const char* LPCSTR;` |
| `LPCVOID` | type_alias | `loader_fluc.c:28` | `typedef const void* LPCVOID;` |
| `LPCWSTR` | type_alias | `loader_fluc.c:14` | `typedef const wchar_t* LPCWSTR;` |
| `LPDWORD` | type_alias | `loader_fluc.c:26` | `typedef DWORD* LPDWORD;` |
| `LPDWORD_PTR` | type_alias | `loader_fluc.c:35` | `typedef DWORD_PTR* LPDWORD_PTR;` |
| `LPSTR` | type_alias | `loader_fluc.c:17` | `typedef char* LPSTR;` |
| `LPVOID` | type_alias | `loader_fluc.c:21` | `typedef void* LPVOID;` |
| `LPVOID` | function | `loader_fluc.c:256` | `typedef LPVOID (WINAPI *pVirtualAlloc_t)(LPVOID, SIZE_T, DWORD, DWORD);` |
| `LPWSTR` | type_alias | `loader_fluc.c:15` | `typedef wchar_t* LPWSTR;` |
| `NTSTATUS` | type_alias | `loader_fluc.c:12` | `typedef ULONG NTSTATUS;` |
| `NTSTATUS` | type_alias | `loader_fluc.c:33` | `typedef ULONG NTSTATUS;` |
| `NTSTATUS` | function | `loader_fluc.c:279` | `typedef NTSTATUS (*NtUnmapViewOfSection_t)(HANDLE, PVOID);` |
| `NT_SUCCESS` | macro | `loader_fluc.c:37` | `#define NT_SUCCESS(Status)` |
| `NtCurrentProcess` | macro | `loader_fluc.c:39` | `#define NtCurrentProcess()` |
| `PELoader` | function | `loader_fluc.c:248` | `void PELoader(char* data, DWORD datasize)` |
| `PROV_RSA_AES` | macro | `loader_fluc.c:40` | `#define PROV_RSA_AES` |
| `ParseArgs` | function | `loader_fluc.c:494` | `static void ParseArgs(const char* args, int alen, char* host, int* port, char* pe, char* key, BOO...` |
| `RemoveHook` | function | `loader_fluc.c:136` | `static void RemoveHook(BYTE* target, BYTE* backup)` |
| `RepairIAT` | function | `loader_fluc.c:192` | `BOOL RepairIAT(PVOID modulePtr)` |
| `RunPE` | function | `loader_fluc.c:242` | `DWORD WINAPI RunPE(LPVOID lpParameter)` |
| `SLEEP_HOOK` | struct | `loader_fluc.c:78` | `` |
| `UINT` | type_alias | `loader_fluc.c:24` | `typedef unsigned int UINT;` |
| `VEH` | function | `loader_fluc.c:98` | `static LONG CALLBACK VEH(PEXCEPTION_POINTERS p)` |
| `WIN32_LEAN_AND_MEAN` | macro | `loader_fluc.c:1` | `#define WIN32_LEAN_AND_MEAN` |
| `WINHTTP_ACCESS_TYPE_DEFAULT_PROXY` | macro | `loader_fluc.c:45` | `#define WINHTTP_ACCESS_TYPE_DEFAULT_PROXY` |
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
| `entryPoint` | function | `loader_fluc.c:245` | `entryPoint();` |
| `ep` | function | `loader_fluc.c:354` | `ep();` |
| `go` | function | `loader_fluc.c:523` | `void go(char *args, int alen)` |
| `int` | function | `loader_fluc.c:540` | `typedef int (WINAPI *pMultiByteToWideChar)(UINT, DWORD, LPCSTR, int, LPWSTR, int);` |
| `lpBaseOfDll` | type_alias | `loader_fluc.c:36` | `typedef struct _MODULEINFO { LPVOID lpBaseOfDll;` |
| `my_memcpy` | function | `loader_fluc.c:92` | `static void* my_memcpy(void* d, const void* s, SIZE_T n)` |
| `my_stricmp` | function | `loader_fluc.c:93` | `static int my_stricmp(const char* a, const char* b)` |
| `pCloseHandle_fn` | function | `loader_fluc.c:351` | `pCloseHandle_fn(hThread);` |
| `pMultiByteToWideChar_fn` | function | `loader_fluc.c:558` | `pMultiByteToWideChar_fn(CP_UTF8, 0, host, -1, whost, len);` |
| `pVirtualFree_fn` | function | `loader_fluc.c:300` | `pVirtualFree_fn(pImageBase, 0, MEM_RELEASE);` |
| `pWaitForSingleObject_fn` | function | `loader_fluc.c:350` | `pWaitForSingleObject_fn(hThread, INFINITE);` |
| `pWinHttpCloseHandle_fn` | function | `loader_fluc.c:477` | `cleanup: pWinHttpCloseHandle_fn(hRequest);` |
| `BOOL` | function | `shellcodeloader.c:293` | `typedef BOOL (WINAPI *pWinHttpSendRequest)(HINTERNET, LPCWSTR, DWORD, LPVOID, DWORD, DWORD, DWORD_PTR);` |
| `BeaconPrintf` | function | `shellcodeloader.c:281` | `BeaconPrintf(CALLBACK_ERROR, "[-] GetData: __imp_LoadLibraryA o __imp_GetProcAddress es NULL\n");` |
| `DATA` | struct | `shellcodeloader.c:255` | `` |
| `GetData` | function | `shellcodeloader.c:268` | `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...` |
| `HINTERNET` | type_alias | `shellcodeloader.c:259` | `typedef void* HINTERNET;` |
| `HINTERNET` | function | `shellcodeloader.c:289` | `typedef HINTERNET (WINAPI *pWinHttpOpen)(LPCWSTR, DWORD, LPCWSTR, LPCWSTR, DWORD);` |
| `HashStringFowlerNollVoVariant1aA` | function | `shellcodeloader.c:185` | `ULONG HashStringFowlerNollVoVariant1aA(LPCSTR String)` |
| `HashStringFowlerNollVoVariant1aW` | function | `shellcodeloader.c:193` | `ULONG HashStringFowlerNollVoVariant1aW(LPCWSTR String)` |
| `InLoadOrderModuleList` | type_alias | `shellcodeloader.c:88` | `typedef struct _LDR_MODULE { LIST_ENTRY InLoadOrderModuleList;` |
| `InitializeObjectAttributes` | macro | `shellcodeloader.c:70` | `#define InitializeObjectAttributes(p, n, a, r, s)` |
| `InitializeObjectAttributes` | function | `shellcodeloader.c:509` | `InitializeObjectAttributes(&ObjectAttributes, NULL, 0, NULL, NULL);` |
| `LPVOID` | function | `shellcodeloader.c:445` | `typedef LPVOID (WINAPI *pVirtualAlloc_t)(LPVOID, SIZE_T, DWORD, DWORD);` |
| `Length` | type_alias | `shellcodeloader.c:55` | `typedef struct _UNICODE_STRING { USHORT Length;` |
| `Length` | type_alias | `shellcodeloader.c:61` | `typedef struct _OBJECT_ATTRIBUTES { ULONG Length;` |
| `NTSTATUS` | type_alias | `shellcodeloader.c:46` | `typedef LONG NTSTATUS;` |
| `NTSTATUS` | function | `shellcodeloader.c:246` | `typedef NTSTATUS (NTAPI* typeNtOpenProcess)(PHANDLE, ACCESS_MASK, POBJECT_ATTRIBUTES, PCLIENT_ID);` |
| `NT_SUCCESS` | macro | `shellcodeloader.c:48` | `#define NT_SUCCESS(Status)` |
| `ParseArgs` | function | `shellcodeloader.c:144` | `static void ParseArgs(const char* args, int alen,
                      DWORD* pid, char* dll, ch...` |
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
| `_GetProcAddress` | function | `shellcodeloader.c:222` | `FARPROC _GetProcAddress(HMODULE dllBase, ULONG funcHash)` |
| `_LDR_MODULE` | struct | `shellcodeloader.c:89` | `` |
| `_OBJECT_ATTRIBUTES` | struct | `shellcodeloader.c:62` | `` |
| `_PEB` | struct | `shellcodeloader.c:105` | `` |
| `_PEB_LDR_DATA` | struct | `shellcodeloader.c:83` | `` |
| `_UNICODE_STRING` | struct | `shellcodeloader.c:56` | `` |
| `__imp_GetProcAddress` | variable | `shellcodeloader.c:41` | `extern PVOID __imp_GetProcAddress;` |
| `__imp_LoadLibraryA` | variable | `shellcodeloader.c:40` | `extern PVOID __imp_LoadLibraryA;` |
| `findMemoryHole` | function | `shellcodeloader.c:392` | `UINT_PTR findMemoryHole(HANDLE proc, UINT_PTR exportAddr, SIZE_T size)` |
| `go` | function | `shellcodeloader.c:419` | `void go(char *args, int alen)` |
| `int` | function | `shellcodeloader.c:443` | `typedef int (WINAPI *pMultiByteToWideChar)(UINT, DWORD, LPCSTR, int, LPWSTR, int);` |
| `my_atoi` | function | `shellcodeloader.c:135` | `static int my_atoi(const char* str)` |
| `my_memcpy` | function | `shellcodeloader.c:123` | `static void* my_memcpy(void* dst, const void* src, size_t len)` |
| `my_strlen` | function | `shellcodeloader.c:129` | `static int my_strlen(const char* str)` |
| `pVirtualFree_fn` | function | `shellcodeloader.c:340` | `pVirtualFree_fn(pszOutBuffer, 0, MEM_RELEASE);` |
| `pWinHttpCloseHandle_fn` | function | `shellcodeloader.c:324` | `pWinHttpCloseHandle_fn(hRequest);` |
| `BOOL` | function | `sudo.c:80` | `typedef BOOL (WINAPI *pOpenProcessToken_t)(HANDLE, DWORD, PHANDLE);` |
| `BeaconPrintf` | function | `sudo.c:60` | `BeaconPrintf(CALLBACK_OUTPUT, "[SUDO][*] Iniciando escalada a SYSTEM mediante impersonación...\n");` |
| `HANDLE` | function | `sudo.c:104` | `typedef HANDLE (WINAPI *pCreateToolhelp32Snapshot_t)(DWORD, DWORD);` |
| `LPVOID` | function | `sudo.c:109` | `typedef LPVOID (WINAPI *pVirtualAlloc_t)(LPVOID, SIZE_T, DWORD, DWORD);` |
| `PUCHAR` | function | `sudo.c:83` | `typedef PUCHAR (WINAPI *pGetSidSubAuthorityCount_t)(PSID);` |
| `TH32CS_SNAPPROCESS` | macro | `sudo.c:30` | `#define TH32CS_SNAPPROCESS` |
| `TH32CS_SNAPPROCESS` | macro | `sudo.c:262` | `#define TH32CS_SNAPPROCESS` |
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
| `go` | function | `sudo.c:58` | `void go(char *args, int alen)` |
| `go` | function | `sudo.c:290` | `void go(char *args, int alen)` |
| `my_stricmp` | function | `sudo.c:45` | `static int my_stricmp(const char* s1, const char* s2)` |
| `my_stricmp` | function | `sudo.c:277` | `static int my_stricmp(const char* s1, const char* s2)` |
| `pCloseHandle` | function | `sudo.c:93` | `pCloseHandle((HANDLE)hAdvapi32);` |
| `pGetTokenInformation` | function | `sudo.c:187` | `pGetTokenInformation(hPrimaryToken, TokenUser, NULL, 0, &dwSize);` |
| `pVirtualFree` | function | `sudo.c:206` | `pVirtualFree(pBuf, 0, MEM_RELEASE);` |
| `tagPROCESSENTRY32` | struct | `sudo.c:33` | `` |
| `tagPROCESSENTRY32` | struct | `sudo.c:265` | `` |
