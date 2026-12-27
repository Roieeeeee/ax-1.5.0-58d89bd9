// Reconstructed interface for AXHUDCoreAnimationRenderer (AX Pro 1.5.0).
// Class object 0x10193f280; superclass NSObject.
// Ivar names, offsets and encodings come from the Objective-C 2 runtime metadata.
#ifndef _AX_AXHUDCOREANIMATIONRENDERER_H
#define _AX_AXHUDCOREANIMATIONRENDERER_H

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@interface AXHUDCoreAnimationRenderer : NSObject
{
    BOOL                           _frameActive;  // +0x8, size 1
    id /* @"CALayer" */            _rootLayer;  // +0x10, size 8
    id /* @"AXHUDReusableLayerPool" */ _shapeLayerPool;  // +0x18, size 8
    id /* @"AXHUDReusableLayerPool" */ _textLayerPool;  // +0x20, size 8
    id /* @"AXHUDReusableLayerPool" */ _imageLayerPool;  // +0x28, size 8
    NSUInteger                     _commandIndex;  // +0x30, size 8
    double                         _contentsScale;  // +0x38, size 8
    double                         _frameTime;  // +0x40, size 8
}
@property (strong) id /* @"CALayer" */ rootLayer;
@property (strong) id /* @"AXHUDReusableLayerPool" */ shapeLayerPool;
@property (strong) id /* @"AXHUDReusableLayerPool" */ textLayerPool;
@property (strong) id /* @"AXHUDReusableLayerPool" */ imageLayerPool;
@property NSUInteger commandIndex;
@property double contentsScale;
@property double frameTime;
@property BOOL frameActive;

- (id)initWithHostLayer:(id)initWithHostLayer;
- (id)dequeueLayerOfClass:(Class)dequeueLayerOfClass;
- (id)dequeueShapeLayer;
- (void)beginFrameWithBounds:(CGRect)beginFrameWithBounds contentsScale:(double)contentsScale;
- (void)endFrame;
- (void)setVisible:(BOOL)setVisible;
- (void)addLineFrom:(CGPoint)addLineFrom to:(CGPoint)to color:(unsigned int)color thickness:(double)thickness;
- (void)addRect:(CGRect)addRect color:(unsigned int)color rounding:(double)rounding flags:(int)flags thickness:(double)thickness;
- (void)addCircleAt:(CGPoint)addCircleAt radius:(double)radius color:(unsigned int)color filled:(BOOL)filled thickness:(double)thickness;
- (void)addArcAt:(CGPoint)addArcAt radius:(double)radius startAngle:(double)startAngle endAngle:(double)endAngle color:(unsigned int)color thickness:(double)thickness;
- (void)addText:(id)addText position:(CGPoint)position fontSize:(double)fontSize color:(unsigned int)color;
- (void)addImage:(id)addImage frame:(CGRect)frame color:(unsigned int)color rounding:(double)rounding;
- (id)rootLayer;
- (void)setRootLayer:(id)setRootLayer;
- (id)shapeLayerPool;
- (void)setShapeLayerPool:(id)setShapeLayerPool;
- (id)textLayerPool;
- (void)setTextLayerPool:(id)setTextLayerPool;
- (id)imageLayerPool;
- (void)setImageLayerPool:(id)setImageLayerPool;
- (NSUInteger)commandIndex;
- (void)setCommandIndex:(NSUInteger)setCommandIndex;
- (double)contentsScale;
- (void)setContentsScale:(double)setContentsScale;
- (double)frameTime;
- (void)setFrameTime:(double)setFrameTime;
- (BOOL)frameActive;
- (void)setFrameActive:(BOOL)setFrameActive;
- (void).cxx_destruct;

@end

#endif // _AX_AXHUDCOREANIMATIONRENDERER_H
