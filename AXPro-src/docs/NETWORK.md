# 网络与授权（重建）

## 基础地址

隐藏配置恢复为 `https://64.90.7.101/api/v1`（阶段 2）。分析期间未连接。

## 已恢复的请求构造

| 路径 | body 字段 | header |
|---|---|---|
| `app/device/report` | `device_fingerprint` `device_name` `device_model` `os_version` | — |
| `app/activate` | `card_code` `feature_code` | — |
| `app/token/refresh` | `refresh_token` `operation_id` | `X-Device-ID` |

这些是在请求分派前截获的构造逻辑（原生包装函数 + 合成输入 + 本地 API 模拟），
不是抓到的真实流量。另有注册/登录、解绑、公告、启动授权、客户端挑战、安全报告相关路径。

## TLS 委托

- `Wg6nTp4rLs9cVm` 0x100922004 与 `Hq6nVt9mLs3rPc` 0x100af649c 各自实现
  `URLSession:didReceiveChallenge:completionHandler:`。
- 后者的方法体内引用 `host`、`serverTrust`、`credentialForTrust:`、`authenticationMethod`、
  `protectionSpace`，最终信任决策与 completion 参数未完全还原。
- 不能据此认定绕过 TLS 校验；也不能认定证书/口令被上传。

## 本地状态

`NSUserDefaults`、Keychain（`SecItem*`）、文件读写、代理配置、密码学 API 均存在；
`KRWPrimitive` 键保存 control/rw 端口的沙盒扩展 token 与 `KernelBase`/`KernelSlide`。
具体账户字段与落盘位置未完全还原。
