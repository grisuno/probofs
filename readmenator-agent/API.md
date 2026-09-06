# API

## getsystem.c

### my_stricmp `static int my_stricmp(const char* s1, const char* s2)`
- Defined: `getsystem.c:43`

### go `void go(char *args, int alen)`
- Defined: `getsystem.c:56`

## loader.c

### my_stricmp `static int my_stricmp(const char *s1, const char *s2)`
- Defined: `loader.c:92`
- Doc: ================================ FUNCIONES AUXILIARES ================================

### my_memcpy `static void* my_memcpy(void* dst, const void* src, size_t len)`
- Defined: `loader.c:104`

### my_strcpy `static void my_strcpy(char* dst, const char* src)`
- Defined: `loader.c:111`

### my_atoi `static int my_atoi(const char* str)`
- Defined: `loader.c:117`

### ParseArgs `static void ParseArgs(const char* args, int alen,
                      char* host, int* port, ch...`
- Defined: `loader.c:126`

### hookGetCommandLineW `LPWSTR hookGetCommandLineW()`
- Defined: `loader.c:171`
- Doc: ================================ HOOKS ================================

### hookGetCommandLineA `LPSTR hookGetCommandLineA()`
- Defined: `loader.c:172`

### hook__p___argv `char*** __cdecl hook__p___argv(void)`
- Defined: `loader.c:173`

### hook__p___wargv `wchar_t*** __cdecl hook__p___wargv(void)`
- Defined: `loader.c:174`

### hook__p___argc `int* __cdecl hook__p___argc(void)`
- Defined: `loader.c:175`

### hook__wgetmainargs `int hook__wgetmainargs(int* _Argc, wchar_t*** _Argv, wchar_t*** _Env, int _useless_, void* _useless)`
- Defined: `loader.c:176`

### hook__getmainargs `int hook__getmainargs(int* _Argc, char*** _Argv, char*** _Env, int _useless_, void* _useless)`
- Defined: `loader.c:182`

### hookexit `int __cdecl hookexit(int status)`
- Defined: `loader.c:188`

### hookExitProcess `void __stdcall hookExitProcess(UINT statuscode)`
- Defined: `loader.c:199`

### masqueradeCmdline `void masqueradeCmdline()`
- Defined: `loader.c:207`
- Doc: ================================ MASCARADA ================================

### GetNTHeaders `char* GetNTHeaders(char* pe_buffer)`
- Defined: `loader.c:304`
- Doc: ================================ PE UTILS (SIN CAMBIOS NECESARIOS) ================================

### GetPEDirectory `IMAGE_DATA_DIRECTORY* GetPEDirectory(PVOID pe_buffer, size_t dir_id)`
- Defined: `loader.c:315`

### RepairIAT `BOOL RepairIAT(PVOID modulePtr)`
- Defined: `loader.c:325`

### my_stricmp `my_stricmp(func_name, "exit") == 0 ||
                    my_stricmp(func_name, "_Exit") == 0 ||
...`
- Defined: `loader.c:383`

### RunPE `DWORD WINAPI RunPE(LPVOID lpParameter)`
- Defined: `loader.c:403`

### PELoader `void PELoader(char* data, DWORD datasize)`
- Defined: `loader.c:409`

### GetData `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...`
- Defined: `loader.c:508`
- Doc: ================================ DESCARGA ================================

### DecryptAES `void DecryptAES(char* shellcode, DWORD shellcodeLen, char* key, DWORD keyLen)`
- Defined: `loader.c:701`
- Doc: ================================ AES DECRYPT ================================

### go `void go(char *args, int alen)`
- Defined: `loader.c:770`
- Doc: ================================ FUNCIÓN PRINCIPAL BOF ================================

## loader2.c

### IsMemoryReadableSafe `static BOOLEAN IsMemoryReadableSafe(LPVOID ptr, SIZE_T size)`
- Defined: `loader2.c:93`
- Doc: =============== SAFE MEMORY VALIDATION ===============

### CorrectedAPCBasedInjection `static BOOLEAN CorrectedAPCBasedInjection(DWORD target_pid, LPVOID shellcode, SIZE_T shellcode_size)`
- Defined: `loader2.c:128`
- Doc: =============== CORRECTED APC-BASED INJECTION (NOT TRULY THREADLESS) ===============

### FunctionalCOMHijack `static BOOLEAN FunctionalCOMHijack()`
- Defined: `loader2.c:226`
- Doc: =============== FUNCTIONAL COM HIJACKING WITH TRIGGER ===============

### EnhancedVectoredExceptionHandler `static LONG WINAPI EnhancedVectoredExceptionHandler(PEXCEPTION_POINTERS ExceptionInfo)`
- Defined: `loader2.c:319`
- Doc: =============== ENHANCED VEH HANDLER WITH ANTI-DEBUGGING ===============

### EnhancedAMSIBypass `static BOOLEAN EnhancedAMSIBypass()`
- Defined: `loader2.c:379`
- Doc: =============== ENHANCED AMSI BYPASS ===============

### EnhancedMemoryFluctuationWithAdvancedVEH `static BOOLEAN EnhancedMemoryFluctuationWithAdvancedVEH()`
- Defined: `loader2.c:421`
- Doc: =============== ENHANCED MEMORY FLUCTUATION ===============

### main `int main(int argc, char* argv[])`
- Defined: `loader2.c:477`
- Doc: =============== MAIN APPLICATION - FULLY CORRECTED ===============

## loader_fluc.c

### my_memcpy `static void* my_memcpy(void* d, const void* s, SIZE_T n)`
- Defined: `loader_fluc.c:92`
- Doc: ================================ AUX CRT-FREE ================================

### my_stricmp `static int my_stricmp(const char* a, const char* b)`
- Defined: `loader_fluc.c:93`

### VEH `static LONG CALLBACK VEH(PEXCEPTION_POINTERS p)`
- Defined: `loader_fluc.c:98`
- Doc: ================================ VEH ================================

### InstallHook `static BOOL InstallHook(BYTE* target, LPVOID hook, BYTE* backup)`
- Defined: `loader_fluc.c:122`
- Doc: ================================ TRAMPOLÍN + HOOK SLEEP ================================

### RemoveHook `static void RemoveHook(BYTE* target, BYTE* backup)`
- Defined: `loader_fluc.c:136`

### HookedSleep `static void WINAPI HookedSleep(DWORD ms)`
- Defined: `loader_fluc.c:143`

### GetNTHeaders `char* GetNTHeaders(char* pe_buffer)`
- Defined: `loader_fluc.c:173`
- Doc: ================================ PE LOADER (YA LO TENÍAS) ================================

### GetPEDirectory `IMAGE_DATA_DIRECTORY* GetPEDirectory(PVOID pe_buffer, size_t dir_id)`
- Defined: `loader_fluc.c:183`

### RepairIAT `BOOL RepairIAT(PVOID modulePtr)`
- Defined: `loader_fluc.c:192`

### RunPE `DWORD WINAPI RunPE(LPVOID lpParameter)`
- Defined: `loader_fluc.c:242`

### PELoader `void PELoader(char* data, DWORD datasize)`
- Defined: `loader_fluc.c:248`

### DecryptAES `void DecryptAES(char* data, DWORD* dataLen, char* key, DWORD keyLen)`
- Defined: `loader_fluc.c:361`
- Doc: ================================ AES DECRYPT (YA LO TENÍAS) ================================

### GetData `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...`
- Defined: `loader_fluc.c:405`
- Doc: ================================ DOWNLOAD (YA LO TENÍAS) ================================

### ParseArgs `static void ParseArgs(const char* args, int alen, char* host, int* port, char* pe, char* key, BOO...`
- Defined: `loader_fluc.c:494`
- Doc: ================================ PARSER ARGS ================================

### go `void go(char *args, int alen)`
- Defined: `loader_fluc.c:523`
- Doc: ================================ GO ================================

## shellcodeloader.c

### my_memcpy `static void* my_memcpy(void* dst, const void* src, size_t len)`
- Defined: `shellcodeloader.c:123`
- Doc: ================================ FUNCIONES AUXILIARES ================================

### my_strlen `static int my_strlen(const char* str)`
- Defined: `shellcodeloader.c:129`

### my_atoi `static int my_atoi(const char* str)`
- Defined: `shellcodeloader.c:135`

### ParseArgs `static void ParseArgs(const char* args, int alen,
                      DWORD* pid, char* dll, ch...`
- Defined: `shellcodeloader.c:144`

### HashStringFowlerNollVoVariant1aA `ULONG HashStringFowlerNollVoVariant1aA(LPCSTR String)`
- Defined: `shellcodeloader.c:185`
- Doc: ================================ HASHING FNV-1a ================================

### HashStringFowlerNollVoVariant1aW `ULONG HashStringFowlerNollVoVariant1aW(LPCWSTR String)`
- Defined: `shellcodeloader.c:193`

### _GetModuleHandle `HMODULE _GetModuleHandle(ULONG dllHash)`
- Defined: `shellcodeloader.c:206`
- Doc: ================================ RESOLUCIÓN MANUAL DE MÓDULOS Y FUNCIONES ================================

### _GetProcAddress `FARPROC _GetProcAddress(HMODULE dllBase, ULONG funcHash)`
- Defined: `shellcodeloader.c:222`

### GetData `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...`
- Defined: `shellcodeloader.c:268`
- Doc: define WINHTTP_ACCESS_TYPE_DEFAULT_PROXY 0 define WINHTTP_NO_PROXY_NAME NULL define WINHTTP_NO_PROXY_BYPASS NULL define 

### findMemoryHole `UINT_PTR findMemoryHole(HANDLE proc, UINT_PTR exportAddr, SIZE_T size)`
- Defined: `shellcodeloader.c:392`
- Doc: ================================ BÚSQUEDA DE MEMORY HOLE ================================

### go `void go(char *args, int alen)`
- Defined: `shellcodeloader.c:419`
- Doc: ================================ FUNCIÓN PRINCIPAL ================================

## sudo.c

### my_stricmp `static int my_stricmp(const char* s1, const char* s2)`
- Defined: `sudo.c:45`

### go `void go(char *args, int alen)`
- Defined: `sudo.c:58`

### my_stricmp `static int my_stricmp(const char* s1, const char* s2)`
- Defined: `sudo.c:277`

### go `void go(char *args, int alen)`
- Defined: `sudo.c:290`
