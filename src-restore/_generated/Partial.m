// Reconstructed implementation for Partial (AX Pro 1.5.0).
// Recovered statements are asserted against the recorded listing;
// unrecovered bodies carry their evidence block and a marker instead of a guess.
#import "Partial.h"
#import "AXProRuntime.h"

@implementation Partial

- (id)initWithURL:(id)initWithURL error:(id *)error
{
    /* ---- body not individually reconstructed ----
     * address    : 0x1017058b4   (84 instructions)
     * lifted body: AXPro/Lifted/Partial.c  ->  section "0x1017058b4"
     * callees    : _objc_retain, _objc_msgSendSuper2, _objc_storeStrong, objc_msgSend$defaultSessionConfiguration, _objc_retainAutoreleasedReturnValue, objc_msgSend$sessionWithConfiguration:, _objc_release, objc_msgSend$_getMetadata, objc_msgSend$_fetchEndOfCentralDirectory, objc_msgSend$_fetchCentralDirectory ...
     */
    AX_UNRECOVERED_BODY();
}

- (id)_makeSynchronousRequest:(id)makeSynchronousRequest returningResponse:(id *)returningResponse error:(id *)error
{
    /* ---- body not individually reconstructed ----
     * address    : 0x101705a70   (150 instructions)
     * lifted body: AXPro/Lifted/Partial.c  ->  section "0x101705a70"
     * callees    : _objc_retain, _dispatch_semaphore_create, objc_msgSend$dataTaskWithRequest:completionHandler:, _objc_retainAutoreleasedReturnValue, objc_msgSend$resume, _dispatch_semaphore_wait, _objc_retainAutorelease, _objc_release, __Block_object_dispose, __Unwind_Resume
     */
    AX_UNRECOVERED_BODY();
}

- (id)_getBytesInRange:(_NSRange)getBytesInRange error:(id *)error
{
    /* ---- body not individually reconstructed ----
     * address    : 0x101705eac   (130 instructions)
     * lifted body: AXPro/Lifted/Partial.c  ->  section "0x101705eac"
     * callees    : objc_msgSend$requestWithURL:, _objc_retainAutoreleasedReturnValue, objc_msgSend$stringWithFormat:, objc_msgSend$setValue:forHTTPHeaderField:, _objc_release, objc_msgSend$_makeSynchronousRequest:returningResponse:error:, _objc_retain, objc_msgSend$statusCode, objc_msgSend$dictionaryWithObjects:forKeys:count:, objc_msgSend$errorWithDomain:code:userInfo: ...
     */
    AX_UNRECOVERED_BODY();
}

- (id)_getMetadata
{
    /* ---- body not individually reconstructed ----
     * address    : 0x1017060b4   (224 instructions)
     * lifted body: AXPro/Lifted/Partial.c  ->  section "0x1017060b4"
     * callees    : objc_msgSend$requestWithURL:, _objc_retainAutoreleasedReturnValue, objc_msgSend$setHTTPMethod:, objc_msgSend$_makeSynchronousRequest:returningResponse:error:, _objc_unsafeClaimAutoreleasedReturnValue, _objc_retain, objc_msgSend$stringWithFormat:, objc_msgSend$statusCode, objc_msgSend$valueForHTTPHeaderField:, objc_msgSend$isEqualToString: ...
     */
    AX_UNRECOVERED_BODY();
}

- (id)_fetchEndOfCentralDirectory
{
    /* ---- body not individually reconstructed ----
     * address    : 0x101706434   (231 instructions)
     * lifted body: AXPro/Lifted/Partial.c  ->  section "0x101706434"
     * callees    : objc_msgSend$_getBytesInRange:error:, _objc_retainAutoreleasedReturnValue, _objc_retain, _malloc, objc_msgSend$length, objc_msgSend$getBytes:range:, _objc_retainAutorelease, objc_msgSend$bytes, _objc_release, objc_msgSend$getBytes:length: ...
     */
    AX_UNRECOVERED_BODY();
}

- (id)_fetchCentralDirectory
{
    /* ---- body not individually reconstructed ----
     * address    : 0x1017067d0   (168 instructions)
     * lifted body: AXPro/Lifted/Partial.c  ->  section "0x1017067d0"
     * callees    : objc_msgSend$_getBytesInRange:error:, _objc_retainAutoreleasedReturnValue, _objc_retain, _malloc, objc_msgSend$getBytes:length:, _objc_alloc, objc_msgSend$initWithCapacity:, _objc_release, objc_msgSend$valueWithZipCentralDirectoryFileHeader:, objc_msgSend$initWithBytes:length:encoding: ...
     */
    AX_UNRECOVERED_BODY();
}

- (id)files
{
    /* ---- body not individually reconstructed ----
     * address    : 0x101706a70   (2 instructions)
     * lifted body: AXPro/Lifted/Partial.c  ->  section "0x101706a70"
     */
    AX_UNRECOVERED_BODY();
}

- (zip_central_directory_file_header *)_fetchFileHeader:(id)fetchFileHeader
{
    /* ---- body not individually reconstructed ----
     * address    : 0x101706a78   (26 instructions)
     * lifted body: AXPro/Lifted/Partial.c  ->  section "0x101706a78"
     * callees    : objc_msgSend$objectForKeyedSubscript:, _objc_retainAutoreleasedReturnValue, objc_msgSend$zipCentralDirectoryFileHeaderValue, _objc_release
     */
    AX_UNRECOVERED_BODY();
}

- (id)_processZip64:(zip_central_directory_file_header *)processZip64 adjustedFields:(zip64_adjusted_fields *)adjustedFields
{
    /* ---- body not individually reconstructed ----
     * address    : 0x101706ae0   (211 instructions)
     * lifted body: AXPro/Lifted/Partial.c  ->  section "0x101706ae0"
     * callees    : objc_msgSend$stringWithFormat:, _objc_retainAutoreleasedReturnValue, objc_msgSend$dictionaryWithObjects:forKeys:count:, objc_msgSend$errorWithDomain:code:userInfo:, _objc_release, ___stack_chk_fail
     */
    AX_UNRECOVERED_BODY();
}

- (id)_fetchCompressedFile:(zip_central_directory_file_header *)fetchCompressedFile error:(id *)error
{
    /* ---- body not individually reconstructed ----
     * address    : 0x101706e2c   (206 instructions)
     * lifted body: AXPro/Lifted/Partial.c  ->  section "0x101706e2c"
     * callees    : objc_msgSend$_processZip64:adjustedFields:, _objc_retainAutoreleasedReturnValue, _objc_retainAutorelease, objc_msgSend$stringWithFormat:, objc_msgSend$dictionaryWithObjects:forKeys:count:, objc_msgSend$errorWithDomain:code:userInfo:, _objc_autorelease, _objc_release, objc_msgSend$_getBytesInRange:error:, objc_msgSend$bytes ...
     */
    AX_UNRECOVERED_BODY();
}

- (id)_decompressFile:(id)decompressFile fileHeader:(zip_central_directory_file_header *)fileHeader error:(id *)error
{
    /* ---- body not individually reconstructed ----
     * address    : 0x101707164   (240 instructions)
     * lifted body: AXPro/Lifted/Partial.c  ->  section "0x101707164"
     * callees    : _objc_retain, objc_msgSend$_processZip64:adjustedFields:, _objc_retainAutoreleasedReturnValue, _objc_retainAutorelease, objc_msgSend$dataWithLength:, objc_msgSend$mutableCopy, _objc_release, objc_msgSend$length, objc_msgSend$stringWithFormat:, _inflateInit2_ ...
     */
    AX_UNRECOVERED_BODY();
}

- (id)getFileForPath:(id)getFileForPath error:(id *)error
{
    /* ---- body not individually reconstructed ----
     * address    : 0x101707524   (107 instructions)
     * lifted body: AXPro/Lifted/Partial.c  ->  section "0x101707524"
     * callees    : _objc_retain, objc_msgSend$_fetchFileHeader:, objc_msgSend$_fetchCompressedFile:error:, _objc_retainAutoreleasedReturnValue, objc_msgSend$_decompressFile:fileHeader:error:, _objc_release, objc_msgSend$stringWithFormat:, objc_msgSend$dictionaryWithObjects:forKeys:count:, objc_msgSend$errorWithDomain:code:userInfo:, _objc_autorelease ...
     */
    AX_UNRECOVERED_BODY();
}

- (void)dealloc
{
    /* ---- body not individually reconstructed ----
     * address    : 0x1017076d0   (26 instructions)
     * lifted body: AXPro/Lifted/Partial.c  ->  section "0x1017076d0"
     * callees    : _free, _objc_msgSendSuper2
     */
    AX_UNRECOVERED_BODY();
}

- (NSUInteger)size
{
    return self->_size;  // +0x48
}

- (void).cxx_destruct
{
    /* ---- body not individually reconstructed ----
     * address    : 0x101707740   (0 instructions)
     * lifted body: AXPro/Lifted/Partial.c  ->  section "0x101707740"
     */
    AX_UNRECOVERED_BODY();
}

+ (id)partialZipWithURL:(id)partialZipWithURL error:(id *)error
{
    /* ---- body not individually reconstructed ----
     * address    : 0x101705a04   (27 instructions)
     * lifted body: AXPro/Lifted/Partial.c  ->  section "0x101705a04"
     * callees    : _objc_retain, _objc_alloc, objc_msgSend$initWithURL:error:, _objc_release
     */
    AX_UNRECOVERED_BODY();
}

@end
