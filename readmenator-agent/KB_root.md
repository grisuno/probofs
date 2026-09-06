# Subsystem: root

## beacon.h
- Layer: utility
- Doc: ifndef BEACON_H define BEACON_H  include <windows.h>
- Language: h
- Symbols:
  - `BEACON_H` (macro, line 2)
  - `CALLBACK_OUTPUT` (macro, line 21)
  - `CALLBACK_ERROR` (macro, line 23)

## build.sh
- Layer: presentation
- Language: sh

## getsystem.c
- Layer: utility
- Language: c
- Symbols:
  - `tagPROCESSENTRY32` (struct, line 31)
  - `my_stricmp` (function, line 43) `static int my_stricmp(const char* s1, const char* s2)`
  - `go` (function, line 56) `void go(char *args, int alen)`
  - `WIN32_LEAN_AND_MEAN` (macro, line 20)
  - `TH32CS_SNAPPROCESS` (macro, line 28)

## loader.c
- Layer: utility
- Language: c
- Symbols:
  - `_BASE_RELOCATION_ENTRY` (struct, line 40)
  - `_MODULEINFO` (struct, line 52)
  - `my_stricmp` (function, line 92) `static int my_stricmp(const char *s1, const char *s2)`
  - `my_memcpy` (function, line 104) `static void* my_memcpy(void* dst, const void* src, size_t len)`
  - `my_strcpy` (function, line 111) `static void my_strcpy(char* dst, const char* src)`
  - `my_atoi` (function, line 117) `static int my_atoi(const char* str)`
  - `ParseArgs` (function, line 126) `static void ParseArgs(const char* args, int alen,
                      char* host, int* port, ch...`
  - `hookGetCommandLineW` (function, line 171) `LPWSTR hookGetCommandLineW()`
  - `hookGetCommandLineA` (function, line 172) `LPSTR hookGetCommandLineA()`
  - `hook__p___argv` (function, line 173) `char*** __cdecl hook__p___argv(void)`
  - `hook__p___wargv` (function, line 174) `wchar_t*** __cdecl hook__p___wargv(void)`
  - `hook__p___argc` (function, line 175) `int* __cdecl hook__p___argc(void)`
  - `hook__wgetmainargs` (function, line 176) `int hook__wgetmainargs(int* _Argc, wchar_t*** _Argv, wchar_t*** _Env, int _useless_, void* _useless)`
  - `hook__getmainargs` (function, line 182) `int hook__getmainargs(int* _Argc, char*** _Argv, char*** _Env, int _useless_, void* _useless)`
  - `hookexit` (function, line 188) `int __cdecl hookexit(int status)`
  - `hookExitProcess` (function, line 199) `void __stdcall hookExitProcess(UINT statuscode)`
  - `masqueradeCmdline` (function, line 207) `void masqueradeCmdline()`
  - `GetNTHeaders` (function, line 304) `char* GetNTHeaders(char* pe_buffer)`
  - `GetPEDirectory` (function, line 315) `IMAGE_DATA_DIRECTORY* GetPEDirectory(PVOID pe_buffer, size_t dir_id)`
  - `RepairIAT` (function, line 325) `BOOL RepairIAT(PVOID modulePtr)`
  - `my_stricmp` (function, line 383) `my_stricmp(func_name, "exit") == 0 ||
                    my_stricmp(func_name, "_Exit") == 0 ||
...`
  - `RunPE` (function, line 403) `DWORD WINAPI RunPE(LPVOID lpParameter)`
  - `PELoader` (function, line 409) `void PELoader(char* data, DWORD datasize)`
  - `GetData` (function, line 508) `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...`
  - `DecryptAES` (function, line 701) `void DecryptAES(char* shellcode, DWORD shellcodeLen, char* key, DWORD keyLen)`
  - `go` (function, line 770) `void go(char *args, int alen)`
  - `WIN32_LEAN_AND_MEAN` (macro, line 20)
  - `NT_SUCCESS` (macro, line 47)
  - `NtCurrentProcess` (macro, line 49)
  - `PROV_RSA_AES` (macro, line 64)
  - `CRYPT_VERIFYCONTEXT` (macro, line 66)
  - `CALG_SHA_256` (macro, line 67)
  - `CALG_AES_256` (macro, line 68)
  - `WINHTTP_ACCESS_TYPE_DEFAULT_PROXY` (macro, line 69)
  - `WINHTTP_NO_PROXY_NAME` (macro, line 71)
  - `WINHTTP_NO_PROXY_BYPASS` (macro, line 72)
  - `WINHTTP_NO_REFERER` (macro, line 73)
  - `WINHTTP_DEFAULT_ACCEPT_TYPES` (macro, line 74)
  - `WINHTTP_NO_ADDITIONAL_HEADERS` (macro, line 75)
  - `WINHTTP_NO_REQUEST_DATA` (macro, line 76)

## loader2.c
- Layer: utility
- Language: c
- Symbols:
  - `IsMemoryReadableSafe` (function, line 93) `static BOOLEAN IsMemoryReadableSafe(LPVOID ptr, SIZE_T size)`
  - `CorrectedAPCBasedInjection` (function, line 128) `static BOOLEAN CorrectedAPCBasedInjection(DWORD target_pid, LPVOID shellcode, SIZE_T shellcode_size)`
  - `FunctionalCOMHijack` (function, line 226) `static BOOLEAN FunctionalCOMHijack()`
  - `EnhancedVectoredExceptionHandler` (function, line 319) `static LONG WINAPI EnhancedVectoredExceptionHandler(PEXCEPTION_POINTERS ExceptionInfo)`
  - `EnhancedAMSIBypass` (function, line 379) `static BOOLEAN EnhancedAMSIBypass()`
  - `EnhancedMemoryFluctuationWithAdvancedVEH` (function, line 421) `static BOOLEAN EnhancedMemoryFluctuationWithAdvancedVEH()`
  - `main` (function, line 477) `int main(int argc, char* argv[])`
  - `APC_TARGET_DLL` (macro, line 25)
  - `REMOTE_THREADLESS_PORT` (macro, line 26)
  - `TRIGGER_FILE` (macro, line 27)
  - `MALICIOUS_CLSID` (macro, line 30)
  - `MALICIOUS_INTERFACE_IID` (macro, line 31)
  - `REGISTRY_KEY_SOFTWARE_CLASSES` (macro, line 32)
  - `TRIGGER_CLASS` (macro, line 33)
  - `VEH_EXCEPTION_CODE` (macro, line 36)
  - `VEH_NONCONTINUABLE` (macro, line 37)
  - `VEH_SINGLE_STEP` (macro, line 38)

## loader_fluc.c
- Layer: utility
- Doc: define WIN32_LEAN_AND_MEAN include <windows.h> include "beacon.h"  ================================ TIPOS DE WINDOWS FAL
- Language: c
- Symbols:
  - `_MODULEINFO` (struct, line 36)
  - `my_memcpy` (function, line 92) `static void* my_memcpy(void* d, const void* s, SIZE_T n)`
  - `my_stricmp` (function, line 93) `static int my_stricmp(const char* a, const char* b)`
  - `VEH` (function, line 98) `static LONG CALLBACK VEH(PEXCEPTION_POINTERS p)`
  - `InstallHook` (function, line 122) `static BOOL InstallHook(BYTE* target, LPVOID hook, BYTE* backup)`
  - `RemoveHook` (function, line 136) `static void RemoveHook(BYTE* target, BYTE* backup)`
  - `HookedSleep` (function, line 143) `static void WINAPI HookedSleep(DWORD ms)`
  - `GetNTHeaders` (function, line 173) `char* GetNTHeaders(char* pe_buffer)`
  - `GetPEDirectory` (function, line 183) `IMAGE_DATA_DIRECTORY* GetPEDirectory(PVOID pe_buffer, size_t dir_id)`
  - `RepairIAT` (function, line 192) `BOOL RepairIAT(PVOID modulePtr)`
  - `RunPE` (function, line 242) `DWORD WINAPI RunPE(LPVOID lpParameter)`
  - `PELoader` (function, line 248) `void PELoader(char* data, DWORD datasize)`
  - `DecryptAES` (function, line 361) `void DecryptAES(char* data, DWORD* dataLen, char* key, DWORD keyLen)`
  - `GetData` (function, line 405) `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...`
  - `ParseArgs` (function, line 494) `static void ParseArgs(const char* args, int alen, char* host, int* port, char* pe, char* key, BOO...`
  - `go` (function, line 523) `void go(char *args, int alen)`
  - `WIN32_LEAN_AND_MEAN` (macro, line 1)
  - `NT_SUCCESS` (macro, line 37)
  - `NtCurrentProcess` (macro, line 39)
  - `PROV_RSA_AES` (macro, line 40)
  - `CRYPT_VERIFYCONTEXT` (macro, line 42)
  - `CALG_SHA_256` (macro, line 43)
  - `CALG_AES_256` (macro, line 44)
  - `WINHTTP_ACCESS_TYPE_DEFAULT_PROXY` (macro, line 45)
  - `WINHTTP_NO_PROXY_NAME` (macro, line 47)
  - `WINHTTP_NO_PROXY_BYPASS` (macro, line 48)
  - `WINHTTP_NO_REFERER` (macro, line 49)
  - `WINHTTP_DEFAULT_ACCEPT_TYPES` (macro, line 50)
  - `WINHTTP_NO_ADDITIONAL_HEADERS` (macro, line 51)
  - `WINHTTP_NO_REQUEST_DATA` (macro, line 52)

## shellcodeloader.c
- Layer: utility
- Language: c
- Symbols:
  - `_CLIENT_ID` (struct, line 51)
  - `_UNICODE_STRING` (struct, line 56)
  - `_OBJECT_ATTRIBUTES` (struct, line 62)
  - `_PEB_LDR_DATA` (struct, line 83)
  - `_LDR_MODULE` (struct, line 89)
  - `_PEB` (struct, line 105)
  - `my_memcpy` (function, line 123) `static void* my_memcpy(void* dst, const void* src, size_t len)`
  - `my_strlen` (function, line 129) `static int my_strlen(const char* str)`
  - `my_atoi` (function, line 135) `static int my_atoi(const char* str)`
  - `ParseArgs` (function, line 144) `static void ParseArgs(const char* args, int alen,
                      DWORD* pid, char* dll, ch...`
  - `HashStringFowlerNollVoVariant1aA` (function, line 185) `ULONG HashStringFowlerNollVoVariant1aA(LPCSTR String)`
  - `HashStringFowlerNollVoVariant1aW` (function, line 193) `ULONG HashStringFowlerNollVoVariant1aW(LPCWSTR String)`
  - `_GetModuleHandle` (function, line 206) `HMODULE _GetModuleHandle(ULONG dllHash)`
  - `_GetProcAddress` (function, line 222) `FARPROC _GetProcAddress(HMODULE dllBase, ULONG funcHash)`
  - `GetData` (function, line 268) `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...`
  - `findMemoryHole` (function, line 392) `UINT_PTR findMemoryHole(HANDLE proc, UINT_PTR exportAddr, SIZE_T size)`
  - `go` (function, line 419) `void go(char *args, int alen)`
  - `WIN32_LEAN_AND_MEAN` (macro, line 33)
  - `NT_SUCCESS` (macro, line 48)
  - `InitializeObjectAttributes` (macro, line 70)
  - `WINHTTP_ACCESS_TYPE_DEFAULT_PROXY` (macro, line 261)
  - `WINHTTP_NO_PROXY_NAME` (macro, line 262)
  - `WINHTTP_NO_PROXY_BYPASS` (macro, line 263)
  - `WINHTTP_NO_REFERER` (macro, line 264)
  - `WINHTTP_DEFAULT_ACCEPT_TYPES` (macro, line 265)
  - `WINHTTP_NO_ADDITIONAL_HEADERS` (macro, line 266)
  - `WINHTTP_NO_REQUEST_DATA` (macro, line 267)

## sudo.c
- Layer: utility
- Language: c
- Symbols:
  - `tagPROCESSENTRY32` (struct, line 33)
  - `tagPROCESSENTRY32` (struct, line 265)
  - `my_stricmp` (function, line 45) `static int my_stricmp(const char* s1, const char* s2)`
  - `go` (function, line 58) `void go(char *args, int alen)`
  - `my_stricmp` (function, line 277) `static int my_stricmp(const char* s1, const char* s2)`
  - `go` (function, line 290) `void go(char *args, int alen)`
  - `WIN32_LEAN_AND_MEAN` (macro, line 20)
  - `TH32CS_SNAPPROCESS` (macro, line 30)
  - `TH32CS_SNAPPROCESS` (macro, line 262)
