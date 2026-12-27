__attribute__((objc_root_class)) @interface NSObject @end
@class Menu;
@interface Window : NSObject
@property Menu *menu;
@end
void test(Window *w) { [w.menu setCallback:^{}]; [w.menu refreshStatus]; }
