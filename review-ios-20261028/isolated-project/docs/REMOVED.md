# 已移除 / 已恢复的功能

## 已移除：斩杀链路（按需求）

删除是按**代码依赖**做的，不是只把菜单项藏起来：凡是只有斩杀会走到的代码路径都一起删了。

| 文件 | 原职责 | 说明 |
|---|---|---|
| `AXPro/Game/AXAutoKill.{h,m}` | 斩杀判定 + 触发：`flagA==1`、`H>0`、`M>=H`、`(M-H)*0.15>=H`、`d²<22.16`、原子占位、1s 冷却 | 判定与副作用整体移除 |
| `AXPro/Touch/AXHIDInjector.{h,m}` | 进程内 `IOHIDEventCreateDigitizerEvent` + `IOHIDEventSystemClientDispatchEvent` 合成点击 | 只服务于斩杀，一起移除（`AXPro/Touch/` 目录已空并删除） |

| 位置 | 删除内容 |
|---|---|
| `AXAppDelegate` | `autoKill` 属性与装配、`engineTick` 里的 tick/开关同步、`recordClickPoint`（"记录斩杀坐标"弹窗） |
| `AXHUDMenuViewController` | `onRecordClickPoint` 回调、"记录斩杀坐标"按钮、状态栏里的斩杀坐标显示 |
| `AXSettingsStore` | `clickPoint` / `clickPointValid` / `setClickPoint:` 及其 plist 持久化 |
| `AXMenuItem` | `auto.kill` 开关（"自动"分组随之消失），菜单剩 12 个开关 + 3 个滑块 |
| `AXTargetProfile` | `heroIdGate`(80108)、`damageRatio`(0.15)、`maxDistanceSquared`(22.16)、`offsetLocalPosition` |
| `AXFrameProvider` | `frameGatesAreReadableRemotely`、`readFrameGatesState:heroId:readiness:`、`readLocalPositionX:y:` |
| `AXHUDRenderer` | 未使用的 `AXAutoKill` 引用 |
| `Tweak.xm` | `gAutoKill`、`AXEngineProxy` 帧回调、记录坐标绑定 |
| `Tweak/Makefile` | 两个源文件与 `-I../AXPro/Touch` |

## 已恢复：世界坐标 → 屏幕坐标（ESP 前置）

斩杀删除时把 `AXCoordinateTransform` 一并删了，那是过度删除：投影是**绘制**需要的，与斩杀无关。
现在恢复，并把主画面那条路补齐：

| 文件 | 作用 | 证据状态 |
|---|---|---|
| `AXPro/Game/AXCoordinateTransform.{h,m}` | 小地图二维映射（`h=size/2`、方向符号、55.400001525878906 / -55.150001525878906 缩放） | **有证据**：`0x1014b3d68`，算术区间 `0x1014b4308..0x1014b434c`，stage4 三组用例逐位对齐；渲染器 `start` 时跑 `+selfCheck:` |
| `AXPro/Game/AXViewProjection.{h,m}` | 主画面 ESP：4×4 view-projection → NDC → 屏幕；`clip.w<=0` 或超出视锥直接丢弃 | **矩阵来源无证据**（RECON）：从 `profile.viewMatrixAddress` 读，未配置就什么都不画并打一次日志 |
| `AXPro/Game/AXGuardProbe.{h,m}` | tersafe 模块探针：读 Mach-O 头、算镜像大小与段数 | 基址来自 `0x1015442d8` 的模块解析调用；只报"是否加载"，不假装能绕 |

`AXTargetProfile.projectionMode` 三选一：`Screen`（调试，等于旧行为）/ `Minimap`（默认，可证）/
`Matrix`（需要真实矩阵地址）。详见 [SOURCE-DIFF.md](SOURCE-DIFF.md)、[ANTICHEAT.md](ANTICHEAT.md)。

## 保留下来的

- 实体记录解析（`AXEntity` / `AXFrameProvider`）与绘制（`AXHUDRenderer` 的方框/血条/射线/编号）；
- 内存后端与内核原语（`AXTaskPortBackend`、`AXDarkswordKRW`、`AXKernelRWBackend`、`AXKernelSymbols`、`AXProcessResolver`）；
- 菜单与设置持久化（不含点击坐标）、HUD 窗口与悬浮按钮；
- 坐标投影三层与小地图映射自检。

## 防止回潮

`tools/check_project.py` 的 `check_removed_features()` 会在源码（去注释后）出现
`AXAutoKill` / `AXHIDInjector` / `auto.kill` / `clickPoint` / `readLocalPosition` /
`damageRatio` / `maxDistanceSquared` / `heroIdGate` / `frameGatesAreReadableRemotely`
时失败。`AXCoordinateTransform` 已从禁止清单移除——它现在是需要的投影代码。

`tools/selftest_checker.py` 里的对应用例：

- `kill-remnant`：把 `auto.kill` 注回 `AXAppDelegate` → 被抓；
- `projection-dropped`：把渲染器的投影调用换掉 → 被抓；
- `minimap-constants`：改掉 55.400001525878906 → 被抓。

## 如果以后要单独恢复触控注入

`AXHIDInjector` 是独立能力（进程序内合成点击）。要恢复：把 `AXPro/Touch/AXHIDInjector.{h,m}`
加回来、在 Makefile 源列表补 `-I../AXPro/Touch`，再写自己的调用方；不要顺手把斩杀判定常量
带回来，`check_removed_features()` 会拦住。
