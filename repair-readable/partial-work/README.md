# 可读的普通 ZIP 范围读取器

这是对旧 `Partial` 读 ZIP 功能的独立修复实现，公开类名为 `AXPartialZipReader`，避免与原工程中部分还原的 `Partial` 冲突。它只读取本地文件 URL 或调用者提供的精确范围 reader block；没有网络请求、文件落盘解压、内核、进程或其他外部访问。

## 文件

- `AXZipReader.h/.c`：可移植 C11 核心，拥有 central-directory 内存，读取 EOCD/ZIP64 EOCD、解析目录、定位条目压缩数据。
- `AXPartialZipReader.h/.m`：ARC Foundation 适配器，路径索引、存储/原始 deflate 解压、CRC-32 和资源限制。
- `test_zip_reader.py`：真正编译本目录 C 文件，使用 ctypes 与内存 ZIP fixture 验证。
- `zip-test-results.json`：本次测试结果；不表示已执行 Objective-C 适配器。

## 使用

将四个 `.h/.c/.m` 文件加入支持 ARC 的 Apple 工程，链接 Foundation、CoreFoundation 和系统 `libz`。它不要求 UIKit。

```objc
NSError *error = nil;
AXPartialZipReader *zip = [[AXPartialZipReader alloc] initWithURL:localFileURL error:&error];
NSData *data = [zip getFileForPath:@"folder/file.txt" error:&error];
```

也可以用自己的不可变数据源提供随机读取：

```objc
AXPartialZipReader *zip = [[AXPartialZipReader alloc]
    initWithSize:archiveData.length
    reader:^NSData *(uint64_t offset, NSUInteger length, NSError **error) {
        if (offset > archiveData.length || length > archiveData.length - offset) return nil;
        return [archiveData subdataWithRange:NSMakeRange((NSUInteger)offset, length)];
    }
    error:&error];
```

reader block 必须为请求范围返回恰好 `length` 个字节，数据源在读取器生命周期内应保持不变。空范围无需回调。初始化阶段依次获取元信息、定位 EOCD、载入完整中央目录，任一阶段失败返回 nil/错误。

## 修复与边界

- 初始版本漏掉 `_fetchCentralDirectory`；现在初始化必须完成全部三阶段。
- 目录、entry 指针属于 `AXZipArchive` 的 malloc/calloc 内存，不指向临时 `NSData.bytes`，销毁时统一释放。
- EOCD 搜索覆盖 `22 + 65535` 字节，并检查 comment 长度与文件末尾匹配。
- ZIP64 locator/record、中央目录饱和字段与 0x0001 extra 逐项读取，使用减法边界检查防止整数溢出。
- 范围短读、目录越界、可变长度头损坏、local/central 文件名和 flag/method 不一致均返回错误。
- stored/deflate 的输出长度、压缩流结束、CRC-32 都验证；空文件也能解压。ZIP data descriptor 的大小以中央目录为准。
- 默认限制：目录 64 MiB/一百万条，单条目压缩和解压后各 64 MiB。调整 `maximumEntrySize` 不会越过 zlib 的 `uInt`/平台大小限制。
- 只支持普通单磁盘 ZIP 的 method 0/8。多磁盘、加密、其他压缩方法明确报错。ZIP64 可以表示大偏移，但超出资源限制的条目不会分配。
- UTF-8 flag 文件名按 UTF-8 解码，其余按 CP437；重复文件名、无效编码和嵌入 NUL 在 Foundation 层明确拒绝。
- 不主张支持相对 SFX 偏移修正、ZIP 文件拼接、尾随非注释数据、Unicode path extra 覆盖 CP437 之类的容错兼容行为。
- 这是功能修复/API 适配。错误码、超时/网络策略、线程策略和内部布局不是原二进制的逐字重建。原私有 `_makeSynchronousRequest:...` 没有重建，因为本版本不含网络。

## 测试

在原分析目录下运行：

```powershell
python repair-readable/partial-work/test_zip_reader.py
```

需要 Python 3、`ziglang`（原分析目录 `python-deps` 已有）。测试通过严格 `-std=c11 -Wall -Wextra -Werror` 实编译 C 核心，20 个 fixtures 全部通过：stored/deflate、空 ZIP/文件、最大注释、注释内伪签名、data descriptor、local ZIP64、ZIP64 directory、短读、截断、目录越界、多磁盘、长度溢出、缺 ZIP64 extra、local header/name 错配、加密、资源上限、payload 越界和销毁。

**本机没有 Apple Foundation SDK，因此没有编译或执行 Objective-C 适配器，也没有把 Python zlib fixture 断言当成 Objective-C runtime 验证。**
