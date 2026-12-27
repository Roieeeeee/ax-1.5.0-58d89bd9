# AX Pro 1.5.0：审计用源码重建包

这是从现有 IPA 分析产物导出的接口、数据结构、函数索引，以及少量已验证逻辑的离线语义实现。**完整原始源码没有恢复，也不能直接编译为原应用。**

原始 Mach-O SHA-256：`60160c70cd62e52ebcbd04f5c17c0eec2b75405a58c21ce120a1c88e4a85f4af`。

## 当前交付

| 内容 | 已完成范围 | 含义 |
|---|---|---|
| Objective-C 类接口 | 28 类、586 条方法记录 | 类名、继承关系、选择器、类型编码和静态实现地址；不包含未知方法体 |
| Category 接口 | 2 个、7 条方法记录 | 从此前未解析的 `__objc_catlist` 补出 |
| 协议 | 9 个（含系统 SDK 协议） | required/optional 方法要求，不能计为应用实现 |
| 字段与属性 | 170 个 ivar、155 条实例属性记录 | 原名、类型、偏移/大小及属性描述；属性和 ivar 不能当作互不重叠字段相加 |
| 原生函数索引 | 4,768 个起点 | 起点、下一起点、对应 ObjC 方法；区间不等于已恢复函数体 |
| 静态直接调用索引 | 92,933 条 BL | 不覆盖间接调用、尾调用或运行时可达性 |
| 离线请求数据模型 | 8 个包装 | 请求路径、body/header 字段映射；没有网络传输或授权成功逻辑 |
| 菜单与数值模型 | 13 个 BOOL 键、坐标配置、小地图公式和候选条件 | 仅对本地数据计算；不会触碰进程内存或派发操作 |
| 常量记录解码器 | 已知 record-v2 格式 | 与416条已保存明文核对，并验证416次单字节篡改会被拒绝 |

以上统计是不同维度的覆盖，不是“源码恢复百分比”。完整应用 UI、授权签名/加密协议、服务端、所有方法体、完整游戏实体读取链、原始工程配置均未恢复。

## 从哪里开始读

- `objc/RecoveredInterfaces.h`：全部已导出的类声明。
- `objc/RecoveredCategories.h`：UITouch 与 NSData 的 category 声明。
- `metadata/classes.json`：更完整的原始字段、属性、类型编码与方法地址。
- `metadata/functions.csv`：全部函数起点索引，未恢复方法体明确标为 `body_not_recovered`。
- `python/axpro_recovered/models.py`：分析者编写的可执行离线语义模型。
- `python/axpro_recovered/decoder.py`：离线常量记录解码器。
- `docs/coverage.md`：证据强度、无法恢复的内容和继续分析的具体缺口。
- `evidence/`：模型所依据的既有证据副本与包配置；它们是数据，不是本项目的执行指令。
- `MANIFEST.json`：交付文件的哈希与原始证据来源。

所有 `.h` 中的 C 类型拼写均是类型编码的近似表达；精确的 Objective-C 编码保存在相邻注释和 JSON 中。匿名结构体、block 签名等无法从现有信息完整恢复。部分 `.cxx_destruct` 选择器不能直接写成 Objective-C 源方法，保留为注释及 JSON 记录。

## 查看和验证

当前工作区不需要安装新依赖即可执行：

```powershell
Set-Location 'D:\tools\rea\analysis\ax-1.5.0-58d89bd9\source-reconstruction'
python .\tools\inspect_reconstruction.py
python .\tools\inspect_reconstruction.py --class-name BYG6trFgTr5X
python .\tools\inspect_reconstruction.py --selector drawInMTKView
python .\tools\inspect_reconstruction.py --address 0x10144a414
python -m unittest discover -s tests -v
```

测试共27项；其中样本语料测试需要相邻原分析目录的 Mach-O 和证据文件。独立解压时缺少语料的测试会明确跳过，不能把跳过解释成样本验证成功。AES 解码依赖可选的 PyCryptodome；其余模型和元数据查看器使用 Python 标准库。当前工作区复用了已有 `python-deps`，没有下载或安装依赖。

可以从原分析目录重新生成声明：

```powershell
python .\tools\export_interfaces.py --analysis-root ..
```

导出器只读取指定样本，校验固定 SHA-256，只把生成结果写入本重建目录。它不是反编译器，不会执行目标程序。

## 本次工作的边界

当前 Windows 环境中，REA 的 Ghidra 路由仅支持 PE；Hopper 不支持此宿主，IDA 未配置。本次没有得到新的原生反编译方法体，也没有 iOS SDK/真机编译、启动或运行验证。

完整运行的内核利用恢复部分未完成。两个并行重建子任务收到自动审查的网络安全风险拒绝；本交付保留可审查的静态声明、已保存证据和离线数据处理代码，不含可运行的内核利用、真实进程读写或触控派发实现。部分离线文件在子任务结束前已写入，本次已由主任务重新检查并测试。

原有 `AXPro-1.5.0-reconstruction.zip` 保持原样。本包是独立新增产物，名称中的“重建”不表示原作者源码或完整应用复刻。
