// AXHUDReusableLayerPool.m -- hand-reconstructed implementation.
//
// Runtime metadata: three ivars -- a C++ std::vector<double> of last-used times at
// +0x8, an NSMutableArray of pooled layers at +0x20 and a used count at +0x28.
// The class hands out reusable CALayer/CAShapeLayer/CATextLayer objects per frame
// and trims them in -finishFrameAtTime:.
//
// Evidence for the accessors (folded dispatcher resolution):
//   -layers (0x10141d694): ... ldr x8, [x0, #0x20] ... ldr x10, [table, idx] ->
//                          block 0x10141d798: mov x0, x8 ; ret
//   -setLayers: (0x10141d7a4): objc_storeStrong(self + 0x20, arg)
//   -usedCount (0x10141d8b4): ldr x0, [x0, #0x28] ; ret
//   -setUsedCount: (0x10141d8bc): str x1, [x0, #0x28] ; ret

#import "AXHUDReusableLayerPool.h"
#import "AXProRuntime.h"

@implementation AXHUDReusableLayerPool

- (id)init
{
    /* ---- body not individually reconstructed ----
     * address    : 0x101419f04   (191 instructions)
     * lifted body: AXPro/Lifted/AXHUDReusableLayerPool.c  ->  section "0x101419f04"
     * note       : allocates the three pools (shape / text / image layers) and the
     *              per-frame timestamp vector; exact pool capacities not recovered.
     */
    self = [super init];
    if (self) {
        _layers = [NSMutableArray array];   // INFERRED container kind from the ivar type
        _usedCount = 0;
    }
    return self;
}

- (id)dequeueLayerOfClass:(Class)layerClass hostLayer:(id)hostLayer time:(double)time
{
    /* ---- body not individually reconstructed ----
     * address    : 0x10141a200   (1372 instructions)
     * lifted body: AXPro/Lifted/AXHUDReusableLayerPool.c  ->  section "0x10141a200"
     * shape      : walks the pool, reuses the entry whose last-used time is oldest,
     *              attaches it to hostLayer and records the new timestamp.
     */
    AX_UNRECOVERED_BODY();
    return nil;
}

- (void)finishFrameAtTime:(double)time
{
    /* ---- body not individually reconstructed ----
     * address    : 0x10141bed4   (1520 instructions)
     * lifted body: AXPro/Lifted/AXHUDReusableLayerPool.c  ->  section "0x10141bed4"
     * shape      : hides/recycles every layer not touched during the frame and
     *              resets the used counter.
     */
    AX_UNRECOVERED_BODY();
}

#pragma mark - Accessors

- (NSMutableArray *)layers            // 0x10141d694, +0x20
{
    return _layers;
}

- (void)setLayers:(NSMutableArray *)layers   // 0x10141d7a4, +0x20 (objc_storeStrong)
{
    _layers = layers;
}

- (unsigned long long)usedCount       // 0x10141d8b4, +0x28
{
    return _usedCount;
}

- (void)setUsedCount:(unsigned long long)usedCount   // 0x10141d8bc, +0x28
{
    _usedCount = usedCount;
}

- (void).cxx_construct
{
    // Compiler-inserted: default-constructs the std::vector<double> live at +0x8.
}

- (void).cxx_destruct
{
    _layers = nil;
    // Compiler-inserted: std::vector<double> destructor for the member at +0x8.
}

@end
