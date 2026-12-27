# 系统、内核与跨进程内存功能还原

本次结果是对指定 `Tips` Mach-O 的局部语义恢复，不是原始源码。目标主程序 SHA-256：`60160c70cd62e52ebcbd04f5c17c0eec2b75405a58c21ce120a1c88e4a85f4af`。没有安装或启动应用、连接系统服务或请求网络。使用静态字节解析、Capstone 反汇编，并在 Unicorn 中单独计算两个不含 API 调用的直线字节变换块。

## 结论

`Qv8Kp2ZmR5` 是一个带线程异常处理、函数调用封装、页面映射缓存和内存复制能力的系统进程操作组件。已找到传给其初始化选择器的两个具体系统进程名：`SpringBoard` 和 `launchd`。这与解密文案中的 SpringBoard HID 远程派发相互印证。当前证据支持“系统悬浮窗/触控及内核辅助工具”这一用途方向；没有找到足够证据把它归为特定游戏外挂，也未证明任何内核操作在真机成功。

## 1. 目标进程不再只是文案推测

### SpringBoard

- 调用点 `0x100ee1e2c` 使用选择器 `initG7qV2nK9s:useMigFilterBypass:`，`x2=0x101e25a80`，`w3=0`。
- `0x101e25a80` 是 CFConstantString 对象，其字符串指针经 chained fixup 解码为 `0x101e25a6c`，长度 11。
- 独立计算 `0x100ee24a0..0x100ee25b0` 的直线指令：从 `0x101e25a60` 读取并变换 12 字节，写入 `0x101e25a6c`，输出精确为 `SpringBoard\0`。
- 元数据中 `Qv8Kp2ZmR5` 对应初始化方法实现是 `0x1013c8cfc`，其后会取传入对象的 `UTF8String`，调用 `initJ8cV5qN2x:useMigFilterBypass:`。这闭合了名称对象到原生初始化接口的静态链。

### launchd

- `0x1014128ac` 加载的类引用经 fixup 解码为 `0x10193f190`，等于 `Qv8Kp2ZmR5` 的类对象。
- `objc_alloc` 后，`0x1014128c8` 用同一初始化选择器调用，`x2=0x101fb01e0`、`w3=0`。
- CFString `0x101fb01e0` 指向 `0x101fafe8a`，长度 7。独立计算字节初始化块 `0x101410aa4..0x1014127e0` 得到 `launchd\0`。
- 同一块还原出 `KRWPrimitive`、`RWPort`、`KernelBase`、`KernelSlide`、`LaunchdProcAddr`、`krw.darksword.control_port`、`krw.darksword.rw_port`、`sandbox_extension_issue_mach` 等标识。`darksword` 只作为程序内命名，不作特定漏洞归因。
- 部分扫描展示的字符串前后混入旧密文，应以已核对的指针、长度和输出字节为准；尤其不要直接采用 `decoded_changed_runs` 中偶然黏连的前缀字符。

以上是可复现的静态参数与变换计算，不能等同于成功连接、成功提权或启动路径一定可达。

## 2. 已还原的页面映射读写链

```text
read64 / write64 / writeCString
  -> kV4pD9sF2x:to:size: / yR2kL6vP9d:from:size:
  -> bM6rF2wJ7k:            查缓存，否则构造映射
       -> tP7dK4yR9s:        查100项页面缓存
       -> 0x1013e2ee8
            -> 0x1013e24ac  解析源地址相关结构
            -> 0x1013e26e0  建立 memory entry 与本地映射
       -> nV3qC8mH5x:        缓存映射
  -> 对本地映射地址做 memcpy
```

| 原实现 | 恢复的语义 | 决定性证据 |
|---|---|---|
| `0x1013c56ec` `tP7dK4yR9s:` | 查找页面缓存 | 从对象 `+0x1c0` 开始、步长 `0x20`、最多100项，检查 `+0x18` valid 与 `+8` 页面地址 |
| `0x1013c57bc` `nV3qC8mH5x:` | 把映射记录写入空缓存槽 | 拷贝两个16字节向量，设置 valid=1 |
| `0x1013c5874` `bM6rF2wJ7k:` | 查缓存/创建映射/插入，失败清理 | 调用 `0x1013e2ee8`，用返回结构的 `+0x10` 判断，失败时调用清理助手 `0x1013c5548` |
| `0x1013c5984` `kV4pD9sF2x:to:size:` | 按页从映射内存读到调用者buffer | `0x1013c5af4` 的 memcpy：dst=调用者buffer，src=映射`+0x10`指针+页内偏移 |
| `0x1013c5b68` `yR2kL6vP9d:from:size:` | 按页把调用者buffer写入映射 | `0x1013c5cd0` 的 memcpy：dst=映射指针+页内偏移，src=调用者buffer |
| `0x1013c5b28` `mQ7hC3nT8b:` | 读取8字节，失败返回0 | 向读方法传入栈上8字节输出与 size=8 |
| `0x1013c5cfc` `fX8mN4cQ3t:value:` | 写入8字节值 | 向写方法传入栈上值地址与 size=8 |
| `0x1013c5d30` `yR2kL6vP9d:string:` | 写入以 NUL 结束的字符串 | strlen 后 size+1，转给写方法；空指针有失败分支 |

分页使用真实绑定的 `_vm_page_mask` 和 `_vm_page_size`（导入槽 `0x101931140/0x101931148`），不能硬编码为4KB。循环按下一页边界和剩余长度取较小块。

控制流虽含 `braa`，读/写两方法的8个双项分发表均由 fixups 解码回同一函数内部基本块。例如 `0x101fa5160 -> [0x1013c5a3c,0x1013c5a14]`、`0x101fa5180 -> [0x1013c5a3c,0x1013c5ac0]`，支持局部还原分支方向。语义稿在 `recovered-system.pseudo.c`。

### 映射助手的实际 API 与结构操作

`0x1013e2ee8` 先调用 `0x1013e24ac`，再把得到的结构传给 `0x1013e26e0`。后者有如下直接调用：

- `0x1013e2a48 -> mach_vm_allocate`
- `0x1013e2a88 -> mach_make_memory_entry_64`
- `0x1013e2b58 -> 0x1013e62f4`，分块读取0x50字节结构
- `0x1013e2d3c -> 0x1013e6e60`，写回结构相关内容
- `0x1013e2d74 -> mach_vm_map`
- `0x1013e2dc8..0x1013e2ddc` 填充返回记录 `{port, source_address, mapped_address, valid}`

它通过读取/修改源映射相关结构，并建立本地共享映射来服务上层复制。这比“发现 mach_vm_map 导入”更强；但完整 vm_map/vm_object 字段含义、全部失败分支以及内核读写原语来源仍未全部还原。

## 3. 内核读写组件：已见实际实现，运行效果未知

- `0x1013e5c94` 和 `0x1013e5cc4` 分别是8字节/4字节读取封装，均调用 `0x1013e5cf4`。
- `0x1013e5cf4` 在 mutex 和可选 flock 保护下：调用 `0x1013ea234(address,0)` 准备访问地址，然后 `0x1013e5df0` 调用 `getsockopt(fd,0x3a,0x12,out,&length)`。
- `0x1013e62f4` 用8字节读取封装及 memcpy 循环拼成任意长度输出；最后一块使用剩余长度与8的较小值。
- `0x1013e7030` 对应写入侧的准备地址、setsockopt 与锁逻辑；`0x1013e6e60` 把大块数据拆分为最多0x20字节处理。
- 与还原出的 `KRWPrimitive`、KernelBase/Slide、源映射结构访问组合，这些是内核读写工具组件的强静态证据。尚未证明 socket 被成功准备、目标系统适用、读写成功或来源是某个具体漏洞。

## 4. 线程异常与远程函数调用组件

这里不是仅按方法名猜测：

- `jF8qR2vL5c:forThread:useMigFilterBypass:` 实现 `0x1013bd2a4`，实际调用 `pthread_create_suspended_np`、`pthread_mach_thread_np`、`thread_get_state` 和 `thread_set_exception_ports`。
- `sQ8cF5yK2v:forThread:useMigFilterBypass:` 实现 `0x1013d7a80` 有同类调用，且引用设置/恢复异常处理方法。
- 原生助手 `0x1013bc880` 实际调用 `thread_create@0x1013bca30`、`thread_set_exception_ports@0x1013bcb2c`、状态设置助手 `0x1013e11e8@0x1013bcbb8`、`thread_resume@0x1013bcc1c`；失败路径有 thread_terminate。
- `0x1013e11e8` 内两处调用 thread_set_state，助手 `0x1013e1300` 调用 thread_resume。
- `cJ9sD4kV7n:functionName:functionPointer:args:argCount:` 是到 `pL6rY9nF4k:exceptionPort:lrMarker:functionName:functionPointer:args:argCount:` 的包装；`uC8rV4kN2s...` 进一步选择该接口或带 timeout 的 `vC3tH8qM2w...`。
- 几条调用路径都引用 `mN4xK7pD9s:withState:pc:lr:`（`0x1013be088`），它接收线程状态、PC和LR并处理状态/指针；异常消息类型中保留了ARM线程状态字段。

组合证据支持“通过线程状态与异常端口组织远程函数执行”的语义。函数名、具体远程调用参数和是否成功仍需要逐个调用点继续恢复；不能把所有这些内部调用都当作真实运行时事件。

## 5. kernelcache 解析与符号定位已找到代码引用

`0x101711bfc` 是一个 kernelcache 加载/解析入口：

- 起始 `open@0x101711c28 -> fstat@0x101711c3c -> mmap@0x101711c64`。
- 查找 `com.apple.kernel`、`com.apple.driver.AppleMobileFileIntegrity`、`com.apple.security.sandbox`、`com.apple.security.AppleImage4` 等镜像/段，包含 `__TEXT_EXEC/__text`、`__PPLTEXT/__text`、`__TEXT/__cstring` 等段名引用。
- 解析 `Darwin Kernel Version`、`DTPlatformVersion`；失败路径有“Failed to open/map kernelcache”“Failed to find kernel base/entry point/version”。
- `0x1017124b0` 调用 `0x1017086d8`，它把 `kernelSymbol.allproc`、`proc_apply_sandbox`、`kernproc`、`rootvnode`、`pmap`、线程结构字段和其他符号标识与候选解析函数一起注册到 `0x101712634`。
- 候选定位函数范围中找到 xpf 断言与查找操作。例如 `0x1017079dc` 引用 `xpf_find_hw_lck_ticket_reserve_orig_allow_invalid`、`src/bad_recovery.c`，并调用指令/引用搜索相关内部助手。

说明包内含实质 kernelcache/符号定位组件；目前未把下载入口、解析器输出、运行中内核地址和上层HUD操作全部连成一条已验证运行链。

## 6. 未解决与界限

- 没有从本轮可读/已解密字符串及系统进程调用点找到可归属到某款游戏的进程名或模块名。这是有边界的未发现，不是排除游戏相关用途。
- SpringBoard/launchd 的输入参数及内存复制语义已还原；真实线程控制、内核权限、沙箱扩展成功与否都没有真机证据。
- 初始化、线程调度、MIG filter 相关混淆分支只部分恢复，不能据方法名认定绕过成功。
- 本报告不判断发布者身份或软件安全性，也不把 `trojanMem` 或 `darksword` 这些命名直接当作恶意/漏洞归因。

## 复现与证据文件

- `system-trace.py`：直接 BL 清单与局部 ADRP+ADD/LDR 候选引用，不运行样本。
- `system-methods.json` / `system-disassembly.txt`：Qv类方法地址、直接调用、反汇编。
- `system-helpers.py` / `system-helpers.json` / `system-helper-disassembly.txt`：映射、线程、kernelcache助手。
- `all-direct-calls.json`：全 `__text` 扫描的92,933条直接 BL，含函数范围；不覆盖尾调用和间接调用。
- `system-validated-refs.json`：仅保留紧邻 ADRP+ADD/LDR 的18,201条引用。名称“validated”仅表示局部指令配对，不是可达性/运行验证；可能含可读字节误识别，报告只采用与已知字符串/元数据相符的项。
- `all-adjacent-string-refs.json`：宽松到相隔3条的候选，可能跨寄存器覆写，仅用于找线索，不能直接当作引用证据。
- `system-inline-decode.py` / `system-inline-decoded.json`：复现 SpringBoard 名称恢复。
- `system-inline-hid.py` / `system-inline-render-hid.json`：复现 launchd 等局部变换。
- `recovered-system.pseudo.c`：可阅读的局部语义稿，未声明能编译或恢复原始源码。

注意：`system-trace.py` 同时保留宽松候选与紧邻配对文件；`system-methods.json/system-helpers.json` 采用紧邻配对。解密记录的基址有时共用 `ProvisionsAllDevices` 的记录池起点再加偏移，不能把指向池起点的引用全解释为使用该一条文案。
