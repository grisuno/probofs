# Project Memory

> Cross-session context for agents. Sections 1-6 are regenerated from the source tree with zero LLM tokens: declared rules are quoted verbatim with `file:line`, measured baselines come from the scan. Section 7 is written by agents and humans and is preserved across rebuilds.

Generated from 9 files at commit `58f9d4cfe85b`. Read this first, then `readmenator-wiki/index.md`, then `readmenator . ask "<question>"` for anything specific.

## 1. Purpose and domain

- What it is: desktop_vnc captura el escritorio (GDI -> gris 8-bit -> RLE + base64 por el (`README.md:14`)
- Domain vocabulary (term, files): `imp` (6), `get` (6), `handle` (6), `load` (6), `proc` (6), `address` (6), `lean` (6), `library` (6), `mean` (6), `win32` (6), `default` (4), `close` (4), `define` (4), `stricmp` (4), `accept` (4)
- Subsystem `root`: 6 files, core `loader_fluc.c`
- Business rules that the code cannot show live in section 7: record them there.

## 2. Workflow

Detected commands:
- none detected

Session protocol:
1. Start: read this file, then `readmenator . fresh` (exit 1 means run `readmenator . --rebuild`).
2. Orient: `readmenator-wiki/index.md`; for a question use `readmenator . ask "<question>"` (local = entities + sources, `--global` = community reports).
3. Before editing a file: `grep -n '<file>' readmenator-agent/GOTCHAS.md readmenator-agent/SECURITY.md`.
4. After the change: run the tests above, then `readmenator . --rebuild` so the maps, wiki, and this file stay true.
5. End: record decisions, business rules, and gotchas with `readmenator . remember "<note>" --kind decision`.

## 3. Rules and constraints

Declared:
- none declared in instruction files (add them to AGENTS.md or record them in section 7)

Measured baseline:
- Security findings at medium or above: 0 (see `readmenator-agent/SECURITY.md`); do not add new ones.
- Dependency cycles: 0; layer violations: 0 (see `readmenator-agent/GOTCHAS.md`).

## 4. Style norms

Declared:
- none declared in instruction files (add them to AGENTS.md or record them in section 7)

Measured baseline:
- c: 7 files, 282 symbols; docstrings on 16% of symbols; functions snake_case (56%); types PascalCase (32%); median file 606 lines, max 1165.
- h: 1 files, 4 symbols; docstrings on 0% of symbols; types PascalCase (0%); median file 25 lines, max 25.
- sh: 1 files, 0 symbols; median file 2 lines, max 2.

## 5. Minimum deliverables

Declared:
- none declared in instruction files (add them to AGENTS.md or record them in section 7)

Measured baseline:
- Docstring coverage stays at or above 16%.
- No new security findings at medium or above (current: 0).
- No new dependency cycles (current: 0).
- Files stay under 300 lines where possible (`readmenator . lint`).
- Docs refreshed: `readmenator . --rebuild`, and decisions recorded in section 7.

## 6. Risks to respect

- God nodes (changes ripple widely): `beacon.h`, `loader_fluc.c`, `loader.c`, `desktop_vnc.c`, `shellcodeloader.c`
- Hotspots (complex and central): `beacon.h`, `loader_fluc.c`, `loader2.c`, `desktop_vnc.c`, `loader.c`
- Full blast radius: `readmenator-agent/GOTCHAS.md`; findings: `readmenator-agent/SECURITY.md`.

## 7. Session log (preserved across rebuilds)

Append with `readmenator . remember "<note>" --kind <kind>` (kinds: business, decision, rule, workflow, style, deliverable, gotcha, todo, note) or the MCP tool `readmenator.remember`. Record business rules, decisions and their reasons, workflow changes, and anything the next session must not rediscover.

<!-- readmenator:memory:notes:begin -->
<!-- readmenator:memory:notes:end -->
