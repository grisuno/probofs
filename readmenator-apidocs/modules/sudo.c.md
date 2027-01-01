# `sudo.c`

> Source: [sudo.c:1](../../sudo.c#L1) | language `c` | coverage 33.3% | [API index](../index.md)

## Contents

- **Structs:** [`tagPROCESSENTRY32`](#tagprocessentry32)
- **Type Aliases:** [`dwSize`](#dwsize)
- **Functions:** [`go`](#go)
- **Macros:** [`WIN32_LEAN_AND_MEAN`](#win32_lean_and_mean), [`TH32CS_SNAPPROCESS`](#th32cs_snapprocess)
- **Variables:** [`__imp_LoadLibraryA`](#__imp_loadlibrarya), [`__imp_GetProcAddress`](#__imp_getprocaddress), [`__imp_CloseHandle`](#__imp_closehandle), [`__imp_FreeLibrary`](#__imp_freelibrary), [`__imp_ImpersonateLoggedOnUser`](#__imp_impersonateloggedonuser), [`__imp_RevertToSelf`](#__imp_reverttoself)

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
    n_sudo_c__go(["go"])
    n_desktop_vnc_c__BeaconPrintf["desktop_vnc.BeaconPrintf"]
    n_loader_c__my_stricmp_524["loader.my_stricmp"]
    n_loader_fluc_c__BOOL["loader_fluc.BOOL"]
    n_loader_fluc_c__HANDLE["loader_fluc.HANDLE"]
    n_loader_fluc_c__LPVOID["loader_fluc.LPVOID"]
    n_sudo_c__go -.-> n_desktop_vnc_c__BeaconPrintf
    n_sudo_c__go -.-> n_loader_c__my_stricmp_524
    n_sudo_c__go -.-> n_loader_fluc_c__BOOL
    n_sudo_c__go -.-> n_loader_fluc_c__HANDLE
    n_sudo_c__go -.-> n_loader_fluc_c__LPVOID
```

## Structs

<a id="tagprocessentry32"></a>

### `tagPROCESSENTRY32`

`struct` | [sudo.c:30](../../sudo.c#L30)

```c
typedef struct tagPROCESSENTRY32
```

---

## Type Aliases

<a id="dwsize"></a>

### `dwSize`

`type_alias` | [sudo.c:29](../../sudo.c#L29)

```c
typedef struct tagPROCESSENTRY32 { DWORD dwSize;
```

define TH32CS_SNAPPROCESS 0x00000002

---

## Functions

<a id="go"></a>

### `go`

`function` | [sudo.c:73](../../sudo.c#L73)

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

`macro` | [sudo.c:16](../../sudo.c#L16)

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

sudo.c - escalate to SYSTEM by impersonating the winlogon.exe token.
Usage: no args / "sudo"  -> impersonate SYSTEM on the beacon thread.
       "revert"          -> call RevertToSelf to drop the impersonation.

---

<a id="th32cs_snapprocess"></a>

### `TH32CS_SNAPPROCESS`

`macro` | [sudo.c:28](../../sudo.c#L28)

```c
#define TH32CS_SNAPPROCESS
```

---

## Variables

<a id="__imp_loadlibrarya"></a>

### `__imp_LoadLibraryA`

`variable` `extern` | [sudo.c:21](../../sudo.c#L21)

```c
extern PVOID __imp_LoadLibraryA;
```

Símbolos garantizados en g_symbol_table

---

<a id="__imp_getprocaddress"></a>

### `__imp_GetProcAddress`

`variable` `extern` | [sudo.c:22](../../sudo.c#L22)

```c
extern PVOID __imp_GetProcAddress;
```

---

<a id="__imp_closehandle"></a>

### `__imp_CloseHandle`

`variable` `extern` | [sudo.c:23](../../sudo.c#L23)

```c
extern PVOID __imp_CloseHandle;
```

---

<a id="__imp_freelibrary"></a>

### `__imp_FreeLibrary`

`variable` `extern` | [sudo.c:24](../../sudo.c#L24)

```c
extern PVOID __imp_FreeLibrary;
```

---

<a id="__imp_impersonateloggedonuser"></a>

### `__imp_ImpersonateLoggedOnUser`

`variable` `extern` | [sudo.c:25](../../sudo.c#L25)

```c
extern PVOID __imp_ImpersonateLoggedOnUser;
```

---

<a id="__imp_reverttoself"></a>

### `__imp_RevertToSelf`

`variable` `extern` | [sudo.c:26](../../sudo.c#L26)

```c
extern PVOID __imp_RevertToSelf;
```

---
