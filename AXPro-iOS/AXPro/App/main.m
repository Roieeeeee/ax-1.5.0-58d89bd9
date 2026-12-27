//
//  main.m
//  AXPro
//
//  Plain UIKit app entry point. The sample's LC_MAIN reads the scene
//  configuration and then calls UIApplicationMain with NormalAppDelegate
//  (0x10103bee0); there is no storyboard here, the delegate builds the console.
//

#import <UIKit/UIKit.h>
#import "AXAppDelegate.h"

int main(int argc, char *argv[]) {
    @autoreleasepool {
        return UIApplicationMain(argc, argv, nil, NSStringFromClass(AXAppDelegate.class));
    }
}
