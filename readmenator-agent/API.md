# API

## getsystem.c

### my_stricmp (function) `static int my_stricmp(const char* s1, const char* s2)`
- Defined: `getsystem.c:44`
- Depends on: `beacon.h`

### go (function) `void go(char *args, int alen)`
- Defined: `getsystem.c:57`
- Depends on: `beacon.h`

## loader.c

### my_stricmp (function) `static int my_stricmp(const char *s1, const char *s2)`
- Defined: `loader.c:92`
- Doc: ================================ FUNCIONES AUXILIARES ================================
- Depends on: `beacon.h`

### my_memcpy (function) `static void* my_memcpy(void* dst, const void* src, size_t len)`
- Defined: `loader.c:105`
- Depends on: `beacon.h`

### my_strcpy (function) `static void my_strcpy(char* dst, const char* src)`
- Defined: `loader.c:113`
- Depends on: `beacon.h`

### my_atoi (function) `static int my_atoi(const char* str)`
- Defined: `loader.c:118`
- Depends on: `beacon.h`

### ParseArgs (function) `static void ParseArgs(const char* args, int alen,
                      char* host, int* port, ch...`
- Defined: `loader.c:127`
- Depends on: `beacon.h`

### hookGetCommandLineW (function) `LPWSTR hookGetCommandLineW()`
- Defined: `loader.c:171`
- Doc: ================================ HOOKS ================================
- Depends on: `beacon.h`

### hookGetCommandLineA (function) `LPSTR hookGetCommandLineA()`
- Defined: `loader.c:172`
- Depends on: `beacon.h`

### hook__p___argv (function) `char*** __cdecl hook__p___argv(void)`
- Defined: `loader.c:173`
- Depends on: `beacon.h`

### hook__p___wargv (function) `wchar_t*** __cdecl hook__p___wargv(void)`
- Defined: `loader.c:174`
- Depends on: `beacon.h`

### hook__p___argc (function) `int* __cdecl hook__p___argc(void)`
- Defined: `loader.c:175`
- Depends on: `beacon.h`

### hook__wgetmainargs (function) `int hook__wgetmainargs(int* _Argc, wchar_t*** _Argv, wchar_t*** _Env, int _useless_, void* _useless)`
- Defined: `loader.c:177`
- Depends on: `beacon.h`

### hook__getmainargs (function) `int hook__getmainargs(int* _Argc, char*** _Argv, char*** _Env, int _useless_, void* _useless)`
- Defined: `loader.c:183`
- Depends on: `beacon.h`

### hookexit (function) `int __cdecl hookexit(int status)`
- Defined: `loader.c:189`
- Depends on: `beacon.h`

### hookExitProcess (function) `void __stdcall hookExitProcess(UINT statuscode)`
- Defined: `loader.c:200`
- Depends on: `beacon.h`

### masqueradeCmdline (function) `void masqueradeCmdline()`
- Defined: `loader.c:207`
- Doc: ================================ MASCARADA ================================
- Depends on: `beacon.h`

### GetNTHeaders (function) `char* GetNTHeaders(char* pe_buffer)`
- Defined: `loader.c:304`
- Doc: ================================ PE UTILS (SIN CAMBIOS NECESARIOS) ================================
- Depends on: `beacon.h`

### GetPEDirectory (function) `IMAGE_DATA_DIRECTORY* GetPEDirectory(PVOID pe_buffer, size_t dir_id)`
- Defined: `loader.c:316`
- Depends on: `beacon.h`

### RepairIAT (function) `BOOL RepairIAT(PVOID modulePtr)`
- Defined: `loader.c:326`
- Depends on: `beacon.h`

### my_stricmp (function) `my_stricmp(func_name, "exit") == 0 ||
                    my_stricmp(func_name, "_Exit") == 0 ||
...`
- Defined: `loader.c:383`
- Depends on: `beacon.h`

### RunPE (function) `DWORD WINAPI RunPE(LPVOID lpParameter)`
- Defined: `loader.c:404`
- Depends on: `beacon.h`

### PELoader (function) `void PELoader(char* data, DWORD datasize)`
- Defined: `loader.c:410`
- Depends on: `beacon.h`

### GetData (function) `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...`
- Defined: `loader.c:508`
- Doc: ================================ DESCARGA ================================
- Depends on: `beacon.h`

### DecryptAES (function) `void DecryptAES(char* shellcode, DWORD shellcodeLen, char* key, DWORD keyLen)`
- Defined: `loader.c:701`
- Doc: ================================ AES DECRYPT ================================
- Depends on: `beacon.h`

### go (function) `void go(char *args, int alen)`
- Defined: `loader.c:770`
- Doc: ================================ FUNCIÓN PRINCIPAL BOF ================================
- Depends on: `beacon.h`

## loader2.c

### IsMemoryReadableSafe (function) `static BOOLEAN IsMemoryReadableSafe(LPVOID ptr, SIZE_T size)`
- Defined: `loader2.c:93`
- Doc: =============== SAFE MEMORY VALIDATION ===============

### CorrectedAPCBasedInjection (function) `static BOOLEAN CorrectedAPCBasedInjection(DWORD target_pid, LPVOID shellcode, SIZE_T shellcode_size)`
- Defined: `loader2.c:128`
- Doc: =============== CORRECTED APC-BASED INJECTION (NOT TRULY THREADLESS) ===============

### FunctionalCOMHijack (function) `static BOOLEAN FunctionalCOMHijack()`
- Defined: `loader2.c:226`
- Doc: =============== FUNCTIONAL COM HIJACKING WITH TRIGGER ===============

### EnhancedVectoredExceptionHandler (function) `static LONG WINAPI EnhancedVectoredExceptionHandler(PEXCEPTION_POINTERS ExceptionInfo)`
- Defined: `loader2.c:319`
- Doc: =============== ENHANCED VEH HANDLER WITH ANTI-DEBUGGING ===============

### EnhancedAMSIBypass (function) `static BOOLEAN EnhancedAMSIBypass()`
- Defined: `loader2.c:379`
- Doc: =============== ENHANCED AMSI BYPASS ===============

### EnhancedMemoryFluctuationWithAdvancedVEH (function) `static BOOLEAN EnhancedMemoryFluctuationWithAdvancedVEH()`
- Defined: `loader2.c:421`
- Doc: =============== ENHANCED MEMORY FLUCTUATION ===============

### main (function) `int main(int argc, char* argv[])`
- Defined: `loader2.c:477`
- Doc: =============== MAIN APPLICATION - FULLY CORRECTED ===============

## loader_fluc.c

### my_memcpy (function) `static void* my_memcpy(void* d, const void* s, SIZE_T n)`
- Defined: `loader_fluc.c:92`
- Doc: ================================ AUX CRT-FREE ================================
- Depends on: `beacon.h`

### my_stricmp (function) `static int my_stricmp(const char* a, const char* b)`
- Defined: `loader_fluc.c:93`
- Depends on: `beacon.h`

### VEH (function) `static LONG CALLBACK VEH(PEXCEPTION_POINTERS p)`
- Defined: `loader_fluc.c:98`
- Doc: ================================ VEH ================================
- Depends on: `beacon.h`

### InstallHook (function) `static BOOL InstallHook(BYTE* target, LPVOID hook, BYTE* backup)`
- Defined: `loader_fluc.c:122`
- Doc: ================================ TRAMPOLÍN + HOOK SLEEP ================================
- Depends on: `beacon.h`

### RemoveHook (function) `static void RemoveHook(BYTE* target, BYTE* backup)`
- Defined: `loader_fluc.c:137`
- Depends on: `beacon.h`

### HookedSleep (function) `static void WINAPI HookedSleep(DWORD ms)`
- Defined: `loader_fluc.c:144`
- Depends on: `beacon.h`

### GetNTHeaders (function) `char* GetNTHeaders(char* pe_buffer)`
- Defined: `loader_fluc.c:173`
- Doc: ================================ PE LOADER (YA LO TENÍAS) ================================
- Depends on: `beacon.h`

### GetPEDirectory (function) `IMAGE_DATA_DIRECTORY* GetPEDirectory(PVOID pe_buffer, size_t dir_id)`
- Defined: `loader_fluc.c:184`
- Depends on: `beacon.h`

### RepairIAT (function) `BOOL RepairIAT(PVOID modulePtr)`
- Defined: `loader_fluc.c:193`
- Depends on: `beacon.h`

### RunPE (function) `DWORD WINAPI RunPE(LPVOID lpParameter)`
- Defined: `loader_fluc.c:243`
- Depends on: `beacon.h`

### PELoader (function) `void PELoader(char* data, DWORD datasize)`
- Defined: `loader_fluc.c:249`
- Depends on: `beacon.h`

### DecryptAES (function) `void DecryptAES(char* data, DWORD* dataLen, char* key, DWORD keyLen)`
- Defined: `loader_fluc.c:361`
- Doc: ================================ AES DECRYPT (YA LO TENÍAS) ================================
- Depends on: `beacon.h`

### GetData (function) `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...`
- Defined: `loader_fluc.c:405`
- Doc: ================================ DOWNLOAD (YA LO TENÍAS) ================================
- Depends on: `beacon.h`

### ParseArgs (function) `static void ParseArgs(const char* args, int alen, char* host, int* port, char* pe, char* key, BOO...`
- Defined: `loader_fluc.c:494`
- Doc: ================================ PARSER ARGS ================================
- Depends on: `beacon.h`

### go (function) `void go(char *args, int alen)`
- Defined: `loader_fluc.c:523`
- Doc: ================================ GO ================================
- Depends on: `beacon.h`

## shellcodeloader.c

### my_memcpy (function) `static void* my_memcpy(void* dst, const void* src, size_t len)`
- Defined: `shellcodeloader.c:123`
- Doc: ================================ FUNCIONES AUXILIARES ================================
- Depends on: `beacon.h`

### my_strlen (function) `static int my_strlen(const char* str)`
- Defined: `shellcodeloader.c:130`
- Depends on: `beacon.h`

### my_atoi (function) `static int my_atoi(const char* str)`
- Defined: `shellcodeloader.c:136`
- Depends on: `beacon.h`

### ParseArgs (function) `static void ParseArgs(const char* args, int alen,
                      DWORD* pid, char* dll, ch...`
- Defined: `shellcodeloader.c:145`
- Depends on: `beacon.h`

### HashStringFowlerNollVoVariant1aA (function) `ULONG HashStringFowlerNollVoVariant1aA(LPCSTR String)`
- Defined: `shellcodeloader.c:185`
- Doc: ================================ HASHING FNV-1a ================================
- Depends on: `beacon.h`

### HashStringFowlerNollVoVariant1aW (function) `ULONG HashStringFowlerNollVoVariant1aW(LPCWSTR String)`
- Defined: `shellcodeloader.c:194`
- Depends on: `beacon.h`

### _GetModuleHandle (function) `HMODULE _GetModuleHandle(ULONG dllHash)`
- Defined: `shellcodeloader.c:206`
- Doc: ================================ RESOLUCIÓN MANUAL DE MÓDULOS Y FUNCIONES ================================
- Depends on: `beacon.h`

### _GetProcAddress (function) `FARPROC _GetProcAddress(HMODULE dllBase, ULONG funcHash)`
- Defined: `shellcodeloader.c:223`
- Depends on: `beacon.h`

### GetData (function) `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...`
- Defined: `shellcodeloader.c:269`
- Depends on: `beacon.h`

### findMemoryHole (function) `UINT_PTR findMemoryHole(HANDLE proc, UINT_PTR exportAddr, SIZE_T size)`
- Defined: `shellcodeloader.c:392`
- Doc: ================================ BÚSQUEDA DE MEMORY HOLE ================================
- Depends on: `beacon.h`

### go (function) `void go(char *args, int alen)`
- Defined: `shellcodeloader.c:419`
- Doc: ================================ FUNCIÓN PRINCIPAL ================================
- Depends on: `beacon.h`

## sudo.c

### my_stricmp (function) `static int my_stricmp(const char* s1, const char* s2)`
- Defined: `sudo.c:46`
- Depends on: `beacon.h`

### go (function) `void go(char *args, int alen)`
- Defined: `sudo.c:59`
- Depends on: `beacon.h`

### my_stricmp (function) `static int my_stricmp(const char* s1, const char* s2)`
- Defined: `sudo.c:278`
- Depends on: `beacon.h`

### go (function) `void go(char *args, int alen)`
- Defined: `sudo.c:291`
- Depends on: `beacon.h`
