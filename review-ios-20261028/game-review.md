# Game / TargetProfile / Renderer 核对

日期：2026-10-28。只读审查当前工程，未改源码、未运行样本/游戏/漏洞、未联网。已阅读 Game 全部实现、Support/AXTargetProfile、HUD/AXHUDRenderer、stage4 投影证明、stage7 流程/读映射与关键原始反汇编。

## 结论

字段布局和小地图核心公式有对应证据；小地图函数已接到渲染器，旧“函数无人调用”问题已修。整条取数链仍不等价：把应用自己的本地快照偏移当作游戏远程对象布局，缺少游戏字段→本地记录的生产阶段。此问题不能通过校准末跳偏移/实体数一个字段解决。

## 发现（行号均为当前源码）

### P1：snapshot 与远程游戏上下文混用

`AXPro/Game/AXFrameProvider.m:77-81` 直接将四跳结果认作 ctx，然后 `read64(ctx+0x198)` 认作记录数组；`:162-179` 按 stride 直接连续读取。四跳 delta 确有证据，但四跳结果就是 sample 本地 ctx 尚未证明。

原样本 `0x1014a3610..0x1014a361c` 是 `add x0,x21,#0x198; add x1,x20,#0x198; mov w2,#0x878; bl memcpy`，这是内联本地块复制，非从 ctx+0x198 加载远程指针。`stage7/FLOW.md` 还明确此块为混合上下文，不能视为纯数组。

原样本 `0x1014ba35c..0x1014ba368` 是 `game_obj+0x28 → rec+0x10`、大小4的物理读，直接将远程对象字段写进本地记录。当前 `offsetEntityArray` 仅有声明/赋值，profile 的 `offsetEntityHealthSource/ArmorSource/ExtraSource` 仅有声明、赋值和序列化，没有消费者，更没有本地快照 producer。`_offsetEntityCount=0x1f0` 也仍是未证明的推断。

### P2：非零计数永久缓存，重新 attach 不清状态

`AXPro/Game/AXFrameProvider.m:147-159` 首次 `_cachedCount>0` 后永不重读，实体数量变化不会反映。`:42-44` 仅重置 `_attached`，不清 `_cachedCount/_contextAddress/_recordArrayAddress`；新 attach 找不到 engine 时旧ctx仍留存（`:77-82`），并继续用于读取。`_attached` 没有在实体接口中作为守卫。影响跨局、进程重启和重复连接。

### P2：可配 stride/偏移越过固定栈缓冲

`AXPro/Game/AXFrameProvider.m:174-179` 固定 `uint8_t bytes[0x48]`，但读长度是可写 `profile.recordStride`；设置大于72后可写越界。`AXPro/Game/AXEntity.m:18-24` 的各字段 memcpy/索引也没有相对于缓冲长度的校验。默认配置为72时不触发，不能因此声称可配布局安全。

### P2：矩阵读取失败/取消配置后继续沿用旧矩阵

`AXPro/HUD/AXHUDRenderer.m:195-217` 在地址0、退避中或读取失败时仅return，未清 `AXViewProjection._hasMatrix`。成功装载一次后 `:243-260` 仍无条件调用 projection，`AXViewProjection.m:49-55` 只会把 `_hasMatrix` 设YES，工程没有将其置NO的入口。因此设置地址为0或矩阵失效后仍按旧相机绘制，与“未配置就不画”承诺不符。

此外 renderer 使用 `readViewMatrix` + `setMatrixValues`，绕过 `AXViewProjection.m:28-42` 的零/NaN矩阵检查；那段防御存在但没有实际调用方。NDC计算有部分非有限值检查，不能将其等同完整矩阵输入校验。

### 不等价：小地图算术已接，运行时参数尚未恢复

`AXPro/Support/AXTargetProfile.m:50-52` 的 direction固定+1，offsetX=20、size=200正是stage4合成测试输入。当前没有从frame+0x50刷新方向、没有恢复真实小地图几何的调用方。`AXHUDRenderer.m:233-241` 使用这些值，因此公式恢复正确不代表默认配置位置/阵营方向正确。

`AXCoordinateTransform.m:35-36` 用 CGFloat/double运算；原始 `0x1014b4308..0x1014b434c` 用f32和fmadd。`:52-53` 自检容差0.01，也不是逐位相等，`docs/REMOVED.md` 的“逐位对齐”表述不成立。这里通常是微小精度差异，不能与取数主链错误同等排序。

## 对得上的部分

- 记录stride 0x48，ID/flags/H/M/XY字段类型和偏移与stage7证据一致。
- 四跳delta及逐跳read64模式与描述符追逐证据一致；P4语义未证实。
- 小地图正负方向公式与stage4匹配；当前确有renderer调用，不再仅有孤立函数。
- matrix模式是新增重建设计，矩阵地址及缺失坐标轴本就没有样本证据，应保留RECON标识。
- 斩杀及触控注入是有意整条删除，不作为遗漏。
- GuardProbe只读Mach-O头/段表，不包含已证明的反作弊绕过；只校验magic不足以声称“模块完整”。

## 本轮直接复核

当前原文件 SHA-256：`60160c70cd62e52ebcbd04f5c17c0eec2b75405a58c21ce120a1c88e4a85f4af`。

从工作目录执行只读命令，直接重现上述关键机器指令：

```powershell
python stage7/explore.py dis 0x1014a3610 0x10
python stage7/explore.py dis 0x1014ba344 0x28
python stage7/explore.py dis 0x1014b4308 0x48
```

所用历史证明：`stage7/FLOW.md`、`stage7/function-1014a300c.txt:387`、`stage7/read-mapping.json`、`stage4/minimap-coordinate-proof.json`、`stage4/function-1014b3d68.txt:361`。这些是静态/受控局部仿真证据，未观察真实游戏执行，不能宣称完成真机等效验证。
