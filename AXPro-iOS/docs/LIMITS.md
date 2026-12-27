# 边界与诚实说明

这份工程是**新写的实现**，依据是对原始样本的静态分析。它不是原始源码，也不承诺
"装上就有效"。以下几点必须清楚：

## 1. 没有越狱/提权就跑不通数据面

- 无 `task_for_pid-allow`：`AXTaskPortBackend` attach 失败；
- 无可用内核漏洞：`AXDarkswordKRW` 只是传输层，握手的 socket 选项没人处理；
- 越狱注入路径（`Tweak/`）能绕开这两个问题，因为它在目标进程内部运行。

工程在失败时给明确错误，不会假装成功：`AXKernelRWBackend.isReady` 现在要求内核基址
真的读回 `MH_MAGIC_64`，光有 fd 不再等于 ready。

## 2. 校准项（未校准就显式不可用，不猜）

| 项 | 默认值来源 | 风险 |
|---|---|---|
| `contextChain` 偏移 | 静态恢复的 delta 表 | 版本变化即失效 |
| `offsetEntityCount` | 推断 | 需要真机 dump 确认 |
| xnu 结构偏移（`p_comm`/`p_task`/`task->map`/`vm_map->pmap`/`vm_map_entry`） | xnu 16.x 常见布局，只有 `p_pid=0x4c0` 来自样本 | `verifyLayout` 会报出可疑项 |
| 页表几何（`pageShift=14`、`indexBits=11`、`levelCount=3`、首层位移 36） | arm64 16KB 页常见几何 | 走表结果不对时 `canReadUserAddresses` 为 NO |
| `papt` 描述符布局（`{physStart, physEnd, virtStart}`，步长 0x18） | 反推 | 区间不合法就跳过，回退 `physBase/virtBase` |
| 内核符号（`allproc`/`ptov`/…） | 优先 `LC_SYMTAB`，否则需要实测符号表 | 真机 kernelcache 一般无 symtab：用 `docs/symbols.example.json` 注入 |
| 世界坐标→屏幕 | 无 | 必须接视图投影矩阵 |

## 3. 反作弊

样本自己会去解析 `tersafe` 模块，说明对方存在。真机测试要预期被检测：
本工程没有任何对抗手段，也没有做隐蔽化。

## 4. 法律与账号

`com.tencent.smoba` 是第三方产品，修改其运行时行为可能违反用户协议并导致封号。
本工程只描述技术实现，使用后果由使用者承担。

## 5. 没有验证过的部分

- 没有在真机上运行过任何一条路径（本仓库在 Windows 上生成）；
- Xcode 工程由脚本生成，静态自检通过（`tools/check_project.py` + `tools/selftest_checker.py`
  的 12 类缺陷回归），但未在 Xcode 里实际链接；
- 页表走表、`dyld_all_image_infos` 扫描、pmap 偏移这三条路径只有静态一致性保证，
  没有任何真机证据；
- PE 成功率、每项菜单的行为（除 draw/hp/line/box/skill 外多数开关未接消费者）都未验证；
- 触控注入与斩杀判定已按要求整条删除（`docs/REMOVED.md`），不是未验证项。

## 6. 这一版明确"做不到"的地方

| 场景 | 行为 |
|---|---|
| A18 设备（`iPhone17,`） | 直接返回"不支持该机型"：上游该分支（`pe_v2`）未移植 |
| kernelcache 无 `LC_SYMTAB` 且未注入符号表 | `allproc` 保持 0，attach 报 `proc not found`，不遍历进程 |
| 页表偏移未校准 | 内核地址仍可读；目标进程地址读写返回 NO 并打印原因 |
| 目标进程里找不到 `dyld_all_image_infos` | 模块地址返回 0，provider 状态里写明"engine not found" |
| exploit 超时/被取消 | 返回错误，已创建的资源全部回收（线程 join、fd 关闭、surface 解锁、映射释放） |
