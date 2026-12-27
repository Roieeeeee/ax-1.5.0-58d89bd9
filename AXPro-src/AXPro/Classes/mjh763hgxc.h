// Reconstructed interface for mjh763hgxc (AX Pro 1.5.0).
// Class object 0x10193f528; superclass UIWindow.
// Ivar names, offsets and encodings come from the Objective-C 2 runtime metadata.
#ifndef _AX_MJH763HGXC_H
#define _AX_MJH763HGXC_H

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@interface mjh763hgxc : UIWindow
{
    BOOL                           _hudContentRequiresFullScreen;  // +0x8, size 1
    BOOL                           _hudInteractionGeometryConfigured;  // +0x9, size 1
    BOOL                           _hudCompactGeometryApplied;  // +0xa, size 1
    id /* @"UIView" */             _hudInteractionCanvas;  // +0x10, size 8
    id /* @"UIView" */             _hudCompactAnchorView;  // +0x18, size 8
    id /* @"NSMutableIndexSet" */  _hudActivePointerIDs;  // +0x20, size 8
    id /* @"NSMutableIndexSet" */  _hudActiveGeometryTransitionIDs;  // +0x28, size 8
    NSUInteger                     _hudGeometryTransitionGeneration;  // +0x30, size 8
    CGRect                         _hudSurfaceBounds;  // +0x38, size 32
}
@property (weak) id /* @"UIView" */ hudInteractionCanvas;
@property (weak) id /* @"UIView" */ hudCompactAnchorView;
@property (strong) id /* @"NSMutableIndexSet" */ hudActivePointerIDs;
@property (strong) id /* @"NSMutableIndexSet" */ hudActiveGeometryTransitionIDs;
@property BOOL hudContentRequiresFullScreen;
@property NSUInteger hudGeometryTransitionGeneration;
@property BOOL hudInteractionGeometryConfigured;
@property BOOL hudCompactGeometryApplied;
@property CGRect hudSurfaceBounds;

- (BOOL)_isWindowServerHostingManaged;
- (BOOL)_isSecure;
- (BOOL)_shouldCreateContextAsSecure;
- (BOOL)_canBecomeKeyWindow;
- (BOOL)_isApplicationKeyWindow;
- (BOOL)_ignoresHitTest;
- (void)configureHUDInteractionCanvas:(id)configureHUDInteractionCanvas compactAnchorView:(id)compactAnchorView;
- (BOOL)refreshHUDInteractionGeometry;
- (void)setHUDContentRequiresFullScreen:(BOOL)setHUDContentRequiresFullScreen;
- (void)beginHUDSyntheticInteractionForPointerID:(NSInteger)beginHUDSyntheticInteractionForPointerID;
- (void)endHUDSyntheticInteractionForPointerID:(NSInteger)endHUDSyntheticInteractionForPointerID;
- (NSUInteger)beginHUDGeometryTransition;
- (void)endHUDGeometryTransitionForToken:(NSUInteger)endHUDGeometryTransitionForToken;
- (void)hudReconcileInteractionGeometry;
- (CGRect)hudResolvedFullScreenBounds;
- (void)hudApplyFullScreenGeometry;
- (void)hudApplyCompactGeometry;
- (id)hitTest:(CGPoint)hitTest withEvent:(id)withEvent;
- (id)hudInteractionCanvas;
- (void)setHudInteractionCanvas:(id)setHudInteractionCanvas;
- (id)hudCompactAnchorView;
- (void)setHudCompactAnchorView:(id)setHudCompactAnchorView;
- (id)hudActivePointerIDs;
- (void)setHudActivePointerIDs:(id)setHudActivePointerIDs;
- (id)hudActiveGeometryTransitionIDs;
- (void)setHudActiveGeometryTransitionIDs:(id)setHudActiveGeometryTransitionIDs;
- (BOOL)hudContentRequiresFullScreen;
- (void)setHudContentRequiresFullScreen:(BOOL)setHudContentRequiresFullScreen;
- (NSUInteger)hudGeometryTransitionGeneration;
- (void)setHudGeometryTransitionGeneration:(NSUInteger)setHudGeometryTransitionGeneration;
- (BOOL)hudInteractionGeometryConfigured;
- (void)setHudInteractionGeometryConfigured:(BOOL)setHudInteractionGeometryConfigured;
- (BOOL)hudCompactGeometryApplied;
- (void)setHudCompactGeometryApplied:(BOOL)setHudCompactGeometryApplied;
- (CGRect)hudSurfaceBounds;
- (void)setHudSurfaceBounds:(CGRect)setHudSurfaceBounds;
- (void).cxx_destruct;
+ (BOOL)_isSystemWindow;

@end

#endif // _AX_MJH763HGXC_H
