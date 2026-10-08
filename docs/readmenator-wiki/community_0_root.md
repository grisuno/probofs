# root

*Community 0 | 6 files | cohesion 1.00*

## Definition

This community groups 6 file(s) rooted at `root` with dominant language c (cohesion 1.00). Central symbols: `12`, `ALG_ID`, `BEACON_H`, `BOOL`, `CALG_AES_256`, `CALG_SHA_256`, `CALLBACK_ERROR`, `CALLBACK_OUTPUT`. Core file: `loader_fluc.c` (78 symbols).

## Files

| File | Language | Layer | Symbols | Doc |
|------|----------|-------|---------|-----|
| `beacon.h` | h | utility | 4 | no |
| `getsystem.c` | c | utility | 9 | no |
| `loader.c` | c | utility | 52 | no |
| `loader_fluc.c` | c | utility | 78 | yes |
| `shellcodeloader.c` | c | utility | 38 | no |
| `sudo.c` | c | utility | 21 | no |

## Key Symbols

- `BEACON_H` (macro, `beacon.h:2`) `#define BEACON_H`
- `datap` (struct, `beacon.h:6`)
- `CALLBACK_OUTPUT` (macro, `beacon.h:22`) `#define CALLBACK_OUTPUT`
- `CALLBACK_ERROR` (macro, `beacon.h:23`) `#define CALLBACK_ERROR`
- `WIN32_LEAN_AND_MEAN` (macro, `getsystem.c:20`) `#define WIN32_LEAN_AND_MEAN`
- `__imp_LoadLibraryA` (variable, `getsystem.c:25`) `extern PVOID __imp_LoadLibraryA;` - Solo símbolos que SÍ están en g_symbol_table estándar
- `__imp_GetProcAddress` (variable, `getsystem.c:26`) `extern PVOID __imp_GetProcAddress;`
- `__imp_CloseHandle` (variable, `getsystem.c:27`) `extern PVOID __imp_CloseHandle;`
- `TH32CS_SNAPPROCESS` (macro, `getsystem.c:29`) `#define TH32CS_SNAPPROCESS`
- `dwSize` (type_alias, `getsystem.c:30`) `typedef struct tagPROCESSENTRY32 { DWORD dwSize;` - define TH32CS_SNAPPROCESS 0x00000002
- `tagPROCESSENTRY32` (struct, `getsystem.c:31`)
- `my_stricmp` (function, `getsystem.c:44`) `static int my_stricmp(const char* s1, const char* s2)`
- `go` (function, `getsystem.c:57`) `void go(char *args, int alen)`
- `WIN32_LEAN_AND_MEAN` (macro, `loader.c:20`) `#define WIN32_LEAN_AND_MEAN`
- `__imp_LoadLibraryA` (variable, `loader.c:29`) `extern PVOID __imp_LoadLibraryA;` - You should have received a copy of the icense along with Black Basalt Beacon BOF LazyLoader.  If not
- `__imp_GetProcAddress` (variable, `loader.c:30`) `extern PVOID __imp_GetProcAddress;`
- `DATA` (struct, `loader.c:35`) - ================================ TIPOS MANUALES ================================
- `12` (type_alias, `loader.c:39`) `typedef struct _BASE_RELOCATION_ENTRY { WORD Offset : 12;`
- `_BASE_RELOCATION_ENTRY` (struct, `loader.c:40`)
- `NTSTATUS` (type_alias, `loader.c:44`) `typedef LONG NTSTATUS;`
- `NT_SUCCESS` (macro, `loader.c:47`) `#define NT_SUCCESS(Status)`
- `NtCurrentProcess` (macro, `loader.c:50`) `#define NtCurrentProcess()`
- `lpBaseOfDll` (type_alias, `loader.c:51`) `typedef struct _MODULEINFO { LPVOID lpBaseOfDll;` - define NtCurrentProcess() ((HANDLE)(LONG_PTR)-1)
- `_MODULEINFO` (struct, `loader.c:52`)
- `HCRYPTPROV` (type_alias, `loader.c:57`) `typedef ULONG_PTR HCRYPTPROV;`
- `HCRYPTHASH` (type_alias, `loader.c:59`) `typedef ULONG_PTR HCRYPTHASH;`
- `HCRYPTKEY` (type_alias, `loader.c:60`) `typedef ULONG_PTR HCRYPTKEY;`
- `HINTERNET` (type_alias, `loader.c:61`) `typedef void* HINTERNET;`
- `ALG_ID` (type_alias, `loader.c:62`) `typedef WORD ALG_ID;`
- `INTERNET_PORT` (type_alias, `loader.c:63`) `typedef WORD INTERNET_PORT;`

## Internal vs External Edges

- Internal resolved imports (EXTRACTED): 5
- Cross-boundary resolved imports (EXTRACTED): 0

## Connections

- [INFERRED] shares_context community 0 <-> 1 (strength 0.5): Inferred shared context (language c and layer utility) with no import path between community 0 (root) and community 1 (orphans).

## Risks

- No scoped security, taint, cycle, or layer risks.

## Open Questions

- Why do 5 file(s) lack file-level docs (e.g. `beacon.h`)? What purpose do they serve?
- What would break if the most connected file in root changed?
- Should root be split, given cohesion 1.00?

## Sources

- `beacon.h`
- `getsystem.c`
- `loader.c`
- `loader_fluc.c`
- `shellcodeloader.c`
- `sudo.c`
