//
//  AXLog.h
//  AXPro
//
//  Small logging shim. The original logs through NSLog with Chinese texts that we
//  recovered; keeping one place for log strings makes them easy to swap.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

typedef NS_ENUM(NSInteger, AXLogLevel) {
    AXLogLevelError = 0,
    AXLogLevelWarn,
    AXLogLevelInfo,
    AXLogLevelDebug,
};

@interface AXLog : NSObject
+ (void)setLevel:(AXLogLevel)level;
+ (void)error:(NSString *)format, ... NS_FORMAT_FUNCTION(1, 2);
+ (void)warn:(NSString *)format, ... NS_FORMAT_FUNCTION(1, 2);
+ (void)info:(NSString *)format, ... NS_FORMAT_FUNCTION(1, 2);
+ (void)debug:(NSString *)format, ... NS_FORMAT_FUNCTION(1, 2);
@end

#define AXLogE(...) [AXLog error:__VA_ARGS__]
#define AXLogW(...) [AXLog warn:__VA_ARGS__]
#define AXLogI(...) [AXLog info:__VA_ARGS__]
#define AXLogD(...) [AXLog debug:__VA_ARGS__]

NS_ASSUME_NONNULL_END
