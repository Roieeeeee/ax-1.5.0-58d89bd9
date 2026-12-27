__attribute__((objc_root_class)) @interface NSObject @end
@interface Menu : NSObject - (void)setCallback:(void (^)(void))callback; - (void)refreshStatus; @end
@interface Window : NSObject
@property Menu *menu;
@end
void test(Window *w) { [w.menu setCallback:^{}]; [w.menu refreshStatus]; }

