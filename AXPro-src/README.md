# AX Pro 1.5.0 — 源码重建工程（`AXPro-src`）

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
