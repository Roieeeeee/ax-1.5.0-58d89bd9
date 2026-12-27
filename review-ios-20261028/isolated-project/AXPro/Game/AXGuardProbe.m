//
//  AXGuardProbe.m
//  AXPro
//

#import "AXGuardProbe.h"
#import "AXLog.h"

#import <mach-o/loader.h>
#import <string.h>

@implementation AXGuardProbe {
    BOOL _guardLoaded;
    uint64_t _guardBase;
    uint64_t _guardImageSize;
    uint32_t _segmentCount;
    NSString *_status;
}

- (BOOL)guardLoaded { return _guardLoaded; }
- (uint64_t)guardBase { return _guardBase; }
- (uint64_t)guardImageSize { return _guardImageSize; }
- (uint32_t)segmentCount { return _segmentCount; }
- (NSString *)statusText { return _status ?: @"not probed"; }

- (BOOL)probeWithBackend:(id<AXMemoryBackend>)backend base:(uint64_t)base {
    _guardLoaded = NO;
    _guardBase = base;
    _guardImageSize = 0;
    _segmentCount = 0;

    if (base == 0) {
        _status = @"tersafe not in the image list";
        AXLogI(@"guard probe: %@", _status);
        return NO;
    }
    if (!backend) {
        _status = @"guard probe needs a backend";
        return NO;
    }

    struct mach_header_64 header;
    memset(&header, 0, sizeof header);
    if (![backend readBytes:base into:&header size:sizeof header]) {
        _status = [NSString stringWithFormat:@"cannot read header at %#llx", base];
        AXLogW(@"guard probe: %@", _status);
        return NO;
    }
    if (header.magic != MH_MAGIC_64) {
        _status = [NSString stringWithFormat:@"no Mach-O header at %#llx (magic %#x)",
                   base, header.magic];
        AXLogW(@"guard probe: %@", _status);
        return NO;
    }

    // Walk the load commands only to size the image; every field is bounded so a
    // corrupted header cannot turn into an endless read.
    uint64_t cursor = base + sizeof header;
    uint64_t lowest = UINT64_MAX;
    uint64_t highest = 0;
    uint32_t segments = 0;
    for (uint32_t i = 0; i < header.ncmds && i < 4096; ++i) {
        struct load_command command;
        if (![backend readBytes:cursor into:&command size:sizeof command]) {
            break;
        }
        if (command.cmdsize < sizeof command) {
            break;
        }
        if (command.cmd == LC_SEGMENT_64) {
            struct segment_command_64 segment;
            if ([backend readBytes:cursor into:&segment size:sizeof segment] &&
                segment.vmsize > 0) {
                segments++;
                if (segment.vmaddr < lowest) {
                    lowest = segment.vmaddr;
                }
                if (segment.vmaddr + segment.vmsize > highest) {
                    highest = segment.vmaddr + segment.vmsize;
                }
            }
        }
        cursor += command.cmdsize;
    }

    _guardLoaded = YES;
    _segmentCount = segments;
    _guardImageSize = (highest > lowest) ? highest - lowest : 0;
    _status = [NSString stringWithFormat:@"tersafe mapped at %#llx, %#llx bytes, %u segment(s)",
               base, _guardImageSize, segments];
    AXLogI(@"guard probe: %@", _status);
    return YES;
}

@end
