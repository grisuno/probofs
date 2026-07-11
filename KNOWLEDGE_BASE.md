# Polyglot Codebase Knowledge Graph

> Generated offline by **readmenator**. Supports C, C++, Python, Go, Rust, JS/TS, Java, C#, Shell, PHP, Dart, GDScript, Nim, ASM.
> No LLMs. No tokens. Pure static analysis.

**Total Files Parsed:** 8 | **Total Symbols Extracted:** 131 | **Total Imports:** 20

## Structural Knowledge Map
```mermaid
graph TD
    classDef mod fill:#1e1e1e,stroke:#ff6666,stroke-width:2px,color:#fff;
    classDef cls fill:#2d2d2d,stroke:#4ec9b0,stroke-width:2px,color:#fff;
    classDef fn fill:#333,stroke:#dcdcaa,stroke-width:1px,color:#dcdcaa;
    classDef ext fill:#111,stroke:#666,stroke-dasharray: 5 5,color:#aaa;
    loader2_c["loader2.c (c)"]
    class loader2_c mod;
    loader2_c_IsMemoryReadableSafe["IsMemoryReadableSafe"]
    class loader2_c_IsMemoryReadableSafe fn;
    loader2_c --> loader2_c_IsMemoryReadableSafe
    loader2_c_CorrectedAPCBasedInjection["CorrectedAPCBasedInjection"]
    class loader2_c_CorrectedAPCBasedInjection fn;
    loader2_c --> loader2_c_CorrectedAPCBasedInjection
    loader2_c_FunctionalCOMHijack["FunctionalCOMHijack"]
    class loader2_c_FunctionalCOMHijack fn;
    loader2_c --> loader2_c_FunctionalCOMHijack
    loader2_c_EnhancedVectoredExceptionHandler["EnhancedVectoredExceptionHandler"]
    class loader2_c_EnhancedVectoredExceptionHandler fn;
    loader2_c --> loader2_c_EnhancedVectoredExceptionHandler
    loader2_c_EnhancedAMSIBypass["EnhancedAMSIBypass"]
    class loader2_c_EnhancedAMSIBypass fn;
    loader2_c --> loader2_c_EnhancedAMSIBypass
    sudo_c["sudo.c (c)"]
    class sudo_c mod;
    sudo_c_tagPROCESSENTRY32["tagPROCESSENTRY32"]
    class sudo_c_tagPROCESSENTRY32 cls;
    sudo_c --> sudo_c_tagPROCESSENTRY32
    sudo_c_tagPROCESSENTRY32["tagPROCESSENTRY32"]
    class sudo_c_tagPROCESSENTRY32 cls;
    sudo_c --> sudo_c_tagPROCESSENTRY32
    sudo_c_my_stricmp["my_stricmp"]
    class sudo_c_my_stricmp fn;
    sudo_c --> sudo_c_my_stricmp
    sudo_c_go["go"]
    class sudo_c_go fn;
    sudo_c --> sudo_c_go
    sudo_c_my_stricmp["my_stricmp"]
    class sudo_c_my_stricmp fn;
    sudo_c --> sudo_c_my_stricmp
    loader_c["loader.c (c)"]
    class loader_c mod;
    loader_c__BASE_RELOCATION_ENTRY["_BASE_RELOCATION_ENTRY"]
    class loader_c__BASE_RELOCATION_ENTRY cls;
    loader_c --> loader_c__BASE_RELOCATION_ENTRY
    loader_c__MODULEINFO["_MODULEINFO"]
    class loader_c__MODULEINFO cls;
    loader_c --> loader_c__MODULEINFO
    loader_c_my_stricmp["my_stricmp"]
    class loader_c_my_stricmp fn;
    loader_c --> loader_c_my_stricmp
    loader_c_my_memcpy["my_memcpy"]
    class loader_c_my_memcpy fn;
    loader_c --> loader_c_my_memcpy
    loader_c_my_strcpy["my_strcpy"]
    class loader_c_my_strcpy fn;
    loader_c --> loader_c_my_strcpy
    loader_fluc_c["loader_fluc.c (c)"]
    class loader_fluc_c mod;
    loader_fluc_c__MODULEINFO["_MODULEINFO"]
    class loader_fluc_c__MODULEINFO cls;
    loader_fluc_c --> loader_fluc_c__MODULEINFO
    loader_fluc_c_my_memcpy["my_memcpy"]
    class loader_fluc_c_my_memcpy fn;
    loader_fluc_c --> loader_fluc_c_my_memcpy
    loader_fluc_c_my_stricmp["my_stricmp"]
    class loader_fluc_c_my_stricmp fn;
    loader_fluc_c --> loader_fluc_c_my_stricmp
    loader_fluc_c_VEH["VEH"]
    class loader_fluc_c_VEH fn;
    loader_fluc_c --> loader_fluc_c_VEH
    loader_fluc_c_InstallHook["InstallHook"]
    class loader_fluc_c_InstallHook fn;
    loader_fluc_c --> loader_fluc_c_InstallHook
    shellcodeloader_c["shellcodeloader.c (c)"]
    class shellcodeloader_c mod;
    shellcodeloader_c__CLIENT_ID["_CLIENT_ID"]
    class shellcodeloader_c__CLIENT_ID cls;
    shellcodeloader_c --> shellcodeloader_c__CLIENT_ID
    shellcodeloader_c__UNICODE_STRING["_UNICODE_STRING"]
    class shellcodeloader_c__UNICODE_STRING cls;
    shellcodeloader_c --> shellcodeloader_c__UNICODE_STRING
    shellcodeloader_c__OBJECT_ATTRIBUTES["_OBJECT_ATTRIBUTES"]
    class shellcodeloader_c__OBJECT_ATTRIBUTES cls;
    shellcodeloader_c --> shellcodeloader_c__OBJECT_ATTRIBUTES
    shellcodeloader_c__PEB_LDR_DATA["_PEB_LDR_DATA"]
    class shellcodeloader_c__PEB_LDR_DATA cls;
    shellcodeloader_c --> shellcodeloader_c__PEB_LDR_DATA
    shellcodeloader_c__LDR_MODULE["_LDR_MODULE"]
    class shellcodeloader_c__LDR_MODULE cls;
    shellcodeloader_c --> shellcodeloader_c__LDR_MODULE
    getsystem_c["getsystem.c (c)"]
    class getsystem_c mod;
    getsystem_c_tagPROCESSENTRY32["tagPROCESSENTRY32"]
    class getsystem_c_tagPROCESSENTRY32 cls;
    getsystem_c --> getsystem_c_tagPROCESSENTRY32
    getsystem_c_my_stricmp["my_stricmp"]
    class getsystem_c_my_stricmp fn;
    getsystem_c --> getsystem_c_my_stricmp
    getsystem_c_go["go"]
    class getsystem_c_go fn;
    getsystem_c --> getsystem_c_go
    getsystem_c_WIN32_LEAN_AND_MEAN["WIN32_LEAN_AND_MEAN"]
    class getsystem_c_WIN32_LEAN_AND_MEAN fn;
    getsystem_c --> getsystem_c_WIN32_LEAN_AND_MEAN
    getsystem_c_TH32CS_SNAPPROCESS["TH32CS_SNAPPROCESS"]
    class getsystem_c_TH32CS_SNAPPROCESS fn;
    getsystem_c --> getsystem_c_TH32CS_SNAPPROCESS
    beacon_h["beacon.h (h)"]
    class beacon_h mod;
    beacon_h_BEACON_H["BEACON_H"]
    class beacon_h_BEACON_H fn;
    beacon_h --> beacon_h_BEACON_H
    beacon_h_CALLBACK_OUTPUT["CALLBACK_OUTPUT"]
    class beacon_h_CALLBACK_OUTPUT fn;
    beacon_h --> beacon_h_CALLBACK_OUTPUT
    beacon_h_CALLBACK_ERROR["CALLBACK_ERROR"]
    class beacon_h_CALLBACK_ERROR fn;
    beacon_h --> beacon_h_CALLBACK_ERROR
    build_sh["build.sh (sh)"]
    class build_sh mod;
    ext_windows_h["windows.h"]
    class ext_windows_h ext;
    beacon_h -.->|imports| ext_windows_h
    getsystem_c -.->|imports| ext_windows_h
    ext_beacon_h["beacon.h"]
    class ext_beacon_h ext;
    getsystem_c -.->|imports| ext_beacon_h
    loader_c -.->|imports| ext_windows_h
    loader_c -.->|imports| ext_beacon_h
    loader2_c -.->|imports| ext_windows_h
    ext_wininet_h["wininet.h"]
    class ext_wininet_h ext;
    loader2_c -.->|imports| ext_wininet_h
    ext_stdio_h["stdio.h"]
    class ext_stdio_h ext;
    loader2_c -.->|imports| ext_stdio_h
    ext_stdlib_h["stdlib.h"]
    class ext_stdlib_h ext;
    loader2_c -.->|imports| ext_stdlib_h
    ext_string_h["string.h"]
    class ext_string_h ext;
    loader2_c -.->|imports| ext_string_h
    ext_process_h["process.h"]
    class ext_process_h ext;
    loader2_c -.->|imports| ext_process_h
    ext_tlhelp32_h["tlhelp32.h"]
    class ext_tlhelp32_h ext;
    loader2_c -.->|imports| ext_tlhelp32_h
    loader_fluc_c -.->|imports| ext_windows_h
    loader_fluc_c -.->|imports| ext_beacon_h
    shellcodeloader_c -.->|imports| ext_windows_h
    shellcodeloader_c -.->|imports| ext_beacon_h
    sudo_c -.->|imports| ext_windows_h
    sudo_c -.->|imports| ext_beacon_h
    sudo_c -.->|imports| ext_windows_h
    sudo_c -.->|imports| ext_beacon_h
```

---

## Architecture Reference

### C (6 files)

#### `getsystem.c`
**Path:** `getsystem.c`

**Functions:**
- `my_stricmp` (line 43)
- `go` (line 56)

**Macros:**
- `WIN32_LEAN_AND_MEAN` (line 20)
- `TH32CS_SNAPPROCESS` (line 28)

**Structs:**
- `tagPROCESSENTRY32` (line 31) - *define TH32CS_SNAPPROCESS 0x00000002*

#### `loader.c`
**Path:** `loader.c`

**Functions:**
- `my_stricmp` (line 92) - *================================ FUNCIONES AUXILIARES ================================*
- `my_memcpy` (line 104)
- `my_strcpy` (line 111)
- `my_atoi` (line 117)
- `ParseArgs` (line 126)
- `hookGetCommandLineW` (line 171) - *================================ HOOKS ================================*
- `hookGetCommandLineA` (line 172)
- `hook__p___argv` (line 173)
- `hook__p___wargv` (line 174)
- `hook__p___argc` (line 175)
- `hook__wgetmainargs` (line 176)
- `hook__getmainargs` (line 182)
- `hookexit` (line 188)
- `hookExitProcess` (line 199)
- `masqueradeCmdline` (line 207) - *================================ MASCARADA ================================*
- `GetNTHeaders` (line 304) - *================================ PE UTILS (SIN CAMBIOS NECESARIOS) ================================*
- `GetPEDirectory` (line 315)
- `RepairIAT` (line 325)
- `my_stricmp` (line 383)
- `RunPE` (line 403)
- `PELoader` (line 409)
- `GetData` (line 508) - *================================ DESCARGA ================================*
- `DecryptAES` (line 701) - *================================ AES DECRYPT ================================*
- `go` (line 770) - *================================ FUNCIÓN PRINCIPAL BOF ================================*

**Macros:**
- `WIN32_LEAN_AND_MEAN` (line 20)
- `NT_SUCCESS` (line 47)
- `NtCurrentProcess` (line 49)
- `PROV_RSA_AES` (line 64)
- `CRYPT_VERIFYCONTEXT` (line 66)
- `CALG_SHA_256` (line 67)
- `CALG_AES_256` (line 68)
- `WINHTTP_ACCESS_TYPE_DEFAULT_PROXY` (line 69)
- `WINHTTP_NO_PROXY_NAME` (line 71)
- `WINHTTP_NO_PROXY_BYPASS` (line 72)
- `WINHTTP_NO_REFERER` (line 73)
- `WINHTTP_DEFAULT_ACCEPT_TYPES` (line 74)
- `WINHTTP_NO_ADDITIONAL_HEADERS` (line 75)
- `WINHTTP_NO_REQUEST_DATA` (line 76)

**Structs:**
- `_BASE_RELOCATION_ENTRY` (line 40)
- `_MODULEINFO` (line 52) - *ifndef NT_SUCCESS define NT_SUCCESS(Status) ((NTSTATUS)(Status) >= 0) endif define NtCurrentProcess() ((HANDLE)(LONG_PTR)-1)*

#### `loader2.c`
**Path:** `loader2.c`

**Functions:**
- `IsMemoryReadableSafe` (line 93) - *=============== SAFE MEMORY VALIDATION ===============*
- `CorrectedAPCBasedInjection` (line 128) - *=============== CORRECTED APC-BASED INJECTION (NOT TRULY THREADLESS) ===============*
- `FunctionalCOMHijack` (line 226) - *=============== FUNCTIONAL COM HIJACKING WITH TRIGGER ===============*
- `EnhancedVectoredExceptionHandler` (line 319) - *=============== ENHANCED VEH HANDLER WITH ANTI-DEBUGGING ===============*
- `EnhancedAMSIBypass` (line 379) - *=============== ENHANCED AMSI BYPASS ===============*
- `EnhancedMemoryFluctuationWithAdvancedVEH` (line 421) - *=============== ENHANCED MEMORY FLUCTUATION ===============*
- `main` (line 477) - *=============== MAIN APPLICATION - FULLY CORRECTED ===============*

**Macros:**
- `APC_TARGET_DLL` (line 25)
- `REMOTE_THREADLESS_PORT` (line 26)
- `TRIGGER_FILE` (line 27)
- `MALICIOUS_CLSID` (line 30)
- `MALICIOUS_INTERFACE_IID` (line 31)
- `REGISTRY_KEY_SOFTWARE_CLASSES` (line 32)
- `TRIGGER_CLASS` (line 33)
- `VEH_EXCEPTION_CODE` (line 36)
- `VEH_NONCONTINUABLE` (line 37)
- `VEH_SINGLE_STEP` (line 38)

#### `loader_fluc.c`
**Path:** `loader_fluc.c`

**Functions:**
- `my_memcpy` (line 92) - *================================ AUX CRT-FREE ================================*
- `my_stricmp` (line 93)
- `VEH` (line 98) - *================================ VEH ================================*
- `InstallHook` (line 122) - *================================ TRAMPOLÍN + HOOK SLEEP ================================*
- `RemoveHook` (line 136)
- `HookedSleep` (line 143)
- `GetNTHeaders` (line 173) - *================================ PE LOADER (YA LO TENÍAS) ================================*
- `GetPEDirectory` (line 183)
- `RepairIAT` (line 192)
- `RunPE` (line 242)
- `PELoader` (line 248)
- `DecryptAES` (line 361) - *================================ AES DECRYPT (YA LO TENÍAS) ================================*
- `GetData` (line 405) - *================================ DOWNLOAD (YA LO TENÍAS) ================================*
- `ParseArgs` (line 494) - *================================ PARSER ARGS ================================*
- `go` (line 523) - *================================ GO ================================*

**Macros:**
- `WIN32_LEAN_AND_MEAN` (line 1)
- `NT_SUCCESS` (line 37)
- `NtCurrentProcess` (line 39)
- `PROV_RSA_AES` (line 40)
- `CRYPT_VERIFYCONTEXT` (line 42)
- `CALG_SHA_256` (line 43)
- `CALG_AES_256` (line 44)
- `WINHTTP_ACCESS_TYPE_DEFAULT_PROXY` (line 45)
- `WINHTTP_NO_PROXY_NAME` (line 47)
- `WINHTTP_NO_PROXY_BYPASS` (line 48)
- `WINHTTP_NO_REFERER` (line 49)
- `WINHTTP_DEFAULT_ACCEPT_TYPES` (line 50)
- `WINHTTP_NO_ADDITIONAL_HEADERS` (line 51)
- `WINHTTP_NO_REQUEST_DATA` (line 52)

**Structs:**
- `_MODULEINFO` (line 36)

#### `shellcodeloader.c`
**Path:** `shellcodeloader.c`

**Functions:**
- `my_memcpy` (line 123) - *================================ FUNCIONES AUXILIARES ================================*
- `my_strlen` (line 129)
- `my_atoi` (line 135)
- `ParseArgs` (line 144)
- `HashStringFowlerNollVoVariant1aA` (line 185) - *================================ HASHING FNV-1a ================================*
- `HashStringFowlerNollVoVariant1aW` (line 193)
- `_GetModuleHandle` (line 206) - *================================ RESOLUCIÓN MANUAL DE MÓDULOS Y FUNCIONES ================================*
- `_GetProcAddress` (line 222)
- `GetData` (line 268) - *define WINHTTP_ACCESS_TYPE_DEFAULT_PROXY 0 define WINHTTP_NO_PROXY_NAME NULL define WINHTTP_NO_PROXY_BYPASS NULL define WINHTTP_NO_REFERER NULL def...*
- `findMemoryHole` (line 392) - *================================ BÚSQUEDA DE MEMORY HOLE ================================*
- `go` (line 419) - *================================ FUNCIÓN PRINCIPAL ================================*

**Macros:**
- `WIN32_LEAN_AND_MEAN` (line 33)
- `NT_SUCCESS` (line 48)
- `InitializeObjectAttributes` (line 70)
- `WINHTTP_ACCESS_TYPE_DEFAULT_PROXY` (line 261)
- `WINHTTP_NO_PROXY_NAME` (line 262)
- `WINHTTP_NO_PROXY_BYPASS` (line 263)
- `WINHTTP_NO_REFERER` (line 264)
- `WINHTTP_DEFAULT_ACCEPT_TYPES` (line 265)
- `WINHTTP_NO_ADDITIONAL_HEADERS` (line 266)
- `WINHTTP_NO_REQUEST_DATA` (line 267)

**Structs:**
- `_CLIENT_ID` (line 51) - *ifndef NT_SUCCESS define NT_SUCCESS(Status) ((NTSTATUS)(Status) >= 0) endif*
- `_UNICODE_STRING` (line 56)
- `_OBJECT_ATTRIBUTES` (line 62)
- `_PEB_LDR_DATA` (line 83) - *================================ ESTRUCTURAS DE PEB (para _GetModuleHandle) ================================*
- `_LDR_MODULE` (line 89)
- `_PEB` (line 105)

#### `sudo.c`
**Path:** `sudo.c`

**Functions:**
- `my_stricmp` (line 45)
- `go` (line 58)
- `my_stricmp` (line 277)
- `go` (line 290)

**Macros:**
- `WIN32_LEAN_AND_MEAN` (line 20)
- `TH32CS_SNAPPROCESS` (line 30)
- `TH32CS_SNAPPROCESS` (line 262)

**Structs:**
- `tagPROCESSENTRY32` (line 33) - *define TH32CS_SNAPPROCESS 0x00000002*
- `tagPROCESSENTRY32` (line 265) - *define TH32CS_SNAPPROCESS 0x00000002*

### H (1 files)

#### `beacon.h`
**Path:** `beacon.h`

**Macros:**
- `BEACON_H` (line 2)
- `CALLBACK_OUTPUT` (line 21)
- `CALLBACK_ERROR` (line 23)

### SH (1 files)

#### `build.sh`
**Path:** `build.sh`

*No symbols extracted*
