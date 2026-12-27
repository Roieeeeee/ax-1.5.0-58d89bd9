// NormalAppDelegate: source bodies backed by original-instruction replays.
// Other selectors remain in method-index.json and the original archive.
#import "NormalAppDelegate.h"

@implementation NormalAppDelegate

// Prevent automatic synthesis from inventing missing accessors.
@dynamic window;
@dynamic hash;
@dynamic superclass;
@dynamic description;
@dynamic debugDescription;

// Original IMP 0x10103bb3c; replayed-accessor.
- (UIWindow *)window
{
    return _window;
}

// Original IMP 0x10103bc4c; replayed-accessor.
- (void)setWindow:(UIWindow *)setWindow
{
    _window = setWindow;
}

@end
