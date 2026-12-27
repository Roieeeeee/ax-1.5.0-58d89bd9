/* helpers around 0x1016b0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1016b38b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016b38b0 */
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
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800830aa016b39c4);  /* runtime-computed target */  /* 0x1016b3934 */
    return 0;  /* 0x1016b3934 */
    t1 = (uint64_t)_objc_retain(a1);  /* 0x1016b3948 */
    t2 = (uint64_t)_objc_loadWeakRetained(a0 + 0x20, a1, a2);  /* 0x1016b3950 */
    /* 0x1016b3964: pacda x9, x8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffffd0) = 0x101930000;  /* 0x1016b3968 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = (uint64_t)_objc_retain(t2);  /* 0x1016b3988 */
    t4 = (uint64_t)_objc_retain(a1);  /* 0x1016b3990 */
    t5 = (uint64_t)_dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), ((uint64_t)ax_frame) + 0xc1ffffd0, a2);  /* 0x1016b39a0 */
    _objc_release(t2);  /* 0x1016b39a8 */
    _objc_release(a1);  /* 0x1016b39b0 */
    _objc_release(t2);  /* 0x1016b39b8 */
    _objc_release(a1);  /* 0x1016b39c0 */
    t6 = ((((((0x1793eefd / 0x4fcbff5c) | 0x96b60000) - 0x87990000) - 0x69640000) + 0x87990000) + 0xbec0000) - (0xbec0000 & (((((0x1793eefd / 0x4fcbff5c) | 0x96b60000) - 0x87990000) - 0x69640000) + 0x87990000));  /* 0x1016b3a10 */
    t7 = (uint64_t)_objc_retain(a1);  /* 0x1016b3a34 */
    t8 = (uint64_t)_objc_loadWeakRetained(a0 + 0xc2000000, ((uint64_t)ax_frame) + 0xc1ffffd0, a2);  /* 0x1016b3a3c */
    /* 0x1016b3a50: pacda x9, x8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffffd0) = 0x101930000;  /* 0x1016b3a54 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t9 = (uint64_t)_objc_retain(t8);  /* 0x1016b3a74 */
    t10 = (uint64_t)_objc_retain(a1);  /* 0x1016b3a7c */
    t11 = (uint64_t)_dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), ((uint64_t)ax_frame) + 0x0, a2);  /* 0x1016b3a8c */
    _objc_release(t8);  /* 0x1016b3a94 */
    _objc_release(a1);  /* 0x1016b3a9c */
    _objc_release(t8);  /* 0x1016b3aa4 */
    _objc_release(a1);  /* 0x1016b3aac */
    /* decoy store removed: slot never read */
    if ((t6 < 0x631e0000)) goto L_1016b3ac4;  /* 0x1016b3ac0 */
    goto L_1016b3938;  /* 0x1016b3ac0 */
    return (uint64_t)0;  /* 0x1016b3ae0 */
L_1016b3938:;  /* target 0x1016b3938 was not a block leader */
    /* control continues at the address above */
L_1016b3ac4:;  /* target 0x1016b3ac4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1016b3ae4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016b3ae4 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x370];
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
    ax_indirect_jump(ax_dispatch(0x102072208, 0x0));  /* table 102072208, 64 entries */  /* 0x1016b3df0 */
    return 0;  /* 0x1016b3df0 */
L_1016b3df4:;
L_1016b3df8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072218, 0x0));  /* table 102072218, 64 entries */  /* 0x1016b3e58 */
    return 0;  /* 0x1016b3e58 */
L_1016b3e5c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072228, 0x1));  /* table 102072228, 64 entries */  /* 0x1016b3e74 */
    return 0;  /* 0x1016b3e74 */
L_1016b3e78:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072238, 0x0));  /* table 102072238, 64 entries */  /* 0x1016b3f18 */
    return 0;  /* 0x1016b3f18 */
L_1016b3f1c:;
    *(uint8_t *)(0x102048e4e) = 0x6f;  /* 0x1016b3f28 */
    *(uint8_t *)(0x102048e4e + 0x1) = 0x72;  /* 0x1016b3f38 */
    *(uint8_t *)(0x102048e4e + 0x2) = 0xffffff69;  /* 0x1016b3f44 */
    *(uint8_t *)(0x102048e4e + 0x3) = 0x65;  /* 0x1016b3f54 */
    *(uint8_t *)(0x102048e4e + 0x4) = 0x9999996e;  /* 0x1016b3f6c */
    *(uint8_t *)(0x102048e4e + 0x5) = 0x87;  /* 0x1016b3f90 */
    *(uint8_t *)(0x102048e4e + 0x6) = 0x61;  /* 0x1016b3f9c */
    *(uint8_t *)(0x102048e4e + 0x7) = 0x74;  /* 0x1016b3fb8 */
    *(uint8_t *)(0x102048e4e + 0x8) = 0x69;  /* 0x1016b3fcc */
    *(uint8_t *)(0x102048e4e + 0x9) = 0x7f;  /* 0x1016b3fdc */
    *(uint8_t *)(0x102048e4e + 0xa) = 0x7f;  /* 0x1016b3ff0 */
    *(uint8_t *)(0x102048e4e + 0xb) = 0x35;  /* 0x1016b400c */
    *(uint8_t *)(0x102048e39) = 0x64;  /* 0x1016b4020 */
    *(uint8_t *)(0x102048e39 + 0x1) = 0xffffff75;  /* 0x1016b4040 */
    *(uint8_t *)(0x102048e39 + 0x2) = 0x72;  /* 0x1016b4050 */
    *(uint8_t *)(0x102048e39 + 0x3) = 0x61;  /* 0x1016b4068 */
    *(uint8_t *)(0x102048e39 + 0x4) = 0x75;  /* 0x1016b407c */
    *(uint8_t *)(0x102048e39 + 0x5) = 0x6d;  /* 0x1016b4090 */
    *(uint8_t *)(0x102048e39 + 0x6) = 0x57;  /* 0x1016b40a8 */
    *(uint8_t *)(0x102048e39 + 0x7) = 0x91;  /* 0x1016b40c0 */
    *(uint8_t *)(0x102048e39 + 0x8) = 0xf9;  /* 0x1016b40d0 */
L_1016b40d4:;
    *(uint8_t *)(0x102048e4e) = 0x6f;  /* 0x1016b4108 */
    *(uint8_t *)(0x102048e4e + 0x1) = 0x7f;  /* 0x1016b4120 */
    *(uint8_t *)(0x102048e4e + 0x2) = 0x96;  /* 0x1016b413c */
    *(uint8_t *)(0x102048e4e + 0x3) = 0x6f;  /* 0x1016b4158 */
    *(uint8_t *)(0x102048e4e + 0x4) = 0x9999996e;  /* 0x1016b4168 */
    *(uint8_t *)(0x102048e4e + 0x5) = 0xfffffffffffffff7;  /* 0x1016b417c */
    *(uint8_t *)(0x102048e4e + 0x6) = 0x61;  /* 0x1016b418c */
    /* 0x1016b41ac: umull x13, w13, w14 */
    *(uint8_t *)(0x102048e4e + 0x7) = 0x76;  /* 0x1016b41d4 */
    *(uint8_t *)(0x102048e4e + 0x8) = 0x69;  /* 0x1016b41f0 */
    *(uint8_t *)(0x102048e4e + 0x9) = 0x6f;  /* 0x1016b420c */
    *(uint8_t *)(0x102048e4e + 0xa) = 0x6e;  /* 0x1016b4228 */
    *(uint8_t *)(0x102048e4e + 0xb) = 0x35;  /* 0x1016b4240 */
    *(uint8_t *)(0x102048e39) = 0x64;  /* 0x1016b4250 */
    *(uint8_t *)(0x102048e39 + 0x1) = 0x75;  /* 0x1016b4260 */
    *(uint8_t *)(0x102048e39 + 0x2) = 0x72;  /* 0x1016b427c */
    *(uint8_t *)(0x102048e39 + 0x3) = 0x67;  /* 0x1016b4294 */
    *(uint8_t *)(0x102048e39 + 0x4) = 0x74;  /* 0x1016b42a4 */
    *(uint8_t *)(0x102048e39 + 0x5) = 0x69;  /* 0x1016b42b4 */
    *(uint8_t *)(0x102048e39 + 0x6) = 0x6f;  /* 0x1016b42c0 */
    *(uint8_t *)(0x102048e39 + 0x7) = 0x91;  /* 0x1016b42d8 */
    *(uint8_t *)(0x102048e39 + 0x8) = 0xffffff00;  /* 0x1016b42e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072248, 0x0));  /* table 102072248, 64 entries */  /* 0x1016b42f8 */
    return 0;  /* 0x1016b42f8 */
L_1016b42fc:;
    /* decoy store removed: slot never read */
    if (((((0xcf15d35d / 0xbbc853a5) * 0x9f120227) | 0x637febca) > 0x273c89a)) goto L_1016b4b34;  /* 0x1016b434c */
    goto L_1016b4ae8;  /* 0x1016b434c */
L_1016b4350:;
    t1 = objc_msgSend(0x10193c000, *(uint64_t *)(0x1020f8620 + 0xec8));  /* 0x1016b435c */
    _objc_release(0x10193c000);  /* 0x1016b4364 */
    _objc_release(x28);  /* 0x1016b436c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088eae016b4e98);  /* runtime-computed target */  /* 0x1016b4380 */
    return 0;  /* 0x1016b4380 */
L_1016b4384:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072348, 0));  /* table 102072348, 64 entries */  /* 0x1016b4398 */
    return 0;  /* 0x1016b4398 */
L_1016b439c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088eae016b450c);  /* runtime-computed target */  /* 0x1016b43c8 */
    return 0;  /* 0x1016b43c8 */
L_1016b43cc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072358, 0x1));  /* table 102072358, 64 entries */  /* 0x1016b4438 */
    return 0;  /* 0x1016b4438 */
L_1016b443c:;
    goto L_1016b4e0c;  /* 0x1016b4440 */
L_1016b4444:;
    goto L_1016b443c;  /* 0x1016b4444 */
L_1016b4448:;
    /* 0x1016b4470: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020723a8, 0x1));  /* table 1020723a8, 64 entries */  /* 0x1016b4498 */
    return 0;  /* 0x1016b4498 */
L_1016b449c:;
    t2 = objc_msgSend(0x10193d000, *(uint64_t *)(0x614bca5f + 0x1c0));  /* 0x1016b44a4 */
    t3 = objc_msgSend(0x10193d000, *(uint64_t *)(0x21f48a73 + 0xec8));  /* 0x1016b44b4 */
    _objc_release(0x10193d000);  /* 0x1016b44bc */
    _objc_release(0x1f89492e);  /* 0x1016b44c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088eae016b450c);  /* runtime-computed target */  /* 0x1016b44f4 */
    return 0;  /* 0x1016b44f4 */
L_1016b44f8:;
    /* ldr x2, [x210] (untracked base) */
    /* 0x1016b4504: fmov d0, d8 */
    ax_msg(*(uint64_t *)(0 + 0x28), "pn9m5k3t7v:animateWithDuration:", 2, x0, a3);  /* 0x1016b4508 */
L_1016b450c:;
    /* ldr x2, [x210] (untracked base) */
    /* 0x1016b455c: fmov d0, d8 */
    ax_msg(*(uint64_t *)(0 + 0x28), "pn9m5k3t7v:animateWithDuration:", 2, x0, a3);  /* 0x1016b4560 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020723c8, 0x1));  /* table 1020723c8, 64 entries */  /* 0x1016b4574 */
    return 0;  /* 0x1016b4574 */
L_1016b4578:;
    return (uint64_t)0;  /* 0x1016b4598 */
L_1016b459c:;
    t4 = objc_msgSend(*(uint64_t *)(0 + 0x20), *(uint64_t *)(0x1f89492e + 0x198));  /* 0x1016b45a8 */
    _objc_retainAutoreleasedReturnValue(t4);  /* 0x1016b45b0 */
L_1016b45b4:;
    t5 = objc_msgSend(*(uint64_t *)(0 + 0x20), *(uint64_t *)(0x1f89492e + 0x198));  /* 0x1016b45c0 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x1016b45c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088eae016b45ec);  /* runtime-computed target */  /* 0x1016b45e8 */
    return 0;  /* 0x1016b45e8 */
L_1016b45ec:;
    t7 = ax_msg(0x4008000000000240, "_fetchFileHeader:", 1, t6);  /* 0x1016b45f4 */
    t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x1016b45fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020722a8, 0x0));  /* table 1020722a8, 64 entries */  /* 0x1016b4664 */
    return 0;  /* 0x1016b4664 */
L_1016b4668:;
    /* 0x1016b4688: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if (((((0xa5d0824a / 0x89190f17 + 0x9c9419b0) >> 0x3f) * 0xff1888d8) == 0xd9d0fbc4)) goto L_1016b4668;  /* 0x1016b46c0 */
L_1016b46c4:;
    ax_msg(t8, "setTarget:", 1, *(uint64_t *)(0 + 0x20));  /* 0x1016b46d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020722c8, 0x0));  /* table 1020722c8, 64 entries */  /* 0x1016b4754 */
    return 0;  /* 0x1016b4754 */
L_1016b4758:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020722d8, 0x1));  /* table 1020722d8, 64 entries */  /* 0x1016b47c0 */
    return 0;  /* 0x1016b47c0 */
L_1016b47c4:;
    ax_msg(t8, "setSelector:", 1, 0x10193e000);  /* 0x1016b47d4 */
    /* 0x1016b4824: umull x11, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020722e8, 0x1));  /* table 1020722e8, 64 entries */  /* 0x1016b4854 */
    return 0;  /* 0x1016b4854 */
L_1016b4858:;
    ax_msg(t8, "invoke", 1, 0x10193e000);  /* 0x1016b4864 */
    /* 0x1016b4894: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072308, 0x1));  /* table 102072308, 64 entries */  /* 0x1016b48d4 */
    return 0;  /* 0x1016b48d4 */
L_1016b48d8:;
    /* 0x1016b490c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072318, 0x1));  /* table 102072318, 64 entries */  /* 0x1016b4934 */
    return 0;  /* 0x1016b4934 */
    goto L_1016b4e08;  /* 0x1016b4940 */
L_1016b4944:;
    t9 = (0x164b93b7526be980 & (ax_dispatch(0x102072318, 0x1))) & ~ (0x164b93b7ad94167f & ~ (ax_dispatch(0x102072318, 0x1))) & ~ 0x1229fc20;  /* 0x1016b4980 */
    t10 = (0x164b93b7526be980 & (ax_dispatch(0x102072318, 0x1))) & ~ (0x164b93b7ad94167f & ~ (ax_dispatch(0x102072318, 0x1))) | ~ 0x1229fc20;  /* 0x1016b4984 */
    t11 = (0x164b93b7526be980 & (ax_dispatch(0x102072318, 0x1))) & ~ (0x164b93b7ad94167f & ~ (ax_dispatch(0x102072318, 0x1))) & 0x1229fc20;  /* 0x1016b4990 */
    t12 = (0x164b93b7526be980 & (ax_dispatch(0x102072318, 0x1))) & ~ (0x164b93b7ad94167f & ~ (ax_dispatch(0x102072318, 0x1))) | 0x1229fc20;  /* 0x1016b4994 */
    /* decoy store removed: slot never read */
    if (((t12 * t11 + (t10 * t9)) < 0x5e16d723)) goto L_1016b4858;  /* 0x1016b49bc */
    goto L_1016b4944;  /* 0x1016b49bc */
L_1016b49c0:;
    _objc_release(t6);  /* 0x1016b49c4 */
L_1016b49c8:;
    t13 = (((w21 + (0x4acc22ea / 0x9c128640)) & ~ (0xc568b94c ^ (w21 + (0x4acc22ea / 0x9c128640))) & 0xcffa0260) > 0x2f813e3b ? 1 : 0);  /* 0x1016b4a00 */
    _objc_release(t6);  /* 0x1016b4a08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020723e8, t13));  /* table 1020723e8, 64 entries */  /* 0x1016b4a1c */
    return 0;  /* 0x1016b4a1c */
L_1016b4a20:;
    __Unwind_Resume(0, ax_selector("invoke"), 0x10193e000);  /* 0x1016b4a24 */
L_1016b4a28:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088eae016b4a40);  /* runtime-computed target */  /* 0x1016b4a3c */
    return 0;  /* 0x1016b4a3c */
L_1016b4a40:;
    ax_msg(t13, "setSelector:", 1, t8);  /* 0x1016b4a50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072398, 0x0));  /* table 102072398, 64 entries */  /* 0x1016b4ad0 */
    return 0;  /* 0x1016b4ad0 */
L_1016b4ad4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088eae016b4e98);  /* runtime-computed target */  /* 0x1016b4ae4 */
    return 0;  /* 0x1016b4ae4 */
L_1016b4ae8:;
    *(uint64_t *)(0x21f48a73) = 0x1;  /* 0x1016b4aec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t14 = (uint64_t)_NSSelectorFromString(0x102048e80, ax_selector("setSelector:"), t8);  /* 0x1016b4b20 */
    t15 = objc_msgSend(*(uint64_t *)(0 + 0x20), *(uint64_t *)(t8 + 0x960));  /* 0x1016b4b30 */
L_1016b4b34:;
    /* 0x1016b4b5c: umull x8, w8, w9 */
    *(uint64_t *)(0x21f48a73) = 0x1;  /* 0x1016b4b84 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t16 = (uint64_t)_NSSelectorFromString(0x102048e80, *(uint64_t *)(t8 + 0x960), t14);  /* 0x1016b4bb8 */
    t17 = objc_msgSend(*(uint64_t *)(0 + 0x20), t13);  /* 0x1016b4bd0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072268, 0x1));  /* table 102072268, 64 entries */  /* 0x1016b4be4 */
    return 0;  /* 0x1016b4be4 */
L_1016b4be8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072278, t17));  /* table 102072278, 64 entries */  /* 0x1016b4c00 */
    return 0;  /* 0x1016b4c00 */
L_1016b4c04:;
    /* 0x1016b4c3c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072288, 0x1));  /* table 102072288, 64 entries */  /* 0x1016b4c80 */
    return 0;  /* 0x1016b4c80 */
L_1016b4c84:;
    t18 = objc_msgSend(*(uint64_t *)(0 + 0x20), *(uint64_t *)(t13 + 0x198));  /* 0x1016b4c90 */
    _objc_retainAutoreleasedReturnValue(t18);  /* 0x1016b4c98 */
L_1016b4c9c:;
    t19 = 0xbe1a57cf ^ (0x1fb933ae7efc0ded ^ (0x10193d000 & ~ t16) | (t16 & ~ 0x10193d000)) | ~ (0x1fb933af7f6fdded | ~ t16);  /* 0x1016b4d00 */
    t20 = (0x1fb933ae7efc0ded ^ (0x10193d000 & ~ t16) | (t16 & ~ 0x10193d000)) | ~ (0x1fb933af7f6fdded | ~ t16) & ~ t19;  /* 0x1016b4d04 */
    t21 = objc_msgSend(*(uint64_t *)(0 + 0x20), *(uint64_t *)(t13 + 0x198));  /* 0x1016b4d24 */
    t22 = (uint64_t)_objc_retainAutoreleasedReturnValue(t21);  /* 0x1016b4d2c */
    /* decoy store removed: slot never read */
    if ((t20 == 0xa464f2cd)) goto L_1016b4c84;  /* 0x1016b4d4c */
L_1016b4d50:;
    ax_msg(0x4008000000000240, "invocationWithMethodSignature:", 1, t22);  /* 0x1016b4d5c */
    t23 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x1016b4d64 */
    ax_msg(t23, "setTarget:", 1, *(uint64_t *)(0 + 0x20));  /* 0x1016b4d7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072378, 0x0));  /* table 102072378, 64 entries */  /* 0x1016b4dfc */
    return 0;  /* 0x1016b4dfc */
L_1016b4e08:;
    _objc_release(t23);  /* 0x1016b4e08 */
L_1016b4e0c:;
    /* 0x1016b4e50: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020723d8, 0x1));  /* table 1020723d8, 64 entries */  /* 0x1016b4e78 */
    return 0;  /* 0x1016b4e78 */
L_1016b4e7c:;
    t24 = (uint64_t)_NSSelectorFromString(0x102048e60, ax_selector("setTarget:"), *(uint64_t *)(0 + 0x20));  /* 0x1016b4e84 */
    t25 = objc_msgSend(*(uint64_t *)(0 + 0x20), t23);  /* 0x1016b4e94 */
L_1016b4e98:;
    /* 0x1016b4ec0: umull x8, w8, w9 */
    t26 = (uint64_t)_NSSelectorFromString(0x102048e60, t23, t24);  /* 0x1016b4eec */
    t27 = objc_msgSend(*(uint64_t *)(0 + 0x20), t23);  /* 0x1016b4f00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072338, 0x1));  /* table 102072338, 64 entries */  /* 0x1016b4f14 */
    return 0;  /* 0x1016b4f14 */
}

uint64_t sub_1016b6eac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016b6eac */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xf0];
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
    ax_indirect_jump(0x80086166016b6f90);  /* runtime-computed target */  /* 0x1016b6f84 */
    return 0;  /* 0x1016b6f84 */
    _objc_loadWeakRetained(a0 + 0x20, a1, a2);  /* 0x1016b6f8c */
    _objc_loadWeakRetained(a0 + 0x20, a1, a2);  /* 0x1016b7010 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072708, 0x0));  /* table 102072708, 64 entries */  /* 0x1016b7024 */
    return 0;  /* 0x1016b7024 */
    t1 = ax_msg(0, "window", 1, a2);  /* 0x1016b7034 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1016b703c */
    _objc_release(t2);  /* 0x1016b7048 */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) {
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102072728, 0x1));  /* table 102072728, 64 entries */  /* 0x1016b70cc */
        return 0;  /* 0x1016b70cc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x80086166016b7108);  /* runtime-computed target */  /* 0x1016b70e8 */
        return 0;  /* 0x1016b70e8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x80086166016b7108);  /* runtime-computed target */  /* 0x1016b7104 */
        return 0;  /* 0x1016b7104 */
        ax_msg(0, "synchronizeActiveOrientation", 1, a2);  /* 0x1016b710c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102072748, 0x1));  /* table 102072748, 64 entries */  /* 0x1016b7180 */
        return 0;  /* 0x1016b7180 */
        _objc_release(0);  /* 0x1016b7188 */
        t3 = (((((0x3c286ee0 / 0x5bd0acda) ^ 0x47468afe) + 0xda4f3151) + (((0x3c286ee0 / 0x5bd0acda) ^ 0xb8b97501) | 0xae5a6438) + 0x1) < 0x69152fff ? 1 : 0);  /* 0x1016b71d4 */
        _objc_release(0);  /* 0x1016b71dc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102072758, t3));  /* table 102072758, 64 entries */  /* 0x1016b71f0 */
        return 0;  /* 0x1016b71f0 */
        return (uint64_t)0;  /* 0x1016b720c */
        _objc_release(0);  /* 0x1016b7218 */
        __Unwind_Resume(0, ax_selector("synchronizeActiveOrientation"), a2);  /* 0x1016b7220 */
    }
    /* control continues at the address above */
}

uint64_t sub_1016b8438(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016b8438 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x190];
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
    ax_indirect_jump(ax_dispatch(0x102072928, 0x0));  /* table 102072928, 64 entries */  /* 0x1016b85f8 */
    return 0;  /* 0x1016b85f8 */
    _objc_release(x20);  /* 0x1016b8604 */
    __Unwind_Resume(a0, a1, a2);  /* 0x1016b860c */
L_1016b8610:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072958, 0x1));  /* table 102072958, 64 entries */  /* 0x1016b867c */
    return 0;  /* 0x1016b867c */
L_1016b8680:;
    /* 0x1016b86b4: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072968, 0x0));  /* table 102072968, 64 entries */  /* 0x1016b86e8 */
    return 0;  /* 0x1016b86e8 */
L_1016b86ec:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
    L_1016b8708:;
        /* 0x1016b8744: umull x10, w10, w11 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x1020729e8, 0x0));  /* table 1020729e8, 64 entries */  /* 0x1016b8778 */
        return 0;  /* 0x1016b8778 */
    L_1016b877c:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x1020729f8, 0x0));  /* table 1020729f8, 64 entries */  /* 0x1016b87e8 */
        return 0;  /* 0x1016b87e8 */
    L_1016b87ec:;
        ax_msg(x20, "kq7m2vx9nb", 1, a2);  /* 0x1016b87f8 */
    }
    /* 0x1016b8838: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072a08, 0x1));  /* table 102072a08, 64 entries */  /* 0x1016b8860 */
    return 0;  /* 0x1016b8860 */
L_1016b8864:;
    _objc_release(x20);  /* 0x1016b8868 */
L_1016b886c:;
    /* 0x1016b8890: umull x9, w8, w9 */
    _objc_release(x20);  /* 0x1016b88c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072a18, 0x1));  /* table 102072a18, 64 entries */  /* 0x1016b88d4 */
    return 0;  /* 0x1016b88d4 */
L_1016b88d8:;
    return (uint64_t)0;  /* 0x1016b88f8 */
L_1016b88fc:;
    /* decoy store removed: slot never read */
    /* 0x1016b8918: movi d8, #0000000000000000 */
    if ((((ax_dispatch(0x102072a18, 0x1)) - 0x2) < 0x3)) goto L_1016b8610;  /* 0x1016b8920 */
L_1016b8924:;
    /* 0x1016b8970: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072978, 0x0));  /* table 102072978, 64 entries */  /* 0x1016b89a4 */
    return 0;  /* 0x1016b89a4 */
L_1016b89a8:;
    ax_msg(0, "setTransform:", 1, 0x1);  /* 0x1016b89b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072998, 0x1));  /* table 102072998, 64 entries */  /* 0x1016b8a50 */
    return 0;  /* 0x1016b8a50 */
L_1016b8a54:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020729a8, 0x0));  /* table 1020729a8, 64 entries */  /* 0x1016b8abc */
    return 0;  /* 0x1016b8abc */
L_1016b8ac0:;
    t1 = ax_msg(0, "lSq15N6Vgs", 1, 0x1);  /* 0x1016b8acc */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1016b8ad4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020729b8, 0x1));  /* table 1020729b8, 64 entries */  /* 0x1016b8b48 */
    return 0;  /* 0x1016b8b48 */
L_1016b8b4c:;
    _objc_release(t2);  /* 0x1016b8b50 */
L_1016b8b54:;
    _objc_release(t2);  /* 0x1016b8ba0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020729c8, 0x1));  /* table 1020729c8, 64 entries */  /* 0x1016b8bb4 */
    return 0;  /* 0x1016b8bb4 */
L_1016b8bb8:;
    /* 0x1016b8bbc: fmov d0, d8 */
    _CGAffineTransformMakeRotation(0, ax_selector("lSq15N6Vgs"), 0x1);  /* 0x1016b8bc0 */
L_1016b8bc4:;
    /* 0x1016b8c14: umull x8, w8, w9 */
    /* 0x1016b8c30: fmov d0, d8 */
    _CGAffineTransformMakeRotation(0, ax_selector("lSq15N6Vgs"), 0x1);  /* 0x1016b8c34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072988, 0x0));  /* table 102072988, 64 entries */  /* 0x1016b8c48 */
    return 0;  /* 0x1016b8c48 */
L_1016b8c4c:;
    _objc_loadWeakRetained(0x21, ax_selector("lSq15N6Vgs"), 0x1);  /* 0x1016b8c58 */
L_1016b8c5c:;
    _objc_loadWeakRetained(0x21, ax_selector("lSq15N6Vgs"), 0x1);  /* 0x1016b8cb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072938, 0x1));  /* table 102072938, 64 entries */  /* 0x1016b8cd0 */
    return 0;  /* 0x1016b8cd0 */
}

uint64_t sub_1016b8cd4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016b8cd4 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa10];
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_objc_loadWeakRetained(a0 + 0x28, a1, a2);  /* 0x1016b8d1c */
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
    if ((t1 == 0x0)) goto L_1016ba2e4;  /* 0x1016b919c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072a38, 0x1));  /* table 102072a38, 64 entries */  /* 0x1016b91e0 */
    return 0;  /* 0x1016b91e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072a88, 0x1));  /* table 102072a88, 64 entries */  /* 0x1016b9258 */
    return 0;  /* 0x1016b9258 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80081af1016b99bc);  /* runtime-computed target */  /* 0x1016b9274 */
    return 0;  /* 0x1016b9274 */
L_1016b9278:;
    goto L_1016b958c;  /* 0x1016b927c */
L_1016b9280:;
    t2 = ax_msg(t1, "hudInteractionWindow", 1, a2);  /* 0x1016b928c */
    t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x1016b9294 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072d68, 0x0));  /* table 102072d68, 64 entries */  /* 0x1016b92fc */
    return 0;  /* 0x1016b92fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072be8, w23));  /* table 102072be8, 64 entries */  /* 0x1016b9310 */
    return 0;  /* 0x1016b9310 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072bf8, 0x1));  /* table 102072bf8, 64 entries */  /* 0x1016b938c */
    return 0;  /* 0x1016b938c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80081af1016b93a4);  /* runtime-computed target */  /* 0x1016b93a0 */
    return 0;  /* 0x1016b93a0 */
    ax_msg(t1, "jb4x6qn9mt", 1, a2);  /* 0x1016b93b0 */
    goto L_1016b9c84;  /* 0x1016b93b4 */
L_1016b93b8:;
    _objc_release(t3);  /* 0x1016b93bc */
    _objc_release(t3);  /* 0x1016b9408 */
    /* decoy store removed: slot never read */
    if (((0x61a00000 & w22) & ~ (0x61a00000 & ~ w22) > 0x62d1797f)) goto L_1016b9420;  /* 0x1016b941c */
    goto L_1016b93c0;  /* 0x1016b941c */
    goto L_1016b958c;  /* 0x1016b9420 */
L_1016b9424:;
    __Unwind_Resume(t1, ax_selector("jb4x6qn9mt"), a2);  /* 0x1016b9428 */
    ax_msg(0, "endHUDGeometryTransitionForToken:", 1, a2);  /* 0x1016b9434 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072d48, 0x0));  /* table 102072d48, 64 entries */  /* 0x1016b94a0 */
    return 0;  /* 0x1016b94a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072d58, 0x1));  /* table 102072d58, 64 entries */  /* 0x1016b94f0 */
    return 0;  /* 0x1016b94f0 */
    ax_msg(x22, "bounds", 1, a2);  /* 0x1016b9500 */
    /* 0x1016b9504: fmov d8, d2 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072ca8, 0x1));  /* table 102072ca8, 64 entries */  /* 0x1016b9578 */
    return 0;  /* 0x1016b9578 */
L_1016b9580:;
L_1016b9588:;
    _objc_release(x22);  /* 0x1016b9588 */
L_1016b958c:;
    t4 = (((0xe708841 / 0xa3ec5a37) & ~ 0x2cbfeb3d) + 0x79bd736) & ~ ((((0xe708841 / 0xa3ec5a37) & ~ 0x2cbfeb3d) + 0x79bd736) ^ 0xb457cba2);  /* 0x1016b95d4 */
    /* decoy store removed: slot never read */
    if ((t4 < 0xa571b0ef)) goto L_1016b9604;  /* 0x1016b95f8 */
    _objc_release(t1);  /* 0x1016b9600 */
    _objc_release(t1);  /* 0x1016b9654 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072db8, 0x0));  /* table 102072db8, 64 entries */  /* 0x1016b9668 */
    return 0;  /* 0x1016b9668 */
L_1016b966c:;
    goto L_1016b9588;  /* 0x1016b9674 */
L_1016b9678:;
    /* decoy store removed: slot never read */
    /* 0x1016b970c: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072b98, 0x1));  /* table 102072b98, 64 entries */  /* 0x1016b9738 */
    return 0;  /* 0x1016b9738 */
    t5 = objc_msgSend(t1, 0x0);  /* 0x1016b9744 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x1016b974c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072ba8, 0x0));  /* table 102072ba8, 64 entries */  /* 0x1016b97d0 */
    return 0;  /* 0x1016b97d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072bb8, 0x1));  /* table 102072bb8, 64 entries */  /* 0x1016b9820 */
    return 0;  /* 0x1016b9820 */
    t7 = ax_msg(t6, "isHidden", 1, a2);  /* 0x1016b9830 */
    /* 0x1016b985c: umull x8, w8, w9 */
    /* 0x1016b9878: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072bc8, 0x0));  /* table 102072bc8, 64 entries */  /* 0x1016b98a0 */
    return 0;  /* 0x1016b98a0 */
    _objc_release(t6);  /* 0x1016b98a8 */
    _objc_release(0x111c1ca3);  /* 0x1016b98b0 */
    _objc_release(t6);  /* 0x1016b98f0 */
    _objc_release(0x111c1ca3);  /* 0x1016b98f8 */
    /* decoy store removed: slot never read */
    if (((((0x2b8c994f / 0xedd44354) + 0x70a14eed) & ~ 0xf3537d78) < 0x19f2b006)) goto L_1016b9300;  /* 0x1016b990c */
    goto L_1016b98b4;  /* 0x1016b990c */
    _objc_release(t6);  /* 0x1016b9918 */
    goto L_1016b9924;  /* 0x1016b991c */
L_1016b9920:;
L_1016b9924:;
    /* 0x1016b9974: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072c18, 0x1));  /* table 102072c18, 64 entries */  /* 0x1016b999c */
    return 0;  /* 0x1016b999c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80081af1016b99bc);  /* runtime-computed target */  /* 0x1016b99b8 */
    return 0;  /* 0x1016b99b8 */
    t8 = objc_msgSend(0xd4d30ce2, *(uint64_t *)((ax_dispatch(0x102072c18, 0x1)) + 0x3b0));  /* 0x1016b99c0 */
    /* 0x1016b99c4: fmov d9, d0 */
    /* 0x1016b99c8: fmov d10, d1 */
    _objc_release(0xd4d30ce2);  /* 0x1016b99d0 */
    t9 = objc_msgSend(t1, 0x111c1ca3);  /* 0x1016b99e0 */
    t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x1016b99e8 */
    /* 0x1016b99f0: fmov d0, #0.50000000 */
    /* 0x1016b99f4: fmul d2, d8, d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072ce8, 0x0));  /* table 102072ce8, 64 entries */  /* 0x1016b9a50 */
    return 0;  /* 0x1016b9a50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072b28, 0x0));  /* table 102072b28, 64 entries */  /* 0x1016b9a9c */
    return 0;  /* 0x1016b9a9c */
    ax_msg(t1, "kq7m2vx9nb", 1, a2);  /* 0x1016b9aac */
    goto L_1016ba1c8;  /* 0x1016b9ab0 */
L_1016b9ab4:;
    t11 = ((((0xa0c5ae39 / 0x69368d37) & 0x102072b28) + ((0xa0c5ae39 / 0x69368d37) | 0x102072b28) | 0x8f5b6e30) & 0x10193e000) + ((((0xa0c5ae39 / 0x69368d37) & 0x102072b28) + ((0xa0c5ae39 / 0x69368d37) | 0x102072b28) | 0x8f5b6e30) | 0x10193e000);  /* 0x1016b9ae0 */
    /* decoy store removed: slot never read */
    if ((t11 > 0x55dcd81f)) goto L_1016b9ab4;  /* 0x1016b9b04 */
    t12 = objc_msgSend(t1, 0xd4d30ce2);  /* 0x1016b9b18 */
    t13 = (uint64_t)_objc_retainAutoreleasedReturnValue(t12);  /* 0x1016b9b20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072b58, 0x0));  /* table 102072b58, 64 entries */  /* 0x1016b9bc4 */
    return 0;  /* 0x1016b9bc4 */
    t14 = objc_msgSend(t1, t13);  /* 0x1016b9bd0 */
    t15 = (uint64_t)_objc_retainAutoreleasedReturnValue(t14);  /* 0x1016b9bd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072cc8, 0x1));  /* table 102072cc8, 64 entries */  /* 0x1016b9c48 */
    return 0;  /* 0x1016b9c48 */
    goto L_1016b9278;  /* 0x1016b9c4c */
L_1016b9c50:;
    ax_msg(t13, "refreshHUDInteractionGeometry", 1, a2);  /* 0x1016b9c5c */
    goto L_1016b9eac;  /* 0x1016b9c60 */
L_1016b9c64:;
    goto L_1016b966c;  /* 0x1016b9c64 */
L_1016b9c68:;
    /* decoy store removed: slot never read */
    if ((t13 == 0x0)) goto L_1016b9c84;  /* 0x1016b9c80 */
    goto L_1016b9678;  /* 0x1016b9c80 */
L_1016b9c84:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80081af1016ba898);  /* runtime-computed target */  /* 0x1016b9ca8 */
    return 0;  /* 0x1016b9ca8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072c78, 0x1));  /* table 102072c78, 64 entries */  /* 0x1016b9d84 */
    return 0;  /* 0x1016b9d84 */
    t16 = objc_msgSend(t1, t13);  /* 0x1016b9d90 */
    t17 = (uint64_t)_objc_retainAutoreleasedReturnValue(t16);  /* 0x1016b9d98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072c88, 0x0));  /* table 102072c88, 64 entries */  /* 0x1016b9e1c */
    return 0;  /* 0x1016b9e1c */
    goto L_1016b9278;  /* 0x1016b9e20 */
L_1016b9e24:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072a78, 0x1));  /* table 102072a78, 64 entries */  /* 0x1016b9e80 */
    return 0;  /* 0x1016b9e80 */
    t18 = ax_msg(t1, "hudInteractionWindow", 1, a2);  /* 0x1016b9e90 */
    t19 = (uint64_t)_objc_retainAutoreleasedReturnValue(t18);  /* 0x1016b9e98 */
    ax_msg(t19, "refreshHUDInteractionGeometry", 1, a2);  /* 0x1016b9ea8 */
L_1016b9eac:;
    /* 0x1016b9efc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072d88, 0x0));  /* table 102072d88, 64 entries */  /* 0x1016b9f24 */
    return 0;  /* 0x1016b9f24 */
    _objc_release(t19);  /* 0x1016b9f2c */
    _objc_release(t1);  /* 0x1016b9f34 */
    _objc_release(t19);  /* 0x1016b9f98 */
    _objc_release(t1);  /* 0x1016b9fa0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072d98, 0x1));  /* table 102072d98, 64 entries */  /* 0x1016b9fb4 */
    return 0;  /* 0x1016b9fb4 */
    return (uint64_t)0;  /* 0x1016b9fe0 */
    goto L_1016b966c;  /* 0x1016b9fe4 */
L_1016b9fe8:;
    t20 = ((0xac99dce8 / 0xb31bbe1) | 0xb4c2b06c) * ((0xac99dce8 / 0xb31bbe1) & 0xb4c2b06c) + ((0xac99dce8 / 0xb31bbe1) | ~ 0xb4c2b06c) * ((0xac99dce8 / 0xb31bbe1) & ~ 0xb4c2b06c);  /* 0x1016ba02c */
    /* decoy store removed: slot never read */
    if ((t20 == 0x8ba0ac07)) goto L_1016ba8f0;  /* 0x1016ba050 */
    goto L_1016ba8f0;  /* 0x1016ba050 */
    t21 = ax_msg(t1, "lSq15N6Vgs", 1, a2);  /* 0x1016ba060 */
    t22 = (uint64_t)_objc_retainAutoreleasedReturnValue(t21);  /* 0x1016ba068 */
    /* 0x1016ba0a0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072ae8, 0x1));  /* table 102072ae8, 64 entries */  /* 0x1016ba0d4 */
    return 0;  /* 0x1016ba0d4 */
    _objc_release(t22);  /* 0x1016ba0dc */
    _objc_release(t22);  /* 0x1016ba12c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072af8, 0x1));  /* table 102072af8, 64 entries */  /* 0x1016ba140 */
    return 0;  /* 0x1016ba140 */
    /* decoy store removed: slot never read */
    if ((t22 == 0x0)) goto L_1016ba1c8;  /* 0x1016ba15c */
    /* 0x1016ba184: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072b18, 0x0));  /* table 102072b18, 64 entries */  /* 0x1016ba1c4 */
    return 0;  /* 0x1016ba1c4 */
L_1016ba1c8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072b38, 0x1));  /* table 102072b38, 64 entries */  /* 0x1016ba250 */
    return 0;  /* 0x1016ba250 */
    /* 0x1016ba27c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((((0x55865ffc / 0xf315e084) + 0xe55b3e9c) >> 0x3c) + 0xa9f6a89a) > 0x1cb1b05)) goto L_1016ba2b4;  /* 0x1016ba2b0 */
    goto L_1016ba254;  /* 0x1016ba2b0 */
    t23 = ax_msg(t1, "orientationUpdateGeneration", 1, a2);  /* 0x1016ba2c0 */
    /* decoy store removed: slot never read */
    if ((t23 == (*(uint64_t *)(0xc5e17548 + 0x30)))) goto L_1016b91e4;  /* 0x1016ba2e0 */
    ax_msg(*(uint64_t *)(0xc5e17548 + 0x20), "endHUDGeometryTransitionForToken:", 1, *(uint64_t *)(0xc5e17548 + 0x38));  /* 0x1016ba2f4 */
    /* 0x1016ba320: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((((0x2a7d2044 / 0xf4f061d4) + 0x97ecaa8a) >> 0x3e) * 0x94db106a) < 0x4c8e6195)) goto L_1016b9e24;  /* 0x1016ba354 */
    goto L_1016b9e24;  /* 0x1016ba354 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072ab8, 0x1));  /* table 102072ab8, 64 entries */  /* 0x1016ba3b0 */
    return 0;  /* 0x1016ba3b0 */
    /* 0x1016ba3bc: fmov d0, #1.00000000 */
    ax_msg(t1, "setAlpha:", 1, *(uint64_t *)(0xc5e17548 + 0x38));  /* 0x1016ba3c4 */
    /* 0x1016ba3fc: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072ac8, 0x1));  /* table 102072ac8, 64 entries */  /* 0x1016ba444 */
    return 0;  /* 0x1016ba444 */
    /* 0x1016ba464: umull x10, w9, w10 */
    /* 0x1016ba488: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072ad8, 0x1));  /* table 102072ad8, 64 entries */  /* 0x1016ba4b0 */
    return 0;  /* 0x1016ba4b0 */
    goto L_1016b9278;  /* 0x1016ba4b4 */
L_1016ba4b8:;
    t24 = objc_msgSend(t1, t22);  /* 0x1016ba4c8 */
    t25 = (uint64_t)_objc_retainAutoreleasedReturnValue(t24);  /* 0x1016ba4d0 */
    _objc_release(t25);  /* 0x1016ba4dc */
    /* decoy store removed: slot never read */
    if ((t25 == 0x0)) goto L_1016b9fe8;  /* 0x1016ba4f0 */
    goto L_1016b9cac;  /* 0x1016ba4f0 */
    /* decoy store removed: slot never read */
    t26 = ax_dispatch(0x102072d78, ((((ax_dispatch(0x102072c58, (t25 == 0x0 ? 1 : 0))) + 0x7c59ef4d + 0xf4e3ede1) | 0xd3396dc9) < 0x35dd7101 ? 1 : 0));  /* 0x1016ba544 */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x1016ba54c */
    return 0;  /* 0x1016ba54c */
    _objc_release((t25 == 0x0 ? 1 : 0));  /* 0x1016ba554 */
    t27 = (((0xe8d87d48 / 0xb44e0936) * 0x2967e691) | 0x1) * (((0xe8d87d48 / 0xb44e0936) * 0x2967e691) & 0x1) + (((0xe8d87d48 / 0xb44e0936) * 0x2967e691) & ~ 0x1) * (0x1 & ~ ((0xe8d87d48 / 0xb44e0936) * 0x2967e691));  /* 0x1016ba58c */
    _objc_release((t25 == 0x0 ? 1 : 0));  /* 0x1016ba5b0 */
    /* decoy store removed: slot never read */
    if (((t27 * 0xdc5f43a7) < 0xbcbe458c)) goto L_1016b9bc8;  /* 0x1016ba5c4 */
    goto L_1016ba550;  /* 0x1016ba5c4 */
    /* 0x1016ba5fc: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t28 = ax_dispatch(0x102072b68, (((ax_dispatch(0x102072cb8, ((t27 * 0xdc5f43a7) < 0xbcbe458c ? 1 : 0))) | ~ 0x0 + 0x449370bc) < 0x30d1dc75 ? 1 : 0));  /* 0x1016ba630 */
    ax_indirect_jump(t28);  /* runtime-computed target */  /* 0x1016ba638 */
    return 0;  /* 0x1016ba638 */
    ax_msg(t22, "setCenter:", 1, *(uint64_t *)(0xc5e17548 + 0x38));  /* 0x1016ba648 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072d08, 0x1));  /* table 102072d08, 64 entries */  /* 0x1016ba6b0 */
    return 0;  /* 0x1016ba6b0 */
    _objc_release(t22);  /* 0x1016ba6b8 */
    _objc_release(t22);  /* 0x1016ba6fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072d18, 0x1));  /* table 102072d18, 64 entries */  /* 0x1016ba710 */
    return 0;  /* 0x1016ba710 */
    t29 = (ax_dispatch(0x102072d18, 0x1)) - (ax_dispatch(0x102072d18, 0x1)) & ~ (0x197d7f69 ^ (ax_dispatch(0x102072d18, 0x1))) + 0x197d7f69;  /* 0x1016ba734 */
    /* 0x1016ba764: fsub d0, d12, d2 */
    /* 0x1016ba768: fcmp d10, d0 */
    /* 0x1016ba76c: fcsel d0, d10, d0, mi */
    /* 0x1016ba770: fcmp d2, d0 */
    /* 0x1016ba774: fcsel d1, d0, d2, mi */
    /* 0x1016ba778: fsub d0, d11, d2 */
    /* 0x1016ba77c: fcmp d9, d0 */
    /* 0x1016ba780: fcsel d0, d9, d0, mi */
    /* 0x1016ba784: fcmp d2, d0 */
    /* 0x1016ba788: fcsel d0, d0, d2, mi */
    /* decoy store removed: slot never read */
    if ((((t29 | ~ 0xfcc826c9) & ~ (t29 & 0xfcc826c9) ^ 0x2eb2aee4) > 0xc2027d61)) goto L_1016ba714;  /* 0x1016ba79c */
    goto L_1016ba63c;  /* 0x1016ba79c */
    ax_msg(t1, "setHidden:", 1, 0x0);  /* 0x1016ba7b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102072aa8, 0x1));  /* table 102072aa8, 64 entries */  /* 0x1016ba824 */
    return 0;  /* 0x1016ba824 */
    /* decoy store removed: slot never read */
    if (((((ax_dispatch(0x102072aa8, 0x1)) + 0x27d2b140dffdd60) * 0x9ac5fba3) < 0xb0f4b8fc)) goto L_1016b94f4;  /* 0x1016ba894 */
    goto L_1016ba828;  /* 0x1016ba894 */
    t30 = (0x1709575073dd5744 + (ax_dispatch(0x102072aa8, 0x1))) + (0x102072aa8 | ~ (0x1709575073dd5744 + (ax_dispatch(0x102072aa8, 0x1))));  /* 0x1016ba8c8 */
    /* decoy store removed: slot never read */
    if ((t30 == 0x84a61bb2)) goto L_1016ba898;  /* 0x1016ba8ec */
    goto L_1016ba4b8;  /* 0x1016ba8ec */
    t31 = (0x2bfc3603 | (ax_dispatch(0x102072aa8, 0x1))) * (0x2bfc3603 & (ax_dispatch(0x102072aa8, 0x1))) + (0x2bfc3603 | ~ (ax_dispatch(0x102072aa8, 0x1))) * (0x2bfc3603 & ~ (ax_dispatch(0x102072aa8, 0x1)));  /* 0x1016ba924 */
    /* 0x1016ba930: umull x11, w10, w11 */
    t32 = (0x102072aa8 | (t31 - 0x0 + 0x0)) * (0x102072aa8 & (t31 - 0x0 + 0x0)) + (((t31 - 0x0 + 0x0) >> 0x1f) & ~ 0x102072aa8) * (0x102072aa8 & ~ (t31 - 0x0 + 0x0));  /* 0x1016ba958 */
    /* decoy store removed: slot never read */
    if ((t32 < 0x3b622bd0)) {
        goto L_1016ba8f0;  /* 0x1016ba984 */
        t33 = (ax_dispatch(0x102072aa8, 0x1)) | ~ (0x94d80f6d / 0x56fe4929) + (0x102072aa8 & ~ ((0x94d80f6d / 0x56fe4929) ^ 0x102072aa8) - 0x102072aa8);  /* 0x1016ba9ac */
        t34 = ((0x94d80f6d / 0x56fe4929) + (0x102072aa8 & ~ ((0x94d80f6d / 0x56fe4929) ^ 0x102072aa8) - 0x102072aa8) + 0x27e7c67b) + t33;  /* 0x1016ba9bc */
        /* decoy store removed: slot never read */
        if ((t34 < 0x46d748ca)) {
            goto L_1016ba988;  /* 0x1016ba9e0 */
        L_1016b91e4:;  /* target 0x1016b91e4 was not a block leader */
            /* control continues at the address above */
        L_1016b9300:;  /* target 0x1016b9300 was not a block leader */
            /* control continues at the address above */
        L_1016b93c0:;  /* target 0x1016b93c0 was not a block leader */
            /* control continues at the address above */
        L_1016b9420:;  /* target 0x1016b9420 was not a block leader */
            /* control continues at the address above */
        }
        /* control continues at the address above */
    L_1016b94f4:;  /* target 0x1016b94f4 was not a block leader */
        /* control continues at the address above */
    L_1016b9604:;  /* target 0x1016b9604 was not a block leader */
        /* control continues at the address above */
    L_1016b98b4:;  /* target 0x1016b98b4 was not a block leader */
        /* control continues at the address above */
    L_1016b9bc8:;  /* target 0x1016b9bc8 was not a block leader */
        /* control continues at the address above */
    L_1016b9cac:;  /* target 0x1016b9cac was not a block leader */
        /* control continues at the address above */
    L_1016ba254:;  /* target 0x1016ba254 was not a block leader */
        /* control continues at the address above */
    L_1016ba2b4:;  /* target 0x1016ba2b4 was not a block leader */
        /* control continues at the address above */
    L_1016ba2e4:;  /* target 0x1016ba2e4 was not a block leader */
        /* control continues at the address above */
    L_1016ba550:;  /* target 0x1016ba550 was not a block leader */
        /* control continues at the address above */
    L_1016ba63c:;  /* target 0x1016ba63c was not a block leader */
        /* control continues at the address above */
    L_1016ba714:;  /* target 0x1016ba714 was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
L_1016ba828:;  /* target 0x1016ba828 was not a block leader */
    /* control continues at the address above */
L_1016ba898:;  /* target 0x1016ba898 was not a block leader */
    /* control continues at the address above */
L_1016ba8f0:;  /* target 0x1016ba8f0 was not a block leader */
    /* control continues at the address above */
L_1016ba988:;  /* target 0x1016ba988 was not a block leader */
    /* control continues at the address above */
}