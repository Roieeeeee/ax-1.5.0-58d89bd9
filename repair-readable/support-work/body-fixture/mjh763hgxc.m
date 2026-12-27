#import "mjh763hgxc.h"
@implementation mjh763hgxc
@dynamic hudInteractionCanvas, hudCompactAnchorView, hudActivePointerIDs,
         hudActiveGeometryTransitionIDs, hudContentRequiresFullScreen,
         hudGeometryTransitionGeneration, hudInteractionGeometryConfigured,
         hudCompactGeometryApplied, hudSurfaceBounds;
- (UIView *)hudInteractionCanvas { return _hudInteractionCanvas; }
- (void)setHudInteractionCanvas:(UIView *)value { _hudInteractionCanvas = value; }
- (CGRect)hudSurfaceBounds { return _hudSurfaceBounds; }
- (void)setHudSurfaceBounds:(CGRect)value { _hudSurfaceBounds = value; }
@end
