$ErrorActionPreference = 'Stop'
$OutputEncoding = [System.Text.UTF8Encoding]::new($false)
$out = $PSScriptRoot
$old = 'F:\xuhuohua\isaac-re-analysis'
$exe = 'D:\Program Files (x86)\Steam\steamapps\common\The Binding of Isaac Rebirth\isaac-ng.exe'
$cfg = Get-Content -LiteralPath "$old\toolchain\runtime.json" -Raw -Encoding UTF8 | ConvertFrom-Json
if ((Get-FileHash -LiteralPath $exe).Hash -ne '3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b') { throw 'Unexpected executable identity' }
if (Test-Path -LiteralPath "$out\project") { throw 'Use a new output directory; never overwrite' }
$env:JAVA_HOME = $cfg.environment.JAVA_HOME
$env:GHIDRA_JAVA_HOME_OVERRIDE = $env:JAVA_HOME
$env:PATH = "$env:JAVA_HOME\bin;$env:PATH"
$env:GHIDRA_HEADLESS_MAXMEM = '2G'
New-Item -Type Directory -Path "$out\project","$out\scripts" | Out-Null
foreach ($script in 'ConfigureIsaac.java','ExportIsaac.java') {
    Copy-Item -LiteralPath "$old\ghidra_scripts\$script" -Destination "$out\scripts\$script"
}
& "$($cfg.environment.GHIDRA_INSTALL_DIR)\support\analyzeHeadless.bat" "$out\project" 'FreshIsaac' -import $exe -readOnly -scriptPath "$out\scripts" -preScript ConfigureIsaac.java -postScript ExportIsaac.java "$out\fresh" -max-cpu 2 -log "$out\analysis.log" -scriptlog "$out\scripts.log" > "$out\console.log" 2>&1
if ($LASTEXITCODE -ne 0 -or -not (Test-Path -LiteralPath "$out\fresh\summary.json")) { throw 'Incomplete fresh export; inspect logs' }
Get-Content -LiteralPath "$out\fresh\summary.json" -Encoding UTF8
