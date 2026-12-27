# 第七阶段：“游戏实体 → 读取后端 → 帧字段”数据链核对

对象：`extracted/Payload/Tips.app/Tips`（SHA-256 `60160c70cd62e52ebcbd04f5c17c0eec2b75405a58c21ce120a1c88e4a85f4af`）。
本轮只做静态字节/反汇编核对，没有运行样本、没有连接其后台、没有访问真实游戏内存。

## 结论摘要

1. 每帧绘制入口确定：`drawInMTKView:`（`0x101433b28`）以 `bnd4sfh5` 选择器调用帧生产函数 `gdr2sae1a::bnd4sfh5`（`0x10143522c`），后者再以 `bg6dw1sf:` 选择器把 `GameDataFrameView` 交给消费者 `gdr2sae1a::bg6dw1sf:`（`0x10144a414`）。
   证据：选择器引用点 `0x101433de8`（`bnd4sfh5`）、`0x10144141c`（`bg6dw1sf:`），消费者入口把 `x2`（帧视图）存入 `[x19,#0xd8]`（`0x10144a450`）。
2. 帧生产函数每帧调用一次 `0x1015429e0(src=x23, dst=x24)`（`0x101440da0`），它内部用 `0x100fe2e60("smoba","UnityFramework"|"tersafe")` 解析游戏模块（`0x1015442d8`、`0x10154435c`、`0x10154467c`、`0x1015446f0`），并把三大块数据 memcpy 进帧缓冲：
   - `0x124` 字节（`0x1015452e8`，源 = 入参对象 `x0`）
   - `0x180` 字节（`0x1015452f8`，源 = 第二个入参）
   - `0x878` 字节（`0x101545314`/`0x101545394`，源 = `x21+0x2c0`，`x21 = [x19+0x20] = 原 x0`）
3. 实体记录布局：消费者用 `madd x8, index, 0x48, base` 取记录（`0x1014525d4`、`0x1014568c0`），读取
   `+0x2d`（BYTE 标志，`0x1014568c4`）、`+0x34`（float H，`0x101456984`）、`+0x38`（float M，`0x1014569c8`）、
   `+0x3c`/`+0x40`（float x/y，`0x1014525d8`、`0x101456a70`）。
   注意：`0x878 = 8 + 30 × 0x48` 是算术关系上的推断（8 字节头 + 最多 30 条 72 字节记录），
   代码里没有直接出现 `#0x1e`（30）边界常量，故“30 条”按推断对待。
4. 读取后端：应用自身对其它进程内存的访问只有两条实现路径——
   a. **darksword socket KRW**：`0x1013e5cf4`（setsockopt 设目标地址 + getsockopt 读出）、`0x1013e5c94`/`0x1013e5cc4`（8/4 字节读）、`0x1013e7030`/`0x1013e6e60`（写）、`0x1013e62f4`（任意长度读）。
   b. **Qv8Kp2ZmR5 页映射**：`mach_make_memory_entry_64 + mach_vm_map`（`0x1013e26e0`），只被 Qv 自己的方法调用。
   游戏模块解析 `0x100fe2e60 → 0x100e46e20` 走的是 (a)：`0x100e46e20` 直接调用 `0x1013e5c94`/`0x1013e5cc4`
   （`0x100e47dd4`、`0x100e4a890`、`0x100e4aa68`），并以 proc 结构字段偏移（`[proc+0x4c0]` 作为 PID，`0x100fe4ac4`）遍历进程表。
   导入面没有 `task_for_pid`、`mach_vm_read`、`proc_pidinfo`；`mach_vm_map`/`mach_make_memory_entry_64` 的调用点只落在
   漏洞初始化 `0x1013e32b4`、Qv 映射助手 `0x1013e26e0` 与 Qv 类方法里，没有任何“游戏读取路径”调用它们。
5. KRW 的“跨进程读”模型：恢复出的混淆字符串给出了完整字段名——
   `darksword.physical_read.layout.v11`、`vmMapPmap`、`taskMap`、`ptovTableSymbol`、`paptRangesSymbol`、
   `paptCountSymbol`、`physBaseSymbol`、`physSizeSymbol`、`virtBaseSymbol`、`kernelPointerMask`，
   以及 `darksword.kernprocoff`、`darksword.allprocoff`、`darksword.rootvnodeoff`、`darksword.kernelcache_path`。
   即：先由 kernelcache 解符号（allproc/kernproc/rootvnode），再用 ptov/papt 把目标进程的虚拟地址翻成物理地址后读 RAM。

## 帧缓冲布局（本轮新增，来自 0x1015429e0 的 memcpy 目标偏移）

`0x1015429e0(src, dst)` 把三块数据写进 `dst`：

| 目标偏移 | 长度 | 来源 | 说明 |
|---|---|---|---|
| `+0x000` | `0x124` | `src+0`（`0x1015452e8`） | 块 A |
| `+0x128` | `0x180` | 第二入参（`0x1015452f8`） | 块 B |
| `+0x2c0` | `0x878` | `src+0x2c0`（`0x101545388`/`0x101545394`） | 块 C = 游戏上下文 |

注意：块 C 不是纯记录数组。`0x1015429e0` 还把两个模块基址写进 `dst+0x990` 和 `dst+0xcb0`
（`0x10154467c` 之后的 `str x0,[x25,#0x990]`、`0x1015442e0` 的 `str x0,[x27,#0xcb0]`），
两处都落在块 C 的 `[0x2c0,0xb38)` 区间内，所以块 C 是“模块基址 + 实体快照 + 计数”的混合上下文，
`0x878 = 8 + 30 × 0x48` 只是容量上的巧合，不能当成“30 条记录”的证据。

## 游戏路径直连 physical_read 布局引擎（本轮新增，后端判定的硬链接）

每帧的 `0x1015429e0` 除了模块解析，还直接调用 `0x1014a0070`（`0x101544b58`、`0x101544da8`），
后者调用 `0x1014a2d34`，再经 `0x100fe7cbc → 0x100fe53d8 → 0x100fe7fe0 → 0x100e552f0` 落到
**`darksword.physical_read.layout.v11`** 的解析器（`0x100e552f0` 正是 `vmMapPmap`、`taskMap`、
`ptovTableSymbol`、`paptRangesSymbol`、`paptCountSymbol`、`physBaseSymbol`、`virtBaseSymbol`、
`kernelPointerMask`、`attributeOffsets` 这些字符串的解码函数）。

即：

```text
bnd4sfh5 → 0x1015429e0（每帧）→ 0x1014a0070 → 0x1014a2d34
                                     → 0x100fe7cbc（布局缓存）
                                     → 0x100fe53d8
                                     → 0x100fe7fe0
                                     → 0x100e552f0  解 "darksword.physical_read.layout.v11"
```

这条链把“游戏取数”与“KRW physical_read（vm_map/pmap/ptov/papt 翻译）”直接连起来，
比上一轮仅凭导入面和字符串的推断更强。

## 物理读访问器与游戏字段偏移（本轮新增，核心）

`0x1014a2d34(src_va, local_out, size)` 是**游戏内存读取访问器**（另有 `0x1014a300c` 变体）。它内部走
`0x100fe7cbc → 0x100fe53d8 → 0x100fe7fe0 → 0x100e552f0`，即 `darksword.physical_read.layout.v11` 的布局缓存，
把目标虚拟地址翻成物理地址后读入本地缓冲。全样本共 34 个直接调用点，已提取（`physical-read-sites.json`）：

| 调用点 | 所在函数 | 源 = 基址 + 偏移 | 读长度 |
|---|---|---|---|
| `0x1014a118c` | `0x1014a0070` | `entity + 0x240` | 4 |
| `0x1014a26c4` | `0x1014a0070` | 结构体 | 64 |
| `0x1014ba368` | `0x1014b4364` | `+0x28` | 4 |
| `0x1014ba5b4` | `0x1014b4364` | `+0xc` | 4 |
| `0x1014bbd78` | `0x1014b4364` | **`+0x34`** | 4 |
| `0x1014cd17c` | `0x1014ca178` | **`+0x34`** | 4 |
| `0x1014db6f0` | `0x1014db520` | `+0xc0` | 12 |
| `0x1014dbc54` | `0x1014db520` | `+0xc8` | 4 |
| `0x1014e0910` | `0x1014dbd68` | `+0x8` | 4 |
| `0x1014e2110` | `0x1014dbd68` | **`+0x34`** | 4 |
| `0x1014f54b8` | `0x1014ee2c0` | `+0x1e4` | 224 |
| `0x1014f55f4` | `0x1014ee2c0` | `+0x240` | 4 |
| `0x1014f5868` | `0x1014ee2c0` | `+0x2b8` | 12 |
| …（其余见 json） | | | |

**关键点**：`+0x34` 既是帧记录的 H 字段偏移，也是游戏对象的读偏移；`+0x240`、`+0x2b8`、`+0x1e4` 等
超出 0x48，说明游戏对象比 72 字节大，而 72 字节记录是从中**整块拷贝**出来的（见下）。

### 读取发生在绘制路径上

消费者 `bg6dw1sf:`（`0x10144a414`）直接调用 4 个游戏字段读取函数：

| 调用点 | 被调函数 | 用途（推断） |
|---|---|---|
| `0x10145f714` | `0x1014ee2c0` | 读 `+0x1e4`(224B)、`+0x240`、`+0x2b8` |
| `0x101469808` | `0x1014dbd68` | 读 `+0x8`、`+0x34` |
| `0x101469fec` | `0x1014ca178` | 读 `+0x34` |
| `0x10146d370` | `0x1014b4364` | 读 `+0x28`、`+0xc`、`+0x34` 等 11 处 |

也就是说：**绘制时按需从游戏进程取字段**，而不是只吃帧里那份快照。

### 记录的“填充函数”已找到：逐字段物理读，不是 str 写入

`0x1014b4364` 里可以直接看到“游戏对象 + 偏移 → 本地记录 + 偏移”的搬运：

```text
0x1014ba344  ldr x8, [x13]          ; x13 = 本地记录，+0 存的是游戏对象指针
0x1014ba35c  add x0, x8, #0x28      ; 源 = game_obj + 0x28
0x1014ba360  add x1, x13, #0x10     ; 目标 = 本地记录 + 0x10
0x1014ba364  mov w2, #4             ; 4 字节
0x1014ba368  bl  0x1014a2d34        ; 物理读，直接把游戏字段写进记录槽位
```

其余同类点（`read-mapping.json`）：

| 源（游戏对象） | 目标（本地记录） | 长度 |
|---|---|---|
| `+0x28` | `+0x10` | 4 |
| `+0xc` | `+0x14` | 4 |
| `+0x34` | （窗口外，需再补） | 4 |
| — | `+0x30` | 4 |
| — | `+0x3c` | 4 |
| `+0xc0` / `+0xc8` | 本地 | 12 / 4 |
| `+0x1e4` | 本地 | 224 |
| `+0x2b8` | 本地 | 12 |

这就解释了为什么全 `__text` 找不到 `str s,[x,#0x34]` 之类的写入者：**写入发生在读取原语内部**
（`0x1014a2d34` 把数据直接 memcpy 到目标地址），不是普通的 store 指令。

### 实体数组来源

`0x1015429e0` 调 `0x1014a0070(ctx, out)`（`0x101544da8`，`ctx=[x19+0x40]`）；后者
`ldr x23,[x21,#0x180]`（`0x1014a2d1c`）取出实体指针数组，再 `ldr x28,[x23,x26,lsl#3]`（`0x1014a114c`）
逐条取实体指针，然后 `add x0,x28,#0x240` 走物理读。

## 记录字段表（本轮新增）

| 偏移 | 类型 | 证据 | 语义（已证/推断） |
|---|---|---|---|
| `+0x18` | u32 | `0x101451434` `ldr w9,[x9,#0x18]`，与 `0`、`0x38ec+9/0xa`（80117/80118）比较 | 英雄/单位 ID（与 `frame+0x1f0 == 80108` 同族常量，推断） |
| `+0x2d` | u8 | `0x1014568c4` | 过滤标志（自动斩杀要求 ==1） |
| `+0x2e` | u8 | `0x101450af4` | 另一个布尔/类型标志（绘制路径使用） |
| `+0x34` | f32 | `0x101456984` | H（当前血量，推断） |
| `+0x38` | f32 | `0x1014569c8` | M（最大血量，推断） |
| `+0x3c` | f32 | `0x1014525d8` | 位置 X（送 0x1014b3d68 做小地图换算） |
| `+0x40` | f32 | `0x1014525d8` | 位置 Y |

补充：全 `__text` 扫描（`str s`/`stur s`/`stp s`，偏移 0x34/0x38/0x3c/0x40）**没有找到**写这些字段的
“记录填充函数”，命中的 `0x100db63c4` 是 min/max 包围盒运算。也就是说这些字段不是本进程算出来再写的，
而是**整块数据被 memcpy 进来**（来自 KRW 快照或共享页），这与块 C 的整体拷贝方式一致。

## 已闭合的链路
```text
drawInMTKView: 0x101433b28
  → [self bnd4sfh5]                       0x101433de8 / 0x10143522c
      → 0x1015429e0(src, dst)             0x101440da0
          → 0x100fe2e60("smoba","UnityFramework")  0x10154467c
          → 0x100fe2e60("smoba","tersafe")         0x1015442d8
              → 0x100e46e20(pid, out)              0x100fe4ae0
                  → 0x1013e5c94 / 0x1013e5cc4      KRW read64/read32
          → memcpy(dst+..., src+..., 0x124/0x180/0x878)
      → [self bg6dw1sf: ...]              0x10144141c（x2 帧视图由本函数的混淆块准备，构造点未定位）
          → for i in 0..count:
                rec = base + i*0x48       0x1014525d4
                read rec+0x2d, +0x34, +0x38, +0x3c, +0x40
                → 0x1014b3d68(view, x, y) 小地图/屏幕坐标换算
```

## 排除项与仿真尝试（本轮）

- `gdr2sae1a` 的 ivar `XTELkrUMOa` 不是“游戏数据 provider”：`initWithFrame:` 里它是
  `[mtkView newCommandQueue]` 的返回值（`0x1014323ec` 的 selref 解码为 `newCommandQueue`，`0x101432400` 写入
  `setXTELkrUMOa:`），是 `MTLCommandQueue`。上一轮把它列为 provider 候选是错的。
- 第三种写法也排除了：`add xD,xS,#0x34/0x38/0x3c/0x40` 后接 `str s,[xD]` 的计算地址存储，
  全 `__text` 扫描结果为 **0 个函数**（`scan_record_writers3.py`）。三种写法都没找到写入者，
  进一步支持“72 字节记录是游戏结构体的整块副本，不是本地逐字段组装”。
- `stage7/run_bnd4sfh5.py` 用 Unicorn + 合成 API 跑 `bnd4sfh5`：可执行 4361 条指令，观察到
  `[self device]`、`[self XTELkrUMOa]`、`[self GZYY14bTff]` 三个选择器，随后在混淆分派表处跳到
  `0x1014510f8`（该地址落在 `bg6dw1sf:` 的区间内，说明 LC_FUNCTION_STARTS 的边界并不等于真实代码归属，
  混淆器把多个逻辑函数的块混排了）。由于通用 mock 无法给出真实对象语义，仿真在此分叉，未产出可用证据，
  仅记录为“排除/限制”，不作为结论依据。产物：`bnd4sfh5-emulation.json`。

## 模块相对描述符表已解密（本轮新增，重要）

`0x10150065c(base, out)` 在 `0x1015008d4..0x101500958` 做了一次 **XOR 解密拷贝**：
把 `0x101fd26c0` 的 4 个 64 位字逐字 XOR（密钥分别是大立即数）后写到 `0x101fd26e0`。
直接仿真这段（`run_decrypt_block.py`）得到明文表：

```text
0x101fd26e0: 0x133cd510
0x101fd26e8: 0x3b8
0x101fd26f0: 0x88
0x101fd26f8: 0x140
```

随后 `0x1015cfa80(base, table, count=4, read_fn=0x1014a2d34)` 的语义也确认了：
`0x1015cfcfc ldr x8,[x22,x26,lsl#3]` → `0x1015cfd44 add x23,x23,x8` → 把表项**累加**到基址上，
每步用 `read_fn` 读一次（第一次 `size=8`）。

用合成基址 `0x104000000` 仿真这条走查（`run_descriptor_walk.py`），得到第一次回调地址：

```text
callback(0x1173cd510, dst=stack, size=8)   ; = 0x104000000 + 0x133cd510
```

### 待确认

- `0x133cd510`（322 MB）作为“模块内偏移”偏大：UnityFramework 通常没有这么大。它更可能是
  “游戏进程地址空间整体映射的基址 + 偏移”，或者该值仍有一层编码。
- 走查只回调了一次就返回，可能与 `read_fn` 的返回值/写回内容有关；目前用合成返回值无法继续到第 2~4 项
  （`+0x3b8`、`+0x88`、`+0x140`）。

### 指针追逐语义（本轮验证）

`0x1015cfa80` 的循环体确认是“读指针再接着走”：

```text
0x1015cfeec  mov x0, x23      ; 当前累加地址
0x1015cfef0  mov x1, x24      ; 8 字节输出缓冲
0x1015cfef4  mov w2, #8
0x1015cfef8  blraaz x20       ; 调物理读回调 0x1014a2d34
0x1015cff6c  str w0, [...]    ; 记录回调返回值
0x1015cff80  ldr x23, [x24]   ; 把刚读到的 8 字节作为下一轮基址
```

即链式语义为：

```text
P0 = base
P1 = read64(P0 + 0x133CD510)
P2 = read64(P1 + 0x3B8)
P3 = read64(P2 + 0x88)
P4 = read64(P3 + 0x140)
```

用合成基址 + 合成返回值仿真（`run_descriptor_walk.py`）实际跑出三段：

```text
callback(0x1173cd510, size=8)   ; base 0x104000000 + 0x133cd510
callback(0x2000013b8, size=8)   ; 上一段返回值 + 0x3b8
callback(0x200002088, size=8)   ; 上一段返回值 + 0x88
```

第四段（`+0x140`）在仿真里没有走到，循环边界还差一个条件没对上。

### 消费者可达性仿真（本轮尝试，未定论）

用合成 `GameDataFrameView`（frame+count=1、合成实体记录、菜单开关置 1）跑 `bg6dw1sf:`
（`run_consumer.py`）：7284 步后直接走到 `0x101466e88` 附近的返回块，**没有命中**
`0x1014b4364`/`0x1014ca178`/`0x1014dbd68`/`0x1014ee2c0`，也没有命中 `0x1014a2d34`。
说明入口处存在一个我们没喂对的守卫（很可能直接读 `self` 的某个 ivar），
所以“绘制路径是否真的走到那些读取函数”仍未证明。

## 重要更正：混淆诱饵风险（本轮新增）

`0x1015429e0` 在 `0x101543ef8` 处用 `ldr x8,[x8,#0x990]`（`adrp 0x1020f8000`）把全局 `0x1020f8990`
当作“游戏上下文”读取。但对全 `__text` 做了三种原始扫描（`ldr/str/adrp+add` 物化、`str w`、所有 page/disp 组合）：

- 引用该地址的只有 4 条 **load**（`0x101543ef8`、`0x101545c04`、`0x101545cdc`、`0x101545d1c`），
- **没有任何 store，也没有把该地址物化后传给函数**；
- 文件里也没有任何指向它的 8 字节指针。

`0x1020f8990` 落在 `__common`（`0x1020f8680+0x310`），是 BSS、装载时为零。既然没有写入点，
那么 `0x101543eb4..0x101543f1c` 这一段的“从全局取 ctx 再解引用”很可能是**混淆器插入的诱饵路径**，
因此“`0x1015429e0 → 0x1014a0070`”这条边**不能无条件当作真实数据流**，需要运行时或更深的可达性分析确认。

相应地，本轮把结论分成两档：

| 结论 | 置信度 | 依据 |
|---|---|---|
| 物理读访问器 `0x1014a2d34(src,dst,size)` 存在且被当作回调使用 | 高 | `0x1014b8eb4` 的 `paciza x16` + `mov x3,x16` |
| 游戏字段逐字段读入本地记录槽 | 高 | `0x1014ba35c` 起的 `add x0,game,#0x28`/`add x1,rec,#0x10`/`bl 0x1014a2d34` |
| 记录块 0x878 位于 ctx+0x198、被拷贝到帧 +0x2c0 | 中高 | `0x1014a360c..0x1014a361c` 的 memcpy |
| 读取后端 = darksword physical_read（KRW） | 高 | 布局字符串 + `0x100e552f0` 解码器 + 访问器链路 |
| `0x1015429e0 → 0x1014a0070` 是真实取数路径 | **待定** | ctx 全局无写入点，疑为诱饵 |

## base 的来源（本轮新增）

`0x100fe2e60` 的成功返回路径在 `0x100fe47a8`：`ldr x20, [x21, #0x28]`，结尾 `mov x0, x20`
（`0x100fe4890`）。也就是说它返回的是**从内核结构里读出来的一个指针字段**（`x21` 是遍历到的
proc/task 相关结构），不是字符串、不是 PID。这与“作为地址基址参与 `+0x133CD510` 追逐”是自洽的。

## 消费者仿真：零 API 调用（本轮新增，说明仿真路径不对）

给 `bg6dw1sf:` 喂合成 view/frame 后再跑，仍然是 6260~7284 步直接返回，而且
**`apis` 计数为 0**——整个执行过程中一个导入函数都没调用（连 memcpy/objc_msgSend 都没有）。
一个 149KB、静态上有 22 处 `objc_msgSend` 的绘制函数不可能真的零调用，说明仿真走的是
“冷启动/守卫”分支（很可能入口处直接读 `self` 的某个 ivar，我们的假对象没喂对），
所以**不能**据此判断可达性。

## 当前最佳链条（把已证部分串起来）

```text
smoba 定位
  0x100fe2e60("smoba","UnityFramework")  → 模块基址（KRW 遍历 proc/task/vm_map）
        │  (0x1015429e0 存入 ctx+0x990)
        ▼
  0x10150065c(base, out)
        │  描述符表 0x101fd26e0（由 0x101fd26c0 XOR 解密得到）
        │  delta = [0x133CD510, 0x3B8, 0x88, 0x140]
        ▼
  P1 = read64(base + 0x133CD510)
  P2 = read64(P1 + 0x3B8)
  P3 = read64(P2 + 0x88)
  P4 = read64(P3 + 0x140)          ← 已用合成基址仿真出前三跳
        │
        ▼
  记录块 ctx+0x198（0x878 字节）→ memcpy 到帧 +0x2C0
        │
        ▼
  bg6dw1sf:  rec = base + i*0x48
        +0x18 heroID / +0x2d,+0x2e 标志 / +0x34 H / +0x38 M / +0x3c,+0x40 坐标
```

## 仍未闭合的一环

- **只剩一跳**：上下文里实体数组指针 `ctx+0x180`（`0x1014a2d1c`）和记录块 `ctx+0x198`（0x878 字节）最初由谁、
  用哪个 smoba/UnityFramework 静态偏移填出来。`0x1014a300c` 只看到“上下文之间互相拷贝”
  （`bzero(ctx+0x180,0x86c)`、`memcpy(ctx2,ctx,0x180)`、`memcpy(ctx2+0x198,ctx+0x198,0x878)`），
  原始填充点还没定位。
- 一旦找到这个填充点，`base + off → 指针 → 数组 → 记录` 就全通了；在此之前只能给出“字段级读取”的证据。
- `0x100ee4700` 处第三个 Qv 连接的目标进程名尚未还原（另外两个已确认是 SpringBoard、launchd）。

## 附带发现：远程访问协议

`0x100ec9430` 通过同一套字符串变换解出协议操作码：`CONNECTION`、`SYMBOL`、`RESUME`、`ALLOC`、`CONSUME`、
`READ`、`TOKEN`、`ISSUE-%d`、`PARK`、`PATH`；该函数内部使用 Qv 的 `kV4pD9sF2x:to:size:`（`0x100ecabb0`）读取结果。
这与 `RemoteCall ...` 系列错误文案、`stashKRW`、`krw.darksword.control_port` 一起，说明样本还有一条
“远程线程 + 共享页 + 操作码”的跨进程通道；它至少服务于 HUD/远程调用，是否也承载游戏取数需要运行时证据区分。

## 复现

```powershell
python stage7/explore.py dis 0x101440d40 0x120
python stage7/explore.py dis 0x1015452b0 0x120
python stage7/explore.py dis 0x101452560 0xa0
python stage7/selx_capstone.py 0x10143522c 0x10144a350
python stage7/scan_record_writers.py
```

产物：`function-*.txt`（所选函数反汇编）、`selx_capstone.py`/`scan_selxref.py`（选择器与全局引用扫描）、
`selrefs.py`/`fixups.py`（chained fixup 解码，解析 `__objc_selrefs` 到选择器名）。
