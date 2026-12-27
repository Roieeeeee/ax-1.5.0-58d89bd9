# 行为总览（重建）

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
