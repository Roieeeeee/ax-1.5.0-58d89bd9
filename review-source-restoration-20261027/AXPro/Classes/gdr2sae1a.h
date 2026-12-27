// Reconstructed interface for gdr2sae1a (AX Pro 1.5.0).
// Class object 0x10193f2d0; superclass UIView.
// Ivar names, offsets and encodings come from the Objective-C 2 runtime metadata.
#ifndef _AX_GDR2SAE1A_H
#define _AX_GDR2SAE1A_H

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

#import "AXProGameData.h"

@interface gdr2sae1a : UIView <0x101fb1c00>
{
    BOOL                           _GZYY14bTff;  // +0x8, size 1
    BOOL                           _renderingWithCoreAnimation;  // +0x9, size 1
    BOOL                           _XlmGrRW4tK;  // +0xa, size 1
    id /* @"MTKView" */            _mtkView;  // +0x10, size 8
    id /* @"<MTLDevice>" */        _device;  // +0x18, size 8
    id /* @"<MTLCommandQueue>" */  _XTELkrUMOa;  // +0x20, size 8
    id /* @"CADisplayLink" */      _KEZgpJxG2C;  // +0x28, size 8
    id /* @"AXHUDCoreAnimationRenderer" */ _backgroundLayerRenderer;  // +0x30, size 8
    id                             _nWcTe1g0B6;  // +0x38, size 8
    NSInteger                      _FoVmbOTwYg;  // +0x40, size 8
    id /* @"NSMutableDictionary" */ _eRdrQswBmO;  // +0x48, size 8
    id /* @"NSMutableDictionary" */ _FckFwZ2ZVW;  // +0x50, size 8
    id /* @"NSMutableSet" */       _Sc14qyptly;  // +0x58, size 8
    id /* @"NSMutableSet" */       _KCb83SvbdO;  // +0x60, size 8
    id /* @"NSMutableDictionary" */ _EEGP2tzkDe;  // +0x68, size 8
    id /* @"NSMutableDictionary" */ _EN27oXx1ah;  // +0x70, size 8
    id /* @"NSMutableOrderedSet" */ _heroTextureUsage;  // +0x78, size 8
    id /* @"NSMutableOrderedSet" */ _skillTextureUsage;  // +0x80, size 8
    CGRect                         _hudPortraitSurfaceBounds;  // +0x88, size 32
}
@property (strong) id /* @"MTKView" */ mtkView;
@property (strong) id /* @"<MTLDevice>" */ device;
@property (strong) id /* @"<MTLCommandQueue>" */ XTELkrUMOa;
@property (strong) id /* @"CADisplayLink" */ KEZgpJxG2C;
@property BOOL GZYY14bTff;
@property (strong) id /* @"AXHUDCoreAnimationRenderer" */ backgroundLayerRenderer;
@property BOOL renderingWithCoreAnimation;
@property (strong) id nWcTe1g0B6;
@property NSInteger FoVmbOTwYg;
@property BOOL XlmGrRW4tK;
@property CGRect hudPortraitSurfaceBounds;
@property (strong) id /* @"NSMutableDictionary" */ eRdrQswBmO;
@property (strong) id /* @"NSMutableDictionary" */ FckFwZ2ZVW;
@property (strong) id /* @"NSMutableSet" */ Sc14qyptly;
@property (strong) id /* @"NSMutableSet" */ KCb83SvbdO;
@property (strong) id /* @"NSMutableDictionary" */ EEGP2tzkDe;
@property (strong) id /* @"NSMutableDictionary" */ EN27oXx1ah;
@property (strong) id /* @"NSMutableOrderedSet" */ heroTextureUsage;
@property (strong) id /* @"NSMutableOrderedSet" */ skillTextureUsage;
@property (readonly) NSUInteger hash;
@property (readonly) Class superclass;
@property (readonly, copy) id /* @"NSString" */ description;
@property (readonly, copy) id /* @"NSString" */ debugDescription;

- (void)configureHostedBackgroundMetalLayer;
- (void)configureHostedBackgroundLayerHierarchy;
- (id)initWithFrame:(CGRect)initWithFrame;
- (void)didMoveToWindow;
- (void)mtkView:(id)mtkView drawableSizeWillChange:(CGSize)drawableSizeWillChange;
- (void)drawInMTKView:(id)drawInMTKView;
- (void)renderFrameForBackgroundTick;
- (void)bnd4sfh5;
- (void)bg6dw1sf:(GameDataFrameView *)bg6dw1sf;
- (void)trimTextureCachesAfterFrame;
- (void)QsqnWxfaw4:(int)qsqnWxfaw4 nhs3shtre:(BOOL)nhs3shtre;
- (id)bny4sq1:(int)bny4sq1 nhs3shtre:(BOOL)nhs3shtre;
- (id)nhd32dgreq:(id)nhd32dgreq heroID:(int)heroID nhs3shtre:(BOOL)nhs3shtre;
- (id)atg3rh21d:(id)atg3rh21d;
- (void)pv6t4k8x2n;
- (void)synchronizeActiveOrientation;
- (void)scheduleOrientationSynchronizationAfterAppSwitch;
- (void)applicationDidEnterBackgroundForOrientation:(id)applicationDidEnterBackgroundForOrientation;
- (void)applicationDidBecomeActiveForRendering:(id)applicationDidBecomeActiveForRendering;
- (void)jq9m5w3h7k:(NSInteger)jq9m5w3h7k animateWithDuration:(double)animateWithDuration;
- (void)kt4p8n2w6x;
- (void)hn7j3m9t5v;
- (void)dealloc;
- (id)mtkView;
- (void)setMtkView:(id)setMtkView;
- (id)device;
- (void)setDevice:(id)setDevice;
- (id)XTELkrUMOa;
- (void)setXTELkrUMOa:(id)setXTELkrUMOa;
- (id)KEZgpJxG2C;
- (void)setKEZgpJxG2C:(id)setKEZgpJxG2C;
- (BOOL)GZYY14bTff;
- (void)setGZYY14bTff:(BOOL)setGZYY14bTff;
- (id)backgroundLayerRenderer;
- (void)setBackgroundLayerRenderer:(id)setBackgroundLayerRenderer;
- (BOOL)renderingWithCoreAnimation;
- (void)setRenderingWithCoreAnimation:(BOOL)setRenderingWithCoreAnimation;
- (id)nWcTe1g0B6;
- (void)setNWcTe1g0B6:(id)setNWcTe1g0B6;
- (NSInteger)FoVmbOTwYg;
- (void)setFoVmbOTwYg:(NSInteger)setFoVmbOTwYg;
- (BOOL)XlmGrRW4tK;
- (void)setXlmGrRW4tK:(BOOL)setXlmGrRW4tK;
- (CGRect)hudPortraitSurfaceBounds;
- (void)setHudPortraitSurfaceBounds:(CGRect)setHudPortraitSurfaceBounds;
- (id)eRdrQswBmO;
- (void)setERdrQswBmO:(id)setERdrQswBmO;
- (id)FckFwZ2ZVW;
- (void)setFckFwZ2ZVW:(id)setFckFwZ2ZVW;
- (id)Sc14qyptly;
- (void)setSc14qyptly:(id)setSc14qyptly;
- (id)KCb83SvbdO;
- (void)setKCb83SvbdO:(id)setKCb83SvbdO;
- (id)EEGP2tzkDe;
- (void)setEEGP2tzkDe:(id)setEEGP2tzkDe;
- (id)EN27oXx1ah;
- (void)setEN27oXx1ah:(id)setEN27oXx1ah;
- (id)heroTextureUsage;
- (void)setHeroTextureUsage:(id)setHeroTextureUsage;
- (id)skillTextureUsage;
- (void)setSkillTextureUsage:(id)setSkillTextureUsage;
- (void).cxx_destruct;
+ (id)bgh4fdqt;

@end

#endif // _AX_GDR2SAE1A_H
