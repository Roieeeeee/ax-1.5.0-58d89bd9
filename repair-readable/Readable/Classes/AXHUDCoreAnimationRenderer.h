// AXHUDCoreAnimationRenderer: declarations recovered from Objective-C runtime metadata.
// Original offsets are evidence comments; a rebuilt superclass ABI may differ.
#ifndef AX_DECL_AXHUDCOREANIMATIONRENDERER_H
#define AX_DECL_AXHUDCOREANIMATIONRENDERER_H
#import "AXRecoveredTypes.h"

@interface AXHUDCoreAnimationRenderer : NSObject
{
@protected
    BOOL _frameActive; // original +0x8, 1 bytes; B
    CALayer * _rootLayer; // original +0x10, 8 bytes; @"CALayer"
    AXHUDReusableLayerPool * _shapeLayerPool; // original +0x18, 8 bytes; @"AXHUDReusableLayerPool"
    AXHUDReusableLayerPool * _textLayerPool; // original +0x20, 8 bytes; @"AXHUDReusableLayerPool"
    AXHUDReusableLayerPool * _imageLayerPool; // original +0x28, 8 bytes; @"AXHUDReusableLayerPool"
    unsigned long long _commandIndex; // original +0x30, 8 bytes; Q
    double _contentsScale; // original +0x38, 8 bytes; d
    double _frameTime; // original +0x40, 8 bytes; d
}

@property (nonatomic, strong) CALayer * rootLayer;
@property (nonatomic, strong) AXHUDReusableLayerPool * shapeLayerPool;
@property (nonatomic, strong) AXHUDReusableLayerPool * textLayerPool;
@property (nonatomic, strong) AXHUDReusableLayerPool * imageLayerPool;
@property (nonatomic, assign) unsigned long long commandIndex;
@property (nonatomic, assign) double contentsScale;
@property (nonatomic, assign) double frameTime;
@property (nonatomic, assign) BOOL frameActive;

- (id)initWithHostLayer:(id)initWithHostLayer; // 0x10141ddf8
- (id)dequeueLayerOfClass:(Class)dequeueLayerOfClass; // 0x10141ed98
- (id)dequeueShapeLayer; // 0x10141f5c4
- (void)beginFrameWithBounds:(CGRect)beginFrameWithBounds contentsScale:(double)contentsScale; // 0x101420054
- (void)endFrame; // 0x10142096c
- (void)setVisible:(BOOL)setVisible; // 0x10142131c
- (void)addLineFrom:(CGPoint)addLineFrom to:(CGPoint)to color:(unsigned int)color thickness:(double)thickness; // 0x101421900
- (void)addRect:(CGRect)addRect color:(unsigned int)color rounding:(double)rounding flags:(int)flags thickness:(double)thickness; // 0x1014225c0
- (void)addCircleAt:(CGPoint)addCircleAt radius:(double)radius color:(unsigned int)color filled:(BOOL)filled thickness:(double)thickness; // 0x101423248
- (void)addArcAt:(CGPoint)addArcAt radius:(double)radius startAngle:(double)startAngle endAngle:(double)endAngle color:(unsigned int)color thickness:(double)thickness; // 0x101423f4c
- (void)addText:(id)addText position:(CGPoint)position fontSize:(double)fontSize color:(unsigned int)color; // 0x101424964
- (void)addImage:(id)addImage frame:(CGRect)frame color:(unsigned int)color rounding:(double)rounding; // 0x101426ef4
- (CALayer *)rootLayer; // 0x101428360
- (void)setRootLayer:(CALayer *)setRootLayer; // 0x101428460
- (AXHUDReusableLayerPool *)shapeLayerPool; // 0x10142858c
- (void)setShapeLayerPool:(AXHUDReusableLayerPool *)setShapeLayerPool; // 0x101428594
- (AXHUDReusableLayerPool *)textLayerPool; // 0x1014285a0
- (void)setTextLayerPool:(AXHUDReusableLayerPool *)setTextLayerPool; // 0x1014285a8
- (AXHUDReusableLayerPool *)imageLayerPool; // 0x1014285b4
- (void)setImageLayerPool:(AXHUDReusableLayerPool *)setImageLayerPool; // 0x1014286dc
- (unsigned long long)commandIndex; // 0x10142882c
- (void)setCommandIndex:(unsigned long long)setCommandIndex; // 0x101428834
- (double)contentsScale; // 0x101428940
- (void)setContentsScale:(double)setContentsScale; // 0x101428948
- (double)frameTime; // 0x101428950
- (void)setFrameTime:(double)setFrameTime; // 0x101428a6c
- (BOOL)frameActive; // 0x101428a74
- (void)setFrameActive:(BOOL)setFrameActive; // 0x101428a7c
// -[AXHUDCoreAnimationRenderer .cxx_destruct] at 0x101428b98: emitted by ARC/C++ compiler.
@end

#endif
