# 认证与请求构造还原

本报告基于指定Tips字节、416条HMAC验证字符串、反汇编和隔离模拟。没有连接样本后台。包装函数输入全部使用SYNTHETIC_ARG标记；请求分派器0x100a38a58在执行前被拦截。

## 已恢复到实际构造逻辑的接口

| 原生函数 | 路径 | body中已恢复字段 |
|---|---|---|
| 0x1008fc0a0 | app/register | app_id、username、password、device_fingerprint、feature_code、device_name、device_model、os_version、invite_code |
| 0x100903844 | app/login | app_id、username、password、device_fingerprint、feature_code、device_name、device_model、os_version |
| 0x100906d3c | app/activate | card_code=arg0、feature_code=arg1 |
| 0x1009083f0 | app/recharge | card_code=arg0、device_fingerprint=arg1 |
| 0x10090a3cc | app/token/refresh | refresh_token=arg0、operation_id=arg1 |
| 0x10090cf90 | app/device/unbind | device_fingerprint=arg0 |
| 0x10090e56c | app/device/report | device_fingerprint=arg0、device_name=arg1、device_model=arg2、os_version=arg3 |
| 0x100910ed0 | app/launch/authorize | card_code=arg0、challenge=arg2、build=arg3、version=arg4、resource_id、matrix_protocol=1 |

8个包装函数在这些模拟输入下正常返回。此处“正常返回”只指隔离模拟，不指业务验证成功。注册/登录中的app_id来自未初始化模拟全局，观察值0不代表真实APP ID；注册额外栈参数未提供，completion签名未据此恢复。

刷新接口直接构造header X-Device-ID=arg2；启动授权直接构造header X-Device-ID=arg1、X-Token=arg5。其他接口调用的认证header助手0x100900dec被占位模拟替代，不能将MOCK字段当成真实header。

设备上报链：0x10090e56c -> NSDictionary构造调用0x10090edc0 -> 请求分派调用0x10090f0c8 -> 被拦截的0x100a38a58。四个合成参数分别流入上述四字段，completion为arg4。这比纯字符串出现更强，但没有真实上传记录。

## 后台与协议线索

- 包内恢复基础地址 https://64.90.7.101/api/v1；本次未请求。
- 明文路径另有app/client/challenge、app/announcement、app/security/report、app/launch/matrix等。当前不把所有路径都当成已闭合请求。
- 0x100b6294c范围内的真实解码调用关联KVREQ-V3规范字符串；字符串集还包含KVRESP-V1、KVLAUNCH-V1、设备签名/公钥、nonce/timestamp/body SHA256、encrypted_key/ciphertext等字段。
- 对签名请求构造函数的探索停在尚未支持的NSString stringWithCapacity:模拟，不是完整协议还原或签名计算成功。auth-signed-request-probe.json保留该错误。
- UI启动证明检查入口0x1010f5d1c引用SecKeyVerifySignature、CCHmac和launch/device/build/history相关字段，全部最终接受条件未恢复。

## 证据与限制

- auth-evidence.json：8个请求包装的精简结构化结果。
- auth-wrapper-probes.json / auth-device-report-probe.json：完整合成输入、API模拟和拦截事件。
- auth-decoder-probes.json：关键包装中的解码助手独立验证。
- auth-record-call-candidates.json：1184条局部常量传播候选；只作为定位线索，不等于每条真实可达或函数参数语义已验证。
- emulate-device-report.py：请求包装本地模拟类。部分批量探针由当时的短脚本调用该类，完整结果已保留。

仍未知：真实请求是否发出、谁调用这些包装及何时调用、最终URL拼接与请求签名/加密全链、TLS信任接受条件、真实返回内容与服务器端实现。不能从本轮数据认定秘密被窃取、卡密被绕过或授权成功。
