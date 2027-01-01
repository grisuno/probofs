# `getsystem.c`

> Source: [getsystem.c:1](../../getsystem.c#L1) | language `c` | coverage 33.3% | [API index](../index.md)

## Contents

- **Structs:** [`tagPROCESSENTRY32`](#tagprocessentry32)
- **Type Aliases:** [`dwSize`](#dwsize)
- **Functions:** [`go`](#go)
- **Macros:** [`WIN32_LEAN_AND_MEAN`](#win32_lean_and_mean), [`TH32CS_SNAPPROCESS`](#th32cs_snapprocess)
- **Variables:** [`__imp_LoadLibraryA`](#__imp_loadlibrarya), [`__imp_GetProcAddress`](#__imp_getprocaddress), [`__imp_CloseHandle`](#__imp_closehandle)

## Type Diagram

```mermaid
classDiagram
    direction LR
    class dwSize
    <<type_alias>> dwSize
    class tagPROCESSENTRY32
    <<struct>> tagPROCESSENTRY32
```

## Call Graph

Solid arrows stay in this module, dashed arrows leave it.

```mermaid
flowchart LR
    n_getsystem_c__go(["go"])
    n_desktop_vnc_c__BeaconPrintf["desktop_vnc.BeaconPrintf"]
    n_loader_c__my_stricmp_524["loader.my_stricmp"]
    n_loader_fluc_c__BOOL["loader_fluc.BOOL"]
    n_loader_fluc_c__HANDLE["loader_fluc.HANDLE"]
    n_loader_fluc_c__LPVOID["loader_fluc.LPVOID"]
    n_getsystem_c__go -.-> n_desktop_vnc_c__BeaconPrintf
    n_getsystem_c__go -.-> n_loader_c__my_stricmp_524
    n_getsystem_c__go -.-> n_loader_fluc_c__BOOL
    n_getsystem_c__go -.-> n_loader_fluc_c__HANDLE
    n_getsystem_c__go -.-> n_loader_fluc_c__LPVOID
```

## Structs

<a id="tagprocessentry32"></a>

### `tagPROCESSENTRY32`

`struct` | [getsystem.c:27](../../getsystem.c#L27)

```c
typedef struct tagPROCESSENTRY32
```

---

## Type Aliases

<a id="dwsize"></a>

### `dwSize`

`type_alias` | [getsystem.c:26](../../getsystem.c#L26)

```c
typedef struct tagPROCESSENTRY32 { DWORD dwSize;
```

define TH32CS_SNAPPROCESS 0x00000002

---

## Functions

<a id="go"></a>

### `go`

`function` | [getsystem.c:88](../../getsystem.c#L88)

```c
void go(char *args, int alen)
```

**Parameters**

| Name | Type | Default | Description |
|---|---|---|---|
| `args` | `char *` |  |  |
| `alen` | `int` |  |  |

*Calls:* [`BeaconPrintf`](desktop_vnc.c.md#beaconprintf), [`my_stricmp`](loader.c.md#my_stricmp), [`BOOL`](loader_fluc.c.md#bool), [`HANDLE`](loader_fluc.c.md#handle), [`LPVOID`](loader_fluc.c.md#lpvoid)

---

## Macros

<a id="win32_lean_and_mean"></a>

### `WIN32_LEAN_AND_MEAN`

`macro` | [getsystem.c:16](../../getsystem.c#L16)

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

getsystem.c - enable SeDebugPrivilege, duplicate winlogon.exe's SYSTEM
token, validate it, impersonate it, inject the shellcode into winlogon
and revert.

---

<a id="th32cs_snapprocess"></a>

### `TH32CS_SNAPPROCESS`

`macro` | [getsystem.c:25](../../getsystem.c#L25)

```c
#define TH32CS_SNAPPROCESS
```

---

## Variables

<a id="__imp_loadlibrarya"></a>

### `__imp_LoadLibraryA`

`variable` `extern` | [getsystem.c:21](../../getsystem.c#L21)

```c
extern PVOID __imp_LoadLibraryA;
```

Solo símbolos que SÍ están en g_symbol_table estándar

---

<a id="__imp_getprocaddress"></a>

### `__imp_GetProcAddress`

`variable` `extern` | [getsystem.c:22](../../getsystem.c#L22)

```c
extern PVOID __imp_GetProcAddress;
```

---

<a id="__imp_closehandle"></a>

### `__imp_CloseHandle`

`variable` `extern` | [getsystem.c:23](../../getsystem.c#L23)

```c
extern PVOID __imp_CloseHandle;
```

---
