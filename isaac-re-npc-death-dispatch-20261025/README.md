# NPC death dispatch evidence — local only

This folder is a new, isolated REA/native investigation. Do not write older RE folders, the game installation, original Skyfall code or saves. After `final-verification.json` is written, treat this folder as read-only; copy the probe/model/cases into a fresh folder to continue.

- Runtime remains 1.03.32. Full port goal remains active; 0/5 milestones accepted.
- `npc-update-rea.json`: fresh Ghidra/REA evidence, PE identity and limitations.
- `probe.py`, `matrix-cases.json`, `native-a.json`, `native-b.json`, `verify.mjs`, `differential.json`: 80 original prepared-window cases; 106852 comparisons, zero differences, seven rejected wrong models; 60 complete drop-function returns and 25 actual pickup registrations.
- `callback-bounded.json`: real continuation stops at missing NPC config 10:0:0, not a fabricated return.
- Full-entry discovery failures are preserved. At PC 0x41cf1f an unapproved write 0x12045250+4 follows a 44-byte allocation; determine its owner before changing guards.
- `source-manifest.json`, `static-source-identity.json`, `before/`, and final seal preserve provenance and the non-git baseline.

Null EntityRef; explicit death state after stopping before Entity.Die; warm pickup object/ANM preparation; empty inventory and disabled Lua. This is NOT full NPC.Update, once-only scheduling, full familiar ownership, original engine recovery, or a playable fix.

Human review: `F:\xuhuohua\skyfall-bastion\isaac-survivors\docs\NATIVE-NPC-DEATH-DISPATCH.md`.
Actual demo gap/browser evidence: `F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\npc-death-dispatch-10332\verification-summary.json`.

Next: full-entry owned-container state → original player OnKill/config consumer and state17/18 scheduling → real hit source/parent/spawner and shared damage batch → HP_DROP runtime integration using the already integrated ordinary-heart consumer. Keep blood 1000:2, meat 1000:7, remaining familiars, all Boss phases and all original content in scope.
