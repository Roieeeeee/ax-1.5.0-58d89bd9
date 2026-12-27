# build.ps1 - reproduce the compilation with the bundled zig/clang toolchain
$ErrorActionPreference = 'Stop'
$root = Split-Path -Parent $PSScriptRoot
$env:PYTHONPATH = "$root\python-deps"
$env:ZIG_GLOBAL_CACHE_DIR = "$root\.zig-cache"
$env:ZIG_LOCAL_CACHE_DIR = "$root\.zig-cache"
$env:TMP = "$root\build\tmp"; $env:TEMP = $env:TMP
New-Item -ItemType Directory -Force -Path "$root\build\obj", "$root\build\tmp" | Out-Null

$ok = 0; $bad = 0
foreach ($f in Get-ChildItem "$PSScriptRoot\src" -Recurse -Filter *.c) {
    $o = "$root\build\obj\$($f.BaseName).o"
    python -m ziglang cc -c -std=gnu11 -Wno-everything "-I$PSScriptRoot\include" -o $o $f.FullName 2>$null
    if ($LASTEXITCODE -eq 0) { $ok++ } else { $bad++ }
}
Write-Host "objects: $ok ok, $bad failed"

python -m ziglang cc -std=c11 -O1 "$PSScriptRoot\demo\autokill_demo.c" -o "$PSScriptRoot\demo\autokill_demo.exe"
& "$PSScriptRoot\demo\autokill_demo.exe"
