# 与原始二进制的对应关系（证据表）

对象：`Payload/Tips.app/Tips`，ARM64e，SHA-256 `60160c70cd62e52ebcbd04f5c17c0eec2b75405a58c21ce120a1c88e4a85f4af`。
下表左边是**已核实**的原始地址，右边是本工程里对应实现的位置。标 RECON 的常量表示按
iOS 结构常识重建、需要真机校准。

口径：本工程是重写，不是还原；"对应"指同一份证据驱动的等价实现，不指同一段机器码。
逐类缺口另见 `docs/SOURCE-DIFF.md`。

## 进程与模块

| 原始 | 事实 | 本工程 |
|---|---|---|
| `0x100fe2e60("smoba","UnityFramework")` | 模块解析入口，实参就是进程名+模块名 | `AXTargetProfile.processName/engineModule` |
| `0x1015442d8` / `0x10154467c` | 两处把 `tersafe` 当模块名传入 | `AXTargetProfile.guardModule` |
| `0x100e46e20(pid,out)` | 走 proc/task/vm_map 拿模块基址 | `AXFrameProvider` → `AXProcessResolver imagesForPID:viaBackend:` |
| `0x100e47dd4` 等 | 内部用 KRW read64/read32 | `AXKernelRWBackend readBytes:into:size:` |
| `task_info(TASK_DYLD_INFO)` 等价 | 镜像表地址 | `task->all_image_info_addr`（`AXKernelRWBackend -dyldAllImageInfosAddress`） |

## 内存后端

| 原始 | 事实 | 本工程 |
|---|---|---|
| `0x1013e5cf4` | 读核心：mutex → flock → 准备地址 → `getsockopt` | `AXDarkswordKRW readKernel:into:size:` |
| `0x1013e5de4` / `0x1013e5de8` | `w1=0x3a`（level）、`w2=0x12`（optname） | `AXKRWSocketLevel` / `AXKRWSocketOption` |
| `0x1013ea234` | 地址握手（发布 {address, direction, size}） | `-setTargetKernelAddress:` |
| `0x1013e7030` | 写核心（`setsockopt`） | `writeKernel:from:size:` |
| `0x1013e6e60` | 长写按 `0x20` 切块 | `AXKRWWindow`（0x20） |
| `0x1020f7cc` | fd 槽位 | `controlFD` / `rwFD` |
| `0x101fa7020` | 互斥锁 | `_lock`（readKernel/writeKernel/write64 共用） |
| `0x1013e26e0` | `mach_make_memory_entry_64` + `mach_vm_map` 建映射 | `AXTaskPortBackend` 用 `mach_vm_read_overwrite` 替代 |
| `0x1013c5d30` | 写以 NUL 结尾字符串 | `writeString:at:` |

## 内核符号

| 原始 | 事实 | 本工程 |
|---|---|---|
| `0x101711bfc` | kernelcache 的 open/fstat/mmap | `AXKernelSymbols loadWithError:` |
| `0x1017086d8` | 注册 allproc/kernproc/rootvnode/pmap 等 | `AXAllRequiredSymbolNames()` |
| `0x1017079dc` | 字符串 xref 定位 | `-referenceSitesForCString:`（解 ADRP/ADD 立即数 + 校验目标地址） |
| 字符串池 | `ptovTableSymbol`/`paptRangesSymbol`/`kernelPointerMask`… | `AXKernelRWBackend physicalAddressForVirtual:inPmap:` |

## 游戏取数

| 原始 | 事实 | 本工程 |
|---|---|---|
| `0x1014525d4` | `madd x8,index,0x48,base` | `AXTargetProfile.recordStride` |
| `0x1014568c4` | `+0x2d` 过滤标志 | `offsetFlagA` |
| `0x101456984` / `0x1014569c8` | `+0x34` H、`+0x38` M | `offsetHealth` / `offsetMaxHealth` |
| `0x1014525d8` / `0x101456a70` | `+0x3c`/`+0x40` 坐标 | `offsetPosX` / `offsetPosY` |
| `0x1014a2d34` | 物理读访问器（34 个调用点） | `AXFrameProvider readEntityAtIndex:` |
| `0x10150065c` + `0x1015cfa80` | 描述符链，delta = `0x133CD510, 0x3B8, 0x88, 0x140` | `AXFrameProvider.contextChain` |
| `0x1014a2d1c` / `0x1014a360c` | 实体数组 `ctx+0x180`、记录块 `ctx+0x198` | `offsetEntityArray` / `offsetRecordBlock` |
| `0x1014b3d68`（算术 `0x1014b4308..0x1014b434c`） | 小地图二维映射：`h=s1/2`、`dir=sign(frame.float[0x50])`、`x'=s0+h+dir*s2*h/55.4000015`、`y'=h+dir*s3*h/-55.1500015` | `AXCoordinateTransform`（`+selfCheck:` 复算 stage4 三组用例） |

## 已删除：斩杀（auto-kill）

这些地址仍作为证据保留，但对应代码已按需求移除，`tools/check_project.py` 会阻止它们回来
（`check_removed_features`）。清单见 `docs/REMOVED.md`。

| 原始 | 事实 | 原实现（已删） |
|---|---|---|
| `0x1020f8959` | auto.kill 全局开关 | `AXSettingsStore isOnForKey:@"auto.kill"` |
| `0x1016955e8` | 菜单键比较后写开关 | `AXMenuItem` 的 "自动" 分组 |
| `0x1014567b0` | 读开关并与 `frame+0x248` 做 AND | `AXAutoKill -tick` |
| `frame+0x1f8==0`、`+0x1f0==80108` | 前置门限（消费者栈帧局部） | `heroIdGate` |
| `0x101456b10` | `(M-H)*0.15000000596046448 >= H` | `damageRatio` |
| 常量 `0x1018ec8e4` 附近 | `d² < 22.159685134887695` | `maxDistanceSquared` |
| `0x101456b9c` | 原子占位 `0x1020f5200` | `atomic_compare_exchange_strong` |
| `0x10148e944` | 1 秒后 `stlrb wzr` 复位 | `dispatch_after` 复位 |
| `0x1020f895c` | 本地坐标 | `readLocalPositionX:y:` |
| `0x1016e1794` | 点击坐标（click_coord_x/_y） | `AXSettingsStore.clickPoint` |

## 已删除：触控注入

| 原始 | 事实 | 原实现（已删） |
|---|---|---|
| `0x10148e710` | block invoke 捕获两个 double | `-fireOnRecord:` |
| `0x10148e804` / `0x10148e8c4` | 调 `-[kif8h31uie bx8v4nq2tj:]` | `AXHIDInjector tapAtPoint:` |
| `0x100ee1e2c` | 以 `"SpringBoard"` 初始化远程通道 | 从未移植 |
| `0x1013c31a0` | 以 `dlsym` 取私有符号 | `AXHIDInjector loadPrivateAPI` |

## 需要真机校准的项（RECON）

1. `proc+0x2c0`（p_comm）、`proc+0x18`（p_task）、`task+0x28`（task->map）、
   `vm_map+0x48`（vm_map->pmap）、`vm_map+0x20`（hdr.links.next）、`vm_map_entry` 的
   start/end/protection、`pmap+0x10`（tte 根表）、`task+0x2b8`（all_image_info_addr）：
   按 xnu 16.x 常见布局填写，不同内核要重测。`AXKernelRWBackend -verifyLayout` 会把这些项
   逐条读回并报告可疑者。
2. 实体指针链的最后一跳、`offsetEntityCount`：随游戏版本变化。
3. 世界坐标 → 屏幕：小地图映射已恢复并复算通过；主画面需要引擎 view-projection 矩阵地址（`AXViewProjection` 待填 `viewMatrixAddress`）。
4. 用户态 VA→PA：`-physicalAddressForVirtual:inPmap:` 已实现 pmap 走表（表项物理地址经
   papt/physBase 窗口换回内核虚拟地址），但**页表几何与上述偏移未在真机验证**；验证不通过时
   `-canReadUserAddresses` 为 NO，用户地址读写直接失败并打印原因，不会读错页。
5. 内核符号：优先 `LC_SYMTAB`（dump 才有）；真机 kernelcache 通常没有，需要用
   `-loadSymbolMapAtPath:` 注入实测地址（`docs/symbols.example.json`），否则 `allproc`
   保持 0、进程遍历不可用。
