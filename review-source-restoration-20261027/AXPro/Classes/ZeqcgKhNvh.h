// Reconstructed interface for ZeqcgKhNvh (AX Pro 1.5.0).
// Class object 0x10193f078; superclass UIResponder.
// Ivar names, offsets and encodings come from the Objective-C 2 runtime metadata.
#ifndef _AX_ZEQCGKHNVH_H
#define _AX_ZEQCGKHNVH_H

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@interface ZeqcgKhNvh : UIResponder <0x101e8fc40>
{
    id /* @"UIWindow" */           _window;  // +0x8, size 8
}
@property (strong) id /* @"UIWindow" */ window;
@property (readonly) NSUInteger hash;
@property (readonly) Class superclass;
@property (readonly, copy) id /* @"NSString" */ description;
@property (readonly, copy) id /* @"NSString" */ debugDescription;

- (void)scene:(id)scene willConnectToSession:(id)willConnectToSession options:(id)options;
- (void)sceneDidDisconnect:(id)sceneDidDisconnect;
- (void)sceneDidBecomeActive:(id)sceneDidBecomeActive;
- (void)sceneWillResignActive:(id)sceneWillResignActive;
- (void)sceneWillEnterForeground:(id)sceneWillEnterForeground;
- (void)sceneDidEnterBackground:(id)sceneDidEnterBackground;
- (id)window;
- (void)setWindow:(id)setWindow;
- (void).cxx_destruct;

@end

#endif // _AX_ZEQCGKHNVH_H
