# AXPro-iOS 内存、内核与 Tweak 复查

日期：2026-10-27。仅静态只读检查；未执行漏洞、游戏、触控或网络。与旧 `核对结果.md` 相比，当前文件已有修订，下面按本次实际源码判断。

## 确认已经修正

- AppDelegate:108-120 已把 exploit 产生的 `AXDarkswordKRW` 对象交给 `AXKernelRWBackend` 强引用，旧“fd 被局部对象析构关闭”的问题已修。
- AXDarkswordKRW:181-190 已对不足 0x20 字节的尾块先读改写，旧未初始化尾部写出问题已修。
- AXDarkSwordExploit:504-505 在 arm64e 下已使用 xpaci；非 arm64e 分支依然保留截断掩码，不能说两个架构均已修正。
- socket level=0x3a、option=0x12、窗口=0x20，与 stage5/socket-read-proof.json 和固定参考相符；这只证明协议形状一致。

## 当前高优先级问题

1. **P1：符号查找返回的是无关指令地址。** `AXPro/Kernel/AXKernelSymbols.m:132-147` 先确认某个字符串存在，随后无论该字符串偏移是多少，均扫描整个文件并返回第一组掩码匹配的 ADRP/ADD 的 `base+i`。没有解 ADRP/ADD 立即数、验证寄存器关系或目标字符串地址，也未求出数据符号地址。任意两个都存在的字符串会得到同一个候选指令地址。`AXKernelRWBackend.m:156-160` 把这个地址当 allproc 变量再解引用，故进程遍历不能依赖它。`docs/PARITY-FIX.md` 虽称“启发式”，实现实际不具备关联字符串的能力。stage7/FLOW.md:87-101 支持布局解析链存在，不能支持此简化查找等价。

2. **P1：传入的真实 kernelBase/slide 只存储，没有使用。** `AXKernelRWBackend.m:79-83` 存 `_adoptedKernelBase/_adoptedSlide`，全工程无后续读取；其 `kernelBase/kernelSlide` getter(:240-241) 仍返回 Symbols。`AXKernelSymbols.m:104-105` 取磁盘 Mach-O 的链接地址，:119 固定 slide=0。即使 exploit 成功，allproc 等地址也没有按真实 slide 重定位。旧报告关于 fd 生命周期的问题已修，但不等于内核地址集成已完成。

3. **P1：KRW 后端明确不能读游戏地址，fallback 无法完成目标功能。** `AXKernelRWBackend.m:209-231` 对所有用户态地址直接失败；`physicalAddressForVirtual:` 没有调用者且不使用目标 vm_map/pmap。`AXFrameProvider.m:65-68` 依旧调用 `AXProcessResolver`，后者:64-67 再次依赖 task_for_pid。因此 task-port 被拒绝后，即便取得 KRW，模块解析仍卡在同一条件，读实体也必失败。旧 stage7/FLOW.md:16-17、87-101 的游戏数据链是 KRW/physical_read 与 proc/task 解析，这一部分当前没有复现。`PARITY-FIX.md` 对未实现已有说明；`EXPLOIT.md` 仍列“VA→PA + 进程/模块遍历已完成”，属于相互矛盾。

4. **P1：启动主线程会直接进入无期限竞争循环。** `AXAppDelegate.m:41 → :83 → :101` 同步调用 exploit；`AXDarkSwordExploit.m:588` 外层 while(!success)，:451还有 socket 修改确认无限循环，无超时或取消。失败时不能保证返回，UI 主线程不能处理事件，也无法完成 launch 返回。这与 README“attach 失败只记录原因”的预期不符。这里是源码运行推论，未实际执行漏洞。

5. **P1：成功后的竞争线程及锁页资源没有收尾。** `AXDarkSwordExploit.m:80` 的 gGo 只在初始化写成1，没有写回0；:162-180 线程永久等待/运行；成功路径 :647-665 没有停止/join、关闭目标文件 fd、释放物理映射。:239 的 ax_surface_munlock 定义未使用，:621 的每个 IOSurface 被 gMlockDict 长期持有，外层重试不会释放锁页对象。固定上游 `stage5/reference/upstream-main.m:647` 对扫描区域 unlock，:704-708 停止/join 并关fd；因此这是当前移植遗漏，不是上游必须这样保留的生命周期。锁页保留还可能使外层释放映射后的重试持续占用大量内存。

## 可静态确认的构建错误

- **P1** `AXPro/Memory/AXTaskPortBackend.m:14` 导入 `AXMemoryBackend.h`，未导入自己的 `AXTaskPortBackend.h`；前者只声明协议和 AXMemoryReader，:18 的 @implementation 无对应类 @interface。当前没有 prefix header 提供它。本机无 Xcode，未进行 Apple SDK 编译。
- **P1** `AXPro/Exploit/AXDarkSwordExploit.m:246` 使用 kIOSurfaceAllocSize；文件及自身头未导入 IOSurface 头，也没有此常量声明，只有手写三个函数声明(:35-37)。
- **P1** `Tweak/Makefile:1-8` 用 `//` 作注释，GNU make 的注释符是 `#`；首行将导致解析错误。没有实际调用 make 安装。
- Makefile 源列表未包含 AXCoordinateTransform.m，但当前 Tweak/Renderer 未引用它，不将此单独说成现有链接缺符号。

## 次要缺陷和边界

- `AXDarkswordKRW.m:209-216` 的 write64 没有取得其他复合读写使用的 pthread mutex；并发执行时 target address 可被其他 readKernel/writeKernel 改走，写错地址。当前调用点未证实并发使用，仅记录公共 API 的同步缺陷。
- `AXKernelRWBackend.m:75-76` ready 只检查 fd 数值和 task 非零，不验证 vm_map、真实读取成功或用户地址能力，不能拿 ready 证明可以读游戏。
- `Tweak/Tweak.xm:49-62` self backend 用 memcpy 访问任意非零指针，不检验映射；过期/错误指针会导致游戏进程崩溃，不具有 task-port reader 那种失败返回。它是另一个运行模型，不能从结构一致推断读取路径等价。
- 当前硬编码的 proc/task/vm_map 偏移多数本来就标注 calibrate；本次未验证真实 XNU 布局，不能宣称这些偏移已由旧样本证实。

结论：底层 socket 传输的几个已知错误有修复；内核符号、重定位、目标进程地址读取和资源生命周期仍未闭合，不能称为“完整后端只差真机校准”。

