// ZeqcgKhNvh: declarations recovered from Objective-C runtime metadata.
// Original offsets are evidence comments; a rebuilt superclass ABI may differ.
#ifndef AX_DECL_ZEQCGKHNVH_H
#define AX_DECL_ZEQCGKHNVH_H
#import "AXRecoveredTypes.h"

@interface ZeqcgKhNvh : UIResponder
{
@protected
    UIWindow * _window; // original +0x8, 8 bytes; @"UIWindow"
}

@property (nonatomic, strong) UIWindow * window;
@property (atomic, readonly, assign) unsigned long long hash;
@property (atomic, readonly, assign) Class superclass;
@property (atomic, readonly, copy) NSString * description;
@property (atomic, readonly, copy) NSString * debugDescription;

// Protocol names were not decoded; raw pointers are not identifiers.
// protocol metadata: 0x101e8fc40

- (void)scene:(id)scene willConnectToSession:(id)willConnectToSession options:(id)options; // 0x101042c84
- (void)sceneDidDisconnect:(id)sceneDidDisconnect; // 0x101043024
- (void)sceneDidBecomeActive:(id)sceneDidBecomeActive; // 0x101043028
- (void)sceneWillResignActive:(id)sceneWillResignActive; // 0x10104313c
- (void)sceneWillEnterForeground:(id)sceneWillEnterForeground; // 0x10104322c
- (void)sceneDidEnterBackground:(id)sceneDidEnterBackground; // 0x101043308
- (UIWindow *)window; // 0x10104330c
- (void)setWindow:(UIWindow *)setWindow; // 0x10104331c
// -[ZeqcgKhNvh .cxx_destruct] at 0x101043330: emitted by ARC/C++ compiler.
@end

#endif
