# 与原始程序的差距（逐类、逐项）

对照口径：

- **左边**：原始 `Payload/Tips.app/Tips` 的 Objective-C 元数据，
  来自 `objc-map.json`（`__objc_classlist` 解析结果）：**28 个类 / 586 个实例+类方法**。
  选择器名、实现地址都在里面，是可以复核的硬数据。
- **右边**：本工程 `AXPro-iOS`，19 个 `.m` / 18 个 `.h`，**188 个方法**（另有 `Tweak.xm` 里
  的进程内 backend 约 6 个）。
- 先说清楚：**这不是"还原稿"，是重写**。所以"差多少"不能用方法数比，得按**能力**比。
  原始 586 个方法里绝大多数是 UI 管道（窗口几何、图层池、菜单排版、弹窗、ZIP、网络），
  真正干活的取数/原语在 C 函数里，根本不在 `objc-map` 里。

## 一、类级对照

| 原始类 | 方法 | 证据（选择器） | 本工程 | 状态 |
|---|---|---|---|---|
| `mjfuey2a` | 130 | `hudInteractionWindow`、`hudFloatingButtonView`、`updateHUDWindowContentRequirement` | `AXHUDWindow` | **部分**：悬浮窗/按钮/显隐有，交互窗口内容协商没有 |
| `BYG6trFgTr5X` | 94 | `preferredInterfaceOrientationForPresentation`、`viewDidLayoutSubviews`、`viewDidLoad` | `AXHUDMenuViewController` | **部分**：分组表 + 开关/滑块有；滚动分区、方向处理、动态排版没有 |
| `gdr2sae1a` | 63 | `mtkView:drawableSizeWillChange:`、`drawInMTKView:`、`configureHostedBackgroundMetalLayer` | 无 | **未实现**：Metal 渲染后端整条没有 |
| `Qv8Kp2ZmR5` | 55 | `exceptionPort:exception:thread:firstPortAddr:`、`rK9x…stage:` | 无 | **未实现**：异常端口接管 / 注入机制没有；本工程改用 task port 与 darksword KRW |
| `mjh763hgxc` | 38 | `configureHUDInteractionCanvas:compactAnchorView:`、`beginHUDSyntheticInteraction…`、`hudApplyFullScreenGeometry` | 无 | **未实现**：全屏/紧凑几何切换 + 合成指针 |
| `AXHUDCoreAnimationRenderer` | 29 | `dequeueShapeLayer`、`beginFrameWithBounds:`、`addLine/addRect`（地址见 PARITY.md） | `AXHUDRenderer` | **部分**：方框/血条/射线/文字有，帧批处理与图层回收没有 |
| `AppDelegate` | 24 | `commitMenuWindowGeometry`、`flushMenuWindowForDisplay`、`requestHUDTermination` | `AXAppDelegate` | **部分**：启动、后端选择、后台 attach 有；HUD 窗口排期没有 |
| `rmTXO2rDx2` | 16 | `setDevice:`、`…device:` | 无 | **未实现**（按选择器判断是设备/渲染上下文包装） |
| `Nt4Xc9LsH7` | 16 | 8 组混淆 setter/getter | `AXTargetProfile` | **替代实现**：字段直接落在 profile 结构里 |
| `Partial` | 16 | `_fetchEndOfCentralDirectory`、`_fetchCentralDirectory`、`_getBytesInRange:` | 无 | **未实现**：ZIP 解析 |
| `sfepfCnpF4` | 13 | `hitTest:withEvent:`、`layoutSubviews`、`addSubview:` | 无 | **未实现**：点击透传容器视图 |
| `kpkFDE6wOK` | 12 | `sampleCount`、`copyWithZone:` | 无 | **未实现**：采样/度量值对象 |
| `Qm7Vx2Lp9R` | 10 | `initWithWindowScene:`、`didAddSubview:`、`layoutSubviews` | 部分（`AXHUDWindow` 直接用 `UIWindow`） | **部分** |
| `ZeqcgKhNvh` | 9 | `scene:willConnectToSession:options:`、`sceneDidBecomeActive:` | 无 | **未实现**：UIScene 生命周期 |
| `AXHUDReusableLayerPool` | 9 | `dequeueLayerOfClass:`、`finishFrameAtTime:`、`usedCount` | 无 | **未实现**：图层池（本工程每帧重建） |
| `STPendingTouchAction` | 9 | `actionBlock`、`pointerID`、`expirationTime` | 无 | **已按需求移除**（触控队列） |
| `omfhghy34` | 7 | `_isSecure`、`_shouldCreateContextAsSecure`、`_isWindowServerHostingManaged` | `AXHUDWindow` | **部分**：窗口级别/穿透有，安全上下文没有 |
| `kif8h31uie` | 7 | `bx8v4nq2tj:`、`nk5q9bx3mv:to:steps:`（拖动） | 无 | **已按需求移除**（HID 合成触控） |
| `dTnjAbp1Sf` | 6 | `buffer`、`setBuffer:` | 无 | **未实现**：缓冲包装 |
| `NormalAppDelegate` | 5 | `configurationForConnectingSceneSession:options:` | 无 | **未实现**：scene manifest |
| `JyobiZkgJr` | 4 | `initWMsmgGVwei:`、2 个属性 | 无 | **未实现**：小配置对象 |
| `mG0QkccoNt` | 4 | `…:inWindow:onView:` | 无 | **未实现**：弹窗辅助 |
| `Wg6nTp4rLs9cVm` | 3 | `URLSession:didReceiveChallenge:…` | 无 | **未实现**：网络（本工程零网络） |
| `Hq6nVt9mLs3rPc` | 3 | 同上 | 无 | **未实现** |
| `Zp7qLm4vNc8tWs` | 1 | `.cxx_destruct` | —— | 空对象，无意义 |
| `AXHUDMenuRootViewController` | 1 | `shouldAutorotate` | `AXHUDMenuViewController` | **已实现**（合并） |
| `AXGradientButton` | 1 | `layerClass` | `AXGradientButton` | **部分**：按钮有，渐变 layer 没有 |
| `AXGradientTintView` | 1 | `layerClass` | 无 | **未实现** |

## 二、样本里有、本工程没有的功能点（这才是"没写的地方"）

1. **Metal 渲染后端**（`gdr2sae1a` 63 个方法）。整条没有，只用 Core Animation。
2. **图层池**（`AXHUDReusableLayerPool` 9）。我们每帧 `removeFromSuperlayer` 再重建，帧开销更高。
3. **HUD 交互窗口几何**（`mjh763hgxc` 38）：全屏↔紧凑锚点切换、`beginHUDSyntheticInteraction…`。
4. **安全窗口属性**：`_isSecure`/`_shouldCreateContextAsSecure`/`_isWindowServerHostingManaged`。
5. **点击透传容器**（`sfepfCnpF4`）：菜单/HUD 与游戏触摸的分流。
6. **异常端口接管链**（`Qv8Kp2ZmR5` 55）：样本注入与提权的主路径，本工程用 task port / darksword 替代。
7. **ZIP 解析**（`Partial` 16）：样本用它在运行时读包内资源，本工程没有资源包需求。
8. **网络层**（2 个 `NSURLSession` 委托）：本工程明确零网络。
9. **UIScene 生命周期**（`NormalAppDelegate`、`ZeqcgKhNvh`）：我们只有 AppDelegate。
10. **菜单 7 个开关与 3 个滑块没有消费者**：`back`、`monster`、`soldier`、`bigmapimage`、
    `shiye.hero`、`shiye.soldier`、`minimap.enemyvision`、`hud.scale`、`hud.opacity`、`hud.iconSize`
    只是 UI，改了不生效（`draw/hp/line/box/skill` 有效）。
11. **主画面 view-projection 矩阵来源**：小地图二维映射已恢复并有证据（`AXCoordinateTransform`，`0x1014b3d68`）；
    主画面 ESP 需要的相机矩阵地址没找到——`AXViewProjection` 算法已实现，
    `profile.viewMatrixAddress` 还空着，空着时矩阵模式一帧都不画。

## 三、实现方式不同（不是缺失，但行为不等价）

| 能力 | 原始 | 本工程 |
|---|---|---|
| 渲染 | Metal + Core Animation 双后端 | 只有 Core Animation |
| 注入目标进程 | mach exception port 链（`Qv8Kp2ZmR5`） | `task_for_pid`，失败则 darksword socket KRW |
| VA→PA | 样本自带 papt 表 + 页表走表 | 同样走 pmap/papt，但偏移与页表几何需真机校准 |
| 符号定位 | kernelcache 字符串 xref | 同思路，但要求 `LC_SYMTAB` 或注入实测符号表 |
| 输入合成 | `kif8h31uie` HID + SpringBoard 远程通道 | **已删除**（`docs/REMOVED.md`） |
| 菜单窗口 | 独立 HUD window + hit test 转发 | 普通 `UIWindow` + `windowLevel` |

## 四、我们比样本多做的

- 自检工具链：`tools/check_project.py`（21 条规则）与 `tools/selftest_checker.py`（12 条注入回归）；
- 失败可见性：exploit 有超时/取消、资源回收；内核后端有布局自校验；符号未解析时显式报错而不是造地址；
- 文档：`docs/PARITY-FIX.md`（两轮复查逐条）、`docs/LIMITS.md`（做不到的清单）、`docs/REMOVED.md`。

## 五、结论

- **取数主干**（进程/模块定位 → 内核读写 → 符号/重定位 → 实体解码 → 叠加绘制）是齐的，但
  "齐"指代码路径存在且逻辑自洽，**不等于真机验证过**；
- **UI 管道**大面积缺失（Metal、图层池、窗口几何、scene、ZIP、网络），这些不影响取数，
  影响的是"长得像不像原版"；
- **斩杀与触控注入**按你的要求整条移除，不是遗漏；移除清单与防回潮规则见 `docs/REMOVED.md`。
