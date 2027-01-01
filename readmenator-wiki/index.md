# Second Brain

*Last synthesized: 2027-01-01 | 10 files | 2 concept pages | offline, zero tokens*

> Raw sources -> readmenator wiki -> links (Karpathy LLM Wiki Pattern, deterministic).
> Start here, then open one community page. Prefer grep over full reads.

## Vault Overview

The codebase centres on `beacon.h`, `loader_fluc.c`, `iat_resolve.c`. Architecturally it is 1 layers, dominant utility (10 files) across 2 import-based communities. Recorded risk surface: 0 security findings and 0 dependency cycles.

Surprising tissue lives between root, orphans: 0 extracted cross-community imports and 1 inferred bridges. Follow `connections.json` sorted by strength before refactoring.

Open work clusters around documentation (0% file coverage), 0 security findings, 0 taint paths, and 5 suggested exploration questions in `queries.md`.

## Stats

| Metric | Value |
|--------|-------|
| Files | 10 |
| Symbols | 376 |
| Resolved imports | 6 |
| Languages | c, h, sh |
| Communities | 2 |
| Doc coverage | 0% (0/10 files) |
| Security findings | 0 |
| Estimated read cost | ~2863 tokens (chars/4, offline so $0) |

## Reading Order

1. Skim Stats and God Nodes below for blast radius.
2. Open the largest community page first, then follow Connections.
3. Use `queries.md` for the next question; log the answer there.

```
grep -rn '<keyword>' index.md community_*.md
readmenator query "<question>" --target probofs
```

## Concept Wiki

- [root (7 files, cohesion 1.00)](./community_0_root.md)
- [orphans (3 files, cohesion 0.00)](./community_1_orphans.md)

## God Nodes

| File | Score |
|------|-------|
| `beacon.h` | 12.4 |
| `loader_fluc.c` | 10.5 |
| `iat_resolve.c` | 8.7 |
| `loader.c` | 8.5 |
| `desktop_vnc.c` | 7.4 |

## Strongest Connections

- 0 -> 1: shares_context (strength 0.5, INFERRED)

## Navigation Tips

- Obsidian Graph View works: every community page links back here.
- `connections.json` is machine-readable for GraphRAG pipelines.
- `REPORT.md` states what was extracted vs inferred and current limits.
- Regenerate offline: `readmenator . --rebuild` (no network, no tokens).
