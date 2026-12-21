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
    n_shellcodeloader_c__findMemoryHole --> n_shellcodeloader_c___GetModuleHandle
    n_shellcodeloader_c__findMemoryHole --> n_shellcodeloader_c___GetProcAddress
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

`struct` | [shellcodeloader.c:51](../../shellcodeloader.c#L51)

```c
typedef struct _CLIENT_ID
```

---

<a id="_unicode_string"></a>

### `_UNICODE_STRING`

`struct` | [shellcodeloader.c:56](../../shellcodeloader.c#L56)

```c
typedef struct _UNICODE_STRING
```

---

<a id="_object_attributes"></a>

### `_OBJECT_ATTRIBUTES`

`struct` | [shellcodeloader.c:62](../../shellcodeloader.c#L62)

```c
typedef struct _OBJECT_ATTRIBUTES
```

---

<a id="_peb_ldr_data"></a>

### `_PEB_LDR_DATA`

`struct` | [shellcodeloader.c:83](../../shellcodeloader.c#L83)

```c
typedef struct _PEB_LDR_DATA
```

ESTRUCTURAS DE PEB (para _GetModuleHandle)

---

<a id="_ldr_module"></a>

### `_LDR_MODULE`

`struct` | [shellcodeloader.c:89](../../shellcodeloader.c#L89)

```c
typedef struct _LDR_MODULE
```

---

<a id="_peb"></a>

### `_PEB`

`struct` | [shellcodeloader.c:105](../../shellcodeloader.c#L105)

```c
typedef struct _PEB
```

---

<a id="data"></a>

### `DATA`

`struct` | [shellcodeloader.c:255](../../shellcodeloader.c#L255)

```c
typedef struct
```

DESCARGA (reutilizada de tu loader)

---

## Type Aliases

<a id="ntstatus"></a>

### `NTSTATUS`

`type_alias` | [shellcodeloader.c:46](../../shellcodeloader.c#L46)

```c
typedef LONG NTSTATUS;
```

TIPOS NECESARIOS

---

<a id="uniqueprocess"></a>

### `UniqueProcess`

`type_alias` | [shellcodeloader.c:50](../../shellcodeloader.c#L50)

```c
typedef struct _CLIENT_ID { PVOID UniqueProcess;
```

ifndef NT_SUCCESS define NT_SUCCESS(Status) ((NTSTATUS)(Status) >= 0) endif

---

<a id="length"></a>

### `Length`

`type_alias` | [shellcodeloader.c:55](../../shellcodeloader.c#L55)

```c
typedef struct _UNICODE_STRING { USHORT Length;
```

---

<a id="length"></a>

### `Length`

`type_alias` | [shellcodeloader.c:61](../../shellcodeloader.c#L61)

```c
typedef struct _OBJECT_ATTRIBUTES { ULONG Length;
```

---

<a id="reserved1"></a>

### `Reserved1`

`type_alias` | [shellcodeloader.c:83](../../shellcodeloader.c#L83)

```c
typedef struct _PEB_LDR_DATA { BYTE Reserved1[8];
```

ESTRUCTURAS DE PEB (para _GetModuleHandle)

---

<a id="inloadordermodulelist"></a>

### `InLoadOrderModuleList`

`type_alias` | [shellcodeloader.c:88](../../shellcodeloader.c#L88)

```c
typedef struct _LDR_MODULE { LIST_ENTRY InLoadOrderModuleList;
```

---

<a id="reserved1"></a>

### `Reserved1`

`type_alias` | [shellcodeloader.c:104](../../shellcodeloader.c#L104)

```c
typedef struct _PEB { BYTE Reserved1[2];
```

---

<a id="hinternet"></a>

### `HINTERNET`

`type_alias` | [shellcodeloader.c:259](../../shellcodeloader.c#L259)

```c
typedef void* HINTERNET;
```

---

## Functions

<a id="hashstringfowlernollvovariant1aa"></a>

### `HashStringFowlerNollVoVariant1aA`

`function` | [shellcodeloader.c:185](../../shellcodeloader.c#L185)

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

`function` | [shellcodeloader.c:194](../../shellcodeloader.c#L194)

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

`function` | [shellcodeloader.c:206](../../shellcodeloader.c#L206)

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

*Called by:* [`findMemoryHole`](#findmemoryhole), [`go`](#go)

---

<a id="_getprocaddress"></a>

### `_GetProcAddress`

`function` | [shellcodeloader.c:223](../../shellcodeloader.c#L223)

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

*Called by:* [`findMemoryHole`](#findmemoryhole), [`go`](#go)

---

<a id="getdata"></a>

### `GetData`

`function` | [shellcodeloader.c:269](../../shellcodeloader.c#L269)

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

`function` | [shellcodeloader.c:392](../../shellcodeloader.c#L392)

```c
UINT_PTR findMemoryHole(HANDLE proc, UINT_PTR exportAddr, SIZE_T size)
```

BÚSQUEDA DE MEMORY HOLE

**Parameters**

| Name | Type | Default | Description |
|---|---|---|---|
| `proc` | `HANDLE` |  |  |
| `exportAddr` | `UINT_PTR` |  |  |
| `size` | `SIZE_T` |  |  |

**Returns:** `UINT_PTR`

*Calls:* [`NT_SUCCESS`](#nt_success), [`_GetModuleHandle`](#_getmodulehandle), [`_GetProcAddress`](#_getprocaddress)

*Called by:* [`go`](#go)

---

<a id="go"></a>

### `go`

`function` | [shellcodeloader.c:419](../../shellcodeloader.c#L419)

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

`macro` | [shellcodeloader.c:33](../../shellcodeloader.c#L33)

```c
#define WIN32_LEAN_AND_MEAN
```

This file is part of Black Basalt Beacon.

Black Basalt Beacon Object file prot is not free software:
you can't redistribute it and/or modify
it under the terms of our private License as published by
the LazyOwn RedTeam, either version 1 of the License, or
(at your option) any later version.

Black Basalt Beacon BOF LazyLoader is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
License for more details.

You should have received a copy of the icense
along with Black Basalt Beacon BOF LazyLoader.  If not, see <https://lazyown.ct.ws/>.

Copyright (c) LazyOwn RedTeam 2025. All rights reserved.
x86_64-w64-mingw32-gcc -c \
  -fno-stack-protector \
  -fno-asynchronous-unwind-tables \
  -s \
  -O2 \
  -masm=intel \
  -nostdlib \
  -fno-ident \
  -fno-exceptions \
  -fno-unwind-tables \
  shellcodeloader.c -o shellcodeloader.x64.o && cp shellcodeloader.x64.o /home/grisun0/LazyOwn/sessions

---

<a id="nt_success"></a>

### `NT_SUCCESS`

`macro` | [shellcodeloader.c:48](../../shellcodeloader.c#L48)

```c
#define NT_SUCCESS(Status)
```

*Called by:* [`findMemoryHole`](#findmemoryhole), [`go`](#go)

---

<a id="initializeobjectattributes"></a>

### `InitializeObjectAttributes`

`macro` | [shellcodeloader.c:71](../../shellcodeloader.c#L71)

```c
#define InitializeObjectAttributes(p, n, a, r, s)
```

*Called by:* [`go`](#go)

---

<a id="winhttp_access_type_default_proxy"></a>

### `WINHTTP_ACCESS_TYPE_DEFAULT_PROXY`

`macro` | [shellcodeloader.c:261](../../shellcodeloader.c#L261)

```c
#define WINHTTP_ACCESS_TYPE_DEFAULT_PROXY
```

---

<a id="winhttp_no_proxy_name"></a>

### `WINHTTP_NO_PROXY_NAME`

`macro` | [shellcodeloader.c:262](../../shellcodeloader.c#L262)

```c
#define WINHTTP_NO_PROXY_NAME
```

---

<a id="winhttp_no_proxy_bypass"></a>

### `WINHTTP_NO_PROXY_BYPASS`

`macro` | [shellcodeloader.c:263](../../shellcodeloader.c#L263)

```c
#define WINHTTP_NO_PROXY_BYPASS
```

---

<a id="winhttp_no_referer"></a>

### `WINHTTP_NO_REFERER`

`macro` | [shellcodeloader.c:264](../../shellcodeloader.c#L264)

```c
#define WINHTTP_NO_REFERER
```

---

<a id="winhttp_default_accept_types"></a>

### `WINHTTP_DEFAULT_ACCEPT_TYPES`

`macro` | [shellcodeloader.c:265](../../shellcodeloader.c#L265)

```c
#define WINHTTP_DEFAULT_ACCEPT_TYPES
```

---

<a id="winhttp_no_additional_headers"></a>

### `WINHTTP_NO_ADDITIONAL_HEADERS`

`macro` | [shellcodeloader.c:266](../../shellcodeloader.c#L266)

```c
#define WINHTTP_NO_ADDITIONAL_HEADERS
```

---

<a id="winhttp_no_request_data"></a>

### `WINHTTP_NO_REQUEST_DATA`

`macro` | [shellcodeloader.c:267](../../shellcodeloader.c#L267)

```c
#define WINHTTP_NO_REQUEST_DATA
```

---

## Variables

<a id="__imp_loadlibrarya"></a>

### `__imp_LoadLibraryA`

`variable` `extern` | [shellcodeloader.c:40](../../shellcodeloader.c#L40)

```c
extern PVOID __imp_LoadLibraryA;
```

IMPORTS DIRECTOS

---

<a id="__imp_getprocaddress"></a>

### `__imp_GetProcAddress`

`variable` `extern` | [shellcodeloader.c:41](../../shellcodeloader.c#L41)

```c
extern PVOID __imp_GetProcAddress;
```

---
