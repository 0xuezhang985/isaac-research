$ErrorActionPreference = 'Stop'
$OutputEncoding = [System.Text.UTF8Encoding]::new($false)
$base = $PSScriptRoot
$runtime = Get-Content -LiteralPath (Join-Path $base 'toolchain\runtime.json') -Raw -Encoding UTF8 | ConvertFrom-Json
$env:JAVA_HOME = $runtime.environment.JAVA_HOME
$env:GHIDRA_JAVA_HOME_OVERRIDE = $env:JAVA_HOME
$env:GHIDRA_HEADLESS_MAXMEM = '2G'
$env:PATH = (Join-Path $env:JAVA_HOME 'bin') + ';' + $env:PATH
if (!(Test-Path -LiteralPath (Join-Path $base 'native_full\summary.json'))) { throw 'Primary export is incomplete' }
if (Test-Path -LiteralPath (Join-Path $base 'native_retry')) { throw 'Refuse to overwrite retry evidence' }
& (Join-Path $runtime.environment.GHIDRA_INSTALL_DIR 'support\analyzeHeadless.bat') (Join-Path $base 'ghidra_project') 'IsaacStatic' -process 'isaac-ng.exe' -readOnly -noanalysis -scriptPath (Join-Path $base 'ghidra_scripts') -postScript 'RetryIsaac.java' (Join-Path $base 'native_retry') (Join-Path $base 'retry-addresses.txt') -max-cpu 2 -log (Join-Path $base 'ghidra-retry.log') -scriptlog (Join-Path $base 'ghidra-retry-script.log')
if ($LASTEXITCODE -ne 0) { throw "Ghidra exit $LASTEXITCODE" }
if (!(Test-Path -LiteralPath (Join-Path $base 'native_retry\summary.json'))) { throw 'Retry export did not complete' }
