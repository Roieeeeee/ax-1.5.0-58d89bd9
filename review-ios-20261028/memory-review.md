# 内存后端与符号契约复核

2026-10-28。仅静态源码和纯算术验证，没有执行漏洞或访问内核/目标进程。

## P1：符号地址被用作掩码和基址的数值

`AXPro/Kernel/AXKernelSymbols.h:61-65`、实现 `:414-425` 和 `docs/symbols.example.json:3-7` 统一约定：`symbolNamed:` 返回符号的实时地址。`AXKernelRWBackend.m:368-370` 却把 `kernelPointerMask` 的地址直接当掩码；`:429-432` 同样把 `physBaseSymbol/virtBaseSymbol` 的地址当作实际物理/虚拟基址值，未读取符号存储的内容。

这不是偏移未校准：即使提供正确的变量地址，消费者仍使用错误的语义。按工程示例地址，PTE `0x801234003` 与掩码符号地址 `0xfffffff027a51018` 相与得到 `0x1210000`，而给定16KB页的物理页地址应为 `0x801234000`。合成PA `0x800004000` 与物理基址符号地址比较还会直接失败。复现见 `memory_contract_checks.py` / `memory-contract-checks.json`；这些只是契约算术反例，不是设备执行记录。

## P1：实测符号表导入是孤立API，启动未接线

`AXKernelSymbols.m:458-495` 有JSON加载API，当前App所有`.m`没有任何调用点。`AXAppDelegate.m:121-149` 只交接KRW/base/slide；`AXKernelRWBackend.m:187-214` 只加载默认kernelcache、采纳base再查进程。没有配置路径、资源加载或用户导入入口。

因此在工程文档描述的“没有可用symtab”条件下，单独准备正确JSON仍不会被加载，`findProcByPid` 在 `:375-379` 因allproc未解析返回0。补充一点：`:289-307` 的resolveRequiredSymbols只是检查缺失；字符串xref接口返回引用指令，并不产出数据符号。此处不再把“会解ADRP/ADD”误写成“allproc定位闭合”。

## P2：布局检查问题没有决定ready，翻译探针也未验证实际内容

`AXKernelRWBackend.m:148-152` 的ready只检查socket、非零task/vm_map和`_probeDone && _kernelBaseVerified`；`:304`把probeDone设为kernelBaseVerified，未要求issues为空。即使p_comm/pmap检查失败，ready仍可能为YES。

`:321-339` 的用户地址探针仅要求一次翻译非零且PA能算出内核窗口，不会真正读取目标已知字节核对。故它是形状检查，无法支撑文档“未校准必然关闭/不会读错页”的强保证。`canReadUserAddresses`和`isReady`也不是同一条件。纯布尔反例已写JSON。

## P2：mmap的释放方式不匹配

`AXKernelSymbols.m:163-169` 从`mmap`获得内存后，交给`NSData dataWithBytesNoCopy:...freeWhenDone:YES`。该接口使用free式所有权语义，映射应由munmap匹配释放。当前单例通常持有映射很久，主要在重载替换/释放时显现；未在本机Foundation运行时触发验证。

## 已修复 / 仍有限制

- App的KRW对象、真实kernelBase/slide现在传入backend；旧“拿到fd又丢弃”的具体错误已修。
- KRW短写已读回整窗再拼接；write64也共用锁。没有重新执行socket原语来验证真机行为。
- 页表走表有实际用户读取调用方，也有逐页分段；不再是无调用的装饰函数。但上述地址/数值混用、符号入口和布局证据仍未解决。
- ProcessResolver有backend读取dyld镜像表入口，旧“模块定位只能task_for_pid”已修。PID查找仍先走sysctl，可见性失败时没有按名称走内核的后备路径；具体设备是否受限未知。
- exploit源码现有超时/取消点、join/teardown，PAC分支也不再使用原来的48位截断。它们证明代码结构有变化，不证明300秒严格上界、漏洞成功率或资源恢复安全性。
- 原始二进制、内核构建、目标游戏对象布局和iOS运行权限未作动态验证。符号表别名、papt布局、结构偏移和页表几何仍属需要设备证据的假设。
