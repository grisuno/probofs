# Subsystem: misc

## experiments/loader2.c
- Layer: utility
- Language: c
- Symbols:
  - `IsMemoryReadableSafe` (function, line 105) `static BOOLEAN IsMemoryReadableSafe(LPVOID ptr, SIZE_T size)`
  - `CorrectedAPCBasedInjection` (function, line 140) `static BOOLEAN CorrectedAPCBasedInjection(DWORD target_pid, LPVOID shellcode, SIZE_T shellcode_size)`
  - `FunctionalCOMHijack` (function, line 238) `static BOOLEAN FunctionalCOMHijack()`
  - `EnhancedVectoredExceptionHandler` (function, line 331) `static LONG WINAPI EnhancedVectoredExceptionHandler(PEXCEPTION_POINTERS ExceptionInfo)`
  - `EnhancedAMSIBypass` (function, line 391) `static BOOLEAN EnhancedAMSIBypass()`
  - `EnhancedMemoryFluctuationWithAdvancedVEH` (function, line 433) `static BOOLEAN EnhancedMemoryFluctuationWithAdvancedVEH()`
  - `main` (function, line 489) `int main(int argc, char* argv[])`
  - `APC_TARGET_DLL` (macro, line 37) `#define APC_TARGET_DLL`
  - `REMOTE_THREADLESS_PORT` (macro, line 38) `#define REMOTE_THREADLESS_PORT`
  - `TRIGGER_FILE` (macro, line 39) `#define TRIGGER_FILE`
  - `MALICIOUS_CLSID` (macro, line 42) `#define MALICIOUS_CLSID`
  - `MALICIOUS_INTERFACE_IID` (macro, line 43) `#define MALICIOUS_INTERFACE_IID`
  - `REGISTRY_KEY_SOFTWARE_CLASSES` (macro, line 44) `#define REGISTRY_KEY_SOFTWARE_CLASSES`
  - `TRIGGER_CLASS` (macro, line 45) `#define TRIGGER_CLASS`
  - `VEH_EXCEPTION_CODE` (macro, line 48) `#define VEH_EXCEPTION_CODE`
  - `VEH_NONCONTINUABLE` (macro, line 49) `#define VEH_NONCONTINUABLE`
  - `VEH_SINGLE_STEP` (macro, line 50) `#define VEH_SINGLE_STEP`
