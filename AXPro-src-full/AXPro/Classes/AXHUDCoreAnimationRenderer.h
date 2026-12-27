// AXHUDCoreAnimationRenderer - reconstructed from the AX Pro 1.5.0 Mach-O.
// superclass: NSObject, methods: 29
#import <Foundation/Foundation.h>

@interface AXHUDCoreAnimationRenderer : NSObject {
    BOOL _frameActive;  // +0x8 B
    id _rootLayer;  // +0x10 @"CALayer"
    id _shapeLayerPool;  // +0x18 @"AXHUDReusableLayerPool"
    id _textLayerPool;  // +0x20 @"AXHUDReusableLayerPool"
    id _imageLayerPool;  // +0x28 @"AXHUDReusableLayerPool"
    unsigned long long _commandIndex;  // +0x30 Q
    double _contentsScale;  // +0x38 d
    double _frameTime;  // +0x40 d
}
@property (nonatomic) T@"CALayer",&,N,V_rootLayer;
@property (nonatomic) T@"AXHUDReusableLayerPool",&,N,V_shapeLayerPool;
@property (nonatomic) T@"AXHUDReusableLayerPool",&,N,V_textLayerPool;
@property (nonatomic) T@"AXHUDReusableLayerPool",&,N,V_imageLayerPool;
@property (nonatomic) TQ,N,V_commandIndex;
@property (nonatomic) Td,N,V_contentsScale;
@property (nonatomic) Td,N,V_frameTime;
@property (nonatomic) TB,N,V_frameActive;

- (id)initWithHostLayer:(id)initWithHostLayer;  // 0x10141ddf8
- (id)dequeueLayerOfClass:(Class)dequeueLayerOfClass;  // 0x10141ed98
- (id)dequeueShapeLayer:(id)dequeueShapeLayer;  // 0x10141f5c4
- (void)beginFrameWithBounds:(struct /* anonymous */)beginFrameWithBounds contentsScale:(double)contentsScale;  // 0x101420054
- (void)endFrame:(id)endFrame;  // 0x10142096c
- (void)setVisible:(BOOL)setVisible;  // 0x10142131c
- (void)addLineFrom:(struct /* anonymous */)addLineFrom to:(struct /* anonymous */)to color:(unsigned int)color thickness:(double)thickness;  // 0x101421900
- (void)addRect:(struct /* anonymous */)addRect color:(unsigned int)color rounding:(double)rounding flags:(int)flags thickness:(double)thickness;  // 0x1014225c0
- (void)addCircleAt:(struct /* anonymous */)addCircleAt radius:(double)radius color:(unsigned int)color filled:(BOOL)filled thickness:(double)thickness;  // 0x101423248
- (void)addArcAt:(struct /* anonymous */)addArcAt radius:(double)radius startAngle:(double)startAngle endAngle:(double)endAngle color:(unsigned int)color thickness:(double)thickness;  // 0x101423f4c
- (void)addText:(id)addText position:(struct /* anonymous */)position fontSize:(double)fontSize color:(unsigned int)color;  // 0x101424964
- (void)addImage:(id)addImage frame:(struct /* anonymous */)frame color:(unsigned int)color rounding:(double)rounding;  // 0x101426ef4
- (id)rootLayer:(id)rootLayer;  // 0x101428360
- (void)setRootLayer:(id)setRootLayer;  // 0x101428460
- (id)shapeLayerPool:(id)shapeLayerPool;  // 0x10142858c
- (void)setShapeLayerPool:(id)setShapeLayerPool;  // 0x101428594
- (id)textLayerPool:(id)textLayerPool;  // 0x1014285a0
- (void)setTextLayerPool:(id)setTextLayerPool;  // 0x1014285a8
- (id)imageLayerPool:(id)imageLayerPool;  // 0x1014285b4
- (void)setImageLayerPool:(id)setImageLayerPool;  // 0x1014286dc
- (unsigned long long)commandIndex:(id)commandIndex;  // 0x10142882c
- (void)setCommandIndex:(unsigned long long)setCommandIndex;  // 0x101428834
- (double)contentsScale:(id)contentsScale;  // 0x101428940
- (void)setContentsScale:(double)setContentsScale;  // 0x101428948
- (double)frameTime:(id)frameTime;  // 0x101428950
- (void)setFrameTime:(double)setFrameTime;  // 0x101428a6c
- (BOOL)frameActive:(id)frameActive;  // 0x101428a74
- (void)setFrameActive:(BOOL)setFrameActive;  // 0x101428a7c
- (void).cxx_destruct:(id).cxx_destruct;  // 0x101428b98
@end

#import "AXProRuntime.h"
