"""Finalise the reconstructed tree: stats, README, coverage doc, manifest, zip."""
from __future__ import annotations

import hashlib
import json
import zipfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
TREE = HERE.parent / 'AXPro-src-full'
ZIP = HERE.parent / 'AXPro-1.5.0-full-source.zip'


def collect():
    files = sorted(p for p in TREE.rglob('*') if p.is_file())
    total_bytes = sum(p.stat().st_size for p in files)
    code = [p for p in files if p.suffix in ('.c', '.m', '.h', '.md', '.json')]
    lines = 0
    for p in code:
        with p.open('rb') as fh:
            lines += fh.read().count(b'\n')
    return files, total_bytes, lines


def main():
    files, total_bytes, lines = collect()
    classes = sorted((TREE / 'AXPro' / 'Classes').glob('*.m'))
    core = sorted((TREE / 'AXPro' / 'Core').glob('*.c'))
    exploit = sorted((TREE / 'AXPro' / 'Exploit').glob('*'))
    index = json.loads((TREE / 'docs' / 'INDEX.json').read_text(encoding='utf8'))

    readme = f"""# AX Pro 1.5.0 —— 全量源码恢复

从 `Payload/Tips.app/Tips`（ARM64e Mach-O，34,402,592 字节，
SHA-256 `60160c70cd62e52ebcbd04f5c17c0eec2b75405a58c21ce120a1c88e4a85f4af`）
静态恢复的可读工程。

**这不是原作者工程，也不可能直接编译出等价 App。**
区别在于：本工程**不再有桩函数**——二进制里每一个函数都有对应源码体。

## 数字

| 维度 | 数量 |
|---|---|
| 函数总数 | {index['functions']} |
| ObjC 方法（28 个类） | {index['methods']} |
| C / 非方法函数 | {index['helpers']} |
| 未恢复函数 | {index['failed']} |
| 代码总行数 | {lines:,} |
| 工程体积 | {total_bytes/1048576:.0f} MB |
| 类实现文件 | {len(classes)} |
| 核心函数分片 | {len(core)} |

## 目录

| 路径 | 内容 |
|---|---|
| `AXPro/Classes/` | 28 个类的 `.h`/`.m`：ivar 名/偏移/类型编码 + **全部 {index['methods']} 个方法体** |
| `AXPro/Core/` | {index['helpers']} 个非方法函数，按地址分片 |
| `AXPro/Exploit/` | **利用链的手工还原实现**（内核读写、远程线程、游戏取数、斩杀、触控） |
| `AXPro/Support/` | `AXProRuntime.h`、帧布局约定 |
| `docs/EXPLOIT-CHAIN.md` | 利用链逐步骤 + 原始地址证据 |
| `docs/METHOD.md` | 反编译器如何工作、打包器混淆怎么被破 |
| `docs/COVERAGE.md` | 覆盖度、失败项、已知偏差 |
| `docs/INDEX.json` | 每个类的字节数、每个分片的函数数 |
| `MANIFEST.json` | 全部文件 SHA-256 |

## 三条阅读路径

1. **看利用**：`docs/EXPLOIT-CHAIN.md` → `AXPro/Exploit/*.m`。
2. **看某个方法到底做了什么**：`AXPro/Classes/<类>.m`，每行带原始地址
   （`/* 0x1013c5b4c */`）。
3. **看没名字的 C 函数**：`AXPro/Core/core_<地址段>.c`，函数名就是地址
   （`sub_1013e5cf4`）。

## 还原层级（务必区分）

| 层级 | 覆盖 | 说明 |
|---|---|---|
| 元数据 | 28 类 / 586 方法 / 170 ivar | 运行时元数据解码 |
| 反编译体 | 4226 函数 | 块内符号执行 + 常量折叠 + 跳转表解析 |
| 语义化命名 | 622 导入 + 选择器 + ivar | `objc_msgSend` 还原成 `[recv sel:arg]` |
| 手工重写 | 5 个利用模块 | 逐调用点对照二进制写成可读 ObjC |

## 复现

```powershell
cd <analysis-root>
python full-restore\\fastscan.py                     # 统计 BSS 全局写入点（48 秒）
python full-restore\\emit_tree.py --shard 0 --count 16   # 反编译分片（可并行 16 份）
python full-restore\\emit_tree.py --assemble              # 装配本工程
python full-restore\\finalize.py                         # 统计 + MANIFEST + zip
```

## 诚实边界

- 反编译体保留原始控制流形状：混淆后的 `braa` 派发被展开成 `goto`/`dispatch_*`，
  不伪造结构化 `if/else`；表达式宽度、浮点运算、内存序都按指令写。
- `Exploit/` 里标 `RECON` 的行是按 iOS 结构常识补的占位（例如 socket 地址握手
  选项号、`p_comm`/`p_task` 字段偏移、HID 事件常量），函数骨架与调用点来自二进制。
- 没有真机验证：内核读写是否成功、异常端口是否被接管、触控是否被系统接受，
  都没有运行时证据。
"""
    (TREE / 'README.md').write_text(readme, encoding='utf8')

    coverage = f"""# 覆盖度

| 项 | 值 |
|---|---|
| 二进制函数（`pacibsp` 序言扫描 + ObjC IMP 补集） | {index['functions']} |
| 已恢复方法 | {index['methods']} |
| 已恢复非方法函数 | {index['helpers']} |
| 失败 | {index['failed']} |
| `LC_FUNCTION_STARTS` 可用性 | **不可用**：条目落在指令中间（例：`0x1013cb6e4` 在
  函数 `0x1013bcca8` 内部），打包器改写了这张表 |
| 无 `pacibsp` 的 IMP | 244 个（`0x100d72xxx` 一带的叶子/取值函数），由方法表补齐 |

## 每类的字节数

| 类 | 方法 | 源码字节 |
|---|---|---|
""" + '\n'.join(f"| `{c['cls']}` | {c['methods']} | {c['bytes']:,} |" for c in
                sorted(index['classes'], key=lambda c: -c['bytes'])) + """

## 已知偏差

1. **派发展开而非结构化**：`ldr x8,[tbl,x9,lsl#3]; braa x8,x17` 中索引若为运行期值，
   输出 `goto *(dispatch_<table>[idx])` 并列出前几个目标；索引可折叠时直接给
   `goto L_<target>`。
2. **调用参数宽度**：`w0..w7` 与 `x0..x7` 分开命名，但同一条表达式里混用时按指令
   写入宽度处理，未做全局类型推断。
3. **栈槽命名**：统一按“相对帧基址的字节偏移”表示（`frame + 0x30`），因为同一切片
   在二进制里被按不同宽度复用。
4. **尾调用**：`b <函数>` 输出 `goto L_<addr>`，未折叠成 `return f(...)`。
5. **未翻译指令**：以 `/* 地址: 助记符 操作数 */` 原样保留，不静默丢弃。
"""
    (TREE / 'docs' / 'COVERAGE.md').write_text(coverage, encoding='utf8')

    method = """# 反编译方法

## 1. 函数边界

`LC_FUNCTION_STARTS` 被样本改坏（条目落在指令中间），所以边界来自：

* `__text` 中 4 字节对齐的 `pacibsp`（`7f2303d5`）扫描 —— 3982 个；
* 运行时方法表里 244 个没有 `pacibsp` 的 IMP；
* 两者并集排序，`end` 取下一个起点。

## 2. 块内符号执行

每个基本块维护 `x0..x30` 的符号值（`V`：文本 + 折叠常量 + 用途标记）。算术指令
只在结果被存储/调用/分支消费时才落地成语句，其余折进表达式。**表达式超过 120 字符
就溢出到命名临时变量**（`v24_5adc`），这是把 87 MB 的单方法压回 0.6 MB 的关键。

## 3. 破打包器

样本的混淆单位是“常量 → 比较 → `cset` → 跳转表下标 → `braa`”。三件事拆掉它：

1. **文件常量折叠**：`adrp/add` 得到地址后，直接从 `__data`/`__const` 读初值；
   `cmp/cset/csel/b.cond/cbz` 随之折成常量边，不可达块不再输出。
2. **跳转表解码**：表项是 `低位32位=目标地址 | 高位=认证修饰`（例
   `0x101fa5bb0 → 0x013d795c → 0x1013d795c`）。索引是常量时直接 `goto`；
   索引是 `(cond ? 1 : 0)` 时展开成两路 `if`；否则输出 `dispatch_*[idx]` 并列出候选。
3. **诱饵全局**：`__bss/__common` 里从未被任何指令写过的槽位按 0 处理
   （`fastscan.py` 先扫一遍全部函数收集写入地址，结果存 `out/written.json`）。
   stage7 手工发现的 `0x1020f8990` 就属于这类。

## 4. 语义重写

* `_objc_msgSend` → `[recv sel:arg ...]`，参数关键字直接取自选择器本身；
  参数个数 = 选择器冒号数。
* 选择器来自 `__objc_selrefs`，字符串来自 `NSConstantString`，类来自
  `__objc_classrefs`，导入来自 `__auth_stubs`。
* `self+偏移` 命中运行时 ivar 表时写成 `self->_ivar`（名字、偏移、类型编码都来自
  `source-reconstruction/metadata/classes.json`）。
* 导入函数的参数个数用一张签名表（`memcpy/memmove/thread_set_exception_ports/...`），
  未知的按实际使用到的最高寄存器。

## 5. 可核查性

每条语句后面都有 `/* 0x地址 */`。任何无法表达的指令保留为注释。没有删除过任何
可执行语义：折叠掉的都是被证明为常量或无副作用的中间计算。
"""
    (TREE / 'docs' / 'METHOD.md').write_text(method, encoding='utf8')

    manifest = {
        'source_binary': {
            'path': 'Payload/Tips.app/Tips',
            'sha256': '60160c70cd62e52ebcbd04f5c17c0eec2b75405a58c21ce120a1c88e4a85f4af',
            'size': 34402592,
        },
        'ipa_sha256': '58d89bd928eb8a6f8883d9f90e117960558b7ff92450c3bd182685e73c043437',
        'counts': {
            'functions': index['functions'],
            'methods': index['methods'],
            'helpers': index['helpers'],
            'failed': index['failed'],
            'lines': lines,
            'bytes': total_bytes,
        },
        'files': [],
    }
    for p in files:
        h = hashlib.sha256(p.read_bytes()).hexdigest()
        manifest['files'].append({
            'path': p.relative_to(TREE).as_posix(),
            'size': p.stat().st_size,
            'sha256': h,
        })
    (TREE / 'MANIFEST.json').write_text(json.dumps(manifest, indent=1), encoding='utf8')

    with zipfile.ZipFile(ZIP, 'w', zipfile.ZIP_DEFLATED, compresslevel=6) as z:
        for p in TREE.rglob('*'):
            if p.is_file():
                z.write(p, p.relative_to(TREE.parent).as_posix())
    print(json.dumps({'files': len(files), 'bytes': total_bytes, 'lines': lines,
                      'zip': str(ZIP), 'zip_mb': round(ZIP.stat().st_size / 1048576, 1)},
                     indent=1))


if __name__ == '__main__':
    main()
