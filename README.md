> 第二阶段已恢复具体菜单、隐藏字符串和业务逻辑，最新结论见 [功能还原结果](RESTORED.md)。以下保留第一轮静态检查的历史范围。

# AX Pro 1.5.0：IPA 分析结果与继续操作路线

日期：2026-10-27。这是覆盖功能、网络隐私、签名权限、安装方向的第一轮静态分析；不是完整源码恢复或真机审计。样本没有被安装或执行，也没有访问从样本提取的端点。

## 已确定的基本信息

| 项目 | 结果 |
|---|---|
| 原始 IPA | `C:\Users\Administrator\Downloads\AX自签v1.5.0.ipa`，18,819,778 字节 |
| 名称 / 版本 | `AX Pro` / `1.5.0`，build `1` |
| Bundle ID | `com.apple.tipss`；名称本身不能证明 Apple 来源 |
| 主程序 | `Payload/Tips.app/Tips`，34,402,592 字节，ARM64e Mach-O |
| 系统声明 | 最低 iOS `16.5.1`，设备能力 `arm64e`；兼容性未实测 |
| 加密标记 | `cryptid=0`，无该命令标记的 FairPlay 加密；仍有自定义混淆迹象 |
| 包结构 | 1 个 app，7 个普通文件；无单独 framework、插件或描述文件条目 |
| 原生元数据 | 21 项动态库依赖，622 项 chained imports，28 个类；普通符号表为空 |
| 签名 | ad-hoc；代码页及已检查资源哈希全部匹配，无开发者 CMS 签名内容 |

原始 IPA SHA-256：
`58d89bd928eb8a6f8883d9f90e117960558b7ff92450c3bd182685e73c043437`

主程序 SHA-256：
`60160c70cd62e52ebcbd04f5c17c0eec2b75405a58c21ce120a1c88e4a85f4af`

## 功能逻辑：不要只按文件名判断

实际元数据支持的功能范围比“自签”更广。

- 有普通启动委托 `NormalAppDelegate` 和 HUD 委托 `AppDelegate`。后者启动方法 `0x101011d70` 内有窗口层级、HUD 画布、context ID、绘制窗口相关选择器引用。
- `AXHUDCoreAnimationRenderer` 自身实现画线、矩形、圆、文字和图片；另有 Metal 的 `drawInMTKView:`、HUD 图层池、`STPendingTouchAction` 及触控命中测试方法。尚未实际观察界面。
- 类 `Qv8Kp2ZmR5` 的方法元数据涉及线程异常端口、函数指针参数、PID 和内存复制。`trojanMem` 仅是其中一个标识符，不能仅据名称判定木马。
- 有内核符号查找、AMFI、沙箱日志及 `mach_vm_*`、sandbox extension、私有 BackBoardServices 导入。没有证明取得权限、修改内核或使用某个具体漏洞。

已建立一条比较清楚的静态链：远程 ZIP 内文件提取。

```text
Partial::getFileForPath:error:                  0x101707524
  -> _fetchFileHeader:                         0x101706a78
  -> _fetchCompressedFile:error:               0x101706e2c
       -> _getBytesInRange:error:              0x101705eac
            -> Range: bytes=<start>-<end>
            -> _makeSynchronousRequest:...     0x101705a70
                 -> dataTaskWithRequest:completionHandler:
                 -> resume + semaphore wait
            -> 检查 HTTP statusCode == 206
  -> _decompressFile:fileHeader:error:          0x101707164
       -> zlib inflate 系列 API
  -> 返回结果数据或错误
```

关键调用点：`0x10170756c/0x101707584/0x1017075a8` 依次调用查询头、取压缩内容、解压；`0x101705f44` 设置请求头，`0x101705f8c` 比较状态码 `0xce`（206）。常量对象 `0x101936ba8` 指向 `bytes=%lu-%lu`，`0x101936bc8` 指向 `Range`。这是静态逻辑恢复，未进行真实请求重放，也未关联具体 UI 入口。

### 保护与分析难点

部分类名和业务选择器已无语义化。主入口 `0x10103bee0` 及多个回调含大量状态常量运算、指针表和间接认证分支，具有控制流混淆迹象，尚未归因到某个保护器。自定义段有 `__axrelid`、`__axseal`、`__axresid`，具体用途未知。

`cryptid=0` 不代表全部字符串和逻辑已还原。本轮未发现需要先做 FairPlay 解密的标记，但自定义字符串恢复和控制流还原仍可能必要。

## 网络、隐私与存储

详细偏移、API 与限制见 [network-findings.md](network-findings.md)。

- 明文出现两个 AppleDB API 和 Apple 下载相关域名，邻近 `libgrabkernel2`、`BuildManifest.plist`、`kernelcache` 日志，支持含固件/内核下载代码的判断。这不是完整业务后端清单。
- 两个类自身实现 session 级 TLS challenge 回调：`0x100922004`、`0x100af649c`。后者范围内有 `host/serverTrust/credentialForTrust:/authenticationMethod/protectionSpace` 选择器引用；最终信任决策和 completion handler 参数尚未还原，不能认定绕过 TLS 校验。
- 存在代理查询与配置、Keychain 增删改查、NSUserDefaults、文件读写及密码学 API。真实账户字段、密钥用途、落盘数据、上传内容还未恢复。
- `ptrace/sysctl/dlopen/dlsym` 可作分析入口，导入存在本身不能证明反调试或恶意行为。

当前不能判断“安全”或“有毒”，也没有证据认定证书、密码或其他数据被上传。

## 签名、权限与安装

详细复核见 [signing-findings.md](signing-findings.md)。

- CodeDirectory 为 ad-hoc（`flags=0x2`），无 Team ID；CMS wrapper 只有 8 字节，无证书签名 payload。
- 8,330 个代码页、3 个特殊槽、覆盖 5 个资源文件的 9 条哈希记录全部匹配。这证明内部哈希自洽，不证明发布者身份、安全性或未被重打包。
- 无 `embedded.mobileprovision`、XML/DER entitlements 槽。后台模式声明不等于实际后台运行。
- 安装工具、系统信任路径、实际权限未验证；不能据此断言 TrollStore、越狱或特定安装方式。
- `SecKeyCreateSignature` 不等于实现 IPA 重签。证书导入、生成 CodeDirectory/CMS、输出包及安装请求的业务调用链仍未建立。

## 接下来具体怎么做

1. 从 `LC_MAIN`、8 个初始化函数、两套 AppDelegate 和 SceneDelegate 入手，确认启动条件和委托选择。先闭合一个字符串解码器或间接分派器，再扩展到 UI 文案和服务端配置。
2. 从两个 TLS 回调和请求构造点追踪 URL、method、headers、body 的来源，确认系统信任评估、证书/公钥绑定和失败路径。
3. 追踪 `SecItem*` 的字典参数，恢复 service/account、保护级别和数据用途；关联偏好设置、文件写入与 UI 操作。
4. 若界面确有证书/IPA 导入入口，跟踪到输出文件及安装请求；逐项比较输入输出的 Mach-O、entitlements、CodeDirectory、CMS 和资源清单。
5. 真机阶段记录型号、iOS、安装方式和初始状态。分别观察首次启动、HUD、下载、导入及退出；每次只改变一个输入，用合成标记关联请求、文件变化和系统日志，并从重置基线复测。抓不到代理流量不能等同于不联网。

| 方向 | 当前状态 | 还需要什么 |
|---|---|---|
| 身份、架构、包配置 | 已回答 | 真机兼容性 |
| 内部签名完整性 | 已验证 | 发布者身份、系统信任结果 |
| 功能组成 | 部分回答 | 全部业务逻辑、UI 与入口关联 |
| ZIP 提取链 | 静态已恢复 | 实际触发与干净基线重放 |
| 联网、TLS、隐私 | 部分回答 | 信任分支、请求字段、运行流量与存储 |
| IPA 自签、安装机制 | 未解决 | 完整业务调用链、输入输出、安装日志 |
| 自定义保护与系统能力 | 部分回答 | 解码算法、可达性、真实权限和效果 |

## 复现与证据

原始 IPA 未修改。固定解压副本：`extracted/Payload/Tips.app/`。

当前 REA 的 Windows Ghidra 路由报告仅支持 PE 且 Ghidra 未配置；Hopper 不支持 Windows，IDA 未配置。本轮使用 Python 字节解析和本目录局部安装的 Capstone 5.0.9，没有获得完整反编译伪代码。继续原生反编译需要支持 ARM64e Mach-O 的分析环境，运行结论需要 iOS 设备。

```powershell
Set-Location 'D:\tools\rea\analysis\ax-1.5.0-58d89bd9'
python .\triage.py
python .\network_static.py | Out-Null
python .\check-signing.py | Out-Null
python .\trace-selected.py | Out-Null
```

- `static-triage.json` / `Info-readable.json`：结构与配置。
- `imports.json` / `objc-map.json`：导入及类方法实现地址。
- `selected-calls.json` / `selected-disassembly.txt`：所选函数范围内直接调用与选择器引用，不证明全部分支可达，也不完整恢复间接调用。
- `stub-map.json` / `decoded-import-fixups.json`：stub 与导入绑定映射。
- `signing-evidence.json` / `network-evidence.json`：结构化证据。
- `manifest.json`：原始包和解压文件哈希。
- `rea-evidence.json`：REA inventory 与提取原始结果。主要 inventory Evidence：`ev_338a54d89e375917da9db536ad8089759107885de20a52b12c2c2f586a704074`。本地脚本结果是独立字节解析证据，不冒充 REA 反编译结果。

解析布局参考 Apple 官方定义：[dyld fixup-chains.h](https://github.com/apple-oss-distributions/dyld/blob/main/include/mach-o/fixup-chains.h)、[Objective-C runtime metadata](https://github.com/apple-oss-distributions/objc4/blob/main/runtime/objc-runtime-new.h)。自定义解析器只覆盖本样本遇到的指针格式 12 和当前方法表布局，类映射不含 category/protocol 的完整恢复。
