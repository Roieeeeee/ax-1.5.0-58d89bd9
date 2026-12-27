// main.m -- reconstructed entry point.
//
// Evidence: LC_MAIN = 0x10103bee0. The recovered body reads the scene manifest
// from Info.plist, resolves the scene delegate class name, loads CoreTelephony
// through a once-guard, and finally calls
// UIApplicationMain(argc, argv, nil, @"NormalAppDelegate").
//
// The call itself is confirmed by isolated emulation (stage 2, startup-emulation.json);
// what happens inside UIKit was not executed.

#import <UIKit/UIKit.h>
#import "NormalAppDelegate.h"

int main(int argc, char *argv[])
{
    @autoreleasepool {
        // A dispatch_once block dlopen()s CoreTelephony and resolves its symbols.
        // The result is not observable statically; the emulation reached
        // UIApplicationMain with the dynamic load treated as failed.
        (void)NSClassFromString(nil);
        return UIApplicationMain(argc, argv, nil, NSStringFromClass([NormalAppDelegate class]));
    }
}
