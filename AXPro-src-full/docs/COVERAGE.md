# 覆盖度

| 项 | 值 |
|---|---|
| 二进制函数（`pacibsp` 序言扫描 + ObjC IMP 补集） | 4226 |
| 已恢复方法 | 586 |
| 已恢复非方法函数 | 3640 |
| 失败 | 0 |
| `LC_FUNCTION_STARTS` 可用性 | **不可用**：条目落在指令中间（例：`0x1013cb6e4` 在
  函数 `0x1013bcca8` 内部），打包器改写了这张表 |
| 无 `pacibsp` 的 IMP | 244 个（`0x100d72xxx` 一带的叶子/取值函数），由方法表补齐 |

## 每类的字节数

| 类 | 方法 | 源码字节 |
|---|---|---|
| `BYG6trFgTr5X` | 94 | 12,825,198 |
| `mjfuey2a` | 130 | 3,288,198 |
| `gdr2sae1a` | 63 | 2,128,403 |
| `Qv8Kp2ZmR5` | 55 | 615,498 |
| `AXHUDCoreAnimationRenderer` | 29 | 198,195 |
| `mjh763hgxc` | 38 | 132,489 |
| `rmTXO2rDx2` | 16 | 125,326 |
| `mG0QkccoNt` | 4 | 95,025 |
| `Qm7Vx2Lp9R` | 10 | 94,590 |
| `AppDelegate` | 24 | 87,386 |
| `AXHUDReusableLayerPool` | 9 | 69,809 |
| `Partial` | 16 | 58,730 |
| `Hq6nVt9mLs3rPc` | 3 | 52,533 |
| `sfepfCnpF4` | 13 | 42,368 |
| `kif8h31uie` | 7 | 32,840 |
| `Wg6nTp4rLs9cVm` | 3 | 21,749 |
| `NormalAppDelegate` | 5 | 19,483 |
| `kpkFDE6wOK` | 12 | 12,469 |
| `STPendingTouchAction` | 9 | 10,974 |
| `Nt4Xc9LsH7` | 16 | 10,612 |
| `ZeqcgKhNvh` | 9 | 7,568 |
| `omfhghy34` | 7 | 4,496 |
| `Zp7qLm4vNc8tWs` | 1 | 3,714 |
| `dTnjAbp1Sf` | 6 | 1,926 |
| `AXGradientTintView` | 1 | 1,648 |
| `JyobiZkgJr` | 4 | 1,308 |
| `AXHUDMenuRootViewController` | 1 | 666 |
| `AXGradientButton` | 1 | 103 |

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
