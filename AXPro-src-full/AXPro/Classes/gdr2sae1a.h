// gdr2sae1a - reconstructed from the AX Pro 1.5.0 Mach-O.
// superclass: UIView, methods: 63
#import <Foundation/Foundation.h>

@interface gdr2sae1a : UIView {
    BOOL _GZYY14bTff;  // +0x8 B
    BOOL _renderingWithCoreAnimation;  // +0x9 B
    BOOL _XlmGrRW4tK;  // +0xa B
    id _mtkView;  // +0x10 @"MTKView"
    id _device;  // +0x18 @"<MTLDevice>"
    id _XTELkrUMOa;  // +0x20 @"<MTLCommandQueue>"
    id _KEZgpJxG2C;  // +0x28 @"CADisplayLink"
    id _backgroundLayerRenderer;  // +0x30 @"AXHUDCoreAnimationRenderer"
    id _nWcTe1g0B6;  // +0x38 @
    long long _FoVmbOTwYg;  // +0x40 q
    id _eRdrQswBmO;  // +0x48 @"NSMutableDictionary"
    id _FckFwZ2ZVW;  // +0x50 @"NSMutableDictionary"
    id _Sc14qyptly;  // +0x58 @"NSMutableSet"
    id _KCb83SvbdO;  // +0x60 @"NSMutableSet"
    id _EEGP2tzkDe;  // +0x68 @"NSMutableDictionary"
    id _EN27oXx1ah;  // +0x70 @"NSMutableDictionary"
    id _heroTextureUsage;  // +0x78 @"NSMutableOrderedSet"
    id _skillTextureUsage;  // +0x80 @"NSMutableOrderedSet"
    struct /* see types */ _hudPortraitSurfaceBounds;  // +0x88 {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}}
}
@property (nonatomic) T@"MTKView",&,N,V_mtkView;
@property (nonatomic) T@"<MTLDevice>",&,N,V_device;
@property (nonatomic) T@"<MTLCommandQueue>",&,N,V_XTELkrUMOa;
@property (nonatomic) T@"CADisplayLink",&,N,V_KEZgpJxG2C;
@property (nonatomic) TB,N,V_GZYY14bTff;
@property (nonatomic) T@"AXHUDCoreAnimationRenderer",&,N,V_backgroundLayerRenderer;
@property (nonatomic) TB,N,V_renderingWithCoreAnimation;
@property (nonatomic) T@,&,N,V_nWcTe1g0B6;
@property (nonatomic) Tq,N,V_FoVmbOTwYg;
@property (nonatomic) TB,N,V_XlmGrRW4tK;
@property (nonatomic) T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_hudPortraitSurfaceBounds;
@property (nonatomic) T@"NSMutableDictionary",&,N,V_eRdrQswBmO;
@property (nonatomic) T@"NSMutableDictionary",&,N,V_FckFwZ2ZVW;
@property (nonatomic) T@"NSMutableSet",&,N,V_Sc14qyptly;
@property (nonatomic) T@"NSMutableSet",&,N,V_KCb83SvbdO;
@property (nonatomic) T@"NSMutableDictionary",&,N,V_EEGP2tzkDe;
@property (nonatomic) T@"NSMutableDictionary",&,N,V_EN27oXx1ah;
@property (nonatomic) T@"NSMutableOrderedSet",&,N,V_heroTextureUsage;
@property (nonatomic) T@"NSMutableOrderedSet",&,N,V_skillTextureUsage;
@property (nonatomic) TQ,R;
@property (nonatomic) T#,R;
@property (nonatomic) T@"NSString",R,C;
@property (nonatomic) T@"NSString",?,R,C;

- (void)configureHostedBackgroundMetalLayer:(id)configureHostedBackgroundMetalLayer;  // 0x10142987c
- (void)configureHostedBackgroundLayerHierarchy:(id)configureHostedBackgroundLayerHierarchy;  // 0x10142ba9c
- (id)bgh4fdqt:(id)bgh4fdqt;  // 0x10142c320
- (id)initWithFrame:(struct /* anonymous */)initWithFrame;  // 0x10142c5bc
- (void)didMoveToWindow:(id)didMoveToWindow;  // 0x101432bc4
- (void)mtkView:(id)mtkView drawableSizeWillChange:(struct /* anonymous */)drawableSizeWillChange;  // 0x101432dac
- (void)drawInMTKView:(id)drawInMTKView;  // 0x101433b28
- (void)renderFrameForBackgroundTick:(id)renderFrameForBackgroundTick;  // 0x1014345c4
- (void)bnd4sfh5:(id)bnd4sfh5;  // 0x10143522c
- (void)bg6dw1sf:(void *)bg6dw1sf;  // 0x10144a414
- (void)trimTextureCachesAfterFrame:(id)trimTextureCachesAfterFrame;  // 0x1014719b4
- (void)QsqnWxfaw4:(int)QsqnWxfaw4 nhs3shtre:(BOOL)nhs3shtre;  // 0x101472b78
- (id)bny4sq1:(int)bny4sq1 nhs3shtre:(BOOL)nhs3shtre;  // 0x10147bd28
- (id)nhd32dgreq:(id)nhd32dgreq heroID:(int)heroID nhs3shtre:(BOOL)nhs3shtre;  // 0x10147c908
- (id)atg3rh21d:(id)atg3rh21d;  // 0x10147ddc4
- (void)pv6t4k8x2n:(id)pv6t4k8x2n;  // 0x10147f424
- (void)synchronizeActiveOrientation:(id)synchronizeActiveOrientation;  // 0x101481ed0
- (void)scheduleOrientationSynchronizationAfterAppSwitch:(id)scheduleOrientationSynchronizationAfterAppSwitch;  // 0x1014834dc
- (void)applicationDidEnterBackgroundForOrientation:(id)applicationDidEnterBackgroundForOrientation;  // 0x101483b6c
- (void)applicationDidBecomeActiveForRendering:(id)applicationDidBecomeActiveForRendering;  // 0x101483d44
- (void)jq9m5w3h7k:(long long)jq9m5w3h7k animateWithDuration:(double)animateWithDuration;  // 0x101483ef4
- (void)kt4p8n2w6x:(id)kt4p8n2w6x;  // 0x1014851a0
- (void)hn7j3m9t5v:(id)hn7j3m9t5v;  // 0x10148548c
- (void)dealloc:(id)dealloc;  // 0x1014858f4
- (id)mtkView:(id)mtkView;  // 0x10148640c
- (void)setMtkView:(id)setMtkView;  // 0x10148641c
- (id)device:(id)device;  // 0x101486590
- (void)setDevice:(id)setDevice;  // 0x1014865a0
- (id)XTELkrUMOa:(id)XTELkrUMOa;  // 0x1014866bc
- (void)setXTELkrUMOa:(id)setXTELkrUMOa;  // 0x1014867d4
- (id)KEZgpJxG2C:(id)KEZgpJxG2C;  // 0x1014867e8
- (void)setKEZgpJxG2C:(id)setKEZgpJxG2C;  // 0x101486910
- (BOOL)GZYY14bTff:(id)GZYY14bTff;  // 0x101486924
- (void)setGZYY14bTff:(BOOL)setGZYY14bTff;  // 0x101486a28
- (id)backgroundLayerRenderer:(id)backgroundLayerRenderer;  // 0x101486a38
- (void)setBackgroundLayerRenderer:(id)setBackgroundLayerRenderer;  // 0x101486b48
- (BOOL)renderingWithCoreAnimation:(id)renderingWithCoreAnimation;  // 0x101486c94
- (void)setRenderingWithCoreAnimation:(BOOL)setRenderingWithCoreAnimation;  // 0x101486d60
- (id)nWcTe1g0B6:(id)nWcTe1g0B6;  // 0x101486e80
- (void)setNWcTe1g0B6:(id)setNWcTe1g0B6;  // 0x101486e90
- (long long)FoVmbOTwYg:(id)FoVmbOTwYg;  // 0x101486ea4
- (void)setFoVmbOTwYg:(long long)setFoVmbOTwYg;  // 0x101486f78
- (BOOL)XlmGrRW4tK:(id)XlmGrRW4tK;  // 0x101487088
- (void)setXlmGrRW4tK:(BOOL)setXlmGrRW4tK;  // 0x1014871cc
- (struct /* anonymous */)hudPortraitSurfaceBounds:(id)hudPortraitSurfaceBounds;  // 0x10148731c
- (void)setHudPortraitSurfaceBounds:(struct /* anonymous */)setHudPortraitSurfaceBounds;  // 0x101487334
- (id)eRdrQswBmO:(id)eRdrQswBmO;  // 0x101487450
- (void)setERdrQswBmO:(id)setERdrQswBmO;  // 0x101487560
- (id)FckFwZ2ZVW:(id)FckFwZ2ZVW;  // 0x1014876a0
- (void)setFckFwZ2ZVW:(id)setFckFwZ2ZVW;  // 0x101487764
- (id)Sc14qyptly:(id)Sc14qyptly;  // 0x1014878c0
- (void)setSc14qyptly:(id)setSc14qyptly;  // 0x1014879c8
- (id)KCb83SvbdO:(id)KCb83SvbdO;  // 0x101487b2c
- (void)setKCb83SvbdO:(id)setKCb83SvbdO;  // 0x101487b3c
- (id)EEGP2tzkDe:(id)EEGP2tzkDe;  // 0x101487b50
- (void)setEEGP2tzkDe:(id)setEEGP2tzkDe;  // 0x101487b60
- (id)EN27oXx1ah:(id)EN27oXx1ah;  // 0x101487cd8
- (void)setEN27oXx1ah:(id)setEN27oXx1ah;  // 0x101487e14
- (id)heroTextureUsage:(id)heroTextureUsage;  // 0x101487f7c
- (void)setHeroTextureUsage:(id)setHeroTextureUsage;  // 0x101487f8c
- (id)skillTextureUsage:(id)skillTextureUsage;  // 0x101487fa0
- (void)setSkillTextureUsage:(id)setSkillTextureUsage;  // 0x101487fb0
- (void).cxx_destruct:(id).cxx_destruct;  // 0x101487fc4
@end

#import "AXProRuntime.h"
