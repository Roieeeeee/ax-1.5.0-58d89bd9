// AXHUDCoreAnimationRenderer.m -- hand-reconstructed implementation.
//
// Runtime metadata: 8 ivars (frameActive +0x8, rootLayer +0x10, three
// AXHUDReusableLayerPool instances at +0x18/+0x20/+0x28, commandIndex +0x30,
// contentsScale +0x38, frameTime +0x40) and 29 methods.
//
// The class is the Core Animation backend of the HUD: -beginFrameWithBounds:
// contentsScale: opens a frame, the add* family emits draw commands, -endFrame
// commits them and recycles layers through the three pools.
//
// Accessor evidence: -commandIndex (0x10142882c) is the unobfuscated form of the
// whole family -- `ldr x0, [x0, #0x30]; ret` -- and every other accessor resolves
// through the same path once the packer's jump table is folded (see
// AXPro/Lifted-folded/AXHUDCoreAnimationRenderer.c). The ten drawing methods keep
// their evidence blocks: their bodies are command-record builders whose field
// layout is only partially recovered.

#import "AXHUDCoreAnimationRenderer.h"
#import "AXProRuntime.h"

@implementation AXHUDCoreAnimationRenderer

#pragma mark - Frame lifecycle

- (id)initWithHostLayer:(id)hostLayer
{
    /* ---- body not individually reconstructed ----
     * address    : 0x10141ddf8
     * lifted body: AXPro/Lifted/AXHUDCoreAnimationRenderer.c  ->  section "0x10141ddf8"
     * shape      : creates the root CALayer on hostLayer, allocates the three layer
     *              pools (shape / text / image) and primes contentsScale.
     */
    self = [super init];
    if (self) {
        _rootLayer = [[CALayer alloc] init];
        _shapeLayerPool = [[AXHUDReusableLayerPool alloc] init];
        _textLayerPool = [[AXHUDReusableLayerPool alloc] init];
        _imageLayerPool = [[AXHUDReusableLayerPool alloc] init];
        _commandIndex = 0;
    }
    return self;
}

- (void)beginFrameWithBounds:(CGRect)bounds contentsScale:(double)contentsScale
{
    /* ---- body not individually reconstructed ----
     * address    : 0x101420054
     * lifted body: AXPro/Lifted/AXHUDCoreAnimationRenderer.c  ->  section "0x101420054"
     * selectors  : imageLayerPool, setFrameTime:, setContentsScale:, setBounds:,
     *              setPosition:, setHidden:
     */
    AX_UNRECOVERED_BODY();
}

- (void)endFrame
{
    /* ---- body not individually reconstructed ----
     * address    : 0x10142096c
     * lifted body: AXPro/Lifted/AXHUDCoreAnimationRenderer.c  ->  section "0x10142096c"
     * shape      : hides the layer slots not touched this frame, resets commandIndex
     *              and calls -finishFrameAtTime: on the three pools.
     */
    AX_UNRECOVERED_BODY();
}

- (void)setVisible:(BOOL)visible
{
    /* ---- body not individually reconstructed ----
     * address    : 0x10142131c
     * lifted body: AXPro/Lifted/AXHUDCoreAnimationRenderer.c  ->  section "0x10142131c"
     */
    AX_UNRECOVERED_BODY();
}

#pragma mark - Draw commands

- (void)addLineFrom:(CGPoint)from to:(CGPoint)to color:(id)color thickness:(double)thickness
{
    /* ---- address 0x101421900
     * lifted body: AXPro/Lifted/AXHUDCoreAnimationRenderer.c  ->  section "0x101421900"
     * record     : writes a command struct on the frame (selector/constant slots at
     *              0x10..0x140, thickness as float) and submits it; field layout only
     *              partially recovered.
     */
    AX_UNRECOVERED_BODY();
}

- (void)addRect:(CGRect)rect color:(id)color rounding:(double)rounding flags:(unsigned int)flags thickness:(double)thickness
{
    /* ---- address 0x1014225c0
     * lifted body: AXPro/Lifted/AXHUDCoreAnimationRenderer.c  ->  section "0x1014225c0"
     */
    AX_UNRECOVERED_BODY();
}

- (void)addCircleAt:(CGPoint)center radius:(double)radius color:(id)color filled:(BOOL)filled thickness:(double)thickness
{
    /* ---- address 0x101423248
     * lifted body: AXPro/Lifted/AXHUDCoreAnimationRenderer.c  ->  section "0x101423248"
     */
    AX_UNRECOVERED_BODY();
}

- (void)addArcAt:(CGPoint)center radius:(double)radius startAngle:(double)startAngle endAngle:(double)endAngle color:(id)color thickness:(double)thickness
{
    /* ---- address 0x101423f4c
     * lifted body: AXPro/Lifted/AXHUDCoreAnimationRenderer.c  ->  section "0x101423f4c"
     */
    AX_UNRECOVERED_BODY();
}

- (void)addText:(NSString *)text position:(CGPoint)position fontSize:(double)fontSize color:(id)color
{
    /* ---- address 0x101424964
     * lifted body: AXPro/Lifted/AXHUDCoreAnimationRenderer.c  ->  section "0x101424964"
     * note       : the text pool is used here; string storage/layout not recovered.
     */
    AX_UNRECOVERED_BODY();
}

- (void)addImage:(id)image frame:(CGRect)frame color:(id)color rounding:(double)rounding
{
    /* ---- address 0x101426ef4
     * lifted body: AXPro/Lifted/AXHUDCoreAnimationRenderer.c  ->  section "0x101426ef4"
     */
    AX_UNRECOVERED_BODY();
}

#pragma mark - Accessors (plain ivar access; see -commandIndex for the raw pattern)

- (CALayer *)rootLayer                  // 0x101428360, +0x10
{
    return _rootLayer;
}

- (void)setRootLayer:(CALayer *)rootLayer              // 0x101428460, +0x10
{
    _rootLayer = rootLayer;
}

- (AXHUDReusableLayerPool *)shapeLayerPool             // 0x10142858c, +0x18
{
    return _shapeLayerPool;
}

- (void)setShapeLayerPool:(AXHUDReusableLayerPool *)pool   // 0x101428594, +0x18
{
    _shapeLayerPool = pool;
}

- (AXHUDReusableLayerPool *)textLayerPool              // 0x1014285a0, +0x20
{
    return _textLayerPool;
}

- (void)setTextLayerPool:(AXHUDReusableLayerPool *)pool    // 0x1014285a8, +0x20
{
    _textLayerPool = pool;
}

- (AXHUDReusableLayerPool *)imageLayerPool             // 0x1014285b4, +0x28
{
    return _imageLayerPool;
}

- (void)setImageLayerPool:(AXHUDReusableLayerPool *)pool   // 0x1014286dc, +0x28
{
    _imageLayerPool = pool;
}

- (unsigned long long)commandIndex      // 0x10142882c, +0x30
{
    return _commandIndex;
}

- (void)setCommandIndex:(unsigned long long)index      // 0x101428834, +0x30
{
    _commandIndex = index;
}

- (double)contentsScale                 // 0x101428940, +0x38
{
    return _contentsScale;
}

- (void)setContentsScale:(double)scale  // 0x101428948, +0x38
{
    _contentsScale = scale;
}

- (double)frameTime                     // 0x101428950, +0x40
{
    return _frameTime;
}

- (void)setFrameTime:(double)time       // 0x101428a6c, +0x40
{
    _frameTime = time;
}

- (BOOL)frameActive                     // 0x101428a74, +0x8
{
    return _frameActive;
}

- (void)setFrameActive:(BOOL)active     // 0x101428a7c, +0x8
{
    _frameActive = active;
}

@end
