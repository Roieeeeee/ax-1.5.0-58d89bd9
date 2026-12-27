#ifndef AX_TEST_QUARTZCORE_H
#define AX_TEST_QUARTZCORE_H
#import <Foundation/Foundation.h>
@interface CALayer : NSObject
+ (instancetype)layer;
@end
@interface CAGradientLayer : CALayer @end
@interface CAShapeLayer : CALayer @end
@interface CATextLayer : CALayer @end
#endif
