# Pickup collection evidence — local, prepared, bounded

Current runtime remains 1.03.31. This directory contains NEW evidence only; all predecessor directories and original inputs were read-only. No original binaries or resource files are copied here.

Primary artifacts:

- `pickup-collect-rea.json`: successful REA/Ghidra dossier for 0x6e8ae0; target and Evidence identity included.
- `probe.py`: original PE instructions, inherited warm object/config/ANM fixtures, original health/cache/stat/animation/audio/Remove code; explicit allocator/CRT/device endpoints. Read the runtime documentation for boundaries.
- `native-v2-a.json`, `native-v2-b.json`: byte-identical 47-case capture; 46 complete ordinary sequences and one achievement-entry diagnostic.
- `verify.mjs`, `comparison-final.json`: independent health/animation/SFX command and actual health-call comparison; 28,787 assertions, zero differences, nine wrong-model counterexamples.
- `discovery-*-failure.json`, `comparison-preview*.json`: preserved failed preparation/model diagnostics. They are NOT accepted results.
- `baseline.json`, `source-identity.json`, `final-verification.json`: input/output fingerprints and unchanged previous evidence/assets. `update-ledger.py` is a one-time, guarded record writer, NOT a replay command.
- `rea-mcp-unavailable.json`: failed MCP open before using the existing CLI; no client repair/install was attempted.

Replay to NEW output names (do not overwrite sealed artifacts):

```powershell
$OutputEncoding=[System.Text.UTF8Encoding]::new($false)
$env:PYTHONIOENCODING='utf-8'
$env:PYTHONDONTWRITEBYTECODE='1'
$b='F:\xuhuohua\isaac-re-pickup-collect-20261025'
python "$b\probe.py" --matrix --out "$b\replay-a.json"
python "$b\probe.py" --matrix --out "$b\replay-b.json"
node "$b\verify.mjs" "$b\replay-a.json" "$b\replay-b.json" "$b\replay-comparison.json"
```

Existing CLI command used for the dossier (use NEW output names on any later run):

```powershell
$env:GHIDRA_INSTALL_DIR='D:\Tools\ghidra_12.1.4_PUBLIC'
$env:JAVA_HOME='D:\Tools\jdk21\jdk-21.0.12.1+1'
$env:REA_GHIDRA_STARTUP_TIMEOUT_MS='1800000'
& 'C:\Users\PC\AppData\Roaming\npm\rea.ps1' function 'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe' --procedure 0x6e8ae0 --provider ghidra --format json
```

Main report: `F:\xuhuohua\skyfall-bastion\isaac-survivors\docs\NATIVE-PICKUP-COLLECT.md`.
Runtime browser evidence: `F:\xuhuohua\skyfall-bastion\isaac-survivors\qa\pickup-collect-10331\verification-summary.json`.

The actual demo still rejects full-capacity black hearts that the original converts, and still skips Appear/Collect. This evidence is NOT a gameplay repair, natural completion, world cleanup, full Player.Init, source-code restoration, or milestone delivery. Next work must integrate the already-proven shared lifecycle rather than repeat this same investigation.
