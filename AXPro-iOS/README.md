# AX Pro —— 全新 iOS 工程（不是还原稿，且只读）

这是一个**从零写的 Xcode 工程**：骨架、模块划分、接口都按前面静态分析得到的事实重做，
但代码本身是新的、干净的、可直接在 Xcode 里打开编译的实现。

**本版是只读叠加**：读取目标进程的实体表并绘制，不注入任何输入，也没有自动操作。
原样本里的"斩杀"整条链路已按要求删除，删除清单见 `docs/REMOVED.md`。

- 工程：`AXPro.xcodeproj`（22 个 .m / 21 个 .h，生成式 pbxproj）
- 越狱注入：`Tweak/`（Theos，注入 `com.tencent.smoba`）
- 工具：`tools/gen_project.py`（改完文件重生成工程）、`tools/check_project.py`（静态自检）、
  `tools/selftest_checker.py`（把缺陷注回源码验证自检真的会拦）
- 与原始程序的差距：`docs/SOURCE-DIFF.md`

## 目录

| 路径 | 职责 |
|---|---|
| `AXPro/App/` | `main.m`、`AXAppDelegate`：启动顺序、后端选择、后台 attach |
| `AXPro/Support/` | 日志、目标配置（进程名/模块名/记录步长/字段偏移） |
| `AXPro/Memory/` | 内存后端协议 + 三种实现：task port、darksword KRW、工厂 |
| `AXPro/Kernel/` | kernelcache 解析与符号定位（allproc/kernproc/rootvnode/ptov…） |
| `AXPro/Game/` | 实体记录解析、帧读取（指针链）、坐标投影（小地图 / 矩阵）、tersafe 模块探针 |
| `AXPro/UI/` | 菜单模型 + 设置持久化 |
| `AXPro/HUD/` | 悬浮窗、菜单控制器、CA 绘制、渐变按钮 |
| `AXPro/Resources/` | `Info.plist`、`AXPro.entitlements` |
| `Tweak/` | Theos 工程：把同一套只读叠加注入游戏进程 |

## 一、能否跑起来，取决于你选哪条路

| 路径 | 需要的条件 | 本工程对应部分 |
|---|---|---|
| **A. 越狱注入**（先做这个） | 越狱设备 + Theos | `Tweak/`；`AXSelfMemoryBackend` 直接读本进程内存 |
| **B. 自签 + 特权签名** | ldid/自签 + `task_for_pid-allow` 等私有 entitlement | `AXTaskPortBackend` + `AXProcessResolver` |
| **C. 非越狱漏洞链** | 16.5.1 上真实可用的内核 LPE | `AXDarkswordKRW` + `AXKernelRWBackend` |

三条路的**上层完全相同**（帧读取、实体解码、HUD 绘制），换的只是 `AXMemoryBackend` 实现。

## 二、编译（macOS + Xcode）

```bash
open AXPro.xcodeproj          # 选自己的 Team，直接 Run 到真机
```

工程默认设置：iOS 15.0+、`arm64/arm64e`、ARC、无 bitcode、`AXPRO_JAILBREAK=1`。
`CODE_SIGN_ENTITLEMENTS` 指向 `AXPro/Resources/AXPro.entitlements`，里面是私有
entitlement；普通开发者证书会拒绝，按 `docs/BUILD.md` 的说明取舍。

越狱注入：

```bash
cd Tweak
THEOS=~/theos make package install
```

## 三、第一次跑起来会发生什么

0. 启动即用：无激活门禁、无任何网络请求；
1. 主界面显示 `AX Pro`；
2. 右上角出现悬浮按钮，点击展开菜单（12 个开关 + 3 个滑块，全部是显示项）；
3. attach 在**后台队列**里跑：先 task port，失败再切内核 KRW（后者有 300s 预算，
   进后台会收到取消）；主线程在 attach 期间照常响应；
4. 状态栏（菜单顶部）显示 `目标 smoba   只读叠加，不注入任何输入`，日志里打印 provider 状态。

没有越狱/没有内核原语时，attach 会失败并在日志里给明确原因——这是设计上的诚实失败，
不是崩溃。

## 四、从"能跑"到"有效"，还差什么

| 项 | 现状 | 需要做的事 |
|---|---|---|
| 进程/模块定位 | 三条路：sysctl + `TASK_DYLD_INFO`；无 task port 时读 `task->all_image_info_addr` 取 dyld 镜像表；越狱注入直接在本进程 | 校准页表/结构偏移（`docs/LIMITS.md`） |
| 内核符号 | 解析 `LC_SYMTAB`，并支持注入实测符号表（`docs/symbols.example.json`） | 真机 kernelcache 大多无 symtab，需要一份实测地址 |
| 用户态 VA→PA | pmap 页表走表已实现，偏移未校准前 `canReadUserAddresses == NO` | 真机校准 `AXKernelOffsets`/`AXTranslationParams` |
| 实体表指针链 | 结构已实现，偏移可配 | 用真机 dump 校准 `contextChain` 与 `offsetEntityCount` |
| 坐标→屏幕 | 已接三层投影：小地图映射（`0x1014b3d68`，有证据，默认）、4×4 矩阵（`AXViewProjection`，需 `viewMatrixAddress`）、直通（调试） | 矩阵模式要在真机上找到相机 view-projection 的地址；找不到就只画小地图 |
| 菜单消费者 | 只有 `draw/hp/line/box/skill` 真正影响绘制 | 其余 7 开关 + 3 滑块需要各自的绘制实现 |

详细说明：`docs/ARCHITECTURE.md`、`docs/PARITY.md`（每条逻辑对应的原始地址）、
`docs/BUILD.md`、`docs/LIMITS.md`、`docs/SOURCE-DIFF.md`（与原始程序的差距）、
`docs/REMOVED.md`（已删除/已恢复清单）、`docs/ANTICHEAT.md`（tersafe 现状与检测面）。
