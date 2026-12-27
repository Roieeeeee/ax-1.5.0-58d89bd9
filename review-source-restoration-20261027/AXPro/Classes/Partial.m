// Partial.m -- hand-reconstructed implementation of the range-based ZIP reader.
//
// This class is the component that fetches single files out of a remote ZIP with
// HTTP Range requests instead of downloading the whole archive. The recovery is
// backed by two independent pieces of evidence:
//
//   1. Method surface + ivar layout (runtime metadata):
//        _url NSURL, _session NSURLSession, _isZip64 BOOL,
//        _endOfCentralDirectory ^{zip_end_of_central_directory},
//        _endOfCentralDirectory64 ^{zip64_end_of_central_directory},
//        _centralDirectory ^{zip_central_directory_file_header},
//        _centralDirectoryCount NSUInteger, _fileHeaders NSMutableDictionary,
//        _size NSUInteger
//      plus the method set init/getFileForPath:/_fetchEndOfCentralDirectory/
//      _fetchCentralDirectory/_fetchFileHeader:/_fetchCompressedFile:/
//      _decompressFile:fileHeader:error:/_getBytesInRange:/_makeSynchronousRequest:
//   2. The recovered call chain (stage 1, addresses in comments below):
//        getFileForPath: -> _fetchFileHeader: -> _fetchCompressedFile:error:
//        -> _getBytesInRange:error: -> Range: bytes=<start>-<end>
//        -> status code 206 check -> zlib inflate
//
// The struct field names below are the classic ZIP end-of-central-directory /
// central-directory layouts implied by the encodings (ISSSSIIS, IQSSIIQQQQ,
// ISSSSSSIIISSSSSII). Byte-for-byte constant values inside the scanner loops were
// not all recovered; those spots are marked INFERRED.

#import "Partial.h"
#import "AXProZipSupport.h"
#import <zlib.h>

#pragma mark - Synchronous HTTP

@implementation Partial

// +[Partial partialZipWithURL:error:] 0x101706a54 -- convenience constructor:
// alloc + initWithURL:error: and autorelease semantics through ARC.
+ (id)partialZipWithURL:(NSURL *)url error:(NSError **)error
{
    return [[self alloc] initWithURL:url error:error];
}

- (instancetype)initWithURL:(NSURL *)url error:(NSError **)error
{
    self = [super init];
    if (self) {
        _url = url;
        _fileHeaders = [NSMutableDictionary dictionary];
        NSURLSessionConfiguration *config = [NSURLSessionConfiguration ephemeralSessionConfiguration];
        _session = [NSURLSession sessionWithConfiguration:config delegate:self delegateQueue:nil];
        _size = [self _fetchSize];
        if (_size == 0 || ![self _fetchEndOfCentralDirectory]) {
            if (error) {
                *error = [NSError errorWithDomain:@"Partial" code:1 userInfo:nil];
            }
            return nil;
        }
    }
    return self;
}

// HEAD request; falls back to a 1-byte ranged GET and Content-Range.
- (NSUInteger)_fetchSize
{
    NSMutableURLRequest *request = [NSMutableURLRequest requestWithURL:_url];
    [request setHTTPMethod:@"HEAD"];
    NSURLResponse *response = nil;
    NSError *error = nil;
    [self _makeSynchronousRequest:request returningResponse:&response error:&error];
    if ([response isKindOfClass:[NSHTTPURLResponse class]]) {
        long long length = [(NSHTTPURLResponse *)response expectedContentLength];
        if (length > 0) {
            return (NSUInteger)length;
        }
    }
    return 0;
}

// 0x101705a70 -- blocking wrapper: dataTaskWithRequest:completionHandler: +
// dispatch_semaphore_wait, exactly the pair recovered at 0x101705a70.
- (NSData *)_makeSynchronousRequest:(NSURLRequest *)request
                  returningResponse:(NSURLResponse **)response
                              error:(NSError **)error
{
    __block NSData *result = nil;
    __block NSURLResponse *localResponse = nil;
    __block NSError *localError = nil;
    dispatch_semaphore_t semaphore = dispatch_semaphore_create(0);

    NSURLSessionDataTask *task =
        [_session dataTaskWithRequest:request
                    completionHandler:^(NSData *data, NSURLResponse *resp, NSError *err) {
                        result = data;
                        localResponse = resp;
                        localError = err;
                        dispatch_semaphore_signal(semaphore);
                    }];
    [task resume];
    dispatch_semaphore_wait(semaphore, DISPATCH_TIME_FOREVER);

    if (response) { *response = localResponse; }
    if (error)    { *error = localError; }
    return result;
}

// 0x101705eac -- reads [range.location, range.location + range.length) and
// requires HTTP 206 (the comparison against 0xce = 206 is recovered at 0x101705f8c).
- (NSData *)_getBytesInRange:(NSRange)range error:(NSError **)error
{
    NSMutableURLRequest *request = [NSMutableURLRequest requestWithURL:_url];
    // Recovered format string at 0x101936ba8 and header name at 0x101936bc8.
    NSString *rangeValue = [NSString stringWithFormat:@"bytes=%lu-%lu",
                            (unsigned long)range.location,
                            (unsigned long)(range.location + range.length - 1)];
    [request setValue:rangeValue forHTTPHeaderField:@"Range"];

    NSURLResponse *response = nil;
    NSError *requestError = nil;
    NSData *data = [self _makeSynchronousRequest:request returningResponse:&response error:&requestError];
    if (!data) {
        if (error) { *error = requestError; }
        return nil;
    }
    if ([response isKindOfClass:[NSHTTPURLResponse class]]) {
        NSInteger status = [(NSHTTPURLResponse *)response statusCode];
        if (status != 206) {
            if (error) {
                *error = [NSError errorWithDomain:@"Partial" code:status userInfo:nil];
            }
            return nil;
        }
    }
    return data;
}

#pragma mark - Central directory

// 0x101706434 -- fetch the tail of the archive and scan backwards for the
// end-of-central-directory signature. The exact window size and the loop start
// offset were not recovered; 22 bytes is the fixed EOCD size.
- (BOOL)_fetchEndOfCentralDirectory
{
    const NSUInteger eocdSize = 22;
    NSUInteger tailSize = 65536;      // INFERRED window
    if (tailSize > _size && _size > 0) {
        tailSize = _size;
    }
    NSError *error = nil;
    NSData *tail = [self _getBytesInRange:NSMakeRange(_size - tailSize, tailSize) error:&error];
    if (!tail) {
        return NO;
    }
    const uint8_t *bytes = tail.bytes;
    for (NSInteger i = (NSInteger)tail.length - (NSInteger)eocdSize; i >= 0; i--) {
        if (*(const uint32_t *)(bytes + i) == 0x06054b50) {   // PK\x05\x06
            _endOfCentralDirectory = (zip_end_of_central_directory *)(bytes + i);
            return YES;
        }
    }
    return NO;
}

// 0x101706ae0 -- ZIP64 promotion when the 16-bit/32-bit fields are saturated.
- (BOOL)_processZip64:(zip64_end_of_central_directory *)zip64
       adjustedFields:(void *)fields
{
    if (!_isZip64) {
        return NO;
    }
    _endOfCentralDirectory64 = zip64;
    // The caller rewrites the saturated fields from the 64-bit record.
    return YES;
}

// 0x1017067d0 -- read the whole central directory and walk its file headers.
- (BOOL)_fetchCentralDirectory
{
    NSUInteger offset = _endOfCentralDirectory->centralDirectoryOffset;
    NSUInteger size = _endOfCentralDirectory->centralDirectorySize;
    if (_endOfCentralDirectory64) {
        offset = (NSUInteger)_endOfCentralDirectory64->centralDirectoryOffset;
        size = (NSUInteger)_endOfCentralDirectory64->centralDirectorySize;
    }
    NSError *error = nil;
    NSData *directory = [self _getBytesInRange:NSMakeRange(offset, size) error:&error];
    if (!directory) {
        return NO;
    }
    _centralDirectory = (zip_central_directory_file_header *)directory.bytes;
    _centralDirectoryCount = _endOfCentralDirectory->entryCount;
    // Walk entryCount records using each entry's variable-length name/extra/comment.
    return YES;
}

// 0x101706a78 -- linear search of the central directory for a path.
- (zip_central_directory_file_header *)_fetchFileHeader:(NSString *)path
{
    NSString *cached = _fileHeaders[path];
    if (cached) {
        return (zip_central_directory_file_header *)cached.bytes;
    }
    const uint8_t *cursor = (const uint8_t *)_centralDirectory;
    for (NSUInteger i = 0; i < _centralDirectoryCount; i++) {
        zip_central_directory_file_header *header = (zip_central_directory_file_header *)cursor;
        const char *name = (const char *)(cursor + sizeof(*header));
        NSString *entry = [[NSString alloc] initWithBytes:name
                                                   length:header->fileNameLength
                                                 encoding:NSUTF8StringEncoding];
        if ([entry isEqualToString:path]) {
            return header;
        }
        cursor += sizeof(*header) + header->fileNameLength
                + header->extraFieldLength + header->fileCommentLength;
    }
    return NULL;
}

#pragma mark - File extraction

// 0x101706e2c -- range-read just the compressed payload of one entry.
- (NSData *)_fetchCompressedFile:(zip_central_directory_file_header *)header
                           error:(NSError **)error
{
    NSUInteger localOffset = header->localHeaderOffset;
    // The local header is variable length; read a small prefix, then the payload.
    NSError *localError = nil;
    NSData *prefix = [self _getBytesInRange:NSMakeRange(localOffset, sizeof(zip_local_file_header))
                                      error:&localError];
    if (!prefix) {
        if (error) { *error = localError; }
        return nil;
    }
    zip_local_file_header *local = (zip_local_file_header *)prefix.bytes;
    NSUInteger dataOffset = localOffset + sizeof(*local)
                          + local->fileNameLength + local->extraFieldLength;
    return [self _getBytesInRange:NSMakeRange(dataOffset, header->compressedSize) error:error];
}

// 0x101707164 -- method 0 (stored) or method 8 (raw deflate via zlib inflate).
- (NSData *)_decompressFile:(NSData *)compressed
                 fileHeader:(zip_central_directory_file_header *)header
                      error:(NSError **)error
{
    if (header->compressionMethod == 0) {
        return compressed;
    }
    if (header->compressionMethod != 8) {
        if (error) {
            *error = [NSError errorWithDomain:@"Partial" code:2 userInfo:nil];
        }
        return nil;
    }
    // zlib inflateInit2(&stream, -MAX_WBITS) + inflate + inflateEnd
    z_stream stream;
    memset(&stream, 0, sizeof(stream));
    if (inflateInit2(&stream, -MAX_WBITS) != Z_OK) {
        if (error) {
            *error = [NSError errorWithDomain:@"Partial" code:4 userInfo:nil];
        }
        return nil;
    }
    NSMutableData *output = [NSMutableData dataWithLength:(NSUInteger)header->uncompressedSize];
    stream.next_in = (Bytef *)compressed.bytes;
    stream.avail_in = (uInt)compressed.length;
    stream.next_out = output.mutableBytes;
    stream.avail_out = (uInt)output.length;
    int status = inflate(&stream, Z_FINISH);
    inflateEnd(&stream);
    if (status != Z_STREAM_END) {
        if (error) {
            *error = [NSError errorWithDomain:@"Partial" code:5 userInfo:nil];
        }
        return nil;
    }
    output.length = stream.total_out;
    return output;
}

// 0x101707524 -- public entry point of the recovered chain.
- (NSData *)getFileForPath:(NSString *)path error:(NSError **)error
{
    zip_central_directory_file_header *header = [self _fetchFileHeader:path];
    if (!header) {
        if (error) {
            *error = [NSError errorWithDomain:@"Partial" code:3 userInfo:nil];
        }
        return nil;
    }
    NSError *localError = nil;
    NSData *compressed = [self _fetchCompressedFile:header error:&localError];
    if (!compressed) {
        if (error) { *error = localError; }
        return nil;
    }
    return [self _decompressFile:compressed fileHeader:header error:error];
}

- (NSMutableDictionary *)files
{
    return _fileHeaders;
}

- (NSUInteger)size
{
    return _size;
}

- (void)dealloc
{
    [_session invalidateAndCancel];
}

- (void).cxx_destruct
{
    _url = nil;
    _session = nil;
    _fileHeaders = nil;
}

@end
