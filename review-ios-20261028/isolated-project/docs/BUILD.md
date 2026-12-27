# 构建与安装

工程本身是标准 Xcode 项目，唯一特殊的是签名：越狱路径与普通自签路径的要求不同。

## 0. 前置

- macOS + Xcode 16（或 15.4+）
- 真机 iOS 15.0+（arm64 / arm64e）
- 越狱路径：Theos（`git clone --recursive https://github.com/theos/theos.git ~/theos`）

## 1. App target（在 Xcode 里）

1. `open AXPro.xcodeproj`
2. Signing & Capabilities → 选自己的 Team
3. Bundle Identifier 改成自己的（默认 `com.axpro.app`）
4. 选真机 → Run

默认 `AXPro.entitlements` 里有私有 entitlement。普通开发者证书会报：

```
Provisioning profile doesn't support the ... entitlement
```

处理办法二选一：

- **只做 UI/逻辑调试**：把 `AXPro/Resources/AXPro.entitlements` 里除
  `application-identifier`/`team-identifier`/`get-task-allow` 之外的键全部注释掉。
  这样能跑界面、菜单、设置与模拟数据下的叠加绘制，但 attach 会失败（预期）。
- **要 attach 真实进程**：用自签/特权签名，见下节。

## 2. 自签（无 Xcode 账号）

```bash
# 1) 编译出 .app（Xcode 或 xcodebuild；关掉自动签名）
xcodebuild -project AXPro.xcodeproj -scheme AXPro -configuration Release \
           -sdk iphoneos CODE_SIGNING_ALLOWED=NO build

# 2) 用 ldid 写入 entitlement（需要越狱环境或 macOS 上的 ldid）
ldid -SAXPro/Resources/AXPro.entitlements build/Release-iphoneos/AXPro.app/AXPro

# 3) 打包
mkdir -p Payload && cp -R build/Release-iphoneos/AXPro.app Payload/
zip -r AXPro.ipa Payload
```

把 `AXPro.ipa` 用 TrollStore / AltStore / 自签工具安装。

## 3. 越狱注入（推荐先做这条）

```bash
cd Tweak
export THEOS=~/theos
make package install          # 装到设备并 respring
```

装好后启动游戏，2 秒后 HUD 出现（日志 `AXProTweak injected`）。
`Tweak/AXProTweak.plist` 指定注入 `com.tencent.smoba`；换游戏改这里的 bundle id，
同时改 `AXTargetProfile.processName`。

## 4. 验证清单

| 检查 | 期望 |
|---|---|
| 启动 App | 主界面出现、右上角悬浮按钮 |
| 点悬浮按钮 | 菜单展开，12 个开关 + 3 个滑块 |
| 改任意开关 | 重启 App 后仍保持（plist 持久化） |
| 日志 provider 状态 | 有 task port 时显示 `task port ok`；否则明确错误 |
| 注入游戏 | 日志 `tweak overlay started in smoba`，游戏上方出现悬浮窗 |

## 5. 常见问题

**`task_for_pid failed: (os/kern) failure`**
没有 `task_for_pid-allow`，或进程被 hardened runtime 保护。越狱下用 Theos 路径。

**HUD 不出现**
Theos 注入失败：检查 `AXProTweak.plist` 的 bundle id、`control` 的 Depends、以及
`make package install` 的 respring。

**菜单能开但实体数为 0**
指针链没校准（`AXFrameProvider.contextChain`），或后端 attach 失败。先看日志里的
`provider status`。

**编译报 ARC 错误**
`Tweak/Makefile` 里 `AXProTweak_CFLAGS` 已带 `-fobjc-arc`；Xcode 工程里
`CLANG_ENABLE_OBJC_ARC = YES`。
