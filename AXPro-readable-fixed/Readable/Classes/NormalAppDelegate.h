// NormalAppDelegate: declarations recovered from Objective-C runtime metadata.
// Original offsets are evidence comments; a rebuilt superclass ABI may differ.
#ifndef AX_DECL_NORMALAPPDELEGATE_H
#define AX_DECL_NORMALAPPDELEGATE_H
#import "AXRecoveredTypes.h"

@interface NormalAppDelegate : UIResponder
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
// protocol metadata: 0x101e84100

- (BOOL)application:(id)application didFinishLaunchingWithOptions:(id)didFinishLaunchingWithOptions; // 0x10103ac14
- (id)application:(id)application configurationForConnectingSceneSession:(id)configurationForConnectingSceneSession options:(id)options; // 0x10103b160
- (UIWindow *)window; // 0x10103bb3c
- (void)setWindow:(UIWindow *)setWindow; // 0x10103bc4c
// -[NormalAppDelegate .cxx_destruct] at 0x10103bd98: emitted by ARC/C++ compiler.
@end

#endif
