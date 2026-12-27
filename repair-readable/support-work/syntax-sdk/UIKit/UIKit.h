#ifndef UIKIT_TEST_H
#define UIKIT_TEST_H
#import <Foundation/Foundation.h>
typedef double CGFloat;
typedef struct CGPoint { CGFloat x; CGFloat y; } CGPoint;
typedef struct CGSize { CGFloat width; CGFloat height; } CGSize;
typedef struct CGRect { CGPoint origin; CGSize size; } CGRect;
@interface UIResponder : NSObject @end
@interface UIView : UIResponder @end
@interface UIViewController : UIResponder @end
@interface UIWindow : UIView @end
@interface UIButton : UIView @end
#endif
