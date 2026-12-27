# 覆盖度与限制

对象：`extracted/Payload/Tips.app/Tips`，SHA-256 `60160c70cd62e52ebcbd04f5c17c0eec2b75405a58c21ce120a1c88e4a85f4af`；原始 IPA SHA-256 `58d89bd928eb8a6f8883d9f90e117960558b7ff92450c3bd182685e73c043437`。

## 数字

| 维度 | 数量 | 说明 |
|---|---|---|
| 类 | 28 | 运行时元数据完整解码 |
| 人工还原类 | 11 + 2 category | `mjfuey2a+Settings.m`（设置模型）与 `BYG6trFgTr5X+Activation.m`（激活流程）是分类文件，不覆盖生成的方法骨架 |
| 方法 | 586 | 含 `.cxx_destruct` 等运行时方法 |
| ivar | 170 | 名称、偏移、对齐、类型编码 |
| 已记录函数 | 566 | 每个方法一份 Capstone 清单，共 586 条方法记录对应 |
| 伪代码行数 | 401,638 行 | `AXPro/Lifted/*.c`，每行带地址与原始汇编 |
| 常量折叠 | 24,889 次数据加载 | `__data`/`__const` 中的打包器常量 |
| 跳转表解析 | 17 个派发器 | `braa` 经折叠索引解析到真实目标 |
| 可达性裁剪 | 29,810 / 407,514 条指令 | 只有未被污染（非折叠数据派生）的判断才用于裁剪 |
| 未翻译指令占比 | 0.68% | 主要是 `umulh`/`brk` 之类，保留为 `UNRENDERED` 注释 |
| 语义化单行实现 | 51 | 取值/设值/常量/空实现 |
| 人工还原类 | 11 | `AppDelegate`、`NormalAppDelegate`、`gdr2sae1a`、`AXHUDMenuRootViewController`、`AXHUDCoreAnimationRenderer`、`AXHUDReusableLayerPool`、`AXGradientButton`、`AXGradientTintView`、`kpkFDE6wOK`、`STPendingTouchAction`、`Partial` |

## 每个类的方法与还原情况

| 类 | 父类 | ivar | 方法 | 单行还原 |
|---|---|---|---|---|
| `Zp7qLm4vNc8tWs` | NSObject | 5 | 1 | 0 |
| `Wg6nTp4rLs9cVm` | NSObject | 0 | 3 | 0 |
| `Hq6nVt9mLs3rPc` | NSObject | 0 | 3 | 0 |
| `dTnjAbp1Sf` | NSObject | 2 | 6 | 1 |
| `kpkFDE6wOK` | NSObject | 4 | 12 | 4 |
| `JyobiZkgJr` | NSObject | 1 | 4 | 1 |
| `rmTXO2rDx2` | NSObject | 6 | 16 | 5 |
| `AXHUDMenuRootViewController` | UIViewController | 0 | 1 | 1 |
| `AppDelegate` | UIResponder | 9 | 24 | 0 |
| `Qm7Vx2Lp9R` | UIWindow | 4 | 10 | 0 |
| `NormalAppDelegate` | UIResponder | 1 | 5 | 0 |
| `ZeqcgKhNvh` | UIResponder | 1 | 9 | 2 |
| `AXGradientButton` | UIButton | 0 | 1 | 0 |
| `AXGradientTintView` | UIView | 0 | 1 | 0 |
| `BYG6trFgTr5X` | UIViewController | 18 | 94 | 3 |
| `Qv8Kp2ZmR5` | NSObject | 34 | 55 | 11 |
| `Nt4Xc9LsH7` | NSObject | 2 | 16 | 2 |
| `AXHUDReusableLayerPool` | NSObject | 3 | 9 | 1 |
| `AXHUDCoreAnimationRenderer` | NSObject | 8 | 29 | 3 |
| `gdr2sae1a` | UIView | 19 | 63 | 0 |
| `omfhghy34` | UIWindow | 0 | 7 | 7 |
| `mG0QkccoNt` | NSObject | 0 | 4 | 0 |
| `STPendingTouchAction` | NSObject | 4 | 9 | 1 |
| `kif8h31uie` | NSObject | 0 | 7 | 0 |
| `mjfuey2a` | UIView | 29 | 130 | 1 |
| `sfepfCnpF4` | UIView | 2 | 13 | 0 |
| `mjh763hgxc` | UIWindow | 9 | 38 | 7 |
| `Partial` | NSObject | 9 | 16 | 1 |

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
