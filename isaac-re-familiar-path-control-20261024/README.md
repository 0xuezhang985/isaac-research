# Advanced familiar clear-path evidence (not a runtime release)

This directory is new evidence only. Earlier evidence, original PE and assets remain read-only. No original binary or asset is copied into this directory.

1. `probe-control.py` / identical `probe-control-formal-source.py`: original instruction harness; external endpoints and unsupported domains are explicit in source and output.
2. `control-a.json` / `control-b.json`: independently executed, byte-identical 84 prepared sequences / 5376 ticks, not natural original gameplay.
3. `control-model.mjs`: independent assembly-derived model for the clear-line direct-target gameplay outputs only. Not imported by the demo.
4. `compare-control.mjs`, `comparison-a.json`, `comparison-b.json`: exact field/call/RNG comparison, 123900 assertions per capture, zero differences.
5. `path-rea.json`: retained successful REA Pathfinder evidence. Existing shared control REA is referenced from the previous read-only evidence directory.

Reproduce into NEW output filenames, never overwrite the retained captures:

```powershell
$OutputEncoding=[System.Text.UTF8Encoding]::new($false)
$env:PYTHONIOENCODING='utf-8'; $env:PYTHONDONTWRITEBYTECODE='1'
python F:/xuhuohua/isaac-re-familiar-path-control-20261024/probe-control.py F:/xuhuohua/isaac-re-familiar-path-control-20261024/control-new.json
node F:/xuhuohua/isaac-re-familiar-path-control-20261024/compare-control.mjs F:/xuhuohua/isaac-re-familiar-path-control-20261024/control-new.json F:/xuhuohua/isaac-re-familiar-path-control-20261024/comparison-new.json
```

The LOS endpoint returns true in a prepared empty room. Blocked navigation and the native grid/cache bookkeeping are NOT modeled or validated. Position integration is a separate original instruction window, not the complete original scheduler/collision pipeline. Sprite and Effect consumers are explicit boundaries. Neither a whole-engine source recovery nor 1:1 gameplay is claimed.

Project report: `F:/xuhuohua/skyfall-bastion/isaac-survivors/docs/NATIVE-ADVANCED-FAMILIAR-PATH.md`. Browser reports intentionally record `originalParityPassed:false`: the current fixed-speed chase / exponential return remains wrong. Current game and private portable version stays 1.03.29; no accepted milestone added.
