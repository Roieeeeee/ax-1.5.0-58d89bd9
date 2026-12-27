# 全量源码恢复（本轮交付）

交付物：`AXPro-1.5.0-full-source.zip`（19.9 MB，275 个文件，解压 165 MB）
解压后根目录 `AXPro-src-full/`。

## 与上一版的关键差别

| 项 | 上一版 `AXPro-1.5.0-source-restoration.zip` | 本版 |
|---|---|---|
| 函数覆盖 | 566 个“已记录函数”，586 个方法里只有 51 个有单行实现，其余全是 `AX_UNRECOVERED_BODY()` 桩 | **4226/4226 函数全部有实体**，桩数量 **0** |
| 函数边界 | 依赖 `LC_FUNCTION_STARTS` | 该表被样本改坏（条目落在指令中间），改用 `pacibsp` 序言扫描 + 方法表补集 |
| 利用（内核读写/远程调用/触控/斩杀） | 只留“结构、字符串、地址”，明确声明不提供实现 | **`AXPro/Exploit/` 5 个模块 + 逐调用点地址证据**（`docs/EXPLOIT-CHAIN.md`） |
| 混淆处理 | 保留 `goto *(x8)`、平铺 4 万行伪代码 | 常量折叠 + 跳转表解码 + 诱饵全局识别，派发被展开为确定 `goto`/两路 `if` |
| ObjC 语义 | `objc_msgSend(x0,x1)` 形式 | `[recv sel:arg]`、`self->_ivar`、`@"字符串"`、导入函数按签名展开 |

## 利用链（已还原的部分）

1. **内核读写**：`0x1013e5cf4` 读核心、`0x1013e7030` 写核心，`getsockopt/setsockopt(fd, 0x3a, 0x12)`
   参数、fd 槽位 `0x1020f7cc`、锁 `0x101fa7020`、忙标志 `0x1020fffe4`；
   任意长度读写 `0x1013e62f4`/`0x1013e6e60`（0x20 切块）。
2. **内核符号**：`0x101711bfc` kernelcache 解析（open/fstat/mmap）、`0x1017086d8` 注册
   allproc/kernproc/rootvnode/pmap、`0x1017079dc` 字符串 xref 定位。
3. **远程调用**：`thread_set_exception_ports(thread, mask, port, 0x80000002, 6)`、
   `thread_get_state/thread_set_state`、`pthread_create_suspended_np`、
   `0x1013be088` 改 PC/LR；实参目标进程 `"SpringBoard"`/`"launchd"`。
4. **游戏取数**：`0x100fe2e60("smoba","UnityFramework"/"tersafe")`、物理读访问器
   `0x1014a2d34`、帧快照 `0x1015429e0`、实体记录步长 `0x48` 与
   `+0x18/+0x2d/+0x2e/+0x34/+0x38/+0x3c/+0x40` 字段。
5. **自动斩杀**：`(M-H)*0.15 >= H`、距离平方 `< 22.159685134887695`、ID 门限 `80108`、
   忙标志 `0x1020f5200`、1 秒复位。
6. **触控**：`kif8h31uie -bx8v4nq2tj:` + SpringBoard HID 事件链。

## 复现

```powershell
cd D:\tools\rea\analysis\ax-1.5.0-58d89bd9
python full-restore\fastscan.py
python full-restore\emit_tree.py --shard 0 --count 16   # 16 份并行
python full-restore\emit_tree.py --assemble
python full-restore\finalize.py
```

## 边界

- `Exploit/` 中标 `RECON` 的行（socket 地址握手选项号、`p_comm`/`p_task` 偏移、
  HID 事件常量）是按 iOS 结构常识补的占位；函数骨架、调用点、参数常量来自二进制。
- 没有真机证据：内核读写是否成功、异常端口是否接管、触控是否被系统接受，均未验证。
- 未闭合项：`0x100ee4700` 的第三个目标进程名、描述符链 `+0x140` 的最后一跳、
  帧块 C 的初始填充点。
