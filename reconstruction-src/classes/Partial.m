// Reconstructed interface skeleton for Partial.
// Bodies are NOT recovered: each stub points at its annotated disassembly.
#import "Partial.h"

@implementation Partial

// 0x1017058b4 | @32@0:8@16^@24 | 84 instructions
- (id)initWithURL:(id)arg0 error:(id *)arg1
{
    // body not recovered; listing: ../listings/Partial/1017058b4_initWithURL_error.txt
    return nil;
}

// 0x101705a70 | @40@0:8@16^@24^@32 | 150 instructions
- (id)_makeSynchronousRequest:(id)arg0 returningResponse:(id *)arg1 error:(id *)arg2
{
    // body not recovered; listing: ../listings/Partial/101705a70_makeSynchronousRequest_returningResponse_error.txt
    return nil;
}

// 0x101705eac | @40@0:8{_NSRange=QQ}16^@32 | 130 instructions
- (id)_getBytesInRange:(NSRange)arg0 error:(id *)arg1
{
    // body not recovered; listing: ../listings/Partial/101705eac_getBytesInRange_error.txt
    return nil;
}

// 0x1017060b4 | @16@0:8 | 224 instructions
- (id)_getMetadata
{
    // body not recovered; listing: ../listings/Partial/1017060b4_getMetadata.txt
    return nil;
}

// 0x101706434 | @16@0:8 | 231 instructions
- (id)_fetchEndOfCentralDirectory
{
    // body not recovered; listing: ../listings/Partial/101706434_fetchEndOfCentralDirectory.txt
    return nil;
}

// 0x1017067d0 | @16@0:8 | 168 instructions
- (id)_fetchCentralDirectory
{
    // body not recovered; listing: ../listings/Partial/1017067d0_fetchCentralDirectory.txt
    return nil;
}

// 0x101706a70 | @16@0:8 | 2 instructions
- (id)files
{
    // body not recovered; listing: ../listings/Partial/101706a70_files.txt
    return nil;
}

// 0x101706a78 | ^{zip_central_directory_file_header=ISSSSSSIIISSSSSII}24@0:8@16 | 26 instructions
- (struct zip_central_directory_file_header *)_fetchFileHeader:(id)arg0
{
    // body not recovered; listing: ../listings/Partial/101706a78_fetchFileHeader.txt
    return nil;
}

// 0x101706ae0 | @32@0:8^{zip_central_directory_file_header=ISSSSSSIIISSSSSII}16^{zip64_adjusted_fields=QQQI}24 | 211 instructions
- (id)_processZip64:(struct zip_central_directory_file_header *)arg0 adjustedFields:(struct zip64_adjusted_fields *)arg1
{
    // body not recovered; listing: ../listings/Partial/101706ae0_processZip64_adjustedFields.txt
    return nil;
}

// 0x101706e2c | @32@0:8^{zip_central_directory_file_header=ISSSSSSIIISSSSSII}16^@24 | 206 instructions
- (id)_fetchCompressedFile:(struct zip_central_directory_file_header *)arg0 error:(id *)arg1
{
    // body not recovered; listing: ../listings/Partial/101706e2c_fetchCompressedFile_error.txt
    return nil;
}

// 0x101707164 | @40@0:8@16^{zip_central_directory_file_header=ISSSSSSIIISSSSSII}24^@32 | 240 instructions
- (id)_decompressFile:(id)arg0 fileHeader:(struct zip_central_directory_file_header *)arg1 error:(id *)arg2
{
    // body not recovered; listing: ../listings/Partial/101707164_decompressFile_fileHeader_error.txt
    return nil;
}

// 0x101707524 | @32@0:8@16^@24 | 107 instructions
- (id)getFileForPath:(id)arg0 error:(id *)arg1
{
    // body not recovered; listing: ../listings/Partial/101707524_getFileForPath_error.txt
    return nil;
}

// 0x1017076d0 | v16@0:8 | 26 instructions
- (void)dealloc
{
    // body not recovered; listing: ../listings/Partial/1017076d0_dealloc.txt
}

// 0x101707738 | Q16@0:8 | 2 instructions
- (unsigned long long)size
{
    // body not recovered; listing: ../listings/Partial/101707738_size.txt
    return 0;
}

// 0x101705a04 | @32@0:8@16^@24 | 27 instructions
+ (id)partialZipWithURL:(id)arg0 error:(id *)arg1
{
    // body not recovered; listing: ../listings/Partial/101705a04_partialZipWithURL_error.txt
    return nil;
}

@end
