// AXHUDCoreAnimationRenderer: source bodies backed by original-instruction replays.
// Other selectors remain in method-index.json and the original archive.
#import "AXHUDCoreAnimationRenderer.h"

@implementation AXHUDCoreAnimationRenderer

// Prevent automatic synthesis from inventing missing accessors.
@dynamic rootLayer;
@dynamic shapeLayerPool;
@dynamic textLayerPool;
@dynamic imageLayerPool;
@dynamic commandIndex;
@dynamic contentsScale;
@dynamic frameTime;
@dynamic frameActive;

// Original IMP 0x101428360; replayed-accessor.
- (CALayer *)rootLayer
{
    return _rootLayer;
}

// Original IMP 0x101428460; replayed-accessor.
- (void)setRootLayer:(CALayer *)setRootLayer
{
    _rootLayer = setRootLayer;
}

// Original IMP 0x10142858c; replayed-accessor.
- (AXHUDReusableLayerPool *)shapeLayerPool
{
    return _shapeLayerPool;
}

// Original IMP 0x101428594; replayed-accessor.
- (void)setShapeLayerPool:(AXHUDReusableLayerPool *)setShapeLayerPool
{
    _shapeLayerPool = setShapeLayerPool;
}

// Original IMP 0x1014285a0; replayed-accessor.
- (AXHUDReusableLayerPool *)textLayerPool
{
    return _textLayerPool;
}

// Original IMP 0x1014285a8; replayed-accessor.
- (void)setTextLayerPool:(AXHUDReusableLayerPool *)setTextLayerPool
{
    _textLayerPool = setTextLayerPool;
}

// Original IMP 0x1014285b4; replayed-accessor.
- (AXHUDReusableLayerPool *)imageLayerPool
{
    return _imageLayerPool;
}

// Original IMP 0x1014286dc; replayed-accessor.
- (void)setImageLayerPool:(AXHUDReusableLayerPool *)setImageLayerPool
{
    _imageLayerPool = setImageLayerPool;
}

// Original IMP 0x10142882c; replayed-accessor.
- (unsigned long long)commandIndex
{
    return _commandIndex;
}

// Original IMP 0x101428834; replayed-accessor.
- (void)setCommandIndex:(unsigned long long)setCommandIndex
{
    _commandIndex = setCommandIndex;
}

// Original IMP 0x101428940; replayed-accessor.
- (double)contentsScale
{
    return _contentsScale;
}

// Original IMP 0x101428948; replayed-accessor.
- (void)setContentsScale:(double)setContentsScale
{
    _contentsScale = setContentsScale;
}

// Original IMP 0x101428950; replayed-accessor.
- (double)frameTime
{
    return _frameTime;
}

// Original IMP 0x101428a6c; replayed-accessor.
- (void)setFrameTime:(double)setFrameTime
{
    _frameTime = setFrameTime;
}

// Original IMP 0x101428a74; replayed-accessor.
- (BOOL)frameActive
{
    return _frameActive;
}

// Original IMP 0x101428a7c; replayed-accessor.
- (void)setFrameActive:(BOOL)setFrameActive
{
    _frameActive = setFrameActive;
}

@end
