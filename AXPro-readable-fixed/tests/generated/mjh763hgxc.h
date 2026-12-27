// mjh763hgxc: declarations recovered from Objective-C runtime metadata.
// Original offsets are evidence comments; a rebuilt superclass ABI may differ.
#ifndef AX_DECL_MJH763HGXC_H
#define AX_DECL_MJH763HGXC_H
#import "AXRecoveredTypes.h"

@interface mjh763hgxc : UIWindow
{
@protected
    BOOL _hudContentRequiresFullScreen; // original +0x8, 1 bytes; B
    BOOL _hudInteractionGeometryConfigured; // original +0x9, 1 bytes; B
    BOOL _hudCompactGeometryApplied; // original +0xa, 1 bytes; B
    __weak UIView * _hudInteractionCanvas; // original +0x10, 8 bytes; @"UIView"
    __weak UIView * _hudCompactAnchorView; // original +0x18, 8 bytes; @"UIView"
    NSMutableIndexSet * _hudActivePointerIDs; // original +0x20, 8 bytes; @"NSMutableIndexSet"
    NSMutableIndexSet * _hudActiveGeometryTransitionIDs; // original +0x28, 8 bytes; @"NSMutableIndexSet"
    unsigned long long _hudGeometryTransitionGeneration; // original +0x30, 8 bytes; Q
    CGRect _hudSurfaceBounds; // original +0x38, 32 bytes; {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}}
}

@property (nonatomic, weak) UIView * hudInteractionCanvas;
@property (nonatomic, weak) UIView * hudCompactAnchorView;
@property (nonatomic, strong) NSMutableIndexSet * hudActivePointerIDs;
@property (nonatomic, strong) NSMutableIndexSet * hudActiveGeometryTransitionIDs;
@property (nonatomic, assign) BOOL hudContentRequiresFullScreen;
@property (nonatomic, assign) unsigned long long hudGeometryTransitionGeneration;
@property (nonatomic, assign) BOOL hudInteractionGeometryConfigured;
@property (nonatomic, assign) BOOL hudCompactGeometryApplied;
@property (nonatomic, assign) CGRect hudSurfaceBounds;

- (BOOL)_isWindowServerHostingManaged; // 0x1016eed9c
- (BOOL)_isSecure; // 0x1016eeeb8
- (BOOL)_shouldCreateContextAsSecure; // 0x1016eef58
- (BOOL)_canBecomeKeyWindow; // 0x1016ef05c
- (BOOL)_isApplicationKeyWindow; // 0x1016ef150
- (BOOL)_ignoresHitTest; // 0x1016ef158
- (void)configureHUDInteractionCanvas:(id)configureHUDInteractionCanvas compactAnchorView:(id)compactAnchorView; // 0x1016ef284
- (BOOL)refreshHUDInteractionGeometry; // 0x1016ef614
- (void)setHUDContentRequiresFullScreen:(BOOL)setHUDContentRequiresFullScreen; // 0x1016efc2c
- (void)beginHUDSyntheticInteractionForPointerID:(long long)beginHUDSyntheticInteractionForPointerID; // 0x1016eff08
- (void)endHUDSyntheticInteractionForPointerID:(long long)endHUDSyntheticInteractionForPointerID; // 0x1016f0228
- (unsigned long long)beginHUDGeometryTransition; // 0x1016f060c
- (void)endHUDGeometryTransitionForToken:(unsigned long long)endHUDGeometryTransitionForToken; // 0x1016f1168
- (void)hudReconcileInteractionGeometry; // 0x1016f1450
- (CGRect)hudResolvedFullScreenBounds; // 0x1016f1a74
- (void)hudApplyFullScreenGeometry; // 0x1016f23bc
- (void)hudApplyCompactGeometry; // 0x1016f3444
- (id)hitTest:(CGPoint)hitTest withEvent:(id)withEvent; // 0x1016f49c8
- (UIView *)hudInteractionCanvas; // 0x1016f6378
- (void)setHudInteractionCanvas:(UIView *)setHudInteractionCanvas; // 0x1016f63ac
- (UIView *)hudCompactAnchorView; // 0x1016f63c0
- (void)setHudCompactAnchorView:(UIView *)setHudCompactAnchorView; // 0x1016f64f0
- (NSMutableIndexSet *)hudActivePointerIDs; // 0x1016f664c
- (void)setHudActivePointerIDs:(NSMutableIndexSet *)setHudActivePointerIDs; // 0x1016f6788
- (NSMutableIndexSet *)hudActiveGeometryTransitionIDs; // 0x1016f68e4
- (void)setHudActiveGeometryTransitionIDs:(NSMutableIndexSet *)setHudActiveGeometryTransitionIDs; // 0x1016f69f4
- (BOOL)hudContentRequiresFullScreen; // 0x1016f6a08
- (void)setHudContentRequiresFullScreen:(BOOL)setHudContentRequiresFullScreen; // 0x1016f6b14
- (unsigned long long)hudGeometryTransitionGeneration; // 0x1016f6c48
- (void)setHudGeometryTransitionGeneration:(unsigned long long)setHudGeometryTransitionGeneration; // 0x1016f6d74
- (BOOL)hudInteractionGeometryConfigured; // 0x1016f6ebc
- (void)setHudInteractionGeometryConfigured:(BOOL)setHudInteractionGeometryConfigured; // 0x1016f6fd4
- (BOOL)hudCompactGeometryApplied; // 0x1016f6fe4
- (void)setHudCompactGeometryApplied:(BOOL)setHudCompactGeometryApplied; // 0x1016f7118
- (CGRect)hudSurfaceBounds; // 0x1016f71f0
- (void)setHudSurfaceBounds:(CGRect)setHudSurfaceBounds; // 0x1016f72a8
// -[mjh763hgxc .cxx_destruct] at 0x1016f72c0: emitted by ARC/C++ compiler.
+ (BOOL)_isSystemWindow; // 0x1016eed94
@end

#endif
