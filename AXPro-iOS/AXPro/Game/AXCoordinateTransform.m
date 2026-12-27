//
//  AXCoordinateTransform.m
//  AXPro
//

#import "AXCoordinateTransform.h"

const float AXMinimapScaleX = 55.400001525878906f;
const float AXMinimapScaleY = -55.150001525878906f;

@implementation AXCoordinateTransform

+ (CGPoint)minimapPointForWorldX:(float)worldX
                          worldY:(float)worldY
                         offsetX:(CGFloat)offsetX
                            size:(CGFloat)size
                       direction:(float)frameFloat50 {
    // 0x1014b3d68 reads the sign bit of frame+0x50 directly; the field's meaning is
    // not established, only that its sign flips the mapping.
    return [self minimapPointForWorldX:worldX
                                worldY:worldY
                               offsetX:offsetX
                                  size:size
                              positive:(frameFloat50 > 0.0f)];
}

+ (CGPoint)minimapPointForWorldX:(float)worldX
                          worldY:(float)worldY
                         offsetX:(CGFloat)offsetX
                            size:(CGFloat)size
                        positive:(BOOL)positive {
    CGFloat half = size * 0.5;
    CGFloat sign = positive ? 1.0 : -1.0;
    CGPoint point;
    point.x = offsetX + half + sign * (CGFloat)worldX * half / (CGFloat)AXMinimapScaleX;
    point.y = half + sign * (CGFloat)worldY * half / (CGFloat)AXMinimapScaleY;
    return point;
}

+ (BOOL)selfCheck:(NSString **)reason {
    struct { float s0, s1, s2, s3, dir; CGPoint expected; } cases[] = {
        { 20.0f, 200.0f,   0.0f,   0.0f,  1.0f, { 120.0, 100.0 } },
        { 20.0f, 200.0f,  55.4f,  55.15f, 1.0f, { 220.0,   0.0 } },
        { 20.0f, 200.0f,  55.4f,  55.15f, -1.0f, {  20.0, 200.0 } },
    };
    for (NSUInteger i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        CGPoint got = [self minimapPointForWorldX:cases[i].s2
                                           worldY:cases[i].s3
                                          offsetX:cases[i].s0
                                             size:cases[i].s1
                                        direction:cases[i].dir];
        if (fabs(got.x - cases[i].expected.x) > 0.01 ||
            fabs(got.y - cases[i].expected.y) > 0.01) {
            if (reason) {
                *reason = [NSString stringWithFormat:
                    @"case %lu: got (%.3f, %.3f), expected (%.3f, %.3f)",
                    (unsigned long)i, got.x, got.y,
                    cases[i].expected.x, cases[i].expected.y];
            }
            return NO;
        }
    }
    return YES;
}

@end
