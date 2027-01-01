# `loader_fluc.c`

> Source: [loader_fluc.c:1](../../loader_fluc.c#L1) | language `c` | coverage 12.5% | [API index](../index.md)

## Contents

- **Structs:** [`_MODULEINFO`](#_moduleinfo), [`DATA`](#data), [`SLEEP_HOOK`](#sleep_hook), [`FLUX_CTX`](#flux_ctx)
- **Type Aliases:** [`HINTERNET`](#hinternet), [`HCRYPTPROV`](#hcryptprov), [`HCRYPTHASH`](#hcrypthash), [`HCRYPTKEY`](#hcryptkey), [`NTSTATUS`](#ntstatus), [`ALG_ID`](#alg_id), [`LPCWSTR`](#lpcwstr), [`LPWSTR`](#lpwstr), [`LPCSTR`](#lpcstr), [`LPSTR`](#lpstr), [`LONG`](#long), [`DWORD`](#dword), [`WORD`](#word), [`LPVOID`](#lpvoid), [`HANDLE`](#handle), [`BOOL`](#bool), [`UINT`](#uint), [`DWORD_PTR`](#dword_ptr), [`LPDWORD`](#lpdword), [`LPBYTE`](#lpbyte), [`LPCVOID`](#lpcvoid), [`HINTERNET`](#hinternet), [`HCRYPTPROV`](#hcryptprov), [`HCRYPTHASH`](#hcrypthash), [`HCRYPTKEY`](#hcryptkey), [`NTSTATUS`](#ntstatus), [`ALG_ID`](#alg_id), [`LPDWORD_PTR`](#lpdword_ptr)
- **Functions:** [`GetNTHeaders`](#getntheaders), [`GetPEDirectory`](#getpedirectory), [`RepairIAT`](#repairiat), [`RunPE`](#runpe), [`PELoader`](#peloader), [`DecryptAES`](#decryptaes), [`GetData`](#getdata), [`go`](#go)
- **Macros:** [`WIN32_LEAN_AND_MEAN`](#win32_lean_and_mean), [`NT_SUCCESS`](#nt_success), [`NtCurrentProcess`](#ntcurrentprocess), [`PROV_RSA_AES`](#prov_rsa_aes), [`CRYPT_VERIFYCONTEXT`](#crypt_verifycontext), [`CALG_SHA_256`](#calg_sha_256), [`CALG_AES_256`](#calg_aes_256), [`WINHTTP_ACCESS_TYPE_DEFAULT_PROXY`](#winhttp_access_type_default_proxy), [`WINHTTP_NO_PROXY_NAME`](#winhttp_no_proxy_name), [`WINHTTP_NO_PROXY_BYPASS`](#winhttp_no_proxy_bypass), [`WINHTTP_NO_REFERER`](#winhttp_no_referer), [`WINHTTP_DEFAULT_ACCEPT_TYPES`](#winhttp_default_accept_types), [`WINHTTP_NO_ADDITIONAL_HEADERS`](#winhttp_no_additional_headers), [`WINHTTP_NO_REQUEST_DATA`](#winhttp_no_request_data)
- **Variables:** [`__imp_LoadLibraryA`](#__imp_loadlibrarya), [`__imp_GetProcAddress`](#__imp_getprocaddress), [`__imp_VirtualAlloc`](#__imp_virtualalloc), [`__imp_VirtualFree`](#__imp_virtualfree), [`__imp_VirtualProtect`](#__imp_virtualprotect), [`__imp_Sleep`](#__imp_sleep), [`__imp_CreateThread`](#__imp_createthread), [`__imp_WaitForSingleObject`](#__imp_waitforsingleobject), [`__imp_CloseHandle`](#__imp_closehandle), [`__imp_MultiByteToWideChar`](#__imp_multibytetowidechar), [`__imp_WideCharToMultiByte`](#__imp_widechartomultibyte), [`__imp_LocalAlloc`](#__imp_localalloc), [`__imp_LocalFree`](#__imp_localfree), [`__imp_RtlZeroMemory`](#__imp_rtlzeromemory), [`__imp_RtlCopyMemory`](#__imp_rtlcopymemory), [`__imp_GetCurrentProcess`](#__imp_getcurrentprocess), [`__imp_GetModuleHandleA`](#__imp_getmodulehandlea)

## Type Diagram

```mermaid
classDiagram
    direction LR
    class HINTERNET
    <<type_alias>> HINTERNET
    class HCRYPTPROV
    <<type_alias>> HCRYPTPROV
    class HCRYPTHASH
    <<type_alias>> HCRYPTHASH
    class HCRYPTKEY
    <<type_alias>> HCRYPTKEY
    class NTSTATUS
    <<type_alias>> NTSTATUS
    class ALG_ID
    <<type_alias>> ALG_ID
    class LPCWSTR
    <<type_alias>> LPCWSTR
    class LPWSTR
    <<type_alias>> LPWSTR
    class LPCSTR
    <<type_alias>> LPCSTR
    class LPSTR
    <<type_alias>> LPSTR
    class LONG
    <<type_alias>> LONG
    class DWORD
    <<type_alias>> DWORD
    class WORD
    <<type_alias>> WORD
    class LPVOID
    <<type_alias>> LPVOID
    class HANDLE
    <<type_alias>> HANDLE
    class BOOL
    <<type_alias>> BOOL
    class UINT
    <<type_alias>> UINT
    class DWORD_PTR
    <<type_alias>> DWORD_PTR
    class LPDWORD
    <<type_alias>> LPDWORD
    class LPBYTE
    <<type_alias>> LPBYTE
    class LPCVOID
    <<type_alias>> LPCVOID
    class HINTERNET
    <<type_alias>> HINTERNET
    class HCRYPTPROV
    <<type_alias>> HCRYPTPROV
    class HCRYPTHASH
    <<type_alias>> HCRYPTHASH
```

## Call Graph

Solid arrows stay in this module, dashed arrows leave it.

```mermaid
flowchart LR
    n_loader_fluc_c__GetPEDirectory(["GetPEDirectory"])
    n_loader_fluc_c__GetNTHeaders(["GetNTHeaders"])
    n_loader_fluc_c__RepairIAT(["RepairIAT"])
    n_loader_fluc_c__PELoader(["PELoader"])
    n_loader_fluc_c__BOOL(["BOOL"])
    n_loader_fluc_c__DWORD(["DWORD"])
    n_loader_fluc_c__HANDLE(["HANDLE"])
    n_loader_fluc_c__LPVOID(["LPVOID"])
    n_loader_fluc_c__NTSTATUS(["NTSTATUS"])
    n_loader_fluc_c__DecryptAES(["DecryptAES"])
    n_loader_fluc_c__GetData(["GetData"])
    n_loader_fluc_c__HINTERNET(["HINTERNET"])
    n_loader_fluc_c__go(["go"])
    n_desktop_vnc_c__BeaconPrintf["desktop_vnc.BeaconPrintf"]
    n_loader_fluc_c__GetPEDirectory --> n_loader_fluc_c__GetNTHeaders
    n_loader_fluc_c__RepairIAT --> n_loader_fluc_c__GetPEDirectory
    n_loader_fluc_c__PELoader --> n_loader_fluc_c__BOOL
    n_loader_fluc_c__PELoader --> n_loader_fluc_c__DWORD
    n_loader_fluc_c__PELoader --> n_loader_fluc_c__GetNTHeaders
    n_loader_fluc_c__PELoader --> n_loader_fluc_c__GetPEDirectory
    n_loader_fluc_c__PELoader --> n_loader_fluc_c__HANDLE
    n_loader_fluc_c__PELoader --> n_loader_fluc_c__LPVOID
    n_loader_fluc_c__PELoader --> n_loader_fluc_c__NTSTATUS
    n_loader_fluc_c__PELoader --> n_loader_fluc_c__RepairIAT
    n_loader_fluc_c__DecryptAES --> n_loader_fluc_c__BOOL
    n_loader_fluc_c__GetData --> n_loader_fluc_c__BOOL
    n_loader_fluc_c__GetData --> n_loader_fluc_c__HINTERNET
    n_loader_fluc_c__GetData --> n_loader_fluc_c__LPVOID
    n_loader_fluc_c__go --> n_loader_fluc_c__BOOL
    n_loader_fluc_c__go --> n_loader_fluc_c__DecryptAES
    n_loader_fluc_c__go --> n_loader_fluc_c__GetData
    n_loader_fluc_c__go --> n_loader_fluc_c__LPVOID
    n_loader_fluc_c__go --> n_loader_fluc_c__PELoader
    n_loader_fluc_c__PELoader -.-> n_desktop_vnc_c__BeaconPrintf
    n_loader_fluc_c__go -.-> n_desktop_vnc_c__BeaconPrintf
```

## Structs

<a id="_moduleinfo"></a>

### `_MODULEINFO`

`struct` | [loader_fluc.c:47](../../loader_fluc.c#L47)

```c
typedef struct _MODULEINFO { LPVOID lpBaseOfDll; DWORD SizeOfImage; LPVOID EntryPoint; } MODULEINFO, *LPMODULEINFO;
```

**Members**

| Member | Kind | Summary |
|---|---|---|
| [`lpBaseOfDll`](#_moduleinfo-lpbaseofdll) | type_alias |  |

<a id="_moduleinfo-lpbaseofdll"></a>

#### `_MODULEINFO.lpBaseOfDll`

`type_alias` | [loader_fluc.c:47](../../loader_fluc.c#L47)

```c
typedef struct _MODULEINFO { LPVOID lpBaseOfDll;
```

---

<a id="data"></a>

### `DATA`

`struct` | [loader_fluc.c:89](../../loader_fluc.c#L89)

```c
typedef struct { LPVOID data; SIZE_T len; } DATA;
```

TIPOS

---

<a id="sleep_hook"></a>

### `SLEEP_HOOK`

`struct` | [loader_fluc.c:90](../../loader_fluc.c#L90)

```c
typedef struct { BYTE stub[16]; FARPROC origSleep; void *pNtDelayExecution; BOOL installed; } SLEEP_HOOK;
```

---

<a id="flux_ctx"></a>

### `FLUX_CTX`

`struct` | [loader_fluc.c:91](../../loader_fluc.c#L91)

```c
typedef struct { LPVOID addr; SIZE_T size; BOOL enc; DWORD key; DWORD oldProt; } FLUX_CTX;
```

---

## Type Aliases

<a id="hinternet"></a>

### `HINTERNET`

`type_alias` | [loader_fluc.c:19](../../loader_fluc.c#L19)

```c
typedef void* HINTERNET;
```

TIPOS DE WINDOWS FALTANTES (BOF)

---

<a id="hcryptprov"></a>

### `HCRYPTPROV`

`type_alias` | [loader_fluc.c:20](../../loader_fluc.c#L20)

```c
typedef void* HCRYPTPROV;
```

---

<a id="hcrypthash"></a>

### `HCRYPTHASH`

`type_alias` | [loader_fluc.c:21](../../loader_fluc.c#L21)

```c
typedef void* HCRYPTHASH;
```

---

<a id="hcryptkey"></a>

### `HCRYPTKEY`

`type_alias` | [loader_fluc.c:22](../../loader_fluc.c#L22)

```c
typedef void* HCRYPTKEY;
```

---

<a id="ntstatus"></a>

### `NTSTATUS`

`type_alias` | [loader_fluc.c:23](../../loader_fluc.c#L23)

```c
typedef ULONG NTSTATUS;
```

---

<a id="alg_id"></a>

### `ALG_ID`

`type_alias` | [loader_fluc.c:24](../../loader_fluc.c#L24)

```c
typedef WORD ALG_ID;
```

---

<a id="lpcwstr"></a>

### `LPCWSTR`

`type_alias` `const` | [loader_fluc.c:25](../../loader_fluc.c#L25)

```c
typedef const wchar_t* LPCWSTR;
```

---

<a id="lpwstr"></a>

### `LPWSTR`

`type_alias` | [loader_fluc.c:26](../../loader_fluc.c#L26)

```c
typedef wchar_t* LPWSTR;
```

---

<a id="lpcstr"></a>

### `LPCSTR`

`type_alias` `const` | [loader_fluc.c:27](../../loader_fluc.c#L27)

```c
typedef const char* LPCSTR;
```

---

<a id="lpstr"></a>

### `LPSTR`

`type_alias` | [loader_fluc.c:28](../../loader_fluc.c#L28)

```c
typedef char* LPSTR;
```

---

<a id="long"></a>

### `LONG`

`type_alias` | [loader_fluc.c:29](../../loader_fluc.c#L29)

```c
typedef long LONG;
```

---

<a id="dword"></a>

### `DWORD`

`type_alias` | [loader_fluc.c:30](../../loader_fluc.c#L30)

```c
typedef unsigned long DWORD;
```

---

<a id="word"></a>

### `WORD`

`type_alias` | [loader_fluc.c:31](../../loader_fluc.c#L31)

```c
typedef unsigned short WORD;
```

---

<a id="lpvoid"></a>

### `LPVOID`

`type_alias` | [loader_fluc.c:32](../../loader_fluc.c#L32)

```c
typedef void* LPVOID;
```

---

<a id="handle"></a>

### `HANDLE`

`type_alias` | [loader_fluc.c:33](../../loader_fluc.c#L33)

```c
typedef void* HANDLE;
```

---

<a id="bool"></a>

### `BOOL`

`type_alias` | [loader_fluc.c:34](../../loader_fluc.c#L34)

```c
typedef int BOOL;
```

---

<a id="uint"></a>

### `UINT`

`type_alias` | [loader_fluc.c:35](../../loader_fluc.c#L35)

```c
typedef unsigned int UINT;
```

---

<a id="dword_ptr"></a>

### `DWORD_PTR`

`type_alias` | [loader_fluc.c:36](../../loader_fluc.c#L36)

```c
typedef unsigned long long DWORD_PTR;
```

---

<a id="lpdword"></a>

### `LPDWORD`

`type_alias` | [loader_fluc.c:37](../../loader_fluc.c#L37)

```c
typedef DWORD* LPDWORD;
```

---

<a id="lpbyte"></a>

### `LPBYTE`

`type_alias` | [loader_fluc.c:38](../../loader_fluc.c#L38)

```c
typedef BYTE* LPBYTE;
```

---

<a id="lpcvoid"></a>

### `LPCVOID`

`type_alias` `const` | [loader_fluc.c:39](../../loader_fluc.c#L39)

```c
typedef const void* LPCVOID;
```

---

<a id="hinternet"></a>

### `HINTERNET`

`type_alias` | [loader_fluc.c:40](../../loader_fluc.c#L40)

```c
typedef void* HINTERNET;
```

---

<a id="hcryptprov"></a>

### `HCRYPTPROV`

`type_alias` | [loader_fluc.c:41](../../loader_fluc.c#L41)

```c
typedef void* HCRYPTPROV;
```

---

<a id="hcrypthash"></a>

### `HCRYPTHASH`

`type_alias` | [loader_fluc.c:42](../../loader_fluc.c#L42)

```c
typedef void* HCRYPTHASH;
```

---

<a id="hcryptkey"></a>

### `HCRYPTKEY`

`type_alias` | [loader_fluc.c:43](../../loader_fluc.c#L43)

```c
typedef void* HCRYPTKEY;
```

---

<a id="ntstatus"></a>

### `NTSTATUS`

`type_alias` | [loader_fluc.c:44](../../loader_fluc.c#L44)

```c
typedef ULONG NTSTATUS;
```

---

<a id="alg_id"></a>

### `ALG_ID`

`type_alias` | [loader_fluc.c:45](../../loader_fluc.c#L45)

```c
typedef WORD ALG_ID;
```

---

<a id="lpdword_ptr"></a>

### `LPDWORD_PTR`

`type_alias` | [loader_fluc.c:46](../../loader_fluc.c#L46)

```c
typedef DWORD_PTR* LPDWORD_PTR;
```

---

## Functions

<a id="getntheaders"></a>

### `GetNTHeaders`

`function` | [loader_fluc.c:202](../../loader_fluc.c#L202)

```c
char* GetNTHeaders(char* pe_buffer)
```

PE LOADER (YA LO TENÍAS)

**Parameters**

| Name | Type | Default | Description |
|---|---|---|---|
| `pe_buffer` | `char*` |  |  |

**Returns:** `char*`

*Called by:* [`GetPEDirectory`](#getpedirectory), [`PELoader`](#peloader)

---

<a id="getpedirectory"></a>

### `GetPEDirectory`

`function` | [loader_fluc.c:213](../../loader_fluc.c#L213)

```c
IMAGE_DATA_DIRECTORY* GetPEDirectory(PVOID pe_buffer, size_t dir_id)
```

**Parameters**

| Name | Type | Default | Description |
|---|---|---|---|
| `pe_buffer` | `PVOID` |  |  |
| `dir_id` | `size_t` |  |  |

**Returns:** `IMAGE_DATA_DIRECTORY*`

*Calls:* [`GetNTHeaders`](#getntheaders)

*Called by:* [`PELoader`](#peloader), [`RepairIAT`](#repairiat)

---

<a id="repairiat"></a>

### `RepairIAT`

`function` | [loader_fluc.c:222](../../loader_fluc.c#L222)

```c
BOOL RepairIAT(PVOID modulePtr)
```

**Parameters**

| Name | Type | Default | Description |
|---|---|---|---|
| `modulePtr` | `PVOID` |  |  |

**Returns:** `BOOL`

*Calls:* [`GetPEDirectory`](#getpedirectory)

*Called by:* [`PELoader`](#peloader)

---

<a id="runpe"></a>

### `RunPE`

`function` | [loader_fluc.c:272](../../loader_fluc.c#L272)

```c
DWORD WINAPI RunPE(LPVOID lpParameter)
```

**Parameters**

| Name | Type | Default | Description |
|---|---|---|---|
| `lpParameter` | `LPVOID` |  |  |

**Returns:** `DWORD WINAPI`

---

<a id="peloader"></a>

### `PELoader`

`function` | [loader_fluc.c:384](../../loader_fluc.c#L384)

```c
void PELoader(char* data, DWORD datasize)
```

**Parameters**

| Name | Type | Default | Description |
|---|---|---|---|
| `data` | `char*` |  |  |
| `datasize` | `DWORD` |  |  |

*Calls:* [`BeaconPrintf`](desktop_vnc.c.md#beaconprintf), [`BOOL`](#bool), [`DWORD`](#dword), [`GetNTHeaders`](#getntheaders), [`GetPEDirectory`](#getpedirectory), [`HANDLE`](#handle), [`LPVOID`](#lpvoid), [`NTSTATUS`](#ntstatus), [`RepairIAT`](#repairiat)

*Called by:* [`go`](#go)

---

<a id="decryptaes"></a>

### `DecryptAES`

`function` | [loader_fluc.c:540](../../loader_fluc.c#L540)

```c
void DecryptAES(char* data, DWORD* dataLen, char* key, DWORD keyLen)
```

AES DECRYPT (YA LO TENÍAS)

**Parameters**

| Name | Type | Default | Description |
|---|---|---|---|
| `data` | `char*` |  |  |
| `dataLen` | `DWORD*` |  |  |
| `key` | `char*` |  |  |
| `keyLen` | `DWORD` |  |  |

*Calls:* [`BOOL`](#bool)

*Called by:* [`go`](#go)

---

<a id="getdata"></a>

### `GetData`

`function` | [loader_fluc.c:584](../../loader_fluc.c#L584)

```c
DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource, LPVOID (WINAPI *pVirtualAlloc_fn)(LPVOID, SIZE_T, DWORD, DWORD), BOOL (WINAPI *pVirtualFree_fn)(LPVOID, SIZE_T, DWORD))
```

DOWNLOAD (YA LO TENÍAS)

**Parameters**

| Name | Type | Default | Description |
|---|---|---|---|
| `whost` | `wchar_t*` |  |  |
| `port` | `DWORD` |  |  |
| `wresource` | `wchar_t*` |  |  |
| `DWORD` | `LPVOID (WINAPI *pVirtualAlloc_fn)(LPVOID, SIZE_T, DWORD, )` |  |  |
| `DWORD` | `BOOL (WINAPI *pVirtualFree_fn)(LPVOID, SIZE_T, )` |  |  |

**Returns:** `DATA`

*Calls:* [`BOOL`](#bool), [`HINTERNET`](#hinternet), [`LPVOID`](#lpvoid)

*Called by:* [`go`](#go)

---

<a id="go"></a>

### `go`

`function` | [loader_fluc.c:702](../../loader_fluc.c#L702)

```c
void go(char *args, int alen)
```

GO

**Parameters**

| Name | Type | Default | Description |
|---|---|---|---|
| `args` | `char *` |  |  |
| `alen` | `int` |  |  |

*Calls:* [`BeaconPrintf`](desktop_vnc.c.md#beaconprintf), [`BOOL`](#bool), [`DecryptAES`](#decryptaes), [`GetData`](#getdata), [`LPVOID`](#lpvoid), [`PELoader`](#peloader)

---

## Macros

<a id="win32_lean_and_mean"></a>

### `WIN32_LEAN_AND_MEAN`

`macro` | [loader_fluc.c:12](../../loader_fluc.c#L12)

```c
#define WIN32_LEAN_AND_MEAN
```

This file is part of Black Basalt Beacon / LazyOwn.

SPDX-License-Identifier: LicenseRef-AGPL-NOAI-1.0

Copyright (c) LazyOwn RedTeam 2025. All rights reserved.

Licensed under the AGPLv3 plus the NOAI terms of the
AGPLv3 + NO ANTHROPIC + NO OPENAI + NO GOOGLE + NO XAI
License (AGPL-NOAI-1.0). See the LICENSE file in this
repository for the complete terms.

---

<a id="nt_success"></a>

### `NT_SUCCESS`

`macro` | [loader_fluc.c:49](../../loader_fluc.c#L49)

```c
#define NT_SUCCESS(Status)
```

---

<a id="ntcurrentprocess"></a>

### `NtCurrentProcess`

`macro` | [loader_fluc.c:50](../../loader_fluc.c#L50)

```c
#define NtCurrentProcess()
```

---

<a id="prov_rsa_aes"></a>

### `PROV_RSA_AES`

`macro` | [loader_fluc.c:52](../../loader_fluc.c#L52)

```c
#define PROV_RSA_AES
```

---

<a id="crypt_verifycontext"></a>

### `CRYPT_VERIFYCONTEXT`

`macro` | [loader_fluc.c:53](../../loader_fluc.c#L53)

```c
#define CRYPT_VERIFYCONTEXT
```

---

<a id="calg_sha_256"></a>

### `CALG_SHA_256`

`macro` | [loader_fluc.c:54](../../loader_fluc.c#L54)

```c
#define CALG_SHA_256
```

---

<a id="calg_aes_256"></a>

### `CALG_AES_256`

`macro` | [loader_fluc.c:55](../../loader_fluc.c#L55)

```c
#define CALG_AES_256
```

---

<a id="winhttp_access_type_default_proxy"></a>

### `WINHTTP_ACCESS_TYPE_DEFAULT_PROXY`

`macro` | [loader_fluc.c:57](../../loader_fluc.c#L57)

```c
#define WINHTTP_ACCESS_TYPE_DEFAULT_PROXY
```

---

<a id="winhttp_no_proxy_name"></a>

### `WINHTTP_NO_PROXY_NAME`

`macro` | [loader_fluc.c:58](../../loader_fluc.c#L58)

```c
#define WINHTTP_NO_PROXY_NAME
```

---

<a id="winhttp_no_proxy_bypass"></a>

### `WINHTTP_NO_PROXY_BYPASS`

`macro` | [loader_fluc.c:59](../../loader_fluc.c#L59)

```c
#define WINHTTP_NO_PROXY_BYPASS
```

---

<a id="winhttp_no_referer"></a>

### `WINHTTP_NO_REFERER`

`macro` | [loader_fluc.c:60](../../loader_fluc.c#L60)

```c
#define WINHTTP_NO_REFERER
```

---

<a id="winhttp_default_accept_types"></a>

### `WINHTTP_DEFAULT_ACCEPT_TYPES`

`macro` | [loader_fluc.c:61](../../loader_fluc.c#L61)

```c
#define WINHTTP_DEFAULT_ACCEPT_TYPES
```

---

<a id="winhttp_no_additional_headers"></a>

### `WINHTTP_NO_ADDITIONAL_HEADERS`

`macro` | [loader_fluc.c:62](../../loader_fluc.c#L62)

```c
#define WINHTTP_NO_ADDITIONAL_HEADERS
```

---

<a id="winhttp_no_request_data"></a>

### `WINHTTP_NO_REQUEST_DATA`

`macro` | [loader_fluc.c:63](../../loader_fluc.c#L63)

```c
#define WINHTTP_NO_REQUEST_DATA
```

---

## Variables

<a id="__imp_loadlibrarya"></a>

### `__imp_LoadLibraryA`

`variable` `extern` | [loader_fluc.c:68](../../loader_fluc.c#L68)

```c
extern PVOID __imp_LoadLibraryA;
```

IMPORTS DIRECTOS (BOF)

---

<a id="__imp_getprocaddress"></a>

### `__imp_GetProcAddress`

`variable` `extern` | [loader_fluc.c:69](../../loader_fluc.c#L69)

```c
extern PVOID __imp_GetProcAddress;
```

---

<a id="__imp_virtualalloc"></a>

### `__imp_VirtualAlloc`

`variable` `extern` | [loader_fluc.c:70](../../loader_fluc.c#L70)

```c
extern PVOID __imp_VirtualAlloc;
```

---

<a id="__imp_virtualfree"></a>

### `__imp_VirtualFree`

`variable` `extern` | [loader_fluc.c:71](../../loader_fluc.c#L71)

```c
extern PVOID __imp_VirtualFree;
```

---

<a id="__imp_virtualprotect"></a>

### `__imp_VirtualProtect`

`variable` `extern` | [loader_fluc.c:72](../../loader_fluc.c#L72)

```c
extern PVOID __imp_VirtualProtect;
```

---

<a id="__imp_sleep"></a>

### `__imp_Sleep`

`variable` `extern` | [loader_fluc.c:73](../../loader_fluc.c#L73)

```c
extern PVOID __imp_Sleep;
```

---

<a id="__imp_createthread"></a>

### `__imp_CreateThread`

`variable` `extern` | [loader_fluc.c:74](../../loader_fluc.c#L74)

```c
extern PVOID __imp_CreateThread;
```

---

<a id="__imp_waitforsingleobject"></a>

### `__imp_WaitForSingleObject`

`variable` `extern` | [loader_fluc.c:75](../../loader_fluc.c#L75)

```c
extern PVOID __imp_WaitForSingleObject;
```

---

<a id="__imp_closehandle"></a>

### `__imp_CloseHandle`

`variable` `extern` | [loader_fluc.c:76](../../loader_fluc.c#L76)

```c
extern PVOID __imp_CloseHandle;
```

---

<a id="__imp_multibytetowidechar"></a>

### `__imp_MultiByteToWideChar`

`variable` `extern` | [loader_fluc.c:77](../../loader_fluc.c#L77)

```c
extern PVOID __imp_MultiByteToWideChar;
```

---

<a id="__imp_widechartomultibyte"></a>

### `__imp_WideCharToMultiByte`

`variable` `extern` | [loader_fluc.c:78](../../loader_fluc.c#L78)

```c
extern PVOID __imp_WideCharToMultiByte;
```

---

<a id="__imp_localalloc"></a>

### `__imp_LocalAlloc`

`variable` `extern` | [loader_fluc.c:79](../../loader_fluc.c#L79)

```c
extern PVOID __imp_LocalAlloc;
```

---

<a id="__imp_localfree"></a>

### `__imp_LocalFree`

`variable` `extern` | [loader_fluc.c:80](../../loader_fluc.c#L80)

```c
extern PVOID __imp_LocalFree;
```

---

<a id="__imp_rtlzeromemory"></a>

### `__imp_RtlZeroMemory`

`variable` `extern` | [loader_fluc.c:81](../../loader_fluc.c#L81)

```c
extern PVOID __imp_RtlZeroMemory;
```

---

<a id="__imp_rtlcopymemory"></a>

### `__imp_RtlCopyMemory`

`variable` `extern` | [loader_fluc.c:82](../../loader_fluc.c#L82)

```c
extern PVOID __imp_RtlCopyMemory;
```

---

<a id="__imp_getcurrentprocess"></a>

### `__imp_GetCurrentProcess`

`variable` `extern` | [loader_fluc.c:83](../../loader_fluc.c#L83)

```c
extern PVOID __imp_GetCurrentProcess;
```

---

<a id="__imp_getmodulehandlea"></a>

### `__imp_GetModuleHandleA`

`variable` `extern` | [loader_fluc.c:84](../../loader_fluc.c#L84)

```c
extern PVOID __imp_GetModuleHandleA;
```

---
