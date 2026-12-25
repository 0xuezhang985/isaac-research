# Ragling ordinary-control evidence (2026-10-24)

Isolated new reverse-engineering output; original install, old analysis and previous RE folders are read-only. Target PE hash: 3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b.

Final native output: control-probe-3.json. Repeated execution: control-probe-repeat.json. 431 prepared cases and 164523 original instructions. JS implementation/semantic tests live in isaac-survivors; not imported into Game.

The two earlier control-probe files are exploratory and retain mistakes in metadata field names. First attempted execution failed at 0x43f01e because the historical 0x43ef30..0x43f020 hash window was NOT the full constructor. New original execution reaches ret at 0x43f0bf. No skipped instructions. Actual constructor decompilation is independently requested with REA/Ghidra; its warnings are retained.

Important correction: the previous lifecycle unit incorrectly described 0xc34da4 as zero/bootstrap-dependent. Independent PE section parsing and native copy execution now prove initialized file bytes at offset 0x832da4: multiply [1,1,1,1], colorize [float32(.84),float32(.4),float32(.68),1], offset [0,0,0]. Earlier fixtures deliberately replaced the global; they did not establish its native file value.

Prepared endpoints: world target/clamp/grid returns, RNG values, event-bit masks, Sprite select/reset, trig host math float32, sound and projectile factories, scale/status/color callbacks. Original event name/bit query functions and projectile parameter constructor execute. The full original Sprite producer, physical integration, projectiles with 0x2800, damage queue/rewards and complete runtime are not proven. No portable release or milestone acceptance.

Details: isaac-survivors/docs/RAGLING-CONTROL.md. Verifier, reports, screenshots and source fingerprints: isaac-survivors/qa/ragling-control-10312/. Original REA source immutable: isaac-re-ragling-lifecycle-20261024/hopper-rea.json.

REA completed successfully, exit 0; evidence ev_820353058cd2891c3a4026d1605d5f4b51abdfc73bce601d1cbd34c3a50568a2. Body 0x43ef30..0x43f0bf = 400 bytes.
