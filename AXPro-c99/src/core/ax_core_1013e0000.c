/* helpers around 0x1013e0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1013e0310(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e0310 */
{
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    uint64_t t_33c = sub_1013bbf58(*(uint64_t *)(0x101930000 + 0xf28), a1, a2, a3, a4, a5);  /* 0x1013e033c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t_33c == 0x0)) goto L_1013e0424;  /* 0x1013e038c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((t_33c + (t_33c | 0xffffffffffffc000)) + 0x1)) == 0xd65f03c0)) goto L_1013e0424;  /* 0x1013e03cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa65c0, 0x0));  /* table 101fa65c0, 20 entries */  /* 0x1013e03f0 */
    return 0;  /* 0x1013e03f0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x4 | ((t_33c + (t_33c | 0xffffffffffffc000)) + 0x1))) == 0xd65f03c0)) goto L_1013e0424;  /* 0x1013e0420 */
    goto L_1013e03d0;  /* 0x1013e0420 */
    return (uint64_t)0x4 | ((t_33c + (t_33c | 0xffffffffffffc000)) + 0x1);  /* 0x1013e042c */
L_1013e03d0:;  /* target 0x1013e03d0 was not a block leader */
    /* control continues at the address above */
L_1013e0424:;  /* target 0x1013e0424 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013e0430(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e0430 */
{
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    uint64_t t_45c = sub_1013bbf58(*(uint64_t *)(0x101931000 + 0xf8), a1, a2, a3, a4, a5);  /* 0x1013e045c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t_45c == 0x0)) goto L_1013e04e0;  /* 0x1013e049c */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(t_45c + 0x4)) | 0x3ffffff) == -335544321)) {
        goto L_1013e04e0;  /* 0x1013e04cc */
        /* 0x1013e04d4: bfxil w8, w9, #0, #0x1a */
        return (uint64_t)(t_45c + (/* sbfx */ 0)) + 0x4;  /* 0x1013e04ec */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0x102083f74)) == 0x0)) {
            goto L_1013e0ad8;  /* 0x1013e0538 */
            *(uint8_t *)(0x101fa2a90) = 0x2f;  /* 0x1013e056c */
            *(uint8_t *)(0x101fa2a90 + 0x1) = 0x53;  /* 0x1013e057c */
            *(uint8_t *)(0x101fa2a90 + 0x2) = 0xdddddd79;  /* 0x1013e0588 */
            *(uint8_t *)(0x101fa2a90 + 0x3) = 0x7b;  /* 0x1013e05a0 */
            *(uint8_t *)(0x101fa2a90 + 0x4) = 0x74;  /* 0x1013e05b0 */
            *(uint8_t *)(0x101fa2a90 + 0x5) = 0x65;  /* 0x1013e05cc */
            *(uint8_t *)(0x101fa2a90 + 0x6) = 0x6d;  /* 0x1013e05e4 */
            *(uint8_t *)(0x101fa2a90 + 0x7) = 0x2f;  /* 0x1013e05f4 */
            *(uint8_t *)(0x101fa2a90 + 0x8) = 0x4f;  /* 0x1013e0608 */
            *(uint8_t *)(0x101fa2a90 + 0x9) = 0x69;  /* 0x1013e0624 */
            *(uint8_t *)(0x101fa2a90 + 0xa) = 0x7b;  /* 0x1013e0638 */
            *(uint8_t *)(0x101fa2a90 + 0xb) = 0x72;  /* 0x1013e064c */
            *(uint8_t *)(0x101fa2a90 + 0xc) = 0x9e;  /* 0x1013e066c */
            *(uint8_t *)(0x101fa2a90 + 0xd) = 0x72;  /* 0x1013e0684 */
            *(uint8_t *)(0x101fa2a90 + 0xe) = 0x79;  /* 0x1013e069c */
            *(uint8_t *)(0x101fa2a90 + 0xf) = 0x2f;  /* 0x1013e06b4 */
            *(uint8_t *)(0x101fa2a90 + 0x10) = 0x5d;  /* 0x1013e06cc */
            *(uint8_t *)(0x101fa2a90 + 0x11) = 0x72;  /* 0x1013e06dc */
            *(uint8_t *)(0x101fa2a90 + 0x12) = 0x69;  /* 0x1013e06ec */
            *(uint8_t *)(0x101fa2a90 + 0x13) = 0x76;  /* 0x1013e0708 */
            *(uint8_t *)(0x101fa2a90 + 0x14) = 0x61;  /* 0x1013e0718 */
            *(uint8_t *)(0x101fa2a90 + 0x15) = 0x74;  /* 0x1013e0730 */
            *(uint8_t *)(0x101fa2a90 + 0x16) = 0x65;  /* 0x1013e0740 */
            *(uint8_t *)(0x101fa2a90 + 0x17) = 0x6f;  /* 0x1013e0758 */
            *(uint8_t *)(0x101fa2a90 + 0x18) = 0x72;  /* 0x1013e0768 */
            *(uint8_t *)(0x101fa2a90 + 0x19) = 0x61;  /* 0x1013e0778 */
            *(uint8_t *)(0x101fa2a90 + 0x1a) = 0x6d;  /* 0x1013e0788 */
            *(uint8_t *)(0x101fa2a90 + 0x1b) = 0x65;  /* 0x1013e0798 */
            *(uint8_t *)(0x101fa2a90 + 0x1c) = 0x77;  /* 0x1013e07a8 */
            *(uint8_t *)(0x101fa2a90 + 0x1d) = 0x6f;  /* 0x1013e07c4 */
            *(uint8_t *)(0x101fa2a90 + 0x1e) = 0x72;  /* 0x1013e07d8 */
            *(uint8_t *)(0x101fa2a90 + 0x1f) = 0x7f;  /* 0x1013e07ec */
            *(uint8_t *)(0x101fa2a90 + 0x20) = 0x8c;  /* 0x1013e080c */
            *(uint8_t *)(0x101fa2a90 + 0x21) = 0x2f;  /* 0x1013e081c */
            *(uint8_t *)(0x101fa2a90 + 0x22) = 0x53;  /* 0x1013e082c */
            *(uint8_t *)(0x101fa2a90 + 0x23) = 0x70;  /* 0x1013e083c */
            *(uint8_t *)(0x101fa2a90 + 0x24) = 0xcccccc72;  /* 0x1013e0858 */
            *(uint8_t *)(0x101fa2a90 + 0x25) = 0x69;  /* 0x1013e0864 */
            *(uint8_t *)(0x101fa2a90 + 0x26) = 0x6e;  /* 0x1013e0880 */
            *(uint8_t *)(0x101fa2a90 + 0x27) = 0x6f;  /* 0x1013e0898 */
            *(uint8_t *)(0x101fa2a90 + 0x28) = 0xbd;  /* 0x1013e08b8 */
            *(uint8_t *)(0x101fa2a90 + 0x29) = 0x6f;  /* 0x1013e08c4 */
            *(uint8_t *)(0x101fa2a90 + 0x2a) = 0x61;  /* 0x1013e08d4 */
            *(uint8_t *)(0x101fa2a90 + 0x2b) = 0x72;  /* 0x1013e08ec */
            *(uint8_t *)(0x101fa2a90 + 0x2c) = 0x9b;  /* 0x1013e090c */
            *(uint8_t *)(0x101fa2a90 + 0x2d) = 0x2e;  /* 0x1013e0928 */
            *(uint8_t *)(0x101fa2a90 + 0x2e) = 0x66;  /* 0x1013e0934 */
            *(uint8_t *)(0x101fa2a90 + 0x2f) = 0x72;  /* 0x1013e0944 */
            *(uint8_t *)(0x101fa2a90 + 0x30) = 0x61;  /* 0x1013e0954 */
            *(uint8_t *)(0x101fa2a90 + 0x31) = 0x6d;  /* 0x1013e0964 */
            *(uint8_t *)(0x101fa2a90 + 0x32) = 0x65;  /* 0x1013e0980 */
            *(uint8_t *)(0x101fa2a90 + 0x33) = 0x77;  /* 0x1013e0990 */
            *(uint8_t *)(0x101fa2a90 + 0x34) = 0x90;  /* 0x1013e09ac */
            *(uint8_t *)(0x101fa2a90 + 0x35) = 0x72;  /* 0x1013e09b8 */
            *(uint8_t *)(0x101fa2a90 + 0x36) = 0x6b;  /* 0x1013e09cc */
            *(uint8_t *)(0x101fa2a90 + 0x37) = 0x2f;  /* 0x1013e09d8 */
            *(uint8_t *)(0x101fa2a90 + 0x38) = 0x53;  /* 0x1013e09f0 */
            *(uint8_t *)(0x101fa2a90 + 0x39) = 0x8f;  /* 0x1013e0a10 */
            *(uint8_t *)(0x101fa2a90 + 0x3a) = 0x72;  /* 0x1013e0a1c */
            *(uint8_t *)(0x101fa2a90 + 0x3b) = 0x69;  /* 0x1013e0a2c */
            *(uint8_t *)(0x101fa2a90 + 0x3c) = 0x6e;  /* 0x1013e0a40 */
            *(uint8_t *)(0x101fa2a90 + 0x3d) = 0xd8;  /* 0x1013e0a58 */
            *(uint8_t *)(0x101fa2a90 + 0x3e) = 0x42;  /* 0x1013e0a68 */
            *(uint8_t *)(0x101fa2a90 + 0x3f) = 0x6f;  /* 0x1013e0a74 */
            *(uint8_t *)(0x101fa2a90 + 0x40) = 0x61;  /* 0x1013e0a98 */
            *(uint8_t *)(0x101fa2a90 + 0x41) = 0x72;  /* 0x1013e0aac */
            *(uint8_t *)(0x101fa2a90 + 0x42) = 0x9b;  /* 0x1013e0ac8 */
            *(uint8_t *)(0x101fa2a90 + 0x43) = 0x0;  /* 0x1013e0ad4 */
            *(uint64_t *)(0x102083f74) = 0x1;  /* 0x1013e0adc */
            { /* branch to 0x1018da8c4 outside this function */ }  /* 0x1013e0af0 */
        }
        /* control continues at the address above */
    L_1013e04e0:;  /* target 0x1013e04e0 was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
L_1013e0ad8:;  /* target 0x1013e0ad8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013e0af4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e0af4 */
{
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    uint64_t t_b1c = sub_1013e7380(a0, a1, a2, a3, a4, a5);  /* 0x1013e0b1c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa6610, t_b1c));  /* table 101fa6610, 10 entries */  /* 0x1013e0b78 */
    return 0;  /* 0x1013e0b78 */
    uint64_t t_b80 = sub_101418f00(a0, a1, a2, a3, a4, a5);  /* 0x1013e0b80 */
    /* decoy store removed: slot never read */
    if ((t_b80 == a1)) goto L_1013e0ba8;  /* 0x1013e0ba4 */
    goto L_1013e0bb4;  /* 0x1013e0ba4 */
    uint64_t t_bac = sub_101418eec(a0, a1, a2, a3, a4, a5);  /* 0x1013e0bac */
    uint64_t t_bb0 = sub_1013e7380(t_bac, a1, a2, a3, a4, a5);  /* 0x1013e0bb0 */
L_1013e0bb4:;
    return (uint64_t)t_bb0;  /* 0x1013e0bc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x94)) + ((a1 == 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x1013e0bdc */
    return 0;  /* 0x1013e0bdc */
L_1013e0be0:;
    __Unwind_Resume(t_bb0, a1, a2);  /* 0x1013e0be0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x94)) + ((a1 == 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x1013e0bfc */
    return 0;  /* 0x1013e0bfc */
L_1013e0c00:;
    uint64_t t_c00 = (uint64_t)_objc_begin_catch(0, a1, a2);  /* 0x1013e0c00 */
    uint64_t t_c04 = (uint64_t)_objc_end_catch(t_c00, a1, a2);  /* 0x1013e0c04 */
    goto L_1013e0bb4;  /* 0x1013e0c0c */
L_1013e0ba8:;  /* target 0x1013e0ba8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013e0c10(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e0c10 */
{
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_1013e0c94;  /* 0x1013e0c64 */
L_1013e0c68:;
    uint64_t t_c74 = sub_1013e5c94(a1 + 0x30, a1, a2, a3, a4, a5);  /* 0x1013e0c74 */
    uint64_t t_c7c = sub_1013d77c4(t_c74, a0, a2, a3, a4, a5);  /* 0x1013e0c7c */
    /* decoy store removed: slot never read */
    switch (t_c7c) {  /* table 0x101fa6650 */  /* 0x1013e0c90 */
        case 0: goto L_1013e0c94;
        case 1: goto L_1013e0ca4;
    }
L_1013e0c94:;
    return (uint64_t)t_c7c;  /* 0x1013e0ca0 */
L_1013e0ca4:;
    uint64_t t_cb8 = sub_1013e5cc4(a1 + 0x4c, a0, a2, a3, a4, a5);  /* 0x1013e0cb8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_1013e0cdc:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x1013e0cdc */
    }
    { /* branch to 0x1013e5ec4 outside this function */ }  /* 0x1013e0ce0 */
}

uint64_t sub_1013e0ce4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e0ce4 */
{
    uint64_t r_e5c = 0;  /* reconstructed temporary */
    uint64_t r_e20 = 0;  /* reconstructed temporary */
    uint64_t r_e38 = 0;  /* reconstructed temporary */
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
    if (((*(uint32_t *)(0x102083f78)) == 0x0)) goto L_1013e0d80;  /* 0x1013e0d7c */
    goto L_1013e0de4;  /* 0x1013e0d7c */
    *(uint8_t *)(0x101fa6665) = 0x37;  /* 0x1013e0da4 */
    *(uint8_t *)(0x101fa6665 + 0x1) = 0x88888838;  /* 0x1013e0db0 */
    *(uint8_t *)(0x101fa6665 + 0x2) = 0x2e;  /* 0x1013e0dc0 */
    *(uint8_t *)(0x101fa6665 + 0x3) = 0x34;  /* 0x1013e0dd0 */
    *(uint8_t *)(0x101fa6665 + 0x4) = 0x0;  /* 0x1013e0de0 */
    *(uint64_t *)(0x102083f78) = 0x1;  /* 0x1013e0de4 */
    uint64_t t_dec = sub_101418eec(a0, a1, a2, a3, a4, a5);  /* 0x1013e0dec */
    /* decoy store removed: slot never read */
    if ((t_dec != 0x0)) goto L_1013e0e10;  /* 0x1013e0e0c */
    goto L_1013e0f10;  /* 0x1013e0e0c */
    r_e20 = ax_msg(0x4008000000000249, "currentDevice", 1, a2);  /* 0x1013e0e20 */
    uint64_t t_e28 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e20);  /* 0x1013e0e28 */
    r_e38 = ax_msg(t_e28, "systemVersion", 1, a2);  /* 0x1013e0e38 */
    uint64_t t_e40 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e38);  /* 0x1013e0e40 */
    r_e5c = ax_msg(t_e40, "compare:options:", 2, 0x101fa6670, 0x40);  /* 0x1013e0e5c */
    _objc_release(t_e40);  /* 0x1013e0e6c */
    _objc_release(t_e28);  /* 0x1013e0e74 */
    /* decoy store removed: slot never read */
    if ((r_e5c == 0x1)) {
        uint64_t t_ea8 = sub_1013e5ec4(((*(uint32_t *)(0x1020f8830)) & a0) + ((*(uint32_t *)(0x1020f8830)) | a0), 0x17, 0x101fa6670, 0x40, a4, a5);  /* 0x1013e0ea8 */
        uint64_t t_ec0 = sub_1013e5ec4(a0 + (*(uint32_t *)(0x1020f8834)), 0x0, 0x101fa6670, 0x40, a4, a5);  /* 0x1013e0ec0 */
        goto L_1013e0ed8;  /* 0x1013e0ecc */
    }
L_1013e0ed8:;
    uint64_t t_ee4 = sub_1013e5e98(a0 + (*(uint32_t *)(0x1020f8828)), a1, 0x101fa6670, 0x40, a4, a5);  /* 0x1013e0ee4 */
    uint64_t t_ef8 = sub_1013e5cc4(a0 + (*(uint32_t *)(0x1020f8838)), a1, 0x101fa6670, 0x40, a4, a5);  /* 0x1013e0ef8 */
    uint64_t t_f0c = sub_1013e5ec4((*(uint32_t *)(0x1020f8838)) + a0, t_ef8 | 0x1000, 0x101fa6670, 0x40, a4, a5);  /* 0x1013e0f0c */
    return (uint64_t)(t_dec != 0x0 ? 1 : 0);  /* 0x1013e0f2c */
L_1013e0d80:;  /* target 0x1013e0d80 was not a block leader */
    /* control continues at the address above */
L_1013e0de4:;  /* target 0x1013e0de4 was not a block leader */
    /* control continues at the address above */
L_1013e0e10:;  /* target 0x1013e0e10 was not a block leader */
    /* control continues at the address above */
L_1013e0f10:;  /* target 0x1013e0f10 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013e0f30(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e0f30 */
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
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x102083f7c)) == 0x0)) goto L_1013e0fd0;  /* 0x1013e0fcc */
    goto L_1013e104c;  /* 0x1013e0fcc */
    *(uint8_t *)(0x101fa6695) = 0x31;  /* 0x1013e0fec */
    *(uint8_t *)(0x101fa6695 + 0x1) = 0x38;  /* 0x1013e0ffc */
    *(uint8_t *)(0x101fa6695 + 0x2) = 0xffffff2e;  /* 0x1013e1008 */
    *(uint8_t *)(0x101fa6695 + 0x3) = 0x34;  /* 0x1013e102c */
    *(uint8_t *)(0x101fa6695 + 0x4) = 0x0;  /* 0x1013e1048 */
    *(uint64_t *)(0x102083f7c) = 0x1;  /* 0x1013e1050 */
    t1 = sub_1013e5cc4(a0 + (*(uint32_t *)(0x1020f8838)), a1, a2, a3, a4, a5);  /* 0x1013e1064 */
    t2 = sub_1013e5ec4((*(uint32_t *)(0x1020f8838)) + a0, t1 & 0xffffefff, a2, a3, a4, a5);  /* 0x1013e1078 */
    t3 = ax_msg(0x4008000000000249, "currentDevice", 1, a2);  /* 0x1013e108c */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x1013e1094 */
    t5 = ax_msg(t4, "systemVersion", 1, a2);  /* 0x1013e10a4 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x1013e10ac */
    t7 = ax_msg(t6, "compare:options:", 2, 0x101fa66a0, 0x40);  /* 0x1013e10c8 */
    _objc_release(t6);  /* 0x1013e10d8 */
    _objc_release(t4);  /* 0x1013e10e0 */
    /* decoy store removed: slot never read */
    if ((t7 == 0x1)) goto L_1013e1184;  /* 0x1013e10f4 */
    t8 = sub_1013e5cc4((*(uint32_t *)(0x1020f8830)) + a0, ax_selector("compare:options:"), 0x101fa66a0, 0x40, a4, a5);  /* 0x1013e1108 */
    /* decoy store removed: slot never read */
    if ((t8 == 0x17)) goto L_1013e1128;  /* 0x1013e1124 */
    goto L_1013e1170;  /* 0x1013e1124 */
    t9 = sub_1013e5cc4(((a0 - 0x3221b3ae4303ced5) + 0x3221b3ae4303ced5) + (*(uint32_t *)(0x1020f8834)), ax_selector("compare:options:"), 0x101fa66a0, 0x40, a4, a5);  /* 0x1013e1150 */
    /* decoy store removed: slot never read */
    if ((t9 == 0x0)) {
        return (uint64_t)t9;  /* 0x1013e1180 */
    L_1013e118c:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_1013e11b4:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x1013e11b4 */
        }
        { /* branch to 0x1013e5e98 outside this function */ }  /* 0x1013e11b8 */
    }
    t10 = sub_1013e5ec4((*(uint32_t *)(0x1020f8830)) + a0, 0x0, 0x101fa66a0, 0x40, a4, a5);  /* 0x1013e11c8 */
    t11 = sub_1013e5ec4((*(uint32_t *)(0x1020f8834)) + a0, 0x0, 0x101fa66a0, 0x40, a4, a5);  /* 0x1013e11d8 */
    goto L_1013e118c;  /* 0x1013e11e4 */
L_1013e0fd0:;  /* target 0x1013e0fd0 was not a block leader */
    /* control continues at the address above */
L_1013e104c:;  /* target 0x1013e104c was not a block leader */
    /* control continues at the address above */
L_1013e1128:;  /* target 0x1013e1128 was not a block leader */
    /* control continues at the address above */
L_1013e1170:;  /* target 0x1013e1170 was not a block leader */
    /* control continues at the address above */
L_1013e1184:;  /* target 0x1013e1184 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013e11e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e11e8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 != 0x0)) {
    L_1013e1258:;
        t1 = (uint64_t)_thread_set_state(a0, 0x6, a2, 0x44);  /* 0x1013e1268 */
        goto L_1013e12e4;  /* 0x1013e1274 */
    }
    t2 = sub_101418f68(0x6, 0x6, a2, 0x44, a4, a5);  /* 0x1013e1288 */
    t3 = sub_101418f7c(0x6, t2 | 0x8000, a2, 0x44, a4, a5);  /* 0x1013e1298 */
    t4 = (uint64_t)_thread_set_state(a0, 0x6, (t1 == 0x0 ? 1 : 0), 0x44);  /* 0x1013e12ac */
    /* decoy store removed: slot never read */
    switch (0x1 & ~ ((t4 == 0x0 ? 1 : 0) ^ 0x1)) {  /* table 0x101fa67c8 */  /* 0x1013e12d0 */
        case 0: goto L_1013e12d4;
        case 1: goto L_1013e12d8;
    }
L_1013e12d4:;
    goto L_1013e12e4;  /* 0x1013e12d4 */
L_1013e12d8:;
    t5 = sub_101418f7c(0x6, t2 & 0x7fff, (t1 == 0x0 ? 1 : 0), 0x44, a4, a5);  /* 0x1013e12e0 */
L_1013e12e4:;
    return (uint64_t)(t4 == 0x0 ? 1 : 0);  /* 0x1013e12fc */
}

uint64_t sub_1013e1300(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e1300 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = (uint64_t)_thread_resume(a0, a1, a2);  /* 0x1013e130c */
    return (uint64_t)(t1 == 0x0 ? 1 : 0);  /* 0x1013e131c */
}

uint64_t sub_1013e1320(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e1320 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = sub_1013e5e98((*(uint32_t *)(0x1020f8824)) + a0, a1, a2, a3, a4, a5);  /* 0x1013e1348 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_1013e1374:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x1013e1374 */
    }
    { /* branch to 0x1013e5e98 outside this function */ }  /* 0x1013e1378 */
}

uint64_t sub_1013e137c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e137c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa6c50, 0x0));  /* table 101fa6c50, 64 entries */  /* 0x1013e13d8 */
    return 0;  /* 0x1013e13d8 */
L_1013e13dc:;
    *(uint64_t *)(x8) = *(uint32_t *)(0x102083f80);  /* 0x1013e13e8 */
    *(uint64_t *)(x8 + 0x10) = 0;  /* 0x1013e13f0 */
    return (uint64_t)a0;  /* 0x1013e1400 */
L_1013e1404:;
    t1 = sub_1018d51ec(a0, a1, a2, a3, a4, a5);  /* 0x1013e1404 */
    goto L_1013e13dc;  /* 0x1013e1408 */
}

uint64_t sub_1013e140c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e140c */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x240];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083fa4)) == 0x0)) goto L_1013e15f0;  /* 0x1013e15ec */
    goto L_1013e18dc;  /* 0x1013e15ec */
    *(uint8_t *)(0x101fa67ed) = 0x25;  /* 0x1013e160c */
    *(uint8_t *)(0x101fa67ed + 0x1) = 0x75;  /* 0x1013e161c */
    *(uint8_t *)(0x101fa67ed + 0x2) = 0x0;  /* 0x1013e1638 */
    *(uint8_t *)(0x101fa6818) = 0x52;  /* 0x1013e1654 */
    *(uint8_t *)(0x101fa6818 + 0x1) = 0x7a;  /* 0x1013e166c */
    *(uint8_t *)(0x101fa6818 + 0x2) = 0xb3;  /* 0x1013e168c */
    *(uint8_t *)(0x101fa6818 + 0x3) = 0x6d;  /* 0x1013e16a4 */
    *(uint8_t *)(0x101fa6818 + 0x4) = 0xaaaaaa41;  /* 0x1013e16b0 */
    *(uint8_t *)(0x101fa6818 + 0x5) = 0x53;  /* 0x1013e16c4 */
    *(uint8_t *)(0x101fa6818 + 0x6) = 0x45;  /* 0x1013e16e4 */
    *(uint8_t *)(0x101fa6818 + 0x7) = 0x5f;  /* 0x1013e16f4 */
    *(uint8_t *)(0x101fa6818 + 0x8) = 0xffffff41;  /* 0x1013e1700 */
    *(uint8_t *)(0x101fa6818 + 0x9) = 0x52;  /* 0x1013e1710 */
    /* 0x1013e1720: bfxil w12, w13, #0, #5 */
    *(uint8_t *)(0x101fa6818 + 0xa) = 0xa0;  /* 0x1013e1728 */
    *(uint8_t *)(0x101fa6818 + 0xb) = 0xc9;  /* 0x1013e1748 */
    *(uint8_t *)(0x101fa6818 + 0xc) = 0xcb;  /* 0x1013e1768 */
    *(uint8_t *)(0x101fa6818 + 0xd) = 0x7b;  /* 0x1013e177c */
    *(uint8_t *)(0x101fa67fd) = 0x7d;  /* 0x1013e17a4 */
    *(uint8_t *)(0x101fa67fd + 0x1) = 0x6e;  /* 0x1013e17b4 */
    *(uint8_t *)(0x101fa67fd + 0x2) = 0x75;  /* 0x1013e17c0 */
    *(uint8_t *)(0x101fa67fd + 0x3) = 0x2d;  /* 0x1013e17d0 */
    *(uint8_t *)(0x101fa67fd + 0x4) = 0x25;  /* 0x1013e17ec */
    *(uint8_t *)(0x101fa67fd + 0x5) = 0xffffff75;  /* 0x1013e17f8 */
    *(uint8_t *)(0x101fa67fd + 0x6) = 0x2e;  /* 0x1013e1804 */
    *(uint8_t *)(0x101fa67fd + 0x7) = 0xffffff25;  /* 0x1013e1810 */
    *(uint8_t *)(0x101fa67fd + 0x8) = 0x75;  /* 0x1013e1820 */
    *(uint8_t *)(0x101fa67fd + 0x9) = 0x6e;  /* 0x1013e1834 */
    *(uint8_t *)(0x101fa67fd + 0xa) = 0x2d;  /* 0x1013e184c */
    *(uint8_t *)(0x101fa67fd + 0xb) = 0x75;  /* 0x1013e185c */
    *(uint8_t *)(0x101fa67fd + 0xc) = 0x0;  /* 0x1013e186c */
    *(uint8_t *)(0x101fa67e5) = 0x7a;  /* 0x1013e1894 */
    *(uint8_t *)(0x101fa67e5 + 0x1) = 0x6e;  /* 0x1013e18a8 */
    *(uint8_t *)(0x101fa67e5 + 0x2) = 0x75;  /* 0x1013e18c8 */
    *(uint8_t *)(0x101fa67e5 + 0x3) = 0x2d;  /* 0x1013e18cc */
    *(uint8_t *)(0x101fa67e5 + 0x4) = 0x35;  /* 0x1013e18d8 */
    *(uint64_t *)(0x102083fa4) = 0x1;  /* 0x1013e18e0 */
    _bzero(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x500, 0x500);  /* 0x1013e191c */
    t1 = (uint64_t)_uname(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x500, 0x500, a2);  /* 0x1013e1924 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_1013e1944;  /* 0x1013e1940 */
    goto L_1013e1b20;  /* 0x1013e1940 */
    t2 = ax_msg(0x4008000000000238, "processInfo", 1, a2);  /* 0x1013e1954 */
    t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x1013e195c */
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) {
        ax_msg(t3, "operatingSystemVersion", 1, a2);  /* 0x1013e1990 */
        goto L_1013e19a0;  /* 0x1013e1994 */
    }
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x500) - 0x20) = 0;  /* 0x1013e1998 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x500) - 0x20) + 0x8) = 0;  /* 0x1013e1998 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x500) - 0x20) + 0x10) = 0;  /* 0x1013e199c */
L_1013e19a0:;
    _objc_release(t3);  /* 0x1013e19a4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x1013e19b4 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0;  /* 0x1013e19b8 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = 0;  /* 0x1013e19bc */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) = 0;  /* 0x1013e19c0 */
    t4 = (uint64_t)_strstr((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x500) + 0x300, 0x101fa67e5);  /* 0x1013e19d0 */
    _strstr((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x500) + 0x300, 0x101fa6818);  /* 0x1013e19e4 */
    /* 0x1013e1a04: ccmp x22, #0, #4, ne */
    /* decoy store removed: slot never read */
    if ((0 != 0x0)) {
        goto L_1013e1ac0;  /* 0x1013e1a1c */
        _sscanf((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x500) + 0x200, 0x101fa67ed, a2);  /* 0x1013e1a30 */
        /* decoy store removed: slot never read */
        if ((0 == 0x1)) {
            goto L_1013e1ac0;  /* 0x1013e1a68 */
            _sscanf(t4, 0x101fa67fd, a2);  /* 0x1013e1a84 */
            /* decoy store removed: slot never read */
            if ((0 == 0x3)) goto L_1013e1b58;  /* 0x1013e1abc */
            *(uint8_t *)(0x102083f80) = 0x0;  /* 0x1013e1ac8 */
            *(uint8_t *)(0x102083f80 + 0x1) = 0x0;  /* 0x1013e1acc */
            *(uint8_t *)(0x102083f80 + 0x2) = 0x0;  /* 0x1013e1ad0 */
            *(uint8_t *)(0x102083f80 + 0x3) = 0;  /* 0x1013e1ad4 */
            *(uint64_t *)(0x102083f80 + 0x4) = 0x0;  /* 0x1013e1ad8 */
            *(uint64_t *)(0x102083f80 + 0xc) = 0x0;  /* 0x1013e1ad8 */
            *(uint64_t *)(0x102083f80 + 0xc) = 0x0;  /* 0x1013e1adc */
            *(uint64_t *)(0x102083f80 + 0x14) = 0x0;  /* 0x1013e1adc */
            /* decoy store removed: slot never read */
            t5 = ax_dispatch(0x101fa6830, ((*(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x500) - 0x20)) < 0x10 ? 1 : 0));  /* 0x1013e1af4 */
            ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x1013e1afc */
            return 0;  /* 0x1013e1afc */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101fa6da0, 0x0));  /* table 101fa6da0, 64 entries */  /* 0x1013e1b10 */
            return 0;  /* 0x1013e1b10 */
            *(uint8_t *)(0x102083000 + 0xf80) = 0;  /* 0x1013e1b18 */
        L_1013e1b20:;
            if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
            L_1013e1b38:;
                return (uint64_t)0;  /* 0x1013e1b54 */
                /* 0x1013e1b60: ccmp w12, #0x15, #0, eq */
                /* decoy store removed: slot never read */
                t6 = ax_dispatch(0x101fa6cc0, ((*(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x500) - 0x20)) == 0xf ? 1 : 0));  /* 0x1013e1b70 */
                ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x1013e1b78 */
                return 0;  /* 0x1013e1b78 */
                /* 0x1013e1b80: ccmp w12, #0x16, #0, eq */
                /* decoy store removed: slot never read */
                t7 = ax_dispatch(0x101fa6ce0, ((*(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x500) - 0x20)) == 0x10 ? 1 : 0));  /* 0x1013e1b90 */
                ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x1013e1b98 */
                return 0;  /* 0x1013e1b98 */
                /* 0x1013e1ba0: ccmp w12, #0x17, #0, eq */
                /* decoy store removed: slot never read */
                t8 = ax_dispatch(0x101fa6d00, ((*(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x500) - 0x20)) == 0x11 ? 1 : 0));  /* 0x1013e1bb0 */
                ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x1013e1bb8 */
                return 0;  /* 0x1013e1bb8 */
                /* 0x1013e1bc0: ccmp w12, #0x18, #0, eq */
                /* decoy store removed: slot never read */
                t9 = ax_dispatch(0x101fa6d40, ((*(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x500) - 0x20)) == 0x12 ? 1 : 0));  /* 0x1013e1bd0 */
                ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x1013e1bd8 */
                return 0;  /* 0x1013e1bd8 */
                /* 0x1013e1bf8: ccmp w12, #0x19, #0, eq */
                t10 = ((*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) == 0x3059 ? 1 : 0) & ~ ((*(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x500) - 0x20)) != 0x1a ? 1 : 0);  /* 0x1013e1c10 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101fa6d70, t10));  /* table 101fa6d70, 64 entries */  /* 0x1013e1c34 */
                return 0;  /* 0x1013e1c34 */
                /* decoy store removed: slot never read */
                if ((((*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) + -8019) < 0x2)) goto L_1013e1c78;  /* 0x1013e1c74 */
                goto L_1013e1ac0;  /* 0x1013e1c74 */
                t11 = ((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10)) <= 0x8b ? 0 : ((*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) == 0x1f54 ? 1 : 0));  /* 0x1013e1c8c */
                *(uint8_t *)(0x102083f80) = 0x1;  /* 0x1013e1cac */
                *(uint8_t *)(0x102083f80 + 0x1) = t11;  /* 0x1013e1cb0 */
                *(uint16_t *)(0x102083f80 + 0x2) = 0;  /* 0x1013e1cb4 */
                *(uint64_t *)(0x102083f80 + 0x4) = ((*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) == 0x1f54 ? 1 : 0) << 0x1f;  /* 0x1013e1cb8 */
                *(uint64_t *)(0x102083f80 + 0xc) = 0x40;  /* 0x1013e1cb8 */
                *(uint64_t *)(0x102083f80 + 0xc) = 0x48;  /* 0x1013e1cbc */
                *(uint64_t *)(0x102083f80 + 0x14) = 0x20;  /* 0x1013e1cbc */
                /* decoy store removed: slot never read */
                t12 = ax_dispatch(0x101fa6830, ((*(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x500) - 0x20)) < 0x10 ? 1 : 0));  /* 0x1013e1cd4 */
                ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x1013e1cdc */
                return 0;  /* 0x1013e1cdc */
                /* decoy store removed: slot never read */
                if ((((*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) | 0x4) == -8793)) goto L_1013e1d24;  /* 0x1013e1d20 */
                goto L_1013e1ac0;  /* 0x1013e1d20 */
                /* decoy store removed: slot never read */
                if (((*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) == 0x2258)) { /* branch to 0x1013e13dc outside this function */ }  /* 0x1013e1d68 */
                { /* branch to 0x1013e1404 outside this function */ }  /* 0x1013e1d68 */
                /* decoy store removed: slot never read */
                if (((*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) < 0x274f)) goto L_1013e1e2c;  /* 0x1013e1d8c */
                /* decoy store removed: slot never read */
                if (((*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) == 0x274f)) goto L_1013e1e64;  /* 0x1013e1dc0 */
                goto L_1013e1ac0;  /* 0x1013e1dc0 */
                /* decoy store removed: slot never read */
                if (((*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) < 0x2c99)) goto L_1013e1ef8;  /* 0x1013e1de4 */
                /* decoy store removed: slot never read */
                if (((*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) == 0x2c99)) goto L_1013e1e98;  /* 0x1013e1e28 */
                goto L_1013e1ac0;  /* 0x1013e1e28 */
                /* decoy store removed: slot never read */
                if (((*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) == 0x2712)) goto L_1013e1e64;  /* 0x1013e1e60 */
                goto L_1013e1ac0;  /* 0x1013e1e60 */
                /* 0x1013e1ea4: ccmp w12, w8, #0, lo */
                *(uint8_t *)(0x102083f80) = 0x1;  /* 0x1013e1ec0 */
                *(uint8_t *)(0x102083f80 + 0x1) = 0x1;  /* 0x1013e1ec4 */
                *(uint8_t *)(0x102083f80 + 0x2) = 0x0;  /* 0x1013e1ec8 */
                *(uint8_t *)(0x102083f80 + 0x3) = 0;  /* 0x1013e1ecc */
                *(uint64_t *)(0x102083f80 + 0x4) = -18446744071562067968;  /* 0x1013e1ed0 */
                *(uint64_t *)(0x102083f80 + 0xc) = (((*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) == 0x0 ? 1 : 0) != 0x1 ? 0x40 : 0x48);  /* 0x1013e1ed0 */
                *(uint64_t *)(0x102083f80 + 0xc) = (((*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) == 0x0 ? 1 : 0) != 0x1 ? 0x48 : 0x50);  /* 0x1013e1ed4 */
                *(uint64_t *)(0x102083f80 + 0x14) = ((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10)) == 0x8c ? 0x20 : 0x30);  /* 0x1013e1ed4 */
                /* decoy store removed: slot never read */
                t13 = ax_dispatch(0x101fa6830, ((*(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x500) - 0x20)) < 0x10 ? 1 : 0));  /* 0x1013e1eec */
                ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x1013e1ef4 */
                return 0;  /* 0x1013e1ef4 */
                /* decoy store removed: slot never read */
                if (((*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) == 0x2bcf)) goto L_1013e1e98;  /* 0x1013e1f3c */
                goto L_1013e1ac0;  /* 0x1013e1f3c */
            }
            ___stack_chk_fail(-18446744071562067968, 0x50, ax_dispatch(0x101fa6d70, ((*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) == 0x2bcf ? 1 : 0)));  /* 0x1013e1f40 */
        L_1013e15f0:;  /* target 0x1013e15f0 was not a block leader */
            /* control continues at the address above */
        L_1013e18dc:;  /* target 0x1013e18dc was not a block leader */
            /* control continues at the address above */
        L_1013e1944:;  /* target 0x1013e1944 was not a block leader */
            /* control continues at the address above */
        }
        /* control continues at the address above */
        }
    /* control continues at the address above */
L_1013e1ac0:;  /* target 0x1013e1ac0 was not a block leader */
    /* control continues at the address above */
L_1013e1b58:;  /* target 0x1013e1b58 was not a block leader */
    /* control continues at the address above */
L_1013e1c78:;  /* target 0x1013e1c78 was not a block leader */
    /* control continues at the address above */
L_1013e1d24:;  /* target 0x1013e1d24 was not a block leader */
    /* control continues at the address above */
L_1013e1e2c:;  /* target 0x1013e1e2c was not a block leader */
    /* control continues at the address above */
L_1013e1e64:;  /* target 0x1013e1e64 was not a block leader */
    /* control continues at the address above */
L_1013e1e98:;  /* target 0x1013e1e98 was not a block leader */
    /* control continues at the address above */
L_1013e1ef8:;  /* target 0x1013e1ef8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013e1f44(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e1f44 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1013e62f4(((a0 - 0xce4d3312e05e8783) + 0x10) + 0xce4d3312e05e8783, ((uint64_t)ax_frame) + 0x3c, 0x10, a3, a4, a5);  /* 0x1013e1fa0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) {
        *(uint64_t *)(a1) = *(uint64_t *)(((uint64_t)ax_frame) + 0x3c);  /* 0x1013e1ff0 */
        /* decoy store removed: slot never read */
        if ((a2 == 0x0)) goto L_1013e2034;  /* 0x1013e200c */
        goto L_1013e202c;  /* 0x1013e200c */
        /* decoy store removed: slot never read */
        if ((a2 == 0x0)) goto L_1013e2034;  /* 0x1013e2028 */
        *(uint64_t *)(a2) = *(uint64_t *)(((uint64_t)ax_frame) + 0x44);  /* 0x1013e2030 */
        if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
        L_1013e204c:;
            return (uint64_t)t1;  /* 0x1013e2058 */
        }
        ___stack_chk_fail(t1, ((uint64_t)ax_frame) + 0x3c, 0x10);  /* 0x1013e205c */
    }
    /* control continues at the address above */
L_1013e202c:;  /* target 0x1013e202c was not a block leader */
    /* control continues at the address above */
L_1013e2034:;  /* target 0x1013e2034 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013e2060(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e2060 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _objc_retain(a1);  /* 0x1013e20a4 */
    t1 = (a0 + (*(uint32_t *)(0x1020f88e0))) & (*(uint32_t *)(0x1020f88f4)) + (a0 + (*(uint32_t *)(0x1020f88e0))) | (*(uint32_t *)(0x1020f88f4));  /* 0x1013e20cc */
    t2 = sub_1013e68d4(t1, a1, a2, a3, a4, a5);  /* 0x1013e20d0 */
    t3 = sub_1013e5cc4((*(uint32_t *)(0x1020f88e4)) + (a0 + (*(uint32_t *)(0x1020f88e0))), a1, a2, a3, a4, a5);  /* 0x1013e20e8 */
    /* 0x1013e20f0: ccmp w0, #0, #4, ne */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t2 != 0x0)) goto L_1013e2144;  /* 0x1013e2140 */
    goto L_1013e21dc;  /* 0x1013e2140 */
L_1013e2154:;
    t4 = sub_1013e62f4((t2 & 0x10) + (t2 | 0x10), ((uint64_t)ax_frame) + 0x4c, 0x10, a3, a4, a5);  /* 0x1013e2168 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x4c) = 0;  /* 0x1013e2170 */
    /* indirect call through *(uint64_t *)(a1 + 0x10) */  /* 0x1013e2184 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa6df0, 0));  /* table 101fa6df0, 62 entries */  /* 0x1013e219c */
    return 0;  /* 0x1013e219c */
    t5 = sub_1013e68d4(t2 + (*(uint32_t *)(0x1020f88e8)), *(uint64_t *)(((uint64_t)ax_frame) + 0x4c), 0x10, t2, ((uint64_t)ax_frame) + 0x4c, a5);  /* 0x1013e21a8 */
    /* 0x1013e21b8: ccmp x21, #0, #4, ne */
    /* decoy store removed: slot never read */
    if ((t5 != 0x0)) {
        goto L_1013e21dc;  /* 0x1013e21d0 */
    }
    goto L_1013e2154;  /* 0x1013e21d8 */
L_1013e21dc:;
    _objc_release(a1);  /* 0x1013e21e0 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1013e21fc:;
        return (uint64_t)0;  /* 0x1013e2210 */
    }
    ___stack_chk_fail(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x4c), 0x10);  /* 0x1013e2214 */
L_1013e2144:;  /* target 0x1013e2144 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013e2218(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e2218 */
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
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x470];
    *(uint64_t *)(((uint64_t)ax_frame) + 0x30) = 0;  /* 0x1013e2230 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1013e2258: pacda x11, x10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1013e2060(a0, sp, a2, a3, a4, a5);  /* 0x1013e2290 */
L_1013e2294:;
    t2 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0xc2000000, 0xc2000000, a2);  /* 0x1013e22a4 */
    return (uint64_t)x19;  /* 0x1013e22b8 */
L_1013e22bc:;
    t3 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0xc2000070, 0xc2000000, a2);  /* 0x1013e22c8 */
    t4 = (uint64_t)__Unwind_Resume(x19, 0xc2000000, a2);  /* 0x1013e22d0 */
    /* decoy store removed: slot never read */
    /* 0x1013e22ec: ccmp x8, x2, #2, hs */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (((*(uint64_t *)(t4 + 0x28)) >= 0xc2000000 ? 1 : 0) ^ 0xc2000000) {  /* table 0x1c3fa6000 */  /* 0x1013e2318 */
    }
L_1013e231c:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t4 + 0x20)) + 0x8)) + 0x18) = a3;  /* 0x1013e2324 */
    *(uint8_t *)(a4) = 0xc2000000;  /* 0x1013e232c */
L_1013e2330:;
    return (uint64_t)t4;  /* 0x1013e2334 */
L_1013e2338:;
    return (uint64_t)((*(uint8_t *)(t4 + 0x8)) + (*(uint8_t *)(t4 + 0x9)) < 0xc2000000 ? 1 : 0);  /* 0x1013e234c */
L_1013e2350:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (((*(uint8_t *)(0xc2000000 + 0xa)) == 0xc2000000 ? 1 : 0)) {  /* table 0x1c3fa6000 */  /* 0x1013e23a0 */
    }
L_1013e23a4:;
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x1c3fa6000, (((*(uint8_t *)(t4 + 0x8)) + (*(uint8_t *)(t4 + 0x9)) < 0xc2000000 ? 1 : 0) == 0xc2000000 ? 1 : 0));  /* 0x1013e23b4 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x1013e23bc */
    return 0;  /* 0x1013e23bc */
L_1013e23c0:;
    t6 = ((*(uint8_t *)(t4 + 0x8)) + (*(uint8_t *)(t4 + 0x9)) < 0xc2000000 ? 1 : 0) << (*(uint8_t *)(0xc2000000 + 0x9)) + (*(uint64_t *)(0xc2000000));  /* 0x1013e23cc */
    goto L_1013e2404;  /* 0x1013e23d0 */
L_1013e23d4:;
    t7 = t6 << ((0xc2000000 & ~ (*(uint8_t *)(0xc2000000 + 0x8))) << 0xc2000000) - ((*(uint8_t *)(0xc2000000 + 0x8)) ^ 0xc2000000);  /* 0x1013e23ec */
    t8 = ((0xc2000000 & ~ (*(uint8_t *)(0xc2000000 + 0x8))) << 0xc2000000) - ((*(uint8_t *)(0xc2000000 + 0x8)) ^ 0xc2000000) - (*(uint8_t *)(0xc2000000 + 0x9));  /* 0x1013e23f4 */
    goto L_1013e2404;  /* 0x1013e23fc */
L_1013e2400:;
L_1013e2404:;
    return (uint64_t)0xc2000000;  /* 0x1013e2408 */
L_1013e240c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (((*(uint8_t *)(0xc2000000 + 0xa)) == 0xc2000000 ? 1 : 0)) {  /* table 0x1c3fa6000 */  /* 0x1013e2460 */
    }
L_1013e2464:;
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x1c3fa6000 */  /* 0x1013e247c */
    }
L_1013e2480:;
L_1013e2494:;
    t9 = (0xc2000000 & ~ (*(uint64_t *)(0xc2000000))) - ((*(uint64_t *)(0xc2000000)) & ~ 0xc2000000) >> (*(uint8_t *)(0xc2000000 + 0x9));  /* 0x1013e2498 */
    goto L_1013e24a4;  /* 0x1013e249c */
L_1013e24a0:;
L_1013e24a4:;
    return (uint64_t)0xc2000000;  /* 0x1013e24a8 */
}

uint64_t sub_1013e24ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e24ac */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x200];
    /* decoy store removed: slot never read */
    /* 0x1013e24e0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(x8) = q0;  /* 0x1013e24e4 */
    *(uint64_t *)(x8 + 0x8) = q0;  /* 0x1013e24e4 */
    *(uint64_t *)(x8 + 0x20) = 0;  /* 0x1013e24e8 */
    t1 = sub_1013e2218(a0, a1, a2, a3, a4, a5);  /* 0x1013e24ec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) {
    L_1013e2570:;
        /* 0x1013e2574: movi v0.2d, #0000000000000000 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x7c) = q0;  /* 0x1013e2580 */
        t2 = sub_1013e62f4(t1, ((uint64_t)ax_frame) + 0x7c, 0x50, a3, a4, a5);  /* 0x1013e258c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fa6e70, 0x0));  /* table 101fa6e70, 46 entries */  /* 0x1013e25b8 */
        return 0;  /* 0x1013e25b8 */
    L_1013e25bc:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fa6e80, (*(uint8_t *)(0x102083f80)) & 0x1));  /* table 101fa6e80, 44 entries */  /* 0x1013e25e4 */
        return 0;  /* 0x1013e25e4 */
    L_1013e25e8:;
        /* decoy store removed: slot never read */
        t3 = ax_dispatch(0x101fa6e90, ((-5 & ~ (*(uint32_t *)(0x102083000 + 0xf84))) | ~ (*(uint32_t *)(((uint64_t)ax_frame) + 0xc4)) == 0x1 ? 1 : 0));  /* 0x1013e260c */
        ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x1013e2614 */
        return 0;  /* 0x1013e2614 */
    L_1013e2618:;
        t4 = ((*(uint8_t *)(0x102083f80 + 0x1)) != 0x1 ? ((q0 | 0xfffffffffffffffd) == 0x1 ? 1 : 0) : (((*(uint32_t *)(((uint64_t)ax_frame) + 0xc4)) | 0x2) == ((*(uint32_t *)(((uint64_t)ax_frame) + 0xc4)) ^ 0xfffffffd) ? 1 : 0));  /* 0x1013e263c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fa6ea0, ((q0 >> 0x20) == 0x0 ? 0 : t4)));  /* table 101fa6ea0, 40 entries */  /* 0x1013e265c */
        return 0;  /* 0x1013e265c */
    L_1013e2660:;
        *(uint64_t *)(x8) = a1;  /* 0x1013e268c */
        *(uint64_t *)(x8 + 0x8) = (*(uint64_t *)(0x1020f8928)) + (q0 >> 0x20);  /* 0x1013e268c */
        *(uint64_t *)(x8 + 0x10) = ((*(uint64_t *)(((uint64_t)ax_frame) + 0xbc)) | 0xfffffffffffff000) & ((*(uint64_t *)(((uint64_t)ax_frame) + 0xbc)) ^ 0xfff);  /* 0x1013e2690 */
        *(uint64_t *)(x8 + 0x18) = ((*(uint64_t *)(((uint64_t)ax_frame) + 0xbc)) | 0xfffffffffffff000) & ((*(uint64_t *)(((uint64_t)ax_frame) + 0xbc)) ^ 0xfff) + (a1 - q0);  /* 0x1013e2690 */
    }
    return (uint64_t)t2;  /* 0x1013e26ac */
L_1013e26b0:;
    t5 = sub_1018d5228(t2, ((uint64_t)ax_frame) + 0x7c, 0x50, a3, a4, a5);  /* 0x1013e26b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x164)) + ((*(uint8_t *)(0x102083f80)) & 0x1)));  /* runtime-computed target */  /* 0x1013e26dc */
    return 0;  /* 0x1013e26dc */
}

uint64_t sub_1013e26e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e26e0 */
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
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x490];
    /* decoy store removed: slot never read */
    /* 0x1013e272c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(x8) = q0;  /* 0x1013e2730 */
    *(uint64_t *)(x8 + 0x8) = q0;  /* 0x1013e2730 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa6eb0, 0x0));  /* table 101fa6eb0, 38 entries */  /* 0x1013e28f4 */
    return 0;  /* 0x1013e28f4 */
L_1013e28f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa6ec0, ((a0 == 0x0 ? 1 : 0) | ((*(uint8_t *)(0x102083000 + 0xf80)) ^ 0x1) ^ 0x1) & 0x1));  /* table 101fa6ec0, 36 entries */  /* 0x1013e2928 */
    return 0;  /* 0x1013e2928 */
L_1013e292c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) goto L_1013e2c34;  /* 0x1013e2948 */
L_1013e294c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x18)) > (x19 - (*(uint64_t *)(0x101931000))))) goto L_1013e2c34;  /* 0x1013e2974 */
L_1013e2978:;
    t1 = (*(uint64_t *)(0x101931000)) & ~ (x19 + (*(uint64_t *)(a0 + 0x18))) + (*(uint64_t *)(0x101931000)) ^ (*(uint64_t *)(0x101931000));  /* 0x1013e2998 */
    t2 = sub_1013e5c94((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(0x1020f88f8)), a1, a2, a3, a4, a5);  /* 0x1013e29ac */
    t3 = (*(uint64_t *)(0x101931000)) | ~ ((*(uint64_t *)(0x101931000)) + t2) & ~ (*(uint64_t *)(0x101931000)) & ((*(uint64_t *)(0x101931000)) + t2);  /* 0x1013e29cc */
    t4 = ((((t3 > (-0x400000002) ? /* csinv */ 0 : t1) - 0xa49e236636f4c28c) + 0xa49e236236f4c28b) < -17179869184 ? 1 : 0);  /* 0x1013e2a14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa6ef0, t4));  /* table 101fa6ef0, 30 entries */  /* 0x1013e2a28 */
    return 0;  /* 0x1013e2a28 */
L_1013e2a2c:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x2b4) = 0;  /* 0x1013e2a2c */
    t5 = (uint64_t)_mach_vm_allocate(*(uint32_t *)(0x101931000), ((uint64_t)ax_frame) + 0x2b4, (t3 > (-0x400000002) ? /* csinv */ 0 : t1));  /* 0x1013e2a48 */
    /* decoy store removed: slot never read */
    if ((t5 == 0x0)) {
        goto L_1013e2c34;  /* 0x1013e2a64 */
    }
    *(uint64_t *)(((uint64_t)ax_frame) + 0x2b0) = 0;  /* 0x1013e2a68 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x29c) = (t3 > (-0x400000002) ? /* csinv */ 0 : t1);  /* 0x1013e2a6c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x2a4) = 0;  /* 0x1013e2a6c */
    t6 = (uint64_t)_mach_make_memory_entry_64(*(uint32_t *)(0x101931000), ((uint64_t)ax_frame) + 0x29c, *(uint64_t *)(((uint64_t)ax_frame) + 0x2b4), 0x3, ((uint64_t)ax_frame) + 0x2b0, 0x0);  /* 0x1013e2a88 */
    /* decoy store removed: slot never read */
    if ((t6 == 0x0)) {
    L_1013e2aa8:;
        /* decoy store removed: slot never read */
        if ((((*(uint32_t *)(((uint64_t)ax_frame) + 0x2b0)) - 0x1) < 0x2)) goto L_1013e2c08;  /* 0x1013e2acc */
        goto L_1013e2c10;  /* 0x1013e2acc */
    L_1013e2ad0:;
        t7 = sub_1018d5278(t6, *(uint32_t *)(((uint64_t)ax_frame) + 0x2b0), *(uint64_t *)(((uint64_t)ax_frame) + 0x2b4), 0x3, ((uint64_t)ax_frame) + 0x2b0, 0x0);  /* 0x1013e2ad0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fa6ec0, ((a0 == 0x0 ? 1 : 0) | ((*(uint8_t *)(0x0 + 0xf80)) ^ 0x1) ^ 0x1) & 0x1));  /* table 101fa6ec0, 36 entries */  /* 0x1013e2b04 */
        return 0;  /* 0x1013e2b04 */
    }
    t8 = sub_101419098(t7, *(uint32_t *)(((uint64_t)ax_frame) + 0x2b0), *(uint64_t *)(((uint64_t)ax_frame) + 0x2b4), 0x3, ((uint64_t)ax_frame) + 0x2b0, 0x0);  /* 0x1013e2b08 */
    t9 = sub_101418ea0(t8, *(uint32_t *)(((uint64_t)ax_frame) + 0x2b0), *(uint64_t *)(((uint64_t)ax_frame) + 0x2b4), 0x3, ((uint64_t)ax_frame) + 0x2b0, 0x0);  /* 0x1013e2b10 */
    t10 = sub_1013e5c94((*(uint32_t *)(0x1020f8900)) + t9, *(uint32_t *)(((uint64_t)ax_frame) + 0x2b0), *(uint64_t *)(((uint64_t)ax_frame) + 0x2b4), 0x3, ((uint64_t)ax_frame) + 0x2b0, 0x0);  /* 0x1013e2b24 */
    t11 = sub_1013e5c94((*(uint32_t *)(0x1020f8904)) + t10, *(uint32_t *)(((uint64_t)ax_frame) + 0x2b0), *(uint64_t *)(((uint64_t)ax_frame) + 0x2b4), 0x3, ((uint64_t)ax_frame) + 0x2b0, 0x0);  /* 0x1013e2b38 */
    /* 0x1013e2b40: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x24c) = q0;  /* 0x1013e2b4c */
    t12 = sub_1013e62f4(t11, ((uint64_t)ax_frame) + 0x24c, 0x50, 0x3, ((uint64_t)ax_frame) + 0x2b0, 0x0);  /* 0x1013e2b58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa6f20, 0x0));  /* table 101fa6f20, 24 entries */  /* 0x1013e2b80 */
    return 0;  /* 0x1013e2b80 */
L_1013e2b84:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa6f30, (*(uint8_t *)(0x102083f80)) & 0x1));  /* table 101fa6f30, 22 entries */  /* 0x1013e2bac */
    return 0;  /* 0x1013e2bac */
L_1013e2bb0:;
    /* decoy store removed: slot never read */
    t13 = ax_dispatch(0x101fa6f40, ((-5 & ~ (*(uint32_t *)(0x102083000 + 0xf84))) | ~ (*(uint32_t *)(((uint64_t)ax_frame) + 0x294)) == 0x1 ? 1 : 0));  /* 0x1013e2bd4 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x1013e2bdc */
    return 0;  /* 0x1013e2bdc */
L_1013e2be0:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(((uint64_t)ax_frame) + 0x2b0)) - 0x1) < 0x2)) goto L_1013e2c08;  /* 0x1013e2c04 */
    goto L_1013e2c10;  /* 0x1013e2c04 */
L_1013e2c08:;
    _mach_port_deallocate(*(uint32_t *)(0x101931000), *(uint32_t *)(((uint64_t)ax_frame) + 0x2b0), 0x50);  /* 0x1013e2c0c */
L_1013e2c10:;
    _mach_vm_deallocate(*(uint32_t *)(0x101931000), *(uint64_t *)(((uint64_t)ax_frame) + 0x2b4), (t3 > (-0x400000002) ? /* csinv */ 0 : t1));  /* 0x1013e2c1c */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x101fa6fc0 */  /* 0x1013e2c30 */
        case 0: goto L_1013e2c34;
        case 1: goto L_1013e2e3c;
        case 2: goto L_1013e2f50;
        case 3: goto L_1013e2f60;
    }
L_1013e2c34:;
    return (uint64_t)0;  /* 0x1013e2c50 */
L_1013e2c54:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa6f50, 0x0));  /* table 101fa6f50, 18 entries */  /* 0x1013e2c6c */
    return 0;  /* 0x1013e2c6c */
L_1013e2c70:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0x294)) == 0x2)) goto L_1013e2cb0;  /* 0x1013e2c88 */
    goto L_1013e2be0;  /* 0x1013e2c88 */
L_1013e2c8c:;
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x101fa6f60, (((ax_dispatch(0x101fa6f70, ((*(uint32_t *)(((uint64_t)ax_frame) + 0x294)) == 0x2 ? 1 : 0))) | 0xfffffffffffffffd) == 0x1 ? 1 : 0));  /* 0x1013e2ca4 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x1013e2cac */
    return 0;  /* 0x1013e2cac */
L_1013e2cb0:;
    /* decoy store removed: slot never read */
    t15 = sub_1013e5cc4(0x102083f80 + (*(uint32_t *)(0x1020f88fc)), *(uint64_t *)(((uint64_t)ax_frame) + 0x2b4), (t3 > (-0x400000002) ? /* csinv */ 0 : t1), 0x3, ((uint64_t)ax_frame) + 0x2b0, 0x0);  /* 0x1013e2cdc */
    t16 = sub_1013e5ec4(*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(0x1020f88fc), t15 + 0x1, (t3 > (-0x400000002) ? /* csinv */ 0 : t1), 0x3, ((uint64_t)ax_frame) + 0x2b0, 0x0);  /* 0x1013e2cfc */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x28c) = (*(uint64_t *)(((uint64_t)ax_frame) + 0x28c)) + ((*(uint64_t *)(((uint64_t)ax_frame) + 0x28c)) | 0xfff) + 0x1;  /* 0x1013e2d2c */
    t17 = sub_1013e6e60(0x0, ((uint64_t)ax_frame) + 0x24c, 0x50, 0x3, ((uint64_t)ax_frame) + 0x2b0, 0x0);  /* 0x1013e2d3c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t18 = (uint64_t)_mach_vm_map(*(uint32_t *)(0x101931000), ((uint64_t)ax_frame) + 0x2a4, x19, 0x0, 0x1, *(uint32_t *)(((uint64_t)ax_frame) + 0x2b0), *(uint64_t *)(a0 + 0x18), 0x0, 0x4700000047, (*(uint64_t *)(((uint64_t)ax_frame) + 0x28c)) | 0xfff);  /* 0x1013e2d74 */
    /* decoy store removed: slot never read */
    if ((t18 == 0x0)) {
    L_1013e2d94:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x2a4) = 0;  /* 0x1013e2d98 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x344)) + ((((*(uint32_t *)(((uint64_t)ax_frame) + 0x2b0)) - 0x1) < 0x2 ? 1 : 0))));  /* runtime-computed target */  /* 0x1013e2dbc */
        return 0;  /* 0x1013e2dbc */
    }
    *(uint64_t *)(x8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x2b0);  /* 0x1013e2dcc */
    *(uint64_t *)(x8 + 0x8) = *(uint64_t *)(a0);  /* 0x1013e2dcc */
    *(uint64_t *)(x8 + 0x10) = 0;  /* 0x1013e2dd4 */
    *(uint8_t *)(x8 + 0x18) = 0x1;  /* 0x1013e2ddc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x2b0) = 0;  /* 0x1013e2de0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x2a4) = 0;  /* 0x1013e2de4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x344)) + (0x0)));  /* runtime-computed target */  /* 0x1013e2e08 */
    return 0;  /* 0x1013e2e08 */
L_1013e2e0c:;
    t19 = sub_1018d52b4(t18, 0, x19, 0x0, 0x1, *(uint32_t *)(((uint64_t)ax_frame) + 0x2b0));  /* 0x1013e2e0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa6f30, (*(uint8_t *)(0x102083f80)) & 0x1));  /* table 101fa6f30, 22 entries */  /* 0x1013e2e38 */
    return 0;  /* 0x1013e2e38 */
L_1013e2e3c:;
    _objc_exception_rethrow(t19, 0, x19);  /* 0x1013e2e3c */
    __builtin_trap();  /* brk ##1 */  /* 0x1013e2e40 */
L_1013e2e44:;
    goto L_1013e2e64;  /* 0x1013e2e44 */
L_1013e2e48:;
    goto L_1013e2e64;  /* 0x1013e2e48 */
L_1013e2e4c:;
    goto L_1013e2e64;  /* 0x1013e2e4c */
L_1013e2e50:;
    goto L_1013e2e64;  /* 0x1013e2e50 */
L_1013e2e54:;
    goto L_1013e2e64;  /* 0x1013e2e54 */
L_1013e2e58:;
    goto L_1013e2ed8;  /* 0x1013e2e5c */
L_1013e2e60:;
L_1013e2e64:;
    _objc_begin_catch(0, 0, x19);  /* 0x1013e2e64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa6f90, 0x1));  /* table 101fa6f90, 10 entries */  /* 0x1013e2e88 */
    return 0;  /* 0x1013e2e88 */
L_1013e2e8c:;
    _mach_vm_deallocate(*(uint32_t *)(0x101931000), 0, 0);  /* 0x1013e2e94 */
L_1013e2e98:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x344)) + (0x0)));  /* runtime-computed target */  /* 0x1013e2eb8 */
    return 0;  /* 0x1013e2eb8 */
    goto L_1013e2e58;  /* 0x1013e2ebc */
L_1013e2ec0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x354)) + (0x1)));  /* runtime-computed target */  /* 0x1013e2ed4 */
    return 0;  /* 0x1013e2ed4 */
L_1013e2ed8:;
    _objc_end_catch(0, 0, 0);  /* 0x1013e2ed8 */
L_1013e2edc:;
    __Unwind_Resume(0, 0, 0);  /* 0x1013e2ee0 */
    _objc_terminate(0, 0, 0);  /* 0x1013e2ee4 */
L_1013e2f50:;  /* target 0x1013e2f50 was not a block leader */
    /* control continues at the address above */
L_1013e2f60:;  /* target 0x1013e2f60 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013e2ee8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e2ee8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    t1 = sub_1013e24ac(a0, a1, a2, a3, a4, a5);  /* 0x1013e2f10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((uint64_t)ax_frame) + 0x24)) == 0x0)) {
        t2 = sub_1013e26e0(((uint64_t)ax_frame) + 0x1c, a1, a2, a3, a4, a5);  /* 0x1013e2f58 */
        goto L_1013e2f68;  /* 0x1013e2f5c */
    }
    /* 0x1013e2f60: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(x8) = q0;  /* 0x1013e2f64 */
    *(uint64_t *)(x8 + 0x8) = q0;  /* 0x1013e2f64 */
L_1013e2f68:;
    return (uint64_t)t2;  /* 0x1013e2f74 */
}

uint64_t sub_1013e2f78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e2f78 */
{
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    _pthread_mutex_lock(0x101fa6fe0, a1, a2);  /* 0x1013e2f98 */
    *(uint64_t *)(0x102083000 + 0xfb0) = 0;  /* 0x1013e2fa8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_1013e2fc4:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x1013e2fc4 */
    }
    { /* branch to 0x1018db104 outside this function */ }  /* 0x1013e2fc8 */
}

uint64_t sub_1013e2fcc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e2fcc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f4fb0)) == 0x0)) {
        goto L_1013e30f0;  /* 0x1013e3024 */
        *(uint8_t *)(0x101fa706d) = 0x73;  /* 0x1013e3040 */
        *(uint8_t *)(0x101fa706d + 0x1) = 0x74;  /* 0x1013e3050 */
        *(uint8_t *)(0x101fa706d + 0x2) = 0x61;  /* 0x1013e3070 */
        *(uint8_t *)(0x101fa706d + 0x3) = 0x73;  /* 0x1013e308c */
        *(uint8_t *)(0x101fa706d + 0x4) = 0x68;  /* 0x1013e309c */
        *(uint8_t *)(0x101fa706d + 0x5) = 0x4b;  /* 0x1013e30b8 */
        *(uint8_t *)(0x101fa706d + 0x6) = 0xffffff52;  /* 0x1013e30c4 */
        *(uint8_t *)(0x101fa706d + 0x7) = 0x57;  /* 0x1013e30d4 */
        *(uint8_t *)(0x101fa706d + 0x8) = 0x6c;  /* 0x1013e30ec */
        *(uint64_t *)(0x1020f4fb0) = 0x1;  /* 0x1013e30f0 */
        t1 = ax_msg(0x4008000000000239, "standardUserDefaults", 1, a2);  /* 0x1013e3104 */
        t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1013e310c */
        t3 = ax_msg(t2, "boolForKey:", 1, 0x101fa7080);  /* 0x1013e3124 */
        _objc_release(t2);  /* 0x1013e3130 */
        return (uint64_t)t3;  /* 0x1013e3144 */
    }
    /* control continues at the address above */
L_1013e30f0:;  /* target 0x1013e30f0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013e3148(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e3148 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_pthread_mutex_lock(0x101fa7020, a1, a2);  /* 0x1013e3174 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa80a0, 0x1));  /* table 101fa80a0, 64 entries */  /* 0x1013e31dc */
    return 0;  /* 0x1013e31dc */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_1013e328c;  /* 0x1013e31f8 */
    goto L_1013e3224;  /* 0x1013e31f8 */
    _close(0xffffffff);  /* 0x1013e31fc */
    *(uint64_t *)(0x101fa7000 + 0x60) = -1;  /* 0x1013e3204 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_1013e328c;  /* 0x1013e3220 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x0)) goto L_1013e328c;  /* 0x1013e3240 */
    /* decoy store removed: slot never read */
    t2 = (uint64_t)_open(a0, 0x202, a2);  /* 0x1013e3254 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa80d0, t2 >> 0x1f));  /* table 101fa80d0, 64 entries */  /* 0x1013e3270 */
    return 0;  /* 0x1013e3270 */
    /* decoy store removed: slot never read */
    t3 = (uint64_t)_fcntl(t2, 0x2, a2);  /* 0x1013e3284 */
    *(uint64_t *)(0x101fa7000 + 0x60) = t2;  /* 0x1013e3288 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_1013e32ac:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x1013e32ac */
    }
    { /* branch to 0x1018db104 outside this function */ }  /* 0x1013e32b0 */
L_1013e3224:;  /* target 0x1013e3224 was not a block leader */
    /* control continues at the address above */
L_1013e328c:;  /* target 0x1013e328c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013e32b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e32b4 */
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
    uint64_t t126 = 0;  /* reconstructed temporary */
    uint64_t t127 = 0;  /* reconstructed temporary */
    uint64_t t128 = 0;  /* reconstructed temporary */
    uint64_t t129 = 0;  /* reconstructed temporary */
    uint64_t t130 = 0;  /* reconstructed temporary */
    uint64_t t131 = 0;  /* reconstructed temporary */
    uint64_t t132 = 0;  /* reconstructed temporary */
    uint64_t t133 = 0;  /* reconstructed temporary */
    uint64_t t134 = 0;  /* reconstructed temporary */
    uint64_t t135 = 0;  /* reconstructed temporary */
    uint64_t t136 = 0;  /* reconstructed temporary */
    uint64_t t137 = 0;  /* reconstructed temporary */
    uint64_t t138 = 0;  /* reconstructed temporary */
    uint64_t t139 = 0;  /* reconstructed temporary */
    uint64_t t140 = 0;  /* reconstructed temporary */
    uint64_t t141 = 0;  /* reconstructed temporary */
    uint64_t t142 = 0;  /* reconstructed temporary */
    uint64_t t143 = 0;  /* reconstructed temporary */
    uint64_t t144 = 0;  /* reconstructed temporary */
    uint64_t t145 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f4fb8)) == 0x0)) goto L_1013e3a88;  /* 0x1013e3a84 */
    goto L_1013e3c44;  /* 0x1013e3a84 */
    *(uint8_t *)(0x101fa70bc) = 0x69;  /* 0x1013e3ab0 */
    *(uint8_t *)(0x101fa70bc + 0x1) = 0x72;  /* 0x1013e3ac8 */
    *(uint8_t *)(0x101fa70bc + 0x2) = 0x97;  /* 0x1013e3ae4 */
    *(uint8_t *)(0x101fa70bc + 0x3) = 0x6f;  /* 0x1013e3af8 */
    *(uint8_t *)(0x101fa70bc + 0x4) = 0x7f;  /* 0x1013e3b10 */
    *(uint8_t *)(0x101fa70bc + 0x5) = 0x65;  /* 0x1013e3b2c */
    *(uint8_t *)(0x101fa70bc + 0x6) = 0x33;  /* 0x1013e3b44 */
    *(uint8_t *)(0x101fa70bc + 0x7) = 0x37;  /* 0x1013e3b5c */
    *(uint8_t *)(0x101fa70bc + 0x8) = 0x2c;  /* 0x1013e3b68 */
    *(uint8_t *)(0x101fa70bc + 0x9) = 0xffffff00;  /* 0x1013e3b74 */
    *(uint8_t *)(0x101fa70a9) = 0x73;  /* 0x1013e3ba4 */
    *(uint8_t *)(0x101fa70a9 + 0x1) = 0x74;  /* 0x1013e3bb0 */
    *(uint8_t *)(0x101fa70a9 + 0x2) = 0x61;  /* 0x1013e3bcc */
    *(uint8_t *)(0x101fa70a9 + 0x3) = 0x73;  /* 0x1013e3be4 */
    *(uint8_t *)(0x101fa70a9 + 0x4) = 0x9b;  /* 0x1013e3c00 */
    *(uint8_t *)(0x101fa70a9 + 0x5) = 0xffffff4b;  /* 0x1013e3c0c */
    *(uint8_t *)(0x101fa70a9 + 0x6) = 0x52;  /* 0x1013e3c18 */
    *(uint8_t *)(0x101fa70a9 + 0x7) = 0x57;  /* 0x1013e3c28 */
    *(uint8_t *)(0x101fa70a9 + 0x8) = 0x0;  /* 0x1013e3c40 */
    *(uint64_t *)(0x1020f4fb8) = 0x1;  /* 0x1013e3c48 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10;  /* 0x1013e3cdc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = ((((((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x8) - 0x500;  /* 0x1013e3d6c */
    *(uint8_t *)(0x102083000 + 0xfb8) = 0;  /* 0x1013e3d78 */
    _pthread_mutex_lock(0x101fa6fe0, 0x42, a2);  /* 0x1013e3d84 */
    /* 0x1013e3d90: fcmp d0, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f4fb8)) > 0x0)) {
        *(uint64_t *)(0x102083000 + 0xfb0) = 0;  /* 0x1013e3db0 */
        _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, 0x42, a2);  /* 0x1013e3dc0 */
        /* decoy store removed: slot never read */
        if ((x22 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e3df8;  /* 0x1013e3ddc */
        /* 0x1013e3de0: movi d0, #0000000000000000 */
        /* indirect call through blraaz x22 */  /* 0x1013e3de4 */
        goto L_1013e3df8;  /* 0x1013e3de8 */
    }
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, 0x42, a2);  /* 0x1013e3df4 */
L_1013e3df8:;
    t3 = (uint64_t)_arc4random(0, 0x42, a2);  /* 0x1013e3df8 */
    t4 = (uint64_t)_arc4random(t3, 0x42, a2);  /* 0x1013e3e00 */
    *(uint64_t *)(0x102083000 + 0xfc0) = (t4 & ~ t3) | ~ (t4 | t3);  /* 0x1013e3e20 */
    t5 = (uint64_t)_arc4random(t4, 0x42, a2);  /* 0x1013e3e24 */
    t6 = (uint64_t)_arc4random(t5, 0x42, a2);  /* 0x1013e3e2c */
    *(uint64_t *)(0x102083000 + 0xfc8) = t6 | t5;  /* 0x1013e3e3c */
    *(uint8_t *)(0x102083000 + 0xfd0) = *(uint32_t *)(0x102083000 + 0xfb0);  /* 0x1013e3e48 */
    _calloc(*(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e3e54 */
    /* 0x1013e3e64: dup v0.2d, v0.d[0] */
    *(uint64_t *)(0x102083000 + 0xfd8) = 0;  /* 0x1013e3e68 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083000 + 0xfc0)) == (*(uint32_t *)(0x102083000 + 0xfc0)))) goto L_1013e3ec0;  /* 0x1013e3e94 */
    t7 = ((*(uint32_t *)(0x102083000 + 0xfc0)) - (*(uint32_t *)(0x102083000 + 0xfc0)) == (*(uint32_t *)(0x102083000 + 0xfc0)) ? 1 : 0);  /* 0x1013e3ea4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8110, t7));  /* table 101fa8110, 64 entries */  /* 0x1013e3ebc */
    return 0;  /* 0x1013e3ebc */
    /* decoy store removed: slot never read */
    t8 = ax_msg(0x4008000000000239, "standardUserDefaults", 1, a2);  /* 0x1013e3ed4 */
    t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x1013e3edc */
    /* decoy store removed: slot never read */
    t10 = ax_msg(t9, "boolForKey:", 1, *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000);  /* 0x1013e3ef8 */
    _objc_release(t9);  /* 0x1013e3f04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8120, t10));  /* table 101fa8120, 64 entries */  /* 0x1013e3f18 */
    return 0;  /* 0x1013e3f18 */
    t11 = sub_101413668(0, ax_selector("boolForKey:"), *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000, a3, a4, a5);  /* 0x1013e3f1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8130, t11));  /* table 101fa8130, 64 entries */  /* 0x1013e3f30 */
    return 0;  /* 0x1013e3f30 */
    _pthread_mutex_lock(*(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa6000, ax_selector("boolForKey:"), *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000);  /* 0x1013e3f3c */
    /* 0x1013e3f50: fcmp d0, d8 */
    t12 = ((*(uint32_t *)(0x102083000 + 0xfc0)) - (*(uint32_t *)(0x102083000 + 0xfc0)) > (*(uint32_t *)(0x102083000 + 0xfc0)) ? 1 : 0);  /* 0x1013e3f54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8160, t12));  /* table 101fa8160, 64 entries */  /* 0x1013e3f68 */
    return 0;  /* 0x1013e3f68 */
    *(uint64_t *)(0x102083000 + 0xfb0) = 0x3fb900000000999a;  /* 0x1013e3f78 */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, ax_selector("boolForKey:"), *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000);  /* 0x1013e3f88 */
    /* decoy store removed: slot never read */
    if ((t9 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e3fc8;  /* 0x1013e3fa8 */
    /* 0x1013e3fac: fmov d0, d8 */
    /* indirect call through t9 */  /* 0x1013e3fb0 */
    goto L_1013e3fc8;  /* 0x1013e3fb4 */
L_1013e3fb8:;
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, ax_selector("boolForKey:"), *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000);  /* 0x1013e3fc0 */
L_1013e3fc8:;
    t13 = (uint64_t)_uname(t2, ax_selector("boolForKey:"), *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000);  /* 0x1013e3fcc */
    t14 = (uint64_t)_strstr(t2 + (*(uint32_t *)(0x102083000 + 0xfb0)), *(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa7000);  /* 0x1013e3fdc */
    /* decoy store removed: slot never read */
    if ((t14 == (*(uint32_t *)(0x102083000 + 0xfb0)))) {
        *(uint8_t *)(0x102084000) = *(uint32_t *)(0x102083000 + 0xfb0);  /* 0x1013e4010 */
        _sleep(*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4018 */
        t15 = sub_1013e7390(0, *(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa7000, *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000, a3, a4, a5);  /* 0x1013e401c */
        _pthread_mutex_lock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa7000, *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000);  /* 0x1013e4028 */
        /* 0x1013e4038: fcmp d0, d8 */
        /* decoy store removed: slot never read */
        if ((t14 > (*(uint32_t *)(0x102083000 + 0xfb0)))) {
            *(uint64_t *)(0x102083000 + 0xfb0) = 0x3fd3000000000000;  /* 0x1013e405c */
            _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa7000, *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000);  /* 0x1013e406c */
            /* decoy store removed: slot never read */
            if ((0x1018ed000 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e41c0;  /* 0x1013e4088 */
            /* 0x1013e408c: fmov d0, d8 */
            /* indirect call through 0x1018ed000 */  /* 0x1013e4090 */
            goto L_1013e41c0;  /* 0x1013e4094 */
        }
        t16 = sub_1013e7390(0, *(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa7000, *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000, a3, a4, a5);  /* 0x1013e4098 */
        _pthread_mutex_lock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa7000, *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000);  /* 0x1013e40a4 */
        /* 0x1013e40b4: fcmp d0, d8 */
        /* decoy store removed: slot never read */
        if ((0x1018ed000 > (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e4218;  /* 0x1013e40cc */
        *(uint64_t *)(0x102083000 + 0xfb0) = 0x3fd3000000000000;  /* 0x1013e40d8 */
        _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa7000, *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000);  /* 0x1013e40e8 */
        /* decoy store removed: slot never read */
        if ((0x1018ed000 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e4230;  /* 0x1013e4110 */
        /* 0x1013e4114: fmov d0, d8 */
        /* indirect call through 0x1018ed000 */  /* 0x1013e4118 */
        goto L_1013e4230;  /* 0x1013e411c */
    L_1013e4120:;
        *(uint8_t *)(0x102083000 + 0xfb8) = *(uint32_t *)(0x102083000 + 0xfb0);  /* 0x1013e4128 */
        _pthread_mutex_lock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa7000, *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000);  /* 0x1013e4134 */
        /* 0x1013e4148: fcmp d0, d8 */
        /* decoy store removed: slot never read */
        if ((0x1018ed000 > (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e4b90;  /* 0x1013e4160 */
        *(uint64_t *)(0x102083000 + 0xfb0) = 0x3fefae147ae10000;  /* 0x1013e4174 */
        _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa7000, *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000);  /* 0x1013e4184 */
        /* decoy store removed: slot never read */
        if ((0x1018ed000 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e4ba0;  /* 0x1013e41a4 */
        /* 0x1013e41a8: fmov d0, d8 */
        /* indirect call through 0x1018ed000 */  /* 0x1013e41ac */
        goto L_1013e4ba0;  /* 0x1013e41b0 */
        }
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa7000, *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000);  /* 0x1013e41bc */
L_1013e41c0:;
    t17 = (uint64_t)_calloc(*(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e41c8 */
    /* decoy store removed: slot never read */
    t18 = (uint64_t)_calloc(*(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e41d8 */
    /* decoy store removed: slot never read */
    t19 = sub_1013e8418(t18, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000, a3, a4, a5);  /* 0x1013e41e0 */
    t20 = (uint64_t)_calloc(*(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e41ec */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e5c1c;  /* 0x1013e4214 */
    goto L_1013e5bd8;  /* 0x1013e4214 */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000);  /* 0x1013e4220 */
L_1013e4230:;
    t21 = ((*(uint8_t *)(0x102084000)) != (*(uint32_t *)(0x102083000 + 0xfb0)) ? *(uint32_t *)(0x102083000 + 0xfb0) : *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4244 */
    t22 = ((*(uint8_t *)(0x102084000)) != (*(uint32_t *)(0x102083000 + 0xfb0)) ? *(uint32_t *)(0x102083000 + 0xfb0) : *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4250 */
    t23 = ((*(uint8_t *)(0x102084000)) != (*(uint32_t *)(0x102083000 + 0xfb0)) ? *(uint32_t *)(0x102083000 + 0xfb0) : *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e425c */
    t24 = (uint64_t)_calloc(*(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e426c */
    t25 = (uint64_t)_calloc(*(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e427c */
    /* decoy store removed: slot never read */
    t26 = sub_1013e8418(t25, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfc0) + 0x101fa7000, a3, a4, a5);  /* 0x1013e4284 */
    *(uint64_t *)(t20) = 0;  /* 0x1013e4288 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa83b0, *(uint8_t *)(0x102084000)));  /* table 101fa83b0, 64 entries */  /* 0x1013e42a8 */
    return 0;  /* 0x1013e42a8 */
    /* 0x1013e42b0: ucvtf d10, x8 */
    /* 0x1013e42b4: ucvtf d11, x20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa83c0, 0 & (*(uint32_t *)(0x102083000 + 0xfb0))));  /* table 101fa83c0, 64 entries */  /* 0x1013e42d0 */
    return 0;  /* 0x1013e42d0 */
    _mach_vm_allocate(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), t20, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e42ec */
    /* 0x1013e42fc: ucvtf d10, x9 */
    /* 0x1013e4300: ucvtf d11, x20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa83c0, (*(uint8_t *)(0x102084000)) & (*(uint32_t *)(0x102083000 + 0xfb0))));  /* table 101fa83c0, 64 entries */  /* 0x1013e431c */
    return 0;  /* 0x1013e431c */
    t27 = sub_1013e8c54(*(uint64_t *)(t20), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0), a4, a5);  /* 0x1013e4328 */
    *(uint64_t *)(((*(uint64_t *)(t20)) + (0 << (*(uint32_t *)(0x102083000 + 0xfb0))))) = 0;  /* 0x1013e4338 */
    t28 = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4344 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa83d0, t28));  /* table 101fa83d0, 64 entries */  /* 0x1013e4358 */
    return 0;  /* 0x1013e4358 */
    *(uint64_t *)(((*(uint64_t *)(t20)) + ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) << (*(uint32_t *)(0x102083000 + 0xfb0))))) = 0;  /* 0x1013e4364 */
    t29 = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4370 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa83d0, t29));  /* table 101fa83d0, 64 entries */  /* 0x1013e4384 */
    return 0;  /* 0x1013e4384 */
    t30 = (uint64_t)_calloc(t22 >> t23, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4398 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((t22 >> t23) == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e4488;  /* 0x1013e43b4 */
    *(uint64_t *)(t20 - (*(uint32_t *)(0x102083000 + 0xfb0))) = 0;  /* 0x1013e43b8 */
    t31 = (uint64_t)_mach_vm_allocate(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), t20 - (*(uint32_t *)(0x102083000 + 0xfb0)), t21);  /* 0x1013e43d4 */
    /* decoy store removed: slot never read */
    if ((t31 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e43f4;  /* 0x1013e43f0 */
    goto L_1013e4488;  /* 0x1013e43f0 */
    *(uint64_t *)((((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint64_t *)(t20 - (*(uint32_t *)(0x102083000 + 0xfb0))))) + (*(uint32_t *)(0x102083000 + 0xfb0)))) = *(uint64_t *)(0x102083000 + 0xfc0);  /* 0x1013e4408 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083000 + 0xfb0)) < t21)) goto L_1013e442c;  /* 0x1013e4428 */
    goto L_1013e4458;  /* 0x1013e4428 */
    t32 = (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint64_t *)(t20 - (*(uint32_t *)(0x102083000 + 0xfb0))));  /* 0x1013e4430 */
    *(uint64_t *)(((t32) + (*(uint32_t *)(0x102083000 + 0xfb0)))) = *(uint64_t *)(0x102083000 + 0xfc0);  /* 0x1013e4434 */
    /* decoy store removed: slot never read */
    t33 = ax_dispatch(0x101fa8410, ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) < t21 ? 1 : 0));  /* 0x1013e4448 */
    ax_indirect_jump(t33);  /* runtime-computed target */  /* 0x1013e4454 */
    return 0;  /* 0x1013e4454 */
    *(uint64_t *)(((t30) + (*(uint32_t *)(0x102083000 + 0xfb0)))) = *(uint64_t *)(t20 - (*(uint32_t *)(0x102083000 + 0xfb0)));  /* 0x1013e4460 */
    /* decoy store removed: slot never read */
    t34 = ax_dispatch(0x101fa8400, ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == t18 ? 1 : 0));  /* 0x1013e447c */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x1013e4484 */
    return 0;  /* 0x1013e4484 */
    *(uint64_t *)(0x102084000 + 0x320) = 0;  /* 0x1013e4490 */
L_1013e4494:;
    t35 = sub_1013e9450(t31, t20 - (*(uint32_t *)(0x102083000 + 0xfb0)), t21, *(uint32_t *)(0x102083000 + 0xfb0), a4, a5);  /* 0x1013e4494 */
    /* decoy store removed: slot never read */
    if ((t35 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e4600;  /* 0x1013e44b0 */
    *(uint64_t *)(0x102084000 + 0x320) = (*(uint64_t *)(0x102084000 + 0x320)) + (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e44c0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e4504;  /* 0x1013e44dc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e4600;  /* 0x1013e4500 */
    goto L_1013e45f8;  /* 0x1013e4500 */
    /* 0x1013e4504: ucvtf d0, x20 */
    /* 0x1013e450c: fmov d1, x8 */
    /* 0x1013e4510: fdiv d0, d0, d1 */
    /* 0x1013e451c: fmadd d0, d0, d1, d8 */
    /* 0x1013e4520: fcmp d0, #0.0 */
    /* 0x1013e4524: movi d1, #0000000000000000 */
    /* 0x1013e4528: fcsel d0, d1, d0, mi */
    /* 0x1013e4534: fcmp d0, d1 */
    /* 0x1013e4538: fcsel d9, d1, d0, gt */
    _pthread_mutex_lock(0x17cdba7ae, t20 - (*(uint32_t *)(0x102083000 + 0xfb0)), t21);  /* 0x1013e4544 */
    /* 0x1013e4550: fcmp d9, d0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083000 + 0xfb0)) < 0)) goto L_1013e45c8;  /* 0x1013e4568 */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, t20 - (*(uint32_t *)(0x102083000 + 0xfb0)), t21);  /* 0x1013e457c */
    /* decoy store removed: slot never read */
    t36 = ax_dispatch(0x101fa8450, (((t22 >> t23) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0));  /* 0x1013e4590 */
    ax_indirect_jump(t36);  /* runtime-computed target */  /* 0x1013e4598 */
    return 0;  /* 0x1013e4598 */
    /* 0x1013e459c: fmov d0, d9 */
    /* indirect call through ((t22 >> t23) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0) */  /* 0x1013e45a0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e4600;  /* 0x1013e45c4 */
    goto L_1013e45f8;  /* 0x1013e45c4 */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, t20 - (*(uint32_t *)(0x102083000 + 0xfb0)), t21);  /* 0x1013e45d0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e4600;  /* 0x1013e45f4 */
    goto L_1013e4494;  /* 0x1013e45fc */
L_1013e4600:;
    /* decoy store removed: slot never read */
    if ((t18 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e48a8;  /* 0x1013e4620 */
    *(uint64_t *)((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = 0;  /* 0x1013e4634 */
    t37 = (uint64_t)_mach_make_memory_entry_64(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), (((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, ((t22 >> t23) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0), *(uint32_t *)(0x102083000 + 0xfb0), (((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4654 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t37 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e4678;  /* 0x1013e4674 */
    goto L_1013e4a74;  /* 0x1013e4674 */
    t38 = sub_1013e8c54(((t22 >> t23) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0), t21, ((t22 >> t23) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0), *(uint32_t *)(0x102083000 + 0xfb0), (((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4680 */
    /* 0x1013e468c: ucvtf d12, x20 */
    t39 = (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) | (*(uint32_t *)(0x102083000 + 0xfb0)) & (*(uint32_t *)(0x102083000 + 0xfb0)) | (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e46a8 */
    /* decoy store removed: slot never read */
    if ((t39 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e479c;  /* 0x1013e46c4 */
L_1013e46c8:;
    t40 = sub_1013e9114(*(uint32_t *)((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)), t24, *(uint32_t *)(0x102083000 + 0xfb0), (((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e46d8 */
    /* decoy store removed: slot never read */
    if ((t40 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e46f8;  /* 0x1013e46f4 */
    goto L_1013e472c;  /* 0x1013e46f4 */
    t41 = sub_1013e9560(*(uint32_t *)((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)), t24, t25, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e470c */
    /* decoy store removed: slot never read */
    if ((t41 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e48b8;  /* 0x1013e4728 */
    t42 = ((*(uint8_t *)(0x102084000 + 0x328)) != (*(uint32_t *)(0x102083000 + 0xfb0)) ? *(uint32_t *)(0x102083000 + 0xfb0) : 0) + (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4740 */
    /* decoy store removed: slot never read */
    if ((t42 > t21)) goto L_1013e485c;  /* 0x1013e475c */
    t43 = (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) | (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4774 */
    t44 = t43 & (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) | (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e477c */
    /* decoy store removed: slot never read */
    if ((t44 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e479c;  /* 0x1013e4798 */
    goto L_1013e46c8;  /* 0x1013e4798 */
    t45 = (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) >> (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e479c */
    /* 0x1013e47a0: ucvtf d0, x8 */
    /* 0x1013e47a4: fdiv d0, d0, d10 */
    /* 0x1013e47a8: fadd d0, d0, d12 */
    /* 0x1013e47ac: fdiv d0, d0, d11 */
    /* 0x1013e47b8: fmov d2, #0.50000000 */
    /* 0x1013e47bc: fmadd d0, d0, d1, d2 */
    /* 0x1013e47c0: fcmp d0, #0.0 */
    /* 0x1013e47c4: movi d1, #0000000000000000 */
    /* 0x1013e47c8: fcsel d0, d1, d0, mi */
    /* 0x1013e47d4: fcmp d0, d1 */
    /* 0x1013e47d8: fcsel d9, d1, d0, gt */
    _pthread_mutex_lock(0x17cdba7ae, (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)), t24);  /* 0x1013e47e4 */
    /* 0x1013e47f0: fcmp d9, d0 */
    /* decoy store removed: slot never read */
    if ((t44 < 0)) goto L_1013e484c;  /* 0x1013e4808 */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)), t24);  /* 0x1013e4820 */
    t46 = (((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4828 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa84b0, t46));  /* table 101fa84b0, 64 entries */  /* 0x1013e483c */
    return 0;  /* 0x1013e483c */
    /* 0x1013e4840: fmov d0, d9 */
    /* indirect call through (((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10 */  /* 0x1013e4844 */
    goto L_1013e46c8;  /* 0x1013e4848 */
L_1013e484c:;
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)), t24);  /* 0x1013e4854 */
    goto L_1013e46c8;  /* 0x1013e4858 */
L_1013e485c:;
    _mach_port_deallocate(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), *(uint32_t *)((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), t24);  /* 0x1013e486c */
    t47 = ((*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == t18 ? 1 : 0);  /* 0x1013e4880 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8510, t47));  /* table 101fa8510, 64 entries */  /* 0x1013e489c */
    return 0;  /* 0x1013e489c */
    /* decoy store removed: slot never read */
    goto L_1013e4a74;  /* 0x1013e48a4 */
L_1013e48a8:;
    t48 = sub_1013ea138(0, *(uint32_t *)((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), t24, t25, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e48a8 */
    /* decoy store removed: slot never read */
    goto L_1013e49b8;  /* 0x1013e48b4 */
L_1013e48b8:;
    _pthread_mutex_lock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint32_t *)((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), t24);  /* 0x1013e48c0 */
    /* 0x1013e48d4: fcmp d0, d9 */
    t49 = ((*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) > t18 ? 1 : 0);  /* 0x1013e48d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa84e0, t49));  /* table 101fa84e0, 64 entries */  /* 0x1013e48ec */
    return 0;  /* 0x1013e48ec */
    *(uint64_t *)(0x102083000 + 0xfb0) = 0x3fe3000000000000;  /* 0x1013e48f8 */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint32_t *)((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), t24);  /* 0x1013e490c */
    t50 = ((*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4914 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa84f0, t50));  /* table 101fa84f0, 64 entries */  /* 0x1013e4930 */
    return 0;  /* 0x1013e4930 */
    /* 0x1013e4934: fmov d0, d9 */
    /* indirect call through (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) */  /* 0x1013e4938 */
    goto L_1013e4958;  /* 0x1013e493c */
L_1013e4940:;
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint32_t *)((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), t24);  /* 0x1013e4948 */
L_1013e4958:;
    _mach_port_deallocate(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), *(uint32_t *)((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), t24);  /* 0x1013e4968 */
L_1013e496c:;
    t51 = sub_1013ea138(0, *(uint32_t *)((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), t24, t25, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e496c */
L_1013e4974:;
    _mach_vm_deallocate(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), *(uint64_t *)((t30) + (*(uint32_t *)(0x102083000 + 0xfb0))), t21);  /* 0x1013e498c */
    /* decoy store removed: slot never read */
    t52 = ax_dispatch(0x101fa8530, ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == t18 ? 1 : 0));  /* 0x1013e49a8 */
    ax_indirect_jump(t52);  /* runtime-computed target */  /* 0x1013e49b0 */
    return 0;  /* 0x1013e49b0 */
    goto L_1013e4974;  /* 0x1013e49b4 */
L_1013e49b8:;
    _free(t30);  /* 0x1013e49bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8520, *(uint8_t *)(0x102084000)));  /* table 101fa8520, 64 entries */  /* 0x1013e49dc */
    return 0;  /* 0x1013e49dc */
    t53 = *(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)));  /* 0x1013e49e0 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(0x102084000 + 0x338)) > (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e4a44;  /* 0x1013e4a08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8580, 0));  /* table 101fa8580, 64 entries */  /* 0x1013e4a20 */
    return 0;  /* 0x1013e4a20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa83c0, (*(uint32_t *)(0x102083000 + 0xfb0)) & (*(uint32_t *)(0x102083000 + 0xfb0))));  /* table 101fa83c0, 64 entries */  /* 0x1013e4a40 */
    return 0;  /* 0x1013e4a40 */
    t54 = ((*(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0) + 0x102084000) + 0)) == (ax_dispatch(0x101fa83c0, (*(uint32_t *)(0x102083000 + 0xfb0)) & (*(uint32_t *)(0x102083000 + 0xfb0)))) ? 1 : 0);  /* 0x1013e4a5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8550, t54));  /* table 101fa8550, 64 entries */  /* 0x1013e4a70 */
    return 0;  /* 0x1013e4a70 */
L_1013e4a74:;
    goto L_1013e496c;  /* 0x1013e4a78 */
L_1013e4a7c:;
    t55 = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) & (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4a84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8570, t55));  /* table 101fa8570, 64 entries */  /* 0x1013e4a9c */
    return 0;  /* 0x1013e4a9c */
    t56 = (*(uint32_t *)(0x102083000 + 0xfb0) + 0x102084000) + (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4aa0 */
    t57 = ((*(uint64_t *)(t56)) == (ax_dispatch(0x101fa83c0, (*(uint32_t *)(0x102083000 + 0xfb0)) & (*(uint32_t *)(0x102083000 + 0xfb0)))) ? 1 : 0);  /* 0x1013e4aac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8550, t57));  /* table 101fa8550, 64 entries */  /* 0x1013e4ac0 */
    return 0;  /* 0x1013e4ac0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t56 + 0x8)) == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e4a7c;  /* 0x1013e4ae0 */
    _CFRelease(*(uint64_t *)(t56 + 0x8), *(uint64_t *)((t30) + (*(uint32_t *)(0x102083000 + 0xfb0))), t21);  /* 0x1013e4ae4 */
    *(uint64_t *)(t56 + 0x8) = 0;  /* 0x1013e4ae8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8580, 0));  /* table 101fa8580, 64 entries */  /* 0x1013e4b08 */
    return 0;  /* 0x1013e4b08 */
    _free(t24);  /* 0x1013e4b10 */
    _free(t25);  /* 0x1013e4b18 */
    _pthread_mutex_lock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint64_t *)((t30) + (*(uint32_t *)(0x102083000 + 0xfb0))), t21);  /* 0x1013e4b24 */
    /* 0x1013e4b38: fcmp d0, d8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t56 + 0x8)) > (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e525c;  /* 0x1013e4b50 */
    *(uint64_t *)(0x102083000 + 0xfb0) = 0x3fe6000000000000;  /* 0x1013e4b5c */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint64_t *)((t30) + (*(uint32_t *)(0x102083000 + 0xfb0))), t21);  /* 0x1013e4b6c */
    /* decoy store removed: slot never read */
    if ((t56 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e5268;  /* 0x1013e4b88 */
    goto L_1013e5250;  /* 0x1013e4b8c */
L_1013e4b90:;
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint64_t *)((t30) + (*(uint32_t *)(0x102083000 + 0xfb0))), t21);  /* 0x1013e4b98 */
L_1013e4ba0:;
    t58 = (uint64_t)_getpid();  /* 0x1013e4ba0 */
    t59 = sub_101415fe4(t58, *(uint64_t *)((t30) + (*(uint32_t *)(0x102083000 + 0xfb0))), t21, t25, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4ba4 */
    *(uint64_t *)(0x102083000 + 0xff0) = t59;  /* 0x1013e4bac */
    t60 = sub_101417e30(t59, *(uint64_t *)((t30) + (*(uint32_t *)(0x102083000 + 0xfb0))), t21, t25, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4bb0 */
    *(uint64_t *)(0x102083000 + 0xff8) = t60;  /* 0x1013e4bbc */
    goto L_1013e5b20;  /* 0x1013e4bc0 */
L_1013e4bc4:;
    *(uint64_t *)(0x102083000) = 0;  /* 0x1013e4bc4 */
    t61 = (uint64_t)_mach_vm_allocate(*(uint32_t *)(t21), 0x102083000, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4bd8 */
    /* decoy store removed: slot never read */
    if ((t61 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e4bfc;  /* 0x1013e4bf8 */
    goto L_1013e5174;  /* 0x1013e4bf8 */
    *(uint64_t *)(((*(uint64_t *)(0x102083000)) + (xzr))) = *(uint64_t *)(0x102083000 + 0xfc0);  /* 0x1013e4c04 */
    /* decoy store removed: slot never read */
    if (((0 >> (*(uint32_t *)(0x102083000 + 0xfb0))) < (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e4c34;  /* 0x1013e4c30 */
    goto L_1013e4c6c;  /* 0x1013e4c30 */
    *(uint64_t *)(((*(uint64_t *)(0x102083000)) + (0 + (*(uint32_t *)(0x102083000 + 0xfb0))))) = *(uint64_t *)(0x102083000 + 0xfc0);  /* 0x1013e4c38 */
    t62 = ((0 + (*(uint32_t *)(0x102083000 + 0xfb0))) >> (*(uint32_t *)(0x102083000 + 0xfb0)) < (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4c50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8210, t62));  /* table 101fa8210, 64 entries */  /* 0x1013e4c68 */
    return 0;  /* 0x1013e4c68 */
    t63 = sub_1013e8c54(*(uint64_t *)(0x102083000), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4c74 */
    *(uint64_t *)((((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(0x102083000 + 0xfb0);  /* 0x1013e4c80 */
    *(uint64_t *)(t30) = 0;  /* 0x1013e4c88 */
    t64 = (uint64_t)_mach_make_memory_entry_64(*(uint32_t *)(t21), (((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint64_t *)(0x102083000), *(uint32_t *)(0x102083000 + 0xfb0), t30, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4c9c */
    /* decoy store removed: slot never read */
    if ((t64 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e4cc0;  /* 0x1013e4cbc */
    goto L_1013e5848;  /* 0x1013e4cbc */
    *(uint64_t *)(0x102084000 + 0x320) = 0;  /* 0x1013e4cd0 */
L_1013e4cd8:;
    t65 = sub_1013e9114(*(uint32_t *)(t30), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0), t30, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4ce8 */
    /* decoy store removed: slot never read */
    if ((t65 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e4d4c;  /* 0x1013e4d04 */
    t66 = (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) + ((*(uint8_t *)(0x102084000 + 0x328)) != (*(uint32_t *)(0x102083000 + 0xfb0)) ? *(uint32_t *)(0x102083000 + 0xfb0) : 0);  /* 0x1013e4d24 */
    /* decoy store removed: slot never read */
    if ((t66 < 0x2000000)) goto L_1013e50d4;  /* 0x1013e4d48 */
    goto L_1013e5114;  /* 0x1013e4d48 */
    /* decoy store removed: slot never read */
    t67 = ax_dispatch(0x101fa8240, ((*(uint64_t *)(*(uint32_t *)(0x102083000 + 0xfb0))) == (*(uint64_t *)(0x102083000 + 0xfc8)) ? 1 : 0));  /* 0x1013e4d64 */
    ax_indirect_jump(t67);  /* runtime-computed target */  /* 0x1013e4d6c */
    return 0;  /* 0x1013e4d6c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e4dd4;  /* 0x1013e4d90 */
    t68 = ((*(uint64_t *)((t24) + (*(uint32_t *)(0x102083000 + 0xfb0)))) == (*(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) + 0x8)) ? 1 : 0);  /* 0x1013e4d9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8270, t68));  /* table 101fa8270, 64 entries */  /* 0x1013e4db0 */
    return 0;  /* 0x1013e4db0 */
    t69 = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4dbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8260, t69));  /* table 101fa8260, 64 entries */  /* 0x1013e4dd0 */
    return 0;  /* 0x1013e4dd0 */
    *(uint64_t *)(((t24) + (*(uint32_t *)(0x102083000 + 0xfb0)))) = *(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) + 0x8);  /* 0x1013e4ddc */
    /* decoy store removed: slot never read */
    t70 = ax_dispatch(0x101fa8280, ((t20 - (*(uint32_t *)(0x102083000 + 0xfb0))) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0));  /* 0x1013e4df0 */
    ax_indirect_jump(t70);  /* runtime-computed target */  /* 0x1013e4df8 */
    return 0;  /* 0x1013e4df8 */
    t71 = ((ax_dispatch(0x102083000, *(uint32_t *)(0x102083000 + 0xfb0))) == (*(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) + 0x8)) ? 1 : 0);  /* 0x1013e4e04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8290, t71));  /* table 101fa8290, 64 entries */  /* 0x1013e4e18 */
    return 0;  /* 0x1013e4e18 */
    t72 = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (t20 - (*(uint32_t *)(0x102083000 + 0xfb0))) ? 1 : 0);  /* 0x1013e4e24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa82a0, t72));  /* table 101fa82a0, 64 entries */  /* 0x1013e4e3c */
    return 0;  /* 0x1013e4e3c */
    *(uint64_t *)(((0x102083000) + ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0))))) = ax_dispatch(0x102083000, (t20 - (*(uint32_t *)(0x102083000 + 0xfb0))) - (*(uint32_t *)(0x102083000 + 0xfb0)));  /* 0x1013e4e48 */
    *(uint64_t *)(*(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) + 0x8)) = 0;  /* 0x1013e4e54 */
    *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) + 0x8)) + 0x8) = 0;  /* 0x1013e4e58 */
    _mach_vm_deallocate(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), *(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) + 0x8), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4e6c */
L_1013e4e74:;
    t73 = sub_1013e9450(0, *(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) + 0x8), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0), t30, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4e74 */
    /* decoy store removed: slot never read */
    if ((t73 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e4fcc;  /* 0x1013e4e90 */
    *(uint64_t *)(0x102084000 + 0x320) = (*(uint64_t *)(0x102084000 + 0x320)) + (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4ea0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e4ee8;  /* 0x1013e4ebc */
    t74 = (*(uint32_t *)(0x102083000 + 0xfb0)) & (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) | (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4ec8 */
    /* decoy store removed: slot never read */
    if ((t74 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e4fcc;  /* 0x1013e4ee4 */
    goto L_1013e4fc8;  /* 0x1013e4ee4 */
    /* 0x1013e4ee8: ucvtf d0, x20 */
    /* 0x1013e4ef0: fmov d1, x8 */
    /* 0x1013e4ef4: fdiv d0, d0, d1 */
    /* 0x1013e4ef8: fmadd d0, d0, d10, d8 */
    /* 0x1013e4efc: fcmp d0, #0.0 */
    /* 0x1013e4f00: fcsel d0, d11, d0, mi */
    /* 0x1013e4f04: fcmp d0, d12 */
    /* 0x1013e4f08: fcsel d9, d12, d0, gt */
    _pthread_mutex_lock(0x102083000, *(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) + 0x8), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4f10 */
    /* 0x1013e4f1c: fcmp d9, d0 */
    /* decoy store removed: slot never read */
    if ((t74 < 0)) goto L_1013e4f98;  /* 0x1013e4f34 */
    _pthread_mutex_unlock(0x102083000, *(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) + 0x8), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4f48 */
    /* decoy store removed: slot never read */
    if ((0x102083000 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e4ec0;  /* 0x1013e4f64 */
    /* 0x1013e4f68: fmov d0, d9 */
    /* indirect call through 0x102083000 */  /* 0x1013e4f6c */
    t75 = ((t74 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t74 | (*(uint32_t *)(0x102083000 + 0xfb0))) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e4f80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa82f0, t75));  /* table 101fa82f0, 64 entries */  /* 0x1013e4f94 */
    return 0;  /* 0x1013e4f94 */
    _pthread_mutex_unlock(0x102083000, *(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) + 0x8), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4f9c */
    t76 = (t74 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t74 | (*(uint32_t *)(0x102083000 + 0xfb0))) & (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4fa0 */
    t77 = (t74 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t74 | (*(uint32_t *)(0x102083000 + 0xfb0))) | (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4fa4 */
    /* decoy store removed: slot never read */
    if (((t76 + t77) == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e4fcc;  /* 0x1013e4fc4 */
    goto L_1013e4e74;  /* 0x1013e4fc8 */
L_1013e4fcc:;
    t78 = sub_1013e9560(*(uint32_t *)(t30), (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)), *(uint32_t *)(0x102083000 + 0xfb0), t18, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e4fe4 */
    /* decoy store removed: slot never read */
    if ((t78 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e5114;  /* 0x1013e5004 */
    t79 = ((*(uint64_t *)(0x102084000 + 0x320)) >> (*(uint32_t *)(0x102083000 + 0xfb0)) > (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e5018 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8310, t79));  /* table 101fa8310, 64 entries */  /* 0x1013e502c */
    return 0;  /* 0x1013e502c */
    t80 = ((*(uint8_t *)(0x102084000 + 0x328)) != (*(uint32_t *)(0x102083000 + 0xfb0)) ? *(uint32_t *)(0x102083000 + 0xfb0) : 0) & (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e504c */
    t81 = ((*(uint8_t *)(0x102084000 + 0x328)) != (*(uint32_t *)(0x102083000 + 0xfb0)) ? *(uint32_t *)(0x102083000 + 0xfb0) : 0) ^ (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5050 */
    /* decoy store removed: slot never read */
    if (((t81 + t80) < 0x2000000)) goto L_1013e50d4;  /* 0x1013e5078 */
    goto L_1013e5114;  /* 0x1013e5078 */
    t82 = sub_1013ea138(t78, (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)), *(uint32_t *)(0x102083000 + 0xfb0), t18, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e507c */
    _sleep(*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5084 */
    t83 = (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e508c */
    t84 = ((*(uint8_t *)(0x102084000 + 0x328)) != (*(uint32_t *)(0x102083000 + 0xfb0)) ? *(uint32_t *)(0x102083000 + 0xfb0) : 0) & t83;  /* 0x1013e50a4 */
    t85 = ((*(uint8_t *)(0x102084000 + 0x328)) != (*(uint32_t *)(0x102083000 + 0xfb0)) ? *(uint32_t *)(0x102083000 + 0xfb0) : 0) ^ t83;  /* 0x1013e50a8 */
    /* decoy store removed: slot never read */
    if (((t85 + t84) < 0x2000000)) goto L_1013e50d4;  /* 0x1013e50d0 */
    goto L_1013e5114;  /* 0x1013e50d0 */
    goto L_1013e4cd8;  /* 0x1013e50d8 */
L_1013e50dc:;
    t86 = sub_1013e9560(*(uint32_t *)(ax_dispatch(0x101fa8330, ((t85 + t84) < 0x2000000 ? 1 : 0))), t83, *(uint32_t *)(0x102083000 + 0xfb0), t18, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e50f0 */
    /* decoy store removed: slot never read */
    if ((t86 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e5114;  /* 0x1013e5110 */
    goto L_1013e5030;  /* 0x1013e5110 */
    t87 = (uint64_t)_mach_port_deallocate(*(uint32_t *)(0x101931000), *(uint32_t *)(t30), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5128 */
    t88 = sub_1013ea138(t87, *(uint32_t *)(t30), *(uint32_t *)(0x102083000 + 0xfb0), t18, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e512c */
    _mach_vm_deallocate(*(uint32_t *)(0x101931000), *(uint64_t *)(0x102083000), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5140 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8340, /* csinc */ 0));  /* table 101fa8340, 64 entries */  /* 0x1013e516c */
    return 0;  /* 0x1013e516c */
    goto L_1013e4bc4;  /* 0x1013e5170 */
L_1013e5174:;
    t89 = ((t20 - (*(uint32_t *)(0x102083000 + 0xfb0))) - (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e517c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8350, t89));  /* table 101fa8350, 64 entries */  /* 0x1013e5190 */
    return 0;  /* 0x1013e5190 */
    _mach_vm_deallocate(*(uint32_t *)(0x101931000), ax_dispatch(0x102083000, *(uint32_t *)(0x102083000 + 0xfb0)), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e51a0 */
    t90 = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (t20 - (*(uint32_t *)(0x102083000 + 0xfb0))) - (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e51ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8360, t90));  /* table 101fa8360, 64 entries */  /* 0x1013e51c0 */
    return 0;  /* 0x1013e51c0 */
    _free(0x102083000);  /* 0x1013e51c8 */
    _free(t17);  /* 0x1013e51d0 */
    _free(t18);  /* 0x1013e51d8 */
    _pthread_mutex_lock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, ax_dispatch(0x102083000, *(uint32_t *)(0x102083000 + 0xfb0)), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e51e4 */
    /* 0x1013e51f8: fcmp d0, d8 */
    t91 = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) > (t20 - (*(uint32_t *)(0x102083000 + 0xfb0))) - (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e51fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8370, t91));  /* table 101fa8370, 64 entries */  /* 0x1013e5214 */
    return 0;  /* 0x1013e5214 */
    *(uint64_t *)(0x102083000 + 0xfb0) = 0x3fe6000000000000;  /* 0x1013e5220 */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, ax_dispatch(0x102083000, *(uint32_t *)(0x102083000 + 0xfb0)), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5230 */
    t92 = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e5238 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8380, t92));  /* table 101fa8380, 64 entries */  /* 0x1013e524c */
    return 0;  /* 0x1013e524c */
L_1013e5250:;
    /* 0x1013e5250: fmov d0, d8 */
    /* indirect call through (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) */  /* 0x1013e5254 */
    goto L_1013e5268;  /* 0x1013e5258 */
L_1013e525c:;
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, ax_dispatch(0x102083000, *(uint32_t *)(0x102083000 + 0xfb0)), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5264 */
L_1013e5268:;
    *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x8)) = 0;  /* 0x1013e5270 */
    *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x10)) = *(uint32_t *)(0x102083000 + 0xfb0);  /* 0x1013e5280 */
    t93 = (uint64_t)_pthread_join(0, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5290 */
    _close(*(uint32_t *)(0x102084000 + 0x20));  /* 0x1013e529c */
    _close(*(uint32_t *)(0x102084000 + 0x24));  /* 0x1013e52a8 */
    _pthread_mutex_lock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e52b4 */
    /* 0x1013e52c8: fcmp d0, d8 */
    t94 = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) > (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e52cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa85b0, t94));  /* table 101fa85b0, 64 entries */  /* 0x1013e52e0 */
    return 0;  /* 0x1013e52e0 */
    *(uint64_t *)(0x102083000 + 0xfb0) = 0x3fe900000000999a;  /* 0x1013e52f0 */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5304 */
    t95 = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e530c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa85c0, t95));  /* table 101fa85c0, 64 entries */  /* 0x1013e5320 */
    return 0;  /* 0x1013e5320 */
    /* 0x1013e5324: fmov d0, d8 */
    /* indirect call through (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) */  /* 0x1013e5328 */
    /* 0x1013e5348: ccmp w9, #1, #8, ge */
    /* 0x1013e534c: ccmp x8, #0, #4, ge */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f8000 + 0x7c8)) == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e57a4;  /* 0x1013e5364 */
    goto L_1013e53f0;  /* 0x1013e5364 */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5374 */
    /* 0x1013e5394: ccmp w9, #1, #8, ge */
    /* 0x1013e5398: ccmp x8, #0, #4, ge */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f8000 + 0x7c8)) == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e57a4;  /* 0x1013e53b0 */
    goto L_1013e53f0;  /* 0x1013e53b0 */
    /* 0x1013e53d0: ccmp w9, #1, #8, ge */
    /* 0x1013e53d4: ccmp x8, #0, #4, ge */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f8000 + 0x7c8)) == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e57a4;  /* 0x1013e53ec */
    *(uint64_t *)(((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)))) = 0;  /* 0x1013e5400 */
    t96 = sub_1013e5cf4((*(uint64_t *)(0x102083000 + 0xfe8)) + (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000)), (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)), *(uint32_t *)(0x102083000 + 0xfb0), t18, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5410 */
    *(uint64_t *)(0x102083000 + 0xfe0) = *(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)));  /* 0x1013e541c */
    t97 = sub_1013e7b88(t96, (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)), *(uint32_t *)(0x102083000 + 0xfb0), t18, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5420 */
    /* decoy store removed: slot never read */
    if ((t97 > (*(uint32_t *)(0x102083000 + 0xfb0)))) {
        *(uint64_t *)(0x102083000) = 0;  /* 0x1013e545c */
        t98 = (*(uint64_t *)(0x102083000 + 0xfe0)) & (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000)) + (*(uint64_t *)(0x102083000 + 0xfe0)) | (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000));  /* 0x1013e5460 */
        t99 = sub_1013e5cf4(t98, 0x102083000, *(uint32_t *)(0x102083000 + 0xfb0), t18, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e546c */
        *(uint64_t *)(0x102083000) = 0;  /* 0x1013e5484 */
        t100 = sub_1013e5cf4((*(uint64_t *)(0x102083000)) + (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000)), 0x102083000, *(uint32_t *)(0x102083000 + 0xfb0), t18, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5494 */
        *(uint64_t *)(0x102083000) = 0;  /* 0x1013e54b8 */
        t101 = sub_1013e5cf4(*(uint64_t *)(0x102083000)) + (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000), 0x102083000, *(uint32_t *)(0x102083000 + 0xfb0), t18, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e54c4 */
        t102 = sub_1013e6908(*(uint64_t *)(0x102083000), 0x102083000, *(uint32_t *)(0x102083000 + 0xfb0), t18, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e54cc */
        goto L_1013e5554;  /* 0x1013e54d0 */
    }
    *(uint64_t *)(0x102083000) = 0;  /* 0x1013e54e4 */
    t103 = (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000)) + (*(uint64_t *)(0x102083000)) ^ (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000));  /* 0x1013e54e8 */
    t104 = sub_1013e5cf4(t103, 0x102083000, *(uint32_t *)(0x102083000 + 0xfb0), t18, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e54f4 */
    *(uint64_t *)(0x102083000) = 0;  /* 0x1013e5518 */
    t105 = sub_1013e5cf4(*(uint64_t *)(0x102083000)) + (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000), 0x102083000, *(uint32_t *)(0x102083000 + 0xfb0), t18, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5524 */
    *(uint64_t *)(0x102083000) = 0;  /* 0x1013e553c */
    t106 = sub_1013e5cf4((*(uint64_t *)(0x102083000)) + (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000)), 0x102083000, *(uint32_t *)(0x102083000 + 0xfb0), t18, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e554c */
L_1013e5554:;
    *(uint64_t *)(0x1020f8000 + 0x7b8) = (*(uint64_t *)(0x102083000)) & (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5560 */
L_1013e5578:;
    *(uint64_t *)(((t25 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t25 | (*(uint32_t *)(0x102083000 + 0xfb0))))) = 0;  /* 0x1013e557c */
    t107 = sub_1013e5cf4((*(uint64_t *)(0x102083000)) & (*(uint32_t *)(0x102083000 + 0xfb0)), (t25 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t25 | (*(uint32_t *)(0x102083000 + 0xfb0))), *(uint32_t *)(0x102083000 + 0xfb0), t18, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5588 */
    t108 = ((*(uint64_t *)((t25 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t25 | (*(uint32_t *)(0x102083000 + 0xfb0))))) == 0x100000cfeed0000 ? 1 : 0);  /* 0x1013e5594 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa85f0, t108));  /* table 101fa85f0, 64 entries */  /* 0x1013e55ac */
    return 0;  /* 0x1013e55ac */
    *(uint64_t *)(0x1020f8000 + 0x7b8) = (*(uint64_t *)(0x1020f8000 + 0x7b8)) - (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e55b4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e5650;  /* 0x1013e55d4 */
    goto L_1013e564c;  /* 0x1013e55d4 */
    *(uint64_t *)(((t25 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t25 | (*(uint32_t *)(0x102083000 + 0xfb0))))) = 0;  /* 0x1013e55dc */
    t109 = (ax_dispatch(0x101fa8610, ((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0))) + (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e55e0 */
    t110 = sub_1013e5cf4(t109, (t25 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t25 | (*(uint32_t *)(0x102083000 + 0xfb0))), *(uint32_t *)(0x102083000 + 0xfb0), t18, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e55ec */
    t111 = (*(uint64_t *)((t25 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t25 | (*(uint32_t *)(0x102083000 + 0xfb0))))) >> (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e55f4 */
    /* decoy store removed: slot never read */
    if ((t111 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e5674;  /* 0x1013e5610 */
    /* 0x1013e5618: ccmp x8, #2, #0, eq */
    t112 = ((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? *(uint64_t *)(0x1020f8000 + 0x7b8) : *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5620 */
    *(uint64_t *)(0x1020f8000 + 0x7b8) = (*(uint64_t *)(0x1020f8000 + 0x7b8)) - (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5628 */
    t113 = ((*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e5630 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8610, t113));  /* table 101fa8610, 64 entries */  /* 0x1013e5648 */
    return 0;  /* 0x1013e5648 */
    goto L_1013e5578;  /* 0x1013e564c */
L_1013e5650:;
    /* decoy store removed: slot never read */
    if ((t112 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e57a4;  /* 0x1013e5668 */
    goto L_1013e5678;  /* 0x1013e5670 */
L_1013e5674:;
L_1013e5678:;
    t114 = t112 + ((t112 | (*(uint32_t *)(0x102083000 + 0xfb0))) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 0xf8ff0000 : 0xf8ff0000);  /* 0x1013e569c */
    *(uint64_t *)(0x1020f8000 + 0x7c0) = t114;  /* 0x1013e56a4 */
    t115 = sub_1013e7b88((*(uint64_t *)(0x1020f8000 + 0x7b8)) - (*(uint32_t *)(0x102083000 + 0xfb0)), (t25 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t25 | (*(uint32_t *)(0x102083000 + 0xfb0))), *(uint32_t *)(0x102083000 + 0xfb0), t18, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e56a8 */
    /* decoy store removed: slot never read */
    if ((t115 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e56c8;  /* 0x1013e56c4 */
    goto L_1013e571c;  /* 0x1013e56c4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1020f8000 + 0x7b8)) < (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e57a4;  /* 0x1013e56e8 */
    t116 = ((*(uint64_t *)(0x1020f8000 + 0x7b8)) < (*(uint32_t *)(0x102083000 + 0xfb0)) ? *(uint32_t *)(0x102083000 + 0xfb0) : *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e56f4 */
    *(uint64_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000) = t116;  /* 0x1013e5700 */
    t117 = ((*(uint64_t *)(0x1020f8000 + 0x7b8)) < (*(uint32_t *)(0x102083000 + 0xfb0)) ? *(uint32_t *)(0x102083000 + 0xfb0) : *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e570c */
    *(uint64_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000) = t117;  /* 0x1013e5718 */
    _pthread_mutex_lock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, (t25 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t25 | (*(uint32_t *)(0x102083000 + 0xfb0))), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5724 */
    /* 0x1013e5738: fcmp d0, d8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1020f8000 + 0x7b8)) > (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e5888;  /* 0x1013e5750 */
    *(uint64_t *)(0x102083000 + 0xfb0) = 0x3fefae147ae10000;  /* 0x1013e5764 */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, (t25 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t25 | (*(uint32_t *)(0x102083000 + 0xfb0))), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5774 */
    /* decoy store removed: slot never read */
    if ((0x1020f8000 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e5898;  /* 0x1013e5794 */
    /* 0x1013e5798: fmov d0, d8 */
    /* indirect call through 0x1020f8000 */  /* 0x1013e579c */
    goto L_1013e5898;  /* 0x1013e57a0 */
L_1013e57a4:;
    _pthread_mutex_lock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, (t25 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t25 | (*(uint32_t *)(0x102083000 + 0xfb0))), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e57ac */
    /* 0x1013e57c0: fcmp d0, d8 */
    /* decoy store removed: slot never read */
    if ((0x1020f8000 > (*(uint32_t *)(0x102083000 + 0xfb0)))) {
        *(uint64_t *)(0x102083000 + 0xfb0) = 0x3fefae147ae10000;  /* 0x1013e57ec */
        _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, (t25 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t25 | (*(uint32_t *)(0x102083000 + 0xfb0))), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e57fc */
        /* decoy store removed: slot never read */
        t118 = ax_dispatch(0x101fa86e0, ((*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0));  /* 0x1013e5810 */
        ax_indirect_jump(t118);  /* runtime-computed target */  /* 0x1013e581c */
        return 0;  /* 0x1013e581c */
        /* 0x1013e5820: fmov d0, d8 */
        /* indirect call through *(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000 */  /* 0x1013e5824 */
        goto L_1013e5b20;  /* 0x1013e582c */
    }
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, (t25 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t25 | (*(uint32_t *)(0x102083000 + 0xfb0))), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5838 */
    goto L_1013e5b20;  /* 0x1013e5844 */
L_1013e5848:;
    /* decoy store removed: slot never read */
    if ((0x102083000 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e51c4;  /* 0x1013e5864 */
    goto L_1013e5194;  /* 0x1013e5864 */
    /* decoy store removed: slot never read */
    if ((0x102083000 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e51c4;  /* 0x1013e5884 */
    goto L_1013e5194;  /* 0x1013e5884 */
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, (t25 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t25 | (*(uint32_t *)(0x102083000 + 0xfb0))), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5890 */
L_1013e5898:;
    *(uint64_t *)(0x102083000) = 0;  /* 0x1013e58bc */
    t119 = (((*(uint64_t *)(0x102083000 + 0xfe0)) - 0x46b4d5b306150000) + 0x46b4d5b306150000) + (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0)));  /* 0x1013e58c0 */
    t120 = sub_1013e5cf4(t119, 0x102083000, *(uint32_t *)(0x102083000 + 0xfb0), t18, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e58cc */
    *(uint64_t *)(t112) = 0;  /* 0x1013e58e8 */
    t121 = (*(uint64_t *)(0x102083000 + 0xfe8)) & (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0))) + (*(uint64_t *)(0x102083000 + 0xfe8)) | (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0)));  /* 0x1013e58ec */
    t122 = sub_1013e5cf4(t121, t112, *(uint32_t *)(0x102083000 + 0xfb0), t18, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e58f8 */
    /* 0x1013e5904: ccmp x20, #0, #4, ne */
    /* decoy store removed: slot never read */
    if ((0x102083000 != (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e5920;  /* 0x1013e591c */
    goto L_1013e59e0;  /* 0x1013e591c */
    *(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0))) = 0;  /* 0x1013e5930 */
    t123 = sub_1013e5cf4((*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000)) + 0x102083000, (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)), *(uint32_t *)(0x102083000 + 0xfb0), t18, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5940 */
    *(uint64_t *)(0x100000cfeed0000) = 0;  /* 0x1013e5950 */
    t124 = sub_1013e5cf4((*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000)) + (*(uint32_t *)(0x102083000 + 0xfb0)), 0x100000cfeed0000, *(uint32_t *)(0x102083000 + 0xfb0), t18, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5960 */
    t125 = (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) + 0x100100000000;  /* 0x1013e5980 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = t125;  /* 0x1013e5988 */
    t126 = sub_1013e5ef0(0x102083000 + (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000)), ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, *(uint32_t *)(0x102083000 + 0xfb0), t18, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5990 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0x100100dfeed0000;  /* 0x1013e59a0 */
    t127 = sub_1013e5ef0((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000)), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, *(uint32_t *)(0x102083000 + 0xfb0), t18, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e59ac */
    t128 = (*(uint64_t *)(0x102083000 + 0xfe8)) + (*(uint32_t *)(0x102083000 + 0xfb0)) & (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000));  /* 0x1013e59c4 */
    t129 = (*(uint64_t *)(0x102083000 + 0xfe8)) + (*(uint32_t *)(0x102083000 + 0xfb0)) ^ (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000));  /* 0x1013e59c8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x1013e59d4 */
    t130 = sub_1013e5ef0(t129 + t128, ((uint64_t)ax_frame) + 0x0, *(uint32_t *)(0x102083000 + 0xfb0), t18, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e59dc */
    *(uint8_t *)(0x102083000 + 0xfb8) = *(uint32_t *)(0x102083000 + 0xfb0);  /* 0x1013e59e8 */
    _pthread_mutex_lock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, ((uint64_t)ax_frame) + 0x0, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e59f4 */
    /* 0x1013e5a00: fcmp d0, d8 */
    /* decoy store removed: slot never read */
    if ((0x102083000 > (*(uint32_t *)(0x102083000 + 0xfb0)))) {
        *(uint64_t *)(0x102083000 + 0xfb0) = 0x3fefae147ae10000;  /* 0x1013e5a2c */
        _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, ((uint64_t)ax_frame) + 0x0, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5a3c */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e5a7c;  /* 0x1013e5a5c */
        /* 0x1013e5a60: fmov d0, d8 */
        /* indirect call through *(uint32_t *)(0x102083000 + 0xfb0) */  /* 0x1013e5a64 */
        goto L_1013e5a7c;  /* 0x1013e5a68 */
    }
    _pthread_mutex_unlock(*(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa6000, ((uint64_t)ax_frame) + 0x0, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5a74 */
L_1013e5a7c:;
    t131 = sub_101419028(0, ((uint64_t)ax_frame) + 0x0, *(uint32_t *)(0x102083000 + 0xfb0), t18, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5a7c */
    *(uint64_t *)(0x102083000 + 0xff0) = t131;  /* 0x1013e5a84 */
    /* decoy store removed: slot never read */
    if ((t131 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e5b1c;  /* 0x1013e5aa0 */
    t132 = sub_101419098(t131, ((uint64_t)ax_frame) + 0x0, *(uint32_t *)(0x102083000 + 0xfb0), t18, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5aa4 */
    *(uint64_t *)(0x102083000 + 0xff8) = t132;  /* 0x1013e5aac */
    /* decoy store removed: slot never read */
    if ((t132 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e5b1c;  /* 0x1013e5ac8 */
    t133 = ax_msg(0x4008000000000239, "standardUserDefaults", 1, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5ad8 */
    t134 = (uint64_t)_objc_retainAutoreleasedReturnValue(t133);  /* 0x1013e5ae0 */
    t135 = ax_msg(t134, "boolForKey:", 1, *(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa7000);  /* 0x1013e5af4 */
    _objc_release(t134);  /* 0x1013e5b00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa86c0, t135));  /* table 101fa86c0, 64 entries */  /* 0x1013e5b14 */
    return 0;  /* 0x1013e5b14 */
    t136 = sub_1014108f0(0, ax_selector("boolForKey:"), *(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa7000, t18, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5b18 */
L_1013e5b20:;
    _free(*(uint64_t *)(0x102083000 + 0xfd8));  /* 0x1013e5b24 */
    *(uint64_t *)(0x102083000 + 0xfd8) = 0;  /* 0x1013e5b28 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_1013e5b74;  /* 0x1013e5b40 */
L_1013e5b44:;
    return (uint64_t)*(uint32_t *)(0x102083000 + 0xfb0);  /* 0x1013e5b70 */
L_1013e5b74:;
    t137 = (uint64_t)___stack_chk_fail(*(uint32_t *)(0x102083000 + 0xfb0), ax_selector("boolForKey:"), *(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa7000);  /* 0x1013e5b74 */
    *(uint64_t *)(((0x102083000) + (*(uint32_t *)(0x102083000 + 0xfb0)))) = *(uint64_t *)((t25 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t25 | (*(uint32_t *)(0x102083000 + 0xfb0))));  /* 0x1013e5b7c */
    t138 = sub_1013e8c54(*(uint64_t *)((t25 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t25 | (*(uint32_t *)(0x102083000 + 0xfb0)))), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0) + 0x101fa7000, t18, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5b84 */
    *(uint64_t *)((*(uint64_t *)((t25 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t25 | (*(uint32_t *)(0x102083000 + 0xfb0)))))) = *(uint64_t *)(0x100000cfeed0000 + 0xfc8);  /* 0x1013e5b90 */
    *(uint64_t *)(((*(uint64_t *)((t25 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t25 | (*(uint32_t *)(0x102083000 + 0xfb0))))) + 0x8)) = *(uint64_t *)((t25 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t25 | (*(uint32_t *)(0x102083000 + 0xfb0))));  /* 0x1013e5b98 */
    t139 = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e5ba4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa81e0, t139));  /* table 101fa81e0, 64 entries */  /* 0x1013e5bb8 */
    return 0;  /* 0x1013e5bb8 */
    t140 = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e5bc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa81b0, t140));  /* table 101fa81b0, 64 entries */  /* 0x1013e5bd4 */
    return 0;  /* 0x1013e5bd4 */
    *(uint64_t *)(((t25 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t25 | (*(uint32_t *)(0x102083000 + 0xfb0))))) = *(uint64_t *)((t135) + ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0))));  /* 0x1013e5bdc */
    t141 = (*(uint64_t *)((t25 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t25 | (*(uint32_t *)(0x102083000 + 0xfb0))))) + (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5be4 */
    *(uint64_t *)(((t25 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t25 | (*(uint32_t *)(0x102083000 + 0xfb0))))) = t141;  /* 0x1013e5be8 */
    t142 = *(uint32_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)));  /* 0x1013e5bec */
    t143 = (uint64_t)_mach_vm_allocate(t142, (t25 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t25 | (*(uint32_t *)(0x102083000 + 0xfb0))), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5bfc */
    /* decoy store removed: slot never read */
    if ((t143 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e5b78;  /* 0x1013e5c18 */
    goto L_1013e5be0;  /* 0x1013e5c18 */
    *(uint64_t *)(((t25 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t25 | (*(uint32_t *)(0x102083000 + 0xfb0))))) = 0;  /* 0x1013e5c1c */
    t144 = *(uint32_t *)((*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)) - (*(uint32_t *)(0x102083000 + 0xfb0)));  /* 0x1013e5c20 */
    t145 = (uint64_t)_mach_vm_allocate(t144, (t25 & (*(uint32_t *)(0x102083000 + 0xfb0))) + (t25 | (*(uint32_t *)(0x102083000 + 0xfb0))), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e5c30 */
    /* decoy store removed: slot never read */
    if ((t145 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e5b78;  /* 0x1013e5c4c */
    goto L_1013e5c1c;  /* 0x1013e5c4c */
    /* 0x1013e5c60: movi d11, #0000000000000000 */
    goto L_1013e4bc4;  /* 0x1013e5c78 */
L_1013e5c7c:;
    return (uint64_t)*(uint8_t *)(0x102083000 + 0xfb8);  /* 0x1013e5c84 */
L_1013e5c88:;
    return (uint64_t)*(uint64_t *)(0x1020f8000 + 0x7b8);  /* 0x1013e5c90 */
L_1013e3a88:;  /* target 0x1013e3a88 was not a block leader */
    /* control continues at the address above */
L_1013e3c44:;  /* target 0x1013e3c44 was not a block leader */
    /* control continues at the address above */
L_1013e3ec0:;  /* target 0x1013e3ec0 was not a block leader */
    /* control continues at the address above */
L_1013e4218:;  /* target 0x1013e4218 was not a block leader */
    /* control continues at the address above */
L_1013e43f4:;  /* target 0x1013e43f4 was not a block leader */
    /* control continues at the address above */
L_1013e442c:;  /* target 0x1013e442c was not a block leader */
    /* control continues at the address above */
L_1013e4458:;  /* target 0x1013e4458 was not a block leader */
    /* control continues at the address above */
L_1013e4488:;  /* target 0x1013e4488 was not a block leader */
    /* control continues at the address above */
L_1013e4504:;  /* target 0x1013e4504 was not a block leader */
    /* control continues at the address above */
L_1013e45c8:;  /* target 0x1013e45c8 was not a block leader */
    /* control continues at the address above */
L_1013e45f8:;  /* target 0x1013e45f8 was not a block leader */
    /* control continues at the address above */
L_1013e4678:;  /* target 0x1013e4678 was not a block leader */
    /* control continues at the address above */
L_1013e46f8:;  /* target 0x1013e46f8 was not a block leader */
    /* control continues at the address above */
L_1013e472c:;  /* target 0x1013e472c was not a block leader */
    /* control continues at the address above */
L_1013e479c:;  /* target 0x1013e479c was not a block leader */
    /* control continues at the address above */
L_1013e4a44:;  /* target 0x1013e4a44 was not a block leader */
    /* control continues at the address above */
L_1013e4bfc:;  /* target 0x1013e4bfc was not a block leader */
    /* control continues at the address above */
L_1013e4c34:;  /* target 0x1013e4c34 was not a block leader */
    /* control continues at the address above */
L_1013e4c6c:;  /* target 0x1013e4c6c was not a block leader */
    /* control continues at the address above */
L_1013e4cc0:;  /* target 0x1013e4cc0 was not a block leader */
    /* control continues at the address above */
L_1013e4d4c:;  /* target 0x1013e4d4c was not a block leader */
    /* control continues at the address above */
L_1013e4dd4:;  /* target 0x1013e4dd4 was not a block leader */
    /* control continues at the address above */
L_1013e4ec0:;  /* target 0x1013e4ec0 was not a block leader */
    /* control continues at the address above */
L_1013e4ee8:;  /* target 0x1013e4ee8 was not a block leader */
    /* control continues at the address above */
L_1013e4f98:;  /* target 0x1013e4f98 was not a block leader */
    /* control continues at the address above */
L_1013e4fc8:;  /* target 0x1013e4fc8 was not a block leader */
    /* control continues at the address above */
L_1013e5030:;  /* target 0x1013e5030 was not a block leader */
    /* control continues at the address above */
L_1013e50d4:;  /* target 0x1013e50d4 was not a block leader */
    /* control continues at the address above */
L_1013e5114:;  /* target 0x1013e5114 was not a block leader */
    /* control continues at the address above */
L_1013e5194:;  /* target 0x1013e5194 was not a block leader */
    /* control continues at the address above */
L_1013e51c4:;  /* target 0x1013e51c4 was not a block leader */
    /* control continues at the address above */
L_1013e53f0:;  /* target 0x1013e53f0 was not a block leader */
    /* control continues at the address above */
L_1013e564c:;  /* target 0x1013e564c was not a block leader */
    /* control continues at the address above */
L_1013e56c8:;  /* target 0x1013e56c8 was not a block leader */
    /* control continues at the address above */
L_1013e571c:;  /* target 0x1013e571c was not a block leader */
    /* control continues at the address above */
L_1013e5888:;  /* target 0x1013e5888 was not a block leader */
    /* control continues at the address above */
L_1013e5920:;  /* target 0x1013e5920 was not a block leader */
    /* control continues at the address above */
L_1013e59e0:;  /* target 0x1013e59e0 was not a block leader */
    /* control continues at the address above */
L_1013e5b1c:;  /* target 0x1013e5b1c was not a block leader */
    /* control continues at the address above */
L_1013e5b78:;  /* target 0x1013e5b78 was not a block leader */
    /* control continues at the address above */
L_1013e5bd8:;  /* target 0x1013e5bd8 was not a block leader */
    /* control continues at the address above */
L_1013e5be0:;  /* target 0x1013e5be0 was not a block leader */
    /* control continues at the address above */
L_1013e5c1c:;  /* target 0x1013e5c1c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013e5c94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e5c94 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x1013e5ca4 */
    t1 = sub_1013e5cf4(a0, ((uint64_t)ax_frame) + 0x0, 0x8, a3, a4, a5);  /* 0x1013e5cb0 */
    return (uint64_t)0;  /* 0x1013e5cc0 */
}

uint64_t sub_1013e5cc4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e5cc4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x1013e5cd4 */
    t1 = sub_1013e5cf4(a0, ((uint64_t)ax_frame) + 0x0, 0x4, a3, a4, a5);  /* 0x1013e5ce0 */
    return (uint64_t)0;  /* 0x1013e5cf0 */
}

uint64_t sub_1013e5cf4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e5cf4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    _pthread_mutex_lock(0x101fa7020, a1, a2);  /* 0x1013e5d2c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a2 - 0x21) < 0x20)) {
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fa8700, 0x1));  /* table 101fa8700, 64 entries */  /* 0x1013e5dbc */
        return 0;  /* 0x1013e5dbc */
        t1 = (uint64_t)_flock(0xffffffff, 0x2, a2);  /* 0x1013e5dc4 */
        t2 = sub_1013ea234(a0, 0x0, a2, a3, a4, a5);  /* 0x1013e5dd0 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x5c) = a2;  /* 0x1013e5dd4 */
        t3 = (uint64_t)_getsockopt(*(uint32_t *)(0x1020f8000 + 0x7cc), 0x3a, 0x12, a1, ((uint64_t)ax_frame) + 0x5c);  /* 0x1013e5df0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fa8710, 0x1));  /* table 101fa8710, 64 entries */  /* 0x1013e5e10 */
        return 0;  /* 0x1013e5e10 */
        t4 = (uint64_t)_flock(0xffffffff, 0x8, 0x12);  /* 0x1013e5e18 */
        _pthread_mutex_unlock(0x101fa7020, 0x8, 0x12);  /* 0x1013e5e24 */
        return (uint64_t)0;  /* 0x1013e5e38 */
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_1013e5e60:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x1013e5e60 */
        }
        { /* branch to 0x1018db104 outside this function */ }  /* 0x1013e5e64 */
    }
    /* control continues at the address above */
}

uint64_t sub_1013e5e68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e5e68 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x1013e5e78 */
    t1 = sub_1013e5cf4(a0, ((uint64_t)ax_frame) + 0x0, 0x2, a3, a4, a5);  /* 0x1013e5e84 */
    return (uint64_t)0;  /* 0x1013e5e94 */
}

uint64_t sub_1013e5e98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e5e98 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = a1;  /* 0x1013e5ea8 */
    t1 = sub_1013e5ef0(a0, ((uint64_t)ax_frame) + 0x0, 0x8, a3, a4, a5);  /* 0x1013e5eb4 */
    return (uint64_t)t1;  /* 0x1013e5ec0 */
}

uint64_t sub_1013e5ec4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e5ec4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = a1;  /* 0x1013e5ed4 */
    t1 = sub_1013e5ef0(a0, ((uint64_t)ax_frame) + 0x0, 0x4, a3, a4, a5);  /* 0x1013e5ee0 */
    return (uint64_t)t1;  /* 0x1013e5eec */
}

uint64_t sub_1013e5ef0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e5ef0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _pthread_mutex_lock(0x101fa7020, a1, a2);  /* 0x1013e5f40 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a2 > 0x20)) {
    L_1013e5fac:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fa8730, 0x1));  /* table 101fa8730, 64 entries */  /* 0x1013e5fcc */
        return 0;  /* 0x1013e5fcc */
    L_1013e5fd0:;
        _flock(0xffffffff, 0x2, a2);  /* 0x1013e5fd4 */
    L_1013e5fd8:;
        t1 = (0x2e07dd9a25043230 & ~ (a0 + 0x1f)) | ((a0 + 0x1f) & ~ 0x2e07dd9a25043230) ^ (0x2e07dd9a25043230 & ~ a0) | (a0 & ~ 0x2e07dd9a25043230);  /* 0x1013e600c */
        /* 0x1013e6024: movi v0.2d, #0000000000000000 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x6c) = q0;  /* 0x1013e6028 */
        /* decoy store removed: slot never read */
        t2 = sub_1013ea234(a0 - (t1 < 0x4 ? 0 : a2 - 0x20), 0x0, a2, a3, a4, a5);  /* 0x1013e6034 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x5c) = 0x20;  /* 0x1013e6038 */
        t3 = (uint64_t)_getsockopt(*(uint32_t *)(0x1020f8000 + 0x7cc), 0x3a, 0x12, ((uint64_t)ax_frame) + 0x6c, ((uint64_t)ax_frame) + 0x5c);  /* 0x1013e6058 */
        t4 = (uint64_t)_memcpy((uint64_t)(((uint64_t)ax_frame) + 0x6c) + (t1 < 0x4 ? 0 : a2 - 0x20), a1, a2);  /* 0x1013e6068 */
        t5 = sub_1013ea234(a0 - (t1 < 0x4 ? 0 : a2 - 0x20), 0x0, a2, ((uint64_t)ax_frame) + 0x6c, ((uint64_t)ax_frame) + 0x5c, a5);  /* 0x1013e6074 */
        t6 = (uint64_t)_setsockopt(*(uint32_t *)(0x1020f8000 + 0x7cc), 0x3a, 0x12, ((uint64_t)ax_frame) + 0x6c, 0x20);  /* 0x1013e608c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fa8740, 0x1));  /* table 101fa8740, 64 entries */  /* 0x1013e60ac */
        return 0;  /* 0x1013e60ac */
    L_1013e60b0:;
        _flock(0xffffffff, 0x8, 0x12);  /* 0x1013e60b4 */
    L_1013e60b8:;
        _pthread_mutex_unlock(0x101fa7020, 0x8, 0x12);  /* 0x1013e60c0 */
        if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_1013e6144;  /* 0x1013e60d8 */
    L_1013e60dc:;
        return (uint64_t)0;  /* 0x1013e60f4 */
    }
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_1013e6144;  /* 0x1013e610c */
L_1013e6110:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_1013e613c:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x1013e613c */
    }
    { /* branch to 0x1018db104 outside this function */ }  /* 0x1013e6140 */
L_1013e6144:;
    ___stack_chk_fail(0x101fa7020, 0x8, 0x12);  /* 0x1013e6144 */
}

uint64_t sub_1013e6148(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e6148 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = a1;  /* 0x1013e6158 */
    t1 = sub_1013e5ef0(a0, ((uint64_t)ax_frame) + 0x0, 0x2, a3, a4, a5);  /* 0x1013e6164 */
    return (uint64_t)t1;  /* 0x1013e6170 */
}

uint64_t sub_1013e6174(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e6174 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) goto L_1013e6224;  /* 0x1013e61cc */
L_1013e61d0:;
    t1 = (((a2 - 0x0) < ((a0 + 0x0) & 0x3fff - 0x4000) ? a2 - 0x0 : (a0 + 0x0) & 0x3fff - 0x4000) < 0x20 ? ((a2 - 0x0) < ((a0 + 0x0) & 0x3fff - 0x4000) ? a2 - 0x0 : (a0 + 0x0) & 0x3fff - 0x4000) : 0x20);  /* 0x1013e61f4 */
    t2 = sub_1013e5cf4(a0 + 0x0, a1 + 0x0, t1, a3, a4, a5);  /* 0x1013e6200 */
    /* decoy store removed: slot never read */
    if (((t1 + 0x0) < a2)) goto L_1013e61d0;  /* 0x1013e6220 */
L_1013e6224:;
    return (uint64_t)t2;  /* 0x1013e6238 */
}

uint64_t sub_1013e623c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e623c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) goto L_1013e62dc;  /* 0x1013e6294 */
L_1013e6298:;
    t1 = sub_1013e5ef0(a0 + 0x0, a1 + 0x0, (a2 < 0x20 ? a2 : 0x20), a3, a4, a5);  /* 0x1013e62b0 */
    /* decoy store removed: slot never read */
    if ((a2 == 0x20)) goto L_1013e62dc;  /* 0x1013e62d8 */
    goto L_1013e6298;  /* 0x1013e62d8 */
L_1013e62dc:;
    return (uint64_t)t1;  /* 0x1013e62f0 */
}

uint64_t sub_1013e62f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e62f4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) goto L_1013e63a8;  /* 0x1013e634c */
L_1013e6350:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc) = 0;  /* 0x1013e6350 */
    t1 = sub_1013e5cf4(a0 + 0x0, ((uint64_t)ax_frame) + 0xc, 0x8, a3, a4, a5);  /* 0x1013e6364 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc) = 0;  /* 0x1013e636c */
    _memcpy(a1 + 0x0, ((uint64_t)ax_frame) + 0xc, ((a2 - 0x0) < 0x8 ? a2 - 0x0 : 0x8));  /* 0x1013e6384 */
    /* decoy store removed: slot never read */
    if ((0x8 < a2)) goto L_1013e6350;  /* 0x1013e63a4 */
L_1013e63a8:;
    return (uint64_t)0;  /* 0x1013e63bc */
}

uint64_t sub_1013e63c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e63c0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x170];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa87b0, ((/* cinc */ 0) + 0x1) & 0x1));  /* table 101fa87b0, 64 entries */  /* 0x1013e64b8 */
    return 0;  /* 0x1013e64b8 */
L_1013e64bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa87c0, (a2 < a0 ? 0 : *(uint8_t *)(0x102083000 + 0xfb8))));  /* table 101fa87c0, 64 entries */  /* 0x1013e64e8 */
    return 0;  /* 0x1013e64e8 */
L_1013e64ec:;
    t1 = (/* cinc */ 0) - (a3 != -140737488355328 ? 0 : ((a3 & 0xffffffbfffffffff) == -549755813888 ? 1 : 0)) ^ (((a3 + (a0 | ~ a3)) + 0x1) == a3 ? 1 : 0);  /* 0x1013e6530 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa87d0, (((a3 + (a0 | ~ a3)) + 0x1) == a3 ? 1 : 0) & ~ t1));  /* table 101fa87d0, 64 entries */  /* 0x1013e6548 */
    return 0;  /* 0x1013e6548 */
L_1013e654c:;
    /* 0x1013e6568: bics xzr, x10, x11 */
    /* decoy store removed: slot never read */
    if ((((a3 + (a0 | ~ a3)) + 0x1) == a3)) goto L_1013e6584;  /* 0x1013e6580 */
    goto L_1013e66c4;  /* 0x1013e6580 */
L_1013e6584:;
    /* decoy store removed: slot never read */
    if ((a2 > 0x0)) {
        goto L_1013e66a4;  /* 0x1013e65a0 */
    }
    t2 = (((a2 & ~ 0x0) << 0x1) - (a2 ^ 0x0) < ((0x0 & a0) + (0x0 | a0) & 0x3fff - 0x4000) ? ((a2 & ~ 0x0) << 0x1) - (a2 ^ 0x0) : (0x0 & a0) + (0x0 | a0) & 0x3fff - 0x4000);  /* 0x1013e65d0 */
    t3 = (uint64_t)_pthread_mutex_lock(0x101fa7020, a1, a2);  /* 0x1013e65e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8800, 0x1));  /* table 101fa8800, 64 entries */  /* 0x1013e660c */
    return 0;  /* 0x1013e660c */
L_1013e6610:;
    _flock(0xffffffff, 0x2, a2);  /* 0x1013e6614 */
L_1013e6618:;
    t4 = sub_1013ea234((0x0 & a0) + (0x0 | a0), a3, a2, a3, a4, a5);  /* 0x1013e6620 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xac) = (t2 < 0x20 ? t2 : 0x20);  /* 0x1013e6624 */
    t5 = (uint64_t)_getsockopt(*(uint32_t *)(0x1020f8000 + 0x7cc), 0x3a, 0x12, a1 + 0x0, ((uint64_t)ax_frame) + 0xac);  /* 0x1013e6640 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8810, 0x1));  /* table 101fa8810, 64 entries */  /* 0x1013e6664 */
    return 0;  /* 0x1013e6664 */
L_1013e6668:;
    _flock(0xffffffff, 0x8, 0x12);  /* 0x1013e666c */
L_1013e6670:;
    _pthread_mutex_unlock(0x101fa7020, 0x8, 0x12);  /* 0x1013e6678 */
    /* 0x1013e6684: ccmp x25, x8, #0, eq */
    /* decoy store removed: slot never read */
    if ((t5 == 0x0)) goto L_1013e6584;  /* 0x1013e66a0 */
L_1013e66a4:;
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) {
    L_1013e66c4:;
        _bzero(a1, a2);  /* 0x1013e66cc */
    }
    return (uint64_t)0x0;  /* 0x1013e66f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) + ((a2 == 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x1013e670c */
    return 0;  /* 0x1013e670c */
L_1013e6710:;
    _objc_begin_catch(0x0, a2, 0x12);  /* 0x1013e6710 */
    _objc_end_catch(0, a2, 0x12);  /* 0x1013e6714 */
    goto L_1013e66c4;  /* 0x1013e6718 */
L_1013e671c:;
    __Unwind_Resume(0, a2, 0x12);  /* 0x1013e671c */
}

uint64_t sub_1013e6720(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e6720 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) goto L_1013e68b8;  /* 0x1013e67b4 */
L_1013e67b8:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x3c) = 0;  /* 0x1013e67b8 */
    ___memcpy_chk(((uint64_t)ax_frame) + 0x3c, a1 + 0x0, ((a2 - 0x0) > 0x7 ? 0x8 : a2 - 0x0));  /* 0x1013e67dc */
    /* decoy store removed: slot never read */
    if (((a2 - 0x0) > 0x7)) goto L_1013e6880;  /* 0x1013e67f0 */
L_1013e67f4:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x44) = 0;  /* 0x1013e67f4 */
    t1 = sub_1013e5cf4(a0 + 0x0, ((uint64_t)ax_frame) + 0x44, 0x8, 0x8, a4, a5);  /* 0x1013e6804 */
    /* 0x1013e6824: eon x10, x23, x10 */
    t2 = (*(uint64_t *)(((uint64_t)ax_frame) + 0x3c)) & (0xcbcd54ef8a2e41bc & ~ (-1 << ((a2 - 0x0) << 0x3))) | ((-1 << ((a2 - 0x0) << 0x3)) & ~ 0xcbcd54ef8a2e41bc);  /* 0x1013e6838 */
    t3 = (t2 + (t2 ^ (((-1 << ((a2 - 0x0) << 0x3)) | ~ 0 + 0x0) + 0x1))) - (t2 & ~ (((-1 << ((a2 - 0x0) << 0x3)) | ~ 0 + 0x0) + 0x1));  /* 0x1013e6848 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x44) = t3;  /* 0x1013e684c */
    t4 = sub_1013e5ef0(a0 + 0x0, ((uint64_t)ax_frame) + 0x44, 0x8, 0x8, a4, a5);  /* 0x1013e685c */
    /* decoy store removed: slot never read */
    if ((0x8 < a2)) goto L_1013e67b8;  /* 0x1013e687c */
    goto L_1013e68b8;  /* 0x1013e687c */
L_1013e6880:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x44) = *(uint64_t *)(((uint64_t)ax_frame) + 0x3c);  /* 0x1013e6884 */
    t5 = sub_1013e5ef0(a0 + 0x8, ((uint64_t)ax_frame) + 0x44, 0x8, 0x8, a4, a5);  /* 0x1013e6894 */
    /* decoy store removed: slot never read */
    if ((0x10 < a2)) goto L_1013e67b8;  /* 0x1013e68b4 */
L_1013e68b8:;
    return (uint64_t)t5;  /* 0x1013e68d0 */
}

uint64_t sub_1013e68d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e68d4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x1013e68e4 */
    t1 = sub_1013e5cf4(a0, ((uint64_t)ax_frame) + 0x0, 0x8, a3, a4, a5);  /* 0x1013e68f0 */
    t2 = sub_1013e6908(0, ((uint64_t)ax_frame) + 0x0, 0x8, a3, a4, a5);  /* 0x1013e68f8 */
    return (uint64_t)t2;  /* 0x1013e6904 */
}

uint64_t sub_1013e6908(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e6908 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f4fc0)) == 0x0)) goto L_1013e69c4;  /* 0x1013e69c0 */
    goto L_1013e6c8c;  /* 0x1013e69c0 */
    *(uint8_t *)(0x101fa7130) = 0x6e;  /* 0x1013e69e4 */
    *(uint8_t *)(0x101fa7130 + 0x1) = 0x88;  /* 0x1013e6a04 */
    *(uint8_t *)(0x101fa7130 + 0x2) = 0x2e;  /* 0x1013e6a10 */
    *(uint8_t *)(0x101fa7130 + 0x3) = 0x6f;  /* 0x1013e6a1c */
    *(uint8_t *)(0x101fa7130 + 0x4) = 0x70;  /* 0x1013e6a2c */
    *(uint8_t *)(0x101fa7130 + 0x5) = 0x11111174;  /* 0x1013e6a38 */
    *(uint8_t *)(0x101fa7130 + 0x6) = 0x69;  /* 0x1013e6a48 */
    *(uint8_t *)(0x101fa7130 + 0x7) = 0x6f;  /* 0x1013e6a58 */
    *(uint8_t *)(0x101fa7130 + 0x8) = 0x6e;  /* 0x1013e6a78 */
    *(uint8_t *)(0x101fa7130 + 0x9) = 0xffffff61;  /* 0x1013e6a80 */
    *(uint8_t *)(0x101fa7130 + 0xa) = 0x7e;  /* 0x1013e6aa0 */
    *(uint8_t *)(0x101fa7130 + 0xb) = 0x2e;  /* 0x1013e6abc */
    *(uint8_t *)(0x101fa7130 + 0xc) = 0x61;  /* 0x1013e6ac8 */
    *(uint8_t *)(0x101fa7130 + 0xd) = 0x72;  /* 0x1013e6aec */
    /* 0x1013e6af4: bfxil w12, w15, #0, #5 */
    *(uint8_t *)(0x101fa7130 + 0xe) = 0x6d;  /* 0x1013e6af8 */
    *(uint8_t *)(0x101fa7130 + 0xf) = 0x24;  /* 0x1013e6b10 */
    *(uint8_t *)(0x101fa7130 + 0x10) = 0xffffff34;  /* 0x1013e6b24 */
    *(uint8_t *)(0x101fa7130 + 0x11) = 0x6d;  /* 0x1013e6b3c */
    *(uint8_t *)(0x101fa7130 + 0x12) = 0x0;  /* 0x1013e6b48 */
    *(uint8_t *)(0x101fa70fe) = 0xffffff68;  /* 0x1013e6b78 */
    *(uint8_t *)(0x101fa70fe + 0x1) = 0x77;  /* 0x1013e6b80 */
    *(uint8_t *)(0x101fa70fe + 0x2) = 0x3f;  /* 0x1013e6ba0 */
    *(uint8_t *)(0x101fa70fe + 0x3) = 0x63;  /* 0x1013e6bb4 */
    *(uint8_t *)(0x101fa70fe + 0x4) = 0x7d;  /* 0x1013e6bd0 */
    *(uint8_t *)(0x101fa70fe + 0x5) = 0x7f;  /* 0x1013e6be4 */
    *(uint8_t *)(0x101fa70fe + 0x6) = 0x73;  /* 0x1013e6bf8 */
    *(uint8_t *)(0x101fa70fe + 0x7) = 0x75;  /* 0x1013e6c0c */
    *(uint8_t *)(0x101fa70fe + 0x8) = 0xa2;  /* 0x1013e6c1c */
    *(uint8_t *)(0x101fa70fe + 0x9) = 0x8b;  /* 0x1013e6c3c */
    *(uint8_t *)(0x101fa70fe + 0xa) = 0x79;  /* 0x1013e6c58 */
    *(uint8_t *)(0x101fa70fe + 0xb) = 0x70;  /* 0x1013e6c60 */
    *(uint8_t *)(0x101fa70fe + 0xc) = 0x67;  /* 0x1013e6c78 */
    *(uint8_t *)(0x101fa70fe + 0xd) = 0x0;  /* 0x1013e6c88 */
    *(uint64_t *)(0x1020f4fc0) = 0x1;  /* 0x1013e6c90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8890, *(uint8_t *)(0x1020f4000 + 0xfa8)));  /* table 101fa8890, 64 entries */  /* 0x1013e6ccc */
    return 0;  /* 0x1013e6ccc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x1013e6cd0 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0x4;  /* 0x1013e6cd8 */
    t1 = (uint64_t)_sysctlbyname(0x101fa7130, ((uint64_t)ax_frame) + 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x1013e6cf0 */
    /* 0x1013e6cfc: ccmp w8, #0, #4, eq */
    /* decoy store removed: slot never read */
    if ((t1 != 0x0)) {
        *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = 0;  /* 0x1013e6d18 */
        *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) = 0x4;  /* 0x1013e6d20 */
        t2 = (uint64_t)_sysctlbyname(0x101fa70fe, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10);  /* 0x1013e6d3c */
        /* 0x1013e6d4c: ccmp w8, #2, #0, eq */
        goto L_1013e6d98;  /* 0x1013e6d54 */
    L_1013e6d58:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fa88b0, (a0 < -1099511627776 ? 1 : 0) & (*(uint8_t *)(0x1020f4000 + 0xfa9))));  /* table 101fa88b0, 64 entries */  /* 0x1013e6d80 */
        return 0;  /* 0x1013e6d80 */
        t3 = sub_1013eac3c(a0, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, 0x0, 0x0, a5);  /* 0x1013e6d88 */
        goto L_1013e6dcc;  /* 0x1013e6d90 */
    }
L_1013e6d98:;
    *(uint8_t *)(0x1020f4000 + 0xfa9) = 0x1;  /* 0x1013e6d9c */
    *(uint8_t *)(0x1020f4000 + 0xfa8) = 0x1;  /* 0x1013e6da4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa88b0, (t3 < -1099511627776 ? 1 : 0) & 0x1));  /* table 101fa88b0, 64 entries */  /* 0x1013e6dc8 */
    return 0;  /* 0x1013e6dc8 */
L_1013e6dcc:;
    return (uint64_t)t3;  /* 0x1013e6de4 */
L_1013e69c4:;  /* target 0x1013e69c4 was not a block leader */
    /* control continues at the address above */
L_1013e6c8c:;  /* target 0x1013e6c8c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013e6de8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e6de8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x1013e6df8 */
    t1 = sub_1013e5cf4(a0, ((uint64_t)ax_frame) + 0x0, 0x8, a3, a4, a5);  /* 0x1013e6e04 */
    t2 = sub_1013e6908(0, ((uint64_t)ax_frame) + 0x0, 0x8, a3, a4, a5);  /* 0x1013e6e0c */
    t3 = ((*(uint64_t *)(0x1020f8918)) << (*(uint64_t *)(0x1020f8920) - 0x3e) == t2 ? (*(uint64_t *)(0x1020f8918)) << (*(uint64_t *)(0x1020f8920) - 0x3e) | ((t2 + (t2 | 0xffffffffffffc000)) + 0x1) : t2 & 0xffffffffffffffe0);  /* 0x1013e6e50 */
    return (uint64_t)t3;  /* 0x1013e6e5c */
}

uint64_t sub_1013e6e60(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e6e60 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x100];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a2 < 0x20)) goto L_1013e6ff4;  /* 0x1013e6f00 */
L_1013e6f04:;
    /* decoy store removed: slot never read */
    if ((a2 > 0x1f)) goto L_1013e6f38;  /* 0x1013e6f34 */
    goto L_1013e6f88;  /* 0x1013e6f34 */
L_1013e6f38:;
    t1 = sub_1013e7030(a0 + 0x0, a1 + 0x0, a2, a3, a4, a5);  /* 0x1013e6f40 */
    /* decoy store removed: slot never read */
    if ((a2 == 0x1f)) goto L_1013e6ff4;  /* 0x1013e6f60 */
L_1013e6f64:;
    /* decoy store removed: slot never read */
    if (((/* subs */ 0) > 0x1f)) goto L_1013e6f38;  /* 0x1013e6f84 */
L_1013e6f88:;
    t2 = sub_1013e62f4((((a2 > 0x1f ? 0x20 : a2) + 0x0) + a0) + (/* subs */ 0) - 0x20, ((uint64_t)ax_frame) + 0x6c, 0x20, a3, a4, a5);  /* 0x1013e6fb0 */
    t3 = (uint64_t)_memcpy((uint64_t)(((uint64_t)ax_frame) + 0x6c) - ((/* subs */ 0) ^ 0x20) + ((/* subs */ 0) & 0x20), a1 + ((a2 > 0x1f ? 0x20 : a2) + 0x0), 0 /* unrenderable argument */);  /* 0x1013e6fc4 */
    t4 = sub_1013e7030((((a2 > 0x1f ? 0x20 : a2) + 0x0) + a0) + (/* subs */ 0) - 0x20, ((uint64_t)ax_frame) + 0x6c, 0 /* unrenderable argument */, a3, a4, a5);  /* 0x1013e6fd0 */
    /* decoy store removed: slot never read */
    if (((/* subs */ 0) == 0x1f)) goto L_1013e6ff4;  /* 0x1013e6ff0 */
    goto L_1013e6f64;  /* 0x1013e6ff0 */
L_1013e6ff4:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1013e700c:;
        return (uint64_t)t4;  /* 0x1013e7028 */
    }
    ___stack_chk_fail(t4, ((uint64_t)ax_frame) + 0x6c, 0 /* unrenderable argument */);  /* 0x1013e702c */
}

uint64_t sub_1013e7030(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e7030 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_pthread_mutex_lock(0x101fa7020, a1, a2);  /* 0x1013e7064 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa88f0, 0x1));  /* table 101fa88f0, 64 entries */  /* 0x1013e70b4 */
    return 0;  /* 0x1013e70b4 */
    t2 = (uint64_t)_flock(0xffffffff, 0x2, a2);  /* 0x1013e70bc */
    t3 = sub_1013ea234(a0, 0x0, a2, a3, a4, a5);  /* 0x1013e70c8 */
    t4 = (uint64_t)_setsockopt(*(uint32_t *)(0x1020f8000 + 0x7cc), 0x3a, 0x12, a1, 0x20);  /* 0x1013e70e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8900, 0x1));  /* table 101fa8900, 64 entries */  /* 0x1013e7104 */
    return 0;  /* 0x1013e7104 */
    t5 = (uint64_t)_flock(0xffffffff, 0x8, 0x12);  /* 0x1013e710c */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_1013e7134:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x1013e7134 */
    }
    { /* branch to 0x1018db104 outside this function */ }  /* 0x1013e7138 */
L_1013e713c:;
    return (uint64_t)/* csinc */ 0;  /* 0x1013e7170 */
L_1013e7174:;
    return (uint64_t)*(uint64_t *)(0x102083000 + 0xfe8);  /* 0x1013e717c */
L_1013e7180:;
    return (uint64_t)*(uint64_t *)(0x102083000 + 0xff0);  /* 0x1013e7188 */
L_1013e718c:;
    return (uint64_t)*(uint64_t *)(0x102083000 + 0xff8);  /* 0x1013e7194 */
}

uint64_t sub_1013e7198(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e7198 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xc0];
    /* decoy store removed: slot never read */
    /* 0x1013e71c8: ccmp x2, #0, #4, ge */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a1 + a0) - (a0 & a1) != 0x0)) {
    L_1013e7220:;
        goto L_1013e7298;  /* 0x1013e7224 */
    }
    *(uint64_t *)(0x1020f8000 + 0x7c8) = 0x0;  /* 0x1013e722c */
    *(uint64_t *)(0x1020f8000 + 0x7cc) = a1;  /* 0x1013e7234 */
    *(uint64_t *)(0x1020f8000 + 0x7b8) = a2;  /* 0x1013e723c */
    *(uint64_t *)(0x1020f8000 + 0x7c0) = a3;  /* 0x1013e7244 */
    *(uint8_t *)(0x102083000 + 0xfb8) = 0x1;  /* 0x1013e7250 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x4c) = 0;  /* 0x1013e7254 */
    t1 = sub_1013e5cf4(a2, ((uint64_t)ax_frame) + 0x4c, 0x4, a3, a4, a5);  /* 0x1013e7264 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8920, 0x0));  /* table 101fa8920, 64 entries */  /* 0x1013e728c */
    return 0;  /* 0x1013e728c */
L_1013e7290:;
    *(uint8_t *)(0x102083000 + 0xfb8) = 0;  /* 0x1013e7290 */
L_1013e7298:;
    return (uint64_t)0x0;  /* 0x1013e72a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa4)) + (((uint64_t)(((uint64_t)ax_frame) + 0x4c) == 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x1013e72c0 */
    return 0;  /* 0x1013e72c0 */
L_1013e72c4:;
    _objc_begin_catch(0x0, ((uint64_t)ax_frame) + 0x4c, 0x4);  /* 0x1013e72c4 */
    *(uint8_t *)(0x102083000 + 0xfb8) = 0;  /* 0x1013e72c8 */
    _objc_end_catch(0, ((uint64_t)ax_frame) + 0x4c, 0x4);  /* 0x1013e72cc */
    goto L_1013e7220;  /* 0x1013e72d0 */
L_1013e72d4:;
    __Unwind_Resume(0, ((uint64_t)ax_frame) + 0x4c, 0x4);  /* 0x1013e72d4 */
}

uint64_t sub_1013e72d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e72d8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8940, *(uint8_t *)(0x102083000 + 0xfb8)));  /* table 101fa8940, 64 entries */  /* 0x1013e7334 */
    return 0;  /* 0x1013e7334 */
L_1013e7338:;
    t1 = sub_1014176b0(a0, a1, a2, a3, a4, a5);  /* 0x1013e7338 */
    *(uint64_t *)(0x102083000 + 0xff0) = t1;  /* 0x1013e7340 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) {
    L_1013e7360:;
        t2 = sub_101417e30(t1, a1, a2, a3, a4, a5);  /* 0x1013e7360 */
        goto L_1013e736c;  /* 0x1013e7364 */
    }
L_1013e736c:;
    *(uint64_t *)(0x102083000 + 0xff8) = 0x0;  /* 0x1013e7370 */
L_1013e7374:;
    return (uint64_t)0x0;  /* 0x1013e737c */
    return (uint64_t)0x1;  /* 0x1013e738c */
}

uint64_t sub_1013e7390(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e7390 */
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
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x170];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f4fc8)) == 0x0)) goto L_1013e74c8;  /* 0x1013e74c4 */
    goto L_1013e76b0;  /* 0x1013e74c4 */
    *(uint8_t *)(0x101fa716a) = 0x25;  /* 0x1013e74e4 */
    *(uint8_t *)(0x101fa716a + 0x1) = 0x73;  /* 0x1013e74f4 */
    *(uint8_t *)(0x101fa716a + 0x2) = 0x0;  /* 0x1013e7500 */
    *(uint8_t *)(0x101fa715b) = 0x4c;  /* 0x1013e752c */
    *(uint8_t *)(0x101fa715b + 0x1) = 0x6b;  /* 0x1013e7540 */
    *(uint8_t *)(0x101fa715b + 0x2) = 0x76;  /* 0x1013e7560 */
    *(uint8_t *)(0x101fa715b + 0x3) = 0x9a;  /* 0x1013e7580 */
    *(uint8_t *)(0x101fa715b + 0x4) = 0x50;  /* 0x1013e759c */
    *(uint8_t *)(0x101fa715b + 0x5) = 0x72;  /* 0x1013e75a8 */
    *(uint8_t *)(0x101fa715b + 0x6) = 0x90;  /* 0x1013e75c8 */
    *(uint8_t *)(0x101fa715b + 0x7) = 0x63;  /* 0x1013e75e4 */
    *(uint8_t *)(0x101fa715b + 0x8) = 0x65;  /* 0x1013e75f4 */
    *(uint8_t *)(0x101fa715b + 0x9) = 0x73;  /* 0x1013e7604 */
    *(uint8_t *)(0x101fa715b + 0xa) = 0x7b;  /* 0x1013e761c */
    *(uint8_t *)(0x101fa715b + 0xb) = 0xff;  /* 0x1013e7634 */
    *(uint8_t *)(0x101fa7149) = 0x2f;  /* 0x1013e7654 */
    *(uint8_t *)(0x101fa7149 + 0x1) = 0x25;  /* 0x1013e7664 */
    *(uint8_t *)(0x101fa7149 + 0x2) = 0x30;  /* 0x1013e7680 */
    *(uint8_t *)(0x101fa7149 + 0x3) = 0x38;  /* 0x1013e7690 */
    *(uint8_t *)(0x101fa7149 + 0x4) = 0x78;  /* 0x1013e76a0 */
    *(uint8_t *)(0x101fa7149 + 0x5) = 0x0;  /* 0x1013e76ac */
    *(uint64_t *)(0x1020f4fc8) = 0x1;  /* 0x1013e76b4 */
    t1 = (uint64_t)_confstr(0x10001, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x1) - 0x400, 0x400);  /* 0x1013e76f8 */
    t2 = (uint64_t)_confstr(0x10001, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x1) - 0x400) - 0x400, 0x400);  /* 0x1013e7708 */
    t3 = (uint64_t)_arc4random(t2, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x1) - 0x400) - 0x400, 0x400);  /* 0x1013e770c */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x1) - 0x400) - 0x400) - 0x20) + -0x10) = t3;  /* 0x1013e7710 */
    t4 = (uint64_t)_snprintf(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x1) - 0x400) - 0x400) - 0x20, 0x20, 0x101fa7149);  /* 0x1013e7728 */
    t5 = (uint64_t)___strcat_chk(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x1) - 0x400, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x1) - 0x400) - 0x400) - 0x20, 0x400);  /* 0x1013e773c */
    t6 = (uint64_t)_arc4random(t5, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x1) - 0x400) - 0x400) - 0x20, 0x400);  /* 0x1013e7740 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x1) - 0x400) - 0x400) - 0x20) + -0x10) = t6;  /* 0x1013e7744 */
    t7 = (uint64_t)_snprintf(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x1) - 0x400) - 0x400) - 0x20, 0x20, 0x101fa7149);  /* 0x1013e7754 */
    t8 = (uint64_t)___strcat_chk((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x1) - 0x400) - 0x400, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x1) - 0x400) - 0x400) - 0x20, 0x400);  /* 0x1013e7768 */
    t9 = sub_1013e8050(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x1) - 0x400, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x1) - 0x400) - 0x400) - 0x20, 0x400, a3, a4, a5);  /* 0x1013e7770 */
    t10 = sub_1013e8050((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x1) - 0x400) - 0x400, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x1) - 0x400) - 0x400) - 0x20, 0x400, a3, a4, a5);  /* 0x1013e7778 */
    t11 = (uint64_t)_open(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x1) - 0x400, 0x2, 0x400);  /* 0x1013e7784 */
    *(uint64_t *)(0x102084000 + 0x24) = t11;  /* 0x1013e778c */
    t12 = (uint64_t)_open((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x1) - 0x400) - 0x400, 0x2, 0x400);  /* 0x1013e7798 */
    *(uint64_t *)(0x102084000 + 0x20) = t12;  /* 0x1013e77a0 */
    t13 = (uint64_t)_remove(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x1) - 0x400, 0x2, 0x400);  /* 0x1013e77a8 */
    t14 = (uint64_t)_remove((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x1) - 0x400) - 0x400, 0x2, 0x400);  /* 0x1013e77b0 */
    t15 = (uint64_t)_fcntl(*(uint32_t *)(0x102084000 + 0x24), 0x30, 0x400);  /* 0x1013e77c0 */
    _fcntl(*(uint32_t *)(0x102084000 + 0x20), 0x30, 0x400);  /* 0x1013e77d4 */
    /* 0x1013e77e4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x102084050) = q0;  /* 0x1013e77e8 */
    *(uint64_t *)(0x102084050 + 0x8) = q0;  /* 0x1013e77e8 */
    *(uint64_t *)(0x102084050 + 0x20) = q0;  /* 0x1013e77ec */
    *(uint64_t *)(0x102084050 + 0x28) = q0;  /* 0x1013e77ec */
    *(uint64_t *)(0x102084090) = q0;  /* 0x1013e77f8 */
    *(uint64_t *)(0x102084090 + 0x8) = q0;  /* 0x1013e77f8 */
    *(uint64_t *)(0x102084090 + 0x20) = q0;  /* 0x1013e77fc */
    *(uint64_t *)(0x102084090 + 0x28) = q0;  /* 0x1013e77fc */
    *(uint64_t *)(0x1020840d0) = q0;  /* 0x1013e7808 */
    *(uint64_t *)(0x1020840d0 + 0x8) = q0;  /* 0x1013e7808 */
    *(uint64_t *)(0x1020840d0 + 0x20) = q0;  /* 0x1013e780c */
    *(uint64_t *)(0x1020840d0 + 0x28) = q0;  /* 0x1013e780c */
    *(uint64_t *)(0x102084110) = q0;  /* 0x1013e7818 */
    *(uint64_t *)(0x102084110 + 0x8) = q0;  /* 0x1013e7818 */
    *(uint64_t *)(0x102084110 + 0x20) = q0;  /* 0x1013e781c */
    *(uint64_t *)(0x102084110 + 0x28) = q0;  /* 0x1013e781c */
    *(uint64_t *)(0x102084110 + 0x40) = q0;  /* 0x1013e7820 */
    *(uint64_t *)(0x102084110 + 0x48) = q0;  /* 0x1013e7820 */
    *(uint64_t *)(0x102084110 + 0x60) = q0;  /* 0x1013e7824 */
    *(uint64_t *)(0x102084110 + 0x68) = q0;  /* 0x1013e7824 */
    *(uint64_t *)(0x102084110 + 0x80) = q0;  /* 0x1013e7828 */
    *(uint64_t *)(0x102084110 + 0x88) = q0;  /* 0x1013e7828 */
    *(uint64_t *)(0x102084110 + 0xa0) = q0;  /* 0x1013e782c */
    *(uint64_t *)(0x102084110 + 0xa8) = q0;  /* 0x1013e782c */
    *(uint64_t *)(0x102084110 + 0xc0) = q0;  /* 0x1013e7830 */
    *(uint64_t *)(0x102084110 + 0xc8) = q0;  /* 0x1013e7830 */
    *(uint64_t *)(0x102084110 + 0xe0) = q0;  /* 0x1013e7834 */
    *(uint64_t *)(0x102084110 + 0xe8) = q0;  /* 0x1013e7834 */
    *(uint64_t *)(0x102084110 + 0x100) = q0;  /* 0x1013e7838 */
    *(uint64_t *)(0x102084110 + 0x108) = q0;  /* 0x1013e7838 */
    *(uint64_t *)(0x102084110 + 0x120) = q0;  /* 0x1013e783c */
    *(uint64_t *)(0x102084110 + 0x128) = q0;  /* 0x1013e783c */
    *(uint64_t *)(0x102084110 + 0x140) = q0;  /* 0x1013e7840 */
    *(uint64_t *)(0x102084110 + 0x148) = q0;  /* 0x1013e7840 */
    *(uint64_t *)(0x102084110 + 0x160) = q0;  /* 0x1013e7844 */
    *(uint64_t *)(0x102084110 + 0x168) = q0;  /* 0x1013e7844 */
    *(uint64_t *)(0x102084110 + 0x180) = q0;  /* 0x1013e7848 */
    *(uint64_t *)(0x102084110 + 0x188) = q0;  /* 0x1013e7848 */
    *(uint64_t *)(0x102084110 + 0x1a0) = q0;  /* 0x1013e784c */
    *(uint64_t *)(0x102084110 + 0x1a8) = q0;  /* 0x1013e784c */
    *(uint64_t *)(0x102084110 + 0x1c0) = q0;  /* 0x1013e7850 */
    *(uint64_t *)(0x102084110 + 0x1c8) = q0;  /* 0x1013e7850 */
    *(uint64_t *)(0x102084110 + 0x1e0) = q0;  /* 0x1013e7854 */
    *(uint64_t *)(0x102084110 + 0x1e8) = q0;  /* 0x1013e7854 */
    *(uint64_t *)(0x102084000 + 0x310) = 0;  /* 0x1013e785c */
    t16 = sub_101415d48(0, 0x30, 0x400, a3, a4, a5);  /* 0x1013e7860 */
    *(uint8_t *)(0x102084000 + 0x318) = t16;  /* 0x1013e7868 */
    _bzero(sp - 0x1, 0x1000);  /* 0x1013e7878 */
    /* decoy store removed: slot never read */
    t17 = (uint64_t)__NSGetExecutablePath(sp - 0x1, ((uint64_t)ax_frame) + 0x0, 0x400);  /* 0x1013e7888 */
    /* decoy store removed: slot never read */
    if ((t17 == 0x0)) {
        *(uint8_t *)(sp - 0x1) = 0;  /* 0x1013e78ac */
        /* decoy store removed: slot never read */
        if (((*(uint8_t *)(/* csinc */ 0)) == 0x0)) goto L_1013e78f8;  /* 0x1013e78d4 */
        *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x1) - 0x400) - 0x400) - 0x20) + -0x10) = /* csinc */ 0;  /* 0x1013e78e0 */
        t18 = (uint64_t)_snprintf(0x102084050, 0x40, 0x101fa716a);  /* 0x1013e78f0 */
        _bzero((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x1, 0x1000);  /* 0x1013e7900 */
        _getpid();  /* 0x1013e7904 */
        t19 = (uint64_t)_proc_pidpath(0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x1, 0x1000);  /* 0x1013e7910 */
        /* decoy store removed: slot never read */
        if ((t19 > 0x0)) goto L_1013e7930;  /* 0x1013e792c */
        goto L_1013e7984;  /* 0x1013e792c */
        t20 = (uint64_t)_strrchr((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x1, 0x2f, 0x1000);  /* 0x1013e7938 */
        /* decoy store removed: slot never read */
        if (((*(uint8_t *)(/* csinc */ 0)) == 0x0)) goto L_1013e7984;  /* 0x1013e7960 */
        *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x1) - 0x400) - 0x400) - 0x20) + -0x10) = /* csinc */ 0;  /* 0x1013e796c */
        _snprintf(0x1020840d0, 0x40, 0x101fa716a);  /* 0x1013e797c */
        _getpid();  /* 0x1013e7984 */
        t21 = (uint64_t)_proc_name(0, 0x102084090, 0x40);  /* 0x1013e7994 */
        /* decoy store removed: slot never read */
        if ((t21 < 0x1)) goto L_1013e7a44;  /* 0x1013e79b8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fa89d0, *(uint8_t *)(0x102084000 + 0x318)));  /* table 101fa89d0, 64 entries */  /* 0x1013e79d8 */
        return 0;  /* 0x1013e79d8 */
        goto L_1013e7a94;  /* 0x1013e79ec */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(sp - 0x1)) == 0x0)) goto L_1013e7b58;  /* 0x1013e7a0c */
    t22 = (uint64_t)_strrchr(sp - 0x1, 0x2f, 0x40);  /* 0x1013e7a18 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(/* csinc */ 0)) == 0x0)) goto L_1013e78f8;  /* 0x1013e7a40 */
    goto L_1013e78d8;  /* 0x1013e7a40 */
    *(uint8_t *)(0x102084000 + 0x90) = 0;  /* 0x1013e7a48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa89d0, *(uint8_t *)(0x102084000 + 0x318)));  /* table 101fa89d0, 64 entries */  /* 0x1013e7a68 */
    return 0;  /* 0x1013e7a68 */
    t23 = sub_1013e8190(0x101fa715b, 0x2f, 0x40, a3, a4, a5);  /* 0x1013e7a74 */
    t24 = sub_1013e8190(0x102084090, 0x2f, 0x40, a3, a4, a5);  /* 0x1013e7a80 */
L_1013e7a94:;
    t25 = sub_1013e8190(0x1020840d0, 0x2f, 0x40, a3, a4, a5);  /* 0x1013e7a94 */
    t26 = sub_1013e8190(0x102084050, 0x2f, 0x40, a3, a4, a5);  /* 0x1013e7a9c */
    t27 = (uint64_t)_calloc(0x1, 0x4000);  /* 0x1013e7aa8 */
    *(uint64_t *)(0x102084000 + 0x28) = t27;  /* 0x1013e7ab4 */
    *(uint64_t *)(0x102084000 + 0x30) = t27 + 0x8;  /* 0x1013e7ac0 */
    *(uint64_t *)(0x102084000 + 0x38) = t27 + 0x10;  /* 0x1013e7acc */
    *(uint64_t *)(0x102084000 + 0x40) = t27 + 0x18;  /* 0x1013e7ad8 */
    *(uint64_t *)(0x102084000 + 0x48) = t27 + 0x20;  /* 0x1013e7ae4 */
    *(uint64_t *)(0x102084000 + 0x8) = t27 + 0x28;  /* 0x1013e7af0 */
    *(uint64_t *)(0x102084000 + 0x10) = t27 + 0x30;  /* 0x1013e7afc */
    _pthread_create(0x102084018, 0x0, 0x1013e7df8);  /* 0x1013e7b1c */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1013e7b38:;
        return (uint64_t)0;  /* 0x1013e7b54 */
        /* decoy store removed: slot never read */
        if (((*(uint8_t *)(/* csinc */ 0)) == 0x0)) goto L_1013e78f8;  /* 0x1013e7b80 */
        goto L_1013e78d8;  /* 0x1013e7b80 */
    }
    ___stack_chk_fail(0, 0x0, 0x1013e7df8);  /* 0x1013e7b84 */
L_1013e74c8:;  /* target 0x1013e74c8 was not a block leader */
    /* control continues at the address above */
L_1013e76b0:;  /* target 0x1013e76b0 was not a block leader */
    /* control continues at the address above */
L_1013e78d8:;  /* target 0x1013e78d8 was not a block leader */
    /* control continues at the address above */
L_1013e78f8:;  /* target 0x1013e78f8 was not a block leader */
    /* control continues at the address above */
L_1013e7930:;  /* target 0x1013e7930 was not a block leader */
    /* control continues at the address above */
L_1013e7984:;  /* target 0x1013e7984 was not a block leader */
    /* control continues at the address above */
L_1013e7a44:;  /* target 0x1013e7a44 was not a block leader */
    /* control continues at the address above */
L_1013e7b58:;  /* target 0x1013e7b58 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013e7b88(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e7b88 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f4fcc)) == 0x0)) goto L_1013e7c0c;  /* 0x1013e7c08 */
    goto L_1013e7d54;  /* 0x1013e7c08 */
    *(uint8_t *)(0x101fa717c) = 0x7f;  /* 0x1013e7c30 */
    *(uint8_t *)(0x101fa717c + 0x1) = 0x7f;  /* 0x1013e7c40 */
    *(uint8_t *)(0x101fa717c + 0x2) = 0x41;  /* 0x1013e7c5c */
    *(uint8_t *)(0x101fa717c + 0x3) = 0x7e;  /* 0x1013e7c74 */
    *(uint8_t *)(0x101fa717c + 0x4) = 0x2e;  /* 0x1013e7c84 */
    *(uint8_t *)(0x101fa717c + 0x5) = 0x6f;  /* 0x1013e7c94 */
    *(uint8_t *)(0x101fa717c + 0x6) = 0x8c;  /* 0x1013e7cb4 */
    *(uint8_t *)(0x101fa717c + 0x7) = 0x72;  /* 0x1013e7cc0 */
    *(uint8_t *)(0x101fa717c + 0x8) = 0x65;  /* 0x1013e7cdc */
    *(uint8_t *)(0x101fa717c + 0x9) = 0x6c;  /* 0x1013e7cec */
    *(uint8_t *)(0x101fa717c + 0xa) = 0x77;  /* 0x1013e7d04 */
    *(uint8_t *)(0x101fa717c + 0xb) = 0x61;  /* 0x1013e7d14 */
    *(uint8_t *)(0x101fa717c + 0xc) = 0x7f;  /* 0x1013e7d28 */
    *(uint8_t *)(0x101fa717c + 0xd) = 0x65;  /* 0x1013e7d40 */
    *(uint8_t *)(0x101fa717c + 0xe) = 0x0;  /* 0x1013e7d50 */
    *(uint64_t *)(0x1020f4fcc) = 0x1;  /* 0x1013e7d58 */
    /* 0x1013e7d74: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = q0;  /* 0x1013e7d7c */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x30) = 0x40;  /* 0x1013e7d84 */
    t1 = (uint64_t)_sysctlbyname(0x101fa717c, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x30);  /* 0x1013e7d9c */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) {
        goto L_1013e7dcc;  /* 0x1013e7dc0 */
    }
    _atoi(((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x30);  /* 0x1013e7dc8 */
L_1013e7dcc:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1013e7de4:;
        return (uint64_t)0;  /* 0x1013e7df0 */
    }
    ___stack_chk_fail(0, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x30);  /* 0x1013e7df4 */
L_1013e7c0c:;  /* target 0x1013e7c0c was not a block leader */
    /* control continues at the address above */
L_1013e7d54:;  /* target 0x1013e7d54 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013e7df8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e7df8 */
{
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x140];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x28))) == 0x0)) goto L_1013e7ebc;  /* 0x1013e7ed8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x8))) == 0x0)) goto L_1013e7efc;  /* 0x1013e7f18 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x8))) == 0x0)) goto L_1013e802c;  /* 0x1013e7f38 */
L_1013e7f5c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x10))) == 0x0)) goto L_1013e7f5c;  /* 0x1013e7f78 */
    /* 0x1013e7f90: ccmp x21, #0, #4, ne */
    /* 0x1013e7f94: ccmp x19, #0, #4, ne */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x40))) == 0x0)) {
    L_1013e7fb0:;
        /* decoy store removed: slot never read */
        _mach_vm_map(*(uint32_t *)(0x101931000), ((uint64_t)ax_frame) + 0xb8, x19, 0x0, 0x4000, *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x40)), *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x48)), 0x0, *(uint64_t *)(0x102084000 + 0x8), *(uint64_t *)(0x102084000 + 0x10));  /* 0x1013e7fd4 */
        *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x10)) = 0;  /* 0x1013e7fdc */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x8))) == 0x0)) goto L_1013e802c;  /* 0x1013e8000 */
        goto L_1013e8028;  /* 0x1013e8000 */
    }
    *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x10)) = 0;  /* 0x1013e8004 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x8))) == 0x0)) goto L_1013e802c;  /* 0x1013e8024 */
L_1013e8028:;
    goto L_1013e7f5c;  /* 0x1013e8028 */
L_1013e802c:;
    return (uint64_t)0x0;  /* 0x1013e804c */
L_1013e7ebc:;  /* target 0x1013e7ebc was not a block leader */
    /* control continues at the address above */
L_1013e7efc:;  /* target 0x1013e7efc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013e8050(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e8050 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f4fd4)) == 0x0)) {
        goto L_1013e8100;  /* 0x1013e80c0 */
        *(uint8_t *)(0x101fa718d) = 0x77;  /* 0x1013e80e0 */
        *(uint8_t *)(0x101fa718d + 0x1) = 0x0;  /* 0x1013e80fc */
        *(uint64_t *)(0x1020f4fd4) = 0x1;  /* 0x1013e8104 */
        t1 = (uint64_t)_fopen(a0, 0x101fa718d, a2);  /* 0x1013e8110 */
        /* decoy store removed: slot never read */
        if ((t1 == 0x0)) {
            t2 = (uint64_t)_fwrite(*(uint64_t *)(0x102083000 + 0xfd8), 0x1, ((*(uint8_t *)(0x102083000 + 0xfd0)) != 0x0 ? 0x8000 : 0));  /* 0x1013e8158 */
            if (((x30 ^ x30 >> 62) & 1) == 0) {
            L_1013e8178:;
                __builtin_trap();  /* brk ##0xc471 */  /* 0x1013e8178 */
            }
            { /* branch to 0x1018da924 outside this function */ }  /* 0x1013e817c */
        }
        return (uint64_t)t1;  /* 0x1013e818c */
    }
    /* control continues at the address above */
L_1013e8100:;  /* target 0x1013e8100 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013e8190(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e8190 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1013e8258(a0, a1, a2, a3, a4, a5);  /* 0x1013e81c4 */
    t2 = (uint64_t)_strnlen((a0 == 0x0 ? 0x10191c0c2 : a0), 0x3f, a2);  /* 0x1013e81dc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t2 > 0xf)) {
        goto L_1013e822c;  /* 0x1013e820c */
        /* decoy store removed: slot never read */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x1c) = *(uint64_t *)(a0);  /* 0x1013e8218 */
        /* decoy store removed: slot never read */
        t3 = sub_1013e8258(((uint64_t)ax_frame) + 0x1c, 0x3f, a2, a3, a4, a5);  /* 0x1013e8228 */
        if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
        L_1013e8244:;
            return (uint64_t)t3;  /* 0x1013e8250 */
        }
        ___stack_chk_fail(t3, 0x3f, a2);  /* 0x1013e8254 */
    }
    /* control continues at the address above */
L_1013e822c:;  /* target 0x1013e822c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013e8258(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e8258 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xc0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_1013e8400;  /* 0x1013e82f0 */
L_1013e82f4:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x0)) goto L_1013e8400;  /* 0x1013e8314 */
L_1013e8318:;
    t1 = (uint64_t)_strnlen(a0, 0x3f, a2);  /* 0x1013e8320 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_1013e8400;  /* 0x1013e833c */
L_1013e8340:;
    /* decoy store removed: slot never read */
    if ((x22 == 0x0)) goto L_1013e83dc;  /* 0x1013e8370 */
L_1013e8374:;
    t2 = (uint64_t)_strncmp(0x102084110, a0, 0x40);  /* 0x1013e8380 */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) goto L_1013e8400;  /* 0x1013e839c */
L_1013e83a0:;
    /* decoy store removed: slot never read */
    if ((0x1 == x22)) goto L_1013e83c0;  /* 0x1013e83bc */
    goto L_1013e8374;  /* 0x1013e83bc */
L_1013e83c0:;
    /* decoy store removed: slot never read */
    if ((x22 > 0x7)) goto L_1013e8400;  /* 0x1013e83d8 */
L_1013e83dc:;
    /* 0x1013e83e0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((x22 + 0x102084110) + 0x20) = q0;  /* 0x1013e83e4 */
    *(uint64_t *)((x22 + 0x102084110) + 0x28) = q0;  /* 0x1013e83e4 */
    *(uint64_t *)(x22 + 0x102084110) = q0;  /* 0x1013e83e8 */
    *(uint64_t *)((x22 + 0x102084110) + 0x8) = q0;  /* 0x1013e83e8 */
    _memcpy(x22 + 0x102084110, a0, t1);  /* 0x1013e83f4 */
    *(uint64_t *)(0x102084000 + 0x310) = x22 + 0x1;  /* 0x1013e83fc */
L_1013e8400:;
    return (uint64_t)0;  /* 0x1013e8414 */
}

uint64_t sub_1013e8418(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e8418 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f4fd8)) == 0x0)) {
        goto L_1013e8940;  /* 0x1013e84e0 */
        *(uint8_t *)(0x101fa7213) = 0x50;  /* 0x1013e8500 */
        *(uint8_t *)(0x101fa7213 + 0x1) = 0x75;  /* 0x1013e8510 */
        *(uint8_t *)(0x101fa7213 + 0x2) = 0x72;  /* 0x1013e852c */
        *(uint8_t *)(0x101fa7213 + 0x3) = 0x73;  /* 0x1013e8540 */
        *(uint8_t *)(0x101fa7213 + 0x4) = 0x6c;  /* 0x1013e8558 */
        *(uint8_t *)(0x101fa7213 + 0x5) = 0x65;  /* 0x1013e857c */
        *(uint8_t *)(0x101fa7213 + 0x6) = 0x65;  /* 0x1013e859c */
        *(uint8_t *)(0x101fa7213 + 0x7) = 0x66;  /* 0x1013e85ac */
        *(uint8_t *)(0x101fa7213 + 0x8) = 0x78;  /* 0x1013e85bc */
        *(uint8_t *)(0x101fa7213 + 0x9) = 0x4d;  /* 0x1013e85cc */
        *(uint8_t *)(0x101fa7213 + 0xa) = 0xffffff65;  /* 0x1013e85e8 */
        *(uint8_t *)(0x101fa7213 + 0xb) = 0xffffff6d;  /* 0x1013e85f4 */
        *(uint8_t *)(0x101fa7213 + 0xc) = 0x0;  /* 0x1013e8604 */
        *(uint8_t *)(0x101fa71f0) = 0x49;  /* 0x1013e8624 */
        *(uint8_t *)(0x101fa71f0 + 0x1) = 0x4f;  /* 0x1013e8630 */
        *(uint8_t *)(0x101fa71f0 + 0x2) = 0xffffff53;  /* 0x1013e863c */
        *(uint8_t *)(0x101fa71f0 + 0x3) = 0x75;  /* 0x1013e8658 */
        *(uint8_t *)(0x101fa71f0 + 0x4) = 0x72;  /* 0x1013e8668 */
        *(uint8_t *)(0x101fa71f0 + 0x5) = 0xffffff66;  /* 0x1013e8674 */
        *(uint8_t *)(0x101fa71f0 + 0x6) = 0x61;  /* 0x1013e8684 */
        *(uint8_t *)(0x101fa71f0 + 0x7) = 0x63;  /* 0x1013e869c */
        *(uint8_t *)(0x101fa71f0 + 0x8) = 0x65;  /* 0x1013e86ac */
        *(uint8_t *)(0x101fa71f0 + 0x9) = 0x4d;  /* 0x1013e86d0 */
        *(uint8_t *)(0x101fa71f0 + 0xa) = 0x65;  /* 0x1013e86ec */
        *(uint8_t *)(0x101fa71f0 + 0xb) = 0x6d;  /* 0x1013e86f8 */
        *(uint8_t *)(0x101fa71f0 + 0xc) = 0x6f;  /* 0x1013e870c */
        *(uint8_t *)(0x101fa71f0 + 0xd) = 0x7b;  /* 0x1013e8720 */
        *(uint8_t *)(0x101fa71f0 + 0xe) = 0x79;  /* 0x1013e8730 */
        *(uint8_t *)(0x101fa71f0 + 0xf) = 0x52;  /* 0x1013e8740 */
        *(uint8_t *)(0x101fa71f0 + 0x10) = 0xffffff65;  /* 0x1013e874c */
        *(uint8_t *)(0x101fa71f0 + 0x11) = 0x67;  /* 0x1013e8764 */
        *(uint8_t *)(0x101fa71f0 + 0x12) = 0x69;  /* 0x1013e8774 */
        *(uint8_t *)(0x101fa71f0 + 0x13) = 0x6f;  /* 0x1013e8784 */
        *(uint8_t *)(0x101fa71f0 + 0x14) = 0x6e;  /* 0x1013e87a0 */
        *(uint8_t *)(0x101fa71f0 + 0x15) = 0x0;  /* 0x1013e87c0 */
        *(uint8_t *)(0x101fa71b0) = 0xb6;  /* 0x1013e87e4 */
        *(uint8_t *)(0x101fa71b0 + 0x1) = 0x4f;  /* 0x1013e87f4 */
        *(uint8_t *)(0x101fa71b0 + 0x2) = 0x73;  /* 0x1013e8808 */
        *(uint8_t *)(0x101fa71b0 + 0x3) = 0xffffff75;  /* 0x1013e8814 */
        *(uint8_t *)(0x101fa71b0 + 0x4) = 0x72;  /* 0x1013e8834 */
        *(uint8_t *)(0x101fa71b0 + 0x5) = 0x99;  /* 0x1013e884c */
        *(uint8_t *)(0x101fa71b0 + 0x6) = 0x61;  /* 0x1013e8858 */
        *(uint8_t *)(0x101fa71b0 + 0x7) = 0x6b;  /* 0x1013e886c */
        *(uint8_t *)(0x101fa71b0 + 0x8) = 0x9a;  /* 0x1013e8888 */
        *(uint8_t *)(0x101fa71b0 + 0x9) = 0x41;  /* 0x1013e8894 */
        *(uint8_t *)(0x101fa71b0 + 0xa) = 0x6c;  /* 0x1013e88a4 */
        *(uint8_t *)(0x101fa71b0 + 0xb) = 0x6d;  /* 0x1013e88bc */
        *(uint8_t *)(0x101fa71b0 + 0xc) = 0x6f;  /* 0x1013e88c8 */
        *(uint8_t *)(0x101fa71b0 + 0xd) = 0x63;  /* 0x1013e88d8 */
        *(uint8_t *)(0x101fa71b0 + 0xe) = 0x53;  /* 0x1013e88f0 */
        *(uint8_t *)(0x101fa71b0 + 0xf) = 0x69;  /* 0x1013e8900 */
        *(uint8_t *)(0x101fa71b0 + 0x10) = 0x7a;  /* 0x1013e8918 */
        *(uint8_t *)(0x101fa71b0 + 0x11) = 0x55555565;  /* 0x1013e892c */
        *(uint8_t *)(0x101fa71b0 + 0x12) = 0x0;  /* 0x1013e893c */
        *(uint64_t *)(0x1020f4fd8) = 0x1;  /* 0x1013e8944 */
        *(uint8_t *)(0x102084000 + 0x328) = 0x1;  /* 0x1013e8970 */
        t1 = (uint64_t)_CFDictionaryCreateMutable(x23, 0x0, *(uint64_t *)(0x101930000 + 0xf90));  /* 0x1013e8998 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0x8000;  /* 0x1013e89a4 */
        t2 = (uint64_t)_CFNumberCreate(x23, 0x4, ((uint64_t)ax_frame) + 0x0);  /* 0x1013e89b4 */
        _CFDictionarySetValue(t1, 0x101fa7220, t2);  /* 0x1013e89cc */
        t3 = (uint64_t)_CFDictionarySetValue(t1, 0x101fa7240, 0x101fa7260);  /* 0x1013e89e4 */
        t4 = (uint64_t)_IOSurfaceCreate(t1, 0x101fa7240, 0x101fa7260);  /* 0x1013e89ec */
        _CFRelease(t1, 0x101fa7240, 0x101fa7260);  /* 0x1013e89f8 */
        /* decoy store removed: slot never read */
        if ((t4 == 0x0)) {
            t5 = (uint64_t)_IOSurfaceGetBaseAddress(t4, 0x101fa7240, 0x101fa7260);  /* 0x1013e8a20 */
            *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0x8000;  /* 0x1013e8a2c */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = 0;  /* 0x1013e8a30 */
            t6 = (uint64_t)_mach_make_memory_entry_64(*(uint32_t *)(0x101931000), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t5, 0x3, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, 0x0);  /* 0x1013e8a50 */
            /* decoy store removed: slot never read */
            if ((t6 == 0x0)) {
                *(uint64_t *)(((0x0) + (*(uint64_t *)(0x102084000 + 0x330)))) = *(uint64_t *)(0x102083000 + 0xfc0);  /* 0x1013e8a80 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101fa8b40, 0x1));  /* table 101fa8b40, 64 entries */  /* 0x1013e8aa4 */
                return 0;  /* 0x1013e8aa4 */
                *(uint64_t *)(((0x0) + (*(uint64_t *)(0x102084000 + 0x330)))) = *(uint64_t *)(0x102083000 + 0xfc0);  /* 0x1013e8ab8 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101fa8b40, 0x1));  /* table 101fa8b40, 64 entries */  /* 0x1013e8adc */
                return 0;  /* 0x1013e8adc */
                *(uint64_t *)(((0x8) + (*(uint64_t *)(0x102084000 + 0x330)))) = *(uint64_t *)(0x102083000 + 0xfc0);  /* 0x1013e8ae4 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101fa8b40, 0x1));  /* table 101fa8b40, 64 entries */  /* 0x1013e8b08 */
                return 0;  /* 0x1013e8b08 */
                *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x30)) = *(uint64_t *)(0x102084000 + 0x330);  /* 0x1013e8b18 */
                *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x38)) = 0x8000;  /* 0x1013e8b28 */
                *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x28)) = 0x1;  /* 0x1013e8b38 */
                *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x8)) = 0x1;  /* 0x1013e8b44 */
                return (uint64_t)t6;  /* 0x1013e8b60 */
                *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) = 0;  /* 0x1013e8b64 */
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                t7 = (uint64_t)_mach_vm_map(*(uint32_t *)(0x101931000), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, 0x8000, 0x0, 0x9, *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10), 0x0, 0x0, 0x300000003, 0x1);  /* 0x1013e8b9c */
                /* decoy store removed: slot never read */
                if ((t7 == 0x0)) {
                    *(uint64_t *)(((0x0) + (*(uint64_t *)(0x102084000 + 0x330)))) = *(uint64_t *)(0x102083000 + 0xfc0);  /* 0x1013e8bd0 */
                    /* decoy store removed: slot never read */
                    ax_indirect_jump(ax_dispatch(0x101fa8b40, 0x1));  /* table 101fa8b40, 64 entries */  /* 0x1013e8bf4 */
                    return 0;  /* 0x1013e8bf4 */
                    t8 = (uint64_t)_CFRelease(t4, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, 0x8000);  /* 0x1013e8bfc */
                    _CFRelease(t2, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, 0x8000);  /* 0x1013e8c04 */
                    *(uint64_t *)(0x102084000 + 0x32c) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10);  /* 0x1013e8c14 */
                    *(uint64_t *)(0x102084000 + 0x330) = *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10);  /* 0x1013e8c1c */
                    *(uint64_t *)(((0x0) + (*(uint64_t *)(0x102084000 + 0x330)))) = *(uint64_t *)(0x102083000 + 0xfc0);  /* 0x1013e8c2c */
                    /* decoy store removed: slot never read */
                    ax_indirect_jump(ax_dispatch(0x101fa8b40, 0x1));  /* table 101fa8b40, 64 entries */  /* 0x1013e8c50 */
                    return 0;  /* 0x1013e8c50 */
                }
                /* control continues at the address above */
            L_1013e8940:;  /* target 0x1013e8940 was not a block leader */
                /* control continues at the address above */
                }
            /* control continues at the address above */
                }
        /* control continues at the address above */
                }
    /* control continues at the address above */
}

uint64_t sub_1013e8c54(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e8c54 */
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
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f4fdc)) == 0x0)) {
        goto L_1013e8ff0;  /* 0x1013e8cd8 */
        *(uint8_t *)(0x101fa72e0) = 0x49;  /* 0x1013e8d00 */
        *(uint8_t *)(0x101fa72e0 + 0x1) = 0x4f;  /* 0x1013e8d10 */
        *(uint8_t *)(0x101fa72e0 + 0x2) = 0x53;  /* 0x1013e8d1c */
        *(uint8_t *)(0x101fa72e0 + 0x3) = 0x75;  /* 0x1013e8d38 */
        *(uint8_t *)(0x101fa72e0 + 0x4) = 0x72;  /* 0x1013e8d54 */
        *(uint8_t *)(0x101fa72e0 + 0x5) = 0x99;  /* 0x1013e8d74 */
        *(uint8_t *)(0x101fa72e0 + 0x6) = 0x61;  /* 0x1013e8d84 */
        *(uint8_t *)(0x101fa72e0 + 0x7) = 0x63;  /* 0x1013e8da4 */
        *(uint8_t *)(0x101fa72e0 + 0x8) = 0x7f;  /* 0x1013e8dbc */
        *(uint8_t *)(0x101fa72e0 + 0x9) = 0x41;  /* 0x1013e8dcc */
        *(uint8_t *)(0x101fa72e0 + 0xa) = 0x64;  /* 0x1013e8de8 */
        *(uint8_t *)(0x101fa72e0 + 0xb) = 0x64;  /* 0x1013e8e0c */
        *(uint8_t *)(0x101fa72e0 + 0xc) = 0x72;  /* 0x1013e8e1c */
        *(uint8_t *)(0x101fa72e0 + 0xd) = 0x7d;  /* 0x1013e8e34 */
        *(uint8_t *)(0x101fa72e0 + 0xe) = 0x73;  /* 0x1013e8e44 */
        *(uint8_t *)(0x101fa72e0 + 0xf) = 0xfffffffffffffffb;  /* 0x1013e8e58 */
        *(uint8_t *)(0x101fa72e0 + 0x10) = 0xffffff00;  /* 0x1013e8e64 */
        *(uint8_t *)(0x101fa72a0) = 0x49;  /* 0x1013e8e84 */
        *(uint8_t *)(0x101fa72a0 + 0x1) = 0x4f;  /* 0x1013e8e94 */
        *(uint8_t *)(0x101fa72a0 + 0x2) = 0x53;  /* 0x1013e8ea4 */
        *(uint8_t *)(0x101fa72a0 + 0x3) = 0x77;  /* 0x1013e8ebc */
        *(uint8_t *)(0x101fa72a0 + 0x4) = 0x72;  /* 0x1013e8ecc */
        *(uint8_t *)(0x101fa72a0 + 0x5) = 0x66;  /* 0x1013e8edc */
        *(uint8_t *)(0x101fa72a0 + 0x6) = 0x61;  /* 0x1013e8ef8 */
        *(uint8_t *)(0x101fa72a0 + 0x7) = 0x63;  /* 0x1013e8f04 */
        *(uint8_t *)(0x101fa72a0 + 0x8) = 0x65;  /* 0x1013e8f10 */
        *(uint8_t *)(0x101fa72a0 + 0x9) = 0x41;  /* 0x1013e8f20 */
        *(uint8_t *)(0x101fa72a0 + 0xa) = 0x7f;  /* 0x1013e8f50 */
        *(uint8_t *)(0x101fa72a0 + 0xb) = 0x6c;  /* 0x1013e8f5c */
        *(uint8_t *)(0x101fa72a0 + 0xc) = 0x6f;  /* 0x1013e8f74 */
        *(uint8_t *)(0x101fa72a0 + 0xd) = 0x9c;  /* 0x1013e8f80 */
        *(uint8_t *)(0x101fa72a0 + 0xe) = 0x53;  /* 0x1013e8f98 */
        *(uint8_t *)(0x101fa72a0 + 0xf) = 0x6b;  /* 0x1013e8fa4 */
        *(uint8_t *)(0x101fa72a0 + 0x10) = 0x7a;  /* 0x1013e8fc0 */
        *(uint8_t *)(0x101fa72a0 + 0x11) = 0x65;  /* 0x1013e8fdc */
        *(uint8_t *)(0x101fa72a0 + 0x12) = 0x0;  /* 0x1013e8fec */
        *(uint64_t *)(0x1020f4fdc) = 0x1;  /* 0x1013e8ff4 */
        t1 = (uint64_t)_CFDictionaryCreateMutable(x23, 0x0, *(uint64_t *)(0x101930000 + 0xf90));  /* 0x1013e9034 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = a0;  /* 0x1013e903c */
        t2 = (uint64_t)_CFNumberCreate(x23, 0x4, ((uint64_t)ax_frame) + 0x0);  /* 0x1013e904c */
        t3 = (uint64_t)_CFDictionarySetValue(t1, 0x101fa7320, t2);  /* 0x1013e9064 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = a1;  /* 0x1013e9068 */
        t4 = (uint64_t)_CFNumberCreate(x23, 0x4, ((uint64_t)ax_frame) + 0x0);  /* 0x1013e9078 */
        t5 = (uint64_t)_CFDictionarySetValue(t1, 0x101fa7300, t4);  /* 0x1013e9090 */
        t6 = (uint64_t)_IOSurfaceCreate(t1, 0x101fa7300, t4);  /* 0x1013e9098 */
        t7 = (uint64_t)_IOSurfacePrefetchPages(t6, 0x101fa7300, t4);  /* 0x1013e90a0 */
        t8 = (uint64_t)_CFRelease(t2, 0x101fa7300, t4);  /* 0x1013e90a8 */
        t9 = (uint64_t)_CFRelease(t4, 0x101fa7300, t4);  /* 0x1013e90b0 */
        _CFRelease(t1, 0x101fa7300, t4);  /* 0x1013e90b8 */
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(0x102084000 + 0x338)) < 0x1)) {
            goto L_1013e90f8;  /* 0x1013e90dc */
            *(uint64_t *)(0x102084000 + 0x338) = (*(int32_t *)(0x102084000 + 0x338)) + 0x1;  /* 0x1013e90f4 */
            return (uint64_t)0;  /* 0x1013e9110 */
        }
        /* control continues at the address above */
    L_1013e8ff0:;  /* target 0x1013e8ff0 was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
L_1013e90f8:;  /* target 0x1013e90f8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013e9114(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e9114 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x160];
    /* decoy store removed: slot never read */
    *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x40)) = a0;  /* 0x1013e915c */
    *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x48)) = a1;  /* 0x1013e9168 */
    *(uint64_t *)(0x102094340) = (*(uint64_t *)(0x102084000 + 0x330)) + 0x3f00;  /* 0x1013e9188 */
    *(uint64_t *)(0x102094340 + 0x8) = 0x1000;  /* 0x1013e9188 */
    *(uint64_t *)(a2) = *(uint64_t *)(0x102083000 + 0xfc0);  /* 0x1013e9194 */
    *(uint64_t *)((*(uint64_t *)(0x102084000 + 0x330)) + 0x4000) = *(uint64_t *)(0x102083000 + 0xfc0);  /* 0x1013e919c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102094000 + 0x350)) == 0x64)) goto L_1013e9428;  /* 0x1013e9260 */
L_1013e9264:;
    *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x10)) = 0x1;  /* 0x1013e9270 */
    t1 = (uint64_t)_pwritev(*(uint32_t *)(0x102084000 + 0x24), 0x102094340, 0x1);  /* 0x1013e928c */
L_1013e9298:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x10))) == 0x1)) goto L_1013e9298;  /* 0x1013e92b4 */
L_1013e92b8:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xe0) = *(uint64_t *)(0x102084000 + 0x330);  /* 0x1013e92bc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = (uint64_t)_mach_vm_map(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), ((uint64_t)ax_frame) + 0xe0, ((*(uint8_t *)(0x102084000 + 0x328)) != 0x0 ? 0x8000 : 0), 0x0, 0x4000, *(uint32_t *)(0x102084000 + 0x32c), 0x0, 0x0, 0x300000003, ax_dispatch(0x101fa8b80, ((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x10))) == 0x1 ? 1 : 0)));  /* 0x1013e930c */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) {
        goto L_1013e93f8;  /* 0x1013e9328 */
    }
    /* decoy store removed: slot never read */
    if ((t1 == 0x1)) {
    L_1013e9348:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fa8bd0, 0x0));  /* table 101fa8bd0, 64 entries */  /* 0x1013e9364 */
        return 0;  /* 0x1013e9364 */
    }
    _pread(*(uint32_t *)(0x102084000 + 0x24), a2, 0xf00);  /* 0x1013e9378 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a2)) == (*(uint64_t *)(0x102083000 + 0xfc0)))) {
        goto L_1013e93fc;  /* 0x1013e939c */
    }
    _usleep(0x1);  /* 0x1013e93a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8bd0, 0x0));  /* table 101fa8bd0, 64 entries */  /* 0x1013e93c4 */
    return 0;  /* 0x1013e93c4 */
L_1013e93c8:;
    /* decoy store removed: slot never read */
    if ((0x1 < ((*(uint64_t *)(0x102094000 + 0x350)) + 0x64))) goto L_1013e9264;  /* 0x1013e93f4 */
    goto L_1013e9428;  /* 0x1013e93f4 */
L_1013e93f8:;
    goto L_1013e9430;  /* 0x1013e93f8 */
L_1013e93fc:;
    /* decoy store removed: slot never read */
    if ((0x1 > (*(uint64_t *)(0x102094000 + 0x350)))) {
        goto L_1013e9428;  /* 0x1013e941c */
    }
L_1013e9428:;
    *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x40)) = 0;  /* 0x1013e942c */
L_1013e9430:;
    return (uint64_t)0x0;  /* 0x1013e944c */
}

uint64_t sub_1013e9450(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e9450 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_pthread_set_qos_class_self_np(0x9, 0x0, a2);  /* 0x1013e9478 */
    t2 = (uint64_t)_socket(0x1e, 0x2, 0x3a);  /* 0x1013e9488 */
    _pthread_set_qos_class_self_np(0x19, 0x0, 0x3a);  /* 0x1013e9498 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t2 == 0x1)) {
        *(uint64_t *)(((uint64_t)ax_frame) + 0x40) = 0;  /* 0x1013e94cc */
        t3 = (uint64_t)_fileport_makeport(t2, ((uint64_t)ax_frame) + 0x40, 0x3a);  /* 0x1013e94d8 */
        _close(t2);  /* 0x1013e94e0 */
        _bzero(0x102094358, 0x400);  /* 0x1013e94f8 */
        _getpid();  /* 0x1013e94fc */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t4 = (uint64_t)_syscall(0x150, 0x400, 0x3a);  /* 0x1013e951c */
        *(uint64_t *)(((0x102094758) + (*(uint64_t *)(0x102084000 + 0x320)))) = *(uint32_t *)(((uint64_t)ax_frame) + 0x40);  /* 0x1013e9538 */
        *(uint64_t *)(((0x1020b4758) + (*(uint64_t *)(0x102084000 + 0x320)))) = 0;  /* 0x1013e9544 */
        goto L_1013e9550;  /* 0x1013e9548 */
    }
L_1013e9550:;
    return (uint64_t)-1;  /* 0x1013e955c */
}

uint64_t sub_1013e9560(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013e9560 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x560];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8c00, a4));  /* table 101fa8c00, 64 entries */  /* 0x1013e9818 */
    return 0;  /* 0x1013e9818 */
L_1013e981c:;
    t1 = sub_1013e9114(a0, a1, a2, a3, a4, a5);  /* 0x1013e9828 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_1013e98c0;  /* 0x1013e9848 */
L_1013e984c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8c20, 0x0));  /* table 101fa8c20, 64 entries */  /* 0x1013e9870 */
    return 0;  /* 0x1013e9870 */
L_1013e9874:;
    t2 = sub_1013e9114(a0, a1, a2, a3, a4, a5);  /* 0x1013e9880 */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) goto L_1013e98a0;  /* 0x1013e989c */
    goto L_1013e984c;  /* 0x1013e989c */
L_1013e98a0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8c40, 0x1));  /* table 101fa8c40, 64 entries */  /* 0x1013e98bc */
    return 0;  /* 0x1013e98bc */
L_1013e98c0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1013e98f4: fmov d9, #3.00000000 */
    /* 0x1013e9918: movi d13, #0000000000000000 */
L_1013e992c:;
    /* 0x1013e9930: ucvtf d0, x8 */
    /* 0x1013e9934: fdiv d0, d0, d9 */
    /* 0x1013e9938: fmadd d0, d0, d11, d10 */
    /* 0x1013e993c: fmul d1, d0, d12 */
    /* 0x1013e9940: fcvtzu x8, d1 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1020f4000 + 0x758)) < 0x0)) {
    L_1013e9964:;
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(0x102084000 + 0x310)) == 0x0)) goto L_1013e9cd8;  /* 0x1013e9984 */
        goto L_1013e9a50;  /* 0x1013e9984 */
    }
    *(uint64_t *)(0x1020f4000 + 0x758) = ax_dispatch(0x101fa8c80, ((*(uint64_t *)(0x102084000 + 0x310)) == 0x0 ? 1 : 0));  /* 0x1013e9988 */
    /* 0x1013e998c: fcmp d0, #0.0 */
    /* 0x1013e9990: fcsel d0, d13, d0, mi */
    /* 0x1013e9994: fcmp d0, d14 */
    /* 0x1013e9998: fcsel d8, d14, d0, gt */
    _pthread_mutex_lock(0x101fa6fe0, a1, a2);  /* 0x1013e99a0 */
    /* 0x1013e99ac: fcmp d8, d0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102084000 + 0x310)) < 0)) goto L_1013e9a24;  /* 0x1013e99c4 */
L_1013e99c8:;
    _pthread_mutex_unlock(0x101fa6fe0, a1, a2);  /* 0x1013e99d8 */
    /* decoy store removed: slot never read */
    if ((0x0 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e9964;  /* 0x1013e99f4 */
L_1013e99f8:;
    /* 0x1013e99f8: fmov d0, d8 */
    /* indirect call through 0x0 */  /* 0x1013e99fc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102084000 + 0x310)) == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e9cd8;  /* 0x1013e9a20 */
    goto L_1013e9a50;  /* 0x1013e9a20 */
L_1013e9a24:;
    _pthread_mutex_unlock(0x101fa6fe0, a1, a2);  /* 0x1013e9a28 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102084000 + 0x310)) == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e9cd8;  /* 0x1013e9a4c */
L_1013e9a50:;
    t3 = (0x0 & (*(uint32_t *)(0x102083000 + 0xfb0))) << (*(uint32_t *)(0x102083000 + 0xfb0)) - (0x0 ^ (*(uint32_t *)(0x102083000 + 0xfb0)));  /* 0x1013e9a64 */
L_1013e9a74:;
    t4 = (uint64_t)_strnlen(*(uint32_t *)(0x102083000 + 0xfb0) + 0x102084000, *(uint32_t *)(0x102083000 + 0xfb0), a2);  /* 0x1013e9a7c */
    /* decoy store removed: slot never read */
    if ((t4 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e9b00;  /* 0x1013e9a98 */
L_1013e9a9c:;
    t5 = (uint64_t)_memmem(a2 + 0x0, t3, *(uint32_t *)(0x102083000 + 0xfb0) + 0x102084000);  /* 0x1013e9aac */
    /* decoy store removed: slot never read */
    if ((t5 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e9b00;  /* 0x1013e9ac8 */
L_1013e9acc:;
    /* 0x1013e9ad0: ccmp x21, #0, #4, hs */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083000 + 0xfb0)) < (*(uint64_t *)(0x102084000 + 0x310)))) {
        goto L_1013e9b2c;  /* 0x1013e9afc */
    L_1013e9b00:;
        t6 = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) < (*(uint64_t *)(0x102084000 + 0x310)) ? 1 : 0);  /* 0x1013e9b08 */
        /* decoy store removed: slot never read */
        t7 = (*(uint32_t *)(0x102083000 + 0xfb0) + 0x102084000) + (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e9b1c */
        ax_indirect_jump(ax_dispatch(0x101fa8cc0, t6));  /* table 101fa8cc0, 64 entries */  /* 0x1013e9b24 */
        return 0;  /* 0x1013e9b24 */
    }
    goto L_1013e9a74;  /* 0x1013e9b28 */
L_1013e9b2c:;
    t8 = ((t5 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? t5 : *(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e9b30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8c90, t8));  /* table 101fa8c90, 64 entries */  /* 0x1013e9b48 */
    return 0;  /* 0x1013e9b48 */
L_1013e9b4c:;
    t9 = (((t5 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? t5 : *(uint32_t *)(0x102083000 + 0xfb0)) - a2) < (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e9b54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8cd0, t9));  /* table 101fa8cd0, 62 entries */  /* 0x1013e9b68 */
    return 0;  /* 0x1013e9b68 */
L_1013e9b6c:;
    t10 = (((t5 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? t5 : *(uint32_t *)(0x102083000 + 0xfb0)) - a2) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e9b70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8ce0, t10));  /* table 101fa8ce0, 60 entries */  /* 0x1013e9b84 */
    return 0;  /* 0x1013e9b84 */
L_1013e9b88:;
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x101fa8cf0, ((*(uint64_t *)((a2) + ((/* subs */ 0) - (*(uint32_t *)(0x102083000 + 0xfb0))))) == 0xffffffffffff ? 1 : 0));  /* 0x1013e9ba4 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x1013e9bac */
    return 0;  /* 0x1013e9bac */
L_1013e9bb0:;
    /* decoy store removed: slot never read */
    t12 = ax_dispatch(0x101fa8ce0, ((/* subs */ 0) - (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0));  /* 0x1013e9bc0 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x1013e9bc8 */
    return 0;  /* 0x1013e9bc8 */
L_1013e9bcc:;
    /* 0x1013e9bd4: ccmp x9, x10, #0, ne */
    /* decoy store removed: slot never read */
    if ((a2 < (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e9c1c;  /* 0x1013e9bec */
L_1013e9bf0:;
    t13 = ((*(uint32_t *)(0x1020f87dc)) - 0xef1) + (/* subs */ 0) - (*(uint32_t *)(0x102083000 + 0xfb0)) - ((*(uint32_t *)(0x1020f87dc)) + 0x8);  /* 0x1013e9bfc */
    /* decoy store removed: slot never read */
    if ((t13 < (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e9c1c;  /* 0x1013e9c18 */
    goto L_1013e9c44;  /* 0x1013e9c18 */
L_1013e9c1c:;
    t14 = ((t5 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? t5 : *(uint32_t *)(0x102083000 + 0xfb0)) - a2) + (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e9c1c */
    /* decoy store removed: slot never read */
    if ((t14 < (*(uint32_t *)(0x102083000 + 0xfb0)))) {
        goto L_1013e9cd8;  /* 0x1013e9c3c */
    }
    goto L_1013e992c;  /* 0x1013e9c40 */
L_1013e9c44:;
    /* decoy store removed: slot never read */
    t15 = *(uint64_t *)((a2 + (/* subs */ 0) - (*(uint32_t *)(0x102083000 + 0xfb0)) - ((*(uint32_t *)(0x1020f87dc)) + 0x8)) + 0x78);  /* 0x1013e9c50 */
    t16 = ((*(uint64_t *)(0x102084000 + 0x320)) < (*(uint32_t *)(0x102083000 + 0xfb0)) ? 0 : (t15 != (*(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020b4000) + (/* subs */ 0))) ? 1 : 0));  /* 0x1013e9c78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8d30, t16));  /* table 101fa8d30, 50 entries */  /* 0x1013e9c90 */
    return 0;  /* 0x1013e9c90 */
L_1013e9c94:;
    t17 = ((*(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020b4000) + (*(uint32_t *)(0x102083000 + 0xfb0)))) == t15 ? 1 : 0);  /* 0x1013e9c9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8d40, t17));  /* table 101fa8d40, 48 entries */  /* 0x1013e9cb0 */
    return 0;  /* 0x1013e9cb0 */
L_1013e9cb4:;
    t18 = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint64_t *)(0x102084000 + 0x320)) ? 1 : 0);  /* 0x1013e9cbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8d60, t18));  /* table 101fa8d60, 44 entries */  /* 0x1013e9cd4 */
    return 0;  /* 0x1013e9cd4 */
L_1013e9cd8:;
    return (uint64_t)*(uint32_t *)(0x102083000 + 0xfb0);  /* 0x1013e9d04 */
L_1013e9d08:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(0x1020f4000 + 0x760)) > (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013ea004;  /* 0x1013e9d30 */
L_1013e9d34:;
    *(uint64_t *)(((*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f4000) + (*(int32_t *)(0x1020f4000 + 0x760)))) = t15;  /* 0x1013e9d38 */
    *(uint64_t *)(0x1020f4000 + 0x760) = (*(int32_t *)(0x1020f4000 + 0x760)) + (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e9d3c */
    t19 = (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3c8)) + (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000)) + 0x8)) - 0x1e502d20cecb0000;  /* 0x1013e9d68 */
    _memcpy((t5 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? t5 : *(uint32_t *)(0x102083000 + 0xfb0)), a2, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e9d8c */
    /* decoy store removed: slot never read */
    t20 = ((t19 - (*(uint32_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f8000))) + 0x1e502d20cecb0000) - 0xe87bf45f04390000;  /* 0x1013e9da4 */
    t21 = (t5 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? t5 : *(uint32_t *)(0x102083000 + 0xfb0)) + (/* subs */ 0) - (*(uint32_t *)(0x102083000 + 0xfb0)) - ((*(uint32_t *)(0x1020f87dc)) + 0x8);  /* 0x1013e9db4 */
    *(uint64_t *)(t21 + (*(uint64_t *)(((uint64_t)ax_frame) + 0x3a0))) = t20 + ((*(uint64_t *)(((uint64_t)ax_frame) + 0x3a0)) + 0xe87bf45f04390000);  /* 0x1013e9dbc */
    *(uint64_t *)((t21 + (*(uint64_t *)(((uint64_t)ax_frame) + 0x3a0))) + 0x8) = 0;  /* 0x1013e9dbc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1013e9de8:;
    *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x40)) = *(uint32_t *)(((uint64_t)ax_frame) + 0x3b4);  /* 0x1013e9df0 */
    *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x48)) = *(uint64_t *)(((uint64_t)ax_frame) + 0x3b8);  /* 0x1013e9e00 */
    *(uint64_t *)(*(uint32_t *)(0x102083000 + 0xfb0) + 0x102094000) = (*(uint64_t *)(0x102084000 + 0x330)) + (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e9e14 */
    *(uint64_t *)((*(uint32_t *)(0x102083000 + 0xfb0) + 0x102094000) + 0x8) = *(uint32_t *)(0x102083000 + 0xfb0);  /* 0x1013e9e1c */
    _pwrite(*(uint32_t *)(0x102084000 + 0x20), *(uint64_t *)(((uint64_t)ax_frame) + 0x3a8), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e9e30 */
L_1013e9e38:;
    *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x10)) = *(uint32_t *)(0x102083000 + 0xfb0);  /* 0x1013e9e40 */
    _preadv(*(uint32_t *)(0x102084000 + 0x20), *(uint32_t *)(0x102083000 + 0xfb0) + 0x102094000, *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013e9e54 */
L_1013e9e5c:;
    /* decoy store removed: slot never read */
    t22 = ax_dispatch(0x101fa8da0, ((*(uint64_t *)(*(uint64_t *)(0x102084000 + 0x10))) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0));  /* 0x1013e9e70 */
    ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x1013e9e78 */
    return 0;  /* 0x1013e9e78 */
L_1013e9e7c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t23 = (uint64_t)_mach_vm_map(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), fp - (*(uint32_t *)(0x102083000 + 0xfb0)), ((*(uint8_t *)(0x102084000 + 0x328)) != (*(uint32_t *)(0x102083000 + 0xfb0)) ? *(uint32_t *)(0x102083000 + 0xfb0) : 0), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102084000 + 0x32c), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0), 0x102084000, t22);  /* 0x1013e9ecc */
    /* decoy store removed: slot never read */
    if ((t23 == (*(uint32_t *)(0x102083000 + 0xfb0)))) {
        goto L_1013e9f18;  /* 0x1013e9ee8 */
    }
    t24 = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e9ef4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8d90, t24));  /* table 101fa8d90, 38 entries */  /* 0x1013e9f08 */
    return 0;  /* 0x1013e9f08 */
L_1013e9f0c:;
    goto L_1013e9e38;  /* 0x1013e9f0c */
L_1013e9f10:;
    *(uint64_t *)(*(uint64_t *)(0x102084000 + 0x40)) = 0;  /* 0x1013e9f14 */
L_1013e9f18:;
    t25 = sub_1013e9114(*(uint32_t *)(((uint64_t)ax_frame) + 0x3b4), *(uint64_t *)(((uint64_t)ax_frame) + 0x3b8), a2, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102084000 + 0x32c));  /* 0x1013e9f24 */
    /* decoy store removed: slot never read */
    if ((t25 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e9fbc;  /* 0x1013e9f44 */
L_1013e9f48:;
    t26 = ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0);  /* 0x1013e9f54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8dd0, t26));  /* table 101fa8dd0, 30 entries */  /* 0x1013e9f6c */
    return 0;  /* 0x1013e9f6c */
L_1013e9f70:;
    t27 = sub_1013e9114(*(uint32_t *)(((uint64_t)ax_frame) + 0x3b4), *(uint64_t *)(((uint64_t)ax_frame) + 0x3b8), a2, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102084000 + 0x32c));  /* 0x1013e9f7c */
    /* decoy store removed: slot never read */
    if ((t27 == (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e9f9c;  /* 0x1013e9f98 */
    goto L_1013e9f48;  /* 0x1013e9f98 */
L_1013e9f9c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083000 + 0xfb0)) < (*(uint32_t *)(0x102083000 + 0xfb0)))) goto L_1013e9fbc;  /* 0x1013e9fb8 */
    goto L_1013e9cd8;  /* 0x1013e9fb8 */
L_1013e9fbc:;
    /* 0x1013e9fd0: ccmp x8, x9, #4, ls */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x448)) + ((0 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1013e9fe8 */
    return 0;  /* 0x1013e9fe8 */
L_1013e9fec:;
    /* decoy store removed: slot never read */
    goto L_1013e9de8;  /* 0x1013ea000 */
L_1013ea004:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x0, xzr)) == (0 + (*(uint32_t *)(0x102083000 + 0xfb0))))) goto L_1013e9cd8;  /* 0x1013ea028 */
L_1013ea02c:;
    /* decoy store removed: slot never read */
    t28 = ax_dispatch(0x101fa8d70, ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)) == (*(uint64_t *)(((uint64_t)ax_frame) + 0x448)) ? 1 : 0));  /* 0x1013ea040 */
    ax_indirect_jump(t28);  /* runtime-computed target */  /* 0x1013ea048 */
    return 0;  /* 0x1013ea048 */
L_1013ea04c:;
    t29 = ((ax_dispatch(0x0, (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0)))) == (0 + (*(uint32_t *)(0x102083000 + 0xfb0))) ? 1 : 0);  /* 0x1013ea054 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8d80, t29));  /* table 101fa8d80, 40 entries */  /* 0x1013ea06c */
    return 0;  /* 0x1013ea06c */
L_1013ea070:;
    t30 = ((0 + (*(uint32_t *)(0x102083000 + 0xfb0))) == (t20 + ((*(uint64_t *)(((uint64_t)ax_frame) + 0x3a0)) + 0xe87bf45f04390000)) ? 1 : 0);  /* 0x1013ea078 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x438)) + (t30)));  /* runtime-computed target */  /* 0x1013ea090 */
    return 0;  /* 0x1013ea090 */
L_1013ea094:;
    t31 = *(uint32_t *)((*(uint32_t *)(0x102083000 + 0xfb0) + 0x102094000) + ((*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0))));  /* 0x1013ea09c */
    t32 = (uint64_t)_fileport_makefd(t31, *(uint64_t *)(((uint64_t)ax_frame) + 0x3b8), a2);  /* 0x1013ea0a0 */
    /* decoy store removed: slot never read */
    t33 = (uint64_t)_getsockopt(t32, *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0) + 0x1020f4000, fp - (*(uint32_t *)(0x102083000 + 0xfb0)));  /* 0x1013ea0c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x428)) + ((t33 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1013ea0e0 */
    return 0;  /* 0x1013ea0e0 */
L_1013ea0e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x418)) + ((0 == (*(uint32_t *)(0x102083000 + 0xfb0)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1013ea104 */
    return 0;  /* 0x1013ea104 */
L_1013ea108:;
    *(uint64_t *)(0x1020f8000 + 0x7c8) = t32;  /* 0x1013ea10c */
    t34 = (*(uint32_t *)(0x102083000 + 0xfb0) + 0x102094000) + (*(uint32_t *)(0x102083000 + 0xfb0)) + (*(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013ea110 */
    t35 = (uint64_t)_fileport_makefd(*(uint32_t *)(t34 + 0x4), *(uint32_t *)(0x102083000 + 0xfb0), *(uint32_t *)(0x102083000 + 0xfb0));  /* 0x1013ea118 */
    *(uint64_t *)(0x1020f8000 + 0x7cc) = t35;  /* 0x1013ea128 */
    goto L_1013e9cd8;  /* 0x1013ea12c */
L_1013ea130:;
    goto L_1013e9cd8;  /* 0x1013ea134 */
}

uint64_t sub_1013ea138(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013ea138 */
{
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102084000 + 0x320)) == 0x0)) goto L_1013ea1c8;  /* 0x1013ea184 */
L_1013ea188:;
    _mach_port_deallocate(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), *(uint32_t *)((0x102094758) + (0x0)), a2);  /* 0x1013ea1a0 */
    /* decoy store removed: slot never read */
    if ((0x1 < (*(uint64_t *)(0x102084000 + 0x320)))) goto L_1013ea188;  /* 0x1013ea1c4 */
L_1013ea1c8:;
    *(uint64_t *)(0x102084000 + 0x320) = 0;  /* 0x1013ea1c8 */
    return (uint64_t)0;  /* 0x1013ea1d8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa8e60, 0x1));  /* table 101fa8e60, 12 entries */  /* 0x1013ea21c */
    return 0;  /* 0x1013ea21c */
L_1013ea220:;
    return (uint64_t)0xffffffff;  /* 0x1013ea224 */
L_1013ea228:;
    { /* branch to 0x1018da984 outside this function */ }  /* 0x1013ea230 */
}

uint64_t sub_1013ea234(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013ea234 */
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
    uint64_t w7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xc0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f4fe4)) == 0x0)) goto L_1013ea388;  /* 0x1013ea2bc */
    *(uint64_t *)(0x1020f4fe4) = 0x1;  /* 0x1013ea2c4 */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_1013eab4c;  /* 0x1013ea2e0 */
    /* 0x1013ea308: ccmp x8, x10, #4, ne */
    /* decoy store removed: slot never read */
    switch ((/* csinc */ 0) & (((a1 | ~ a0) == a1 ? 1 : 0) ^ (a1 == -140737488355328 ? 1 : 0) ^ 0x1)) {  /* table 0x101fa8e90 */  /* 0x1013ea330 */
        case 0: goto L_1013eab6c;
        case 1: goto L_1013ea334;
        case 2: goto L_1013eab6c;
        case 3: goto L_1013ea334;
        case 4: goto L_1013eabf4;
        case 5: goto L_1013ea378;
    }
    *(uint64_t *)(0x1020f4f88 + 0x10) = 0;  /* 0x1013ea33c */
    *(uint64_t *)(0x1020f4f88 + 0x18) = 0;  /* 0x1013ea33c */
    *(uint64_t *)(0x1020f4f88) = a0;  /* 0x1013ea340 */
    *(uint64_t *)(0x1020f4f88 + 0x8) = 0;  /* 0x1013ea340 */
    t1 = (uint64_t)_setsockopt(*(uint32_t *)(0x1020f8000 + 0x7c8), 0x3a, 0x12, 0x1020f4f88, 0x20);  /* 0x1013ea358 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_1013ea378;  /* 0x1013ea374 */
    goto L_1013eabf4;  /* 0x1013ea374 */
L_1013ea378:;
    return (uint64_t)t1;  /* 0x1013ea384 */
    *(uint8_t *)(0x101fa73f0) = 0x77777773;  /* 0x1013ea3a0 */
    *(uint8_t *)(0x101fa73f0 + 0x1) = 0x9a;  /* 0x1013ea3c0 */
    *(uint8_t *)(0x101fa73f0 + 0x2) = 0x74;  /* 0x1013ea3d0 */
    *(uint8_t *)(0x101fa73f0 + 0x3) = 0x71;  /* 0x1013ea3ec */
    *(uint8_t *)(0x101fa73f0 + 0x4) = 0xffffff6f;  /* 0x1013ea3f8 */
    *(uint8_t *)(0x101fa73f0 + 0x5) = 0xfffffffffffffff3;  /* 0x1013ea40c */
    *(uint8_t *)(0x101fa73f0 + 0x6) = 0x6b;  /* 0x1013ea428 */
    *(uint8_t *)(0x101fa73f0 + 0x7) = 0x6f;  /* 0x1013ea44c */
    *(uint8_t *)(0x101fa73f0 + 0x8) = 0x70;  /* 0x1013ea458 */
    *(uint8_t *)(0x101fa73f0 + 0x9) = 0x74;  /* 0x1013ea470 */
    *(uint8_t *)(0x101fa73f0 + 0xa) = 0x28;  /* 0x1013ea488 */
    *(uint8_t *)(0x101fa73f0 + 0xb) = 0xffffff66;  /* 0x1013ea494 */
    *(uint8_t *)(0x101fa73f0 + 0xc) = 0x6b;  /* 0x1013ea4ac */
    *(uint8_t *)(0x101fa73f0 + 0xd) = 0xffffff69;  /* 0x1013ea4b8 */
    *(uint8_t *)(0x101fa73f0 + 0xe) = 0x2222226c;  /* 0x1013ea4c4 */
    *(uint8_t *)(0x101fa73f0 + 0xf) = 0x65;  /* 0x1013ea4d4 */
    *(uint8_t *)(0x101fa73f0 + 0x10) = 0xffffff64;  /* 0x1013ea4e0 */
    *(uint8_t *)(0x101fa73f0 + 0x11) = 0x20;  /* 0x1013ea500 */
    *(uint8_t *)(0x101fa73f0 + 0x12) = 0x28;  /* 0x1013ea510 */
    *(uint8_t *)(0x101fa73f0 + 0x13) = 0x99999973;  /* 0x1013ea530 */
    *(uint8_t *)(0x101fa73f0 + 0x14) = 0x65;  /* 0x1013ea548 */
    *(uint8_t *)(0x101fa73f0 + 0x15) = 0x74;  /* 0x1013ea56c */
    *(uint8_t *)(0x101fa73f0 + 0x16) = 0x5f;  /* 0x1013ea57c */
    *(uint8_t *)(0x101fa73f0 + 0x17) = 0x74;  /* 0x1013ea58c */
    *(uint8_t *)(0x101fa73f0 + 0x18) = 0x61;  /* 0x1013ea5a8 */
    *(uint8_t *)(0x101fa73f0 + 0x19) = 0x72;  /* 0x1013ea5b8 */
    *(uint8_t *)(0x101fa73f0 + 0x1a) = 0x67;  /* 0x1013ea5c8 */
    /* 0x1013ea5d8: bfxil w19, w7, #0, #5 */
    *(uint8_t *)(0x101fa73f0 + 0x1b) = 0x65;  /* 0x1013ea5e4 */
    *(uint8_t *)(0x101fa73f0 + 0x1c) = 0x74;  /* 0x1013ea600 */
    *(uint8_t *)(0x101fa73f0 + 0x1d) = 0x5f;  /* 0x1013ea60c */
    *(uint8_t *)(0x101fa73f0 + 0x1e) = 0x6b;  /* 0x1013ea61c */
    *(uint8_t *)(0x101fa73f0 + 0x1f) = 0xffffff61;  /* 0x1013ea628 */
    *(uint8_t *)(0x101fa73f0 + 0x20) = 0xe4;  /* 0x1013ea644 */
    *(uint8_t *)(0x101fa73f0 + 0x21) = 0x64;  /* 0x1013ea654 */
    *(uint8_t *)(0x101fa73f0 + 0x22) = 0x72;  /* 0x1013ea664 */
    *(uint8_t *)(0x101fa73f0 + 0x23) = 0x29;  /* 0x1013ea674 */
    *(uint8_t *)(0x101fa73f0 + 0x24) = 0x0;  /* 0x1013ea684 */
    *(uint8_t *)(0x101fa7390) = 0x73;  /* 0x1013ea6a4 */
    *(uint8_t *)(0x101fa7390 + 0x1) = 0x65;  /* 0x1013ea6c4 */
    *(uint8_t *)(0x101fa7390 + 0x2) = 0x74;  /* 0x1013ea6d0 */
    *(uint8_t *)(0x101fa7390 + 0x3) = 0x5f;  /* 0x1013ea6f0 */
    *(uint8_t *)(0x101fa7390 + 0x4) = 0x74;  /* 0x1013ea6fc */
    *(uint8_t *)(0x101fa7390 + 0x5) = 0x61;  /* 0x1013ea714 */
    *(uint8_t *)(0x101fa7390 + 0x6) = 0x72;  /* 0x1013ea724 */
    *(uint8_t *)(0x101fa7390 + 0x7) = 0x67;  /* 0x1013ea734 */
    *(uint8_t *)(0x101fa7390 + 0x8) = 0x6f;  /* 0x1013ea74c */
    *(uint8_t *)(0x101fa7390 + 0x9) = 0x74;  /* 0x1013ea75c */
    *(uint8_t *)(0x101fa7390 + 0xa) = 0x5f;  /* 0x1013ea778 */
    *(uint8_t *)(0x101fa7390 + 0xb) = 0x94;  /* 0x1013ea798 */
    *(uint8_t *)(0x101fa7390 + 0xc) = 0xffffff61;  /* 0x1013ea7a4 */
    *(uint8_t *)(0x101fa7390 + 0xd) = 0xffffff64;  /* 0x1013ea7b0 */
    *(uint8_t *)(0x101fa7390 + 0xe) = 0x64;  /* 0x1013ea7c4 */
    *(uint8_t *)(0x101fa7390 + 0xf) = 0x8d;  /* 0x1013ea7e4 */
    *(uint8_t *)(0x101fa7390 + 0x10) = 0x20;  /* 0x1013ea808 */
    *(uint8_t *)(0x101fa7390 + 0x11) = 0x77;  /* 0x1013ea820 */
    *(uint8_t *)(0x101fa7390 + 0x12) = 0x6f;  /* 0x1013ea830 */
    *(uint8_t *)(0x101fa7390 + 0x13) = 0x77;  /* 0x1013ea844 */
    *(uint8_t *)(0x101fa7390 + 0x14) = 0x20;  /* 0x1013ea850 */
    *(uint8_t *)(0x101fa7390 + 0x15) = 0x69;  /* 0x1013ea86c */
    *(uint8_t *)(0x101fa7390 + 0x16) = 0x91;  /* 0x1013ea878 */
    *(uint8_t *)(0x101fa7390 + 0x17) = 0x76;  /* 0x1013ea894 */
    *(uint8_t *)(0x101fa7390 + 0x18) = 0x65;  /* 0x1013ea8a8 */
    *(uint8_t *)(0x101fa7390 + 0x19) = 0x6c;  /* 0x1013ea8bc */
    *(uint8_t *)(0x101fa7390 + 0x1a) = 0x69;  /* 0x1013ea8cc */
    *(uint8_t *)(0x101fa7390 + 0x1b) = 0x64;  /* 0x1013ea8d8 */
    *(uint8_t *)(0x101fa7390 + 0x1c) = 0x20;  /* 0x1013ea8e8 */
    *(uint8_t *)(0x101fa7390 + 0x1d) = 0x6b;  /* 0x1013ea8f8 */
    *(uint8_t *)(0x101fa7390 + 0x1e) = 0x9e;  /* 0x1013ea918 */
    *(uint8_t *)(0x101fa7390 + 0x1f) = 0x9b;  /* 0x1013ea938 */
    *(uint8_t *)(0x101fa7390 + 0x20) = 0x64;  /* 0x1013ea950 */
    *(uint8_t *)(0x101fa7390 + 0x21) = 0x72;  /* 0x1013ea968 */
    *(uint8_t *)(0x101fa7390 + 0x22) = 0x3a;  /* 0x1013ea980 */
    *(uint8_t *)(0x101fa7390 + 0x23) = 0xcf;  /* 0x1013ea9a0 */
    *(uint8_t *)(0x101fa7390 + 0x24) = 0x78;  /* 0x1013ea9b0 */
    *(uint8_t *)(0x101fa7390 + 0x25) = 0x25;  /* 0x1013ea9bc */
    *(uint8_t *)(0x101fa7390 + 0x26) = 0x6c;  /* 0x1013ea9d4 */
    *(uint8_t *)(0x101fa7390 + 0x27) = 0x6c;  /* 0x1013ea9ec */
    *(uint8_t *)(0x101fa7390 + 0x28) = 0x87;  /* 0x1013eaa08 */
    *(uint8_t *)(0x101fa7390 + 0x29) = 0xdddddd00;  /* 0x1013eaa14 */
    *(uint8_t *)(0x101fa734c) = 0x64;  /* 0x1013eaa40 */
    *(uint8_t *)(0x101fa734c + 0x1) = 0x73;  /* 0x1013eaa54 */
    *(uint8_t *)(0x101fa734c + 0x2) = 0xffffffffffffffff;  /* 0x1013eaa68 */
    *(uint8_t *)(0x101fa734c + 0x3) = 0xc3;  /* 0x1013eaa84 */
    *(uint8_t *)(0x101fa734c + 0x4) = 0x6b;  /* 0x1013eaa9c */
    *(uint8_t *)(0x101fa734c + 0x5) = 0x65;  /* 0x1013eaaa8 */
    *(uint8_t *)(0x101fa734c + 0x6) = 0x70;  /* 0x1013eaac4 */
    *(uint8_t *)(0x101fa734c + 0x7) = 0x8b;  /* 0x1013eaae0 */
    *(uint8_t *)(0x101fa734c + 0x8) = 0x69;  /* 0x1013eaaf0 */
    *(uint8_t *)(0x101fa734c + 0x9) = 0x6f;  /* 0x1013eaafc */
    *(uint8_t *)(0x101fa734c + 0xa) = 0x6e;  /* 0x1013eab0c */
    *(uint8_t *)(0x101fa734c + 0xb) = 0xf9;  /* 0x1013eab24 */
    *(uint64_t *)(ax_dispatch(0x101fa8eb0, (t1 == 0x0 ? 1 : 0))) = 0x1;  /* 0x1013eab2c */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x101fa8e80 */  /* 0x1013eab48 */
        case 0: goto L_1013ea2e4;
        case 1: goto L_1013eab4c;
        case 2: goto L_1013eab6c;
        case 3: goto L_1013ea334;
        case 4: goto L_1013eab6c;
        case 5: goto L_1013ea334;
        case 6: goto L_1013eabf4;
        case 7: goto L_1013ea378;
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa4)) + ((t1 > -2199023255553 ? 1 : 0))));  /* runtime-computed target */  /* 0x1013eab68 */
    return 0;  /* 0x1013eab68 */
    t2 = sub_1013ea1dc(t1, 0x3a, 0x64, 0x101fa7360, 0x101fa7390, 0xe2);  /* 0x1013eab70 */
    _pthread_mutex_unlock(0x101fa7020, 0x3a, 0x64);  /* 0x1013eab7c */
    t3 = ax_msg(0x4008000000000214, "stringWithFormat:", 1, 0x101fa7440);  /* 0x1013eaba4 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x1013eabac */
    t5 = ax_msg(0x3b, "exceptionWithName:reason:userInfo:", 3, 0x101fa7420, t4, 0x0);  /* 0x1013eabd0 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x1013eabd8 */
    t7 = (uint64_t)_objc_autorelease(t6, ax_selector("exceptionWithName:reason:userInfo:"), 0x101fa7420);  /* 0x1013eabe0 */
    _objc_release(t4);  /* 0x1013eabe8 */
    _objc_exception_throw(t6, ax_selector("exceptionWithName:reason:userInfo:"), 0x101fa7420);  /* 0x1013eabf0 */
L_1013eabf4:;
    t8 = sub_1013ea1dc(0, ax_selector("exceptionWithName:reason:userInfo:"), 0x101fa7420, t4, 0x0, 0xe2);  /* 0x1013eabf4 */
    t9 = (uint64_t)_pthread_mutex_unlock(0x101fa7020, ax_selector("exceptionWithName:reason:userInfo:"), 0x101fa7420);  /* 0x1013eac00 */
    ax_msg(0x4008000000000258, "exceptionWithName:reason:userInfo:", 3, 0x101fa7420, 0x101fa7460, 0x0);  /* 0x1013eac28 */
    t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x1013eac30 */
    t11 = (uint64_t)_objc_autorelease(t10, ax_selector("exceptionWithName:reason:userInfo:"), 0x101fa7420);  /* 0x1013eac34 */
    t12 = (uint64_t)_objc_exception_throw(t11, ax_selector("exceptionWithName:reason:userInfo:"), 0x101fa7420);  /* 0x1013eac38 */
    return (uint64_t)t12;  /* 0x1013eac40 */
L_1013eac44:;
    __builtin_trap();  /* brk ##1 */  /* 0x1013eac44 */
L_1013eac48:;
    { /* branch to 0x1018daec4 outside this function */ }  /* 0x1013eac50 */
L_1013ea2e4:;  /* target 0x1013ea2e4 was not a block leader */
    /* control continues at the address above */
L_1013ea334:;  /* target 0x1013ea334 was not a block leader */
    /* control continues at the address above */
L_1013ea388:;  /* target 0x1013ea388 was not a block leader */
    /* control continues at the address above */
L_1013eab4c:;  /* target 0x1013eab4c was not a block leader */
    /* control continues at the address above */
L_1013eab6c:;  /* target 0x1013eab6c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013eac54(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013eac54 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x1020f4ffc)) == 0x0)) goto L_1013eacf0;  /* 0x1013eacec */
    goto L_1013eb374;  /* 0x1013eacec */
    *(uint8_t *)(0x101fa8f70) = 0x64;  /* 0x1013ead0c */
    *(uint8_t *)(0x101fa8f70 + 0x1) = 0x61;  /* 0x1013ead1c */
    *(uint8_t *)(0x101fa8f70 + 0x2) = 0x73;  /* 0x1013ead30 */
    *(uint8_t *)(0x101fa8f70 + 0x3) = 0x6b;  /* 0x1013ead40 */
    *(uint8_t *)(0x101fa8f70 + 0x4) = 0x73;  /* 0x1013ead50 */
    *(uint8_t *)(0x101fa8f70 + 0x5) = 0x77;  /* 0x1013ead60 */
    *(uint8_t *)(0x101fa8f70 + 0x6) = 0x6f;  /* 0x1013ead7c */
    *(uint8_t *)(0x101fa8f70 + 0x7) = 0x72;  /* 0x1013ead8c */
    *(uint8_t *)(0x101fa8f70 + 0x8) = 0x64;  /* 0x1013ead9c */
    *(uint8_t *)(0x101fa8f70 + 0x9) = 0x3f;  /* 0x1013eadb0 */
    *(uint8_t *)(0x101fa8f70 + 0xa) = 0x73;  /* 0x1013eadc0 */
    *(uint8_t *)(0x101fa8f70 + 0xb) = 0x7b;  /* 0x1013eadd8 */
    *(uint8_t *)(0x101fa8f70 + 0xc) = 0x6d;  /* 0x1013eade8 */
    *(uint8_t *)(0x101fa8f70 + 0xd) = 0x62;  /* 0x1013eadf8 */
    *(uint8_t *)(0x101fa8f70 + 0xe) = 0x6f;  /* 0x1013eae10 */
    /* 0x1013eae20: bfxil w14, w0, #0, #5 */
    *(uint8_t *)(0x101fa8f70 + 0xf) = 0x80;  /* 0x1013eae28 */
    *(uint8_t *)(0x101fa8f70 + 0x10) = 0x5f;  /* 0x1013eae40 */
    *(uint8_t *)(0x101fa8f70 + 0x11) = 0xffffff6f;  /* 0x1013eae4c */
    *(uint8_t *)(0x101fa8f70 + 0x12) = 0x7f;  /* 0x1013eae60 */
    *(uint8_t *)(0x101fa8f70 + 0x13) = 0x66;  /* 0x1013eae70 */
    *(uint8_t *)(0x101fa8f70 + 0x14) = 0x73;  /* 0x1013eae80 */
    *(uint8_t *)(0x101fa8f70 + 0x15) = 0x65;  /* 0x1013eaea4 */
    *(uint8_t *)(0x101fa8f70 + 0x16) = 0x74;  /* 0x1013eaeb4 */
    *(uint8_t *)(0x101fa8f70 + 0x17) = 0x8c;  /* 0x1013eaed4 */
    *(uint8_t *)(0x101fa8f70 + 0x18) = 0x7f;  /* 0x1013eaeec */
    *(uint8_t *)(0x101fa8f70 + 0x19) = 0x63;  /* 0x1013eaef8 */
    *(uint8_t *)(0x101fa8f70 + 0x1a) = 0xffffff61;  /* 0x1013eaf04 */
    *(uint8_t *)(0x101fa8f70 + 0x1b) = 0x444444fc;  /* 0x1013eaf20 */
    *(uint8_t *)(0x101fa8f70 + 0x1c) = 0x68;  /* 0x1013eaf2c */
    *(uint8_t *)(0x101fa8f70 + 0x1d) = 0x65;  /* 0x1013eaf3c */
    *(uint8_t *)(0x101fa8f70 + 0x1e) = 0x5f;  /* 0x1013eaf48 */
    *(uint8_t *)(0x101fa8f70 + 0x1f) = 0x76;  /* 0x1013eaf54 */
    *(uint8_t *)(0x101fa8f70 + 0x20) = 0x77777765;  /* 0x1013eaf60 */
    *(uint8_t *)(0x101fa8f70 + 0x21) = 0x72;  /* 0x1013eaf6c */
    *(uint8_t *)(0x101fa8f70 + 0x22) = 0x73;  /* 0x1013eaf78 */
    *(uint8_t *)(0x101fa8f70 + 0x23) = 0x69;  /* 0x1013eaf94 */
    *(uint8_t *)(0x101fa8f70 + 0x24) = 0x6f;  /* 0x1013eafb0 */
    *(uint8_t *)(0x101fa8f70 + 0x25) = 0x6e;  /* 0x1013eafc0 */
    *(uint8_t *)(0x101fa8f70 + 0x26) = 0x0;  /* 0x1013eafd8 */
    *(uint8_t *)(0x101fa8f20) = 0x9b;  /* 0x1013eb008 */
    *(uint8_t *)(0x101fa8f20 + 0x1) = 0x71;  /* 0x1013eb01c */
    *(uint8_t *)(0x101fa8f20 + 0x2) = 0x72;  /* 0x1013eb02c */
    /* 0x1013eb038: bfxil w2, w15, #0, #1 */
    *(uint8_t *)(0x101fa8f20 + 0x3) = 0x95;  /* 0x1013eb03c */
    *(uint8_t *)(0x101fa8f20 + 0x4) = 0xfffffffffffffff3;  /* 0x1013eb050 */
    *(uint8_t *)(0x101fa8f20 + 0x5) = 0x7f;  /* 0x1013eb064 */
    *(uint8_t *)(0x101fa8f20 + 0x6) = 0xffffff6f;  /* 0x1013eb070 */
    *(uint8_t *)(0x101fa8f20 + 0x7) = 0x7a;  /* 0x1013eb084 */
    *(uint8_t *)(0x101fa8f20 + 0x8) = 0x64;  /* 0x1013eb090 */
    *(uint8_t *)(0x101fa8f20 + 0x9) = 0x2e;  /* 0x1013eb0a0 */
    *(uint8_t *)(0x101fa8f20 + 0xa) = 0x61;  /* 0x1013eb0b0 */
    *(uint8_t *)(0x101fa8f20 + 0xb) = 0x6c;  /* 0x1013eb0c0 */
    *(uint8_t *)(0x101fa8f20 + 0xc) = 0x6c;  /* 0x1013eb0cc */
    *(uint8_t *)(0x101fa8f20 + 0xd) = 0x7a;  /* 0x1013eb0e0 */
    *(uint8_t *)(0x101fa8f20 + 0xe) = 0x72;  /* 0x1013eb0fc */
    *(uint8_t *)(0x101fa8f20 + 0xf) = 0x6f;  /* 0x1013eb110 */
    *(uint8_t *)(0x101fa8f20 + 0x10) = 0x9c;  /* 0x1013eb12c */
    *(uint8_t *)(0x101fa8f20 + 0x11) = 0x6f;  /* 0x1013eb13c */
    *(uint8_t *)(0x101fa8f20 + 0x12) = 0x66;  /* 0x1013eb160 */
    *(uint8_t *)(0x101fa8f20 + 0x13) = 0x66;  /* 0x1013eb178 */
    *(uint8_t *)(0x101fa8f20 + 0x14) = 0xffffff00;  /* 0x1013eb184 */
    *(uint8_t *)(0x101fa8ee0) = 0x64;  /* 0x1013eb1ac */
    *(uint8_t *)(0x101fa8ee0 + 0x1) = 0x61;  /* 0x1013eb1bc */
    *(uint8_t *)(0x101fa8ee0 + 0x2) = 0x8d;  /* 0x1013eb1dc */
    *(uint8_t *)(0x101fa8ee0 + 0x3) = 0x94;  /* 0x1013eb1f4 */
    *(uint8_t *)(0x101fa8ee0 + 0x4) = 0x73;  /* 0x1013eb208 */
    *(uint8_t *)(0x101fa8ee0 + 0x5) = 0xffffffffffffffff;  /* 0x1013eb21c */
    *(uint8_t *)(0x101fa8ee0 + 0x6) = 0x7f;  /* 0x1013eb230 */
    *(uint8_t *)(0x101fa8ee0 + 0x7) = 0x8d;  /* 0x1013eb250 */
    *(uint8_t *)(0x101fa8ee0 + 0x8) = 0x64;  /* 0x1013eb26c */
    *(uint8_t *)(0x101fa8ee0 + 0x9) = 0x2e;  /* 0x1013eb27c */
    *(uint8_t *)(0x101fa8ee0 + 0xa) = 0x6b;  /* 0x1013eb28c */
    *(uint8_t *)(0x101fa8ee0 + 0xb) = 0x65;  /* 0x1013eb2a4 */
    *(uint8_t *)(0x101fa8ee0 + 0xc) = 0x72;  /* 0x1013eb2c0 */
    *(uint8_t *)(0x101fa8ee0 + 0xd) = 0x6e;  /* 0x1013eb2d4 */
    *(uint8_t *)(0x101fa8ee0 + 0xe) = 0xffffff70;  /* 0x1013eb2e0 */
    *(uint8_t *)(0x101fa8ee0 + 0xf) = 0x72;  /* 0x1013eb2ec */
    *(uint8_t *)(0x101fa8ee0 + 0x10) = 0x90;  /* 0x1013eb308 */
    *(uint8_t *)(0x101fa8ee0 + 0x11) = 0x63;  /* 0x1013eb318 */
    *(uint8_t *)(0x101fa8ee0 + 0x12) = 0x5f;  /* 0x1013eb330 */
    *(uint8_t *)(0x101fa8ee0 + 0x13) = 0x66;  /* 0x1013eb348 */
    *(uint8_t *)(0x101fa8ee0 + 0x14) = 0x99;  /* 0x1013eb358 */
    *(uint8_t *)(0x101fa8ee0 + 0x15) = 0x0;  /* 0x1013eb370 */
    *(uint64_t *)(0x1020f4ffc) = 0x1;  /* 0x1013eb374 */
    t1 = ax_msg(0x4008000000000239, "standardUserDefaults", 1, 0x1);  /* 0x1013eb388 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1013eb390 */
    t3 = sub_1013fb070(t2, ax_selector("standardUserDefaults"), 0x1, 0xae, 0x52, 0xe6);  /* 0x1013eb398 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faeb80, t3));  /* table 101faeb80, 64 entries */  /* 0x1013eb3b0 */
    return 0;  /* 0x1013eb3b0 */
    t4 = ax_msg(t2, "integerForKey:", 1, 0x101fa8fe0);  /* 0x1013eb3c8 */
    /* decoy store removed: slot never read */
    if ((t4 == 0x6)) goto L_1013eb3ec;  /* 0x1013eb3e8 */
    goto L_1013eb468;  /* 0x1013eb3e8 */
    t5 = objc_msgSend(t2, 0x0);  /* 0x1013eb404 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x1013eb40c */
    /* decoy store removed: slot never read */
    if ((t6 == 0x0)) {
        goto L_1013eb460;  /* 0x1013eb434 */
    }
    t7 = objc_msgSend(t2, 0x1);  /* 0x1013eb448 */
    t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x1013eb450 */
    _objc_release(t8);  /* 0x1013eb45c */
L_1013eb460:;
    _objc_release(t6);  /* 0x1013eb464 */
    _objc_release(t2);  /* 0x1013eb46c */
    return (uint64_t)(t8 != 0x0 ? 1 : 0);  /* 0x1013eb484 */
L_1013eacf0:;  /* target 0x1013eacf0 was not a block leader */
    /* control continues at the address above */
L_1013eb374:;  /* target 0x1013eb374 was not a block leader */
    /* control continues at the address above */
L_1013eb3ec:;  /* target 0x1013eb3ec was not a block leader */
    /* control continues at the address above */
L_1013eb468:;  /* target 0x1013eb468 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013eb488(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013eb488 */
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
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f5000)) == 0x0)) {
        goto L_1013ec244;  /* 0x1013eb510 */
        *(uint8_t *)(0x101fa918a) = 0x69;  /* 0x1013eb53c */
        *(uint8_t *)(0x101fa918a + 0x1) = 0x50;  /* 0x1013eb54c */
        *(uint8_t *)(0x101fa918a + 0x2) = 0x68;  /* 0x1013eb55c */
        *(uint8_t *)(0x101fa918a + 0x3) = 0x6f;  /* 0x1013eb568 */
        *(uint8_t *)(0x101fa918a + 0x4) = 0x6e;  /* 0x1013eb58c */
        *(uint8_t *)(0x101fa918a + 0x5) = 0x65;  /* 0x1013eb59c */
        *(uint8_t *)(0x101fa918a + 0x6) = 0x31;  /* 0x1013eb5ac */
        *(uint8_t *)(0x101fa918a + 0x7) = 0xd6;  /* 0x1013eb5c4 */
        *(uint8_t *)(0x101fa918a + 0x8) = 0x2c;  /* 0x1013eb5d4 */
        *(uint8_t *)(0x101fa918a + 0x9) = 0xdc;  /* 0x1013eb5f0 */
        *(uint8_t *)(0x101fa918a + 0xa) = 0x77;  /* 0x1013eb604 */
        *(uint8_t *)(0x101fa9179) = 0x7e;  /* 0x1013eb62c */
        *(uint8_t *)(0x101fa9179 + 0x1) = 0x32;  /* 0x1013eb644 */
        *(uint8_t *)(0x101fa9179 + 0x2) = 0xb7;  /* 0x1013eb664 */
        *(uint8_t *)(0x101fa9179 + 0x3) = 0x32;  /* 0x1013eb674 */
        *(uint8_t *)(0x101fa9179 + 0x4) = 0x30;  /* 0x1013eb694 */
        *(uint8_t *)(0x101fa9179 + 0x5) = 0x66666600;  /* 0x1013eb6a0 */
        *(uint8_t *)(0x101fa914e) = 0x2222226b;  /* 0x1013eb6bc */
        *(uint8_t *)(0x101fa914e + 0x1) = 0x9a;  /* 0x1013eb6dc */
        *(uint8_t *)(0x101fa914e + 0x2) = 0x7f;  /* 0x1013eb6f0 */
        *(uint8_t *)(0x101fa914e + 0x3) = 0x6e;  /* 0x1013eb6fc */
        *(uint8_t *)(0x101fa914e + 0x4) = 0x2e;  /* 0x1013eb718 */
        *(uint8_t *)(0x101fa914e + 0x5) = 0x7f;  /* 0x1013eb730 */
        *(uint8_t *)(0x101fa914e + 0x6) = 0x73;  /* 0x1013eb740 */
        *(uint8_t *)(0x101fa914e + 0x7) = 0x76;  /* 0x1013eb750 */
        *(uint8_t *)(0x101fa914e + 0x8) = 0xffffff65;  /* 0x1013eb75c */
        *(uint8_t *)(0x101fa914e + 0x9) = 0x72;  /* 0x1013eb76c */
        *(uint8_t *)(0x101fa914e + 0xa) = 0x73;  /* 0x1013eb778 */
        *(uint8_t *)(0x101fa914e + 0xb) = 0x91;  /* 0x1013eb790 */
        *(uint8_t *)(0x101fa914e + 0xc) = 0x6f;  /* 0x1013eb7a0 */
        *(uint8_t *)(0x101fa914e + 0xd) = 0x6e;  /* 0x1013eb7b8 */
        *(uint8_t *)(0x101fa914e + 0xe) = 0x0;  /* 0x1013eb7c4 */
        *(uint8_t *)(0x101fa9120) = 0x64;  /* 0x1013eb7e4 */
        *(uint8_t *)(0x101fa9120 + 0x1) = 0x61;  /* 0x1013eb7f4 */
        *(uint8_t *)(0x101fa9120 + 0x2) = 0x7e;  /* 0x1013eb80c */
        *(uint8_t *)(0x101fa9120 + 0x3) = 0x6b;  /* 0x1013eb81c */
        *(uint8_t *)(0x101fa9120 + 0x4) = 0x73;  /* 0x1013eb828 */
        *(uint8_t *)(0x101fa9120 + 0x5) = 0x77;  /* 0x1013eb834 */
        *(uint8_t *)(0x101fa9120 + 0x6) = 0xeeeeee6f;  /* 0x1013eb840 */
        *(uint8_t *)(0x101fa9120 + 0x7) = 0x72;  /* 0x1013eb850 */
        *(uint8_t *)(0x101fa9120 + 0x8) = 0x64;  /* 0x1013eb860 */
        *(uint8_t *)(0x101fa9120 + 0x9) = 0xcccccc2e;  /* 0x1013eb86c */
        *(uint8_t *)(0x101fa9120 + 0xa) = 0x73;  /* 0x1013eb87c */
        *(uint8_t *)(0x101fa9120 + 0xb) = 0x1f;  /* 0x1013eb894 */
        *(uint8_t *)(0x101fa9120 + 0xc) = 0x6d;  /* 0x1013eb8a0 */
        *(uint8_t *)(0x101fa9120 + 0xd) = 0x62;  /* 0x1013eb8ac */
        *(uint8_t *)(0x101fa9120 + 0xe) = 0xffffff6f;  /* 0x1013eb8b8 */
        *(uint8_t *)(0x101fa9120 + 0xf) = 0x6c;  /* 0x1013eb8d4 */
        *(uint8_t *)(0x101fa9120 + 0x10) = 0x5f;  /* 0x1013eb8ec */
        *(uint8_t *)(0x101fa9120 + 0x11) = 0x90;  /* 0x1013eb904 */
        *(uint8_t *)(0x101fa9120 + 0x12) = 0x66;  /* 0x1013eb914 */
        *(uint8_t *)(0x101fa9120 + 0x13) = 0x87;  /* 0x1013eb92c */
        *(uint8_t *)(0x101fa9120 + 0x14) = 0x90;  /* 0x1013eb944 */
        *(uint8_t *)(0x101fa9120 + 0x15) = 0x65;  /* 0x1013eb950 */
        *(uint8_t *)(0x101fa9120 + 0x16) = 0x7f;  /* 0x1013eb968 */
        *(uint8_t *)(0x101fa9120 + 0x17) = 0x7f;  /* 0x1013eb97c */
        *(uint8_t *)(0x101fa9120 + 0x18) = 0x5f;  /* 0x1013eb98c */
        *(uint8_t *)(0x101fa9120 + 0x19) = 0x94;  /* 0x1013eb9a4 */
        *(uint8_t *)(0x101fa9120 + 0x1a) = 0x6f;  /* 0x1013eb9b4 */
        *(uint8_t *)(0x101fa9120 + 0x1b) = 0x64;  /* 0x1013eb9d0 */
        *(uint8_t *)(0x101fa9120 + 0x1c) = 0x6f;  /* 0x1013eb9e4 */
        *(uint8_t *)(0x101fa9120 + 0x1d) = 0x6c;  /* 0x1013eb9f4 */
        *(uint8_t *)(0x101fa9120 + 0x1e) = 0xe;  /* 0x1013eba08 */
        *(uint8_t *)(0x101fa90a0) = 0x666666bb;  /* 0x1013eba34 */
        *(uint8_t *)(0x101fa90a0 + 0x1) = 0x6f;  /* 0x1013eba4c */
        *(uint8_t *)(0x101fa90a0 + 0x2) = 0x72;  /* 0x1013eba60 */
        *(uint8_t *)(0x101fa90a0 + 0x3) = 0x6f;  /* 0x1013eba78 */
        *(uint8_t *)(0x101fa90a0 + 0x4) = 0x7f;  /* 0x1013eba90 */
        *(uint8_t *)(0x101fa90a0 + 0x5) = 0x77;  /* 0x1013ebaa0 */
        *(uint8_t *)(0x101fa90a0 + 0x6) = 0x6f;  /* 0x1013ebab0 */
        *(uint8_t *)(0x101fa90a0 + 0x7) = 0x72;  /* 0x1013ebac0 */
        *(uint8_t *)(0x101fa90a0 + 0x8) = 0x64;  /* 0x1013ebad0 */
        *(uint8_t *)(0x101fa90a0 + 0x9) = 0x2e;  /* 0x1013ebadc */
        *(uint8_t *)(0x101fa90a0 + 0xa) = 0x72;  /* 0x1013ebaec */
        *(uint8_t *)(0x101fa90a0 + 0xb) = 0xf0;  /* 0x1013ebb04 */
        *(uint8_t *)(0x101fa90a0 + 0xc) = 0x6f;  /* 0x1013ebb14 */
        *(uint8_t *)(0x101fa90a0 + 0xd) = 0x74;  /* 0x1013ebb20 */
        *(uint8_t *)(0x101fa90a0 + 0xe) = 0x76;  /* 0x1013ebb2c */
        *(uint8_t *)(0x101fa90a0 + 0xf) = 0x6e;  /* 0x1013ebb38 */
        *(uint8_t *)(0x101fa90a0 + 0x10) = 0x6f;  /* 0x1013ebb54 */
        *(uint8_t *)(0x101fa90a0 + 0x11) = 0x64;  /* 0x1013ebb70 */
        *(uint8_t *)(0x101fa90a0 + 0x12) = 0x67;  /* 0x1013ebb88 */
        /* 0x1013ebb94: bfxil w20, w22, #0, #4 */
        *(uint8_t *)(0x101fa90a0 + 0x13) = 0x60;  /* 0x1013ebb98 */
        *(uint8_t *)(0x101fa90a0 + 0x14) = 0x66;  /* 0x1013ebbac */
        *(uint8_t *)(0x101fa90a0 + 0x15) = 0x99;  /* 0x1013ebbc4 */
        *(uint8_t *)(0x101fa90a0 + 0x16) = 0x0;  /* 0x1013ebbe4 */
        *(uint8_t *)(0x101fa90e0) = 0x64;  /* 0x1013ebbfc */
        *(uint8_t *)(0x101fa90e0 + 0x1) = 0x61;  /* 0x1013ebc0c */
        *(uint8_t *)(0x101fa90e0 + 0x2) = 0x72;  /* 0x1013ebc18 */
        *(uint8_t *)(0x101fa90e0 + 0x3) = 0x6b;  /* 0x1013ebc24 */
        /* 0x1013ebc34: bfxil w22, w23, #0, #5 */
        *(uint8_t *)(0x101fa90e0 + 0x4) = 0x65;  /* 0x1013ebc3c */
        *(uint8_t *)(0x101fa90e0 + 0x5) = 0x77;  /* 0x1013ebc54 */
        *(uint8_t *)(0x101fa90e0 + 0x6) = 0x6f;  /* 0x1013ebc64 */
        *(uint8_t *)(0x101fa90e0 + 0x7) = 0x72;  /* 0x1013ebc70 */
        *(uint8_t *)(0x101fa90e0 + 0x8) = 0x65;  /* 0x1013ebc84 */
        *(uint8_t *)(0x101fa90e0 + 0x9) = 0x2e;  /* 0x1013ebc90 */
        *(uint8_t *)(0x101fa90e0 + 0xa) = 0xffffff73;  /* 0x1013ebc9c */
        *(uint8_t *)(0x101fa90e0 + 0xb) = 0x79;  /* 0x1013ebcac */
        *(uint8_t *)(0x101fa90e0 + 0xc) = 0x6d;  /* 0x1013ebcbc */
        *(uint8_t *)(0x101fa90e0 + 0xd) = 0x9d;  /* 0x1013ebcd4 */
        *(uint8_t *)(0x101fa90e0 + 0xe) = 0x88;  /* 0x1013ebcf0 */
        *(uint8_t *)(0x101fa90e0 + 0xf) = 0x7c;  /* 0x1013ebd04 */
        *(uint8_t *)(0x101fa90e0 + 0x10) = 0xffffff5f;  /* 0x1013ebd20 */
        *(uint8_t *)(0x101fa90e0 + 0x11) = 0x90;  /* 0x1013ebd3c */
        *(uint8_t *)(0x101fa90e0 + 0x12) = 0x66;  /* 0x1013ebd48 */
        *(uint8_t *)(0x101fa90e0 + 0x13) = 0x66;  /* 0x1013ebd54 */
        *(uint8_t *)(0x101fa90e0 + 0x14) = 0x73;  /* 0x1013ebd70 */
        *(uint8_t *)(0x101fa90e0 + 0x15) = 0x9a;  /* 0x1013ebd7c */
        *(uint8_t *)(0x101fa90e0 + 0x16) = 0x74;  /* 0x1013ebd88 */
        *(uint8_t *)(0x101fa90e0 + 0x17) = 0x73;  /* 0x1013ebda4 */
        *(uint8_t *)(0x101fa90e0 + 0x18) = 0x5f;  /* 0x1013ebdbc */
        *(uint8_t *)(0x101fa90e0 + 0x19) = 0x62;  /* 0x1013ebdcc */
        *(uint8_t *)(0x101fa90e0 + 0x1a) = 0x44444475;  /* 0x1013ebdd8 */
        *(uint8_t *)(0x101fa90e0 + 0x1b) = 0x69;  /* 0x1013ebde4 */
        *(uint8_t *)(0x101fa90e0 + 0x1c) = 0x6c;  /* 0x1013ebdf0 */
        *(uint8_t *)(0x101fa90e0 + 0x1d) = 0x9b;  /* 0x1013ebe10 */
        *(uint8_t *)(0x101fa90e0 + 0x1e) = 0x0;  /* 0x1013ebe24 */
        *(uint8_t *)(0x101fa9168) = 0x68;  /* 0x1013ebe38 */
        *(uint8_t *)(0x101fa9168 + 0x1) = 0x77;  /* 0x1013ebe44 */
        *(uint8_t *)(0x101fa9168 + 0x2) = 0x1d;  /* 0x1013ebe5c */
        *(uint8_t *)(0x101fa9168 + 0x3) = 0x6d;  /* 0x1013ebe68 */
        *(uint8_t *)(0x101fa9168 + 0x4) = 0x61;  /* 0x1013ebe78 */
        *(uint8_t *)(0x101fa9168 + 0x5) = 0x63;  /* 0x1013ebe88 */
        *(uint8_t *)(0x101fa9168 + 0x6) = 0x68;  /* 0x1013ebe98 */
        *(uint8_t *)(0x101fa9168 + 0x7) = 0x69;  /* 0x1013ebeb4 */
        *(uint8_t *)(0x101fa9168 + 0x8) = 0x6e;  /* 0x1013ebec8 */
        *(uint8_t *)(0x101fa9168 + 0x9) = 0x65;  /* 0x1013ebed4 */
        *(uint8_t *)(0x101fa9168 + 0xa) = 0x0;  /* 0x1013ebef0 */
        *(uint8_t *)(0x101fa9060) = 0xe3;  /* 0x1013ebf18 */
        *(uint8_t *)(0x101fa9060 + 0x1) = 0x61;  /* 0x1013ebf24 */
        *(uint8_t *)(0x101fa9060 + 0x2) = 0x72;  /* 0x1013ebf34 */
        *(uint8_t *)(0x101fa9060 + 0x3) = 0x6b;  /* 0x1013ebf44 */
        *(uint8_t *)(0x101fa9060 + 0x4) = 0x73;  /* 0x1013ebf54 */
        *(uint8_t *)(0x101fa9060 + 0x5) = 0x77;  /* 0x1013ebf64 */
        *(uint8_t *)(0x101fa9060 + 0x6) = 0x6f;  /* 0x1013ebf7c */
        *(uint8_t *)(0x101fa9060 + 0x7) = 0xfffffffffffffff3;  /* 0x1013ebf90 */
        *(uint8_t *)(0x101fa9060 + 0x8) = 0x64;  /* 0x1013ebf9c */
        *(uint8_t *)(0x101fa9060 + 0x9) = 0xffffff2e;  /* 0x1013ebfa8 */
        *(uint8_t *)(0x101fa9060 + 0xa) = 0xdddddd61;  /* 0x1013ebfb4 */
        *(uint8_t *)(0x101fa9060 + 0xb) = 0x777777ab;  /* 0x1013ebfd0 */
        *(uint8_t *)(0x101fa9060 + 0xc) = 0x6c;  /* 0x1013ebfe0 */
        *(uint8_t *)(0x101fa9060 + 0xd) = 0xf;  /* 0x1013ebffc */
        *(uint8_t *)(0x101fa9060 + 0xe) = 0x76;  /* 0x1013ec010 */
        *(uint8_t *)(0x101fa9060 + 0xf) = 0x6f;  /* 0x1013ec01c */
        *(uint8_t *)(0x101fa9060 + 0x10) = 0x63;  /* 0x1013ec034 */
        *(uint8_t *)(0x101fa9060 + 0x11) = 0x6f;  /* 0x1013ec040 */
        *(uint8_t *)(0x101fa9060 + 0x12) = 0x66;  /* 0x1013ec050 */
        *(uint8_t *)(0x101fa9060 + 0x13) = 0x66;  /* 0x1013ec05c */
        *(uint8_t *)(0x101fa9060 + 0x14) = 0x0;  /* 0x1013ec068 */
        *(uint8_t *)(0x101fa9020) = 0x64;  /* 0x1013ec084 */
        /* 0x1013ec094: bfxil w3, w6, #0, #3 */
        *(uint8_t *)(0x101fa9020 + 0x1) = 0x62;  /* 0x1013ec09c */
        *(uint8_t *)(0x101fa9020 + 0x2) = 0x72;  /* 0x1013ec0ac */
        *(uint8_t *)(0x101fa9020 + 0x3) = 0x6b;  /* 0x1013ec0b8 */
        *(uint8_t *)(0x101fa9020 + 0x4) = 0x73;  /* 0x1013ec0cc */
        *(uint8_t *)(0x101fa9020 + 0x5) = 0x77;  /* 0x1013ec0d8 */
        *(uint8_t *)(0x101fa9020 + 0x6) = 0x6f;  /* 0x1013ec0f4 */
        *(uint8_t *)(0x101fa9020 + 0x7) = 0x8d;  /* 0x1013ec110 */
        *(uint8_t *)(0x101fa9020 + 0x8) = 0x76;  /* 0x1013ec128 */
        *(uint8_t *)(0x101fa9020 + 0x9) = 0x1111112e;  /* 0x1013ec140 */
        *(uint8_t *)(0x101fa9020 + 0xa) = 0x94;  /* 0x1013ec15c */
        *(uint8_t *)(0x101fa9020 + 0xb) = 0xdddddd65;  /* 0x1013ec168 */
        *(uint8_t *)(0x101fa9020 + 0xc) = 0x63;  /* 0x1013ec184 */
        *(uint8_t *)(0x101fa9020 + 0xd) = 0x6e;  /* 0x1013ec190 */
        *(uint8_t *)(0x101fa9020 + 0xe) = 0x70;  /* 0x1013ec1a0 */
        *(uint8_t *)(0x101fa9020 + 0xf) = 0x72;  /* 0x1013ec1b4 */
        *(uint8_t *)(0x101fa9020 + 0x10) = 0x6f;  /* 0x1013ec1c8 */
        *(uint8_t *)(0x101fa9020 + 0x11) = 0x63;  /* 0x1013ec1e0 */
        *(uint8_t *)(0x101fa9020 + 0x12) = 0x6f;  /* 0x1013ec1fc */
        *(uint8_t *)(0x101fa9020 + 0x13) = 0xffffff66;  /* 0x1013ec218 */
        *(uint8_t *)(0x101fa9020 + 0x14) = 0x66;  /* 0x1013ec230 */
        *(uint8_t *)(0x101fa9020 + 0x15) = 0xf1;  /* 0x1013ec240 */
        *(uint64_t *)(0x1020f5000) = 0x1;  /* 0x1013ec248 */
        t1 = sub_1013ec450(0x101fa914e, 0x101fa9000, 0x49, 0x35, 0xb6, 0xf5);  /* 0x1013ec254 */
        t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1013ec25c */
        t3 = sub_1013ec450(0x101fa9168, 0x101fa9000, 0x49, 0x35, 0xb6, 0xf5);  /* 0x1013ec26c */
        t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x1013ec274 */
        t5 = objc_msgSend(t2, 0x7f);  /* 0x1013ec294 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101faebc0, t5));  /* table 101faebc0, 64 entries */  /* 0x1013ec2ac */
        return 0;  /* 0x1013ec2ac */
        t6 = objc_msgSend(t4, 0x7f);  /* 0x1013ec2c0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101faebd0, t6));  /* table 101faebd0, 64 entries */  /* 0x1013ec2d8 */
        return 0;  /* 0x1013ec2d8 */
        t7 = ax_msg(0x4008000000000239, "standardUserDefaults", 1, 0x101fa9260);  /* 0x1013ec2ec */
        t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x1013ec2f4 */
        t9 = objc_msgSend(0x4008000000000213, 0x42);  /* 0x1013ec318 */
        t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x1013ec320 */
        t11 = objc_msgSend(t8, 0x7f);  /* 0x1013ec344 */
        _objc_release(t10);  /* 0x1013ec34c */
        t12 = objc_msgSend(0x4008000000000213, 0x42);  /* 0x1013ec368 */
        t13 = (uint64_t)_objc_retainAutoreleasedReturnValue(t12);  /* 0x1013ec370 */
        t14 = objc_msgSend(t8, 0x7f);  /* 0x1013ec38c */
        _objc_release(t13);  /* 0x1013ec394 */
        t15 = objc_msgSend(0x4008000000000213, 0x42);  /* 0x1013ec3a4 */
        t16 = (uint64_t)_objc_retainAutoreleasedReturnValue(t15);  /* 0x1013ec3ac */
        t17 = objc_msgSend(t8, 0x7f);  /* 0x1013ec3c8 */
        _objc_release(t16);  /* 0x1013ec3d0 */
        t18 = objc_msgSend(t8, 0x7f);  /* 0x1013ec3e8 */
        t19 = objc_msgSend(t8, 0x7f);  /* 0x1013ec400 */
        t20 = ax_msg(t8, "synchronize", 1, t4);  /* 0x1013ec410 */
        _objc_release(t8);  /* 0x1013ec418 */
        _objc_release(t4);  /* 0x1013ec424 */
        _objc_release(t2);  /* 0x1013ec42c */
        return (uint64_t)0x1;  /* 0x1013ec44c */
    }
    /* control continues at the address above */
L_1013ec244:;  /* target 0x1013ec244 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013ec450(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013ec450 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x3c) = 0;  /* 0x1013ec478 */
    t1 = (uint64_t)_sysctlbyname(a0, 0x0, ((uint64_t)ax_frame) + 0x3c);  /* 0x1013ec48c */
    /* 0x1013ec49c: ccmp x1, #2, #0, eq */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 < 0x0)) goto L_1013ec584;  /* 0x1013ec4ec */
L_1013ec4f0:;
    t2 = (uint64_t)_calloc(0x1, *(uint64_t *)(((uint64_t)ax_frame) + 0x3c));  /* 0x1013ec4f4 */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) goto L_1013ec584;  /* 0x1013ec514 */
L_1013ec518:;
    t3 = (uint64_t)_sysctlbyname(a0, t2, ((uint64_t)ax_frame) + 0x3c);  /* 0x1013ec530 */
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) {
    L_1013ec550:;
        goto L_1013ec57c;  /* 0x1013ec554 */
    }
    t4 = ax_msg(0x4008000000000214, "stringWithUTF8String:", 1, t2);  /* 0x1013ec56c */
    t5 = (uint64_t)_objc_retainAutoreleasedReturnValue(t4);  /* 0x1013ec574 */
L_1013ec57c:;
    _free(t2);  /* 0x1013ec580 */
L_1013ec584:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_1013ec5a4:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x1013ec5a4 */
    }
    { /* branch to 0x1018dad84 outside this function */ }  /* 0x1013ec5a8 */
}

uint64_t sub_1013ec5ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013ec5ac */
{
    uint64_t r_ddc = 0;  /* reconstructed temporary */
    uint64_t r_ec0 = 0;  /* reconstructed temporary */
    uint64_t r_ffc = 0;  /* reconstructed temporary */
    uint64_t r_db4 = 0;  /* reconstructed temporary */
    uint64_t r_ee4 = 0;  /* reconstructed temporary */
    uint64_t r_e6c = 0;  /* reconstructed temporary */
    uint64_t r_f7c = 0;  /* reconstructed temporary */
    uint64_t r_8c8 = 0;  /* reconstructed temporary */
    uint64_t r_8dc = 0;  /* reconstructed temporary */
    uint64_t r_e08 = 0;  /* reconstructed temporary */
    uint64_t r_ea8 = 0;  /* reconstructed temporary */
    uint64_t r_f08 = 0;  /* reconstructed temporary */
    uint64_t r_fc8 = 0;  /* reconstructed temporary */
    uint64_t r_f20 = 0;  /* reconstructed temporary */
    uint64_t r_e48 = 0;  /* reconstructed temporary */
    uint64_t r_f58 = 0;  /* reconstructed temporary */
    uint64_t r_80c = 0;  /* reconstructed temporary */
    uint64_t r_e84 = 0;  /* reconstructed temporary */
    uint64_t r_90c = 0;  /* reconstructed temporary */
    uint64_t r_888 = 0;  /* reconstructed temporary */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x390];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f5008)) == 0x0)) goto L_1013ec848;  /* 0x1013ec844 */
    goto L_1013f07e4;  /* 0x1013ec844 */
    *(uint8_t *)(0x101fa9b60) = 0x64;  /* 0x1013ec864 */
    *(uint8_t *)(0x101fa9b60 + 0x1) = 0x66666661;  /* 0x1013ec870 */
    *(uint8_t *)(0x101fa9b60 + 0x2) = 0x72;  /* 0x1013ec880 */
    *(uint8_t *)(0x101fa9b60 + 0x3) = 0x6b;  /* 0x1013ec88c */
    *(uint8_t *)(0x101fa9b60 + 0x4) = 0x73;  /* 0x1013ec898 */
    /* 0x1013ec8a8: bfxil w12, w10, #0, #4 */
    *(uint8_t *)(0x101fa9b60 + 0x5) = 0x7a;  /* 0x1013ec8b4 */
    *(uint8_t *)(0x101fa9b60 + 0x6) = 0x6f;  /* 0x1013ec8d4 */
    *(uint8_t *)(0x101fa9b60 + 0x7) = 0x72;  /* 0x1013ec8e0 */
    *(uint8_t *)(0x101fa9b60 + 0x8) = 0x64;  /* 0x1013ec8f8 */
    *(uint8_t *)(0x101fa9b60 + 0x9) = 0x6e;  /* 0x1013ec90c */
    *(uint8_t *)(0x101fa9b60 + 0xa) = 0x74;  /* 0x1013ec924 */
    *(uint8_t *)(0x101fa9b60 + 0xb) = 0x31;  /* 0x1013ec940 */
    *(uint8_t *)(0x101fa9b60 + 0xc) = 0x73;  /* 0x1013ec950 */
    *(uint8_t *)(0x101fa9b60 + 0xd) = 0x7a;  /* 0x1013ec95c */
    *(uint8_t *)(0x101fa9b60 + 0xe) = 0x5f;  /* 0x1013ec978 */
    *(uint8_t *)(0x101fa9b60 + 0xf) = 0x9d;  /* 0x1013ec99c */
    *(uint8_t *)(0x101fa9b60 + 0x10) = 0x6f;  /* 0x1013ec9b0 */
    *(uint8_t *)(0x101fa9b60 + 0x11) = 0x6f;  /* 0x1013ec9d0 */
    /* 0x1013ec9e0: bfxil w14, w12, #0, #7 */
    *(uint8_t *)(0x101fa9b60 + 0x12) = 0x7;  /* 0x1013ec9e8 */
    *(uint8_t *)(0x101fa9b60 + 0x13) = 0x0;  /* 0x1013ec9f4 */
    *(uint8_t *)(0x101fa9af0) = 0x6b;  /* 0x1013eca20 */
    *(uint8_t *)(0x101fa9af0 + 0x1) = 0x9e;  /* 0x1013eca38 */
    *(uint8_t *)(0x101fa9af0 + 0x2) = 0x72;  /* 0x1013eca58 */
    *(uint8_t *)(0x101fa9af0 + 0x3) = 0x6e;  /* 0x1013eca74 */
    *(uint8_t *)(0x101fa9af0 + 0x4) = 0x65;  /* 0x1013eca84 */
    *(uint8_t *)(0x101fa9af0 + 0x5) = 0x6c;  /* 0x1013eca98 */
    *(uint8_t *)(0x101fa9af0 + 0x6) = 0x53;  /* 0x1013ecaa8 */
    *(uint8_t *)(0x101fa9af0 + 0x7) = 0x74;  /* 0x1013ecab4 */
    *(uint8_t *)(0x101fa9af0 + 0x8) = 0x72;  /* 0x1013ecad8 */
    *(uint8_t *)(0x101fa9af0 + 0x9) = 0x7d;  /* 0x1013ecaf0 */
    *(uint8_t *)(0x101fa9af0 + 0xa) = 0x63;  /* 0x1013ecb00 */
    *(uint8_t *)(0x101fa9af0 + 0xb) = 0x74;  /* 0x1013ecb24 */
    *(uint8_t *)(0x101fa9af0 + 0xc) = 0x6f;  /* 0x1013ecb38 */
    *(uint8_t *)(0x101fa9af0 + 0xd) = 0x74;  /* 0x1013ecb44 */
    *(uint8_t *)(0x101fa9af0 + 0xe) = 0x61;  /* 0x1013ecb50 */
    *(uint8_t *)(0x101fa9af0 + 0xf) = 0x8c;  /* 0x1013ecb68 */
    *(uint8_t *)(0x101fa9af0 + 0x10) = 0x6b;  /* 0x1013ecb74 */
    *(uint8_t *)(0x101fa9af0 + 0x11) = 0x2e;  /* 0x1013ecb98 */
    *(uint8_t *)(0x101fa9af0 + 0x12) = 0x6d;  /* 0x1013ecba4 */
    *(uint8_t *)(0x101fa9af0 + 0x13) = 0x9e;  /* 0x1013ecbc8 */
    *(uint8_t *)(0x101fa9af0 + 0x14) = 0x70;  /* 0x1013ecbd4 */
    *(uint8_t *)(0x101fa9af0 + 0x15) = 0xee;  /* 0x1013ecbec */
    *(uint16_t *)(0x101fa9a80) = 0x107c;  /* 0x1013ecc14 */
    *(uint16_t *)(0x101fa9a80 + 0x2) = 0x50;  /* 0x1013ecc38 */
    *(uint16_t *)(0x101fa9a80 + 0x4) = 0x7ce6;  /* 0x1013ecc50 */
    *(uint16_t *)(0x101fa9a80 + 0x6) = 0xa7f;  /* 0x1013ecc6c */
    *(uint16_t *)(0x101fa9a80 + 0x8) = 0x73;  /* 0x1013ecc90 */
    *(uint16_t *)(0x101fa9a80 + 0xa) = 0x74;  /* 0x1013eccb4 */
    *(uint16_t *)(0x101fa9a80 + 0xc) = 0x72;  /* 0x1013eccc4 */
    *(uint16_t *)(0x101fa9a80 + 0xe) = 0x75;  /* 0x1013eccd4 */
    *(uint16_t *)(0x101fa9a80 + 0x10) = 0x63;  /* 0x1013ecce4 */
    *(uint16_t *)(0x101fa9a80 + 0x12) = 0x74;  /* 0x1013ecd00 */
    *(uint16_t *)(0x101fa9a80 + 0x14) = 0x5b57;  /* 0x1013ecd24 */
    *(uint16_t *)(0x101fa9a80 + 0x16) = 0x5178;  /* 0x1013ecd34 */
    *(uint16_t *)(0x101fa9a80 + 0x18) = 0x67d6;  /* 0x1013ecd4c */
    *(uint16_t *)(0x101fa9a80 + 0x1a) = 0x9020;  /* 0x1013ecd5c */
    *(uint16_t *)(0x101fa9a80 + 0x1c) = 0x5931;  /* 0x1013ecd6c */
    *(uint16_t *)(0x101fa9a80 + 0x1e) = 0x8d25;  /* 0x1013ecd88 */
    *(uint16_t *)(0x101fa9a80 + 0x20) = 0x20;  /* 0x1013ecd98 */
    *(uint16_t *)(0x101fa9a80 + 0x22) = 0x6476;  /* 0x1013ecdb0 */
    *(uint16_t *)(0x101fa9a80 + 0x24) = 0x61;  /* 0x1013ecdc0 */
    *(uint16_t *)(0x101fa9a80 + 0x26) = 0x74;  /* 0x1013ecdd0 */
    *(uint16_t *)(0x101fa9a80 + 0x28) = 0x68;  /* 0x1013ecdf4 */
    *(uint16_t *)(0x101fa9a80 + 0x2a) = 0x3d;  /* 0x1013ece10 */
    *(uint16_t *)(0x101fa9a80 + 0x2c) = 0x25;  /* 0x1013ece20 */
    *(uint16_t *)(0x101fa9a80 + 0x2e) = 0x40;  /* 0x1013ece30 */
    *(uint16_t *)(0x101fa9a80 + 0x30) = 0x2fe0;  /* 0x1013ece4c */
    *(uint16_t *)(0x101fa9a80 + 0x32) = 0x65;  /* 0x1013ece5c */
    *(uint16_t *)(0x101fa9a80 + 0x34) = 0x72;  /* 0x1013ece78 */
    *(uint16_t *)(0x101fa9a80 + 0x36) = 0x72;  /* 0x1013ece88 */
    *(uint16_t *)(0x101fa9a80 + 0x38) = 0x317f;  /* 0x1013ecea0 */
    *(uint16_t *)(0x101fa9a80 + 0x3a) = 0x72;  /* 0x1013ecec4 */
    *(uint16_t *)(0x101fa9a80 + 0x3c) = 0x3d;  /* 0x1013eced4 */
    *(uint16_t *)(0x101fa9a80 + 0x3e) = 0x25;  /* 0x1013ecee4 */
    *(uint16_t *)(0x101fa9a80 + 0x40) = 0x40;  /* 0x1013ecef4 */
    *(uint16_t *)(0x101fa9a80 + 0x42) = 0x0;  /* 0x1013ecf10 */
    *(uint8_t *)(0x101fa9750) = 0x6b;  /* 0x1013ecf30 */
    *(uint8_t *)(0x101fa9750 + 0x1) = 0x9a;  /* 0x1013ecf4c */
    /* 0x1013ecf5c: bfxil w12, w13, #0, #4 */
    *(uint8_t *)(0x101fa9750 + 0x2) = 0x80;  /* 0x1013ecf64 */
    *(uint8_t *)(0x101fa9750 + 0x3) = 0x6e;  /* 0x1013ecf74 */
    *(uint8_t *)(0x101fa9750 + 0x4) = 0x65;  /* 0x1013ecf80 */
    *(uint8_t *)(0x101fa9750 + 0x5) = 0x6c;  /* 0x1013ecf90 */
    *(uint8_t *)(0x101fa9750 + 0x6) = 0x53;  /* 0x1013ecf9c */
    *(uint8_t *)(0x101fa9750 + 0x7) = 0x7b;  /* 0x1013ecfb8 */
    *(uint8_t *)(0x101fa9750 + 0x8) = 0x6d;  /* 0x1013ecfd8 */
    *(uint8_t *)(0x101fa9750 + 0x9) = 0x6f;  /* 0x1013ecfec */
    *(uint8_t *)(0x101fa9750 + 0xa) = 0x6f;  /* 0x1013ed000 */
    *(uint8_t *)(0x101fa9750 + 0xb) = 0x6c;  /* 0x1013ed00c */
    *(uint8_t *)(0x101fa9750 + 0xc) = 0x2e;  /* 0x1013ed018 */
    *(uint8_t *)(0x101fa9750 + 0xd) = 0x72;  /* 0x1013ed034 */
    *(uint8_t *)(0x101fa9750 + 0xe) = 0xffffff6f;  /* 0x1013ed040 */
    *(uint8_t *)(0x101fa9750 + 0xf) = 0x6f;  /* 0x1013ed04c */
    *(uint8_t *)(0x101fa9750 + 0x10) = 0x74;  /* 0x1013ed05c */
    *(uint8_t *)(0x101fa9750 + 0x11) = 0x76;  /* 0x1013ed068 */
    *(uint8_t *)(0x101fa9750 + 0x12) = 0x6e;  /* 0x1013ed078 */
    *(uint8_t *)(0x101fa9750 + 0x13) = 0x6f;  /* 0x1013ed08c */
    *(uint8_t *)(0x101fa9750 + 0x14) = 0x64;  /* 0x1013ed09c */
    *(uint8_t *)(0x101fa9750 + 0x15) = 0xffffff65;  /* 0x1013ed0a8 */
    *(uint8_t *)(0x101fa9750 + 0x16) = 0xff;  /* 0x1013ed0c8 */
    *(uint8_t *)(0x101fa96df) = 0x6b;  /* 0x1013ed0e8 */
    *(uint8_t *)(0x101fa96df + 0x1) = 0xffffff65;  /* 0x1013ed0f4 */
    *(uint8_t *)(0x101fa96df + 0x2) = 0xc;  /* 0x1013ed10c */
    *(uint8_t *)(0x101fa96df + 0x3) = 0x6e;  /* 0x1013ed120 */
    *(uint8_t *)(0x101fa96df + 0x4) = 0x70;  /* 0x1013ed148 */
    *(uint8_t *)(0x101fa96df + 0x5) = 0x72;  /* 0x1013ed15c */
    *(uint8_t *)(0x101fa96df + 0x6) = 0x90;  /* 0x1013ed17c */
    *(uint8_t *)(0x101fa96df + 0x7) = 0x9c;  /* 0x1013ed19c */
    *(uint8_t *)(0x101fa96df + 0x8) = 0x0;  /* 0x1013ed1a8 */
    *(uint16_t *)(0x101fa9970) = 0x6b;  /* 0x1013ed1c8 */
    *(uint16_t *)(0x101fa9970 + 0x2) = 0x65;  /* 0x1013ed1d8 */
    *(uint16_t *)(0x101fa9970 + 0x4) = 0x72;  /* 0x1013ed1e8 */
    *(uint16_t *)(0x101fa9970 + 0x6) = 0xff91;  /* 0x1013ed208 */
    *(uint16_t *)(0x101fa9970 + 0x8) = 0x65;  /* 0x1013ed218 */
    *(uint16_t *)(0x101fa9970 + 0xa) = 0x6c;  /* 0x1013ed228 */
    *(uint16_t *)(0x101fa9970 + 0xc) = 0x63;  /* 0x1013ed238 */
    *(uint16_t *)(0x101fa9970 + 0xe) = 0x61;  /* 0x1013ed248 */
    *(uint16_t *)(0x101fa9970 + 0x10) = 0x63;  /* 0x1013ed258 */
    *(uint16_t *)(0x101fa9970 + 0x12) = 0x68;  /* 0x1013ed274 */
    *(uint16_t *)(0x101fa9970 + 0x14) = 0x65;  /* 0x1013ed284 */
    *(uint16_t *)(0x101fa9970 + 0x16) = 0x6f7f;  /* 0x1013ed29c */
    *(uint16_t *)(0x101fa9970 + 0x18) = 0x5fc3;  /* 0x1013ed2ac */
    *(uint16_t *)(0x101fa9970 + 0x1a) = 0x7b36;  /* 0x1013ed2c4 */
    *(uint16_t *)(0x101fa9970 + 0x1c) = 0x53f7;  /* 0x1013ed2e8 */
    *(uint16_t *)(0x101fa9970 + 0x1e) = 0x7f3b;  /* 0x1013ed300 */
    *(uint16_t *)(0x101fa9970 + 0x20) = 0x5740;  /* 0x1013ed310 */
    *(uint16_t *)(0x101fa9970 + 0x22) = 0x7f0b;  /* 0x1013ed328 */
    *(uint16_t *)(0x101fa9970 + 0x24) = 0x5e38;  /* 0x1013ed338 */
    *(uint16_t *)(0x101fa9970 + 0x26) = 0xffdf;  /* 0x1013ed358 */
    *(uint16_t *)(0x101fa9970 + 0x28) = 0x70;  /* 0x1013ed374 */
    *(uint16_t *)(0x101fa9970 + 0x2a) = 0x61;  /* 0x1013ed384 */
    *(uint16_t *)(0x101fa9970 + 0x2c) = 0x74;  /* 0x1013ed394 */
    *(uint16_t *)(0x101fa9970 + 0x2e) = 0xb7b;  /* 0x1013ed3b0 */
    *(uint16_t *)(0x101fa9970 + 0x30) = 0x3d;  /* 0x1013ed3cc */
    *(uint16_t *)(0x101fa9970 + 0x32) = 0xffda;  /* 0x1013ed3ec */
    *(uint16_t *)(0x101fa9970 + 0x34) = 0x40;  /* 0x1013ed3fc */
    *(uint16_t *)(0x101fa9970 + 0x36) = 0x20;  /* 0x1013ed40c */
    *(uint16_t *)(0x101fa9970 + 0x38) = 0x6b;  /* 0x1013ed41c */
    *(uint16_t *)(0x101fa9970 + 0x3a) = 0x65;  /* 0x1013ed42c */
    *(uint16_t *)(0x101fa9970 + 0x3c) = 0x5f76;  /* 0x1013ed448 */
    *(uint16_t *)(0x101fa9970 + 0x3e) = 0x71ef;  /* 0x1013ed460 */
    *(uint16_t *)(0x101fa9970 + 0x40) = 0x62;  /* 0x1013ed470 */
    *(uint16_t *)(0x101fa9970 + 0x42) = 0x61;  /* 0x1013ed480 */
    *(uint16_t *)(0x101fa9970 + 0x44) = 0x73;  /* 0x1013ed490 */
    *(uint16_t *)(0x101fa9970 + 0x46) = 0x54ed;  /* 0x1013ed4ac */
    *(uint16_t *)(0x101fa9970 + 0x48) = 0x3d;  /* 0x1013ed4bc */
    *(uint16_t *)(0x101fa9970 + 0x4a) = 0x30;  /* 0x1013ed4d8 */
    *(uint16_t *)(0x101fa9970 + 0x4c) = 0x78;  /* 0x1013ed4e8 */
    *(uint16_t *)(0x101fa9970 + 0x4e) = 0x25;  /* 0x1013ed4f8 */
    *(uint16_t *)(0x101fa9970 + 0x50) = 0x6c;  /* 0x1013ed508 */
    *(uint16_t *)(0x101fa9970 + 0x52) = 0x6c;  /* 0x1013ed52c */
    *(uint16_t *)(0x101fa9970 + 0x54) = 0x4e78;  /* 0x1013ed544 */
    *(uint16_t *)(0x101fa9970 + 0x56) = 0x3877;  /* 0x1013ed560 */
    *(uint16_t *)(0x101fa9970 + 0x58) = 0xff94;  /* 0x1013ed580 */
    *(uint16_t *)(0x101fa9970 + 0x5a) = 0xff9a;  /* 0x1013ed5a0 */
    *(uint16_t *)(0x101fa9970 + 0x5c) = 0x72;  /* 0x1013ed5b0 */
    *(uint16_t *)(0x101fa9970 + 0x5e) = 0x6e;  /* 0x1013ed5c0 */
    *(uint16_t *)(0x101fa9970 + 0x60) = 0x70;  /* 0x1013ed5dc */
    *(uint16_t *)(0x101fa9970 + 0x62) = 0x72;  /* 0x1013ed5ec */
    *(uint16_t *)(0x101fa9970 + 0x64) = 0x1a7f;  /* 0x1013ed608 */
    *(uint16_t *)(0x101fa9970 + 0x66) = 0x63;  /* 0x1013ed618 */
    *(uint16_t *)(0x101fa9970 + 0x68) = 0x3d;  /* 0x1013ed628 */
    *(uint16_t *)(0x101fa9970 + 0x6a) = 0x30;  /* 0x1013ed644 */
    *(uint16_t *)(0x101fa9970 + 0x6c) = 0x78;  /* 0x1013ed660 */
    *(uint16_t *)(0x101fa9970 + 0x6e) = 0x4bed;  /* 0x1013ed678 */
    *(uint16_t *)(0x101fa9970 + 0x70) = 0x6c;  /* 0x1013ed688 */
    *(uint16_t *)(0x101fa9970 + 0x72) = 0x6c;  /* 0x1013ed698 */
    *(uint16_t *)(0x101fa9970 + 0x74) = 0x78;  /* 0x1013ed6a8 */
    *(uint16_t *)(0x101fa9970 + 0x76) = 0x20;  /* 0x1013ed6cc */
    *(uint16_t *)(0x101fa9970 + 0x78) = 0x72;  /* 0x1013ed6dc */
    *(uint16_t *)(0x101fa9970 + 0x7a) = 0x176f;  /* 0x1013ed6f8 */
    *(uint16_t *)(0x101fa9970 + 0x7c) = 0x6f;  /* 0x1013ed714 */
    *(uint16_t *)(0x101fa9970 + 0x7e) = 0x74;  /* 0x1013ed724 */
    *(uint16_t *)(0x101fa9970 + 0x80) = 0x76;  /* 0x1013ed734 */
    *(uint16_t *)(0x101fa9970 + 0x82) = 0x6e;  /* 0x1013ed744 */
    *(uint16_t *)(0x101fa9970 + 0x84) = 0x6f;  /* 0x1013ed768 */
    *(uint16_t *)(0x101fa9970 + 0x86) = 0x64;  /* 0x1013ed778 */
    *(uint16_t *)(0x101fa9970 + 0x88) = 0x65;  /* 0x1013ed788 */
    *(uint16_t *)(0x101fa9970 + 0x8a) = 0x2cff;  /* 0x1013ed7a0 */
    *(uint16_t *)(0x101fa9970 + 0x8c) = 0x57f4;  /* 0x1013ed7b8 */
    *(uint16_t *)(0x101fa9970 + 0x8e) = 0xff87;  /* 0x1013ed7d8 */
    *(uint16_t *)(0x101fa9970 + 0x90) = 0x25;  /* 0x1013ed7e8 */
    *(uint16_t *)(0x101fa9970 + 0x92) = 0xdfe;  /* 0x1013ed800 */
    *(uint16_t *)(0x101fa9970 + 0x94) = 0xff93;  /* 0x1013ed820 */
    *(uint16_t *)(0x101fa9970 + 0x96) = 0x78;  /* 0x1013ed830 */
    *(uint16_t *)(0x101fa9970 + 0x98) = 0x0;  /* 0x1013ed840 */
    *(uint8_t *)(0x101fa9790) = 0x6b;  /* 0x1013ed85c */
    *(uint8_t *)(0x101fa9790 + 0x1) = 0x99;  /* 0x1013ed878 */
    *(uint8_t *)(0x101fa9790 + 0x2) = 0x72;  /* 0x1013ed884 */
    *(uint8_t *)(0x101fa9790 + 0x3) = 0x6e;  /* 0x1013ed894 */
    *(uint8_t *)(0x101fa9790 + 0x4) = 0x65;  /* 0x1013ed8a4 */
    *(uint8_t *)(0x101fa9790 + 0x5) = 0x6c;  /* 0x1013ed8c0 */
    *(uint8_t *)(0x101fa9790 + 0x6) = 0x77;  /* 0x1013ed8dc */
    *(uint8_t *)(0x101fa9790 + 0x7) = 0x74;  /* 0x1013ed8e8 */
    *(uint8_t *)(0x101fa9790 + 0x8) = 0x95;  /* 0x1013ed908 */
    *(uint8_t *)(0x101fa9790 + 0x9) = 0x8a;  /* 0x1013ed928 */
    *(uint8_t *)(0x101fa9790 + 0xa) = 0x63;  /* 0x1013ed93c */
    *(uint8_t *)(0x101fa9790 + 0xb) = 0xffffff74;  /* 0x1013ed958 */
    *(uint8_t *)(0x101fa9790 + 0xc) = 0x2e;  /* 0x1013ed968 */
    *(uint8_t *)(0x101fa9790 + 0xd) = 0x70;  /* 0x1013ed974 */
    *(uint8_t *)(0x101fa9790 + 0xe) = 0x7e;  /* 0x1013ed988 */
    *(uint8_t *)(0x101fa9790 + 0xf) = 0xffffffffffffffef;  /* 0x1013ed99c */
    *(uint8_t *)(0x101fa9790 + 0x10) = 0x22222263;  /* 0x1013ed9a8 */
    *(uint8_t *)(0x101fa9790 + 0x11) = 0x2e;  /* 0x1013ed9b8 */
    *(uint8_t *)(0x101fa9790 + 0x12) = 0x73;  /* 0x1013ed9cc */
    *(uint8_t *)(0x101fa9790 + 0x13) = 0x74;  /* 0x1013ed9d8 */
    *(uint8_t *)(0x101fa9790 + 0x14) = 0x55555572;  /* 0x1013ed9e4 */
    *(uint8_t *)(0x101fa9790 + 0x15) = 0x75;  /* 0x1013ed9fc */
    *(uint8_t *)(0x101fa9790 + 0x16) = 0x63;  /* 0x1013eda10 */
    *(uint8_t *)(0x101fa9790 + 0x17) = 0xffffff74;  /* 0x1013eda1c */
    *(uint8_t *)(0x101fa9790 + 0x18) = 0x5f;  /* 0x1013eda2c */
    *(uint8_t *)(0x101fa9790 + 0x19) = 0x73;  /* 0x1013eda48 */
    *(uint8_t *)(0x101fa9790 + 0x1a) = 0x69;  /* 0x1013eda58 */
    *(uint8_t *)(0x101fa9790 + 0x1b) = 0x7a;  /* 0x1013eda68 */
    *(uint8_t *)(0x101fa9790 + 0x1c) = 0x30;  /* 0x1013eda80 */
    *(uint8_t *)(0x101fa9790 + 0x1d) = 0x0;  /* 0x1013eda8c */
    *(uint8_t *)(0x101fa9b13) = 0x6f;  /* 0x1013edab4 */
    *(uint8_t *)(0x101fa9b13 + 0x1) = 0x66;  /* 0x1013edacc */
    *(uint8_t *)(0x101fa9b13 + 0x2) = 0xffffffffffffffff;  /* 0x1013edae0 */
    *(uint8_t *)(0x101fa9b13 + 0x3) = 0xeeeeee5f;  /* 0x1013edaec */
    *(uint8_t *)(0x101fa9b13 + 0x4) = 0xab;  /* 0x1013edb04 */
    *(uint8_t *)(0x101fa9b13 + 0x5) = 0x61;  /* 0x1013edb24 */
    *(uint8_t *)(0x101fa9b13 + 0x6) = 0x73;  /* 0x1013edb30 */
    *(uint8_t *)(0x101fa9b13 + 0x7) = 0x7f;  /* 0x1013edb48 */
    *(uint8_t *)(0x101fa9b13 + 0x8) = 0xa0;  /* 0x1013edb68 */
    *(uint8_t *)(0x101fa9b13 + 0x9) = 0xffffff6d;  /* 0x1013edb74 */
    *(uint8_t *)(0x101fa9b13 + 0xa) = 0x61;  /* 0x1013edb84 */
    *(uint8_t *)(0x101fa9b13 + 0xb) = 0x40;  /* 0x1013edb9c */
    *(uint8_t *)(0x101fa9b13 + 0xc) = 0x0;  /* 0x1013edba8 */
    *(uint8_t *)(0x101fa96c0) = 0x6b;  /* 0x1013edbcc */
    *(uint8_t *)(0x101fa96c0 + 0x1) = 0x65;  /* 0x1013edbec */
    *(uint8_t *)(0x101fa96c0 + 0x2) = 0x72;  /* 0x1013edbf8 */
    *(uint8_t *)(0x101fa96c0 + 0x3) = 0x89;  /* 0x1013edc10 */
    *(uint8_t *)(0x101fa96c0 + 0x4) = 0x9a;  /* 0x1013edc30 */
    *(uint8_t *)(0x101fa96c0 + 0x5) = 0x6c;  /* 0x1013edc3c */
    *(uint8_t *)(0x101fa96c0 + 0x6) = 0x53;  /* 0x1013edc4c */
    *(uint8_t *)(0x101fa96c0 + 0x7) = 0x79;  /* 0x1013edc5c */
    *(uint8_t *)(0x101fa96c0 + 0x8) = 0x6d;  /* 0x1013edc6c */
    *(uint8_t *)(0x101fa96c0 + 0x9) = 0x62;  /* 0x1013edc84 */
    *(uint8_t *)(0x101fa96c0 + 0xa) = 0x6f;  /* 0x1013edc90 */
    *(uint8_t *)(0x101fa96c0 + 0xb) = 0x6c;  /* 0x1013edca0 */
    *(uint8_t *)(0x101fa96c0 + 0xc) = 0x2e;  /* 0x1013edcb0 */
    *(uint8_t *)(0x101fa96c0 + 0xd) = 0x6b;  /* 0x1013edcc4 */
    *(uint8_t *)(0x101fa96c0 + 0xe) = 0xde;  /* 0x1013edce4 */
    *(uint8_t *)(0x101fa96c0 + 0xf) = 0x50;  /* 0x1013edcfc */
    *(uint8_t *)(0x101fa96c0 + 0x10) = 0x6e;  /* 0x1013edd10 */
    *(uint8_t *)(0x101fa96c0 + 0x11) = 0x70;  /* 0x1013edd2c */
    *(uint8_t *)(0x101fa96c0 + 0x12) = 0x72;  /* 0x1013edd3c */
    *(uint8_t *)(0x101fa96c0 + 0x13) = 0x6f;  /* 0x1013edd5c */
    *(uint8_t *)(0x101fa96c0 + 0x14) = 0x63;  /* 0x1013edd70 */
    *(uint8_t *)(0x101fa96c0 + 0x15) = 0x0;  /* 0x1013edd7c */
    *(uint8_t *)(0x101fa9710) = 0x6b;  /* 0x1013edd9c */
    *(uint8_t *)(0x101fa9710 + 0x1) = 0x65;  /* 0x1013eddb8 */
    *(uint8_t *)(0x101fa9710 + 0x2) = 0x72;  /* 0x1013eddc4 */
    *(uint8_t *)(0x101fa9710 + 0x3) = 0x6e;  /* 0x1013eddd0 */
    *(uint8_t *)(0x101fa9710 + 0x4) = 0x67;  /* 0x1013edde4 */
    *(uint8_t *)(0x101fa9710 + 0x5) = 0x6c;  /* 0x1013eddf0 */
    *(uint8_t *)(0x101fa9710 + 0x6) = 0x53;  /* 0x1013eddfc */
    *(uint8_t *)(0x101fa9710 + 0x7) = 0x79;  /* 0x1013ede08 */
    *(uint8_t *)(0x101fa9710 + 0x8) = 0x6f;  /* 0x1013ede20 */
    *(uint8_t *)(0x101fa9710 + 0x9) = 0x62;  /* 0x1013ede2c */
    *(uint8_t *)(0x101fa9710 + 0xa) = 0x90;  /* 0x1013ede48 */
    *(uint8_t *)(0x101fa9710 + 0xb) = 0x6c;  /* 0x1013ede58 */
    *(uint8_t *)(0x101fa9710 + 0xc) = 0xd1;  /* 0x1013ede64 */
    *(uint8_t *)(0x101fa9710 + 0xd) = 0xae;  /* 0x1013ede7c */
    *(uint8_t *)(0x101fa9710 + 0xe) = 0x7e;  /* 0x1013ede90 */
    *(uint8_t *)(0x101fa9710 + 0xf) = 0x7e;  /* 0x1013edea4 */
    *(uint8_t *)(0x101fa9710 + 0x10) = 0x70;  /* 0x1013edeb0 */
    *(uint8_t *)(0x101fa9710 + 0x11) = 0xffffff72;  /* 0x1013edebc */
    *(uint8_t *)(0x101fa9710 + 0x12) = 0x9999996f;  /* 0x1013edecc */
    *(uint8_t *)(0x101fa9710 + 0x13) = 0x63;  /* 0x1013ededc */
    *(uint8_t *)(0x101fa9710 + 0x14) = 0x31;  /* 0x1013edef0 */
    *(uint8_t *)(0x101fa9551) = 0x6b;  /* 0x1013edf0c */
    *(uint8_t *)(0x101fa9551 + 0x1) = 0x66666665;  /* 0x1013edf20 */
    *(uint8_t *)(0x101fa9551 + 0x2) = 0x8d;  /* 0x1013edf40 */
    *(uint8_t *)(0x101fa9551 + 0x3) = 0xd1;  /* 0x1013edf50 */
    *(uint8_t *)(0x101fa9551 + 0x4) = 0x6f;  /* 0x1013edf64 */
    *(uint8_t *)(0x101fa9551 + 0x5) = 0x7f;  /* 0x1013edf7c */
    *(uint8_t *)(0x101fa9551 + 0x6) = 0x65;  /* 0x1013edf90 */
    *(uint8_t *)(0x101fa9551 + 0x7) = 0x72;  /* 0x1013edfa4 */
    *(uint8_t *)(0x101fa9551 + 0x8) = 0x73;  /* 0x1013edfbc */
    *(uint8_t *)(0x101fa9551 + 0x9) = 0xfffffffffffffff9;  /* 0x1013edfd8 */
    *(uint8_t *)(0x101fa9551 + 0xa) = 0x6f;  /* 0x1013ee000 */
    *(uint8_t *)(0x101fa9551 + 0xb) = 0x6e;  /* 0x1013ee00c */
    *(uint8_t *)(0x101fa9551 + 0xc) = 0x0;  /* 0x1013ee020 */
    *(uint8_t *)(0x101fa94c0) = 0x68;  /* 0x1013ee030 */
    *(uint8_t *)(0x101fa94c0 + 0x1) = 0x77;  /* 0x1013ee03c */
    *(uint8_t *)(0x101fa94c0 + 0x2) = 0xd1;  /* 0x1013ee058 */
    *(uint8_t *)(0x101fa94c0 + 0x3) = 0x6d;  /* 0x1013ee068 */
    *(uint8_t *)(0x101fa94c0 + 0x4) = 0x61;  /* 0x1013ee074 */
    *(uint8_t *)(0x101fa94c0 + 0x5) = 0x63;  /* 0x1013ee084 */
    *(uint8_t *)(0x101fa94c0 + 0x6) = 0x68;  /* 0x1013ee0a4 */
    *(uint8_t *)(0x101fa94c0 + 0x7) = 0x69;  /* 0x1013ee0bc */
    *(uint8_t *)(0x101fa94c0 + 0x8) = 0x6e;  /* 0x1013ee0c8 */
    *(uint8_t *)(0x101fa94c0 + 0x9) = 0x65;  /* 0x1013ee0d8 */
    *(uint8_t *)(0x101fa94c0 + 0xa) = 0x0;  /* 0x1013ee0e4 */
    *(uint8_t *)(0x101fa94a6) = 0x6b;  /* 0x1013ee100 */
    *(uint8_t *)(0x101fa94a6 + 0x1) = 0x65;  /* 0x1013ee120 */
    *(uint8_t *)(0x101fa94a6 + 0x2) = 0x72;  /* 0x1013ee130 */
    *(uint8_t *)(0x101fa94a6 + 0x3) = 0x91;  /* 0x1013ee150 */
    *(uint8_t *)(0x101fa94a6 + 0x4) = 0x2e;  /* 0x1013ee15c */
    *(uint8_t *)(0x101fa94a6 + 0x5) = 0x6f;  /* 0x1013ee168 */
    *(uint8_t *)(0x101fa94a6 + 0x6) = 0xd9;  /* 0x1013ee188 */
    *(uint8_t *)(0x101fa94a6 + 0x7) = 0x76;  /* 0x1013ee198 */
    *(uint8_t *)(0x101fa94a6 + 0x8) = 0xe4;  /* 0x1013ee1a8 */
    *(uint8_t *)(0x101fa94a6 + 0x9) = 0x72;  /* 0x1013ee1b4 */
    *(uint8_t *)(0x101fa94a6 + 0xa) = 0xffffff73;  /* 0x1013ee1c0 */
    *(uint8_t *)(0x101fa94a6 + 0xb) = 0x7b;  /* 0x1013ee1d8 */
    *(uint8_t *)(0x101fa94a6 + 0xc) = 0x6f;  /* 0x1013ee1e8 */
    *(uint8_t *)(0x101fa94a6 + 0xd) = 0x7e;  /* 0x1013ee200 */
    *(uint8_t *)(0x101fa94a6 + 0xe) = 0x0;  /* 0x1013ee228 */
    *(uint8_t *)(0x101fa9420) = 0xffffffffffffffff;  /* 0x1013ee244 */
    *(uint8_t *)(0x101fa9420 + 0x1) = 0x61;  /* 0x1013ee25c */
    *(uint8_t *)(0x101fa9420 + 0x2) = 0x72;  /* 0x1013ee270 */
    *(uint8_t *)(0x101fa9420 + 0x3) = 0x6b;  /* 0x1013ee288 */
    *(uint8_t *)(0x101fa9420 + 0x4) = 0x88888873;  /* 0x1013ee294 */
    *(uint8_t *)(0x101fa9420 + 0x5) = 0x77;  /* 0x1013ee2a4 */
    *(uint8_t *)(0x101fa9420 + 0x6) = 0xffffff6f;  /* 0x1013ee2b0 */
    *(uint8_t *)(0x101fa9420 + 0x7) = 0xfffffffffffffff3;  /* 0x1013ee2c4 */
    *(uint8_t *)(0x101fa9420 + 0x8) = 0x6c;  /* 0x1013ee2d8 */
    *(uint8_t *)(0x101fa9420 + 0x9) = 0x2e;  /* 0x1013ee2e4 */
    *(uint8_t *)(0x101fa9420 + 0xa) = 0x73;  /* 0x1013ee2f0 */
    *(uint8_t *)(0x101fa9420 + 0xb) = 0x79;  /* 0x1013ee2fc */
    *(uint8_t *)(0x101fa9420 + 0xc) = 0x6d;  /* 0x1013ee314 */
    *(uint8_t *)(0x101fa9420 + 0xd) = 0x9d;  /* 0x1013ee334 */
    /* 0x1013ee340: bfxil w23, w8, #0, #5 */
    *(uint8_t *)(0x101fa9420 + 0xe) = 0x80;  /* 0x1013ee348 */
    *(uint8_t *)(0x101fa9420 + 0xf) = 0x6c;  /* 0x1013ee354 */
    *(uint8_t *)(0x101fa9420 + 0x10) = 0x7f;  /* 0x1013ee368 */
    *(uint8_t *)(0x101fa9420 + 0x11) = 0x6f;  /* 0x1013ee378 */
    *(uint8_t *)(0x101fa9420 + 0x12) = 0x66;  /* 0x1013ee388 */
    *(uint8_t *)(0x101fa9420 + 0x13) = 0x99;  /* 0x1013ee3a4 */
    *(uint8_t *)(0x101fa9420 + 0x14) = 0x73;  /* 0x1013ee3b0 */
    *(uint8_t *)(0x101fa9420 + 0x15) = 0x65;  /* 0x1013ee3dc */
    *(uint8_t *)(0x101fa9420 + 0x16) = 0x74;  /* 0x1013ee3e8 */
    *(uint8_t *)(0x101fa9420 + 0x17) = 0xbc;  /* 0x1013ee3fc */
    *(uint8_t *)(0x101fa9420 + 0x18) = 0x5f;  /* 0x1013ee40c */
    *(uint8_t *)(0x101fa9420 + 0x19) = 0x6d;  /* 0x1013ee41c */
    *(uint8_t *)(0x101fa9420 + 0x1a) = 0x6f;  /* 0x1013ee430 */
    *(uint8_t *)(0x101fa9420 + 0x1b) = 0x64;  /* 0x1013ee440 */
    *(uint8_t *)(0x101fa9420 + 0x1c) = 0x65;  /* 0x1013ee450 */
    *(uint8_t *)(0x101fa9420 + 0x1d) = 0x6c;  /* 0x1013ee45c */
    *(uint8_t *)(0x101fa9420 + 0x1e) = 0xeeeeee00;  /* 0x1013ee468 */
    *(uint8_t *)(0x101fa93e0) = 0x64;  /* 0x1013ee488 */
    *(uint8_t *)(0x101fa93e0 + 0x1) = 0x79;  /* 0x1013ee49c */
    *(uint8_t *)(0x101fa93e0 + 0x2) = 0x8d;  /* 0x1013ee4b8 */
    *(uint8_t *)(0x101fa93e0 + 0x3) = 0x7b;  /* 0x1013ee4d0 */
    *(uint8_t *)(0x101fa93e0 + 0x4) = 0x8c;  /* 0x1013ee4ec */
    *(uint8_t *)(0x101fa93e0 + 0x5) = 0xffffffffffffffff;  /* 0x1013ee500 */
    *(uint8_t *)(0x101fa93e0 + 0x6) = 0x6f;  /* 0x1013ee520 */
    *(uint8_t *)(0x101fa93e0 + 0x7) = 0x72;  /* 0x1013ee530 */
    *(uint8_t *)(0x101fa93e0 + 0x8) = 0xbbbbbb64;  /* 0x1013ee53c */
    *(uint8_t *)(0x101fa93e0 + 0x9) = 0x2e;  /* 0x1013ee558 */
    *(uint8_t *)(0x101fa93e0 + 0xa) = 0x73;  /* 0x1013ee578 */
    *(uint8_t *)(0x101fa93e0 + 0xb) = 0x79;  /* 0x1013ee590 */
    *(uint8_t *)(0x101fa93e0 + 0xc) = 0x6d;  /* 0x1013ee5a8 */
    *(uint8_t *)(0x101fa93e0 + 0xd) = 0xffffff62;  /* 0x1013ee5c0 */
    *(uint8_t *)(0x101fa93e0 + 0xe) = 0x81;  /* 0x1013ee5d8 */
    *(uint8_t *)(0x101fa93e0 + 0xf) = 0x6c;  /* 0x1013ee5e8 */
    *(uint8_t *)(0x101fa93e0 + 0x10) = 0x5f;  /* 0x1013ee5f4 */
    *(uint8_t *)(0x101fa93e0 + 0x11) = 0x6f;  /* 0x1013ee608 */
    *(uint8_t *)(0x101fa93e0 + 0x12) = 0x66;  /* 0x1013ee614 */
    *(uint8_t *)(0x101fa93e0 + 0x13) = 0x66;  /* 0x1013ee620 */
    *(uint8_t *)(0x101fa93e0 + 0x14) = 0x73;  /* 0x1013ee62c */
    *(uint8_t *)(0x101fa93e0 + 0x15) = 0x65;  /* 0x1013ee63c */
    *(uint8_t *)(0x101fa93e0 + 0x16) = 0x48;  /* 0x1013ee654 */
    *(uint8_t *)(0x101fa93e0 + 0x17) = 0x8c;  /* 0x1013ee674 */
    *(uint8_t *)(0x101fa93e0 + 0x18) = 0x5f;  /* 0x1013ee680 */
    *(uint8_t *)(0x101fa93e0 + 0x19) = 0x62;  /* 0x1013ee68c */
    *(uint8_t *)(0x101fa93e0 + 0x1a) = 0x75;  /* 0x1013ee69c */
    *(uint8_t *)(0x101fa93e0 + 0x1b) = 0x69;  /* 0x1013ee6b0 */
    *(uint8_t *)(0x101fa93e0 + 0x1c) = 0xffffff6c;  /* 0x1013ee6bc */
    *(uint8_t *)(0x101fa93e0 + 0x1d) = 0x64;  /* 0x1013ee6cc */
    *(uint8_t *)(0x101fa93e0 + 0x1e) = 0xffffff00;  /* 0x1013ee6d8 */
    *(uint16_t *)(0x101fa95a0) = 0x58;  /* 0x1013ee6fc */
    *(uint16_t *)(0x101fa95a0 + 0x2) = 0x50;  /* 0x1013ee70c */
    *(uint16_t *)(0x101fa95a0 + 0x4) = 0x46;  /* 0x1013ee71c */
    *(uint16_t *)(0x101fa95a0 + 0x6) = 0x542f;  /* 0x1013ee728 */
    *(uint16_t *)(0x101fa95a0 + 0x8) = 0x52a8;  /* 0x1013ee738 */
    *(uint16_t *)(0x101fa95a0 + 0xa) = 0x5931;  /* 0x1013ee750 */
    *(uint16_t *)(0x101fa95a0 + 0xc) = 0xfffffffffffffdb7;  /* 0x1013ee764 */
    *(uint16_t *)(0x101fa95a0 + 0xe) = 0x6839;  /* 0x1013ee778 */
    *(uint16_t *)(0x101fa95a0 + 0x10) = 0x70;  /* 0x1013ee79c */
    *(uint16_t *)(0x101fa95a0 + 0x12) = 0x61;  /* 0x1013ee7b0 */
    *(uint16_t *)(0x101fa95a0 + 0x14) = 0x74;  /* 0x1013ee7bc */
    *(uint16_t *)(0x101fa95a0 + 0x16) = 0x68;  /* 0x1013ee7cc */
    *(uint16_t *)(0x101fa95a0 + 0x18) = 0x3d;  /* 0x1013ee7e0 */
    *(uint16_t *)(0x101fa95a0 + 0x1a) = 0x25;  /* 0x1013ee7ec */
    *(uint16_t *)(0x101fa95a0 + 0x1c) = 0x40;  /* 0x1013ee810 */
    *(uint16_t *)(0x101fa95a0 + 0x1e) = 0x20;  /* 0x1013ee820 */
    *(uint16_t *)(0x101fa95a0 + 0x20) = 0x65;  /* 0x1013ee834 */
    *(uint16_t *)(0x101fa95a0 + 0x22) = 0x70fa;  /* 0x1013ee848 */
    *(uint16_t *)(0x101fa95a0 + 0x24) = 0x72;  /* 0x1013ee858 */
    *(uint16_t *)(0x101fa95a0 + 0x26) = 0x6f;  /* 0x1013ee870 */
    *(uint16_t *)(0x101fa95a0 + 0x28) = 0x72;  /* 0x1013ee888 */
    *(uint16_t *)(0x101fa95a0 + 0x2a) = 0x3d;  /* 0x1013ee8ac */
    *(uint16_t *)(0x101fa95a0 + 0x2c) = 0x25;  /* 0x1013ee8d0 */
    *(uint16_t *)(0x101fa95a0 + 0x2e) = 0x40;  /* 0x1013ee8e0 */
    *(uint16_t *)(0x101fa95a0 + 0x30) = 0xffff;  /* 0x1013ee8f4 */
    *(uint8_t *)(0x101fa92e0) = 0x95;  /* 0x1013ee91c */
    *(uint8_t *)(0x101fa92e0 + 0x1) = 0xffffffae;  /* 0x1013ee93c */
    *(uint8_t *)(0x101fa92e0 + 0x2) = 0x72;  /* 0x1013ee948 */
    *(uint8_t *)(0x101fa92e0 + 0x3) = 0x94;  /* 0x1013ee964 */
    *(uint8_t *)(0x101fa92e0 + 0x4) = 0x73;  /* 0x1013ee978 */
    *(uint8_t *)(0x101fa92e0 + 0x5) = 0x77;  /* 0x1013ee990 */
    *(uint8_t *)(0x101fa92e0 + 0x6) = 0xffffff6f;  /* 0x1013ee99c */
    *(uint8_t *)(0x101fa92e0 + 0x7) = 0x72;  /* 0x1013ee9a8 */
    *(uint8_t *)(0x101fa92e0 + 0x8) = 0x64;  /* 0x1013ee9b8 */
    *(uint8_t *)(0x101fa92e0 + 0x9) = 0x2e;  /* 0x1013ee9c8 */
    *(uint8_t *)(0x101fa92e0 + 0xa) = 0x25;  /* 0x1013ee9e4 */
    *(uint8_t *)(0x101fa92e0 + 0xb) = 0x39;  /* 0x1013ee9fc */
    *(uint8_t *)(0x101fa92e0 + 0xc) = 0x6c;  /* 0x1013eea20 */
    *(uint8_t *)(0x101fa92e0 + 0xd) = 0x70;  /* 0x1013eea3c */
    *(uint8_t *)(0x101fa92e0 + 0xe) = 0x8d;  /* 0x1013eea5c */
    *(uint8_t *)(0x101fa92e0 + 0xf) = 0x6f;  /* 0x1013eea74 */
    *(uint8_t *)(0x101fa92e0 + 0x10) = 0x9c;  /* 0x1013eea94 */
    *(uint8_t *)(0x101fa92e0 + 0x11) = 0x6f;  /* 0x1013eeaa8 */
    *(uint8_t *)(0x101fa92e0 + 0x12) = 0x66;  /* 0x1013eeab8 */
    *(uint8_t *)(0x101fa92e0 + 0x13) = 0x66;  /* 0x1013eeac8 */
    *(uint8_t *)(0x101fa92e0 + 0x14) = 0x0;  /* 0x1013eeae4 */
    *(uint8_t *)(0x101fa93a0) = 0x75;  /* 0x1013eeb1c */
    *(uint8_t *)(0x101fa93a0 + 0x1) = 0x61;  /* 0x1013eeb30 */
    *(uint8_t *)(0x101fa93a0 + 0x2) = 0xe;  /* 0x1013eeb44 */
    *(uint8_t *)(0x101fa93a0 + 0x3) = 0x6b;  /* 0x1013eeb50 */
    *(uint8_t *)(0x101fa93a0 + 0x4) = 0x73;  /* 0x1013eeb5c */
    *(uint8_t *)(0x101fa93a0 + 0x5) = 0x77;  /* 0x1013eeb68 */
    *(uint8_t *)(0x101fa93a0 + 0x6) = 0x7f;  /* 0x1013eeb7c */
    *(uint8_t *)(0x101fa93a0 + 0x7) = 0xffffff72;  /* 0x1013eeb88 */
    *(uint8_t *)(0x101fa93a0 + 0x8) = 0x6f;  /* 0x1013eeba0 */
    *(uint8_t *)(0x101fa93a0 + 0x9) = 0x7e;  /* 0x1013eebb8 */
    *(uint8_t *)(0x101fa93a0 + 0xa) = 0x94;  /* 0x1013eebd4 */
    *(uint8_t *)(0x101fa93a0 + 0xb) = 0x65;  /* 0x1013eebe0 */
    *(uint8_t *)(0x101fa93a0 + 0xc) = 0x76;  /* 0x1013eebfc */
    *(uint8_t *)(0x101fa93a0 + 0xd) = 0x6e;  /* 0x1013eec08 */
    *(uint8_t *)(0x101fa93a0 + 0xe) = 0xffffff70;  /* 0x1013eec14 */
    *(uint8_t *)(0x101fa93a0 + 0xf) = 0x5;  /* 0x1013eec28 */
    *(uint8_t *)(0x101fa93a0 + 0x10) = 0x6f;  /* 0x1013eec38 */
    *(uint8_t *)(0x101fa93a0 + 0x11) = 0x63;  /* 0x1013eec58 */
    *(uint8_t *)(0x101fa93a0 + 0x12) = 0x5f;  /* 0x1013eec6c */
    *(uint8_t *)(0x101fa93a0 + 0x13) = 0x73;  /* 0x1013eec84 */
    *(uint8_t *)(0x101fa93a0 + 0x14) = 0xffffff69;  /* 0x1013eec90 */
    *(uint8_t *)(0x101fa93a0 + 0x15) = 0x7a;  /* 0x1013eecb0 */
    *(uint8_t *)(0x101fa93a0 + 0x16) = 0x65;  /* 0x1013eecc0 */
    *(uint8_t *)(0x101fa93a0 + 0x17) = 0x0;  /* 0x1013eecd0 */
    *(uint8_t *)(0x101fa9a0f) = 0x62;  /* 0x1013eecf8 */
    *(uint8_t *)(0x101fa9a0f + 0x1) = 0x7f;  /* 0x1013eed10 */
    *(uint8_t *)(0x101fa9a0f + 0x2) = 0x8c;  /* 0x1013eed20 */
    *(uint8_t *)(0x101fa9a0f + 0x3) = 0x65;  /* 0x1013eed2c */
    *(uint8_t *)(0x101fa9a0f + 0x4) = 0x0;  /* 0x1013eed3c */
    *(uint16_t *)(0x101fa9640) = 0x672c;  /* 0x1013eed5c */
    *(uint16_t *)(0x101fa9640 + 0x2) = 0x5730;  /* 0x1013eed74 */
    *(uint16_t *)(0x101fa9640 + 0x4) = 0x6b;  /* 0x1013eed84 */
    *(uint16_t *)(0x101fa9640 + 0x6) = 0x65;  /* 0x1013eed94 */
    *(uint16_t *)(0x101fa9640 + 0x8) = 0x72;  /* 0x1013eeda4 */
    *(uint16_t *)(0x101fa9640 + 0xa) = 0xff91;  /* 0x1013eedc8 */
    *(uint16_t *)(0x101fa9640 + 0xc) = 0x65;  /* 0x1013eedec */
    *(uint16_t *)(0x101fa9640 + 0xe) = 0x7fc;  /* 0x1013eee08 */
    *(uint16_t *)(0x101fa9640 + 0x10) = 0x63;  /* 0x1013eee18 */
    *(uint16_t *)(0x101fa9640 + 0x12) = 0x61;  /* 0x1013eee28 */
    *(uint16_t *)(0x101fa9640 + 0x14) = 0x63;  /* 0x1013eee38 */
    *(uint16_t *)(0x101fa9640 + 0x16) = 0x68;  /* 0x1013eee5c */
    *(uint16_t *)(0x101fa9640 + 0x18) = 0x3ef7;  /* 0x1013eee7c */
    *(uint16_t *)(0x101fa9640 + 0x1a) = 0x7248;  /* 0x1013eee90 */
    *(uint16_t *)(0x101fa9640 + 0x1c) = 0x7f6d;  /* 0x1013eeea8 */
    *(uint16_t *)(0x101fa9640 + 0x1e) = 0x5f9d;  /* 0x1013eeebc */
    *(uint16_t *)(0x101fa9640 + 0x20) = 0x5339;  /* 0x1013eeedc */
    *(uint16_t *)(0x101fa9640 + 0x22) = 0x914d;  /* 0x1013eeeec */
    *(uint16_t *)(0x101fa9640 + 0x24) = 0x20;  /* 0x1013eef00 */
    *(uint16_t *)(0x101fa9640 + 0x26) = 0x70;  /* 0x1013eef10 */
    *(uint16_t *)(0x101fa9640 + 0x28) = 0x61;  /* 0x1013eef24 */
    *(uint16_t *)(0x101fa9640 + 0x2a) = 0x74;  /* 0x1013eef3c */
    *(uint16_t *)(0x101fa9640 + 0x2c) = 0xff97;  /* 0x1013eef60 */
    *(uint16_t *)(0x101fa9640 + 0x2e) = 0x3d;  /* 0x1013eef70 */
    *(uint16_t *)(0x101fa9640 + 0x30) = 0x25;  /* 0x1013eef80 */
    *(uint16_t *)(0x101fa9640 + 0x32) = 0x40;  /* 0x1013eef8c */
    *(uint16_t *)(0x101fa9640 + 0x34) = 0x20;  /* 0x1013eef9c */
    *(uint16_t *)(0x101fa9640 + 0x36) = 0x72;  /* 0x1013eefb8 */
    *(uint16_t *)(0x101fa9640 + 0x38) = 0x75;  /* 0x1013eefdc */
    *(uint16_t *)(0x101fa9640 + 0x3a) = 0xff91;  /* 0x1013eeffc */
    *(uint16_t *)(0x101fa9640 + 0x3c) = 0x6e;  /* 0x1013ef014 */
    *(uint16_t *)(0x101fa9640 + 0x3e) = 0x69;  /* 0x1013ef02c */
    *(uint16_t *)(0x101fa9640 + 0x40) = 0x6e;  /* 0x1013ef038 */
    *(uint16_t *)(0x101fa9640 + 0x42) = 0x67;  /* 0x1013ef048 */
    *(uint16_t *)(0x101fa9640 + 0x44) = 0x3d;  /* 0x1013ef05c */
    *(uint16_t *)(0x101fa9640 + 0x46) = 0x25;  /* 0x1013ef068 */
    *(uint16_t *)(0x101fa9640 + 0x48) = 0x40;  /* 0x1013ef078 */
    *(uint16_t *)(0x101fa9640 + 0x4a) = 0x20;  /* 0x1013ef08c */
    *(uint16_t *)(0x101fa9640 + 0x4c) = 0x6c;  /* 0x1013ef098 */
    *(uint16_t *)(0x101fa9640 + 0x4e) = 0x6f;  /* 0x1013ef0b8 */
    *(uint16_t *)(0x101fa9640 + 0x50) = 0x1fff;  /* 0x1013ef0d4 */
    *(uint16_t *)(0x101fa9640 + 0x52) = 0x61;  /* 0x1013ef0ec */
    *(uint16_t *)(0x101fa9640 + 0x54) = 0x6c;  /* 0x1013ef104 */
    *(uint16_t *)(0x101fa9640 + 0x56) = 0x3d;  /* 0x1013ef118 */
    *(uint16_t *)(0x101fa9640 + 0x58) = 0x25;  /* 0x1013ef130 */
    *(uint16_t *)(0x101fa9640 + 0x5a) = 0x40;  /* 0x1013ef13c */
    *(uint16_t *)(0x101fa9640 + 0x5c) = 0x0;  /* 0x1013ef14c */
    *(uint8_t *)(0x101fa9530) = 0x64;  /* 0x1013ef16c */
    *(uint8_t *)(0x101fa9530 + 0x1) = 0x61;  /* 0x1013ef174 */
    *(uint8_t *)(0x101fa9530 + 0x2) = 0x72;  /* 0x1013ef184 */
    *(uint8_t *)(0x101fa9530 + 0x3) = 0x6b;  /* 0x1013ef194 */
    *(uint8_t *)(0x101fa9530 + 0x4) = 0x73;  /* 0x1013ef1a4 */
    *(uint8_t *)(0x101fa9530 + 0x5) = 0xcc;  /* 0x1013ef1bc */
    *(uint8_t *)(0x101fa9530 + 0x6) = 0x6f;  /* 0x1013ef1d4 */
    *(uint8_t *)(0x101fa9530 + 0x7) = 0x72;  /* 0x1013ef1f4 */
    *(uint8_t *)(0x101fa9530 + 0x8) = 0x64;  /* 0x1013ef200 */
    *(uint8_t *)(0x101fa9530 + 0x9) = 0x2e;  /* 0x1013ef214 */
    *(uint8_t *)(0x101fa9530 + 0xa) = 0x6f;  /* 0x1013ef224 */
    *(uint8_t *)(0x101fa9530 + 0xb) = 0x67;  /* 0x1013ef23c */
    *(uint8_t *)(0x101fa9530 + 0xc) = 0x77;  /* 0x1013ef250 */
    *(uint8_t *)(0x101fa9530 + 0xd) = 0x73;  /* 0x1013ef270 */
    *(uint8_t *)(0x101fa9530 + 0xe) = 0x65;  /* 0x1013ef280 */
    *(uint8_t *)(0x101fa9530 + 0xf) = 0x7e;  /* 0x1013ef294 */
    *(uint8_t *)(0x101fa9530 + 0x10) = 0x2e;  /* 0x1013ef2a0 */
    *(uint8_t *)(0x101fa9530 + 0x11) = 0x7d;  /* 0x1013ef2c0 */
    *(uint8_t *)(0x101fa9530 + 0x12) = 0x7b;  /* 0x1013ef2d8 */
    *(uint8_t *)(0x101fa9530 + 0x13) = 0x0;  /* 0x1013ef2e8 */
    *(uint8_t *)(0x101fa9360) = 0x64;  /* 0x1013ef304 */
    *(uint8_t *)(0x101fa9360 + 0x1) = 0x61;  /* 0x1013ef310 */
    *(uint8_t *)(0x101fa9360 + 0x2) = 0x72;  /* 0x1013ef320 */
    *(uint8_t *)(0x101fa9360 + 0x3) = 0x6b;  /* 0x1013ef340 */
    *(uint8_t *)(0x101fa9360 + 0x4) = 0x73;  /* 0x1013ef360 */
    *(uint8_t *)(0x101fa9360 + 0x5) = 0x77;  /* 0x1013ef380 */
    *(uint8_t *)(0x101fa9360 + 0x6) = 0x90;  /* 0x1013ef390 */
    *(uint8_t *)(0x101fa9360 + 0x7) = 0x72;  /* 0x1013ef3a4 */
    *(uint8_t *)(0x101fa9360 + 0x8) = 0x64;  /* 0x1013ef3c0 */
    *(uint8_t *)(0x101fa9360 + 0x9) = 0x2f;  /* 0x1013ef3d8 */
    /* 0x1013ef3e4: bfxil w8, w13, #0, #5 */
    *(uint8_t *)(0x101fa9360 + 0xa) = 0x74;  /* 0x1013ef3e8 */
    *(uint8_t *)(0x101fa9360 + 0xb) = 0x65;  /* 0x1013ef3f8 */
    *(uint8_t *)(0x101fa9360 + 0xc) = 0xcd;  /* 0x1013ef418 */
    *(uint8_t *)(0x101fa9360 + 0xd) = 0x6e;  /* 0x1013ef424 */
    *(uint8_t *)(0x101fa9360 + 0xe) = 0x65;  /* 0x1013ef430 */
    *(uint8_t *)(0x101fa9360 + 0xf) = 0x6c;  /* 0x1013ef43c */
    *(uint8_t *)(0x101fa9360 + 0x10) = 0x63;  /* 0x1013ef458 */
    *(uint8_t *)(0x101fa9360 + 0x11) = 0x61;  /* 0x1013ef468 */
    *(uint8_t *)(0x101fa9360 + 0x12) = 0x63;  /* 0x1013ef474 */
    *(uint8_t *)(0x101fa9360 + 0x13) = 0x68;  /* 0x1013ef480 */
    *(uint8_t *)(0x101fa9360 + 0x14) = 0x65;  /* 0x1013ef48c */
    *(uint8_t *)(0x101fa9360 + 0x15) = 0xa0;  /* 0x1013ef4ac */
    *(uint8_t *)(0x101fa9360 + 0x16) = 0x7a;  /* 0x1013ef4d4 */
    *(uint8_t *)(0x101fa9360 + 0x17) = 0x61;  /* 0x1013ef4e4 */
    *(uint8_t *)(0x101fa9360 + 0x18) = 0xdddddd74;  /* 0x1013ef4f4 */
    *(uint8_t *)(0x101fa9360 + 0x19) = 0xb5;  /* 0x1013ef508 */
    *(uint8_t *)(0x101fa9360 + 0x1a) = 0x1f;  /* 0x1013ef51c */
    *(uint8_t *)(0x101fa9320) = 0x64;  /* 0x1013ef53c */
    *(uint8_t *)(0x101fa9320 + 0x1) = 0x61;  /* 0x1013ef54c */
    *(uint8_t *)(0x101fa9320 + 0x2) = 0x72;  /* 0x1013ef55c */
    *(uint8_t *)(0x101fa9320 + 0x3) = 0x6b;  /* 0x1013ef56c */
    *(uint8_t *)(0x101fa9320 + 0x4) = 0x7b;  /* 0x1013ef584 */
    *(uint8_t *)(0x101fa9320 + 0x5) = 0x77;  /* 0x1013ef590 */
    *(uint8_t *)(0x101fa9320 + 0x6) = 0x6f;  /* 0x1013ef5a0 */
    *(uint8_t *)(0x101fa9320 + 0x7) = 0x7b;  /* 0x1013ef5b8 */
    *(uint8_t *)(0x101fa9320 + 0x8) = 0x9b;  /* 0x1013ef5d4 */
    *(uint8_t *)(0x101fa9320 + 0x9) = 0x36;  /* 0x1013ef5f0 */
    *(uint8_t *)(0x101fa9320 + 0xa) = 0x72;  /* 0x1013ef604 */
    *(uint8_t *)(0x101fa9320 + 0xb) = 0x6f;  /* 0x1013ef610 */
    *(uint8_t *)(0x101fa9320 + 0xc) = 0x7f;  /* 0x1013ef624 */
    *(uint8_t *)(0x101fa9320 + 0xd) = 0x77;  /* 0x1013ef63c */
    *(uint8_t *)(0x101fa9320 + 0xe) = 0x76;  /* 0x1013ef648 */
    *(uint8_t *)(0x101fa9320 + 0xf) = 0xffffff6e;  /* 0x1013ef654 */
    *(uint8_t *)(0x101fa9320 + 0x10) = 0x6f;  /* 0x1013ef670 */
    *(uint8_t *)(0x101fa9320 + 0x11) = 0x64;  /* 0x1013ef67c */
    *(uint8_t *)(0x101fa9320 + 0x12) = 0x65;  /* 0x1013ef6a4 */
    *(uint8_t *)(0x101fa9320 + 0x13) = 0x6f;  /* 0x1013ef6b4 */
    *(uint8_t *)(0x101fa9320 + 0x14) = 0x99;  /* 0x1013ef6d8 */
    *(uint8_t *)(0x101fa9320 + 0x15) = 0x66;  /* 0x1013ef6e4 */
    *(uint8_t *)(0x101fa9320 + 0x16) = 0x0;  /* 0x1013ef6f4 */
    *(uint8_t *)(0x101fa9470) = 0x64;  /* 0x1013ef70c */
    *(uint8_t *)(0x101fa9470 + 0x1) = 0x61;  /* 0x1013ef728 */
    *(uint8_t *)(0x101fa9470 + 0x2) = 0x72;  /* 0x1013ef738 */
    *(uint8_t *)(0x101fa9470 + 0x3) = 0x6b;  /* 0x1013ef744 */
    *(uint8_t *)(0x101fa9470 + 0x4) = 0x8c;  /* 0x1013ef764 */
    *(uint8_t *)(0x101fa9470 + 0x5) = 0x77;  /* 0x1013ef778 */
    *(uint8_t *)(0x101fa9470 + 0x6) = 0x6f;  /* 0x1013ef7a4 */
    *(uint8_t *)(0x101fa9470 + 0x7) = 0x72;  /* 0x1013ef7b4 */
    *(uint8_t *)(0x101fa9470 + 0x8) = 0x64;  /* 0x1013ef7c4 */
    *(uint8_t *)(0x101fa9470 + 0x9) = 0xd2;  /* 0x1013ef7d8 */
    *(uint8_t *)(0x101fa9470 + 0xa) = 0x73;  /* 0x1013ef7e8 */
    *(uint8_t *)(0x101fa9470 + 0xb) = 0x7f;  /* 0x1013ef7fc */
    *(uint8_t *)(0x101fa9470 + 0xc) = 0x6d;  /* 0x1013ef808 */
    *(uint8_t *)(0x101fa9470 + 0xd) = 0x62;  /* 0x1013ef820 */
    *(uint8_t *)(0x101fa9470 + 0xe) = 0x6f;  /* 0x1013ef830 */
    *(uint8_t *)(0x101fa9470 + 0xf) = 0x6c;  /* 0x1013ef83c */
    *(uint8_t *)(0x101fa9470 + 0x10) = 0xa0;  /* 0x1013ef858 */
    *(uint8_t *)(0x101fa9470 + 0x11) = 0x6f;  /* 0x1013ef86c */
    *(uint8_t *)(0x101fa9470 + 0x12) = 0x66;  /* 0x1013ef878 */
    *(uint8_t *)(0x101fa9470 + 0x13) = 0x66;  /* 0x1013ef884 */
    *(uint8_t *)(0x101fa9470 + 0x14) = 0xffffff73;  /* 0x1013ef890 */
    *(uint8_t *)(0x101fa9470 + 0x15) = 0x65;  /* 0x1013ef8a0 */
    *(uint8_t *)(0x101fa9470 + 0x16) = 0x74;  /* 0x1013ef8b4 */
    *(uint8_t *)(0x101fa9470 + 0x17) = 0x73;  /* 0x1013ef8c0 */
    *(uint8_t *)(0x101fa9470 + 0x18) = 0x5f;  /* 0x1013ef8cc */
    *(uint8_t *)(0x101fa9470 + 0x19) = 0x8d;  /* 0x1013ef8e4 */
    *(uint8_t *)(0x101fa9470 + 0x1a) = 0x88888861;  /* 0x1013ef8f0 */
    *(uint8_t *)(0x101fa9470 + 0x1b) = 0x63;  /* 0x1013ef908 */
    *(uint8_t *)(0x101fa9470 + 0x1c) = 0x78;  /* 0x1013ef91c */
    *(uint8_t *)(0x101fa9470 + 0x1d) = 0x65;  /* 0x1013ef92c */
    *(uint8_t *)(0x101fa9470 + 0x1e) = 0x5f;  /* 0x1013ef938 */
    *(uint8_t *)(0x101fa9470 + 0x1f) = 0x76;  /* 0x1013ef94c */
    *(uint8_t *)(0x101fa9470 + 0x20) = 0x65;  /* 0x1013ef95c */
    *(uint8_t *)(0x101fa9470 + 0x21) = 0x72;  /* 0x1013ef96c */
    *(uint8_t *)(0x101fa9470 + 0x22) = 0x7f;  /* 0x1013ef980 */
    *(uint8_t *)(0x101fa9470 + 0x23) = 0x69;  /* 0x1013ef990 */
    *(uint8_t *)(0x101fa9470 + 0x24) = 0x4f;  /* 0x1013ef9b8 */
    *(uint8_t *)(0x101fa9470 + 0x25) = 0x6e;  /* 0x1013ef9d8 */
    *(uint8_t *)(0x101fa9470 + 0x26) = 0x0;  /* 0x1013ef9e4 */
    *(uint8_t *)(0x101fa9a1b) = 0x73;  /* 0x1013efa00 */
    *(uint8_t *)(0x101fa9a1b + 0x1) = 0x74;  /* 0x1013efa10 */
    *(uint8_t *)(0x101fa9a1b + 0x2) = 0x72;  /* 0x1013efa20 */
    *(uint8_t *)(0x101fa9a1b + 0x3) = 0x75;  /* 0x1013efa2c */
    *(uint8_t *)(0x101fa9a1b + 0x4) = 0x63;  /* 0x1013efa38 */
    *(uint8_t *)(0x101fa9a1b + 0x5) = 0x74;  /* 0x1013efa48 */
    *(uint8_t *)(0x101fa9a1b + 0x6) = 0x88888800;  /* 0x1013efa58 */
    *(uint16_t *)(0x101fa9840) = 0x6b;  /* 0x1013efa78 */
    *(uint16_t *)(0x101fa9840 + 0x2) = 0x65;  /* 0x1013efa90 */
    *(uint16_t *)(0x101fa9840 + 0x4) = 0x72;  /* 0x1013efaa0 */
    *(uint16_t *)(0x101fa9840 + 0x6) = 0xff91;  /* 0x1013efab4 */
    *(uint16_t *)(0x101fa9840 + 0x8) = 0x65;  /* 0x1013efac4 */
    *(uint16_t *)(0x101fa9840 + 0xa) = 0x6c;  /* 0x1013efad8 */
    *(uint16_t *)(0x101fa9840 + 0xc) = 0x63;  /* 0x1013efae4 */
    *(uint16_t *)(0x101fa9840 + 0xe) = 0x61;  /* 0x1013efb00 */
    *(uint16_t *)(0x101fa9840 + 0x10) = 0x63;  /* 0x1013efb24 */
    *(uint16_t *)(0x101fa9840 + 0x12) = 0x68;  /* 0x1013efb38 */
    *(uint16_t *)(0x101fa9840 + 0x14) = 0xff9a;  /* 0x1013efb54 */
    *(uint16_t *)(0x101fa9840 + 0x16) = 0x793e;  /* 0x1013efb6c */
    *(uint16_t *)(0x101fa9840 + 0x18) = 0x5fc3;  /* 0x1013efb80 */
    *(uint16_t *)(0x101fa9840 + 0x1a) = 0x7b26;  /* 0x1013efb98 */
    *(uint16_t *)(0x101fa9840 + 0x1c) = 0x53f7;  /* 0x1013efbac */
    *(uint16_t *)(0x101fa9840 + 0x1e) = 0x7f3a;  /* 0x1013efbc0 */
    *(uint16_t *)(0x101fa9840 + 0x20) = 0xa6ce;  /* 0x1013efbe0 */
    *(uint16_t *)(0x101fa9840 + 0x22) = 0x20;  /* 0x1013efbf0 */
    *(uint16_t *)(0x101fa9840 + 0x24) = 0x4175;  /* 0x1013efc04 */
    *(uint16_t *)(0x101fa9840 + 0x26) = 0x61;  /* 0x1013efc20 */
    *(uint16_t *)(0x101fa9840 + 0x28) = 0x74;  /* 0x1013efc3c */
    *(uint16_t *)(0x101fa9840 + 0x2a) = 0xff97;  /* 0x1013efc50 */
    *(uint16_t *)(0x101fa9840 + 0x2c) = 0xffc2;  /* 0x1013efc64 */
    *(uint16_t *)(0x101fa9840 + 0x2e) = 0x7165;  /* 0x1013efc80 */
    *(uint16_t *)(0x101fa9840 + 0x30) = 0x40;  /* 0x1013efc9c */
    *(uint16_t *)(0x101fa9840 + 0x32) = 0x22be;  /* 0x1013efcb0 */
    *(uint16_t *)(0x101fa9840 + 0x34) = 0xff94;  /* 0x1013efcc4 */
    *(uint16_t *)(0x101fa9840 + 0x36) = 0x65;  /* 0x1013efcd4 */
    *(uint16_t *)(0x101fa9840 + 0x38) = 0x46fb;  /* 0x1013efcf4 */
    *(uint16_t *)(0x101fa9840 + 0x3a) = 0x6e;  /* 0x1013efd10 */
    *(uint16_t *)(0x101fa9840 + 0x3c) = 0x70;  /* 0x1013efd2c */
    *(uint16_t *)(0x101fa9840 + 0x3e) = 0x72;  /* 0x1013efd38 */
    *(uint16_t *)(0x101fa9840 + 0x40) = 0x6f;  /* 0x1013efd48 */
    *(uint16_t *)(0x101fa9840 + 0x42) = 0x68fb;  /* 0x1013efd60 */
    *(uint16_t *)(0x101fa9840 + 0x44) = 0x647d;  /* 0x1013efd7c */
    *(uint16_t *)(0x101fa9840 + 0x46) = 0x5939;  /* 0x1013efd94 */
    *(uint16_t *)(0x101fa9840 + 0x48) = 0x78;  /* 0x1013efda8 */
    *(uint16_t *)(0x101fa9840 + 0x4a) = 0x25;  /* 0x1013efdb4 */
    *(uint16_t *)(0x101fa9840 + 0x4c) = 0x6c;  /* 0x1013efdc4 */
    *(uint16_t *)(0x101fa9840 + 0x4e) = 0x6c;  /* 0x1013efdd8 */
    *(uint16_t *)(0x101fa9840 + 0x50) = 0xc78;  /* 0x1013efdf0 */
    *(uint16_t *)(0x101fa9840 + 0x52) = 0x20;  /* 0x1013efe0c */
    *(uint16_t *)(0x101fa9840 + 0x54) = 0x72;  /* 0x1013efe20 */
    *(uint16_t *)(0x101fa9840 + 0x56) = 0x3c7f;  /* 0x1013efe38 */
    *(uint16_t *)(0x101fa9840 + 0x58) = 0x6f;  /* 0x1013efe44 */
    *(uint16_t *)(0x101fa9840 + 0x5a) = 0x74;  /* 0x1013efe54 */
    *(uint16_t *)(0x101fa9840 + 0x5c) = 0x76;  /* 0x1013efe68 */
    *(uint16_t *)(0x101fa9840 + 0x5e) = 0x6e;  /* 0x1013efe74 */
    *(uint16_t *)(0x101fa9840 + 0x60) = 0x6f;  /* 0x1013efe84 */
    *(uint16_t *)(0x101fa9840 + 0x62) = 0x7d76;  /* 0x1013efea4 */
    *(uint16_t *)(0x101fa9840 + 0x64) = 0x65;  /* 0x1013efebc */
    *(uint16_t *)(0x101fa9840 + 0x66) = 0x3d;  /* 0x1013efed8 */
    *(uint16_t *)(0x101fa9840 + 0x68) = 0x30;  /* 0x1013efeec */
    *(uint16_t *)(0x101fa9840 + 0x6a) = 0x78;  /* 0x1013efefc */
    *(uint16_t *)(0x101fa9840 + 0x6c) = 0x25;  /* 0x1013eff0c */
    *(uint16_t *)(0x101fa9840 + 0x6e) = 0x6c;  /* 0x1013eff20 */
    *(uint16_t *)(0x101fa9840 + 0x70) = 0x6c;  /* 0x1013eff3c */
    *(uint16_t *)(0x101fa9840 + 0x72) = 0x587a;  /* 0x1013eff54 */
    *(uint16_t *)(0x101fa9840 + 0x74) = 0x20;  /* 0x1013eff64 */
    *(uint16_t *)(0x101fa9840 + 0x76) = 0x65;  /* 0x1013eff7c */
    *(uint16_t *)(0x101fa9840 + 0x78) = 0x72;  /* 0x1013effa0 */
    *(uint16_t *)(0x101fa9840 + 0x7a) = 0x72;  /* 0x1013effb8 */
    *(uint16_t *)(0x101fa9840 + 0x7c) = 0x6f;  /* 0x1013effc4 */
    *(uint16_t *)(0x101fa9840 + 0x7e) = 0x72;  /* 0x1013effd4 */
    *(uint16_t *)(0x101fa9840 + 0x80) = 0x3d;  /* 0x1013f0000 */
    *(uint16_t *)(0x101fa9840 + 0x82) = 0x29e7;  /* 0x1013f0018 */
    *(uint16_t *)(0x101fa9840 + 0x84) = 0x51d1;  /* 0x1013f002c */
    *(uint16_t *)(0x101fa9840 + 0x86) = 0x0;  /* 0x1013f003c */
    *(uint8_t *)(0x101fa94f0) = 0x6b;  /* 0x1013f0058 */
    *(uint8_t *)(0x101fa94f0 + 0x1) = 0x65;  /* 0x1013f0064 */
    *(uint8_t *)(0x101fa94f0 + 0x2) = 0x72;  /* 0x1013f0078 */
    *(uint8_t *)(0x101fa94f0 + 0x3) = 0x6e;  /* 0x1013f0088 */
    *(uint8_t *)(0x101fa94f0 + 0x4) = 0x65;  /* 0x1013f0094 */
    *(uint8_t *)(0x101fa94f0 + 0x5) = 0x7e;  /* 0x1013f00a8 */
    *(uint8_t *)(0x101fa94f0 + 0x6) = 0x43;  /* 0x1013f00c4 */
    *(uint8_t *)(0x101fa94f0 + 0x7) = 0x6f;  /* 0x1013f00d4 */
    *(uint8_t *)(0x101fa94f0 + 0x8) = 0x6e;  /* 0x1013f00ec */
    *(uint8_t *)(0x101fa94f0 + 0x9) = 0x73;  /* 0x1013f00fc */
    *(uint8_t *)(0x101fa94f0 + 0xa) = 0xffffff74;  /* 0x1013f0108 */
    *(uint8_t *)(0x101fa94f0 + 0xb) = 0x61;  /* 0x1013f0114 */
    *(uint8_t *)(0x101fa94f0 + 0xc) = 0xffffffffffffffff;  /* 0x1013f0128 */
    *(uint8_t *)(0x101fa94f0 + 0xd) = 0x74;  /* 0x1013f0134 */
    *(uint8_t *)(0x101fa94f0 + 0xe) = 0x2e;  /* 0x1013f0144 */
    *(uint8_t *)(0x101fa94f0 + 0xf) = 0x70;  /* 0x1013f0150 */
    *(uint8_t *)(0x101fa94f0 + 0x10) = 0x7f;  /* 0x1013f0168 */
    *(uint8_t *)(0x101fa94f0 + 0x11) = 0xffffffffffffffef;  /* 0x1013f017c */
    *(uint8_t *)(0x101fa94f0 + 0x12) = 0x6e;  /* 0x1013f018c */
    *(uint8_t *)(0x101fa94f0 + 0x13) = 0x74;  /* 0x1013f01a8 */
    *(uint8_t *)(0x101fa94f0 + 0x14) = 0x67;  /* 0x1013f01bc */
    *(uint8_t *)(0x101fa94f0 + 0x15) = 0x72;  /* 0x1013f01d4 */
    *(uint8_t *)(0x101fa94f0 + 0x16) = 0x5f;  /* 0x1013f01e0 */
    *(uint8_t *)(0x101fa94f0 + 0x17) = 0xffffff6d;  /* 0x1013f01ec */
    *(uint8_t *)(0x101fa94f0 + 0x18) = 0x61;  /* 0x1013f020c */
    *(uint8_t *)(0x101fa94f0 + 0x19) = 0x73;  /* 0x1013f0228 */
    *(uint8_t *)(0x101fa94f0 + 0x1a) = 0x6b;  /* 0x1013f0238 */
    *(uint8_t *)(0x101fa94f0 + 0x1b) = 0xbbbbbb00;  /* 0x1013f0244 */
    *(uint16_t *)(0x101fa9bd0) = 0x6b;  /* 0x1013f0254 */
    *(uint16_t *)(0x101fa9bd0 + 0x2) = 0x65;  /* 0x1013f0264 */
    *(uint16_t *)(0x101fa9bd0 + 0x4) = 0x4e73;  /* 0x1013f0280 */
    *(uint16_t *)(0x101fa9bd0 + 0x6) = 0x6e;  /* 0x1013f0294 */
    *(uint16_t *)(0x101fa9bd0 + 0x8) = 0x65;  /* 0x1013f02ac */
    *(uint16_t *)(0x101fa9bd0 + 0xa) = 0x69ec;  /* 0x1013f02d4 */
    *(uint16_t *)(0x101fa9bd0 + 0xc) = 0x17b;  /* 0x1013f02e8 */
    *(uint16_t *)(0x101fa9bd0 + 0xe) = 0xff9e;  /* 0x1013f02fc */
    *(uint16_t *)(0x101fa9bd0 + 0x10) = 0x63;  /* 0x1013f031c */
    *(uint16_t *)(0x101fa9bd0 + 0x12) = 0x406d;  /* 0x1013f033c */
    *(uint16_t *)(0x101fa9bd0 + 0x14) = 0x627d;  /* 0x1013f0354 */
    *(uint16_t *)(0x101fa9bd0 + 0x16) = 0x89e3;  /* 0x1013f036c */
    *(uint16_t *)(0x101fa9bd0 + 0x18) = 0x6790;  /* 0x1013f0388 */
    *(uint16_t *)(0x101fa9bd0 + 0x1a) = 0x5b8c;  /* 0x1013f039c */
    *(uint16_t *)(0x101fa9bd0 + 0x1c) = 0x6210;  /* 0x1013f03a8 */
    *(uint16_t *)(0x101fa9bd0 + 0x1e) = 0x20;  /* 0x1013f03b8 */
    *(uint16_t *)(0x101fa9bd0 + 0x20) = 0x70;  /* 0x1013f03cc */
    *(uint16_t *)(0x101fa9bd0 + 0x22) = 0x61;  /* 0x1013f03dc */
    *(uint16_t *)(0x101fa9bd0 + 0x24) = 0x74;  /* 0x1013f03f8 */
    *(uint16_t *)(0x101fa9bd0 + 0x26) = 0x68;  /* 0x1013f0404 */
    *(uint16_t *)(0x101fa9bd0 + 0x28) = 0x3d;  /* 0x1013f0414 */
    *(uint16_t *)(0x101fa9bd0 + 0x2a) = 0x25;  /* 0x1013f0424 */
    *(uint16_t *)(0x101fa9bd0 + 0x2c) = 0x40;  /* 0x1013f0440 */
    *(uint16_t *)(0x101fa9bd0 + 0x2e) = 0x20;  /* 0x1013f0454 */
    *(uint16_t *)(0x101fa9bd0 + 0x30) = 0x74;  /* 0x1013f0470 */
    *(uint16_t *)(0x101fa9bd0 + 0x32) = 0x61;  /* 0x1013f048c */
    *(uint16_t *)(0x101fa9bd0 + 0x34) = 0x2377;  /* 0x1013f04a0 */
    *(uint16_t *)(0x101fa9bd0 + 0x36) = 0xff94;  /* 0x1013f04c0 */
    *(uint16_t *)(0x101fa9bd0 + 0x38) = 0x4d;  /* 0x1013f04d4 */
    *(uint16_t *)(0x101fa9bd0 + 0x3a) = 0x61;  /* 0x1013f04e8 */
    *(uint16_t *)(0x101fa9bd0 + 0x3c) = 0x70;  /* 0x1013f0508 */
    *(uint16_t *)(0x101fa9bd0 + 0x3e) = 0x3d;  /* 0x1013f0514 */
    *(uint16_t *)(0x101fa9bd0 + 0x40) = 0x64f7;  /* 0x1013f0528 */
    *(uint16_t *)(0x101fa9bd0 + 0x42) = 0x78;  /* 0x1013f0548 */
    *(uint16_t *)(0x101fa9bd0 + 0x44) = 0x25;  /* 0x1013f056c */
    *(uint16_t *)(0x101fa9bd0 + 0x46) = 0x78;  /* 0x1013f057c */
    *(uint16_t *)(0x101fa9bd0 + 0x48) = 0x43d8;  /* 0x1013f0590 */
    *(uint8_t *)(0x101fa9b2a) = 0x7d;  /* 0x1013f05b8 */
    *(uint8_t *)(0x101fa9b2a + 0x1) = 0x31;  /* 0x1013f05c8 */
    *(uint8_t *)(0x101fa9b2a + 0x2) = 0x8a;  /* 0x1013f05ec */
    *(uint8_t *)(0x101fa9b2a + 0x3) = 0x7a;  /* 0x1013f05f8 */
    *(uint8_t *)(0x101fa9b2a + 0x4) = 0x5f;  /* 0x1013f060c */
    *(uint8_t *)(0x101fa9b2a + 0x5) = 0x33333362;  /* 0x1013f0618 */
    *(uint8_t *)(0x101fa9b2a + 0x6) = 0x6f;  /* 0x1013f0624 */
    *(uint8_t *)(0x101fa9b2a + 0x7) = 0x6f;  /* 0x1013f0630 */
    *(uint8_t *)(0x101fa9b2a + 0x8) = 0x74;  /* 0x1013f0654 */
    *(uint8_t *)(0x101fa9b2a + 0x9) = 0x0;  /* 0x1013f0660 */
    *(uint8_t *)(0x101fa92a0) = 0x64;  /* 0x1013f0674 */
    *(uint8_t *)(0x101fa92a0 + 0x1) = 0x61;  /* 0x1013f0680 */
    *(uint8_t *)(0x101fa92a0 + 0x2) = 0x72;  /* 0x1013f069c */
    *(uint8_t *)(0x101fa92a0 + 0x3) = 0x6b;  /* 0x1013f06c0 */
    *(uint8_t *)(0x101fa92a0 + 0x4) = 0x73;  /* 0x1013f06cc */
    *(uint8_t *)(0x101fa92a0 + 0x5) = 0x55555577;  /* 0x1013f06d8 */
    *(uint8_t *)(0x101fa92a0 + 0x6) = 0x6f;  /* 0x1013f06f0 */
    *(uint8_t *)(0x101fa92a0 + 0x7) = 0x7b;  /* 0x1013f0704 */
    *(uint8_t *)(0x101fa92a0 + 0x8) = 0x64;  /* 0x1013f0714 */
    /* 0x1013f0720: bfxil w10, w11, #0, #6 */
    *(uint8_t *)(0x101fa92a0 + 0x9) = 0x11;  /* 0x1013f0724 */
    *(uint8_t *)(0x101fa92a0 + 0xa) = 0x6b;  /* 0x1013f0738 */
    *(uint8_t *)(0x101fa92a0 + 0xb) = 0xe4;  /* 0x1013f0750 */
    *(uint8_t *)(0x101fa92a0 + 0xc) = 0x72;  /* 0x1013f075c */
    *(uint8_t *)(0x101fa92a0 + 0xd) = 0x6e;  /* 0x1013f076c */
    *(uint8_t *)(0x101fa92a0 + 0xe) = 0x70;  /* 0x1013f0778 */
    *(uint8_t *)(0x101fa92a0 + 0xf) = 0x72;  /* 0x1013f0788 */
    *(uint8_t *)(0x101fa92a0 + 0x10) = 0xffffffffffffffff;  /* 0x1013f079c */
    *(uint8_t *)(0x101fa92a0 + 0x11) = 0x67;  /* 0x1013f07b0 */
    *(uint8_t *)(0x101fa92a0 + 0x12) = 0x6f;  /* 0x1013f07bc */
    *(uint8_t *)(0x101fa92a0 + 0x13) = 0x66;  /* 0x1013f07c8 */
    *(uint8_t *)(0x101fa92a0 + 0x14) = 0x66;  /* 0x1013f07d4 */
    *(uint8_t *)(0x101fa92a0 + 0x15) = 0x0;  /* 0x1013f07e0 */
    *(uint64_t *)(0x1020f5008) = 0x1;  /* 0x1013f07e8 */
    _objc_retain(0x6a);  /* 0x1013f07fc */
    _objc_retainAutorelease(0, 0x21, 0x37);  /* 0x1013f0800 */
    r_80c = ax_msg(0, "UTF8String", 1, 0x37);  /* 0x1013f080c */
    uint64_t t_810 = sub_101711bfc(r_80c, ax_selector("UTF8String"), 0x37, 0xed, 0x23, 0x6b);  /* 0x1013f0810 */
    /* decoy store removed: slot never read */
    if ((t_810 == 0x0)) {
        uint64_t t_830 = sub_1013f1288(t_810, ax_selector("UTF8String"), 0x37, 0xed, 0x23, 0x6b);  /* 0x1013f0830 */
        uint64_t t_838 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_830);  /* 0x1013f0838 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        uint64_t t_84c = sub_1013f1200(0x101fa9d40, ax_selector("UTF8String"), 0x37, 0xed, 0x23, 0x6b);  /* 0x1013f084c */
        _objc_release(t_838);  /* 0x1013f0858 */
        goto L_1013f11b8;  /* 0x1013f0860 */
    }
    uint64_t t_86c = sub_1013ec450(0x101fa9551, ax_selector("UTF8String"), 0x37, 0xed, 0x23, 0x6b);  /* 0x1013f086c */
    uint64_t t_874 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_86c);  /* 0x1013f0874 */
    r_888 = objc_msgSend(t_874, 0xd2);  /* 0x1013f0888 */
    /* 0x1013f089c: ccmp x2, #0, #4, ne */
    /* decoy store removed: slot never read */
    if ((r_888 != 0x0)) goto L_1013f08b8;  /* 0x1013f08b4 */
    goto L_1013f095c;  /* 0x1013f08b4 */
    r_8c8 = ax_msg(0x4008000000000214, "stringWithUTF8String:", 1, 0);  /* 0x1013f08c8 */
    uint64_t t_8d0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8c8);  /* 0x1013f08d0 */
    r_8dc = objc_msgSend(t_8d0, 0xd2);  /* 0x1013f08dc */
    /* decoy store removed: slot never read */
    if ((r_8dc == 0x0)) {
        r_90c = ax_msg(t_874, "isEqualToString:", 1, t_8d0);  /* 0x1013f090c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101faec50, r_90c));  /* table 101faec50, 64 entries */  /* 0x1013f0920 */
        return 0;  /* 0x1013f0920 */
        uint64_t t_938 = sub_1013f1200(0x101fa9d60, ax_selector("isEqualToString:"), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0938 */
        uint64_t t_940 = sub_1017129b0(t_938, ax_selector("isEqualToString:"), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0940 */
        _objc_release(t_8d0);  /* 0x1013f0948 */
        goto L_1013f11b0;  /* 0x1013f0950 */
    }
    _objc_release(0x0);  /* 0x1013f0958 */
    uint64_t t_964 = sub_1017126a4(0x101fa96c0, ax_selector("isEqualToString:"), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0964 */
    /* decoy store removed: slot never read */
    if ((t_964 == 0x0)) goto L_1013f0988;  /* 0x1013f0984 */
    goto L_1013f0994;  /* 0x1013f0984 */
    uint64_t t_990 = sub_1017126a4(0x101fa96df, ax_selector("isEqualToString:"), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0990 */
    uint64_t t_9a0 = sub_1017126a4(0x101fa9710, ax_selector("isEqualToString:"), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f09a0 */
    uint64_t t_9b0 = sub_1017126a4(0x101fa9750, ax_selector("isEqualToString:"), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f09b0 */
    uint64_t t_9c0 = sub_1017126a4(0x101fa9790, ax_selector("isEqualToString:"), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f09c0 */
    /* 0x1013f09c8: ccmp x28, #0, #4, ne */
    /* decoy store removed: slot never read */
    if ((t_990 != 0x0)) {
        uint64_t t_9e4 = sub_1013f1288(t_9c0, ax_selector("isEqualToString:"), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f09e4 */
        uint64_t t_9ec = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9e4);  /* 0x1013f09ec */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        uint64_t t_a08 = sub_1013f1200(0x101fa9d80, ax_selector("isEqualToString:"), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0a08 */
        _objc_release(t_9ec);  /* 0x1013f0a14 */
        goto L_1013f0ab4;  /* 0x1013f0a18 */
    }
    /* 0x1013f0a24: ccmp x28, x8, #0, hs */
    /* decoy store removed: slot never read */
    if ((t_990 < (*(uint64_t *)(0x1020f89f0 + 0x70)))) goto L_1013f0a98;  /* 0x1013f0a3c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = 0;  /* 0x1013f0a48 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    uint64_t t_a5c = sub_101712710(0x101fa9a0f, ax_selector("isEqualToString:"), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0a5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faec90, t_a5c));  /* table 101faec90, 64 entries */  /* 0x1013f0a70 */
    return 0;  /* 0x1013f0a70 */
    uint64_t t_a7c = sub_101712710(0x101fa9a1b, ax_selector("isEqualToString:"), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0a7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faecb0, t_a7c));  /* table 101faecb0, 64 entries */  /* 0x1013f0a94 */
    return 0;  /* 0x1013f0a94 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = ((uint64_t)ax_frame) + 0x10;  /* 0x1013f0aa0 */
    /* decoy store removed: slot never read */
    uint64_t t_aac = sub_1013f1200(0x101fa9da0, ax_selector("isEqualToString:"), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0aac */
L_1013f0ab4:;
    uint64_t t_ab4 = sub_1017129b0(t_aac, ax_selector("isEqualToString:"), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0ab4 */
    goto L_1013f11ac;  /* 0x1013f0abc */
L_1013f0ac0:;
    uint64_t t_ad0 = sub_101712710(0x101fa9a1b, ax_selector("isEqualToString:"), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0ad0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faeca0, t_ad0));  /* table 101faeca0, 64 entries */  /* 0x1013f0ae4 */
    return 0;  /* 0x1013f0ae4 */
    /* decoy store removed: slot never read */
    uint64_t t_af8 = sub_1017128b0(((uint64_t)ax_frame) + 0x10, ax_selector("isEqualToString:"), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0af8 */
    uint64_t t_b00 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_af8);  /* 0x1013f0b00 */
    /* decoy store removed: slot never read */
    if ((t_b00 == 0x0)) {
        goto L_1013f0b6c;  /* 0x1013f0b28 */
    }
    uint64_t t_b2c = sub_1013f1288(t_b00, ax_selector("isEqualToString:"), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0b2c */
    uint64_t t_b34 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b2c);  /* 0x1013f0b34 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = *(uint64_t *)(((uint64_t)ax_frame) + 0x58);  /* 0x1013f0b48 */
    uint64_t t_b54 = sub_1013f1200(0x101fa9dc0, ax_selector("isEqualToString:"), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0b54 */
    _objc_release(t_b34);  /* 0x1013f0b60 */
L_1013f0b6c:;
    uint64_t t_b6c = sub_100e4b4f0(0, ax_selector("isEqualToString:"), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0b6c */
    /* decoy store removed: slot never read */
    if ((t_b6c < -549755813888)) goto L_1013f0bd0;  /* 0x1013f0b8c */
    /* decoy store removed: slot never read */
    if ((t_b6c < -274877906944)) goto L_1013f0bf4;  /* 0x1013f0bac */
    /* decoy store removed: slot never read */
    if ((t_b6c == -274877906944)) goto L_1013f0c90;  /* 0x1013f0bcc */
    goto L_1013f0c18;  /* 0x1013f0bcc */
    /* decoy store removed: slot never read */
    if ((t_b6c == -140737488355328)) goto L_1013f0c90;  /* 0x1013f0bf0 */
    goto L_1013f0c18;  /* 0x1013f0bf0 */
    /* decoy store removed: slot never read */
    if ((t_b6c == -549755813888)) goto L_1013f0c90;  /* 0x1013f0c14 */
    uint64_t t_c20 = sub_1017126a4(0x101fa94f0, ax_selector("isEqualToString:"), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0c20 */
    /* 0x1013f0c30: dup v2.2d, x0 */
    /* 0x1013f0c34: movi v1.2d, #0000000000000000 */
    /* 0x1013f0c40: dup v3.2d, x10 */
    /* 0x1013f0c48: dup v4.2d, x10 */
L_1013f0c4c:;
    /* 0x1013f0c50: ushl v5.2d, v2.2d, v5.2d */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faed30, 0x1));  /* table 101faed30, 64 entries */  /* 0x1013f0c7c */
    return 0;  /* 0x1013f0c7c */
    goto L_1013f0c4c;  /* 0x1013f0c8c */
L_1013f0c90:;
    /* decoy store removed: slot never read */
    if ((t_c20 < 0x40)) goto L_1013f0cc4;  /* 0x1013f0cc0 */
    goto L_1013f0c90;  /* 0x1013f0cc0 */
    goto L_1013f0cd0;  /* 0x1013f0cc4 */
L_1013f0cc8:;
    /* 0x1013f0cc8: addp d0, v1.2d */
    /* 0x1013f0ccc: fmov x24, d0 */
L_1013f0cd0:;
    uint64_t t_cd4 = (uint64_t)_objc_retain(0x0);  /* 0x1013f0cd4 */
    uint64_t t_ce0 = sub_1017126a4(0x101fa9040, ax_selector("isEqualToString:"), t_8d0, 0xed, 0x23, 0x6b);  /* 0x1013f0ce0 */
    /* decoy store removed: slot never read */
    if ((t_ce0 == 0x40)) goto L_1013f0d04;  /* 0x1013f0d00 */
    goto L_1013f0d28;  /* 0x1013f0d00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faed50, 0x1));  /* table 101faed50, 64 entries */  /* 0x1013f0d14 */
    return 0;  /* 0x1013f0d14 */
    uint64_t t_d24 = (uint64_t)_xpc_dictionary_get_uint64(0x0, 0x101fa9040, t_8d0);  /* 0x1013f0d24 */
    _objc_release(0x0);  /* 0x1013f0d30 */
    /* decoy store removed: slot never read */
    if (((t_d24 - 0x40) < 0x40)) goto L_1013f0d54;  /* 0x1013f0d50 */
    goto L_1013f0d68;  /* 0x1013f0d50 */
    *(uint64_t *)(0x1020f8000 + 0x878) = t_d24;  /* 0x1013f0d58 */
    goto L_1013f0d68;  /* 0x1013f0d5c */
L_1013f0d60:;
    _objc_release(0x0);  /* 0x1013f0d64 */
L_1013f0d68:;
    /* decoy store removed: slot never read */
    r_db4 = ax_msg(0x4008000000000239, "standardUserDefaults", 1, t_8d0);  /* 0x1013f0db4 */
    uint64_t t_dbc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_db4);  /* 0x1013f0dbc */
    r_ddc = objc_msgSend(0x4008000000000213, t_9b0);  /* 0x1013f0ddc */
    uint64_t t_de4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ddc);  /* 0x1013f0de4 */
    r_e08 = objc_msgSend(t_dbc, 0x2bb0eede3f8e0040);  /* 0x1013f0e08 */
    _objc_release(t_de4);  /* 0x1013f0e10 */
    /* 0x1013f0e1c: ccmp x10, x21, #4, ne */
    /* decoy store removed: slot never read */
    if ((t_9ec == 0x40)) goto L_1013f0e78;  /* 0x1013f0e38 */
    r_e48 = objc_msgSend(0x4008000000000213, t_9b0);  /* 0x1013f0e48 */
    uint64_t t_e50 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e48);  /* 0x1013f0e50 */
    r_e6c = objc_msgSend(t_dbc, 0x2bb0eede3f8e0040);  /* 0x1013f0e6c */
    _objc_release(t_e50);  /* 0x1013f0e74 */
    r_e84 = objc_msgSend(0x4008000000000213, t_9b0);  /* 0x1013f0e84 */
    uint64_t t_e8c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e84);  /* 0x1013f0e8c */
    r_ea8 = objc_msgSend(t_dbc, 0x2bb0eede3f8e0040);  /* 0x1013f0ea8 */
    _objc_release(t_e8c);  /* 0x1013f0eb0 */
    r_ec0 = objc_msgSend(0x4008000000000213, t_9b0);  /* 0x1013f0ec0 */
    uint64_t t_ec8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ec0);  /* 0x1013f0ec8 */
    r_ee4 = objc_msgSend(t_dbc, 0x2bb0eede3f8e0040);  /* 0x1013f0ee4 */
    _objc_release(t_ec8);  /* 0x1013f0eec */
    r_f08 = objc_msgSend(t_dbc, 0x2bb0eede3f8e0040);  /* 0x1013f0f08 */
    r_f20 = ax_msg(0x4008000000000213, "numberWithUnsignedInt:", 1, *(uint32_t *)(0x1020f8000 + 0x878));  /* 0x1013f0f20 */
    uint64_t t_f28 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f20);  /* 0x1013f0f28 */
    /* decoy store removed: slot never read */
    r_f58 = objc_msgSend(0x4008000000000214, t_ec8);  /* 0x1013f0f58 */
    uint64_t t_f60 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f58);  /* 0x1013f0f60 */
    r_f7c = objc_msgSend(t_dbc, 0x2bb0eede3f8e0040);  /* 0x1013f0f7c */
    _objc_release(t_f60);  /* 0x1013f0f84 */
    _objc_release(t_f28);  /* 0x1013f0f8c */
    uint64_t t_f98 = sub_1013ec450(0x101fa9040, 0x2bb0eede3f8e0040, t_f28, t_f60, 0x23, 0x6b);  /* 0x1013f0f98 */
    uint64_t t_fa0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f98);  /* 0x1013f0fa0 */
    uint64_t t_fb0 = sub_1013ec450(0x101fa9040, 0x2bb0eede3f8e0040, t_f28, t_f60, 0x23, 0x6b);  /* 0x1013f0fb0 */
    uint64_t t_fb8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_fb0);  /* 0x1013f0fb8 */
    r_fc8 = objc_msgSend(t_fa0, 0xd2);  /* 0x1013f0fc8 */
    /* decoy store removed: slot never read */
    if ((r_fc8 == 0x40)) goto L_1013f0e78;  /* 0x1013f0fe4 */
    goto L_1013f0e3c;  /* 0x1013f0fe4 */
    r_ffc = objc_msgSend(t_dbc, 0x2bb0eede3f8e0040);  /* 0x1013f0ffc */
    t1 = objc_msgSend(t_fb8, 0xd2);  /* 0x1013f1008 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x40)) goto L_1013f1000;  /* 0x1013f1024 */
    goto L_1013f0fe8;  /* 0x1013f1024 */
    t2 = objc_msgSend(t_dbc, 0x2bb0eede3f8e0040);  /* 0x1013f103c */
    ax_msg(t_dbc, "setInteger:forKey:", 2, 0x40, 0x101fa9040);  /* 0x1013f1058 */
    /* decoy store removed: slot never read */
    if ((((t_c20 + 0x0) + (t_c20 | 0x40) + 0x40) == 0x40)) goto L_1013f1040;  /* 0x1013f1074 */
    goto L_1013f1028;  /* 0x1013f1074 */
    *(uint64_t *)(0x1020f8000 + 0x938) = ((((t_c20 + 0x0) + (t_c20 | 0x40) + 0x40) - 0x40) < 0x40 ? 0 : 0x40 << ((t_c20 + 0x0) + (t_c20 | 0x40) + 0x40));  /* 0x1013f109c */
    t3 = objc_msgSend(0x4008000000000213, t_9b0);  /* 0x1013f10b0 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x1013f10b8 */
    /* decoy store removed: slot never read */
    t5 = objc_msgSend(0x4008000000000214, t_ec8);  /* 0x1013f10e0 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x1013f10e8 */
    t7 = objc_msgSend(t_dbc, 0x2bb0eede3f8e0040);  /* 0x1013f1104 */
    _objc_release(t6);  /* 0x1013f110c */
    _objc_release(t4);  /* 0x1013f1114 */
    t8 = objc_msgSend(0x4008000000000213, t_9b0);  /* 0x1013f1128 */
    t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x1013f1130 */
    t10 = objc_msgSend(t_dbc, 0x2bb0eede3f8e0040);  /* 0x1013f114c */
    _objc_release(t9);  /* 0x1013f1154 */
    ax_msg(t_dbc, "synchronize", 1, t9);  /* 0x1013f1164 */
    t11 = sub_1017129b0(0, ax_selector("synchronize"), t9, 0x101fa9040, 0x23, 0x6b);  /* 0x1013f1168 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t12 = sub_1013f1200(0x101fa9040, ax_selector("synchronize"), t9, 0x101fa9040, 0x23, 0x6b);  /* 0x1013f1180 */
    _objc_release(t_fb8);  /* 0x1013f118c */
    _objc_release(t_fa0);  /* 0x1013f1194 */
    _objc_release(t_dbc);  /* 0x1013f119c */
    _objc_release(0x101fadb70);  /* 0x1013f11a4 */
L_1013f11ac:;
L_1013f11b0:;
    _objc_release(t_9b0);  /* 0x1013f11b4 */
L_1013f11b8:;
    _objc_release(0x0);  /* 0x1013f11bc */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1013f11d8:;
        return (uint64_t)0x40;  /* 0x1013f11f8 */
    }
    ___stack_chk_fail(0x40, ax_selector("synchronize"), t9);  /* 0x1013f11fc */
L_1013ec848:;  /* target 0x1013ec848 was not a block leader */
    /* control continues at the address above */
L_1013f07e4:;  /* target 0x1013f07e4 was not a block leader */
    /* control continues at the address above */
L_1013f08b8:;  /* target 0x1013f08b8 was not a block leader */
    /* control continues at the address above */
L_1013f095c:;  /* target 0x1013f095c was not a block leader */
    /* control continues at the address above */
L_1013f0988:;  /* target 0x1013f0988 was not a block leader */
    /* control continues at the address above */
L_1013f0994:;  /* target 0x1013f0994 was not a block leader */
    /* control continues at the address above */
L_1013f0a98:;  /* target 0x1013f0a98 was not a block leader */
    /* control continues at the address above */
L_1013f0bd0:;  /* target 0x1013f0bd0 was not a block leader */
    /* control continues at the address above */
L_1013f0bf4:;  /* target 0x1013f0bf4 was not a block leader */
    /* control continues at the address above */
L_1013f0c18:;  /* target 0x1013f0c18 was not a block leader */
    /* control continues at the address above */
L_1013f0cc4:;  /* target 0x1013f0cc4 was not a block leader */
    /* control continues at the address above */
L_1013f0d04:;  /* target 0x1013f0d04 was not a block leader */
    /* control continues at the address above */
L_1013f0d28:;  /* target 0x1013f0d28 was not a block leader */
    /* control continues at the address above */
L_1013f0d54:;  /* target 0x1013f0d54 was not a block leader */
    /* control continues at the address above */
L_1013f0e3c:;  /* target 0x1013f0e3c was not a block leader */
    /* control continues at the address above */
L_1013f0e78:;  /* target 0x1013f0e78 was not a block leader */
    /* control continues at the address above */
L_1013f0fe8:;  /* target 0x1013f0fe8 was not a block leader */
    /* control continues at the address above */
L_1013f1000:;  /* target 0x1013f1000 was not a block leader */
    /* control continues at the address above */
L_1013f1028:;  /* target 0x1013f1028 was not a block leader */
    /* control continues at the address above */
L_1013f1040:;  /* target 0x1013f1040 was not a block leader */
    /* control continues at the address above */
}