// A maintainable replacement, not a claim of source or complete binary equivalence.
// Build with ARC, Foundation/CoreFoundation and zlib; see method-map.json.
#import "AXPartialZipReader.h"
#import <CoreFoundation/CoreFoundation.h>
#include <limits.h>
#include <string.h>
#include <zlib.h>

NSErrorDomain const AXPartialZipReaderErrorDomain = @"AXPartialZipReader";

static NSError *AXPartialZipReaderError(NSInteger code, NSString *message) {
    return [NSError errorWithDomain:AXPartialZipReaderErrorDomain code:code
                          userInfo:@{NSLocalizedDescriptionKey: message}];
}

@interface AXPartialZipReader ()
- (BOOL)copyBytesAtOffset:(uint64_t)offset length:(size_t)length into:(void *)output;
- (nullable NSError *)_getMetadata;
- (nullable NSError *)_fetchEndOfCentralDirectory;
- (nullable NSError *)_fetchCentralDirectory;
- (nullable NSData *)_getBytesInRange:(NSRange)range error:(NSError **)error;
- (const AXZipEntry * _Nullable)_fetchFileHeader:(NSString *)path;
- (nullable NSData *)_fetchCompressedFile:(const AXZipEntry *)header error:(NSError **)error;
- (nullable NSData *)_decompressFile:(NSData *)compressed
                        fileHeader:(const AXZipEntry *)header error:(NSError **)error;
@end

static int AXPartialZipReaderRead(void *context, uint64_t offset, size_t length, void *output) {
    return [(__bridge AXPartialZipReader *)context copyBytesAtOffset:offset length:length into:output];
}

@implementation AXPartialZipReader

+ (instancetype)partialZipWithURL:(NSURL *)url error:(NSError **)error {
    return [[self alloc] initWithURL:url error:error];
}

- (instancetype)initWithURL:(NSURL *)url error:(NSError **)error {
    if (error) *error = nil;
    if (!url.isFileURL) {
        if (error) *error = AXPartialZipReaderError(AX_ZIP_UNSUPPORTED,
            @"Only local file URLs are supported. Supply a reader block for another data source.");
        return nil;
    }
    NSFileHandle *handle = [NSFileHandle fileHandleForReadingFromURL:url error:error];
    if (!handle) return nil;
    __block uint64_t length;
    @try {
        length = [handle seekToEndOfFile];
        [handle seekToFileOffset:0];
    } @catch (NSException *exception) {
        [handle closeFile];
        if (error) *error = AXPartialZipReaderError(AX_ZIP_IO, exception.reason ?: @"Cannot determine file size.");
        return nil;
    }
    /* The block retains the handle; ARC closes/releases it with this reader. */
    AXPartialZipReaderRangeReader reader = ^NSData *(uint64_t offset, NSUInteger count, NSError **readError) {
        @synchronized (handle) {
            @try {
                [handle seekToFileOffset:offset];
                return [handle readDataOfLength:count];
            } @catch (NSException *exception) {
                if (readError) *readError = AXPartialZipReaderError(AX_ZIP_IO, exception.reason ?: @"File read failed.");
                return nil;
            }
        }
    };
    return [self initWithSize:length reader:reader error:error];
}

- (instancetype)initWithSize:(uint64_t)size reader:(AXPartialZipReaderRangeReader)reader error:(NSError **)error {
    if (error) *error = nil;
    self = [super init];
    if (!self) return nil;
    _reader = [reader copy];
    _maximumEntrySize = 64u * 1024u * 1024u;
    AXZipInit(&_archive, size, AXPartialZipReaderRead, (__bridge void *)self);
    /* Preserve the three initialization stages; nil means success, NSError means failure. */
    NSError *failure = [self _getMetadata];
    if (!failure) failure = [self _fetchEndOfCentralDirectory];
    if (!failure) failure = [self _fetchCentralDirectory];
    if (failure) {
        if (error) *error = failure;
        return nil;
    }
    return self;
}

- (NSError *)errorForCode:(int)status {
    if (status == AX_ZIP_IO && _readError) return _readError;
    return AXPartialZipReaderError(status, [NSString stringWithUTF8String:AXZipErrorString(status)]);
}

- (NSError *)_getMetadata {
    return _reader ? nil : AXPartialZipReaderError(AX_ZIP_STATE, @"A range reader is required.");
}

- (BOOL)copyBytesAtOffset:(uint64_t)offset length:(size_t)length into:(void *)output {
    _readError = nil;
    if (offset > _archive.size || length > _archive.size - offset || length > NSUIntegerMax) {
        _readError = AXPartialZipReaderError(AX_ZIP_RANGE, @"Read is outside the archive.");
        return NO;
    }
    NSError *failure = nil;
    NSData *data = _reader(offset, (NSUInteger)length, &failure);
    _readError = failure;
    if (!data || data.length != length) {
        if (!_readError) _readError = AXPartialZipReaderError(AX_ZIP_IO, @"Range reader returned a short read.");
        return NO;
    }
    if (length) memcpy(output, data.bytes, length);
    return YES;
}

- (NSData *)_getBytesInRange:(NSRange)range error:(NSError **)error {
    if (error) *error = nil;
    if (range.location > _archive.size || range.length > _archive.size - range.location) {
        if (error) *error = AXPartialZipReaderError(AX_ZIP_RANGE, @"Read is outside the archive.");
        return nil;
    }
    /* A zero-length range is valid and never formats an end offset of -1. */
    if (!range.length) return [NSData data];
    NSError *failure = nil;
    NSData *data = _reader(range.location, range.length, &failure);
    if (!data || data.length != range.length) {
        if (error) *error = failure ?: AXPartialZipReaderError(AX_ZIP_IO, @"Range reader returned a short read.");
        return nil;
    }
    return data;
}

- (NSError *)_fetchEndOfCentralDirectory {
    int status = AXZipLocateDirectory(&_archive);
    return status ? [self errorForCode:status] : nil;
}

- (NSError *)_fetchCentralDirectory {
    int status = AXZipLoadDirectory(&_archive);
    if (status) return [self errorForCode:status];
    NSMutableDictionary<NSString *, NSValue *> *headers = [NSMutableDictionary dictionary];
    NSMutableArray<NSString *> *paths = [NSMutableArray array];
    for (uint64_t i = 0; i < _archive.entry_count; ++i) {
        const AXZipEntry *entry = &_archive.entries[i];
        NSStringEncoding encoding = entry->flags & 0x800 ? NSUTF8StringEncoding :
            CFStringConvertEncodingToNSStringEncoding(kCFStringEncodingDOSLatinUS);
        NSString *path = [[NSString alloc] initWithBytes:entry->name length:entry->name_length encoding:encoding];
        if (!path || [path rangeOfString:@"\0"].location != NSNotFound) {
            return AXPartialZipReaderError(AX_ZIP_FORMAT, @"ZIP entry has an invalid filename.");
        }
        if (headers[path]) {
            return AXPartialZipReaderError(AX_ZIP_FORMAT, @"Duplicate filenames are ambiguous and are rejected.");
        }
        headers[path] = [NSValue valueWithPointer:entry];
        [paths addObject:path];
    }
    _fileHeaders = [headers copy];
    _paths = [paths copy];
    return nil;
}

- (const AXZipEntry *)_fetchFileHeader:(NSString *)path {
    return (const AXZipEntry *)[_fileHeaders[path] pointerValue];
}

- (NSData *)_fetchCompressedFile:(const AXZipEntry *)header error:(NSError **)error {
    uint64_t offset, length;
    int status = AXZipPayloadRange(&_archive, header, &offset, &length);
    if (status) {
        if (error) *error = [self errorForCode:status];
        return nil;
    }
    if (length > _maximumEntrySize || header->uncompressed_size > _maximumEntrySize ||
        length > NSUIntegerMax || offset > NSUIntegerMax) {
        if (error) *error = AXPartialZipReaderError(AX_ZIP_LIMIT, @"Entry exceeds the configured size limit.");
        return nil;
    }
    return [self _getBytesInRange:NSMakeRange((NSUInteger)offset, (NSUInteger)length) error:error];
}

- (NSData *)_decompressFile:(NSData *)compressed fileHeader:(const AXZipEntry *)header error:(NSError **)error {
    if (compressed.length != header->compressed_size || compressed.length > UINT_MAX ||
        header->uncompressed_size >= UINT_MAX || header->uncompressed_size >= NSUIntegerMax ||
        header->uncompressed_size > _maximumEntrySize) {
        if (error) *error = AXPartialZipReaderError(AX_ZIP_LIMIT, @"Entry size exceeds decoder limits.");
        return nil;
    }
    NSData *result;
    if (header->method == 0) {
        if (header->uncompressed_size != compressed.length) {
            if (error) *error = AXPartialZipReaderError(AX_ZIP_FORMAT, @"Stored entry size mismatch.");
            return nil;
        }
        result = compressed;
    } else if (header->method == 8) {
        /* One extra byte detects output beyond the advertised size, including empty files. */
        NSMutableData *output = [NSMutableData dataWithLength:(NSUInteger)header->uncompressed_size + 1];
        z_stream stream = {0};
        stream.next_in = (Bytef *)compressed.bytes;
        stream.avail_in = (uInt)compressed.length;
        stream.next_out = output.mutableBytes;
        stream.avail_out = (uInt)output.length;
        int status = inflateInit2(&stream, -MAX_WBITS);
        if (status != Z_OK) {
            if (error) *error = AXPartialZipReaderError(AX_ZIP_MEMORY, @"Cannot initialize deflate decoder.");
            return nil;
        }
        status = inflate(&stream, Z_FINISH);
        BOOL valid = status == Z_STREAM_END && stream.total_in == compressed.length &&
                     stream.total_out == header->uncompressed_size;
        inflateEnd(&stream);
        if (!valid) {
            if (error) *error = AXPartialZipReaderError(AX_ZIP_FORMAT, @"Truncated deflate stream or size mismatch.");
            return nil;
        }
        output.length = (NSUInteger)header->uncompressed_size;
        result = output;
    } else {
        if (error) *error = AXPartialZipReaderError(AX_ZIP_UNSUPPORTED, @"Unsupported compression method.");
        return nil;
    }
    uLong checksum = crc32(0L, Z_NULL, 0);
    checksum = crc32(checksum, result.bytes, (uInt)result.length);
    if ((uint32_t)checksum != header->crc32) {
        if (error) *error = AXPartialZipReaderError(AX_ZIP_FORMAT, @"Entry CRC-32 mismatch.");
        return nil;
    }
    return result;
}

- (NSData *)getFileForPath:(NSString *)path error:(NSError **)error {
    if (error) *error = nil;
    @synchronized (self) {
        const AXZipEntry *header = [self _fetchFileHeader:path];
        if (!header) {
            if (error) *error = AXPartialZipReaderError(100, @"ZIP entry not found.");
            return nil;
        }
        NSData *compressed = [self _fetchCompressedFile:header error:error];
        return compressed ? [self _decompressFile:compressed fileHeader:header error:error] : nil;
    }
}

- (NSArray<NSString *> *)files { return _paths; }
- (uint64_t)size { return _archive.size; }
- (void)dealloc { AXZipClose(&_archive); } /* ARC generates object-ivar destruction. */
@end
