// AXHUDReusableLayerPool: source bodies backed by original-instruction replays.
// Other selectors remain in method-index.json and the original archive.
#import "AXHUDReusableLayerPool.h"

@implementation AXHUDReusableLayerPool

// Prevent automatic synthesis from inventing missing accessors.
@dynamic layers;
@dynamic usedCount;

// Original IMP 0x10141d694; replayed-accessor.
- (NSMutableArray *)layers
{
    return _layers;
}

// Original IMP 0x10141d7a4; replayed-accessor.
- (void)setLayers:(NSMutableArray *)setLayers
{
    _layers = setLayers;
}

// Original IMP 0x10141d8b4; replayed-accessor.
- (unsigned long long)usedCount
{
    return _usedCount;
}

// Original IMP 0x10141d8bc; replayed-accessor.
- (void)setUsedCount:(unsigned long long)setUsedCount
{
    _usedCount = setUsedCount;
}

@end
