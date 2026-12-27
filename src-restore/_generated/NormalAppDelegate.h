// Reconstructed interface for NormalAppDelegate (AX Pro 1.5.0).
// Class object 0x10193f028; superclass UIResponder.
// Ivar names, offsets and encodings come from the Objective-C 2 runtime metadata.
#ifndef _AX_NORMALAPPDELEGATE_H
#define _AX_NORMALAPPDELEGATE_H

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@interface NormalAppDelegate : UIResponder <0x101e84100>
{
    id /* @"UIWindow" */           _window;  // +0x8, size 8
}
@property (strong) id /* @"UIWindow" */ window;
@property (readonly) NSUInteger hash;
@property (readonly) Class superclass;
@property (readonly, copy) id /* @"NSString" */ description;
@property (readonly, copy) id /* @"NSString" */ debugDescription;

- (BOOL)application:(id)application didFinishLaunchingWithOptions:(id)didFinishLaunchingWithOptions;
- (id)application:(id)application configurationForConnectingSceneSession:(id)configurationForConnectingSceneSession options:(id)options;
- (id)window;
- (void)setWindow:(id)setWindow;
- (void).cxx_destruct;

@end

#endif // _AX_NORMALAPPDELEGATE_H
