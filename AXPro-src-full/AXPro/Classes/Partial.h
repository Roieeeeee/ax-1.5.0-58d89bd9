// Partial - reconstructed from the AX Pro 1.5.0 Mach-O.
// superclass: NSObject, methods: 16
#import <Foundation/Foundation.h>

@interface Partial : NSObject {
    id _url;  // +0x8 @"NSURL"
    id _session;  // +0x10 @"NSURLSession"
    BOOL _isZip64;  // +0x18 B
    void * _endOfCentralDirectory;  // +0x20 ^{zip_end_of_central_directory=ISSSSIIS}
    void * _endOfCentralDirectory64;  // +0x28 ^{zip64_end_of_central_directory=IQSSIIQQQQ}
    void * _centralDirectory;  // +0x30 ^{zip_central_directory_file_header=ISSSSSSIIISSSSSII}
    unsigned long long _centralDirectoryCount;  // +0x38 Q
    id _fileHeaders;  // +0x40 @"NSMutableDictionary"
    unsigned long long _size;  // +0x48 Q
}
@property (nonatomic) TQ,R,V_size;
@property (nonatomic) T@"NSArray",R;

- (id)initWithURL:(id)initWithURL error:(void *)error;  // 0x1017058b4
- (id)partialZipWithURL:(id)partialZipWithURL error:(void *)error;  // 0x101705a04
- (id)_makeSynchronousRequest:(id)_makeSynchronousRequest returningResponse:(void *)returningResponse error:(id)error;  // 0x101705a70
- (id)_getBytesInRange:(struct /* anonymous */)_getBytesInRange error:(void *)error;  // 0x101705eac
- (id)_getMetadata:(id)_getMetadata;  // 0x1017060b4
- (id)_fetchEndOfCentralDirectory:(id)_fetchEndOfCentralDirectory;  // 0x101706434
- (id)_fetchCentralDirectory:(id)_fetchCentralDirectory;  // 0x1017067d0
- (id)files:(id)files;  // 0x101706a70
- (void *)_fetchFileHeader:(id)_fetchFileHeader;  // 0x101706a78
- (id)_processZip64:(void *)_processZip64 adjustedFields:(id)adjustedFields;  // 0x101706ae0
- (id)_fetchCompressedFile:(void *)_fetchCompressedFile error:(id)error;  // 0x101706e2c
- (id)_decompressFile:(id)_decompressFile fileHeader:(void *)fileHeader error:(id)error;  // 0x101707164
- (id)getFileForPath:(id)getFileForPath error:(void *)error;  // 0x101707524
- (void)dealloc:(id)dealloc;  // 0x1017076d0
- (unsigned long long)size:(id)size;  // 0x101707738
- (void).cxx_destruct:(id).cxx_destruct;  // 0x101707740
@end

#import "AXProRuntime.h"
