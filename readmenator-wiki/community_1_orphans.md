# orphans

*Community 1 | 3 files | cohesion 0.00*

## Definition

This community groups 3 file(s) rooted at `root` with dominant language c (cohesion 0.00). Central symbols: `APC_TARGET_DLL`, `BeaconPrintf`, `BofPinSections`, `CALLBACK_ERROR`, `CALLBACK_OUTPUT`, `CorrectedAPCBasedInjection`, `DVNC_CHUNK`, `DVNC_DEFAULT_PORT`. Core file: `desktop_vnc.c` (74 symbols).

## Files

| File | Language | Layer | Symbols | Doc |
|------|----------|-------|---------|-----|
| `build.sh` | sh | utility | 0 | no |
| `desktop_vnc.c` | c | utility | 74 | no |
| `experiments/loader2.c` | c | utility | 17 | no |

## Key Symbols

- `desktop` (function, `desktop_vnc.c:13`) `* watch the live desktop (MITRE T1021.005). * mode = view (default) or full (mou`
- `WIN32_LEAN_AND_MEAN` (macro, `desktop_vnc.c:30`) `#define WIN32_LEAN_AND_MEAN`
- `CALLBACK_OUTPUT` (macro, `desktop_vnc.c:34`) `#define CALLBACK_OUTPUT`
- `CALLBACK_ERROR` (macro, `desktop_vnc.c:35`) `#define CALLBACK_ERROR`
- `DVNC_MAX_B64` (macro, `desktop_vnc.c:37`) `#define DVNC_MAX_B64`
- `DVNC_CHUNK` (macro, `desktop_vnc.c:38`) `#define DVNC_CHUNK`
- `DVNC_DEFAULT_PORT` (macro, `desktop_vnc.c:39`) `#define DVNC_DEFAULT_PORT`
- `DVNC_DEFAULT_SCALE` (macro, `desktop_vnc.c:40`) `#define DVNC_DEFAULT_SCALE`
- `DVNC_POLL_MS` (macro, `desktop_vnc.c:41`) `#define DVNC_POLL_MS`
- `FIONBIO_IOCTL` (macro, `desktop_vnc.c:42`) `#define FIONBIO_IOCTL`
- `BeaconPrintf` (function, `desktop_vnc.c:45`) `extern void BeaconPrintf(int type, const char *fmt, ...);`
- `BofPinSections` (function, `desktop_vnc.c:46`) `extern void BofPinSections(void);`
- `__imp_WSAStartup` (variable, `desktop_vnc.c:48`) `extern void *__imp_WSAStartup;`
- `__imp_WSASocketA` (variable, `desktop_vnc.c:49`) `extern void *__imp_WSASocketA;`
- `__imp_bind` (variable, `desktop_vnc.c:50`) `extern void *__imp_bind;`
- `__imp_listen` (variable, `desktop_vnc.c:51`) `extern void *__imp_listen;`
- `__imp_accept` (variable, `desktop_vnc.c:52`) `extern void *__imp_accept;`
- `__imp_send` (variable, `desktop_vnc.c:53`) `extern void *__imp_send;`
- `__imp_recv` (variable, `desktop_vnc.c:54`) `extern void *__imp_recv;`
- `__imp_closesocket` (variable, `desktop_vnc.c:55`) `extern void *__imp_closesocket;`
- `__imp_htons` (variable, `desktop_vnc.c:56`) `extern void *__imp_htons;`
- `__imp_htonl` (variable, `desktop_vnc.c:57`) `extern void *__imp_htonl;`
- `__imp_select` (variable, `desktop_vnc.c:58`) `extern void *__imp_select;`
- `__imp_ioctlsocket` (variable, `desktop_vnc.c:59`) `extern void *__imp_ioctlsocket;`
- `__imp_LoadLibraryA` (variable, `desktop_vnc.c:60`) `extern void *__imp_LoadLibraryA;`
- `__imp_GetModuleHandleA` (variable, `desktop_vnc.c:61`) `extern void *__imp_GetModuleHandleA;`
- `__imp_GetProcAddress` (variable, `desktop_vnc.c:62`) `extern void *__imp_GetProcAddress;`
- `__imp_VirtualAlloc` (variable, `desktop_vnc.c:63`) `extern void *__imp_VirtualAlloc;`
- `__imp_VirtualFree` (variable, `desktop_vnc.c:64`) `extern void *__imp_VirtualFree;`
- `__imp_CreateThread` (variable, `desktop_vnc.c:65`) `extern void *__imp_CreateThread;`

## Internal vs External Edges

- Internal resolved imports (EXTRACTED): 0
- Cross-boundary resolved imports (EXTRACTED): 0

## Connections

- [INFERRED] shares_context community 0 <-> 1 (strength 0.5): Inferred shared context (language c and layer utility) with no import path between community 0 (root) and community 1 (orphans).

## Risks

- [dataflow DEAD_STORE] `desktop_vnc.c:674` `random_challenge` `adv`: `adv` assigned at line 674 but never read afterwards.
- [dataflow DEAD_STORE] `desktop_vnc.c:975` `serve_client` `do_ioctl`: `do_ioctl` assigned at line 975 but never read afterwards.
- [dataflow UNCHECKED_ALLOC] `experiments/loader2.c:447` `EnhancedMemoryFluctuationWithAdvancedVEH` `xor_key`: Result of allocator stored in `xor_key` is never checked against NULL.

## Open Questions

- Why do 3 file(s) lack file-level docs (e.g. `build.sh`)? What purpose do they serve?
- What would break if the most connected file in orphans changed?
- Should orphans be split, given cohesion 0.00?

## Sources

- `build.sh`
- `desktop_vnc.c`
- `experiments/loader2.c`
