//
//  AXViewProjection.h
//  AXPro
//
//  World -> screen projection for the main screen (the real ESP path).
//
//  Difference from AXCoordinateTransform: that one is the packaged *minimap* helper
//  (0x1014b3d68) and only maps two world values into a minimap rect. Drawing a box
//  over an enemy on the main screen needs the camera's view-projection matrix:
//
//      clip   = VP * (x, y, z, 1)
//      if (clip.w <= 0)  -> behind the camera, do not draw
//      ndc    = clip.xyz / clip.w
//      screen = ((ndc.x + 1) * 0.5 * width, (1 - (ndc.y + 1) * 0.5) * height)
//
//  The matrix source is NOT recovered from the sample: stage4 only proves the 2D
//  minimap mapping, and the entity record carries no z (see AXEntity.h). So this
//  class takes a matrix from a configurable address (or from the caller) and refuses
//  to draw when it has none — it never invents a camera.
//
//  Two layout details are configurable because engines differ:
//    * row-major vs column-major storage;
//    * whether the record's y is the world's z (ground plane) — `worldZ` supplies the
//      missing axis so a 2D-only record can still be projected on a flat world.
//

#import <Foundation/Foundation.h>
#import <CoreGraphics/CoreGraphics.h>
#import "AXMemoryBackend.h"

NS_ASSUME_NONNULL_BEGIN

@interface AXViewProjection : NSObject

/// YES once a matrix has been loaded and it is not all zeros.
@property (nonatomic, readonly) BOOL hasMatrix;
/// Column-major storage (Unity's default for UNITY_MATRIX_VP as read from memory).
@property (nonatomic, assign) BOOL columnMajor;

/// Copies 16 floats out of the target process. Returns NO when the address is 0, the
/// backend cannot read, or the result is degenerate.
- (BOOL)loadMatrixFromBackend:(id<AXMemoryBackend>)backend address:(uint64_t)address;

/// Direct injection for tests / manual calibration (row-major by default).
- (void)setMatrixValues:(const float *)values columnMajor:(BOOL)columnMajor;
- (void)getMatrixValues:(float *)outValues;

/// World -> screen. Returns NO when the point is behind the camera or the matrix is
/// missing, so callers can skip the draw instead of painting at a wrong place.
- (BOOL)projectWorldX:(float)x
                    y:(float)y
                    z:(float)z
             viewport:(CGSize)viewport
                point:(CGPoint *)outPoint
                depth:(nullable CGFloat *)outDepth;

@end

NS_ASSUME_NONNULL_END
