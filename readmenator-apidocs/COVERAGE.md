# Documentation Coverage

Overall: **15.4%** (35 of 227 public modules, types, and callables). Data members are excluded from the ratio.

[Back to index](index.md)

## By kind

| Kind | Documented | Total | Coverage |
|---|---|---|---|
| function | 15 | 45 | 33.3% |
| macro | 9 | 103 | 8.7% |
| module | 0 | 10 | 0.0% |
| struct | 4 | 21 | 19.0% |
| type_alias | 7 | 48 | 14.6% |

## By module (lowest first)

| Module | Documented | Total | Coverage |
|---|---|---|---|
| [`beacon.h`](modules/beacon.h.md) | 0 | 4 | 0.0% |
| [`build.sh`](modules/build.sh.md) | 0 | 1 | 0.0% |
| [`desktop_vnc.c`](modules/desktop_vnc.c.md) | 0 | 19 | 0.0% |
| [`iat_resolve.c`](modules/iat_resolve.c.md) | 1 | 45 | 2.2% |
| [`loader_fluc.c`](modules/loader_fluc.c.md) | 7 | 56 | 12.5% |
| [`loader.c`](modules/loader.c.md) | 9 | 45 | 20.0% |
| [`shellcodeloader.c`](modules/shellcodeloader.c.md) | 10 | 33 | 30.3% |
| [`experiments/loader2.c`](modules/experiments.loader2.c.md) | 4 | 12 | 33.3% |
| [`getsystem.c`](modules/getsystem.c.md) | 2 | 6 | 33.3% |
| [`sudo.c`](modules/sudo.c.md) | 2 | 6 | 33.3% |

## Warnings

DOC001 undocumented public item, DOC002 parameter not documented, DOC003 documented parameter missing from the signature (stale doc), DOC004 return value not documented, DOC005 raised exception not documented.

DOC001: 192

- DOC001 `beacon.h:1` module beacon.h is not documented
- DOC001 `beacon.h:17` struct datap is not documented
- DOC001 `beacon.h:33` macro CALLBACK_OUTPUT is not documented
- DOC001 `beacon.h:34` macro CALLBACK_ERROR is not documented
- DOC001 `build.sh:1` module build.sh is not documented
- DOC001 `desktop_vnc.c:1` module desktop_vnc.c is not documented
- DOC001 `desktop_vnc.c:13` function desktop is not documented
- DOC001 `desktop_vnc.c:30` macro WIN32_LEAN_AND_MEAN is not documented
- DOC001 `desktop_vnc.c:34` macro CALLBACK_OUTPUT is not documented
- DOC001 `desktop_vnc.c:35` macro CALLBACK_ERROR is not documented
- DOC001 `desktop_vnc.c:37` macro DVNC_MAX_B64 is not documented
- DOC001 `desktop_vnc.c:38` macro DVNC_CHUNK is not documented
- DOC001 `desktop_vnc.c:39` macro DVNC_DEFAULT_PORT is not documented
- DOC001 `desktop_vnc.c:40` macro DVNC_DEFAULT_SCALE is not documented
- DOC001 `desktop_vnc.c:41` macro DVNC_POLL_MS is not documented
- DOC001 `desktop_vnc.c:42` macro FIONBIO_IOCTL is not documented
- DOC001 `desktop_vnc.c:45` function BeaconPrintf is not documented
- DOC001 `desktop_vnc.c:46` function BofPinSections is not documented
- DOC001 `desktop_vnc.c:79` function short is not documented
- DOC001 `desktop_vnc.c:80` function long is not documented
- DOC001 `desktop_vnc.c:105` struct api_t is not documented
- DOC001 `desktop_vnc.c:128` struct vnc_ctx_t is not documented
- DOC001 `desktop_vnc.c:675` function char is not documented
- DOC001 `desktop_vnc.c:1275` function go is not documented
- DOC001 `experiments/loader2.c:1` module experiments/loader2.c is not documented
- DOC001 `experiments/loader2.c:38` macro REMOTE_THREADLESS_PORT is not documented
- DOC001 `experiments/loader2.c:39` macro TRIGGER_FILE is not documented
- DOC001 `experiments/loader2.c:43` macro MALICIOUS_INTERFACE_IID is not documented
- DOC001 `experiments/loader2.c:44` macro REGISTRY_KEY_SOFTWARE_CLASSES is not documented
- DOC001 `experiments/loader2.c:45` macro TRIGGER_CLASS is not documented
- DOC001 `experiments/loader2.c:49` macro VEH_NONCONTINUABLE is not documented
- DOC001 `experiments/loader2.c:50` macro VEH_SINGLE_STEP is not documented
- DOC001 `getsystem.c:1` module getsystem.c is not documented
- DOC001 `getsystem.c:25` macro TH32CS_SNAPPROCESS is not documented
- DOC001 `getsystem.c:27` struct tagPROCESSENTRY32 is not documented
- DOC001 `getsystem.c:88` function go is not documented
- DOC001 `iat_resolve.c:1` module iat_resolve.c is not documented
- DOC001 `iat_resolve.c:19` macro DOS_ELFANEW is not documented
- DOC001 `iat_resolve.c:20` macro NT_OPT_MAGIC is not documented
- DOC001 `iat_resolve.c:21` macro NT_SIZE_OF_IMAGE is not documented
- DOC001 `iat_resolve.c:22` macro NT_EXPORT_DD is not documented
- DOC001 `iat_resolve.c:23` macro NT_IMPORT_DD is not documented
- DOC001 `iat_resolve.c:24` macro IID_NAME is not documented
- DOC001 `iat_resolve.c:25` macro IID_FIRSTTHUNK is not documented
- DOC001 `iat_resolve.c:26` macro IID_SIZE is not documented
- DOC001 `iat_resolve.c:27` macro IED_NAME is not documented
- DOC001 `iat_resolve.c:28` macro IED_BASE is not documented
- DOC001 `iat_resolve.c:29` macro IED_NUMFUNCS is not documented
- DOC001 `iat_resolve.c:30` macro IED_NUMNAMES is not documented
- DOC001 `iat_resolve.c:31` macro IED_ADDROFFUNCS is not documented
- DOC001 `iat_resolve.c:32` macro IED_ADDRNAMES is not documented
- DOC001 `iat_resolve.c:33` macro IED_ADDRORDINALS is not documented
- DOC001 `iat_resolve.c:35` macro PE_SIGNATURE is not documented
- DOC001 `iat_resolve.c:36` macro PE32PLUS_MAGIC is not documented
- DOC001 `iat_resolve.c:38` macro MAX_THUNKS is not documented
- DOC001 `iat_resolve.c:39` macro MAX_DESCRIPTORS is not documented
- DOC001 `iat_resolve.c:40` macro MAX_FORWARD_DEPTH is not documented
- DOC001 `iat_resolve.c:41` macro MAX_TOKENS is not documented
- DOC001 `iat_resolve.c:42` macro MAX_TOKEN_LEN is not documented
- DOC001 `iat_resolve.c:43` macro MAX_ARGS is not documented
- DOC001 `iat_resolve.c:44` macro MAX_MODULE_LEN is not documented
- DOC001 `iat_resolve.c:45` macro MAX_FWD_STRING is not documented
- DOC001 `iat_resolve.c:47` macro DIAG_NO_HOST is not documented
- DOC001 `iat_resolve.c:48` macro DIAG_NO_IMPORT_DIR is not documented
- DOC001 `iat_resolve.c:49` macro DIAG_NO_KERNEL32_DESC is not documented
- DOC001 `iat_resolve.c:50` macro DIAG_NO_IAT is not documented
- DOC001 `iat_resolve.c:51` macro DIAG_IAT_EXHAUSTED is not documented
- DOC001 `iat_resolve.c:52` macro DIAG_EXPORT_NOT_FOUND is not documented
- DOC001 `iat_resolve.c:53` macro DIAG_NO_EXPORT_DIR is not documented
- DOC001 `iat_resolve.c:54` macro DIAG_NO_NAMES is not documented
- DOC001 `iat_resolve.c:55` macro DIAG_FORWARD_MODULE is not documented
- DOC001 `iat_resolve.c:56` macro DIAG_FORWARD_BAD is not documented
- DOC001 `iat_resolve.c:57` macro DIAG_FORWARD_DEPTH is not documented
- DOC001 `iat_resolve.c:58` macro DIAG_BAD_MODULE is not documented
- DOC001 `iat_resolve.c:59` macro DIAG_NO_VQUERY is not documented
- DOC001 `iat_resolve.c:60` macro DIAG_FORWARD_CYCLE is not documented
- DOC001 `iat_resolve.c:62` function long is not documented
- DOC001 `iat_resolve.c:67` struct exports_t is not documented
- DOC001 `iat_resolve.c:81` struct resolve_state_t is not documented
- DOC001 `iat_resolve.c:613` function go is not documented
- DOC001 `loader.c:1` module loader.c is not documented
- DOC001 `loader.c:31` type_alias 12 is not documented
- DOC001 `loader.c:32` struct _BASE_RELOCATION_ENTRY is not documented
- DOC001 `loader.c:36` type_alias NTSTATUS is not documented
- DOC001 `loader.c:39` macro NT_SUCCESS is not documented
- DOC001 `loader.c:42` macro NtCurrentProcess is not documented
- DOC001 `loader.c:44` struct _MODULEINFO is not documented
- DOC001 `loader.c:49` type_alias HCRYPTPROV is not documented
- DOC001 `loader.c:51` type_alias HCRYPTHASH is not documented
- DOC001 `loader.c:52` type_alias HCRYPTKEY is not documented
- DOC001 `loader.c:53` type_alias HINTERNET is not documented
- DOC001 `loader.c:54` type_alias ALG_ID is not documented
- DOC001 `loader.c:55` type_alias INTERNET_PORT is not documented
- DOC001 `loader.c:57` macro PROV_RSA_AES is not documented
- DOC001 `loader.c:58` macro CRYPT_VERIFYCONTEXT is not documented
- DOC001 `loader.c:59` macro CALG_SHA_256 is not documented
- DOC001 `loader.c:60` macro CALG_AES_256 is not documented
- DOC001 `loader.c:62` macro WINHTTP_ACCESS_TYPE_DEFAULT_PROXY is not documented
- DOC001 `loader.c:63` macro WINHTTP_NO_PROXY_NAME is not documented
- DOC001 `loader.c:64` macro WINHTTP_NO_PROXY_BYPASS is not documented
- DOC001 `loader.c:65` macro WINHTTP_NO_REFERER is not documented
- DOC001 `loader.c:66` macro WINHTTP_DEFAULT_ACCEPT_TYPES is not documented
- DOC001 `loader.c:67` macro WINHTTP_NO_ADDITIONAL_HEADERS is not documented
- DOC001 `loader.c:68` macro WINHTTP_NO_REQUEST_DATA is not documented
- DOC001 `loader.c:313` function hookGetCommandLineA is not documented
- DOC001 `loader.c:314` function hook__p___argv is not documented
- DOC001 `loader.c:315` function hook__p___wargv is not documented
- DOC001 `loader.c:316` function hook__p___argc is not documented
- DOC001 `loader.c:318` function hook__wgetmainargs is not documented
- DOC001 `loader.c:324` function hook__getmainargs is not documented
- DOC001 `loader.c:330` function hookexit is not documented
- DOC001 `loader.c:341` function hookExitProcess is not documented
- DOC001 `loader.c:457` function GetPEDirectory is not documented
- DOC001 `loader.c:467` function RepairIAT is not documented
- DOC001 `loader.c:524` function my_stricmp is not documented
- DOC001 `loader.c:592` function PELoader is not documented
- DOC001 `loader_fluc.c:1` module loader_fluc.c is not documented
- DOC001 `loader_fluc.c:20` type_alias HCRYPTPROV is not documented
- DOC001 `loader_fluc.c:21` type_alias HCRYPTHASH is not documented
- DOC001 `loader_fluc.c:22` type_alias HCRYPTKEY is not documented
- DOC001 `loader_fluc.c:23` type_alias NTSTATUS is not documented
- DOC001 `loader_fluc.c:24` type_alias ALG_ID is not documented
- DOC001 `loader_fluc.c:25` type_alias LPCWSTR is not documented
- DOC001 `loader_fluc.c:26` type_alias LPWSTR is not documented
- DOC001 `loader_fluc.c:27` type_alias LPCSTR is not documented
- DOC001 `loader_fluc.c:28` type_alias LPSTR is not documented
- DOC001 `loader_fluc.c:29` type_alias LONG is not documented
- DOC001 `loader_fluc.c:30` type_alias DWORD is not documented
- DOC001 `loader_fluc.c:31` type_alias WORD is not documented
- DOC001 `loader_fluc.c:32` type_alias LPVOID is not documented
- DOC001 `loader_fluc.c:33` type_alias HANDLE is not documented
- DOC001 `loader_fluc.c:34` type_alias BOOL is not documented
- DOC001 `loader_fluc.c:35` type_alias UINT is not documented
- DOC001 `loader_fluc.c:36` type_alias DWORD_PTR is not documented
- DOC001 `loader_fluc.c:37` type_alias LPDWORD is not documented
- DOC001 `loader_fluc.c:38` type_alias LPBYTE is not documented
- DOC001 `loader_fluc.c:39` type_alias LPCVOID is not documented
- DOC001 `loader_fluc.c:40` type_alias HINTERNET is not documented
- DOC001 `loader_fluc.c:41` type_alias HCRYPTPROV is not documented
- DOC001 `loader_fluc.c:42` type_alias HCRYPTHASH is not documented
- DOC001 `loader_fluc.c:43` type_alias HCRYPTKEY is not documented
- DOC001 `loader_fluc.c:44` type_alias NTSTATUS is not documented
- DOC001 `loader_fluc.c:45` type_alias ALG_ID is not documented
- DOC001 `loader_fluc.c:46` type_alias LPDWORD_PTR is not documented
- DOC001 `loader_fluc.c:47` struct _MODULEINFO is not documented
- DOC001 `loader_fluc.c:47` type_alias _MODULEINFO.lpBaseOfDll is not documented
- DOC001 `loader_fluc.c:49` macro NT_SUCCESS is not documented
- DOC001 `loader_fluc.c:50` macro NtCurrentProcess is not documented
- DOC001 `loader_fluc.c:52` macro PROV_RSA_AES is not documented
- DOC001 `loader_fluc.c:53` macro CRYPT_VERIFYCONTEXT is not documented
- DOC001 `loader_fluc.c:54` macro CALG_SHA_256 is not documented
- DOC001 `loader_fluc.c:55` macro CALG_AES_256 is not documented
- DOC001 `loader_fluc.c:57` macro WINHTTP_ACCESS_TYPE_DEFAULT_PROXY is not documented
- DOC001 `loader_fluc.c:58` macro WINHTTP_NO_PROXY_NAME is not documented
- DOC001 `loader_fluc.c:59` macro WINHTTP_NO_PROXY_BYPASS is not documented
- DOC001 `loader_fluc.c:60` macro WINHTTP_NO_REFERER is not documented
- DOC001 `loader_fluc.c:61` macro WINHTTP_DEFAULT_ACCEPT_TYPES is not documented
- DOC001 `loader_fluc.c:62` macro WINHTTP_NO_ADDITIONAL_HEADERS is not documented
- DOC001 `loader_fluc.c:63` macro WINHTTP_NO_REQUEST_DATA is not documented
- DOC001 `loader_fluc.c:90` struct SLEEP_HOOK is not documented
- DOC001 `loader_fluc.c:91` struct FLUX_CTX is not documented
- DOC001 `loader_fluc.c:213` function GetPEDirectory is not documented
- DOC001 `loader_fluc.c:222` function RepairIAT is not documented
- DOC001 `loader_fluc.c:272` function RunPE is not documented
- DOC001 `loader_fluc.c:384` function PELoader is not documented
- DOC001 `shellcodeloader.c:1` module shellcodeloader.c is not documented
- DOC001 `shellcodeloader.c:27` macro NT_SUCCESS is not documented
- DOC001 `shellcodeloader.c:30` struct _CLIENT_ID is not documented
- DOC001 `shellcodeloader.c:34` type_alias Length is not documented
- DOC001 `shellcodeloader.c:35` struct _UNICODE_STRING is not documented
- DOC001 `shellcodeloader.c:40` type_alias Length is not documented
- DOC001 `shellcodeloader.c:41` struct _OBJECT_ATTRIBUTES is not documented
- DOC001 `shellcodeloader.c:50` macro InitializeObjectAttributes is not documented
- DOC001 `shellcodeloader.c:67` type_alias InLoadOrderModuleList is not documented
- DOC001 `shellcodeloader.c:68` struct _LDR_MODULE is not documented
- DOC001 `shellcodeloader.c:83` type_alias Reserved1 is not documented
- DOC001 `shellcodeloader.c:84` struct _PEB is not documented
- DOC001 `shellcodeloader.c:173` function HashStringFowlerNollVoVariant1aW is not documented
- DOC001 `shellcodeloader.c:202` function _GetProcAddress is not documented
- DOC001 `shellcodeloader.c:238` type_alias HINTERNET is not documented
- DOC001 `shellcodeloader.c:240` macro WINHTTP_ACCESS_TYPE_DEFAULT_PROXY is not documented
- DOC001 `shellcodeloader.c:241` macro WINHTTP_NO_PROXY_NAME is not documented
- DOC001 `shellcodeloader.c:242` macro WINHTTP_NO_PROXY_BYPASS is not documented
- DOC001 `shellcodeloader.c:243` macro WINHTTP_NO_REFERER is not documented
- DOC001 `shellcodeloader.c:244` macro WINHTTP_DEFAULT_ACCEPT_TYPES is not documented
- DOC001 `shellcodeloader.c:245` macro WINHTTP_NO_ADDITIONAL_HEADERS is not documented
- DOC001 `shellcodeloader.c:246` macro WINHTTP_NO_REQUEST_DATA is not documented
- DOC001 `shellcodeloader.c:248` function GetData is not documented
- DOC001 `sudo.c:1` module sudo.c is not documented
- DOC001 `sudo.c:28` macro TH32CS_SNAPPROCESS is not documented
- DOC001 `sudo.c:30` struct tagPROCESSENTRY32 is not documented
- DOC001 `sudo.c:73` function go is not documented
