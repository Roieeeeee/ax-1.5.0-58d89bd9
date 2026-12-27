// AXProRuntime.h - shared prelude for every reconstructed translation unit.
//
// The generated .m/.c files are transcripts of the shipped Mach-O; they are not
// meant to be dropped into a fresh Xcode target unchanged, but they are meant to
// compile as a documentation build.  This header supplies the few things the
// transcript syntax needs.

#ifndef AXPRO_RUNTIME_H
#define AXPRO_RUNTIME_H

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>
#include <stdint.h>
#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <math.h>
#include <pthread.h>
#include <mach/mach.h>
#include <mach/mach_vm.h>
#include <mach/thread_act.h>
#include <mach/thread_policy.h>
#include <sys/socket.h>
#include <sys/file.h>
#include <unistd.h>

// `frame` is the reconstructed stack frame of the original function: a byte array
// with each access cast to the exact width the instruction used.  Keeping it as
// bytes preserves the packer's slot layout (some slots are read as u8 and written
// as u64 in the same function).
#define AX_FRAME(name, size) uint8_t name[size]

// Marker kept for transcripts whose only content is a folded-away body; every
// function in this tree has a body, so this should not appear.
#define AX_UNRECOVERED_BODY() do { } while (0)

// Convenience for the reconstructed classes.
typedef struct {
    uint64_t text_base;
    uint64_t data_base;
    uint64_t slide;
} ax_image_info_t;

#endif /* AXPRO_RUNTIME_H */
