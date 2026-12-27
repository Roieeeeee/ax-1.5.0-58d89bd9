// Generated declarations from packaged metadata. NO METHOD BODIES.
// C spellings are approximations; raw Objective-C encodings are authoritative.
#pragma once
#import <UIKit/UIKit.h>

// Image address: 0x10193f2d0
// instanceStart=8, instanceSize=168; ivar layout omitted from declaration.
// ivar {"name": "_GZYY14bTff", "encoding": "B", "offset": 8, "alignment_log2": 0, "size": 1}
// ivar {"name": "_renderingWithCoreAnimation", "encoding": "B", "offset": 9, "alignment_log2": 0, "size": 1}
// ivar {"name": "_XlmGrRW4tK", "encoding": "B", "offset": 10, "alignment_log2": 0, "size": 1}
// ivar {"name": "_mtkView", "encoding": "@\"MTKView\"", "offset": 16, "alignment_log2": 3, "size": 8}
// ivar {"name": "_device", "encoding": "@\"<MTLDevice>\"", "offset": 24, "alignment_log2": 3, "size": 8}
// ivar {"name": "_XTELkrUMOa", "encoding": "@\"<MTLCommandQueue>\"", "offset": 32, "alignment_log2": 3, "size": 8}
// ivar {"name": "_KEZgpJxG2C", "encoding": "@\"CADisplayLink\"", "offset": 40, "alignment_log2": 3, "size": 8}
// ivar {"name": "_backgroundLayerRenderer", "encoding": "@\"AXHUDCoreAnimationRenderer\"", "offset": 48, "alignment_log2": 3, "size": 8}
// ivar {"name": "_nWcTe1g0B6", "encoding": "@", "offset": 56, "alignment_log2": 3, "size": 8}
// ivar {"name": "_FoVmbOTwYg", "encoding": "q", "offset": 64, "alignment_log2": 3, "size": 8}
// ivar {"name": "_eRdrQswBmO", "encoding": "@\"NSMutableDictionary\"", "offset": 72, "alignment_log2": 3, "size": 8}
// ivar {"name": "_FckFwZ2ZVW", "encoding": "@\"NSMutableDictionary\"", "offset": 80, "alignment_log2": 3, "size": 8}
// ivar {"name": "_Sc14qyptly", "encoding": "@\"NSMutableSet\"", "offset": 88, "alignment_log2": 3, "size": 8}
// ivar {"name": "_KCb83SvbdO", "encoding": "@\"NSMutableSet\"", "offset": 96, "alignment_log2": 3, "size": 8}
// ivar {"name": "_EEGP2tzkDe", "encoding": "@\"NSMutableDictionary\"", "offset": 104, "alignment_log2": 3, "size": 8}
// ivar {"name": "_EN27oXx1ah", "encoding": "@\"NSMutableDictionary\"", "offset": 112, "alignment_log2": 3, "size": 8}
// ivar {"name": "_heroTextureUsage", "encoding": "@\"NSMutableOrderedSet\"", "offset": 120, "alignment_log2": 3, "size": 8}
// ivar {"name": "_skillTextureUsage", "encoding": "@\"NSMutableOrderedSet\"", "offset": 128, "alignment_log2": 3, "size": 8}
// ivar {"name": "_hudPortraitSurfaceBounds", "encoding": "{CGRect=\"origin\"{CGPoint=\"x\"d\"y\"d}\"size\"{CGSize=\"width\"d\"height\"d}}", "offset": 136, "alignment_log2": 3, "size": 32}
// property {"name": "mtkView", "attributes": "T@\"MTKView\",&,N,V_mtkView"}
// property {"name": "device", "attributes": "T@\"<MTLDevice>\",&,N,V_device"}
// property {"name": "XTELkrUMOa", "attributes": "T@\"<MTLCommandQueue>\",&,N,V_XTELkrUMOa"}
// property {"name": "KEZgpJxG2C", "attributes": "T@\"CADisplayLink\",&,N,V_KEZgpJxG2C"}
// property {"name": "GZYY14bTff", "attributes": "TB,N,V_GZYY14bTff"}
// property {"name": "backgroundLayerRenderer", "attributes": "T@\"AXHUDCoreAnimationRenderer\",&,N,V_backgroundLayerRenderer"}
// property {"name": "renderingWithCoreAnimation", "attributes": "TB,N,V_renderingWithCoreAnimation"}
// property {"name": "nWcTe1g0B6", "attributes": "T@,&,N,V_nWcTe1g0B6"}
// property {"name": "FoVmbOTwYg", "attributes": "Tq,N,V_FoVmbOTwYg"}
// property {"name": "XlmGrRW4tK", "attributes": "TB,N,V_XlmGrRW4tK"}
// property {"name": "hudPortraitSurfaceBounds", "attributes": "T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_hudPortraitSurfaceBounds"}
// property {"name": "eRdrQswBmO", "attributes": "T@\"NSMutableDictionary\",&,N,V_eRdrQswBmO"}
// property {"name": "FckFwZ2ZVW", "attributes": "T@\"NSMutableDictionary\",&,N,V_FckFwZ2ZVW"}
// property {"name": "Sc14qyptly", "attributes": "T@\"NSMutableSet\",&,N,V_Sc14qyptly"}
// property {"name": "KCb83SvbdO", "attributes": "T@\"NSMutableSet\",&,N,V_KCb83SvbdO"}
// property {"name": "EEGP2tzkDe", "attributes": "T@\"NSMutableDictionary\",&,N,V_EEGP2tzkDe"}
// property {"name": "EN27oXx1ah", "attributes": "T@\"NSMutableDictionary\",&,N,V_EN27oXx1ah"}
// property {"name": "heroTextureUsage", "attributes": "T@\"NSMutableOrderedSet\",&,N,V_heroTextureUsage"}
// property {"name": "skillTextureUsage", "attributes": "T@\"NSMutableOrderedSet\",&,N,V_skillTextureUsage"}
// property {"name": "hash", "attributes": "TQ,R"}
// property {"name": "superclass", "attributes": "T#,R"}
// property {"name": "description", "attributes": "T@\"NSString\",R,C"}
// property {"name": "debugDescription", "attributes": "T@\"NSString\",?,R,C"}
@interface gdr2sae1a : UIView
// 0x10142987c | v16@0:8 | body unknown
- (void)configureHostedBackgroundMetalLayer;
// 0x10142ba9c | v16@0:8 | body unknown
- (void)configureHostedBackgroundLayerHierarchy;
// 0x10142c5bc | @48@0:8{CGRect={CGPoint=dd}{CGSize=dd}}16 | body unknown
- (id)initWithFrame:(CGRect)arg0;
// 0x101432bc4 | v16@0:8 | body unknown
- (void)didMoveToWindow;
// 0x101432dac | v40@0:8@16{CGSize=dd}24 | body unknown
- (void)mtkView:(id)arg0 drawableSizeWillChange:(CGSize)arg1;
// 0x101433b28 | v24@0:8@16 | body unknown
- (void)drawInMTKView:(id)arg0;
// 0x1014345c4 | v16@0:8 | body unknown
- (void)renderFrameForBackgroundTick;
// 0x10143522c | v16@0:8 | body unknown
- (void)bnd4sfh5;
// 0x10144a414 | v24@0:8r^{GameDataFrameView=^{GameDataFrame}Q}16 | body unknown
- (void)bg6dw1sf:(const struct GameDataFrameView *)arg0;
// 0x1014719b4 | v16@0:8 | body unknown
- (void)trimTextureCachesAfterFrame;
// 0x101472b78 | v24@0:8i16B20 | body unknown
- (void)QsqnWxfaw4:(int)arg0 nhs3shtre:(BOOL)arg1;
// 0x10147bd28 | @24@0:8i16B20 | body unknown
- (id)bny4sq1:(int)arg0 nhs3shtre:(BOOL)arg1;
// 0x10147c908 | @32@0:8@16i24B28 | body unknown
- (id)nhd32dgreq:(id)arg0 heroID:(int)arg1 nhs3shtre:(BOOL)arg2;
// 0x10147ddc4 | @24@0:8@16 | body unknown
- (id)atg3rh21d:(id)arg0;
// 0x10147f424 | v16@0:8 | body unknown
- (void)pv6t4k8x2n;
// 0x101481ed0 | v16@0:8 | body unknown
- (void)synchronizeActiveOrientation;
// 0x1014834dc | v16@0:8 | body unknown
- (void)scheduleOrientationSynchronizationAfterAppSwitch;
// 0x101483b6c | v24@0:8@16 | body unknown
- (void)applicationDidEnterBackgroundForOrientation:(id)arg0;
// 0x101483d44 | v24@0:8@16 | body unknown
- (void)applicationDidBecomeActiveForRendering:(id)arg0;
// 0x101483ef4 | v32@0:8q16d24 | body unknown
- (void)jq9m5w3h7k:(long long)arg0 animateWithDuration:(double)arg1;
// 0x1014851a0 | v16@0:8 | body unknown
- (void)kt4p8n2w6x;
// 0x10148548c | v16@0:8 | body unknown
- (void)hn7j3m9t5v;
// 0x1014858f4 | v16@0:8 | body unknown
- (void)dealloc;
// 0x10148640c | @16@0:8 | body unknown
- (id)mtkView;
// 0x10148641c | v24@0:8@16 | body unknown
- (void)setMtkView:(id)arg0;
// 0x101486590 | @16@0:8 | body unknown
- (id)device;
// 0x1014865a0 | v24@0:8@16 | body unknown
- (void)setDevice:(id)arg0;
// 0x1014866bc | @16@0:8 | body unknown
- (id)XTELkrUMOa;
// 0x1014867d4 | v24@0:8@16 | body unknown
- (void)setXTELkrUMOa:(id)arg0;
// 0x1014867e8 | @16@0:8 | body unknown
- (id)KEZgpJxG2C;
// 0x101486910 | v24@0:8@16 | body unknown
- (void)setKEZgpJxG2C:(id)arg0;
// 0x101486924 | B16@0:8 | body unknown
- (BOOL)GZYY14bTff;
// 0x101486a28 | v20@0:8B16 | body unknown
- (void)setGZYY14bTff:(BOOL)arg0;
// 0x101486a38 | @16@0:8 | body unknown
- (id)backgroundLayerRenderer;
// 0x101486b48 | v24@0:8@16 | body unknown
- (void)setBackgroundLayerRenderer:(id)arg0;
// 0x101486c94 | B16@0:8 | body unknown
- (BOOL)renderingWithCoreAnimation;
// 0x101486d60 | v20@0:8B16 | body unknown
- (void)setRenderingWithCoreAnimation:(BOOL)arg0;
// 0x101486e80 | @16@0:8 | body unknown
- (id)nWcTe1g0B6;
// 0x101486e90 | v24@0:8@16 | body unknown
- (void)setNWcTe1g0B6:(id)arg0;
// 0x101486ea4 | q16@0:8 | body unknown
- (long long)FoVmbOTwYg;
// 0x101486f78 | v24@0:8q16 | body unknown
- (void)setFoVmbOTwYg:(long long)arg0;
// 0x101487088 | B16@0:8 | body unknown
- (BOOL)XlmGrRW4tK;
// 0x1014871cc | v20@0:8B16 | body unknown
- (void)setXlmGrRW4tK:(BOOL)arg0;
// 0x10148731c | {CGRect={CGPoint=dd}{CGSize=dd}}16@0:8 | body unknown
- (CGRect)hudPortraitSurfaceBounds;
// 0x101487334 | v48@0:8{CGRect={CGPoint=dd}{CGSize=dd}}16 | body unknown
- (void)setHudPortraitSurfaceBounds:(CGRect)arg0;
// 0x101487450 | @16@0:8 | body unknown
- (id)eRdrQswBmO;
// 0x101487560 | v24@0:8@16 | body unknown
- (void)setERdrQswBmO:(id)arg0;
// 0x1014876a0 | @16@0:8 | body unknown
- (id)FckFwZ2ZVW;
// 0x101487764 | v24@0:8@16 | body unknown
- (void)setFckFwZ2ZVW:(id)arg0;
// 0x1014878c0 | @16@0:8 | body unknown
- (id)Sc14qyptly;
// 0x1014879c8 | v24@0:8@16 | body unknown
- (void)setSc14qyptly:(id)arg0;
// 0x101487b2c | @16@0:8 | body unknown
- (id)KCb83SvbdO;
// 0x101487b3c | v24@0:8@16 | body unknown
- (void)setKCb83SvbdO:(id)arg0;
// 0x101487b50 | @16@0:8 | body unknown
- (id)EEGP2tzkDe;
// 0x101487b60 | v24@0:8@16 | body unknown
- (void)setEEGP2tzkDe:(id)arg0;
// 0x101487cd8 | @16@0:8 | body unknown
- (id)EN27oXx1ah;
// 0x101487e14 | v24@0:8@16 | body unknown
- (void)setEN27oXx1ah:(id)arg0;
// 0x101487f7c | @16@0:8 | body unknown
- (id)heroTextureUsage;
// 0x101487f8c | v24@0:8@16 | body unknown
- (void)setHeroTextureUsage:(id)arg0;
// 0x101487fa0 | @16@0:8 | body unknown
- (id)skillTextureUsage;
// 0x101487fb0 | v24@0:8@16 | body unknown
- (void)setSkillTextureUsage:(id)arg0;
// 0x101487fc4 | v16@0:8 | body unknown
// Non-source selector ".cxx_destruct", encoding v16@0:8
// 0x10142c320 | @16@0:8 | body unknown
+ (id)bgh4fdqt;
@end
