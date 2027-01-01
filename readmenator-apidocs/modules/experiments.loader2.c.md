# `experiments/loader2.c`

> Source: [experiments/loader2.c:1](../../experiments/loader2.c#L1) | language `c` | coverage 33.3% | [API index](../index.md)

## Contents

- **Functions:** [`main`](#main)
- **Macros:** [`APC_TARGET_DLL`](#apc_target_dll), [`REMOTE_THREADLESS_PORT`](#remote_threadless_port), [`TRIGGER_FILE`](#trigger_file), [`MALICIOUS_CLSID`](#malicious_clsid), [`MALICIOUS_INTERFACE_IID`](#malicious_interface_iid), [`REGISTRY_KEY_SOFTWARE_CLASSES`](#registry_key_software_classes), [`TRIGGER_CLASS`](#trigger_class), [`VEH_EXCEPTION_CODE`](#veh_exception_code), [`VEH_NONCONTINUABLE`](#veh_noncontinuable), [`VEH_SINGLE_STEP`](#veh_single_step)

## Functions

<a id="main"></a>

### `main`

`function` | [experiments/loader2.c:489](../../experiments/loader2.c#L489)

```c
int main(int argc, char* argv[])
```

=============== MAIN APPLICATION - FULLY CORRECTED ===============

**Parameters**

| Name | Type | Default | Description |
|---|---|---|---|
| `argc` | `int` |  |  |
| `argv` | `char* []` |  |  |

**Returns:** `int`

---

## Macros

<a id="apc_target_dll"></a>

### `APC_TARGET_DLL`

`macro` | [experiments/loader2.c:37](../../experiments/loader2.c#L37)

```c
#define APC_TARGET_DLL
```

=============== CORRECTED INJECTION CONSTANTS ===============

---

<a id="remote_threadless_port"></a>

### `REMOTE_THREADLESS_PORT`

`macro` | [experiments/loader2.c:38](../../experiments/loader2.c#L38)

```c
#define REMOTE_THREADLESS_PORT
```

---

<a id="trigger_file"></a>

### `TRIGGER_FILE`

`macro` | [experiments/loader2.c:39](../../experiments/loader2.c#L39)

```c
#define TRIGGER_FILE
```

---

<a id="malicious_clsid"></a>

### `MALICIOUS_CLSID`

`macro` | [experiments/loader2.c:42](../../experiments/loader2.c#L42)

```c
#define MALICIOUS_CLSID
```

=============== CORRECTED COM HIJACKING CONSTANTS ===============

---

<a id="malicious_interface_iid"></a>

### `MALICIOUS_INTERFACE_IID`

`macro` | [experiments/loader2.c:43](../../experiments/loader2.c#L43)

```c
#define MALICIOUS_INTERFACE_IID
```

---

<a id="registry_key_software_classes"></a>

### `REGISTRY_KEY_SOFTWARE_CLASSES`

`macro` | [experiments/loader2.c:44](../../experiments/loader2.c#L44)

```c
#define REGISTRY_KEY_SOFTWARE_CLASSES
```

---

<a id="trigger_class"></a>

### `TRIGGER_CLASS`

`macro` | [experiments/loader2.c:45](../../experiments/loader2.c#L45)

```c
#define TRIGGER_CLASS
```

---

<a id="veh_exception_code"></a>

### `VEH_EXCEPTION_CODE`

`macro` | [experiments/loader2.c:48](../../experiments/loader2.c#L48)

```c
#define VEH_EXCEPTION_CODE
```

=============== ADVANCED VEH CONSTANTS ===============

---

<a id="veh_noncontinuable"></a>

### `VEH_NONCONTINUABLE`

`macro` | [experiments/loader2.c:49](../../experiments/loader2.c#L49)

```c
#define VEH_NONCONTINUABLE
```

---

<a id="veh_single_step"></a>

### `VEH_SINGLE_STEP`

`macro` | [experiments/loader2.c:50](../../experiments/loader2.c#L50)

```c
#define VEH_SINGLE_STEP
```

---
