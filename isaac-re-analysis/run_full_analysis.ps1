$ErrorActionPreference = 'Stop'
$OutputEncoding = [System.Text.UTF8Encoding]::new($false)
$base = $PSScriptRoot
$runtime = Get-Content -LiteralPath (Join-Path $base 'toolchain\runtime.json') -Raw -Encoding UTF8 | ConvertFrom-Json
$env:JAVA_HOME = $runtime.environment.JAVA_HOME
$env:GHIDRA_JAVA_HOME_OVERRIDE = $env:JAVA_HOME
$env:GHIDRA_HEADLESS_MAXMEM = '2G'
$env:PATH = (Join-Path $env:JAVA_HOME 'bin') + ';' + $env:PATH
$source = 'D:\Program Files (x86)\Steam\steamapps\common\The Binding of Isaac Rebirth\isaac-ng.exe'
$expected = '3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
if ((Get-FileHash -LiteralPath $source -Algorithm SHA256).Hash.ToLower() -ne $expected) { throw 'Target hash changed' }
$project = Join-Path $base 'ghidra_project'
$staging = Join-Path $base 'native_target'
if (Test-Path -LiteralPath $project) { throw 'Refuse to overwrite an existing project' }
if (Test-Path -LiteralPath (Join-Path $base 'native_full')) { throw 'Refuse to overwrite existing exports' }
New-Item -ItemType Directory -Path $project,$staging -Force | Out-Null
$copy = Join-Path $staging 'isaac-ng.exe'
if (Test-Path -LiteralPath $copy) { throw 'Refuse to overwrite an existing target copy' }
Copy-Item -LiteralPath $source -Destination $copy
if ((Get-FileHash -LiteralPath $copy -Algorithm SHA256).Hash.ToLower() -ne $expected) { throw 'Copy verification failed' }
& (Join-Path $runtime.environment.GHIDRA_INSTALL_DIR 'support\analyzeHeadless.bat') $project 'IsaacStatic' -import $copy -scriptPath (Join-Path $base 'ghidra_scripts') -preScript 'ConfigureIsaac.java' -postScript 'ExportIsaac.java' (Join-Path $base 'native_full') -max-cpu 2 -log (Join-Path $base 'ghidra-full.log') -scriptlog (Join-Path $base 'ghidra-full-script.log')
if ($LASTEXITCODE -ne 0) { throw "Ghidra exit $LASTEXITCODE" }
if (!(Test-Path -LiteralPath (Join-Path $base 'native_full\summary.json'))) { throw 'Export did not complete; inspect logs' }
