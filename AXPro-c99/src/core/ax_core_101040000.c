/* helpers around 0x101040000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_10104012c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10104012c */
{
    uint64_t r_5d8 = 0;  /* reconstructed temporary */
    uint64_t r_5f0 = 0;  /* reconstructed temporary */
    uint64_t r_8ec = 0;  /* reconstructed temporary */
    uint64_t r_554 = 0;  /* reconstructed temporary */
    uint64_t r_890 = 0;  /* reconstructed temporary */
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
    uint64_t v6_b60 = 0;  /* reconstructed temporary */
    uint64_t v7_bc4 = 0;  /* reconstructed temporary */
    uint64_t v8_3a0 = 0;  /* reconstructed temporary */
    uint64_t v8_8d0 = 0;  /* reconstructed temporary */
    uint64_t v8_ddc = 0;  /* reconstructed temporary */
    uint64_t v8_e10 = 0;  /* reconstructed temporary */
    uint64_t v8_e38 = 0;  /* reconstructed temporary */
    uint64_t v9_d58 = 0;  /* reconstructed temporary */
    uint64_t v9_d80 = 0;  /* reconstructed temporary */
    uint64_t v9_da0 = 0;  /* reconstructed temporary */
    uint64_t v9_e7c = 0;  /* reconstructed temporary */
    uint64_t v9_e90 = 0;  /* reconstructed temporary */
    uint64_t v9_eb8 = 0;  /* reconstructed temporary */
    uint64_t v9_ee4 = 0;  /* reconstructed temporary */
    uint64_t v9_efc = 0;  /* reconstructed temporary */
    uint64_t v9_f14 = 0;  /* reconstructed temporary */
    uint64_t v9_f58 = 0;  /* reconstructed temporary */
    uint64_t v9_f6c = 0;  /* reconstructed temporary */
    uint64_t v9_f84 = 0;  /* reconstructed temporary */
    uint64_t v9_f94 = 0;  /* reconstructed temporary */
    uint64_t v10_c28 = 0;  /* reconstructed temporary */
    uint64_t v10_c48 = 0;  /* reconstructed temporary */
    uint64_t v10_c68 = 0;  /* reconstructed temporary */
    uint64_t v10_c9c = 0;  /* reconstructed temporary */
    uint64_t v10_cb8 = 0;  /* reconstructed temporary */
    uint64_t v10_ce0 = 0;  /* reconstructed temporary */
    uint64_t v10_cf8 = 0;  /* reconstructed temporary */
    uint64_t v10_d10 = 0;  /* reconstructed temporary */
    uint64_t v10_d20 = 0;  /* reconstructed temporary */
    uint64_t v15_3e0 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8faa8, 0x1));  /* table 101e8faa8, 38 entries */  /* 0x101040368 */
    return 0;  /* 0x101040368 */
L_10104036c:;
L_101040370:;
    v8_3a0 = (0x193a45f9 & ~ ((((0xb02ccb59 / 0xbfa4420f) - 0x6e02fe68) - 0x829c1ba0) + 0x6e02fe68)) | (((((0xb02ccb59 / 0xbfa4420f) - 0x6e02fe68) - 0x829c1ba0) + 0x6e02fe68) & ~ 0x193a45f9);  /* 0x1010403a0 */
    /* 0x1010403ac: eon w8, w8, w15 */
    v15_3e0 = (((0xda9cc226 & ~ (v8_3a0 ^ 0x6a31a09)) | ((v8_3a0 ^ 0x6a31a09) & ~ 0xda9cc226) ^ 0xabbe70bf) | ~ (v8_3a0 | ~ 0x7122b299) > 0x67f1e73d ? 1 : 0);  /* 0x1010403e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8fab8, v15_3e0));  /* table 101e8fab8, 36 entries */  /* 0x1010403f8 */
    return 0;  /* 0x1010403f8 */
L_1010403fc:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083d38)) == 0x0)) {
        goto L_101042b5c;  /* 0x101040414 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8fad8, 0x1));  /* table 101e8fad8, 32 entries */  /* 0x1010404f4 */
    return 0;  /* 0x1010404f4 */
L_1010404f8:;
    /* decoy store removed: slot never read */
    /* ldr x9, [x28 + 0x20] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x101040514 */
    return 0;  /* 0x101040514 */
L_101040518:;
    /* [x21 + 0x0] = 0x101e8e4d0; (untracked base) */  /* 0x101040530 */
    /* [x21 + 0x8] = 0x101e8e510; (untracked base) */  /* 0x101040530 */
    /* [x20 + 0x0] = 0x101e8e4f0; (untracked base) */  /* 0x101040534 */
    /* [x20 + 0x8] = 0x101e8e4f0; (untracked base) */  /* 0x101040534 */
    r_554 = ax_msg(0x4008000000000212, "dictionaryWithObjects:forKeys:count:", 3, x20, x21, 0x2);  /* 0x101040554 */
    uint64_t t_55c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_554);  /* 0x10104055c */
    /* indirect call through blraaz x22 */  /* 0x101040570 */
    _objc_release(t_55c);  /* 0x101040578 */
    goto L_101040768;  /* 0x10104057c */
L_101040580:;
    /* decoy store removed: slot never read */
    /* ldr x9, [x28 + 0x90] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10104059c */
    return 0;  /* 0x10104059c */
L_1010405a0:;
    uint64_t t_5ac = (uint64_t)_dlsym(0, 0x101e8e4b0);  /* 0x1010405ac */
    uint64_t t_5c0 = (uint64_t)_dlsym(0, 0x101e8e3c0);  /* 0x1010405c0 */
    r_5d8 = ax_msg(0x4008000000000215, "mainBundle", 1, t_55c);  /* 0x1010405d8 */
    uint64_t t_5e0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5d8);  /* 0x1010405e0 */
    r_5f0 = ax_msg(t_5e0, "bundleIdentifier", 1, t_55c);  /* 0x1010405f0 */
    uint64_t t_5f8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5f0);  /* 0x1010405f8 */
    _objc_release(t_5e0);  /* 0x101040604 */
    /* 0x10104060c: ccmp x22, #0, #4, ne */
    /* decoy store removed: slot never read */
    /* ldr x9, [x28 + 0x80] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((t_5ac != 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x101040624 */
    return 0;  /* 0x101040624 */
L_101040628:;
    /* decoy store removed: slot never read */
    /* ldr x9, [x28 + 0x70] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x10104069c */
    return 0;  /* 0x10104069c */
L_1010406a0:;
    /* indirect call through t_5ac */  /* 0x1010406ac */
L_1010406b0:;
    /* indirect call through t_5ac */  /* 0x1010406bc */
    /* decoy store removed: slot never read */
    /* ldr x8, [x28 + 0x30] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0 + 0x8));  /* runtime-computed target */  /* 0x1010406d4 */
    return 0;  /* 0x1010406d4 */
L_1010406d8:;
    /* decoy store removed: slot never read */
    /* ldr x9, [x28 + 0x50] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (((*(uint64_t *)(0x10193c000)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1010406f0 */
    return 0;  /* 0x1010406f0 */
L_1010406f4:;
    /* decoy store removed: slot never read */
    /* ldr x9, [x28 + 0x40] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x101040764 */
    return 0;  /* 0x101040764 */
L_101040768:;
    _objc_release(t_5f8);  /* 0x10104076c */
L_101040770:;
    /* decoy store removed: slot never read */
L_101040808:;
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101e8fba8 */  /* 0x101040848 */
        case 0: goto L_101040808;
        case 1: goto L_10104084c;
        case 2: goto L_1018d5110;
        case 3: goto L_1018d5124;
        case 4: goto L_1018d5110;
        case 5: goto L_1018d51a0;
    }
L_10104084c:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_101040864:;
        return (uint64_t)0;  /* 0x101040880 */
    }
    ___stack_chk_fail(0, 0x0, 0x0);  /* 0x101040884 */
L_101040888:;
    r_890 = objc_msgSend(t_5f8, *(uint64_t *)(0x101930000 + 0x2b0));  /* 0x101040890 */
L_101040894:;
    /* 0x1010408bc: umull x8, w8, w9 */
    v8_8d0 = (((0xf325d237 / 0xc39e4688) | 0xb742ffe2) >> 0x3e) + ((((0xf325d237 / 0xc39e4688) | 0xb742ffe2) >> 0x3e) ^ 0xe57b3dd4) - ((((0xf325d237 / 0xc39e4688) | 0xb742ffe2) >> 0x3e) & ~ 0xe57b3dd4);  /* 0x1010408d0 */
    r_8ec = objc_msgSend(t_5f8, *(uint64_t *)(0x101930000 + 0x2b0));  /* 0x1010408ec */
    /* decoy store removed: slot never read */
    /* ldr x8, [x28 + 0x60] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((v8_8d0 < 0x641a8e55 ? 1 : 0))));  /* runtime-computed target */  /* 0x101040900 */
    return 0;  /* 0x101040900 */
L_101040904:;
    *(uint8_t *)(0x9a414486) = (*(uint8_t *)(0xdb566ec)) ^ 0xa3;  /* 0x101040910 */
    *(uint8_t *)(0x9a414486 + 0x1) = (*(uint8_t *)(0xdb566ec + 0x1)) ^ 0x2d;  /* 0x101040920 */
    *(uint8_t *)(0x9a414486 + 0x2) = (*(uint8_t *)(0xdb566ec + 0x2)) - ((*(uint8_t *)(0xdb566ec + 0x2)) & 0xc) + 0xc;  /* 0x101040934 */
    *(uint8_t *)(0x9a414486 + 0x3) = (*(uint8_t *)(0xdb566ec + 0x3)) - ((*(uint8_t *)(0xdb566ec + 0x3)) & 0x3e) - 0x42;  /* 0x101040948 */
    *(uint8_t *)(0x9a414486 + 0x4) = (0x52 & ~ (*(uint8_t *)(0xdb566ec + 0x4))) | ((*(uint8_t *)(0xdb566ec + 0x4)) & 0xad) ^ 0x8c;  /* 0x10104096c */
    *(uint8_t *)(0x9a414486 + 0x5) = (0x93 & ~ (*(uint8_t *)(0xdb566ec + 0x5))) | ((*(uint8_t *)(0xdb566ec + 0x5)) & 0x6c) ^ 0xc9;  /* 0x101040994 */
    *(uint8_t *)(0x9a414486 + 0x6) = (*(uint8_t *)(0xdb566ec + 0x6)) - ((*(uint8_t *)(0xdb566ec + 0x6)) & 0xffffffe1) + 0x61;  /* 0x1010409a8 */
    *(uint8_t *)(0x9a414486 + 0x7) = ((*(uint8_t *)(0xdb566ec + 0x7)) & 0x15) | (0xea & ~ (*(uint8_t *)(0xdb566ec + 0x7)));  /* 0x1010409c8 */
    *(uint8_t *)(0x9a414486 + 0x8) = (0xd7 & ~ (*(uint8_t *)(0xdb566ec + 0x8))) | ((*(uint8_t *)(0xdb566ec + 0x8)) & 0x28);  /* 0x1010409e4 */
    *(uint8_t *)(0x9a414486 + 0x9) = (*(uint8_t *)(0xdb566ec + 0x9)) - ((*(uint8_t *)(0xdb566ec + 0x9)) & 0x31) - 0x4f;  /* 0x1010409fc */
    *(uint8_t *)(0x9a414486 + 0xa) = (*(uint8_t *)(0xdb566ec + 0xa)) ^ 0x3d;  /* 0x101040a0c */
    *(uint8_t *)(0x9a414486 + 0xb) = (*(uint8_t *)(0xdb566ec + 0xb)) - ((*(uint8_t *)(0xdb566ec + 0xb)) & 0x6a) - 0x16;  /* 0x101040a24 */
    *(uint8_t *)(0x9a414486 + 0xc) = (*(uint8_t *)(0xdb566ec + 0xc)) ^ 0xc8;  /* 0x101040a34 */
    *(uint8_t *)(0x9a414486 + 0xd) = (*(uint8_t *)(0xdb566ec + 0xd)) ^ 0x6b;  /* 0x101040a44 */
    *(uint8_t *)(0x9a414486 + 0xe) = (*(uint8_t *)(0xdb566ec + 0xe)) ^ 0xcd;  /* 0x101040a54 */
    *(uint8_t *)(0x9a414486 + 0xf) = (*(uint8_t *)(0xdb566ec + 0xf)) - ((*(uint8_t *)(0xdb566ec + 0xf)) & 0x2) - 0x7e;  /* 0x101040a68 */
    *(uint8_t *)(0x9a414486 + 0x10) = (0x12 & ~ (*(uint8_t *)(0xdb566ec + 0x10))) | ((*(uint8_t *)(0xdb566ec + 0x10)) & 0xed);  /* 0x101040a84 */
    *(uint8_t *)(0x9a414486 + 0x11) = (*(uint8_t *)(0xdb566ec + 0x11)) - ((*(uint8_t *)(0xdb566ec + 0x11)) & 0x3c) - 0x44;  /* 0x101040a98 */
    *(uint8_t *)(0x9a414486 + 0x12) = (*(uint8_t *)(0xdb566ec + 0x12)) ^ 0xe9;  /* 0x101040aa8 */
    *(uint8_t *)(0x9a414486 + 0x13) = (*(uint8_t *)(0xdb566ec + 0x13)) ^ 0x94;  /* 0x101040ab8 */
    *(uint8_t *)(0x9a414486 + 0x14) = (*(uint8_t *)(0xdb566ec + 0x14)) ^ 0xca;  /* 0x101040ac8 */
    *(uint8_t *)(0x9a414486 + 0x15) = ((*(uint8_t *)(0xdb566ec + 0x15)) & 0xffffffc1) | (0x3e & ~ (*(uint8_t *)(0xdb566ec + 0x15)));  /* 0x101040ae4 */
    *(uint8_t *)(0x9a414486 + 0x16) = (*(uint8_t *)(0xdb566ec + 0x16)) ^ 0xd4;  /* 0x101040af4 */
    *(uint8_t *)(0x9a414486 + 0x17) = (*(uint8_t *)(0xdb566ec + 0x17)) - ((*(uint8_t *)(0xdb566ec + 0x17)) & 0x75) + 0x75;  /* 0x101040b0c */
    *(uint8_t *)(0x9a414486 + 0x18) = (*(uint8_t *)(0xdb566ec + 0x18)) ^ 0x71;  /* 0x101040b20 */
    *(uint8_t *)(0x9a414486 + 0x19) = (*(uint8_t *)(0xdb566ec + 0x19)) ^ 0x9c;  /* 0x101040b30 */
    *(uint8_t *)(0x101e8fba8) = (*(uint8_t *)(ax_dispatch(0x101e8fba8, 0x1))) - ((*(uint8_t *)(ax_dispatch(0x101e8fba8, 0x1))) & 0x42) + 0x42;  /* 0x101040b48 */
    v6_b60 = (0xeb & ~ (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x1))) | ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x1)) & 0x14);  /* 0x101040b60 */
    *(uint8_t *)(0x101e8fba8 + 0x1) = v6_b60 ^ 0xffffffe1;  /* 0x101040b68 */
    *(uint8_t *)(0x101e8fba8 + 0x2) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x2)) ^ 0xb0;  /* 0x101040b78 */
    *(uint8_t *)(0x101e8fba8 + 0x3) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x3)) ^ 0x46;  /* 0x101040b88 */
    *(uint8_t *)(0x101e8fba8 + 0x4) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x4)) ^ 0x77777777;  /* 0x101040b94 */
    *(uint8_t *)(0x101e8fba8 + 0x5) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x5)) ^ 0x1e;  /* 0x101040ba0 */
    *(uint8_t *)(0x101e8fba8 + 0x6) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x6)) ^ 0x92;  /* 0x101040bb0 */
    v7_bc4 = (0x75 & ~ (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x7))) | ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x7)) & 0x8a);  /* 0x101040bc4 */
    *(uint8_t *)(0x101e8fba8 + 0x7) = v7_bc4;  /* 0x101040bc8 */
    *(uint8_t *)(0x101e8fba8 + 0x8) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x8)) ^ 0x4;  /* 0x101040bd4 */
    *(uint8_t *)(0x101e8fba8 + 0x9) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x9)) ^ 0xfffffff9;  /* 0x101040be0 */
    *(uint8_t *)(0x101e8fba8 + 0xa) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0xa)) ^ 0x95;  /* 0x101040bf0 */
    *(uint8_t *)(0x101e8fba8 + 0xb) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0xb)) ^ 0x3d;  /* 0x101040bfc */
    *(uint8_t *)(0x101e8fba8 + 0xc) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0xc)) ^ 0x3f;  /* 0x101040c08 */
    v10_c28 = (0x27 & ~ (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0xd))) | ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0xd)) & 0xd8);  /* 0x101040c28 */
    *(uint8_t *)(0x101e8fba8 + 0xd) = v10_c28 ^ 0x37;  /* 0x101040c34 */
    v10_c48 = (0x8e | ~ (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0xe))) & ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0xe)) | 0x71);  /* 0x101040c48 */
    *(uint8_t *)(0x101e8fba8 + 0xe) = v10_c48;  /* 0x101040c4c */
    v10_c68 = (0xbc & ~ (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0xf))) | ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0xf)) & 0x43);  /* 0x101040c68 */
    *(uint8_t *)(0x101e8fba8 + 0xf) = v10_c68;  /* 0x101040c6c */
    *(uint8_t *)(0x101e8fba8 + 0x10) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x10)) ^ 0x24;  /* 0x101040c7c */
    *(uint8_t *)(0x101e8fba8 + 0x11) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x11)) ^ 0x21;  /* 0x101040c8c */
    v10_c9c = (0xd8 & ~ (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x12))) | ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x12)) & 0x27);  /* 0x101040c9c */
    *(uint8_t *)(0x101e8fba8 + 0x12) = v10_c9c ^ 0x10;  /* 0x101040ca4 */
    v10_cb8 = ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x13)) | 0xeeeeeeee) & ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x13)) | 0x11111111);  /* 0x101040cb8 */
    *(uint8_t *)(0x101e8fba8 + 0x13) = v10_cb8;  /* 0x101040cbc */
    /* 0x101040cc8: bfxil w10, w21, #0, #7 */
    *(uint8_t *)(0x101e8fba8 + 0x14) = *(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x14);  /* 0x101040ccc */
    v10_ce0 = (0x93 & ~ (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x15))) | ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x15)) & 0x6c);  /* 0x101040ce0 */
    *(uint8_t *)(0x101e8fba8 + 0x15) = v10_ce0;  /* 0x101040ce4 */
    v10_cf8 = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x16)) - ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x16)) & 0x23) - 0x5d;  /* 0x101040cf8 */
    *(uint8_t *)(0x101e8fba8 + 0x16) = v10_cf8;  /* 0x101040cfc */
    v10_d10 = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x17)) - ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x17)) & 0x76) - 0xa;  /* 0x101040d10 */
    *(uint8_t *)(0x101e8fba8 + 0x17) = v10_d10;  /* 0x101040d14 */
    v10_d20 = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x18)) - ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x18)) & 0xffffffcf);  /* 0x101040d20 */
    *(uint8_t *)(0x101e8fba8 + 0x18) = v10_d20 + 0x4f;  /* 0x101040d28 */
    *(uint8_t *)(0x101e8fba8 + 0x19) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x19)) ^ 0xffffffe3;  /* 0x101040d34 */
    *(uint8_t *)(0x101e8fba8 + 0x1a) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x1a)) ^ 0x85;  /* 0x101040d44 */
    v9_d58 = (0xca & ~ (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x1b))) | ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x1b)) & 0x35);  /* 0x101040d58 */
    *(uint8_t *)(0x101e8fba8 + 0x1b) = v9_d58;  /* 0x101040d5c */
    *(uint8_t *)(0x101e8fba8 + 0x1c) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x1c)) ^ 0x46;  /* 0x101040d68 */
    v9_d80 = (0x69 & ~ (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x1d))) | ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x1d)) & 0x96);  /* 0x101040d80 */
    *(uint8_t *)(0x101e8fba8 + 0x1d) = v9_d80 ^ 0x74;  /* 0x101040d8c */
    v9_da0 = ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x1e)) & 0xbbbbbbbb) | ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x1e)) & 0x44444444);  /* 0x101040da0 */
    *(uint8_t *)(0x101e8fba8 + 0x1e) = v9_da0 ^ 0x5b;  /* 0x101040dac */
    *(uint8_t *)(0x101e8fba8 + 0x1f) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x1f)) ^ 0x31;  /* 0x101040db8 */
    *(uint8_t *)(0x101e8fba8 + 0x20) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x20)) ^ 0x32;  /* 0x101040dc8 */
    v8_ddc = ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x21)) & 0x33333333) | ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x21)) & 0xcccccccc);  /* 0x101040ddc */
    *(uint8_t *)(0x101e8fba8 + 0x21) = v8_ddc ^ 0xda;  /* 0x101040dec */
    *(uint8_t *)(0x101e8fba8 + 0x22) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x22)) ^ 0x88888888;  /* 0x101040df8 */
    *(uint8_t *)(0x101e8fba8 + 0x23) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x23)) ^ 0xffffffef;  /* 0x101040e04 */
    v8_e10 = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x24)) - ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x24)) & 0xdddddddd);  /* 0x101040e10 */
    *(uint8_t *)(0x101e8fba8 + 0x24) = v8_e10 - 0x23;  /* 0x101040e18 */
    *(uint8_t *)(0x101e8fba8 + 0x25) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x25)) ^ 0xffffff87;  /* 0x101040e24 */
    v8_e38 = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x26)) - ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x26)) & 0xa) - 0x76;  /* 0x101040e38 */
    *(uint8_t *)(0x101e8fba8 + 0x26) = v8_e38;  /* 0x101040e3c */
    *(uint8_t *)(0x101e8fba8 + 0x27) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x27)) ^ 0xfffffff9;  /* 0x101040e48 */
    *(uint8_t *)(0x101e8fba8 + 0x28) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x28)) ^ 0x62;  /* 0x101040e58 */
    *(uint8_t *)(0x101e8fba8 + 0x29) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x29)) ^ 0xb4;  /* 0x101040e68 */
    v9_e7c = (0x25 & ~ (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x2a))) | ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x2a)) & 0xda);  /* 0x101040e7c */
    *(uint8_t *)(0x101e8fba8 + 0x2a) = v9_e7c;  /* 0x101040e80 */
    v9_e90 = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x2b)) - ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x2b)) & 0x75) - 0xb;  /* 0x101040e90 */
    *(uint8_t *)(0x101e8fba8 + 0x2b) = v9_e90;  /* 0x101040e94 */
    *(uint8_t *)(0x101e8fba8 + 0x2c) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x2c)) ^ 0x99999999;  /* 0x101040ea0 */
    v9_eb8 = ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x2d)) | 0xb1) & (0x4e | ~ (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x2d)));  /* 0x101040eb8 */
    *(uint8_t *)(0x101e8fba8 + 0x2d) = v9_eb8;  /* 0x101040ec0 */
    *(uint8_t *)(0x101e8fba8 + 0x2e) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x2e)) ^ 0x40;  /* 0x101040ecc */
    v9_ee4 = ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x2f)) | 0xba) & (0x45 | ~ (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x2f)));  /* 0x101040ee4 */
    *(uint8_t *)(0x101e8fba8 + 0x2f) = v9_ee4;  /* 0x101040eec */
    v9_efc = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x30)) - ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x30)) & 0x6) + 0x6;  /* 0x101040efc */
    *(uint8_t *)(0x101e8fba8 + 0x30) = v9_efc;  /* 0x101040f00 */
    v9_f14 = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x31)) - ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x31)) & 0x29) - 0x57;  /* 0x101040f14 */
    *(uint8_t *)(0x101e8fba8 + 0x31) = v9_f14;  /* 0x101040f18 */
    *(uint8_t *)(0x101e8fba8 + 0x32) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x32)) ^ 0x1a;  /* 0x101040f28 */
    *(uint8_t *)(0x101e8fba8 + 0x33) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x33)) ^ 0xbbbbbbbb;  /* 0x101040f34 */
    *(uint8_t *)(0x101e8fba8 + 0x34) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x34)) ^ 0xd5;  /* 0x101040f44 */
    v9_f58 = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x35)) - ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x35)) & 0x39) + 0x39;  /* 0x101040f58 */
    *(uint8_t *)(0x101e8fba8 + 0x35) = v9_f58;  /* 0x101040f5c */
    v9_f6c = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x36)) - ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x36)) & 0x21) + 0x21;  /* 0x101040f6c */
    *(uint8_t *)(0x101e8fba8 + 0x36) = v9_f6c;  /* 0x101040f70 */
    v9_f84 = (0x45 & ~ (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x37))) | ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x37)) & 0xba);  /* 0x101040f84 */
    *(uint8_t *)(0x101e8fba8 + 0x37) = v9_f84;  /* 0x101040f88 */
    v9_f94 = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x38)) - ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x38)) & 0x44444444);  /* 0x101040f94 */
    *(uint8_t *)(0x101e8fba8 + 0x38) = v9_f94 - 0x3c;  /* 0x101040f9c */
    *(uint8_t *)(0x101e8fba8 + 0x39) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x39)) ^ 0x60;  /* 0x101040fa8 */
    *(uint8_t *)(0x101e8fba8 + 0x3a) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x3a)) ^ 0x97;  /* 0x101040fb8 */
    *(uint8_t *)(0x101e8fba8 + 0x3b) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x3b)) ^ 0x45;  /* 0x101040fc4 */
    *(uint8_t *)(0x101e8fba8 + 0x3c) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x3c)) ^ 0xffffffbf;  /* 0x101040fd0 */
    *(uint8_t *)(0x101e8fba8 + 0x3d) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x3d)) ^ 0xa8;  /* 0x101040fe0 */
    *(uint8_t *)(0x101e8fba8 + 0x3e) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x3e)) ^ 0x8b;  /* 0x101040ff0 */
    t1 = ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x3f)) & 0x60) | ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x3f)) & 0xffffff9f);  /* 0x101041004 */
    *(uint8_t *)(0x101e8fba8 + 0x3f) = t1;  /* 0x10104100c */
    t2 = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x40)) - ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x40)) & 0x16) - 0x6a;  /* 0x101041020 */
    *(uint8_t *)(0x101e8fba8 + 0x40) = t2;  /* 0x101041024 */
    *(uint8_t *)(0x7004492a) = (*(uint8_t *)(0x28cc98d62953604)) ^ 0xffffffe1;  /* 0x101041030 */
    *(uint8_t *)(0x7004492a + 0x1) = (*(uint8_t *)(0x28cc98d62953604 + 0x1)) ^ 0xf8;  /* 0x10104103c */
    /* 0x101041048: bfxil w9, w23, #0, #4 */
    *(uint8_t *)(0x7004492a + 0x2) = *(uint8_t *)(0x28cc98d62953604 + 0x2);  /* 0x10104104c */
    *(uint8_t *)(0x7004492a + 0x3) = (*(uint8_t *)(0x28cc98d62953604 + 0x3)) ^ 0x6c;  /* 0x101041058 */
    *(uint8_t *)(0x7004492a + 0x4) = (*(uint8_t *)(0x28cc98d62953604 + 0x4)) ^ 0x43;  /* 0x101041064 */
    *(uint8_t *)(0x7004492a + 0x5) = ((*(uint8_t *)(0x28cc98d62953604 + 0x5)) | 0xd0) & (0x2f | ~ (*(uint8_t *)(0x28cc98d62953604 + 0x5)));  /* 0x101041084 */
    *(uint8_t *)(0x7004492a + 0x6) = (*(uint8_t *)(0x28cc98d62953604 + 0x6)) ^ 0x3c;  /* 0x101041090 */
    /* 0x1010410a0: bfxil w9, w23, #0, #5 */
    *(uint8_t *)(0x7004492a + 0x7) = ((*(uint8_t *)(0x28cc98d62953604 + 0x7)) & 0xe0) ^ 0x18;  /* 0x1010410a8 */
    *(uint8_t *)(0x7004492a + 0x8) = (*(uint8_t *)(0x28cc98d62953604 + 0x8)) ^ 0x15;  /* 0x1010410b4 */
    *(uint8_t *)(0x7004492a + 0x9) = (*(uint8_t *)(0x28cc98d62953604 + 0x9)) ^ 0x62;  /* 0x1010410c0 */
    *(uint8_t *)(0x7004492a + 0xa) = (0xd5 | ~ (*(uint8_t *)(0x28cc98d62953604 + 0xa))) & ((*(uint8_t *)(0x28cc98d62953604 + 0xa)) | 0x2a);  /* 0x1010410d8 */
    *(uint8_t *)(0x7004492a + 0xb) = (*(uint8_t *)(0x28cc98d62953604 + 0xb)) ^ 0x76;  /* 0x1010410e4 */
    *(uint8_t *)(0x7004492a + 0xc) = (*(uint8_t *)(0x28cc98d62953604 + 0xc)) - ((*(uint8_t *)(0x28cc98d62953604 + 0xc)) & 0x3c) + 0x3c;  /* 0x1010410f8 */
    *(uint8_t *)(0x7004492a + 0xd) = (*(uint8_t *)(0x28cc98d62953604 + 0xd)) ^ 0xffffffe1;  /* 0x101041104 */
    *(uint8_t *)(0x7004492a + 0xe) = (*(uint8_t *)(0x28cc98d62953604 + 0xe)) ^ 0xae;  /* 0x101041114 */
    *(uint8_t *)(0x7004492a + 0xf) = (0xec & ~ (*(uint8_t *)(0x28cc98d62953604 + 0xf))) | ((*(uint8_t *)(0x28cc98d62953604 + 0xf)) & 0x13) ^ 0x3c;  /* 0x101041134 */
    *(uint8_t *)(0x7004492a + 0x10) = (*(uint8_t *)(0x28cc98d62953604 + 0x10)) ^ 0xdb;  /* 0x101041144 */
    *(uint8_t *)(0x7004492a + 0x11) = (0x5e & ~ (*(uint8_t *)(0x28cc98d62953604 + 0x11))) | ((*(uint8_t *)(0x28cc98d62953604 + 0x11)) & 0xa1);  /* 0x101041160 */
    *(uint8_t *)(0x7004492a + 0x12) = ((*(uint8_t *)(0x28cc98d62953604 + 0x12)) | 0x5a) & (0xa5 | ~ (*(uint8_t *)(0x28cc98d62953604 + 0x12)));  /* 0x101041180 */
    *(uint8_t *)(0x7004492a + 0x13) = (*(uint8_t *)(0x28cc98d62953604 + 0x13)) ^ 0x59;  /* 0x101041190 */
    *(uint8_t *)(0x7004492a + 0x14) = (0xbd & ~ (*(uint8_t *)(0x28cc98d62953604 + 0x14))) | ((*(uint8_t *)(0x28cc98d62953604 + 0x14)) & 0x42);  /* 0x1010411ac */
    *(uint8_t *)(0x7004492a + 0x15) = ((*(uint8_t *)(0x28cc98d62953604 + 0x15)) & 0x21) | (0xde & ~ (*(uint8_t *)(0x28cc98d62953604 + 0x15)));  /* 0x1010411c8 */
    *(uint8_t *)(0x7004492a + 0x16) = (*(uint8_t *)(0x28cc98d62953604 + 0x16)) ^ 0x3b;  /* 0x1010411d8 */
    *(uint8_t *)(0x7004492a + 0x17) = (*(uint8_t *)(0x28cc98d62953604 + 0x17)) - ((*(uint8_t *)(0x28cc98d62953604 + 0x17)) & 0x48) + 0x48;  /* 0x1010411f0 */
    *(uint8_t *)(0x7004492a + 0x18) = ((*(uint8_t *)(0x28cc98d62953604 + 0x18)) & 0xffffffc1) | ((*(uint8_t *)(0x28cc98d62953604 + 0x18)) & 0x3e);  /* 0x101041208 */
    *(uint8_t *)(0x7004492a + 0x19) = (*(uint8_t *)(0x28cc98d62953604 + 0x19)) ^ 0x9e;  /* 0x101041218 */
    *(uint8_t *)(0x7004492a + 0x1a) = (*(uint8_t *)(0x28cc98d62953604 + 0x1a)) - ((*(uint8_t *)(0x28cc98d62953604 + 0x1a)) & 0x22222222) + 0x22;  /* 0x10104122c */
    *(uint8_t *)(0x7004492a + 0x1b) = (*(uint8_t *)(0x28cc98d62953604 + 0x1b)) - ((*(uint8_t *)(0x28cc98d62953604 + 0x1b)) & 0xfffffffd) - 0x3;  /* 0x101041240 */
    *(uint8_t *)(0x7004492a + 0x1c) = (*(uint8_t *)(0x28cc98d62953604 + 0x1c)) - 0x80;  /* 0x10104124c */
    *(uint8_t *)(0x7004492a + 0x1d) = (*(uint8_t *)(0x28cc98d62953604 + 0x1d)) ^ 0x24;  /* 0x101041258 */
    *(uint8_t *)(0x7004492a + 0x1e) = ((*(uint8_t *)(0x28cc98d62953604 + 0x1e)) | 0x75) & (0x8a | ~ (*(uint8_t *)(0x28cc98d62953604 + 0x1e)));  /* 0x101041274 */
    *(uint8_t *)(0x7004492a + 0x1f) = *(uint8_t *)(0x28cc98d62953604 + 0x1f);  /* 0x101041280 */
    *(uint8_t *)(0x7004492a + 0x20) = (*(uint8_t *)(0x28cc98d62953604 + 0x20)) ^ 0xea;  /* 0x101041290 */
    *(uint8_t *)(0x7004492a + 0x21) = (0x13 | ~ (*(uint8_t *)(0x28cc98d62953604 + 0x21))) & ((*(uint8_t *)(0x28cc98d62953604 + 0x21)) | 0xec);  /* 0x1010412a4 */
    *(uint8_t *)(0x7004492a + 0x22) = (*(uint8_t *)(0x28cc98d62953604 + 0x22)) ^ 0x1b;  /* 0x1010412b4 */
    *(uint8_t *)(0x7004492a + 0x23) = (*(uint8_t *)(0x28cc98d62953604 + 0x23)) ^ 0x80;  /* 0x1010412c0 */
    *(uint8_t *)(0x7004492a + 0x24) = (*(uint8_t *)(0x28cc98d62953604 + 0x24)) ^ 0x9b;  /* 0x1010412d0 */
    *(uint8_t *)(0x7004492a + 0x25) = (*(uint8_t *)(0x28cc98d62953604 + 0x25)) ^ 0xba;  /* 0x1010412dc */
    *(uint8_t *)(0x7004492a + 0x26) = (0x8e & ~ (*(uint8_t *)(0x28cc98d62953604 + 0x26))) | ((*(uint8_t *)(0x28cc98d62953604 + 0x26)) & 0x71);  /* 0x1010412f8 */
    *(uint8_t *)(0x7004492a + 0x27) = (*(uint8_t *)(0x28cc98d62953604 + 0x27)) ^ 0x67;  /* 0x101041308 */
    *(uint8_t *)(0x7004492a + 0x28) = ((*(uint8_t *)(0x28cc98d62953604 + 0x28)) | 0x38) & ((*(uint8_t *)(0x28cc98d62953604 + 0x28)) | 0xffffffc7);  /* 0x101041324 */
    *(uint8_t *)(0x7004492a + 0x29) = (*(uint8_t *)(0x28cc98d62953604 + 0x29)) ^ 0x77777777;  /* 0x101041330 */
    *(uint8_t *)(*(uint64_t *)(0x101930000 + 0x2b0)) = 0x6b;  /* 0x101041344 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x1) = 0x57;  /* 0x10104135c */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x2) = 0xdddddd54;  /* 0x101041368 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x3) = 0x57;  /* 0x101041374 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x4) = 0xffffffffffffffef;  /* 0x101041388 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x5) = 0x46;  /* 0x101041398 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x6) = 0x69;  /* 0x1010413a4 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x7) = 0xffffff44;  /* 0x1010413c0 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x8) = 0x61;  /* 0x1010413d0 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x9) = 0x74;  /* 0x1010413e0 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0xa) = 0x75;  /* 0x1010413f8 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0xb) = 0x55;  /* 0x101041408 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0xc) = 0x73;  /* 0x101041418 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0xd) = 0x61;  /* 0x101041430 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0xe) = 0xffffff67;  /* 0x10104143c */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0xf) = 0x7f;  /* 0x101041450 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x10) = 0x50;  /* 0x101041460 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x11) = 0x6f;  /* 0x101041474 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x12) = 0x93;  /* 0x101041494 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x13) = 0xffffff69;  /* 0x1010414b4 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x14) = 0x6f;  /* 0x1010414cc */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x15) = 0x79;  /* 0x1010414d8 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x16) = 0x0;  /* 0x1010414e8 */
    *(uint8_t *)(x21) = (*(uint8_t *)(0x0)) ^ 0xbe;  /* 0x1010414f8 */
    *(uint8_t *)(x21 + 0x1) = (*(uint8_t *)(0x0 + 0x1)) ^ 0x63;  /* 0x101041508 */
    *(uint8_t *)(x21 + 0x2) = (*(uint8_t *)(0x0 + 0x2)) ^ 0xffffffc1;  /* 0x101041514 */
    *(uint8_t *)(x21 + 0x3) = (*(uint8_t *)(0x0 + 0x3)) ^ 0x72;  /* 0x101041524 */
    *(uint8_t *)(x21 + 0x4) = (*(uint8_t *)(0x0 + 0x4)) - ((*(uint8_t *)(0x0 + 0x4)) & 0x29) - 0x57;  /* 0x10104153c */
    *(uint8_t *)(x21 + 0x5) = (*(uint8_t *)(0x0 + 0x5)) ^ 0xb;  /* 0x10104154c */
    /* 0x101041558: bfxil w21, w20, #0, #3 */
    *(uint8_t *)(x21 + 0x6) = *(uint8_t *)(0x0 + 0x6);  /* 0x10104155c */
    *(uint8_t *)(x21 + 0x7) = ((*(uint8_t *)(0x0 + 0x7)) & 0x77777777) | ((*(uint8_t *)(0x0 + 0x7)) & 0x88888888) ^ 0x77777777;  /* 0x101041578 */
    *(uint8_t *)(x21 + 0x8) = (*(uint8_t *)(0x0 + 0x8)) ^ 0x84;  /* 0x101041588 */
    *(uint8_t *)(x21 + 0x9) = (*(uint8_t *)(0x0 + 0x9)) ^ 0xe4;  /* 0x101041598 */
    *(uint8_t *)(x21 + 0xa) = (*(uint8_t *)(0x0 + 0xa)) ^ 0x28;  /* 0x1010415a8 */
    *(uint8_t *)(x21 + 0xb) = (*(uint8_t *)(0x0 + 0xb)) - ((*(uint8_t *)(0x0 + 0xb)) & 0xfffffff9) - 0x7;  /* 0x1010415bc */
    *(uint8_t *)(x21 + 0xc) = (*(uint8_t *)(0x0 + 0xc)) ^ 0x22222222;  /* 0x1010415c8 */
    *(uint8_t *)(x21 + 0xd) = (0x2d & ~ (*(uint8_t *)(0x0 + 0xd))) | ((*(uint8_t *)(0x0 + 0xd)) & 0xd2);  /* 0x1010415e4 */
    *(uint8_t *)(x21 + 0xe) = (0x27 & ~ (*(uint8_t *)(0x0 + 0xe))) | ((*(uint8_t *)(0x0 + 0xe)) & 0xd8) ^ 0xa4;  /* 0x101041608 */
    *(uint8_t *)(x21 + 0xf) = ((*(uint8_t *)(0x0 + 0xf)) | 0xb0) & (0x4f | ~ (*(uint8_t *)(0x0 + 0xf)));  /* 0x101041628 */
    *(uint8_t *)(x21 + 0x10) = (*(uint8_t *)(0x0 + 0x10)) ^ 0xe0;  /* 0x101041634 */
    *(uint8_t *)(x21 + 0x11) = ((*(uint8_t *)(0x0 + 0x11)) & 0x43) | (0xbc & ~ (*(uint8_t *)(0x0 + 0x11)));  /* 0x101041654 */
    *(uint8_t *)(x21 + 0x12) = ((*(uint8_t *)(0x0 + 0x12)) | 0xcb) & (0x34 | ~ (*(uint8_t *)(0x0 + 0x12)));  /* 0x101041674 */
    *(uint8_t *)(x21 + 0x13) = (*(uint8_t *)(0x0 + 0x13)) - ((*(uint8_t *)(0x0 + 0x13)) & 0xd) - 0x73;  /* 0x101041688 */
    *(uint8_t *)(x21 + 0x14) = (0xa5 & ~ (*(uint8_t *)(0x0 + 0x14))) | ((*(uint8_t *)(0x0 + 0x14)) & 0x5a);  /* 0x1010416a0 */
    *(uint8_t *)(x21 + 0x15) = (*(uint8_t *)(0x0 + 0x15)) ^ 0x8c;  /* 0x1010416b0 */
    *(uint8_t *)(x21 + 0x16) = ((*(uint8_t *)(0x0 + 0x16)) | 0x1b) & (0xe4 | ~ (*(uint8_t *)(0x0 + 0x16)));  /* 0x1010416c8 */
    *(uint8_t *)(x21 + 0x17) = (*(uint8_t *)(0x0 + 0x17)) ^ 0x77777777;  /* 0x1010416d4 */
    *(uint8_t *)(x21 + 0x18) = (*(uint8_t *)(0x0 + 0x18)) ^ 0xc4;  /* 0x1010416e4 */
    *(uint8_t *)(x21 + 0x19) = (*(uint8_t *)(0x0 + 0x19)) ^ 0xe4;  /* 0x1010416f0 */
    *(uint8_t *)(x21 + 0x1a) = (0xd9 & ~ (*(uint8_t *)(0x0 + 0x1a))) | ((*(uint8_t *)(0x0 + 0x1a)) & 0x26);  /* 0x10104170c */
    *(uint8_t *)(x21 + 0x1b) = (0x58 & ~ (*(uint8_t *)(0x0 + 0x1b))) | ((*(uint8_t *)(0x0 + 0x1b)) & 0xa7);  /* 0x101041728 */
    *(uint8_t *)(x21 + 0x1c) = (*(uint8_t *)(0x0 + 0x1c)) ^ 0x97;  /* 0x101041738 */
    *(uint8_t *)(x21 + 0x1d) = (*(uint8_t *)(0x0 + 0x1d)) ^ 0x7a;  /* 0x101041748 */
    *(uint8_t *)(x21 + 0x1e) = (0x5e & ~ (*(uint8_t *)(0x0 + 0x1e))) | ((*(uint8_t *)(0x0 + 0x1e)) & 0xa1);  /* 0x10104175c */
    *(uint8_t *)(x21 + 0x1f) = (0xbd & ~ (*(uint8_t *)(0x0 + 0x1f))) | ((*(uint8_t *)(0x0 + 0x1f)) & 0x42) ^ 0x41;  /* 0x10104177c */
    *(uint8_t *)(x21 + 0x20) = (*(uint8_t *)(0x0 + 0x20)) - ((*(uint8_t *)(0x0 + 0x20)) & 0x1c) - 0x64;  /* 0x101041790 */
    *(uint8_t *)(x21 + 0x21) = (*(uint8_t *)(0x0 + 0x21)) ^ 0x32;  /* 0x1010417a0 */
    *(uint8_t *)(x21 + 0x22) = (*(uint8_t *)(0x0 + 0x22)) - ((*(uint8_t *)(0x0 + 0x22)) & 0xfffffff7) + 0x77;  /* 0x1010417b4 */
    *(uint8_t *)(x21 + 0x23) = (*(uint8_t *)(0x0 + 0x23)) - ((*(uint8_t *)(0x0 + 0x23)) & 0xffffffcf) + 0x4f;  /* 0x1010417c8 */
    *(uint8_t *)(x21 + 0x24) = (*(uint8_t *)(0x0 + 0x24)) ^ 0x45;  /* 0x1010417d8 */
    *(uint8_t *)(x21 + 0x25) = (*(uint8_t *)(0x0 + 0x25)) ^ 0x29;  /* 0x1010417e4 */
    *(uint8_t *)(0x101e8e2d0) = (*(uint8_t *)(0x2)) - ((*(uint8_t *)(0x2)) & 0x65) + 0x65;  /* 0x1010417fc */
    *(uint8_t *)(0x101e8e2d0 + 0x1) = (0xc & ~ (*(uint8_t *)(0x2 + 0x1))) | ((*(uint8_t *)(0x2 + 0x1)) & 0xfffffff3) ^ 0xb0;  /* 0x101041818 */
    *(uint8_t *)(0x101e8e2d0 + 0x2) = (*(uint8_t *)(0x2 + 0x2)) ^ 0xec;  /* 0x101041824 */
    *(uint8_t *)(0x101e8e2d0 + 0x3) = (*(uint8_t *)(0x2 + 0x3)) ^ 0xfc;  /* 0x101041830 */
    *(uint8_t *)(0x101e8e2d0 + 0x4) = (*(uint8_t *)(0x2 + 0x4)) ^ 0xa2;  /* 0x101041840 */
    *(uint8_t *)(0x101e8e2d0 + 0x5) = ((*(uint8_t *)(0x2 + 0x5)) & 0x77777777) | ((*(uint8_t *)(0x2 + 0x5)) & 0x88888888);  /* 0x101041858 */
    *(uint8_t *)(0x101e8e2d0 + 0x6) = (*(uint8_t *)(0x2 + 0x6)) - ((*(uint8_t *)(0x2 + 0x6)) & 0x11111111) + 0x11;  /* 0x10104186c */
    *(uint8_t *)(0x101e8e2d0 + 0x7) = (0x19 & ~ (*(uint8_t *)(0x2 + 0x7))) | ((*(uint8_t *)(0x2 + 0x7)) & 0xe6) ^ 0x6c;  /* 0x101041890 */
    *(uint8_t *)(0x101e8e2d0 + 0x8) = ((*(uint8_t *)(0x2 + 0x8)) | 0x90) & (0x6f | ~ (*(uint8_t *)(0x2 + 0x8)));  /* 0x1010418ac */
    *(uint8_t *)(0x101e8e2d0 + 0x9) = (0x25 & ~ (*(uint8_t *)(0x2 + 0x9))) | ((*(uint8_t *)(0x2 + 0x9)) & 0xda);  /* 0x1010418c8 */
    *(uint8_t *)(0x101e8e2d0 + 0xa) = (0x6d & ~ (*(uint8_t *)(0x2 + 0xa))) | ((*(uint8_t *)(0x2 + 0xa)) & 0x92);  /* 0x1010418e4 */
    *(uint8_t *)(0x101e8e2d0 + 0xb) = (*(uint8_t *)(0x2 + 0xb)) - ((*(uint8_t *)(0x2 + 0xb)) & 0xbbbbbbbb) - 0x45;  /* 0x1010418f8 */
    *(uint8_t *)(0x101e8e2d0 + 0xc) = (*(uint8_t *)(0x2 + 0xc)) ^ 0x16;  /* 0x101041908 */
    *(uint8_t *)(0x101e8e2d0 + 0xd) = (*(uint8_t *)(0x2 + 0xd)) - ((*(uint8_t *)(0x2 + 0xd)) & 0x4a) - 0x36;  /* 0x10104191c */
    *(uint8_t *)(0x101e8e2d0 + 0xe) = (*(uint8_t *)(0x2 + 0xe)) ^ 0xf2;  /* 0x10104192c */
    *(uint8_t *)(0x101e8e2d0 + 0xf) = (*(uint8_t *)(0x2 + 0xf)) ^ 0x59;  /* 0x101041938 */
    *(uint8_t *)(0x101e8e2d0 + 0x10) = (*(uint8_t *)(0x2 + 0x10)) ^ 0x79;  /* 0x101041948 */
    *(uint8_t *)(0x101e8e2d0 + 0x11) = (*(uint8_t *)(0x2 + 0x11)) ^ 0xbbbbbbbb;  /* 0x101041954 */
    *(uint8_t *)(0x101e8e2d0 + 0x12) = (*(uint8_t *)(0x2 + 0x12)) ^ 0x41;  /* 0x101041960 */
    *(uint8_t *)(0x101e8e2d0 + 0x13) = ((*(uint8_t *)(0x2 + 0x13)) | 0x4b) & (0xb4 | ~ (*(uint8_t *)(0x2 + 0x13)));  /* 0x101041980 */
    *(uint8_t *)(0x101e8e2d0 + 0x14) = (*(uint8_t *)(0x2 + 0x14)) ^ 0x91;  /* 0x101041990 */
    *(uint8_t *)(0x101e8e2d0 + 0x15) = (*(uint8_t *)(0x2 + 0x15)) ^ 0xaf;  /* 0x1010419a0 */
    *(uint8_t *)(0x101e8e2d0 + 0x16) = (*(uint8_t *)(0x2 + 0x16)) ^ 0x68;  /* 0x1010419b0 */
    *(uint8_t *)(0x101e8e2d0 + 0x17) = (0x41 & ~ (*(uint8_t *)(0x2 + 0x17))) | ((*(uint8_t *)(0x2 + 0x17)) & 0xbe) ^ 0xd6;  /* 0x1010419cc */
    *(uint8_t *)(0x101e8e2d0 + 0x18) = (*(uint8_t *)(0x2 + 0x18)) - ((*(uint8_t *)(0x2 + 0x18)) & 0x2b) - 0x55;  /* 0x1010419e4 */
    *(uint8_t *)(0x101e8e2d0 + 0x19) = (*(uint8_t *)(0x2 + 0x19)) - ((*(uint8_t *)(0x2 + 0x19)) & 0x7c) + 0x7c;  /* 0x1010419f8 */
    *(uint8_t *)(0x101e8e2d0 + 0x1a) = (*(uint8_t *)(0x2 + 0x1a)) ^ 0xe2;  /* 0x101041a08 */
L_101041a0c:;
    *(uint8_t *)(0x9a414486) = (*(uint8_t *)(0xdb566ec)) ^ 0xa3;  /* 0x101041a34 */
    *(uint8_t *)(0x9a414486 + 0x1) = (*(uint8_t *)(0xdb566ec + 0x1)) ^ 0x2d;  /* 0x101041a60 */
    *(uint8_t *)(0x9a414486 + 0x2) = (*(uint8_t *)(0xdb566ec + 0x2)) ^ 0xc;  /* 0x101041a80 */
    *(uint8_t *)(0x9a414486 + 0x3) = (*(uint8_t *)(0xdb566ec + 0x3)) ^ 0xbe;  /* 0x101041a9c */
    *(uint8_t *)(0x9a414486 + 0x4) = (*(uint8_t *)(0xdb566ec + 0x4)) ^ 0xde;  /* 0x101041aac */
    *(uint8_t *)(0x9a414486 + 0x5) = (0x5a & ~ (*(uint8_t *)(0xdb566ec + 0x5))) | ((*(uint8_t *)(0xdb566ec + 0x5)) & 0xa5);  /* 0x101041ac8 */
    *(uint8_t *)(0x9a414486 + 0x6) = (*(uint8_t *)(0xdb566ec + 0x6)) - ((*(uint8_t *)(0xdb566ec + 0x6)) & 0xffffffe1) + 0x61;  /* 0x101041adc */
    *(uint8_t *)(0x9a414486 + 0x7) = (*(uint8_t *)(0xdb566ec + 0x7)) ^ 0x15;  /* 0x101041aec */
    *(uint8_t *)(0x9a414486 + 0x8) = ((*(uint8_t *)(0xdb566ec + 0x8)) & 0xd7) | (0x28 & ~ (*(uint8_t *)(0xdb566ec + 0x8)));  /* 0x101041b0c */
    *(uint8_t *)(0x9a414486 + 0x9) = (0xb1 & ~ (*(uint8_t *)(0xdb566ec + 0x9))) | ((*(uint8_t *)(0xdb566ec + 0x9)) & 0x4e);  /* 0x101041b28 */
    *(uint8_t *)(0x9a414486 + 0xa) = (*(uint8_t *)(0xdb566ec + 0xa)) ^ 0x3d;  /* 0x101041b38 */
    *(uint8_t *)(0x9a414486 + 0xb) = (*(uint8_t *)(0xdb566ec + 0xb)) ^ 0xea;  /* 0x101041b48 */
    *(uint8_t *)(0x9a414486 + 0xc) = (0xc8 & ~ (*(uint8_t *)(0xdb566ec + 0xc))) | ((*(uint8_t *)(0xdb566ec + 0xc)) & 0x37);  /* 0x101041b64 */
    *(uint8_t *)(0x9a414486 + 0xd) = (*(uint8_t *)(0xdb566ec + 0xd)) - ((*(uint8_t *)(0xdb566ec + 0xd)) & 0x6b) + 0x6b;  /* 0x101041b7c */
    *(uint8_t *)(0x9a414486 + 0xe) = (0xcd & ~ (*(uint8_t *)(0xdb566ec + 0xe))) | ((*(uint8_t *)(0xdb566ec + 0xe)) & 0x32);  /* 0x101041b9c */
    *(uint8_t *)(0x9a414486 + 0xf) = (*(uint8_t *)(0xdb566ec + 0xf)) ^ 0x82;  /* 0x101041bac */
    *(uint8_t *)(0x9a414486 + 0x10) = (*(uint8_t *)(0xdb566ec + 0x10)) ^ 0x12;  /* 0x101041bbc */
    *(uint8_t *)(0x9a414486 + 0x11) = (*(uint8_t *)(0xdb566ec + 0x11)) ^ 0xbc;  /* 0x101041bd0 */
    *(uint8_t *)(0x9a414486 + 0x12) = (*(uint8_t *)(0xdb566ec + 0x12)) - ((*(uint8_t *)(0xdb566ec + 0x12)) & 0x69) - 0x17;  /* 0x101041be8 */
    *(uint8_t *)(0x9a414486 + 0x13) = (*(uint8_t *)(0xdb566ec + 0x13)) ^ 0x94;  /* 0x101041bf8 */
    *(uint8_t *)(0x9a414486 + 0x14) = (*(uint8_t *)(0xdb566ec + 0x14)) ^ 0xca;  /* 0x101041c0c */
    *(uint8_t *)(0x9a414486 + 0x15) = ((*(uint8_t *)(0xdb566ec + 0x15)) | 0x3e) & ((*(uint8_t *)(0xdb566ec + 0x15)) | 0xffffffc1);  /* 0x101041c28 */
    *(uint8_t *)(0x9a414486 + 0x16) = (*(uint8_t *)(0xdb566ec + 0x16)) - ((*(uint8_t *)(0xdb566ec + 0x16)) & 0x54) - 0x2c;  /* 0x101041c40 */
    *(uint8_t *)(0x9a414486 + 0x17) = (*(uint8_t *)(0xdb566ec + 0x17)) ^ 0x75;  /* 0x101041c54 */
    *(uint8_t *)(0x9a414486 + 0x18) = (*(uint8_t *)(0xdb566ec + 0x18)) ^ 0x71;  /* 0x101041c68 */
    *(uint8_t *)(0x9a414486 + 0x19) = ((*(uint8_t *)(0xdb566ec + 0x19)) & 0x9c) | (0x63 & ~ (*(uint8_t *)(0xdb566ec + 0x19)));  /* 0x101041c88 */
    *(uint8_t *)(0x101e8fba8) = (*(uint8_t *)(ax_dispatch(0x101e8fba8, 0x1))) ^ 0x42;  /* 0x101041c98 */
    t3 = (0x70 & ~ (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x1))) | ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x1)) & 0xffffff8f);  /* 0x101041cac */
    *(uint8_t *)(0x101e8fba8 + 0x1) = t3 ^ 0x7a;  /* 0x101041cb8 */
    *(uint8_t *)(0x101e8fba8 + 0x2) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x2)) ^ 0xb0;  /* 0x101041cc8 */
    *(uint8_t *)(0x101e8fba8 + 0x3) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x3)) ^ 0x46;  /* 0x101041cd8 */
    t4 = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x4)) - ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x4)) & 0xfffffff7);  /* 0x101041ce4 */
    *(uint8_t *)(0x101e8fba8 + 0x4) = t4 + 0x77;  /* 0x101041cec */
    t5 = (0x1e & ~ (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x5))) | ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x5)) & 0xffffffe1);  /* 0x101041d00 */
    *(uint8_t *)(0x101e8fba8 + 0x5) = t5;  /* 0x101041d04 */
    *(uint8_t *)(0x101e8fba8 + 0x6) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x6)) ^ 0x92;  /* 0x101041d14 */
    *(uint8_t *)(0x101e8fba8 + 0x7) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x7)) ^ 0x75;  /* 0x101041d20 */
    *(uint8_t *)(0x101e8fba8 + 0x8) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x8)) ^ 0x4;  /* 0x101041d2c */
    t6 = ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x9)) & 0xfffffff9) | ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x9)) & 0x6);  /* 0x101041d40 */
    *(uint8_t *)(0x101e8fba8 + 0x9) = t6;  /* 0x101041d44 */
    *(uint8_t *)(0x101e8fba8 + 0xa) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0xa)) ^ 0x95;  /* 0x101041d54 */
    *(uint8_t *)(0x101e8fba8 + 0xb) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0xb)) ^ 0x3d;  /* 0x101041d60 */
    /* 0x101041d6c: bfxil w9, w10, #0, #6 */
    *(uint8_t *)(0x101e8fba8 + 0xc) = *(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0xc);  /* 0x101041d70 */
    t7 = ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0xd)) | 0xffffffef) & ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0xd)) | 0x10);  /* 0x101041d84 */
    *(uint8_t *)(0x101e8fba8 + 0xd) = t7;  /* 0x101041d8c */
    *(uint8_t *)(0x101e8fba8 + 0xe) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0xe)) ^ 0x71;  /* 0x101041d98 */
    t8 = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0xf)) - ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0xf)) & 0x3c) - 0x44;  /* 0x101041da8 */
    *(uint8_t *)(0x101e8fba8 + 0xf) = t8;  /* 0x101041dac */
    *(uint8_t *)(0x101e8fba8 + 0x10) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x10)) ^ 0x24;  /* 0x101041dbc */
    *(uint8_t *)(0x101e8fba8 + 0x11) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x11)) ^ 0x21;  /* 0x101041dcc */
    t9 = ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x12)) & 0xc8) | (0x37 & ~ (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x12)));  /* 0x101041ddc */
    *(uint8_t *)(0x101e8fba8 + 0x12) = t9;  /* 0x101041de4 */
    *(uint8_t *)(0x101e8fba8 + 0x13) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x13)) ^ 0x11111111;  /* 0x101041df0 */
    *(uint8_t *)(0x101e8fba8 + 0x14) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x14)) ^ 0x7f;  /* 0x101041dfc */
    t10 = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x15)) - ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x15)) & 0x13) - 0x6d;  /* 0x101041e10 */
    *(uint8_t *)(0x101e8fba8 + 0x15) = t10;  /* 0x101041e14 */
    t11 = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x16)) - ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x16)) & 0x23) - 0x5d;  /* 0x101041e28 */
    *(uint8_t *)(0x101e8fba8 + 0x16) = t11;  /* 0x101041e2c */
    t12 = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x17)) - ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x17)) & 0x76) - 0xa;  /* 0x101041e40 */
    *(uint8_t *)(0x101e8fba8 + 0x17) = t12;  /* 0x101041e44 */
    *(uint8_t *)(0x101e8fba8 + 0x18) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x18)) ^ 0x4f;  /* 0x101041e54 */
    *(uint8_t *)(0x101e8fba8 + 0x19) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x19)) ^ 0xffffffe3;  /* 0x101041e60 */
    t13 = ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x1a)) & 0xffffff81) | ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x1a)) & 0x7e);  /* 0x101041e74 */
    *(uint8_t *)(0x101e8fba8 + 0x1a) = t13 ^ 0x4;  /* 0x101041e7c */
    t14 = ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x1b)) | 0x35) & (0xca | ~ (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x1b)));  /* 0x101041e90 */
    *(uint8_t *)(0x101e8fba8 + 0x1b) = t14;  /* 0x101041e98 */
    t15 = (0xb9 | ~ (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x1c))) & ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x1c)) | 0x46);  /* 0x101041eac */
    *(uint8_t *)(0x101e8fba8 + 0x1c) = t15;  /* 0x101041eb0 */
    *(uint8_t *)(0x101e8fba8 + 0x1d) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x1d)) ^ 0x1d;  /* 0x101041ec0 */
    *(uint8_t *)(0x101e8fba8 + 0x1e) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x1e)) ^ 0xe0;  /* 0x101041ecc */
    t16 = (0x31 & ~ (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x1f))) | ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x1f)) & 0xce);  /* 0x101041ee4 */
    *(uint8_t *)(0x101e8fba8 + 0x1f) = t16;  /* 0x101041ee8 */
    *(uint8_t *)(0x101e8fba8 + 0x20) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x20)) ^ 0x32;  /* 0x101041ef4 */
    *(uint8_t *)(0x101e8fba8 + 0x21) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x21)) ^ 0xe9;  /* 0x101041f04 */
    t17 = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x22)) - ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x22)) & 0x8) - 0x78;  /* 0x101041f14 */
    *(uint8_t *)(0x101e8fba8 + 0x22) = t17;  /* 0x101041f18 */
    *(uint8_t *)(0x101e8fba8 + 0x23) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x23)) ^ 0xffffffef;  /* 0x101041f24 */
    *(uint8_t *)(0x101e8fba8 + 0x24) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x24)) ^ 0xdddddddd;  /* 0x101041f30 */
    *(uint8_t *)(0x101e8fba8 + 0x25) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x25)) ^ 0xffffff87;  /* 0x101041f3c */
    t18 = (0x8a & ~ (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x26))) | ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x26)) & 0x75);  /* 0x101041f50 */
    *(uint8_t *)(0x101e8fba8 + 0x26) = t18;  /* 0x101041f54 */
    t19 = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x27)) - ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x27)) & 0xfffffff9);  /* 0x101041f60 */
    *(uint8_t *)(0x101e8fba8 + 0x27) = t19 - 0x7;  /* 0x101041f68 */
    *(uint8_t *)(0x101e8fba8 + 0x28) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x28)) ^ 0x62;  /* 0x101041f78 */
    *(uint8_t *)(0x101e8fba8 + 0x29) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x29)) ^ 0xb4;  /* 0x101041f88 */
    t20 = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x2a)) - ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x2a)) & 0x25) + 0x25;  /* 0x101041f9c */
    *(uint8_t *)(0x101e8fba8 + 0x2a) = t20;  /* 0x101041fa0 */
    *(uint8_t *)(0x101e8fba8 + 0x2b) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x2b)) ^ 0xf5;  /* 0x101041fb0 */
    *(uint8_t *)(0x101e8fba8 + 0x2c) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x2c)) ^ 0x99999999;  /* 0x101041fbc */
    t21 = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x2d)) - ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x2d)) & 0x4e) + 0x4e;  /* 0x101041fcc */
    *(uint8_t *)(0x101e8fba8 + 0x2d) = t21;  /* 0x101041fd0 */
    t22 = ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x2e)) | 0xffffffbf) & ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x2e)) | 0x40);  /* 0x101041fe4 */
    *(uint8_t *)(0x101e8fba8 + 0x2e) = t22;  /* 0x101041fe8 */
    t23 = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x2f)) - ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x2f)) & 0x45) + 0x45;  /* 0x101041ffc */
    *(uint8_t *)(0x101e8fba8 + 0x2f) = t23;  /* 0x101042000 */
    t24 = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x30)) - ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x30)) & 0x6) + 0x6;  /* 0x101042010 */
    *(uint8_t *)(0x101e8fba8 + 0x30) = t24;  /* 0x101042014 */
    *(uint8_t *)(0x101e8fba8 + 0x31) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x31)) ^ 0xa9;  /* 0x101042024 */
    t25 = (0x1a & ~ (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x32))) | ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x32)) & 0xe5);  /* 0x10104203c */
    *(uint8_t *)(0x101e8fba8 + 0x32) = t25;  /* 0x101042040 */
    t26 = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x33)) - ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x33)) & 0xbbbbbbbb);  /* 0x10104204c */
    *(uint8_t *)(0x101e8fba8 + 0x33) = t26 - 0x45;  /* 0x101042054 */
    *(uint8_t *)(0x101e8fba8 + 0x34) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x34)) ^ 0xd5;  /* 0x101042064 */
    *(uint8_t *)(0x101e8fba8 + 0x35) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x35)) ^ 0x39;  /* 0x101042074 */
    t27 = (0x21 & ~ (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x36))) | ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x36)) & 0xde);  /* 0x101042084 */
    *(uint8_t *)(0x101e8fba8 + 0x36) = t27;  /* 0x101042088 */
    *(uint8_t *)(0x101e8fba8 + 0x37) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x37)) ^ 0x45;  /* 0x101042094 */
    t28 = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x38)) - ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x38)) & 0x44444444);  /* 0x1010420a0 */
    *(uint8_t *)(0x101e8fba8 + 0x38) = t28 - 0x3c;  /* 0x1010420a8 */
    t29 = (0x9b & ~ (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x39))) | ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x39)) & 0x64);  /* 0x1010420c4 */
    *(uint8_t *)(0x101e8fba8 + 0x39) = t29 ^ 0xfffffffb;  /* 0x1010420cc */
    *(uint8_t *)(0x101e8fba8 + 0x3a) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x3a)) ^ 0x97;  /* 0x1010420dc */
    *(uint8_t *)(0x101e8fba8 + 0x3b) = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x3b)) ^ 0x45;  /* 0x1010420e8 */
    t30 = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x3c)) - ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x3c)) & 0x3f) - 0x41;  /* 0x1010420f8 */
    *(uint8_t *)(0x101e8fba8 + 0x3c) = t30;  /* 0x1010420fc */
    t31 = (0x24 & ~ (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x3d))) | ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x3d)) & 0xdb);  /* 0x101042110 */
    *(uint8_t *)(0x101e8fba8 + 0x3d) = t31 ^ 0x8c;  /* 0x10104211c */
    t32 = (0x8b & ~ (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x3e))) | ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x3e)) & 0x74);  /* 0x101042134 */
    *(uint8_t *)(0x101e8fba8 + 0x3e) = t32;  /* 0x101042138 */
    t33 = (0x60 & ~ (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x3f))) | ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x3f)) & 0xffffff9f);  /* 0x10104214c */
    *(uint8_t *)(0x101e8fba8 + 0x3f) = t33;  /* 0x101042150 */
    t34 = (*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x40)) - ((*(uint8_t *)((ax_dispatch(0x101e8fba8, 0x1)) + 0x40)) & 0x16) - 0x6a;  /* 0x101042164 */
    *(uint8_t *)(0x101e8fba8 + 0x40) = t34;  /* 0x101042168 */
    *(uint8_t *)(0x7004492a) = (*(uint8_t *)(0x28cc98d62953604)) - ((*(uint8_t *)(0x28cc98d62953604)) & 0xffffffe1) - 0x1f;  /* 0x10104217c */
    *(uint8_t *)(0x7004492a + 0x1) = ((*(uint8_t *)(0x28cc98d62953604 + 0x1)) | 0x7) & ((*(uint8_t *)(0x28cc98d62953604 + 0x1)) | 0xf8);  /* 0x101042194 */
    *(uint8_t *)(0x7004492a + 0x2) = (*(uint8_t *)(0x28cc98d62953604 + 0x2)) - ((*(uint8_t *)(0x28cc98d62953604 + 0x2)) & 0xf) + 0xf;  /* 0x1010421a8 */
    *(uint8_t *)(0x7004492a + 0x3) = (*(uint8_t *)(0x28cc98d62953604 + 0x3)) - ((*(uint8_t *)(0x28cc98d62953604 + 0x3)) & 0x6c) + 0x6c;  /* 0x1010421c0 */
    *(uint8_t *)(0x7004492a + 0x4) = (0x43 & ~ (*(uint8_t *)(0x28cc98d62953604 + 0x4))) | ((*(uint8_t *)(0x28cc98d62953604 + 0x4)) & 0xbc);  /* 0x1010421d8 */
    *(uint8_t *)(0x7004492a + 0x5) = (0x30 & ~ (*(uint8_t *)(0x28cc98d62953604 + 0x5))) | ((*(uint8_t *)(0x28cc98d62953604 + 0x5)) & 0xffffffcf) ^ 0x1f;  /* 0x1010421f4 */
    *(uint8_t *)(0x7004492a + 0x6) = (*(uint8_t *)(0x28cc98d62953604 + 0x6)) ^ 0x3c;  /* 0x101042200 */
    *(uint8_t *)(0x7004492a + 0x7) = ((*(uint8_t *)(0x28cc98d62953604 + 0x7)) | 0xf8) & ((*(uint8_t *)(0x28cc98d62953604 + 0x7)) | 0x7);  /* 0x10104221c */
    *(uint8_t *)(0x7004492a + 0x8) = (0x15 & ~ (*(uint8_t *)(0x28cc98d62953604 + 0x8))) | ((*(uint8_t *)(0x28cc98d62953604 + 0x8)) & 0xea);  /* 0x101042230 */
    *(uint8_t *)(0x7004492a + 0x9) = (*(uint8_t *)(0x28cc98d62953604 + 0x9)) ^ 0x62;  /* 0x10104223c */
    *(uint8_t *)(0x7004492a + 0xa) = (*(uint8_t *)(0x28cc98d62953604 + 0xa)) ^ 0x2a;  /* 0x10104224c */
    *(uint8_t *)(0x7004492a + 0xb) = (*(uint8_t *)(0x28cc98d62953604 + 0xb)) - ((*(uint8_t *)(0x28cc98d62953604 + 0xb)) & 0x76) + 0x76;  /* 0x101042260 */
    *(uint8_t *)(0x7004492a + 0xc) = (*(uint8_t *)(0x28cc98d62953604 + 0xc)) ^ 0x3c;  /* 0x10104226c */
    *(uint8_t *)(0x7004492a + 0xd) = (*(uint8_t *)(0x28cc98d62953604 + 0xd)) ^ 0xffffffe1;  /* 0x101042278 */
    *(uint8_t *)(0x7004492a + 0xe) = (*(uint8_t *)(0x28cc98d62953604 + 0xe)) ^ 0xae;  /* 0x101042288 */
    *(uint8_t *)(0x7004492a + 0xf) = (*(uint8_t *)(0x28cc98d62953604 + 0xf)) ^ 0xd0;  /* 0x101042298 */
    *(uint8_t *)(0x7004492a + 0x10) = (*(uint8_t *)(0x28cc98d62953604 + 0x10)) ^ 0xdb;  /* 0x1010422a4 */
    *(uint8_t *)(0x7004492a + 0x11) = (*(uint8_t *)(0x28cc98d62953604 + 0x11)) - ((*(uint8_t *)(0x28cc98d62953604 + 0x11)) & 0x5e) + 0x5e;  /* 0x1010422bc */
    *(uint8_t *)(0x7004492a + 0x12) = (*(uint8_t *)(0x28cc98d62953604 + 0x12)) - ((*(uint8_t *)(0x28cc98d62953604 + 0x12)) & 0x25) - 0x5b;  /* 0x1010422d0 */
    *(uint8_t *)(0x7004492a + 0x13) = (*(uint8_t *)(0x28cc98d62953604 + 0x13)) ^ 0x59;  /* 0x1010422e0 */
    *(uint8_t *)(0x7004492a + 0x14) = (*(uint8_t *)(0x28cc98d62953604 + 0x14)) ^ 0xbd;  /* 0x1010422f0 */
    *(uint8_t *)(0x7004492a + 0x15) = (*(uint8_t *)(0x28cc98d62953604 + 0x15)) ^ 0x21;  /* 0x1010422fc */
    *(uint8_t *)(0x7004492a + 0x16) = (*(uint8_t *)(0x28cc98d62953604 + 0x16)) - ((*(uint8_t *)(0x28cc98d62953604 + 0x16)) & 0xbbbbbbbb) + 0x3b;  /* 0x101042310 */
    *(uint8_t *)(0x7004492a + 0x17) = (*(uint8_t *)(0x28cc98d62953604 + 0x17)) - ((*(uint8_t *)(0x28cc98d62953604 + 0x17)) & 0x48) + 0x48;  /* 0x101042328 */
    *(uint8_t *)(0x7004492a + 0x18) = ((*(uint8_t *)(0x28cc98d62953604 + 0x18)) | 0x3e) & ((*(uint8_t *)(0x28cc98d62953604 + 0x18)) | 0xffffffc1);  /* 0x101042344 */
    *(uint8_t *)(0x7004492a + 0x19) = (*(uint8_t *)(0x28cc98d62953604 + 0x19)) ^ 0x9e;  /* 0x101042354 */
    *(uint8_t *)(0x7004492a + 0x1a) = (*(uint8_t *)(0x28cc98d62953604 + 0x1a)) ^ 0x22222222;  /* 0x101042360 */
    *(uint8_t *)(0x7004492a + 0x1b) = (*(uint8_t *)(0x28cc98d62953604 + 0x1b)) ^ 0xfffffffd;  /* 0x10104236c */
    *(uint8_t *)(0x7004492a + 0x1c) = (*(uint8_t *)(0x28cc98d62953604 + 0x1c)) - 0x80;  /* 0x101042378 */
    *(uint8_t *)(0x7004492a + 0x1d) = (*(uint8_t *)(0x28cc98d62953604 + 0x1d)) - ((*(uint8_t *)(0x28cc98d62953604 + 0x1d)) & 0x24) + 0x24;  /* 0x10104238c */
    *(uint8_t *)(0x7004492a + 0x1e) = (0x96 & ~ (*(uint8_t *)(0x28cc98d62953604 + 0x1e))) | ((*(uint8_t *)(0x28cc98d62953604 + 0x1e)) & 0x69) ^ 0x1c;  /* 0x1010423ac */
    *(uint8_t *)(0x7004492a + 0x1f) = (-1 ^ (*(uint8_t *)(0x28cc98d62953604 + 0x1f))) + (*(uint8_t *)(0x28cc98d62953604 + 0x1f));  /* 0x1010423c0 */
    *(uint8_t *)(0x7004492a + 0x20) = (*(uint8_t *)(0x28cc98d62953604 + 0x20)) - ((*(uint8_t *)(0x28cc98d62953604 + 0x20)) & 0x6a) - 0x16;  /* 0x1010423d8 */
    *(uint8_t *)(0x7004492a + 0x21) = (*(uint8_t *)(0x28cc98d62953604 + 0x21)) ^ 0xec;  /* 0x1010423e8 */
    *(uint8_t *)(0x7004492a + 0x22) = (*(uint8_t *)(0x28cc98d62953604 + 0x22)) - ((*(uint8_t *)(0x28cc98d62953604 + 0x22)) & 0x1b) + 0x1b;  /* 0x101042400 */
    *(uint8_t *)(0x7004492a + 0x23) = (*(uint8_t *)(0x28cc98d62953604 + 0x23)) ^ 0x80;  /* 0x10104240c */
    *(uint8_t *)(0x7004492a + 0x24) = (0x9b & ~ (*(uint8_t *)(0x28cc98d62953604 + 0x24))) | ((*(uint8_t *)(0x28cc98d62953604 + 0x24)) & 0x64);  /* 0x101042420 */
    *(uint8_t *)(0x7004492a + 0x25) = ((*(uint8_t *)(0x28cc98d62953604 + 0x25)) & 0xba) | (0x45 & ~ (*(uint8_t *)(0x28cc98d62953604 + 0x25)));  /* 0x10104243c */
    *(uint8_t *)(0x7004492a + 0x26) = ((*(uint8_t *)(0x28cc98d62953604 + 0x26)) & 0x8e) | (0x71 & ~ (*(uint8_t *)(0x28cc98d62953604 + 0x26)));  /* 0x10104245c */
    *(uint8_t *)(0x7004492a + 0x27) = (*(uint8_t *)(0x28cc98d62953604 + 0x27)) ^ 0x67;  /* 0x10104246c */
    *(uint8_t *)(0x7004492a + 0x28) = (*(uint8_t *)(0x28cc98d62953604 + 0x28)) ^ 0xffffffc7;  /* 0x101042478 */
    *(uint8_t *)(0x7004492a + 0x29) = (*(uint8_t *)(0x28cc98d62953604 + 0x29)) ^ 0x77777777;  /* 0x101042484 */
    *(uint8_t *)(*(uint64_t *)(0x101930000 + 0x2b0)) = 0x6b;  /* 0x101042498 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x1) = 0x57;  /* 0x1010424b0 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x2) = 0x89;  /* 0x1010424cc */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x3) = 0x7f;  /* 0x1010424e0 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x4) = 0xffffffffffffffef;  /* 0x1010424f4 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x5) = 0x46;  /* 0x101042504 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x6) = 0x69;  /* 0x101042510 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x7) = 0xbb;  /* 0x101042530 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x8) = 0x61;  /* 0x101042554 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x9) = 0x74;  /* 0x101042564 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0xa) = 0x61;  /* 0x101042584 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0xb) = 0x55;  /* 0x101042594 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0xc) = 0xffffff73;  /* 0x1010425b4 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0xd) = 0x61;  /* 0x1010425c4 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0xe) = 0x94;  /* 0x1010425e0 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0xf) = 0x65;  /* 0x1010425ec */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x10) = 0x50;  /* 0x1010425fc */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x11) = 0x6f;  /* 0x10104261c */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x12) = 0x6c;  /* 0x10104262c */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x13) = 0x69;  /* 0x101042644 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x14) = 0x9c;  /* 0x101042664 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x15) = 0x79;  /* 0x101042670 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x16) = 0x0;  /* 0x101042680 */
    *(uint8_t *)(x21) = (0x5f & ~ (*(uint8_t *)(0x0))) | ((*(uint8_t *)(0x0)) & 0xa0) ^ 0xffffffe1;  /* 0x101042698 */
    *(uint8_t *)(x21 + 0x1) = (*(uint8_t *)(0x0 + 0x1)) ^ 0x63;  /* 0x1010426a8 */
    *(uint8_t *)(x21 + 0x2) = (*(uint8_t *)(0x0 + 0x2)) - ((*(uint8_t *)(0x0 + 0x2)) & 0xffffffc1) - 0x3f;  /* 0x1010426bc */
    *(uint8_t *)(x21 + 0x3) = (*(uint8_t *)(0x0 + 0x3)) - ((*(uint8_t *)(0x0 + 0x3)) & 0x72) + 0x72;  /* 0x1010426d4 */
    *(uint8_t *)(x21 + 0x4) = ((*(uint8_t *)(0x0 + 0x4)) | 0x56) & (0xa9 | ~ (*(uint8_t *)(0x0 + 0x4)));  /* 0x1010426f4 */
    *(uint8_t *)(x21 + 0x5) = (*(uint8_t *)(0x0 + 0x5)) ^ 0xb;  /* 0x101042704 */
    *(uint8_t *)(x21 + 0x6) = (*(uint8_t *)(0x0 + 0x6)) ^ 0xf8;  /* 0x101042710 */
    *(uint8_t *)(x21 + 0x7) = *(uint8_t *)(0x0 + 0x7);  /* 0x101042718 */
    *(uint8_t *)(x21 + 0x8) = ((*(uint8_t *)(0x0 + 0x8)) & 0x84) | (0x7b & ~ (*(uint8_t *)(0x0 + 0x8)));  /* 0x101042738 */
    *(uint8_t *)(x21 + 0x9) = (*(uint8_t *)(0x0 + 0x9)) ^ 0xe4;  /* 0x101042748 */
    *(uint8_t *)(x21 + 0xa) = (*(uint8_t *)(0x0 + 0xa)) ^ 0x28;  /* 0x101042758 */
    *(uint8_t *)(x21 + 0xb) = ((*(uint8_t *)(0x0 + 0xb)) | 0x6) & ((*(uint8_t *)(0x0 + 0xb)) | 0xfffffff9);  /* 0x101042770 */
    *(uint8_t *)(x21 + 0xc) = (*(uint8_t *)(0x0 + 0xc)) ^ 0x22222222;  /* 0x10104277c */
    *(uint8_t *)(x21 + 0xd) = (0x2d & ~ (*(uint8_t *)(0x0 + 0xd))) | ((*(uint8_t *)(0x0 + 0xd)) & 0xd2);  /* 0x101042798 */
    *(uint8_t *)(x21 + 0xe) = ((*(uint8_t *)(0x0 + 0xe)) | 0x7c) & ((*(uint8_t *)(0x0 + 0xe)) | 0xffffff83);  /* 0x1010427b4 */
    *(uint8_t *)(x21 + 0xf) = (*(uint8_t *)(0x0 + 0xf)) ^ 0x4f;  /* 0x1010427c4 */
    *(uint8_t *)(x21 + 0x10) = (*(uint8_t *)(0x0 + 0x10)) ^ 0xe0;  /* 0x1010427d0 */
    *(uint8_t *)(x21 + 0x11) = (*(uint8_t *)(0x0 + 0x11)) ^ 0x43;  /* 0x1010427e0 */
    *(uint8_t *)(x21 + 0x12) = (*(uint8_t *)(0x0 + 0x12)) ^ 0x34;  /* 0x1010427ec */
    *(uint8_t *)(x21 + 0x13) = (*(uint8_t *)(0x0 + 0x13)) ^ 0x8d;  /* 0x1010427fc */
    *(uint8_t *)(x21 + 0x14) = (*(uint8_t *)(0x0 + 0x14)) - ((*(uint8_t *)(0x0 + 0x14)) & 0x25) - 0x5b;  /* 0x101042810 */
    *(uint8_t *)(x21 + 0x15) = (0x8c & ~ (*(uint8_t *)(0x0 + 0x15))) | ((*(uint8_t *)(0x0 + 0x15)) & 0x73);  /* 0x10104282c */
    *(uint8_t *)(x21 + 0x16) = (0xe4 & ~ (*(uint8_t *)(0x0 + 0x16))) | ((*(uint8_t *)(0x0 + 0x16)) & 0x1b);  /* 0x101042840 */
    *(uint8_t *)(x21 + 0x17) = (*(uint8_t *)(0x0 + 0x17)) ^ 0x77777777;  /* 0x10104284c */
    *(uint8_t *)(x21 + 0x18) = (*(uint8_t *)(0x0 + 0x18)) ^ 0xc4;  /* 0x101042858 */
    *(uint8_t *)(x21 + 0x19) = (*(uint8_t *)(0x0 + 0x19)) - ((*(uint8_t *)(0x0 + 0x19)) & 0x64) - 0x1c;  /* 0x101042870 */
    *(uint8_t *)(x21 + 0x1a) = (*(uint8_t *)(0x0 + 0x1a)) ^ 0xd9;  /* 0x101042880 */
    *(uint8_t *)(x21 + 0x1b) = (*(uint8_t *)(0x0 + 0x1b)) ^ 0x58;  /* 0x101042890 */
    *(uint8_t *)(x21 + 0x1c) = (*(uint8_t *)(0x0 + 0x1c)) ^ 0x97;  /* 0x1010428a0 */
    *(uint8_t *)(x21 + 0x1d) = (*(uint8_t *)(0x0 + 0x1d)) ^ 0x7a;  /* 0x1010428b0 */
    *(uint8_t *)(x21 + 0x1e) = (*(uint8_t *)(0x0 + 0x1e)) - ((*(uint8_t *)(0x0 + 0x1e)) & 0x5e) + 0x5e;  /* 0x1010428c4 */
    *(uint8_t *)(x21 + 0x1f) = (*(uint8_t *)(0x0 + 0x1f)) ^ 0xfc;  /* 0x1010428d0 */
    *(uint8_t *)(x21 + 0x20) = (*(uint8_t *)(0x0 + 0x20)) ^ 0x9c;  /* 0x1010428e0 */
    *(uint8_t *)(x21 + 0x21) = (0x32 & ~ (*(uint8_t *)(0x0 + 0x21))) | ((*(uint8_t *)(0x0 + 0x21)) & 0xcd);  /* 0x1010428fc */
    *(uint8_t *)(x21 + 0x22) = (*(uint8_t *)(0x0 + 0x22)) ^ 0x77777777;  /* 0x101042908 */
    *(uint8_t *)(x21 + 0x23) = (0x4f & ~ (*(uint8_t *)(0x0 + 0x23))) | ((*(uint8_t *)(0x0 + 0x23)) & 0xb0);  /* 0x101042920 */
    *(uint8_t *)(x21 + 0x24) = (*(uint8_t *)(0x0 + 0x24)) ^ 0x45;  /* 0x10104292c */
    *(uint8_t *)(x21 + 0x25) = (*(uint8_t *)(0x0 + 0x25)) - ((*(uint8_t *)(0x0 + 0x25)) & 0x29) + 0x29;  /* 0x101042944 */
    *(uint8_t *)(0x101e8e2d0) = (*(uint8_t *)(0x2)) ^ 0x65;  /* 0x101042954 */
    *(uint8_t *)(0x101e8e2d0 + 0x1) = (*(uint8_t *)(0x2 + 0x1)) ^ 0xbc;  /* 0x101042964 */
    *(uint8_t *)(0x101e8e2d0 + 0x2) = (0xda & ~ (*(uint8_t *)(0x2 + 0x2))) | ((*(uint8_t *)(0x2 + 0x2)) & 0x25) ^ 0x36;  /* 0x101042984 */
    *(uint8_t *)(0x101e8e2d0 + 0x3) = (*(uint8_t *)(0x2 + 0x3)) - ((*(uint8_t *)(0x2 + 0x3)) & 0x7c) - 0x4;  /* 0x101042998 */
    *(uint8_t *)(0x101e8e2d0 + 0x4) = (*(uint8_t *)(0x2 + 0x4)) ^ 0xa2;  /* 0x1010429a8 */
    *(uint8_t *)(0x101e8e2d0 + 0x5) = (*(uint8_t *)(0x2 + 0x5)) ^ 0x77777777;  /* 0x1010429b4 */
    *(uint8_t *)(0x101e8e2d0 + 0x6) = (*(uint8_t *)(0x2 + 0x6)) ^ 0x11111111;  /* 0x1010429c0 */
    *(uint8_t *)(0x101e8e2d0 + 0x7) = (*(uint8_t *)(0x2 + 0x7)) ^ 0x75;  /* 0x1010429d0 */
    *(uint8_t *)(0x101e8e2d0 + 0x8) = (0x6f & ~ (*(uint8_t *)(0x2 + 0x8))) | ((*(uint8_t *)(0x2 + 0x8)) & 0x90);  /* 0x1010429e8 */
    *(uint8_t *)(0x101e8e2d0 + 0x9) = (*(uint8_t *)(0x2 + 0x9)) ^ 0x25;  /* 0x1010429f4 */
    *(uint8_t *)(0x101e8e2d0 + 0xa) = (*(uint8_t *)(0x2 + 0xa)) ^ 0x6d;  /* 0x101042a04 */
    *(uint8_t *)(0x101e8e2d0 + 0xb) = ((*(uint8_t *)(0x2 + 0xb)) & 0xbbbbbbbb) | ((*(uint8_t *)(0x2 + 0xb)) & 0x44444444);  /* 0x101042a1c */
    *(uint8_t *)(0x101e8e2d0 + 0xc) = (0x67 & ~ (*(uint8_t *)(0x2 + 0xc))) | ((*(uint8_t *)(0x2 + 0xc)) & 0x98) ^ 0x71;  /* 0x101042a38 */
    *(uint8_t *)(0x101e8e2d0 + 0xd) = (*(uint8_t *)(0x2 + 0xd)) ^ 0xca;  /* 0x101042a48 */
    *(uint8_t *)(0x101e8e2d0 + 0xe) = (*(uint8_t *)(0x2 + 0xe)) ^ 0xf2;  /* 0x101042a54 */
    *(uint8_t *)(0x101e8e2d0 + 0xf) = (*(uint8_t *)(0x2 + 0xf)) ^ 0x59;  /* 0x101042a60 */
    *(uint8_t *)(0x101e8e2d0 + 0x10) = (0x86 | ~ (*(uint8_t *)(0x2 + 0x10))) & ((*(uint8_t *)(0x2 + 0x10)) | 0x79);  /* 0x101042a7c */
    *(uint8_t *)(0x101e8e2d0 + 0x11) = (*(uint8_t *)(0x2 + 0x11)) - ((*(uint8_t *)(0x2 + 0x11)) & 0xbbbbbbbb) - 0x45;  /* 0x101042a90 */
    *(uint8_t *)(0x101e8e2d0 + 0x12) = (*(uint8_t *)(0x2 + 0x12)) ^ 0x41;  /* 0x101042aa0 */
    *(uint8_t *)(0x101e8e2d0 + 0x13) = (0x8d & ~ (*(uint8_t *)(0x2 + 0x13))) | ((*(uint8_t *)(0x2 + 0x13)) & 0x72) ^ 0x39;  /* 0x101042abc */
    *(uint8_t *)(0x101e8e2d0 + 0x14) = (*(uint8_t *)(0x2 + 0x14)) ^ 0x91;  /* 0x101042acc */
    *(uint8_t *)(0x101e8e2d0 + 0x15) = (*(uint8_t *)(0x2 + 0x15)) ^ 0xaf;  /* 0x101042adc */
    *(uint8_t *)(0x101e8e2d0 + 0x16) = (*(uint8_t *)(0x2 + 0x16)) ^ 0x68;  /* 0x101042aec */
    *(uint8_t *)(0x101e8e2d0 + 0x17) = (0x97 & ~ (*(uint8_t *)(0x2 + 0x17))) | ((*(uint8_t *)(0x2 + 0x17)) & 0x68);  /* 0x101042b00 */
    *(uint8_t *)(0x101e8e2d0 + 0x18) = ((*(uint8_t *)(0x2 + 0x18)) & 0xab) | (0x54 & ~ (*(uint8_t *)(0x2 + 0x18)));  /* 0x101042b20 */
    *(uint8_t *)(0x101e8e2d0 + 0x19) = (*(uint8_t *)(0x2 + 0x19)) ^ 0x7c;  /* 0x101042b2c */
    *(uint8_t *)(0x101e8e2d0 + 0x1a) = (*(uint8_t *)(0x2 + 0x1a)) ^ 0xe2;  /* 0x101042b40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8fae8, 0x0));  /* table 101e8fae8, 30 entries */  /* 0x101042b58 */
    return 0;  /* 0x101042b58 */
L_101042b5c:;
    t35 = ((((0xdeb86a10 / 0xe1cbe92f) - 0xd432eb66) + 0xd85923d9) + 0x840f7cbc) - ((((0xdeb86a10 / 0xe1cbe92f) - 0xd432eb66) + 0xd85923d9) & 0x840f7cbc);  /* 0x101042ba0 */
    /* decoy store removed: slot never read */
    if ((t35 > 0x6b0ad286)) {
    L_101042bd4:;
        *(uint64_t *)(0x102083d38) = 0x1;  /* 0x101042bd8 */
        _dlopen(0x101e8e440, 0x5);  /* 0x101042bf8 */
    }
    *(uint64_t *)(0x102083d38) = 0x1;  /* 0x101042c4c */
    _dlopen(0x101e8e440, 0x5);  /* 0x101042c6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8fb08, 0x1));  /* table 101e8fb08, 26 entries */  /* 0x101042c80 */
    return 0;  /* 0x101042c80 */
L_1018d5110:;  /* target 0x1018d5110 was not a block leader */
    /* control continues at the address above */
L_1018d5124:;  /* target 0x1018d5124 was not a block leader */
    /* control continues at the address above */
L_1018d51a0:;  /* target 0x1018d51a0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101043344(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101043344 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* 0x1010433b4: umull x10, w9, w10 */
    /* 0x1010433cc: bfxil w10, w9, #0x1d, #3 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f2ae78, 0x1));  /* table 101f2ae78, 12 entries */  /* 0x10104341c */
    return 0;  /* 0x10104341c */
L_101043420:;
    return (uint64_t)a0;  /* 0x101043434 */
L_101043438:;
    t1 = sub_1010434e8(0x1018e6e42, 0x81, a2, a3, a4, a5);  /* 0x101043444 */
L_101043448:;
    t2 = sub_1010434e8(0x1018e6e42, 0x81, a2, a3, a4, a5);  /* 0x1010434d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x84)) + (0x1)));  /* runtime-computed target */  /* 0x1010434e4 */
    return 0;  /* 0x1010434e4 */
}

uint64_t sub_1010434e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010434e8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x170];
    /* decoy store removed: slot never read */
    /* 0x10104354c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101f2ae98 */  /* 0x10104360c */
        case 0: goto L_101043694;
        case 1: goto L_1010436a8;
        case 2: goto L_10104374c;
        case 3: goto L_101043694;
        case 4: goto L_101043768;
        case 5: goto L_10104362c;
        case 6: goto L_101043690;
        case 7: goto L_101043690;
    }
    return (uint64_t)a0;  /* 0x101043628 */
L_10104362c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) + (0x0)));  /* runtime-computed target */  /* 0x10104368c */
    return 0;  /* 0x10104368c */
L_101043690:;
    _abort(a0, a1, a2);  /* 0x101043690 */
L_101043694:;
    t1 = sub_1013b4c60(a0, a1, a2, a3, a4, a5);  /* 0x10104369c */
    _objc_retainAutoreleasedReturnValue(t1);  /* 0x1010436a4 */
L_1010436a8:;
    t2 = sub_1013b4c60(a0, a1, a2, a3, a4, a5);  /* 0x10104372c */
    _objc_retainAutoreleasedReturnValue(t2);  /* 0x101043734 */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101f2aea8 */  /* 0x101043748 */
        case 0: goto L_10104374c;
        case 1: goto L_101043694;
        case 2: goto L_101043768;
        case 3: goto L_10104362c;
        case 4: goto L_101043690;
        case 5: goto L_101043690;
    }
L_10104374c:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_10104362c;  /* 0x101043764 */
L_101043768:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x134)) + 0x8));  /* runtime-computed target */  /* 0x10104377c */
    return 0;  /* 0x10104377c */
    _objc_autoreleaseReturnValue(0);  /* 0x101043780 */
    _objc_autoreleaseReturnValue(0);  /* 0x101043784 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x124)) + 0x8));  /* runtime-computed target */  /* 0x101043798 */
    return 0;  /* 0x101043798 */
}