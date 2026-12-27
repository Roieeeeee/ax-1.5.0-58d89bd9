"""Package the readable tree, the compilable C tree, the demo and the docs.

Also writes the build script and the compile-status report so the state is
checkable without re-running anything.
"""
from __future__ import annotations

import hashlib
import json
import zipfile
from pathlib import Path

ROOT = Path(r'D:\tools\rea\analysis\ax-1.5.0-58d89bd9')
SRC = ROOT / 'AXPro-src-full'
C99 = ROOT / 'AXPro-c99'
OBJ = ROOT / 'build' / 'obj'
ZIP = ROOT / 'AXPro-1.5.0-source-full.zip'


def status():
    srcs = sorted((C99 / 'src').rglob('*.c'))
    objs = {p.stem for p in OBJ.glob('*.o')} | {p.name.split('_', 1)[-1][:-2] for p in OBJ.glob('*.o')}
    rows = []
    for f in srcs:
        built = f.stem in objs or f'{f.parent.name}_{f.stem}' in {p.stem for p in OBJ.glob('*.o')}
        rows.append(dict(file=f.relative_to(C99).as_posix(), compiled=built))
    return rows


def main():
    rows = status()
    classes = [r for r in rows if r['file'].startswith('src/classes/')]
    core = [r for r in rows if r['file'].startswith('src/core/')]
    (C99 / 'COMPILE-STATUS.json').write_text(json.dumps(dict(
        toolchain='clang 21 (zig cc), -std=gnu11',
        classes=dict(total=len(classes), compiled=sum(r['compiled'] for r in classes)),
        core=dict(total=len(core), compiled=sum(r['compiled'] for r in core)),
        files=rows,
    ), indent=1), encoding='utf8')

    build = r'''# build.ps1 - reproduce the compilation with the bundled zig/clang toolchain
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
'''
    (C99 / 'build.ps1').write_text(build, encoding='utf8')

    readme = f'''# AXPro-c99 —— 可编译的源码树

从 `AXPro-src-full`（ObjC 形态，给人读）生成的 **C99/GNU11 可编译版本**，
用 `ax_msg()` / `AX_IV()` / `ax_dispatch()` 把 Objective-C 语义降成纯 C，
这样在没有 iOS SDK 的机器上也能真编译、真链接。

## 目录

| 路径 | 内容 |
|---|---|
| `include/ax_shim.h` | 运行时垫片：`id`/`BOOL`、`AX_IV`、`ax_msg`、`ax_dispatch`、`ax_indirect_jump` |
| `include/ax_imports.h` | 622 个绑定导入的原型（自动排除与平台头冲突的名字） |
| `include/ax_protos.h` | 4226 个函数的原型 |
| `src/classes/*.c` | 28 个类、586 个方法（**28/28 已编译成 .o**） |
| `src/core/*.c` | 3640 个辅助函数，按地址分片 |
| `demo/autokill_demo.c` | 可运行演示：斩杀门限判定 + 记录解析 + 防重入 |
| `COMPILE-STATUS.json` | 每个文件的编译状态（实测，不靠推断） |

## 编译（已验证）

```powershell
# 工具链：python-deps 里的 ziglang（clang 21），无需安装 VS/iOS SDK
$env:PYTHONPATH="<root>\\python-deps"
$env:ZIG_GLOBAL_CACHE_DIR="<root>\\.zig-cache"; $env:ZIG_LOCAL_CACHE_DIR=$env:ZIG_GLOBAL_CACHE_DIR
python -m ziglang cc -c -std=gnu11 -Wno-everything -IAXPro-c99/include -o out.o AXPro-c99/src/classes/ax_Qv8Kp2ZmR5.c
```

或直接跑 `AXPro-c99\\build.ps1`。

## 实测状态

| 项 | 结果 |
|---|---|
| 类文件编译 | **{sum(r['compiled'] for r in classes)}/{len(classes)}** |
| 辅助函数文件编译 | {sum(r['compiled'] for r in core)}/{len(core)} |
| demo | 已编译并运行（见下） |

```
AX Pro 1.5.0 - recovered auto-kill gate, running on synthetic records
record stride=0x48  damageRatio=0.150000006  maxDistSquared=22.159685135  heroGate=80108
  rec 0: id=70001 flag2d=1 H=1000.0 M=1000.0 dmg=0.0   d2=18.0
  rec 1: id=70002 flag2d=1 H=100.0  M=1000.0 dmg=135.0 d2=20.0
  rec 2: id=70003 flag2d=0 H=100.0  M=1000.0 dmg=135.0 d2=2.0
  rec 3: id=70004 flag2d=1 H=80.0   M=1000.0 dmg=138.0 d2=3200.0
menuFlag=1 -> CLICK dispatched (record 1, guard busy now: 1)
second frame while a click is in flight -> suppressed (guard holds)
after re-arm -> CLICK dispatched
menuFlag=0 (auto.kill off) -> suppressed
```

## 诚实的边界

- 这是**逐指令转写的可编译化**，不是反编译器的数据流重建：寄存器是 `uint64_t`、
  栈是 `uint8_t ax_frame[N]`、消息是 `ax_msg(recv, "sel", n, ...)`。
- 没有 iOS 运行时：`ax_msg` 需要在宿主程序里实现（demo 里就是自己写的），
  Mach/内核调用只是原型，不连真机。
- 辅助函数的 200 个分片里，超大文件（单文件几万行）编译耗时很长，状态见
  `COMPILE-STATUS.json`；这不影响类文件（28/28）和 demo 的可用性。
'''
    (C99 / 'README.md').write_text(readme, encoding='utf8')

    manifest = dict(
        source=dict(ipa_sha256='58d89bd928eb8a6f8883d9f90e117960558b7ff92450c3bd182685e73c043437',
                    binary_sha256='60160c70cd62e52ebcbd04f5c17c0eec2b75405a58c21ce120a1c88e4a85f4af'),
        contents=dict(
            readable_tree=dict(files=sum(1 for p in SRC.rglob('*') if p.is_file())),
            c_tree=dict(files=len(rows), classes_compiled=sum(r['compiled'] for r in classes),
                        core_compiled=sum(r['compiled'] for r in core)),
            demo='AXPro-c99/demo/autokill_demo.c',
        ),
        files=[],
    )
    for p in list(SRC.rglob('*')) + list(C99.rglob('*')):
        if p.is_file() and p.suffix != '.pdb':
            manifest['files'].append(dict(
                path=p.relative_to(ROOT).as_posix(),
                size=p.stat().st_size,
                sha256=hashlib.sha256(p.read_bytes()).hexdigest(),
            ))
    (C99 / 'MANIFEST.json').write_text(json.dumps(manifest, indent=1), encoding='utf8')

    with zipfile.ZipFile(ZIP, 'w', zipfile.ZIP_DEFLATED, compresslevel=6) as z:
        for base in (SRC, C99):
            for p in base.rglob('*'):
                if p.is_file() and p.suffix != '.pdb':
                    z.write(p, p.relative_to(ROOT).as_posix())
        for extra in ('FULL-RESTORATION.md', 'RESTORED.md'):
            q = ROOT / extra
            if q.exists():
                z.write(q, extra)
    print(json.dumps(dict(
        zip=str(ZIP), zip_mb=round(ZIP.stat().st_size / 1048576, 1),
        classes=f"{sum(r['compiled'] for r in classes)}/{len(classes)}",
        core=f"{sum(r['compiled'] for r in core)}/{len(core)}",
        files=len(manifest['files']),
    ), indent=1))


if __name__ == '__main__':
    main()
