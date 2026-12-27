__attribute__((objc_root_class)) @interface NSObject @end
@class Renderer;
@interface Window : NSObject
@property Renderer *renderer;
@end
void test(Window *w, id provider) { w.renderer.dataSource = provider; }
