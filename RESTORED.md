> 最新进展：[第三阶段目标与功能链](stage3/README.md)。已恢复实际调用参数 `smoba + UnityFramework / tersafe`，结合Apple官方 `com.tencent.smoba` 元数据，目标高度指向《王者荣耀》。自动斩杀与视野开关已关联到实际代码读取；全局恢复338个对象字符串。完整条件与复现证据见第三阶段报告。

# AX Pro 1.5.0 功能还原结果

> 源码级交付：[AXPro-src 重建工程](AXPro-src/README.md) —— 28 个类的接口与方法签名、
> 566 个函数的逐指令 C 伪代码（42.1 万行）、6 个类的人工还原 Objective-C、566 份证据清单、
> 复现脚本与哈希清单。打包文件：`AXPro-1.5.0-source-restoration.zip`。

本轮已把“存在HUD/内存API”的初步线索，推进到具体菜单、请求字段与函数语义。结论：**该包的主体是带卡密授权的 MOBA 类游戏辅助工具，包含信息绘制、视野提示与自动斩杀辅助设计，并配有系统进程操作和内核辅助组件。**

当前目标高度指向《王者荣耀》：样本实际传入smoba、UnityFramework、tersafe，Apple官方元数据中该游戏Bundle ID为com.tencent.smoba。该归属仍是证据组合推断，没有真机记录证明功能成功。文件名里的“自签”不能代表其主要功能，程序内另有“请使用个人证书签名安装”的文案。

## 它具体做什么

| 模块 | 已恢复内容 | 证据层级 |
|---|---|---|
| 主界面 | 卡密输入/激活、设备与系统支持检查、状态与到期信息、公告、更新、启动进度 | 解密文案与方法调用点对应 |
| 小地图/大地图绘制 | 小地图绘制、血量、回城、野怪、兵线、召唤师技能；大地图射线、方框、头像 | 原地字节变换恢复出的中文菜单与配置键 |
| 进阶功能 | 斩杀敌人、人物视野、自身视野暴露点（兵线/敌人）、小地图敌人视野 | 菜单文案、状态键与设置路径；效果未实测 |
| 设置 | 斩杀坐标、技能图标大小/位置、地图大小/位置、退出HUD | 菜单及坐标键，触控交互相关代码 |
| 绘制后端 | Metal、Core Animation、Dear ImGui Metal后端、英雄/技能纹理缓存 | 方法实现与恢复出的后端标识 |
| 授权与通信 | 激活、刷新凭据、设备上报、公告、启动授权/完整性报告相关接口 | 实际解码调用；部分请求构造已在隔离模拟中截获 |
| 系统能力组件 | SpringBoard/launchd目标、分页内存读写与缓存、远程调用、kernelcache解析和符号定位 | 初始化参数与真实函数数据流；权限和操作成功未知 |

决定性菜单证据（均为无ASLR静态地址）：

- `0x102047cbc`：小地图绘制；`0x102047d44`：召唤师技能。
- `0x102047faa`：斩杀敌人；`0x102047ff0`：精准自动计算血量并给敌人最终一击。
- `0x1020481e4`：小地图敌人视野；同组还有头像/视野暴露说明。
- 状态键包括 `draw/hp/back/monster/soldier/skill/line/box/bigmapimage/auto.kill/shiye.soldier/shiye.hero/minimap.enemyvision`。

菜单、设置读写、帧绘制及触控坐标配置相互印证，支持上述用途判断。第三阶段进一步恢复smoba和模块名作为实际调用参数，游戏归属证据见stage3/README.md。

## 还原后的流程框架

```text
普通启动 -> NormalAppDelegate / SceneDelegate -> 授权启动控制台
   -> 检查设备与系统条件
   -> 卡密激活/保存状态/设备绑定与凭据刷新
   -> 公告与版本策略
   -> 启动授权证明、device/build/history/ticket等校验
   -> 服务与系统交互初始化
   -> HUD菜单、绘制窗口、触控交互
   -> 根据设置进行每帧信息绘制与辅助操作
```

这是跨模块静态证据组合出的流程框架，完整启动顺序、HUD路径选择和所有失败分支尚未恢复。没有把该框架写成已经在真机跑通的流程。

单独仿真 `LC_MAIN=0x10103bee0`，使用包内Info.plist及显式Foundation模拟，在CoreTelephony动态加载失败（模拟返回0）的条件下，到达 `UIApplicationMain(argc,argv,nil,NormalAppDelegate)`。UIKit调用在执行前被截获。主入口会读取Scene配置；另有HUD AppDelegate实现，但HUD选择条件和进程启动链尚未全部恢复。

## 通信和数据

隐藏的基础地址恢复为 `https://64.90.7.101/api/v1`。这是样本配置值，本轮没有连接它。

已通过原生请求包装函数、合成输入标记和本地API模拟，恢复并在请求分派前截获：

- `app/device/report`：`device_fingerprint`、`device_name`、`device_model`、`os_version` 四个body字段；completion透传。
- `app/activate`：`card_code`、`feature_code`。
- `app/token/refresh`：body含 `refresh_token`、`operation_id`，header含 `X-Device-ID`。

另发现注册/登录、解绑、公告、启动授权、客户端挑战及安全报告相关路径；详细范围见认证还原说明。上述字段是已恢复的请求构造逻辑，不能当作真实上传记录。主机名来源、服务器实现、真实返回值、完整TLS最终决策和运行中数据去向没有恢复。

## 两层字符串保护已实际破解

1. **记录格式2**：还原416条记录，全部通过HMAC和PKCS#7验证。每条记录的AES密钥由记录内两个32字节区域XOR得到；MAC密钥为 `HMAC-SHA256(key,"M")`；密文使用AES-256-CBC。密钥材料随记录存放，属于可逆的常量隐藏。
2. **原地字节/半字变换**：对UI恢复32个封闭直线块，渲染辅助函数另12块。只执行已确定输入的字节变换，不执行这些片段中的系统调用。按NSConstantString实际指针、编码和长度导出151条恢复常量；进一步全局扫描已扩展为338条对象字符串，避免将偶然可读字节当成文案。

独立验证：正常记录在原生解码函数隔离模拟中得到 `VerifyStateDidChangeNotification`、`AX Pro`；只改一个密文字节后，原生核心返回nil，且没有进入AES调用。该结果与离线格式解码相互印证，见 `stage2/decode-validation.json`。

模拟器按Mach-O段VM地址装载并将BSS置零；PAC认证被忽略，Foundation、CommonCrypto等边界使用本地模拟。它用于还原局部语义，不等于iOS实际运行。部分initializer探索因未支持的API模拟而停止，`startup-emulation.json`保留这些错误，不作为全流程成功证明。

## 已交付的“还原”是什么

- [可读行为伪代码](reconstruction/AXPro.behavior.pseudo.mm)：界面、启动、请求包装、菜单和绘制框架。
- [恢复后的字符串](reconstruction/recovered-strings.json)：416条验证通过的记录与338条全局对象字符串（包含之前151条）。
- [可运行的离线解码器](reconstruction/decode_record_v2.py)：从原始Mach-O按偏移和长度解码一条记录。
- [建议函数语义名](reconstruction/suggested-function-names.csv)：25个地址及人工语义名，供反汇编工具标注；不是恢复到的原始符号名。
- [界面与菜单还原](stage2/ui-reconstruction.md)、[系统模块还原](stage2/system-reconstruction.md)、[认证请求还原](stage2/auth-reconstruction.md)。

伪代码是分析重建稿，不是原始工程，也不是可编译安装的克隆应用。原始变量名、完整算法和业务代码、服务器代码、所有混淆分支均没有完整恢复。系统模块的局部伪代码在 `stage2/recovered-system.pseudo.c`。

示例（依赖PyCryptodome，当前环境已具备）：

```powershell
Set-Location 'D:\tools\rea\analysis\ax-1.5.0-58d89bd9'
python .\reconstruction\decode_record_v2.py .\extracted\Payload\Tips.app\Tips --offset 0x18e6fc5 --length 0x81
# text = AX Pro
```

## 仍需补的证据

- 游戏归属已高度指向王者荣耀；目标二进制版本、实体字段来源及全部绘制/辅助读写链仍需验证。
- 全部启动条件、后台/进程派生及HUD初始化链。
- 真机上的权限获得、内存访问、触控派发、绘制和自动辅助效果。
- 完整TLS接受条件、真实网络请求/响应和持久化状态变化。

原始IPA与解压主程序没有修改。本轮产物均为独立派生文件；没有绕过卡密、替换授权结果或连接其后台。

## 自动斩杀已闭合的实际实现

`auto.kill`开关写入的同一全局标志被每帧业务读取，后续对72字节候选记录执行血量估值与距离检查，满足条件后原子设置忙碌标志，读取用户保存的斩杀点击坐标，异步调用触控入口并约1秒后复位。代码估值为`(M-H)*0.15 >= H`；H/M符合当前与最大血量用途，但取数来源与单位仍需验证。详见[自动操作功能链](stage3/auto-action-reconstruction.md)。
