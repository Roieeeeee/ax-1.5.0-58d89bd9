#ifndef AX_TEST_UIKIT_H
#define AX_TEST_UIKIT_H
#import <Foundation/Foundation.h>
typedef double CGFloat;
typedef struct CGPoint { CGFloat x; CGFloat y; } CGPoint;
typedef struct CGSize { CGFloat width; CGFloat height; } CGSize;
typedef struct CGRect { CGPoint origin; CGSize size; } CGRect;
static const CGPoint CGPointZero = {0, 0};
static const CGSize CGSizeZero = {0, 0};
static const CGRect CGRectZero = {{0, 0}, {0, 0}};
static inline CGPoint CGPointMake(CGFloat x, CGFloat y) { return (CGPoint){x,y}; }
static inline CGSize CGSizeMake(CGFloat w, CGFloat h) { return (CGSize){w,h}; }
static inline CGRect CGRectMake(CGFloat x, CGFloat y, CGFloat w, CGFloat h) { return (CGRect){{x,y},{w,h}}; }
@interface UIResponder : NSObject @end
@interface UIView : UIResponder @end
@interface UIViewController : UIResponder @end
@interface UIWindow : UIView @end
@interface UIButton : UIView @end
@interface UILabel : UIView @end
@interface UIVisualEffectView : UIView @end
@interface UIProgressView : UIView @end
@interface UIStackView : UIView @end
@interface UITextField : UIView @end
@interface CADisplayLink : NSObject @end
#endif
