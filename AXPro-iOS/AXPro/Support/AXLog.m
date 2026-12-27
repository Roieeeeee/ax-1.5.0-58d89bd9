//
//  AXLog.m
//  AXPro
//

#import "AXLog.h"

static AXLogLevel gLevel = AXLogLevelInfo;

@implementation AXLog

+ (void)setLevel:(AXLogLevel)level { gLevel = level; }

+ (void)log:(AXLogLevel)level tag:(const char *)tag format:(NSString *)format args:(va_list)args {
    if (level > gLevel) {
        return;
    }
    NSString *message = [[NSString alloc] initWithFormat:format arguments:args];
    NSLog(@"[AXPro/%s] %@", tag, message);
}

+ (void)error:(NSString *)format, ... {
    va_list args; va_start(args, format);
    [self log:AXLogLevelError tag:"E" format:format args:args];
    va_end(args);
}

+ (void)warn:(NSString *)format, ... {
    va_list args; va_start(args, format);
    [self log:AXLogLevelWarn tag:"W" format:format args:args];
    va_end(args);
}

+ (void)info:(NSString *)format, ... {
    va_list args; va_start(args, format);
    [self log:AXLogLevelInfo tag:"I" format:format args:args];
    va_end(args);
}

+ (void)debug:(NSString *)format, ... {
    va_list args; va_start(args, format);
    [self log:AXLogLevelDebug tag:"D" format:format args:args];
    va_end(args);
}

@end
