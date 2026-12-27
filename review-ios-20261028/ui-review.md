# UI / App / Tweak / 构建接线复核

日期：2026-10-28。只读审查 AXPro-iOS 当前 App、HUD（不含 renderer 业务）、UI、Tweak、Resources、project.pbxproj 和 tools；对照旧 review-ios-parity-20261027、review-ios-recheck-20261027 与现有文档。未修改工程源码，未执行注入或漏洞。以下原生语言探针使用仓库已有 zig clang，不能代替 Xcode/iOS SDK 完整构建。

## 确定问题

1. **P1：两个 composition root 缺少 renderer 完整声明，属性访问无法编译。** `AXPro/App/AXAppDelegate.m:82`、`Tweak/Tweak.xm:138` 直接写 `.renderer.dataSource`，但它们的 import 闭包仅通过 `AXHUDWindow.h:13` 得到 `@class AXHUDRenderer`，没有导入 `AXHUDRenderer.h`。最小同构 arm64 iOS clang 探针返回 1：`property 'dataSource' cannot be found in forward class object 'Renderer'`。AppDelegate 还在 :114/:160 对仅前向声明的 AXHUDMenuViewController 发 refreshStatus，ARC 下同类接口不完整问题；应显式导入两个接口。不能用“新增了赋值文本”推导工程能编译。

2. **P1：Tweak 先给 nil renderer 赋值，数据源依然断线。** `Tweak/Tweak.xm:138` 写数据源，下一行 :139 才 `install`。`AXHUDWindow +sharedWindow` -> init (:25/:30-40) 只建按钮和菜单；renderer 首次由 install -> startRenderer (:88-100) 创建。故第一次 .renderer 为 nil，setter 消息被丢弃；创建后没有任何重赋值。即使解决第 1 点并 attach 成功，也没有实体可画。AppDelegate 的顺序是 install(:43) -> attachBackend(:44)，不受这个 nil 赋值问题影响。

3. **P1：Tweak filter schema 不符合声明依赖的 Substrate 格式。** `Tweak/AXProTweak.plist:5-13` 的 `Filter` 值是 `<array><dict>...`；Python plistlib 实测类型 list。`Tweak/control:9` 声明 `Depends: mobilesubstrate`。Substrate 官方文档 https://www.cydiasubstrate.com/inject/darwin/ 的 Configuration Structure 要求 Filter 值本身为 dictionary，Bundles 才是 array。官方原文（2026-10-28 检索）："the value of which is itself a dictionary"（9 词）。当前 XML 虽可解析，但不能证明或承诺安装后定向加载到 smoba；应将 Filter 层改成 dict，并在实际 loader 验证。未实际运行 loader，不推测其具体错误表现。

4. **P1：Tweak HUD 的透明区域会挡游戏交互。** `AXHUDWindow.m:25` 创建屏幕尺寸窗口，:34-39 创建普通 UIViewController 根视图，:88-90 `makeKeyAndVisible`；未覆盖 `hitTest:withEvent:` 或 `pointInside:withEvent:`，未设置只让菜单/按钮参与命中。clearColor 不会使 UIView 的触摸命中自动透传。App/HUD/Tweak 的源码搜索未发现上述实现。故作为进程内游戏叠加时，普通全屏 root view 仍可接收并吞掉游戏区域触摸。这与旧样本的 `sfepfCnpF4 hitTest:withEvent:` 分流不等价。SOURCE-DIFF 认缺少透传容器，但其架构对应表的“穿透有”没有实现依据；缺口影响可用性，不只是长相。

5. **P2：横屏下固定菜单几何导致部分控制区落到窗口外。** `AXHUDWindow.m:70` 将面板固定为 `(16,80,300,420)`，autoresizing 只 flexible bottom/right margin；`AXHUDMenuViewController.m:65-67` 表格也固定 300×344。游戏常见横屏高度小于 500pt，面板底部超屏，既没有布局回调适配也没有内容尺寸协商。需要真机确认具体可达区域，源码已足以确认固定几何未恢复旧样本方向/窗口几何逻辑。

## 真实能力差异 / 保留边界

- **独立 App 的跨应用 HUD 未恢复。** 当前只有本进程普通 UIWindow 和 CADisplayLink；未发现 SpringBoard hosting/context 注册，或在切到游戏之后继续显示和调度的等效路径。窗口层级仅能证明本 App 内层级。`AXAppDelegate.m:163-167` 进后台主动取消 exploit，且没有 foreground callback 重试 attach。App UI 能打开不意味着跨应用叠加链已成立。Tweak 是独立的进程内替代设计，仍受上述初始化和透传问题影响。
- 斩杀、触控、授权/网络按现有文档属有意移除；不将它们记为遗漏 bug。Metal、layer pool、scene/host 几何缺失是显式差异。
- `AXGradientButton.m` 当前确实创建 CAGradientLayer(:33-37)，所以 docs/SOURCE-DIFF、ARCHITECTURE 的“无渐变 layer”已过期；但实际 HUD floating button 仍用普通 UIButton，并未实例化该类。
- `AXHUDMenuViewController -refreshStatus`(:76-81) 只显示目标名和“只读叠加”，没有读 provider.statusText、guardStatus、attach/error。启动失败只能看日志，菜单所谓 live status 并未实现。
- `Tweak.xm:95-99` 先查 VM region 再 memcpy 不是原子读：检查后若目标页卸载仍可崩溃。静态查询仅能降低明显坏指针风险，不能保证注释里的“stale pointer 与 task-port backend 同样 fail NO”；建议进程内也使用可返回错误的读取接口。未构造真实目标进程的并发 unmap。

## KVC 选择器冲突：目前是警告与潜在 ABI 隐患，不是已证明崩溃

`AXSettingsStore.h:30/33`、`.m:133/146` 将 NSObject 的 `valueForKey:`（返回 id）和 `setValue:forKey:`（首参数 id）重声明为 double。clang 同构探针返回 0，报两条 `-Woverriding-method-mismatch`：返回类型 id vs double、参数 id vs double。当前菜单调用接收者是强类型 AXSettingsStore，自身调用也能看到该签名，因此不能断言当前滑块路径 ABI 已错误；但只要经 NSObject/id 或 KVC 走同选择器，寄存器约定就与实现不匹配。宜重命名为 settingValueForKey:/setSettingValue:forKey:，不要把 warning 当“编译成功所以安全”。

## 自检覆盖不足

- `tools/check_project.py:REQUIRED_WIRING/check_data_sources` 只匹配 `.renderer.dataSource =` 文本，不能发现第 1 点接口不可见或第 2 点赋值早于创建。
- implementation-token 检查只验证字符串存在；AXRangeIsMapped 存在不证明无 TOCTOU，后台队列字符串存在不证明全部共享状态同步。
- 自检不检查 Substrate Filter schema、HUD hit testing、横屏布局、实际跨应用可见性。
- 本子任务未运行会改写原位源码的 selftest_checker，主审正在隔离副本执行工具检查。

## 附件

`ui-probes.json` 保存 arm64 iOS clang 完整命令、退出码和诊断，以及 plist Filter 实测数据类型；`probe-forward-renderer.m`、`probe-kvc-override.m` 为纯语言同构最小探针。它们不是 UIKit/Xcode 编译产物，不能替代 target 构建和真机验证。
