# `shellcodeloader.c`

> Source: [shellcodeloader.c:1](../../shellcodeloader.c#L1) | language `c` | coverage 30.3% | [API index](../index.md)

## Contents

- **Structs:** [`_CLIENT_ID`](#_client_id), [`_UNICODE_STRING`](#_unicode_string), [`_OBJECT_ATTRIBUTES`](#_object_attributes), [`_PEB_LDR_DATA`](#_peb_ldr_data), [`_LDR_MODULE`](#_ldr_module), [`_PEB`](#_peb), [`DATA`](#data)
- **Type Aliases:** [`NTSTATUS`](#ntstatus), [`UniqueProcess`](#uniqueprocess), [`Length`](#length), [`Length`](#length), [`Reserved1`](#reserved1), [`InLoadOrderModuleList`](#inloadordermodulelist), [`Reserved1`](#reserved1), [`HINTERNET`](#hinternet)
- **Functions:** [`HashStringFowlerNollVoVariant1aA`](#hashstringfowlernollvovariant1aa), [`HashStringFowlerNollVoVariant1aW`](#hashstringfowlernollvovariant1aw), [`_GetModuleHandle`](#_getmodulehandle), [`_GetProcAddress`](#_getprocaddress), [`GetData`](#getdata), [`findMemoryHole`](#findmemoryhole), [`go`](#go)
- **Macros:** [`WIN32_LEAN_AND_MEAN`](#win32_lean_and_mean), [`NT_SUCCESS`](#nt_success), [`InitializeObjectAttributes`](#initializeobjectattributes), [`WINHTTP_ACCESS_TYPE_DEFAULT_PROXY`](#winhttp_access_type_default_proxy), [`WINHTTP_NO_PROXY_NAME`](#winhttp_no_proxy_name), [`WINHTTP_NO_PROXY_BYPASS`](#winhttp_no_proxy_bypass), [`WINHTTP_NO_REFERER`](#winhttp_no_referer), [`WINHTTP_DEFAULT_ACCEPT_TYPES`](#winhttp_default_accept_types), [`WINHTTP_NO_ADDITIONAL_HEADERS`](#winhttp_no_additional_headers), [`WINHTTP_NO_REQUEST_DATA`](#winhttp_no_request_data)
- **Variables:** [`__imp_LoadLibraryA`](#__imp_loadlibrarya), [`__imp_GetProcAddress`](#__imp_getprocaddress)

## Type Diagram

```mermaid
classDiagram
    direction LR
    class NTSTATUS
    <<type_alias>> NTSTATUS
    class UniqueProcess
    <<type_alias>> UniqueProcess
    class _CLIENT_ID
    <<struct>> _CLIENT_ID
    class Length
    <<type_alias>> Length
    class _UNICODE_STRING
    <<struct>> _UNICODE_STRING
    class Length
    <<type_alias>> Length
    class _OBJECT_ATTRIBUTES
    <<struct>> _OBJECT_ATTRIBUTES
    class Reserved1
    <<type_alias>> Reserved1
    class _PEB_LDR_DATA
    <<struct>> _PEB_LDR_DATA
    class InLoadOrderModuleList
    <<type_alias>> InLoadOrderModuleList
    class _LDR_MODULE
    <<struct>> _LDR_MODULE
    class Reserved1
    <<type_alias>> Reserved1
    class _PEB
    <<struct>> _PEB
    class DATA
    <<struct>> DATA
    class HINTERNET
    <<type_alias>> HINTERNET
```

## Call Graph

Solid arrows stay in this module, dashed arrows leave it.

```mermaid
flowchart LR
    n_shellcodeloader_c___GetModuleHandle(["_GetModuleHandle"])
    n_shellcodeloader_c__HashStringFowlerNollVoVariant1aW(["HashStringFowlerNollVoVariant1aW"])
    n_shellcodeloader_c___GetProcAddress(["_GetProcAddress"])
    n_shellcodeloader_c__HashStringFowlerNollVoVariant1aA(["HashStringFowlerNollVoVariant1aA"])
    n_shellcodeloader_c__GetData(["GetData"])
    n_shellcodeloader_c__HINTERNET(["HINTERNET"])
    n_shellcodeloader_c__findMemoryHole(["findMemoryHole"])
    n_shellcodeloader_c__NT_SUCCESS(["NT_SUCCESS"])
    n_shellcodeloader_c__go(["go"])
    n_shellcodeloader_c__InitializeObjectAttributes(["InitializeObjectAttributes"])
    n_desktop_vnc_c__BeaconPrintf["desktop_vnc.BeaconPrintf"]
    n_loader_fluc_c__BOOL["loader_fluc.BOOL"]
    n_loader_fluc_c__LPVOID["loader_fluc.LPVOID"]
    n_shellcodeloader_c___GetModuleHandle --> n_shellcodeloader_c__HashStringFowlerNollVoVariant1aW
    n_shellcodeloader_c___GetProcAddress --> n_shellcodeloader_c__HashStringFowlerNollVoVariant1aA
    n_shellcodeloader_c__GetData --> n_shellcodeloader_c__HINTERNET
    n_shellcodeloader_c__findMemoryHole --> n_shellcodeloader_c__NT_SUCCESS
    n_shellcodeloader_c__go --> n_shellcodeloader_c__GetData
    n_shellcodeloader_c__go --> n_shellcodeloader_c__HashStringFowlerNollVoVariant1aA
    n_shellcodeloader_c__go --> n_shellcodeloader_c__InitializeObjectAttributes
    n_shellcodeloader_c__go --> n_shellcodeloader_c__NT_SUCCESS
    n_shellcodeloader_c__go --> n_shellcodeloader_c___GetModuleHandle
    n_shellcodeloader_c__go --> n_shellcodeloader_c___GetProcAddress
    n_shellcodeloader_c__go --> n_shellcodeloader_c__findMemoryHole
    n_shellcodeloader_c__GetData -.-> n_desktop_vnc_c__BeaconPrintf
    n_shellcodeloader_c__GetData -.-> n_loader_fluc_c__BOOL
    n_shellcodeloader_c__GetData -.-> n_loader_fluc_c__LPVOID
    n_shellcodeloader_c__go -.-> n_desktop_vnc_c__BeaconPrintf
    n_shellcodeloader_c__go -.-> n_loader_fluc_c__BOOL
    n_shellcodeloader_c__go -.-> n_loader_fluc_c__LPVOID
```

## Structs

<a id="_client_id"></a>

### `_CLIENT_ID`

`struct` | [shellcodeloader.c:30](../../shellcodeloader.c#L30)

```c
typedef struct _CLIENT_ID
```

---

<a id="_unicode_string"></a>

### `_UNICODE_STRING`

`struct` | [shellcodeloader.c:35](../../shellcodeloader.c#L35)

```c
typedef struct _UNICODE_STRING
```

---

<a id="_object_attributes"></a>

### `_OBJECT_ATTRIBUTES`

`struct` | [shellcodeloader.c:41](../../shellcodeloader.c#L41)

```c
typedef struct _OBJECT_ATTRIBUTES
```

---

<a id="_peb_ldr_data"></a>

### `_PEB_LDR_DATA`

`struct` | [shellcodeloader.c:62](../../shellcodeloader.c#L62)

```c
typedef struct _PEB_LDR_DATA
```

ESTRUCTURAS DE PEB (para _GetModuleHandle)

---

<a id="_ldr_module"></a>

### `_LDR_MODULE`

`struct` | [shellcodeloader.c:68](../../shellcodeloader.c#L68)

```c
typedef struct _LDR_MODULE
```

---

<a id="_peb"></a>

### `_PEB`

`struct` | [shellcodeloader.c:84](../../shellcodeloader.c#L84)

```c
typedef struct _PEB
```

---

<a id="data"></a>

### `DATA`

`struct` | [shellcodeloader.c:234](../../shellcodeloader.c#L234)

```c
typedef struct
```

DESCARGA (reutilizada de tu loader)

---

## Type Aliases

<a id="ntstatus"></a>

### `NTSTATUS`

`type_alias` | [shellcodeloader.c:25](../../shellcodeloader.c#L25)

```c
typedef LONG NTSTATUS;
```

TIPOS NECESARIOS

---

<a id="uniqueprocess"></a>

### `UniqueProcess`

`type_alias` | [shellcodeloader.c:29](../../shellcodeloader.c#L29)

```c
typedef struct _CLIENT_ID { PVOID UniqueProcess;
```

ifndef NT_SUCCESS define NT_SUCCESS(Status) ((NTSTATUS)(Status) >= 0) endif

---

<a id="length"></a>

### `Length`

`type_alias` | [shellcodeloader.c:34](../../shellcodeloader.c#L34)

```c
typedef struct _UNICODE_STRING { USHORT Length;
```

---

<a id="length"></a>

### `Length`

`type_alias` | [shellcodeloader.c:40](../../shellcodeloader.c#L40)

```c
typedef struct _OBJECT_ATTRIBUTES { ULONG Length;
```

---

<a id="reserved1"></a>

### `Reserved1`

`type_alias` | [shellcodeloader.c:62](../../shellcodeloader.c#L62)

```c
typedef struct _PEB_LDR_DATA { BYTE Reserved1[8];
```

ESTRUCTURAS DE PEB (para _GetModuleHandle)

---

<a id="inloadordermodulelist"></a>

### `InLoadOrderModuleList`

`type_alias` | [shellcodeloader.c:67](../../shellcodeloader.c#L67)

```c
typedef struct _LDR_MODULE { LIST_ENTRY InLoadOrderModuleList;
```

---

<a id="reserved1"></a>

### `Reserved1`

`type_alias` | [shellcodeloader.c:83](../../shellcodeloader.c#L83)

```c
typedef struct _PEB { BYTE Reserved1[2];
```

---

<a id="hinternet"></a>

### `HINTERNET`

`type_alias` | [shellcodeloader.c:238](../../shellcodeloader.c#L238)

```c
typedef void* HINTERNET;
```

---

## Functions

<a id="hashstringfowlernollvovariant1aa"></a>

### `HashStringFowlerNollVoVariant1aA`

`function` | [shellcodeloader.c:164](../../shellcodeloader.c#L164)

```c
ULONG HashStringFowlerNollVoVariant1aA(LPCSTR String)
```

HASHING FNV-1a

**Parameters**

| Name | Type | Default | Description |
|---|---|---|---|
| `String` | `LPCSTR` |  |  |

**Returns:** `ULONG`

*Called by:* [`_GetProcAddress`](#_getprocaddress), [`go`](#go)

---

<a id="hashstringfowlernollvovariant1aw"></a>

### `HashStringFowlerNollVoVariant1aW`

`function` | [shellcodeloader.c:173](../../shellcodeloader.c#L173)

```c
ULONG HashStringFowlerNollVoVariant1aW(LPCWSTR String)
```

**Parameters**

| Name | Type | Default | Description |
|---|---|---|---|
| `String` | `LPCWSTR` |  |  |

**Returns:** `ULONG`

*Called by:* [`_GetModuleHandle`](#_getmodulehandle)

---

<a id="_getmodulehandle"></a>

### `_GetModuleHandle`

`function` | [shellcodeloader.c:185](../../shellcodeloader.c#L185)

```c
HMODULE _GetModuleHandle(ULONG dllHash)
```

RESOLUCIÓN MANUAL DE MÓDULOS Y FUNCIONES

**Parameters**

| Name | Type | Default | Description |
|---|---|---|---|
| `dllHash` | `ULONG` |  |  |

**Returns:** `HMODULE`

*Calls:* [`HashStringFowlerNollVoVariant1aW`](#hashstringfowlernollvovariant1aw)

*Called by:* [`go`](#go)

---

<a id="_getprocaddress"></a>

### `_GetProcAddress`

`function` | [shellcodeloader.c:202](../../shellcodeloader.c#L202)

```c
FARPROC _GetProcAddress(HMODULE dllBase, ULONG funcHash)
```

**Parameters**

| Name | Type | Default | Description |
|---|---|---|---|
| `dllBase` | `HMODULE` |  |  |
| `funcHash` | `ULONG` |  |  |

**Returns:** `FARPROC`

*Calls:* [`HashStringFowlerNollVoVariant1aA`](#hashstringfowlernollvovariant1aa)

*Called by:* [`go`](#go)

---

<a id="getdata"></a>

### `GetData`

`function` | [shellcodeloader.c:248](../../shellcodeloader.c#L248)

```c
DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource, LPVOID (WINAPI *pVirtualAlloc_fn)(LPVOID, SIZE_T, DWORD, DWORD), BOOL (WINAPI *pVirtualFree_fn)(LPVOID, SIZE_T, DWORD))
```

**Parameters**

| Name | Type | Default | Description |
|---|---|---|---|
| `whost` | `wchar_t*` |  |  |
| `port` | `DWORD` |  |  |
| `wresource` | `wchar_t*` |  |  |
| `DWORD` | `LPVOID (WINAPI *pVirtualAlloc_fn)(LPVOID, SIZE_T, DWORD, )` |  |  |
| `DWORD` | `BOOL (WINAPI *pVirtualFree_fn)(LPVOID, SIZE_T, )` |  |  |

**Returns:** `DATA`

*Calls:* [`BeaconPrintf`](desktop_vnc.c.md#beaconprintf), [`BOOL`](loader_fluc.c.md#bool), [`LPVOID`](loader_fluc.c.md#lpvoid), [`HINTERNET`](#hinternet)

*Called by:* [`go`](#go)

---

<a id="findmemoryhole"></a>

### `findMemoryHole`

`function` | [shellcodeloader.c:417](../../shellcodeloader.c#L417)

```c
UINT_PTR findMemoryHole(HANDLE proc, UINT_PTR exportAddr, SIZE_T size, void* ntAlloc)
```

BÚSQUEDA DE MEMORY HOLE

**Parameters**

| Name | Type | Default | Description |
|---|---|---|---|
| `proc` | `HANDLE` |  |  |
| `exportAddr` | `UINT_PTR` |  |  |
| `size` | `SIZE_T` |  |  |
| `ntAlloc` | `void*` |  |  |

**Returns:** `UINT_PTR`

*Calls:* [`NT_SUCCESS`](#nt_success)

*Called by:* [`go`](#go)

---

<a id="go"></a>

### `go`

`function` | [shellcodeloader.c:442](../../shellcodeloader.c#L442)

```c
void go(char *args, int alen)
```

FUNCIÓN PRINCIPAL

**Parameters**

| Name | Type | Default | Description |
|---|---|---|---|
| `args` | `char *` |  |  |
| `alen` | `int` |  |  |

*Calls:* [`BeaconPrintf`](desktop_vnc.c.md#beaconprintf), [`BOOL`](loader_fluc.c.md#bool), [`LPVOID`](loader_fluc.c.md#lpvoid), [`GetData`](#getdata), [`HashStringFowlerNollVoVariant1aA`](#hashstringfowlernollvovariant1aa), [`InitializeObjectAttributes`](#initializeobjectattributes), [`NT_SUCCESS`](#nt_success), [`_GetModuleHandle`](#_getmodulehandle), [`_GetProcAddress`](#_getprocaddress), [`findMemoryHole`](#findmemoryhole)

---

## Macros

<a id="win32_lean_and_mean"></a>

### `WIN32_LEAN_AND_MEAN`

`macro` | [shellcodeloader.c:12](../../shellcodeloader.c#L12)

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

`macro` | [shellcodeloader.c:27](../../shellcodeloader.c#L27)

```c
#define NT_SUCCESS(Status)
```

*Called by:* [`findMemoryHole`](#findmemoryhole), [`go`](#go)

---

<a id="initializeobjectattributes"></a>

### `InitializeObjectAttributes`

`macro` | [shellcodeloader.c:50](../../shellcodeloader.c#L50)

```c
#define InitializeObjectAttributes(p, n, a, r, s)
```

*Called by:* [`go`](#go)

---

<a id="winhttp_access_type_default_proxy"></a>

### `WINHTTP_ACCESS_TYPE_DEFAULT_PROXY`

`macro` | [shellcodeloader.c:240](../../shellcodeloader.c#L240)

```c
#define WINHTTP_ACCESS_TYPE_DEFAULT_PROXY
```

---

<a id="winhttp_no_proxy_name"></a>

### `WINHTTP_NO_PROXY_NAME`

`macro` | [shellcodeloader.c:241](../../shellcodeloader.c#L241)

```c
#define WINHTTP_NO_PROXY_NAME
```

---

<a id="winhttp_no_proxy_bypass"></a>

### `WINHTTP_NO_PROXY_BYPASS`

`macro` | [shellcodeloader.c:242](../../shellcodeloader.c#L242)

```c
#define WINHTTP_NO_PROXY_BYPASS
```

---

<a id="winhttp_no_referer"></a>

### `WINHTTP_NO_REFERER`

`macro` | [shellcodeloader.c:243](../../shellcodeloader.c#L243)

```c
#define WINHTTP_NO_REFERER
```

---

<a id="winhttp_default_accept_types"></a>

### `WINHTTP_DEFAULT_ACCEPT_TYPES`

`macro` | [shellcodeloader.c:244](../../shellcodeloader.c#L244)

```c
#define WINHTTP_DEFAULT_ACCEPT_TYPES
```

---

<a id="winhttp_no_additional_headers"></a>

### `WINHTTP_NO_ADDITIONAL_HEADERS`

`macro` | [shellcodeloader.c:245](../../shellcodeloader.c#L245)

```c
#define WINHTTP_NO_ADDITIONAL_HEADERS
```

---

<a id="winhttp_no_request_data"></a>

### `WINHTTP_NO_REQUEST_DATA`

`macro` | [shellcodeloader.c:246](../../shellcodeloader.c#L246)

```c
#define WINHTTP_NO_REQUEST_DATA
```

---

## Variables

<a id="__imp_loadlibrarya"></a>

### `__imp_LoadLibraryA`

`variable` `extern` | [shellcodeloader.c:19](../../shellcodeloader.c#L19)

```c
extern PVOID __imp_LoadLibraryA;
```

IMPORTS DIRECTOS

---

<a id="__imp_getprocaddress"></a>

### `__imp_GetProcAddress`

`variable` `extern` | [shellcodeloader.c:20](../../shellcodeloader.c#L20)

```c
extern PVOID __imp_GetProcAddress;
```

---
