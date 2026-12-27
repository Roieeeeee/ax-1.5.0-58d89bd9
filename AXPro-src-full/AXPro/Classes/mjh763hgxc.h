// mjh763hgxc - reconstructed from the AX Pro 1.5.0 Mach-O.
// superclass: UIWindow, methods: 38
#import <Foundation/Foundation.h>

@interface mjh763hgxc : UIWindow {
    BOOL _hudContentRequiresFullScreen;  // +0x8 B
    BOOL _hudInteractionGeometryConfigured;  // +0x9 B
    BOOL _hudCompactGeometryApplied;  // +0xa B
    id _hudInteractionCanvas;  // +0x10 @"UIView"
    id _hudCompactAnchorView;  // +0x18 @"UIView"
    id _hudActivePointerIDs;  // +0x20 @"NSMutableIndexSet"
    id _hudActiveGeometryTransitionIDs;  // +0x28 @"NSMutableIndexSet"
    unsigned long long _hudGeometryTransitionGeneration;  // +0x30 Q
    struct /* see types */ _hudSurfaceBounds;  // +0x38 {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}}
}
@property (nonatomic) T@"UIView",W,N,V_hudInteractionCanvas;
@property (nonatomic) T@"UIView",W,N,V_hudCompactAnchorView;
@property (nonatomic) T@"NSMutableIndexSet",&,N,V_hudActivePointerIDs;
@property (nonatomic) T@"NSMutableIndexSet",&,N,V_hudActiveGeometryTransitionIDs;
@property (nonatomic) TB,N,V_hudContentRequiresFullScreen;
@property (nonatomic) TQ,N,V_hudGeometryTransitionGeneration;
@property (nonatomic) TB,N,V_hudInteractionGeometryConfigured;
@property (nonatomic) TB,N,V_hudCompactGeometryApplied;
@property (nonatomic) T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_hudSurfaceBounds;

- (BOOL)_isSystemWindow:(id)_isSystemWindow;  // 0x1016eed94
- (BOOL)_isWindowServerHostingManaged:(id)_isWindowServerHostingManaged;  // 0x1016eed9c
- (BOOL)_isSecure:(id)_isSecure;  // 0x1016eeeb8
- (BOOL)_shouldCreateContextAsSecure:(id)_shouldCreateContextAsSecure;  // 0x1016eef58
- (BOOL)_canBecomeKeyWindow:(id)_canBecomeKeyWindow;  // 0x1016ef05c
- (BOOL)_isApplicationKeyWindow:(id)_isApplicationKeyWindow;  // 0x1016ef150
- (BOOL)_ignoresHitTest:(id)_ignoresHitTest;  // 0x1016ef158
- (void)configureHUDInteractionCanvas:(id)configureHUDInteractionCanvas compactAnchorView:(id)compactAnchorView;  // 0x1016ef284
- (BOOL)refreshHUDInteractionGeometry:(id)refreshHUDInteractionGeometry;  // 0x1016ef614
- (void)setHUDContentRequiresFullScreen:(BOOL)setHUDContentRequiresFullScreen;  // 0x1016efc2c
- (void)beginHUDSyntheticInteractionForPointerID:(long long)beginHUDSyntheticInteractionForPointerID;  // 0x1016eff08
- (void)endHUDSyntheticInteractionForPointerID:(long long)endHUDSyntheticInteractionForPointerID;  // 0x1016f0228
- (unsigned long long)beginHUDGeometryTransition:(id)beginHUDGeometryTransition;  // 0x1016f060c
- (void)endHUDGeometryTransitionForToken:(unsigned long long)endHUDGeometryTransitionForToken;  // 0x1016f1168
- (void)hudReconcileInteractionGeometry:(id)hudReconcileInteractionGeometry;  // 0x1016f1450
- (struct /* anonymous */)hudResolvedFullScreenBounds:(id)hudResolvedFullScreenBounds;  // 0x1016f1a74
- (void)hudApplyFullScreenGeometry:(id)hudApplyFullScreenGeometry;  // 0x1016f23bc
- (void)hudApplyCompactGeometry:(id)hudApplyCompactGeometry;  // 0x1016f3444
- (id)hitTest:(struct /* anonymous */)hitTest withEvent:(id)withEvent;  // 0x1016f49c8
- (id)hudInteractionCanvas:(id)hudInteractionCanvas;  // 0x1016f6378
- (void)setHudInteractionCanvas:(id)setHudInteractionCanvas;  // 0x1016f63ac
- (id)hudCompactAnchorView:(id)hudCompactAnchorView;  // 0x1016f63c0
- (void)setHudCompactAnchorView:(id)setHudCompactAnchorView;  // 0x1016f64f0
- (id)hudActivePointerIDs:(id)hudActivePointerIDs;  // 0x1016f664c
- (void)setHudActivePointerIDs:(id)setHudActivePointerIDs;  // 0x1016f6788
- (id)hudActiveGeometryTransitionIDs:(id)hudActiveGeometryTransitionIDs;  // 0x1016f68e4
- (void)setHudActiveGeometryTransitionIDs:(id)setHudActiveGeometryTransitionIDs;  // 0x1016f69f4
- (BOOL)hudContentRequiresFullScreen:(id)hudContentRequiresFullScreen;  // 0x1016f6a08
- (void)setHudContentRequiresFullScreen:(BOOL)setHudContentRequiresFullScreen;  // 0x1016f6b14
- (unsigned long long)hudGeometryTransitionGeneration:(id)hudGeometryTransitionGeneration;  // 0x1016f6c48
- (void)setHudGeometryTransitionGeneration:(unsigned long long)setHudGeometryTransitionGeneration;  // 0x1016f6d74
- (BOOL)hudInteractionGeometryConfigured:(id)hudInteractionGeometryConfigured;  // 0x1016f6ebc
- (void)setHudInteractionGeometryConfigured:(BOOL)setHudInteractionGeometryConfigured;  // 0x1016f6fd4
- (BOOL)hudCompactGeometryApplied:(id)hudCompactGeometryApplied;  // 0x1016f6fe4
- (void)setHudCompactGeometryApplied:(BOOL)setHudCompactGeometryApplied;  // 0x1016f7118
- (struct /* anonymous */)hudSurfaceBounds:(id)hudSurfaceBounds;  // 0x1016f71f0
- (void)setHudSurfaceBounds:(struct /* anonymous */)setHudSurfaceBounds;  // 0x1016f72a8
- (void).cxx_destruct:(id).cxx_destruct;  // 0x1016f72c0
@end

#import "AXProRuntime.h"
