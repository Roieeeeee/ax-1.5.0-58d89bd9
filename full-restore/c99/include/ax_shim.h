/* ax_shim.h - minimal runtime that makes the reconstructed C compile and run.
 *
 * The lifted code is a transcript of ARM64e code: it reads a byte "frame", uses
 * `uint64_t` for every register and calls imports by their real names.  This shim
 * supplies exactly the vocabulary that transcript needs, nothing more.
 *
 *   AX_IV(self, off)   ivar access at the runtime offset
 *   ax_msg(...)        one objc_msgSend, dispatched through a table the host
 *                      program installs (see demo/mock_runtime.c)
 *   the import prototypes generated into ax_imports.h
 */
#ifndef AX_SHIM_H
#define AX_SHIM_H

#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <stdlib.h>
#include <stdio.h>

typedef int BOOL;
#ifndef YES
#define YES 1
#define NO 0
#endif

typedef struct ax_object ax_object;
typedef uint64_t id;   /* objects are machine words in this build */
typedef void *SEL;

/* ivar access: the transcript knows the byte offset from the runtime metadata */
#define AX_IV(self, off) (*(uint64_t *)((char *)(uintptr_t)(self) + (off)))

/* a register the lifter could not trace; kept as a named constant so it is
 * searchable instead of being a silent zero */
#define AX_UNKNOWN_REG 0ULL

/* message dispatch: selector + argument count + args, so the generated code stays
 * readable ("ax_msg(self, \"addLine:to:color:\", 3, a, b, c)") and a host program
 * can route it however it likes. */
uint64_t ax_msg(uint64_t recv, const char *sel, int nargs, ...);

/* symbol/class lookup used by the few places that need a class object */
uint64_t ax_class(const char *name);
uint64_t ax_dispatch(uint64_t table, uint64_t index);
void ax_indirect_jump(uint64_t target);
uint64_t ax_selector(const char *name);

/* imports: one prototype per bound symbol, generated from the chained fixups */
#include "ax_imports.h"

#endif /* AX_SHIM_H */

