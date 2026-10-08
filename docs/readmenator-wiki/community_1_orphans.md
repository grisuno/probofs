# orphans

*Community 1 | 2 files | cohesion 0.00*

## Definition

This community groups 2 file(s) rooted at `root` with dominant language sh (cohesion 0.00). Central symbols: `APC_TARGET_DLL`, `CorrectedAPCBasedInjection`, `EnhancedAMSIBypass`, `EnhancedMemoryFluctuationWithAdvancedVEH`, `EnhancedVectoredExceptionHandler`, `FunctionalCOMHijack`, `IsMemoryReadableSafe`, `MALICIOUS_CLSID`. Core file: `loader2.c` (17 symbols).

## Files

| File | Language | Layer | Symbols | Doc |
|------|----------|-------|---------|-----|
| `build.sh` | sh | utility | 0 | no |
| `loader2.c` | c | utility | 17 | no |

## Key Symbols

- `APC_TARGET_DLL` (macro, `loader2.c:25`) `#define APC_TARGET_DLL`
- `REMOTE_THREADLESS_PORT` (macro, `loader2.c:26`) `#define REMOTE_THREADLESS_PORT`
- `TRIGGER_FILE` (macro, `loader2.c:27`) `#define TRIGGER_FILE`
- `MALICIOUS_CLSID` (macro, `loader2.c:30`) `#define MALICIOUS_CLSID`
- `MALICIOUS_INTERFACE_IID` (macro, `loader2.c:31`) `#define MALICIOUS_INTERFACE_IID`
- `REGISTRY_KEY_SOFTWARE_CLASSES` (macro, `loader2.c:32`) `#define REGISTRY_KEY_SOFTWARE_CLASSES`
- `TRIGGER_CLASS` (macro, `loader2.c:33`) `#define TRIGGER_CLASS`
- `VEH_EXCEPTION_CODE` (macro, `loader2.c:36`) `#define VEH_EXCEPTION_CODE`
- `VEH_NONCONTINUABLE` (macro, `loader2.c:37`) `#define VEH_NONCONTINUABLE`
- `VEH_SINGLE_STEP` (macro, `loader2.c:38`) `#define VEH_SINGLE_STEP`
- `IsMemoryReadableSafe` (function, `loader2.c:93`) `static BOOLEAN IsMemoryReadableSafe(LPVOID ptr, SIZE_T size)` - =============== SAFE MEMORY VALIDATION ===============
- `CorrectedAPCBasedInjection` (function, `loader2.c:128`) `static BOOLEAN CorrectedAPCBasedInjection(DWORD target_pid, LPVOID shellcode, SI` - =============== CORRECTED APC-BASED INJECTION (NOT TRULY THREADLESS) ===============
- `FunctionalCOMHijack` (function, `loader2.c:226`) `static BOOLEAN FunctionalCOMHijack()` - =============== FUNCTIONAL COM HIJACKING WITH TRIGGER ===============
- `EnhancedVectoredExceptionHandler` (function, `loader2.c:319`) `static LONG WINAPI EnhancedVectoredExceptionHandler(PEXCEPTION_POINTERS Exceptio` - =============== ENHANCED VEH HANDLER WITH ANTI-DEBUGGING ===============
- `EnhancedAMSIBypass` (function, `loader2.c:379`) `static BOOLEAN EnhancedAMSIBypass()` - =============== ENHANCED AMSI BYPASS ===============
- `EnhancedMemoryFluctuationWithAdvancedVEH` (function, `loader2.c:421`) `static BOOLEAN EnhancedMemoryFluctuationWithAdvancedVEH()` - =============== ENHANCED MEMORY FLUCTUATION ===============
- `main` (function, `loader2.c:477`) `int main(int argc, char* argv[])` - =============== MAIN APPLICATION - FULLY CORRECTED ===============

## Internal vs External Edges

- Internal resolved imports (EXTRACTED): 0
- Cross-boundary resolved imports (EXTRACTED): 0

## Connections

- [INFERRED] shares_context community 0 <-> 1 (strength 0.5): Inferred shared context (language c and layer utility) with no import path between community 0 (root) and community 1 (orphans).

## Risks

- [dataflow UNCHECKED_ALLOC] `loader2.c:435` `EnhancedMemoryFluctuationWithAdvancedVEH` `xor_key`: Result of allocator stored in `xor_key` is never checked against NULL.

## Open Questions

- Why do 2 file(s) lack file-level docs (e.g. `build.sh`)? What purpose do they serve?
- What would break if the most connected file in orphans changed?
- Should orphans be split, given cohesion 0.00?

## Sources

- `build.sh`
- `loader2.c`
