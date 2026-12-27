// Qv8Kp2ZmR5: source bodies backed by original-instruction replays.
// Other selectors remain in method-index.json and the original archive.
#import "Qv8Kp2ZmR5.h"

@implementation Qv8Kp2ZmR5

// Prevent automatic synthesis from inventing missing accessors.
@dynamic lastError;
@dynamic threadList;
@dynamic trojanMem;
@dynamic trojanMemIsStackFallback;
@dynamic trojanMemScratchOffset;
@dynamic pid;
@dynamic callThreadAddr;
@dynamic trojanThreadAddr;

// Original IMP 0x1013c9198; replayed-accessor.
- (void)setTrojanMem:(unsigned long long)setTrojanMem
{
    _trojanMem = setTrojanMem;
}

// Original IMP 0x1013c91a0; replayed-accessor.
- (NSString *)lastError
{
    return _lastError;
}

// Original IMP 0x1013c91a8; replayed-accessor.
- (void)setLastError:(NSString *)setLastError
{
    _lastError = setLastError;
}

// Original IMP 0x1013c91b4; replayed-accessor.
- (NSMutableArray *)threadList
{
    return _threadList;
}

// Original IMP 0x1013c91bc; replayed-accessor.
- (void)setThreadList:(NSMutableArray *)setThreadList
{
    _threadList = setThreadList;
}

// Original IMP 0x1013c91c8; replayed-accessor.
- (BOOL)trojanMemIsStackFallback
{
    return _trojanMemIsStackFallback;
}

// Original IMP 0x1013c91d0; replayed-accessor.
- (void)setTrojanMemIsStackFallback:(BOOL)setTrojanMemIsStackFallback
{
    _trojanMemIsStackFallback = setTrojanMemIsStackFallback;
}

// Original IMP 0x1013c91d8; replayed-accessor.
- (unsigned long long)trojanMemScratchOffset
{
    return _trojanMemScratchOffset;
}

// Original IMP 0x1013c91e0; replayed-accessor.
- (void)setTrojanMemScratchOffset:(unsigned long long)setTrojanMemScratchOffset
{
    _trojanMemScratchOffset = setTrojanMemScratchOffset;
}

// Original IMP 0x1013c91e8; replayed-accessor.
- (int)pid
{
    return _pid;
}

// Original IMP 0x1013c91f0; replayed-accessor.
- (void)setPid:(int)setPid
{
    _pid = setPid;
}

// Original IMP 0x1013c91f8; replayed-accessor.
- (unsigned long long)callThreadAddr
{
    return _callThreadAddr;
}

// Original IMP 0x1013c9200; replayed-accessor.
- (void)setCallThreadAddr:(unsigned long long)setCallThreadAddr
{
    _callThreadAddr = setCallThreadAddr;
}

// Original IMP 0x1013c9208; replayed-accessor.
- (unsigned long long)trojanThreadAddr
{
    return _trojanThreadAddr;
}

// Original IMP 0x1013c9210; replayed-accessor.
- (void)setTrojanThreadAddr:(unsigned long long)setTrojanThreadAddr
{
    _trojanThreadAddr = setTrojanThreadAddr;
}

@end
