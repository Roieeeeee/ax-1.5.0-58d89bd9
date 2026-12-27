/* rmTXO2rDx2: reconstructed methods (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t ax_rmTXO2rDx2__init(uint64_t self, unsigned long long init)  /* 0x100d731a0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x3c) = self;  /* 0x100d731c8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ax_msg(((uint64_t)ax_frame) + 0x3c, "init", 1, init);  /* 0x100d7320c */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_100d732c4;  /* 0x100d7322c */
    t2 = ax_msg(0x4008000000000224, "dictionary", 1, init);  /* 0x100d73240 */
    t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x100d73248 */
    t4 = ax_msg(t1, "setQjBYJMOg8p:", 1, t3);  /* 0x100d73260 */
    _objc_release(t3);  /* 0x100d73268 */
    t5 = ax_msg(0x4008000000000226, "array", 1, t3);  /* 0x100d7327c */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x100d73284 */
    t7 = ax_msg(t1, "setOvqw1AT0Ow:", 1, t6);  /* 0x100d7329c */
    _objc_release(t6);  /* 0x100d732a4 */
    t8 = (uint64_t)_clock_gettime_nsec_np(0x8, ax_selector("setOvqw1AT0Ow:"), t6);  /* 0x100d732ac */
    /* 0x100d732b0: ucvtf d0, x0 */
    /* 0x100d732bc: fdiv d0, d0, d1 */
    *(uint64_t *)(t1 + 0x30) = 0x0;  /* 0x100d732c0 */
    return (uint64_t)t1;  /* 0x100d732d4 */
L_100d732dc:;
    _objc_release(t6);  /* 0x100d732e8 */
    goto L_100d732f4;  /* 0x100d732ec */
L_100d732f0:;
L_100d732f4:;
    _objc_release(t1);  /* 0x100d732f8 */
    __Unwind_Resume(0, t6, t6);  /* 0x100d73300 */
L_100d732c4:;  /* target 0x100d732c4 was not a block leader */
    /* control continues at the address above */
}

uint64_t ax_rmTXO2rDx2__VbmdyCNHYR_device(uint64_t self, unsigned long long VbmdyCNHYR, uint64_t device)  /* 0x100d73304 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t t22 = 0;  /* reconstructed temporary */
    uint64_t a1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x740];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _objc_retain(device);  /* 0x100d73360 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_clock_gettime_nsec_np(0x8, a1, VbmdyCNHYR);  /* 0x100d734c4 */
    t2 = ax_msg(self, "Ovqw1AT0Ow", 1, VbmdyCNHYR);  /* 0x100d734d8 */
    t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x100d734e0 */
    _objc_retain(t3);  /* 0x100d734e8 */
    t4 = (uint64_t)_objc_sync_enter(0, ax_selector("Ovqw1AT0Ow"), VbmdyCNHYR);  /* 0x100d734ec */
    ax_msg(self, "h7fpNnqmVT", 1, VbmdyCNHYR);  /* 0x100d734fc */
    /* 0x100d73500: ucvtf d1, x24 */
    /* 0x100d7350c: fdiv d8, d1, d2 */
    /* 0x100d73510: fsub d0, d8, d0 */
    /* 0x100d73514: fmov d1, #1.00000000 */
    /* 0x100d73518: fcmp d0, d1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd07ffcd0)) + ((/* flags not traced: gt */ 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d73534 */
    return 0;  /* 0x100d73534 */
    /* 0x100d7354c: pacda x10, x9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = ax_msg(t3, "indexesOfObjectsPassingTest:", 1, ((uint64_t)ax_frame) + 0x1a0fffc60);  /* 0x100d73590 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x100d73598 */
    t7 = ax_msg(t3, "removeObjectsAtIndexes:", 1, t6);  /* 0x100d735b0 */
    /* 0x100d735c0: fmov d0, d8 */
    t8 = ax_msg(self, "setH7fpNnqmVT:", 1, t6);  /* 0x100d735c4 */
    _objc_release(t6);  /* 0x100d735cc */
    /* 0x100d735d4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x1a0fffc60) + 0x20) = 0xd0800000;  /* 0x100d735d8 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x1a0fffc60) + 0x28) = 0xd0800000;  /* 0x100d735d8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1a0fffc60) = 0xd0800000;  /* 0x100d735dc */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x1a0fffc60) + 0x8) = 0xd0800000;  /* 0x100d735dc */
    _objc_retain(t3);  /* 0x100d735e4 */
    /* decoy store removed: slot never read */
    t9 = ax_msg(0, "countByEnumeratingWithState:objects:count:", 3, ((uint64_t)ax_frame) + 0x1a0fffc60, ((uint64_t)ax_frame) + 0x0, 0xd0800000);  /* 0x100d73600 */
    /* decoy store removed: slot never read */
    if ((t9 == 0xd0800000)) goto L_100d73814;  /* 0x100d73620 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_100d73630:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t10 = ax_dispatch(0x101dba210, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xd07ffea0))) == (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1a0fffc70))) ? 1 : 0));  /* 0x100d73670 */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100d7367c */
    return 0;  /* 0x100d7367c */
    _objc_enumerationMutation(t3, ax_selector("countByEnumeratingWithState:objects:count:"), ((uint64_t)ax_frame) + 0x1a0fffc60);  /* 0x100d73684 */
    t11 = objc_msgSend(0xd0800000, t6);  /* 0x100d7369c */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x100d736a4 */
    t13 = objc_msgSend(t12, x25);  /* 0x100d736b0 */
    /* decoy store removed: slot never read */
    if ((t13 < VbmdyCNHYR)) goto L_100d73768;  /* 0x100d736cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dba230, 0x0));  /* table 101dba230, 26 entries */  /* 0x100d736ec */
    return 0;  /* 0x100d736ec */
    t14 = ax_msg(0, "FuBL8tEQMw", 1, ((uint64_t)ax_frame) + 0x1a0fffc60);  /* 0x100d736f4 */
    /* 0x100d736f8: fmov d9, d0 */
    ax_msg(0xd0800000, "FuBL8tEQMw", 1, ((uint64_t)ax_frame) + 0x1a0fffc60);  /* 0x100d73704 */
    /* 0x100d73708: fcmp d9, d0 */
    _objc_release(t12);  /* 0x100d73720 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a0fffd00)) + (0x0)));  /* runtime-computed target */  /* 0x100d73744 */
    return 0;  /* 0x100d73744 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a0fffc80)) + (((t9 - 0xd0800000) == 0xd0800000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d73764 */
    return 0;  /* 0x100d73764 */
    goto L_100d73784;  /* 0x100d73768 */
L_100d7376c:;
    _objc_release(t12);  /* 0x100d73770 */
    _objc_retain(0x1a1000000);  /* 0x100d73778 */
L_100d73784:;
    _objc_release(t12);  /* 0x100d73788 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a0fffc80)) + (((t9 - 0xd0800000) == 0xd0800000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d737a8 */
    return 0;  /* 0x100d737a8 */
    /* decoy store removed: slot never read */
    t15 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a0fffd30)) + (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1a0fffc70))) == (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1a0fffc70))) ? 1 : 0)));  /* 0x100d737c8 */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100d737d4 */
    return 0;  /* 0x100d737d4 */
    t16 = ax_msg(t3, "countByEnumeratingWithState:objects:count:", 3, ((uint64_t)ax_frame) + 0x1a0fffc60, ((uint64_t)ax_frame) + 0x0, 0xd0800000);  /* 0x100d737ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a0fffc70)) + ((t16 == 0xd0800000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d7380c */
    return 0;  /* 0x100d7380c */
    goto L_100d73630;  /* 0x100d73810 */
L_100d73814:;
    _objc_release(t3);  /* 0x100d73818 */
    goto L_100d7387c;  /* 0x100d7381c */
L_100d73820:;
    _objc_release(t3);  /* 0x100d73824 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a0fffc60)) + ((t6 == 0xd0800000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d73840 */
    return 0;  /* 0x100d73840 */
    t17 = ax_msg(t3, "removeObject:", 1, t6);  /* 0x100d73854 */
    /* 0x100d73864: fmov d0, d8 */
    t18 = ax_msg(t6, "setFuBL8tEQMw:", 1, t6);  /* 0x100d73868 */
    _objc_sync_exit(t3, ax_selector("setFuBL8tEQMw:"), t6);  /* 0x100d73870 */
    goto L_100d738c8;  /* 0x100d73878 */
L_100d7387c:;
    t19 = (uint64_t)_objc_sync_exit(t3, ax_selector("setFuBL8tEQMw:"), t6);  /* 0x100d73880 */
    _objc_release(t3);  /* 0x100d73888 */
    t20 = ax_msg(device, "newBufferWithLength:options:", 2, VbmdyCNHYR, 0xd0800000);  /* 0x100d738a0 */
    _objc_alloc(ax_class("dTnjAbp1Sf"), ax_selector("newBufferWithLength:options:"), VbmdyCNHYR);  /* 0x100d738b0 */
    t21 = ax_msg(0, "initOlMqpRVCEg:", 1, t20);  /* 0x100d738c0 */
L_100d738c8:;
    _objc_release(t20);  /* 0x100d738cc */
    _objc_release(t3);  /* 0x100d738d4 */
    _objc_release(device);  /* 0x100d738dc */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100d738f8:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100d73928:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100d73928 */
        }
        { /* branch to 0x1018dad84 outside this function */ }  /* 0x100d7392c */
    }
    ___stack_chk_fail(t21, ax_selector("initOlMqpRVCEg:"), t20);  /* 0x100d73930 */
    goto L_100d73950;  /* 0x100d73934 */
L_100d73938:;
    goto L_100d73958;  /* 0x100d73938 */
L_100d7393c:;
    goto L_100d739b4;  /* 0x100d73940 */
L_100d73944:;
    /* decoy store removed: slot never read */
    goto L_100d73990;  /* 0x100d7394c */
L_100d73950:;
    goto L_100d7399c;  /* 0x100d73954 */
L_100d73958:;
    goto L_100d739a4;  /* 0x100d7395c */
L_100d73960:;
L_100d73964:;
    goto L_100d739bc;  /* 0x100d73968 */
L_100d7396c:;
    goto L_100d739b0;  /* 0x100d73974 */
L_100d73978:;
    goto L_100d7398c;  /* 0x100d73978 */
L_100d7397c:;
    _objc_release(t12);  /* 0x100d73984 */
    goto L_100d73990;  /* 0x100d73988 */
L_100d7398c:;
L_100d73990:;
    _objc_release(t3);  /* 0x100d73994 */
L_100d7399c:;
    _objc_release(t21);  /* 0x100d739a0 */
L_100d739a4:;
    t22 = (uint64_t)_objc_sync_exit(t3, ax_selector("initOlMqpRVCEg:"), t20);  /* 0x100d739a8 */
L_100d739b0:;
    _objc_release(t3);  /* 0x100d739b0 */
L_100d739b4:;
    _objc_release(t3);  /* 0x100d739b8 */
L_100d739bc:;
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xd07fffa8));  /* 0x100d739c0 */
    __Unwind_Resume(0, ax_selector("initOlMqpRVCEg:"), t20);  /* 0x100d739c8 */
L_100d73768:;  /* target 0x100d73768 was not a block leader */
    /* control continues at the address above */
}

uint64_t ax_rmTXO2rDx2__UG1xcplLTs_device(uint64_t self, uint64_t UG1xcplLTs, uint64_t device)  /* 0x100d73a4c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t t22 = 0;  /* reconstructed temporary */
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t t26 = 0;  /* reconstructed temporary */
    uint64_t t27 = 0;  /* reconstructed temporary */
    uint64_t t28 = 0;  /* reconstructed temporary */
    uint64_t t29 = 0;  /* reconstructed temporary */
    uint64_t t30 = 0;  /* reconstructed temporary */
    uint64_t t31 = 0;  /* reconstructed temporary */
    uint64_t t32 = 0;  /* reconstructed temporary */
    uint64_t t33 = 0;  /* reconstructed temporary */
    uint64_t t34 = 0;  /* reconstructed temporary */
    uint64_t t35 = 0;  /* reconstructed temporary */
    uint64_t t36 = 0;  /* reconstructed temporary */
    uint64_t t37 = 0;  /* reconstructed temporary */
    uint64_t t38 = 0;  /* reconstructed temporary */
    uint64_t t39 = 0;  /* reconstructed temporary */
    uint64_t t40 = 0;  /* reconstructed temporary */
    uint64_t t41 = 0;  /* reconstructed temporary */
    uint64_t t42 = 0;  /* reconstructed temporary */
    uint64_t t43 = 0;  /* reconstructed temporary */
    uint64_t t44 = 0;  /* reconstructed temporary */
    uint64_t t45 = 0;  /* reconstructed temporary */
    uint64_t t46 = 0;  /* reconstructed temporary */
    uint64_t t47 = 0;  /* reconstructed temporary */
    uint64_t t48 = 0;  /* reconstructed temporary */
    uint64_t t49 = 0;  /* reconstructed temporary */
    uint64_t t50 = 0;  /* reconstructed temporary */
    uint64_t t51 = 0;  /* reconstructed temporary */
    uint64_t t52 = 0;  /* reconstructed temporary */
    uint64_t t53 = 0;  /* reconstructed temporary */
    uint64_t t54 = 0;  /* reconstructed temporary */
    uint64_t t55 = 0;  /* reconstructed temporary */
    uint64_t t56 = 0;  /* reconstructed temporary */
    uint64_t t57 = 0;  /* reconstructed temporary */
    uint64_t t58 = 0;  /* reconstructed temporary */
    uint64_t t59 = 0;  /* reconstructed temporary */
    uint64_t t60 = 0;  /* reconstructed temporary */
    uint64_t t61 = 0;  /* reconstructed temporary */
    uint64_t t62 = 0;  /* reconstructed temporary */
    uint64_t t63 = 0;  /* reconstructed temporary */
    uint64_t t64 = 0;  /* reconstructed temporary */
    uint64_t t65 = 0;  /* reconstructed temporary */
    uint64_t t66 = 0;  /* reconstructed temporary */
    uint64_t t67 = 0;  /* reconstructed temporary */
    uint64_t t68 = 0;  /* reconstructed temporary */
    uint64_t t69 = 0;  /* reconstructed temporary */
    uint64_t t70 = 0;  /* reconstructed temporary */
    uint64_t t71 = 0;  /* reconstructed temporary */
    uint64_t t72 = 0;  /* reconstructed temporary */
    uint64_t t73 = 0;  /* reconstructed temporary */
    uint64_t t74 = 0;  /* reconstructed temporary */
    uint64_t t75 = 0;  /* reconstructed temporary */
    uint64_t t76 = 0;  /* reconstructed temporary */
    uint64_t t77 = 0;  /* reconstructed temporary */
    uint64_t t78 = 0;  /* reconstructed temporary */
    uint64_t t79 = 0;  /* reconstructed temporary */
    uint64_t t80 = 0;  /* reconstructed temporary */
    uint64_t t81 = 0;  /* reconstructed temporary */
    uint64_t t82 = 0;  /* reconstructed temporary */
    uint64_t t83 = 0;  /* reconstructed temporary */
    uint64_t t84 = 0;  /* reconstructed temporary */
    uint64_t t85 = 0;  /* reconstructed temporary */
    uint64_t t86 = 0;  /* reconstructed temporary */
    uint64_t t87 = 0;  /* reconstructed temporary */
    uint64_t t88 = 0;  /* reconstructed temporary */
    uint64_t t89 = 0;  /* reconstructed temporary */
    uint64_t t90 = 0;  /* reconstructed temporary */
    uint64_t t91 = 0;  /* reconstructed temporary */
    uint64_t t92 = 0;  /* reconstructed temporary */
    uint64_t t93 = 0;  /* reconstructed temporary */
    uint64_t t94 = 0;  /* reconstructed temporary */
    uint64_t t95 = 0;  /* reconstructed temporary */
    uint64_t t96 = 0;  /* reconstructed temporary */
    uint64_t t97 = 0;  /* reconstructed temporary */
    uint64_t t98 = 0;  /* reconstructed temporary */
    uint64_t t99 = 0;  /* reconstructed temporary */
    uint64_t t100 = 0;  /* reconstructed temporary */
    uint64_t t101 = 0;  /* reconstructed temporary */
    uint64_t t102 = 0;  /* reconstructed temporary */
    uint64_t t103 = 0;  /* reconstructed temporary */
    uint64_t t104 = 0;  /* reconstructed temporary */
    uint64_t t105 = 0;  /* reconstructed temporary */
    uint64_t t106 = 0;  /* reconstructed temporary */
    uint64_t t107 = 0;  /* reconstructed temporary */
    uint64_t t108 = 0;  /* reconstructed temporary */
    uint64_t t109 = 0;  /* reconstructed temporary */
    uint64_t t110 = 0;  /* reconstructed temporary */
    uint64_t t111 = 0;  /* reconstructed temporary */
    uint64_t t112 = 0;  /* reconstructed temporary */
    uint64_t t113 = 0;  /* reconstructed temporary */
    uint64_t t114 = 0;  /* reconstructed temporary */
    uint64_t t115 = 0;  /* reconstructed temporary */
    uint64_t t116 = 0;  /* reconstructed temporary */
    uint64_t t117 = 0;  /* reconstructed temporary */
    uint64_t t118 = 0;  /* reconstructed temporary */
    uint64_t t119 = 0;  /* reconstructed temporary */
    uint64_t t120 = 0;  /* reconstructed temporary */
    uint64_t t121 = 0;  /* reconstructed temporary */
    uint64_t t122 = 0;  /* reconstructed temporary */
    uint64_t t123 = 0;  /* reconstructed temporary */
    uint64_t t124 = 0;  /* reconstructed temporary */
    uint64_t t125 = 0;  /* reconstructed temporary */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x5a0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xd0) = 0x101db8d60;  /* 0x100d73d80 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020817ac)) == 0x0)) goto L_100d73dd4;  /* 0x100d73dd0 */
    goto L_100d79178;  /* 0x100d73dd0 */
    *(uint8_t *)(0x101db895b) = 0x66;  /* 0x100d73df8 */
    *(uint8_t *)(0x101db895b + 0x1) = 0x72;  /* 0x100d73e08 */
    *(uint8_t *)(0x101db895b + 0x2) = 0x73;  /* 0x100d73e1c */
    *(uint8_t *)(0x101db895b + 0x3) = 0x67;  /* 0x100d73e28 */
    *(uint8_t *)(0x101db895b + 0x4) = 0x6d;  /* 0x100d73e34 */
    *(uint8_t *)(0x101db895b + 0x5) = 0x65;  /* 0x100d73e4c */
    *(uint8_t *)(0x101db895b + 0x6) = 0x6e;  /* 0x100d73e5c */
    *(uint8_t *)(0x101db895b + 0x7) = 0x8b;  /* 0x100d73e84 */
    *(uint8_t *)(0x101db895b + 0x8) = 0x5f;  /* 0x100d73e94 */
    *(uint8_t *)(0x101db895b + 0x9) = 0x6d;  /* 0x100d73ea4 */
    *(uint8_t *)(0x101db895b + 0xa) = 0x61;  /* 0x100d73eb4 */
    *(uint8_t *)(0x101db895b + 0xb) = 0x7d;  /* 0x100d73ed0 */
    *(uint8_t *)(0x101db895b + 0xc) = 0x6e;  /* 0x100d73ee4 */
    *(uint8_t *)(0x101db895b + 0xd) = 0x0;  /* 0x100d73ef0 */
    *(uint8_t *)(0x101db8941) = 0x89;  /* 0x100d73f28 */
    *(uint8_t *)(0x101db8941 + 0x1) = 0x65;  /* 0x100d73f34 */
    *(uint8_t *)(0x101db8941 + 0x2) = 0x76;  /* 0x100d73f48 */
    *(uint8_t *)(0x101db8941 + 0x3) = 0x8b;  /* 0x100d73f68 */
    *(uint8_t *)(0x101db8941 + 0x4) = 0x65;  /* 0x100d73f7c */
    *(uint8_t *)(0x101db8941 + 0x5) = 0x87;  /* 0x100d73f9c */
    *(uint8_t *)(0x101db8941 + 0x6) = 0x5f;  /* 0x100d73fa8 */
    *(uint8_t *)(0x101db8941 + 0x7) = 0x6d;  /* 0x100d73fbc */
    *(uint8_t *)(0x101db8941 + 0x8) = 0x61;  /* 0x100d73fd8 */
    *(uint8_t *)(0x101db8941 + 0x9) = 0x69;  /* 0x100d73fe8 */
    *(uint8_t *)(0x101db8941 + 0xa) = 0x6f;  /* 0x100d74004 */
    *(uint8_t *)(0x101db8941 + 0xb) = 0x20;  /* 0x100d74018 */
    *(uint8_t *)(0x101db8520) = 0xdc;  /* 0x100d74050 */
    *(uint8_t *)(0x101db8520 + 0x1) = 0x6b;  /* 0x100d74064 */
    *(uint8_t *)(0x101db8520 + 0x2) = 0x6e;  /* 0x100d74084 */
    *(uint8_t *)(0x101db8520 + 0x3) = 0x63;  /* 0x100d740a0 */
    *(uint8_t *)(0x101db8520 + 0x4) = 0x7d;  /* 0x100d740b4 */
    *(uint8_t *)(0x101db8520 + 0x5) = 0x77;  /* 0x100d740c8 */
    *(uint8_t *)(0x101db8520 + 0x6) = 0x9b;  /* 0x100d740e8 */
    *(uint8_t *)(0x101db8520 + 0x7) = 0x65;  /* 0x100d740fc */
    *(uint8_t *)(0x101db8520 + 0x8) = 0x20;  /* 0x100d74110 */
    *(uint8_t *)(0x101db8520 + 0x9) = 0x3c;  /* 0x100d74130 */
    *(uint8_t *)(0x101db8520 + 0xa) = 0x7d;  /* 0x100d74148 */
    *(uint8_t *)(0x101db8520 + 0xb) = 0xffffffffffffffe7;  /* 0x100d7415c */
    *(uint8_t *)(0x101db8520 + 0xc) = 0x74;  /* 0x100d74168 */
    *(uint8_t *)(0x101db8520 + 0xd) = 0x61;  /* 0x100d74184 */
    *(uint8_t *)(0x101db8520 + 0xe) = 0x7c;  /* 0x100d74198 */
    *(uint8_t *)(0x101db8520 + 0xf) = 0xa0;  /* 0x100d741bc */
    *(uint8_t *)(0x101db8520 + 0x10) = 0xeeeeee73;  /* 0x100d741d8 */
    *(uint8_t *)(0x101db8520 + 0x11) = 0x74;  /* 0x100d741e8 */
    *(uint8_t *)(0x101db8520 + 0x12) = 0x64;  /* 0x100d741f8 */
    *(uint8_t *)(0x101db8520 + 0x13) = 0x6c;  /* 0x100d74204 */
    *(uint8_t *)(0x101db8520 + 0x14) = 0x69;  /* 0x100d7422c */
    *(uint8_t *)(0x101db8520 + 0x15) = 0x62;  /* 0x100d74254 */
    *(uint8_t *)(0x101db8520 + 0x16) = 0xc1;  /* 0x100d7426c */
    *(uint8_t *)(0x101db8520 + 0x17) = 0xf;  /* 0x100d74284 */
    *(uint8_t *)(0x101db8520 + 0x18) = 0x75;  /* 0x100d742a0 */
    *(uint8_t *)(0x101db8520 + 0x19) = 0x8c;  /* 0x100d742c0 */
    *(uint8_t *)(0x101db8520 + 0x1a) = 0x69;  /* 0x100d742d0 */
    *(uint8_t *)(0x101db8520 + 0x1b) = 0x6e;  /* 0x100d742ec */
    *(uint8_t *)(0x101db8520 + 0x1c) = 0x67;  /* 0x100d7430c */
    *(uint8_t *)(0x101db8520 + 0x1d) = 0x9b;  /* 0x100d74324 */
    *(uint8_t *)(0x101db8520 + 0x1e) = 0x6e;  /* 0x100d74330 */
    *(uint8_t *)(0x101db8520 + 0x1f) = 0x9e;  /* 0x100d7434c */
    *(uint8_t *)(0x101db8520 + 0x20) = 0x6d;  /* 0x100d74368 */
    *(uint8_t *)(0x101db8520 + 0x21) = 0x65;  /* 0x100d74388 */
    *(uint8_t *)(0x101db8520 + 0x22) = 0x22222273;  /* 0x100d743ac */
    *(uint8_t *)(0x101db8520 + 0x23) = 0x70;  /* 0x100d743c0 */
    *(uint8_t *)(0x101db8520 + 0x24) = 0x6f;  /* 0x100d743d4 */
    *(uint8_t *)(0x101db8520 + 0x25) = 0x63;  /* 0x100d743e4 */
    *(uint8_t *)(0x101db8520 + 0x26) = 0x6d;  /* 0x100d743f8 */
    *(uint8_t *)(0x101db8520 + 0x27) = 0x20;  /* 0x100d74410 */
    *(uint8_t *)(0x101db8520 + 0x28) = 0xb0;  /* 0x100d7442c */
    *(uint8_t *)(0x101db8520 + 0x29) = 0x65;  /* 0x100d74440 */
    *(uint8_t *)(0x101db8520 + 0x2a) = 0x74;  /* 0x100d7444c */
    *(uint8_t *)(0x101db8520 + 0x2b) = 0x61;  /* 0x100d74458 */
    *(uint8_t *)(0x101db8520 + 0x2c) = 0x6c;  /* 0x100d74468 */
    *(uint8_t *)(0x101db8520 + 0x2d) = 0x3b;  /* 0x100d7447c */
    *(uint8_t *)(0x101db8520 + 0x2e) = 0xa;  /* 0x100d7449c */
    *(uint8_t *)(0x101db8520 + 0x2f) = 0xa;  /* 0x100d744b4 */
    *(uint8_t *)(0x101db8520 + 0x30) = 0x73;  /* 0x100d744c0 */
    *(uint8_t *)(0x101db8520 + 0x31) = 0x77;  /* 0x100d744d8 */
    *(uint8_t *)(0x101db8520 + 0x32) = 0x72;  /* 0x100d744e4 */
    *(uint8_t *)(0x101db8520 + 0x33) = 0x75;  /* 0x100d74500 */
    *(uint8_t *)(0x101db8520 + 0x34) = 0x63;  /* 0x100d74514 */
    *(uint8_t *)(0x101db8520 + 0x35) = 0x74;  /* 0x100d74534 */
    *(uint8_t *)(0x101db8520 + 0x36) = 0x20;  /* 0x100d74550 */
    *(uint8_t *)(0x101db8520 + 0x37) = 0x55;  /* 0x100d7455c */
    *(uint8_t *)(0x101db8520 + 0x38) = 0x6e;  /* 0x100d74580 */
    *(uint8_t *)(0x101db8520 + 0x39) = 0x69;  /* 0x100d745a8 */
    *(uint8_t *)(0x101db8520 + 0x3a) = 0x66;  /* 0x100d745b4 */
    *(uint8_t *)(0x101db8520 + 0x3b) = 0x6f;  /* 0x100d745c8 */
    *(uint8_t *)(0x101db8520 + 0x3c) = 0x8d;  /* 0x100d745e4 */
    *(uint8_t *)(0x101db8520 + 0x3d) = 0x6d;  /* 0x100d745f4 */
    *(uint8_t *)(0x101db8520 + 0x3e) = 0x73;  /* 0x100d74614 */
    *(uint8_t *)(0x101db8520 + 0x3f) = 0x11111120;  /* 0x100d74620 */
    *(uint8_t *)(0x101db8520 + 0x40) = 0x7b;  /* 0x100d74630 */
    *(uint8_t *)(0x101db8520 + 0x41) = 0x5b;  /* 0x100d7464c */
    *(uint8_t *)(0x101db8520 + 0x42) = 0x20;  /* 0x100d74660 */
    *(uint8_t *)(0x101db8520 + 0x43) = 0x20;  /* 0x100d74674 */
    *(uint8_t *)(0x101db8520 + 0x44) = 0x20;  /* 0x100d74680 */
    *(uint8_t *)(0x101db8520 + 0x45) = 0x20;  /* 0x100d7468c */
    *(uint8_t *)(0x101db8520 + 0x46) = 0xffffff66;  /* 0x100d74698 */
    *(uint8_t *)(0x101db8520 + 0x47) = 0x6c;  /* 0x100d746b0 */
    *(uint8_t *)(0x101db8520 + 0x48) = 0x6f;  /* 0x100d746c4 */
    *(uint8_t *)(0x101db8520 + 0x49) = 0x61;  /* 0x100d746e4 */
    *(uint8_t *)(0x101db8520 + 0x4a) = 0xffffff74;  /* 0x100d746f0 */
    *(uint8_t *)(0x101db8520 + 0x4b) = 0x3f;  /* 0x100d7470c */
    *(uint8_t *)(0x101db8520 + 0x4c) = 0x78;  /* 0x100d74718 */
    *(uint8_t *)(0x101db8520 + 0x4d) = 0x7f;  /* 0x100d7472c */
    *(uint8_t *)(0x101db8520 + 0x4e) = 0x20;  /* 0x100d7473c */
    *(uint8_t *)(0x101db8520 + 0x4f) = 0x70;  /* 0x100d74758 */
    *(uint8_t *)(0x101db8520 + 0x50) = 0x72;  /* 0x100d74764 */
    *(uint8_t *)(0x101db8520 + 0x51) = 0x6f;  /* 0x100d74778 */
    *(uint8_t *)(0x101db8520 + 0x52) = 0x6a;  /* 0x100d74798 */
    *(uint8_t *)(0x101db8520 + 0x53) = 0x9e;  /* 0x100d747b0 */
    *(uint8_t *)(0x101db8520 + 0x54) = 0x63;  /* 0x100d747bc */
    *(uint8_t *)(0x101db8520 + 0x55) = 0x74;  /* 0x100d747d4 */
    *(uint8_t *)(0x101db8520 + 0x56) = 0x96;  /* 0x100d747fc */
    *(uint8_t *)(0x101db8520 + 0x57) = 0x6f;  /* 0x100d7481c */
    *(uint8_t *)(0x101db8520 + 0x58) = 0x6e;  /* 0x100d74828 */
    *(uint8_t *)(0x101db8520 + 0x59) = 0x6d;  /* 0x100d74840 */
    *(uint8_t *)(0x101db8520 + 0x5a) = 0x61;  /* 0x100d74864 */
    *(uint8_t *)(0x101db8520 + 0x5b) = 0x74;  /* 0x100d74874 */
    *(uint8_t *)(0x101db8520 + 0x5c) = 0x72;  /* 0x100d74888 */
    *(uint8_t *)(0x101db8520 + 0x5d) = 0x69;  /* 0x100d74898 */
    *(uint8_t *)(0x101db8520 + 0x5e) = 0x78;  /* 0x100d748b0 */
    *(uint8_t *)(0x101db8520 + 0x5f) = 0x3b;  /* 0x100d748bc */
    *(uint8_t *)(0x101db8520 + 0x60) = 0xa;  /* 0x100d748cc */
    *(uint8_t *)(0x101db8520 + 0x61) = 0x7d;  /* 0x100d748ec */
    *(uint8_t *)(0x101db8520 + 0x62) = 0x3b;  /* 0x100d74910 */
    *(uint8_t *)(0x101db8520 + 0x63) = 0xa;  /* 0x100d7491c */
    *(uint8_t *)(0x101db8520 + 0x64) = 0xa;  /* 0x100d74928 */
    *(uint8_t *)(0x101db8520 + 0x65) = 0x8c;  /* 0x100d74940 */
    *(uint8_t *)(0x101db8520 + 0x66) = 0x74;  /* 0x100d74950 */
    *(uint8_t *)(0x101db8520 + 0x67) = 0x72;  /* 0x100d74960 */
    *(uint8_t *)(0x101db8520 + 0x68) = 0x75;  /* 0x100d74970 */
    *(uint8_t *)(0x101db8520 + 0x69) = 0x63;  /* 0x100d7497c */
    *(uint8_t *)(0x101db8520 + 0x6a) = 0x55555574;  /* 0x100d74988 */
    *(uint8_t *)(0x101db8520 + 0x6b) = 0x20;  /* 0x100d74998 */
    *(uint8_t *)(0x101db8520 + 0x6c) = 0x56;  /* 0x100d749b0 */
    *(uint8_t *)(0x101db8520 + 0x6d) = 0x65;  /* 0x100d749c8 */
    *(uint8_t *)(0x101db8520 + 0x6e) = 0x72;  /* 0x100d749d4 */
    *(uint8_t *)(0x101db8520 + 0x6f) = 0x44;  /* 0x100d749f0 */
    *(uint8_t *)(0x101db8520 + 0x70) = 0x77;  /* 0x100d74a04 */
    *(uint8_t *)(0x101db8520 + 0x71) = 0x78;  /* 0x100d74a24 */
    *(uint8_t *)(0x101db8520 + 0x72) = 0x49;  /* 0x100d74a30 */
    *(uint8_t *)(0x101db8520 + 0x73) = 0x6e;  /* 0x100d74a44 */
    *(uint8_t *)(0x101db8520 + 0x74) = 0xdf;  /* 0x100d74a64 */
    *(uint8_t *)(0x101db8520 + 0x75) = 0x7b;  /* 0x100d74a70 */
    *(uint8_t *)(0x101db8520 + 0x76) = 0xa;  /* 0x100d74a80 */
    *(uint8_t *)(0x101db8520 + 0x77) = 0x22;  /* 0x100d74a94 */
    *(uint8_t *)(0x101db8520 + 0x78) = 0x20;  /* 0x100d74aa4 */
    *(uint8_t *)(0x101db8520 + 0x79) = 0x20;  /* 0x100d74ab4 */
    *(uint8_t *)(0x101db8520 + 0x7a) = 0x20;  /* 0x100d74ac4 */
    *(uint8_t *)(0x101db8520 + 0x7b) = 0x66;  /* 0x100d74ad4 */
    *(uint8_t *)(0x101db8520 + 0x7c) = 0x6c;  /* 0x100d74ae4 */
    *(uint8_t *)(0x101db8520 + 0x7d) = 0x6f;  /* 0x100d74af0 */
    *(uint8_t *)(0x101db8520 + 0x7e) = 0x61;  /* 0x100d74b00 */
    *(uint8_t *)(0x101db8520 + 0x7f) = 0x74;  /* 0x100d74b0c */
    *(uint8_t *)(0x101db8520 + 0x80) = 0x32;  /* 0x100d74b24 */
    *(uint8_t *)(0x101db8520 + 0x81) = 0x20;  /* 0x100d74b30 */
    *(uint8_t *)(0x101db8520 + 0x82) = 0x77;  /* 0x100d74b44 */
    *(uint8_t *)(0x101db8520 + 0x83) = 0x6f;  /* 0x100d74b54 */
    *(uint8_t *)(0x101db8520 + 0x84) = 0x7b;  /* 0x100d74b6c */
    *(uint8_t *)(0x101db8520 + 0x85) = 0x96;  /* 0x100d74b8c */
    *(uint8_t *)(0x101db8520 + 0x86) = 0x7c;  /* 0x100d74ba0 */
    *(uint8_t *)(0x101db8520 + 0x87) = 0x69;  /* 0x100d74bb0 */
    *(uint8_t *)(0x101db8520 + 0x88) = 0xffffff6f;  /* 0x100d74bbc */
    *(uint8_t *)(0x101db8520 + 0x89) = 0xa2;  /* 0x100d74bd8 */
    *(uint8_t *)(0x101db8520 + 0x8a) = 0xffffff20;  /* 0x100d74be4 */
    *(uint8_t *)(0x101db8520 + 0x8b) = 0x20;  /* 0x100d74bf4 */
    *(uint8_t *)(0x101db8520 + 0x8c) = 0xa4;  /* 0x100d74c10 */
    *(uint8_t *)(0x101db8520 + 0x8d) = 0x3d;  /* 0x100d74c2c */
    *(uint8_t *)(0x101db8520 + 0x8e) = 0x61;  /* 0x100d74c3c */
    *(uint8_t *)(0x101db8520 + 0x8f) = 0x8b;  /* 0x100d74c5c */
    *(uint8_t *)(0x101db8520 + 0x90) = 0x74;  /* 0x100d74c6c */
    *(uint8_t *)(0x101db8520 + 0x91) = 0x72;  /* 0x100d74c78 */
    *(uint8_t *)(0x101db8520 + 0x92) = 0x69;  /* 0x100d74c90 */
    *(uint8_t *)(0x101db8520 + 0x93) = 0x62;  /* 0x100d74ca0 */
    *(uint8_t *)(0x101db8520 + 0x94) = 0x7d;  /* 0x100d74cbc */
    *(uint8_t *)(0x101db8520 + 0x95) = 0x74;  /* 0x100d74ccc */
    *(uint8_t *)(0x101db8520 + 0x96) = 0x6d;  /* 0x100d74ce4 */
    *(uint8_t *)(0x101db8520 + 0x97) = 0x28;  /* 0x100d74cf4 */
    *(uint8_t *)(0x101db8520 + 0x98) = 0xcf;  /* 0x100d74d0c */
    *(uint8_t *)(0x101db8520 + 0x99) = 0x29;  /* 0x100d74d18 */
    *(uint8_t *)(0x101db8520 + 0x9a) = 0x5d;  /* 0x100d74d30 */
    *(uint8_t *)(0x101db8520 + 0x9b) = 0x5d;  /* 0x100d74d3c */
    *(uint8_t *)(0x101db8520 + 0x9c) = 0x3b;  /* 0x100d74d4c */
    *(uint8_t *)(0x101db8520 + 0x9d) = 0xa;  /* 0x100d74d5c */
    *(uint8_t *)(0x101db8520 + 0x9e) = 0x20;  /* 0x100d74d78 */
    *(uint8_t *)(0x101db8520 + 0x9f) = 0x3e;  /* 0x100d74d8c */
    *(uint8_t *)(0x101db8520 + 0xa0) = 0x99999920;  /* 0x100d74d98 */
    *(uint8_t *)(0x101db8520 + 0xa1) = 0x20;  /* 0x100d74dac */
    *(uint8_t *)(0x101db8520 + 0xa2) = 0x6e;  /* 0x100d74dc0 */
    *(uint8_t *)(0x101db8520 + 0xa3) = 0x6c;  /* 0x100d74dd0 */
    *(uint8_t *)(0x101db8520 + 0xa4) = 0x9e;  /* 0x100d74de8 */
    *(uint8_t *)(0x101db8520 + 0xa5) = 0x61;  /* 0x100d74dfc */
    /* 0x100d74e08: bfxil w10, w8, #0, #1 */
    *(uint8_t *)(0x101db8520 + 0xa6) = 0x8a;  /* 0x100d74e0c */
    *(uint8_t *)(0x101db8520 + 0xa7) = 0xcd;  /* 0x100d74e2c */
    *(uint8_t *)(0x101db8520 + 0xa8) = 0x20;  /* 0x100d74e3c */
    *(uint8_t *)(0x101db8520 + 0xa9) = 0x74;  /* 0x100d74e48 */
    *(uint8_t *)(0x101db8520 + 0xaa) = 0x65;  /* 0x100d74e58 */
    *(uint8_t *)(0x101db8520 + 0xab) = 0x78;  /* 0x100d74e68 */
    *(uint8_t *)(0x101db8520 + 0xac) = 0x43;  /* 0x100d74e7c */
    *(uint8_t *)(0x101db8520 + 0xad) = 0x6f;  /* 0x100d74e8c */
    *(uint8_t *)(0x101db8520 + 0xae) = 0x6f;  /* 0x100d74e9c */
    *(uint8_t *)(0x101db8520 + 0xaf) = 0x72;  /* 0x100d74ea8 */
    *(uint8_t *)(0x101db8520 + 0xb0) = 0x9b;  /* 0x100d74ec4 */
    *(uint8_t *)(0x101db8520 + 0xb1) = 0x73;  /* 0x100d74ee0 */
    *(uint8_t *)(0x101db8520 + 0xb2) = 0x20;  /* 0x100d74ef4 */
    *(uint8_t *)(0x101db8520 + 0xb3) = 0xa4;  /* 0x100d74f10 */
    *(uint8_t *)(0x101db8520 + 0xb4) = 0x5b;  /* 0x100d74f20 */
    *(uint8_t *)(0x101db8520 + 0xb5) = 0x61;  /* 0x100d74f30 */
    *(uint8_t *)(0x101db8520 + 0xb6) = 0xfffffffffffffff5;  /* 0x100d74f44 */
    *(uint8_t *)(0x101db8520 + 0xb7) = 0xcccccc74;  /* 0x100d74f50 */
    *(uint8_t *)(0x101db8520 + 0xb8) = 0x72;  /* 0x100d74f68 */
    *(uint8_t *)(0x101db8520 + 0xb9) = 0x69;  /* 0x100d74f84 */
    *(uint8_t *)(0x101db8520 + 0xba) = 0x99999962;  /* 0x100d74f90 */
    *(uint8_t *)(0x101db8520 + 0xbb) = 0xffffffffffffffff;  /* 0x100d74fa4 */
    *(uint8_t *)(0x101db8520 + 0xbc) = 0xdddddd74;  /* 0x100d74fc4 */
    *(uint8_t *)(0x101db8520 + 0xbd) = 0x75;  /* 0x100d74fd8 */
    *(uint8_t *)(0x101db8520 + 0xbe) = 0x28;  /* 0x100d74fe8 */
    *(uint8_t *)(0x101db8520 + 0xbf) = 0x7d;  /* 0x100d75000 */
    *(uint8_t *)(0x101db8520 + 0xc0) = 0x29;  /* 0x100d7501c */
    *(uint8_t *)(0x101db8520 + 0xc1) = 0x5d;  /* 0x100d75030 */
    *(uint8_t *)(0x101db8520 + 0xc2) = 0xffffff5d;  /* 0x100d7503c */
    *(uint8_t *)(0x101db8520 + 0xc3) = 0x3f;  /* 0x100d75054 */
    *(uint8_t *)(0x101db8520 + 0xc4) = 0xa;  /* 0x100d75060 */
    *(uint8_t *)(0x101db8520 + 0xc5) = 0x2a;  /* 0x100d75078 */
    *(uint8_t *)(0x101db8520 + 0xc6) = 0x20;  /* 0x100d75088 */
    *(uint8_t *)(0x101db8520 + 0xc7) = 0x20;  /* 0x100d75094 */
    *(uint8_t *)(0x101db8520 + 0xc8) = 0x71;  /* 0x100d750ac */
    *(uint8_t *)(0x101db8520 + 0xc9) = 0x8a;  /* 0x100d750d0 */
    *(uint8_t *)(0x101db8520 + 0xca) = 0x63;  /* 0x100d750e8 */
    *(uint8_t *)(0x101db8520 + 0xcb) = 0x77;  /* 0x100d75100 */
    *(uint8_t *)(0x101db8520 + 0xcc) = 0x22222261;  /* 0x100d7510c */
    *(uint8_t *)(0x101db8520 + 0xcd) = 0xffffff72;  /* 0x100d75118 */
    *(uint8_t *)(0x101db8520 + 0xce) = 0x34;  /* 0x100d75138 */
    *(uint8_t *)(0x101db8520 + 0xcf) = 0x79;  /* 0x100d75150 */
    *(uint8_t *)(0x101db8520 + 0xd0) = 0x63;  /* 0x100d7515c */
    *(uint8_t *)(0x101db8520 + 0xd1) = 0x6f;  /* 0x100d7516c */
    *(uint8_t *)(0x101db8520 + 0xd2) = 0x6c;  /* 0x100d7517c */
    *(uint8_t *)(0x101db8520 + 0xd3) = 0x6f;  /* 0x100d75198 */
    *(uint8_t *)(0x101db8520 + 0xd4) = 0x8d;  /* 0x100d751bc */
    *(uint8_t *)(0x101db8520 + 0xd5) = 0x20;  /* 0x100d751cc */
    *(uint8_t *)(0x101db8520 + 0xd6) = 0x20;  /* 0x100d751dc */
    *(uint8_t *)(0x101db8520 + 0xd7) = 0x20;  /* 0x100d751ec */
    *(uint8_t *)(0x101db8520 + 0xd8) = 0x20;  /* 0x100d751fc */
    *(uint8_t *)(0x101db8520 + 0xd9) = 0x55555520;  /* 0x100d75208 */
    *(uint8_t *)(0x101db8520 + 0xda) = 0x5b;  /* 0x100d75224 */
    *(uint8_t *)(0x101db8520 + 0xdb) = 0x5b;  /* 0x100d7523c */
    *(uint8_t *)(0x101db8520 + 0xdc) = 0x9e;  /* 0x100d7525c */
    *(uint8_t *)(0x101db8520 + 0xdd) = 0x7f;  /* 0x100d75274 */
    *(uint8_t *)(0x101db8520 + 0xde) = 0x74;  /* 0x100d75290 */
    *(uint8_t *)(0x101db8520 + 0xdf) = 0x72;  /* 0x100d752a8 */
    *(uint8_t *)(0x101db8520 + 0xe0) = 0xffffff69;  /* 0x100d752b4 */
    /* 0x100d752c4: bfxil w10, w8, #0, #1 */
    *(uint8_t *)(0x101db8520 + 0xe1) = 0x63;  /* 0x100d752d4 */
    *(uint8_t *)(0x101db8520 + 0xe2) = 0x75;  /* 0x100d752e4 */
    *(uint8_t *)(0x101db8520 + 0xe3) = 0x74;  /* 0x100d752f0 */
    *(uint8_t *)(0x101db8520 + 0xe4) = 0x65;  /* 0x100d75304 */
    *(uint8_t *)(0x101db8520 + 0xe5) = 0x28;  /* 0x100d75314 */
    *(uint8_t *)(0x101db8520 + 0xe6) = 0x3e;  /* 0x100d7532c */
    *(uint8_t *)(0x101db8520 + 0xe7) = 0x29;  /* 0x100d7533c */
    *(uint8_t *)(0x101db8520 + 0xe8) = 0x5d;  /* 0x100d7534c */
    *(uint8_t *)(0x101db8520 + 0xe9) = 0xde;  /* 0x100d75374 */
    *(uint8_t *)(0x101db8520 + 0xea) = 0x3b;  /* 0x100d75384 */
    *(uint8_t *)(0x101db8520 + 0xeb) = 0xa;  /* 0x100d7539c */
    *(uint8_t *)(0x101db8520 + 0xec) = 0x7d;  /* 0x100d753a8 */
    *(uint8_t *)(0x101db8520 + 0xed) = 0x3b;  /* 0x100d753b4 */
    *(uint8_t *)(0x101db8520 + 0xee) = 0xa;  /* 0x100d753c4 */
    *(uint8_t *)(0x101db8520 + 0xef) = 0xa;  /* 0x100d753e8 */
    *(uint8_t *)(0x101db8520 + 0xf0) = 0x73;  /* 0x100d753f8 */
    *(uint8_t *)(0x101db8520 + 0xf1) = 0x74;  /* 0x100d75414 */
    *(uint8_t *)(0x101db8520 + 0xf2) = 0x72;  /* 0x100d75424 */
    *(uint8_t *)(0x101db8520 + 0xf3) = 0x75;  /* 0x100d75448 */
    *(uint8_t *)(0x101db8520 + 0xf4) = 0x9c;  /* 0x100d7546c */
    *(uint8_t *)(0x101db8520 + 0xf5) = 0x74;  /* 0x100d7547c */
    *(uint8_t *)(0x101db8520 + 0xf6) = 0x20;  /* 0x100d75494 */
    *(uint8_t *)(0x101db8520 + 0xf7) = 0x7e;  /* 0x100d754a8 */
    *(uint8_t *)(0x101db8520 + 0xf8) = 0x65;  /* 0x100d754b4 */
    *(uint8_t *)(0x101db8520 + 0xf9) = 0x72;  /* 0x100d754c4 */
    *(uint8_t *)(0x101db8520 + 0xfa) = 0x74;  /* 0x100d754d0 */
    *(uint8_t *)(0x101db8520 + 0xfb) = 0x65;  /* 0x100d754dc */
    *(uint8_t *)(0x101db8520 + 0xfc) = 0x11111178;  /* 0x100d754e8 */
    *(uint8_t *)(0x101db8520 + 0xfd) = 0x4f;  /* 0x100d754f8 */
    *(uint8_t *)(0x101db8520 + 0xfe) = 0x8a;  /* 0x100d75504 */
    *(uint8_t *)(0x101db8520 + 0xff) = 0x76;  /* 0x100d75520 */
    *(uint8_t *)(0x101db8520 + 0x100) = 0x20;  /* 0x100d75530 */
    *(uint8_t *)(0x101db8520 + 0x101) = 0x7b;  /* 0x100d7553c */
    *(uint8_t *)(0x101db8520 + 0x102) = 0xa;  /* 0x100d75548 */
    *(uint8_t *)(0x101db8520 + 0x103) = 0xdf;  /* 0x100d75564 */
    *(uint8_t *)(0x101db8520 + 0x104) = 0x20;  /* 0x100d75570 */
    *(uint8_t *)(0x101db8520 + 0x105) = 0x20;  /* 0x100d75580 */
    *(uint8_t *)(0x101db8520 + 0x106) = 0x20;  /* 0x100d7558c */
    *(uint8_t *)(0x101db8520 + 0x107) = 0x66;  /* 0x100d7559c */
    *(uint8_t *)(0x101db8520 + 0x108) = 0x6d;  /* 0x100d755b8 */
    *(uint8_t *)(0x101db8520 + 0x109) = 0xffffff6f;  /* 0x100d755c4 */
    *(uint8_t *)(0x101db8520 + 0x10a) = 0x61;  /* 0x100d755d0 */
    *(uint8_t *)(0x101db8520 + 0x10b) = 0x74;  /* 0x100d755fc */
    *(uint8_t *)(0x101db8520 + 0x10c) = 0x34;  /* 0x100d75608 */
    *(uint8_t *)(0x101db8520 + 0x10d) = 0x20;  /* 0x100d75628 */
    *(uint8_t *)(0x101db8520 + 0x10e) = 0x70;  /* 0x100d7563c */
    *(uint8_t *)(0x101db8520 + 0x10f) = 0x6f;  /* 0x100d7565c */
    *(uint8_t *)(0x101db8520 + 0x110) = 0x7f;  /* 0x100d7567c */
    *(uint8_t *)(0x101db8520 + 0x111) = 0x69;  /* 0x100d75694 */
    *(uint8_t *)(0x101db8520 + 0x112) = 0x74;  /* 0x100d756a4 */
    *(uint8_t *)(0x101db8520 + 0x113) = 0x69;  /* 0x100d756b4 */
    *(uint8_t *)(0x101db8520 + 0x114) = 0x6f;  /* 0x100d756c4 */
    *(uint8_t *)(0x101db8520 + 0x115) = 0xffffffffffffffff;  /* 0x100d756d8 */
    *(uint8_t *)(0x101db8520 + 0x116) = 0x20;  /* 0x100d756e8 */
    *(uint8_t *)(0x101db8520 + 0x117) = 0x5b;  /* 0x100d75700 */
    *(uint8_t *)(0x101db8520 + 0x118) = 0x5b;  /* 0x100d75710 */
    *(uint8_t *)(0x101db8520 + 0x119) = 0x70;  /* 0x100d75720 */
    *(uint8_t *)(0x101db8520 + 0x11a) = 0x6f;  /* 0x100d7572c */
    *(uint8_t *)(0x101db8520 + 0x11b) = 0xffffffffffffffff;  /* 0x100d75740 */
    *(uint8_t *)(0x101db8520 + 0x11c) = 0x69;  /* 0x100d75754 */
    *(uint8_t *)(0x101db8520 + 0x11d) = 0x8b;  /* 0x100d75774 */
    *(uint8_t *)(0x101db8520 + 0x11e) = 0x69;  /* 0x100d75784 */
    *(uint8_t *)(0x101db8520 + 0x11f) = 0x6f;  /* 0x100d75794 */
    *(uint8_t *)(0x101db8520 + 0x120) = 0x6e;  /* 0x100d757a8 */
    *(uint8_t *)(0x101db8520 + 0x121) = 0x5f;  /* 0x100d757c0 */
    *(uint8_t *)(0x101db8520 + 0x122) = 0x5d;  /* 0x100d757cc */
    *(uint8_t *)(0x101db8520 + 0x123) = 0x3b;  /* 0x100d757d8 */
    *(uint8_t *)(0x101db8520 + 0x124) = 0x6e;  /* 0x100d757f4 */
    *(uint8_t *)(0x101db8520 + 0x125) = 0x20;  /* 0x100d75800 */
    *(uint8_t *)(0x101db8520 + 0x126) = 0xd9;  /* 0x100d75810 */
    *(uint8_t *)(0x101db8520 + 0x127) = 0x20;  /* 0x100d7582c */
    *(uint8_t *)(0x101db8520 + 0x128) = 0x20;  /* 0x100d7583c */
    *(uint8_t *)(0x101db8520 + 0x129) = 0x7f;  /* 0x100d75850 */
    *(uint8_t *)(0x101db8520 + 0x12a) = 0x6c;  /* 0x100d75860 */
    *(uint8_t *)(0x101db8520 + 0x12b) = 0x6f;  /* 0x100d75888 */
    *(uint8_t *)(0x101db8520 + 0x12c) = 0x61;  /* 0x100d75898 */
    *(uint8_t *)(0x101db8520 + 0x12d) = 0xffffff74;  /* 0x100d758a4 */
    *(uint8_t *)(0x101db8520 + 0x12e) = 0x32;  /* 0x100d758c0 */
    *(uint8_t *)(0x101db8520 + 0x12f) = 0x20;  /* 0x100d758d8 */
    *(uint8_t *)(0x101db8520 + 0x130) = 0x74;  /* 0x100d758e4 */
    *(uint8_t *)(0x101db8520 + 0x131) = 0x65;  /* 0x100d75908 */
    *(uint8_t *)(0x101db8520 + 0x132) = 0x78;  /* 0x100d75918 */
    *(uint8_t *)(0x101db8520 + 0x133) = 0x43;  /* 0x100d75928 */
    *(uint8_t *)(0x101db8520 + 0x134) = 0xffffff6f;  /* 0x100d75934 */
    *(uint8_t *)(0x101db8520 + 0x135) = 0x6f;  /* 0x100d75950 */
    *(uint8_t *)(0x101db8520 + 0x136) = 0x8d;  /* 0x100d75960 */
    *(uint8_t *)(0x101db8520 + 0x137) = 0x64;  /* 0x100d75970 */
    *(uint8_t *)(0x101db8520 + 0x138) = 0x8c;  /* 0x100d75990 */
    *(uint8_t *)(0x101db8520 + 0x139) = 0x3b;  /* 0x100d759b0 */
    *(uint8_t *)(0x101db8520 + 0x13a) = 0xa;  /* 0x100d759c8 */
    *(uint8_t *)(0x101db8520 + 0x13b) = 0x20;  /* 0x100d759e0 */
    *(uint8_t *)(0x101db8520 + 0x13c) = 0x20;  /* 0x100d759f0 */
    *(uint8_t *)(0x101db8520 + 0x13d) = 0x20;  /* 0x100d75a00 */
    *(uint8_t *)(0x101db8520 + 0x13e) = 0x66666620;  /* 0x100d75a0c */
    *(uint8_t *)(0x101db8520 + 0x13f) = 0x66;  /* 0x100d75a1c */
    *(uint8_t *)(0x101db8520 + 0x140) = 0x6c;  /* 0x100d75a2c */
    *(uint8_t *)(0x101db8520 + 0x141) = 0x6f;  /* 0x100d75a38 */
    *(uint8_t *)(0x101db8520 + 0x142) = 0x61;  /* 0x100d75a58 */
    *(uint8_t *)(0x101db8520 + 0x143) = 0x93;  /* 0x100d75a78 */
    *(uint8_t *)(0x101db8520 + 0x144) = 0x36;  /* 0x100d75a90 */
    *(uint8_t *)(0x101db8520 + 0x145) = 0xffffffffffffffe3;  /* 0x100d75aa4 */
    *(uint8_t *)(0x101db8520 + 0x146) = 0x1c;  /* 0x100d75abc */
    *(uint8_t *)(0x101db8520 + 0x147) = 0x6f;  /* 0x100d75acc */
    *(uint8_t *)(0x101db8520 + 0x148) = 0x6c;  /* 0x100d75ad8 */
    *(uint8_t *)(0x101db8520 + 0x149) = 0x6f;  /* 0x100d75ae8 */
    *(uint8_t *)(0x101db8520 + 0x14a) = 0x72;  /* 0x100d75b10 */
    *(uint8_t *)(0x101db8520 + 0x14b) = 0xa2;  /* 0x100d75b28 */
    *(uint8_t *)(0x101db8520 + 0x14c) = 0xf5;  /* 0x100d75b3c */
    *(uint8_t *)(0x101db8520 + 0x14d) = 0x7f;  /* 0x100d75b50 */
    *(uint8_t *)(0x101db8520 + 0x14e) = 0x3b;  /* 0x100d75b6c */
    *(uint8_t *)(0x101db8520 + 0x14f) = 0x2f;  /* 0x100d75b88 */
    *(uint8_t *)(0x101db8520 + 0x150) = 0x5e;  /* 0x100d75ba0 */
    *(uint8_t *)(0x101db8520 + 0x151) = 0x7f;  /* 0x100d75bb8 */
    *(uint8_t *)(0x101db8520 + 0x152) = 0x65;  /* 0x100d75bd0 */
    *(uint8_t *)(0x101db8520 + 0x153) = 0x72;  /* 0x100d75be0 */
    *(uint8_t *)(0x101db8520 + 0x154) = 0x74;  /* 0x100d75bec */
    *(uint8_t *)(0x101db8520 + 0x155) = 0x65;  /* 0x100d75c0c */
    *(uint8_t *)(0x101db8520 + 0x156) = 0x78;  /* 0x100d75c18 */
    *(uint8_t *)(0x101db8520 + 0x157) = 0x24;  /* 0x100d75c2c */
    *(uint8_t *)(0x101db8520 + 0x158) = 0x56;  /* 0x100d75c3c */
    *(uint8_t *)(0x101db8520 + 0x159) = 0xda;  /* 0x100d75c54 */
    *(uint8_t *)(0x101db8520 + 0x15a) = 0x72;  /* 0x100d75c64 */
    *(uint8_t *)(0x101db8520 + 0x15b) = 0x74;  /* 0x100d75c7c */
    *(uint8_t *)(0x101db8520 + 0x15c) = 0x65;  /* 0x100d75c8c */
    *(uint8_t *)(0x101db8520 + 0x15d) = 0x78;  /* 0x100d75c98 */
    *(uint8_t *)(0x101db8520 + 0x15e) = 0xdddddd4f;  /* 0x100d75ca4 */
    *(uint8_t *)(0x101db8520 + 0x15f) = 0x75;  /* 0x100d75cc8 */
    *(uint8_t *)(0x101db8520 + 0x160) = 0x74;  /* 0x100d75ce8 */
    *(uint8_t *)(0x101db8520 + 0x161) = 0xdf;  /* 0x100d75d00 */
    *(uint8_t *)(0x101db8520 + 0x162) = 0x89;  /* 0x100d75d10 */
    *(uint8_t *)(0x101db8520 + 0x163) = 0x65;  /* 0x100d75d20 */
    *(uint8_t *)(0x101db8520 + 0x164) = 0x72;  /* 0x100d75d2c */
    *(uint8_t *)(0x101db8520 + 0x165) = 0x74;  /* 0x100d75d44 */
    *(uint8_t *)(0x101db8520 + 0x166) = 0x65;  /* 0x100d75d54 */
    *(uint8_t *)(0x101db8520 + 0x167) = 0x78;  /* 0x100d75d60 */
    *(uint8_t *)(0x101db8520 + 0x168) = 0x5f;  /* 0x100d75d78 */
    *(uint8_t *)(0x101db8520 + 0x169) = 0xffffff6d;  /* 0x100d75d84 */
    *(uint8_t *)(0x101db8520 + 0x16a) = 0x67;  /* 0x100d75d9c */
    *(uint8_t *)(0x101db8520 + 0x16b) = 0xffffff69;  /* 0x100d75dc4 */
    *(uint8_t *)(0x101db8520 + 0x16c) = 0x1111116e;  /* 0x100d75dd0 */
    *(uint8_t *)(0x101db8520 + 0x16d) = 0x22222228;  /* 0x100d75de0 */
    *(uint8_t *)(0x101db8520 + 0x16e) = 0x56;  /* 0x100d75df0 */
    *(uint8_t *)(0x101db8520 + 0x16f) = 0x9a;  /* 0x100d75e10 */
    *(uint8_t *)(0x101db8520 + 0x170) = 0x72;  /* 0x100d75e24 */
    *(uint8_t *)(0x101db8520 + 0x171) = 0x74;  /* 0x100d75e34 */
    *(uint8_t *)(0x101db8520 + 0x172) = 0x65;  /* 0x100d75e40 */
    *(uint8_t *)(0x101db8520 + 0x173) = 0x79;  /* 0x100d75e54 */
    *(uint8_t *)(0x101db8520 + 0x174) = 0x49;  /* 0x100d75e64 */
    *(uint8_t *)(0x101db8520 + 0x175) = 0x6e;  /* 0x100d75e70 */
    *(uint8_t *)(0x101db8520 + 0x176) = 0x20;  /* 0x100d75e7c */
    *(uint8_t *)(0x101db8520 + 0x177) = 0x69;  /* 0x100d75e8c */
    *(uint8_t *)(0x101db8520 + 0x178) = 0x6e;  /* 0x100d75ea4 */
    *(uint8_t *)(0x101db8520 + 0x179) = 0xdf;  /* 0x100d75ec4 */
    *(uint8_t *)(0x101db8520 + 0x17a) = 0x20;  /* 0x100d75edc */
    *(uint8_t *)(0x101db8520 + 0x17b) = 0x20;  /* 0x100d75ee8 */
    *(uint8_t *)(0x101db8520 + 0x17c) = 0x20;  /* 0x100d75f04 */
    *(uint8_t *)(0x101db8520 + 0x17d) = 0x20;  /* 0x100d75f20 */
    *(uint8_t *)(0x101db8520 + 0x17e) = 0x20;  /* 0x100d75f30 */
    *(uint8_t *)(0x101db8520 + 0x17f) = 0x20;  /* 0x100d75f3c */
    *(uint8_t *)(0x101db8520 + 0x180) = 0x20;  /* 0x100d75f54 */
    *(uint8_t *)(0x101db8520 + 0x181) = 0x20;  /* 0x100d75f60 */
    *(uint8_t *)(0x101db8520 + 0x182) = 0x3e;  /* 0x100d75f74 */
    *(uint8_t *)(0x101db8520 + 0x183) = 0x20;  /* 0x100d75f84 */
    /* 0x100d75f90: bfxil w10, w9, #0, #1 */
    *(uint8_t *)(0x101db8520 + 0x184) = 0xde;  /* 0x100d75f94 */
    *(uint8_t *)(0x101db8520 + 0x185) = 0x20;  /* 0x100d75fb4 */
    *(uint8_t *)(0x101db8520 + 0x186) = 0x20;  /* 0x100d75fd4 */
    *(uint8_t *)(0x101db8520 + 0x187) = 0x20;  /* 0x100d75fe0 */
    *(uint8_t *)(0x101db8520 + 0x188) = 0x20;  /* 0x100d75fec */
    *(uint8_t *)(0x101db8520 + 0x189) = 0x20;  /* 0x100d75ff8 */
    *(uint8_t *)(0x101db8520 + 0x18a) = 0x5b;  /* 0x100d76008 */
    *(uint8_t *)(0x101db8520 + 0x18b) = 0x5b;  /* 0x100d76024 */
    *(uint8_t *)(0x101db8520 + 0x18c) = 0x73;  /* 0x100d76038 */
    *(uint8_t *)(0x101db8520 + 0x18d) = 0x74;  /* 0x100d76048 */
    *(uint8_t *)(0x101db8520 + 0x18e) = 0x65;  /* 0x100d7605c */
    *(uint8_t *)(0x101db8520 + 0x18f) = 0x67;  /* 0x100d7606c */
    *(uint8_t *)(0x101db8520 + 0x190) = 0x9a;  /* 0x100d7608c */
    *(uint8_t *)(0x101db8520 + 0x191) = 0x5f;  /* 0x100d7609c */
    *(uint8_t *)(0x101db8520 + 0x192) = 0xa8;  /* 0x100d760b0 */
    *(uint8_t *)(0x101db8520 + 0x193) = 0x6e;  /* 0x100d760c0 */
    *(uint8_t *)(0x101db8520 + 0x194) = 0x5d;  /* 0x100d760d0 */
    *(uint8_t *)(0x101db8520 + 0x195) = 0x5d;  /* 0x100d760dc */
    *(uint8_t *)(0x101db8520 + 0x196) = 0x3c;  /* 0x100d760f0 */
    *(uint8_t *)(0x101db8520 + 0x197) = 0x2222220a;  /* 0x100d760fc */
    *(uint8_t *)(0x101db8520 + 0x198) = 0x66;  /* 0x100d76110 */
    *(uint8_t *)(0x101db8520 + 0x199) = 0x20;  /* 0x100d76120 */
    *(uint8_t *)(0x101db8520 + 0x19a) = 0x20;  /* 0x100d76130 */
    *(uint8_t *)(0x101db8520 + 0x19b) = 0x33333320;  /* 0x100d7613c */
    *(uint8_t *)(0x101db8520 + 0x19c) = 0xffffffffffffffe3;  /* 0x100d76150 */
    *(uint8_t *)(0x101db8520 + 0x19d) = 0x20;  /* 0x100d7615c */
    *(uint8_t *)(0x101db8520 + 0x19e) = 0x20;  /* 0x100d76174 */
    *(uint8_t *)(0x101db8520 + 0x19f) = 0x20;  /* 0x100d76180 */
    *(uint8_t *)(0x101db8520 + 0x1a0) = 0x20;  /* 0x100d76190 */
    *(uint8_t *)(0x101db8520 + 0x1a1) = 0xdf;  /* 0x100d761a4 */
    *(uint8_t *)(0x101db8520 + 0x1a2) = 0xfffffffffffffffd;  /* 0x100d761b8 */
    *(uint8_t *)(0x101db8520 + 0x1a3) = 0x20;  /* 0x100d761d8 */
    *(uint8_t *)(0x101db8520 + 0x1a4) = 0xffffff20;  /* 0x100d761e4 */
    *(uint8_t *)(0x101db8520 + 0x1a5) = 0x70;  /* 0x100d761f8 */
    *(uint8_t *)(0x101db8520 + 0x1a6) = 0x34;  /* 0x100d7620c */
    *(uint8_t *)(0x101db8520 + 0x1a7) = 0x20;  /* 0x100d76230 */
    *(uint8_t *)(0x101db8520 + 0x1a8) = 0x20;  /* 0x100d76240 */
    *(uint8_t *)(0x101db8520 + 0x1a9) = 0xdf;  /* 0x100d76254 */
    *(uint8_t *)(0x101db8520 + 0x1aa) = 0xdf;  /* 0x100d76268 */
    *(uint8_t *)(0x101db8520 + 0x1ab) = 0x20;  /* 0x100d76278 */
    *(uint8_t *)(0x101db8520 + 0x1ac) = 0x22;  /* 0x100d76290 */
    *(uint8_t *)(0x101db8520 + 0x1ad) = 0xffffff20;  /* 0x100d7629c */
    *(uint8_t *)(0x101db8520 + 0x1ae) = 0x20;  /* 0x100d762b4 */
    *(uint8_t *)(0x101db8520 + 0x1af) = 0x20;  /* 0x100d762c4 */
    *(uint8_t *)(0x101db8520 + 0x1b0) = 0x20;  /* 0x100d762d0 */
    *(uint8_t *)(0x101db8520 + 0x1b1) = 0x67;  /* 0x100d762e4 */
    *(uint8_t *)(0x101db8520 + 0x1b2) = 0x20;  /* 0x100d762f0 */
    *(uint8_t *)(0x101db8520 + 0x1b3) = 0x20;  /* 0x100d76300 */
    *(uint8_t *)(0x101db8520 + 0x1b4) = 0x39;  /* 0x100d76318 */
    *(uint8_t *)(0x101db8520 + 0x1b5) = 0x9c;  /* 0x100d76338 */
    *(uint8_t *)(0x101db8520 + 0x1b6) = 0x6f;  /* 0x100d76344 */
    *(uint8_t *)(0x101db8520 + 0x1b7) = 0x91;  /* 0x100d76368 */
    *(uint8_t *)(0x101db8520 + 0x1b8) = 0x44444473;  /* 0x100d76374 */
    *(uint8_t *)(0x101db8520 + 0x1b9) = 0x74;  /* 0x100d7638c */
    *(uint8_t *)(0x101db8520 + 0x1ba) = 0x9e;  /* 0x100d763ac */
    *(uint8_t *)(0x101db8520 + 0x1bb) = 0x4444446e;  /* 0x100d763b8 */
    *(uint8_t *)(0x101db8520 + 0x1bc) = 0x74;  /* 0x100d763d4 */
    *(uint8_t *)(0x101db8520 + 0x1bd) = 0x20;  /* 0x100d763f0 */
    *(uint8_t *)(0x101db8520 + 0x1be) = 0xffffff55;  /* 0x100d76408 */
    *(uint8_t *)(0x101db8520 + 0x1bf) = 0x91;  /* 0x100d76424 */
    *(uint8_t *)(0x101db8520 + 0x1c0) = 0x69;  /* 0x100d76434 */
    *(uint8_t *)(0x101db8520 + 0x1c1) = 0x66;  /* 0x100d76454 */
    *(uint8_t *)(0x101db8520 + 0x1c2) = 0x6f;  /* 0x100d76464 */
    *(uint8_t *)(0x101db8520 + 0x1c3) = 0x72;  /* 0x100d76474 */
    *(uint8_t *)(0x101db8520 + 0x1c4) = 0x6d;  /* 0x100d76480 */
    *(uint8_t *)(0x101db8520 + 0x1c5) = 0x7b;  /* 0x100d764a4 */
    *(uint8_t *)(0x101db8520 + 0x1c6) = 0x20;  /* 0x100d764b0 */
    *(uint8_t *)(0x101db8520 + 0x1c7) = 0x26;  /* 0x100d764c0 */
    *(uint8_t *)(0x101db8520 + 0x1c8) = 0x75;  /* 0x100d764d0 */
    *(uint8_t *)(0x101db8520 + 0x1c9) = 0x6e;  /* 0x100d764e4 */
    *(uint8_t *)(0x101db8520 + 0x1ca) = 0x69;  /* 0x100d764f4 */
    *(uint8_t *)(0x101db8520 + 0x1cb) = 0x66;  /* 0x100d76500 */
    *(uint8_t *)(0x101db8520 + 0x1cc) = 0x6f;  /* 0x100d7650c */
    *(uint8_t *)(0x101db8520 + 0x1cd) = 0x72;  /* 0x100d76518 */
    *(uint8_t *)(0x101db8520 + 0x1ce) = 0x92;  /* 0x100d76538 */
    *(uint8_t *)(0x101db8520 + 0x1cf) = 0x73;  /* 0x100d76544 */
    *(uint8_t *)(0x101db8520 + 0x1d0) = 0x20;  /* 0x100d76550 */
    /* 0x100d76560: bfxil w4, w5, #0, #5 */
    *(uint8_t *)(0x101db8520 + 0x1d1) = 0x46;  /* 0x100d76568 */
    *(uint8_t *)(0x101db8520 + 0x1d2) = 0x5b;  /* 0x100d76580 */
    *(uint8_t *)(0x101db8520 + 0x1d3) = 0x62;  /* 0x100d7658c */
    *(uint8_t *)(0x101db8520 + 0x1d4) = 0x75;  /* 0x100d765ac */
    *(uint8_t *)(0x101db8520 + 0x1d5) = 0x66;  /* 0x100d765bc */
    *(uint8_t *)(0x101db8520 + 0x1d6) = 0x67;  /* 0x100d765d4 */
    *(uint8_t *)(0x101db8520 + 0x1d7) = 0x6d;  /* 0x100d765ec */
    *(uint8_t *)(0x101db8520 + 0x1d8) = 0x72;  /* 0x100d765f8 */
    *(uint8_t *)(0x101db8520 + 0x1d9) = 0x28;  /* 0x100d7660c */
    *(uint8_t *)(0x101db8520 + 0x1da) = 0x75;  /* 0x100d76620 */
    *(uint8_t *)(0x101db8520 + 0x1db) = 0x29;  /* 0x100d76630 */
    *(uint8_t *)(0x101db8520 + 0x1dc) = 0x5d;  /* 0x100d7664c */
    *(uint8_t *)(0x101db8520 + 0x1dd) = 0x5d;  /* 0x100d7665c */
    *(uint8_t *)(0x101db8520 + 0x1de) = 0x29;  /* 0x100d76674 */
    *(uint8_t *)(0x101db8520 + 0x1df) = 0x20;  /* 0x100d76680 */
    *(uint8_t *)(0x101db8520 + 0x1e0) = 0x7b;  /* 0x100d7669c */
    *(uint8_t *)(0x101db8520 + 0x1e1) = 0x1f;  /* 0x100d766b0 */
    *(uint8_t *)(0x101db8520 + 0x1e2) = 0x20;  /* 0x100d766c0 */
    *(uint8_t *)(0x101db8520 + 0x1e3) = 0x20;  /* 0x100d766dc */
    *(uint8_t *)(0x101db8520 + 0x1e4) = 0x20;  /* 0x100d766ec */
    *(uint8_t *)(0x101db8520 + 0x1e5) = 0x20;  /* 0x100d766fc */
    *(uint8_t *)(0x101db8520 + 0x1e6) = 0x56;  /* 0x100d76714 */
    *(uint8_t *)(0x101db8520 + 0x1e7) = 0x65;  /* 0x100d76720 */
    *(uint8_t *)(0x101db8520 + 0x1e8) = 0x72;  /* 0x100d76744 */
    *(uint8_t *)(0x101db8520 + 0x1e9) = 0x74;  /* 0x100d76750 */
    *(uint8_t *)(0x101db8520 + 0x1ea) = 0x9a;  /* 0x100d76764 */
    *(uint8_t *)(0x101db8520 + 0x1eb) = 0x87;  /* 0x100d76784 */
    *(uint8_t *)(0x101db8520 + 0x1ec) = 0x4f;  /* 0x100d767a0 */
    *(uint8_t *)(0x101db8520 + 0x1ed) = 0xffffff75;  /* 0x100d767ac */
    *(uint8_t *)(0x101db8520 + 0x1ee) = 0x74;  /* 0x100d767b8 */
    *(uint8_t *)(0x101db8520 + 0x1ef) = 0xdf;  /* 0x100d767e0 */
    *(uint8_t *)(0x101db8520 + 0x1f0) = 0x7f;  /* 0x100d767f8 */
    *(uint8_t *)(0x101db8520 + 0x1f1) = 0x82;  /* 0x100d76808 */
    *(uint8_t *)(0x101db8520 + 0x1f2) = 0x74;  /* 0x100d76814 */
    *(uint8_t *)(0x101db8520 + 0x1f3) = 0x7b;  /* 0x100d76838 */
    *(uint8_t *)(0x101db8520 + 0x1f4) = 0x4a;  /* 0x100d76850 */
    *(uint8_t *)(0x101db8520 + 0x1f5) = 0x20;  /* 0x100d76860 */
    *(uint8_t *)(0x101db8520 + 0x1f6) = 0x20;  /* 0x100d76870 */
    *(uint8_t *)(0x101db8520 + 0x1f7) = 0x6f;  /* 0x100d7688c */
    *(uint8_t *)(0x101db8520 + 0x1f8) = 0x20;  /* 0x100d76898 */
    *(uint8_t *)(0x101db8520 + 0x1f9) = 0xffffff6f;  /* 0x100d768ac */
    *(uint8_t *)(0x101db8520 + 0x1fa) = 0x75;  /* 0x100d768c8 */
    *(uint8_t *)(0x101db8520 + 0x1fb) = 0x77;  /* 0x100d768dc */
    *(uint8_t *)(0x101db8520 + 0x1fc) = 0x2e;  /* 0x100d768e8 */
    *(uint8_t *)(0x101db8520 + 0x1fd) = 0x75;  /* 0x100d76900 */
    *(uint8_t *)(0x101db8520 + 0x1fe) = 0x7f;  /* 0x100d76914 */
    *(uint8_t *)(0x101db8520 + 0x1ff) = 0xffffff73;  /* 0x100d76920 */
    *(uint8_t *)(0x101db8520 + 0x200) = 0xfffffffffffffffd;  /* 0x100d76934 */
    *(uint8_t *)(0x101db8520 + 0x201) = 0xffffff74;  /* 0x100d76940 */
    *(uint8_t *)(0x101db8520 + 0x202) = 0xeeeeee69;  /* 0x100d76954 */
    *(uint8_t *)(0x101db8520 + 0x203) = 0x80;  /* 0x100d76964 */
    *(uint8_t *)(0x101db8520 + 0x204) = 0x6e;  /* 0x100d76970 */
    *(uint8_t *)(0x101db8520 + 0x205) = 0x77777720;  /* 0x100d76988 */
    *(uint8_t *)(0x101db8520 + 0x206) = 0x3d;  /* 0x100d7699c */
    *(uint8_t *)(0x101db8520 + 0x207) = 0x20;  /* 0x100d769b0 */
    *(uint8_t *)(0x101db8520 + 0x208) = 0x7f;  /* 0x100d769c8 */
    *(uint8_t *)(0x101db8520 + 0x209) = 0x6e;  /* 0x100d769d8 */
    *(uint8_t *)(0x101db8520 + 0x20a) = 0x69;  /* 0x100d769e4 */
    *(uint8_t *)(0x101db8520 + 0x20b) = 0x66;  /* 0x100d769f4 */
    *(uint8_t *)(0x101db8520 + 0x20c) = 0xf0;  /* 0x100d76a0c */
    *(uint8_t *)(0x101db8520 + 0x20d) = 0xfffffffffffffffb;  /* 0x100d76a20 */
    *(uint8_t *)(0x101db8520 + 0x20e) = 0x6d;  /* 0x100d76a30 */
    *(uint8_t *)(0x101db8520 + 0x20f) = 0x73;  /* 0x100d76a40 */
    *(uint8_t *)(0x101db8520 + 0x210) = 0x2e;  /* 0x100d76a4c */
    /* 0x100d76a5c: bfxil w4, w15, #0, #7 */
    *(uint8_t *)(0x101db8520 + 0x211) = 0x68;  /* 0x100d76a68 */
    *(uint8_t *)(0x101db8520 + 0x212) = 0xffffff72;  /* 0x100d76a7c */
    *(uint8_t *)(0x101db8520 + 0x213) = 0x90;  /* 0x100d76a9c */
    *(uint8_t *)(0x101db8520 + 0x214) = 0x6a;  /* 0x100d76ab4 */
    *(uint8_t *)(0x101db8520 + 0x215) = 0x65;  /* 0x100d76ac4 */
    *(uint8_t *)(0x101db8520 + 0x216) = 0x63;  /* 0x100d76ad4 */
    *(uint8_t *)(0x101db8520 + 0x217) = 0x7f;  /* 0x100d76ae8 */
    *(uint8_t *)(0x101db8520 + 0x218) = 0x87;  /* 0x100d76b0c */
    *(uint8_t *)(0x101db8520 + 0x219) = 0x7f;  /* 0x100d76b20 */
    *(uint8_t *)(0x101db8520 + 0x21a) = 0x6e;  /* 0x100d76b34 */
    *(uint8_t *)(0x101db8520 + 0x21b) = 0x4d;  /* 0x100d76b44 */
    *(uint8_t *)(0x101db8520 + 0x21c) = 0x61;  /* 0x100d76b60 */
    *(uint8_t *)(0x101db8520 + 0x21d) = 0x74;  /* 0x100d76b78 */
    *(uint8_t *)(0x101db8520 + 0x21e) = 0x72;  /* 0x100d76b8c */
    *(uint8_t *)(0x101db8520 + 0x21f) = 0x69;  /* 0x100d76ba8 */
    *(uint8_t *)(0x101db8520 + 0x220) = 0x78;  /* 0x100d76bb8 */
    /* 0x100d76bc8: bfxil w13, w15, #0, #7 */
    *(uint8_t *)(0x101db8520 + 0x221) = 0x5;  /* 0x100d76bd4 */
    *(uint8_t *)(0x101db8520 + 0x222) = 0x2a;  /* 0x100d76bec */
    *(uint8_t *)(0x101db8520 + 0x223) = 0x20;  /* 0x100d76bfc */
    *(uint8_t *)(0x101db8520 + 0x224) = 0x66;  /* 0x100d76c0c */
    *(uint8_t *)(0x101db8520 + 0x225) = 0x6c;  /* 0x100d76c1c */
    *(uint8_t *)(0x101db8520 + 0x226) = 0x6f;  /* 0x100d76c34 */
    *(uint8_t *)(0x101db8520 + 0x227) = 0x61;  /* 0x100d76c48 */
    *(uint8_t *)(0x101db8520 + 0x228) = 0x8b;  /* 0x100d76c58 */
    *(uint8_t *)(0x101db8520 + 0x229) = 0xffffff34;  /* 0x100d76c64 */
    *(uint8_t *)(0x101db8520 + 0x22a) = 0x6a;  /* 0x100d76c7c */
    *(uint8_t *)(0x101db8520 + 0x22b) = 0x69;  /* 0x100d76c94 */
    *(uint8_t *)(0x101db8520 + 0x22c) = 0x6e;  /* 0x100d76ca4 */
    *(uint8_t *)(0x101db8520 + 0x22d) = 0x2e;  /* 0x100d76cb0 */
    *(uint8_t *)(0x101db8520 + 0x22e) = 0x70;  /* 0x100d76cc0 */
    *(uint8_t *)(0x101db8520 + 0x22f) = 0x6f;  /* 0x100d76cd0 */
    *(uint8_t *)(0x101db8520 + 0x230) = 0x73;  /* 0x100d76ce0 */
    *(uint8_t *)(0x101db8520 + 0x231) = 0x69;  /* 0x100d76cf8 */
    *(uint8_t *)(0x101db8520 + 0x232) = 0x8b;  /* 0x100d76d10 */
    *(uint8_t *)(0x101db8520 + 0x233) = 0x69;  /* 0x100d76d30 */
    *(uint8_t *)(0x101db8520 + 0x234) = 0x6f;  /* 0x100d76d40 */
    *(uint8_t *)(0x101db8520 + 0x235) = 0x7e;  /* 0x100d76d54 */
    *(uint8_t *)(0x101db8520 + 0x236) = 0x2c;  /* 0x100d76d60 */
    *(uint8_t *)(0x101db8520 + 0x237) = 0x2a;  /* 0x100d76d78 */
    *(uint8_t *)(0x101db8520 + 0x238) = 0x30;  /* 0x100d76d80 */
    *(uint8_t *)(0x101db8520 + 0x239) = 0x2c;  /* 0x100d76d90 */
    *(uint8_t *)(0x101db8520 + 0x23a) = 0x20;  /* 0x100d76d9c */
    *(uint8_t *)(0x101db8520 + 0x23b) = 0x31;  /* 0x100d76db8 */
    *(uint8_t *)(0x101db8520 + 0x23c) = 0x29;  /* 0x100d76dc8 */
    *(uint8_t *)(0x101db8520 + 0x23d) = 0x3b;  /* 0x100d76dd4 */
    *(uint8_t *)(0x101db8520 + 0x23e) = 0xf5;  /* 0x100d76de8 */
    *(uint8_t *)(0x101db8520 + 0x23f) = 0x20;  /* 0x100d76df8 */
    *(uint8_t *)(0x101db8520 + 0x240) = 0x20;  /* 0x100d76e10 */
    *(uint8_t *)(0x101db8520 + 0x241) = 0x20;  /* 0x100d76e20 */
    *(uint8_t *)(0x101db8520 + 0x242) = 0x20;  /* 0x100d76e30 */
    *(uint8_t *)(0x101db8520 + 0x243) = 0x6f;  /* 0x100d76e40 */
    *(uint8_t *)(0x101db8520 + 0x244) = 0xffffff75;  /* 0x100d76e4c */
    *(uint8_t *)(0x101db8520 + 0x245) = 0x74;  /* 0x100d76e5c */
    *(uint8_t *)(0x101db8520 + 0x246) = 0x8888882e;  /* 0x100d76e68 */
    *(uint8_t *)(0x101db8520 + 0x247) = 0x74;  /* 0x100d76e74 */
    *(uint8_t *)(0x101db8520 + 0x248) = 0x65;  /* 0x100d76e80 */
    *(uint8_t *)(0x101db8520 + 0x249) = 0x78;  /* 0x100d76e8c */
    *(uint8_t *)(0x101db8520 + 0x24a) = 0x43;  /* 0x100d76e9c */
    *(uint8_t *)(0x101db8520 + 0x24b) = 0x6f;  /* 0x100d76eac */
    *(uint8_t *)(0x101db8520 + 0x24c) = 0xffffffffffffffef;  /* 0x100d76ec0 */
    *(uint8_t *)(0x101db8520 + 0x24d) = 0x72;  /* 0x100d76ecc */
    *(uint8_t *)(0x101db8520 + 0x24e) = 0xbbbbbb64;  /* 0x100d76ed8 */
    *(uint8_t *)(0x101db8520 + 0x24f) = 0x73;  /* 0x100d76ef4 */
    *(uint8_t *)(0x101db8520 + 0x250) = 0xdf;  /* 0x100d76f10 */
    *(uint8_t *)(0x101db8520 + 0x251) = 0x3d;  /* 0x100d76f28 */
    *(uint8_t *)(0x101db8520 + 0x252) = 0x20;  /* 0x100d76f3c */
    *(uint8_t *)(0x101db8520 + 0x253) = 0xffffff69;  /* 0x100d76f48 */
    *(uint8_t *)(0x101db8520 + 0x254) = 0x6e;  /* 0x100d76f64 */
    *(uint8_t *)(0x101db8520 + 0x255) = 0x2e;  /* 0x100d76f70 */
    *(uint8_t *)(0x101db8520 + 0x256) = 0x74;  /* 0x100d76f84 */
    *(uint8_t *)(0x101db8520 + 0x257) = 0x65;  /* 0x100d76f9c */
    *(uint8_t *)(0x101db8520 + 0x258) = 0x78;  /* 0x100d76fa8 */
    *(uint8_t *)(0x101db8520 + 0x259) = 0xbc;  /* 0x100d76fd0 */
    *(uint8_t *)(0x101db8520 + 0x25a) = 0x6f;  /* 0x100d76fe4 */
    *(uint8_t *)(0x101db8520 + 0x25b) = 0x6f;  /* 0x100d76ff4 */
    *(uint8_t *)(0x101db8520 + 0x25c) = 0x72;  /* 0x100d77000 */
    *(uint8_t *)(0x101db8520 + 0x25d) = 0x64;  /* 0x100d7700c */
    *(uint8_t *)(0x101db8520 + 0x25e) = 0x7b;  /* 0x100d77020 */
    *(uint8_t *)(0x101db8520 + 0x25f) = 0x3b;  /* 0x100d77044 */
    *(uint8_t *)(0x101db8520 + 0x260) = 0x4a;  /* 0x100d77058 */
    *(uint8_t *)(0x101db8520 + 0x261) = 0x20;  /* 0x100d77064 */
    *(uint8_t *)(0x101db8520 + 0x262) = 0x75;  /* 0x100d77078 */
    *(uint8_t *)(0x101db8520 + 0x263) = 0xffffff20;  /* 0x100d77084 */
    *(uint8_t *)(0x101db8520 + 0x264) = 0x20;  /* 0x100d770a0 */
    *(uint8_t *)(0x101db8520 + 0x265) = 0xffffff6f;  /* 0x100d770ac */
    *(uint8_t *)(0x101db8520 + 0x266) = 0x75;  /* 0x100d770b8 */
    *(uint8_t *)(0x101db8520 + 0x267) = 0x74;  /* 0x100d770c8 */
    *(uint8_t *)(0x101db8520 + 0x268) = 0x3e;  /* 0x100d770ec */
    *(uint8_t *)(0x101db8520 + 0x269) = 0x63;  /* 0x100d770f8 */
    *(uint8_t *)(0x101db8520 + 0x26a) = 0x6f;  /* 0x100d77104 */
    *(uint8_t *)(0x101db8520 + 0x26b) = 0x6c;  /* 0x100d77114 */
    *(uint8_t *)(0x101db8520 + 0x26c) = 0x90;  /* 0x100d77134 */
    *(uint8_t *)(0x101db8520 + 0x26d) = 0x83;  /* 0x100d77150 */
    *(uint8_t *)(0x101db8520 + 0x26e) = 0x20;  /* 0x100d77160 */
    *(uint8_t *)(0x101db8520 + 0x26f) = 0x3d;  /* 0x100d7716c */
    *(uint8_t *)(0x101db8520 + 0x270) = 0x33333320;  /* 0x100d77178 */
    *(uint8_t *)(0x101db8520 + 0x271) = 0x55;  /* 0x100d77190 */
    *(uint8_t *)(0x101db8520 + 0x272) = 0x6e;  /* 0x100d771a4 */
    *(uint8_t *)(0x101db8520 + 0x273) = 0x6f;  /* 0x100d771b4 */
    *(uint8_t *)(0x101db8520 + 0x274) = 0x61;  /* 0x100d771c4 */
    *(uint8_t *)(0x101db8520 + 0x275) = 0x99999974;  /* 0x100d771d0 */
    *(uint8_t *)(0x101db8520 + 0x276) = 0x34;  /* 0x100d771e0 */
    *(uint8_t *)(0x101db8520 + 0x277) = 0x28;  /* 0x100d771ec */
    *(uint8_t *)(0x101db8520 + 0x278) = 0x96;  /* 0x100d7720c */
    *(uint8_t *)(0x101db8520 + 0x279) = 0x6e;  /* 0x100d7721c */
    *(uint8_t *)(0x101db8520 + 0x27a) = 0x2e;  /* 0x100d7722c */
    *(uint8_t *)(0x101db8520 + 0x27b) = 0x63;  /* 0x100d7723c */
    *(uint8_t *)(0x101db8520 + 0x27c) = 0x7f;  /* 0x100d77250 */
    *(uint8_t *)(0x101db8520 + 0x27d) = 0x6f;  /* 0x100d77264 */
    *(uint8_t *)(0x101db8520 + 0x27e) = 0x6f;  /* 0x100d77274 */
    *(uint8_t *)(0x101db8520 + 0x27f) = 0x72;  /* 0x100d77290 */
    *(uint8_t *)(0x101db8520 + 0x280) = 0x29;  /* 0x100d772a0 */
    *(uint8_t *)(0x101db8520 + 0x281) = 0xfd;  /* 0x100d772b8 */
    *(uint8_t *)(0x101db8520 + 0x282) = 0x2f;  /* 0x100d772d0 */
    *(uint8_t *)(0x101db8520 + 0x283) = 0xdf;  /* 0x100d772ec */
    *(uint8_t *)(0x101db8520 + 0x284) = 0x77;  /* 0x100d77300 */
    *(uint8_t *)(0x101db8520 + 0x285) = 0x6c;  /* 0x100d77310 */
    *(uint8_t *)(0x101db8520 + 0x286) = 0x6f;  /* 0x100d77324 */
    *(uint8_t *)(0x101db8520 + 0x287) = 0x9e;  /* 0x100d77344 */
    *(uint8_t *)(0x101db8520 + 0x288) = 0x74;  /* 0x100d7734c */
    *(uint8_t *)(0x101db8520 + 0x289) = 0xb7;  /* 0x100d77360 */
    *(uint8_t *)(0x101db8520 + 0x28a) = 0xffffffffffffffe9;  /* 0x100d77374 */
    *(uint8_t *)(0x101db8520 + 0x28b) = 0x32;  /* 0x100d77380 */
    *(uint8_t *)(0x101db8520 + 0x28c) = 0x37;  /* 0x100d77398 */
    *(uint8_t *)(0x101db8520 + 0x28d) = 0xffffffffffffffbf;  /* 0x100d773ac */
    *(uint8_t *)(0x101db8520 + 0x28e) = 0x2e;  /* 0x100d773bc */
    *(uint8_t *)(0x101db8520 + 0x28f) = 0x7b;  /* 0x100d773d4 */
    *(uint8_t *)(0x101db8520 + 0x290) = 0x39;  /* 0x100d773e8 */
    *(uint8_t *)(0x101db8520 + 0x291) = 0x3b;  /* 0x100d773f8 */
    *(uint8_t *)(0x101db8520 + 0x292) = 0x3e;  /* 0x100d7740c */
    *(uint8_t *)(0x101db8520 + 0x293) = 0x20;  /* 0x100d77424 */
    *(uint8_t *)(0x101db8520 + 0x294) = 0x20;  /* 0x100d77440 */
    *(uint8_t *)(0x101db8520 + 0x295) = 0x64;  /* 0x100d7745c */
    *(uint8_t *)(0x101db8520 + 0x296) = 0xdf;  /* 0x100d77478 */
    *(uint8_t *)(0x101db8520 + 0x297) = 0x72;  /* 0x100d7748c */
    *(uint8_t *)(0x101db8520 + 0x298) = 0x65;  /* 0x100d7749c */
    *(uint8_t *)(0x101db8520 + 0x299) = 0x74;  /* 0x100d774b8 */
    *(uint8_t *)(0x101db8520 + 0x29a) = 0x75;  /* 0x100d774c4 */
    *(uint8_t *)(0x101db8520 + 0x29b) = 0x73;  /* 0x100d774e0 */
    *(uint8_t *)(0x101db8520 + 0x29c) = 0xffffff6e;  /* 0x100d774ec */
    *(uint8_t *)(0x101db8520 + 0x29d) = 0x20;  /* 0x100d774f8 */
    *(uint8_t *)(0x101db8520 + 0x29e) = 0xe7;  /* 0x100d7750c */
    *(uint8_t *)(0x101db8520 + 0x29f) = 0x75;  /* 0x100d7751c */
    *(uint8_t *)(0x101db8520 + 0x2a0) = 0x74;  /* 0x100d7752c */
    *(uint8_t *)(0x101db8520 + 0x2a1) = 0xb3;  /* 0x100d7754c */
    *(uint8_t *)(0x101db8520 + 0x2a2) = 0x1a;  /* 0x100d77564 */
    *(uint8_t *)(0x101db8520 + 0x2a3) = 0x82;  /* 0x100d77578 */
    *(uint8_t *)(0x101db8520 + 0x2a4) = 0xa;  /* 0x100d77588 */
    *(uint8_t *)(0x101db8520 + 0x2a5) = 0xa;  /* 0x100d77594 */
    *(uint8_t *)(0x101db8520 + 0x2a6) = 0x66;  /* 0x100d775a4 */
    *(uint8_t *)(0x101db8520 + 0x2a7) = 0x8b;  /* 0x100d775c8 */
    *(uint8_t *)(0x101db8520 + 0x2a8) = 0x7b;  /* 0x100d775dc */
    *(uint8_t *)(0x101db8520 + 0x2a9) = 0x77;  /* 0x100d775f4 */
    *(uint8_t *)(0x101db8520 + 0x2aa) = 0x6d;  /* 0x100d77604 */
    *(uint8_t *)(0x101db8520 + 0x2ab) = 0x77;  /* 0x100d77618 */
    *(uint8_t *)(0x101db8520 + 0x2ac) = 0x6e;  /* 0x100d77630 */
    /* 0x100d77640: bfxil w10, w14, #0, #2 */
    *(uint8_t *)(0x101db8520 + 0x2ad) = 0x74;  /* 0x100d77648 */
    *(uint8_t *)(0x101db8520 + 0x2ae) = 0x20;  /* 0x100d77664 */
    *(uint8_t *)(0x101db8520 + 0x2af) = 0x68;  /* 0x100d7767c */
    *(uint8_t *)(0x101db8520 + 0x2b0) = 0x61;  /* 0x100d7768c */
    *(uint8_t *)(0x101db8520 + 0x2b1) = 0x6c;  /* 0x100d7769c */
    *(uint8_t *)(0x101db8520 + 0x2b2) = 0x66;  /* 0x100d776a8 */
    *(uint8_t *)(0x101db8520 + 0x2b3) = 0x34;  /* 0x100d776b8 */
    *(uint8_t *)(0x101db8520 + 0x2b4) = 0x20;  /* 0x100d776c8 */
    *(uint8_t *)(0x101db8520 + 0x2b5) = 0x66;  /* 0x100d776d8 */
    *(uint8_t *)(0x101db8520 + 0x2b6) = 0x72;  /* 0x100d776fc */
    *(uint8_t *)(0x101db8520 + 0x2b7) = 0x61;  /* 0x100d77710 */
    *(uint8_t *)(0x101db8520 + 0x2b8) = 0x98;  /* 0x100d77724 */
    *(uint8_t *)(0x101db8520 + 0x2b9) = 0xffffff6d;  /* 0x100d77730 */
    *(uint8_t *)(0x101db8520 + 0x2ba) = 0x67;  /* 0x100d77744 */
    *(uint8_t *)(0x101db8520 + 0x2bb) = 0x6e;  /* 0x100d77754 */
    *(uint8_t *)(0x101db8520 + 0x2bc) = 0x74;  /* 0x100d7775c */
    *(uint8_t *)(0x101db8520 + 0x2bd) = 0x5f;  /* 0x100d7776c */
    *(uint8_t *)(0x101db8520 + 0x2be) = 0x6d;  /* 0x100d77788 */
    *(uint8_t *)(0x101db8520 + 0x2bf) = 0x61;  /* 0x100d77794 */
    *(uint8_t *)(0x101db8520 + 0x2c0) = 0x69;  /* 0x100d777a0 */
    *(uint8_t *)(0x101db8520 + 0x2c1) = 0x6e;  /* 0x100d777bc */
    *(uint8_t *)(0x101db8520 + 0x2c2) = 0x28;  /* 0x100d777d8 */
    *(uint8_t *)(0x101db8520 + 0x2c3) = 0x56;  /* 0x100d777f8 */
    *(uint8_t *)(0x101db8520 + 0x2c4) = 0xffffff65;  /* 0x100d77804 */
    *(uint8_t *)(0x101db8520 + 0x2c5) = 0x72;  /* 0x100d77820 */
    *(uint8_t *)(0x101db8520 + 0x2c6) = 0x74;  /* 0x100d77830 */
    *(uint8_t *)(0x101db8520 + 0x2c7) = 0x65;  /* 0x100d7783c */
    *(uint8_t *)(0x101db8520 + 0x2c8) = 0x78;  /* 0x100d7784c */
    *(uint8_t *)(0x101db8520 + 0x2c9) = 0xffffff4f;  /* 0x100d77858 */
    *(uint8_t *)(0x101db8520 + 0x2ca) = 0x77;  /* 0x100d7786c */
    *(uint8_t *)(0x101db8520 + 0x2cb) = 0x74;  /* 0x100d7787c */
    *(uint8_t *)(0x101db8520 + 0x2cc) = 0x20;  /* 0x100d7788c */
    *(uint8_t *)(0x101db8520 + 0x2cd) = 0x69;  /* 0x100d77898 */
    *(uint8_t *)(0x101db8520 + 0x2ce) = 0x6e;  /* 0x100d778a0 */
    *(uint8_t *)(0x101db8520 + 0x2cf) = 0x20;  /* 0x100d778bc */
    *(uint8_t *)(0x101db8520 + 0x2d0) = 0x5f;  /* 0x100d778d0 */
    *(uint8_t *)(0x101db8520 + 0x2d1) = 0xffffffffffffffdb;  /* 0x100d778e4 */
    *(uint8_t *)(0x101db8520 + 0x2d2) = 0x7f;  /* 0x100d778f4 */
    *(uint8_t *)(0x101db8520 + 0x2d3) = 0x74;  /* 0x100d77914 */
    *(uint8_t *)(0x101db8520 + 0x2d4) = 0x61;  /* 0x100d77924 */
    *(uint8_t *)(0x101db8520 + 0x2d5) = 0x77;  /* 0x100d7793c */
    *(uint8_t *)(0x101db8520 + 0x2d6) = 0x65;  /* 0x100d7794c */
    *(uint8_t *)(0x101db8520 + 0x2d7) = 0x5f;  /* 0x100d77964 */
    *(uint8_t *)(0x101db8520 + 0x2d8) = 0x69;  /* 0x100d77984 */
    *(uint8_t *)(0x101db8520 + 0x2d9) = 0x91;  /* 0x100d77998 */
    *(uint8_t *)(0x101db8520 + 0x2da) = 0x5d;  /* 0x100d779a4 */
    *(uint8_t *)(0x101db8520 + 0x2db) = 0x5d;  /* 0x100d779b0 */
    *(uint8_t *)(0x101db8520 + 0x2dc) = 0x2c;  /* 0x100d779c8 */
    *(uint8_t *)(0x101db8520 + 0x2dd) = 0xa;  /* 0x100d779d4 */
    *(uint8_t *)(0x101db8520 + 0x2de) = 0xffffff20;  /* 0x100d779e8 */
    *(uint8_t *)(0x101db8520 + 0x2df) = 0x20;  /* 0x100d77a04 */
    *(uint8_t *)(0x101db8520 + 0x2e0) = 0x20;  /* 0x100d77a1c */
    *(uint8_t *)(0x101db8520 + 0x2e1) = 0x20;  /* 0x100d77a2c */
    *(uint8_t *)(0x101db8520 + 0x2e2) = 0x20;  /* 0x100d77a3c */
    *(uint8_t *)(0x101db8520 + 0x2e3) = 0x20;  /* 0x100d77a4c */
    *(uint8_t *)(0x101db8520 + 0x2e4) = 0x9b;  /* 0x100d77a68 */
    *(uint8_t *)(0x101db8520 + 0x2e5) = 0x20;  /* 0x100d77a7c */
    *(uint8_t *)(0x101db8520 + 0x2e6) = 0x20;  /* 0x100d77a98 */
    *(uint8_t *)(0x101db8520 + 0x2e7) = 0xb9;  /* 0x100d77aa8 */
    *(uint8_t *)(0x101db8520 + 0x2e8) = 0x20;  /* 0x100d77ab4 */
    *(uint8_t *)(0x101db8520 + 0x2e9) = 0x25;  /* 0x100d77acc */
    *(uint8_t *)(0x101db8520 + 0x2ea) = 0x20;  /* 0x100d77ad8 */
    *(uint8_t *)(0x101db8520 + 0x2eb) = 0x20;  /* 0x100d77af0 */
    *(uint8_t *)(0x101db8520 + 0x2ec) = 0x20;  /* 0x100d77b00 */
    *(uint8_t *)(0x101db8520 + 0x2ed) = 0xffffff20;  /* 0x100d77b0c */
    *(uint8_t *)(0x101db8520 + 0x2ee) = 0x20;  /* 0x100d77b18 */
    *(uint8_t *)(0x101db8520 + 0x2ef) = 0x20;  /* 0x100d77b28 */
    *(uint8_t *)(0x101db8520 + 0x2f0) = 0x20;  /* 0x100d77b34 */
    *(uint8_t *)(0x101db8520 + 0x2f1) = 0x20;  /* 0x100d77b40 */
    *(uint8_t *)(0x101db8520 + 0x2f2) = 0x20;  /* 0x100d77b4c */
    *(uint8_t *)(0x101db8520 + 0x2f3) = 0x20;  /* 0x100d77b58 */
    *(uint8_t *)(0x101db8520 + 0x2f4) = 0x20;  /* 0x100d77b6c */
    *(uint8_t *)(0x101db8520 + 0x2f5) = 0xc3;  /* 0x100d77b84 */
    *(uint8_t *)(0x101db8520 + 0x2f6) = 0x20;  /* 0x100d77b90 */
    *(uint8_t *)(0x101db8520 + 0x2f7) = 0x20;  /* 0x100d77ba8 */
    *(uint8_t *)(0x101db8520 + 0x2f8) = 0x20;  /* 0x100d77bb4 */
    *(uint8_t *)(0x101db8520 + 0x2f9) = 0x20;  /* 0x100d77bc0 */
    *(uint8_t *)(0x101db8520 + 0x2fa) = 0x20;  /* 0x100d77bd0 */
    *(uint8_t *)(0x101db8520 + 0x2fb) = 0x74;  /* 0x100d77bdc */
    *(uint8_t *)(0x101db8520 + 0x2fc) = 0xffffff65;  /* 0x100d77be8 */
    *(uint8_t *)(0x101db8520 + 0x2fd) = 0xfffffffffffffff9;  /* 0x100d77bfc */
    *(uint8_t *)(0x101db8520 + 0x2fe) = 0x74;  /* 0x100d77c0c */
    *(uint8_t *)(0x101db8520 + 0x2ff) = 0x7f;  /* 0x100d77c20 */
    *(uint8_t *)(0x101db8520 + 0x300) = 0x72;  /* 0x100d77c44 */
    *(uint8_t *)(0x101db8520 + 0x301) = 0x65;  /* 0x100d77c50 */
    *(uint8_t *)(0x101db8520 + 0x302) = 0x32;  /* 0x100d77c60 */
    *(uint8_t *)(0x101db8520 + 0x303) = 0x74;  /* 0x100d77c74 */
    *(uint8_t *)(0x101db8520 + 0x304) = 0x3c;  /* 0x100d77c84 */
    *(uint8_t *)(0x101db8520 + 0x305) = 0x68;  /* 0x100d77c94 */
    *(uint8_t *)(0x101db8520 + 0x306) = 0x61;  /* 0x100d77ca4 */
    *(uint8_t *)(0x101db8520 + 0x307) = 0xd7;  /* 0x100d77cbc */
    *(uint8_t *)(0x101db8520 + 0x308) = 0x77;  /* 0x100d77cd0 */
    *(uint8_t *)(0x101db8520 + 0x309) = 0x2c;  /* 0x100d77ce0 */
    *(uint8_t *)(0x101db8520 + 0x30a) = 0x66;  /* 0x100d77cf4 */
    *(uint8_t *)(0x101db8520 + 0x30b) = 0x61;  /* 0x100d77d00 */
    *(uint8_t *)(0x101db8520 + 0x30c) = 0x63;  /* 0x100d77d0c */
    *(uint8_t *)(0x101db8520 + 0x30d) = 0x6f;  /* 0x100d77d24 */
    *(uint8_t *)(0x101db8520 + 0x30e) = 0x65;  /* 0x100d77d34 */
    *(uint8_t *)(0x101db8520 + 0x30f) = 0x73;  /* 0x100d77d40 */
    *(uint8_t *)(0x101db8520 + 0x310) = 0x73;  /* 0x100d77d5c */
    *(uint8_t *)(0x101db8520 + 0x311) = 0x3a;  /* 0x100d77d78 */
    *(uint8_t *)(0x101db8520 + 0x312) = 0x3a;  /* 0x100d77d94 */
    *(uint8_t *)(0x101db8520 + 0x313) = 0x73;  /* 0x100d77da4 */
    *(uint8_t *)(0x101db8520 + 0x314) = 0xcccccc61;  /* 0x100d77db0 */
    *(uint8_t *)(0x101db8520 + 0x315) = 0x6d;  /* 0x100d77dcc */
    *(uint8_t *)(0x101db8520 + 0x316) = 0x7b;  /* 0x100d77de0 */
    *(uint8_t *)(0x101db8520 + 0x317) = 0x62;  /* 0x100d77df4 */
    *(uint8_t *)(0x101db8520 + 0x318) = 0x65;  /* 0x100d77e0c */
    *(uint8_t *)(0x101db8520 + 0x319) = 0x3e;  /* 0x100d77e18 */
    *(uint8_t *)(0x101db8520 + 0x31a) = 0x20;  /* 0x100d77e28 */
    *(uint8_t *)(0x101db8520 + 0x31b) = 0x74;  /* 0x100d77e34 */
    *(uint8_t *)(0x101db8520 + 0x31c) = 0x65;  /* 0x100d77e44 */
    *(uint8_t *)(0x101db8520 + 0x31d) = 0x78;  /* 0x100d77e54 */
    *(uint8_t *)(0x101db8520 + 0x31e) = 0xffffffffffffffff;  /* 0x100d77e68 */
    *(uint8_t *)(0x101db8520 + 0x31f) = 0xffffff75;  /* 0x100d77e74 */
    *(uint8_t *)(0x101db8520 + 0x320) = 0x55555572;  /* 0x100d77e80 */
    *(uint8_t *)(0x101db8520 + 0x321) = 0x65;  /* 0x100d77ea4 */
    *(uint8_t *)(0x101db8520 + 0x322) = 0x24;  /* 0x100d77eb8 */
    *(uint8_t *)(0x101db8520 + 0x323) = 0x5b;  /* 0x100d77ec8 */
    *(uint8_t *)(0x101db8520 + 0x324) = 0x5b;  /* 0x100d77ed4 */
    *(uint8_t *)(0x101db8520 + 0x325) = 0x74;  /* 0x100d77ee4 */
    *(uint8_t *)(0x101db8520 + 0x326) = 0x65;  /* 0x100d77ef4 */
    *(uint8_t *)(0x101db8520 + 0x327) = 0x7d;  /* 0x100d77f08 */
    *(uint8_t *)(0x101db8520 + 0x328) = 0x74;  /* 0x100d77f14 */
    *(uint8_t *)(0x101db8520 + 0x329) = 0x77;  /* 0x100d77f28 */
    *(uint8_t *)(0x101db8520 + 0x32a) = 0x72;  /* 0x100d77f34 */
    *(uint8_t *)(0x101db8520 + 0x32b) = 0x65;  /* 0x100d77f40 */
    *(uint8_t *)(0x101db8520 + 0x32c) = 0x28;  /* 0x100d77f5c */
    *(uint8_t *)(0x101db8520 + 0x32d) = 0x30;  /* 0x100d77f68 */
    *(uint8_t *)(0x101db8520 + 0x32e) = 0x29;  /* 0x100d77f78 */
    *(uint8_t *)(0x101db8520 + 0x32f) = 0xbe;  /* 0x100d77f90 */
    *(uint8_t *)(0x101db8520 + 0x330) = 0x5d;  /* 0x100d77fa4 */
    *(uint8_t *)(0x101db8520 + 0x331) = 0x29;  /* 0x100d77fb4 */
    *(uint8_t *)(0x101db8520 + 0x332) = 0x20;  /* 0x100d77fc4 */
    *(uint8_t *)(0x101db8520 + 0x333) = 0xa4;  /* 0x100d77fd4 */
    *(uint8_t *)(0x101db8520 + 0x334) = 0xa;  /* 0x100d77ffc */
    *(uint8_t *)(0x101db8520 + 0x335) = 0x20;  /* 0x100d7800c */
    *(uint8_t *)(0x101db8520 + 0x336) = 0xdf;  /* 0x100d78020 */
    *(uint8_t *)(0x101db8520 + 0x337) = 0x20;  /* 0x100d78034 */
    *(uint8_t *)(0x101db8520 + 0x338) = 0x78;  /* 0x100d7804c */
    *(uint8_t *)(0x101db8520 + 0x339) = 0x63;  /* 0x100d7805c */
    *(uint8_t *)(0x101db8520 + 0x33a) = 0x90;  /* 0x100d78078 */
    *(uint8_t *)(0x101db8520 + 0x33b) = 0x7e;  /* 0x100d78090 */
    *(uint8_t *)(0x101db8520 + 0x33c) = 0x73;  /* 0x100d780a0 */
    *(uint8_t *)(0x101db8520 + 0x33d) = 0x74;  /* 0x100d780bc */
    *(uint8_t *)(0x101db8520 + 0x33e) = 0x65;  /* 0x100d780c8 */
    *(uint8_t *)(0x101db8520 + 0x33f) = 0x78;  /* 0x100d780d8 */
    *(uint8_t *)(0x101db8520 + 0x340) = 0x70;  /* 0x100d780e8 */
    *(uint8_t *)(0x101db8520 + 0x341) = 0x72;  /* 0x100d780f4 */
    *(uint8_t *)(0x101db8520 + 0x342) = 0x20;  /* 0x100d7810c */
    *(uint8_t *)(0x101db8520 + 0x343) = 0x73;  /* 0x100d78128 */
    *(uint8_t *)(0x101db8520 + 0x344) = 0xe0;  /* 0x100d7813c */
    *(uint8_t *)(0x101db8520 + 0x345) = 0x6d;  /* 0x100d78154 */
    *(uint8_t *)(0x101db8520 + 0x346) = 0x79;  /* 0x100d78168 */
    *(uint8_t *)(0x101db8520 + 0x347) = 0x6c;  /* 0x100d78178 */
    *(uint8_t *)(0x101db8520 + 0x348) = 0x65;  /* 0x100d78184 */
    *(uint8_t *)(0x101db8520 + 0x349) = 0x72;  /* 0x100d78194 */
    *(uint8_t *)(0x101db8520 + 0x34a) = 0x20;  /* 0x100d781a4 */
    /* 0x100d781b4: bfxil w10, w9, #0, #1 */
    *(uint8_t *)(0x101db8520 + 0x34b) = 0x92;  /* 0x100d781bc */
    *(uint8_t *)(0x101db8520 + 0x34c) = 0x96;  /* 0x100d781dc */
    *(uint8_t *)(0x101db8520 + 0x34d) = 0x7f;  /* 0x100d781f0 */
    *(uint8_t *)(0x101db8520 + 0x34e) = 0x65;  /* 0x100d78200 */
    *(uint8_t *)(0x101db8520 + 0x34f) = 0x61;  /* 0x100d78210 */
    *(uint8_t *)(0x101db8520 + 0x350) = 0x36;  /* 0x100d7822c */
    *(uint8_t *)(0x101db8520 + 0x351) = 0x53;  /* 0x100d78244 */
    *(uint8_t *)(0x101db8520 + 0x352) = 0x9e;  /* 0x100d78264 */
    *(uint8_t *)(0x101db8520 + 0x353) = 0x6d;  /* 0x100d7827c */
    *(uint8_t *)(0x101db8520 + 0x354) = 0x75;  /* 0x100d78294 */
    *(uint8_t *)(0x101db8520 + 0x355) = 0x7c;  /* 0x100d782bc */
    *(uint8_t *)(0x101db8520 + 0x356) = 0xffffff65;  /* 0x100d782c8 */
    *(uint8_t *)(0x101db8520 + 0x357) = 0xffffff72;  /* 0x100d782dc */
    *(uint8_t *)(0x101db8520 + 0x358) = 0x28;  /* 0x100d782ec */
    *(uint8_t *)(0x101db8520 + 0x359) = 0x63;  /* 0x100d782f8 */
    *(uint8_t *)(0x101db8520 + 0x35a) = 0x6f;  /* 0x100d7830c */
    *(uint8_t *)(0x101db8520 + 0x35b) = 0x6f;  /* 0x100d78320 */
    *(uint8_t *)(0x101db8520 + 0x35c) = 0x72;  /* 0x100d78334 */
    *(uint8_t *)(0x101db8520 + 0x35d) = 0x64;  /* 0x100d78340 */
    *(uint8_t *)(0x101db8520 + 0x35e) = 0x3a;  /* 0x100d78350 */
    *(uint8_t *)(0x101db8520 + 0x35f) = 0x3a;  /* 0x100d78360 */
    *(uint8_t *)(0x101db8520 + 0x360) = 0x6e;  /* 0x100d78384 */
    *(uint8_t *)(0x101db8520 + 0x361) = 0xffffff6f;  /* 0x100d783a4 */
    *(uint8_t *)(0x101db8520 + 0x362) = 0x7b;  /* 0x100d783b8 */
    *(uint8_t *)(0x101db8520 + 0x363) = 0x6d;  /* 0x100d783cc */
    *(uint8_t *)(0x101db8520 + 0x364) = 0x63;  /* 0x100d783e8 */
    /* 0x100d783f4: bfxil w0, w9, #0, #5 */
    *(uint8_t *)(0x101db8520 + 0x365) = 0x78;  /* 0x100d78400 */
    *(uint8_t *)(0x101db8520 + 0x366) = 0xffffff69;  /* 0x100d7841c */
    *(uint8_t *)(0x101db8520 + 0x367) = 0x7a;  /* 0x100d7842c */
    *(uint8_t *)(0x101db8520 + 0x368) = 0x65;  /* 0x100d78440 */
    *(uint8_t *)(0x101db8520 + 0x369) = 0x64;  /* 0x100d7844c */
    *(uint8_t *)(0x101db8520 + 0x36a) = 0xffffff2c;  /* 0x100d78464 */
    *(uint8_t *)(0x101db8520 + 0x36b) = 0x20;  /* 0x100d78470 */
    *(uint8_t *)(0x101db8520 + 0x36c) = 0x6d;  /* 0x100d7848c */
    *(uint8_t *)(0x101db8520 + 0x36d) = 0x69;  /* 0x100d7849c */
    *(uint8_t *)(0x101db8520 + 0x36e) = 0x6f;  /* 0x100d784b0 */
    *(uint8_t *)(0x101db8520 + 0x36f) = 0x5f;  /* 0x100d784c8 */
    *(uint8_t *)(0x101db8520 + 0x370) = 0x66;  /* 0x100d784d4 */
    *(uint8_t *)(0x101db8520 + 0x371) = 0x69;  /* 0x100d784e0 */
    *(uint8_t *)(0x101db8520 + 0x372) = 0xffffff6c;  /* 0x100d784ec */
    *(uint8_t *)(0x101db8520 + 0x373) = 0x74;  /* 0x100d78504 */
    *(uint8_t *)(0x101db8520 + 0x374) = 0x65;  /* 0x100d78514 */
    *(uint8_t *)(0x101db8520 + 0x375) = 0x72;  /* 0x100d78528 */
    /* 0x100d78530: bfxil w9, w1, #0, #7 */
    *(uint8_t *)(0x101db8520 + 0x376) = 0x40;  /* 0x100d78538 */
    *(uint8_t *)(0x101db8520 + 0x377) = 0x3a;  /* 0x100d78554 */
    *(uint8_t *)(0x101db8520 + 0x378) = 0xaaaaaa6c;  /* 0x100d78560 */
    *(uint8_t *)(0x101db8520 + 0x379) = 0x69;  /* 0x100d7856c */
    *(uint8_t *)(0x101db8520 + 0x37a) = 0x4c;  /* 0x100d7857c */
    *(uint8_t *)(0x101db8520 + 0x37b) = 0x65;  /* 0x100d78598 */
    *(uint8_t *)(0x101db8520 + 0x37c) = 0x61;  /* 0x100d785a8 */
    *(uint8_t *)(0x101db8520 + 0x37d) = 0x72;  /* 0x100d785b8 */
    *(uint8_t *)(0x101db8520 + 0x37e) = 0xd3;  /* 0x100d785dc */
    *(uint8_t *)(0x101db8520 + 0x37f) = 0xffffff20;  /* 0x100d785e8 */
    *(uint8_t *)(0x101db8520 + 0x380) = 0x7f;  /* 0x100d78600 */
    *(uint8_t *)(0x101db8520 + 0x381) = 0x61;  /* 0x100d78610 */
    *(uint8_t *)(0x101db8520 + 0x382) = 0x67;  /* 0x100d7861c */
    *(uint8_t *)(0x101db8520 + 0x383) = 0x5f;  /* 0x100d7862c */
    *(uint8_t *)(0x101db8520 + 0x384) = 0x66;  /* 0x100d7863c */
    *(uint8_t *)(0x101db8520 + 0x385) = 0x69;  /* 0x100d7864c */
    *(uint8_t *)(0x101db8520 + 0x386) = 0x6c;  /* 0x100d78658 */
    *(uint8_t *)(0x101db8520 + 0x387) = 0xffffff74;  /* 0x100d78664 */
    /* 0x100d78670: bfxil w0, w9, #0, #3 */
    *(uint8_t *)(0x101db8520 + 0x388) = 0x9d;  /* 0x100d78674 */
    *(uint8_t *)(0x101db8520 + 0x389) = 0x7a;  /* 0x100d78688 */
    /* 0x100d78694: bfxil w0, w9, #0, #1 */
    *(uint8_t *)(0x101db8520 + 0x38a) = 0xc4;  /* 0x100d7869c */
    *(uint8_t *)(0x101db8520 + 0x38b) = 0x3f;  /* 0x100d786bc */
    *(uint8_t *)(0x101db8520 + 0x38c) = 0x6c;  /* 0x100d786e0 */
    *(uint8_t *)(0x101db8520 + 0x38d) = 0x69;  /* 0x100d786f8 */
    *(uint8_t *)(0x101db8520 + 0x38e) = 0x6e;  /* 0x100d78710 */
    *(uint8_t *)(0x101db8520 + 0x38f) = 0x9a;  /* 0x100d78738 */
    *(uint8_t *)(0x101db8520 + 0x390) = 0x8e;  /* 0x100d78750 */
    *(uint8_t *)(0x101db8520 + 0x391) = 0x7c;  /* 0x100d78764 */
    *(uint8_t *)(0x101db8520 + 0x392) = 0x2c;  /* 0x100d78774 */
    *(uint8_t *)(0x101db8520 + 0x393) = 0x20;  /* 0x100d78784 */
    *(uint8_t *)(0x101db8520 + 0x394) = 0x6d;  /* 0x100d78794 */
    *(uint8_t *)(0x101db8520 + 0x395) = 0x57;  /* 0x100d787b0 */
    *(uint8_t *)(0x101db8520 + 0x396) = 0x70;  /* 0x100d787bc */
    *(uint8_t *)(0x101db8520 + 0x397) = 0x5f;  /* 0x100d787c8 */
    *(uint8_t *)(0x101db8520 + 0x398) = 0x66;  /* 0x100d787d4 */
    *(uint8_t *)(0x101db8520 + 0x399) = 0x69;  /* 0x100d787f0 */
    *(uint8_t *)(0x101db8520 + 0x39a) = 0x6c;  /* 0x100d78800 */
    *(uint8_t *)(0x101db8520 + 0x39b) = 0x8b;  /* 0x100d7881c */
    *(uint8_t *)(0x101db8520 + 0x39c) = 0x65;  /* 0x100d7882c */
    *(uint8_t *)(0x101db8520 + 0x39d) = 0x72;  /* 0x100d78848 */
    *(uint8_t *)(0x101db8520 + 0x39e) = 0x3a;  /* 0x100d78858 */
    *(uint8_t *)(0x101db8520 + 0x39f) = 0x3a;  /* 0x100d78864 */
    *(uint8_t *)(0x101db8520 + 0x3a0) = 0x6c;  /* 0x100d78874 */
    *(uint8_t *)(0x101db8520 + 0x3a1) = 0x69;  /* 0x100d78880 */
    *(uint8_t *)(0x101db8520 + 0x3a2) = 0x6e;  /* 0x100d78898 */
    *(uint8_t *)(0x101db8520 + 0x3a3) = 0x65;  /* 0x100d788b0 */
    *(uint8_t *)(0x101db8520 + 0x3a4) = 0x61;  /* 0x100d788bc */
    *(uint8_t *)(0x101db8520 + 0x3a5) = 0x72;  /* 0x100d788d8 */
    *(uint8_t *)(0x101db8520 + 0x3a6) = 0x29;  /* 0x100d788e4 */
    *(uint8_t *)(0x101db8520 + 0x3a7) = 0x3b;  /* 0x100d788f4 */
    *(uint8_t *)(0x101db8520 + 0x3a8) = 0xa;  /* 0x100d78904 */
    *(uint8_t *)(0x101db8520 + 0x3a9) = 0x20;  /* 0x100d78914 */
    *(uint8_t *)(0x101db8520 + 0x3aa) = 0x20;  /* 0x100d7892c */
    *(uint8_t *)(0x101db8520 + 0x3ab) = 0xff;  /* 0x100d78944 */
    *(uint8_t *)(0x101db8520 + 0x3ac) = 0x20;  /* 0x100d78950 */
    *(uint8_t *)(0x101db8520 + 0x3ad) = 0x6a;  /* 0x100d78964 */
    *(uint8_t *)(0x101db8520 + 0x3ae) = 0x61;  /* 0x100d78970 */
    *(uint8_t *)(0x101db8520 + 0x3af) = 0x7e;  /* 0x100d78984 */
    *(uint8_t *)(0x101db8520 + 0x3b0) = 0x66;  /* 0x100d78994 */
    *(uint8_t *)(0x101db8520 + 0x3b1) = 0x34;  /* 0x100d789ac */
    *(uint8_t *)(0x101db8520 + 0x3b2) = 0x20;  /* 0x100d789c4 */
    *(uint8_t *)(0x101db8520 + 0x3b3) = 0xffffff74;  /* 0x100d789d0 */
    *(uint8_t *)(0x101db8520 + 0x3b4) = 0x65;  /* 0x100d789e4 */
    *(uint8_t *)(0x101db8520 + 0x3b5) = 0x66666678;  /* 0x100d789f4 */
    *(uint8_t *)(0x101db8520 + 0x3b6) = 0x7f;  /* 0x100d78a08 */
    *(uint8_t *)(0x101db8520 + 0x3b7) = 0xffffff6f;  /* 0x100d78a14 */
    *(uint8_t *)(0x101db8520 + 0x3b8) = 0x6c;  /* 0x100d78a20 */
    *(uint8_t *)(0x101db8520 + 0x3b9) = 0x6f;  /* 0x100d78a30 */
    *(uint8_t *)(0x101db8520 + 0x3ba) = 0x72;  /* 0x100d78a40 */
    *(uint8_t *)(0x101db8520 + 0x3bb) = 0x20;  /* 0x100d78a50 */
    *(uint8_t *)(0x101db8520 + 0x3bc) = 0xd3;  /* 0x100d78a68 */
    *(uint8_t *)(0x101db8520 + 0x3bd) = 0x20;  /* 0x100d78a74 */
    *(uint8_t *)(0x101db8520 + 0x3be) = 0xfffffffffffffff7;  /* 0x100d78a88 */
    *(uint8_t *)(0x101db8520 + 0x3bf) = 0x65;  /* 0x100d78a9c */
    *(uint8_t *)(0x101db8520 + 0x3c0) = 0x78;  /* 0x100d78aa8 */
    *(uint8_t *)(0x101db8520 + 0x3c1) = 0x74;  /* 0x100d78acc */
    *(uint8_t *)(0x101db8520 + 0x3c2) = 0x7f;  /* 0x100d78ae0 */
    *(uint8_t *)(0x101db8520 + 0x3c3) = 0x72;  /* 0x100d78af0 */
    *(uint8_t *)(0x101db8520 + 0x3c4) = 0x65;  /* 0x100d78b00 */
    *(uint8_t *)(0x101db8520 + 0x3c5) = 0x2e;  /* 0x100d78b1c */
    *(uint8_t *)(0x101db8520 + 0x3c6) = 0x8c;  /* 0x100d78b38 */
    *(uint8_t *)(0x101db8520 + 0x3c7) = 0x9e;  /* 0x100d78b4c */
    *(uint8_t *)(0x101db8520 + 0x3c8) = 0x6d;  /* 0x100d78b5c */
    *(uint8_t *)(0x101db8520 + 0x3c9) = 0x70;  /* 0x100d78b70 */
    *(uint8_t *)(0x101db8520 + 0x3ca) = 0x6c;  /* 0x100d78b88 */
    *(uint8_t *)(0x101db8520 + 0x3cb) = 0x74;  /* 0x100d78b98 */
    *(uint8_t *)(0x101db8520 + 0x3cc) = 0x28;  /* 0x100d78ba8 */
    *(uint8_t *)(0x101db8520 + 0x3cd) = 0x6c;  /* 0x100d78bb4 */
    *(uint8_t *)(0x101db8520 + 0x3ce) = 0x99999969;  /* 0x100d78bc0 */
    *(uint8_t *)(0x101db8520 + 0x3cf) = 0x6e;  /* 0x100d78bd8 */
    *(uint8_t *)(0x101db8520 + 0x3d0) = 0x65;  /* 0x100d78be0 */
    *(uint8_t *)(0x101db8520 + 0x3d1) = 0x61;  /* 0x100d78bf8 */
    *(uint8_t *)(0x101db8520 + 0x3d2) = 0x50;  /* 0x100d78c10 */
    *(uint8_t *)(0x101db8520 + 0x3d3) = 0xd2;  /* 0x100d78c30 */
    *(uint8_t *)(0x101db8520 + 0x3d4) = 0x61;  /* 0x100d78c50 */
    *(uint8_t *)(0x101db8520 + 0x3d5) = 0x6d;  /* 0x100d78c60 */
    *(uint8_t *)(0x101db8520 + 0x3d6) = 0x8f;  /* 0x100d78c70 */
    *(uint8_t *)(0x101db8520 + 0x3d7) = 0x6c;  /* 0x100d78c90 */
    *(uint8_t *)(0x101db8520 + 0x3d8) = 0x65;  /* 0x100d78ca0 */
    *(uint8_t *)(0x101db8520 + 0x3d9) = 0x7b;  /* 0x100d78cb8 */
    *(uint8_t *)(0x101db8520 + 0x3da) = 0x2c;  /* 0x100d78cd0 */
    *(uint8_t *)(0x101db8520 + 0x3db) = 0x20;  /* 0x100d78ce0 */
    *(uint8_t *)(0x101db8520 + 0x3dc) = 0xffffffffffffffff;  /* 0x100d78d00 */
    *(uint8_t *)(0x101db8520 + 0x3dd) = 0x6e;  /* 0x100d78d10 */
    *(uint8_t *)(0x101db8520 + 0x3de) = 0xd1;  /* 0x100d78d24 */
    *(uint8_t *)(0x101db8520 + 0x3df) = 0x7c;  /* 0x100d78d3c */
    *(uint8_t *)(0x101db8520 + 0x3e0) = 0x75;  /* 0x100d78d54 */
    *(uint8_t *)(0x101db8520 + 0x3e1) = 0x78;  /* 0x100d78d6c */
    *(uint8_t *)(0x101db8520 + 0x3e2) = 0x43;  /* 0x100d78d7c */
    *(uint8_t *)(0x101db8520 + 0x3e3) = 0x6f;  /* 0x100d78d8c */
    *(uint8_t *)(0x101db8520 + 0x3e4) = 0x6f;  /* 0x100d78d98 */
    *(uint8_t *)(0x101db8520 + 0x3e5) = 0x72;  /* 0x100d78dbc */
    *(uint8_t *)(0x101db8520 + 0x3e6) = 0x64;  /* 0x100d78dcc */
    *(uint8_t *)(0x101db8520 + 0x3e7) = 0x73;  /* 0x100d78de0 */
    *(uint8_t *)(0x101db8520 + 0x3e8) = 0x29;  /* 0x100d78df4 */
    *(uint8_t *)(0x101db8520 + 0x3e9) = 0x3b;  /* 0x100d78e04 */
    *(uint8_t *)(0x101db8520 + 0x3ea) = 0xa;  /* 0x100d78e20 */
    *(uint8_t *)(0x101db8520 + 0x3eb) = 0x20;  /* 0x100d78e2c */
    *(uint8_t *)(0x101db8520 + 0x3ec) = 0x3e;  /* 0x100d78e40 */
    *(uint8_t *)(0x101db8520 + 0x3ed) = 0x20;  /* 0x100d78e58 */
    *(uint8_t *)(0x101db8520 + 0x3ee) = 0x20;  /* 0x100d78e74 */
    *(uint8_t *)(0x101db8520 + 0x3ef) = 0xeeeeee72;  /* 0x100d78e88 */
    *(uint8_t *)(0x101db8520 + 0x3f0) = 0xffffff65;  /* 0x100d78e94 */
    *(uint8_t *)(0x101db8520 + 0x3f1) = 0x74;  /* 0x100d78ea4 */
    *(uint8_t *)(0x101db8520 + 0x3f2) = 0x75;  /* 0x100d78eb8 */
    *(uint8_t *)(0x101db8520 + 0x3f3) = 0x72;  /* 0x100d78ed8 */
    *(uint8_t *)(0x101db8520 + 0x3f4) = 0x6e;  /* 0x100d78ee8 */
    *(uint8_t *)(0x101db8520 + 0x3f5) = 0xdf;  /* 0x100d78efc */
    *(uint8_t *)(0x101db8520 + 0x3f6) = 0x68;  /* 0x100d78f1c */
    *(uint8_t *)(0x101db8520 + 0x3f7) = 0xad;  /* 0x100d78f34 */
    *(uint8_t *)(0x101db8520 + 0x3f8) = 0x6c;  /* 0x100d78f48 */
    *(uint8_t *)(0x101db8520 + 0x3f9) = 0x77;  /* 0x100d78f60 */
    *(uint8_t *)(0x101db8520 + 0x3fa) = 0x34;  /* 0x100d78f7c */
    *(uint8_t *)(0x101db8520 + 0x3fb) = 0x28;  /* 0x100d78f8c */
    *(uint8_t *)(0x101db8520 + 0x3fc) = 0xdddddd69;  /* 0x100d78f98 */
    *(uint8_t *)(0x101db8520 + 0x3fd) = 0x6e;  /* 0x100d78fa8 */
    *(uint8_t *)(0x101db8520 + 0x3fe) = 0x2e;  /* 0x100d78fb4 */
    *(uint8_t *)(0x101db8520 + 0x3ff) = 0x77;  /* 0x100d78fcc */
    *(uint8_t *)(0x101db8520 + 0x400) = 0x6f;  /* 0x100d78fe0 */
    *(uint8_t *)(0x101db8520 + 0x401) = 0x6c;  /* 0x100d78ffc */
    *(uint8_t *)(0x101db8520 + 0x402) = 0x6f;  /* 0x100d7900c */
    *(uint8_t *)(0x101db8520 + 0x403) = 0x76;  /* 0x100d79024 */
    *(uint8_t *)(0x101db8520 + 0x404) = 0x29;  /* 0x100d79030 */
    *(uint8_t *)(0x101db8520 + 0x405) = 0x35;  /* 0x100d79044 */
    *(uint8_t *)(0x101db8520 + 0x406) = 0x2a;  /* 0x100d79050 */
    *(uint8_t *)(0x101db8520 + 0x407) = 0x20;  /* 0x100d79060 */
    *(uint8_t *)(0x101db8520 + 0x408) = 0xfffffffffffffff7;  /* 0x100d79074 */
    *(uint8_t *)(0x101db8520 + 0x409) = 0x65;  /* 0x100d79084 */
    *(uint8_t *)(0x101db8520 + 0x40a) = 0x78;  /* 0x100d79090 */
    *(uint8_t *)(0x101db8520 + 0x40b) = 0x43;  /* 0x100d790ac */
    *(uint8_t *)(0x101db8520 + 0x40c) = 0x6f;  /* 0x100d790c4 */
    *(uint8_t *)(0x101db8520 + 0x40d) = 0x7e;  /* 0x100d790dc */
    *(uint8_t *)(0x101db8520 + 0x40e) = 0x6f;  /* 0x100d790e8 */
    *(uint8_t *)(0x101db8520 + 0x40f) = 0x72;  /* 0x100d790f4 */
    *(uint8_t *)(0x101db8520 + 0x410) = 0x3b;  /* 0x100d79130 */
    *(uint8_t *)(0x101db8520 + 0x411) = 0xa;  /* 0x100d79148 */
    *(uint8_t *)(0x101db8520 + 0x412) = 0x61;  /* 0x100d79158 */
    *(uint8_t *)(0x101db8520 + 0x413) = 0xf5;  /* 0x100d79160 */
    *(uint8_t *)(0x101db8520 + 0x414) = 0xff;  /* 0x100d79174 */
    *(uint64_t *)(0x1020817ac) = 0x1;  /* 0x100d7917c */
    _objc_retain(device);  /* 0x100d79198 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100d7919c */
    t1 = ax_msg(0, "newLibraryWithSource:options:error:", 3, 0x101db8970, 0x0, ((uint64_t)ax_frame) + 0x0);  /* 0x100d791b8 */
    /* decoy store removed: slot never read */
    _objc_retain(*(uint64_t *)(((uint64_t)ax_frame) + 0x0));  /* 0x100d791c8 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) {
        t2 = objc_msgSend(t1, ((uint64_t)ax_frame) + 0x0);  /* 0x100d79204 */
        /* decoy store removed: slot never read */
        t3 = objc_msgSend(t1, ((uint64_t)ax_frame) + 0x0);  /* 0x100d79220 */
        /* 0x100d7922c: ccmp x0, #0, #4, ne */
        /* decoy store removed: slot never read */
        if ((t2 == 0x0)) {
            /* decoy store removed: slot never read */
            ax_msg(0x4008000000000236, "vertexDescriptor", 1, 0x101db89b0);  /* 0x100d7925c */
            t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x100d79264 */
            /* decoy store removed: slot never read */
            t5 = objc_msgSend(t4, ((uint64_t)ax_frame) + 0x0);  /* 0x100d79278 */
            t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x100d79280 */
            t7 = objc_msgSend(t6, 0xed);  /* 0x100d79298 */
            t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x100d792a0 */
            t9 = objc_msgSend(t8, ((uint64_t)ax_frame) + 0xd0);  /* 0x100d792b8 */
            _objc_release(t8);  /* 0x100d792c0 */
            _objc_release(t6);  /* 0x100d792c8 */
            t10 = objc_msgSend(t4, ((uint64_t)ax_frame) + 0x0);  /* 0x100d792d4 */
            t11 = (uint64_t)_objc_retainAutoreleasedReturnValue(t10);  /* 0x100d792dc */
            t12 = objc_msgSend(t11, 0xed);  /* 0x100d792ec */
            t13 = (uint64_t)_objc_retainAutoreleasedReturnValue(t12);  /* 0x100d792f4 */
            t14 = objc_msgSend(t13, t6);  /* 0x100d7930c */
            _objc_release(t13);  /* 0x100d79314 */
            _objc_release(t11);  /* 0x100d7931c */
            t15 = objc_msgSend(t4, ((uint64_t)ax_frame) + 0x0);  /* 0x100d79328 */
            t16 = (uint64_t)_objc_retainAutoreleasedReturnValue(t15);  /* 0x100d79330 */
            t17 = objc_msgSend(t16, 0xed);  /* 0x100d79340 */
            t18 = (uint64_t)_objc_retainAutoreleasedReturnValue(t17);  /* 0x100d79348 */
            t19 = objc_msgSend(t18, t11);  /* 0x100d79360 */
            _objc_release(t18);  /* 0x100d79368 */
            _objc_release(t16);  /* 0x100d79370 */
            t20 = objc_msgSend(t4, ((uint64_t)ax_frame) + 0x0);  /* 0x100d7937c */
            t21 = (uint64_t)_objc_retainAutoreleasedReturnValue(t20);  /* 0x100d79384 */
            t22 = objc_msgSend(t21, 0xed);  /* 0x100d79394 */
            t23 = (uint64_t)_objc_retainAutoreleasedReturnValue(t22);  /* 0x100d7939c */
            t24 = objc_msgSend(t23, ((uint64_t)ax_frame) + 0xd0);  /* 0x100d793ac */
            _objc_release(t23);  /* 0x100d793b4 */
            _objc_release(t21);  /* 0x100d793bc */
            t25 = objc_msgSend(t4, ((uint64_t)ax_frame) + 0x0);  /* 0x100d793c8 */
            t26 = (uint64_t)_objc_retainAutoreleasedReturnValue(t25);  /* 0x100d793d0 */
            t27 = objc_msgSend(t26, 0xed);  /* 0x100d793e0 */
            t28 = (uint64_t)_objc_retainAutoreleasedReturnValue(t27);  /* 0x100d793e8 */
            t29 = objc_msgSend(t28, t6);  /* 0x100d793f8 */
            _objc_release(t28);  /* 0x100d79400 */
            _objc_release(t26);  /* 0x100d79408 */
            t30 = objc_msgSend(t4, ((uint64_t)ax_frame) + 0x0);  /* 0x100d79414 */
            t31 = (uint64_t)_objc_retainAutoreleasedReturnValue(t30);  /* 0x100d7941c */
            t32 = objc_msgSend(t31, 0xed);  /* 0x100d7942c */
            t33 = (uint64_t)_objc_retainAutoreleasedReturnValue(t32);  /* 0x100d79434 */
            t34 = objc_msgSend(t33, t11);  /* 0x100d79444 */
            _objc_release(t33);  /* 0x100d7944c */
            _objc_release(t31);  /* 0x100d79454 */
            t35 = objc_msgSend(t4, ((uint64_t)ax_frame) + 0x0);  /* 0x100d79460 */
            t36 = (uint64_t)_objc_retainAutoreleasedReturnValue(t35);  /* 0x100d79468 */
            t37 = objc_msgSend(t36, 0xed);  /* 0x100d79478 */
            t38 = (uint64_t)_objc_retainAutoreleasedReturnValue(t37);  /* 0x100d79480 */
            t39 = objc_msgSend(t38, ((uint64_t)ax_frame) + 0xd0);  /* 0x100d79490 */
            _objc_release(t38);  /* 0x100d79498 */
            _objc_release(t36);  /* 0x100d794a0 */
            t40 = objc_msgSend(t4, ((uint64_t)ax_frame) + 0x0);  /* 0x100d794ac */
            t41 = (uint64_t)_objc_retainAutoreleasedReturnValue(t40);  /* 0x100d794b4 */
            t42 = objc_msgSend(t41, 0xed);  /* 0x100d794c4 */
            t43 = (uint64_t)_objc_retainAutoreleasedReturnValue(t42);  /* 0x100d794cc */
            t44 = objc_msgSend(t43, t6);  /* 0x100d794dc */
            _objc_release(t43);  /* 0x100d794e4 */
            _objc_release(t41);  /* 0x100d794ec */
            t45 = objc_msgSend(t4, ((uint64_t)ax_frame) + 0x0);  /* 0x100d794f8 */
            t46 = (uint64_t)_objc_retainAutoreleasedReturnValue(t45);  /* 0x100d79500 */
            t47 = objc_msgSend(t46, 0xed);  /* 0x100d79510 */
            t48 = (uint64_t)_objc_retainAutoreleasedReturnValue(t47);  /* 0x100d79518 */
            t49 = objc_msgSend(t48, t11);  /* 0x100d79528 */
            _objc_release(t48);  /* 0x100d79530 */
            _objc_release(t46);  /* 0x100d79538 */
            t50 = objc_msgSend(t4, t46);  /* 0x100d7954c */
            t51 = (uint64_t)_objc_retainAutoreleasedReturnValue(t50);  /* 0x100d79554 */
            t52 = objc_msgSend(t51, 0xed);  /* 0x100d79564 */
            t53 = (uint64_t)_objc_retainAutoreleasedReturnValue(t52);  /* 0x100d7956c */
            t54 = ax_msg(t53, "setStepRate:", 1, 0x1);  /* 0x100d79580 */
            _objc_release(t53);  /* 0x100d79588 */
            _objc_release(t51);  /* 0x100d79590 */
            t55 = objc_msgSend(t4, t46);  /* 0x100d7959c */
            t56 = (uint64_t)_objc_retainAutoreleasedReturnValue(t55);  /* 0x100d795a4 */
            t57 = objc_msgSend(t56, 0xed);  /* 0x100d795b4 */
            t58 = (uint64_t)_objc_retainAutoreleasedReturnValue(t57);  /* 0x100d795bc */
            t59 = ax_msg(t58, "setStepFunction:", 1, 0x1);  /* 0x100d795d0 */
            _objc_release(t58);  /* 0x100d795d8 */
            _objc_release(t56);  /* 0x100d795e0 */
            t60 = objc_msgSend(t4, t46);  /* 0x100d795ec */
            t61 = (uint64_t)_objc_retainAutoreleasedReturnValue(t60);  /* 0x100d795f4 */
            t62 = objc_msgSend(t61, 0xed);  /* 0x100d79604 */
            t63 = (uint64_t)_objc_retainAutoreleasedReturnValue(t62);  /* 0x100d7960c */
            t64 = ax_msg(t63, "setStride:", 1, 0x14);  /* 0x100d79620 */
            _objc_release(t63);  /* 0x100d79628 */
            _objc_release(t61);  /* 0x100d79630 */
            t65 = (uint64_t)_objc_alloc_init(0x4008000000000237, ax_selector("setStride:"), 0x14);  /* 0x100d7963c */
            t66 = ax_msg(t65, "setVertexFunction:", 1, t2);  /* 0x100d79650 */
            t67 = ax_msg(t65, "setFragmentFunction:", 1, t3);  /* 0x100d79664 */
            t68 = ax_msg(t65, "setVertexDescriptor:", 1, t4);  /* 0x100d79678 */
            t69 = objc_msgSend(self, t61);  /* 0x100d7968c */
            t70 = (uint64_t)_objc_retainAutoreleasedReturnValue(t69);  /* 0x100d79694 */
            t71 = ax_msg(t70, "sampleCount", 1, t4);  /* 0x100d796a4 */
            t72 = ax_msg(t65, "setRasterSampleCount:", 1, t71);  /* 0x100d796b8 */
            _objc_release(t70);  /* 0x100d796c0 */
            t73 = objc_msgSend(self, t61);  /* 0x100d796cc */
            t74 = (uint64_t)_objc_retainAutoreleasedReturnValue(t73);  /* 0x100d796d4 */
            t75 = ax_msg(t74, "qvlYiJY7kL", 1, t71);  /* 0x100d796e4 */
            t76 = objc_msgSend(t65, t6);  /* 0x100d796fc */
            t77 = (uint64_t)_objc_retainAutoreleasedReturnValue(t76);  /* 0x100d79704 */
            t78 = objc_msgSend(t77, 0xed);  /* 0x100d79714 */
            t79 = (uint64_t)_objc_retainAutoreleasedReturnValue(t78);  /* 0x100d7971c */
            t80 = ax_msg(t79, "setPixelFormat:", 1, t75);  /* 0x100d79730 */
            _objc_release(t79);  /* 0x100d79738 */
            _objc_release(t77);  /* 0x100d79740 */
            _objc_release(t74);  /* 0x100d79748 */
            t81 = objc_msgSend(t65, t6);  /* 0x100d79754 */
            t82 = (uint64_t)_objc_retainAutoreleasedReturnValue(t81);  /* 0x100d7975c */
            t83 = objc_msgSend(t82, 0xed);  /* 0x100d7976c */
            t84 = (uint64_t)_objc_retainAutoreleasedReturnValue(t83);  /* 0x100d79774 */
            t85 = ax_msg(t84, "setBlendingEnabled:", 1, 0x1);  /* 0x100d79788 */
            _objc_release(t84);  /* 0x100d79790 */
            _objc_release(t82);  /* 0x100d79798 */
            t86 = objc_msgSend(t65, t6);  /* 0x100d797a4 */
            t87 = (uint64_t)_objc_retainAutoreleasedReturnValue(t86);  /* 0x100d797ac */
            t88 = objc_msgSend(t87, 0xed);  /* 0x100d797bc */
            t89 = (uint64_t)_objc_retainAutoreleasedReturnValue(t88);  /* 0x100d797c4 */
            t90 = ax_msg(t89, "setRgbBlendOperation:", 1, 0x0);  /* 0x100d797d8 */
            _objc_release(t89);  /* 0x100d797e0 */
            _objc_release(t87);  /* 0x100d797e8 */
            t91 = objc_msgSend(t65, t6);  /* 0x100d797f4 */
            t92 = (uint64_t)_objc_retainAutoreleasedReturnValue(t91);  /* 0x100d797fc */
            t93 = objc_msgSend(t92, 0xed);  /* 0x100d7980c */
            t94 = (uint64_t)_objc_retainAutoreleasedReturnValue(t93);  /* 0x100d79814 */
            t95 = ax_msg(t94, "setSourceRGBBlendFactor:", 1, 0x4);  /* 0x100d79828 */
            _objc_release(t94);  /* 0x100d79830 */
            _objc_release(t92);  /* 0x100d79838 */
            t96 = objc_msgSend(t65, t6);  /* 0x100d79844 */
            t97 = (uint64_t)_objc_retainAutoreleasedReturnValue(t96);  /* 0x100d7984c */
            t98 = objc_msgSend(t97, 0xed);  /* 0x100d7985c */
            t99 = (uint64_t)_objc_retainAutoreleasedReturnValue(t98);  /* 0x100d79864 */
            t100 = ax_msg(t99, "setDestinationRGBBlendFactor:", 1, 0x5);  /* 0x100d79878 */
            _objc_release(t99);  /* 0x100d79880 */
            _objc_release(t97);  /* 0x100d79888 */
            t101 = objc_msgSend(t65, t6);  /* 0x100d79894 */
            t102 = (uint64_t)_objc_retainAutoreleasedReturnValue(t101);  /* 0x100d7989c */
            t103 = objc_msgSend(t102, 0xed);  /* 0x100d798ac */
            t104 = (uint64_t)_objc_retainAutoreleasedReturnValue(t103);  /* 0x100d798b4 */
            t105 = ax_msg(t104, "setAlphaBlendOperation:", 1, 0x0);  /* 0x100d798c8 */
            _objc_release(t104);  /* 0x100d798d0 */
            _objc_release(t102);  /* 0x100d798d8 */
            t106 = objc_msgSend(t65, t6);  /* 0x100d798e4 */
            t107 = (uint64_t)_objc_retainAutoreleasedReturnValue(t106);  /* 0x100d798ec */
            t108 = objc_msgSend(t107, 0xed);  /* 0x100d798fc */
            t109 = (uint64_t)_objc_retainAutoreleasedReturnValue(t108);  /* 0x100d79904 */
            t110 = ax_msg(t109, "setSourceAlphaBlendFactor:", 1, 0x1);  /* 0x100d79918 */
            _objc_release(t109);  /* 0x100d79920 */
            _objc_release(t107);  /* 0x100d79928 */
            t111 = objc_msgSend(t65, t6);  /* 0x100d79934 */
            t112 = (uint64_t)_objc_retainAutoreleasedReturnValue(t111);  /* 0x100d7993c */
            t113 = objc_msgSend(t112, 0xed);  /* 0x100d7994c */
            t114 = (uint64_t)_objc_retainAutoreleasedReturnValue(t113);  /* 0x100d79954 */
            t115 = ax_msg(t114, "setDestinationAlphaBlendFactor:", 1, 0x5);  /* 0x100d79968 */
            _objc_release(t114);  /* 0x100d79970 */
            _objc_release(t112);  /* 0x100d79978 */
            t116 = objc_msgSend(self, t61);  /* 0x100d79984 */
            t117 = (uint64_t)_objc_retainAutoreleasedReturnValue(t116);  /* 0x100d7998c */
            t118 = ax_msg(t117, "cP4y5mpK1g", 1, 0x5);  /* 0x100d7999c */
            t119 = ax_msg(t65, "setDepthAttachmentPixelFormat:", 1, t118);  /* 0x100d799b0 */
            _objc_release(t117);  /* 0x100d799b8 */
            t120 = objc_msgSend(self, t61);  /* 0x100d799c4 */
            t121 = (uint64_t)_objc_retainAutoreleasedReturnValue(t120);  /* 0x100d799cc */
            t122 = ax_msg(t121, "Dau59untQd", 1, t118);  /* 0x100d799dc */
            t123 = ax_msg(t65, "setStencilAttachmentPixelFormat:", 1, t122);  /* 0x100d799f0 */
            _objc_release(t121);  /* 0x100d799f8 */
            t124 = ax_msg(0, "newRenderPipelineStateWithDescriptor:error:", 2, t65, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x100d79a14 */
            t125 = (uint64_t)_objc_retain(t117);  /* 0x100d79a24 */
            _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x0));  /* 0x100d79a2c */
            _objc_release(t65);  /* 0x100d79a34 */
            _objc_release(t4);  /* 0x100d79a3c */
            goto L_100d79a5c;  /* 0x100d79a44 */
        }
        goto L_100d79a6c;  /* 0x100d79a50 */
        }
L_100d79a5c:;
    _objc_release(t3);  /* 0x100d79a5c */
    _objc_release(t2);  /* 0x100d79a64 */
L_100d79a6c:;
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x18));  /* 0x100d79a6c */
    _objc_release(t117);  /* 0x100d79a74 */
    _objc_release(device);  /* 0x100d79a7c */
    if (((0x0 >> 62) & 1) == 0) {
    L_100d79aac:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100d79aac */
    }
    { /* branch to 0x1018dad84 outside this function */ }  /* 0x100d79ab0 */
L_100d79ab4:;
    goto L_100d79c4c;  /* 0x100d79ab4 */
L_100d79ab8:;
    _objc_release(t117);  /* 0x100d79ac0 */
    goto L_100d79acc;  /* 0x100d79ac4 */
L_100d79ac8:;
L_100d79acc:;
    goto L_100d79c20;  /* 0x100d79ad0 */
L_100d79ad4:;
    goto L_100d79aec;  /* 0x100d79ad4 */
L_100d79ad8:;
    goto L_100d79c0c;  /* 0x100d79ad8 */
L_100d79adc:;
    goto L_100d79b04;  /* 0x100d79adc */
L_100d79ae0:;
    goto L_100d79c18;  /* 0x100d79ae0 */
L_100d79ae4:;
    goto L_100d79aec;  /* 0x100d79ae4 */
L_100d79ae8:;
    goto L_100d79c0c;  /* 0x100d79ae8 */
L_100d79aec:;
    goto L_100d79b30;  /* 0x100d79af4 */
L_100d79af8:;
    goto L_100d79c0c;  /* 0x100d79af8 */
L_100d79afc:;
    goto L_100d79b04;  /* 0x100d79afc */
L_100d79b00:;
    goto L_100d79c18;  /* 0x100d79b00 */
L_100d79b04:;
    _objc_release(t117);  /* 0x100d79b0c */
    goto L_100d79c1c;  /* 0x100d79b10 */
L_100d79b14:;
    goto L_100d79c18;  /* 0x100d79b14 */
L_100d79b18:;
    _objc_release(t79);  /* 0x100d79b20 */
    goto L_100d79b2c;  /* 0x100d79b24 */
L_100d79b28:;
L_100d79b2c:;
L_100d79b30:;
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x0));  /* 0x100d79b30 */
    goto L_100d79c10;  /* 0x100d79b34 */
L_100d79b38:;
    goto L_100d79c44;  /* 0x100d79b38 */
L_100d79b3c:;
    goto L_100d79b54;  /* 0x100d79b3c */
L_100d79b40:;
    goto L_100d79b64;  /* 0x100d79b40 */
L_100d79b44:;
    goto L_100d79c00;  /* 0x100d79b44 */
L_100d79b48:;
    goto L_100d79c4c;  /* 0x100d79b48 */
L_100d79b4c:;
    goto L_100d79c00;  /* 0x100d79b4c */
L_100d79b50:;
    goto L_100d79c4c;  /* 0x100d79b50 */
L_100d79b54:;
    _objc_release(t65);  /* 0x100d79b5c */
    goto L_100d79b68;  /* 0x100d79b60 */
L_100d79b64:;
L_100d79b68:;
    goto L_100d79c54;  /* 0x100d79b6c */
L_100d79b70:;
    goto L_100d79c00;  /* 0x100d79b70 */
L_100d79b74:;
    goto L_100d79c4c;  /* 0x100d79b74 */
L_100d79b78:;
    goto L_100d79b98;  /* 0x100d79b78 */
L_100d79b7c:;
    goto L_100d79ba8;  /* 0x100d79b7c */
L_100d79b80:;
    goto L_100d79b98;  /* 0x100d79b80 */
L_100d79b84:;
    goto L_100d79ba8;  /* 0x100d79b84 */
L_100d79b88:;
    goto L_100d79b98;  /* 0x100d79b88 */
L_100d79b8c:;
    goto L_100d79ba8;  /* 0x100d79b8c */
L_100d79b90:;
    goto L_100d79b98;  /* 0x100d79b90 */
L_100d79b94:;
    goto L_100d79ba8;  /* 0x100d79b94 */
L_100d79b98:;
    _objc_release(t117);  /* 0x100d79ba0 */
    goto L_100d79bac;  /* 0x100d79ba4 */
L_100d79ba8:;
L_100d79bac:;
    goto L_100d79c54;  /* 0x100d79bb0 */
L_100d79bb4:;
    _objc_release(t117);  /* 0x100d79bbc */
    goto L_100d79bc8;  /* 0x100d79bc0 */
L_100d79bc4:;
L_100d79bc8:;
    goto L_100d79c54;  /* 0x100d79bcc */
L_100d79bd0:;
    _objc_release(t117);  /* 0x100d79bd8 */
    goto L_100d79be4;  /* 0x100d79bdc */
L_100d79be0:;
L_100d79be4:;
    goto L_100d79c54;  /* 0x100d79be8 */
L_100d79bec:;
    goto L_100d79c60;  /* 0x100d79bf0 */
L_100d79bf4:;
    goto L_100d79c20;  /* 0x100d79bfc */
L_100d79c00:;
    goto L_100d79c20;  /* 0x100d79c08 */
L_100d79c0c:;
L_100d79c10:;
    goto L_100d79c20;  /* 0x100d79c14 */
L_100d79c18:;
L_100d79c1c:;
L_100d79c20:;
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x0));  /* 0x100d79c20 */
    goto L_100d79c50;  /* 0x100d79c24 */
L_100d79c28:;
    goto L_100d79c68;  /* 0x100d79c2c */
L_100d79c30:;
    goto L_100d79c70;  /* 0x100d79c38 */
L_100d79c3c:;
    goto L_100d79c80;  /* 0x100d79c40 */
L_100d79c44:;
    goto L_100d79c58;  /* 0x100d79c48 */
L_100d79c4c:;
L_100d79c50:;
L_100d79c54:;
    _objc_release(t65);  /* 0x100d79c54 */
L_100d79c58:;
    _objc_release(t4);  /* 0x100d79c5c */
L_100d79c60:;
    _objc_release(t3);  /* 0x100d79c64 */
L_100d79c68:;
    _objc_release(t2);  /* 0x100d79c6c */
L_100d79c70:;
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x18));  /* 0x100d79c74 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x0));  /* 0x100d79c7c */
L_100d79c80:;
    _objc_release(device);  /* 0x100d79c84 */
    __Unwind_Resume(0, ax_selector("newRenderPipelineStateWithDescriptor:error:"), t65);  /* 0x100d79c8c */
L_100d73dd4:;  /* target 0x100d73dd4 was not a block leader */
    /* control continues at the address above */
L_100d79178:;  /* target 0x100d79178 was not a block leader */
    /* control continues at the address above */
}

uint64_t ax_rmTXO2rDx2__device(uint64_t self, unsigned long long device)  /* 0x100d79c90 */
{
    uint8_t ax_frame[0x20];
    return (uint64_t)AX_IV(self, 0x8);  /* 0x100d79c94 */
}

void ax_rmTXO2rDx2__setDevice(uint64_t self, uint64_t setDevice)  /* 0x100d79c98 */
{
    uint8_t ax_frame[0x20];
    { /* branch to 0x1018daf14 outside this function */ }  /* 0x100d79ca0 */
}

uint64_t ax_rmTXO2rDx2__K2aKqbWCMv(uint64_t self, unsigned long long K2aKqbWCMv)  /* 0x100d79ca4 */
{
    uint8_t ax_frame[0x20];
    return (uint64_t)AX_IV(self, 0x10);  /* 0x100d79ca8 */
}

void ax_rmTXO2rDx2__setK2aKqbWCMv(uint64_t self, uint64_t setK2aKqbWCMv)  /* 0x100d79cac */
{
    uint8_t ax_frame[0x20];
    { /* branch to 0x1018daf14 outside this function */ }  /* 0x100d79cb4 */
}

uint64_t ax_rmTXO2rDx2__uFD5PLgAsx(uint64_t self, unsigned long long uFD5PLgAsx)  /* 0x100d79cb8 */
{
    uint8_t ax_frame[0x20];
    return (uint64_t)AX_IV(self, 0x18);  /* 0x100d79cbc */
}

void ax_rmTXO2rDx2__setUFD5PLgAsx(uint64_t self, uint64_t setUFD5PLgAsx)  /* 0x100d79cc0 */
{
    uint8_t ax_frame[0x20];
    { /* branch to 0x1018daf14 outside this function */ }  /* 0x100d79cc8 */
}

uint64_t ax_rmTXO2rDx2__QjBYJMOg8p(uint64_t self, unsigned long long QjBYJMOg8p)  /* 0x100d79ccc */
{
    uint8_t ax_frame[0x20];
    return (uint64_t)AX_IV(self, 0x20);  /* 0x100d79cd0 */
}

void ax_rmTXO2rDx2__setQjBYJMOg8p(uint64_t self, uint64_t setQjBYJMOg8p)  /* 0x100d79cd4 */
{
    uint8_t ax_frame[0x20];
    { /* branch to 0x1018daf14 outside this function */ }  /* 0x100d79cdc */
}

uint64_t ax_rmTXO2rDx2__Ovqw1AT0Ow(uint64_t self, unsigned long long Ovqw1AT0Ow)  /* 0x100d79ce0 */
{
    uint8_t ax_frame[0x20];
    return (uint64_t)AX_IV(self, 0x28);  /* 0x100d79ce4 */
}

void ax_rmTXO2rDx2__setOvqw1AT0Ow(uint64_t self, uint64_t setOvqw1AT0Ow)  /* 0x100d79ce8 */
{
    uint8_t ax_frame[0x20];
    { /* branch to 0x1018daf14 outside this function */ }  /* 0x100d79cf0 */
}

double ax_rmTXO2rDx2__h7fpNnqmVT(uint64_t self, unsigned long long h7fpNnqmVT)  /* 0x100d79cf4 */
{
    uint8_t ax_frame[0x20];
    return (double)self;  /* 0x100d79cf8 */
}

void ax_rmTXO2rDx2__setH7fpNnqmVT(uint64_t self, double setH7fpNnqmVT)  /* 0x100d79cfc */
{
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    AX_IV(self, 0x30) = d0;  /* 0x100d79cfc */
    return self;  /* 0x100d79d00 */
}

void ax_rmTXO2rDx2__cxx_destruct(uint64_t self, unsigned long long _cxx_destruct)  /* 0x100d79d04 */
{
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x80 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    _objc_storeStrong(self + 0x28, 0x0);  /* 0x100d79d20 */
    _objc_storeStrong(self + 0x20, 0x0);  /* 0x100d79d2c */
    _objc_storeStrong(self + 0x18, 0x0);  /* 0x100d79d38 */
    _objc_storeStrong(self + 0x10, 0x0);  /* 0x100d79d44 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100d79d64:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100d79d64 */
    }
    { /* branch to 0x1018daf14 outside this function */ }  /* 0x100d79d68 */
L_100d79d6c:;
    /* ldapr w9, [x80] (untracked base) */
    /* decoy store removed: slot never read */
    return self + 0x8;  /* 0x100d79d84 */
}