# AX Pro 1.5.0：游戏实体 → 读取后端 → 帧字段 完整流程报告

对象：`extracted/Payload/Tips.app/Tips`（ARM64e Mach-O，SHA-256 `60160c70cd62e52ebcbd04f5c17c0eec2b75405a58c21ce120a1c88e4a85f4af`）。
方法：静态字节解析 + chained-fixup 解码 + Capstone 反汇编 + Unicorn 局部仿真（外部 API 全部 mock）。
全程未运行样本、未连接其后台、未访问真实内核或游戏内存。

---

## 1. 结论摘要

| 问题 | 结论 | 置信度 |
|---|---|---|
| 72 字节记录在哪 | 帧缓冲 `+0x2C0` 处的 0x878 字节块（8 字节头 + 记录区），由 `0x1015429e0` 从上下文 `+0x198` 拷入 | 高 |
| 记录结构 | stride `0x48`；`+0x18` heroID(u32)、`+0x2d`/`+0x2e` 标志、`+0x34` H、`+0x38` M、`+0x3c`/`+0x40` 坐标 | 高 |
| 谁填充记录 | 不是 `str` 写入，而是**物理读原语直接把游戏字段写进记录槽**（`game+0x28 → rec+0x10` 等） | 高 |
| 读取后端 | **darksword socket KRW 的 physical_read 模型**（`vmMapPmap/ptov/papt`），非 task port、非 `mach_vm_read`、非 Qv 页映射 | 高 |
| 模块基址来源 | `0x100fe2e60("smoba","UnityFramework")` 走 KRW 遍历 proc/task 结构，返回 `[结构+0x28]` 指针 | 高 |
| 从基址到记录的指针链 | 形如 `P1=read64(base+0x133CD510) → P2=read64(P1+0x3B8) → P3=read64(P2+0x88) → P4=read64(P3+0x140)`；前三跳已仿真验证 | 中高 |
| P1..P4 的具体数值 | **只能从游戏运行时内存取得**，IPA 内不存在 | — |

---

## 2. 每帧调用链（已证）

```text
drawInMTKView:            0x101433b28
  └─[self bnd4sfh5]       选择器槽 0x101433de8 → 0x10143522c
       ├─ 0x1015429e0(src,dst)                  0x101440da0
       │    ├─ 0x100fe2e60("smoba","tersafe")         0x1015442d8
       │    ├─ 0x100fe2e60("smoba","UnityFramework")  0x10154467c
       │    ├─ 0x1014a300c(ctx2,ctx)                 0x101544b58
       │    └─ memcpy(dst+0x000, 0x124)
       │       memcpy(dst+0x128, 0x180)
       │       memcpy(dst+0x2C0, 0x878)              0x101545314/0x101545394
       └─[self bg6dw1sf: …]                     选择器槽 0x10144141c → 0x10144a414
            └─ rec = base + i*0x48               0x1014525d4 / 0x1014568c0
```

`bg6dw1sf:` 的原型类型是 `v24@0:8r^{GameDataFrameView=^{GameDataFrame}Q}16`，
即参数是 `{ GameDataFrame *frame; uint64_t count; }`。

---

## 3. 记录结构（已证）

| 偏移 | 类型 | 证据 | 语义 |
|---|---|---|---|
| `+0x18` | u32 | `0x101451434`，与 `0`、`80117/80118` 比较 | 英雄/单位 ID |
| `+0x2d` | u8 | `0x1014568c4` | 自动斩杀过滤标志（要求 ==1） |
| `+0x2e` | u8 | `0x101450af4` | 绘制路径标志 |
| `+0x34` | f32 | `0x101456984` | H（当前血量） |
| `+0x38` | f32 | `0x1014569c8` | M（最大血量） |
| `+0x3c` | f32 | `0x1014525d8` | X（送小地图换算） |
| `+0x40` | f32 | `0x1014525d8` | Y |

自动斩杀公式（`0x101456b10`）：`(M-H)*0.15 >= H`，距离平方 `< 22.1597`，
这些常量在 `0x1018ec8e4` 与 `0x101fb6xxx`。

---

## 4. 填充机制（已证）

`0x1014b4364` 中的典型片段：

```text
0x1014ba2c8  ldr x13, [x19, #0xc0]   ; 当前记录
0x1014ba344  ldr x8,  [x13]          ; 记录 +0x00 = 游戏对象指针
0x1014ba35c  add x0,  x8, #0x28      ; 源 = game_obj + 0x28
0x1014ba360  add x1,  x13, #0x10     ; 目标 = 记录 + 0x10
0x1014ba364  mov w2,  #4
0x1014ba368  bl   0x1014a2d34        ; 物理读，直接写进记录槽
```

同类站点 34 处，已提取（`read-mapping.json` / `physical-read-sites.json`）：
`game+0x28→rec+0x10`、`game+0xc→rec+0x14`、`→rec+0x30`、`→rec+0x3c`、
`game+0xc0/+0xc8`、`game+0x1e4`(224B)、`game+0x240`、`game+0x2b8` 等。

**这也解释了为什么全 `__text` 找不到 `str s,[x,#0x34]` 写入者**：写入发生在读原语内部的 memcpy。

---

## 5. 读取后端（已证）

`0x1014a2d34(src_va, local_out, size)` 是访问器，其内部链路：

```text
0x1014a2d34 → 0x100fe7cbc → 0x100fe53d8 → 0x100fe7fe0 → 0x100e552f0
                                                            ↑
                              "darksword.physical_read.layout.v11" 解码器
   vmMapPmap / taskMap / ptovTableSymbol / paptRangesSymbol /
   paptCountSymbol / physBaseSymbol / virtBaseSymbol / kernelPointerMask
```

旁证：

- 导入面无 `task_for_pid`、`mach_vm_read`、`proc_pidinfo`；
- `mach_vm_map` / `mach_make_memory_entry_64` 只出现在漏洞初始化 `0x1013e32b4`
  与 Qv 映射助手 `0x1013e26e0`，游戏读取路径不调用；
- 模块解析 `0x100fe2e60 → 0x100e46e20` 直接 `bl 0x1013e5c94/0x1013e5cc4`（KRW read64/32），
  并以 `[proc+0x4c0]` 取 PID 遍历进程；
- 恢复出的字符串包含 `darksword.kernprocoff / allprocoff / rootvnodeoff / kernelcache_path`。

---

## 6. 指针追逐（仿真验证）

`0x10150065c(base, out)` 先用 XOR 解密一张 4 字描述符表（`0x101fd26c0 → 0x101fd26e0`，
`run_decrypt_block.py` 实跑得到）：

```text
[0x133CD510, 0x3B8, 0x88, 0x140]
```

`0x1015cfa80(base, table, 4, read_fn=0x1014a2d34)` 的循环体：

```text
0x1015cfeec  mov x0, x23        ; 当前地址
0x1015cfef0  mov x1, x24        ; 8 字节缓冲
0x1015cfef4  mov w2, #8
0x1015cfef8  blraaz x20         ; 物理读
0x1015cff80  ldr x23, [x24]     ; 读到的值 = 下一轮基址
```

即：

```text
P1 = read64(P0 + 0x133CD510)
P2 = read64(P1 + 0x3B8)
P3 = read64(P2 + 0x88)
P4 = read64(P3 + 0x140)
```

仿真（合成基址 0x104000000）实跑前三跳：`0x1173CD510 → 0x2000013B8 → 0x200002088`。

---

## 7. 被排除的假设

| 假设 | 结论 | 依据 |
|---|---|---|
| 记录由本地 `str` 逐字段写入 | 排除 | `str s`/`stur s`/`stp s`/计算地址写 四种扫描均无命中 |
| 后端是 `task_for_pid` + `mach_vm_read` | 排除 | 无相关导入 |
| 后端是 Qv8Kp2ZmR5 页映射 | 排除（游戏路径） | Qv 只对 SpringBoard/launchd 初始化；无 smoba 初始化点 |
| 记录块是 8+30×0x48 的纯数组 | 下调 | 模块基址写入 `dst+0x990/+0xcb0`，落在块 C 内部，块 C 是混合上下文 |
| `XTELkrUMOa` 是游戏 provider | 排除 | 它是 `[mtkView newCommandQueue]`（MTLCommandQueue） |
| resolver→`0x1014a0070` 一定真实 | 待定 | 其 ctx 来自 BSS 全局 `0x1020f8990`，全 `__text` 无写入点，疑为混淆诱饵 |

---

## 8. 剩余未知（需要什么输入）

1. **P1..P4 的数值**：来自游戏进程运行时内存，IPA 内只有偏移与结构。需要
   对应版本《王者荣耀》的 `UnityFramework`，或真机运行时对 KRW 读地址的抓取。
2. **控制流可达性**：消费者 `bg6dw1sf:` 的 Unicorn 仿真在入口守卫处走偏（6260 步内 **0 次导入调用**），
   无法证明绘制路径确实走到上面这些读取函数。需要真机动态 trace 或更完整的去混淆。
3. `ctx+0x990` 是否就是 `0x100fe2e60` 的返回（被诱饵路径污染，需运行时确认）。

---

## 9. 复现

```powershell
Set-Location 'D:\tools\rea\analysis\ax-1.5.0-58d89bd9'
python stage7/extract_read_sites.py        # 34 个物理读站点
python stage7/extract_read_mapping.py      # game 偏移 → 记录偏移
python stage7/run_decrypt_block.py         # 描述符 XOR 解密
python stage7/run_descriptor_walk.py       # 指针追逐仿真（前三跳）
python stage7/run_consumer.py              # 消费者仿真（可达性未定）
```

关键产物：`physical-read-sites.json`、`read-mapping.json`、`descriptor-walk.json`、
`function-*.txt`（所选函数反汇编）、`fixups.py`（chained fixup 解码）。
