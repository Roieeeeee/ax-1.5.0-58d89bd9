// Readable ordinary ZIP reader. Local file or caller-supplied exact range reads only.
#import <Foundation/Foundation.h>
#import "AXZipReader.h"

NS_ASSUME_NONNULL_BEGIN
extern NSErrorDomain const AXPartialZipReaderErrorDomain;
typedef NSData * _Nullable (^AXPartialZipReaderRangeReader)(uint64_t offset, NSUInteger length,
                                                NSError * _Nullable * _Nullable error);

@interface AXPartialZipReader : NSObject {
@private
    AXZipArchive _archive;
    AXPartialZipReaderRangeReader _reader;
    NSError *_readError;
    NSArray<NSString *> *_paths;
    NSDictionary<NSString *, NSValue *> *_fileHeaders;
}
@property (nonatomic, readonly) uint64_t size;
@property (nonatomic, readonly, copy) NSArray<NSString *> *files;
/* Both compressed and expanded entry sizes are limited; default 64 MiB. */
@property (nonatomic) NSUInteger maximumEntrySize;

+ (nullable instancetype)partialZipWithURL:(NSURL *)url error:(NSError **)error;
- (nullable instancetype)initWithURL:(NSURL *)url error:(NSError **)error;
- (nullable instancetype)initWithSize:(uint64_t)size
                              reader:(AXPartialZipReaderRangeReader)reader
                               error:(NSError **)error NS_DESIGNATED_INITIALIZER;
- (instancetype)init NS_UNAVAILABLE;
- (nullable NSData *)getFileForPath:(NSString *)path error:(NSError **)error;
@end
NS_ASSUME_NONNULL_END
