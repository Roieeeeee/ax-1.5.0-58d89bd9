// Generated declarations from packaged metadata. NO METHOD BODIES.
// C spellings are approximations; raw Objective-C encodings are authoritative.
#pragma once
#import <UIKit/UIKit.h>

// Image address: 0x10193f280
// instanceStart=8, instanceSize=72; ivar layout omitted from declaration.
// ivar {"name": "_frameActive", "encoding": "B", "offset": 8, "alignment_log2": 0, "size": 1}
// ivar {"name": "_rootLayer", "encoding": "@\"CALayer\"", "offset": 16, "alignment_log2": 3, "size": 8}
// ivar {"name": "_shapeLayerPool", "encoding": "@\"AXHUDReusableLayerPool\"", "offset": 24, "alignment_log2": 3, "size": 8}
// ivar {"name": "_textLayerPool", "encoding": "@\"AXHUDReusableLayerPool\"", "offset": 32, "alignment_log2": 3, "size": 8}
// ivar {"name": "_imageLayerPool", "encoding": "@\"AXHUDReusableLayerPool\"", "offset": 40, "alignment_log2": 3, "size": 8}
// ivar {"name": "_commandIndex", "encoding": "Q", "offset": 48, "alignment_log2": 3, "size": 8}
// ivar {"name": "_contentsScale", "encoding": "d", "offset": 56, "alignment_log2": 3, "size": 8}
// ivar {"name": "_frameTime", "encoding": "d", "offset": 64, "alignment_log2": 3, "size": 8}
// property {"name": "rootLayer", "attributes": "T@\"CALayer\",&,N,V_rootLayer"}
// property {"name": "shapeLayerPool", "attributes": "T@\"AXHUDReusableLayerPool\",&,N,V_shapeLayerPool"}
// property {"name": "textLayerPool", "attributes": "T@\"AXHUDReusableLayerPool\",&,N,V_textLayerPool"}
// property {"name": "imageLayerPool", "attributes": "T@\"AXHUDReusableLayerPool\",&,N,V_imageLayerPool"}
// property {"name": "commandIndex", "attributes": "TQ,N,V_commandIndex"}
// property {"name": "contentsScale", "attributes": "Td,N,V_contentsScale"}
// property {"name": "frameTime", "attributes": "Td,N,V_frameTime"}
// property {"name": "frameActive", "attributes": "TB,N,V_frameActive"}
@interface AXHUDCoreAnimationRenderer : NSObject
// 0x10141ddf8 | @24@0:8@16 | body unknown
- (id)initWithHostLayer:(id)arg0;
// 0x10141ed98 | @24@0:8#16 | body unknown
- (id)dequeueLayerOfClass:(Class)arg0;
// 0x10141f5c4 | @16@0:8 | body unknown
- (id)dequeueShapeLayer;
// 0x101420054 | v56@0:8{CGRect={CGPoint=dd}{CGSize=dd}}16d48 | body unknown
- (void)beginFrameWithBounds:(CGRect)arg0 contentsScale:(double)arg1;
// 0x10142096c | v16@0:8 | body unknown
- (void)endFrame;
// 0x10142131c | v20@0:8B16 | body unknown
- (void)setVisible:(BOOL)arg0;
// 0x101421900 | v60@0:8{CGPoint=dd}16{CGPoint=dd}32I48d52 | body unknown
- (void)addLineFrom:(CGPoint)arg0 to:(CGPoint)arg1 color:(unsigned int)arg2 thickness:(double)arg3;
// 0x1014225c0 | v72@0:8{CGRect={CGPoint=dd}{CGSize=dd}}16I48d52i60d64 | body unknown
- (void)addRect:(CGRect)arg0 color:(unsigned int)arg1 rounding:(double)arg2 flags:(int)arg3 thickness:(double)arg4;
// 0x101423248 | v56@0:8{CGPoint=dd}16d32I40B44d48 | body unknown
- (void)addCircleAt:(CGPoint)arg0 radius:(double)arg1 color:(unsigned int)arg2 filled:(BOOL)arg3 thickness:(double)arg4;
// 0x101423f4c | v68@0:8{CGPoint=dd}16d32d40d48I56d60 | body unknown
- (void)addArcAt:(CGPoint)arg0 radius:(double)arg1 startAngle:(double)arg2 endAngle:(double)arg3 color:(unsigned int)arg4 thickness:(double)arg5;
// 0x101424964 | v52@0:8@16{CGPoint=dd}24d40I48 | body unknown
- (void)addText:(id)arg0 position:(CGPoint)arg1 fontSize:(double)arg2 color:(unsigned int)arg3;
// 0x101426ef4 | v68@0:8@16{CGRect={CGPoint=dd}{CGSize=dd}}24I56d60 | body unknown
- (void)addImage:(id)arg0 frame:(CGRect)arg1 color:(unsigned int)arg2 rounding:(double)arg3;
// 0x101428360 | @16@0:8 | body unknown
- (id)rootLayer;
// 0x101428460 | v24@0:8@16 | body unknown
- (void)setRootLayer:(id)arg0;
// 0x10142858c | @16@0:8 | body unknown
- (id)shapeLayerPool;
// 0x101428594 | v24@0:8@16 | body unknown
- (void)setShapeLayerPool:(id)arg0;
// 0x1014285a0 | @16@0:8 | body unknown
- (id)textLayerPool;
// 0x1014285a8 | v24@0:8@16 | body unknown
- (void)setTextLayerPool:(id)arg0;
// 0x1014285b4 | @16@0:8 | body unknown
- (id)imageLayerPool;
// 0x1014286dc | v24@0:8@16 | body unknown
- (void)setImageLayerPool:(id)arg0;
// 0x10142882c | Q16@0:8 | body unknown
- (unsigned long long)commandIndex;
// 0x101428834 | v24@0:8Q16 | body unknown
- (void)setCommandIndex:(unsigned long long)arg0;
// 0x101428940 | d16@0:8 | body unknown
- (double)contentsScale;
// 0x101428948 | v24@0:8d16 | body unknown
- (void)setContentsScale:(double)arg0;
// 0x101428950 | d16@0:8 | body unknown
- (double)frameTime;
// 0x101428a6c | v24@0:8d16 | body unknown
- (void)setFrameTime:(double)arg0;
// 0x101428a74 | B16@0:8 | body unknown
- (BOOL)frameActive;
// 0x101428a7c | v20@0:8B16 | body unknown
- (void)setFrameActive:(BOOL)arg0;
// 0x101428b98 | v16@0:8 | body unknown
// Non-source selector ".cxx_destruct", encoding v16@0:8
@end
