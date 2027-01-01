# GraphRAG Community Reports

Entities: 444 | Relationships: 650 | Communities: 2 | Themes: 0 | Text units: 367

Query with `readmenator . ask "<question>"` (local: BM25 + Personalized PageRank; global: map-reduce over these reports) or the MCP tool `readmenator.graphrag`.

## Project overview (`root`, root, rating 7.0)

10 files in 2 communities. Highest-impact communities: root (7.0), unassigned files (1.7). God nodes: beacon.h, loader_fluc.c, iat_resolve.c, loader.c, desktop_vnc.c.

- [root] rating 7.0: `beacon.h` ranks 1 by PageRank, 6 importers, 4 symbols.
- [unassigned files] rating 1.7: `build.sh` ranks 1 by PageRank, 0 importers, 0 symbols.
- Key entities: file:loader_fluc.c, file:loader.c, file:desktop_vnc.c, file:experiments/loader2.c
- Children: c0, c1
- Root rating = highest community rating.

## root (`c0`, community, rating 7.0)

7 files under root (c 6, h 1), mostly utility. Core file beacon.h (PageRank 0.4040, imported by 6 files). Key abstractions: datap, BEACON_H, CALLBACK_OUTPUT, CALLBACK_ERROR, tagPROCESSENTRY32, WIN32_LEAN_AND_MEAN.

- `beacon.h` ranks 1 by PageRank, 6 importers, 4 symbols.
- `getsystem.c` ranks 2 by PageRank, 0 importers, 10 symbols: dwSize: define TH32CS_SNAPPROCESS 0x00000002
- `iat_resolve.c` ranks 3 by PageRank, 0 importers, 67 symbols.
- Hotspot `beacon.h`: 4 symbols, 13 connections (score 0.62).
- Hotspot `loader_fluc.c`: 85 symbols, 3 connections (score 0.54).
- Dataflow: 2 INFERRED issues (first: DEAD_STORE in load_exports).
- Key entities: file:loader_fluc.c, file:loader.c, file:iat_resolve.c, file:shellcodeloader.c, file:sudo.c, file:getsystem.c, file:beacon.h, sym:iat_resolve.c::DIAG_BAD_MODULE@58
- Rating 7.0/10 = 7 x PageRank share 1.00 + 3 x risk 0.00. Internal imports: 6.

## unassigned files (`c1`, community, rating 1.7)

3 files under root (c 2, sh 1), mostly utility. Core file build.sh (PageRank 0.0662, imported by 0 files). Key abstractions: api_t, vnc_ctx_t, desktop, WIN32_LEAN_AND_MEAN, CALLBACK_OUTPUT, CALLBACK_ERROR.

- `build.sh` ranks 1 by PageRank, 0 importers, 0 symbols.
- `desktop_vnc.c` ranks 2 by PageRank, 0 importers, 74 symbols.
- `experiments/loader2.c` ranks 3 by PageRank, 0 importers, 17 symbols.
- Hotspot `desktop_vnc.c`: 74 symbols, 2 connections (score 0.44).
- Hotspot `experiments/loader2.c`: 17 symbols, 7 connections (score 0.40).
- Dataflow: 3 INFERRED issues (first: DEAD_STORE in random_challenge).
- Key entities: file:desktop_vnc.c, file:experiments/loader2.c, sym:experiments/loader2.c::APC_TARGET_DLL@37, sym:experiments/loader2.c::CorrectedAPCBasedInjection@140, sym:experiments/loader2.c::EnhancedAMSIBypass@391, sym:experiments/loader2.c::EnhancedMemoryFluctuationWithAdvancedVEH@433, sym:experiments/loader2.c::EnhancedVectoredExceptionHandler@331, sym:experiments/loader2.c::FunctionalCOMHijack@238
- Rating 1.7/10 = 7 x PageRank share 0.25 + 3 x risk 0.00. Internal imports: 0.
