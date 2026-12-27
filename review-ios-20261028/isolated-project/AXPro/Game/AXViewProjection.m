//
//  AXViewProjection.m
//  AXPro
//

#import "AXViewProjection.h"
#import "AXLog.h"

#import <string.h>
#import <math.h>

@implementation AXViewProjection {
    float _matrix[16];
    BOOL _hasMatrix;
}

- (BOOL)hasMatrix { return _hasMatrix; }

- (BOOL)loadMatrixFromBackend:(id<AXMemoryBackend>)backend address:(uint64_t)address {
    if (!backend || address == 0) {
        return NO;
    }
    float values[16] = {0};
    if (![backend readBytes:address into:values size:sizeof values]) {
        AXLogD(@"view-projection read at %#llx failed", address);
        return NO;
    }
    // Reject a zero / NaN matrix: a wrong address must not turn into NaNs on screen.
    BOOL anyNonZero = NO;
    for (int i = 0; i < 16; ++i) {
        if (!isfinite(values[i])) {
            AXLogW(@"view-projection at %#llx contains a non-finite value at %d", address, i);
            return NO;
        }
        if (fabsf(values[i]) > 1e-6f) {
            anyNonZero = YES;
        }
    }
    if (!anyNonZero) {
        AXLogD(@"view-projection at %#llx is all zeros", address);
        return NO;
    }
    [self setMatrixValues:values columnMajor:self.columnMajor];
    AXLogI(@"view-projection loaded from %#llx (%@-major)", address,
           self.columnMajor ? @"column" : @"row");
    return YES;
}

- (void)setMatrixValues:(const float *)values columnMajor:(BOOL)columnMajor {
    if (!values) {
        return;
    }
    memcpy(_matrix, values, sizeof _matrix);
    self.columnMajor = columnMajor;
    _hasMatrix = YES;
}

- (void)getMatrixValues:(float *)outValues {
    if (outValues) {
        memcpy(outValues, _matrix, sizeof _matrix);
    }
}

/// index of M[row][column] under the configured storage order
- (float)valueAtRow:(int)row column:(int)column {
    if (self.columnMajor) {
        return _matrix[column * 4 + row];
    }
    return _matrix[row * 4 + column];
}

- (BOOL)projectWorldX:(float)x
                    y:(float)y
                    z:(float)z
             viewport:(CGSize)viewport
                point:(CGPoint *)outPoint
                depth:(CGFloat *)outDepth {
    if (!_hasMatrix || viewport.width <= 0 || viewport.height <= 0) {
        return NO;
    }

    const float v[4] = { x, y, z, 1.0f };
    float clip[4];
    for (int row = 0; row < 4; ++row) {
        float sum = 0.0f;
        for (int column = 0; column < 4; ++column) {
            sum += [self valueAtRow:row column:column] * v[column];
        }
        clip[row] = sum;
    }

    // Behind or on the camera plane: clip.w <= 0 means the point cannot be projected.
    if (!(clip[3] > 1e-6f)) {
        return NO;
    }
    float ndcX = clip[0] / clip[3];
    float ndcY = clip[1] / clip[3];
    if (!isfinite(ndcX) || !isfinite(ndcY)) {
        return NO;
    }
    // Way outside the frustum: skip, otherwise a stray record paints across the screen.
    const float limit = 4.0f;
    if (ndcX < -limit || ndcX > limit || ndcY < -limit || ndcY > limit) {
        return NO;
    }

    if (outPoint) {
        outPoint->x = (CGFloat)((ndcX + 1.0f) * 0.5f) * viewport.width;
        outPoint->y = (CGFloat)(1.0f - (ndcY + 1.0f) * 0.5f) * viewport.height;
    }
    if (outDepth) {
        *outDepth = (CGFloat)(clip[2] / clip[3]);
    }
    return YES;
}

@end
