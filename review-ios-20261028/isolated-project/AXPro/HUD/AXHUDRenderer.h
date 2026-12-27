//
//  AXHUDRenderer.h
//  AXPro
//
//  Draws the ESP overlay at frame rate.
//
//  The sample has three drawing backends: Metal (drawInMTKView: 0x101433b28),
//  Core Animation (AXHUDCoreAnimationRenderer: addLine/addRect/addCircle/addText),
//  and a pool of reusable layers (AXHUDReusableLayerPool). Core Animation is
//  enough for boxes, health bars and labels, and it is the one this project uses.
//

#import <Foundation/Foundation.h>
#import <QuartzCore/QuartzCore.h>

NS_ASSUME_NONNULL_BEGIN

@interface AXHUDRenderer : NSObject

@property (nonatomic, strong) CALayer *hostLayer;
/// Data source. Without it the renderer draws nothing (and says so once).
@property (nonatomic, strong, nullable) id dataSource;
@property (nonatomic, assign, getter=isRunning) BOOL running;

- (void)start;
- (void)stop;

/// Draw one frame; called from the display link.
- (void)renderFrame;

@end

NS_ASSUME_NONNULL_END
