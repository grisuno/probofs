# `iat_resolve.c`

> Source: [iat_resolve.c:1](../../iat_resolve.c#L1) | language `c` | coverage 2.2% | [API index](../index.md)

## Contents

- **Structs:** [`exports_t`](#exports_t), [`resolve_state_t`](#resolve_state_t)
- **Functions:** [`long`](#long), [`go`](#go)
- **Macros:** [`WIN32_LEAN_AND_MEAN`](#win32_lean_and_mean), [`DOS_ELFANEW`](#dos_elfanew), [`NT_OPT_MAGIC`](#nt_opt_magic), [`NT_SIZE_OF_IMAGE`](#nt_size_of_image), [`NT_EXPORT_DD`](#nt_export_dd), [`NT_IMPORT_DD`](#nt_import_dd), [`IID_NAME`](#iid_name), [`IID_FIRSTTHUNK`](#iid_firstthunk), [`IID_SIZE`](#iid_size), [`IED_NAME`](#ied_name), [`IED_BASE`](#ied_base), [`IED_NUMFUNCS`](#ied_numfuncs), [`IED_NUMNAMES`](#ied_numnames), [`IED_ADDROFFUNCS`](#ied_addroffuncs), [`IED_ADDRNAMES`](#ied_addrnames), [`IED_ADDRORDINALS`](#ied_addrordinals), [`PE_SIGNATURE`](#pe_signature), [`PE32PLUS_MAGIC`](#pe32plus_magic), [`MAX_THUNKS`](#max_thunks), [`MAX_DESCRIPTORS`](#max_descriptors), [`MAX_FORWARD_DEPTH`](#max_forward_depth), [`MAX_TOKENS`](#max_tokens), [`MAX_TOKEN_LEN`](#max_token_len), [`MAX_ARGS`](#max_args), [`MAX_MODULE_LEN`](#max_module_len), [`MAX_FWD_STRING`](#max_fwd_string), [`DIAG_NO_HOST`](#diag_no_host), [`DIAG_NO_IMPORT_DIR`](#diag_no_import_dir), [`DIAG_NO_KERNEL32_DESC`](#diag_no_kernel32_desc), [`DIAG_NO_IAT`](#diag_no_iat), [`DIAG_IAT_EXHAUSTED`](#diag_iat_exhausted), [`DIAG_EXPORT_NOT_FOUND`](#diag_export_not_found), [`DIAG_NO_EXPORT_DIR`](#diag_no_export_dir), [`DIAG_NO_NAMES`](#diag_no_names), [`DIAG_FORWARD_MODULE`](#diag_forward_module), [`DIAG_FORWARD_BAD`](#diag_forward_bad), [`DIAG_FORWARD_DEPTH`](#diag_forward_depth), [`DIAG_BAD_MODULE`](#diag_bad_module), [`DIAG_NO_VQUERY`](#diag_no_vquery), [`DIAG_FORWARD_CYCLE`](#diag_forward_cycle)
- **Variables:** [`__imp_GetModuleHandleA`](#__imp_getmodulehandlea), [`__imp_VirtualQuery`](#__imp_virtualquery)

## Type Diagram

```mermaid
classDiagram
    direction LR
    class exports_t
    <<struct>> exports_t
    class resolve_state_t
    <<struct>> resolve_state_t
```

## Call Graph

Solid arrows stay in this module, dashed arrows leave it.

```mermaid
flowchart LR
    n_iat_resolve_c__go(["go"])
    n_desktop_vnc_c__BeaconPrintf["desktop_vnc.BeaconPrintf"]
    n_iat_resolve_c__go -.-> n_desktop_vnc_c__BeaconPrintf
```

## Structs

<a id="exports_t"></a>

### `exports_t`

`struct` | [iat_resolve.c:67](../../iat_resolve.c#L67)

```c
typedef struct
```

---

<a id="resolve_state_t"></a>

### `resolve_state_t`

`struct` | [iat_resolve.c:81](../../iat_resolve.c#L81)

```c
typedef struct
```

---

## Functions

<a id="long"></a>

### `long`

`function` | [iat_resolve.c:62](../../iat_resolve.c#L62)

```c
typedef unsigned long long (*gen_fn8)(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long);
```

**Parameters**

| Name | Type | Default | Description |
|---|---|---|---|
| `gen_fn8` |  |  |  |

**Returns:** `typedef unsigned`

---

<a id="go"></a>

### `go`

`function` | [iat_resolve.c:613](../../iat_resolve.c#L613)

```c
void go(char *args, int alen)
```

**Parameters**

| Name | Type | Default | Description |
|---|---|---|---|
| `args` | `char *` |  |  |
| `alen` | `int` |  |  |

*Calls:* [`BeaconPrintf`](desktop_vnc.c.md#beaconprintf)

---

## Macros

<a id="win32_lean_and_mean"></a>

### `WIN32_LEAN_AND_MEAN`

`macro` | [iat_resolve.c:12](../../iat_resolve.c#L12)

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

<a id="dos_elfanew"></a>

### `DOS_ELFANEW`

`macro` | [iat_resolve.c:19](../../iat_resolve.c#L19)

```c
#define DOS_ELFANEW
```

---

<a id="nt_opt_magic"></a>

### `NT_OPT_MAGIC`

`macro` | [iat_resolve.c:20](../../iat_resolve.c#L20)

```c
#define NT_OPT_MAGIC
```

---

<a id="nt_size_of_image"></a>

### `NT_SIZE_OF_IMAGE`

`macro` | [iat_resolve.c:21](../../iat_resolve.c#L21)

```c
#define NT_SIZE_OF_IMAGE
```

---

<a id="nt_export_dd"></a>

### `NT_EXPORT_DD`

`macro` | [iat_resolve.c:22](../../iat_resolve.c#L22)

```c
#define NT_EXPORT_DD
```

---

<a id="nt_import_dd"></a>

### `NT_IMPORT_DD`

`macro` | [iat_resolve.c:23](../../iat_resolve.c#L23)

```c
#define NT_IMPORT_DD
```

---

<a id="iid_name"></a>

### `IID_NAME`

`macro` | [iat_resolve.c:24](../../iat_resolve.c#L24)

```c
#define IID_NAME
```

---

<a id="iid_firstthunk"></a>

### `IID_FIRSTTHUNK`

`macro` | [iat_resolve.c:25](../../iat_resolve.c#L25)

```c
#define IID_FIRSTTHUNK
```

---

<a id="iid_size"></a>

### `IID_SIZE`

`macro` | [iat_resolve.c:26](../../iat_resolve.c#L26)

```c
#define IID_SIZE
```

---

<a id="ied_name"></a>

### `IED_NAME`

`macro` | [iat_resolve.c:27](../../iat_resolve.c#L27)

```c
#define IED_NAME
```

---

<a id="ied_base"></a>

### `IED_BASE`

`macro` | [iat_resolve.c:28](../../iat_resolve.c#L28)

```c
#define IED_BASE
```

---

<a id="ied_numfuncs"></a>

### `IED_NUMFUNCS`

`macro` | [iat_resolve.c:29](../../iat_resolve.c#L29)

```c
#define IED_NUMFUNCS
```

---

<a id="ied_numnames"></a>

### `IED_NUMNAMES`

`macro` | [iat_resolve.c:30](../../iat_resolve.c#L30)

```c
#define IED_NUMNAMES
```

---

<a id="ied_addroffuncs"></a>

### `IED_ADDROFFUNCS`

`macro` | [iat_resolve.c:31](../../iat_resolve.c#L31)

```c
#define IED_ADDROFFUNCS
```

---

<a id="ied_addrnames"></a>

### `IED_ADDRNAMES`

`macro` | [iat_resolve.c:32](../../iat_resolve.c#L32)

```c
#define IED_ADDRNAMES
```

---

<a id="ied_addrordinals"></a>

### `IED_ADDRORDINALS`

`macro` | [iat_resolve.c:33](../../iat_resolve.c#L33)

```c
#define IED_ADDRORDINALS
```

---

<a id="pe_signature"></a>

### `PE_SIGNATURE`

`macro` | [iat_resolve.c:35](../../iat_resolve.c#L35)

```c
#define PE_SIGNATURE
```

---

<a id="pe32plus_magic"></a>

### `PE32PLUS_MAGIC`

`macro` | [iat_resolve.c:36](../../iat_resolve.c#L36)

```c
#define PE32PLUS_MAGIC
```

---

<a id="max_thunks"></a>

### `MAX_THUNKS`

`macro` | [iat_resolve.c:38](../../iat_resolve.c#L38)

```c
#define MAX_THUNKS
```

---

<a id="max_descriptors"></a>

### `MAX_DESCRIPTORS`

`macro` | [iat_resolve.c:39](../../iat_resolve.c#L39)

```c
#define MAX_DESCRIPTORS
```

---

<a id="max_forward_depth"></a>

### `MAX_FORWARD_DEPTH`

`macro` | [iat_resolve.c:40](../../iat_resolve.c#L40)

```c
#define MAX_FORWARD_DEPTH
```

---

<a id="max_tokens"></a>

### `MAX_TOKENS`

`macro` | [iat_resolve.c:41](../../iat_resolve.c#L41)

```c
#define MAX_TOKENS
```

---

<a id="max_token_len"></a>

### `MAX_TOKEN_LEN`

`macro` | [iat_resolve.c:42](../../iat_resolve.c#L42)

```c
#define MAX_TOKEN_LEN
```

---

<a id="max_args"></a>

### `MAX_ARGS`

`macro` | [iat_resolve.c:43](../../iat_resolve.c#L43)

```c
#define MAX_ARGS
```

---

<a id="max_module_len"></a>

### `MAX_MODULE_LEN`

`macro` | [iat_resolve.c:44](../../iat_resolve.c#L44)

```c
#define MAX_MODULE_LEN
```

---

<a id="max_fwd_string"></a>

### `MAX_FWD_STRING`

`macro` | [iat_resolve.c:45](../../iat_resolve.c#L45)

```c
#define MAX_FWD_STRING
```

---

<a id="diag_no_host"></a>

### `DIAG_NO_HOST`

`macro` | [iat_resolve.c:47](../../iat_resolve.c#L47)

```c
#define DIAG_NO_HOST
```

---

<a id="diag_no_import_dir"></a>

### `DIAG_NO_IMPORT_DIR`

`macro` | [iat_resolve.c:48](../../iat_resolve.c#L48)

```c
#define DIAG_NO_IMPORT_DIR
```

---

<a id="diag_no_kernel32_desc"></a>

### `DIAG_NO_KERNEL32_DESC`

`macro` | [iat_resolve.c:49](../../iat_resolve.c#L49)

```c
#define DIAG_NO_KERNEL32_DESC
```

---

<a id="diag_no_iat"></a>

### `DIAG_NO_IAT`

`macro` | [iat_resolve.c:50](../../iat_resolve.c#L50)

```c
#define DIAG_NO_IAT
```

---

<a id="diag_iat_exhausted"></a>

### `DIAG_IAT_EXHAUSTED`

`macro` | [iat_resolve.c:51](../../iat_resolve.c#L51)

```c
#define DIAG_IAT_EXHAUSTED
```

---

<a id="diag_export_not_found"></a>

### `DIAG_EXPORT_NOT_FOUND`

`macro` | [iat_resolve.c:52](../../iat_resolve.c#L52)

```c
#define DIAG_EXPORT_NOT_FOUND
```

---

<a id="diag_no_export_dir"></a>

### `DIAG_NO_EXPORT_DIR`

`macro` | [iat_resolve.c:53](../../iat_resolve.c#L53)

```c
#define DIAG_NO_EXPORT_DIR
```

---

<a id="diag_no_names"></a>

### `DIAG_NO_NAMES`

`macro` | [iat_resolve.c:54](../../iat_resolve.c#L54)

```c
#define DIAG_NO_NAMES
```

---

<a id="diag_forward_module"></a>

### `DIAG_FORWARD_MODULE`

`macro` | [iat_resolve.c:55](../../iat_resolve.c#L55)

```c
#define DIAG_FORWARD_MODULE
```

---

<a id="diag_forward_bad"></a>

### `DIAG_FORWARD_BAD`

`macro` | [iat_resolve.c:56](../../iat_resolve.c#L56)

```c
#define DIAG_FORWARD_BAD
```

---

<a id="diag_forward_depth"></a>

### `DIAG_FORWARD_DEPTH`

`macro` | [iat_resolve.c:57](../../iat_resolve.c#L57)

```c
#define DIAG_FORWARD_DEPTH
```

---

<a id="diag_bad_module"></a>

### `DIAG_BAD_MODULE`

`macro` | [iat_resolve.c:58](../../iat_resolve.c#L58)

```c
#define DIAG_BAD_MODULE
```

---

<a id="diag_no_vquery"></a>

### `DIAG_NO_VQUERY`

`macro` | [iat_resolve.c:59](../../iat_resolve.c#L59)

```c
#define DIAG_NO_VQUERY
```

---

<a id="diag_forward_cycle"></a>

### `DIAG_FORWARD_CYCLE`

`macro` | [iat_resolve.c:60](../../iat_resolve.c#L60)

```c
#define DIAG_FORWARD_CYCLE
```

---

## Variables

<a id="__imp_getmodulehandlea"></a>

### `__imp_GetModuleHandleA`

`variable` `extern` | [iat_resolve.c:16](../../iat_resolve.c#L16)

```c
extern PVOID __imp_GetModuleHandleA;
```

---

<a id="__imp_virtualquery"></a>

### `__imp_VirtualQuery`

`variable` `extern` | [iat_resolve.c:17](../../iat_resolve.c#L17)

```c
extern PVOID __imp_VirtualQuery;
```

---
