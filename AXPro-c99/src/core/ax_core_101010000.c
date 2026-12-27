/* helpers around 0x101010000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_101010a84(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101010a84 */
{
    uint64_t r_db0 = 0;  /* reconstructed temporary */
    uint64_t r_d04 = 0;  /* reconstructed temporary */
    uint64_t r_dc4 = 0;  /* reconstructed temporary */
    uint64_t r_de4 = 0;  /* reconstructed temporary */
    uint64_t r_c5c = 0;  /* reconstructed temporary */
    uint64_t r_c7c = 0;  /* reconstructed temporary */
    uint64_t r_ee8 = 0;  /* reconstructed temporary */
    uint64_t r_d18 = 0;  /* reconstructed temporary */
    uint64_t r_d38 = 0;  /* reconstructed temporary */
    uint64_t r_f74 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80081a8f01010d4c);  /* runtime-computed target */  /* 0x101010b8c */
    return 0;  /* 0x101010b8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x10193c000 + 0x10)) + (0x0)));  /* runtime-computed target */  /* 0x101010c0c */
    return 0;  /* 0x101010c0c */
    _objc_retain(x20);  /* 0x101010c14 */
    ax_msg(0, "menuContextId", 1, a2);  /* 0x101010c20 */
    /* ldr x8, [x19 + 0x20] (untracked base) */
    *(uint64_t *)((*(uint64_t *)(x0 + 0x8)) + 0x18) = 0;  /* 0x101010c30 */
    ax_msg(x20, "menuWindowLevel", 1, a2);  /* 0x101010c40 */
    /* ldr x8, [x19 + 0x28] (untracked base) */
    *(uint64_t *)((*(uint64_t *)(x0 + 0x8)) + 0x18) = d0;  /* 0x101010c4c */
    r_c5c = ax_msg(x20, "drawContextId", 1, a2);  /* 0x101010c5c */
    /* ldr x8, [x19 + 0x30] (untracked base) */
    *(uint64_t *)((*(uint64_t *)(x0 + 0x8)) + 0x18) = r_c5c;  /* 0x101010c68 */
    r_c7c = objc_msgSend(x20, 0xfcab7e5c);  /* 0x101010c7c */
    uint64_t t_c84 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c7c);  /* 0x101010c84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x10193c000 + 0x20)) + ((t_c84 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x101010ca4 */
    return 0;  /* 0x101010ca4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e866f8, 0x1));  /* table 101e866f8, 64 entries */  /* 0x101010cf8 */
    return 0;  /* 0x101010cf8 */
    r_d04 = ax_msg(ax_selector("removeObjectForKey:"), "sharedApplication", 1, a2);  /* 0x101010d04 */
    uint64_t t_d0c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d04);  /* 0x101010d0c */
    r_d18 = ax_msg(t_d0c, "delegate", 1, a2);  /* 0x101010d18 */
    uint64_t t_d20 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d18);  /* 0x101010d20 */
    _objc_release(t_d0c);  /* 0x101010d2c */
    r_d38 = ax_msg(ax_class("AppDelegate"), "class", 1, a2);  /* 0x101010d38 */
    ax_msg(t_d20, "isKindOfClass:", 1, r_d38);  /* 0x101010d48 */
    /* 0x101010d90: umull x8, w8, w9 */
    r_db0 = ax_msg(ax_selector("removeObjectForKey:"), "sharedApplication", 1, r_d38);  /* 0x101010db0 */
    uint64_t t_db8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_db0);  /* 0x101010db8 */
    r_dc4 = ax_msg(t_db8, "delegate", 1, r_d38);  /* 0x101010dc4 */
    uint64_t t_dcc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_dc4);  /* 0x101010dcc */
    _objc_release(t_db8);  /* 0x101010dd8 */
    r_de4 = ax_msg(ax_class("AppDelegate"), "class", 1, r_d38);  /* 0x101010de4 */
    ax_msg(t_dcc, "isKindOfClass:", 1, r_de4);  /* 0x101010df4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e866a8, 0x1));  /* table 101e866a8, 64 entries */  /* 0x101010e0c */
    return 0;  /* 0x101010e0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e866b8, 0));  /* table 101e866b8, 64 entries */  /* 0x101010e24 */
    return 0;  /* 0x101010e24 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1 + 0x38)) + 0x8)) + 0x18) = 0;  /* 0x101010e30 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1 + 0x38)) + 0x8)) + 0x18) = 0;  /* 0x101010e84 */
    /* decoy store removed: slot never read */
    if ((((ax_dispatch(0x101e866b8, 0)) + 0x509b1fd1 + 0x313ce32c8730e4d3) != 0x16ba4a58)) goto L_101010e9c;  /* 0x101010e98 */
    goto L_101010e28;  /* 0x101010e98 */
    _objc_release(t_db8);  /* 0x101010ea0 */
    _objc_release(t_dcc);  /* 0x101010ea8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_101010ed8:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x101010ed8 */
    }
    { /* branch to 0x1018dae94 outside this function */ }  /* 0x101010edc */
L_101010ee0:;
    r_ee8 = objc_msgSend(t_dcc, 0xfcab7e5c);  /* 0x101010ee8 */
    uint64_t t_ef0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ee8);  /* 0x101010ef0 */
    ax_msg(t_ef0, "windowLevel", 1, r_de4);  /* 0x101010efc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1 + 0x38)) + 0x8)) + 0x18) = d0;  /* 0x101010f08 */
    _objc_release(t_ef0);  /* 0x101010f10 */
    /* 0x101010f54: umull x8, w8, w9 */
    r_f74 = objc_msgSend(t_dcc, 0xfcab7e5c);  /* 0x101010f74 */
    uint64_t t_f7c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f74);  /* 0x101010f7c */
    ax_msg(t_f7c, "windowLevel", 1, r_de4);  /* 0x101010f88 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1 + 0x38)) + 0x8)) + 0x18) = d0;  /* 0x101010f94 */
    _objc_release(t_f7c);  /* 0x101010f9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + (0x1)));  /* runtime-computed target */  /* 0x101010fb0 */
    return 0;  /* 0x101010fb0 */
L_101010e28:;  /* target 0x101010e28 was not a block leader */
    /* control continues at the address above */
L_101010e9c:;  /* target 0x101010e9c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101010fb4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101010fb4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86718, 0x1));  /* table 101e86718, 64 entries */  /* 0x101011064 */
    return 0;  /* 0x101011064 */
L_101011068:;
    return (uint64_t)a0;  /* 0x101011078 */
L_10101107c:;
    t1 = (uint64_t)__Block_object_assign(a0 + 0x20, *(uint64_t *)(a1 + 0x20), 0x8);  /* 0x101011088 */
    t2 = (uint64_t)__Block_object_assign(a0 + 0x28, *(uint64_t *)(a1 + 0x28), 0x8);  /* 0x101011098 */
    t3 = (uint64_t)__Block_object_assign(a0 + 0x30, *(uint64_t *)(a1 + 0x30), 0x8);  /* 0x1010110a8 */
    __Block_object_assign(a0 + 0x38, *(uint64_t *)(a1 + 0x38), 0x8);  /* 0x1010110b8 */
L_1010110bc:;
    t4 = (uint64_t)__Block_object_assign(a0 + 0x20, *(uint64_t *)(a1 + 0x20), 0x8);  /* 0x101011104 */
    t5 = (uint64_t)__Block_object_assign(a0 + 0x28, *(uint64_t *)(a1 + 0x28), 0x8);  /* 0x101011114 */
    t6 = (uint64_t)__Block_object_assign(a0 + 0x30, *(uint64_t *)(a1 + 0x30), 0x8);  /* 0x101011124 */
    __Block_object_assign(a0 + 0x38, *(uint64_t *)(a1 + 0x38), 0x8);  /* 0x101011134 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x74)) + (0x0)));  /* runtime-computed target */  /* 0x101011148 */
    return 0;  /* 0x101011148 */
}

uint64_t sub_10101114c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10101114c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86738, 0x0));  /* table 101e86738, 64 entries */  /* 0x101011200 */
    return 0;  /* 0x101011200 */
L_101011204:;
    t1 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x38), 0x8, a2);  /* 0x10101120c */
    t2 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x30), 0x8, a2);  /* 0x101011218 */
    t3 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x28), 0x8, a2);  /* 0x101011224 */
    __Block_object_dispose(*(uint64_t *)(a0 + 0x20), 0x8, a2);  /* 0x101011230 */
L_101011234:;
    t4 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x38), 0x8, a2);  /* 0x101011278 */
    t5 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x30), 0x8, a2);  /* 0x101011284 */
    t6 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x28), 0x8, a2);  /* 0x101011290 */
    __Block_object_dispose(*(uint64_t *)(a0 + 0x20), 0x8, a2);  /* 0x10101129c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86748, 0x1));  /* table 101e86748, 64 entries */  /* 0x1010112b0 */
    return 0;  /* 0x1010112b0 */
L_1010112b4:;
    return (uint64_t)0;  /* 0x1010112c4 */
}

uint64_t sub_101014040(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101014040 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x190];
    /* 0x101014068: fmov d8, d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa0) = 0x101e86a28;  /* 0x1010140fc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083ba4)) == 0x0)) {
        goto L_10101486c;  /* 0x101014190 */
        /* 0x1010141cc: umull x10, w10, w11 */
        /* decoy store removed: slot never read */
        if ((((((0x28ca7069 / 0x79620a4c) + 0x9062d4a2) >> 0x3e) + 0xd22baf45) < 0x94ec3cc6)) {
            goto L_101014500;  /* 0x101014210 */
            *(uint8_t *)(0x101e841f0) = 0x72;  /* 0x101014220 */
            *(uint8_t *)(0x101e841f0 + 0x1) = 0x65;  /* 0x101014230 */
            *(uint8_t *)(0x101e841f0 + 0x2) = 0x67;  /* 0x101014240 */
            *(uint8_t *)(0x101e841f0 + 0x3) = 0x69;  /* 0x101014250 */
            *(uint8_t *)(0x101e841f0 + 0x4) = 0x73;  /* 0x101014260 */
            *(uint8_t *)(0x101e841f0 + 0x5) = 0x74;  /* 0x101014270 */
            *(uint8_t *)(0x101e841f0 + 0x6) = 0xffffff65;  /* 0x10101427c */
            /* 0x10101428c: bfxil w14, w15, #0, #6 */
            *(uint8_t *)(0x101e841f0 + 0x7) = 0x80;  /* 0x101014294 */
            *(uint8_t *)(0x101e841f0 + 0x8) = 0x7f;  /* 0x1010142ac */
            *(uint8_t *)(0x101e841f0 + 0x9) = 0x69;  /* 0x1010142c8 */
            *(uint8_t *)(0x101e841f0 + 0xa) = 0x6e;  /* 0x1010142e4 */
            *(uint8_t *)(0x101e841f0 + 0xb) = 0x8a;  /* 0x101014304 */
            *(uint8_t *)(0x101e841f0 + 0xc) = 0x8888886f;  /* 0x101014310 */
            *(uint8_t *)(0x101e841f0 + 0xd) = 0x77;  /* 0x101014328 */
            *(uint8_t *)(0x101e841f0 + 0xe) = 0x57;  /* 0x101014338 */
            *(uint8_t *)(0x101e841f0 + 0xf) = 0xffffff69;  /* 0x101014358 */
            *(uint8_t *)(0x101e841f0 + 0x10) = 0x74;  /* 0x101014368 */
            *(uint8_t *)(0x101e841f0 + 0x11) = 0x68;  /* 0x101014378 */
            *(uint8_t *)(0x101e841f0 + 0x12) = 0x43;  /* 0x101014388 */
            *(uint8_t *)(0x101e841f0 + 0x13) = 0x6f;  /* 0x101014398 */
            *(uint8_t *)(0x101e841f0 + 0x14) = 0x6e;  /* 0x1010143a8 */
            *(uint8_t *)(0x101e841f0 + 0x15) = 0x74;  /* 0x1010143b4 */
            *(uint8_t *)(0x101e841f0 + 0x16) = 0x65;  /* 0x1010143c8 */
            *(uint8_t *)(0x101e841f0 + 0x17) = 0x7e;  /* 0x1010143dc */
            *(uint8_t *)(0x101e841f0 + 0x18) = 0x74;  /* 0x1010143f8 */
            *(uint8_t *)(0x101e841f0 + 0x19) = 0x69;  /* 0x10101440c */
            *(uint8_t *)(0x101e841f0 + 0x1a) = 0xc4;  /* 0x101014424 */
            *(uint8_t *)(0x101e841f0 + 0x1b) = 0x3a;  /* 0x101014434 */
            *(uint8_t *)(0x101e841f0 + 0x1c) = 0x6f;  /* 0x101014448 */
            *(uint8_t *)(0x101e841f0 + 0x1d) = 0x7d;  /* 0x101014460 */
            *(uint8_t *)(0x101e841f0 + 0x1e) = 0x4e;  /* 0x101014478 */
            *(uint8_t *)(0x101e841f0 + 0x1f) = 0x69;  /* 0x101014490 */
            *(uint8_t *)(0x101e841f0 + 0x20) = 0x76;  /* 0x1010144a8 */
            *(uint8_t *)(0x101e841f0 + 0x21) = 0x65;  /* 0x1010144c4 */
            *(uint8_t *)(0x101e841f0 + 0x22) = 0x6c;  /* 0x1010144e0 */
            *(uint8_t *)(0x101e841f0 + 0x23) = 0x3a;  /* 0x1010144f0 */
            *(uint8_t *)(0x101e841f0 + 0x24) = 0xffffff00;  /* 0x1010144fc */
            *(uint8_t *)(0x101e841f0) = 0x72;  /* 0x101014524 */
            *(uint8_t *)(0x101e841f0 + 0x1) = 0x65;  /* 0x101014534 */
            *(uint8_t *)(0x101e841f0 + 0x2) = 0x7f;  /* 0x10101454c */
            *(uint8_t *)(0x101e841f0 + 0x3) = 0x69;  /* 0x10101455c */
            *(uint8_t *)(0x101e841f0 + 0x4) = 0x73;  /* 0x101014574 */
            *(uint8_t *)(0x101e841f0 + 0x5) = 0x8b;  /* 0x101014594 */
            *(uint8_t *)(0x101e841f0 + 0x6) = 0xffffff65;  /* 0x1010145a0 */
            *(uint8_t *)(0x101e841f0 + 0x7) = 0x72;  /* 0x1010145c4 */
            *(uint8_t *)(0x101e841f0 + 0x8) = 0x7f;  /* 0x1010145dc */
            *(uint8_t *)(0x101e841f0 + 0x9) = 0x69;  /* 0x1010145ec */
            *(uint8_t *)(0x101e841f0 + 0xa) = 0x6e;  /* 0x101014608 */
            *(uint8_t *)(0x101e841f0 + 0xb) = 0x7f;  /* 0x10101461c */
            *(uint8_t *)(0x101e841f0 + 0xc) = 0x8888886f;  /* 0x101014628 */
            *(uint8_t *)(0x101e841f0 + 0xd) = 0x77;  /* 0x101014640 */
            *(uint8_t *)(0x101e841f0 + 0xe) = 0x57;  /* 0x101014650 */
            *(uint8_t *)(0x101e841f0 + 0xf) = 0x96;  /* 0x10101467c */
            *(uint8_t *)(0x101e841f0 + 0x10) = 0x74;  /* 0x101014690 */
            *(uint8_t *)(0x101e841f0 + 0x11) = 0x6d;  /* 0x1010146a8 */
            /* 0x1010146ac: eon w17, w15, w8 */
            *(uint8_t *)(0x101e841f0 + 0x12) = 0x43;  /* 0x1010146c0 */
            *(uint8_t *)(0x101e841f0 + 0x13) = 0x6f;  /* 0x1010146d0 */
            *(uint8_t *)(0x101e841f0 + 0x14) = 0x8;  /* 0x1010146f0 */
            *(uint8_t *)(0x101e841f0 + 0x15) = 0x76;  /* 0x101014704 */
            *(uint8_t *)(0x101e841f0 + 0x16) = 0x65;  /* 0x10101471c */
            *(uint8_t *)(0x101e841f0 + 0x17) = 0x66;  /* 0x101014738 */
            *(uint8_t *)(0x101e841f0 + 0x18) = 0x74;  /* 0x101014754 */
            *(uint8_t *)(0x101e841f0 + 0x19) = 0x49;  /* 0x101014768 */
            *(uint8_t *)(0x101e841f0 + 0x1a) = 0x44;  /* 0x101014774 */
            *(uint8_t *)(0x101e841f0 + 0x1b) = 0x3a;  /* 0x101014794 */
            *(uint8_t *)(0x101e841f0 + 0x1c) = 0x61;  /* 0x1010147a4 */
            *(uint8_t *)(0x101e841f0 + 0x1d) = 0x7d;  /* 0x1010147bc */
            *(uint8_t *)(0x101e841f0 + 0x1e) = 0x4c;  /* 0x1010147cc */
            *(uint8_t *)(0x101e841f0 + 0x1f) = 0x65;  /* 0x1010147e4 */
            *(uint8_t *)(0x101e841f0 + 0x20) = 0x76;  /* 0x1010147f8 */
            *(uint8_t *)(0x101e841f0 + 0x21) = 0x65;  /* 0x101014818 */
            *(uint8_t *)(0x101e841f0 + 0x22) = 0x6c;  /* 0x101014828 */
            *(uint8_t *)(0x101e841f0 + 0x23) = 0x7a;  /* 0x10101483c */
            *(uint8_t *)(0x101e841f0 + 0x24) = 0xbf;  /* 0x101014854 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101e869e8, 0x0));  /* table 101e869e8, 64 entries */  /* 0x101014868 */
            return 0;  /* 0x101014868 */
            /* 0x1010148c0: umull x8, w8, w9 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101e869f8, 0x0));  /* table 101e869f8, 64 entries */  /* 0x1010148f0 */
            return 0;  /* 0x1010148f0 */
            *(uint64_t *)(0x102083ba4) = 0x1;  /* 0x1010148f8 */
            t1 = (uint64_t)_objc_retain(a0);  /* 0x101014918 */
            *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = a1;  /* 0x10101491c */
            *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = d8;  /* 0x101014920 */
            t2 = (uint64_t)_NSSelectorFromString(0x101e84220, 0x2, 0x102083ba4);  /* 0x10101492c */
            ax_msg(a0, "methodSignatureForSelector:", 1, t2);  /* 0x10101493c */
            _objc_retainAutoreleasedReturnValue(0);  /* 0x101014944 */
            *(uint64_t *)(0x102083ba4) = 0x1;  /* 0x10101499c */
            t3 = (uint64_t)_objc_retain(a0);  /* 0x1010149bc */
            *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = a1;  /* 0x1010149c0 */
            *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = d8;  /* 0x1010149c4 */
            t4 = (uint64_t)_NSSelectorFromString(0x101e84220, ax_selector("methodSignatureForSelector:"), 0x102083ba4);  /* 0x1010149d0 */
            ax_msg(a0, "methodSignatureForSelector:", 1, t4);  /* 0x1010149e4 */
            _objc_retainAutoreleasedReturnValue(0);  /* 0x1010149ec */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101e86a08, 0x0));  /* table 101e86a08, 64 entries */  /* 0x101014a08 */
            return 0;  /* 0x101014a08 */
            /* decoy store removed: slot never read */
            if ((0 == 0x0)) {
                /* 0x101014a64: umull x8, w8, w9 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + (0x0)));  /* runtime-computed target */  /* 0x101014a8c */
                return 0;  /* 0x101014a8c */
                t5 = ax_msg(0x4008000000000240, "invocationWithMethodSignature:", 1, 0);  /* 0x101014aa4 */
                t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x101014aac */
                t7 = ax_msg(t6, "setTarget:", 1, a0);  /* 0x101014ac0 */
                t8 = ax_msg(t6, "setSelector:", 1, t4);  /* 0x101014ad4 */
                t9 = objc_msgSend(t6, 0x102083ba4);  /* 0x101014af0 */
                t10 = objc_msgSend(t6, 0x102083ba4);  /* 0x101014b04 */
                t11 = ax_msg(t6, "invoke", 1, ((uint64_t)ax_frame) + 0x0);  /* 0x101014b14 */
                t12 = ax_msg(0x400800000000023d, "flush", 1, ((uint64_t)ax_frame) + 0x0);  /* 0x101014b28 */
                _objc_release(t6);  /* 0x101014b30 */
                t13 = ax_msg(0x4008000000000240, "invocationWithMethodSignature:", 1, 0);  /* 0x101014b9c */
                t14 = (uint64_t)_objc_retainAutoreleasedReturnValue(t13);  /* 0x101014ba4 */
                t15 = ax_msg(t14, "setTarget:", 1, a0);  /* 0x101014bb8 */
                t16 = ax_msg(t14, "setSelector:", 1, t4);  /* 0x101014bcc */
                t17 = objc_msgSend(t14, 0x102083ba4);  /* 0x101014be8 */
                t18 = objc_msgSend(t14, 0x102083ba4);  /* 0x101014bfc */
                t19 = ax_msg(t14, "invoke", 1, ((uint64_t)ax_frame) + 0x0);  /* 0x101014c0c */
                t20 = ax_msg(0x400800000000023d, "flush", 1, ((uint64_t)ax_frame) + 0x0);  /* 0x101014c20 */
                _objc_release(t14);  /* 0x101014c28 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101e86a38, 0x0));  /* table 101e86a38, 64 entries */  /* 0x101014c3c */
                return 0;  /* 0x101014c3c */
                /* 0x101014c94: umull x8, w8, w9 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101e86a48, 0x1));  /* table 101e86a48, 64 entries */  /* 0x101014cc4 */
                return 0;  /* 0x101014cc4 */
                _objc_release(0);  /* 0x101014ccc */
                _objc_release(a0);  /* 0x101014cd4 */
                _objc_release(0);  /* 0x101014d24 */
                _objc_release(a0);  /* 0x101014d2c */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101e86a58, 0x0));  /* table 101e86a58, 64 entries */  /* 0x101014d48 */
                return 0;  /* 0x101014d48 */
                return (uint64_t)0;  /* 0x101014d6c */
            }
            /* control continues at the address above */
            }
        /* control continues at the address above */
    L_101014500:;  /* target 0x101014500 was not a block leader */
        /* control continues at the address above */
    L_10101486c:;  /* target 0x10101486c was not a block leader */
        /* control continues at the address above */
            }
    /* control continues at the address above */
}

uint64_t sub_101014d70(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101014d70 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86a68, 0x0));  /* table 101e86a68, 64 entries */  /* 0x101014ea8 */
    return 0;  /* 0x101014ea8 */
L_101014eac:;
L_101014eb0:;
    /* 0x101014ef0: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86a78, 0x0));  /* table 101e86a78, 64 entries */  /* 0x101014f28 */
    return 0;  /* 0x101014f28 */
L_101014f2c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083ba8)) == 0x0)) {
        goto L_101015208;  /* 0x101014f44 */
    }
    *(uint8_t *)(0x101e84270) = 0x9c;  /* 0x101014f74 */
    *(uint8_t *)(0x101e84270 + 0x1) = 0x6f;  /* 0x101014f84 */
    *(uint8_t *)(0x101e84270 + 0x2) = 0x7d;  /* 0x101014f9c */
    *(uint8_t *)(0x101e84270 + 0x3) = 0xaaaaaa2e;  /* 0x101014fa8 */
    *(uint8_t *)(0x101e84270 + 0x4) = 0x63;  /* 0x101014fc0 */
    *(uint8_t *)(0x101e84270 + 0x5) = 0x78;  /* 0x101014fd0 */
    *(uint8_t *)(0x101e84270 + 0x6) = 0x70;  /* 0x101014fec */
    *(uint8_t *)(0x101e84270 + 0x7) = 0x72;  /* 0x101014ffc */
    *(uint8_t *)(0x101e84270 + 0x8) = 0x6f;  /* 0x10101500c */
    *(uint8_t *)(0x101e84270 + 0x9) = 0x3e;  /* 0x101015024 */
    *(uint8_t *)(0x101e84270 + 0xa) = 0x68;  /* 0x101015048 */
    *(uint8_t *)(0x101e84270 + 0xb) = 0x75;  /* 0x101015058 */
    *(uint8_t *)(0x101e84270 + 0xc) = 0x64;  /* 0x101015068 */
    *(uint8_t *)(0x101e84270 + 0xd) = 0x2e;  /* 0x10101508c */
    *(uint8_t *)(0x101e84270 + 0xe) = 0x8d;  /* 0x1010150ac */
    *(uint8_t *)(0x101e84270 + 0xf) = 0x65;  /* 0x1010150bc */
    *(uint8_t *)(0x101e84270 + 0x10) = 0x71;  /* 0x1010150cc */
    *(uint8_t *)(0x101e84270 + 0x11) = 0xfffffffffffffff7;  /* 0x1010150e0 */
    *(uint8_t *)(0x101e84270 + 0x12) = 0x65;  /* 0x1010150f0 */
    *(uint8_t *)(0x101e84270 + 0x13) = 0xffffff73;  /* 0x1010150fc */
    *(uint8_t *)(0x101e84270 + 0x14) = 0x74;  /* 0x10101510c */
    *(uint8_t *)(0x101e84270 + 0x15) = 0x2d;  /* 0x10101511c */
    *(uint8_t *)(0x101e84270 + 0x16) = 0x74;  /* 0x101015128 */
    *(uint8_t *)(0x101e84270 + 0x17) = 0x65;  /* 0x101015138 */
    *(uint8_t *)(0x101e84270 + 0x18) = 0x81;  /* 0x101015150 */
    *(uint8_t *)(0x101e84270 + 0x19) = 0xffffff6d;  /* 0x10101515c */
    *(uint8_t *)(0x101e84270 + 0x1a) = 0x7d;  /* 0x101015174 */
    *(uint8_t *)(0x101e84270 + 0x1b) = 0x6e;  /* 0x101015184 */
    *(uint8_t *)(0x101e84270 + 0x1c) = 0x61;  /* 0x101015190 */
    *(uint8_t *)(0x101e84270 + 0x1d) = 0x8b;  /* 0x1010151b0 */
    *(uint8_t *)(0x101e84270 + 0x1e) = 0xffffff69;  /* 0x1010151cc */
    *(uint8_t *)(0x101e84270 + 0x1f) = 0x90;  /* 0x1010151e8 */
    *(uint8_t *)(0x101e84270 + 0x20) = 0x6e;  /* 0x1010151f4 */
    *(uint8_t *)(0x101e84270 + 0x21) = 0x0;  /* 0x101015204 */
L_101015208:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86a98, 0x1));  /* table 101e86a98, 64 entries */  /* 0x10101526c */
    return 0;  /* 0x10101526c */
L_101015270:;
    *(uint64_t *)(0x102083ba8) = 0x1;  /* 0x101015274 */
    t1 = (uint64_t)_objc_initWeak(((uint64_t)ax_frame) + 0xc1fffff0, *(uint64_t *)(a0 + 0x20), a2);  /* 0x1010152a0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fffff0) = 0;  /* 0x1010152a4 */
    _objc_retain(*(uint64_t *)(0x101930000 + 0xed0));  /* 0x1010152b0 */
    /* 0x1010152c0: pacda x8, x23 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffffd0) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1010152c4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _objc_copyWeak(((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0xc1fffff0, a2);  /* 0x1010152f8 */
L_1010152fc:;
    /* 0x101015358: umull x8, w8, w9 */
    *(uint64_t *)(0x102083ba8) = 0xc2000000;  /* 0x101015374 */
    t2 = (uint64_t)_objc_initWeak((uint64_t)(((uint64_t)ax_frame) + 0xc1ffffd0) - 0xc2000000, *(uint64_t *)(a0 + 0x20), a2);  /* 0x1010153a0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fffff0) = 0;  /* 0x1010153a4 */
    _objc_retain(*(uint64_t *)(0x101930000 + 0xed0));  /* 0x1010153b0 */
    /* 0x1010153c4: pacda x9, x8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffffd0) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1010153c8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _objc_copyWeak(((uint64_t)ax_frame) + 0x0, (uint64_t)(((uint64_t)ax_frame) + 0xc1ffffd0) - 0xc2000000, a2);  /* 0x101015400 */
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101e86aa8, ((((0x46dc85a0080c148 << 0xc2000000) - 0x46dc85a0aa6c5e8) >> 0xc2000000) != 0xa5ab0000 ? 1 : 0));  /* 0x10101540c */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x101015414 */
    return 0;  /* 0x101015414 */
L_101015418:;
    _notify_register_dispatch(0x1c3e84000, ((uint64_t)ax_frame) + 0x0, *(uint64_t *)(0x101930000 + 0xed0));  /* 0x101015430 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86ab8, 0x0));  /* table 101e86ab8, 64 entries */  /* 0x1010154a8 */
    return 0;  /* 0x1010154a8 */
L_1010154ac:;
    _objc_release(*(uint64_t *)(0x101930000 + 0xed0));  /* 0x1010154b4 */
    t4 = (uint64_t)_objc_destroyWeak(((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, *(uint64_t *)(0x101930000 + 0xed0));  /* 0x1010154bc */
    _objc_destroyWeak((uint64_t)(((uint64_t)ax_frame) + 0xc1ffffd0) - 0xc2000000, ((uint64_t)ax_frame) + 0x0, *(uint64_t *)(0x101930000 + 0xed0));  /* 0x1010154c4 */
L_1010154c8:;
    _objc_release(*(uint64_t *)(0x101930000 + 0xed0));  /* 0x1010154ec */
    t5 = (uint64_t)_objc_destroyWeak(((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, *(uint64_t *)(0x101930000 + 0xed0));  /* 0x1010154f4 */
    _objc_destroyWeak((uint64_t)(((uint64_t)ax_frame) + 0xc1ffffd0) - 0xc2000000, ((uint64_t)ax_frame) + 0x0, *(uint64_t *)(0x101930000 + 0xed0));  /* 0x1010154fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86ac8, 0x1));  /* table 101e86ac8, 64 entries */  /* 0x101015510 */
    return 0;  /* 0x101015510 */
L_101015514:;
    return (uint64_t)0;  /* 0x101015530 */
    t6 = (uint64_t)_objc_destroyWeak(((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, *(uint64_t *)(0x101930000 + 0xed0));  /* 0x10101553c */
    t7 = (uint64_t)_objc_destroyWeak((uint64_t)(((uint64_t)ax_frame) + 0xc1ffffd0) - 0xc2000000, ((uint64_t)ax_frame) + 0x0, *(uint64_t *)(0x101930000 + 0xed0));  /* 0x101015544 */
    __Unwind_Resume(0, ((uint64_t)ax_frame) + 0x0, *(uint64_t *)(0x101930000 + 0xed0));  /* 0x10101554c */
}

uint64_t sub_101015550(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101015550 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    t1 = (((((((0x323fdb8e / 0xaf606cc4) - 0xfd72a351) - 0xfc9d55fe) + 0xfd72a351) | 0x6021019) & 0x374a3a9f) > 0xd0f235ca ? 1 : 0);  /* 0x1010155e0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86ad8, t1));  /* table 101e86ad8, 64 entries */  /* 0x101015614 */
    return 0;  /* 0x101015614 */
L_101015618:;
    t2 = (uint64_t)_objc_loadWeakRetained(a0 + 0x20, a1, a2);  /* 0x10101561c */
    t3 = ax_msg(t2, "requestHUDTermination", 1, a2);  /* 0x101015628 */
    _objc_release(t2);  /* 0x101015630 */
L_101015634:;
    t4 = (uint64_t)_objc_loadWeakRetained(a0 + 0x20, ax_selector("requestHUDTermination"), a2);  /* 0x101015674 */
    t5 = ax_msg(t4, "requestHUDTermination", 1, a2);  /* 0x101015680 */
    _objc_release(t4);  /* 0x101015688 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86ae8, 0x0));  /* table 101e86ae8, 64 entries */  /* 0x10101569c */
    return 0;  /* 0x10101569c */
L_1010156a0:;
    return (uint64_t)0;  /* 0x1010156b4 */
}

uint64_t sub_1010156b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010156b8 */
{
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86af8, 0x1));  /* table 101e86af8, 64 entries */  /* 0x101015778 */
    return 0;  /* 0x101015778 */
L_10101577c:;
    return (uint64_t)a0;  /* 0x101015790 */
L_101015794:;
    _objc_copyWeak(a0 + 0x20, a1 + 0x20, a2);  /* 0x10101579c */
L_1010157a0:;
    _objc_copyWeak(a0 + 0x20, a1 + 0x20, a2);  /* 0x101015804 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x84)) + (0x0)));  /* runtime-computed target */  /* 0x101015818 */
    return 0;  /* 0x101015818 */
}

uint64_t sub_10101581c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10101581c */
{
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* 0x101015874: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86b18, 0x0));  /* table 101e86b18, 64 entries */  /* 0x1010158b8 */
    return 0;  /* 0x1010158b8 */
L_1010158bc:;
    return (uint64_t)a0;  /* 0x1010158cc */
L_1010158d0:;
    _objc_destroyWeak(a0 + 0x20, a1, a2);  /* 0x1010158d4 */
L_1010158d8:;
    _objc_destroyWeak(a0 + 0x20, a1, a2);  /* 0x101015930 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x74)) + (0x0)));  /* runtime-computed target */  /* 0x101015944 */
    return 0;  /* 0x101015944 */
}

uint64_t sub_101015f10(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101015f10 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x340];
    /* 0x101015f3c: fmov d8, d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xd8) = 0x101e84d80;  /* 0x101016134 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86b88, 0x1));  /* table 101e86b88, 64 entries */  /* 0x1010161a4 */
    return 0;  /* 0x1010161a4 */
    t1 = (((0x7885f090 / 0x30dec824) + 0xf48cac1) | 0x22c18911) * (((0x7885f090 / 0x30dec824) + 0xf48cac1) & 0x22c18911) + (((0x7885f090 / 0x30dec824) + 0xf48cac1) & ~ 0x22c18911) * (0x22c18911 & ~ ((0x7885f090 / 0x30dec824) + 0xf48cac1));  /* 0x101016204 */
    /* decoy store removed: slot never read */
    if (((t1 & 0xe58a2251) < 0x54d6ec95)) goto L_101016bf4;  /* 0x101016254 */
    goto L_1010170f8;  /* 0x101016254 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101e86b98, ((t1 & 0xe58a2251) < 0x54d6ec95 ? 1 : 0))) > 0x3)) goto L_101016278;  /* 0x101016274 */
    goto L_10101628c;  /* 0x101016274 */
    t2 = objc_msgSend(x22, x24);  /* 0x101016288 */
    /* 0x1010162d4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86d28, 0x1));  /* table 101e86d28, 64 entries */  /* 0x101016300 */
    return 0;  /* 0x101016300 */
    /* 0x101016320: umull x9, w8, w9 */
    t3 = (((((0xf82f1bf / 0xdeb0f80e) - 0x0 + 0x0) >> 0x18) & ~ 0x101e842e0) << 0x1) - (0x101e842e0 ^ ((0xf82f1bf / 0xdeb0f80e) - 0x0 + 0x0));  /* 0x101016340 */
    /* 0x101016350: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x26 + 0x190] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0) + ((((t3 >> 0x3) >> 0x35) < 0x590d3817 ? 1 : 0))));  /* runtime-computed target */  /* 0x10101637c */
    return 0;  /* 0x10101637c */
    /* decoy store removed: slot never read */
    /* ldr x9, [x26 + 0x180] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x1010163d8 */
    return 0;  /* 0x1010163d8 */
    t4 = (uint64_t)_NSSelectorFromString(ax_dispatch(0x10192502e, 0x0), x24, *(uint64_t *)(((uint64_t)ax_frame) + 0x20));  /* 0x1010163e4 */
    t5 = objc_msgSend(x21, x22);  /* 0x1010163f4 */
    _objc_retainAutoreleasedReturnValue(t5);  /* 0x1010163fc */
    goto L_101016660;  /* 0x101016400 */
L_101016404:;
    /* 0x101016440: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x26 + 0x160] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x101016474 */
    return 0;  /* 0x101016474 */
    /* decoy store removed: slot never read */
    /* ldr x10, [x26 + 0x150] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x1010164f0 */
    return 0;  /* 0x1010164f0 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x26 + 0x140] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (((*(uint64_t *)(ax_selector("initWithFrame:"))) == 0x101e842c0 ? 1 : 0))));  /* runtime-computed target */  /* 0x101016514 */
    return 0;  /* 0x101016514 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x26 + 0x130] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x101016578 */
    return 0;  /* 0x101016578 */
    _objc_enumerationMutation(0xba3baaf6, x22, t4);  /* 0x101016580 */
    _objc_enumerationMutation(0xba3baaf6, x22, t4);  /* 0x1010165d0 */
    /* decoy store removed: slot never read */
    /* ldr x8, [x26 + 0x120] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (((((0x5609d402 / 0x1f2e66f7 + 0x97c46e84) | 0x548aafe8) & 0xf5feffea) > 0x789f3410 ? 1 : 0))));  /* runtime-computed target */  /* 0x1010165e4 */
    return 0;  /* 0x1010165e4 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x26 + 0x100] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x10101665c */
    return 0;  /* 0x10101665c */
L_101016660:;
    t6 = (((((0x79996d93 / 0xeb079d84) & ~ 0xb3e88fa) | 0x6d40ad28) - ((0x79996d93 / 0xeb079d84) & ~ 0xb3e88fa) | 0x51d2f81f) > 0xc3ce59ea ? 1 : 0);  /* 0x1010166ac */
    t7 = (uint64_t)_NSSelectorFromString(ax_dispatch(0x10192502e, 0x0), x22, t4);  /* 0x1010166b8 */
    t8 = objc_msgSend(((((0x5609d402 / 0x1f2e66f7 + 0x97c46e84) | 0x548aafe8) & 0xf5feffea) > 0x789f3410 ? 1 : 0), x22);  /* 0x1010166cc */
    _objc_retainAutoreleasedReturnValue(t8);  /* 0x1010166d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86c98, t6));  /* table 101e86c98, 64 entries */  /* 0x1010166e8 */
    return 0;  /* 0x1010166e8 */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_101016710;  /* 0x10101670c */
    goto L_101016850;  /* 0x10101670c */
    /* decoy store removed: slot never read */
    if ((0x1 == 0)) goto L_101016748;  /* 0x101016744 */
    goto L_101016404;  /* 0x101016744 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800896ea01016794);  /* runtime-computed target */  /* 0x101016778 */
    return 0;  /* 0x101016778 */
    t9 = objc_msgSend(((uint64_t)ax_frame) + 0xd8, *(uint64_t *)(((uint64_t)ax_frame) + 0x30));  /* 0x101016790 */
    t10 = objc_msgSend(((uint64_t)ax_frame) + 0xd8, *(uint64_t *)(((uint64_t)ax_frame) + 0x30));  /* 0x101016800 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86d08, 0x0));  /* table 101e86d08, 64 entries */  /* 0x101016814 */
    return 0;  /* 0x101016814 */
    /* decoy store removed: slot never read */
    if ((t10 == 0x0)) goto L_1010176c8;  /* 0x10101684c */
    goto L_101016304;  /* 0x10101684c */
    /* 0x10101688c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86cb8, 0x1));  /* table 101e86cb8, 64 entries */  /* 0x1010168c4 */
    return 0;  /* 0x1010168c4 */
    /* decoy store removed: slot never read */
    if ((t10 == 0x0)) goto L_1010176c8;  /* 0x1010168e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86bf8, 0x0));  /* table 101e86bf8, 64 entries */  /* 0x101016960 */
    return 0;  /* 0x101016960 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86c08, 0x0));  /* table 101e86c08, 64 entries */  /* 0x1010169c4 */
    return 0;  /* 0x1010169c4 */
    *(uint64_t *)(0xa1b96326) = 0x1;  /* 0x1010169cc */
    t11 = (uint64_t)_objc_retain(a0);  /* 0x101016a08 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint64_t *)(((uint64_t)ax_frame) + 0x30);  /* 0x101016a0c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = d8;  /* 0x101016a10 */
    /* decoy store removed: slot never read */
    t12 = ax_dispatch(0x101924ae0, (t11 != 0x0 ? 1 : 0) ^ ((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) != 0x0 ? 1 : 0) | ((/* csinc */ 0) ^ 0x1));  /* 0x101016a3c */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x101016a44 */
    return 0;  /* 0x101016a44 */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x1019220b8 */  /* 0x101016ac4 */
    }
    t13 = ax_msg(0x4008000000000240, "invocationWithMethodSignature:", 1, *(uint64_t *)(((uint64_t)ax_frame) + 0x30));  /* 0x101016adc */
    t14 = (uint64_t)_objc_retainAutoreleasedReturnValue(t13);  /* 0x101016ae4 */
    t15 = ax_msg(t14, "setTarget:", 1, ((uint64_t)ax_frame) + 0x0);  /* 0x101016af8 */
    t16 = ax_msg(t14, "setSelector:", 1, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x80);  /* 0x101016b0c */
    t17 = ax_msg(t14, "setUEqkp0OSzU:", 1, 0x10193c000);  /* 0x101016b20 */
    ax_msg(*(uint64_t *)(((uint64_t)ax_frame) + 0x30), "absoluteString", 1, 0x10193c000);  /* 0x101016b2c */
    t18 = ax_msg(0x4008000000000240, "invocationWithMethodSignature:", 1, *(uint64_t *)(((uint64_t)ax_frame) + 0x30));  /* 0x101016b84 */
    t19 = (uint64_t)_objc_retainAutoreleasedReturnValue(t18);  /* 0x101016b8c */
    t20 = ax_msg(t19, "setTarget:", 1, ((uint64_t)ax_frame) + 0x0);  /* 0x101016ba0 */
    t21 = ax_msg(t19, "setSelector:", 1, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x80);  /* 0x101016bb4 */
    t22 = objc_msgSend(t19, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40);  /* 0x101016bcc */
    ax_msg(*(uint64_t *)(((uint64_t)ax_frame) + 0x30), "absoluteString", 1, 0x10193c000);  /* 0x101016bd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86cc8, 0x0));  /* table 101e86cc8, 64 entries */  /* 0x101016bf0 */
    return 0;  /* 0x101016bf0 */
    *(uint8_t *)(0x7ba3b894) = (*(uint8_t *)(0x8ffe907e)) ^ 0x47;  /* 0x101016c00 */
    *(uint8_t *)(0x7ba3b894 + 0x1) = (*(uint8_t *)(0x8ffe907e + 0x1)) - ((*(uint8_t *)(0x8ffe907e + 0x1)) & 0xffffffcf) - 0x31;  /* 0x101016c14 */
    *(uint8_t *)(0x7ba3b894 + 0x2) = (*(uint8_t *)(0x8ffe907e + 0x2)) ^ 0xf;  /* 0x101016c20 */
    *(uint8_t *)(0x7ba3b894 + 0x3) = ((*(uint8_t *)(0x8ffe907e + 0x3)) & 0xdddddddd) | ((*(uint8_t *)(0x8ffe907e + 0x3)) & 0x22222222) ^ 0xd0;  /* 0x101016c40 */
    *(uint8_t *)(0x7ba3b894 + 0x4) = ((*(uint8_t *)(0x8ffe907e + 0x4)) | 0x33333333) & ((*(uint8_t *)(0x8ffe907e + 0x4)) | 0xcccccccc);  /* 0x101016c5c */
    *(uint8_t *)(0x7ba3b894 + 0x5) = (*(uint8_t *)(0x8ffe907e + 0x5)) ^ 0x92;  /* 0x101016c6c */
    *(uint8_t *)(0x7ba3b894 + 0x6) = (0x8d & ~ (*(uint8_t *)(0x8ffe907e + 0x6))) | ((*(uint8_t *)(0x8ffe907e + 0x6)) & 0x72) ^ 0x27;  /* 0x101016c90 */
    *(uint8_t *)(0x7ba3b894 + 0x7) = (*(uint8_t *)(0x8ffe907e + 0x7)) - ((*(uint8_t *)(0x8ffe907e + 0x7)) & 0x8) - 0x78;  /* 0x101016ca4 */
    *(uint8_t *)(0x7ba3b894 + 0x8) = (*(uint8_t *)(0x8ffe907e + 0x8)) ^ 0x15;  /* 0x101016cb4 */
    *(uint8_t *)(0x7ba3b894 + 0x9) = (*(uint8_t *)(0x8ffe907e + 0x9)) ^ 0x33333333;  /* 0x101016cc0 */
    *(uint8_t *)(0x7ba3b894 + 0xa) = (*(uint8_t *)(0x8ffe907e + 0xa)) ^ 0xb0;  /* 0x101016cd0 */
    *(uint8_t *)(0x7ba3b894 + 0xb) = (*(uint8_t *)(0x8ffe907e + 0xb)) - ((*(uint8_t *)(0x8ffe907e + 0xb)) & 0xfffffff3) - 0xd;  /* 0x101016ce4 */
    *(uint8_t *)(0x7ba3b894 + 0xc) = ((*(uint8_t *)(0x8ffe907e + 0xc)) | 0xc8) & (0x37 | ~ (*(uint8_t *)(0x8ffe907e + 0xc)));  /* 0x101016d04 */
    *(uint8_t *)(0x7ba3b894 + 0xd) = (*(uint8_t *)(0x8ffe907e + 0xd)) - ((*(uint8_t *)(0x8ffe907e + 0xd)) & 0x3) - 0x7d;  /* 0x101016d18 */
    *(uint8_t *)(0x7ba3b894 + 0xe) = (*(uint8_t *)(0x8ffe907e + 0xe)) ^ 0xdb;  /* 0x101016d28 */
    *(uint8_t *)(0x7ba3b894 + 0xf) = (*(uint8_t *)(0x8ffe907e + 0xf)) - ((*(uint8_t *)(0x8ffe907e + 0xf)) & 0x62) + 0x62;  /* 0x101016d40 */
    *(uint8_t *)(0x7ba3b894 + 0x10) = (*(uint8_t *)(0x8ffe907e + 0x10)) ^ 0x43;  /* 0x101016d50 */
    *(uint8_t *)(0x7ba3b894 + 0x11) = (0x6f | ~ (*(uint8_t *)(0x8ffe907e + 0x11))) & ((*(uint8_t *)(0x8ffe907e + 0x11)) | 0x90);  /* 0x101016d6c */
    *(uint8_t *)(0x7ba3b894 + 0x12) = (*(uint8_t *)(0x8ffe907e + 0x12)) ^ 0x51;  /* 0x101016d7c */
    *(uint8_t *)(0x7ba3b894 + 0x13) = (*(uint8_t *)(0x8ffe907e + 0x13)) ^ 0x92;  /* 0x101016d88 */
    *(uint8_t *)(0x7ba3b894 + 0x14) = (*(uint8_t *)(0x8ffe907e + 0x14)) ^ 0x16;  /* 0x101016d98 */
    *(uint8_t *)(0x7ba3b894 + 0x15) = ((*(uint8_t *)(0x8ffe907e + 0x15)) | 0xffffffe1) & ((*(uint8_t *)(0x8ffe907e + 0x15)) | 0x1e);  /* 0x101016db4 */
    *(uint8_t *)(0x7ba3b894 + 0x16) = (*(uint8_t *)(0x8ffe907e + 0x16)) - ((*(uint8_t *)(0x8ffe907e + 0x16)) & 0x6) + 0x6;  /* 0x101016dc8 */
    *(uint8_t *)(0x7ba3b894 + 0x17) = (*(uint8_t *)(0x8ffe907e + 0x17)) ^ 0xe8;  /* 0x101016dd8 */
    *(uint8_t *)(0x7ba3b894 + 0x18) = (*(uint8_t *)(0x8ffe907e + 0x18)) ^ 0x30;  /* 0x101016de4 */
    *(uint8_t *)(0x7ba3b894 + 0x19) = ((*(uint8_t *)(0x8ffe907e + 0x19)) & 0xae) | (0x51 & ~ (*(uint8_t *)(0x8ffe907e + 0x19)));  /* 0x101016e00 */
    *(uint8_t *)(0x7ba3b894 + 0x1a) = (*(uint8_t *)(0x8ffe907e + 0x1a)) ^ 0x50;  /* 0x101016e10 */
    *(uint8_t *)(0x7ba3b894 + 0x1b) = (*(uint8_t *)(0x8ffe907e + 0x1b)) ^ 0x14;  /* 0x101016e20 */
    *(uint8_t *)(0x7ba3b894 + 0x1c) = (*(uint8_t *)(0x8ffe907e + 0x1c)) ^ 0xffffffc3;  /* 0x101016e2c */
    *(uint8_t *)(0x7ba3b894 + 0x1d) = (*(uint8_t *)(0x8ffe907e + 0x1d)) ^ 0x66666666;  /* 0x101016e38 */
    *(uint8_t *)(0x7ba3b894 + 0x1e) = (*(uint8_t *)(0x8ffe907e + 0x1e)) ^ 0x2;  /* 0x101016e44 */
    *(uint8_t *)(0x7ba3b894 + 0x1f) = (*(uint8_t *)(0x8ffe907e + 0x1f)) ^ 0xf;  /* 0x101016e50 */
    *(uint8_t *)(0x7ba3b894 + 0x20) = (*(uint8_t *)(0x8ffe907e + 0x20)) ^ 0x86;  /* 0x101016e60 */
    *(uint8_t *)(0x7ba3b894 + 0x21) = (*(uint8_t *)(0x8ffe907e + 0x21)) - ((*(uint8_t *)(0x8ffe907e + 0x21)) & 0xfffffff7) + 0x77;  /* 0x101016e74 */
    *(uint8_t *)(0x7ba3b894 + 0x22) = (*(uint8_t *)(0x8ffe907e + 0x22)) ^ 0x4c;  /* 0x101016e84 */
    *(uint8_t *)(0x7ba3b894 + 0x23) = (0x24 & ~ (*(uint8_t *)(0x8ffe907e + 0x23))) | ((*(uint8_t *)(0x8ffe907e + 0x23)) & 0xdb);  /* 0x101016e9c */
    *(uint8_t *)(0x7ba3b894 + 0x24) = (*(uint8_t *)(0x8ffe907e + 0x24)) ^ 0xd5;  /* 0x101016eac */
    *(uint8_t *)(0x7ba3b894 + 0x25) = (*(uint8_t *)(0x8ffe907e + 0x25)) - ((*(uint8_t *)(0x8ffe907e + 0x25)) & 0x4) + 0x4;  /* 0x101016ec0 */
    *(uint8_t *)(0x7ba3b894 + 0x26) = (*(uint8_t *)(0x8ffe907e + 0x26)) ^ 0x99999999;  /* 0x101016ecc */
    *(uint8_t *)(*(uint64_t *)(ax_selector("initWithFrame:"))) = (*(uint8_t *)(0x78e39f2b)) ^ 0xffffff8f;  /* 0x101016ed8 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x1) = (*(uint8_t *)(0x78e39f2b + 0x1)) ^ 0xb0;  /* 0x101016ee4 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x2) = (*(uint8_t *)(0x78e39f2b + 0x2)) ^ 0x8e;  /* 0x101016ef4 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x3) = (*(uint8_t *)(0x78e39f2b + 0x3)) ^ 0x38;  /* 0x101016f00 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x4) = (*(uint8_t *)(0x78e39f2b + 0x4)) - ((*(uint8_t *)(0x78e39f2b + 0x4)) & 0xdddddddd) - 0x23;  /* 0x101016f14 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x5) = (*(uint8_t *)(0x78e39f2b + 0x5)) ^ 0x61;  /* 0x101016f24 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x6) = (*(uint8_t *)(0x78e39f2b + 0x6)) ^ 0x6b;  /* 0x101016f34 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x7) = (*(uint8_t *)(0x78e39f2b + 0x7)) - ((*(uint8_t *)(0x78e39f2b + 0x7)) & 0x16) + 0x16;  /* 0x101016f48 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x8) = (0x24 & ~ (*(uint8_t *)(0x78e39f2b + 0x8))) | ((*(uint8_t *)(0x78e39f2b + 0x8)) & 0xdb);  /* 0x101016f5c */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x9) = (*(uint8_t *)(0x78e39f2b + 0x9)) - ((*(uint8_t *)(0x78e39f2b + 0x9)) & 0x72) - 0xe;  /* 0x101016f70 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0xa) = (*(uint8_t *)(0x78e39f2b + 0xa)) - ((*(uint8_t *)(0x78e39f2b + 0xa)) & 0x22222222) + 0x22;  /* 0x101016f84 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0xb) = (*(uint8_t *)(0x78e39f2b + 0xb)) - ((*(uint8_t *)(0x78e39f2b + 0xb)) & 0x1d) + 0x1d;  /* 0x101016f9c */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0xc) = (*(uint8_t *)(0x78e39f2b + 0xc)) ^ 0x3c;  /* 0x101016fa8 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0xd) = (*(uint8_t *)(0x78e39f2b + 0xd)) ^ 0x3c;  /* 0x101016fb4 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0xe) = (*(uint8_t *)(0x78e39f2b + 0xe)) ^ 0xb1;  /* 0x101016fc4 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0xf) = (*(uint8_t *)(0x78e39f2b + 0xf)) ^ 0xf8;  /* 0x101016fd0 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x10) = (0xc8 & ~ (*(uint8_t *)(0x78e39f2b + 0x10))) | ((*(uint8_t *)(0x78e39f2b + 0x10)) & 0x37);  /* 0x101016fe4 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x11) = (*(uint8_t *)(0x78e39f2b + 0x11)) ^ 0xffffffe7;  /* 0x101016ff0 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x12) = (*(uint8_t *)(0x78e39f2b + 0x12)) - ((*(uint8_t *)(0x78e39f2b + 0x12)) & 0x59) - 0x27;  /* 0x101017008 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x13) = (0xd3 | ~ (*(uint8_t *)(0x78e39f2b + 0x13))) & ((*(uint8_t *)(0x78e39f2b + 0x13)) | 0x2c);  /* 0x101017024 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x14) = (*(uint8_t *)(0x78e39f2b + 0x14)) ^ 0xb4;  /* 0x101017034 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x15) = (0xd6 & ~ (*(uint8_t *)(0x78e39f2b + 0x15))) | ((*(uint8_t *)(0x78e39f2b + 0x15)) & 0x29);  /* 0x101017050 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x16) = (*(uint8_t *)(0x78e39f2b + 0x16)) ^ 0xffffffbf;  /* 0x10101705c */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x17) = (*(uint8_t *)(0x78e39f2b + 0x17)) - ((*(uint8_t *)(0x78e39f2b + 0x17)) & 0x33333333) - 0x4d;  /* 0x101017070 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x18) = (*(uint8_t *)(0x78e39f2b + 0x18)) ^ 0x2d;  /* 0x101017080 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x19) = (*(uint8_t *)(0x78e39f2b + 0x19)) ^ 0xffffffe1;  /* 0x10101708c */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x1a) = (*(uint8_t *)(0x78e39f2b + 0x1a)) - ((*(uint8_t *)(0x78e39f2b + 0x1a)) & 0xf) + 0xf;  /* 0x1010170a0 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x1b) = (*(uint8_t *)(0x78e39f2b + 0x1b)) ^ 0x14;  /* 0x1010170b8 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x1c) = (0x4d & ~ (*(uint8_t *)(0x78e39f2b + 0x1c))) | ((*(uint8_t *)(0x78e39f2b + 0x1c)) & 0xb2);  /* 0x1010170e4 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x1d) = ((*(uint8_t *)(0x78e39f2b + 0x1d)) | 0xfc) & ((*(uint8_t *)(0x78e39f2b + 0x1d)) | 0x3);  /* 0x1010170e8 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x1e) = (*(uint8_t *)(0x78e39f2b + 0x1e)) - ((*(uint8_t *)(0x78e39f2b + 0x1e)) & 0x16) - 0x6a;  /* 0x1010170f4 */
    *(uint8_t *)(0x7ba3b894) = (*(uint8_t *)(0x8ffe907e)) - ((*(uint8_t *)(0x8ffe907e)) & 0xffffffc7) + 0x47;  /* 0x101017118 */
    *(uint8_t *)(0x7ba3b894 + 0x1) = (*(uint8_t *)(0x8ffe907e + 0x1)) - ((*(uint8_t *)(0x8ffe907e + 0x1)) & 0xffffffcf) - 0x31;  /* 0x10101712c */
    *(uint8_t *)(0x7ba3b894 + 0x2) = ((*(uint8_t *)(0x8ffe907e + 0x2)) & 0x55555555) | ((*(uint8_t *)(0x8ffe907e + 0x2)) & 0xaaaaaaaa) ^ 0x5a;  /* 0x10101714c */
    *(uint8_t *)(0x7ba3b894 + 0x3) = (0xd & ~ (*(uint8_t *)(0x8ffe907e + 0x3))) | ((*(uint8_t *)(0x8ffe907e + 0x3)) & 0xf2);  /* 0x101017168 */
    *(uint8_t *)(0x7ba3b894 + 0x4) = (*(uint8_t *)(0x8ffe907e + 0x4)) ^ 0xcccccccc;  /* 0x101017174 */
    *(uint8_t *)(0x7ba3b894 + 0x5) = (*(uint8_t *)(0x8ffe907e + 0x5)) - ((*(uint8_t *)(0x8ffe907e + 0x5)) & 0x12) - 0x6e;  /* 0x10101718c */
    *(uint8_t *)(0x7ba3b894 + 0x6) = (*(uint8_t *)(0x8ffe907e + 0x6)) ^ 0xaaaaaaaa;  /* 0x1010171a0 */
    *(uint8_t *)(0x7ba3b894 + 0x7) = ((*(uint8_t *)(0x8ffe907e + 0x7)) & 0x33333333) | ((*(uint8_t *)(0x8ffe907e + 0x7)) & 0xcccccccc) ^ 0xbbbbbbbb;  /* 0x1010171bc */
    *(uint8_t *)(0x7ba3b894 + 0x8) = (*(uint8_t *)(0x8ffe907e + 0x8)) ^ 0x15;  /* 0x1010171d4 */
    *(uint8_t *)(0x7ba3b894 + 0x9) = (*(uint8_t *)(0x8ffe907e + 0x9)) ^ 0x33333333;  /* 0x1010171ec */
    *(uint8_t *)(0x7ba3b894 + 0xa) = (*(uint8_t *)(0x8ffe907e + 0xa)) ^ 0xb0;  /* 0x101017204 */
    *(uint8_t *)(0x7ba3b894 + 0xb) = (*(uint8_t *)(0x8ffe907e + 0xb)) ^ 0xfffffff3;  /* 0x101017220 */
    *(uint8_t *)(0x7ba3b894 + 0xc) = (*(uint8_t *)(0x8ffe907e + 0xc)) ^ 0x37;  /* 0x101017230 */
    *(uint8_t *)(0x7ba3b894 + 0xd) = ((*(uint8_t *)(0x8ffe907e + 0xd)) | 0x7c) & ((*(uint8_t *)(0x8ffe907e + 0xd)) | 0xffffff83);  /* 0x101017248 */
    *(uint8_t *)(0x7ba3b894 + 0xe) = ((*(uint8_t *)(0x8ffe907e + 0xe)) | 0x24) & (0xdb | ~ (*(uint8_t *)(0x8ffe907e + 0xe)));  /* 0x101017268 */
    *(uint8_t *)(0x7ba3b894 + 0xf) = (*(uint8_t *)(0x8ffe907e + 0xf)) ^ 0x62;  /* 0x101017278 */
    *(uint8_t *)(0x7ba3b894 + 0x10) = (0x19 & ~ (*(uint8_t *)(0x8ffe907e + 0x10))) | ((*(uint8_t *)(0x8ffe907e + 0x10)) & 0xe6) ^ 0x5a;  /* 0x101017298 */
    *(uint8_t *)(0x7ba3b894 + 0x11) = (*(uint8_t *)(0x8ffe907e + 0x11)) ^ 0x90;  /* 0x1010172b0 */
    *(uint8_t *)(0x7ba3b894 + 0x12) = (*(uint8_t *)(0x8ffe907e + 0x12)) - ((*(uint8_t *)(0x8ffe907e + 0x12)) & 0x51) + 0x51;  /* 0x1010172c8 */
    *(uint8_t *)(0x7ba3b894 + 0x13) = (*(uint8_t *)(0x8ffe907e + 0x13)) ^ 0x92;  /* 0x1010172dc */
    *(uint8_t *)(0x7ba3b894 + 0x14) = (*(uint8_t *)(0x8ffe907e + 0x14)) - ((*(uint8_t *)(0x8ffe907e + 0x14)) & 0x16) + 0x16;  /* 0x1010172f4 */
    *(uint8_t *)(0x7ba3b894 + 0x15) = (*(uint8_t *)(0x8ffe907e + 0x15)) ^ 0x1e;  /* 0x101017304 */
    *(uint8_t *)(0x7ba3b894 + 0x16) = (*(uint8_t *)(0x8ffe907e + 0x16)) - ((*(uint8_t *)(0x8ffe907e + 0x16)) & 0x6) + 0x6;  /* 0x101017318 */
    *(uint8_t *)(0x7ba3b894 + 0x17) = (*(uint8_t *)(0x8ffe907e + 0x17)) ^ 0xe8;  /* 0x101017328 */
    *(uint8_t *)(0x7ba3b894 + 0x18) = (*(uint8_t *)(0x8ffe907e + 0x18)) ^ 0x30;  /* 0x101017334 */
    *(uint8_t *)(0x7ba3b894 + 0x19) = (*(uint8_t *)(0x8ffe907e + 0x19)) ^ 0xae;  /* 0x101017344 */
    *(uint8_t *)(0x7ba3b894 + 0x1a) = (*(uint8_t *)(0x8ffe907e + 0x1a)) ^ 0x50;  /* 0x101017354 */
    *(uint8_t *)(0x7ba3b894 + 0x1b) = (*(uint8_t *)(0x8ffe907e + 0x1b)) - ((*(uint8_t *)(0x8ffe907e + 0x1b)) & 0x14) + 0x14;  /* 0x10101736c */
    *(uint8_t *)(0x7ba3b894 + 0x1c) = ((*(uint8_t *)(0x8ffe907e + 0x1c)) & 0xffffffc3) | ((*(uint8_t *)(0x8ffe907e + 0x1c)) & 0x3c);  /* 0x101017384 */
    *(uint8_t *)(0x7ba3b894 + 0x1d) = (*(uint8_t *)(0x8ffe907e + 0x1d)) - ((*(uint8_t *)(0x8ffe907e + 0x1d)) & 0x66666666) + 0x66;  /* 0x101017398 */
    *(uint8_t *)(0x7ba3b894 + 0x1e) = (*(uint8_t *)(0x8ffe907e + 0x1e)) ^ 0x2;  /* 0x1010173a4 */
    *(uint8_t *)(0x7ba3b894 + 0x1f) = (*(uint8_t *)(0x8ffe907e + 0x1f)) ^ 0xf;  /* 0x1010173b0 */
    *(uint8_t *)(0x7ba3b894 + 0x20) = (*(uint8_t *)(0x8ffe907e + 0x20)) ^ 0x86;  /* 0x1010173c0 */
    *(uint8_t *)(0x7ba3b894 + 0x21) = ((*(uint8_t *)(0x8ffe907e + 0x21)) & 0x77777777) | ((*(uint8_t *)(0x8ffe907e + 0x21)) & 0x88888888);  /* 0x1010173d8 */
    *(uint8_t *)(0x7ba3b894 + 0x22) = (0xb3 | ~ (*(uint8_t *)(0x8ffe907e + 0x22))) & ((*(uint8_t *)(0x8ffe907e + 0x22)) | 0x4c);  /* 0x1010173f4 */
    *(uint8_t *)(0x7ba3b894 + 0x23) = (*(uint8_t *)(0x8ffe907e + 0x23)) - ((*(uint8_t *)(0x8ffe907e + 0x23)) & 0x24) + 0x24;  /* 0x101017408 */
    *(uint8_t *)(0x7ba3b894 + 0x24) = (*(uint8_t *)(0x8ffe907e + 0x24)) ^ 0xd5;  /* 0x101017418 */
    *(uint8_t *)(0x7ba3b894 + 0x25) = ((*(uint8_t *)(0x8ffe907e + 0x25)) & 0x4) | ((*(uint8_t *)(0x8ffe907e + 0x25)) & 0xfffffffb);  /* 0x101017434 */
    *(uint8_t *)(0x7ba3b894 + 0x26) = (*(uint8_t *)(0x8ffe907e + 0x26)) ^ 0x99999999;  /* 0x101017440 */
    *(uint8_t *)(*(uint64_t *)(ax_selector("initWithFrame:"))) = (*(uint8_t *)(0x78e39f2b)) - ((*(uint8_t *)(0x78e39f2b)) & 0xf) - 0x71;  /* 0x101017454 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x1) = (*(uint8_t *)(0x78e39f2b + 0x1)) - ((*(uint8_t *)(0x78e39f2b + 0x1)) & 0x30) - 0x50;  /* 0x101017468 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x2) = (0x21 & ~ (*(uint8_t *)(0x78e39f2b + 0x2))) | ((*(uint8_t *)(0x78e39f2b + 0x2)) & 0xde) ^ 0xaf;  /* 0x10101748c */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x3) = (*(uint8_t *)(0x78e39f2b + 0x3)) ^ 0x38;  /* 0x101017498 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x4) = (*(uint8_t *)(0x78e39f2b + 0x4)) ^ 0xdddddddd;  /* 0x1010174a4 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x5) = ((*(uint8_t *)(0x78e39f2b + 0x5)) | 0x9e) & (0x61 | ~ (*(uint8_t *)(0x78e39f2b + 0x5)));  /* 0x1010174c4 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x6) = (*(uint8_t *)(0x78e39f2b + 0x6)) ^ 0x6b;  /* 0x1010174d4 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x7) = (*(uint8_t *)(0x78e39f2b + 0x7)) ^ 0x16;  /* 0x1010174e0 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x8) = ((*(uint8_t *)(0x78e39f2b + 0x8)) | 0xdb) & (0x24 | ~ (*(uint8_t *)(0x78e39f2b + 0x8)));  /* 0x1010174f8 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x9) = (*(uint8_t *)(0x78e39f2b + 0x9)) ^ 0xf2;  /* 0x101017504 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0xa) = (*(uint8_t *)(0x78e39f2b + 0xa)) ^ 0x22222222;  /* 0x101017510 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0xb) = (*(uint8_t *)(0x78e39f2b + 0xb)) ^ 0x1d;  /* 0x101017520 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0xc) = (0x8e & ~ (*(uint8_t *)(0x78e39f2b + 0xc))) | ((*(uint8_t *)(0x78e39f2b + 0xc)) & 0x71) ^ 0xb2;  /* 0x101017544 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0xd) = (*(uint8_t *)(0x78e39f2b + 0xd)) ^ 0x3c;  /* 0x101017550 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0xe) = (0x4e | ~ (*(uint8_t *)(0x78e39f2b + 0xe))) & ((*(uint8_t *)(0x78e39f2b + 0xe)) | 0xb1);  /* 0x10101756c */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0xf) = (*(uint8_t *)(0x78e39f2b + 0xf)) ^ 0xf8;  /* 0x101017578 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x10) = (*(uint8_t *)(0x78e39f2b + 0x10)) ^ 0xc8;  /* 0x101017588 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x11) = (*(uint8_t *)(0x78e39f2b + 0x11)) ^ 0xffffffe7;  /* 0x101017594 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x12) = (*(uint8_t *)(0x78e39f2b + 0x12)) ^ 0xd9;  /* 0x1010175a4 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x13) = (*(uint8_t *)(0x78e39f2b + 0x13)) ^ 0x2c;  /* 0x1010175b4 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x14) = ((*(uint8_t *)(0x78e39f2b + 0x14)) & 0xb4) | (0x4b & ~ (*(uint8_t *)(0x78e39f2b + 0x14)));  /* 0x1010175d4 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x15) = (0xc & ~ (*(uint8_t *)(0x78e39f2b + 0x15))) | ((*(uint8_t *)(0x78e39f2b + 0x15)) & 0xfffffff3) ^ 0xda;  /* 0x1010175f4 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x16) = (*(uint8_t *)(0x78e39f2b + 0x16)) - ((*(uint8_t *)(0x78e39f2b + 0x16)) & 0x3f) - 0x41;  /* 0x101017608 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x17) = (*(uint8_t *)(0x78e39f2b + 0x17)) - ((*(uint8_t *)(0x78e39f2b + 0x17)) & 0x33333333) - 0x4d;  /* 0x10101761c */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x18) = ((*(uint8_t *)(0x78e39f2b + 0x18)) & 0x2d) | (0xd2 & ~ (*(uint8_t *)(0x78e39f2b + 0x18)));  /* 0x10101763c */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x19) = (*(uint8_t *)(0x78e39f2b + 0x19)) ^ 0xffffffe1;  /* 0x101017648 */
    /* 0x101017658: bfxil w1, w17, #0, #4 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x1a) = 0xf0 & ~ (*(uint8_t *)(0x78e39f2b + 0x1a));  /* 0x101017660 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x1b) = (0x14 & ~ (*(uint8_t *)(0x78e39f2b + 0x1b))) | ((*(uint8_t *)(0x78e39f2b + 0x1b)) & 0xeb);  /* 0x101017678 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x1c) = (*(uint8_t *)(0x78e39f2b + 0x1c)) ^ 0x4d;  /* 0x101017688 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x1d) = (*(uint8_t *)(0x78e39f2b + 0x1d)) ^ 0x3;  /* 0x101017694 */
    *(uint8_t *)((*(uint64_t *)(ax_selector("initWithFrame:"))) + 0x1e) = (0x96 & ~ (*(uint8_t *)(0x78e39f2b + 0x1e))) | ((*(uint8_t *)(0x78e39f2b + 0x1e)) & 0x69);  /* 0x1010176b0 */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101922737 */  /* 0x1010176c4 */
    }
    _objc_release(0x10193c000);  /* 0x1010176d0 */
    _objc_release(0x10193c000);  /* 0x1010176d8 */
    _objc_release(a0);  /* 0x1010176e0 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1010176fc:;
        return (uint64_t)0;  /* 0x10101771c */
    }
    ___stack_chk_fail(0, 0x69, 0xd2);  /* 0x101017720 */
    *(uint64_t *)(t19) = 0x101e84340;  /* 0x101017734 */
    *(uint64_t *)(t19 + 0x8) = 0x101e84360;  /* 0x101017734 */
    ax_msg(0x4008000000000216, "arrayWithObjects:count:", 2, t19, 0x2);  /* 0x101017748 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x101017750 */
    /* 0x101017754: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) = q0;  /* 0x101017758 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) + 0x8) = q0;  /* 0x101017758 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) + 0x20) = q0;  /* 0x10101775c */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) + 0x28) = q0;  /* 0x10101775c */
    _objc_retain(0);  /* 0x101017760 */
    ax_msg(0, "countByEnumeratingWithState:objects:count:", 3, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x80, 0x10);  /* 0x101017774 */
    *(uint64_t *)(t19) = 0x101e84340;  /* 0x1010177d0 */
    *(uint64_t *)(t19 + 0x8) = 0x101e84360;  /* 0x1010177d0 */
    t23 = ax_msg(0x4008000000000216, "arrayWithObjects:count:", 2, t19, 0x2);  /* 0x1010177e4 */
    t24 = (uint64_t)_objc_retainAutoreleasedReturnValue(t23);  /* 0x1010177ec */
    /* 0x1010177f4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) = q0;  /* 0x1010177f8 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) + 0x8) = q0;  /* 0x1010177f8 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) + 0x20) = q0;  /* 0x1010177fc */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) + 0x28) = q0;  /* 0x1010177fc */
    _objc_retain(t24);  /* 0x101017800 */
    t25 = objc_msgSend(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x30));  /* 0x101017818 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86bd8, 0x1));  /* table 101e86bd8, 64 entries */  /* 0x101017830 */
    return 0;  /* 0x101017830 */
    t26 = objc_msgSend(t19, *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) + 0x1c0));  /* 0x10101783c */
    _objc_release(t19);  /* 0x101017844 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x30));  /* 0x10101784c */
    /* 0x10101786c: umull x9, w8, w9 */
    t27 = ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x80) | ~ ((0xc27a8299 / 0x9bb2e434) - 0x0 + 0x0) & ~ ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x80) & ((0xc27a8299 / 0x9bb2e434) - 0x0 + 0x0);  /* 0x101017888 */
    t28 = objc_msgSend(t19, *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) + 0x1c0));  /* 0x1010178a8 */
    _objc_release(t19);  /* 0x1010178b0 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x30));  /* 0x1010178b8 */
    /* decoy store removed: slot never read */
    switch (((t27 | ~ 0x10193c000) > 0xfb4a6119 ? 1 : 0)) {  /* table 0x101921ada */  /* 0x1010178cc */
    }
L_101016278:;  /* target 0x101016278 was not a block leader */
    /* control continues at the address above */
L_10101628c:;  /* target 0x10101628c was not a block leader */
    /* control continues at the address above */
L_101016304:;  /* target 0x101016304 was not a block leader */
    /* control continues at the address above */
L_101016710:;  /* target 0x101016710 was not a block leader */
    /* control continues at the address above */
L_101016748:;  /* target 0x101016748 was not a block leader */
    /* control continues at the address above */
L_101016850:;  /* target 0x101016850 was not a block leader */
    /* control continues at the address above */
L_101016bf4:;  /* target 0x101016bf4 was not a block leader */
    /* control continues at the address above */
L_1010170f8:;  /* target 0x1010170f8 was not a block leader */
    /* control continues at the address above */
L_1010176c8:;  /* target 0x1010176c8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1010187f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010187f4 */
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
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xc00];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86ec8, 0x0));  /* table 101e86ec8, 64 entries */  /* 0x101018e2c */
    return 0;  /* 0x101018e2c */
L_101018e30:;
    t1 = ax_msg(x23, "setActive:error:", 2, 0x1, ax_dispatch(0x101e86ec8, 0x0));  /* 0x101018e4c */
    t2 = (uint64_t)_objc_retain(x21);  /* 0x101018e5c */
    _objc_release(x28);  /* 0x101018e64 */
    /* decoy store removed: slot never read */
    /* ldr x8, [x25 + 0x650] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (t1)));  /* runtime-computed target */  /* 0x101018e80 */
    return 0;  /* 0x101018e80 */
L_101018e84:;
    /* decoy store removed: slot never read */
    /* ldr x10, [x25 + 0x640] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x101018f08 */
    return 0;  /* 0x101018f08 */
L_101018f0c:;
    /* 0x101018f48: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* ldr x10, [x25 + 0x630] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x101018f84 */
    return 0;  /* 0x101018f84 */
L_101018f88:;
    /* decoy store removed: slot never read */
    /* ldr x9, [x25 + 0x620] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((x27 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x101018fa8 */
    return 0;  /* 0x101018fa8 */
L_101018fac:;
    /* 0x101018fe0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87308, 0x0));  /* table 101e87308, 64 entries */  /* 0x101019014 */
    return 0;  /* 0x101019014 */
    t3 = ax_msg(x27, "isPlaying", 1, 0x1);  /* 0x101019020 */
    ax_msg(x27, "isPlaying", 1, 0x1);  /* 0x10101902c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d28101019044);  /* runtime-computed target */  /* 0x101019040 */
    return 0;  /* 0x101019040 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87328, 0));  /* table 101e87328, 64 entries */  /* 0x10101905c */
    return 0;  /* 0x10101905c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87338, 0x0));  /* table 101e87338, 64 entries */  /* 0x1010190b8 */
    return 0;  /* 0x1010190b8 */
    ax_msg(*(uint64_t *)(0x102083000 + 0xb58), "play", 1, 0x1);  /* 0x1010190c4 */
    t4 = ax_msg(*(uint64_t *)(0x102083000 + 0xb58), "play", 1, 0x1);  /* 0x10101910c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87348, 0x0));  /* table 101e87348, 64 entries */  /* 0x101019124 */
    return 0;  /* 0x101019124 */
L_101019128:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86f88, 0x1));  /* table 101e86f88, 64 entries */  /* 0x10101919c */
    return 0;  /* 0x10101919c */
L_1010191a0:;
    t5 = ax_msg(0x4008000000000217, "defaultManager", 1, 0x1);  /* 0x1010191b0 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x1010191b8 */
    t7 = ax_msg(t6, "URLsForDirectory:inDomains:", 2, 0x5, 0x1);  /* 0x1010191d0 */
    t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x1010191d8 */
    _objc_release(t6);  /* 0x1010191e4 */
    t9 = ax_msg(t8, "firstObject", 1, 0x5);  /* 0x1010191f4 */
    t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x1010191fc */
    t11 = ax_msg(t10, "URLByAppendingPathComponent:", 1, 0x101e843e0);  /* 0x101019214 */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x10101921c */
    _objc_release(t10);  /* 0x101019228 */
    _objc_release(t8);  /* 0x101019230 */
    _objc_retain(t12);  /* 0x10101923c */
L_101019240:;
    /* 0x101019264: eon w8, w8, w25 */
    t13 = ((0x66d2af56 / 0x91957979) | ~ 0x94b3f8fa) & (0x94b3f8fa | ~ (0x66d2af56 / 0x91957979)) + (0xde0fa9fe & ~ ((0x66d2af56 / 0x91957979) | ~ 0x94b3f8fa) & (0x94b3f8fa | ~ (0x66d2af56 / 0x91957979)) - 0xde0fa9fe);  /* 0x101019270 */
    t14 = ax_msg(0x4008000000000217, "defaultManager", 1, 0x101e843e0);  /* 0x1010192bc */
    t15 = (uint64_t)_objc_retainAutoreleasedReturnValue(t14);  /* 0x1010192c4 */
    t16 = ax_msg(t15, "URLsForDirectory:inDomains:", 2, 0x5, 0x1);  /* 0x1010192dc */
    t17 = (uint64_t)_objc_retainAutoreleasedReturnValue(t16);  /* 0x1010192e4 */
    _objc_release(t15);  /* 0x1010192f0 */
    t18 = ax_msg(t17, "firstObject", 1, 0x5);  /* 0x101019300 */
    t19 = (uint64_t)_objc_retainAutoreleasedReturnValue(t18);  /* 0x101019308 */
    t20 = ax_msg(t19, "URLByAppendingPathComponent:", 1, 0x101e843e0);  /* 0x101019320 */
    t21 = (uint64_t)_objc_retainAutoreleasedReturnValue(t20);  /* 0x101019328 */
    _objc_release(t19);  /* 0x101019334 */
    _objc_release(t17);  /* 0x10101933c */
    _objc_retain(t21);  /* 0x101019348 */
    /* decoy store removed: slot never read */
    t22 = ax_dispatch(0x101e86f98, (((0xb8ab46e1 & ~ t13) | (t13 & ~ 0xb8ab46e1) ^ 0xdbe7db94) | ~ (t13 | ~ 0x634c9d75) > 0xe2486e1c ? 1 : 0));  /* 0x101019358 */
    ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x101019368 */
    return 0;  /* 0x101019368 */
L_10101936c:;
    /* decoy store removed: slot never read */
    if ((t21 == 0x0)) goto L_10101a7f8;  /* 0x10101938c */
L_101019390:;
    /* 0x1010193c4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((((0x11a85394 / 0xd6771aca) ^ 0x92081010) & 0xd2885a15) >> 0x3c) < 0x6f7a73d5)) {
    L_1010193f0:;
        *(uint64_t *)(0x0) = 0xac44;  /* 0x1010193f8 */
        *(uint16_t *)(t21) = 0x1;  /* 0x101019400 */
        *(uint16_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3da3d782)) = 0x10;  /* 0x10101940c */
        *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3da3d77a)) = 0x15888;  /* 0x10101941c */
        *(uint64_t *)(0x94b3f8fa) = 0x158ac;  /* 0x101019428 */
        *(uint64_t *)(t17) = 0x15888;  /* 0x10101942c */
        *(uint16_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3da3d78a)) = 0x2;  /* 0x101019438 */
        *(uint16_t *)(0xb8ab46e1) = 0x1;  /* 0x101019440 */
        *(uint64_t *)(0x634c9d75) = 0x10;  /* 0x101019444 */
        t23 = ax_msg(0x4008000000000219, "data", 1, 0x101e843e0);  /* 0x101019458 */
        t24 = (uint64_t)_objc_retainAutoreleasedReturnValue(t23);  /* 0x101019460 */
        t25 = objc_msgSend(t24, t19);  /* 0x101019480 */
        t26 = objc_msgSend(t24, t19);  /* 0x101019494 */
        t27 = objc_msgSend(t24, t19);  /* 0x1010194ac */
        t28 = objc_msgSend(t24, t19);  /* 0x1010194c0 */
        t29 = objc_msgSend(t24, t19);  /* 0x1010194d4 */
        t30 = objc_msgSend(t24, t19);  /* 0x1010194e8 */
        t31 = objc_msgSend(t24, t19);  /* 0x1010194fc */
        t32 = objc_msgSend(t24, t19);  /* 0x101019510 */
        t33 = objc_msgSend(t24, t19);  /* 0x101019524 */
        t34 = objc_msgSend(t24, t19);  /* 0x101019538 */
        t35 = objc_msgSend(t24, t19);  /* 0x101019550 */
        t36 = objc_msgSend(t24, t19);  /* 0x101019564 */
        ax_msg(0x4008000000000219, "dataWithLength:", 1, 0x15888);  /* 0x101019580 */
        _objc_retainAutoreleasedReturnValue(0);  /* 0x101019588 */
        _objc_retainAutorelease(0, ax_selector("dataWithLength:"), 0x15888);  /* 0x10101958c */
        ax_msg(0, "mutableBytes", 1, 0x15888);  /* 0x101019598 */
    }
    *(uint64_t *)(0x2) = 0xac44;  /* 0x1010195bc */
    *(uint16_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3da3d76a)) = 0x1;  /* 0x1010195d4 */
    *(uint16_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3da3d782)) = 0x10;  /* 0x1010195e0 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3da3d77a)) = 0x15888;  /* 0x101019618 */
    *(uint64_t *)(0x634c9d75) = 0x158ac;  /* 0x101019624 */
    *(uint64_t *)(0xb8ab46e1) = 0x15888;  /* 0x101019628 */
    *(uint16_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3da3d78a)) = 0x2;  /* 0x101019634 */
    *(uint16_t *)(t19) = 0x1;  /* 0x10101963c */
    *(uint64_t *)(0x94b3f8fa) = 0x10;  /* 0x101019640 */
    t37 = ax_msg(0x4008000000000219, "data", 1, 0x15888);  /* 0x101019654 */
    t38 = (uint64_t)_objc_retainAutoreleasedReturnValue(t37);  /* 0x10101965c */
    t39 = objc_msgSend(t38, t17);  /* 0x10101967c */
    t40 = objc_msgSend(t38, t17);  /* 0x101019690 */
    t41 = objc_msgSend(t38, t17);  /* 0x1010196a8 */
    t42 = objc_msgSend(t38, t17);  /* 0x1010196bc */
    t43 = objc_msgSend(t38, t17);  /* 0x1010196d8 */
    t44 = objc_msgSend(t38, t17);  /* 0x1010196ec */
    t45 = objc_msgSend(t38, t17);  /* 0x101019700 */
    t46 = objc_msgSend(t38, t17);  /* 0x10101971c */
    t47 = objc_msgSend(t38, t17);  /* 0x101019730 */
    t48 = objc_msgSend(t38, t17);  /* 0x101019744 */
    t49 = objc_msgSend(t38, t17);  /* 0x10101975c */
    t50 = objc_msgSend(t38, t17);  /* 0x10101977c */
    t51 = ax_msg(0x4008000000000219, "dataWithLength:", 1, 0x15888);  /* 0x101019794 */
    t52 = (uint64_t)_objc_retainAutoreleasedReturnValue(t51);  /* 0x10101979c */
    _objc_retainAutorelease(t52, ax_selector("dataWithLength:"), 0x15888);  /* 0x1010197a4 */
    ax_msg(0, "mutableBytes", 1, 0x15888);  /* 0x1010197b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86fc8, 0x1));  /* table 101e86fc8, 64 entries */  /* 0x10101982c */
    return 0;  /* 0x10101982c */
    goto L_10101a710;  /* 0x101019830 */
L_101019834:;
    /* 0x101019838: dup v4.2d, x9 */
    /* 0x10101983c: cmhi v4.2d, v4.2d, v3.2d */
    /* 0x101019840: xtn v4.2s, v4.2d */
    /* 0x101019844: uzp1 v4.4h, v4.4h, v0.4h */
    /* 0x101019848: uzp1 v4.8b, v4.8b, v0.8b */
    /* 0x10101984c: umov w9, v4.b[0] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86fd8, 0x0));  /* table 101e86fd8, 64 entries */  /* 0x101019870 */
    return 0;  /* 0x101019870 */
L_101019874:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86fe8, 0x0));  /* table 101e86fe8, 64 entries */  /* 0x1010198b4 */
    return 0;  /* 0x1010198b4 */
L_1010198b8:;
    *(uint16_t *)(((0) + (0x0))) = 0x0;  /* 0x1010198bc */
L_1010198c0:;
    *(uint16_t *)(((0) + (0x0))) = 0x0;  /* 0x101019918 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86ff8, 0x1));  /* table 101e86ff8, 64 entries */  /* 0x10101992c */
    return 0;  /* 0x10101992c */
L_101019930:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87008, 0x1));  /* table 101e87008, 64 entries */  /* 0x101019998 */
    return 0;  /* 0x101019998 */
L_10101999c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87018, 0x1));  /* table 101e87018, 64 entries */  /* 0x1010199f4 */
    return 0;  /* 0x1010199f4 */
L_1010199f8:;
    /* 0x1010199fc: dup v4.2d, x9 */
    /* 0x101019a00: cmhi v4.2d, v4.2d, v3.2d */
    /* 0x101019a04: xtn v4.2s, v4.2d */
    /* 0x101019a08: uzp1 v4.4h, v4.4h, v0.4h */
    /* 0x101019a0c: uzp1 v4.8b, v4.8b, v0.8b */
    /* 0x101019a10: umov w9, v4.b[1] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87028, 0x0));  /* table 101e87028, 64 entries */  /* 0x101019a30 */
    return 0;  /* 0x101019a30 */
L_101019a34:;
    /* 0x101019a80: umull x10, w10, w11 */
    t53 = (((0xdb418ae3 / 0xee69f804) ^ 0xc3890000) & ~ 0x5d10000) | ~ (((0xdb418ae3 / 0xee69f804) ^ 0x3c760000) | 0x5d10000) >> 0x0;  /* 0x101019a84 */
    /* decoy store removed: slot never read */
    if ((t53 < 0x273e0000)) {
    L_101019aac:;
        /* 0x101019ad0: bfxil x13, x10, #0, #1 */
        *(uint16_t *)(((0) + (0xf574d94d37700000))) = 0x0;  /* 0x101019ae4 */
    }
    /* 0x101019b30: umull x10, w10, w11 */
    *(uint16_t *)(((0) + (0x0))) = 0x0;  /* 0x101019b50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87048, 0x0));  /* table 101e87048, 64 entries */  /* 0x101019b64 */
    return 0;  /* 0x101019b64 */
L_101019b68:;
    t54 = (((0x828842ff / 0xf8976de4) + 0x2c740000) | 0x97720000) * (((0x828842ff / 0xf8976de4) + 0x2c740000) & 0x97720000) + (((0x828842ff / 0xf8976de4) + 0x2c740000) & ~ 0x97720000) * (0x97720000 & ~ ((0x828842ff / 0xf8976de4) + 0x2c740000));  /* 0x101019ba4 */
    /* decoy store removed: slot never read */
    if ((t54 > 0xfe760000)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87068, 0x1));  /* table 101e87068, 64 entries */  /* 0x101019c2c */
    return 0;  /* 0x101019c2c */
L_101019c30:;
    /* 0x101019c34: dup v4.2d, x10 */
    /* 0x101019c38: cmhi v4.2d, v4.2d, v2.2d */
    /* 0x101019c3c: xtn v4.2s, v4.2d */
    /* 0x101019c40: uzp1 v4.4h, v0.4h, v4.4h */
    /* 0x101019c44: uzp1 v4.8b, v4.8b, v0.8b */
    /* 0x101019c48: umov w10, v4.b[2] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87078, 0x0));  /* table 101e87078, 64 entries */  /* 0x101019c64 */
    return 0;  /* 0x101019c64 */
L_101019c68:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87088, 0x0));  /* table 101e87088, 64 entries */  /* 0x101019cbc */
    return 0;  /* 0x101019cbc */
L_101019cc0:;
    /* 0x101019d04: umull x10, w10, w11 */
    *(uint16_t *)(((0) + (0x6c40d9c9f5d50000))) = 0x0;  /* 0x101019d58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87098, 0x0));  /* table 101e87098, 64 entries */  /* 0x101019d6c */
    return 0;  /* 0x101019d6c */
L_101019d70:;
    *(uint16_t *)(((0) + (0x0))) = 0x0;  /* 0x101019d84 */
    goto L_101019cc0;  /* 0x101019d88 */
L_101019d8c:;
    /* decoy store removed: slot never read */
    if ((((((0x28a7a3fe / 0xfcc08472) | 0xe0240000) + 0x3d020000) | 0x6ac20000) > 0x3ad60000)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e870b8, 0x0));  /* table 101e870b8, 64 entries */  /* 0x101019e4c */
    return 0;  /* 0x101019e4c */
L_101019e50:;
    /* 0x101019e54: dup v4.2d, x10 */
    /* 0x101019e58: cmhi v4.2d, v4.2d, v2.2d */
    /* 0x101019e5c: xtn v4.2s, v4.2d */
    /* 0x101019e60: uzp1 v4.4h, v0.4h, v4.4h */
    /* 0x101019e64: uzp1 v4.8b, v4.8b, v0.8b */
    /* 0x101019e68: umov w10, v4.b[3] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e870c8, 0x0));  /* table 101e870c8, 64 entries */  /* 0x101019e84 */
    return 0;  /* 0x101019e84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e870d8, 0x0));  /* table 101e870d8, 64 entries */  /* 0x101019ef4 */
    return 0;  /* 0x101019ef4 */
L_101019ef8:;
    *(uint16_t *)(((0) + (0x0))) = 0x0;  /* 0x101019f44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e870e8, 0x0));  /* table 101e870e8, 64 entries */  /* 0x101019f58 */
    return 0;  /* 0x101019f58 */
    /* 0x101019f60: dup v4.2d, x10 */
    /* 0x101019f64: cmhi v4.2d, v4.2d, v1.2d */
    /* 0x101019f68: xtn v4.2s, v4.2d */
    /* 0x101019f6c: uzp1 v4.4h, v4.4h, v0.4h */
    /* 0x101019f70: uzp1 v4.8b, v0.8b, v4.8b */
    /* 0x101019f74: umov w10, v4.b[4] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e870f8, 0x0));  /* table 101e870f8, 64 entries */  /* 0x101019f94 */
    return 0;  /* 0x101019f94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87108, 0x0));  /* table 101e87108, 64 entries */  /* 0x101019ff8 */
    return 0;  /* 0x101019ff8 */
    *(uint16_t *)((0 + 0x0) + 0x8) = 0x0;  /* 0x10101a000 */
    /* 0x10101a060: umull x12, w11, w12 */
    *(uint16_t *)((0 + 0x0) + 0x8) = 0x0;  /* 0x10101a084 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87118, 0x0));  /* table 101e87118, 64 entries */  /* 0x10101a098 */
    return 0;  /* 0x10101a098 */
    /* 0x10101a0bc: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87128, 0x1));  /* table 101e87128, 64 entries */  /* 0x10101a110 */
    return 0;  /* 0x10101a110 */
    /* 0x10101a148: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87138, 0x1));  /* table 101e87138, 64 entries */  /* 0x10101a170 */
    return 0;  /* 0x10101a170 */
    /* 0x10101a178: dup v4.2d, x11 */
    /* 0x10101a17c: cmhi v4.2d, v4.2d, v1.2d */
    /* 0x10101a180: xtn v4.2s, v4.2d */
    /* 0x10101a184: uzp1 v4.4h, v4.4h, v0.4h */
    /* 0x10101a188: uzp1 v4.8b, v0.8b, v4.8b */
    /* 0x10101a18c: umov w11, v4.b[5] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87148, 0x0));  /* table 101e87148, 64 entries */  /* 0x10101a1a8 */
    return 0;  /* 0x10101a1a8 */
    t55 = ((((0x43cbca3b / 0x61d11e45) * 0x6fc60000) & 0xf4d0000) & ~ 0xf330000) * (0xf330000 & ~ (((0x43cbca3b / 0x61d11e45) * 0x6fc60000) & 0xf4d0000));  /* 0x10101a1e8 */
    t56 = ((((0x43cbca3b / 0x61d11e45) * 0x6fc60000) & 0xf4d0000) | 0xf330000) * ((((0x43cbca3b / 0x61d11e45) * 0x6fc60000) & 0xf4d0000) & 0xf330000) + t55;  /* 0x10101a1f4 */
    /* decoy store removed: slot never read */
    if ((t56 > 0x2e1b0000)) goto L_10101a3b4;  /* 0x10101a218 */
    goto L_10101a22c;  /* 0x10101a218 */
    *(uint16_t *)(((0) + (0x0))) = 0x0;  /* 0x10101a224 */
    goto L_101019ef8;  /* 0x10101a228 */
L_10101a22c:;
    *(uint16_t *)(0x0 + 0xa) = 0x0;  /* 0x10101a294 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87168, 0x0));  /* table 101e87168, 64 entries */  /* 0x10101a2a8 */
    return 0;  /* 0x10101a2a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d2810101a2c0);  /* runtime-computed target */  /* 0x10101a2bc */
    return 0;  /* 0x10101a2bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87188, 0x1));  /* table 101e87188, 64 entries */  /* 0x10101a318 */
    return 0;  /* 0x10101a318 */
    /* 0x10101a320: dup v4.2d, x11 */
    /* 0x10101a324: cmhi v4.2d, v4.2d, v0.2d */
    /* 0x10101a328: xtn v4.2s, v4.2d */
    /* 0x10101a32c: uzp1 v4.4h, v0.4h, v4.4h */
    /* 0x10101a330: uzp1 v4.8b, v0.8b, v4.8b */
    /* 0x10101a334: umov w11, v4.b[6] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87198, 0x0));  /* table 101e87198, 64 entries */  /* 0x10101a350 */
    return 0;  /* 0x10101a350 */
    /* 0x10101a37c: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e871a8, 0x0));  /* table 101e871a8, 64 entries */  /* 0x10101a3b0 */
    return 0;  /* 0x10101a3b0 */
    *(uint16_t *)(0x0 + 0xa) = 0x0;  /* 0x10101a3b8 */
    goto L_10101a22c;  /* 0x10101a3bc */
L_10101a3c0:;
    *(uint16_t *)(((0) + (0x89fce36bf3260000))) = 0x0;  /* 0x10101a444 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e871b8, 0x0));  /* table 101e871b8, 64 entries */  /* 0x10101a458 */
    return 0;  /* 0x10101a458 */
    /* 0x10101a4a0: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e871c8, 0x0));  /* table 101e871c8, 64 entries */  /* 0x10101a4dc */
    return 0;  /* 0x10101a4dc */
    *(uint16_t *)((ax_dispatch(0x101e871c8, 0x0)) + 0xc) = 0x0;  /* 0x10101a4e4 */
    goto L_10101a3c0;  /* 0x10101a4e8 */
L_10101a4ec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e871d8, 0x0));  /* table 101e871d8, 64 entries */  /* 0x10101a544 */
    return 0;  /* 0x10101a544 */
    /* 0x10101a54c: dup v4.2d, x10 */
    /* 0x10101a550: cmhi v4.2d, v4.2d, v0.2d */
    /* 0x10101a554: xtn v4.2s, v4.2d */
    /* 0x10101a558: uzp1 v4.4h, v0.4h, v4.4h */
    /* 0x10101a55c: uzp1 v4.8b, v0.8b, v4.8b */
    /* 0x10101a560: umov w10, v4.b[7] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e871e8, 0x0));  /* table 101e871e8, 64 entries */  /* 0x10101a57c */
    return 0;  /* 0x10101a57c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e871f8, 0x0));  /* table 101e871f8, 64 entries */  /* 0x10101a5f8 */
    return 0;  /* 0x10101a5f8 */
    *(uint16_t *)(((0) + (0x0))) = 0x0;  /* 0x10101a604 */
    /* 0x10101a62c: umull x10, w10, w11 */
    /* 0x10101a64c: umull x10, w10, w11 */
    *(uint16_t *)(((0) + (0x0))) = 0x0;  /* 0x10101a66c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87208, 0x0));  /* table 101e87208, 64 entries */  /* 0x10101a680 */
    return 0;  /* 0x10101a680 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87218, 0x1));  /* table 101e87218, 64 entries */  /* 0x10101a708 */
    return 0;  /* 0x10101a708 */
    goto L_10101a4ec;  /* 0x10101a70c */
L_10101a710:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87228, 0x0));  /* table 101e87228, 64 entries */  /* 0x10101a770 */
    return 0;  /* 0x10101a770 */
    /* 0x10101a778: dup v4.2d, x9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87238, 0x1));  /* table 101e87238, 64 entries */  /* 0x10101a7ac */
    return 0;  /* 0x10101a7ac */
    t57 = ax_msg(0x37f283da, "appendData:", 1, t52);  /* 0x10101a7c4 */
    t58 = ax_msg(0x37f283da, "writeToURL:options:error:", 3, t52, 0x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x3da3d72a));  /* 0x10101a7dc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x3da3d78a) = t58;  /* 0x10101a7e0 */
    _objc_release(t52);  /* 0x10101a7e8 */
    _objc_release(0x37f283da);  /* 0x10101a7f0 */
    goto L_10101a7fc;  /* 0x10101a7f4 */
L_10101a7f8:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x3da3d78a) = 0;  /* 0x10101a7f8 */
L_10101a7fc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87248, 0x0));  /* table 101e87248, 64 entries */  /* 0x10101a884 */
    return 0;  /* 0x10101a884 */
    _objc_release(0x99ac53e3);  /* 0x10101a88c */
    t59 = (uint64_t)_objc_retain(*(uint64_t *)(0x37f283da));  /* 0x10101a894 */
    _objc_release(0x31cfde5e);  /* 0x10101a89c */
    _objc_release(0x99ac53e3);  /* 0x10101a8f4 */
    t60 = (uint64_t)_objc_retain(t52);  /* 0x10101a900 */
    _objc_release(0x31cfde5e);  /* 0x10101a908 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87258, 0x0));  /* table 101e87258, 64 entries */  /* 0x10101a91c */
    return 0;  /* 0x10101a91c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87268, 0));  /* table 101e87268, 64 entries */  /* 0x10101a938 */
    return 0;  /* 0x10101a938 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87278, 0x1));  /* table 101e87278, 64 entries */  /* 0x10101a9c8 */
    return 0;  /* 0x10101a9c8 */
    /* 0x10101a9e8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87298, 0x0));  /* table 101e87298, 64 entries */  /* 0x10101aa54 */
    return 0;  /* 0x10101aa54 */
    _objc_alloc(0x400800000000023f, ax_selector("writeToURL:options:error:"), t52);  /* 0x10101aa60 */
    t61 = ax_msg(0, "initWithContentsOfURL:error:", 2, 0x99ac53e3, 0x4bc20000);  /* 0x10101aa74 */
    t62 = (uint64_t)_objc_retain(*(uint64_t *)(0x4bc20000));  /* 0x10101aa7c */
    _objc_release(t52);  /* 0x10101aa84 */
    _objc_alloc(0x400800000000023f, ax_selector("initWithContentsOfURL:error:"), 0x99ac53e3);  /* 0x10101aac0 */
    t63 = ax_msg(0, "initWithContentsOfURL:error:", 2, 0x99ac53e3, 0x4bc20000);  /* 0x10101aad4 */
    t64 = (uint64_t)_objc_retain(t52);  /* 0x10101aae4 */
    _objc_release(t52);  /* 0x10101aaec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e872a8, 0x0));  /* table 101e872a8, 64 entries */  /* 0x10101ab00 */
    return 0;  /* 0x10101ab00 */
    /* decoy store removed: slot never read */
    if ((t63 == 0x0)) {
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x8008d2810101ab98);  /* runtime-computed target */  /* 0x10101ab50 */
        return 0;  /* 0x10101ab50 */
        t65 = ax_msg(t63, "setNumberOfLoops:", 1, 0x0);  /* 0x10101ab64 */
        t66 = ax_msg(t63, "setVolume:", 1, 0x0);  /* 0x10101ab74 */
        t67 = ax_msg(t63, "prepareToPlay", 1, 0x0);  /* 0x10101ab80 */
        _objc_release(*(uint64_t *)(0x102083000 + 0xb58));  /* 0x10101ab8c */
        _objc_release(0x4bc20000);  /* 0x10101ab94 */
        t68 = (((0xf173929b / 0x56e69c68) * 0xf6bed70a) | 0x97250000) * (((0xf173929b / 0x56e69c68) * 0xf6bed70a) & 0x97250000) + (((0xf173929b / 0x56e69c68) * 0xf6bed70a) | ~ 0x97250000) * (((0xf173929b / 0x56e69c68) * 0xf6bed70a) & ~ 0x97250000);  /* 0x10101abd0 */
        t69 = ax_msg(t63, "setNumberOfLoops:", 1, 0x3da3d70a);  /* 0x10101ac00 */
        t70 = ax_msg(t63, "setVolume:", 1, 0x3da3d70a);  /* 0x10101ac10 */
        t71 = ax_msg(t63, "prepareToPlay", 1, 0x3da3d70a);  /* 0x10101ac1c */
        _objc_release(*(uint64_t *)(0x102083000 + 0xb58));  /* 0x10101ac28 */
        _objc_release(0x4bc20000);  /* 0x10101ac30 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x7b47b024)) + (((t68 + 0x1469d70a) > 0x720cd70a ? 1 : 0))));  /* runtime-computed target */  /* 0x10101ac4c */
        return 0;  /* 0x10101ac4c */
        /* decoy store removed: slot never read */
        switch (0x1) {  /* table 0x1019220b8 */  /* 0x10101acc0 */
        }
        _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x3da3d732));  /* 0x10101acc4 */
        _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x3da3d732));  /* 0x10101ad08 */
        /* decoy store removed: slot never read */
        switch (0x0) {  /* table 0x101921fbe */  /* 0x10101ad20 */
        }
    L_10101ad24:;
        /* 0x10101ad50: umull x8, w8, w9 */
        /* decoy store removed: slot never read */
        switch (((((0xfc37ac80 >> 0x3da3d70a) - 0xf1d0d70a) + 0xdd1dd70a) > 0xfe99d70a ? 1 : 0)) {  /* table 0x101922ea0 */  /* 0x10101ad90 */
        }
    L_10101ad94:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc7ccdd68 + 0x680)) + (0x0)));  /* runtime-computed target */  /* 0x10101ae00 */
        return 0;  /* 0x10101ae00 */
    L_10101ae04:;
        *(uint64_t *)(0x9f06ba8c) = 0x3da3d70a;  /* 0x10101ae08 */
        t72 = (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a;  /* 0x10101ae44 */
        ax_msg(0x400800000000023c, "sharedInstance", 1, 0x3da3d70a);  /* 0x10101ae8c */
        _objc_retainAutoreleasedReturnValue(0);  /* 0x10101ae94 */
        /* decoy store removed: slot never read */
        t73 = ax_msg(0, "setCategory:mode:options:error:", 4, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xcb0)), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xcc8)), 0x3da3d70a, ((uint64_t)ax_frame) + 0x0);  /* 0x10101aec4 */
        _objc_retain(0);  /* 0x10101aecc */
    L_10101aed4:;
        t74 = (((0xe796d70a & ~ (0x131af14f / 0x33f26957)) | ((0x131af14f / 0x33f26957) & ~ 0xe796d70a) ^ 0x855b0000) | 0x390cd70a) * 0xf565d70a;  /* 0x10101af28 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x3da3d78a) = (t74 < 0xa426d70a ? 1 : 0);  /* 0x10101af3c */
        *(uint64_t *)(0x9f06ba8c) = 0x3da3d70a;  /* 0x10101af44 */
        /* decoy store removed: slot never read */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x3da3d76a) = (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a;  /* 0x10101af58 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x3da3d782) = ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a;  /* 0x10101af64 */
        t75 = (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a;  /* 0x10101af6c */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x3da3d77a) = t75;  /* 0x10101af70 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t76 = ax_msg(0x400800000000023c, "sharedInstance", 1, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xcb0)));  /* 0x10101afdc */
        t77 = (uint64_t)_objc_retainAutoreleasedReturnValue(t76);  /* 0x10101afe4 */
        /* decoy store removed: slot never read */
        t78 = ax_msg(t77, "setCategory:mode:options:error:", 4, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xcb0)), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xcc8)), 0x3da3d70a, ((uint64_t)ax_frame) + 0x0);  /* 0x10101b018 */
        _objc_retain(0);  /* 0x10101b028 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x7b47b484)) + ((t74 < 0xa426d70a ? 1 : 0))));  /* runtime-computed target */  /* 0x10101b04c */
        return 0;  /* 0x10101b04c */
    L_10101b050:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x7b47b474)) + (t78)));  /* runtime-computed target */  /* 0x10101b07c */
        return 0;  /* 0x10101b07c */
        _objc_release((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a);  /* 0x10101b084 */
        t79 = ((((t75 - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) & ~ (0x49c0500 ^ ((((t75 - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a));  /* 0x10101b0b8 */
        _objc_release((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a);  /* 0x10101b0d8 */
        /* decoy store removed: slot never read */
        t80 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x7b47b084)) + (((((((t75 - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - t79 + 0x49c0500) > 0xd9f8d70a ? 1 : 0)));  /* 0x10101b0e8 */
        ax_indirect_jump(t80);  /* runtime-computed target */  /* 0x10101b0f0 */
        return 0;  /* 0x10101b0f0 */
        return (uint64_t)0x3da3d70a;  /* 0x10101b114 */
    L_10101b118:;
        *(uint8_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x3da3d70a) = (*(uint8_t *)(0xd9f8d70a)) ^ 0x3da3d70a;  /* 0x10101b120 */
        *(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x3da3d70a) + 0x1) = (0x3da3d70a & ~ (*(uint8_t *)(0xd9f8d70a + 0x1))) | ((*(uint8_t *)(0xd9f8d70a + 0x1)) & 0x3da3d70a);  /* 0x10101b13c */
        *(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x3da3d70a) + 0x2) = (*(uint8_t *)(0xd9f8d70a + 0x2)) ^ 0x3da3d70a;  /* 0x10101b14c */
        *(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x3da3d70a) + 0x3) = (*(uint8_t *)(0xd9f8d70a + 0x3)) - ((*(uint8_t *)(0xd9f8d70a + 0x3)) & 0x3da3d70a) - 0x3da3d70a;  /* 0x10101b164 */
        *(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x3da3d70a) + 0x4) = (*(uint8_t *)(0xd9f8d70a + 0x4)) - ((*(uint8_t *)(0xd9f8d70a + 0x4)) & 0x3da3d70a) - 0x3da3d70a;  /* 0x10101b17c */
        *(uint8_t *)(0x62cdd70a) = (*(uint8_t *)(0x490000)) ^ 0x3da3d70a;  /* 0x10101b188 */
        *(uint8_t *)(0x62cdd70a + 0x1) = (0x3da3d70a & ~ (*(uint8_t *)(0x490000 + 0x1))) | ((*(uint8_t *)(0x490000 + 0x1)) & 0x3da3d70a);  /* 0x10101b1a4 */
        *(uint8_t *)(0x62cdd70a + 0x2) = (*(uint8_t *)(0x490000 + 0x2)) ^ 0x3da3d70a;  /* 0x10101b1b0 */
        *(uint8_t *)(0x62cdd70a + 0x3) = (0x3da3d70a & ~ (*(uint8_t *)(0x490000 + 0x3))) | ((*(uint8_t *)(0x490000 + 0x3)) & 0x3da3d70a);  /* 0x10101b1cc */
        *(uint8_t *)(0x62cdd70a + 0x4) = (*(uint8_t *)(0x490000 + 0x4)) ^ 0x3da3d70a;  /* 0x10101b1d8 */
        *(uint8_t *)(0x62cdd70a + 0x5) = (*(uint8_t *)(0x490000 + 0x5)) ^ 0x3da3d70a;  /* 0x10101b1e8 */
        *(uint8_t *)(0x62cdd70a + 0x6) = (*(uint8_t *)(0x490000 + 0x6)) ^ 0x3da3d70a;  /* 0x10101b1f8 */
        *(uint8_t *)(0x62cdd70a + 0x7) = (*(uint8_t *)(0x490000 + 0x7)) - ((*(uint8_t *)(0x490000 + 0x7)) & 0x3da3d70a) - 0x3da3d70a;  /* 0x10101b20c */
        *(uint8_t *)(0x62cdd70a + 0x8) = (*(uint8_t *)(0x490000 + 0x8)) ^ 0x3da3d70a;  /* 0x10101b21c */
        /* 0x10101b22c: bfxil w2, w4, #0, #4 */
        *(uint8_t *)(0x0) = ((*(uint8_t *)(0x15890000)) & 0x3da3d70a) ^ 0x3da3d70a;  /* 0x10101b238 */
        *(uint8_t *)(0x0 + 0x1) = (0x3da3d70a & ~ (*(uint8_t *)(0x15890000 + 0x1))) | ((*(uint8_t *)(0x15890000 + 0x1)) & 0x3da3d70a);  /* 0x10101b254 */
        *(uint8_t *)(0x0 + 0x2) = (*(uint8_t *)(0x15890000 + 0x2)) - ((*(uint8_t *)(0x15890000 + 0x2)) & 0x3da3d70a) + 0x3da3d70a;  /* 0x10101b26c */
        *(uint8_t *)(0x0 + 0x3) = (*(uint8_t *)(0x15890000 + 0x3)) - ((*(uint8_t *)(0x15890000 + 0x3)) & 0x3da3d70a) - 0x3da3d70a;  /* 0x10101b280 */
        *(uint8_t *)(0x0 + 0x4) = (*(uint8_t *)(0x15890000 + 0x4)) ^ 0x3da3d70a;  /* 0x10101b290 */
        *(uint8_t *)(0x89fce36bf3260000) = (0x3da3d70a & ~ (*(uint8_t *)(0x0))) | ((*(uint8_t *)(0x0)) & 0x3da3d70a);  /* 0x10101b2ac */
        *(uint8_t *)(0x89fce36bf3260000 + 0x1) = (0x3da3d70a & ~ (*(uint8_t *)(0x0 + 0x1))) | ((*(uint8_t *)(0x0 + 0x1)) & 0x3da3d70a);  /* 0x10101b2c4 */
        *(uint8_t *)(0x89fce36bf3260000 + 0x2) = (*(uint8_t *)(0x0 + 0x2)) ^ 0x3da3d70a;  /* 0x10101b2d0 */
        *(uint8_t *)(0x89fce36bf3260000 + 0x3) = (*(uint8_t *)(0x0 + 0x3)) - ((*(uint8_t *)(0x0 + 0x3)) & 0x3da3d70a) + 0x3da3d70a;  /* 0x10101b2e4 */
        *(uint8_t *)(0x89fce36bf3260000 + 0x4) = (*(uint8_t *)(0x0 + 0x4)) - ((*(uint8_t *)(0x0 + 0x4)) & 0x3da3d70a) - 0x3da3d70a;  /* 0x10101b2f8 */
        *(uint8_t *)(0x89fce36bf3260000 + 0x5) = (*(uint8_t *)(0x0 + 0x5)) - ((*(uint8_t *)(0x0 + 0x5)) & 0x3da3d70a) + 0x3da3d70a;  /* 0x10101b30c */
        *(uint8_t *)(0x89fce36bf3260000 + 0x6) = (0x3da3d70a & ~ (*(uint8_t *)(0x0 + 0x6))) | ((*(uint8_t *)(0x0 + 0x6)) & 0x3da3d70a) ^ 0x3da3d70a;  /* 0x10101b330 */
        *(uint8_t *)(0x89fce36bf3260000 + 0x7) = (0x3da3d70a & ~ (*(uint8_t *)(0x0 + 0x7))) | ((*(uint8_t *)(0x0 + 0x7)) & 0x3da3d70a);  /* 0x10101b34c */
        *(uint8_t *)(0x89fce36bf3260000 + 0x8) = (*(uint8_t *)(0x0 + 0x8)) - ((*(uint8_t *)(0x0 + 0x8)) & 0x3da3d70a) - 0x3da3d70a;  /* 0x10101b364 */
        *(uint8_t *)(0x89fce36bf3260000 + 0x9) = (*(uint8_t *)(0x0 + 0x9)) ^ 0x3da3d70a;  /* 0x10101b374 */
        *(uint8_t *)(0x89fce36bf3260000 + 0xa) = (*(uint8_t *)(0x0 + 0xa)) ^ 0x3da3d70a;  /* 0x10101b384 */
        *(uint8_t *)(0x89fce36bf3260000 + 0xb) = (*(uint8_t *)(0x0 + 0xb)) ^ 0x3da3d70a;  /* 0x10101b390 */
        *(uint8_t *)(0x89fce36bf3260000 + 0xc) = (*(uint8_t *)(0x0 + 0xc)) ^ 0x3da3d70a;  /* 0x10101b3a0 */
        *(uint8_t *)(0x89fce36bf3260000 + 0xd) = (*(uint8_t *)(0x0 + 0xd)) ^ 0x3da3d70a;  /* 0x10101b3b0 */
        *(uint8_t *)(0x89fce36bf3260000 + 0xe) = (0x3da3d70a & ~ (*(uint8_t *)(0x0 + 0xe))) | ((*(uint8_t *)(0x0 + 0xe)) & 0x3da3d70a);  /* 0x10101b3c8 */
        *(uint8_t *)(0x89fce36bf3260000 + 0xf) = (*(uint8_t *)(0x0 + 0xf)) ^ 0x3da3d70a;  /* 0x10101b3d8 */
        *(uint8_t *)(0x89fce36bf3260000 + 0x10) = (*(uint8_t *)(0x0 + 0x10)) ^ 0x3da3d70a;  /* 0x10101b3e8 */
        *(uint8_t *)(0x89fce36bf3260000 + 0x11) = (*(uint8_t *)(0x0 + 0x11)) - ((*(uint8_t *)(0x0 + 0x11)) & 0x3da3d70a) - 0x3da3d70a;  /* 0x10101b3fc */
        *(uint8_t *)(0x89fce36bf3260000 + 0x12) = (*(uint8_t *)(0x0 + 0x12)) - ((*(uint8_t *)(0x0 + 0x12)) & 0x3da3d70a) + 0x3da3d70a;  /* 0x10101b410 */
        *(uint8_t *)(0x89fce36bf3260000 + 0x13) = (*(uint8_t *)(0x0 + 0x13)) ^ 0x3da3d70a;  /* 0x10101b428 */
        *(uint8_t *)(0x89fce36bf3260000 + 0x14) = (0x3da3d70a & ~ (*(uint8_t *)(0x0 + 0x14))) | ((*(uint8_t *)(0x0 + 0x14)) & 0x3da3d70a);  /* 0x10101b438 */
    L_10101b43c:;
        *(uint8_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x3da3d70a) = (0x3da3d70a & ~ (*(uint8_t *)(0xd9f8d70a))) | ((*(uint8_t *)(0xd9f8d70a)) & 0x3da3d70a);  /* 0x10101b458 */
        *(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x3da3d70a) + 0x1) = (*(uint8_t *)(0xd9f8d70a + 0x1)) ^ 0x3da3d70a;  /* 0x10101b468 */
        *(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x3da3d70a) + 0x2) = (*(uint8_t *)(0xd9f8d70a + 0x2)) - ((*(uint8_t *)(0xd9f8d70a + 0x2)) & 0x3da3d70a) + 0x3da3d70a;  /* 0x10101b480 */
        *(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x3da3d70a) + 0x3) = ((*(uint8_t *)(0xd9f8d70a + 0x3)) | 0x3da3d70a) & (0x3da3d70a | ~ (*(uint8_t *)(0xd9f8d70a + 0x3)));  /* 0x10101b4a0 */
        *(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x3da3d70a) + 0x4) = ((*(uint8_t *)(0xd9f8d70a + 0x4)) & 0x3da3d70a) | ((*(uint8_t *)(0xd9f8d70a + 0x4)) & 0x3da3d70a) ^ 0x3da3d70a;  /* 0x10101b4c8 */
        *(uint8_t *)(0x62cdd70a) = (*(uint8_t *)(0x490000)) ^ 0x3da3d70a;  /* 0x10101b4d8 */
        *(uint8_t *)(0x62cdd70a + 0x1) = (*(uint8_t *)(0x490000 + 0x1)) ^ 0x3da3d70a;  /* 0x10101b4f4 */
        *(uint8_t *)(0x62cdd70a + 0x2) = (*(uint8_t *)(0x490000 + 0x2)) ^ 0x3da3d70a;  /* 0x10101b510 */
        *(uint8_t *)(0x62cdd70a + 0x3) = (*(uint8_t *)(0x490000 + 0x3)) ^ 0x3da3d70a;  /* 0x10101b52c */
        *(uint8_t *)(0x62cdd70a + 0x4) = (*(uint8_t *)(0x490000 + 0x4)) ^ 0x3da3d70a;  /* 0x10101b540 */
        *(uint8_t *)(0x62cdd70a + 0x5) = (*(uint8_t *)(0x490000 + 0x5)) ^ 0x3da3d70a;  /* 0x10101b54c */
        *(uint8_t *)(0x62cdd70a + 0x6) = (*(uint8_t *)(0x490000 + 0x6)) ^ 0x3da3d70a;  /* 0x10101b558 */
        *(uint8_t *)(0x62cdd70a + 0x7) = (*(uint8_t *)(0x490000 + 0x7)) ^ 0x3da3d70a;  /* 0x10101b564 */
        *(uint8_t *)(0x62cdd70a + 0x8) = (*(uint8_t *)(0x490000 + 0x8)) ^ 0x3da3d70a;  /* 0x10101b574 */
        *(uint8_t *)(0x0) = (0x3da3d70a & ~ (*(uint8_t *)(0x15890000))) | ((*(uint8_t *)(0x15890000)) & 0x3da3d70a) ^ 0x3da3d70a;  /* 0x10101b598 */
        *(uint8_t *)(0x0 + 0x1) = (*(uint8_t *)(0x15890000 + 0x1)) - ((*(uint8_t *)(0x15890000 + 0x1)) & 0x3da3d70a) - 0x3da3d70a;  /* 0x10101b5b0 */
        *(uint8_t *)(0x0 + 0x2) = (0x3da3d70a & ~ (*(uint8_t *)(0x15890000 + 0x2))) | ((*(uint8_t *)(0x15890000 + 0x2)) & 0x3da3d70a);  /* 0x10101b5cc */
        *(uint8_t *)(0x0 + 0x3) = (0x3da3d70a & ~ (*(uint8_t *)(0x15890000 + 0x3))) | ((*(uint8_t *)(0x15890000 + 0x3)) & 0x3da3d70a);  /* 0x10101b5e8 */
        *(uint8_t *)(0x0 + 0x4) = (*(uint8_t *)(0x15890000 + 0x4)) - ((*(uint8_t *)(0x15890000 + 0x4)) & 0x3da3d70a) - 0x3da3d70a;  /* 0x10101b600 */
        *(uint8_t *)(0x89fce36bf3260000) = (*(uint8_t *)(0x0)) ^ 0x3da3d70a;  /* 0x10101b610 */
        *(uint8_t *)(0x89fce36bf3260000 + 0x1) = (0x3da3d70a & ~ (*(uint8_t *)(0x0 + 0x1))) | ((*(uint8_t *)(0x0 + 0x1)) & 0x3da3d70a) ^ 0x3da3d70a;  /* 0x10101b634 */
        *(uint8_t *)(0x89fce36bf3260000 + 0x2) = (0x3da3d70a & ~ (*(uint8_t *)(0x0 + 0x2))) | ((*(uint8_t *)(0x0 + 0x2)) & 0x3da3d70a) ^ 0x3da3d70a;  /* 0x10101b654 */
        *(uint8_t *)(0x89fce36bf3260000 + 0x3) = (*(uint8_t *)(0x0 + 0x3)) ^ 0x3da3d70a;  /* 0x10101b664 */
        *(uint8_t *)(0x89fce36bf3260000 + 0x4) = (0x3da3d70a & ~ (*(uint8_t *)(0x0 + 0x4))) | ((*(uint8_t *)(0x0 + 0x4)) & 0x3da3d70a) ^ 0x3da3d70a;  /* 0x10101b688 */
        *(uint8_t *)(0x89fce36bf3260000 + 0x5) = (*(uint8_t *)(0x0 + 0x5)) ^ 0x3da3d70a;  /* 0x10101b694 */
        *(uint8_t *)(0x89fce36bf3260000 + 0x6) = (*(uint8_t *)(0x0 + 0x6)) ^ 0x3da3d70a;  /* 0x10101b6a0 */
        *(uint8_t *)(0x89fce36bf3260000 + 0x7) = (*(uint8_t *)(0x0 + 0x7)) - ((*(uint8_t *)(0x0 + 0x7)) & 0x3da3d70a) + 0x3da3d70a;  /* 0x10101b6b8 */
        *(uint8_t *)(0x89fce36bf3260000 + 0x8) = (*(uint8_t *)(0x0 + 0x8)) - ((*(uint8_t *)(0x0 + 0x8)) & 0x3da3d70a) - 0x3da3d70a;  /* 0x10101b6cc */
        *(uint8_t *)(0x89fce36bf3260000 + 0x9) = (0x3da3d70a & ~ (*(uint8_t *)(0x0 + 0x9))) | ((*(uint8_t *)(0x0 + 0x9)) & 0x3da3d70a);  /* 0x10101b6e8 */
        *(uint8_t *)(0x89fce36bf3260000 + 0xa) = (*(uint8_t *)(0x0 + 0xa)) ^ 0x3da3d70a;  /* 0x10101b6f8 */
        *(uint8_t *)(0x89fce36bf3260000 + 0xb) = (*(uint8_t *)(0x0 + 0xb)) ^ 0x3da3d70a;  /* 0x10101b704 */
        *(uint8_t *)(0x89fce36bf3260000 + 0xc) = (0x3da3d70a & ~ (*(uint8_t *)(0x0 + 0xc))) | ((*(uint8_t *)(0x0 + 0xc)) & 0x3da3d70a);  /* 0x10101b71c */
        *(uint8_t *)(0x89fce36bf3260000 + 0xd) = (*(uint8_t *)(0x0 + 0xd)) - ((*(uint8_t *)(0x0 + 0xd)) & 0x3da3d70a) - 0x3da3d70a;  /* 0x10101b734 */
        *(uint8_t *)(0x89fce36bf3260000 + 0xe) = ((*(uint8_t *)(0x0 + 0xe)) | 0x3da3d70a) & ((*(uint8_t *)(0x0 + 0xe)) | 0x3da3d70a);  /* 0x10101b74c */
        *(uint8_t *)(0x89fce36bf3260000 + 0xf) = (*(uint8_t *)(0x0 + 0xf)) - ((*(uint8_t *)(0x0 + 0xf)) & 0x3da3d70a) - 0x3da3d70a;  /* 0x10101b764 */
        *(uint8_t *)(0x89fce36bf3260000 + 0x10) = (0x3da3d70a & ~ (*(uint8_t *)(0x0 + 0x10))) | ((*(uint8_t *)(0x0 + 0x10)) & 0x3da3d70a) ^ 0x3da3d70a;  /* 0x10101b788 */
        *(uint8_t *)(0x89fce36bf3260000 + 0x11) = (*(uint8_t *)(0x0 + 0x11)) - ((*(uint8_t *)(0x0 + 0x11)) & 0x3da3d70a) - 0x3da3d70a;  /* 0x10101b79c */
        *(uint8_t *)(0x89fce36bf3260000 + 0x12) = (0x3da3d70a & ~ (*(uint8_t *)(0x0 + 0x12))) | ((*(uint8_t *)(0x0 + 0x12)) & 0x3da3d70a) ^ 0x3da3d70a;  /* 0x10101b7bc */
        *(uint8_t *)(0x89fce36bf3260000 + 0x13) = (*(uint8_t *)(0x0 + 0x13)) ^ 0x3da3d70a;  /* 0x10101b7c8 */
        *(uint8_t *)(0x89fce36bf3260000 + 0x14) = (*(uint8_t *)(0x0 + 0x14)) ^ 0x3da3d70a;  /* 0x10101b7d8 */
        /* decoy store removed: slot never read */
        t81 = *(uint64_t *)((*(uint64_t *)(0xc7ccdd68 + 0x6a0)) + (((0x3c84d70a | ~ (0x40d5d4a6d6473320 & ~ t80)) > 0x34a4d70a ? 1 : 0)));  /* 0x10101b7e4 */
        ax_indirect_jump(t81);  /* runtime-computed target */  /* 0x10101b7ec */
        return 0;  /* 0x10101b7ec */
    L_10101b7f0:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc7ccdd68 + 0x6c0)) + ((t80 == 0x3da3d70a ? 1 : 0))));  /* runtime-computed target */  /* 0x10101b808 */
        return 0;  /* 0x10101b808 */
    L_10101b80c:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc7ccdd68 + 0x6b0)) + (0x0)));  /* runtime-computed target */  /* 0x10101b8d4 */
        return 0;  /* 0x10101b8d4 */
        _objc_release(t77);  /* 0x10101b8dc */
        _objc_release(0);  /* 0x10101b8e4 */
        t82 = ((((((t75 - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - t79 + 0x49c0500) > 0xd9f8d70a ? 1 : 0) & ~ 0xedebbeff;  /* 0x10101b8fc */
        t83 = 0xedebbeff & ~ ((((((t75 - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - t79 + 0x49c0500) > 0xd9f8d70a ? 1 : 0);  /* 0x10101b900 */
        t84 = 0xedebbeff & ((((((t75 - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - t79 + 0x49c0500) > 0xd9f8d70a ? 1 : 0);  /* 0x10101b908 */
        t85 = 0xedebbeff | ((((((t75 - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - t79 + 0x49c0500) > 0xd9f8d70a ? 1 : 0);  /* 0x10101b90c */
        t86 = ((t85 * t84 + (t83 * t82)) & 0x2cddd70a) & ~ ((((t75 - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a);  /* 0x10101b920 */
        t87 = ((t85 * t84 + (t83 * t82)) & 0x2cddd70a) | ~ ((((t75 - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a);  /* 0x10101b924 */
        t88 = ((t85 * t84 + (t83 * t82)) & 0x2cddd70a) & ((((t75 - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a);  /* 0x10101b930 */
        t89 = ((t85 * t84 + (t83 * t82)) & 0x2cddd70a) | ((((t75 - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a) - 0x3da3d70a);  /* 0x10101b934 */
        _objc_release(t77);  /* 0x10101b950 */
        _objc_release(0);  /* 0x10101b958 */
        /* decoy store removed: slot never read */
        t90 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x7b47af64)) + (((t89 * t88 + (t87 * t86)) == 0xfab9d70a ? 1 : 0)));  /* 0x10101b964 */
        ax_indirect_jump(t90);  /* runtime-computed target */  /* 0x10101b96c */
        return 0;  /* 0x10101b96c */
    L_10101b970:;
    L_10101b974:;
        /* 0x10101b9a4: umull x8, w8, w10 */
        /* decoy store removed: slot never read */
        t91 = *(uint64_t *)((*(uint64_t *)(0xc7ccdd68 + 0x6d0)) + (((((0xfab9d70a >> 0x3da3d70a) >> 0x3da3d70a) | 0x156fd70a) != 0x89a0d70a ? 1 : 0)));  /* 0x10101b9d4 */
        ax_indirect_jump(t91);  /* runtime-computed target */  /* 0x10101b9dc */
        return 0;  /* 0x10101b9dc */
    L_10101a3b4:;  /* target 0x10101a3b4 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
}

uint64_t sub_10101b9e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10101b9e4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x160];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87378, 0x1));  /* table 101e87378, 64 entries */  /* 0x10101bba0 */
    return 0;  /* 0x10101bba0 */
L_10101bba4:;
    t1 = sub_10101cccc(0x101933ab0, a1, a2, a3, a4, a5);  /* 0x10101bbac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80085c8a0101bd0c);  /* runtime-computed target */  /* 0x10101bbe4 */
    return 0;  /* 0x10101bbe4 */
L_10101bbe8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e873d8, 0x0));  /* table 101e873d8, 64 entries */  /* 0x10101bc4c */
    return 0;  /* 0x10101bc4c */
L_10101bc50:;
    _dispatch_sync(*(uint64_t *)(0x101930000 + 0xed0), 0x101933ab0, a2);  /* 0x10101bc60 */
L_10101bc64:;
    _dispatch_sync(*(uint64_t *)(0x101930000 + 0xed0), 0x101933ab0, a2);  /* 0x10101bcb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e873e8, 0x0));  /* table 101e873e8, 64 entries */  /* 0x10101bcc4 */
    return 0;  /* 0x10101bcc4 */
L_10101bcc8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80085c8a0101bd0c);  /* runtime-computed target */  /* 0x10101bcfc */
    return 0;  /* 0x10101bcfc */
L_10101bd00:;
    /* ldr x11, [x23 + 0xb78] (untracked base) */
    /* [x23 + 0xb78] = x0 + 0x1; (untracked base) */  /* 0x10101bd08 */
L_10101bd0c:;
    /* ldr x12, [x23 + 0xb78] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87408, 0x0));  /* table 101e87408, 64 entries */  /* 0x10101bd9c */
    return 0;  /* 0x10101bd9c */
L_10101bda0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80085c8a0101be30);  /* runtime-computed target */  /* 0x10101bdcc */
    return 0;  /* 0x10101bdcc */
L_10101bdd0:;
    /* 0x10101bde4: fmul d0, d0, d1 */
    /* 0x10101bde8: fcvtzs x1, d0 */
    _dispatch_time(0x0, 0x101933ab0, a2);  /* 0x10101bdf0 */
    /* 0x10101bdfc: pacda x8, x27 */
    /* [x20 + 0x0] = *(uint64_t *)(0x101930000 + 0xe68); (untracked base) */  /* 0x10101be00 */
    /* [x20 + 0x8] = 0xc0000000; (untracked base) */  /* 0x10101be0c */
    /* [x20 + 0x10] = 0x10101c8d8; (untracked base) */  /* 0x10101be18 */
    /* [x20 + 0x18] = 0x101931cc8; (untracked base) */  /* 0x10101be18 */
    _dispatch_after(0, *(uint64_t *)(0x101930000 + 0xed0), x20);  /* 0x10101be2c */
L_10101be30:;
    /* 0x10101be8c: fmul d0, d0, d1 */
    /* 0x10101be90: fcvtzs x1, d0 */
    _dispatch_time(0x0, *(uint64_t *)(0x101930000 + 0xed0), x20);  /* 0x10101be98 */
    /* 0x10101bea4: pacda x8, x27 */
    /* [x20 + 0x0] = *(uint64_t *)(0x101930000 + 0xe68); (untracked base) */  /* 0x10101bea8 */
    /* [x20 + 0x8] = 0xc0000000; (untracked base) */  /* 0x10101beb4 */
    /* [x20 + 0x10] = 0x10101c8d8; (untracked base) */  /* 0x10101bec0 */
    /* [x20 + 0x18] = 0x101931cc8; (untracked base) */  /* 0x10101bec0 */
    _dispatch_after(0, *(uint64_t *)(0x101930000 + 0xed0), x20);  /* 0x10101bed4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87428, 0x0));  /* table 101e87428, 64 entries */  /* 0x10101bee8 */
    return 0;  /* 0x10101bee8 */
L_10101beec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87438, 0x1));  /* table 101e87438, 64 entries */  /* 0x10101bf08 */
    return 0;  /* 0x10101bf08 */
L_10101bf0c:;
    /* 0x10101bf54: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)(0x0 + 0x90)) + (((((0x388e6bb31ca057c >> 0xc0000000) * 0xbab20000) | ~ 0x545e0000) > 0x1fb80000 ? 1 : 0)));  /* 0x10101bf90 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x10101bfa0 */
    return 0;  /* 0x10101bfa0 */
L_10101bfa4:;
    ax_msg(0x4008000000000223, "isMainThread", 1, x20);  /* 0x10101bfac */
L_10101bfb0:;
    ax_msg(0x4008000000000223, "isMainThread", 1, x20);  /* 0x10101bffc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x80)) + (0x1)));  /* runtime-computed target */  /* 0x10101c010 */
    return 0;  /* 0x10101c010 */
L_10101c014:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x70)) + (0)));  /* runtime-computed target */  /* 0x10101c028 */
    return 0;  /* 0x10101c028 */
L_10101c02c:;
L_10101c034:;
    /* 0x10101c050: umull x8, w8, w10 */
    t3 = ((0xc5f63862 >> 0xc0000000) ^ 0x41cf0000) + (0x1c9e0000 & ~ (((0xc5f63862 >> 0xc0000000) ^ 0x41cf0000) ^ 0x1c9e0000) - 0x1c9e0000);  /* 0x10101c070 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0xb0)) + ((t3 > 0x8ba50000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10101c0a4 */
    return 0;  /* 0x10101c0a4 */
L_10101c0a8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0xa0)) + (*(uint8_t *)(0x102083000 + 0xb72))));  /* runtime-computed target */  /* 0x10101c0b8 */
    return 0;  /* 0x10101c0b8 */
L_10101c0bc:;
    return (uint64_t)0;  /* 0x10101c0d8 */
}

uint64_t sub_10101c0dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10101c0dc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0x6596e8b0 / 0xf6fe5be0) + 0x4b38e1a3) | 0x3c6f0220) & -48133) > 0x5935844a)) {
    L_10101c184:;
        t1 = ax_msg(*(uint64_t *)(0x102083000 + 0xb58), "stop", 1, a2);  /* 0x10101c18c */
        *(uint64_t *)(0x102083000 + 0xb58) = 0;  /* 0x10101c194 */
        _objc_release(*(uint64_t *)(0x102083000 + 0xb58));  /* 0x10101c198 */
        t2 = sub_10101b9e4(0, ax_selector("stop"), a2, a3, a4, a5);  /* 0x10101c19c */
    }
    t3 = ax_msg(*(uint64_t *)(0x102083000 + 0xb58), "stop", 1, a2);  /* 0x10101c1e4 */
    *(uint64_t *)(0x102083000 + 0xb58) = 0;  /* 0x10101c1ec */
    _objc_release(*(uint64_t *)(0x102083000 + 0xb58));  /* 0x10101c1f0 */
    t4 = sub_10101b9e4(0, ax_selector("stop"), a2, a3, a4, a5);  /* 0x10101c1f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87458, 0x0));  /* table 101e87458, 64 entries */  /* 0x10101c208 */
    return 0;  /* 0x10101c208 */
L_10101c20c:;
    return (uint64_t)t4;  /* 0x10101c21c */
}

uint64_t sub_10101c220(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10101c220 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x120];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87468, 0x0));  /* table 101e87468, 64 entries */  /* 0x10101c3b8 */
    return 0;  /* 0x10101c3b8 */
L_10101c3bc:;
    t1 = ax_msg(a1, "userInfo", 1, a2);  /* 0x10101c3c4 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x10101c3cc */
    t3 = ax_msg(t2, "objectForKeyedSubscript:", 1, *(uint64_t *)(0x101930000));  /* 0x10101c3dc */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x10101c3e4 */
    t5 = ax_msg(t4, "unsignedIntegerValue", 1, *(uint64_t *)(0x101930000));  /* 0x10101c3f0 */
    _objc_release(t4);  /* 0x10101c3f8 */
    _objc_release(t2);  /* 0x10101c400 */
L_10101c404:;
    t6 = ax_msg(a1, "userInfo", 1, *(uint64_t *)(0x101930000));  /* 0x10101c44c */
    t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x10101c454 */
    t8 = ax_msg(t7, "objectForKeyedSubscript:", 1, *(uint64_t *)(0x101930000));  /* 0x10101c464 */
    t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x10101c46c */
    t10 = ax_msg(t9, "unsignedIntegerValue", 1, *(uint64_t *)(0x101930000));  /* 0x10101c478 */
    _objc_release(t9);  /* 0x10101c488 */
    _objc_release(t7);  /* 0x10101c490 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87478, 0x1));  /* table 101e87478, 64 entries */  /* 0x10101c4ac */
    return 0;  /* 0x10101c4ac */
L_10101c4b0:;
    /* decoy store removed: slot never read */
    if ((t10 < 0x4)) {
    L_10101c4cc:;
        /* decoy store removed: slot never read */
        if ((t10 == 0x4)) goto L_10101c508;  /* 0x10101c4e4 */
        goto L_10101c588;  /* 0x10101c4e4 */
    }
    /* decoy store removed: slot never read */
    if (((t10 - 0x1) < 0x2)) goto L_10101c508;  /* 0x10101c504 */
    goto L_10101c588;  /* 0x10101c504 */
L_10101c508:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008b6da0101c528);  /* runtime-computed target */  /* 0x10101c520 */
    return 0;  /* 0x10101c520 */
L_10101c524:;
    t11 = sub_10101b9e4(0, ax_selector("unsignedIntegerValue"), *(uint64_t *)(0x101930000), a3, a4, a5);  /* 0x10101c524 */
L_10101c528:;
    /* 0x10101c558: umull x8, w8, w9 */
    t12 = sub_10101b9e4(t11, ax_selector("unsignedIntegerValue"), *(uint64_t *)(0x101930000), a3, a4, a5);  /* 0x10101c570 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e874c8, 0x1));  /* table 101e874c8, 64 entries */  /* 0x10101c584 */
    return 0;  /* 0x10101c584 */
L_10101c588:;
    return (uint64_t)t12;  /* 0x10101c5a4 */
}

uint64_t sub_10101c5a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10101c5a8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e874d8, 0x1));  /* table 101e874d8, 64 entries */  /* 0x10101c660 */
    return 0;  /* 0x10101c660 */
L_10101c664:;
    t1 = sub_10101b9e4(a0, a1, a2, a3, a4, a5);  /* 0x10101c664 */
L_10101c668:;
    t2 = sub_10101b9e4(t1, a1, a2, a3, a4, a5);  /* 0x10101c6a4 */
    /* decoy store removed: slot never read */
    if ((((((0x3087fab7 / 0xafe08406) & 0x43928d81) - 0x631e164d) + 0x646cf23c) == 0xf7b67786)) goto L_10101c668;  /* 0x10101c6b8 */
L_10101c6bc:;
    return (uint64_t)t2;  /* 0x10101c6cc */
}

uint64_t sub_10101c6d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10101c6d0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e874f8, 0x0));  /* table 101e874f8, 64 entries */  /* 0x10101c760 */
    return 0;  /* 0x10101c760 */
L_10101c764:;
    t1 = sub_10100eb78(a0, a1, a2, a3, a4, a5);  /* 0x10101c764 */
L_10101c768:;
    t2 = sub_10100eb78(t1, a1, a2, a3, a4, a5);  /* 0x10101c7b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87508, 0x0));  /* table 101e87508, 64 entries */  /* 0x10101c7c4 */
    return 0;  /* 0x10101c7c4 */
L_10101c7c8:;
    return (uint64_t)t2;  /* 0x10101c7d4 */
}

uint64_t sub_10101c7d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10101c7d8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((0x1782aa76 / 0xcee6fcd6) * 0xff3f1c74) == 0xc2ab4940)) {
        goto L_10101c864;  /* 0x10101c85c */
    }
    t1 = sub_10101b9e4(a0, a1, a2, a3, a4, a5);  /* 0x10101c860 */
L_10101c864:;
    /* 0x10101c898: umull x8, w8, w9 */
    t2 = sub_10101b9e4(t1, a1, a2, a3, a4, a5);  /* 0x10101c8b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87528, 0x1));  /* table 101e87528, 64 entries */  /* 0x10101c8c4 */
    return 0;  /* 0x10101c8c4 */
L_10101c8c8:;
    return (uint64_t)t2;  /* 0x10101c8d4 */
}

uint64_t sub_10101c8d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10101c8d8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2b0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008587b0101c9c0);  /* runtime-computed target */  /* 0x10101c9bc */
    return 0;  /* 0x10101c9bc */
    /* 0x10101c9f4: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87548, 0x0));  /* table 101e87548, 64 entries */  /* 0x10101ca24 */
    return 0;  /* 0x10101ca24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87558, *(uint8_t *)(0x102083000 + 0xb72)));  /* table 101e87558, 64 entries */  /* 0x10101ca38 */
    return 0;  /* 0x10101ca38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87568, 0x0));  /* table 101e87568, 64 entries */  /* 0x10101cabc */
    return 0;  /* 0x10101cabc */
L_10101cac0:;
    /* ldr x8, [x19 + 0xb78] (untracked base) */
    /* [x19 + 0xb78] = (x0 & 0x1) + (x0 | 0x1); (untracked base) */  /* 0x10101cad0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_10101caf4:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x10101caf4 */
    }
    { /* branch to 0x10100eb78 outside this function */ }  /* 0x10101caf8 */
L_10101cafc:;
    return (uint64_t)a0;  /* 0x10101cb10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x294)) + (((ax_dispatch(0x101e87568, 0x0)) == 0x101e87568 ? 1 : 0))));  /* runtime-computed target */  /* 0x10101cb2c */
    return 0;  /* 0x10101cb2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x284)) + (0x1)));  /* runtime-computed target */  /* 0x10101cbb0 */
    return 0;  /* 0x10101cbb0 */
L_10101cbb4:;
    t1 = sub_1010187f4(a0, a1, a2, a3, a4, a5);  /* 0x10101cbb4 */
    t2 = sub_1010187f4(t1, a1, a2, a3, a4, a5);  /* 0x10101cc10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x274)) + (0x0)));  /* runtime-computed target */  /* 0x10101cc24 */
    return 0;  /* 0x10101cc24 */
L_10101cc28:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x264)) + (t2)));  /* runtime-computed target */  /* 0x10101cc38 */
    return 0;  /* 0x10101cc38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x264)) + (t2)))) + (0x1)));  /* runtime-computed target */  /* 0x10101ccc8 */
    return 0;  /* 0x10101ccc8 */
}

uint64_t sub_10101cccc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10101cccc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083bbc)) == 0x0)) {
        goto L_10101cef0;  /* 0x10101cdbc */
        *(uint8_t *)(0x101e8440f) = 0x41;  /* 0x10101cddc */
        *(uint8_t *)(0x101e8440f + 0x1) = 0x58;  /* 0x10101cdf8 */
        *(uint8_t *)(0x101e8440f + 0x2) = 0x48;  /* 0x10101ce14 */
        /* 0x10101ce20: bfxil w12, w13, #0, #2 */
        *(uint8_t *)(0x101e8440f + 0x3) = 0x56;  /* 0x10101ce24 */
        *(uint8_t *)(0x101e8440f + 0x4) = 0x64;  /* 0x10101ce3c */
        *(uint8_t *)(0x101e8440f + 0x5) = 0x4b;  /* 0x10101ce48 */
        *(uint8_t *)(0x101e8440f + 0x6) = 0x65;  /* 0x10101ce54 */
        *(uint8_t *)(0x101e8440f + 0x7) = 0x65;  /* 0x10101ce64 */
        /* 0x10101ce70: bfxil w12, w13, #0, #3 */
        *(uint8_t *)(0x101e8440f + 0x8) = 0x77;  /* 0x10101ce74 */
        *(uint8_t *)(0x101e8440f + 0x9) = 0x41;  /* 0x10101ce84 */
        *(uint8_t *)(0x101e8440f + 0xa) = 0x6c;  /* 0x10101ce94 */
        *(uint8_t *)(0x101e8440f + 0xb) = 0x69;  /* 0x10101ceb0 */
        *(uint8_t *)(0x101e8440f + 0xc) = 0x76;  /* 0x10101cec0 */
        *(uint8_t *)(0x101e8440f + 0xd) = 0x65;  /* 0x10101cedc */
        *(uint8_t *)(0x101e8440f + 0xe) = 0x0;  /* 0x10101ceec */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e875d8, 0x1));  /* table 101e875d8, 58 entries */  /* 0x10101cf90 */
        return 0;  /* 0x10101cf90 */
        *(uint64_t *)(0x102083bbc) = 0x1;  /* 0x10101cf98 */
        *(uint64_t *)(0x102083bbc) = 0x1;  /* 0x10101cfe8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e875e8, 0x0));  /* table 101e875e8, 56 entries */  /* 0x10101d004 */
        return 0;  /* 0x10101d004 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e875f8, *(uint8_t *)(0x102083000 + 0xb90)));  /* table 101e875f8, 54 entries */  /* 0x10101d018 */
        return 0;  /* 0x10101d018 */
        /* 0x10101d058: umull x8, w8, w9 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e87608, 0x0));  /* table 101e87608, 52 entries */  /* 0x10101d0b8 */
        return 0;  /* 0x10101d0b8 */
        return (uint64_t)a0;  /* 0x10101d0d8 */
        t1 = ax_msg(0x400800000000023b, "sharedApplication", 1, a2);  /* 0x10101d0e4 */
        t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x10101d0ec */
        t3 = ax_msg(t2, "beginBackgroundTaskWithName:expirationHandler:", 2, 0x101e84420, 0x101933ad0);  /* 0x10101d108 */
        *(uint64_t *)(0x102083000 + 0xb98) = t3;  /* 0x10101d10c */
        _objc_release(t2);  /* 0x10101d114 */
        *(uint8_t *)(0x102083000 + 0xb90) = ((*(uint64_t *)(0x102083000 + 0xb98)) != (*(uint64_t *)(0x101930000)) ? 1 : 0);  /* 0x10101d128 */
        t4 = ax_msg(0x400800000000023b, "sharedApplication", 1, 0x101e84420);  /* 0x10101d18c */
        t5 = (uint64_t)_objc_retainAutoreleasedReturnValue(t4);  /* 0x10101d194 */
        t6 = ax_msg(t5, "beginBackgroundTaskWithName:expirationHandler:", 2, 0x101e84420, 0x101933ad0);  /* 0x10101d1b0 */
        *(uint64_t *)(0x102083000 + 0xb98) = t6;  /* 0x10101d1b4 */
        _objc_release(t5);  /* 0x10101d1bc */
        *(uint8_t *)(0x102083000 + 0xb90) = ((*(uint64_t *)(0x102083000 + 0xb98)) != (*(uint64_t *)(0x101930000)) ? 1 : 0);  /* 0x10101d1d0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a4)) + (0x1)));  /* runtime-computed target */  /* 0x10101d1e4 */
        return 0;  /* 0x10101d1e4 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t7 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x174)) + ((((((0xa4e5e061 / 0xffc4cdb) * 0x41629b7f) | ~ 0x720f2550) ^ 0x8e84f97a) > 0x13beec26 ? 1 : 0)));  /* 0x10101d290 */
        ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x10101d298 */
        return 0;  /* 0x10101d298 */
    }
    /* control continues at the address above */
L_10101cef0:;  /* target 0x10101cef0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10101d29c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10101d29c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87648, 0x0));  /* table 101e87648, 44 entries */  /* 0x10101d320 */
    return 0;  /* 0x10101d320 */
L_10101d324:;
    return (uint64_t)a0;  /* 0x10101d330 */
L_10101d334:;
    t1 = sub_10100eb78(a0, a1, a2, a3, a4, a5);  /* 0x10101d334 */
L_10101d338:;
    t2 = sub_10100eb78(t1, a1, a2, a3, a4, a5);  /* 0x10101d390 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x64)) + (0x1)));  /* runtime-computed target */  /* 0x10101d3a4 */
    return 0;  /* 0x10101d3a4 */
}

uint64_t sub_10101d3a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10101d3a8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87668, *(uint8_t *)(0x102083000 + 0xb72)));  /* table 101e87668, 40 entries */  /* 0x10101d444 */
    return 0;  /* 0x10101d444 */
L_10101d448:;
    t1 = ax_msg(*(uint64_t *)(0x102083000 + 0xb58), "isPlaying", 1, a2);  /* 0x10101d458 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87678, t1));  /* table 101e87678, 38 entries */  /* 0x10101d46c */
    return 0;  /* 0x10101d46c */
L_10101d470:;
    /* 0x10101d48c: umull x8, w8, w9 */
    /* 0x10101d4a8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((((0x3deae2e8 / 0x39c2ff35) >> 0x3e) * 0x88656503) >> 0x3f) < 0xad1d4026)) {
    L_10101d4d4:;
        t2 = sub_10101b9e4(t1, ax_selector("isPlaying"), a2, a3, a4, a5);  /* 0x10101d4d4 */
    }
    /* 0x10101d500: umull x8, w8, w9 */
    t3 = sub_10101b9e4(t2, ax_selector("isPlaying"), a2, a3, a4, a5);  /* 0x10101d524 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87698, 0x1));  /* table 101e87698, 34 entries */  /* 0x10101d538 */
    return 0;  /* 0x10101d538 */
L_10101d53c:;
    /* decoy store removed: slot never read */
L_10101d5b0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e876b8, 0x0));  /* table 101e876b8, 30 entries */  /* 0x10101d5c8 */
    return 0;  /* 0x10101d5c8 */
L_10101d5cc:;
    return (uint64_t)t3;  /* 0x10101d5d8 */
}

uint64_t sub_10101d5dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10101d5dc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e876c8, 0x1));  /* table 101e876c8, 28 entries */  /* 0x10101d6ec */
    return 0;  /* 0x10101d6ec */
L_10101d6f0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e876d8, 0x0));  /* table 101e876d8, 26 entries */  /* 0x10101d754 */
    return 0;  /* 0x10101d754 */
L_10101d758:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e876e8, *(uint8_t *)(0x102083000 + 0xb90)));  /* table 101e876e8, 24 entries */  /* 0x10101d768 */
    return 0;  /* 0x10101d768 */
L_10101d76c:;
    *(uint64_t *)(0x102083000 + 0xb98) = 0;  /* 0x10101d774 */
    *(uint8_t *)(0x102083000 + 0xb90) = 0;  /* 0x10101d778 */
    t1 = ax_msg(0x400800000000023b, "sharedApplication", 1, a2);  /* 0x10101d78c */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x10101d794 */
    t3 = ax_msg(t2, "endBackgroundTask:", 1, x19);  /* 0x10101d7a8 */
    _objc_release(t2);  /* 0x10101d7b0 */
L_10101d7b4:;
    /* 0x10101d7e0: eon w11, w11, w12 */
    /* decoy store removed: slot never read */
L_10101d858:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87708, 0x0));  /* table 101e87708, 20 entries */  /* 0x10101d8a8 */
    return 0;  /* 0x10101d8a8 */
L_10101d8ac:;
    return (uint64_t)0x6480811;  /* 0x10101d8b8 */
    /* decoy store removed: slot never read */
    t4 = (((0xb87b1e8f / 0x8a9ccc16) + 0x3ec098a8) | 0x1fe2a203) * (((0xb87b1e8f / 0x8a9ccc16) + 0x3ec098a8) & 0x1fe2a203) + (((0xb87b1e8f / 0x8a9ccc16) + 0x3ec098a8) | ~ 0x1fe2a203) * (((0xb87b1e8f / 0x8a9ccc16) + 0x3ec098a8) & ~ 0x1fe2a203);  /* 0x10101d914 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((t4 + 0x5d6d6f22) - (t4 & 0x5d6d6f22) == 0xdae9899b)) {
        goto L_10101d978;  /* 0x10101d968 */
    }
    *(uint64_t *)(0x6480811 + 0x28) = *(uint64_t *)((ax_selector("endBackgroundTask:")) + 0x28);  /* 0x10101d970 */
    *(uint64_t *)((ax_selector("endBackgroundTask:")) + 0x28) = 0;  /* 0x10101d974 */
L_10101d978:;
    *(uint64_t *)(0x6480811 + 0x28) = *(uint64_t *)((ax_selector("endBackgroundTask:")) + 0x28);  /* 0x10101d98c */
    *(uint64_t *)((ax_selector("endBackgroundTask:")) + 0x28) = 0;  /* 0x10101d990 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87728, 0x1));  /* table 101e87728, 16 entries */  /* 0x10101d9a4 */
    return 0;  /* 0x10101d9a4 */
L_10101d9a8:;
    return (uint64_t)0x6480811;  /* 0x10101d9ac */
}

uint64_t sub_10101d9b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10101d9b0 */
{
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800891d20101da1c);  /* runtime-computed target */  /* 0x10101da10 */
    return 0;  /* 0x10101da10 */
    _objc_release(*(uint64_t *)(a0 + 0x28));  /* 0x10101da18 */
    _objc_release(*(uint64_t *)(a0 + 0x28));  /* 0x10101da54 */
    /* decoy store removed: slot never read */
    if (((((0xf1da7aab / 0xa0c95e91) - 0xda2c0d05) + 0x96931d2f) > 0xc3608870)) {
        return (uint64_t)0;  /* 0x10101da7c */
    }
    /* control continues at the address above */
}

uint64_t sub_10101da80(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10101da80 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x160];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e87758, 0x0));  /* table 101e87758, 10 entries */  /* 0x10101db94 */
    return 0;  /* 0x10101db94 */
L_10101db98:;
    return (uint64_t)a0;  /* 0x10101dbb4 */
L_10101dbb8:;
    t1 = ax_msg(0x400800000000023b, "sharedApplication", 1, a2);  /* 0x10101dbc0 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x10101dbc8 */
    t3 = ax_msg(t2, "delegate", 1, a2);  /* 0x10101dbd4 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x10101dbdc */
    _objc_release(t2);  /* 0x10101dbe8 */
    t5 = ax_msg(ax_class("AppDelegate"), "class", 1, a2);  /* 0x10101dbf4 */
    ax_msg(t4, "isKindOfClass:", 1, t5);  /* 0x10101dc04 */
L_10101dc08:;
    t6 = ax_msg(0x400800000000023b, "sharedApplication", 1, t5);  /* 0x10101dc78 */
    t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x10101dc80 */
    t8 = ax_msg(t7, "delegate", 1, t5);  /* 0x10101dc8c */
    t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x10101dc94 */
    _objc_release(t7);  /* 0x10101dca0 */
    t10 = ax_msg(ax_class("AppDelegate"), "class", 1, t5);  /* 0x10101dcac */
    ax_msg(t9, "isKindOfClass:", 1, t10);  /* 0x10101dcbc */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101e87768 */  /* 0x10101dcd0 */
        case 0: goto L_10101dcd4;
        case 1: goto L_10101dbb8;
        case 2: goto L_10101dd1c;
        case 3: goto L_10101dce8;
        case 4: goto L_10101dda0;
        case 5: goto L_10101dd98;
        case 6: goto L_10101dd98;
        case 7: goto L_10101db98;
    }
L_10101dcd4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x150)) + (0)));  /* runtime-computed target */  /* 0x10101dce4 */
    return 0;  /* 0x10101dce4 */
L_10101dce8:;
    ax_msg(t9, "drawView", 1, t10);  /* 0x10101dcf4 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10101dcfc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + 0x20)) + 0x8)) + 0x28) = 0;  /* 0x10101dd10 */
    _objc_release(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + 0x20)) + 0x8)) + 0x28));  /* 0x10101dd18 */
L_10101dd1c:;
    /* 0x10101dd6c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x130)) + (0x0)));  /* runtime-computed target */  /* 0x10101dd94 */
    return 0;  /* 0x10101dd94 */
L_10101dd98:;
    _objc_release(t9);  /* 0x10101dd9c */
L_10101dda0:;
    /* 0x10101dde4: umull x8, w8, w9 */
    _objc_release(t9);  /* 0x10101de00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x120)) + (0x1)));  /* runtime-computed target */  /* 0x10101de14 */
    return 0;  /* 0x10101de14 */
}