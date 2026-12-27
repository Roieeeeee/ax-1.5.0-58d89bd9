// Generated declarations from packaged metadata. NO METHOD BODIES.
// C spellings are approximations; raw Objective-C encodings are authoritative.
#pragma once
#import <UIKit/UIKit.h>

// Image address: 0x10193f550
// instanceStart=8, instanceSize=80; ivar layout omitted from declaration.
// ivar {"name": "_url", "encoding": "@\"NSURL\"", "offset": 8, "alignment_log2": 3, "size": 8}
// ivar {"name": "_session", "encoding": "@\"NSURLSession\"", "offset": 16, "alignment_log2": 3, "size": 8}
// ivar {"name": "_isZip64", "encoding": "B", "offset": 24, "alignment_log2": 0, "size": 1}
// ivar {"name": "_endOfCentralDirectory", "encoding": "^{zip_end_of_central_directory=ISSSSIIS}", "offset": 32, "alignment_log2": 3, "size": 8}
// ivar {"name": "_endOfCentralDirectory64", "encoding": "^{zip64_end_of_central_directory=IQSSIIQQQQ}", "offset": 40, "alignment_log2": 3, "size": 8}
// ivar {"name": "_centralDirectory", "encoding": "^{zip_central_directory_file_header=ISSSSSSIIISSSSSII}", "offset": 48, "alignment_log2": 3, "size": 8}
// ivar {"name": "_centralDirectoryCount", "encoding": "Q", "offset": 56, "alignment_log2": 3, "size": 8}
// ivar {"name": "_fileHeaders", "encoding": "@\"NSMutableDictionary\"", "offset": 64, "alignment_log2": 3, "size": 8}
// ivar {"name": "_size", "encoding": "Q", "offset": 72, "alignment_log2": 3, "size": 8}
// property {"name": "size", "attributes": "TQ,R,V_size"}
// property {"name": "files", "attributes": "T@\"NSArray\",R"}
@interface Partial : NSObject
// 0x1017058b4 | @32@0:8@16^@24 | body unknown
- (id)initWithURL:(id)arg0 error:(id *)arg1;
// 0x101705a70 | @40@0:8@16^@24^@32 | body unknown
- (id)_makeSynchronousRequest:(id)arg0 returningResponse:(id *)arg1 error:(id *)arg2;
// 0x101705eac | @40@0:8{_NSRange=QQ}16^@32 | body unknown
- (id)_getBytesInRange:(NSRange)arg0 error:(id *)arg1;
// 0x1017060b4 | @16@0:8 | body unknown
- (id)_getMetadata;
// 0x101706434 | @16@0:8 | body unknown
- (id)_fetchEndOfCentralDirectory;
// 0x1017067d0 | @16@0:8 | body unknown
- (id)_fetchCentralDirectory;
// 0x101706a70 | @16@0:8 | body unknown
- (id)files;
// 0x101706a78 | ^{zip_central_directory_file_header=ISSSSSSIIISSSSSII}24@0:8@16 | body unknown
- (struct zip_central_directory_file_header *)_fetchFileHeader:(id)arg0;
// 0x101706ae0 | @32@0:8^{zip_central_directory_file_header=ISSSSSSIIISSSSSII}16^{zip64_adjusted_fields=QQQI}24 | body unknown
- (id)_processZip64:(struct zip_central_directory_file_header *)arg0 adjustedFields:(struct zip64_adjusted_fields *)arg1;
// 0x101706e2c | @32@0:8^{zip_central_directory_file_header=ISSSSSSIIISSSSSII}16^@24 | body unknown
- (id)_fetchCompressedFile:(struct zip_central_directory_file_header *)arg0 error:(id *)arg1;
// 0x101707164 | @40@0:8@16^{zip_central_directory_file_header=ISSSSSSIIISSSSSII}24^@32 | body unknown
- (id)_decompressFile:(id)arg0 fileHeader:(struct zip_central_directory_file_header *)arg1 error:(id *)arg2;
// 0x101707524 | @32@0:8@16^@24 | body unknown
- (id)getFileForPath:(id)arg0 error:(id *)arg1;
// 0x1017076d0 | v16@0:8 | body unknown
- (void)dealloc;
// 0x101707738 | Q16@0:8 | body unknown
- (unsigned long long)size;
// 0x101707740 | v16@0:8 | body unknown
// Non-source selector ".cxx_destruct", encoding v16@0:8
// 0x101705a04 | @32@0:8@16^@24 | body unknown
+ (id)partialZipWithURL:(id)arg0 error:(id *)arg1;
@end
