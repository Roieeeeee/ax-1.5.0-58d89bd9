// Reconstructed interface for Partial (AX Pro 1.5.0).
// Class object 0x10193f550; superclass NSObject.
// Ivar names, offsets and encodings come from the Objective-C 2 runtime metadata.
#ifndef _AX_PARTIAL_H
#define _AX_PARTIAL_H

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

#import "AXProZipSupport.h"

@interface Partial : NSObject
{
    id /* @"NSURL" */              _url;  // +0x8, size 8
    id /* @"NSURLSession" */       _session;  // +0x10, size 8
    BOOL                           _isZip64;  // +0x18, size 1
    zip_end_of_central_directory * _endOfCentralDirectory;  // +0x20, size 8
    zip64_end_of_central_directory * _endOfCentralDirectory64;  // +0x28, size 8
    zip_central_directory_file_header * _centralDirectory;  // +0x30, size 8
    NSUInteger                     _centralDirectoryCount;  // +0x38, size 8
    id /* @"NSMutableDictionary" */ _fileHeaders;  // +0x40, size 8
    NSUInteger                     _size;  // +0x48, size 8
}
@property (readonly) NSUInteger size;
@property (readonly) id /* @"NSArray" */ files;

- (id)initWithURL:(id)initWithURL error:(id *)error;
- (id)_makeSynchronousRequest:(id)makeSynchronousRequest returningResponse:(id *)returningResponse error:(id *)error;
- (id)_getBytesInRange:(_NSRange)getBytesInRange error:(id *)error;
- (id)_getMetadata;
- (id)_fetchEndOfCentralDirectory;
- (id)_fetchCentralDirectory;
- (id)files;
- (zip_central_directory_file_header *)_fetchFileHeader:(id)fetchFileHeader;
- (id)_processZip64:(zip_central_directory_file_header *)processZip64 adjustedFields:(zip64_adjusted_fields *)adjustedFields;
- (id)_fetchCompressedFile:(zip_central_directory_file_header *)fetchCompressedFile error:(id *)error;
- (id)_decompressFile:(id)decompressFile fileHeader:(zip_central_directory_file_header *)fileHeader error:(id *)error;
- (id)getFileForPath:(id)getFileForPath error:(id *)error;
- (void)dealloc;
- (NSUInteger)size;
- (void).cxx_destruct;
+ (id)partialZipWithURL:(id)partialZipWithURL error:(id *)error;

@end

#endif // _AX_PARTIAL_H
