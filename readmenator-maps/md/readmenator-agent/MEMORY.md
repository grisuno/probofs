# Project Memory

> Cross-session context for agents. Sections 1-6 are regenerated from the source tree with zero LLM tokens: declared rules are quoted verbatim with `file:line`, measured baselines come from the scan. Section 7 is written by agents and humans and is preserved across rebuilds.

Generated from 10 files at commit `4bc2d22243c3`. Read this first, then `readmenator-wiki/index.md`, then `readmenator . ask "<question>"` for anything specific.

## 1. Purpose and domain

- What it is: desktop_vnc captura el escritorio (GDI -> gris 8-bit -> RLE + base64 por el (`README.md:14`)
- Domain vocabulary (term, files): `imp` (7), `get` (7), `handle` (7), `load` (7), `lean` (7), `mean` (7), `win32` (7), `proc` (6), `address` (6), `library` (6), `name` (5), `parse` (5), `module` (4), `default` (4), `process` (4)
- Subsystem `root`: 7 files, core `loader_fluc.c`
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
- c: 8 files, 372 symbols; docstrings on 12% of symbols; functions snake_case (69%); types PascalCase (30%); median file 684 lines, max 1308.
- h: 1 files, 4 symbols; docstrings on 0% of symbols; types PascalCase (0%); median file 36 lines, max 36.
- sh: 1 files, 0 symbols; median file 2 lines, max 2.

## 5. Minimum deliverables

Declared:
- none declared in instruction files (add them to AGENTS.md or record them in section 7)

Measured baseline:
- Docstring coverage stays at or above 12%.
- No new security findings at medium or above (current: 0).
- No new dependency cycles (current: 0).
- Files stay under 300 lines where possible (`readmenator . lint`).
- Docs refreshed: `readmenator . --rebuild`, and decisions recorded in section 7.

## 6. Risks to respect

- God nodes (changes ripple widely): `beacon.h`, `loader_fluc.c`, `iat_resolve.c`, `loader.c`, `desktop_vnc.c`
- Hotspots (complex and central): `beacon.h`, `loader_fluc.c`, `iat_resolve.c`, `loader.c`, `desktop_vnc.c`
- Full blast radius: `readmenator-agent/GOTCHAS.md`; findings: `readmenator-agent/SECURITY.md`.

## 7. Session log (preserved across rebuilds)

Append with `readmenator . remember "<note>" --kind <kind>` (kinds: business, decision, rule, workflow, style, deliverable, gotcha, todo, note) or the MCP tool `readmenator.remember`. Record business rules, decisions and their reasons, workflow changes, and anything the next session must not rediscover.

<!-- readmenator:memory:notes:begin -->
<!-- readmenator:memory:notes:end -->
