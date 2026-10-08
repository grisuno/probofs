# API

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
