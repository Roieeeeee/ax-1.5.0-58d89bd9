# 自动斩杀、视野开关与坐标用途：静态功能链还原

结论：`auto.kill` 不只是菜单文案。已串起菜单键比较 → 全局布尔标志 → 每帧业务读取 → 候选血量/距离条件 → 原子防重入 → 保存坐标读取 → 异步点击方法调用。视野和绘制开关也写入独立全局标志，业务绘制函数实际读取同一地址。以下为静态路径与数据流证据，不代表真机已运行成功。

## 自动斩杀路径

1. 菜单比较 `auto.kill`：`0x1016955e8` 的 `isEqualToString:` 结果用于 `0x1016956c4` 分派。预设跳表及共享写入块将 BOOL 参数应用到 `0x1020f8959`。菜单 BOOL 参数最初由 `w3` 保存到 frame+0xc，之后加载到 `w20` 并由共享 `strb` 写入。
2. `gdr2sae1a::bg6dw1sf:` 在 `0x1014567b0` 读取 `0x1020f8959`，与 frame+0x248 的 BOOL 做 AND；关掉选项会走跳过路径。该额外 BOOL 的业务含义尚未恢复。
3. 后续要求 frame+0x1f8 的值等于0、frame+0x1f0 的 ID 等于 `80108`，以及一个72字节记录的 byte+0x2d 为1。暂不把这些字段命名为特定游戏枚举、冷却或阵营。
4. 记录中的 float+0x34 记为 H，float+0x38 记为 M。代码要求 H>0 且 M>=H；结合“自动计算血量并给敌人最终一击”文案，它们符合当前/最大血量的结构，但原始字段名和取数来源仍待闭合。
5. `0x101456b10` 起计算 `(M-H)*0.15000000596046448` 并要求结果 >= H。常量来自原文件 `0x1018ec8e4`。如果H/M确为当前/最大血量，这等价于约 H<=13.04%×M；这是样本公式，不是对游戏官方规则的声明。
6. 同时计算二维距离平方 `(localX-targetX)^2+(localY-targetY)^2`，要求严格小于 `22.159685134887695`。目标位置来自记录+0x3c/+0x40；自身位置来自 `0x1020f895c`，相等位置会被跳过。坐标单位未确认，不能换算成游戏米数或像素。
7. 条件组合后到 `0x101456b9c`，对 `0x1020f5200` 原子交换1；旧值低位已经为1时跳过重复派发。旧值为0进入坐标/派发路径。
8. 派发的 block invoke 为 `0x10148e710`，捕获两个 double 坐标；它在 `0x10148e804`（等价副本 `0x10148e8c4`）调用 `kif8h31uie::bx8v4nq2tj:`。该调用的 classref/selectorref 和类型都来自真实 ObjC 元数据。
9. invoke 使用 `dispatch_after` 延迟 `1,000,000,000ns` 调度 `0x10148e944`，其中 `stlrb wzr` 清除同一防重入字节。因此存在约1秒的派发防重入重置设计。

## 配置坐标的实际用途

`qt6b2xn7mj:` 保存 `click_coord_x`、`click_coord_y` 和 `click_coord_space="fixed"`，并在 `0x1016e1794` 调用坐标 helper `0x10141946c`。该 helper 把一对 double 写入缓存 `0x1020f50c8`，并将有效标志 `0x1020f50d8` 设为1。业务绘制路径读取同组三个字典键，也调用同一 helper，再从缓存读取坐标并将 d8/d9 捕获到异步 block。

因此，菜单要求用户点击屏幕记录的“斩杀位置”用于自动操作的点击位置；它不是目标英雄在游戏世界中的位置，也不是只用来展示的数字。坐标转换、屏幕方向和边界处理尚未全部反编译。

配置写入方法创建 NSNumber 并更新字典，再调用 `0x101025720`。该 helper 使用 NSPropertyListSerialization，读写受 mutex 保护的共享对象 `0x102083be0`。具体文件路径和底层写入方式尚未恢复，因此此处只确认配置对象更新与序列化，不宣称已证明某个文件落盘。

## 开关与业务消费者

下表来自键比较后首个结果跳表映射，以及实际绘制函数中同地址的读指令。静态CFG对不透明条件保留两条边，遇到下一个键比较即停止；13个键均只得到一个对应结果表。

| 菜单键 | 全局BOOL | 实际读取位置 |
|---|---|---|
| `soldier` | `0x1020f8953` | `0x10146423c`, `0x10146dac0` |
| `skill` | `0x1020f8954` | `0x101450a00` |
| `line` | `0x1020f894f` | `0x101467378` |
| `box` | `0x1020f8950` | `0x10146dae0` |
| `bigmapimage` | `0x1020f8951` | `0x10145512c`, `0x10145517c` |
| `shiye.soldier` | `0x1020f8957` | `0x10146dac8` |
| `shiye.hero` | `0x1020f8956` | `0x101455884` |
| `minimap.enemyvision` | `0x1020f8958` | `0x1014525f4`, `0x101453064`, `0x1014532a4`, `0x10146dad0` |
| `auto.kill` | `0x1020f8959` | `0x1014567b0` |
| `back` | `0x1020f894e` | `0x101453418` |
| `monster` | `0x1020f8952` | `0x10146dad8` |
| `draw` | `0x1020f894c` | `0x101449e2c` |
| `hp` | `0x1020f894d` | `0x1014540a8` |

这证实视野设置参与业务执行。仅凭同一标志被读取，还不能完整恢复每种视野判定的真值、敌我识别或绘制颜色规则。

## 分析重建伪代码

```text
onBoolSettingChanged(key, enabled):
    settings[key] = enabled
    serializeUpdatedSettings(settings)
    flags[resolvedAddressFor(key)] = enabled

for each candidate record of stride 72:
    if not flags.autoKill or not unresolvedReadinessBool: continue
    if unresolvedState != 0 or unresolvedId != 80108: continue
    if record.byte[0x2d] != 1: continue
    H = record.float[0x34]
    M = record.float[0x38]
    if not (H > 0 and M >= H): continue
    target = (record.float[0x3c], record.float[0x40])
    if target == localPosition: continue
    damageCandidate = (M - H) * 0.15000000596046448
    if not (damageCandidate >= H): continue
    if not (distanceSquared(target, localPosition) < 22.159685134887695): continue
    if atomicSwap(actionBusy, 1) & 1: continue
    point = resolveSavedFixedSpaceCoordinate(settings)
    dispatchAsync {
        kif8h31uie.bx8v4nq2tj(point)
        dispatchAfter(1 second) { atomicStore(actionBusy, 0) }
    }
```

伪代码省略混淆分派、异常清理和完整实体循环；字段名称中的业务含义用“候选”限定。实际代码的NaN比较、边界和坐标无效分支仍应以指令为准。

## 证据与复现边界

主程序 SHA-256：`60160c70cd62e52ebcbd04f5c17c0eec2b75405a58c21ce120a1c88e4a85f4af`。未修改 stage2 证据、未执行整个UI、没有发送系统触控或网络请求。

- `auto-action-evidence.json`：核心条件、浮点常量、数据地址、触控/防重入链和明确未知项。
- `action-static-index.json` / `action-annotated-disassembly.txt`：8个选定方法的常量引用、静态内存访问和完整反汇编。
- `menu-flag-map.json` / `setter-jump-tables.json`：键到全局标志的静态CFG与跳表。
- `render-dispatch-tables.json`：原包内 chained fixups 解出的帧绘制分派表，关键条件真假分支有可审查目标地址。
- `action-helper-index.json` / `action-helper-annotated-disassembly.txt`：配置、坐标缓存、点击block及防重入清除callback。
- 可重跑 `index-auto-action.py`、`index-action-helpers.py`、`index-render-dispatch.py`、`map-menu-flags.py`。

目标关联采用主分析独立证据：`game-target-proof.json` 已记录 `smoba`、`UnityFramework`、`tersafe` 进入模块/进程查找helper的实参，以及帧入口调用点。本报告不把该关联替代为游戏内功能成功证明。