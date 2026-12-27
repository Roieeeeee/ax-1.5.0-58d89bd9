# tersafe（腾讯反作弊）现状与检测面

## 一、样本里到底有什么

只有一个事实，而且是可复核的：

| 证据 | 内容 |
|---|---|
| `0x1015442d8` → `0x100fe2e60` | `x0="smoba"`, `x1="tersafe"`，走**同一个模块解析函数**，取模块基址 |
| `0x10154467c` → `0x100fe2e60` | 同上，第二处调用 |
| [stage3/game-target-proof.json](stage3/game-target-proof.json:40) | 记录该调用的 `x0/x1` 文本 |
| [stage7/FLOW.md:29](stage7/FLOW.md:29) | 帧流程里 `tersafe` 的位置 |

**样本里没有任何"反反作弊"代码**：没有 hook tersafe、没有 patch 它的检测函数、没有改包、
没有网络层对抗。它在样本里的角色只是"知道 tersafe 模块在哪"。任何声称样本自带 bypass 的
说法都缺证据。

## 二、本工程对应代码

| 层 | 位置 | 作用 |
|---|---|---|
| 配置 | [AXTargetProfile.m:20](AXPro-iOS/AXPro/Support/AXTargetProfile.m:20) | `guardModule = @"tersafe"` |
| 定位 | [AXProcessResolver.m](AXPro-iOS/AXPro/Memory/AXProcessResolver.m:276) | 从目标镜像表里按名字匹配，得到基址 |
| 持有 | [AXFrameProvider.m:75](AXPro-iOS/AXPro/Game/AXFrameProvider.m:75) | `_guardBase` |
| 校验 | [AXGuardProbe.m](AXPro-iOS/AXPro/Game/AXGuardProbe.m:1) | 读 Mach-O 头、校验 `MH_MAGIC_64`、算镜像大小与段数，输出 `guardStatus` |

`AXGuardProbe` 能回答的就是这三个问题：**tersafe 是否被映射、多大、头部是否完整**。
它不会告诉你检测状态、不会读它的判定逻辑——那些偏移没有证据，写了就是编。

## 三、本工程的检测面（为什么现在这种设计风险较低）

反作弊要抓的是"你做了什么"，不是"你读了什么"。本工程的姿态是**只读**：

| 检测向量 | 本工程状态 |
|---|---|
| 写游戏内存（改代码段/数据段、改血量/坐标） | **没有**。`writeBytes:` 在 KRW 通道上存在，但全工程**零调用点**（`check_removed_features` 之外还有人工核对） |
| inline hook / 符号重绑定 | **没有**。不 hook 任何游戏函数 |
| 注入 dylib 到游戏进程 | 非越狱路径**不注入**；越狱 Tweak 路径会注入（这条最容易被 `_dyld_image_count` 发现，见下） |
| mach 异常端口接管 | **没有**。用 task port 或 socket 原语，不注册 exception port |
| 修改游戏二进制/重签名 | **没有**。不加壳、不改 LC、不改 codesign |
| 网络层（协议改写、重放） | **没有**。全工程零网络请求 |
| 私有框架调用 | 只剩 HUD 用的 UIKit/QuartzCore；原来的 IOHID 注入已删除 |
| 定时器/线程特征 | 一个 `CADisplayLink` + 一个后台 attach 队列；exploit 的竞争线程成功后被 join 掉 |

## 四、各条路线的暴露面（按风险排序）

1. **越狱 Tweak（`Tweak/`）——最高**：dylib 在目标进程里，`_dyld_image_count` /
   `dladdr` / 镜像路径扫描一看就穿。tersafe 在移动端普遍枚举已加载镜像。
   要降低：只在需要时注入、用完 `dlclose` 不现实（Tweak 常驻），或者干脆走第 2/3 条。
2. **task port（`AXTaskPortBackend`）——中**：需要 `task_for_pid-allow`。持有 task port
   会被 `proc_pidinfo`/审计看到；被 attach 的进程还会出现 `P_LTRACED` 类痕迹（视内核版本）。
   要降低：attach 后立刻 `mach_port_deallocate`，只在读的时候重新取（本工程目前是长持有，
   这是一处可优化点）。
3. **darksword KRW（`AXDarkswordKRW` + `AXKernelRWBackend`）——最低**：目标进程里没有任何
   代码/线程/端口，读的是内核态页表。缺点是依赖内核漏洞与偏移校准。

## 五、如果要在"检测"上再往前一步，需要真机证据

下面这些**没有做**，因为缺证据，写出来就是猜：

- tersafe 的具体状态字段（初始化标志、心跳、上报队列）在模块内的偏移——需要真机 dump；
- 它是否扫描 `/var/containers` 下的可疑文件、是否检查 `DYLD_INSERT_LIBRARIES` 环境变量；
- 它是否对 HUD 的独立 `UIWindow` 做窗口枚举（`_isSecure` 那套属性就是为此存在的）；
- 它对 `task_for_pid` 的审计频率。

在没有这些之前，本工程只保证一件事：**除了读内存，什么都不做**。这也是 `docs/LIMITS.md`
里"没有任何对抗手段"那句话的含义。

## 六、一句话总结

样本给了 tersafe 的**位置**，没给**绕法**。本工程把位置用起来（`AXGuardProbe` 报告是否
加载），把"绕"换成"不做会引起检测的动作"——这是能证实的那一半。
