# Game / TargetProfile / Touch 复核（修正后代码）

2026-10-27。只读检查原工程，未执行样本、游戏、漏洞或触控，未联网。旧证据报告为辅助索引，关键问题复查到原始反汇编。下面行号基于本次磁盘代码。

## 结论

实体记录字段、斩杀记录级公式和小地图辅助函数的核心算术大体对上；整个实际取数、坐标输入、触控路径仍不能称为与原样本一致。新增帧门限补丁把栈帧局部误作游戏上下文偏移，且与实体计数冲突。还有一个可独立编译复现的参数数量错误。

## 已证实的问题

1. **P1 / 编译阻断：HID 函数调用少一个参数。** `AXPro/Touch/AXHIDInjector.m:14-19` 的 AXDigitizerEventFn 定义17个形参，`:93-97` 调用传16个。把 typedef 与调用原文提取进 `recheck-hid-arity.c`（只补基础类型）后，现有 Zig C 编译器 `-fsyntax-only` 报 `too few arguments to function call, expected 17, have 16`。这不依赖判断私有 API 的正确原型，仅凭工程自己声明就失败。静态 check_project.py 不检查 C/ObjC 参数类型。

2. **P1 / 新补丁引入：把栈局部偏移读成远程 ctx 字段。** `AXFrameProvider.m:27-29,164-173` 把 state/hero/readiness 分别从 `_contextAddress+0x1f8/+0x1f0/+0x248` 读。原始 `stage3/action-annotated-disassembly.txt:21594-21598` 明确是 `sub sp,...; mov x19,sp`，`0x1014567cc/7e0/84c` 读的是 `[x19,+...]`（该文件:34108,34113,34140），不是 ctx 指针。后文 `0x10145e7c0..c8`（:42297-42299）还可见同槽位被局部 store 填充。新增 `readFrameGatesState` 并没有恢复这些局部值的真实来源，不能声称帧门限已按证据修复。readiness 原始读 w9 并与 autoKill 位做 AND；这里读1字节非零判断还改变低位为0但字节非零时的语义。

3. **P1 / 可直接推导：hero gate 与计数使用同一个地址。** `AXFrameProvider.m:25,28` 的 count 与 hero 均是0x1f0；`AXAutoKill.m:109` 要 heroId=80108（profile 中对应值），计数读取 `AXFrameProvider.m:122-124` 又执行 MIN(count,4096)。默认配置下门限成立时会把80108解释为4096个实体；正常小计数反而通不过英雄门限。这是源代码内部矛盾，不仅是等待真机校准。

4. **P1 / 已知旧问题仍保留：ctx+0x198 当指针。** `AXFrameProvider.m:74` 读64位指针，再用连续0x48步长取记录。`stage7/function-1014a300c.txt:387-390` 原始指令是 `add dst,ctx2,#0x198; add src,ctx,#0x198; memcpy(...,0x878)`，支持内联区域，不能支持此处解引用成远程数组指针。stage7 同时有游戏对象逐字段读入本地记录的证据，本工程只定义 +0x240/+0x2b8/+0x1e4 等偏移，没有构造这个快照。四跳指针链常量与追逐操作有静态依据，但 P4=ctx 尚无闭合证据。

5. **P1 / 已知旧问题仍保留：自身坐标来源猜测。** `AXFrameProvider.m:189` 从 `_recordArrayAddress-8` 取两个 float；原始证据 `stage3/action-annotated-disassembly.txt:34277-34280`（`0x101456a70..7c`）是从应用自己的全局 `0x1020f895c` 取值。未有证据把它映射到远程数组前8字节，距离判定与排除自身因此没有可靠输入。

6. **P1 / 修了函数但未修消费链：坐标类无人调用。** `AXCoordinateTransform.m:52-61` 公式与 stage4 核心二维映射相符，但全工程只有声明/实现，没有实例化、调用或从 frame+0x50 更新 directionPositive。`AXHUDRenderer.m:104-105` 仍直接将 record.x/y 当屏幕坐标。`docs/PARITY-FIX.md` 的第9条只能说修正了辅助函数，不能说类未使用的问题已修复。横偏移20、尺寸200只是旧合成测试输入，不是从样本实参恢复出的固定默认配置。

7. **P2 / 通用数据正确性：非零计数永久缓存，重 attach 不清空状态。** `AXFrameProvider.m:115-126` 首次非零后从不重读；`:40-83` attach 只重置 _attached，不清 _cachedCount/_contextAddress/_recordArrayAddress。地图或局数变更、进程重启、初次空链后重新连接均可沿用旧地址/计数。不能称为每帧快照等效。

8. **P2 / 可配字段缺校验：recordStride 超出栈缓冲。** `AXFrameProvider.m:141-143` 栈上固定72字节却按可写 profile.recordStride 读；配置 >72 会越界，配置过小或字段偏移越界则 AXEntityDecodeRecord 读取未填充/越界内存。默认 profile=72 不触发此项。

9. **等效性未证明（已知限制）：触控改变进程及协议。** 工程 AXHIDInjector 直接在当前进程 dlopen IOKit + 创建事件 client + dispatch；原始 stage2/system-reconstruction.md 与恢复字符串支持 SpringBoard 远程线程/HID 通道。现有代码并未复现该通道，也未证明权限、坐标空间和事件组合等效。不能把参数补齐视为触控已验证。

## 能对上的部分

- profile.recordStride=0x48；record+0x18 u32、+0x2d/+0x2e u8、+0x34/+0x38/+0x3c/+0x40 float，与 stage7 读指令一致。业务命名 health/maxHealth 是合理推断，不是原始字段名。
- recordPassesGate 保留 flagA==1、H>0、M>=H、排除相同坐标、(M-H)*0.15000000596046448>=H、距离平方严格<22.159685134887695。默认1秒原子防重入设计基本对上 stage3。输入来源未恢复使端到端行为仍不成立。
- 小地图数学内核与 stage4/minimap-coordinate-proof.json 的三组输入一致（允许 float/double 误差），不能代替主画面3D投影。

## 建议修复顺序

先纠正 HID ABI 声明与实际调用，做 Xcode 真正编译；然后把本地 frame snapshot、远程 game object、descriptor chain 输出三个对象分开，不让未知偏移默认生效。继续追出旧代码栈局部的来源后再接门限、计数、自身坐标；最后接坐标变换与触控通道。不要只把 count 偏移换一个猜测值来消除内部冲突。

## 本次直接复核原文件

`Get-FileHash extracted/Payload/Tips.app/Tips` 仍为 `60160c70cd62e52ebcbd04f5c17c0eec2b75405a58c21ce120a1c88e4a85f4af`。本次运行现有只读脚本 `python stage7/explore.py dis 0x10144a414 0x44`，从当前原文件重新反汇编，直接复现 `0x10144a444 sub sp,sp,#7,lsl#12; 0x10144a448 sub sp,sp,#0x2f0; 0x10144a44c mov x19,sp; 0x10144a450 str x2,[x19,#0xd8]`，不是仅转述旧 Markdown。
