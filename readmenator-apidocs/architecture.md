# probofs Architecture and Execution Flows

[Back to index](index.md)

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
