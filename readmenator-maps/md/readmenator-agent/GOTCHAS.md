# Gotchas

## God Nodes (high connectivity)

These files have the most connections. Changes here have high blast radius.

- `beacon.h` (score: 10.40, imported by 5 files)
- `loader_fluc.c` (score: 9.80)
- `loader.c` (score: 7.20)
- `desktop_vnc.c` (score: 6.70)
- `shellcodeloader.c` (score: 5.80)
- `sudo.c` (score: 4.10)
- `getsystem.c` (score: 2.90)
- `loader2.c` (score: 1.70)
- `build.sh` (score: 0.00)

## Blast Radius (change impact)

Editing these files can break the listed number of dependents. Run their tests after any change.

- `beacon.h` -- 5 direct, 5 total dependents

## Hotspots (complexity + centrality)

- `beacon.h` -- complexity: 0.1, centrality: 1.0, combined: 0.6
- `loader_fluc.c` -- complexity: 1.0, centrality: 0.3, combined: 0.6
- `loader2.c` -- complexity: 0.2, centrality: 0.6, combined: 0.5
- `desktop_vnc.c` -- complexity: 0.9, centrality: 0.2, combined: 0.5
- `loader.c` -- complexity: 0.7, centrality: 0.3, combined: 0.4
- `shellcodeloader.c` -- complexity: 0.5, centrality: 0.3, combined: 0.4
- `sudo.c` -- complexity: 0.3, centrality: 0.3, combined: 0.3
- `getsystem.c` -- complexity: 0.1, centrality: 0.3, combined: 0.2
- `build.sh` -- complexity: 0.0, centrality: 0.0, combined: 0.0

## Dataflow Issues (INFERRED, review each lead)

- `desktop_vnc.c:847` `serve_client` [DEAD_STORE] `do_ioctl`: `do_ioctl` assigned at line 847 but never read afterwards.
- `loader2.c:435` `EnhancedMemoryFluctuationWithAdvancedVEH` [UNCHECKED_ALLOC] `xor_key`: Result of allocator stored in `xor_key` is never checked against NULL.
