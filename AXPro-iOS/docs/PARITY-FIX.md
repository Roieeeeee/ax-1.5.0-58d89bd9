# 与既有分析的核对结果 · 修正清单

本文件记录核对发现的问题与**已做的修正**，以及仍然**未知**的部分。
原则：能由证据确定的就改；不能确定的就显式失败并标注未知，不用猜测值填空。

---

## 第二轮复查（2026-10-27 晚）：内核符号、重定位、目标进程地址与资源生命周期

上一轮修的是"fd 生命周期 + 尾块写出"这类局部错误。这一轮修的是**能力缺口**：
有些部件结构上存在，但没有真的接上，也从来没有被验证过。

| # | 复查结论 | 修正 | 自检规则（`tools/check_project.py`） |
|---|---|---|---|
| 1 | `AXKernelSymbols` 的"字符串 → 第一条 ADRP/ADD"返回的是无关指令地址：没解立即数、没验寄存器、没比对目标地址，任意两个都存在的字符串得到同一个候选地址 | 新增 `AXDecodeAdrpPage` / `AXDecodeAdrpTarget`：解 ADRP 的 `immlo/immhi` 21 位立即数（含符号扩展）、解 ADD/`LDR` 的 imm12（含 `sh`）、**校验 `ADRP.Rd == 下一条的 Rn`**，再把算出的目标地址与字符串自身的虚拟地址比对；命中才返回，返回的是**引用指令地址**而不是冒充数据符号地址。新增 `-referenceSitesForCString:`（带缓存）与 `-virtualAddressForFileOffset:`（按 LC_SEGMENT_64 的 `vmaddr/fileoff` 映射） | 必须出现 `immhi`、`0x7FFFF`、`AXDecodeAdrpTarget`、`stringAddresses`、`containsObject:@(target)`；禁止 `return base + i;` |
| 2 | 传入的真实 `kernelBase/slide` 只存储不使用；getter 仍返回 Symbols；symbol 地址不按 slide 重定位 | `AXKernelSymbols` 拆成 `linkBase`（文件里的 `__TEXT` vmaddr）与 `kernelBase`（exploit 实测值）；新增 `-adoptKernelBase:slide:error:`，`symbolNamed:` 对 symtab 来源的值统一 `+ slide`；`AXKernelRWBackend` 在 attach 一开始就采纳 base/slide，getter 返回实测值 | 后端必须出现 `_adoptedKernelBase`、`slide:_adoptedSlide`、`verifyLayout` |
| 3 | KRW 后端对所有用户态地址直接失败，`physicalAddressForVirtual:` 无调用者，也不使用目标 vm_map/pmap；模块解析仍依赖 `task_for_pid` | 后端新增真实页表走表：`pmap`（`task->map->pmap`）→ `pmap->tte` 根表 → 每层 `indexBits`，表项是表描述符时把物理地址经 `papt` 描述符区间（或 `physBase/virtBase` 窗口）换回内核虚拟地址再读；`readUserBytes:/writeUserBytes:` 按页翻译后分段读写；`-targetRegions` 走 vm_map 链表。`AXProcessResolver` 增加 `+imagesForPID:viaBackend:`：先读 `task->all_image_info_addr`（即 `TASK_DYLD_INFO` 报告的那个地址，三次内核读），失败再退到 `dyld_all_image_infos` 签名扫描（版本/数量/指针可读、`infoArray` 落在目标 region 内、每个 image 的头部必须是 `MH_MAGIC_64`、路径可读），完全不需要 task port。`AXFrameProvider` 改走该入口 | 后端必须出现 `physicalAddressForVirtual`、`[self physicalAddressForVirtual:virtualAddress`、`kernelVirtualForPhysical`、`readUserBytes`、`targetRegions`、`dyldAllImageInfosAddress`；`physicalAddressForVirtual` 调用点数 ≥ 2；解析器必须出现 `imagesViaBackend`、`dyld_all_image_infos`；provider 必须走 `imagesForPID:pid viaBackend:` |
| 4 | 启动主线程同步进 `while(!success)`，失败时不能返回，UI 冻死 | `AXAppDelegate` 改为：`didFinishLaunching` 只装配 provider / 渲染数据源 / 引擎，attach 通过 `dispatch_async(dispatch_get_global_queue(...))` 在后台执行，结果回主线程打印状态；`AXDarkSwordExploit` 增加 `timeout:` 与 `-cancel`，进后台时取消 | 必须出现 `dispatch_async(dispatch_get_global_queue`、`attachOnBackgroundQueue` |
| 5 | 竞争线程与锁页资源没有收尾：`gGo` 不回 0、不 join、不关 fd、不解锁 surface、不释放物理映射 | 新增 `ax_teardown(BOOL keepSockets)`：`gGo=0 → gRace=1 → pthread_join`（同上游 704-706）→ `close(gReadFd/gWriteFd)`（707-708）→ `ax_unlock_all_surfaces()`（646-648）→ `mach_vm_deallocate` + `mach_port_deallocate`；**每轮**扫描结束也解锁本轮 surface，避免重试累积锁页。`ax_surface_munlock` 现在真的被用到 | 必须出现 `pthread_join`、`ax_teardown`、`ax_unlock_all_surfaces`、`ax_surface_munlock`、`close(gReadFd)`、`close(gWriteFd)`、`mach_vm_deallocate`、`ax_should_stop`、`gDeadlineNanos` |
| 6 | `AXTaskPortBackend.m` 不导入自己的头文件（有 `@implementation` 无 `@interface`） | 补 `#import "AXTaskPortBackend.h"`；并顺手实现 `-targetRegions` / `-canReadUserAddresses`（`mach_vm_region_recurse`） | **所有** `.m` 必须导入同名头文件；新增 `canReadUserAddresses:` 语义 |
| 7 | `kIOSurfaceAllocSize` 无声明、无导入 | 改为自有常量 `kAXIOSurfaceAllocSizeKey = @"IOSurfaceAllocSize"`（值相同，不依赖私有 CFString 符号） | 禁止标识符 `kIOSurfaceAllocSize` |
| 8 | `Tweak/Makefile` 用 `//` 注释 | 全部改 `#`；当时还把 `AXCoordinateTransform.m` 补进了源列表（该文件第三轮已随斩杀删除） | 扫描 `Tweak/Makefile` 中以 `//` 开头的行 |
| 9 | `AXDarkswordKRW.write64:` 不取锁，可被并发读改写改走目标地址 | 与 `readKernel:/writeKernel:` 共用同一个 pthread mutex | —— |
| 10 | `AXKernelRWBackend.ready` 只看 fd 与 task 非零 | `isReady` 现在还要求布局验证通过（内核基址读回 `MH_MAGIC_64`）；新增 `verifyLayout` 逐项报告可疑偏移（`p_comm` 不可打印、task/vm_map/pmap 不是内核指针等） | 见 #2/#3 |
| 11 | `Tweak.xm` 的 self backend 用 `memcpy` 打任意非零指针 | 新增 `AXRangeIsMapped()`（`mach_vm_region_recurse` 逐 region 判定，含 `VM_PROT_READ/WRITE`），不满足就返回 NO，与 task-port backend 的失败语义一致 | `Tweak.xm` 必须出现 `AXRangeIsMapped(address, size, VM_PROT_READ)` |
| 12 | `AXDarkSwordExploit` 非 arm64e 分支用 48 位掩码去 PAC，会把 `0xfffffff0...` 截断 | 抽出 `ax_strip_pac()`：arm64e 用 `xpaci`，**非 arm64e 原样返回**（该架构没有 PAC，掩码本身就是错的）；`kernel_base` 校验补上游 iOS 16+ 的 `+0x8 == 0xc00000002` 子类型检查 | —— |

### 这一轮同时补上的三处诚实失败

- A18（`iPhone17,`）走的是上游 `pe_v2`，本工程没有移植：现在**明确返回“不支持该机型”**，而不是拿 v1 去跑；
- kernelcache 没有 `LC_SYMTAB` 时不再造地址：`allproc` 等保持 0，`attach` 直接报 `proc not found (allproc=unresolved(...))`；
- 页表几何（`pageShift/indexBits/levelCount/firstLevelShift`）与 `pmap`/`vm_map` 偏移都在 `AXTranslationParams`/`AXKernelOffsets` 里，默认值来自常见 xnu 布局，**未在真机验证**；验证不通过时 `canReadUserAddresses == NO`，读写会打印具体原因而不是读错页。

### 新增自检规则一览

`tools/check_project.py` 现在会检查（`tools/selftest_checker.py` 逐条注回缺陷确认能被抓到）：

```
[arity]                 函数指针 typedef 参数个数 == 调用点实参数
[data-source]           两个装配入口都给 renderer 接数据源
[stack-offset]          禁止把 +0x1f8/+0x1f0/+0x248 当上下文偏移
[own-header]            每个 .m 导入自己的头文件
[private-symbol]        禁止未链接的私有 CFString（kIOSurfaceAllocSize）
[makefile-comment]      Tweak/Makefile 不许用 // 注释
[symbol-xref]           ADRP/ADD 必须解立即数并与字符串地址比对
[slide-relocation]      符号重定位必须用实测 slide
[translation-unused]    VA→PA 必须有调用者（用户态读取路径存在）
[exploit-lifecycle]     exploit 必须有 join/teardown/取消点
[main-thread-exploit]   启动不得在主线程同步跑 exploit
[tweak-pointer-check]   进程内 backend 必须先验映射再 memcpy
```

---

## 第一轮修正（同日早先）

| 编号 | 问题 | 修正 |
|---|---|---|
| 1 | `project.pbxproj` 文件引用写成了 `AXPro/App/X.m`，父组路径又是 `AXPro`→`App`，解析成 `AXPro/App/AXPro/App/X.m`，43 个引用失效 | 生成器改为：组内放**文件名**，组路径负责目录；`Resources` 组补进工程 |
| 2 | `AXPro/App/AXAppDelegate.m` 导入不存在的 `AXMemoryReader.h` | 改为 `AXMemoryBackend.h`（`AXMemoryReader` 声明所在） |
| 3 | `AXKernelRWBackend` 使用 `_krw.isOpen`，头文件只有 `isReady` | 统一为 `isReady` |
| 4 | `AXTargetProfile` 的 `defaultProfile → new → init → defaultProfile` 无限递归 | 默认字段移进 `-init`，工厂只负责 `[[self alloc] init]` |
| 5 | Exploit 拿到的 socket 没交给后端：局部 `krw` 被释放并 `close()` | 新增 `-adoptKRW:kernelBase:slide:`，后端直接持有那一对 fd |
| 6 | 内核基址去 PAC 用 48 位掩码 | arm64e 用 `xpaci`（第二轮的 #12 又把它推广到非 arm64e 分支） |
| 7 | `writeKernel` 短写只填 chunk 字节就整窗写出 | 先读回 0x20 窗口、再拼接、再写出 |
| 8 | 斩杀缺少帧级门限（第三轮已整体删除） | `+0x1f8/+0x1f0/+0x248` 是栈帧局部，`AXFrameProvider` 当时明确返回"不可远端读取" |
| 9 | 坐标公式与 stage4 恢复的公式不同 | 改为 stage4 公式 |
| 10 | Renderer 的 provider 从未赋值 | `AXHUDWindow` 暴露 `renderer`，两个入口都接线 |
| 11 | Tweak 的"记录斩杀坐标"按钮没有绑定 | 当时绑定 `onRecordClickPoint`（第三轮已整体删除） |
| 12 | 文档把“ICMPv6 PCB 越界”写成漏洞根因 | 改为物理越界**竞争** → `icmp6_filter` 被破坏 → socket 选项成为 KRW 通道 |

---

## 仍然明确为未知（不填猜测值）

| 项 | 状态 | 代码里的表现 |
|---|---|---|
| `pmap`/`vm_map`/`vm_map_entry` 的具体偏移 | 默认值来自常见 xnu 16.x 布局，样本里只对上了 `p_pid=0x4c0` | `verifyLayout` 报可疑项；`canReadUserAddresses == NO` 时用户地址读写直接失败并打日志 |
| `papt` 描述符的内存布局 | 按 `{physStart, physEnd, virtStart}`、步长 0x18 假设 | 区间不满足 `end > start` 就跳过；全部失败则退回 `physBase/virtBase`，再失败就报不可用 |
| kernelcache 里的数据符号 | 只有带 `LC_SYMTAB` 的 dump 才有；真机 kernelcache 一般被剥掉 | `symbolNamed:` 返回 0；可用 `-loadSymbolMapAtPath:` 注入实测地址（`docs/symbols.example.json`） |
| PE 成功率 | 竞争型漏洞，未在真机跑过 | 超时 + 取消 + 每轮解锁，失败只影响自己 |
| 帧上下文（ctx）的初始填充点 | stage7 未闭合：`ctx+0x180`/`ctx+0x198` 的写入者未定位 | `AXFrameProvider` 用可配置指针链；取不到就 `entityCount == 0` |
| 菜单项消费者 | 11 个开关里只有 draw/box/hp/line/skill 有实现；back/monster/soldier/bigmapimage/shiye.*/minimap.enemyvision 与三个滑块未接线（auto.kill 已随斩杀删除） | 菜单仍显示，改了不生效 |
| 触控路径等效性 | 原实现是进程内 IOHIDEvent；样本经 SpringBoard | 该路径第三轮已整体删除，不再是差距项 |

---

## 第三轮（同日）：按需求删除斩杀链路

不是"把菜单项藏起来"，而是按依赖整条删除，详见 `docs/REMOVED.md`。

| # | 删除 | 连带处理 |
|---|---|---|
| 1 | `AXPro/Game/AXAutoKill.{h,m}`（判定 + 原子占位 + 冷却 + HID 触发） | `AXAppDelegate` 的装配与 tick、`AXHUDRenderer` 里的未使用引用 |
| 2 | `AXPro/Touch/AXHIDInjector.{h,m}`（`IOHIDEvent` 合成点击） | `AXPro/Touch/` 目录、`Tweak/Makefile` 的源与 `-I` 路径 |
| 3 | `AXPro/Game/AXCoordinateTransform.{h,m}`（世界→屏幕） | 全工程无其它引用 |
| 4 | 菜单项 `auto.kill`、"记录斩杀坐标"按钮、`onRecordClickPoint` 回调 | 菜单剩 12 开关 + 3 滑块；状态栏改为"只读叠加" |
| 5 | `AXSettingsStore.clickPoint/clickPointValid/setClickPoint:` 与持久化 | plist 里不再写点击坐标 |
| 6 | `AXTargetProfile` 的 `heroIdGate`/`damageRatio`/`maxDistanceSquared`/`offsetLocalPosition` | 门限常量只在 `docs/PARITY.md` 里作为证据保留 |
| 7 | `AXFrameProvider` 的 `frameGatesAreReadableRemotely`/`readFrameGatesState:heroId:readiness:`/`readLocalPositionX:y:` | 记录解码与绘制不受影响 |
| 8 | `Tweak.xm` 的 `gAutoKill`/`AXEngineProxy` 帧回调 | tweak 只装 HUD 并接渲染数据源 |

### 防回潮

`tools/check_project.py` 新增 `check_removed_features()`：源码（去注释后）出现
`AXAutoKill` / `AXHIDInjector` / `AXCoordinateTransform` / `auto.kill` / `clickPoint` /
`readLocalPosition` / `damageRatio` / `maxDistanceSquared` / `heroIdGate` /
`frameGatesAreReadableRemotely` 任一即失败。`tools/selftest_checker.py` 增加了
`kill-remnant` 用例，把 `auto.kill` 注回 `AXAppDelegate` 会被抓到。

因为 `AXHIDInjector.m` 被删除，原先靠它做的 `arity`（函数指针实参个数）用例随之消失；
规则本身保留在检查器里，将来再加函数指针 typedef 时仍然生效。

## 与原始程序的差距

逐类、逐项的对照表在 `docs/SOURCE-DIFF.md`：原始 28 个类 / 586 个方法 vs 本工程
19 个 `.m` / 188 个方法（另有 tweak 内 backend）。缺的主要是 UI 管道（Metal、图层池、
窗口几何、scene、ZIP、网络），取数主干齐全但未经真机验证。

---

## 第四轮：恢复坐标投影 + 反作弊模块探针

上一轮把 `AXCoordinateTransform` 和斩杀一起删了，那是过度删除：投影属于绘制，不属于斩杀。

| # | 改动 | 依据 |
|---|---|---|
| 1 | 恢复 `AXPro/Game/AXCoordinateTransform.{h,m}`，常量与公式逐字对齐 stage4 | `0x1014b3d68`、`0x1014b4308..0x1014b434c`、`minimap-coordinate-proof.json` |
| 2 | 新增 `+selfCheck:`，渲染器 `start` 时复算三组用例，不符就 `AXLogE` | 同上 |
| 3 | 新增 `AXPro/Game/AXViewProjection.{h,m}`：4×4 view-projection → NDC → 屏幕，`clip.w<=0`、超出视锥、非有限值一律丢弃 | 主画面 ESP 的前置；矩阵地址未恢复，故 `viewMatrixAddress == 0` 时拒绝绘制 |
| 4 | `AXHUDRenderer` 真正投影：`screenPointForRecord:` 按 `projectionMode` 走 Screen/Minimap/Matrix，记录坐标不再直接当屏幕坐标 | 旧代码是 `CGFloat x = record.x;`，这就是"ESP 画不到正确位置"的直接原因 |
| 5 | `AXFrameProvider -readViewMatrix:`：按 `profile.viewMatrixAddress` 读 16 个 float，失败退避 1s | —— |
| 6 | 新增 `AXPro/Game/AXGuardProbe.{h,m}`：tersafe 模块 Mach-O 头校验 + 镜像大小/段数，暴露 `guardStatus` | 基址来自 `0x1015442d8` 的模块解析调用；样本没有绕过代码，探针不假装能绕 |
| 7 | `AXTargetProfile` 增加投影配置：`projectionMode`、`viewMatrixAddress`、`viewMatrixColumnMajor`、`recordIsGroundPlane`、`missingAxisValue`、`minimap*` 五项 | 全部标 RECON，除 `minimap*` 外都未在真机验证 |

自检新增三条：`projection-dropped`（渲染器不再投影）、`minimap-constants`（改掉 55.400001525878906）、
以及渲染器/坐标类/矩阵类/探针的必需 token（`check_implementation_tokens`）。

## 构建状态

- `tools/check_project.py`：45 个文件引用全部可在磁盘解析、12 个组、22 个 `.m`，**no problems found**；
- `tools/selftest_checker.py`：14 类缺陷逐条注回源码，全部被抓到，结束后还原干净；
- 这两个脚本只做静态一致性，**不等于编译通过**；本机没有 Xcode/iOS SDK，`xcodebuild` 实链接、真机运行、PE 成功率均未做。
