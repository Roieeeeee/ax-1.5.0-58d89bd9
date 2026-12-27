// Partial: declarations recovered from Objective-C runtime metadata.
// Original offsets are evidence comments; a rebuilt superclass ABI may differ.
#ifndef AX_DECL_PARTIAL_H
#define AX_DECL_PARTIAL_H
#import "AXRecoveredTypes.h"

@interface Partial : NSObject
{
@protected
    NSURL * _url; // original +0x8, 8 bytes; @"NSURL"
    NSURLSession * _session; // original +0x10, 8 bytes; @"NSURLSession"
    BOOL _isZip64; // original +0x18, 1 bytes; B
    struct AXRecovered_zip_end_of_central_directory_334b9ea7c6 * _endOfCentralDirectory; // original +0x20, 8 bytes; ^{zip_end_of_central_directory=ISSSSIIS}
    struct AXRecovered_zip64_end_of_central_directory_0d9f066cf8 * _endOfCentralDirectory64; // original +0x28, 8 bytes; ^{zip64_end_of_central_directory=IQSSIIQQQQ}
    struct AXRecovered_zip_central_directory_file_header_279f24b494 * _centralDirectory; // original +0x30, 8 bytes; ^{zip_central_directory_file_header=ISSSSSSIIISSSSSII}
    unsigned long long _centralDirectoryCount; // original +0x38, 8 bytes; Q
    NSMutableDictionary * _fileHeaders; // original +0x40, 8 bytes; @"NSMutableDictionary"
    unsigned long long _size; // original +0x48, 8 bytes; Q
}

@property (atomic, readonly, assign) unsigned long long size;
@property (atomic, readonly, assign) NSArray * files;

- (id)initWithURL:(id)initWithURL error:(id *)error; // 0x1017058b4
- (id)_makeSynchronousRequest:(id)_makeSynchronousRequest returningResponse:(id *)returningResponse error:(id *)error; // 0x101705a70
- (id)_getBytesInRange:(NSRange)_getBytesInRange error:(id *)error; // 0x101705eac
- (id)_getMetadata; // 0x1017060b4
- (id)_fetchEndOfCentralDirectory; // 0x101706434
- (id)_fetchCentralDirectory; // 0x1017067d0
- (NSArray *)files; // 0x101706a70
- (struct AXRecovered_zip_central_directory_file_header_279f24b494 *)_fetchFileHeader:(id)_fetchFileHeader; // 0x101706a78
- (id)_processZip64:(struct AXRecovered_zip_central_directory_file_header_279f24b494 *)_processZip64 adjustedFields:(struct AXRecovered_zip64_adjusted_fields_8e84fb5b55 *)adjustedFields; // 0x101706ae0
- (id)_fetchCompressedFile:(struct AXRecovered_zip_central_directory_file_header_279f24b494 *)_fetchCompressedFile error:(id *)error; // 0x101706e2c
- (id)_decompressFile:(id)_decompressFile fileHeader:(struct AXRecovered_zip_central_directory_file_header_279f24b494 *)fileHeader error:(id *)error; // 0x101707164
- (id)getFileForPath:(id)getFileForPath error:(id *)error; // 0x101707524
- (void)dealloc; // 0x1017076d0
- (unsigned long long)size; // 0x101707738
// -[Partial .cxx_destruct] at 0x101707740: emitted by ARC/C++ compiler.
+ (id)partialZipWithURL:(id)partialZipWithURL error:(id *)error; // 0x101705a04
@end

#endif
