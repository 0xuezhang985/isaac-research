# Advanced familiar obstacle-path evidence

This new directory contains original-instruction captures, independent models and explicit current-game failures. Prior RE directories are read-only. No original EXE or asset was copied here.

Main evidence:
- `los-rea.json`: REA0x7f0df0, evidence ev_86c03999577efe42140bff6ccde6347425fd33ca5d35a6fe001dd6252491db27.
- `probe-obstacle.py`, identical `probe-obstacle-formal-source.py`: bounded original control/LOS/path/heap execution, importing the prior read-only clear-path harness.
- `obstacle-a.json`, `obstacle-b.json`: independent, identical48-case/2304-tick captures.
- `control-model.mjs`, `path-model.mjs`, `compare-obstacle.mjs`: independent models and exact comparison; not imported by the game.
- `comparison-a.json`, `comparison-b.json`:85392 assertions, zero differences per run, including complete448-cell tables.
- `mutation-checks.json`: five deliberately wrong models detected. The files under `mutations/` are intentionally incorrect, NEVER runtime sources.
- `COVERAGE-QUALIFICATION.md`: mandatory coverage clarification; memmove was bound but NOT executed. Initial missing-helper and browser fixture failures are retained.

Reproduce to NEW output names:
```powershell
$OutputEncoding=[System.Text.UTF8Encoding]::new($false)
$env:PYTHONIOENCODING='utf-8'; $env:PYTHONDONTWRITEBYTECODE='1'
python F:/xuhuohua/isaac-re-familiar-obstacle-path-20261024/probe-obstacle.py F:/xuhuohua/isaac-re-familiar-obstacle-path-20261024/obstacle-new.json
node F:/xuhuohua/isaac-re-familiar-obstacle-path-20261024/compare-obstacle.mjs F:/xuhuohua/isaac-re-familiar-obstacle-path-20261024/obstacle-new.json F:/xuhuohua/isaac-re-familiar-obstacle-path-20261024/comparison-new.json
```

Prepared13x7 room data, radius13/scale1, ordinary mode0, fixed step1. Original grid-data production, full physical collision, outer scheduler, large footprints and special states remain outside this unit. Allocator, references, Sprite and effect consumers remain explicit endpoints. No full-engine or1:1 claim.

Game report: `F:/xuhuohua/skyfall-bastion/isaac-survivors/docs/NATIVE-FAMILIAR-OBSTACLE-PATH.md`. Current runtime1.03.29 remains unchanged: actual no-target return still enters rocks in20 online and20 offline prepared scenarios. No milestone acceptance or new runtime release.
