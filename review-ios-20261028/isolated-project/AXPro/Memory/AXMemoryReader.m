//
//  AXMemoryReader.m
//  AXPro
//
//  Backend factory + the tiny convenience layer everything above uses.
//

#import "AXMemoryBackend.h"
#import "AXTaskPortBackend.h"
#import "AXKernelRWBackend.h"
#import "AXLog.h"

#include <string.h>

@implementation AXRegionInfo

- (uint64_t)size {
    return _endAddress > _startAddress ? _endAddress - _startAddress : 0;
}

- (BOOL)containsAddress:(uint64_t)address length:(uint64_t)length {
    if (length == 0) {
        length = 1;
    }
    if (address < _startAddress) {
        return NO;
    }
    uint64_t lastAddress = address + length - 1;
    if (lastAddress < address) {
        return NO;                                  // overflow
    }
    return lastAddress < _endAddress;
}

- (BOOL)isReadable { return (_protection & VM_PROT_READ) != 0; }
- (BOOL)isExecutable { return (_protection & VM_PROT_EXECUTE) != 0; }

- (NSString *)description {
    return [NSString stringWithFormat:@"%#llx-%#llx prot %u %@",
            _startAddress, _endAddress, _protection, _path ?: @""];
}

@end

@implementation AXMemoryReader

+ (id<AXMemoryBackend>)backendWithKind:(AXMemoryBackendKind)kind {
    switch (kind) {
        case AXMemoryBackendKindTaskPort:
            return [AXTaskPortBackend new];
        case AXMemoryBackendKindKernelRW:
            return [AXKernelRWBackend new];
        case AXMemoryBackendKindPageMap:
        default:
            // The page-map backend (Qv8Kp2ZmR5's mach_make_memory_entry_64 path) is
            // an optimisation for processes the task port cannot reach; it is not
            // needed once the task port works.
            return [AXTaskPortBackend new];
    }
}

+ (NSString *)stringFromBackend:(id<AXMemoryBackend>)backend
                        address:(uint64_t)address
                       capacity:(NSUInteger)capacity {
    if (!backend || address == 0 || capacity == 0) {
        return nil;
    }
    if (capacity > 4096) {
        capacity = 4096;
    }
    NSMutableData *buffer = [NSMutableData dataWithLength:capacity];
    uint8_t *bytes = buffer.mutableBytes;
    memset(bytes, 0, capacity);
    if (![backend readBytes:address into:bytes size:capacity]) {
        return nil;
    }
    size_t length = strnlen((const char *)bytes, capacity);
    if (length == 0 || length == capacity) {
        return nil;
    }
    NSString *string = [[NSString alloc] initWithBytes:bytes
                                                length:length
                                              encoding:NSUTF8StringEncoding];
    if (!string) {
        string = [[NSString alloc] initWithBytes:bytes
                                          length:length
                                        encoding:NSISOLatin1StringEncoding];
    }
    return string;
}

@end
