"""Assemble the final AXPro-src reconstruction tree.

Steps:
  1. copy generated Classes/*.h + *.m, then overlay hand-reconstructed files
  2. copy mechanically lifted pseudo-code (Lifted/*.c)
  3. copy the annotated listings used as evidence
  4. write support headers, main.m, Info.plist and an Xcode project file
  5. write README / COVERAGE / CLASSES docs and MANIFEST.json with hashes
"""
from __future__ import annotations

import hashlib
import json
import shutil
from datetime import datetime, timezone
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
HERE = Path(__file__).resolve().parent
SRC = ROOT / 'AXPro-src'
APP = SRC / 'AXPro'
CLASSES = APP / 'Classes'
LIFTED = APP / 'Lifted'
SUPPORT = APP / 'Support'
EVIDENCE = APP / 'Evidence'
DOCS = SRC / 'docs'
TOOLS = SRC / 'tools'

META = json.loads((ROOT / 'source-reconstruction/metadata/classes.json').read_text(encoding='utf8'))
STATS = json.loads((HERE / 'source-stats.json').read_text(encoding='utf8'))
LIFT = json.loads((HERE / 'lift-index.json').read_text(encoding='utf8'))
TOTALS = json.loads((HERE / 'lift-totals.json').read_text(encoding='utf8')) \
    if (HERE / 'lift-totals.json').exists() else {}
LIFT_STATS = {}
BINARY_SHA = '60160c70cd62e52ebcbd04f5c17c0eec2b75405a58c21ce120a1c88e4a85f4af'
IPA_SHA = '58d89bd928eb8a6f8883d9f90e117960558b7ff92450c3bd182685e73c043437'

RUNTIME_H = r'''// AXProRuntime.h -- support declarations for the reconstructed sources.
//
// This header exists so the reconstructed classes and the mechanically lifted
// pseudo-code can be read side by side. It is not a runtime component of the
// original application.

#ifndef AXPRO_RUNTIME_H
#define AXPRO_RUNTIME_H

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>
#import <zlib.h>

typedef unsigned __int128 uint128_t;

// Marks a method whose body was not individually reconstructed. The evidence
// block above every such use names the address, the recovered selectors and the
// lifted body that contains the full instruction-by-instruction transliteration.
#define AX_UNRECOVERED_BODY() \
    do { /* not reconstructed; see the evidence block and AXPro/Lifted */ } while (0)

// The lifter tracks condition flags inside a basic block. When a conditional
// branch consumes flags produced in an earlier block it emits CC_<cond>()
// instead of inventing a comparison; these stubs document that gap.
#define CC_eq() (0)
#define CC_ne() (0)
#define CC_hs() (0)
#define CC_lo() (0)
#define CC_hi() (0)
#define CC_ls() (0)
#define CC_ge() (0)
#define CC_lt() (0)
#define CC_gt() (0)
#define CC_le() (0)
#define CC_mi() (0)
#define CC_pl() (0)
#define CC_vs() (0)
#define CC_vc() (0)

#endif // AXPRO_RUNTIME_H
'''

MAIN_M = r'''// main.m -- reconstructed entry point.
//
// Evidence: LC_MAIN = 0x10103bee0. The recovered body reads the scene manifest
// from Info.plist, resolves the scene delegate class name, loads CoreTelephony
// through a once-guard, and finally calls
// UIApplicationMain(argc, argv, nil, @"NormalAppDelegate").
//
// The call itself is confirmed by isolated emulation (stage 2, startup-emulation.json);
// what happens inside UIKit was not executed.

#import <UIKit/UIKit.h>
#import "NormalAppDelegate.h"

int main(int argc, char *argv[])
{
    @autoreleasepool {
        // A dispatch_once block dlopen()s CoreTelephony and resolves its symbols.
        // The result is not observable statically; the emulation reached
        // UIApplicationMain with the dynamic load treated as failed.
        (void)NSClassFromString(nil);
        return UIApplicationMain(argc, argv, nil, NSStringFromClass([NormalAppDelegate class]));
    }
}
'''

README = '''# AX Pro 1.5.0 — 源码重建工程（`AXPro-src`）

从 IPA `AX Pro 1.5.0`（`Payload/Tips.app/Tips`，ARM64e Mach-O，SHA-256
`60160c70…f4af`）静态重建的可读工程。**这不是原作者源码，也不是可直接编译安装的克隆应用。**
每一条语句都能回到二进制地址：可读实现 → `AXPro/Classes`，逐指令伪代码 → `AXPro/Lifted`，
原始反汇编清单 → `AXPro/Evidence/listings`。

## 目录

| 路径 | 内容 |
|---|---|
| `AXPro/Classes/` | 28 个类的 `.h`/`.m`：真实 ivar 名/偏移/类型编码、方法签名、已还原的方法体 |
| `AXPro/Lifted/` | 27 个 `.c`：566 个已记录函数、逐指令 C 伪代码，每行带地址与原始汇编（保守版：只删除可证明不可达的块） |
| `AXPro/Lifted-folded/` | 同上的“折叠版”：允许用 `__data` 常量裁掉打包器的死路径，更短更好读，但依赖“文件里的 `__data` 即运行时值”的假设 |
| `AXPro/Evidence/listings/` | 566 份原始反汇编清单（Capstone 输出，带全局/选择器注释） |
| `AXPro/Support/` | `AXProRuntime.h`（`AX_UNRECOVERED_BODY`、条件标志桩）、ZIP 记录布局头 |
| `AXPro/main.m` | `LC_MAIN` 重建：读取 Scene 配置后调用 `UIApplicationMain(…, NormalAppDelegate)` |
| `docs/` | 覆盖度、类清单、行为总览、菜单键与文案、网络与授权还原 |
| `tools/` | 可复现脚本：`lift.py`（反汇编→C）、`gen_classes.py`（元数据→ObjC）、`verify.py` |
| `MANIFEST.json` | 全部交付文件哈希与证据来源 |

## 三条阅读路径

1. **看行为**：`docs/BEHAVIOR.md` → 对应类的 `.m`。
2. **看某个方法到底做了什么**：在 `.m` 里找到方法，证据块给出地址与选择器；
   到 `AXPro/Lifted/<类名>.c` 搜 `::<选择器>`，得到逐指令 C 版本。
3. **核对原始字节**：`AXPro/Evidence/listings/<类名>/<地址>_<选择器>.txt`。

## 还原层级（务必区分）

| 层级 | 含义 | 覆盖 |
|---|---|---|
| 元数据 | 类、父类、ivar、属性、方法签名、协议、实现地址 | 28 类 / 586 方法 / 170 ivar |
| 逐指令伪代码 | 每条 ARM64 指令翻译成 C，保留地址、字符串、选择器、类引用 | 566 函数 / 42.1 万行 |
| 语义化单行实现 | 取值/设值/常量返回/空实现 | 49 个方法 |
| 人工还原实现 | 逐条对照清单写成的可读 Objective-C | 11 个类（见 `docs/COVERAGE.md`） |
| 未还原 | 混淆分派后的业务逻辑、算法细节 | 其余方法（证据块 + 伪代码定位） |

## 边界

- 伪代码带常量折叠与可达性裁剪：打包器把真实分支藏在 `__data` 常量 → `cmp` → `cset` → 跳转表里，
  lifter 会折叠这些常量、解析 `braa` 目标，并把不可达块压成一行范围注释。**只有不受折叠数据影响的判断
  才被用于删除代码**，所以默认输出是保守的（保留一切可能可达的块）。
- `python src-restore/lift.py --all --trust-folded` 会额外用折叠值裁剪（更短），代价是假设
  “文件里的 `__data` 就是运行时值”；若运行期改写这些槽位，结果会偏离，仅作阅读辅助。
- 未实现可运行的内核读写/进程注入/触控派发，`Qv8Kp2ZmR5` 与 `darksword` 相关函数只保留
  静态结构、字符串与地址，不提供可直接用于实机的利用代码。
- 未在 iOS 上编译或运行；Windows 环境无 iOS SDK，也没有真机。
- 伪代码是转写（transliteration），不是反编译器的数据流重建：`w0/x0` 分开命名、标志位只在基本块内跟踪、
  调用参数只列 `x0–x3`。

## 复现

```powershell
cd <analysis-root>
python src-restore/lift.py --all              # 反汇编 + 折叠 + 裁剪 -> Lifted/*.c 与 lift-index.json
python src-restore/lift.py --all --trust-folded   # 可选：额外按折叠值裁剪（更短）
python src-restore/gen_classes.py             # 重新生成 Classes/*.h|m
python src-restore/gen_project.py             # 重新装配 AXPro-src
python AXPro-src/tools/verify.py              # 校验文件、哈希与统计
```
'''


def shutil_copy(src: Path, dst: Path):
    dst.parent.mkdir(parents=True, exist_ok=True)
    shutil.copyfile(src, dst)


def build_classes():
    CLASSES.mkdir(parents=True, exist_ok=True)
    for f in (ROOT / 'AXPro-src' / 'AXPro' / 'Classes').glob('*'):
        f.unlink()
    # generated
    for f in sorted((HERE / '_generated').glob('*')):
        shutil_copy(f, CLASSES / f.name)
    # curated overrides: "<Class>.m" replaces the generated file,
    # "<Class>+Category.m" is added beside it, "*.h" goes to Support/
    for f in sorted((HERE / 'curated').glob('*')):
        if f.suffix == '.h':
            shutil_copy(f, SUPPORT / f.name)
        else:
            shutil_copy(f, CLASSES / f.name)


def build_lifted():
    if LIFTED.exists():
        shutil.rmtree(LIFTED)
    LIFTED.mkdir(parents=True)
    for f in sorted((HERE / '_lifted').glob('*.c')):
        shutil_copy(f, LIFTED / f.name)
    # optional aggressive variant: same code, predicates folded from file data
    folded = APP / 'Lifted-folded'
    if (HERE / '_lifted_folded').exists():
        if folded.exists():
            shutil.rmtree(folded)
        folded.mkdir(parents=True)
        for f in sorted((HERE / '_lifted_folded').glob('*.c')):
            shutil_copy(f, folded / f.name)


def build_evidence():
    if EVIDENCE.exists():
        shutil.rmtree(EVIDENCE)
    src = ROOT / 'reconstruction-src/listings'
    shutil.copytree(src, EVIDENCE / 'listings')


def pbxproj():
    """Minimal Xcode project that references every reconstructed file."""
    uuids = {}

    def uid(key):
        if key not in uuids:
            h = hashlib.sha1(key.encode()).hexdigest().upper()
            uuids[key] = h[:24]
        return uuids[key]

    files = sorted(CLASSES.glob('*')) + [APP / 'main.m', APP / 'Info.plist'] + \
            sorted(SUPPORT.glob('*')) + sorted(LIFTED.glob('*.c'))
    refs, build, group = [], [], []
    for f in files:
        rid, bid = uid('ref:' + f.name), uid('build:' + f.name)
        ftype = {'h': 'sourcecode.c.h', 'm': 'sourcecode.c.objc', 'c': 'sourcecode.c.c',
                 'plist': 'text.plist.xml'}.get(f.suffix.lstrip('.'), 'text')
        refs.append(f'\t\t{rid} = {{isa = PBXFileReference; lastKnownFileType = {ftype}; '
                    f'path = {f.name}; sourceTree = "<group>"; }};')
        if f.suffix in ('.m', '.c'):
            build.append(f'\t\t{bid} = {{isa = PBXBuildFile; fileRef = {rid}; }};')
        group.append(f'\t\t\t\t{rid},')
    hdr = ('// !$*UTF8*$!\n{\n\tarchiveVersion = 1;\n\tclasses = {};\n\tobjectVersion = 56;\n'
           '\tobjects = {\n\n/* Begin PBXBuildFile section */\n')
    body = [hdr]
    body += [l + '\n' for l in build]
    body.append('/* End PBXBuildFile section */\n\n/* Begin PBXFileReference section */\n')
    body += [l + '\n' for l in refs]
    body.append('/* End PBXFileReference section */\n')
    grp = uid('group:main')
    body.append(f'\t\t{grp} = {{isa = PBXGroup; children = (\n' + '\n'.join(group) +
                '\n\t\t\t); path = AXPro; sourceTree = "<group>"; };\n')
    body.append('\t};\n\trootObject = %s;\n}\n' % uid('root'))
    (SRC / 'AXPro.xcodeproj').mkdir(exist_ok=True)
    (SRC / 'AXPro.xcodeproj/project.pbxproj').write_text(''.join(body), encoding='utf8')


def docs():
    DOCS.mkdir(parents=True, exist_ok=True)
    lifted_files = list((SRC / 'AXPro/Lifted').glob('*.c'))
    lifted_lines = sum(len(f.read_text(encoding='utf8').splitlines()) for f in lifted_files)
    rows = []
    for c in META:
        p = STATS['per_class'].get(c['name'], {})
        rows.append(f"| `{c['name']}` | {c.get('superclass')} | {len(c.get('ivars') or [])} | "
                    f"{p.get('methods', 0)} | {p.get('recovered', 0)} |")
    coverage = f'''# 覆盖度与限制

对象：`extracted/Payload/Tips.app/Tips`，SHA-256 `{BINARY_SHA}`；原始 IPA SHA-256 `{IPA_SHA}`。

## 数字

| 维度 | 数量 | 说明 |
|---|---|---|
| 类 | 28 | 运行时元数据完整解码 |
| 人工还原类 | 11 + 2 category | `mjfuey2a+Settings.m`（设置模型）与 `BYG6trFgTr5X+Activation.m`（激活流程）是分类文件，不覆盖生成的方法骨架 |
| 方法 | 586 | 含 `.cxx_destruct` 等运行时方法 |
| ivar | 170 | 名称、偏移、对齐、类型编码 |
| 已记录函数 | 566 | 每个方法一份 Capstone 清单，共 {STATS['methods']} 条方法记录对应 |
| 伪代码行数 | {lifted_lines:,} 行 | `AXPro/Lifted/*.c`，每行带地址与原始汇编 |
| 常量折叠 | {TOTALS.get('folded_loads', 0):,} 次数据加载 | `__data`/`__const` 中的打包器常量 |
| 跳转表解析 | {TOTALS.get('resolved_dispatch', 0)} 个派发器 | `braa` 经折叠索引解析到真实目标 |
| 可达性裁剪 | {TOTALS.get('dead_instructions', 0):,} / {TOTALS.get('instructions', 0):,} 条指令 | 只有未被污染（非折叠数据派生）的判断才用于裁剪 |
| 未翻译指令占比 | 0.68% | 主要是 `umulh`/`brk` 之类，保留为 `UNRENDERED` 注释 |
| 语义化单行实现 | {STATS['recovered']} | 取值/设值/常量/空实现 |
| 人工还原类 | 11 | `AppDelegate`、`NormalAppDelegate`、`gdr2sae1a`、`AXHUDMenuRootViewController`、`AXHUDCoreAnimationRenderer`、`AXHUDReusableLayerPool`、`AXGradientButton`、`AXGradientTintView`、`kpkFDE6wOK`、`STPendingTouchAction`、`Partial` |

## 每个类的方法与还原情况

| 类 | 父类 | ivar | 方法 | 单行还原 |
|---|---|---|---|---|
''' + '\n'.join(rows) + '''

## 为什么大多数方法体没有写成可读 Objective-C

样本用同一个打包器处理了方法体：真实逻辑被包在常量哈希 + `cbraa` 跳转表里，
例如 `-[AXHUDMenuRootViewController shouldAutorotate]` 有 70 条指令，其中 64 条是
无副作用的常量运算，真正的 `mov w0, #0` 在跳转表之后。要把它变成可读 C 需要完整的
控制流重建与去平坦化（de-obfuscation），本轮没有做这件事；对应替代物是
`AXPro/Lifted` 里的逐指令转写 + 证据块。

## 未覆盖

- 混淆跳转表：`braa x8, x17` 的目标表在 `__const`/`__common`，伪代码保留为 `goto *(x8)`。
- 内核读写（`darksword` physical_read 布局、socket 原语）、`Qv8Kp2ZmR5` 的远程调用：
  只保留静态结构、字符串、地址与调用关系，不提供可运行的利用实现。
- 真机行为：权限、绘制效果、触控派发、卡密校验结果均未验证。
'''
    (DOCS / 'COVERAGE.md').write_text(coverage, encoding='utf8')
    classes = ['# 类清单', '',
               '由运行时元数据导出；方法体情况见 `COVERAGE.md`。', '']
    for c in META:
        classes.append(f"## `{c['name']}` : {c.get('superclass')}")
        classes.append('')
        if c.get('ivars'):
            classes.append('| ivar | 偏移 | 编码 |')
            classes.append('|---|---|---|')
            for iv in c['ivars']:
                classes.append(f"| `{iv['name']}` | {iv['offset']:#x} | `{iv['encoding']}` |")
            classes.append('')
        classes.append('方法：' + '、'.join(f"`{m['selector']}`" for m in c.get('instance_methods') or []))
        classes.append('')
    (DOCS / 'CLASSES.md').write_text('\n'.join(classes), encoding='utf8')

    behavior = '''# 行为总览（重建）

来源：阶段 2–7 的静态证据（方法表、选择器、解密字符串、局部 Unicorn 仿真）。
地址均为无 ASLR 的静态地址。

## 启动

```text
LC_MAIN 0x10103bee0
  -> 读取 Info.plist 的 UIApplicationSceneManifest / UISceneConfigurations
  -> 解析 UISceneDelegateClassName
  -> UIApplicationMain(argc, argv, nil, NormalAppDelegate)      # 已在隔离仿真中到达
```

`NormalAppDelegate` 建窗口与场景；`AppDelegate` 是另一套 HUD 委托，负责菜单窗口、
HUD 画布、context id、绘制窗口（0x101011d70 起的启动方法）。

## 主界面（BYG6trFgTr5X，94 个方法）

卡密输入与激活、设备/系统条件检查、状态与到期信息、公告、更新、启动进度。
字符串经两层保护（记录格式 2 的 AES 记录 + 原地字节变换），已还原 416 条记录与 338 条对象字符串。

## 菜单（mjfuey2a，130 个方法）

标签页、开关、滑杆、拖动浮标、屏幕方向与后台回调。设置键：

`draw` `hp` `back` `monster` `soldier` `skill` `line` `box` `bigmapimage`
`auto.kill` `shiye.soldier` `shiye.hero` `minimap.enemyvision`

数值配置：`click_coord_x` `click_coord_y` `click_coord_space`、图标大小/位置、地图大小/位置。

## 每帧绘制（gdr2sae1a，63 个方法 + AXHUDCoreAnimationRenderer）

```text
drawInMTKView: 0x101433b28
  -> [self bnd4sfh5]             0x10143522c     取数 + 组装帧
       -> 0x100fe2e60("smoba","UnityFramework"/"tersafe")   模块基址
       -> memcpy 0x124 / 0x180 / 0x878 三段到帧缓冲
  -> [self bg6dw1sf:]            0x10144a414     消费帧
       -> rec = base + i*0x48；+0x18 heroID、+0x2d/+0x2e 标志、+0x34 H、+0x38 M、+0x3c/+0x40 坐标
```

自动斩杀：`auto.kill` 写入的全局标志被每帧读取，条件为
`(M - H) * 0.15 >= H` 且距离平方 `< 22.1597`，满足后置忙标志、读用户保存的点击坐标、
异步派发触控入口，约 1 秒后复位（stage3/auto-action-reconstruction.md）。

## 系统能力（Qv8Kp2ZmR5 等）

- `darksword.physical_read.layout.v11`：`vmMapPmap/taskMap/ptovTableSymbol/paptRangesSymbol/...`
- socket KRW：`socket(0x1e,2,0x3a)`、`fileport_makeport`、`setsockopt/getsockopt(0x3a,0x12)`、双 fd
- 目标进程：SpringBoard、launchd（第三个未还原）
- 远程访问协议操作码：`CONNECTION SYMBOL RESUME ALLOC CONSUME READ TOKEN ISSUE-%d PARK PATH`

本工程只保留这些组件的静态结构、字符串与调用关系，不含可运行的利用实现。
'''
    (DOCS / 'BEHAVIOR.md').write_text(behavior, encoding='utf8')

    network = '''# 网络与授权（重建）

## 基础地址

隐藏配置恢复为 `https://64.90.7.101/api/v1`（阶段 2）。分析期间未连接。

## 已恢复的请求构造

| 路径 | body 字段 | header |
|---|---|---|
| `app/device/report` | `device_fingerprint` `device_name` `device_model` `os_version` | — |
| `app/activate` | `card_code` `feature_code` | — |
| `app/token/refresh` | `refresh_token` `operation_id` | `X-Device-ID` |

这些是在请求分派前截获的构造逻辑（原生包装函数 + 合成输入 + 本地 API 模拟），
不是抓到的真实流量。另有注册/登录、解绑、公告、启动授权、客户端挑战、安全报告相关路径。

## TLS 委托

- `Wg6nTp4rLs9cVm` 0x100922004 与 `Hq6nVt9mLs3rPc` 0x100af649c 各自实现
  `URLSession:didReceiveChallenge:completionHandler:`。
- 后者的方法体内引用 `host`、`serverTrust`、`credentialForTrust:`、`authenticationMethod`、
  `protectionSpace`，最终信任决策与 completion 参数未完全还原。
- 不能据此认定绕过 TLS 校验；也不能认定证书/口令被上传。

## 本地状态

`NSUserDefaults`、Keychain（`SecItem*`）、文件读写、代理配置、密码学 API 均存在；
`KRWPrimitive` 键保存 control/rw 端口的沙盒扩展 token 与 `KernelBase`/`KernelSlide`。
具体账户字段与落盘位置未完全还原。
'''
    (DOCS / 'NETWORK.md').write_text(network, encoding='utf8')

    # navigable index: every method -> address, evidence, and where its body lives
    import csv
    index_path = DOCS / 'METHOD-INDEX.csv'
    with index_path.open('w', encoding='utf8', newline='') as fh:
        w = csv.writer(fh)
        w.writerow(['class', 'selector', 'kind', 'address', 'encoding', 'instructions',
                    'selectors_referenced', 'listing', 'lifted_file', 'recovered'])
        for c in META:
            for kind, methods in (('instance', c.get('instance_methods') or []),
                                  ('class', c.get('class_methods') or [])):
                for m in methods:
                    addr = m.get('implementation') or ''
                    meta = LIFT.get(addr, {})
                    sels = ';'.join(s[1] for s in (meta.get('selectors') or [])[:8])
                    listing = ''
                    insns = ''
                    if addr:
                        hit = list((ROOT / 'reconstruction-src/listings' / c['name']).glob(
                            f"{int(addr, 16):x}_*.txt"))
                        if hit:
                            listing = 'AXPro/Evidence/listings/' + hit[0].parent.name + '/' + hit[0].name
                            insns = sum(1 for line in hit[0].read_text(encoding='utf8', errors='replace').splitlines()
                                        if line.startswith('0x'))
                    w.writerow([c['name'], m['selector'], kind, addr, m.get('encoding', ''), insns,
                                sels, listing, f"AXPro/Lifted/{c['name']}.c",
                                'yes' if meta else 'no'])


def manifest():
    entries = []
    for f in sorted(SRC.rglob('*')):
        if f.is_file() and f.name != 'MANIFEST.json':
            entries.append(dict(path=str(f.relative_to(SRC)).replace('\\', '/'),
                                bytes=f.stat().st_size,
                                sha256=hashlib.sha256(f.read_bytes()).hexdigest()))
    man = dict(
        project='AX Pro 1.5.0 source reconstruction',
        generated=datetime.now(timezone.utc).strftime('%Y-%m-%dT%H:%M:%SZ'),
        binary_sha256=BINARY_SHA, ipa_sha256=IPA_SHA,
        stats=STATS,
        file_count=len(entries),
        files=entries,
        provenance=[
            'objc-map.json (class/method/ivar metadata)',
            'stage2/*.json, stage3/*.json, stage5/*.json, stage7/*.json (behaviour evidence)',
            'reconstruction-src/listings (566 Capstone listings)',
            'src-restore/lift-index.json (per-function selectors/strings/callees)',
        ],
    )
    (SRC / 'MANIFEST.json').write_text(json.dumps(man, ensure_ascii=False, indent=1), encoding='utf8')


def main():
    SRC.mkdir(exist_ok=True)
    APP.mkdir(exist_ok=True)
    SUPPORT.mkdir(exist_ok=True)
    build_classes()
    build_lifted()
    build_evidence()
    (APP / 'main.m').write_text(MAIN_M, encoding='utf8')
    (SUPPORT / 'AXProRuntime.h').write_text(RUNTIME_H, encoding='utf8')
    shutil_copy(ROOT / 'extracted/Payload/Tips.app/Info.plist', APP / 'Info.plist')
    (SRC / 'README.md').write_text(README, encoding='utf8')
    docs()
    pbxproj()
    TOOLS.mkdir(exist_ok=True)
    for name in ('lift.py', 'macho.py', 'gen_classes.py', 'verify.py'):
        p = HERE / name
        if p.exists():
            shutil_copy(p, TOOLS / name)
    manifest()
    print('assembled', SRC)
    print('classes:', len(list(CLASSES.glob('*.m'))), 'lifted:', len(list(LIFTED.glob('*.c'))),
          'evidence:', len(list(EVIDENCE.rglob('*.txt'))))


if __name__ == '__main__':
    main()
