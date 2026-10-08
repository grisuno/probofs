# Concepts

Second-brain semantic layer: nouns map atomically to file sets (EXTRACTED); verbs aggregate structural edges (INFERRED).

| Concept | Files | Mentions | Top Files |
|---------|-------|----------|-----------|
| `imp` | 5 | 33 | `getsystem.c`, `loader.c`, `loader_fluc.c`, `shellcodeloader.c`, `sudo.c` |
| `get` | 5 | 20 | `getsystem.c`, `loader.c`, `loader_fluc.c`, `shellcodeloader.c`, `sudo.c` |
| `handle` | 5 | 9 | `getsystem.c`, `loader.c`, `loader_fluc.c`, `shellcodeloader.c`, `sudo.c` |
| `address` | 5 | 7 | `getsystem.c`, `loader.c`, `loader_fluc.c`, `shellcodeloader.c`, `sudo.c` |
| `load` | 5 | 7 | `getsystem.c`, `loader.c`, `loader_fluc.c`, `shellcodeloader.c`, `sudo.c` |
| `proc` | 5 | 7 | `getsystem.c`, `loader.c`, `loader_fluc.c`, `shellcodeloader.c`, `sudo.c` |
| `lean` | 5 | 6 | `getsystem.c`, `loader.c`, `loader_fluc.c`, `shellcodeloader.c`, `sudo.c` |
| `library` | 5 | 6 | `getsystem.c`, `loader.c`, `loader_fluc.c`, `shellcodeloader.c`, `sudo.c` |
| `mean` | 5 | 6 | `getsystem.c`, `loader.c`, `loader_fluc.c`, `shellcodeloader.c`, `sudo.c` |
| `win32` | 5 | 6 | `getsystem.c`, `loader.c`, `loader_fluc.c`, `shellcodeloader.c`, `sudo.c` |
| `define` | 4 | 6 | `getsystem.c`, `loader.c`, `shellcodeloader.c`, `sudo.c` |
| `stricmp` | 4 | 6 | `getsystem.c`, `loader.c`, `loader_fluc.c`, `sudo.c` |
| `bypass` | 4 | 4 | `loader.c`, `loader2.c`, `loader_fluc.c`, `shellcodeloader.c` |
| `winhttp` | 3 | 21 | `loader.c`, `loader_fluc.c`, `shellcodeloader.c` |
| `data` | 3 | 10 | `loader.c`, `loader_fluc.c`, `shellcodeloader.c` |
| `proxy` | 3 | 9 | `loader.c`, `loader_fluc.c`, `shellcodeloader.c` |
| `loader` | 3 | 8 | `loader.c`, `loader_fluc.c`, `shellcodeloader.c` |
| `memory` | 3 | 8 | `loader2.c`, `loader_fluc.c`, `shellcodeloader.c` |
| `default` | 3 | 6 | `loader.c`, `loader_fluc.c`, `shellcodeloader.c` |
| `process` | 3 | 6 | `loader.c`, `loader_fluc.c`, `shellcodeloader.c` |
| `ntstatus` | 3 | 5 | `loader.c`, `loader_fluc.c`, `shellcodeloader.c` |
| `success` | 3 | 5 | `loader.c`, `loader_fluc.c`, `shellcodeloader.c` |
| `tipos` | 3 | 5 | `loader.c`, `loader_fluc.c`, `shellcodeloader.c` |
| `args` | 3 | 4 | `loader.c`, `loader_fluc.c`, `shellcodeloader.c` |
| `close` | 3 | 4 | `getsystem.c`, `loader_fluc.c`, `sudo.c` |
| `hinternet` | 3 | 4 | `loader.c`, `loader_fluc.c`, `shellcodeloader.c` |
| `accept` | 3 | 3 | `loader.c`, `loader_fluc.c`, `shellcodeloader.c` |
| `access` | 3 | 3 | `loader.c`, `loader_fluc.c`, `shellcodeloader.c` |
| `additional` | 3 | 3 | `loader.c`, `loader_fluc.c`, `shellcodeloader.c` |
| `directos` | 3 | 3 | `loader.c`, `loader_fluc.c`, `shellcodeloader.c` |
| `dll` | 3 | 3 | `loader.c`, `loader2.c`, `loader_fluc.c` |
| `headers` | 3 | 3 | `loader.c`, `loader_fluc.c`, `shellcodeloader.c` |
| `imports` | 3 | 3 | `loader.c`, `loader_fluc.c`, `shellcodeloader.c` |
| `memcpy` | 3 | 3 | `loader.c`, `loader_fluc.c`, `shellcodeloader.c` |
| `name` | 3 | 3 | `loader.c`, `loader_fluc.c`, `shellcodeloader.c` |
| `parse` | 3 | 3 | `loader.c`, `loader_fluc.c`, `shellcodeloader.c` |
| `referer` | 3 | 3 | `loader.c`, `loader_fluc.c`, `shellcodeloader.c` |
| `request` | 3 | 3 | `loader.c`, `loader_fluc.c`, `shellcodeloader.c` |
| `type` | 3 | 3 | `loader.c`, `loader_fluc.c`, `shellcodeloader.c` |
| `types` | 3 | 3 | `loader.c`, `loader_fluc.c`, `shellcodeloader.c` |
| `hook` | 2 | 12 | `loader.c`, `loader_fluc.c` |
| `aes` | 2 | 8 | `loader.c`, `loader_fluc.c` |
| `veh` | 2 | 7 | `loader2.c`, `loader_fluc.c` |
| `bof` | 2 | 6 | `loader.c`, `loader_fluc.c` |
| `snapprocess` | 2 | 6 | `getsystem.c`, `sudo.c` |
| `th32` | 2 | 6 | `getsystem.c`, `sudo.c` |
| `beacon` | 2 | 5 | `beacon.h`, `loader.c` |
| `calg` | 2 | 4 | `loader.c`, `loader_fluc.c` |
| `current` | 2 | 4 | `loader.c`, `loader_fluc.c` |
| `decrypt` | 2 | 4 | `loader.c`, `loader_fluc.c` |

## Verb Edges

| Source | Verb | Target | Strength |
|--------|------|--------|----------|
| `address` | `consumes` | `beacon` | 1.00 |
| `address` | `depends_on` | `beacon` | 1.00 |
| `get` | `consumes` | `beacon` | 1.00 |
| `get` | `depends_on` | `beacon` | 1.00 |
| `handle` | `consumes` | `beacon` | 1.00 |
| `handle` | `depends_on` | `beacon` | 1.00 |
| `imp` | `consumes` | `beacon` | 1.00 |
| `imp` | `depends_on` | `beacon` | 1.00 |
| `lean` | `consumes` | `beacon` | 1.00 |
| `lean` | `depends_on` | `beacon` | 1.00 |
| `library` | `consumes` | `beacon` | 1.00 |
| `library` | `depends_on` | `beacon` | 1.00 |
| `load` | `consumes` | `beacon` | 1.00 |
| `load` | `depends_on` | `beacon` | 1.00 |
| `mean` | `consumes` | `beacon` | 1.00 |
| `mean` | `depends_on` | `beacon` | 1.00 |
| `proc` | `consumes` | `beacon` | 1.00 |
| `proc` | `depends_on` | `beacon` | 1.00 |
| `win32` | `consumes` | `beacon` | 1.00 |
| `win32` | `depends_on` | `beacon` | 1.00 |
| `define` | `consumes` | `beacon` | 0.80 |
| `define` | `depends_on` | `beacon` | 0.80 |
| `stricmp` | `consumes` | `beacon` | 0.80 |
| `stricmp` | `depends_on` | `beacon` | 0.80 |
| `accept` | `consumes` | `beacon` | 0.60 |
| `accept` | `depends_on` | `beacon` | 0.60 |
| `access` | `consumes` | `beacon` | 0.60 |
| `access` | `depends_on` | `beacon` | 0.60 |
| `additional` | `consumes` | `beacon` | 0.60 |
| `additional` | `depends_on` | `beacon` | 0.60 |
| `args` | `consumes` | `beacon` | 0.60 |
| `args` | `depends_on` | `beacon` | 0.60 |
| `bypass` | `consumes` | `beacon` | 0.60 |
| `bypass` | `depends_on` | `beacon` | 0.60 |
| `close` | `consumes` | `beacon` | 0.60 |
| `close` | `depends_on` | `beacon` | 0.60 |
| `data` | `consumes` | `beacon` | 0.60 |
| `data` | `depends_on` | `beacon` | 0.60 |
| `default` | `consumes` | `beacon` | 0.60 |
| `default` | `depends_on` | `beacon` | 0.60 |
| `directos` | `consumes` | `beacon` | 0.60 |
| `directos` | `depends_on` | `beacon` | 0.60 |
| `headers` | `consumes` | `beacon` | 0.60 |
| `headers` | `depends_on` | `beacon` | 0.60 |
| `hinternet` | `consumes` | `beacon` | 0.60 |
| `hinternet` | `depends_on` | `beacon` | 0.60 |
| `imports` | `consumes` | `beacon` | 0.60 |
| `imports` | `depends_on` | `beacon` | 0.60 |
| `loader` | `consumes` | `beacon` | 0.60 |
| `loader` | `depends_on` | `beacon` | 0.60 |

## Dialectic Prompts

- Thesis: `accept` centralizes 3 files; Antithesis: `access` pulls 3 files with 3 shared (Jaccard 1.00); Synthesis: should they merge, split by layer, or keep `bridges` explicit?
- Thesis: `accept` centralizes 3 files; Antithesis: `additional` pulls 3 files with 3 shared (Jaccard 1.00); Synthesis: should they merge, split by layer, or keep `bridges` explicit?
- Thesis: `accept` centralizes 3 files; Antithesis: `address` pulls 5 files with 3 shared (Jaccard 0.60); Synthesis: should they merge, split by layer, or keep `bridges` explicit?
- Thesis: `accept` centralizes 3 files; Antithesis: `aes` pulls 2 files with 2 shared (Jaccard 0.67); Synthesis: should they merge, split by layer, or keep `bridges` explicit?
- Thesis: `accept` centralizes 3 files; Antithesis: `args` pulls 3 files with 3 shared (Jaccard 1.00); Synthesis: should they merge, split by layer, or keep `bridges` explicit?
- Thesis: `accept` centralizes 3 files; Antithesis: `bof` pulls 2 files with 2 shared (Jaccard 0.67); Synthesis: should they merge, split by layer, or keep `bridges` explicit?
- Thesis: `accept` centralizes 3 files; Antithesis: `bypass` pulls 4 files with 3 shared (Jaccard 0.75); Synthesis: should they merge, split by layer, or keep `bridges` explicit?
- Thesis: `accept` centralizes 3 files; Antithesis: `calg` pulls 2 files with 2 shared (Jaccard 0.67); Synthesis: should they merge, split by layer, or keep `bridges` explicit?
- Thesis: `accept` centralizes 3 files; Antithesis: `current` pulls 2 files with 2 shared (Jaccard 0.67); Synthesis: should they merge, split by layer, or keep `bridges` explicit?
- Thesis: `accept` centralizes 3 files; Antithesis: `data` pulls 3 files with 3 shared (Jaccard 1.00); Synthesis: should they merge, split by layer, or keep `bridges` explicit?
