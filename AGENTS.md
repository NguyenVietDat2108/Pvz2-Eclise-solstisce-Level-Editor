# Rules for every agent working on this project

Before reading or writing any code in `sandbox/`, open and follow
`.claude/skills/pvz2-solstice-zero-guess/SKILL.md` completely. Summary of what it enforces:

1. Mod data first: run `python .claude/skills/pvz2-solstice-zero-guess/scripts/modchain.py <id> --depth 8` and use
   only what the Solstice OBB says. Vanilla PvZ2 knowledge, wikis and memory are not sources.
2. Engine second: run `python .claude/skills/pvz2-solstice-zero-guess/scripts/callmap.py <Class> --depth 2 --props
   <Class>Props` and read every listed function body in full before changing behaviour.
3. Cite every constant, clip, sound event, timing and condition (`Class::vfunc_N`, `sub_<addr>`, `FILE.json alias
   Field`, or `user-confirmed <date>`). No source: do not write it; mark `// UNVERIFIED:` and ask the user.
4. No invented names, no unsourced `Math.random()` timings, no "similar" sound or music substitutes.
5. Before saying done: `python .claude/skills/pvz2-solstice-zero-guess/scripts/guard.py --files <changed files>`
   must report no new errors; re-run the audits; bump `?v=` in `sandbox/static/index.html`; fill in the report
   template (section 6 of the skill).

6. The mod's own spec is `1-0-1_changelog.txt`, `1.0.2_changelog.txt` and `Solstice_Codenames_1.0.2.txt` in the
   project root: when they describe a behaviour, the OBB and engine evidence must agree with it, or stop and report
   where they disagree.
7. Never extract a delivery (ZIP or folder) over `sandbox/static`. Every delivery goes through
   `VERIFY_DELIVERY.bat <zip>` (`scripts/verify_gate.py`) and carries a `CLAIMS.json` (format in
   `.claude/skills/pvz2-solstice-zero-guess/GEMINI_WEB_PROMPT.md`). The gate diffs the files, rejects claims whose
   files did not change, unknown sources, new guard warnings and silent reverts of cited code, and runs the
   headless zombie-audit on the live build and on the delivery. Only a PASS may be applied (`APPLY_DELIVERY.bat`).
   "Done" means the gate passed, not that the code was written.
   Gemini multi-subagent runs (folders b01..b14, skill `pvz2-solstice-batch-control`) go through
   `VERIFY_GEMINI_BATCHES.bat <zip>`; only PASS batches are applied, with `APPLY_GEMINI_BATCHES.bat`.

Other skills in `.claude/skills/`: `pvz2-solstice-zombie-auditor`, `pvz2-solstice-sim-probe`,
`pvz2-solstice-plant-fx-auditor`, `pvz2-solstice-coordinate-converter`, `pvz2-solstice-preview-bounds-calibrator`.
Code comments are always English; Vietnamese UI text lives in `sandbox/static/i18n.js`.
