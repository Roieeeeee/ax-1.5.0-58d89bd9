// Generated declarations from packaged metadata. NO METHOD BODIES.
// C spellings are approximations; raw Objective-C encodings are authoritative.
#pragma once
#import <UIKit/UIKit.h>

// Image address: 0x10193f528
// instanceStart=8, instanceSize=88; ivar layout omitted from declaration.
// ivar {"name": "_hudContentRequiresFullScreen", "encoding": "B", "offset": 8, "alignment_log2": 0, "size": 1}
// ivar {"name": "_hudInteractionGeometryConfigured", "encoding": "B", "offset": 9, "alignment_log2": 0, "size": 1}
// ivar {"name": "_hudCompactGeometryApplied", "encoding": "B", "offset": 10, "alignment_log2": 0, "size": 1}
// ivar {"name": "_hudInteractionCanvas", "encoding": "@\"UIView\"", "offset": 16, "alignment_log2": 3, "size": 8}
// ivar {"name": "_hudCompactAnchorView", "encoding": "@\"UIView\"", "offset": 24, "alignment_log2": 3, "size": 8}
// ivar {"name": "_hudActivePointerIDs", "encoding": "@\"NSMutableIndexSet\"", "offset": 32, "alignment_log2": 3, "size": 8}
// ivar {"name": "_hudActiveGeometryTransitionIDs", "encoding": "@\"NSMutableIndexSet\"", "offset": 40, "alignment_log2": 3, "size": 8}
// ivar {"name": "_hudGeometryTransitionGeneration", "encoding": "Q", "offset": 48, "alignment_log2": 3, "size": 8}
// ivar {"name": "_hudSurfaceBounds", "encoding": "{CGRect=\"origin\"{CGPoint=\"x\"d\"y\"d}\"size\"{CGSize=\"width\"d\"height\"d}}", "offset": 56, "alignment_log2": 3, "size": 32}
// property {"name": "hudInteractionCanvas", "attributes": "T@\"UIView\",W,N,V_hudInteractionCanvas"}
// property {"name": "hudCompactAnchorView", "attributes": "T@\"UIView\",W,N,V_hudCompactAnchorView"}
// property {"name": "hudActivePointerIDs", "attributes": "T@\"NSMutableIndexSet\",&,N,V_hudActivePointerIDs"}
// property {"name": "hudActiveGeometryTransitionIDs", "attributes": "T@\"NSMutableIndexSet\",&,N,V_hudActiveGeometryTransitionIDs"}
// property {"name": "hudContentRequiresFullScreen", "attributes": "TB,N,V_hudContentRequiresFullScreen"}
// property {"name": "hudGeometryTransitionGeneration", "attributes": "TQ,N,V_hudGeometryTransitionGeneration"}
// property {"name": "hudInteractionGeometryConfigured", "attributes": "TB,N,V_hudInteractionGeometryConfigured"}
// property {"name": "hudCompactGeometryApplied", "attributes": "TB,N,V_hudCompactGeometryApplied"}
// property {"name": "hudSurfaceBounds", "attributes": "T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_hudSurfaceBounds"}
@interface mjh763hgxc : UIWindow
// 0x1016eed9c | B16@0:8 | body unknown
- (BOOL)_isWindowServerHostingManaged;
// 0x1016eeeb8 | B16@0:8 | body unknown
- (BOOL)_isSecure;
// 0x1016eef58 | B16@0:8 | body unknown
- (BOOL)_shouldCreateContextAsSecure;
// 0x1016ef05c | B16@0:8 | body unknown
- (BOOL)_canBecomeKeyWindow;
// 0x1016ef150 | B16@0:8 | body unknown
- (BOOL)_isApplicationKeyWindow;
// 0x1016ef158 | B16@0:8 | body unknown
- (BOOL)_ignoresHitTest;
// 0x1016ef284 | v32@0:8@16@24 | body unknown
- (void)configureHUDInteractionCanvas:(id)arg0 compactAnchorView:(id)arg1;
// 0x1016ef614 | B16@0:8 | body unknown
- (BOOL)refreshHUDInteractionGeometry;
// 0x1016efc2c | v20@0:8B16 | body unknown
- (void)setHUDContentRequiresFullScreen:(BOOL)arg0;
// 0x1016eff08 | v24@0:8q16 | body unknown
- (void)beginHUDSyntheticInteractionForPointerID:(long long)arg0;
// 0x1016f0228 | v24@0:8q16 | body unknown
- (void)endHUDSyntheticInteractionForPointerID:(long long)arg0;
// 0x1016f060c | Q16@0:8 | body unknown
- (unsigned long long)beginHUDGeometryTransition;
// 0x1016f1168 | v24@0:8Q16 | body unknown
- (void)endHUDGeometryTransitionForToken:(unsigned long long)arg0;
// 0x1016f1450 | v16@0:8 | body unknown
- (void)hudReconcileInteractionGeometry;
// 0x1016f1a74 | {CGRect={CGPoint=dd}{CGSize=dd}}16@0:8 | body unknown
- (CGRect)hudResolvedFullScreenBounds;
// 0x1016f23bc | v16@0:8 | body unknown
- (void)hudApplyFullScreenGeometry;
// 0x1016f3444 | v16@0:8 | body unknown
- (void)hudApplyCompactGeometry;
// 0x1016f49c8 | @40@0:8{CGPoint=dd}16@32 | body unknown
- (id)hitTest:(CGPoint)arg0 withEvent:(id)arg1;
// 0x1016f6378 | @16@0:8 | body unknown
- (id)hudInteractionCanvas;
// 0x1016f63ac | v24@0:8@16 | body unknown
- (void)setHudInteractionCanvas:(id)arg0;
// 0x1016f63c0 | @16@0:8 | body unknown
- (id)hudCompactAnchorView;
// 0x1016f64f0 | v24@0:8@16 | body unknown
- (void)setHudCompactAnchorView:(id)arg0;
// 0x1016f664c | @16@0:8 | body unknown
- (id)hudActivePointerIDs;
// 0x1016f6788 | v24@0:8@16 | body unknown
- (void)setHudActivePointerIDs:(id)arg0;
// 0x1016f68e4 | @16@0:8 | body unknown
- (id)hudActiveGeometryTransitionIDs;
// 0x1016f69f4 | v24@0:8@16 | body unknown
- (void)setHudActiveGeometryTransitionIDs:(id)arg0;
// 0x1016f6a08 | B16@0:8 | body unknown
- (BOOL)hudContentRequiresFullScreen;
// 0x1016f6b14 | v20@0:8B16 | body unknown
- (void)setHudContentRequiresFullScreen:(BOOL)arg0;
// 0x1016f6c48 | Q16@0:8 | body unknown
- (unsigned long long)hudGeometryTransitionGeneration;
// 0x1016f6d74 | v24@0:8Q16 | body unknown
- (void)setHudGeometryTransitionGeneration:(unsigned long long)arg0;
// 0x1016f6ebc | B16@0:8 | body unknown
- (BOOL)hudInteractionGeometryConfigured;
// 0x1016f6fd4 | v20@0:8B16 | body unknown
- (void)setHudInteractionGeometryConfigured:(BOOL)arg0;
// 0x1016f6fe4 | B16@0:8 | body unknown
- (BOOL)hudCompactGeometryApplied;
// 0x1016f7118 | v20@0:8B16 | body unknown
- (void)setHudCompactGeometryApplied:(BOOL)arg0;
// 0x1016f71f0 | {CGRect={CGPoint=dd}{CGSize=dd}}16@0:8 | body unknown
- (CGRect)hudSurfaceBounds;
// 0x1016f72a8 | v48@0:8{CGRect={CGPoint=dd}{CGSize=dd}}16 | body unknown
- (void)setHudSurfaceBounds:(CGRect)arg0;
// 0x1016f72c0 | v16@0:8 | body unknown
// Non-source selector ".cxx_destruct", encoding v16@0:8
// 0x1016eed94 | B16@0:8 | body unknown
+ (BOOL)_isSystemWindow;
@end
