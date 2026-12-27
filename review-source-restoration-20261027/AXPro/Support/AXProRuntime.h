// AXProRuntime.h -- support declarations for the reconstructed sources.
//
// This header exists so the reconstructed classes and the mechanically lifted
// pseudo-code can be read side by side. It is not a runtime component of the
// original application.

#ifndef AXPRO_RUNTIME_H
#define AXPRO_RUNTIME_H

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>
#import <zlib.h>

typedef unsigned __int128 uint128_t;

// Marks a method whose body was not individually reconstructed. The evidence
// block above every such use names the address, the recovered selectors and the
// lifted body that contains the full instruction-by-instruction transliteration.
#define AX_UNRECOVERED_BODY() \
    do { /* not reconstructed; see the evidence block and AXPro/Lifted */ } while (0)

// The lifter tracks condition flags inside a basic block. When a conditional
// branch consumes flags produced in an earlier block it emits CC_<cond>()
// instead of inventing a comparison; these stubs document that gap.
#define CC_eq() (0)
#define CC_ne() (0)
#define CC_hs() (0)
#define CC_lo() (0)
#define CC_hi() (0)
#define CC_ls() (0)
#define CC_ge() (0)
#define CC_lt() (0)
#define CC_gt() (0)
#define CC_le() (0)
#define CC_mi() (0)
#define CC_pl() (0)
#define CC_vs() (0)
#define CC_vc() (0)

#endif // AXPRO_RUNTIME_H
