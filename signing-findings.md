# 签名、权限、安装机制静态检查

目标：`AX自签v1.5.0.ipa`。原始 IPA SHA-256：`58d89bd928eb8a6f8883d9f90e117960558b7ff92450c3bd182685e73c043437`。主程序 SHA-256：`60160c70cd62e52ebcbd04f5c17c0eec2b75405a58c21ce120a1c88e4a85f4af`。

本报告是离线字节检查，没有安装、启动或联网；原始样本保持原样。下述偏移都是主程序 `Payload/Tips.app/Tips` 的文件偏移。

## 已验证的签名内部一致性

- `LC_CODE_SIGNATURE` 数据区位于 `0x2089890`，长度 284816；SuperBlob 实际声明长度 266816，后续 18000 字节全部为零。
- CodeDirectory 位于 `0x20898b4`，版本 `0x20400`，flags=`0x2`（ad-hoc），identifier=`com.apple.tipss`，teamOffset=0。
- 使用 SHA-256、每页 4096 字节。`codeLimit=34117776`，恰好等于签名区起点。重算全部 8330 个代码页哈希，8330/8330 匹配。
- 重算特殊槽 1（Info.plist）、2（Requirements）、3（CodeResources），3/3 匹配。Requirements Blob 位于 `0x20caabc`，内容是 count=0 的空 requirement 集合。
- `_CodeSignature/CodeResources` 中 5 个 SHA-1 文件条目、4 个 SHA-256 文件条目全部匹配（共覆盖 5 个不同资源文件）。
- 签名 CMS wrapper 位于 `0x20caac8`，长度仅 8 字节，没有 CMS payload；不是带开发者证书链的 CMS 签名。

这证明包内这些哈希记录与当前字节自洽，不能证明发布者身份、安全性、来自 Apple，或在某台设备上可以安装。ad-hoc 哈希可以由修改者重新生成。

## 权限与安装状态

- 原始 ZIP 列表里没有 `embedded.mobileprovision`；代码签名 SuperBlob 没有 XML entitlements 或 DER entitlements 槽。
- Info.plist 声称最低系统 `16.5.1`、设备能力 `arm64e`，编译目标为 iPhoneOS。它们是静态声明，不能替代运行兼容性测试。
- `UIBackgroundModes` 声明 `background-processing`、`background-fetch`、`audio`；仅能说明配置声明，未观察后台执行。
- Bundle identifier `com.apple.tipss` 和可执行文件名 `Tips` 不能证明它是 Apple 系统应用。
- 缺少 provisioning/开发者 CMS，加之 ad-hoc 签名，样本本身没有提供通常用于身份认证的开发者签名凭据。实际安装依赖什么工具、信任路径、系统条件仍未验证；不能仅据此断言 TrollStore、越狱或其他特定安装机制。

## 值得继续追踪的静态线索

- `LC_DYLD_CHAINED_FIXUPS` 数据位于 `0x207c000`，imports_format=2，有 622 条导入。`LC_SYMTAB` 的 nsyms=0 不等于没有导入。
- Security.framework 导入 `_SecKeyCreateSignature`（名称字符串 `0x207e19c`）、`_SecKeyVerifySignature`（`0x207e1e5`）、`_SecCertificateCopyKey`（`0x207e0c2`）。它们可能用于一般密码学或认证，不能证明实现 IPA 重签。
- 导入 `_sandbox_extension_consume`（`0x207f27b`）、`_sandbox_extension_issue_mach`（`0x207ff55`）、`_ptrace`（`0x207ff4d`）、`mach_vm_allocate/deallocate/map`、`sysctl/sysctlbyname`、`dlopen/dlsym`。导入存在不证明调用，更不证明获得权限或存在可利用漏洞。
- 依赖 `/System/Library/PrivateFrameworks/BackBoardServices.framework/BackBoardServices`（命令中的路径字符串 `0x1240`）。
- 明文包含 `kernelSymbol.proc_apply_sandbox`（`0x191fd15`）、`xpf_find_proc_apply_sandbox`（`0x192061b`）、`AMFI:` 诊断字符串（`0x191ff1e`）、`com.apple.security.sandbox`（`0x192134d`）。这组字符串支持继续检查内核符号定位/沙箱相关代码的假设，尚未建立调用链或执行证据。
- 在现有 ASCII 明文扫描中没有找到 `mobileprovision`、`PKCS12`、`zsign`、`TrollStore`、`signIPA`/`signIpa`、`installIPA`/`installIpa`。搜索不覆盖运行时解密、拼接、压缩或动态下载的内容，不能据此判定功能不存在。

## 继续验证的最短路径

1. 从沙箱、AMFI 和私有 API 字符串找交叉引用，确定它们是应用代码、打包库还是不可达残留。
2. 从导入 stub/GOT 的交叉引用定位密钥签名、sandbox extension、ptrace 等调用点，追溯参数来源和返回值分支。
3. 从 UI 的证书导入/IPA 导入入口（如果存在）追踪到文件写入、CodeDirectory/CMS 生成和安装请求，才可以说明“自签”具体实现。
4. 在合适的 iOS 测试设备记录安装器、系统版本、安装日志和启动日志，再判断实际信任路径及运行时权限。当前没有真机证据，安装成功、权限获得和具体漏洞均未解决。

## 可复现证据

- `check-signing.py`：重算代码页、特殊槽及资源哈希，生成 `signing-evidence.json`。
- `check-signing-imports.py`：解码 chained imports，生成 `signing-imports.json`。
- `signing-evidence.json` 的 `symbol_count=0/import_count=0` 仅对应空 LC_SYMTAB；完整的动态导入应读取 `signing-imports.json` 的 622 条记录。
