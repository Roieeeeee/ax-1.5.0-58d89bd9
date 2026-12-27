# AX Pro：界面与业务语义还原（静态）

检查对象与 SHA-256 见上一阶段报告。以下来自 Mach-O 自身方法元数据、静态指令、已验证隐藏字符串；未执行完整应用。

## 已恢复的用户流程

第一屏是带卡密授权的启动控制台：显示 AX Pro、版本、设备/系统支持状态、卡密输入框、激活按钮、当前状态/到期信息和进度。用户完成卡密激活后才进入服务启动路径；公告和强制/可选更新是独立弹窗流程。菜单/绘制组件与前台启动控制台分开，具有可拖动的浮动按钮、分栏、选项开关、数值滑杆和后台绘制路径。

这些是静态恢复的流程框架。没有把界面文案当作运行成功证明。

## 关键方法对应关系

| 原类/方法 | 可恢复的职责 | 证据与限制 |
|---|---|---|
| `BYG6trFgTr5X::Wu5ojXWpGE` | 构造主界面和按钮 | 包含 AX Pro、卡密激活及 checkmark.seal.fill 的解密记录；引用 UIStackView、UILabel、addTarget:action:forControlEvents:、LkVUo5TdVd:、VgWeakqNBZ:。启动应用文案也在已解密记录集中，164条完整输入子集中未恢复对应调用。 |
| `BYG6trFgTr5X::KOijh8hGA` | 构造卡密输入框 | 完整调用参数映射得到“请输入卡密”；方法创建 UITextField，关闭自动更正/大小写并配置占位、颜色、左侧视图。 |
| `BYG6trFgTr5X::aJ3wS7dK5c` | 设备与系统支持卡片 | 完整参数映射得到“设备与系统支持”“正在检查当前环境…”；构造 UILabel、堆栈及布局约束。 |
| `BYG6trFgTr5X::uM5bL8zQ1h` | 显示支持/待测试/不支持三类环境结果 | 该方法匹配“✓ 当前环境支持”“✕ 当前环境不受支持”“! 当前环境待测试”，以及“验证与启动功能已停用”文案；同时引用 UIDevice.systemVersion 和 setText:/setTextColor:。 |
| `BYG6trFgTr5X::pC9jR4xT7k` | 设备/系统匹配判断入口 | 比较 systemVersion、hasPrefix:、rangeOfString:options:、containsObject:；完整调用映射包含17.0与26.0。不能仅凭文案列出最终支持的全部系统范围。 |
| `BYG6trFgTr5X::qN92rVfL6x` | 进度组件 | 完整参数映射得到0%；创建UIProgressView并更新progress和进度文字。 |
| `BYG6trFgTr5X::LZtLGMPy5H:expiryLabel:` | 状态/到期信息行 | 完整参数映射得到“当前状态”，元数据参数名 expiryLabel；其余到期文本在解密记录集合存在，尚未追踪具体状态值来源。 |
| `BYG6trFgTr5X::LkVUo5TdVd:` | 输入框事件与按钮可用性 | 读取卡密输入 text、修剪空白、检查 length，引用 s2UwWYlg7c: 与 setEnabled:。 |
| `BYG6trFgTr5X::Jxe33jUAqz:` | 公告弹窗 | 解密调用映射得到announcement、“公告”“知道了”；构造UIAlertController/UIAlertAction。 |
| `BYG6trFgTr5X::t3LeCi162e:downloadURL:message:force:` | 更新策略配置处理 | 完整参数映射包含download_url/downloadUrl、min_version、update_message和1.5.0；关联更新弹窗方法。 |
| `BYG6trFgTr5X::nxL47otG1i:downloadURL:force:` | 更新弹窗及链接打开 | 调用文案“立即更新”；引用URLWithString:与UIApplication.openURL:options:completionHandler:。 |
| `BYG6trFgTr5X::KLDlfqpygR:` | 启动授权证明验证入口 | 引用SecKeyCreateWithData/SecKeyVerifySignature/CCHmac；解密参数包含KVLAUNCH-V1、scope=ax.launch、challenge、proof、device/build绑定、history、ticket、RSA公钥等。最终接受条件未完整还原。 |
| `BYG6trFgTr5X::VgWeakqNBZ:` | 带授权/启动记录检查的服务启动入口 | 完整调用参数映射得到“请先完成卡密激活”“正在启动服务，请耐心等待！”、bootSession、uuid:、boot-time:等。其他已解密文案涉及内核记录与SpringBoard，但启动全链尚需继续追踪。 |
| `mjfuey2a::initWithFrame:` | 初始化浮动菜单 | 依次引用方向监听、vk8p2xw5nj（读取已保存状态）、rq5t7jn3bw（构造菜单）和wv9m3x7k5h（浮动按钮）。 |
| `mjfuey2a::xp7n3bq5km:frame:title:subTitle:key:tagIndex:` | 创建带标题、副标题和状态键的选项卡 | UILabel/UITapGestureRecognizer、setTag:与km8t3xq4nb:；第二层字节保护已恢复：包含小地图绘制/血量/回城/野怪/兵线、召唤师技能、大地图射线/方框/头像等。 |
| `mjfuey2a::nt2q8xv4jb: / vb4x7nq2mt:` | 点击选项后读取/切换状态 | 读取tag、isHidden、viewWithTag:，再调用nq3x8bm4vt:forKey:和wb9k3xq5nj:state:。 |
| `mjfuey2a::km3n9xb4qt: / bq7v2xn5tm:` | 点击/拖动数值滑杆 | 读取locationInView:、bounds、floatValue、手势state；调用jx5q7mv3nb:ratio:与xt4b8jq3nk:index:trackContainer:。 |
| `mjfuey2a::nq3x8bm4vt:forKey: / pq4t8m2x6w:forKey:` | 保存布尔/数值选项 | 方法类型分别是BOOL与double参数，构造NSNumber并写NSMutableDictionary。数值路径还调用RToyX5uyz1:forKey:应用设置。 |
| `gdr2sae1a::drawInMTKView: / bnd4sfh5` | 持续帧绘制入口 | drawInMTKView:调用bnd4sfh5、endFrame、trimTextureCachesAfterFrame；bnd4sfh5创建Metal commandBuffer/encoder，或调用Core Animation renderer beginFrame/endFrame。 |
| `gdr2sae1a::bg6dw1sf:` | 每帧业务绘制主体 | 调用英雄/技能纹理接口，读取设置字典、屏幕坐标与时间；并没有仅凭heroID将特定游戏或作弊功能判为确定。 |
| `gdr2sae1a::nhd32dgreq:heroID:nhs3shtre:` | 纹理查询与缓存 | 查字典、使用heroID生成NSNumber键、调用atg3rh21d:把UIImage转换为Metal texture、更新heroTextureUsage/skillTextureUsage。 |

## 第二层菜单已恢复：具体用途与边界

通过封闭的 ARM64 字节/半字变换块，已恢复主菜单和设置文案。只对不含调用、分支或系统调用的片段进行隔离模拟；所需寄存器必须能从同一方法的准备基本块恢复为唯一常量集合。每条结果保留原始字节、变换后字节、片段范围和初始寄存器；完整应用没有运行。

| 页面/功能 | 恢复文案或键 | 决定性地址与所属方法 |
|---|---|---|
| 菜单页签 | 绘制功能 / 进阶功能 / 设置功能 | `0x102047a8a` / `0x102047a9e` / `0x102047ab2`，`mx4h9vk2tp`，变换块 `0x101651c70` |
| 小地图 | 小地图绘制、血量、回城、野怪、兵线 | 首条 `0x102047cbc`，`bw8n2jq4xp`，变换块 `0x101660788` |
| 大地图/技能 | 召唤师技能、大地图射线、方框、头像 | `0x102047d44`、`0x102047d5c`、`0x102047d74`、`0x102047d8c`，同上 |
| 自动斩杀 | 斩杀敌人；精准自动计算血量并给敌人最终一击 | `0x102047faa` / `0x102047ff0`，`km5t3vx7nq`，变换块 `0x10166e200`；配置键 `auto.kill` |
| 视野辅助 | 自身视野暴露点(兵线)/(敌人)、小地图敌人视野 | `0x1020480d0` / `0x102048130` / `0x1020481e4`，同上；配置键 `shiye.soldier`、`shiye.hero`、`minimap.enemyvision` |
| 视野说明 | 头像亮表示暴露视野，头像暗表示处于视野盲区 | `0x1020482b0`，同上 |
| 点击位置 | 点击屏幕选择斩杀位置，确认后保存当前坐标 | `0x1020495b0`，`bm5v2nq7xj`，变换块 `0x1016d60c4` |
| 显示布局 | 技能大小/位置X/位置Y、地图大小/位置 | 首条 `0x102048a1a`，`pn2t8bq4xm`；键 `skill.size`、`skill.x`、`skill.y`、`mapsize`、`mapx` |
| 退出浮窗 | 退出 HUD | `0x102047a4e`，`mt9q2xv6nb`，变换块 `0x10164a1e8` |

菜单配置的布尔键有 `auto.kill`、`shiye.soldier`、`shiye.hero`、`minimap.enemyvision`、`draw`、`hp`、`back`、`monster`、`soldier`、`skill`、`line`、`box`、`bigmapimage`。`wb9k3xq5nj:state:` 中的字符串比较与这些键对应；`vk8p2xw5nj` 也恢复出同一键组，提供初始化/选项切换的一致性证据。

坐标设置方法 `qt6b2xn7mj:` 恢复出 `click_coord_x`、`click_coord_y`、`click_coord_space` 与值 `fixed`；绘制主体 `gdr2sae1a::bg6dw1sf:` 亦包含同组键。这支持“界面配置的点击位置会供业务绘制/自动功能读取”的数据连接线索；完整触发条件和实际触控效果尚未运行验证。

从明确的中文文案及相连的配置方法可以判断，软件包含 MOBA 类游戏的信息叠加、视野提示和自动斩杀辅助设计。这里不是只凭 `heroID` 命名猜测。具体目标游戏、包名和版本仍未确认；不能仅因“召唤师技能/回城/野怪/兵线”等词汇便写死某个游戏。所有功能是否在某个设备/游戏版本上生效，仍需对应进程读取链和真机运行证据。

自动批量结果：`ui-inline-recovered.json` 成功32个封闭变换块、233个可读文本片段（157种不同文本），9个候选块尚未解决；另有手工检查的标题变换 `menu-title-decoded.json`，恢复 `AX PRO  ·  CONTROL PANEL`。`decode-ui-inline.py`、`decode-menu-title.py`、`decode-menu-keys.py` 可复现。NSConstantString数据主要位于 `__DATA,__data`，而非标准 `__cfstring` 段。

## 解密文案与调用点映射

`ui-recovered-strings.json` 将164个完整常量参数调用，按输入地址和长度匹配到主分析的解密记录。164/164精确匹配，HMAC与填充验证均通过。其余140次调用的参数未通过本脚本的保守直线常量传播恢复；没有当作不存在。

已恢复的字符串记录格式为：版本2，key=record[1:33] XOR record[33:65]，MAC key=HMAC-SHA256(key,ASCII M)，AES-256-CBC/PKCS#7；每条记录独立含密钥材料。恢复到的公钥、状态字段、URL和文案都是样本数据，不是外部行为证据。

文件索引：`ui-method-index.json`（287个类方法及直接调用/选择器线索）、`ui-calls-and-selectors.txt`、`ui-string-helper-inputs.json`、`ui-recovered-strings.json`、`cfstrings.json`。

## 近似结构伪代码（分析重建）

```text
MainController.viewDidLoad:
    buildBackground()
    buildCardActivationControls()
    showDeviceAndOSCompatibility()
    subscribeToVerificationAndAnnouncementEvents()

activationInputChanged:
    updateEnablement(trim(input.text))

startServiceButton:
    requireSavedActivation()
    verifyLaunchProofAndDeviceBuildBindings()
    checkKernelInstallAndBootSessionRecord()
    showStartingServiceStatus()
    ...  // 服务、系统连接与HUD最终初始化仍需追踪

FloatingMenu.init:
    restoreSettings()
    buildTabsOptionsAndSliders()
    buildDraggableFloatingButton()
    registerOrientationAndBackgroundEvents()

optionTapped:
    key = resolveKeyFromTag()
    value = !readBoolSetting(key)
    saveBoolSetting(value,key)
    applyBoolSetting(key,value)

sliderDragged:
    ratio = clamp(touchX/trackWidth)
    value = mapRatioToSettingRange(ratio)
    saveNumericSetting(value,key)
    applyNumericSetting(value,key)

DrawingView.drawFrame:
    beginMetalOrCoreAnimationFrame()
    drawBusinessObjectsAndCachedHeroSkillTextures()
    endFrame()
    trimTextureCaches()
```

伪代码只表达已见静态结构；函数顺序、分支细节、状态验证和具体选项效果不代表原始源码或运行复现。
补充绘制后端证据：绘制初始化的纯转换块恢复 `1.92.5 WIP` 与 `Rajdhani Bold.otf`；直接渲染辅助函数中恢复 `ImGui_ImplMetal_Init`、`imgui_impl_metal.mm`、`imgui_impl_metal`，支持该浮窗使用 Dear ImGui Metal 后端。辅助函数结果在 `render-helper-inline-recovered.json`。游戏标识检索范围及实际统计见 `ui-coverage.json`。
