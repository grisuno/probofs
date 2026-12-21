# GraphRAG Community Reports

Entities: 353 | Relationships: 537 | Communities: 2 | Themes: 0 | Text units: 277

Query with `readmenator . ask "<question>"` (local: BM25 + Personalized PageRank; global: map-reduce over these reports) or the MCP tool `readmenator.graphrag`.

## Project overview (`root`, root, rating 7.0)

9 files in 2 communities. Highest-impact communities: root (7.0), unassigned files (2.0). God nodes: beacon.h, loader_fluc.c, loader.c, desktop_vnc.c, shellcodeloader.c.

- [root] rating 7.0: `beacon.h` ranks 1 by PageRank, 5 importers, 4 symbols.
- [unassigned files] rating 2.0: `build.sh` ranks 1 by PageRank, 0 importers, 0 symbols.
- Key entities: file:loader_fluc.c, file:loader.c, file:desktop_vnc.c, file:loader2.c
- Children: c0, c1
- Root rating = highest community rating.

## root (`c0`, community, rating 7.0)

6 files under root (c 5, h 1), mostly utility. Core file beacon.h (PageRank 0.3962, imported by 5 files). Key abstractions: datap, BEACON_H, CALLBACK_OUTPUT, CALLBACK_ERROR, tagPROCESSENTRY32, WIN32_LEAN_AND_MEAN.

- `beacon.h` ranks 1 by PageRank, 5 importers, 4 symbols.
- `getsystem.c` ranks 2 by PageRank, 0 importers, 9 symbols: dwSize: define TH32CS_SNAPPROCESS 0x00000002
- `loader.c` ranks 3 by PageRank, 0 importers, 52 symbols: lpBaseOfDll: define NtCurrentProcess() ((HANDLE)(LONG_PTR)-1)
- Hotspot `beacon.h`: 4 symbols, 11 connections (score 0.62).
- Hotspot `loader_fluc.c`: 78 symbols, 3 connections (score 0.56).
- Key entities: file:loader_fluc.c, file:loader.c, file:shellcodeloader.c, file:sudo.c, file:getsystem.c, file:beacon.h, sym:loader_fluc.c::ALG_ID@13, sym:loader_fluc.c::ALG_ID@34
- Rating 7.0/10 = 7 x PageRank share 1.00 + 3 x risk 0.00. Internal imports: 5.

## unassigned files (`c1`, community, rating 2.0)

3 files under root (c 2, sh 1), mostly utility. Core file build.sh (PageRank 0.0755, imported by 0 files). Key abstractions: api_t, vnc_ctx_t, desktop, WIN32_LEAN_AND_MEAN, CALLBACK_OUTPUT, CALLBACK_ERROR.

- `build.sh` ranks 1 by PageRank, 0 importers, 0 symbols.
- `desktop_vnc.c` ranks 2 by PageRank, 0 importers, 67 symbols.
- `loader2.c` ranks 3 by PageRank, 0 importers, 17 symbols.
- Hotspot `loader2.c`: 17 symbols, 7 connections (score 0.47).
- Hotspot `desktop_vnc.c`: 67 symbols, 2 connections (score 0.45).
- Dataflow: 2 INFERRED issues (first: DEAD_STORE in serve_client).
- Key entities: file:desktop_vnc.c, file:loader2.c, sym:desktop_vnc.c::BeaconPrintf@45, sym:desktop_vnc.c::CALLBACK_ERROR@34, sym:desktop_vnc.c::CALLBACK_OUTPUT@33, sym:desktop_vnc.c::DVNC_CHUNK@37, sym:desktop_vnc.c::DVNC_DEFAULT_PORT@39, sym:desktop_vnc.c::DVNC_DEFAULT_SCALE@40
- Rating 2.0/10 = 7 x PageRank share 0.29 + 3 x risk 0.00. Internal imports: 0.
