// gdr2sae1a: declarations recovered from Objective-C runtime metadata.
// Original offsets are evidence comments; a rebuilt superclass ABI may differ.
#ifndef AX_DECL_GDR2SAE1A_H
#define AX_DECL_GDR2SAE1A_H
#import "AXRecoveredTypes.h"

@interface gdr2sae1a : UIView
{
@protected
    BOOL _GZYY14bTff; // original +0x8, 1 bytes; B
    BOOL _renderingWithCoreAnimation; // original +0x9, 1 bytes; B
    BOOL _XlmGrRW4tK; // original +0xa, 1 bytes; B
    MTKView * _mtkView; // original +0x10, 8 bytes; @"MTKView"
    id<MTLDevice> _device; // original +0x18, 8 bytes; @"<MTLDevice>"
    id<MTLCommandQueue> _XTELkrUMOa; // original +0x20, 8 bytes; @"<MTLCommandQueue>"
    CADisplayLink * _KEZgpJxG2C; // original +0x28, 8 bytes; @"CADisplayLink"
    AXHUDCoreAnimationRenderer * _backgroundLayerRenderer; // original +0x30, 8 bytes; @"AXHUDCoreAnimationRenderer"
    id _nWcTe1g0B6; // original +0x38, 8 bytes; @
    long long _FoVmbOTwYg; // original +0x40, 8 bytes; q
    NSMutableDictionary * _eRdrQswBmO; // original +0x48, 8 bytes; @"NSMutableDictionary"
    NSMutableDictionary * _FckFwZ2ZVW; // original +0x50, 8 bytes; @"NSMutableDictionary"
    NSMutableSet * _Sc14qyptly; // original +0x58, 8 bytes; @"NSMutableSet"
    NSMutableSet * _KCb83SvbdO; // original +0x60, 8 bytes; @"NSMutableSet"
    NSMutableDictionary * _EEGP2tzkDe; // original +0x68, 8 bytes; @"NSMutableDictionary"
    NSMutableDictionary * _EN27oXx1ah; // original +0x70, 8 bytes; @"NSMutableDictionary"
    NSMutableOrderedSet * _heroTextureUsage; // original +0x78, 8 bytes; @"NSMutableOrderedSet"
    NSMutableOrderedSet * _skillTextureUsage; // original +0x80, 8 bytes; @"NSMutableOrderedSet"
    CGRect _hudPortraitSurfaceBounds; // original +0x88, 32 bytes; {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}}
}

@property (nonatomic, strong) MTKView * mtkView;
@property (nonatomic, strong) id<MTLDevice> device;
@property (nonatomic, strong) id<MTLCommandQueue> XTELkrUMOa;
@property (nonatomic, strong) CADisplayLink * KEZgpJxG2C;
@property (nonatomic, assign) BOOL GZYY14bTff;
@property (nonatomic, strong) AXHUDCoreAnimationRenderer * backgroundLayerRenderer;
@property (nonatomic, assign) BOOL renderingWithCoreAnimation;
@property (nonatomic, strong) id nWcTe1g0B6;
@property (nonatomic, assign) long long FoVmbOTwYg;
@property (nonatomic, assign) BOOL XlmGrRW4tK;
@property (nonatomic, assign) CGRect hudPortraitSurfaceBounds;
@property (nonatomic, strong) NSMutableDictionary * eRdrQswBmO;
@property (nonatomic, strong) NSMutableDictionary * FckFwZ2ZVW;
@property (nonatomic, strong) NSMutableSet * Sc14qyptly;
@property (nonatomic, strong) NSMutableSet * KCb83SvbdO;
@property (nonatomic, strong) NSMutableDictionary * EEGP2tzkDe;
@property (nonatomic, strong) NSMutableDictionary * EN27oXx1ah;
@property (nonatomic, strong) NSMutableOrderedSet * heroTextureUsage;
@property (nonatomic, strong) NSMutableOrderedSet * skillTextureUsage;
@property (atomic, readonly, assign) unsigned long long hash;
@property (atomic, readonly, assign) Class superclass;
@property (atomic, readonly, copy) NSString * description;
@property (atomic, readonly, copy) NSString * debugDescription;

// Protocol names were not decoded; raw pointers are not identifiers.
// protocol metadata: 0x101fb1c00

- (void)configureHostedBackgroundMetalLayer; // 0x10142987c
- (void)configureHostedBackgroundLayerHierarchy; // 0x10142ba9c
- (id)initWithFrame:(CGRect)initWithFrame; // 0x10142c5bc
- (void)didMoveToWindow; // 0x101432bc4
- (void)mtkView:(id)mtkView drawableSizeWillChange:(CGSize)drawableSizeWillChange; // 0x101432dac
- (void)drawInMTKView:(id)drawInMTKView; // 0x101433b28
- (void)renderFrameForBackgroundTick; // 0x1014345c4
- (void)bnd4sfh5; // 0x10143522c
- (void)bg6dw1sf:(const struct AXRecovered_GameDataFrameView_1dbf333ffb *)bg6dw1sf; // 0x10144a414
- (void)trimTextureCachesAfterFrame; // 0x1014719b4
- (void)QsqnWxfaw4:(int)QsqnWxfaw4 nhs3shtre:(BOOL)nhs3shtre; // 0x101472b78
- (id)bny4sq1:(int)bny4sq1 nhs3shtre:(BOOL)nhs3shtre; // 0x10147bd28
- (id)nhd32dgreq:(id)nhd32dgreq heroID:(int)heroID nhs3shtre:(BOOL)nhs3shtre; // 0x10147c908
- (id)atg3rh21d:(id)atg3rh21d; // 0x10147ddc4
- (void)pv6t4k8x2n; // 0x10147f424
- (void)synchronizeActiveOrientation; // 0x101481ed0
- (void)scheduleOrientationSynchronizationAfterAppSwitch; // 0x1014834dc
- (void)applicationDidEnterBackgroundForOrientation:(id)applicationDidEnterBackgroundForOrientation; // 0x101483b6c
- (void)applicationDidBecomeActiveForRendering:(id)applicationDidBecomeActiveForRendering; // 0x101483d44
- (void)jq9m5w3h7k:(long long)jq9m5w3h7k animateWithDuration:(double)animateWithDuration; // 0x101483ef4
- (void)kt4p8n2w6x; // 0x1014851a0
- (void)hn7j3m9t5v; // 0x10148548c
- (void)dealloc; // 0x1014858f4
- (MTKView *)mtkView; // 0x10148640c
- (void)setMtkView:(MTKView *)setMtkView; // 0x10148641c
- (id<MTLDevice>)device; // 0x101486590
- (void)setDevice:(id<MTLDevice>)setDevice; // 0x1014865a0
- (id<MTLCommandQueue>)XTELkrUMOa; // 0x1014866bc
- (void)setXTELkrUMOa:(id<MTLCommandQueue>)setXTELkrUMOa; // 0x1014867d4
- (CADisplayLink *)KEZgpJxG2C; // 0x1014867e8
- (void)setKEZgpJxG2C:(CADisplayLink *)setKEZgpJxG2C; // 0x101486910
- (BOOL)GZYY14bTff; // 0x101486924
- (void)setGZYY14bTff:(BOOL)setGZYY14bTff; // 0x101486a28
- (AXHUDCoreAnimationRenderer *)backgroundLayerRenderer; // 0x101486a38
- (void)setBackgroundLayerRenderer:(AXHUDCoreAnimationRenderer *)setBackgroundLayerRenderer; // 0x101486b48
- (BOOL)renderingWithCoreAnimation; // 0x101486c94
- (void)setRenderingWithCoreAnimation:(BOOL)setRenderingWithCoreAnimation; // 0x101486d60
- (id)nWcTe1g0B6; // 0x101486e80
- (void)setNWcTe1g0B6:(id)setNWcTe1g0B6; // 0x101486e90
- (long long)FoVmbOTwYg; // 0x101486ea4
- (void)setFoVmbOTwYg:(long long)setFoVmbOTwYg; // 0x101486f78
- (BOOL)XlmGrRW4tK; // 0x101487088
- (void)setXlmGrRW4tK:(BOOL)setXlmGrRW4tK; // 0x1014871cc
- (CGRect)hudPortraitSurfaceBounds; // 0x10148731c
- (void)setHudPortraitSurfaceBounds:(CGRect)setHudPortraitSurfaceBounds; // 0x101487334
- (NSMutableDictionary *)eRdrQswBmO; // 0x101487450
- (void)setERdrQswBmO:(NSMutableDictionary *)setERdrQswBmO; // 0x101487560
- (NSMutableDictionary *)FckFwZ2ZVW; // 0x1014876a0
- (void)setFckFwZ2ZVW:(NSMutableDictionary *)setFckFwZ2ZVW; // 0x101487764
- (NSMutableSet *)Sc14qyptly; // 0x1014878c0
- (void)setSc14qyptly:(NSMutableSet *)setSc14qyptly; // 0x1014879c8
- (NSMutableSet *)KCb83SvbdO; // 0x101487b2c
- (void)setKCb83SvbdO:(NSMutableSet *)setKCb83SvbdO; // 0x101487b3c
- (NSMutableDictionary *)EEGP2tzkDe; // 0x101487b50
- (void)setEEGP2tzkDe:(NSMutableDictionary *)setEEGP2tzkDe; // 0x101487b60
- (NSMutableDictionary *)EN27oXx1ah; // 0x101487cd8
- (void)setEN27oXx1ah:(NSMutableDictionary *)setEN27oXx1ah; // 0x101487e14
- (NSMutableOrderedSet *)heroTextureUsage; // 0x101487f7c
- (void)setHeroTextureUsage:(NSMutableOrderedSet *)setHeroTextureUsage; // 0x101487f8c
- (NSMutableOrderedSet *)skillTextureUsage; // 0x101487fa0
- (void)setSkillTextureUsage:(NSMutableOrderedSet *)setSkillTextureUsage; // 0x101487fb0
// -[gdr2sae1a .cxx_destruct] at 0x101487fc4: emitted by ARC/C++ compiler.
+ (id)bgh4fdqt; // 0x10142c320
@end

#endif
