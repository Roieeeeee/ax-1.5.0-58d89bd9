__attribute__((objc_root_class)) @interface NSObject
- (id)valueForKey:(id)key;
- (void)setValue:(id)value forKey:(id)key;
@end
@interface Store : NSObject
- (double)valueForKey:(id)key;
- (void)setValue:(double)value forKey:(id)key;
@end
@implementation Store
- (double)valueForKey:(id)key { return 1.0; }
- (void)setValue:(double)value forKey:(id)key {}
@end
