# AX Pro 1.5.0：联网、存储与隐私静态检查

检查对象：IPA 内 `Payload/Tips.app/Tips`，SHA-256 `60160c70cd62e52ebcbd04f5c17c0eec2b75405a58c21ce120a1c88e4a85f4af`。全部为离线字节解析，没有执行样本，也没有请求样本端点。下述偏移均为主程序文件偏移，不是运行地址。

## 已观察到的事实

- `LC_SYMTAB` 存在但 `nsyms=0`、字符串表大小为 0；实际导入来自 `LC_DYLD_CHAINED_FIXUPS`，`imports_format=2`、`symbols_format=0`，共有 622 项。不能用空符号表推断程序没有外部 API。
- 可读 `__cstring` 中有 `https://api.appledb.dev/ios/%@;%@.json`（`0x191ebb6`）与 `https://api.appledb.dev/ios/main.json.xz`（`0x191ec51`）。同一邻近区域还存在 `adcdownload.apple.com`（`0x191eafd`）、`download.developer.apple.com`（`0x191eb13`）、`developer.apple.com`（`0x191eb30`），以及 `libgrabkernel2: Found firmware URL`、`Downloading BuildManifest.plist`、`kernelcache` 等日志字符串。这支持“含有固件/内核下载相关代码或静态链接库”的判断；不证明任何 URL 在运行中被访问。
- 导入 `NSURLSession`、`NSMutableURLRequest`、`NSHTTPURLResponse` 类；方法名区有 `dataTaskWithRequest:completionHandler:`（`0x1925496`）、`dataTaskWithURL:completionHandler:`（`0x19254bd`）、`setHTTPBody:`（`0x1927c6d`）、`setValue:forHTTPHeaderField:`（`0x192878d`）。这提供了请求创建、请求体和请求头追踪入口。
- TLS/认证相关：导入 `_SecTrustEvaluateWithError`（名称 `0x207e265`）、`_SecTrustCopyCertificateChain`（`0x207e247`）；方法名包含 `credentialForTrust:`（`0x1925411`）、`serverTrust`（`0x19274cd`）以及两种 `URLSession:...didReceiveChallenge:completionHandler:`。仅方法名存在无法区分自身实现与协议要求，也无法断言忽略证书校验。
- 代理相关：导入 `_CFNetworkCopySystemProxySettings`（`0x207d97f`）、`_kCFNetworkProxiesHTTPEnable`、`_kCFNetworkProxiesProxyAutoConfigEnable`；方法名有 `isProxy`（`0x19218f9`）、`isProxyConnection`（`0x192645c`）、`setConnectionProxyDictionary:`（`0x19278ec`）。是否检测抓包或主动清空代理配置，需要对应方法实现和参数证据。
- 存储相关：导入 `_SecItemAdd`（`0x207e0d9`）、`_SecItemCopyMatching`（`0x207e0e5`）、`_SecItemDelete`（`0x207e0fa`）、`_SecItemUpdate`（`0x207e109`），并导入 `kSecAttrAccount`、`kSecAttrService`、`kSecClassGenericPassword`、多种访问保护和 Secure Enclave 相关常量。另有 `standardUserDefaults`（`0x1928a05`）及文件读写方法名。可以据此追踪 Keychain、偏好配置与落盘路径；尚未恢复具体 service/account/key/value 或写入数据。
- 密码学相关：导入 `_CCCrypt`、SHA-256、`SecKeyCreateEncryptedData`、`SecKeyCreateDecryptedData`、`SecKeyCreateSignature`、`SecKeyVerifySignature`、`SecRandomCopyBytes`；存在 ECDSA/SHA-256、RSA OAEP/SHA-256、RSA PSS/SHA-256 算法常量。算法、密钥和用途仍需调用点参数确认。
- 导入 `_ptrace`（`0x207ff4d`）、`_sysctl`（`0x207f33d`）、`_sysctlbyname`（`0x207f345`）、`_dlopen`、`_dlsym`。这些是运行环境检测/动态解析的分析入口；其存在不足以证明反调试或恶意行为。
- 已解析 `Info.plist` 没有 `NSAppTransportSecurity` 自定义覆盖项；这只是打包配置事实，不能替代对具体网络 API 与 TLS 分支的分析。

## 覆盖与未知

父分析的 `objc-map.json` 对 28 个类的元数据解析进一步确认：`Wg6nTp4rLs9cVm` 自身实现了 session 级 TLS challenge 回调（静态地址 `0x100922004`）与重定向回调（`0x10099608c`）；`Hq6nVt9mLs3rPc` 也实现相同两类回调（`0x100af649c`、`0x100af9898`）。上述 task 级 challenge 选择器没有出现在这 28 个类的自身方法列表中；此范围不包括 category。`tls-entry-disassembly.txt` 保存了两个 session challenge 实现各前 320 字节的 ARM64 反汇编。入口可读，但大量数据指针和状态初始化尚未还原到 TLS 决策，不能据此断言证书校验的最终行为。

此检查枚举了导入表、`__cstring`、`__objc_methname`、`__objc_classname` 中共 2124 个可解码的 UTF-8 NUL 结尾条目；另外对整文件搜索连续至少 6 个 ASCII 字符的 UTF-16LE/BE 文本，未发现匹配。选定三段内没有非 ASCII UTF-8 字符串。这不是完整 Unicode 扫描，也不覆盖加密/压缩/动态拼装字符串和运行中下载配置。

当前证据不能回答：完整服务端清单、真实请求字段、令牌/口令是否上传、Keychain 中存储什么、是否绕过证书校验、是否存在抓包检测、后台实际行为。不能由当前有限的明文 URL 判断“只有这些联网目标”，也不能给出“安全/有毒”的定论。

## 下一步如何验证

1. 对上述 URL 和选择器做交叉引用，定位请求构造函数；记录 URL、HTTP method、headers、body 的来源。
2. 对 TLS challenge 的自身实现逐条查看分支与 completion handler 参数，确认系统信任评估、证书/公钥绑定及失败路径。
3. 对 Keychain API 追踪字典构造，恢复 service/account、保护级别、同步设置和读写数据用途；对 NSUserDefaults 与文件写入恢复真实键和路径。
4. 在可复位的 iOS 测试设备上分别记录首次启动、导入证书、签名、安装等操作；每次只改变一个输入，关联请求、文件变化与系统日志。使用测试证书/测试账号和可识别的合成输入能更清楚地证明数据去向。

## 可复现材料

- `network_static.py`：离线字符串、导入与线索提取脚本。
- `network-evidence.json`：筛选后的端点、方法名、API 导入及偏移。
- `imports.json`：全部 622 条 chained imports。
- `macho_imports.py`：无副作用可复用模块，接口 `read_chained_imports(data: bytes)`；返回 fixups header、依赖库和导入条目，不解码 chained pointers。
- `tls-entry-disassembly.txt`：两个自实现 TLS challenge 回调的有限静态入口反汇编；完整回调控制流尚未解析。
