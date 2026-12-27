# 独立验证说明

原二进制 SHA-256：`60160c70cd62e52ebcbd04f5c17c0eec2b75405a58c21ce120a1c88e4a85f4af`。

## 验证产物

- `validate_simple_methods.py`：严格的 Unicorn 原指令回放器；未识别 import、未映射内存访问报错，不补零映射。原始加载映像只解码一次，各测试使用独立实例。
- `simple-methods.json`：28 个小方法的记录，22 个可读方法体通过结果与访存断言；4 个初始化/编译器生命周期方法有回放记录但没有普通方法替代体；2 个复杂池方法保留未解决。
- `weak-accessors.json`：4 个 weak accessor 各 6 个输入测试通过。两个 getter 的 nil 测试没有对象写入或全局写入。
- `accessor_trace_taint.py`、`accessor-trace-taint.json`：221 个候选中 218 个同时通过 case-0 回放与保守 trace taint。拒绝 `trojanMem` 和两个 lazy getter；没有将其改成简单取值函数。
- `check_taint_controls.py`、`taint-controls.json`：5 个正反例验证污染不会因 CMP 别名或栈转存而丢失，并验证能发现对象之外的堆写入。
- `global_assumptions.py`、`global-assumptions.json`：218 个已接受 accessor 读取了 797 个初始映像地址：704 个在 `__DATA/__data`、88 个在 `__DATA/__objc_ivar`、5 个在 `__DATA_CONST/__auth_got`；没有 zero-fill 地址。

## 已确认的修复依据

`STPendingTouchAction setActionBlock:` 的原调用确实是
`objc_setProperty_nonatomic_copy(self, _cmd, newValue, 0x10)`；它需要 copy 语义和第四个 offset 参数。
`expirationTime` 的返回/输入通过 D0，不能用 X0 或未声明的 `d0` 变量代替。
`AXHUDReusableLayerPool setLayers:` 调用 `objc_storeStrong(self + 0x20, newValue)`。

weak mock 明确记录 `weak-load-retained`/`weak-store`：前者读槽并返回 ID，后者写槽并返回新 ID。
它们没有模拟 Objective-C runtime 的弱引用注册、并发清零、对象销毁或实际引用计数。
copy mock 也没有创建真实 Foundation 对象；原函数对 copy helper 的调用/参数才是 ownership 证据。

## trace taint 的范围

把 self 地址、对象字节、参数、未初始化寄存器、未初始化栈、调用后的 volatile 寄存器分别标记。
追踪 X/W 和向量寄存器别名、栈字节、成对 load/store 的各 lane、条件标志、ARC slot 访问。
已接受方法的已访问条件分支和间接跳转不含对象/参数/未知输入污染；访存地址不依赖对象字段值或新值。
未知指令明确保留为 unsupported。

该 Capstone 版本的 `regs_access()` 对 `cmp` 别名报告错误，不能直接作为数据流依据。
本脚本改用显式 operand 与指令类别；正反例中 `cmp x2,#0` 必须保留参数污染。

这些检查仍不构成全部输入、全部运行状态的等价证明。taint 检查验证控制/地址依赖，
不证明任意输入上所有算术表达式的值恒等；值一致性仍由有限的逐位差分测试支持。

所有结论限定于声明的初始全局映像、fixup 解码、ARC mocks 与认证跳转抽象。
797 个全局地址所属 segment 的 load-command 初始保护均包含写权限；真实进程经过 dyld 后的保护和改写没有观察。
尤其 ivar-offset 槽可能由 Objective-C runtime 调整。不能声称这些全局不可变，
也不能把静态偏移当作另一个 SDK/进程中的实际实例布局。

## 函数边界限制

`STPendingTouchAction .cxx_destruct` 在 `0x10162339c` 有正常返回；
`0x1016233a0` 开始另一段无 `pacibsp` 序言的函数。
旧 inventory 却一直合并到下一个 `pacibsp` 的 `0x1016236e4`。
因此 `pacibsp + ObjC IMP` 扫描得到的是候选范围，不能把候选数量描述为全部函数边界已证明。
