# Documentation Coverage

Overall: **18.8%** (35 of 186 public modules, types, and callables). Data members are excluded from the ratio.

[Back to index](index.md)

## By kind

| Kind | Documented | Total | Coverage |
|---|---|---|---|
| function | 15 | 43 | 34.9% |
| macro | 7 | 65 | 10.8% |
| module | 1 | 9 | 11.1% |
| struct | 4 | 20 | 20.0% |
| type_alias | 8 | 49 | 16.3% |

## By module (lowest first)

| Module | Documented | Total | Coverage |
|---|---|---|---|
| [`beacon.h`](modules/beacon.h.md) | 0 | 4 | 0.0% |
| [`build.sh`](modules/build.sh.md) | 0 | 1 | 0.0% |
| [`desktop_vnc.c`](modules/desktop_vnc.c.md) | 0 | 18 | 0.0% |
| [`loader_fluc.c`](modules/loader_fluc.c.md) | 7 | 56 | 12.5% |
| [`loader.c`](modules/loader.c.md) | 9 | 46 | 19.6% |
| [`sudo.c`](modules/sudo.c.md) | 3 | 10 | 30.0% |
| [`shellcodeloader.c`](modules/shellcodeloader.c.md) | 10 | 33 | 30.3% |
| [`getsystem.c`](modules/getsystem.c.md) | 2 | 6 | 33.3% |
| [`loader2.c`](modules/loader2.c.md) | 4 | 12 | 33.3% |

## Warnings

DOC001 undocumented public item, DOC002 parameter not documented, DOC003 documented parameter missing from the signature (stale doc), DOC004 return value not documented, DOC005 raised exception not documented.

DOC001: 151

- DOC001 `beacon.h:1` module beacon.h is not documented
- DOC001 `beacon.h:6` struct datap is not documented
- DOC001 `beacon.h:22` macro CALLBACK_OUTPUT is not documented
- DOC001 `beacon.h:23` macro CALLBACK_ERROR is not documented
- DOC001 `build.sh:1` module build.sh is not documented
- DOC001 `desktop_vnc.c:1` module desktop_vnc.c is not documented
- DOC001 `desktop_vnc.c:13` function desktop is not documented
- DOC001 `desktop_vnc.c:29` macro WIN32_LEAN_AND_MEAN is not documented
- DOC001 `desktop_vnc.c:33` macro CALLBACK_OUTPUT is not documented
- DOC001 `desktop_vnc.c:34` macro CALLBACK_ERROR is not documented
- DOC001 `desktop_vnc.c:36` macro DVNC_MAX_B64 is not documented
- DOC001 `desktop_vnc.c:37` macro DVNC_CHUNK is not documented
- DOC001 `desktop_vnc.c:38` macro DVNC_EVENT_NAME is not documented
- DOC001 `desktop_vnc.c:39` macro DVNC_DEFAULT_PORT is not documented
- DOC001 `desktop_vnc.c:40` macro DVNC_DEFAULT_SCALE is not documented
- DOC001 `desktop_vnc.c:41` macro DVNC_POLL_MS is not documented
- DOC001 `desktop_vnc.c:42` macro FIONBIO_IOCTL is not documented
- DOC001 `desktop_vnc.c:45` function BeaconPrintf is not documented
- DOC001 `desktop_vnc.c:77` function short is not documented
- DOC001 `desktop_vnc.c:78` function long is not documented
- DOC001 `desktop_vnc.c:103` struct api_t is not documented
- DOC001 `desktop_vnc.c:126` struct vnc_ctx_t is not documented
- DOC001 `desktop_vnc.c:1132` function go is not documented
- DOC001 `getsystem.c:1` module getsystem.c is not documented
- DOC001 `getsystem.c:29` macro TH32CS_SNAPPROCESS is not documented
- DOC001 `getsystem.c:31` struct tagPROCESSENTRY32 is not documented
- DOC001 `getsystem.c:57` function go is not documented
- DOC001 `loader.c:1` module loader.c is not documented
- DOC001 `loader.c:39` type_alias 12 is not documented
- DOC001 `loader.c:40` struct _BASE_RELOCATION_ENTRY is not documented
- DOC001 `loader.c:44` type_alias NTSTATUS is not documented
- DOC001 `loader.c:47` macro NT_SUCCESS is not documented
- DOC001 `loader.c:50` macro NtCurrentProcess is not documented
- DOC001 `loader.c:52` struct _MODULEINFO is not documented
- DOC001 `loader.c:57` type_alias HCRYPTPROV is not documented
- DOC001 `loader.c:59` type_alias HCRYPTHASH is not documented
- DOC001 `loader.c:60` type_alias HCRYPTKEY is not documented
- DOC001 `loader.c:61` type_alias HINTERNET is not documented
- DOC001 `loader.c:62` type_alias ALG_ID is not documented
- DOC001 `loader.c:63` type_alias INTERNET_PORT is not documented
- DOC001 `loader.c:65` macro PROV_RSA_AES is not documented
- DOC001 `loader.c:66` macro CRYPT_VERIFYCONTEXT is not documented
- DOC001 `loader.c:67` macro CALG_SHA_256 is not documented
- DOC001 `loader.c:68` macro CALG_AES_256 is not documented
- DOC001 `loader.c:70` macro WINHTTP_ACCESS_TYPE_DEFAULT_PROXY is not documented
- DOC001 `loader.c:71` macro WINHTTP_NO_PROXY_NAME is not documented
- DOC001 `loader.c:72` macro WINHTTP_NO_PROXY_BYPASS is not documented
- DOC001 `loader.c:73` macro WINHTTP_NO_REFERER is not documented
- DOC001 `loader.c:74` macro WINHTTP_DEFAULT_ACCEPT_TYPES is not documented
- DOC001 `loader.c:75` macro WINHTTP_NO_ADDITIONAL_HEADERS is not documented
- DOC001 `loader.c:76` macro WINHTTP_NO_REQUEST_DATA is not documented
- DOC001 `loader.c:172` function hookGetCommandLineA is not documented
- DOC001 `loader.c:173` function hook__p___argv is not documented
- DOC001 `loader.c:174` function hook__p___wargv is not documented
- DOC001 `loader.c:175` function hook__p___argc is not documented
- DOC001 `loader.c:177` function hook__wgetmainargs is not documented
- DOC001 `loader.c:183` function hook__getmainargs is not documented
- DOC001 `loader.c:189` function hookexit is not documented
- DOC001 `loader.c:200` function hookExitProcess is not documented
- DOC001 `loader.c:316` function GetPEDirectory is not documented
- DOC001 `loader.c:326` function RepairIAT is not documented
- DOC001 `loader.c:383` function my_stricmp is not documented
- DOC001 `loader.c:404` function RunPE is not documented
- DOC001 `loader.c:410` function PELoader is not documented
- DOC001 `loader2.c:1` module loader2.c is not documented
- DOC001 `loader2.c:26` macro REMOTE_THREADLESS_PORT is not documented
- DOC001 `loader2.c:27` macro TRIGGER_FILE is not documented
- DOC001 `loader2.c:31` macro MALICIOUS_INTERFACE_IID is not documented
- DOC001 `loader2.c:32` macro REGISTRY_KEY_SOFTWARE_CLASSES is not documented
- DOC001 `loader2.c:33` macro TRIGGER_CLASS is not documented
- DOC001 `loader2.c:37` macro VEH_NONCONTINUABLE is not documented
- DOC001 `loader2.c:38` macro VEH_SINGLE_STEP is not documented
- DOC001 `loader_fluc.c:1` macro WIN32_LEAN_AND_MEAN is not documented
- DOC001 `loader_fluc.c:9` type_alias HCRYPTPROV is not documented
- DOC001 `loader_fluc.c:10` type_alias HCRYPTHASH is not documented
- DOC001 `loader_fluc.c:11` type_alias HCRYPTKEY is not documented
- DOC001 `loader_fluc.c:12` type_alias NTSTATUS is not documented
- DOC001 `loader_fluc.c:13` type_alias ALG_ID is not documented
- DOC001 `loader_fluc.c:14` type_alias LPCWSTR is not documented
- DOC001 `loader_fluc.c:15` type_alias LPWSTR is not documented
- DOC001 `loader_fluc.c:16` type_alias LPCSTR is not documented
- DOC001 `loader_fluc.c:17` type_alias LPSTR is not documented
- DOC001 `loader_fluc.c:18` type_alias LONG is not documented
- DOC001 `loader_fluc.c:19` type_alias DWORD is not documented
- DOC001 `loader_fluc.c:20` type_alias WORD is not documented
- DOC001 `loader_fluc.c:21` type_alias LPVOID is not documented
- DOC001 `loader_fluc.c:22` type_alias HANDLE is not documented
- DOC001 `loader_fluc.c:23` type_alias BOOL is not documented
- DOC001 `loader_fluc.c:24` type_alias UINT is not documented
- DOC001 `loader_fluc.c:25` type_alias DWORD_PTR is not documented
- DOC001 `loader_fluc.c:26` type_alias LPDWORD is not documented
- DOC001 `loader_fluc.c:27` type_alias LPBYTE is not documented
- DOC001 `loader_fluc.c:28` type_alias LPCVOID is not documented
- DOC001 `loader_fluc.c:29` type_alias HINTERNET is not documented
- DOC001 `loader_fluc.c:30` type_alias HCRYPTPROV is not documented
- DOC001 `loader_fluc.c:31` type_alias HCRYPTHASH is not documented
- DOC001 `loader_fluc.c:32` type_alias HCRYPTKEY is not documented
- DOC001 `loader_fluc.c:33` type_alias NTSTATUS is not documented
- DOC001 `loader_fluc.c:34` type_alias ALG_ID is not documented
- DOC001 `loader_fluc.c:35` type_alias LPDWORD_PTR is not documented
- DOC001 `loader_fluc.c:36` struct _MODULEINFO is not documented
- DOC001 `loader_fluc.c:36` type_alias _MODULEINFO.lpBaseOfDll is not documented
- DOC001 `loader_fluc.c:38` macro NT_SUCCESS is not documented
- DOC001 `loader_fluc.c:39` macro NtCurrentProcess is not documented
- DOC001 `loader_fluc.c:41` macro PROV_RSA_AES is not documented
- DOC001 `loader_fluc.c:42` macro CRYPT_VERIFYCONTEXT is not documented
- DOC001 `loader_fluc.c:43` macro CALG_SHA_256 is not documented
- DOC001 `loader_fluc.c:44` macro CALG_AES_256 is not documented
- DOC001 `loader_fluc.c:46` macro WINHTTP_ACCESS_TYPE_DEFAULT_PROXY is not documented
- DOC001 `loader_fluc.c:47` macro WINHTTP_NO_PROXY_NAME is not documented
- DOC001 `loader_fluc.c:48` macro WINHTTP_NO_PROXY_BYPASS is not documented
- DOC001 `loader_fluc.c:49` macro WINHTTP_NO_REFERER is not documented
- DOC001 `loader_fluc.c:50` macro WINHTTP_DEFAULT_ACCEPT_TYPES is not documented
- DOC001 `loader_fluc.c:51` macro WINHTTP_NO_ADDITIONAL_HEADERS is not documented
- DOC001 `loader_fluc.c:52` macro WINHTTP_NO_REQUEST_DATA is not documented
- DOC001 `loader_fluc.c:78` struct SLEEP_HOOK is not documented
- DOC001 `loader_fluc.c:79` struct FLUX_CTX is not documented
- DOC001 `loader_fluc.c:184` function GetPEDirectory is not documented
- DOC001 `loader_fluc.c:193` function RepairIAT is not documented
- DOC001 `loader_fluc.c:243` function RunPE is not documented
- DOC001 `loader_fluc.c:249` function PELoader is not documented
- DOC001 `shellcodeloader.c:1` module shellcodeloader.c is not documented
- DOC001 `shellcodeloader.c:48` macro NT_SUCCESS is not documented
- DOC001 `shellcodeloader.c:51` struct _CLIENT_ID is not documented
- DOC001 `shellcodeloader.c:55` type_alias Length is not documented
- DOC001 `shellcodeloader.c:56` struct _UNICODE_STRING is not documented
- DOC001 `shellcodeloader.c:61` type_alias Length is not documented
- DOC001 `shellcodeloader.c:62` struct _OBJECT_ATTRIBUTES is not documented
- DOC001 `shellcodeloader.c:71` macro InitializeObjectAttributes is not documented
- DOC001 `shellcodeloader.c:88` type_alias InLoadOrderModuleList is not documented
- DOC001 `shellcodeloader.c:89` struct _LDR_MODULE is not documented
- DOC001 `shellcodeloader.c:104` type_alias Reserved1 is not documented
- DOC001 `shellcodeloader.c:105` struct _PEB is not documented
- DOC001 `shellcodeloader.c:194` function HashStringFowlerNollVoVariant1aW is not documented
- DOC001 `shellcodeloader.c:223` function _GetProcAddress is not documented
- DOC001 `shellcodeloader.c:259` type_alias HINTERNET is not documented
- DOC001 `shellcodeloader.c:261` macro WINHTTP_ACCESS_TYPE_DEFAULT_PROXY is not documented
- DOC001 `shellcodeloader.c:262` macro WINHTTP_NO_PROXY_NAME is not documented
- DOC001 `shellcodeloader.c:263` macro WINHTTP_NO_PROXY_BYPASS is not documented
- DOC001 `shellcodeloader.c:264` macro WINHTTP_NO_REFERER is not documented
- DOC001 `shellcodeloader.c:265` macro WINHTTP_DEFAULT_ACCEPT_TYPES is not documented
- DOC001 `shellcodeloader.c:266` macro WINHTTP_NO_ADDITIONAL_HEADERS is not documented
- DOC001 `shellcodeloader.c:267` macro WINHTTP_NO_REQUEST_DATA is not documented
- DOC001 `shellcodeloader.c:269` function GetData is not documented
- DOC001 `sudo.c:1` module sudo.c is not documented
- DOC001 `sudo.c:31` macro TH32CS_SNAPPROCESS is not documented
- DOC001 `sudo.c:33` struct tagPROCESSENTRY32 is not documented
- DOC001 `sudo.c:59` function go is not documented
- DOC001 `sudo.c:263` macro TH32CS_SNAPPROCESS is not documented
- DOC001 `sudo.c:265` struct tagPROCESSENTRY32 is not documented
- DOC001 `sudo.c:291` function go is not documented
