# Gotchas

## God Nodes (high connectivity)

These files have the most connections. Changes here have high blast radius.

- `beacon.h` (score: 12.40, imported by 6 files)
- `loader_fluc.c` (score: 10.50)
- `iat_resolve.c` (score: 8.70)
- `loader.c` (score: 8.50)
- `desktop_vnc.c` (score: 7.40)
- `shellcodeloader.c` (score: 6.10)
- `sudo.c` (score: 3.30)
- `getsystem.c` (score: 3.00)
- `experiments/loader2.c` (score: 1.70)
- `build.sh` (score: 0.00)

## Blast Radius (change impact)

Editing these files can break the listed number of dependents. Run their tests after any change.

- `beacon.h` -- 6 direct, 6 total dependents

## Hotspots (complexity + centrality)

- `beacon.h` -- complexity: 0.0, centrality: 1.0, combined: 0.6
- `loader_fluc.c` -- complexity: 1.0, centrality: 0.2, combined: 0.5
- `iat_resolve.c` -- complexity: 0.8, centrality: 0.2, combined: 0.5
- `loader.c` -- complexity: 0.8, centrality: 0.2, combined: 0.4
- `desktop_vnc.c` -- complexity: 0.9, centrality: 0.2, combined: 0.4
- `experiments/loader2.c` -- complexity: 0.2, centrality: 0.5, combined: 0.4
- `shellcodeloader.c` -- complexity: 0.5, centrality: 0.2, combined: 0.3
- `sudo.c` -- complexity: 0.2, centrality: 0.2, combined: 0.2
- `getsystem.c` -- complexity: 0.1, centrality: 0.2, combined: 0.2
- `build.sh` -- complexity: 0.0, centrality: 0.0, combined: 0.0

## Dataflow Issues (INFERRED, review each lead)

- `desktop_vnc.c:674` `random_challenge` [DEAD_STORE] `adv`: `adv` assigned at line 674 but never read afterwards.
- `desktop_vnc.c:975` `serve_client` [DEAD_STORE] `do_ioctl`: `do_ioctl` assigned at line 975 but never read afterwards.
- `experiments/loader2.c:447` `EnhancedMemoryFluctuationWithAdvancedVEH` [UNCHECKED_ALLOC] `xor_key`: Result of allocator stored in `xor_key` is never checked against NULL.
- `iat_resolve.c:206` `load_exports` [DEAD_STORE] `exp_size`: `exp_size` assigned at line 206 but never read afterwards.
- `shellcodeloader.c:611` `go` [DEAD_STORE] `wi`: `wi` assigned at line 611 but never read afterwards.
