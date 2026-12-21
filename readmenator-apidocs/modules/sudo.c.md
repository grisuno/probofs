# `sudo.c`

> Source: [sudo.c:1](../../sudo.c#L1) | language `c` | coverage 30.0% | [API index](../index.md)

## Contents

- **Structs:** [`tagPROCESSENTRY32`](#tagprocessentry32), [`tagPROCESSENTRY32`](#tagprocessentry32)
- **Type Aliases:** [`dwSize`](#dwsize), [`dwSize`](#dwsize)
- **Functions:** [`go`](#go), [`go`](#go)
- **Macros:** [`WIN32_LEAN_AND_MEAN`](#win32_lean_and_mean), [`TH32CS_SNAPPROCESS`](#th32cs_snapprocess), [`TH32CS_SNAPPROCESS`](#th32cs_snapprocess)
- **Variables:** [`__imp_LoadLibraryA`](#__imp_loadlibrarya), [`__imp_GetProcAddress`](#__imp_getprocaddress), [`__imp_CloseHandle`](#__imp_closehandle), [`__imp_ImpersonateLoggedOnUser`](#__imp_impersonateloggedonuser), [`__imp_RevertToSelf`](#__imp_reverttoself), [`__imp_LoadLibraryA`](#__imp_loadlibrarya), [`__imp_GetProcAddress`](#__imp_getprocaddress), [`__imp_CloseHandle`](#__imp_closehandle), [`__imp_ImpersonateLoggedOnUser`](#__imp_impersonateloggedonuser), [`__imp_RevertToSelf`](#__imp_reverttoself)

## Type Diagram

```mermaid
classDiagram
    direction LR
    class dwSize
    <<type_alias>> dwSize
    class tagPROCESSENTRY32
    <<struct>> tagPROCESSENTRY32
    class dwSize
    <<type_alias>> dwSize
    class tagPROCESSENTRY32
    <<struct>> tagPROCESSENTRY32
```

## Call Graph

Solid arrows stay in this module, dashed arrows leave it.

```mermaid
flowchart LR
    n_sudo_c__go_291(["go"])
    n_sudo_c__go(["go"])
    n_desktop_vnc_c__BeaconPrintf["desktop_vnc.BeaconPrintf"]
    n_loader_c__my_stricmp_383["loader.my_stricmp"]
    n_loader_fluc_c__BOOL["loader_fluc.BOOL"]
    n_loader_fluc_c__HANDLE["loader_fluc.HANDLE"]
    n_loader_fluc_c__LPVOID["loader_fluc.LPVOID"]
    n_sudo_c__go_291 --> n_sudo_c__go
    n_sudo_c__go -.-> n_desktop_vnc_c__BeaconPrintf
    n_sudo_c__go -.-> n_loader_c__my_stricmp_383
    n_sudo_c__go -.-> n_loader_fluc_c__BOOL
    n_sudo_c__go -.-> n_loader_fluc_c__HANDLE
    n_sudo_c__go -.-> n_loader_fluc_c__LPVOID
    n_sudo_c__go_291 -.-> n_desktop_vnc_c__BeaconPrintf
    n_sudo_c__go_291 -.-> n_loader_c__my_stricmp_383
    n_sudo_c__go_291 -.-> n_loader_fluc_c__BOOL
    n_sudo_c__go_291 -.-> n_loader_fluc_c__HANDLE
    n_sudo_c__go_291 -.-> n_loader_fluc_c__LPVOID
```

## Structs

<a id="tagprocessentry32"></a>

### `tagPROCESSENTRY32`

`struct` | [sudo.c:33](../../sudo.c#L33)

```c
typedef struct tagPROCESSENTRY32
```

---

<a id="tagprocessentry32"></a>

### `tagPROCESSENTRY32`

`struct` | [sudo.c:265](../../sudo.c#L265)

```c
typedef struct tagPROCESSENTRY32
```

---

## Type Aliases

<a id="dwsize"></a>

### `dwSize`

`type_alias` | [sudo.c:32](../../sudo.c#L32)

```c
typedef struct tagPROCESSENTRY32 { DWORD dwSize;
```

define TH32CS_SNAPPROCESS 0x00000002

---

<a id="dwsize"></a>

### `dwSize`

`type_alias` | [sudo.c:264](../../sudo.c#L264)

```c
typedef struct tagPROCESSENTRY32 { DWORD dwSize;
```

define TH32CS_SNAPPROCESS 0x00000002

---

## Functions

<a id="go"></a>

### `go`

`function` | [sudo.c:59](../../sudo.c#L59)

```c
void go(char *args, int alen)
```

**Parameters**

| Name | Type | Default | Description |
|---|---|---|---|
| `args` | `char *` |  |  |
| `alen` | `int` |  |  |

*Calls:* [`BeaconPrintf`](desktop_vnc.c.md#beaconprintf), [`my_stricmp`](loader.c.md#my_stricmp), [`BOOL`](loader_fluc.c.md#bool), [`HANDLE`](loader_fluc.c.md#handle), [`LPVOID`](loader_fluc.c.md#lpvoid)

*Called by:* [`go`](#go)

---

<a id="go"></a>

### `go`

`function` | [sudo.c:291](../../sudo.c#L291)

```c
void go(char *args, int alen)
```

**Parameters**

| Name | Type | Default | Description |
|---|---|---|---|
| `args` | `char *` |  |  |
| `alen` | `int` |  |  |

*Calls:* [`BeaconPrintf`](desktop_vnc.c.md#beaconprintf), [`my_stricmp`](loader.c.md#my_stricmp), [`BOOL`](loader_fluc.c.md#bool), [`HANDLE`](loader_fluc.c.md#handle), [`LPVOID`](loader_fluc.c.md#lpvoid), [`go`](#go)

---

## Macros

<a id="win32_lean_and_mean"></a>

### `WIN32_LEAN_AND_MEAN`

`macro` | [sudo.c:20](../../sudo.c#L20)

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

---

<a id="th32cs_snapprocess"></a>

### `TH32CS_SNAPPROCESS`

`macro` | [sudo.c:31](../../sudo.c#L31)

```c
#define TH32CS_SNAPPROCESS
```

---

<a id="th32cs_snapprocess"></a>

### `TH32CS_SNAPPROCESS`

`macro` | [sudo.c:263](../../sudo.c#L263)

```c
#define TH32CS_SNAPPROCESS
```

---

## Variables

<a id="__imp_loadlibrarya"></a>

### `__imp_LoadLibraryA`

`variable` `extern` | [sudo.c:25](../../sudo.c#L25)

```c
extern PVOID __imp_LoadLibraryA;
```

Símbolos garantizados en g_symbol_table

---

<a id="__imp_getprocaddress"></a>

### `__imp_GetProcAddress`

`variable` `extern` | [sudo.c:26](../../sudo.c#L26)

```c
extern PVOID __imp_GetProcAddress;
```

---

<a id="__imp_closehandle"></a>

### `__imp_CloseHandle`

`variable` `extern` | [sudo.c:27](../../sudo.c#L27)

```c
extern PVOID __imp_CloseHandle;
```

---

<a id="__imp_impersonateloggedonuser"></a>

### `__imp_ImpersonateLoggedOnUser`

`variable` `extern` | [sudo.c:28](../../sudo.c#L28)

```c
extern PVOID __imp_ImpersonateLoggedOnUser;
```

---

<a id="__imp_reverttoself"></a>

### `__imp_RevertToSelf`

`variable` `extern` | [sudo.c:29](../../sudo.c#L29)

```c
extern PVOID __imp_RevertToSelf;
```

---

<a id="__imp_loadlibrarya"></a>

### `__imp_LoadLibraryA`

`variable` `extern` | [sudo.c:257](../../sudo.c#L257)

```c
extern PVOID __imp_LoadLibraryA;
```

Símbolos garantizados en g_symbol_table

---

<a id="__imp_getprocaddress"></a>

### `__imp_GetProcAddress`

`variable` `extern` | [sudo.c:258](../../sudo.c#L258)

```c
extern PVOID __imp_GetProcAddress;
```

---

<a id="__imp_closehandle"></a>

### `__imp_CloseHandle`

`variable` `extern` | [sudo.c:259](../../sudo.c#L259)

```c
extern PVOID __imp_CloseHandle;
```

---

<a id="__imp_impersonateloggedonuser"></a>

### `__imp_ImpersonateLoggedOnUser`

`variable` `extern` | [sudo.c:260](../../sudo.c#L260)

```c
extern PVOID __imp_ImpersonateLoggedOnUser;
```

---

<a id="__imp_reverttoself"></a>

### `__imp_RevertToSelf`

`variable` `extern` | [sudo.c:261](../../sudo.c#L261)

```c
extern PVOID __imp_RevertToSelf;
```

---
