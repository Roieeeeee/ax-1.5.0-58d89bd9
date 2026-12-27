# 内存读取能力来源：第五阶段核对

日期：2026-10-27。对象为现有解包的 AX Pro 1.5.0 `Tips` ARM64e Mach-O。

结论：程序包含一套与公开 `opa334/darksword-kexploit` 多处实现高度对应的内核读写初始化代码，并提供通过 Mach fileport 保存、恢复两个 socket 的路径。证据支持 DarkSword 风格的物理越界访问 → socket 过滤器指针破坏 → 内核任意读写。结合原始研究，将其关联到 CVE-2025-43520 是高置信度的代码比对推断，尚非真机漏洞触发证明。

## 1. 直接核对到的本地代码

| 本地静态地址 | 本次确定的作用 | 依据 |
|---|---|---|
| `0x1013e32b4` | 初始化总入口，含恢复路径、创建 socket、原语构造与后续保存调用 | 原始字节反汇编；直接调用点 `0x1013e3f1c/0x1013e4494/0x1013e470c/0x1013e5b18` |
| `0x1013e9450` | 创建 `socket(0x1e,2,0x3a)`，转 fileport，关闭 fd，取得 socket 信息并存入数组 | `socket` 在 `0x1013e9488`；`fileport_makeport` 在 `0x1013e94d8`；`syscall(0x150,...)` 在 `0x1013e951c`，读取返回缓冲区 `+0x110` |
| `0x1013e9114` | 含向量文件写入、重映射及文件读回的竞争辅助函数 | `pwritev` 在 `0x1013e928c`；`mach_vm_map` 在 `0x1013e930c`；`pread` 在 `0x1013e9378` |
| `0x1013e7df8` | 线程中的映射替换及共享同步状态更新 | `mach_vm_map` 在 `0x1013e7fd4`；线程入口由 `0x1013e7b1c` 的 `pthread_create` 传入 |
| `0x1013e9560` | 搜索 socket 对应结构，准备修改后的记录，执行文件读写/映射竞争，再取得两个 fd | `memcpy` 在 `0x1013e9d8c`；指针记录写入在 `0x1013e9dbc`；`pwrite/preadv` 在 `0x1013e9e30/0x1013e9e54`；fd 写入在 `0x1013ea10c/0x1013ea128` |
| `0x1013ea234` | 将指定目标地址放入 32 字节控制数据，再通过 control socket 设置 | `0x1013ea334..0x1013ea358`；错误文案解码为 `set_target_kaddr` |
| `0x1013e5cf4` | 设置目标地址，然后通过 rw socket 读取至输出缓冲区 | `0x1013e5dd0` 调用上一函数；`0x1013e5df0` 调用 `getsockopt` |
| `0x101413668` | 从保存信息和 Mach 服务恢复两个 fd，并读取内核头校验 | 已在 API 模拟下由函数入口重放；见下一节 |
| `0x1014108f0` | 包含把 socket 转 fileport、注册 Mach 服务、保存授权 token/地址信息的路径 | 静态调用 `fileport_makeport/bootstrap_register`；有 `launchd` 远程调用和 `sandbox_extension_issue_mach` 参数；本函数整体未模拟执行 |

`socket(0x1e,2,0x3a)` 与公开实现的 IPv6 datagram/ICMPv6 socket 对应；读写选项 `level=0x3a, option=0x12` 与其 `IPPROTO_ICMPV6/ICMP6_FILTER` 对应。这里 socket 用于操作内核中的过滤器数据，不是把目标内存通过网络下载回来。

## 2. 两条链已用原生指令和合成数据核对

### 读取包装链

从原始镜像加载 Mach-O 段，解析其 format 12 chained fixups，BSS 置零。仅运行 `0x1013e5cf4` 及它调用的目标地址设置函数；系统 API 均由本地 mock 截获。

```text
输入目标地址
  → setsockopt(control_fd, 0x3a, 0x12, 32字节控制数据)
       控制数据前8字节等于输入地址
  → getsockopt(rw_fd, 0x3a, 0x12, 输出缓冲区, 长度)
  → 返回合成输出
```

两次均从新加载的原镜像开始，只改变目标地址；每次 659 条 hook 计数，控制数据中的地址随之改变，8 字节合成输出 `AXTEST01` 原样到达调用者缓冲区。结果是参数流验证，不是真实内核读取。

实际全局槽位：

- `0x1020f87c8`：control socket fd。
- `0x1020f87cc`：rw socket fd。
- `0x1020f4f88`：设置目标地址的控制缓冲区。

这些是 AX Pro 的无 ASLR 静态地址；不是游戏血量、坐标地址。

### 保存能力的恢复链

从 `0x101413668` 函数入口执行，包括其原生字符串变换，没有强制选择混淆分支。Foundation 对象、sandbox token、Mach 端口及内核头读取结果是合成输入：

```text
NSUserDefaults["KRWPrimitive"]
  → 读取 ControlPort / RWPort 对应的 sandbox extension token
  → sandbox_extension_consume
  → bootstrap_look_up("krw.darksword.control_port")
  → bootstrap_look_up("krw.darksword.rw_port")
  → fileport_makefd，分别写入 control_fd / rw_fd
  → 读取保存的 KernelBase / KernelSlide
  → 用同一 setsockopt + getsockopt 链读取 KernelBase 和 KernelBase+4
  → 检查 0xfeedfacf 和 0x0100000c
  → 读取 LaunchdProcAddr，准备调用后续上下文恢复助手
```

正常合成输入执行 2031 条 hook 计数，在调用未知助手 `0x101418ff0` 前主动停止，没有宣称完整初始化成功。只改变模拟内核头的 magic 为0，原始函数执行1830条后返回 false，证明校验分支确实消费返回数据。

静态还发现：没有主配置时，函数可从 `getenv("DS_HELPER_DOCS")` 指向目录的 `krw-primitive.plist` 读取配置。本轮未读取真实环境变量或外部文件，也未重放此回退路径。

## 3. 公开代码交叉比对与漏洞归属

比较源固定为 `opa334/darksword-kexploit` 的 commit `0ee563282e7235f8355ffc1fbf23ac6fd0f98040`，保存于 `reference/`，不是来自 IPA 的原始源码，也没有执行。

多个互相独立的特征一致：socket 三参数、fileport 转换及信息查询 `+0x110`、`pwritev/preadv` 与映射替换的组合、`0x3f00` 文件位置、32字节过滤器控制数据、control/rw 双 socket 角色。原始源码的 `find_and_corrupt_socket` 将一个 socket 的过滤器指针关联到另一个 socket 的过滤器指针，随后使用 `setsockopt/getsockopt` 提供读写；与本样本的记录准备和最终 fd 使用方式高度吻合。

据此判断本程序使用或改造了相同利用路线，可信度明显高于仅凭 `darksword` 字符串猜测；尚未做源码重新编译与逐字节二进制对应，不能认定具体编译来源或完全相同版本。

- [固定版本公开实现](https://github.com/opa334/darksword-kexploit/blob/0ee563282e7235f8355ffc1fbf23ac6fd0f98040/src/main.m)
- [Google 原始研究](https://cloud.google.com/blog/topics/threat-intelligence/darksword-ios-exploit-chain)：将 DarkSword 的内核 VFS 竞争、物理/虚拟内存读写阶段归属为 CVE-2025-43520。该归属用于解释相符路线，不证明本 IPA 在某个 iOS 版本成功利用。

没有把该公开研究中的 Safari 入口、其他漏洞或后续载荷行为归到本样本，也没有据相同名称推断其发布者或恶意属性。

## 4. 与游戏读取的关系及剩余问题

上层已还原 `Qv8Kp2ZmR5` 的源页面映射、100项缓存和本地 memcpy 读取组件，详见 stage2/system-reconstruction.md。游戏帧代码向查找函数传入 smoba/UnityFramework/tersafe 的实参，详见 stage3/game-target-proof.json。

本轮没有把“某个游戏实体地址 → 具体读取后端 → 帧字段”全部闭合。因此应区分：内核读写和映射读取组件已找到；游戏业务到底在哪些路径使用哪个后端，以及英雄坐标/血量的完整指针链仍待追踪。

| 问题 | 本轮状态 |
|---|---|
| control/rw socket 如何服务读取 | 已用合成输入验证原生参数流 |
| fd 从哪里恢复 | 已验证配置 → Mach服务 → fileport → fd → 内核头校验 |
| 是否有从零建立能力的代码 | 已静态确认构造、竞争和 socket 选择函数，不代表运行成功 |
| 哪一类内核漏洞路线 | 与 DarkSword 公开实现高度吻合；CVE-2025-43520 为高置信推断 |
| 真机利用、系统适用范围 | 未验证 |
| 游戏实体到最终帧字段的完整读取链 | 未完成 |

## 复现与证据

```powershell
python .\stage5\prove-socket-read.py
python .\stage5\prove-restore.py
python .\stage5\inspect-memory-origin.py 0x1013e32b4 0x1013e9450 0x1013e9560 0x101413668 0x1013e5cf4 0x1013ea234
```

- `socket-read-proof.json`：两个全新镜像、只改变目标地址的合成探针。
- `restore-proof.json`：正常/错误内核头合成输入，以及逐次 API 参数。
- `function-*.txt`：本地 Capstone 反汇编与已有直接调用索引、紧邻 ADRP 引用注释，不冒充 REA 反编译结果。`global` 注释本身不表示读写方向，应看原始指令。
- `reference/provenance.json`：公开比对源码的固定 commit、URL 和 SHA-256。

主程序 SHA-256：`60160c70cd62e52ebcbd04f5c17c0eec2b75405a58c21ce120a1c88e4a85f4af`。原始样本未修改；本轮新增产物仅在 stage5。REA 已核对目标身份，但当前 Windows provider 不支持该 Mach-O 的原生反编译，实际分析使用本地静态脚本和 Unicorn。PAC 在模拟中忽略；未运行整个应用、没有请求样本后台、没有触碰真实内核或游戏内存。
