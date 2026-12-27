#ifndef AX_TEST_FOUNDATION_H
#define AX_TEST_FOUNDATION_H
#include <stdint.h>
#include <stddef.h>
typedef _Bool BOOL;
typedef unsigned long NSUInteger;
typedef long NSInteger;
typedef struct _NSZone NSZone;
typedef struct _NSRange { NSUInteger location; NSUInteger length; } NSRange;
#define nil ((id)0)
#define Nil ((Class)0)
#define YES ((BOOL)1)
#define NO ((BOOL)0)
@protocol NSObject
- (Class)class;
- (id)copy;
@end
__attribute__((objc_root_class)) @interface NSObject <NSObject>
+ (Class)class;
- (Class)class;
+ (id)alloc;
+ (id)new;
- (id)init;
- (id)copy;
- (id)mutableCopy;
@end
@interface NSString : NSObject @end
@interface NSArray : NSObject @end
@interface NSMutableArray : NSArray @end
@interface NSDictionary : NSObject @end
@interface NSMutableDictionary : NSDictionary @end
@interface NSSet : NSObject @end
@interface NSMutableSet : NSSet @end
@interface NSOrderedSet : NSObject @end
@interface NSMutableOrderedSet : NSOrderedSet @end
@interface NSIndexSet : NSObject @end
@interface NSMutableIndexSet : NSIndexSet @end
@interface NSURL : NSObject @end
@interface NSURLRequest : NSObject @end
@interface NSURLSession : NSObject @end
@interface NSURLSessionTaskMetrics : NSObject @end
#endif
