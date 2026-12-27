# AX Pro 1.5.0 可读修复版

本轮交付包含 **228 个可读 Objective-C 方法体**、**88 个可运行验证的标量/HFA C 访问器**，以及独立修复的 ZIP 范围读取器。原始压缩包、二进制与未完成的方法转写保留在 Evidence。

**这不是完整 App 的重建结果。** 原 586 个方法中，228 个有本轮回放支持的可读实现，338 个尚未完成语义还原，20 个为编译器生命周期方法。完整状态见 results/method-index.json。ZIP 替代实现单独统计，不冒充原方法的等价证明。

## 从这里读

| 文件 | 内容 |
|---|---|
| `Readable/Classes/STPendingTouchAction.m` | block 的 copy 语义、整数/浮点访问器；不再有跳转表或伪寄存器 |
| `Readable/Classes/AXHUDMenuRootViewController.m` | `shouldAutorotate` 简化为有原始指令回放支持的 `return NO` |
| `Readable/Classes/AXHUDCoreAnimationRenderer.m` | 已验证的渲染状态访问器；复杂绘制方法列为未解决 |
| `Readable/Portable/ax_accessors.c` | 精确宽度、带缓冲区长度检查的 88 个 C 访问器 |
| `Readable/Portable/ax_record.c` | 0x48 记录解析、候选条件与原子防重入模型 |
| `Readable/ZIP/AXZipReader.c` | 可移植 ZIP/ZIP64 目录和范围解析 |
| `Readable/ZIP/AXPartialZipReader.m` | ZIP 的 Foundation/ARC 适配器，支持本地文件或注入 reader |
| `results/method-index.json` | 全部 586 方法的状态、原地址、源码和证据定位 |
| `Evidence/Unresolved/` | 338 个未解决方法及 20 个生命周期方法的原转写摘录，明确为未验证文本 |

示例，原来上百行的浮点属性访问器现在是：

```objc
- (double)expirationTime { return _expirationTime; }
- (void)setExpirationTime:(double)value { _expirationTime = value; }
```

## 已修复的问题

- 递归解析 Objective-C 类型编码，修复旧解析器 17 个方法的参数数目错误；保留 const、指针、结构体/HFA 和类方法签名。
- `.cxx_destruct` 等运行时 selector 不再生成非法的普通方法声明。属性所有权被解析；weak ivar 明确使用 `__weak`，block setter 使用 copy。
- 已恢复方法不再依赖 `AX_UNKNOWN_REG=0`、未实现跳转 helper、补出的 `return 0` 或错误落点标签。复杂方法保留未解决状态。
- 记录布局的 padding 由 0x14 修正为 0x11；用编译期断言固定字段偏移和 0x48 步长。解析不再用未对齐的强制指针转换。
- C 访问器不再统一按 64 位读写；对象生命周期交给真实 ARC 源码，portable C 只提供已验证的标量/HFA 逻辑。
- ZIP 替代实现初始化必须载入中央目录；目录数据具有明确所有权，并校验范围、ZIP64、长度及 CRC。详见 Readable/ZIP/README.md。

## 实际验证

- 218 个访问器，每个 6 组输入：原始 ARM64 指令回放逐位返回值、完整对象内存差分、访存宽度、ARC helper 参数、额外堆/全局副作用检查通过。共 1308 个通过的输入 case。
- 另 10 个简单方法来自独立小方法回放。回放遇到未知 import 或未映射访问立即失败。
- 218 个访问器通过保守 trace 依赖补充检查；5 个正反例控制通过。它不构成任意运行时状态下的等价证明。
- 88 个生成 C 访问器的 528 组输入实编译并执行通过，额外检查未对齐访问、长度边界、邻接字节、负零和 NaN。
- 记录/判定/原子 guard 测试实编译执行通过；ZIP C 核心 20 个 fixtures 通过。
- 全部 586 个方法声明、170 个 ivar 类型大小经过检查；28 个已生成 .m 通过合成 SDK 的 Clang ARM64/ARC 语法检查。**合成 SDK 语法检查不等于真实 iOS SDK 构建。** 缺失实现警告另列在报告中。

## 复现

原工作区已有所需依赖，直接在本目录执行：

```powershell
python verify.py
python verify.py --replay
```

`--replay` 额外重新回放原始 ARM64 指令并运行依赖检查；没有网络请求、真实内核操作或触控。测试的可变输出写入 build，交付时的证据报告保留在 results。

移到另一台机器时，使用 Python 3.12 和 requirements.txt 中的测试依赖。可以用 `AXPRO_PYTHON_DEPS` 指定已有包目录；`AXPRO_ANALYSIS_ROOT` 可覆盖内置 Evidence/analysis 输入目录。C host 构建脚本目前以 Windows 为验证平台。

从已保留证据重新生成本轮可读层：

```powershell
python generator/generate_readable.py
```

## 尚未闭合

- 原生回放使用包内初始全局值和明确声明的 ARC mock。797 个读取地址的假设已逐项列在 results/global-assumptions.json；不把可写全局值当作运行时常量。
- 338 个复杂方法没有得到完整语义重建；原先所谓 4226 个函数是候选起点，扫描会漏掉无 pacibsp 的普通函数，也可能合并相邻函数。
- 原始 kernel/remote-call/HID 模块里的 RECON 猜测仍只作为原始证据保留，未被重新包装为已验证实现。
- record.c 是已知字段/条件的独立语义模型，不把原来猜测的帧结构或 0x2c0 块直接当作完整实体数组。
- ZIP Foundation 适配器没有在真实 Apple SDK 或 Foundation runtime 中编译/运行；其 C 核心的测试不替代这项验证。
- 不具备全 App、系统窗口、渲染和设备端运行的验证结果。C++ 结构镜像也不恢复 C++ 生命周期。
