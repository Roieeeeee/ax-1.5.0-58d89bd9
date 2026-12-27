# 字符串记录解码模块

`python/axpro_recovered/decoder.py` 是已恢复常量记录格式的离线语义实现。对应原生核心地址为 `0x100823498`、`0x1013B4C60`；它不保留原始变量名、控制流混淆、内存分配方式或 Objective-C 字符串创建逻辑，不是原始源码。

证据来自已有 `stage2/decrypted-strings.json` 的416条记录、`stage2/decode-validation.json` 中的原生解码局部模拟，以及 `reconstruction/recovered-strings.json`。这里只实现记录格式2；原地字节变换恢复的338条对象字符串属于另一种机制，没有被混作此解码器的输出。

## 记录布局与验证

| 范围 | 含义 |
|---|---|
| `[0]` | 版本，必须为2 |
| `[1:33]`、`[33:65]` | 两个32字节材料，逐字节 XOR 得到 AES 密钥 |
| `[65:81]` | 16字节 IV |
| `[81:-32]` | 非空、16字节对齐的 AES-256-CBC 密文 |
| `[-32:]` | HMAC-SHA256 校验值 |

MAC密钥为 `HMAC-SHA256(aes_key, b"M")`，被认证的数据为整条记录去掉最后32字节。模块先检查格式，再用常量时间比较校验 MAC，通过后才加载 AES 实现、解密并严格检查 PKCS#7 填充。返回值是原始明文字节，不假定一定是UTF-8。

AES 使用可选依赖 **PyCryptodome**（`Crypto.Cipher.AES`）。缺少依赖时模块仍可导入、检查格式和拒绝错误 MAC；合法记录的解密会明确报 `DecoderDependencyError`。没有自行替换为不完整的 AES 实现。

## 使用

下面路径均相对 `source-reconstruction/`：

```powershell
python .\python\axpro_recovered\decoder.py ..\extracted\Payload\Tips.app\Tips --offset 0x18e6fc5 --length 0x81
```

期望 `text` 为 `AX Pro`。若需要复用现有分析目录的 PyCryptodome，可将上级 `python-deps` 加入该进程的 Python 模块搜索路径；测试脚本已按此方式处理，不安装依赖。

`--offset` 是文件偏移，绝不能直接填真机虚拟地址。模块不会假设 `VA - image_base` 总等于文件偏移，也不读取活进程。越界范围、截断数据、错误版本、未对齐密文、错误 MAC 和错误填充均会被拒绝。

```powershell
python -m unittest discover -s .\tests -p test_decoder.py -v
```

测试读取现有分析目录中的样本及证据，不复制原始二进制进源码包。覆盖全部416条记录的记录哈希、明文与长度；对每条记录各改一个密文字节，416次均应被MAC校验拒绝。另外检查记录布局、文件范围和经过合法MAC认证但填充错误的合成记录。离开原分析工作区后，依赖原始样本的测试明确标记为跳过，不会假装完成验证。

边界：这验证常量数据变换，不证明整个应用可编译、授权协议已恢复、后台已联网或真机功能成功。扫描器曾使用的16384字节上限只是扫描边界，因此解码器没有把它伪装成原生格式上限。
