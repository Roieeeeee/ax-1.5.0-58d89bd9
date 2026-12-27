# 还原产物

本目录提供AX Pro 1.5.0的分析重建稿。总报告位于上级RESTORED.md。

- AXPro.behavior.pseudo.mm：可读伪代码，不是可编译工程或原始源码。
- decode_record_v2.py：可执行的离线常量解码器，需要PyCryptodome；输入原始Mach-O文件及record偏移/长度。
- recovered-strings.json：416条HMAC验证记录，以及338条全局对象字符串（包含此前151条）。
- suggested-function-names.csv：建议语义名和静态地址，所有重命名均由分析者提出。

原文件未修改。静态转换和隔离模拟结果不等于真机执行证据。具体游戏、全部逻辑、服务器端与完整安装工程未恢复。
