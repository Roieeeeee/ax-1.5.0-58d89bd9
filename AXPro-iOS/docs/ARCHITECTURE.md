# 架构

## 分层

```text
main.m / AXAppDelegate           启动、后端选择、后台 attach、菜单状态刷新
        │
        ├── AXHUDWindow ── AXHUDMenuViewController ── AXSettingsStore
        │                         │                       └── AXMenuItem
        │                         └── AXHUDRenderer（CA 图层；投影：小地图/矩阵/直通）
        │
        └── AXFrameProvider ── AXEntity
                  │
                  └── id<AXMemoryBackend>
                            ├── AXTaskPortBackend   （task_for_pid / vm_*）
                            └── AXKernelRWBackend   （AXDarkswordKRW + AXKernelSymbols）
                                      └── AXProcessResolver（模块定位）
```

设计原则：**上层只认 `AXMemoryBackend`**。换后端不影响帧解析、实体解码与 HUD 绘制。

本版没有输入注入层：`AXPro/Touch/` 与斩杀引擎已删除（`docs/REMOVED.md`）。

## 关键约定

### 1. 目标配置集中在 AXTargetProfile

进程名、模块名、记录步长、字段偏移全在一个结构里，设置界面可改，代码里不出现魔法常量。
默认值来自静态分析（见 `PARITY.md`）。

### 2. 帧读取是可降级的

`AXFrameProvider` 有三条取数路径，按可用性依次尝试：

1. 指针链：`engineBase -> +0x133CD510 -> +0x3B8 -> +0x88 -> +0x140` 得到上下文，
   再读 `+0x198` 记录块、`+0x180` 实体数组；
2. 手动地址：设置里直接填记录数组地址和数量（调参用）；
3. 完全无后端：`entityCount` 为 0，UI 仍然可用。

### 3. 后端失败要能解释

每个后端都实现 `statusText` 和明确的 `NSError`：`task_for_pid failed: (os/kern) failure`
就是"没有 task_for_pid-allow"，而不是静默不工作。`AXKernelRWBackend` 更进一步：
`isReady` 要求"内核基址读回 `MH_MAGIC_64`"，只是 fd 打开了不算 ready。

### 4. 模块定位不依赖 task port

`AXProcessResolver` 有三条路：`TASK_DYLD_INFO`（有 task port 时）、
**经内存后端读 `task->all_image_info_addr`**（无 task port 时的快速路径，等于
`TASK_DYLD_INFO` 返回的那个地址）、以及退化用的 `dyld_all_image_infos` 签名扫描
（每个候选都要通过 `infoArray` 落在目标 region 内、每个 image 头部是 `MH_MAGIC_64`
的校验）。`AXFrameProvider` 用 `imagesForPID:viaBackend:` 一次取全表，再按名字匹配
`UnityFramework` / `tersafe`。

### 5. 只读

叠加层只读目标进程内存，不写、不注入事件。`AXMemoryBackend` 的 `writeBytes:` 仍然存在
（KRW 通道天然双向），但工程里没有任何调用点往游戏里写。

## 线程模型

| 线程 | 做什么 |
|---|---|
| 主线程 | UI、菜单、`CADisplayLink` 刷新状态；**不跑 exploit** |
| 全局队列 | attach（task port → 内核 KRW）、`all_image_info` 读取 / 镜像表扫描 |
| 竞争线程（exploit 内部） | `mach_vm_map(VM_FLAGS_FIXED|OVERWRITE)` 抢页；退出时被 join |
| 渲染 display link | `AXHUDRenderer` 每帧重建图层；矩阵模式下每帧读一次 view-projection（失败退避 1s） |

## 与原始实现的结构对应

| 原始 | 本工程 | 状态 |
|---|---|---|
| `NormalAppDelegate` | `AXAppDelegate` | 部分（无 scene 配置） |
| `mjfuey2a`（HUD 菜单面板） | `AXHUDWindow` + `AXHUDMenuViewController` | 部分 |
| `AXHUDCoreAnimationRenderer` | `AXHUDRenderer` | 部分（无帧批处理/图层池） |
| `AXGradientButton` / `AXGradientTintView` | `AXGradientButton` | 部分（无渐变 layer） |
| `gdr2sae1a`（Metal 渲染） | —— | 未实现 |
| `Qv8Kp2ZmR5`（远程线程 + 页映射） | —— | 未实现：本工程用 task port / KRW |
| `darksword` socket KRW | `AXDarkswordKRW` + `AXKernelRWBackend` | 已实现（偏移待校准） |
| kernelcache 解析 | `AXKernelSymbols` | 已实现 |
| `kif8h31uie -bx8v4nq2tj:`（HID 合成） | —— | 按需求删除 |

逐类对照与缺口清单见 `docs/SOURCE-DIFF.md`。
