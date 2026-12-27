# AX Pro 1.5.0 —— 全量源码恢复

从 `Payload/Tips.app/Tips`（ARM64e Mach-O，34,402,592 字节，
SHA-256 `60160c70cd62e52ebcbd04f5c17c0eec2b75405a58c21ce120a1c88e4a85f4af`）
静态恢复的可读工程。

**这不是原作者工程，也不可能直接编译出等价 App。**
区别在于：本工程**不再有桩函数**——二进制里每一个函数都有对应源码体。

## 数字

| 维度 | 数量 |
|---|---|
| 函数总数 | 4226 |
| ObjC 方法（28 个类） | 586 |
| C / 非方法函数 | 3640 |
| 未恢复函数 | 0 |
| 代码总行数 | 1,896,404 |
| 工程体积 | 164 MB |
| 类实现文件 | 28 |
| 核心函数分片 | 200 |

## 目录

| 路径 | 内容 |
|---|---|
| `AXPro/Classes/` | 28 个类的 `.h`/`.m`：ivar 名/偏移/类型编码 + **全部 586 个方法体** |
| `AXPro/Core/` | 3640 个非方法函数，按地址分片 |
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
python full-restore\fastscan.py                     # 统计 BSS 全局写入点（48 秒）
python full-restore\emit_tree.py --shard 0 --count 16   # 反编译分片（可并行 16 份）
python full-restore\emit_tree.py --assemble              # 装配本工程
python full-restore\finalize.py                         # 统计 + MANIFEST + zip
```

## 诚实边界

- 反编译体保留原始控制流形状：混淆后的 `braa` 派发被展开成 `goto`/`dispatch_*`，
  不伪造结构化 `if/else`；表达式宽度、浮点运算、内存序都按指令写。
- `Exploit/` 里标 `RECON` 的行是按 iOS 结构常识补的占位（例如 socket 地址握手
  选项号、`p_comm`/`p_task` 字段偏移、HID 事件常量），函数骨架与调用点来自二进制。
- 没有真机验证：内核读写是否成功、异常端口是否被接管、触控是否被系统接受，
  都没有运行时证据。
