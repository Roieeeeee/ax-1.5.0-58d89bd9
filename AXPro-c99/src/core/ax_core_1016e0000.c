/* helpers around 0x1016e0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1016e98c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016e98c8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1d0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102077918, *(uint8_t *)(0x1020f8000 + 0x5b8)));  /* table 102077918, 52 entries */  /* 0x1016e9954 */
    return 0;  /* 0x1016e9954 */
L_1016e9958:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102077928, 0x1));  /* table 102077928, 50 entries */  /* 0x1016e99e0 */
    return 0;  /* 0x1016e99e0 */
L_1016e99e4:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1016e99fc:;
        return (uint64_t)a0;  /* 0x1016e9a18 */
    }
    ___stack_chk_fail(a0, a1, a2);  /* 0x1016e9a1c */
L_1016e9a20:;
    *(uint8_t *)(0x1020f8000 + 0x5b8) = 0x1;  /* 0x1016e9a24 */
    /* 0x1016e9a28: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x9c) = q0;  /* 0x1016e9a30 */
    t1 = sub_100296e98(((uint64_t)ax_frame) + 0x9c, a1, a2, a3, a4, a5);  /* 0x1016e9a38 */
    /* 0x1016e9a48: pacda x9, x8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_10079e260(sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xbc)), a1, a2, a3, a4, a5);  /* 0x1016e9a80 */
L_1016e9a84:;
    *(uint8_t *)(0x1020f8000 + 0x5b8) = *(uint32_t *)(((uint64_t)ax_frame) + 0xbc);  /* 0x1016e9ab8 */
    /* 0x1016e9ac4: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x9c) = *(uint32_t *)(((uint64_t)ax_frame) + 0xbc);  /* 0x1016e9ad4 */
    t3 = sub_100296e98(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0xbc)), a1, a2, a3, a4, a5);  /* 0x1016e9adc */
    /* 0x1016e9aec: pacda x9, x8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = sub_10079e260(sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xbc)), a1, a2, a3, a4, a5);  /* 0x1016e9b24 */
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x164)) + (((((0x1ea3625 / 0x31e162d1) + 0xa6ec0000) + 0xf9105bd5 + 0x36ea5235) < 0xa7030000 ? 1 : 0)));  /* 0x1016e9b30 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x1016e9b38 */
    return 0;  /* 0x1016e9b38 */
}

uint64_t sub_1016e9b3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016e9b3c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800808a3016e9ba8);  /* runtime-computed target */  /* 0x1016e9ba0 */
    return 0;  /* 0x1016e9ba0 */
    t1 = sub_1016e98c8(a0, a1, a2, a3, a4, a5);  /* 0x1016e9ba4 */
    t2 = sub_1016e98c8(t1, a1, a2, a3, a4, a5);  /* 0x1016e9c04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102077958, 0x0));  /* table 102077958, 44 entries */  /* 0x1016e9c18 */
    return 0;  /* 0x1016e9c18 */
    return (uint64_t)t2;  /* 0x1016e9c2c */
}

uint64_t sub_1016e9c30(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016e9c30 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x230];
    /* decoy store removed: slot never read */
    /* 0x1016e9c90: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102077968, 0x0));  /* table 102077968, 42 entries */  /* 0x1016e9da0 */
    return 0;  /* 0x1016e9da0 */
L_1016e9da4:;
    t1 = (uint64_t)_objc_retain(a2);  /* 0x1016e9da8 */
    _objc_retain(a3);  /* 0x1016e9db0 */
    *(uint8_t *)(0x1020f8000 + 0x5b8) = 0;  /* 0x1016e9db4 */
L_1016e9db8:;
    t2 = (uint64_t)_objc_retain(a2);  /* 0x1016e9e04 */
    _objc_retain(a3);  /* 0x1016e9e0c */
    *(uint8_t *)(0x1020f8000 + 0x5b8) = 0;  /* 0x1016e9e10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102077978, 0x0));  /* table 102077978, 40 entries */  /* 0x1016e9e24 */
    return 0;  /* 0x1016e9e24 */
L_1016e9e28:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102077988, a1));  /* table 102077988, 38 entries */  /* 0x1016e9e38 */
    return 0;  /* 0x1016e9e38 */
L_1016e9e3c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102077998, 0x1));  /* table 102077998, 36 entries */  /* 0x1016e9eb8 */
    return 0;  /* 0x1016e9eb8 */
L_1016e9ebc:;
    return (uint64_t)0;  /* 0x1016e9ed8 */
L_1016e9edc:;
    t3 = sub_1001bdb6c(a0 + 0x20, a1, a2, a3, a4, a5);  /* 0x1016e9ee0 */
    /* decoy store removed: slot never read */
L_1016e9f1c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020779c8, 0x1));  /* table 1020779c8, 30 entries */  /* 0x1016e9f7c */
    return 0;  /* 0x1016e9f7c */
L_1016e9f80:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020779d8, t3));  /* table 1020779d8, 28 entries */  /* 0x1016e9f90 */
    return 0;  /* 0x1016e9f90 */
L_1016e9f94:;
    /* decoy store removed: slot never read */
L_1016e9fc4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f4)) + (0x1)));  /* runtime-computed target */  /* 0x1016ea008 */
    return 0;  /* 0x1016ea008 */
L_1016ea00c:;
    t4 = sub_100ee27b8(t3, a1, a2, a3, a4, a5);  /* 0x1016ea00c */
L_1016ea010:;
    t5 = ((0x498d1e61 / 0x4f111279) | 0xff952999) * ((0x498d1e61 / 0x4f111279) & 0xff952999) + ((0x498d1e61 / 0x4f111279) | ~ 0xff952999) * ((0x498d1e61 / 0x4f111279) & ~ 0xff952999);  /* 0x1016ea054 */
    t6 = ((t5 | 0x77e0fcdb) & ~ (t5 & ~ 0x77e0fcdb) | 0xc88b9dd0) & ~ ((t5 | 0x77e0fcdb) & ~ (t5 & ~ 0x77e0fcdb) ^ 0xc88b9dd0);  /* 0x1016ea080 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e4)) + ((t6 < 0x6f2712c8 ? 1 : 0))));  /* runtime-computed target */  /* 0x1016ea0a4 */
    return 0;  /* 0x1016ea0a4 */
    _objc_release(a3);  /* 0x1016ea0b0 */
    _objc_release(a2);  /* 0x1016ea0b8 */
    __Unwind_Resume(t4, a1, a2);  /* 0x1016ea0c0 */
L_1016ea0c4:;
    _objc_release(a3);  /* 0x1016ea0c8 */
    _objc_release(a2);  /* 0x1016ea0d0 */
L_1016ea0d4:;
    /* 0x1016ea120: umull x9, w8, w9 */
    t7 = (0xe6e92c2 < ((0xd7efe7df | t4) * (0xd7efe7df & t4) + (0xd7efe7df | ~ t4) * (0xd7efe7df & ~ t4) - 0x0 + 0x0) ? 1 : 0);  /* 0x1016ea13c */
    _objc_release(a3);  /* 0x1016ea144 */
    _objc_release(a2);  /* 0x1016ea14c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d4)) + (t7)));  /* runtime-computed target */  /* 0x1016ea160 */
    return 0;  /* 0x1016ea160 */
L_1016ea164:;
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint64_t *)(t7 + 0x40)) + ((((0xa4f13c2 + (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d4)) + (t7)))) * 0x4acb4ea1) == 0x60fa9339 ? 1 : 0)));  /* 0x1016ea1b4 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x1016ea1bc */
    return 0;  /* 0x1016ea1bc */
}

uint64_t sub_1016ea1c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016ea1c0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1d0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102077a28, 0x0));  /* table 102077a28, 18 entries */  /* 0x1016ea320 */
    return 0;  /* 0x1016ea320 */
L_1016ea324:;
    _objc_retain(a0);  /* 0x1016ea328 */
L_1016ea32c:;
    /* 0x1016ea348: umull x8, w8, w9 */
    _objc_retain(a0);  /* 0x1016ea37c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102077a38, 0x0));  /* table 102077a38, 16 entries */  /* 0x1016ea390 */
    return 0;  /* 0x1016ea390 */
L_1016ea394:;
    t1 = sub_1016d77e4(a0, a1, a2, a3, a4, a5);  /* 0x1016ea398 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1016ea3a0 */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) {
    L_1016ea3c4:;
        _objc_retain(t2);  /* 0x1016ea3c8 */
        goto L_1016ea4f8;  /* 0x1016ea3d0 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102077a58, 0x1));  /* table 102077a58, 12 entries */  /* 0x1016ea464 */
    return 0;  /* 0x1016ea464 */
L_1016ea468:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102077a68, 0x1));  /* table 102077a68, 10 entries */  /* 0x1016ea4d8 */
    return 0;  /* 0x1016ea4d8 */
L_1016ea4dc:;
    t3 = ax_msg(a0, "window", 1, a2);  /* 0x1016ea4e8 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x1016ea4f0 */
L_1016ea4f8:;
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x102077a78 */  /* 0x1016ea560 */
        case 0: goto L_1016ea57c;
        case 1: goto L_1016ea564;
        case 2: goto L_1016ea57c;
        case 3: goto L_1016ea5fc;
        case 4: goto L_1016ea6a0;
        case 5: goto L_1016ea698;
        case 6: goto L_1016ea6a0;
        case 7: goto L_1016ea710;
    }
L_1016ea564:;
    _objc_release(t2);  /* 0x1016ea568 */
    _objc_release(a0);  /* 0x1016ea570 */
    _objc_autoreleaseReturnValue(t4);  /* 0x1016ea578 */
L_1016ea57c:;
    _objc_release(t2);  /* 0x1016ea5d4 */
    _objc_release(a0);  /* 0x1016ea5dc */
    _objc_autoreleaseReturnValue(t4);  /* 0x1016ea5e4 */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x102077a88 */  /* 0x1016ea5f8 */
        case 0: goto L_1016ea57c;
        case 1: goto L_1016ea5fc;
        case 2: goto L_1016ea6a0;
        case 3: goto L_1016ea698;
        case 4: goto L_1016ea6a0;
        case 5: goto L_1016ea710;
    }
L_1016ea5fc:;
    return (uint64_t)t4;  /* 0x1016ea618 */
L_1016ea620:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b4)) + (0x1)));  /* runtime-computed target */  /* 0x1016ea694 */
    return 0;  /* 0x1016ea694 */
L_1016ea698:;
    _objc_release(a0);  /* 0x1016ea69c */
L_1016ea6a0:;
    _objc_release(a0);  /* 0x1016ea6f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a4)) + (0x1)));  /* runtime-computed target */  /* 0x1016ea70c */
    return 0;  /* 0x1016ea70c */
L_1016ea710:;
    __Unwind_Resume(t4, ax_selector("window"), a2);  /* 0x1016ea714 */
}

uint64_t sub_1016eca80(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016eca80 */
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
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x170];
    /* 0x1016ecab4: fmov d8, d1 */
    /* 0x1016ecab8: fmov d9, d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020783d8, 0x0));  /* table 1020783d8, 38 entries */  /* 0x1016ecc28 */
    return 0;  /* 0x1016ecc28 */
L_1016ecc2c:;
    t1 = (uint64_t)_objc_retain(a2);  /* 0x1016ecc3c */
    _objc_retain(a3);  /* 0x1016ecc44 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = a0;  /* 0x1016ecc4c */
    /* decoy store removed: slot never read */
    ax_msg(((uint64_t)ax_frame) + 0x0, "init", 1, a2);  /* 0x1016ecc58 */
L_1016ecc5c:;
    t2 = (uint64_t)_objc_retain(a2);  /* 0x1016ecca8 */
    _objc_retain(a3);  /* 0x1016eccb0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = a0;  /* 0x1016eccb8 */
    /* decoy store removed: slot never read */
    ax_msg(((uint64_t)ax_frame) + 0x0, "init", 1, a2);  /* 0x1016eccc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020783e8, 0x0));  /* table 1020783e8, 36 entries */  /* 0x1016ecce4 */
    return 0;  /* 0x1016ecce4 */
L_1016ecce8:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_1016ed000;  /* 0x1016ecd0c */
L_1016ecd10:;
    t3 = ax_msg(0, "setWindow:", 1, a2);  /* 0x1016ecd24 */
    /* 0x1016ecd34: fmov d0, d9 */
    /* 0x1016ecd38: fmov d1, d8 */
    t4 = ax_msg(0, "_setLocationInWindow:resetPrevious:", 2, 0x1, a3);  /* 0x1016ecd40 */
    t5 = (uint64_t)_objc_retain(a3);  /* 0x1016ecd48 */
    t6 = ax_msg(0, "setView:", 1, a3);  /* 0x1016ecd5c */
    t7 = ax_msg(0, "setPhase:", 1, 0x0);  /* 0x1016ecd70 */
    t8 = objc_msgSend(0x4008000000000238, a0);  /* 0x1016ecd88 */
    t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x1016ecd90 */
    t10 = ax_msg(t9, "isiOSAppOnMac", 1, 0x0);  /* 0x1016ecda0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102078408, t10));  /* table 102078408, 32 entries */  /* 0x1016ecdb4 */
    return 0;  /* 0x1016ecdb4 */
L_1016ecdb8:;
    t11 = objc_msgSend(0x4008000000000238, a0);  /* 0x1016ecdc0 */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x1016ecdc8 */
    t13 = ax_msg(t12, "isMacCatalystApp", 1, 0x0);  /* 0x1016ecdd8 */
    _objc_release(t12);  /* 0x1016ecde4 */
    _objc_release(t9);  /* 0x1016ecdec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102078418, t13));  /* table 102078418, 30 entries */  /* 0x1016ece0c */
    return 0;  /* 0x1016ece0c */
L_1016ece10:;
    _objc_release(t9);  /* 0x1016ece18 */
L_1016ece1c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102078428, 0x1));  /* table 102078428, 28 entries */  /* 0x1016ece90 */
    return 0;  /* 0x1016ece90 */
L_1016ece94:;
    t14 = objc_msgSend(0, *(uint64_t *)(ax_dispatch(0x102078428, 0x1)));  /* 0x1016ecea0 */
    t15 = objc_msgSend(0x4008000000000238, a0);  /* 0x1016eceb0 */
    t16 = (uint64_t)_objc_retainAutoreleasedReturnValue(t15);  /* 0x1016eceb8 */
    t17 = ax_msg(t16, "systemUptime", 1, 0x0);  /* 0x1016ecec8 */
    t18 = ax_msg(0, "setTimestamp:", 1, 0x0);  /* 0x1016eced8 */
    _objc_release(t16);  /* 0x1016ecee0 */
    t19 = ax_msg(0, "respondsToSelector:", 1, t16);  /* 0x1016ecefc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102078448, t19));  /* table 102078448, 24 entries */  /* 0x1016ecf14 */
    return 0;  /* 0x1016ecf14 */
L_1016ecf18:;
    /* decoy store removed: slot never read */
    t20 = ax_dispatch(0x102078458, ((((0x66060bfa / 0x288f4bb1) & ~ ((0x66060bfa / 0x288f4bb1) ^ 0xd7ad43c2) ^ 0x4b302) & 0xc05b38a) < 0xee5aacd4 ? 1 : 0));  /* 0x1016ecf74 */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x1016ecf7c */
    return 0;  /* 0x1016ecf7c */
L_1016ecf80:;
    t21 = objc_msgSend(0, *(uint64_t *)(0xa7ae0b8c + 0x548));  /* 0x1016ecf88 */
    t22 = (uint64_t)_objc_retain(0);  /* 0x1016ecf90 */
    _objc_release(a3);  /* 0x1016ecf98 */
L_1016ecf9c:;
    t23 = objc_msgSend(0, *(uint64_t *)(0xa7ae0b8c + 0x548));  /* 0x1016ecfd8 */
    t24 = (uint64_t)_objc_retain(0);  /* 0x1016ecfe0 */
    _objc_release(a3);  /* 0x1016ecfe8 */
    /* decoy store removed: slot never read */
    if ((((t16 + 0x42a00024) | 0x37ddfacd) < 0xfb371257)) goto L_1016ed000;  /* 0x1016ecffc */
    goto L_1016ecf80;  /* 0x1016ecffc */
L_1016ed000:;
    _objc_release(a3);  /* 0x1016ed004 */
    _objc_release(0x302d06b6);  /* 0x1016ed00c */
    _objc_release(0);  /* 0x1016ed014 */
    return (uint64_t)0;  /* 0x1016ed03c */
L_1016ed040:;
    ax_msg(0, "_setIsFirstTouchForView:", 1, 0x1);  /* 0x1016ed04c */
L_1016ed050:;
    t25 = (0xffffffff1beb8b19 ^ (((t16 + 0x42a00024) | 0x37ddfacd) < 0xfb371257 ? 1 : 0) + 0xffffffff1beb8b19) - (0xffffffff1beb8b19 & ~ (((t16 + 0x42a00024) | 0x37ddfacd) < 0xfb371257 ? 1 : 0));  /* 0x1016ed078 */
    /* 0x1016ed084: umull x8, w8, w9 */
    ax_msg(0, "_setIsFirstTouchForView:", 1, 0x1);  /* 0x1016ed0b4 */
    /* decoy store removed: slot never read */
    if ((((t25 >> 0x3d) + 0xa7ae0b8c) - (0xa7ae0b8c & (t25 >> 0x3d)) > 0xb730a4ee)) goto L_1016ece94;  /* 0x1016ed0d0 */
    goto L_1016ed040;  /* 0x1016ed0d0 */
L_1016ed0d4:;
    t26 = ((((0xf80c5669 / 0x198cdac2) + 0x767054da) & ~ 0x73af55b0) << 0x1) - (((0xf80c5669 / 0x198cdac2) + 0x767054da) ^ 0x73af55b0);  /* 0x1016ed110 */
    /* decoy store removed: slot never read */
    if (((t26 * 0x7834819c) == 0x3772e978)) goto L_1016ecf80;  /* 0x1016ed148 */
    goto L_1016ecf9c;  /* 0x1016ed148 */
L_1016ed14c:;
    t27 = objc_msgSend(0, 0xf39bb11c);  /* 0x1016ed158 */
L_1016ed15c:;
    t28 = objc_msgSend(0, 0xf39bb11c);  /* 0x1016ed1bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((t16 + 0x42a00024) | 0x37ddfacd) < 0xfb371257 ? 1 : 0))) + (0x0)));  /* runtime-computed target */  /* 0x1016ed1d0 */
    return 0;  /* 0x1016ed1d0 */
}

uint64_t sub_1016ed1d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016ed1d4 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x160];
    /* decoy store removed: slot never read */
    t1 = ax_msg(0x400800000000023b, "sharedApplication", 1, a2);  /* 0x1016ed21c */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1016ed224 */
    t3 = ax_msg(t2, "windows", 1, a2);  /* 0x1016ed234 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x1016ed23c */
    t5 = ax_msg(t4, "firstObject", 1, a2);  /* 0x1016ed24c */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x1016ed254 */
    _objc_release(t4);  /* 0x1016ed260 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t6 == 0x0)) {
        /* 0x1016ed330: umull x8, w8, w9 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x1020784a8, 0x1));  /* table 1020784a8, 12 entries */  /* 0x1016ed368 */
        return 0;  /* 0x1016ed368 */
        return (uint64_t)0x0;  /* 0x1016ed390 */
        _objc_release(t6);  /* 0x1016ed398 */
        _objc_release(t2);  /* 0x1016ed3a0 */
        _objc_release(a0);  /* 0x1016ed3a8 */
        t7 = ((a0 & ~ 0x1ab6b192) | (0x1ab6b192 & ~ a0) ^ (a0 & ~ 0x2591eade) | (0x2591eade & ~ a0) | ~ 0xffffffffdafeb5b3) & 0x30928486;  /* 0x1016ed3ec */
        _objc_release(t6);  /* 0x1016ed41c */
        _objc_release(t2);  /* 0x1016ed424 */
        _objc_release(a0);  /* 0x1016ed42c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x114)) + ((((t7 ^ 0x20caa0a2) | 0xcb255b59) == 0xed73b274 ? 1 : 0))));  /* runtime-computed target */  /* 0x1016ed440 */
        return 0;  /* 0x1016ed440 */
        /* 0x1016ed47c: umull x8, w8, w9 */
        t8 = (((((0xdbd5357 / 0x56054be8) & 0x2bf70342) + ((0xdbd5357 / 0x56054be8) | 0x2bf70342) >> 0x3f) | 0xdc000212) > 0xd3921e1a ? 1 : 0);  /* 0x1016ed49c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x124)) + (t8)));  /* runtime-computed target */  /* 0x1016ed4b0 */
        return 0;  /* 0x1016ed4b0 */
        /* 0x1016ed4c0: fmov d0, d8 */
        /* 0x1016ed4c4: fmov d1, d9 */
        t9 = ax_msg(t6, "hitTest:withEvent:", 2, 0x0, a3);  /* 0x1016ed4cc */
        t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x1016ed4d4 */
        /* 0x1016ed4e4: fmov d0, d8 */
        /* 0x1016ed4e8: fmov d1, d9 */
        t11 = ax_msg(0x72b6e9d5, "initKNa27kAa7l:inWindow:onView:", 3, t6, t10, a4);  /* 0x1016ed4f4 */
        t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x1016ed4fc */
        _objc_release(t10);  /* 0x1016ed504 */
        /* 0x1016ed560: fmov d0, d8 */
        /* 0x1016ed564: fmov d1, d9 */
        t13 = ax_msg(t6, "hitTest:withEvent:", 2, 0x0, t10);  /* 0x1016ed56c */
        t14 = (uint64_t)_objc_retainAutoreleasedReturnValue(t13);  /* 0x1016ed574 */
        /* 0x1016ed584: fmov d0, d8 */
        /* 0x1016ed588: fmov d1, d9 */
        t15 = ax_msg(0x72b6e9d5, "initKNa27kAa7l:inWindow:onView:", 3, t6, t14, a4);  /* 0x1016ed594 */
        t16 = (uint64_t)_objc_retainAutoreleasedReturnValue(t15);  /* 0x1016ed59c */
        _objc_release(t14);  /* 0x1016ed5a8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x144)) + (0x0)));  /* runtime-computed target */  /* 0x1016ed5c0 */
        return 0;  /* 0x1016ed5c0 */
    }
    /* control continues at the address above */
}

uint64_t sub_1016ed5c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016ed5c4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* 0x1016ed5d8: fmov d8, d1 */
    /* 0x1016ed5dc: fmov d9, d0 */
    t1 = ax_msg(0x4008000000000238, "processInfo", 1, a2);  /* 0x1016ed5f4 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1016ed5fc */
    t3 = ax_msg(t2, "systemUptime", 1, a2);  /* 0x1016ed60c */
    t4 = ax_msg(a0, "setTimestamp:", 1, a2);  /* 0x1016ed61c */
    _objc_release(t2);  /* 0x1016ed624 */
    /* 0x1016ed634: fmov d0, d9 */
    /* 0x1016ed638: fmov d1, d8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_1016ed658:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x1016ed658 */
    }
    { /* branch to 0x1018dae44 outside this function */ }  /* 0x1016ed65c */
}

uint64_t sub_1016ed660(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016ed660 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x1020784e8 */  /* 0x1016ed73c */
        case 0: goto L_1016ed784;
        case 1: goto L_1016ed740;
        case 2: goto L_1016ed824;
        case 3: goto L_1016ed784;
    }
L_1016ed740:;
    t1 = ax_msg(0x4008000000000238, "processInfo", 1, a2);  /* 0x1016ed748 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1016ed750 */
    t3 = ax_msg(t2, "systemUptime", 1, a2);  /* 0x1016ed75c */
    t4 = ax_msg(a0, "setTimestamp:", 1, a2);  /* 0x1016ed768 */
    _objc_release(t2);  /* 0x1016ed770 */
    ax_msg(a0, "setPhase:", 1, a2);  /* 0x1016ed780 */
L_1016ed784:;
    t5 = ax_msg(0x4008000000000238, "processInfo", 1, a2);  /* 0x1016ed7d4 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x1016ed7dc */
    t7 = ax_msg(t6, "systemUptime", 1, a2);  /* 0x1016ed7e8 */
    t8 = ax_msg(a0, "setTimestamp:", 1, a2);  /* 0x1016ed7f4 */
    _objc_release(t6);  /* 0x1016ed7fc */
    ax_msg(a0, "setPhase:", 1, a2);  /* 0x1016ed80c */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x1020784f8 */  /* 0x1016ed820 */
        case 0: goto L_1016ed824;
        case 1: goto L_1016ed784;
    }
L_1016ed824:;
    return (uint64_t)0;  /* 0x1016ed840 */
}

uint64_t sub_1016ed844(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016ed844 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ax_msg(0x4008000000000216, "arrayWithObjects:count:", 2, sp, 0x1);  /* 0x1016ed88c */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1016ed894 */
    t3 = sub_1016ed8f8(t2, ax_selector("arrayWithObjects:count:"), sp, 0x1, a4, a5);  /* 0x1016ed89c */
    _objc_release(t2);  /* 0x1016ed8a8 */
    t4 = ax_msg(a0, "_setHidEvent:", 1, t3);  /* 0x1016ed8bc */
    _CFRelease(t3, ax_selector("_setHidEvent:"), t3);  /* 0x1016ed8c4 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1016ed8e0:;
        return (uint64_t)0;  /* 0x1016ed8f0 */
    }
    ___stack_chk_fail(0, ax_selector("_setHidEvent:"), t3);  /* 0x1016ed8f4 */
}

uint64_t sub_1016ed8f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016ed8f8 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x240];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1016ed98c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102078638, 0x1));  /* table 102078638, 32 entries */  /* 0x1016edad4 */
    return 0;  /* 0x1016edad4 */
L_1016edad8:;
    t1 = (uint64_t)_objc_retain(a0);  /* 0x1016edaf0 */
    t2 = (uint64_t)_mach_absolute_time(t1, a1, a2);  /* 0x1016edaf4 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80) + 0x4) = 0;  /* 0x1016edb0c */
    *(uint8_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80) = 0x1;  /* 0x1016edb14 */
    /* 0x1016edb18: movi d0, #0000000000000000 */
    /* 0x1016edb1c: movi d1, #0000000000000000 */
    /* 0x1016edb20: movi d2, #0000000000000000 */
    /* 0x1016edb24: movi d3, #0000000000000000 */
    /* 0x1016edb28: movi d4, #0000000000000000 */
    _IOHIDEventCreateDigitizerEvent(*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf60)), t2, 0x3);  /* 0x1016edb44 */
    _IOHIDEventSetIntegerValue(0, 0xb0019, 0x1);  /* 0x1016edb58 */
    /* 0x1016edb5c: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = q0;  /* 0x1016edb64 */
    /* decoy store removed: slot never read */
    _objc_retain(a0);  /* 0x1016edb70 */
    ax_msg(0, "countByEnumeratingWithState:objects:count:", 3, ((uint64_t)ax_frame) + 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80, 0x10);  /* 0x1016edb88 */
L_1016edb8c:;
    /* 0x1016edbc4: umull x9, w8, w9 */
    t3 = (uint64_t)_objc_retain(a0);  /* 0x1016edc10 */
    t4 = (uint64_t)_mach_absolute_time(t3, ax_selector("countByEnumeratingWithState:objects:count:"), ((uint64_t)ax_frame) + 0x0);  /* 0x1016edc14 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80) + 0x4) = 0;  /* 0x1016edc2c */
    *(uint8_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80) = 0x1;  /* 0x1016edc34 */
    /* 0x1016edc38: movi d0, #0000000000000000 */
    /* 0x1016edc3c: movi d1, #0000000000000000 */
    /* 0x1016edc40: movi d2, #0000000000000000 */
    /* 0x1016edc44: movi d3, #0000000000000000 */
    /* 0x1016edc48: movi d4, #0000000000000000 */
    t5 = (uint64_t)_IOHIDEventCreateDigitizerEvent(x23, t4, 0x3);  /* 0x1016edc6c */
    _IOHIDEventSetIntegerValue(t5, 0xb0019, 0x1);  /* 0x1016edc84 */
    /* 0x1016edc88: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = q0;  /* 0x1016edc90 */
    /* decoy store removed: slot never read */
    _objc_retain(a0);  /* 0x1016edc9c */
    t6 = objc_msgSend(0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80);  /* 0x1016edcb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102078648, 0x1));  /* table 102078648, 30 entries */  /* 0x1016edccc */
    return 0;  /* 0x1016edccc */
L_1016edcd0:;
    /* decoy store removed: slot never read */
    if ((t6 == 0x0)) goto L_1016ee1bc;  /* 0x1016edcf0 */
L_1016edcf4:;
    t7 = (((0xdd3e9f96 & ~ (0xdbfd300b / 0x5e58fd9c)) | ((0xdbfd300b / 0x5e58fd9c) & ~ 0xdd3e9f96) | 0x993f24ce) & ~ 0xb52263b7) * (0xb52263b7 & ~ ((0xdd3e9f96 & ~ (0xdbfd300b / 0x5e58fd9c)) | ((0xdbfd300b / 0x5e58fd9c) & ~ 0xdd3e9f96) | 0x993f24ce));  /* 0x1016edd50 */
    t8 = (((0xdd3e9f96 & ~ (0xdbfd300b / 0x5e58fd9c)) | ((0xdbfd300b / 0x5e58fd9c) & ~ 0xdd3e9f96) | 0x993f24ce) | 0xb52263b7) * (((0xdd3e9f96 & ~ (0xdbfd300b / 0x5e58fd9c)) | ((0xdbfd300b / 0x5e58fd9c) & ~ 0xdd3e9f96) | 0x993f24ce) & 0xb52263b7) + t7;  /* 0x1016edd5c */
    /* decoy store removed: slot never read */
    if ((t8 > 0x187e28a0)) goto L_1016ee240;  /* 0x1016edd88 */
    goto L_1016ee240;  /* 0x1016edd88 */
L_1016edd8c:;
    t9 = objc_msgSend(a0, x23);  /* 0x1016edda0 */
    goto L_1016ee134;  /* 0x1016edda4 */
L_1016edda8:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102078688, 0x1));  /* table 102078688, 22 entries */  /* 0x1016eddf8 */
    return 0;  /* 0x1016eddf8 */
L_1016eddfc:;
    /* 0x1016ede3c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102078698, 0x0));  /* table 102078698, 20 entries */  /* 0x1016ede98 */
    return 0;  /* 0x1016ede98 */
L_1016ede9c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x10))) == (*(uint64_t *)(((uint64_t)ax_frame) + 0x70)))) {
    L_1016edec4:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x1020786b8, 0x1));  /* table 1020786b8, 16 entries */  /* 0x1016edf24 */
        return 0;  /* 0x1016edf24 */
    L_1016edf28:;
        _objc_enumerationMutation(a0, x23, ((uint64_t)ax_frame) + 0x0);  /* 0x1016edf2c */
    L_1016edf30:;
        _objc_enumerationMutation(a0, x23, ((uint64_t)ax_frame) + 0x0);  /* 0x1016edf94 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x1020786c8, 0x0));  /* table 1020786c8, 14 entries */  /* 0x1016edfa8 */
        return 0;  /* 0x1016edfa8 */
    }
    t10 = objc_msgSend(t4, t5);  /* 0x1016edfbc */
    t11 = objc_msgSend(t4, t5);  /* 0x1016edfd8 */
    t12 = ax_msg(t4, "window", 1, ((uint64_t)ax_frame) + 0x0);  /* 0x1016edfec */
    t13 = (uint64_t)_objc_retainAutoreleasedReturnValue(t12);  /* 0x1016edff4 */
    t14 = ax_msg(t4, "locationInView:", 1, t13);  /* 0x1016ee008 */
    /* 0x1016ee00c: fmov d8, d0 */
    /* 0x1016ee010: fmov d9, d1 */
    _objc_release(t13);  /* 0x1016ee018 */
    t15 = ax_msg(a0, "indexOfObject:", 1, t4);  /* 0x1016ee028 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80) + -0x10) = 0x3ff0000000000000;  /* 0x1016ee030 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80) + -0x8) = 0x3ff0000000000000;  /* 0x1016ee030 */
    /* 0x1016ee038: movi d2, #0000000000000000 */
    /* 0x1016ee03c: movi d3, #0000000000000000 */
    /* 0x1016ee040: movi d4, #0000000000000000 */
    /* 0x1016ee044: fmov d5, #5.00000000 */
    /* 0x1016ee048: fmov d6, #5.00000000 */
    /* 0x1016ee04c: fmov d7, #1.00000000 */
    /* 0x1016ee054: fmov d0, d8 */
    /* 0x1016ee058: fmov d1, d9 */
    t16 = (uint64_t)_IOHIDEventCreateDigitizerFingerEventWithQuality(t15, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), t15 + 0x1);  /* 0x1016ee078 */
    t17 = (uint64_t)_IOHIDEventSetIntegerValue(t16, 0xb0019, 0x1);  /* 0x1016ee090 */
    t18 = (uint64_t)_IOHIDEventAppendEvent(*(uint64_t *)(((uint64_t)ax_frame) + 0x70), t16, 0x1);  /* 0x1016ee09c */
    t19 = (uint64_t)_CFRelease(t16, t16, 0x1);  /* 0x1016ee0a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020786d8, 0x0));  /* table 1020786d8, 12 entries */  /* 0x1016ee0c8 */
    return 0;  /* 0x1016ee0c8 */
L_1016ee0cc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020786e8, 0x0));  /* table 1020786e8, 10 entries */  /* 0x1016ee130 */
    return 0;  /* 0x1016ee130 */
L_1016ee134:;
    t20 = ((((0xc267b0a7 / 0x208d2fac) + 0xe00dd315) & ~ 0xeb839145) << 0x1) - (((0xc267b0a7 / 0x208d2fac) + 0xe00dd315) ^ 0xeb839145);  /* 0x1016ee160 */
    t21 = objc_msgSend(a0, 0x1);  /* 0x1016ee188 */
    /* decoy store removed: slot never read */
    if ((t20 == 0xbd41a74a)) goto L_1016edd8c;  /* 0x1016ee19c */
L_1016ee1a0:;
    /* decoy store removed: slot never read */
    if ((t21 == 0x0)) goto L_1016ee1bc;  /* 0x1016ee1b8 */
    goto L_1016edda8;  /* 0x1016ee1b8 */
L_1016ee1bc:;
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x102078708 */  /* 0x1016ee23c */
        case 0: goto L_1016edda8;
        case 1: goto L_1016ee1bc;
        case 2: goto L_1016ee2e8;
        case 3: goto L_1016ee2f8;
        case 4: goto L_1016ee2e8;
        case 5: goto L_1016ee2a4;
    }
L_1016ee240:;
    /* 0x1016ee268: umull x10, w10, w11 */
    t22 = (((((ax_dispatch(0x102078708, 0x1) + 0xfdbf7f52) - 0x102078708) - (ax_dispatch(0x102078708, 0x1)) >> 0x3d) & 0x6) > 0x8b88d679 ? 1 : 0);  /* 0x1016ee280 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102078678, t22));  /* table 102078678, 24 entries */  /* 0x1016ee2a0 */
    return 0;  /* 0x1016ee2a0 */
L_1016ee2a4:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1016ee2c0:;
        return (uint64_t)*(uint64_t *)(((uint64_t)ax_frame) + 0x70);  /* 0x1016ee2e0 */
    }
    ___stack_chk_fail(*(uint64_t *)(((uint64_t)ax_frame) + 0x70), 0x1, ((uint64_t)ax_frame) + 0x0);  /* 0x1016ee2e4 */
L_1016ee2e8:;
    _objc_release(a0);  /* 0x1016ee2ec */
    _objc_release(a0);  /* 0x1016ee2f4 */
L_1016ee2f8:;
    /* 0x1016ee314: umull x8, w8, w9 */
    _objc_release(a0);  /* 0x1016ee354 */
    _objc_release(a0);  /* 0x1016ee35c */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x102078718 */  /* 0x1016ee370 */
        case 0: goto L_1016ee2e8;
        case 1: goto L_1016ee2f8;
        case 2: goto L_1016ee2e8;
        case 3: goto L_1016ee2a4;
    }
}

uint64_t sub_1016ee374(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016ee374 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x350];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102079970, 0x0));  /* table 102079970, 64 entries */  /* 0x1016ee588 */
    return 0;  /* 0x1016ee588 */
L_1016ee58c:;
    /* 0x1016ee5cc: eon w9, w9, w11 */
    t1 = ((a1 & ~ (w19 + 0x5110b978)) | ((w19 + 0x5110b978) & ~ a1) ^ (a1 & ~ w22) | (w22 & ~ a1) | a7) & ~ ((a1 & ~ (w19 + 0x5110b978)) | ((w19 + 0x5110b978) & ~ a1) & ~ a7);  /* 0x1016ee5d8 */
    /* decoy store removed: slot never read */
    if ((t1 == 0xd672c8e5)) {
        goto L_1016ee60c;  /* 0x1016ee604 */
    }
L_1016ee60c:;
    /* decoy store removed: slot never read */
    if (((0x22124890 & a4) < 0x91eaa207)) goto L_1016ee658;  /* 0x1016ee654 */
    goto L_1016ee60c;  /* 0x1016ee654 */
L_1016ee658:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020799c0, 0x1));  /* table 1020799c0, 64 entries */  /* 0x1016ee678 */
    return 0;  /* 0x1016ee678 */
L_1016ee67c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020799d0, 0x0));  /* table 1020799d0, 64 entries */  /* 0x1016ee700 */
    return 0;  /* 0x1016ee700 */
L_1016ee704:;
L_1016ee71c:;
    /* 0x1016ee748: umull x9, w9, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(x);  /* runtime-computed target */  /* 0x1016ee79c */
    return 0;  /* 0x1016ee79c */
L_1016ee7a0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020799f0, 0x1));  /* table 1020799f0, 64 entries */  /* 0x1016ee7ec */
    return 0;  /* 0x1016ee7ec */
L_1016ee7f0:;
    t2 = ((((((0x5d79e3ad / 0x7089639b) + 0xdb68f70f) - 0x74d2d593) - 0xdb68f70f) + 0x5bfb1676 + 0x41d3032e) < 0x28313f21 ? 1 : 0);  /* 0x1016ee82c */
    /* decoy store removed: slot never read */
L_1016ee834:;
    t3 = ((0x22869c63 / 0x19a195ef) | a6) * ((0x22869c63 / 0x19a195ef) & a6) + ((0x22869c63 / 0x19a195ef) | ~ a6) * ((0x22869c63 / 0x19a195ef) & ~ a6);  /* 0x1016ee860 */
    /* decoy store removed: slot never read */
    if ((((t3 + a3) + (w16 | ~ t3) + 0x1) < 0x40a80b34)) goto L_1016ee898;  /* 0x1016ee894 */
    goto L_1016ee834;  /* 0x1016ee894 */
L_1016ee898:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102079aa0, x23 & 0x1));  /* table 102079aa0, 64 entries */  /* 0x1016ee8b8 */
    return 0;  /* 0x1016ee8b8 */
L_1016ee8bc:;
    /* 0x1016ee904: umull x9, w9, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102079a00, 0x0));  /* table 102079a00, 64 entries */  /* 0x1016ee938 */
    return 0;  /* 0x1016ee938 */
L_1016ee93c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102079a30, 0x0));  /* table 102079a30, 64 entries */  /* 0x1016ee998 */
    return 0;  /* 0x1016ee998 */
L_1016ee99c:;
    /* 0x1016ee9f4: fmov d2, #16.00000000 */
    /* 0x1016ee9f8: fmul d3, d0, d2 */
    /* 0x1016ee9fc: fmul d2, d1, d2 */
    /* 0x1016eea00: scvtf d4, w24 */
    /* 0x1016eea04: fcmp d3, d4 */
    /* 0x1016eea0c: scvtf d4, w26 */
    /* 0x1016eea10: scvtf d5, w25 */
    /* 0x1016eea14: fcmp d2, d5 */
    /* 0x1016eea1c: fcmp d3, d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102079a40, 0x0));  /* table 102079a40, 64 entries */  /* 0x1016eea34 */
    return 0;  /* 0x1016eea34 */
L_1016eea38:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102079a50, /* csinc */ 0));  /* table 102079a50, 64 entries */  /* 0x1016eea4c */
    return 0;  /* 0x1016eea4c */
L_1016eea50:;
    /* 0x1016eea9c: umull x9, w9, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102079a60, 0x1));  /* table 102079a60, 64 entries */  /* 0x1016eeac4 */
    return 0;  /* 0x1016eeac4 */
L_1016eeac8:;
    /* 0x1016eeb24: scvtf d0, w5 */
    /* 0x1016eeb28: fcmp d2, d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102079a70, 0x1));  /* table 102079a70, 64 entries */  /* 0x1016eeb40 */
    return 0;  /* 0x1016eeb40 */
L_1016eeb44:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x1020f8000 + 0x664)) == 0x1)) goto L_1016ee93c;  /* 0x1016eeb60 */
    goto L_1016eec98;  /* 0x1016eeb60 */
L_1016eeb64:;
    /* 0x1016eebd0: fmov x9, d1 */
    /* 0x1016eebd4: fmov x15, d0 */
    /* 0x1016eebe8: ccmp x9, x16, #0, le */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102079980, 0x0));  /* table 102079980, 64 entries */  /* 0x1016eec00 */
    return 0;  /* 0x1016eec00 */
L_1016eec04:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102079990, 0x0));  /* table 102079990, 64 entries */  /* 0x1016eec94 */
    return 0;  /* 0x1016eec94 */
L_1016eec98:;
    /* 0x1016eecb4: umull x9, w9, w10 */
    /* 0x1016eecdc: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_1016eecfc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80088b34016eed10);  /* runtime-computed target */  /* 0x1016eed0c */
    return 0;  /* 0x1016eed0c */
L_1016eed10:;
    return (uint64_t)0x1;  /* 0x1016eed2c */
L_1016eed30:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102079a10, 0x1));  /* table 102079a10, 64 entries */  /* 0x1016eed90 */
    return 0;  /* 0x1016eed90 */
}