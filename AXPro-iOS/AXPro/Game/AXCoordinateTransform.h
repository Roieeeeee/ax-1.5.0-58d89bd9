//
//  AXCoordinateTransform.h
//  AXPro
//
//  World -> minimap pixel mapping.
//
//  Recovered from the packaged helper at 0x1014b3d68; the arithmetic lives at
//  0x1014b4308..0x1014b434c and was verified with synthetic frames
//  (stage4/prove-minimap-transform.py, stage4/minimap-coordinate-proof.json):
//
//      h    = size / 2
//      dir  = frame.float[0x50] > 0 ? +1 : -1
//      x'   = offsetX + h + dir * worldX * h /  55.400001525878906
//      y'   =             h + dir * worldY * h / -55.150001525878906
//
//  Verified cases (offsetX 20, size 200):
//      (0, 0), dir +1        -> (120, 100)
//      (55.4, 55.15), dir +1 -> (220, 0)
//      (55.4, 55.15), dir -1 -> (20, 200)
//
//  This is the *minimap* mapping: centred, scaled, optionally flipped. It is not a
//  3D camera projection — see AXViewProjection for that, and docs/SOURCE-DIFF.md for
//  what is still missing on the main-screen path.
//

#import <Foundation/Foundation.h>
#import <CoreGraphics/CoreGraphics.h>

NS_ASSUME_NONNULL_BEGIN

/// The two scale constants of 0x1014b4308..0x1014b434c, kept as evidence names.
extern const float AXMinimapScaleX;   //  55.400001525878906
extern const float AXMinimapScaleY;   // -55.150001525878906

@interface AXCoordinateTransform : NSObject

/// `direction` is the sign taken from the frame's float at +0x50 (the helper turns it
/// into +1/-1; pass the raw field and this method applies the same rule).
+ (CGPoint)minimapPointForWorldX:(float)worldX
                          worldY:(float)worldY
                         offsetX:(CGFloat)offsetX
                            size:(CGFloat)size
                       direction:(float)frameFloat50;

/// Same as above, but with the sign already resolved (useful when the caller read
/// the field and applied its own comparison).
+ (CGPoint)minimapPointForWorldX:(float)worldX
                          worldY:(float)worldY
                         offsetX:(CGFloat)offsetX
                            size:(CGFloat)size
                         positive:(BOOL)positive;

/// Re-runs the three recorded cases; returns NO and fills `reason` when the formula
/// in this build no longer matches the evidence.
+ (BOOL)selfCheck:(NSString *_Nullable *_Nullable)reason;

@end

NS_ASSUME_NONNULL_END
