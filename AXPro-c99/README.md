# AXPro-c99 —— 可编译的源码树

从 `AXPro-src-full`（ObjC 形态，给人读）生成的 **C99/GNU11 可编译版本**，
用 `ax_msg()` / `AX_IV()` / `ax_dispatch()` 把 Objective-C 语义降成纯 C，
这样在没有 iOS SDK 的机器上也能真编译、真链接。

## 目录

| 路径 | 内容 |
|---|---|
| `include/ax_shim.h` | 运行时垫片：`id`/`BOOL`、`AX_IV`、`ax_msg`、`ax_dispatch`、`ax_indirect_jump` |
| `include/ax_imports.h` | 622 个绑定导入的原型（自动排除与平台头冲突的名字） |
| `include/ax_protos.h` | 4226 个函数的原型 |
| `src/classes/*.c` | 28 个类、586 个方法（**28/28 已编译成 .o**） |
| `src/core/*.c` | 3640 个辅助函数，按地址分片 |
| `demo/autokill_demo.c` | 可运行演示：斩杀门限判定 + 记录解析 + 防重入 |
| `COMPILE-STATUS.json` | 每个文件的编译状态（实测，不靠推断） |

## 编译（已验证）

```powershell
# 工具链：python-deps 里的 ziglang（clang 21），无需安装 VS/iOS SDK
$env:PYTHONPATH="<root>\python-deps"
$env:ZIG_GLOBAL_CACHE_DIR="<root>\.zig-cache"; $env:ZIG_LOCAL_CACHE_DIR=$env:ZIG_GLOBAL_CACHE_DIR
python -m ziglang cc -c -std=gnu11 -Wno-everything -IAXPro-c99/include -o out.o AXPro-c99/src/classes/ax_Qv8Kp2ZmR5.c
```

或直接跑 `AXPro-c99\build.ps1`。

## 实测状态

| 项 | 结果 |
|---|---|
| 类文件编译 | **28/28** |
| 辅助函数文件编译 | 92/200 |
| demo | 已编译并运行（见下） |

```
AX Pro 1.5.0 - recovered auto-kill gate, running on synthetic records
record stride=0x48  damageRatio=0.150000006  maxDistSquared=22.159685135  heroGate=80108
  rec 0: id=70001 flag2d=1 H=1000.0 M=1000.0 dmg=0.0   d2=18.0
  rec 1: id=70002 flag2d=1 H=100.0  M=1000.0 dmg=135.0 d2=20.0
  rec 2: id=70003 flag2d=0 H=100.0  M=1000.0 dmg=135.0 d2=2.0
  rec 3: id=70004 flag2d=1 H=80.0   M=1000.0 dmg=138.0 d2=3200.0
menuFlag=1 -> CLICK dispatched (record 1, guard busy now: 1)
second frame while a click is in flight -> suppressed (guard holds)
after re-arm -> CLICK dispatched
menuFlag=0 (auto.kill off) -> suppressed
```

## 诚实的边界

- 这是**逐指令转写的可编译化**，不是反编译器的数据流重建：寄存器是 `uint64_t`、
  栈是 `uint8_t ax_frame[N]`、消息是 `ax_msg(recv, "sel", n, ...)`。
- 没有 iOS 运行时：`ax_msg` 需要在宿主程序里实现（demo 里就是自己写的），
  Mach/内核调用只是原型，不连真机。
- 辅助函数的 200 个分片里，超大文件（单文件几万行）编译耗时很长，状态见
  `COMPILE-STATUS.json`；这不影响类文件（28/28）和 demo 的可用性。
