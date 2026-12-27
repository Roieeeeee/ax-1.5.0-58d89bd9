//
//  AXGuardProbe.h
//  AXPro
//
//  The anti-cheat side of the picture, as far as the sample supports it.
//
//  What the sample actually does with `tersafe` is one thing only: it passes the name
//  to the same module resolver it uses for `UnityFramework`
//  (0x100fe2e60("smoba","tersafe") at 0x1015442d8 and 0x10154467c) and keeps the
//  resulting base. There is no evasion code in the binary — no hook of the guard
//  module, no patching of its checks, no packet-level tricks. Anything advertised as
//  "bypass" would be an invention.
//
//  So this probe does the honest subset: it confirms whether the guard module is
//  mapped in the target, how large it is, and whether its Mach-O header is intact.
//  That is the precondition for any later work (reading guard state), and it makes
//  "is tersafe even loaded" answerable without guessing offsets.
//
//  The overlay itself is built to keep its detection surface small: it never writes
//  to the game, never hooks, never loads a dylib into the target, and gets its data
//  through a task port or the socket primitive — see docs/ANTICHEAT.md.
//

#import <Foundation/Foundation.h>
#import "AXMemoryBackend.h"

NS_ASSUME_NONNULL_BEGIN

@interface AXGuardProbe : NSObject

/// YES when the header at `base` was read and is a valid 64-bit Mach-O.
@property (nonatomic, readonly) BOOL guardLoaded;
@property (nonatomic, readonly) uint64_t guardBase;
@property (nonatomic, readonly) uint64_t guardImageSize;
@property (nonatomic, readonly) uint32_t segmentCount;
@property (nonatomic, readonly) NSString *statusText;

/// Reads the Mach-O header of the guard module through the backend. `base` comes from
/// AXProcessResolver (0 when tersafe is not in the image list).
- (BOOL)probeWithBackend:(id<AXMemoryBackend>)backend base:(uint64_t)base;

@end

NS_ASSUME_NONNULL_END
