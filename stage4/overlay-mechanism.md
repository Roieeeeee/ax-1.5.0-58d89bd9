# 透视效果的实现机制

当前证据支持的总体路线是：游戏目标/模块定位 → 内存访问与帧数据整理 → 坐标换算 → 独立HUD叠加信息。它的视觉效果主要可由额外绘制英雄位置、头像、血量、线框及小地图标记产生；没有证据据此认定游戏本身的迷雾、材质或遮挡测试已被修改。

## 已有样本证据

1. 帧流程 bnd4sfh5 实际调用包含 smoba/UnityFramework/tersafe 参数的目标查找路径，详见stage3/game-target-proof.json。
2. 已还原分页内存读取/写入及映射缓存组件。但“某一敌人坐标的具体指针链 → 最终帧字段”仍未全部接通，不能把组件存在等同于所有目标都成功读取。
3. 绘制方法 bg6dw1sf: 的原始ObjC类型编码包含 `GameDataFrameView` 和 `GameDataFrame`，不是分析者根据功能任意命名。入口为0x10144a414，每帧由MTKView绘制路径调用。
4. 菜单开关实际控制业务分支，包括hp/line/box/bigmapimage、shiye.hero、shiye.soldier、minimap.enemyvision；开关不是只有UI文字。
5. 绘制后端有Metal/Dear ImGui和Core Animation路径。样本的实际ObjC选择器包括addCircleAt:radius:color:filled:thickness:、addText:position:fontSize:color:、addRect:color:rounding:flags:thickness:、addImage:frame:color:rounding:。
6. AppDelegate实现中存在独立菜单/绘制窗口、透明背景、window level、hosting controller及context ID操作；SpringBoard相关目标与窗口宿主路径有静态证据。真机窗口建立成功尚未观察。

## 本轮新还原：二维小地图坐标换算

无外部调用的原生辅助函数0x1014b3d68，在0x1014b4308..0x1014b434c执行：

```text
h = input_s1 / 2
sign = frame.float[0x50] > 0 ? +1 : -1
output_x = input_s0 + h + sign * input_s2 * h / 55.4000015259
output_y = h + sign * input_s3 * h / (-55.1500015259)
```

调用上下文和缩放/居中/翻转结构支持“小地图位置映射”的解释。input_s0表现为横向偏移，input_s1表现为尺寸，input_s2/s3表现为目标二维坐标；这些是恢复后的语义名，尚未完全追溯每个参数的源字段。frame+0x50的正负控制方向，不能直接把该字段定名为阵营。

函数还检查view指针、frame指针，以及view+8与frame+0x30的一致性；两者具体字段名未知。最初合成探针因这两个值不一致返回零，修正合成输入的一致性后，三个独立输入场景均与公式匹配。没有跳过这个检查或强行改分支。

在隔离模拟中设置横向偏移20、尺寸200：

- 坐标(0,0)输出(120,100)。
- 坐标(55.4,55.15)、正方向输出约(220,0)。
- 只将方向字段改为负，输出约(20,200)。

复现脚本prove-minimap-transform.py；结果minimap-coordinate-proof.json。每次执行364条原生指令，外部API调用为0，使用合成帧数据，没有运行游戏或采集真实玩家位置。

这验证了该辅助函数的二维映射运算，不能把它当成主画面三维相机投影。完整3D投影/世界坐标到主屏幕坐标链尚未恢复。

## 为什么能产生“透视”观感

如果游戏客户端中仍保存某个目标的位置、血量或视野状态，外部叠加层可以使用这些数据在相应屏幕位置画图标、文字、线框；即使游戏原画面当前不显示该单位，也可能显示额外标记。小地图位置一般只需二维比例换算；主画面的框线需把目标数据换算到屏幕位置。

这依赖客户端实际拥有的数据。服务器未同步的信息不能仅靠画图凭空获得；旧缓存还可能造成延迟或错误标记。本样本具体在何时能读到哪些隐藏目标，还需要实体数据流和真机记录验证。

## 当前最明确的边界

已确认模块定位参数、内存访问组件、帧数据类型、二维映射公式、绘制接口和选项消费者；敌方实体字段的完整来源链、全部3D投影、每种视野状态含义与真机效果仍未全部确认。
