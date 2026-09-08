# API

## getsystem.c

### my_stricmp (function) `static int my_stricmp(const char* s1, const char* s2)`
- Defined: `getsystem.c:43`
- Depends on: `beacon.h`

### go (function) `void go(char *args, int alen)`
- Defined: `getsystem.c:56`
- Depends on: `beacon.h`

### BeaconPrintf (function) `BeaconPrintf(CALLBACK_OUTPUT, "[GETSYSTEM][*] Iniciando escalada a SYSTEM...\n");`
- Defined: `getsystem.c:58`
- Depends on: `beacon.h`

### HANDLE (function) `typedef HANDLE (WINAPI *pCreateToolhelp32Snapshot_t)(DWORD, DWORD);`
- Defined: `getsystem.c:78`
- Doc: Resolver APIs de Toolhelp desde kernel32.dll
- Depends on: `beacon.h`

### BOOL (function) `typedef BOOL (WINAPI *pProcess32First_t)(HANDLE, LPPROCESSENTRY32);`
- Defined: `getsystem.c:79`
- Depends on: `beacon.h`

### PUCHAR (function) `typedef PUCHAR (WINAPI *pGetSidSubAuthorityCount_t)(PSID);`
- Defined: `getsystem.c:85`
- Depends on: `beacon.h`

### LPVOID (function) `typedef LPVOID (WINAPI *pVirtualAlloc_t)(LPVOID, SIZE_T, DWORD, DWORD);`
- Defined: `getsystem.c:87`
- Depends on: `beacon.h`

### pCloseHandle (function) `pCloseHandle(hSnap);`
- Defined: `getsystem.c:130`
- Depends on: `beacon.h`

### pGetTokenInformation (function) `pGetTokenInformation(hPrimaryToken, TokenUser, NULL, 0, &dwSize);`
- Defined: `getsystem.c:164`
- Depends on: `beacon.h`

### pVirtualFree (function) `pVirtualFree(pBuf, 0, MEM_RELEASE);`
- Defined: `getsystem.c:179`
- Depends on: `beacon.h`

## loader.c

### my_stricmp (function) `static int my_stricmp(const char *s1, const char *s2)`
- Defined: `loader.c:92`
- Doc: ================================ FUNCIONES AUXILIARES ================================
- Depends on: `beacon.h`

### my_memcpy (function) `static void* my_memcpy(void* dst, const void* src, size_t len)`
- Defined: `loader.c:104`
- Depends on: `beacon.h`

### my_strcpy (function) `static void my_strcpy(char* dst, const char* src)`
- Defined: `loader.c:111`
- Depends on: `beacon.h`

### my_atoi (function) `static int my_atoi(const char* str)`
- Defined: `loader.c:117`
- Depends on: `beacon.h`

### ParseArgs (function) `static void ParseArgs(const char* args, int alen,
                      char* host, int* port, ch...`
- Defined: `loader.c:126`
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
- Defined: `loader.c:176`
- Depends on: `beacon.h`

### hook__getmainargs (function) `int hook__getmainargs(int* _Argc, char*** _Argv, char*** _Env, int _useless_, void* _useless)`
- Defined: `loader.c:182`
- Depends on: `beacon.h`

### hookexit (function) `int __cdecl hookexit(int status)`
- Defined: `loader.c:188`
- Depends on: `beacon.h`

### hookExitProcess (function) `void __stdcall hookExitProcess(UINT statuscode)`
- Defined: `loader.c:199`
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
- Defined: `loader.c:315`
- Depends on: `beacon.h`

### RepairIAT (function) `BOOL RepairIAT(PVOID modulePtr)`
- Defined: `loader.c:325`
- Depends on: `beacon.h`

### my_stricmp (function) `my_stricmp(func_name, "exit") == 0 ||
                    my_stricmp(func_name, "_Exit") == 0 ||
...`
- Defined: `loader.c:383`
- Depends on: `beacon.h`

### RunPE (function) `DWORD WINAPI RunPE(LPVOID lpParameter)`
- Defined: `loader.c:403`
- Depends on: `beacon.h`

### PELoader (function) `void PELoader(char* data, DWORD datasize)`
- Defined: `loader.c:409`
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

### BeaconPrintf (function) `BeaconPrintf(CALLBACK_OUTPUT, "[ParseArgs] raw=%s\n", buf);`
- Defined: `loader.c:134`
- Depends on: `beacon.h`

### void (function) `typedef void (WINAPI *pExitThread)(DWORD);`
- Defined: `loader.c:194`
- Depends on: `beacon.h`

### int (function) `typedef int (WINAPI *pMultiByteToWideChar)(UINT, DWORD, LPCSTR, int, LPWSTR, int);`
- Defined: `loader.c:213`
- Depends on: `beacon.h`

### HLOCAL (function) `typedef HLOCAL (WINAPI *pLocalAlloc)(UINT, SIZE_T);`
- Defined: `loader.c:215`
- Depends on: `beacon.h`

### LPVOID (function) `typedef LPVOID (WINAPI *pVirtualAlloc)(LPVOID, SIZE_T, DWORD, DWORD);`
- Defined: `loader.c:227`
- Doc: Resolver VirtualAlloc/Free
- Depends on: `beacon.h`

### BOOL (function) `typedef BOOL (WINAPI *pVirtualFree)(LPVOID, SIZE_T, DWORD);`
- Defined: `loader.c:228`
- Depends on: `beacon.h`

### pVirtualFree_fn (function) `pVirtualFree_fn(sz_masqCmd_Widh, 0, MEM_RELEASE);`
- Defined: `loader.c:240`
- Depends on: `beacon.h`

### pLocalFree_fn (function) `pLocalFree_fn(poi_masqArgvW);`
- Defined: `loader.c:269`
- Depends on: `beacon.h`

### entryPoint (function) `entryPoint();`
- Defined: `loader.c:406`
- Depends on: `beacon.h`

### NTSTATUS (function) `typedef NTSTATUS (NTAPI *NtUnmapViewOfSection_t)(HANDLE, PVOID);`
- Defined: `loader.c:429`
- Depends on: `beacon.h`

### NtUnmapViewOfSection (function) `NtUnmapViewOfSection(NtCurrentProcess(), preferAddr);`
- Defined: `loader.c:432`
- Depends on: `beacon.h`

### HANDLE (function) `typedef HANDLE (WINAPI *pCreateThread)(LPSECURITY_ATTRIBUTES, SIZE_T, LPTHREAD_START_ROUTINE, LPVOID, DWORD, LPDWORD);`
- Defined: `loader.c:439`
- Depends on: `beacon.h`

### DWORD (function) `typedef DWORD (WINAPI *pWaitForSingleObject)(HANDLE, DWORD);`
- Defined: `loader.c:440`
- Depends on: `beacon.h`

### pWaitForSingleObject_fn (function) `pWaitForSingleObject_fn(hThread, INFINITE);`
- Defined: `loader.c:496`
- Depends on: `beacon.h`

### pCloseHandle_fn (function) `pCloseHandle_fn(hThread);`
- Defined: `loader.c:497`
- Depends on: `beacon.h`

### ep (function) `ep();`
- Defined: `loader.c:501`
- Depends on: `beacon.h`

### HINTERNET (function) `typedef HINTERNET (WINAPI *pWinHttpOpen)(LPCWSTR, DWORD, LPCWSTR, LPCWSTR, DWORD);`
- Defined: `loader.c:534`
- Doc: Resolver todas las funciones
- Depends on: `beacon.h`

### pWinHttpCloseHandle_fn (function) `pWinHttpCloseHandle_fn(hSession);`
- Defined: `loader.c:591`
- Depends on: `beacon.h`

### pFreeLibrary_fn (function) `pFreeLibrary_fn(hWinHttp);`
- Defined: `loader.c:691`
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

### printf (function) `printf("[*] APC-based injection attempt for PID %d\n", target_pid);`
- Defined: `loader2.c:139`
- Doc: LIMITATION ACKNOWLEDGMENT: This is NOT truly "threadless" APC injection requires target threads to be in alertable state

### fprintf (function) `fprintf(stderr, "[!] Failed to open process PID %d (error: %lu)\n", target_pid, GetLastError());`
- Defined: `loader2.c:147`

### CloseHandle (function) `CloseHandle(target_process);`
- Defined: `loader2.c:154`

### VirtualFreeEx (function) `VirtualFreeEx(target_process, remote_shellcode, 0, MEM_RELEASE);`
- Defined: `loader2.c:195`

### strcat (function) `strcat(dll_path, "\\malicious_com_trigger.dll");`
- Defined: `loader2.c:242`

### RegSetValueExA (function) `RegSetValueExA(clsid_key, NULL, 0, REG_SZ, (BYTE*)"Microsoft Windows Media Player Plugin", 35);`
- Defined: `loader2.c:252`
- Doc: Set description that sounds legitimate

### RegCloseKey (function) `RegCloseKey(clsid_key);`
- Defined: `loader2.c:257`

### WriteFile (function) `WriteFile(trigger_file, trigger_msg, strlen(trigger_msg), &bytes_written, NULL);`
- Defined: `loader2.c:291`

### strcpy (function) `strcpy(g_com_state->RegistryPath, REGISTRY_KEY_SOFTWARE_CLASSES "CLSID\\" MALICIOUS_CLSID);`
- Defined: `loader2.c:307`

### ExitProcess (function) `ExitProcess(0xC0000025);`
- Defined: `loader2.c:365`

### memcpy (function) `memcpy(g_enhanced_amsi_bytes, (BYTE*)amsi_scan_buffer, 16);`
- Defined: `loader2.c:394`

### VirtualProtect (function) `VirtualProtect(amsi_scan_buffer, 16, old_protection, &old_protection);`
- Defined: `loader2.c:409`

### FreeLibrary (function) `FreeLibrary(amsi_dll);`
- Defined: `loader2.c:410`

### free (function) `free(xor_key);`
- Defined: `loader2.c:466`
- Doc: Cleanup on failure

### VirtualFree (function) `VirtualFree(base_address, 0, MEM_RELEASE);`
- Defined: `loader2.c:467`

### FreeConsole (function) `FreeConsole();`
- Defined: `loader2.c:486`

### Sleep (function) `Sleep(3000);`
- Defined: `loader2.c:590`

### RemoveVectoredExceptionHandler (function) `RemoveVectoredExceptionHandler(g_enhanced_veh_handler);`
- Defined: `loader2.c:598`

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
- Defined: `loader_fluc.c:136`
- Depends on: `beacon.h`

### HookedSleep (function) `static void WINAPI HookedSleep(DWORD ms)`
- Defined: `loader_fluc.c:143`
- Depends on: `beacon.h`

### GetNTHeaders (function) `char* GetNTHeaders(char* pe_buffer)`
- Defined: `loader_fluc.c:173`
- Doc: ================================ PE LOADER (YA LO TENÍAS) ================================
- Depends on: `beacon.h`

### GetPEDirectory (function) `IMAGE_DATA_DIRECTORY* GetPEDirectory(PVOID pe_buffer, size_t dir_id)`
- Defined: `loader_fluc.c:183`
- Depends on: `beacon.h`

### RepairIAT (function) `BOOL RepairIAT(PVOID modulePtr)`
- Defined: `loader_fluc.c:192`
- Depends on: `beacon.h`

### RunPE (function) `DWORD WINAPI RunPE(LPVOID lpParameter)`
- Defined: `loader_fluc.c:242`
- Depends on: `beacon.h`

### PELoader (function) `void PELoader(char* data, DWORD datasize)`
- Defined: `loader_fluc.c:248`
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

### BeaconPrintf (function) `BeaconPrintf(CALLBACK_OUTPUT, "[VEH] AV en .text – descifrando y restaurando RX\n");`
- Defined: `loader_fluc.c:105`
- Depends on: `beacon.h`

### LONG (function) `typedef LONG (NTAPI *pNtFlush)(HANDLE, PVOID, ULONG);`
- Defined: `loader_fluc.c:129`
- Depends on: `beacon.h`

### entryPoint (function) `entryPoint();`
- Defined: `loader_fluc.c:245`
- Depends on: `beacon.h`

### LPVOID (function) `typedef LPVOID (WINAPI *pVirtualAlloc_t)(LPVOID, SIZE_T, DWORD, DWORD);`
- Defined: `loader_fluc.c:256`
- Depends on: `beacon.h`

### BOOL (function) `typedef BOOL (WINAPI *pVirtualFree_t)(LPVOID, SIZE_T, DWORD);`
- Defined: `loader_fluc.c:257`
- Depends on: `beacon.h`

### HANDLE (function) `typedef HANDLE (WINAPI *pCreateThread_t)(LPSECURITY_ATTRIBUTES, SIZE_T, LPTHREAD_START_ROUTINE, LPVOID, DWORD, LPDWORD);`
- Defined: `loader_fluc.c:258`
- Depends on: `beacon.h`

### DWORD (function) `typedef DWORD (WINAPI *pWaitForSingleObject_t)(HANDLE, DWORD);`
- Defined: `loader_fluc.c:259`
- Depends on: `beacon.h`

### NTSTATUS (function) `typedef NTSTATUS (*NtUnmapViewOfSection_t)(HANDLE, PVOID);`
- Defined: `loader_fluc.c:279`
- Depends on: `beacon.h`

### pVirtualFree_fn (function) `pVirtualFree_fn(pImageBase, 0, MEM_RELEASE);`
- Defined: `loader_fluc.c:300`
- Depends on: `beacon.h`

### pWaitForSingleObject_fn (function) `pWaitForSingleObject_fn(hThread, INFINITE);`
- Defined: `loader_fluc.c:350`
- Depends on: `beacon.h`

### pCloseHandle_fn (function) `pCloseHandle_fn(hThread);`
- Defined: `loader_fluc.c:351`
- Depends on: `beacon.h`

### ep (function) `ep();`
- Defined: `loader_fluc.c:354`
- Depends on: `beacon.h`

### HINTERNET (function) `typedef HINTERNET (*pWinHttpOpen)(LPCWSTR, DWORD, LPCWSTR, LPCWSTR, DWORD);`
- Defined: `loader_fluc.c:418`
- Depends on: `beacon.h`

### pWinHttpCloseHandle_fn (function) `cleanup: pWinHttpCloseHandle_fn(hRequest);`
- Defined: `loader_fluc.c:477`
- Depends on: `beacon.h`

### int (function) `typedef int (WINAPI *pMultiByteToWideChar)(UINT, DWORD, LPCSTR, int, LPWSTR, int);`
- Defined: `loader_fluc.c:540`
- Depends on: `beacon.h`

### pMultiByteToWideChar_fn (function) `pMultiByteToWideChar_fn(CP_UTF8, 0, host, -1, whost, len);`
- Defined: `loader_fluc.c:558`
- Depends on: `beacon.h`

## shellcodeloader.c

### my_memcpy (function) `static void* my_memcpy(void* dst, const void* src, size_t len)`
- Defined: `shellcodeloader.c:123`
- Doc: ================================ FUNCIONES AUXILIARES ================================
- Depends on: `beacon.h`

### my_strlen (function) `static int my_strlen(const char* str)`
- Defined: `shellcodeloader.c:129`
- Depends on: `beacon.h`

### my_atoi (function) `static int my_atoi(const char* str)`
- Defined: `shellcodeloader.c:135`
- Depends on: `beacon.h`

### ParseArgs (function) `static void ParseArgs(const char* args, int alen,
                      DWORD* pid, char* dll, ch...`
- Defined: `shellcodeloader.c:144`
- Depends on: `beacon.h`

### HashStringFowlerNollVoVariant1aA (function) `ULONG HashStringFowlerNollVoVariant1aA(LPCSTR String)`
- Defined: `shellcodeloader.c:185`
- Doc: ================================ HASHING FNV-1a ================================
- Depends on: `beacon.h`

### HashStringFowlerNollVoVariant1aW (function) `ULONG HashStringFowlerNollVoVariant1aW(LPCWSTR String)`
- Defined: `shellcodeloader.c:193`
- Depends on: `beacon.h`

### _GetModuleHandle (function) `HMODULE _GetModuleHandle(ULONG dllHash)`
- Defined: `shellcodeloader.c:206`
- Doc: ================================ RESOLUCIÓN MANUAL DE MÓDULOS Y FUNCIONES ================================
- Depends on: `beacon.h`

### _GetProcAddress (function) `FARPROC _GetProcAddress(HMODULE dllBase, ULONG funcHash)`
- Defined: `shellcodeloader.c:222`
- Depends on: `beacon.h`

### GetData (function) `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...`
- Defined: `shellcodeloader.c:268`
- Doc: define WINHTTP_ACCESS_TYPE_DEFAULT_PROXY 0 define WINHTTP_NO_PROXY_NAME NULL define WINHTTP_NO_PROXY_BYPASS NULL define 
- Depends on: `beacon.h`

### findMemoryHole (function) `UINT_PTR findMemoryHole(HANDLE proc, UINT_PTR exportAddr, SIZE_T size)`
- Defined: `shellcodeloader.c:392`
- Doc: ================================ BÚSQUEDA DE MEMORY HOLE ================================
- Depends on: `beacon.h`

### go (function) `void go(char *args, int alen)`
- Defined: `shellcodeloader.c:419`
- Doc: ================================ FUNCIÓN PRINCIPAL ================================
- Depends on: `beacon.h`

### NTSTATUS (function) `typedef NTSTATUS (NTAPI* typeNtOpenProcess)(PHANDLE, ACCESS_MASK, POBJECT_ATTRIBUTES, PCLIENT_ID);`
- Defined: `shellcodeloader.c:246`
- Doc: ================================ TIPOS DE NTAPI ================================
- Depends on: `beacon.h`

### BeaconPrintf (function) `BeaconPrintf(CALLBACK_ERROR, "[-] GetData: __imp_LoadLibraryA o __imp_GetProcAddress es NULL\n");`
- Defined: `shellcodeloader.c:281`
- Depends on: `beacon.h`

### HINTERNET (function) `typedef HINTERNET (WINAPI *pWinHttpOpen)(LPCWSTR, DWORD, LPCWSTR, LPCWSTR, DWORD);`
- Defined: `shellcodeloader.c:289`
- Depends on: `beacon.h`

### BOOL (function) `typedef BOOL (WINAPI *pWinHttpSendRequest)(HINTERNET, LPCWSTR, DWORD, LPVOID, DWORD, DWORD, DWORD_PTR);`
- Defined: `shellcodeloader.c:293`
- Depends on: `beacon.h`

### pWinHttpCloseHandle_fn (function) `pWinHttpCloseHandle_fn(hRequest);`
- Defined: `shellcodeloader.c:324`
- Depends on: `beacon.h`

### pVirtualFree_fn (function) `pVirtualFree_fn(pszOutBuffer, 0, MEM_RELEASE);`
- Defined: `shellcodeloader.c:340`
- Depends on: `beacon.h`

### int (function) `typedef int (WINAPI *pMultiByteToWideChar)(UINT, DWORD, LPCSTR, int, LPWSTR, int);`
- Defined: `shellcodeloader.c:443`
- Depends on: `beacon.h`

### LPVOID (function) `typedef LPVOID (WINAPI *pVirtualAlloc_t)(LPVOID, SIZE_T, DWORD, DWORD);`
- Defined: `shellcodeloader.c:445`
- Depends on: `beacon.h`

### InitializeObjectAttributes (function) `InitializeObjectAttributes(&ObjectAttributes, NULL, 0, NULL, NULL);`
- Defined: `shellcodeloader.c:509`
- Depends on: `beacon.h`

## sudo.c

### my_stricmp (function) `static int my_stricmp(const char* s1, const char* s2)`
- Defined: `sudo.c:45`
- Depends on: `beacon.h`

### go (function) `void go(char *args, int alen)`
- Defined: `sudo.c:58`
- Depends on: `beacon.h`

### my_stricmp (function) `static int my_stricmp(const char* s1, const char* s2)`
- Defined: `sudo.c:277`
- Depends on: `beacon.h`

### go (function) `void go(char *args, int alen)`
- Defined: `sudo.c:290`
- Depends on: `beacon.h`

### BeaconPrintf (function) `BeaconPrintf(CALLBACK_OUTPUT, "[SUDO][*] Iniciando escalada a SYSTEM mediante impersonación...\n");`
- Defined: `sudo.c:60`
- Depends on: `beacon.h`

### BOOL (function) `typedef BOOL (WINAPI *pOpenProcessToken_t)(HANDLE, DWORD, PHANDLE);`
- Defined: `sudo.c:80`
- Doc: Resolver APIs necesarias desde advapi32.dll
- Depends on: `beacon.h`

### PUCHAR (function) `typedef PUCHAR (WINAPI *pGetSidSubAuthorityCount_t)(PSID);`
- Defined: `sudo.c:83`
- Depends on: `beacon.h`

### pCloseHandle (function) `pCloseHandle((HANDLE)hAdvapi32);`
- Defined: `sudo.c:93`
- Depends on: `beacon.h`

### HANDLE (function) `typedef HANDLE (WINAPI *pCreateToolhelp32Snapshot_t)(DWORD, DWORD);`
- Defined: `sudo.c:104`
- Depends on: `beacon.h`

### LPVOID (function) `typedef LPVOID (WINAPI *pVirtualAlloc_t)(LPVOID, SIZE_T, DWORD, DWORD);`
- Defined: `sudo.c:109`
- Depends on: `beacon.h`

### pGetTokenInformation (function) `pGetTokenInformation(hPrimaryToken, TokenUser, NULL, 0, &dwSize);`
- Defined: `sudo.c:187`
- Depends on: `beacon.h`

### pVirtualFree (function) `pVirtualFree(pBuf, 0, MEM_RELEASE);`
- Defined: `sudo.c:206`
- Depends on: `beacon.h`
