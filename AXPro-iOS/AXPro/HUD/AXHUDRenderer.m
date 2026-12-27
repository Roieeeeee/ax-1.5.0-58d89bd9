//
//  AXHUDRenderer.m
//  AXPro
//
//  ESP overlay, Core Animation backend.
//
//  The important part is the projection: a record only carries two floats
//  (AXEntity.h), and drawing them straight into layer coordinates — which is what
//  this file used to do — puts every box in the wrong place. Three mappings are
//  available (AXProjectionMode):
//
//    Screen  - record floats used as points (debug only)
//    Minimap - 0x1014b3d68 mapping, verified in stage4 (AXCoordinateTransform)
//    Matrix  - real camera view-projection, read from profile.viewMatrixAddress
//
//  The matrix mode never invents a camera: while the address is unset nothing is
//  drawn and the reason is logged once.
//

#import "AXHUDRenderer.h"
#import <UIKit/UIKit.h>
#import "AXSettingsStore.h"
#import "AXFrameProvider.h"
#import "AXCoordinateTransform.h"
#import "AXViewProjection.h"
#import "AXLog.h"

static const CGFloat kAXBoxHalfWidth = 18.0;
static const CGFloat kAXBoxHeight = 96.0;
static const CFTimeInterval kAXMatrixRetryInterval = 1.0;

@interface AXHUDRenderer ()
@property (nonatomic, strong) CADisplayLink *displayLink;
@property (nonatomic, strong) CALayer *entityLayer;
@property (nonatomic, strong) CALayer *textLayer;
@property (nonatomic, strong) NSMutableArray<CATextLayer *> *labelPool;
@property (nonatomic, strong) AXFrameProvider *provider;
@property (nonatomic, strong, nullable) AXViewProjection *projection;
@property (nonatomic, assign) CFTimeInterval matrixRetryAfter;
@property (nonatomic, assign) BOOL matrixMissingLogged;
@property (nonatomic, assign) BOOL matrixUnreadableLogged;
@property (nonatomic, assign) BOOL nothingDrawnLogged;
@end

@implementation AXHUDRenderer

- (instancetype)init {
    if ((self = [super init])) {
        _labelPool = [NSMutableArray array];
    }
    return self;
}

- (AXViewProjection *)projection {
    if (!_projection) {
        _projection = [AXViewProjection new];
    }
    return _projection;
}

- (void)setHostLayer:(CALayer *)hostLayer {
    _hostLayer = hostLayer;
    if (!self.entityLayer) {
        self.entityLayer = [CALayer layer];
        self.entityLayer.frame = hostLayer.bounds;
        [hostLayer addSublayer:self.entityLayer];
    }
    if (!self.textLayer) {
        self.textLayer = [CALayer layer];
        self.textLayer.frame = hostLayer.bounds;
        [hostLayer addSublayer:self.textLayer];
    }
}

- (void)start {
    if (self.displayLink) {
        return;
    }
    NSString *reason = nil;
    if (![AXCoordinateTransform selfCheck:&reason]) {
        AXLogE(@"minimap projection failed its self-check: %@", reason);
    }
    self.displayLink = [CADisplayLink displayLinkWithTarget:self selector:@selector(renderFrame)];
    [self.displayLink addToRunLoop:NSRunLoop.mainRunLoop forMode:NSRunLoopCommonModes];
    _running = YES;
}

- (void)stop {
    [self.displayLink invalidate];
    self.displayLink = nil;
    _running = NO;
}

#pragma mark - frame

- (void)renderFrame {
    [CATransaction begin];
    [CATransaction setDisableActions:YES];

    [self.entityLayer.sublayers makeObjectsPerformSelector:@selector(removeFromSuperlayer)];
    for (CATextLayer *label in self.labelPool) {
        label.string = nil;
    }

    AXSettingsStore *store = [AXSettingsStore shared];
    if (![store isOnForKey:@"draw"]) {
        [CATransaction commit];
        return;
    }

    [self drawEntitiesWithStore:store];
    [CATransaction commit];
}

- (void)drawEntitiesWithStore:(AXSettingsStore *)store {
    AXFrameProvider *provider = self.provider ?: self.dataSource;
    if (![provider isKindOfClass:AXFrameProvider.class]) {
        static dispatch_once_t once;
        dispatch_once(&once, ^{
            AXLogW(@"renderer has no frame provider; nothing will be drawn");
        });
        return;
    }

    AXTargetProfile *profile = provider.profile ?: store.profile;
    CGSize viewport = self.entityLayer.bounds.size;

    if (profile.projectionMode == AXProjectionModeMatrix) {
        [self refreshProjectionWithProvider:provider profile:profile];
    }

    uint32_t count = [provider entityCount];
    NSUInteger labelIndex = 0;
    NSUInteger drawn = 0;
    for (uint32_t index = 0; index < count; ++index) {
        AXEntityRecord record;
        if (![provider readEntityAtIndex:index out:nil rawRecord:&record]) {
            continue;
        }
        if (record.health <= 0) {
            continue;
        }

        CGPoint point = CGPointZero;
        if (![self screenPointForRecord:record profile:profile viewport:viewport
                                  point:&point]) {
            continue;                       // behind the camera / no matrix: skip
        }
        drawn++;

        CGRect box = CGRectMake(point.x - kAXBoxHalfWidth, point.y - kAXBoxHeight * 0.5,
                                kAXBoxHalfWidth * 2, kAXBoxHeight);

        if ([store isOnForKey:@"box"]) {
            [self addRect:box
                    color:[UIColor colorWithRed:0.30 green:0.85 blue:1.0 alpha:0.85]
                thickness:1.0];
        }
        if ([store isOnForKey:@"hp"]) {
            CGFloat ratio = record.maxHealth > 0 ? record.health / record.maxHealth : 0;
            CGRect bar = CGRectMake(box.origin.x, CGRectGetMinY(box) - 6, box.size.width, 3);
            CGRect fill = CGRectMake(bar.origin.x, bar.origin.y, bar.size.width * ratio, 3);
            [self addRect:bar color:[UIColor colorWithWhite:0 alpha:0.55] thickness:0];
            [self addRect:fill
                    color:[UIColor colorWithRed:0.35 green:1.0 blue:0.45 alpha:0.9]
                thickness:0];
        }
        if ([store isOnForKey:@"line"]) {
            [self addLineFrom:CGPointMake(CGRectGetMidX(self.entityLayer.bounds),
                                          CGRectGetMaxY(self.entityLayer.bounds) - 120)
                           to:CGPointMake(CGRectGetMidX(box), CGRectGetMinY(box))
                        color:[UIColor colorWithWhite:1 alpha:0.35]];
        }
        if ([store isOnForKey:@"skill"]) {
            [self setLabel:[NSString stringWithFormat:@"%u", record.entityId]
                   atPoint:CGPointMake(CGRectGetMidX(box), CGRectGetMinY(box) - 18)
                 poolIndex:labelIndex++];
        }
    }

    if (drawn == 0 && count > 0 && !self.nothingDrawnLogged) {
        self.nothingDrawnLogged = YES;
        AXLogW(@"%u record(s) read but none projected (mode %u, matrix address %#llx)",
               count, (unsigned)profile.projectionMode, profile.viewMatrixAddress);
    }
}

#pragma mark - projection

/// Refreshes the cached matrix. Called once per frame in matrix mode; on failure the
/// retry backs off to once per second so a bad address cannot flood the log or the
/// kernel read channel.
- (void)refreshProjectionWithProvider:(AXFrameProvider *)provider
                              profile:(AXTargetProfile *)profile {
    if (profile.viewMatrixAddress == 0) {
        if (!self.matrixMissingLogged) {
            self.matrixMissingLogged = YES;
            AXLogW(@"matrix projection selected but viewMatrixAddress is unset "
                   @"(stage4 recovered only the 2D minimap mapping); nothing drawn");
        }
        return;
    }
    CFTimeInterval now = CACurrentMediaTime();
    if (self.matrixRetryAfter > now) {
        return;
    }

    float values[16];
    if (![provider readViewMatrix:values]) {
        self.matrixRetryAfter = now + kAXMatrixRetryInterval;
        if (!self.matrixUnreadableLogged) {
            self.matrixUnreadableLogged = YES;
            AXLogW(@"cannot read the view-projection matrix at %#llx",
                   profile.viewMatrixAddress);
        }
        return;
    }
    [self.projection setMatrixValues:values columnMajor:profile.viewMatrixColumnMajor];
    self.matrixRetryAfter = 0;
}

/// Maps one record to a screen point under the configured mode.
- (BOOL)screenPointForRecord:(AXEntityRecord)record
                     profile:(AXTargetProfile *)profile
                    viewport:(CGSize)viewport
                       point:(CGPoint *)outPoint {
    switch (profile.projectionMode) {
        case AXProjectionModeScreen: {
            outPoint->x = record.x;
            outPoint->y = record.y;
            return YES;
        }
        case AXProjectionModeMinimap: {
            CGPoint mapped = [AXCoordinateTransform minimapPointForWorldX:record.x
                                                                   worldY:record.y
                                                                  offsetX:profile.minimapOffsetX
                                                                     size:profile.minimapSize
                                                                direction:profile.minimapDirection];
            outPoint->x = (CGFloat)(profile.minimapOriginX + mapped.x * profile.minimapScale);
            outPoint->y = (CGFloat)(profile.minimapOriginY + mapped.y * profile.minimapScale);
            return YES;
        }
        case AXProjectionModeMatrix: {
            float worldX = record.x;
            float worldY = 0.0f;
            float worldZ = 0.0f;
            if (profile.recordIsGroundPlane) {
                worldY = profile.missingAxisValue;
                worldZ = record.y;
            } else {
                worldY = record.y;
                worldZ = profile.missingAxisValue;
            }
            return [self.projection projectWorldX:worldX
                                                y:worldY
                                                z:worldZ
                                         viewport:viewport
                                            point:outPoint
                                            depth:NULL];
        }
    }
    return NO;
}

#pragma mark - primitives (mirroring AXHUDCoreAnimationRenderer)

- (CAShapeLayer *)shapeLayerWithPath:(CGPathRef)path color:(UIColor *)color thickness:(CGFloat)thickness {
    CAShapeLayer *layer = [CAShapeLayer layer];
    layer.path = path;
    layer.strokeColor = color.CGColor;
    layer.fillColor = thickness > 0 ? UIColor.clearColor.CGColor : color.CGColor;
    layer.lineWidth = thickness;
    [self.entityLayer addSublayer:layer];
    return layer;
}

- (void)addRect:(CGRect)rect color:(UIColor *)color thickness:(CGFloat)thickness {
    CGPathRef path = CGPathCreateWithRect(rect, NULL);
    [self shapeLayerWithPath:path color:color thickness:thickness];
    CGPathRelease(path);
}

- (void)addLineFrom:(CGPoint)from to:(CGPoint)to color:(UIColor *)color {
    CGMutablePathRef path = CGPathCreateMutable();
    CGPathMoveToPoint(path, NULL, from.x, from.y);
    CGPathAddLineToPoint(path, NULL, to.x, to.y);
    [self shapeLayerWithPath:path color:color thickness:1.0];
    CGPathRelease(path);
}

- (void)setLabel:(NSString *)text atPoint:(CGPoint)point poolIndex:(NSUInteger)index {
    while (self.labelPool.count <= index) {
        CATextLayer *label = [CATextLayer layer];
        label.contentsScale = UIScreen.mainScreen.scale;
        label.fontSize = 10;
        label.alignmentMode = kCAAlignmentCenter;
        label.foregroundColor = UIColor.whiteColor.CGColor;
        label.frame = CGRectMake(0, 0, 60, 14);
        [self.textLayer addSublayer:label];
        [self.labelPool addObject:label];
    }
    CATextLayer *label = self.labelPool[index];
    label.string = text;
    label.position = point;
}

@end
