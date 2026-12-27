/* helpers around 0x100c10000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100c1e188(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c1e188 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2d0];
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_objc_retain(a1);  /* 0x100c1e1dc */
    t2 = (uint64_t)_objc_retain(a2);  /* 0x100c1e1e4 */
    _objc_retain(a3);  /* 0x100c1e1ec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x84) = 0x101d4caa8;  /* 0x100c1e278 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d4ca48, 0x0));  /* table 101d4ca48, 64 entries */  /* 0x100c1e348 */
    return 0;  /* 0x100c1e348 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087fc100c1e690);  /* runtime-computed target */  /* 0x100c1e364 */
    return 0;  /* 0x100c1e364 */
    /* ldr d0, [x26 + 0xd60] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = (uint64_t)_objc_retain(*(uint64_t *)(a0 + 0x20));  /* 0x100c1e388 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100c1e3c8: umull x8, w8, w9 */
    /* ldr d0, [x26 + 0xd60] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = (uint64_t)_objc_retain(*(uint64_t *)(a0 + 0x20));  /* 0x100c1e404 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((((w24 - (w24 & ~ (0xfb9ff17d ^ w24)) + 0xfb9ff17d) >> x0) & x0) != 0x636f0000)) goto L_100c1e424;  /* 0x100c1e420 */
    goto L_100c1e394;  /* 0x100c1e420 */
    _objc_retain(x24);  /* 0x100c1e42c */
    t5 = (uint64_t)_objc_retain(((uint64_t)ax_frame) + 0x84);  /* 0x100c1e440 */
    t6 = (uint64_t)_objc_retain(x26);  /* 0x100c1e44c */
    t7 = (uint64_t)_objc_retain(*(uint64_t *)(a0 + 0x38));  /* 0x100c1e454 */
    /* 0x100c1e458: fmov d0, x25 */
    /* 0x100c1e460: fmov d1, x0 */
    *(uint64_t *)((fp - x0) + 0x40) = x0;  /* 0x100c1e46c */
    *(uint64_t *)((fp - x0) + 0x48) = x0;  /* 0x100c1e46c */
    t8 = (uint64_t)_objc_retain(a1);  /* 0x100c1e474 */
    t9 = (uint64_t)_objc_retain(a3);  /* 0x100c1e47c */
    t10 = (uint64_t)_objc_retain(a2);  /* 0x100c1e484 */
    t11 = (uint64_t)_dispatch_async(0x101c73840, fp - x0, a2);  /* 0x100c1e490 */
    _objc_release(*(uint64_t *)((fp - x0) + 0x50));  /* 0x100c1e498 */
    _objc_release(*(uint64_t *)((fp - x0) + 0x48));  /* 0x100c1e4a0 */
    _objc_release(*(uint64_t *)((fp - x0) + 0x40));  /* 0x100c1e4a8 */
    _objc_release(*(uint64_t *)((fp - x0) + 0x38));  /* 0x100c1e4b0 */
    _objc_release(*(uint64_t *)((fp - x0) + 0x58));  /* 0x100c1e4b8 */
    _objc_release(*(uint64_t *)((fp - x0) + 0x30));  /* 0x100c1e4c0 */
    _objc_release(*(uint64_t *)((fp - x0) + 0x28));  /* 0x100c1e4c8 */
    _objc_release(*(uint64_t *)((fp - x0) + 0x20));  /* 0x100c1e4d0 */
    _objc_release(a1);  /* 0x100c1e4d8 */
    _objc_release(a3);  /* 0x100c1e4e0 */
    _objc_release(a2);  /* 0x100c1e4e8 */
    return (uint64_t)0;  /* 0x100c1e508 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x224)));  /* runtime-computed target */  /* 0x100c1e538 */
    return 0;  /* 0x100c1e538 */
    /* 0x100c1e56c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0x92000000 >> x0) > 0x25a80000)) {
        /* decoy store removed: slot never read */
        if ((0 == x0)) {
            goto L_100c1e65c;  /* 0x100c1e5c4 */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101d4ca88, 0x1));  /* table 101d4ca88, 64 entries */  /* 0x100c1e658 */
            return 0;  /* 0x100c1e658 */
            t12 = sub_10171dbbc(0, fp - x0, a2, a3, a4, a5);  /* 0x100c1e65c */
            /* decoy store removed: slot never read */
            ax_indirect_jump(0x80087fc100c1e690);  /* runtime-computed target */  /* 0x100c1e678 */
            return 0;  /* 0x100c1e678 */
            /* 0x100c1e688: pacda x10, x9 */
            /* decoy store removed: slot never read */
            /* 0x100c1e6e8: pacda x11, x10 */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x84)) + (0x0)));  /* runtime-computed target */  /* 0x100c1e700 */
            return 0;  /* 0x100c1e700 */
        L_100c1e394:;  /* target 0x100c1e394 was not a block leader */
            /* control continues at the address above */
        L_100c1e424:;  /* target 0x100c1e424 was not a block leader */
            /* control continues at the address above */
        }
        /* control continues at the address above */
        }
    /* control continues at the address above */
L_100c1e65c:;  /* target 0x100c1e65c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100c1e704(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c1e704 */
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
    uint64_t v8_b8 = 0;  /* reconstructed temporary */
    uint64_t v8_c7c = 0;  /* reconstructed temporary */
    uint64_t v8_f5c = 0;  /* reconstructed temporary */
    uint64_t v8_f90 = 0;  /* reconstructed temporary */
    uint64_t v10_d98 = 0;  /* reconstructed temporary */
    uint64_t v14_180 = 0;  /* reconstructed temporary */
    uint64_t v14_df4 = 0;  /* reconstructed temporary */
    uint64_t v15_174 = 0;  /* reconstructed temporary */
    uint64_t v15_de8 = 0;  /* reconstructed temporary */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x470];
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x13b0) = 0x101d4cad8;  /* 0x100c1e73c */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x13a0) = 0x101d4cae8;  /* 0x100c1e7d0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1390) = 0x101c73840;  /* 0x100c1e7dc */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1380) = 0x101d4caf8;  /* 0x100c1e7f0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1370) = 0x101d4cb08;  /* 0x100c1e7fc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1360) = 0x101c73840;  /* 0x100c1e800 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1350) = 0x101d4cb18;  /* 0x100c1e81c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1340) = 0x101d4cb28;  /* 0x100c1e820 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1330) = 0x101d4cb38;  /* 0x100c1e834 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1320) = 0x101d4cb48;  /* 0x100c1e838 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1310) = 0x101d4cb58;  /* 0x100c1e844 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1300) = 0x101c73840;  /* 0x100c1e848 */
    *(uint64_t *)((sp - 0x1) + 0x13ac) = 0xd795;  /* 0x100c1e850 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x12f0) = 0x101c73840;  /* 0x100c1e854 */
    *(uint64_t *)((sp - 0x1) + 0x139c) = 0xd866;  /* 0x100c1e85c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x12e0) = 0x101c73840;  /* 0x100c1e860 */
    *(uint64_t *)((sp - 0x1) + 0x138c) = 0xd797;  /* 0x100c1e868 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x12d0) = 0x101d4cb68;  /* 0x100c1e87c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x12c0) = 0x101d4cb78;  /* 0x100c1e880 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x12b0) = 0x101c73840;  /* 0x100c1e884 */
    *(uint64_t *)((sp - 0x1) + 0x135c) = 0xd79a;  /* 0x100c1e894 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x12a0) = 0x101d4cb88;  /* 0x100c1e898 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1290) = 0x101d4cb98;  /* 0x100c1e8ac */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1280) = 0x101d4cba8;  /* 0x100c1e8b0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1270) = 0x101d4cbb8;  /* 0x100c1e8c4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1260) = 0x101d4cbc8;  /* 0x100c1e8c8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1250) = 0x101c73840;  /* 0x100c1e8cc */
    *(uint64_t *)((sp - 0x1) + 0x12fc) = 0xd7a0;  /* 0x100c1e8dc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1240) = 0x101d4cbd8;  /* 0x100c1e8e0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1230) = 0x101d4cbe8;  /* 0x100c1e8ec */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1220) = 0x101c73840;  /* 0x100c1e8f0 */
    *(uint64_t *)((sp - 0x1) + 0x12cc) = 0xd7a3;  /* 0x100c1e900 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1210) = 0x101d4cbf8;  /* 0x100c1e90c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1200) = 0x101d4cc08;  /* 0x100c1e918 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x11f0) = 0x101c73840;  /* 0x100c1e924 */
    *(uint64_t *)((sp - 0x1) + 0x129c) = 0xd7a7;  /* 0x100c1e92c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x11e0) = 0x101d4cc18;  /* 0x100c1e938 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x11d0) = 0x101d4cc28;  /* 0x100c1e94c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x11c0) = 0x101c73840;  /* 0x100c1e950 */
    *(uint64_t *)((sp - 0x1) + 0x126c) = 0xd866;  /* 0x100c1e954 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x11b0) = 0x101c73840;  /* 0x100c1e958 */
    *(uint64_t *)((sp - 0x1) + 0x125c) = 0xd7ab;  /* 0x100c1e960 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x11a0) = 0x101d4cc38;  /* 0x100c1e96c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1190) = 0x101d4cc48;  /* 0x100c1e978 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1180) = 0x101c73840;  /* 0x100c1e97c */
    *(uint64_t *)((sp - 0x1) + 0x122c) = 0xd891;  /* 0x100c1e984 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1170) = 0x101d4cc58;  /* 0x100c1e990 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1160) = 0x101d4cc68;  /* 0x100c1e99c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1150) = 0x101d4cc78;  /* 0x100c1e9a8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1140) = 0x101d4cc88;  /* 0x100c1e9b4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1130) = 0x101d4cc98;  /* 0x100c1e9c0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1120) = 0x101c73840;  /* 0x100c1e9c4 */
    *(uint64_t *)((sp - 0x1) + 0x11cc) = 0xd7b4;  /* 0x100c1e9cc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1110) = 0x101d4cca8;  /* 0x100c1e9d8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1100) = 0x101d4ccb8;  /* 0x100c1e9e4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10f0) = 0x101d4ccc8;  /* 0x100c1e9f0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10e0) = 0x101c73840;  /* 0x100c1e9f4 */
    *(uint64_t *)((sp - 0x1) + 0x118c) = 0xd7b8;  /* 0x100c1e9fc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10d0) = 0x101c73840;  /* 0x100c1ea00 */
    *(uint64_t *)((sp - 0x1) + 0x117c) = 0xd866;  /* 0x100c1ea04 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10c0) = 0x101d4ccd8;  /* 0x100c1ea10 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10b0) = 0x101d4cce8;  /* 0x100c1ea1c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10a0) = 0x101c73840;  /* 0x100c1ea20 */
    *(uint64_t *)((sp - 0x1) + 0x114c) = 0xd7bc;  /* 0x100c1ea28 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1090) = 0x101d4ccf8;  /* 0x100c1ea34 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1080) = 0x101d4cd08;  /* 0x100c1ea40 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1070) = 0x101c73840;  /* 0x100c1ea44 */
    *(uint64_t *)((sp - 0x1) + 0x111c) = 0xd7bf;  /* 0x100c1ea4c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1060) = 0x101c73840;  /* 0x100c1ea50 */
    *(uint64_t *)((sp - 0x1) + 0x110c) = 0xd7c1;  /* 0x100c1ea58 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1050) = 0x101d4cd18;  /* 0x100c1ea64 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1040) = 0x101d4cd28;  /* 0x100c1ea70 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1030) = 0x101c73840;  /* 0x100c1ea74 */
    *(uint64_t *)((sp - 0x1) + 0x10dc) = 0xd866;  /* 0x100c1ea78 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1020) = 0x101c73840;  /* 0x100c1ea7c */
    *(uint64_t *)((sp - 0x1) + 0x10cc) = 0xd7c5;  /* 0x100c1ea84 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1010) = 0x101c73840;  /* 0x100c1ea88 */
    *(uint64_t *)((sp - 0x1) + 0x10bc) = 0xd891;  /* 0x100c1ea8c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1000) = 0x101d4cd38;  /* 0x100c1ea98 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xff0) = 0x101d4cd48;  /* 0x100c1eaa4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xfe0) = 0x101c73840;  /* 0x100c1eaa8 */
    *(uint64_t *)((sp - 0x1) + 0x108c) = 0xd7c9;  /* 0x100c1eab0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xfd0) = 0x101d4cd58;  /* 0x100c1eabc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xfc0) = 0x101d4cd68;  /* 0x100c1eac8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xfb0) = 0x101c73840;  /* 0x100c1eacc */
    *(uint64_t *)((sp - 0x1) + 0x105c) = 0xd7cc;  /* 0x100c1ead4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xfa0) = 0x101d4cd78;  /* 0x100c1eae0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf90) = 0x101d4cd88;  /* 0x100c1eaec */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf80) = 0x101d4cd98;  /* 0x100c1eaf8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf70) = 0x101d4cda8;  /* 0x100c1eb04 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf60) = 0x101d4cdb8;  /* 0x100c1eb10 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf50) = 0x101c73840;  /* 0x100c1eb14 */
    *(uint64_t *)((sp - 0x1) + 0xffc) = 0xd7d2;  /* 0x100c1eb1c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf40) = 0x101d4cdc8;  /* 0x100c1eb28 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf30) = 0x101d4cdd8;  /* 0x100c1eb34 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf20) = 0x101c73840;  /* 0x100c1eb38 */
    *(uint64_t *)((sp - 0x1) + 0xfcc) = 0xd7d5;  /* 0x100c1eb40 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf10) = 0x101d4cde8;  /* 0x100c1eb4c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf00) = 0x101d4cdf8;  /* 0x100c1eb58 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xef0) = 0x101d4ce08;  /* 0x100c1eb64 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xee0) = 0x101d4ce18;  /* 0x100c1eb70 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xed0) = 0x101c73840;  /* 0x100c1eb74 */
    *(uint64_t *)((sp - 0x1) + 0xf7c) = 0xd7db;  /* 0x100c1eb7c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xec0) = 0x101d4ce28;  /* 0x100c1eb88 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xeb0) = 0x101d4ce38;  /* 0x100c1eb94 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xea0) = 0x101d4ce48;  /* 0x100c1eba0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe90) = 0x101c73840;  /* 0x100c1eba4 */
    *(uint64_t *)((sp - 0x1) + 0xf3c) = 0xd7df;  /* 0x100c1ebac */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe80) = 0x101c73840;  /* 0x100c1ebb0 */
    *(uint64_t *)((sp - 0x1) + 0xf2c) = 0xd7e0;  /* 0x100c1ebb8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe70) = 0x101c73840;  /* 0x100c1ebbc */
    *(uint64_t *)((sp - 0x1) + 0xf1c) = 0xd866;  /* 0x100c1ebc0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe60) = 0x101c73840;  /* 0x100c1ebc4 */
    *(uint64_t *)((sp - 0x1) + 0xf0c) = 0xd7e2;  /* 0x100c1ebcc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe50) = 0x101d4ce58;  /* 0x100c1ebd8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe40) = 0x101d4ce68;  /* 0x100c1ebe4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe30) = 0x101c73840;  /* 0x100c1ebe8 */
    *(uint64_t *)((sp - 0x1) + 0xedc) = 0xd891;  /* 0x100c1ebec */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe20) = 0x101d4ce78;  /* 0x100c1ec00 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe10) = 0x101d4ce88;  /* 0x100c1ec04 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe00) = 0x101c73840;  /* 0x100c1ec08 */
    *(uint64_t *)((sp - 0x1) + 0xeac) = 0xd7e8;  /* 0x100c1ec10 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xdf0) = 0x101c73840;  /* 0x100c1ec14 */
    *(uint64_t *)((sp - 0x1) + 0xe9c) = 0xd7e9;  /* 0x100c1ec1c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xde0) = 0x101d4ce98;  /* 0x100c1ec30 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xdd0) = 0x101d4cea8;  /* 0x100c1ec34 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xdc0) = 0x101d4ceb8;  /* 0x100c1ec48 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xdb0) = 0x101d4cec8;  /* 0x100c1ec4c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xda0) = 0x101d4ced8;  /* 0x100c1ec58 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd90) = 0x101c73840;  /* 0x100c1ec5c */
    *(uint64_t *)((sp - 0x1) + 0xe3c) = 0xd7ef;  /* 0x100c1ec64 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd80) = 0x101d4cee8;  /* 0x100c1ec78 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd70) = 0x101d4cef8;  /* 0x100c1ec7c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd60) = 0x101c73840;  /* 0x100c1ec80 */
    *(uint64_t *)((sp - 0x1) + 0xe0c) = 0xd7f2;  /* 0x100c1ec90 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd50) = 0x101d4cf08;  /* 0x100c1ec94 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd40) = 0x101d4cf18;  /* 0x100c1eca8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd30) = 0x101d4cf28;  /* 0x100c1ecac */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd20) = 0x101d4cf38;  /* 0x100c1ecb8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd10) = 0x101c73840;  /* 0x100c1ecbc */
    *(uint64_t *)((sp - 0x1) + 0xdbc) = 0xd7f8;  /* 0x100c1ecc4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd00) = 0x101d4cf48;  /* 0x100c1ecd8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xcf0) = 0x101d4cf58;  /* 0x100c1ecdc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xce0) = 0x101c73840;  /* 0x100c1ece0 */
    *(uint64_t *)((sp - 0x1) + 0xd8c) = 0xd866;  /* 0x100c1ece4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xcd0) = 0x101c73840;  /* 0x100c1ece8 */
    *(uint64_t *)((sp - 0x1) + 0xd7c) = 0xd7fc;  /* 0x100c1ecf0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xcc0) = 0x101d4cf68;  /* 0x100c1ecfc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xcb0) = 0x101d4cf78;  /* 0x100c1ed08 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xca0) = 0x101c73840;  /* 0x100c1ed0c */
    *(uint64_t *)((sp - 0x1) + 0xd4c) = 0xd891;  /* 0x100c1ed10 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc90) = 0x101d4cf88;  /* 0x100c1ed1c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc80) = 0x101d4cf98;  /* 0x100c1ed28 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc70) = 0x101c73840;  /* 0x100c1ed2c */
    *(uint64_t *)((sp - 0x1) + 0xd1c) = 0xd802;  /* 0x100c1ed34 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc60) = 0x101c73840;  /* 0x100c1ed38 */
    *(uint64_t *)((sp - 0x1) + 0xd0c) = 0xd803;  /* 0x100c1ed40 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc50) = 0x101d4cfa8;  /* 0x100c1ed4c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc40) = 0x101d4cfb8;  /* 0x100c1ed58 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc30) = 0x101d4cfc8;  /* 0x100c1ed64 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc20) = 0x101d4cfd8;  /* 0x100c1ed70 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc10) = 0x101c73840;  /* 0x100c1ed74 */
    *(uint64_t *)((sp - 0x1) + 0xcbc) = 0xd809;  /* 0x100c1ed7c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc00) = 0x101d4cfe8;  /* 0x100c1ed88 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xbf0) = 0x101d4cff8;  /* 0x100c1ed94 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xbe0) = 0x101c73840;  /* 0x100c1ed98 */
    *(uint64_t *)((sp - 0x1) + 0xc8c) = 0xd80c;  /* 0x100c1eda0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xbd0) = 0x101d4d008;  /* 0x100c1edac */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xbc0) = 0x101d4d018;  /* 0x100c1edb8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xbb0) = 0x101d4d028;  /* 0x100c1edc4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xba0) = 0x101d4d038;  /* 0x100c1edd0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb90) = 0x101d4d048;  /* 0x100c1eddc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb80) = 0x101c73840;  /* 0x100c1ede0 */
    *(uint64_t *)((sp - 0x1) + 0xc2c) = 0xd813;  /* 0x100c1ede8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb70) = 0x101d4d058;  /* 0x100c1edf4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb60) = 0x101d4d068;  /* 0x100c1ee00 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb50) = 0x101c73840;  /* 0x100c1ee04 */
    *(uint64_t *)((sp - 0x1) + 0xbfc) = 0xd891;  /* 0x100c1ee08 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb40) = 0x101c73840;  /* 0x100c1ee0c */
    *(uint64_t *)((sp - 0x1) + 0xbec) = 0xd817;  /* 0x100c1ee14 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb30) = 0x101d4d078;  /* 0x100c1ee28 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb20) = 0x101d4d088;  /* 0x100c1ee2c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb10) = 0x101d4d098;  /* 0x100c1ee40 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb00) = 0x101d4d0a8;  /* 0x100c1ee44 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xaf0) = 0x101c73840;  /* 0x100c1ee48 */
    *(uint64_t *)((sp - 0x1) + 0xb9c) = 0xd81d;  /* 0x100c1ee58 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xae0) = 0x101d4d0b8;  /* 0x100c1ee5c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xad0) = 0x101d4d0c8;  /* 0x100c1ee68 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xac0) = 0x101c73840;  /* 0x100c1ee6c */
    *(uint64_t *)((sp - 0x1) + 0xb6c) = 0xd820;  /* 0x100c1ee74 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xab0) = 0x101d4d0d8;  /* 0x100c1ee88 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xaa0) = 0x101d4d0e8;  /* 0x100c1ee8c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa90) = 0x101d4d0f8;  /* 0x100c1eea0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa80) = 0x101d4d108;  /* 0x100c1eea4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa70) = 0x101c73840;  /* 0x100c1eea8 */
    *(uint64_t *)((sp - 0x1) + 0xb1c) = 0xd826;  /* 0x100c1eeb8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa60) = 0x101d4d118;  /* 0x100c1eebc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa50) = 0x101d4d128;  /* 0x100c1eec8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa40) = 0x101c73840;  /* 0x100c1eecc */
    *(uint64_t *)((sp - 0x1) + 0xaec) = 0xd829;  /* 0x100c1eed4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa30) = 0x101d4d138;  /* 0x100c1eee8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa20) = 0x101d4d148;  /* 0x100c1eeec */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa10) = 0x101c73840;  /* 0x100c1eef0 */
    *(uint64_t *)((sp - 0x1) + 0xabc) = 0xd82d;  /* 0x100c1ef00 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa00) = 0x101d4d158;  /* 0x100c1ef04 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x9f0) = 0x101d4d168;  /* 0x100c1ef18 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x9e0) = 0x101d4d178;  /* 0x100c1ef1c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x9d0) = 0x101d4d188;  /* 0x100c1ef28 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x9c0) = 0x101c73840;  /* 0x100c1ef2c */
    *(uint64_t *)((sp - 0x1) + 0xa6c) = 0xd833;  /* 0x100c1ef34 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x9b0) = 0x101d4d198;  /* 0x100c1ef48 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x9a0) = 0x101d4d1a8;  /* 0x100c1ef4c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x990) = 0x101c73840;  /* 0x100c1ef50 */
    *(uint64_t *)((sp - 0x1) + 0xa3c) = 0xd837;  /* 0x100c1ef60 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x980) = 0x101d4d1b8;  /* 0x100c1ef64 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x970) = 0x101d4d1c8;  /* 0x100c1ef70 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x960) = 0x101c73840;  /* 0x100c1ef74 */
    *(uint64_t *)((sp - 0x1) + 0xa0c) = 0xd83a;  /* 0x100c1ef7c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x950) = 0x101d4d1d8;  /* 0x100c1ef90 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x940) = 0x101d4d1e8;  /* 0x100c1ef94 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x930) = 0x101d4d1f8;  /* 0x100c1efa8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x920) = 0x101d4d208;  /* 0x100c1efac */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x910) = 0x101d4d218;  /* 0x100c1efb8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x900) = 0x101c73840;  /* 0x100c1efbc */
    *(uint64_t *)((sp - 0x1) + 0x9ac) = 0xd840;  /* 0x100c1efc4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x8f0) = 0x101d4d228;  /* 0x100c1efd8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x8e0) = 0x101d4d238;  /* 0x100c1efdc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x8d0) = 0x101d4d248;  /* 0x100c1eff0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x8c0) = 0x101d4d258;  /* 0x100c1eff4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x8b0) = 0x101c73840;  /* 0x100c1eff8 */
    *(uint64_t *)((sp - 0x1) + 0x95c) = 0xd846;  /* 0x100c1f008 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x8a0) = 0x101d4d268;  /* 0x100c1f00c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x890) = 0x101d4d278;  /* 0x100c1f018 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x880) = 0x101c73840;  /* 0x100c1f01c */
    *(uint64_t *)((sp - 0x1) + 0x92c) = 0xd849;  /* 0x100c1f024 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x870) = 0x101d4d288;  /* 0x100c1f038 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x860) = 0x101d4d298;  /* 0x100c1f03c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x850) = 0x101c73840;  /* 0x100c1f040 */
    *(uint64_t *)((sp - 0x1) + 0x8fc) = 0xd84d;  /* 0x100c1f050 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x840) = 0x101d4d2a8;  /* 0x100c1f054 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x830) = 0x101d4d2b8;  /* 0x100c1f060 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x820) = 0x101c73840;  /* 0x100c1f064 */
    *(uint64_t *)((sp - 0x1) + 0x8cc) = 0xd851;  /* 0x100c1f06c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x810) = 0x101d4d2c8;  /* 0x100c1f080 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x800) = 0x101d4d2d8;  /* 0x100c1f084 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x7f0) = 0x101d4d2e8;  /* 0x100c1f098 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x7e0) = 0x101d4d2f8;  /* 0x100c1f09c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x7d0) = 0x101c73840;  /* 0x100c1f0a0 */
    *(uint64_t *)((sp - 0x1) + 0x87c) = 0xd857;  /* 0x100c1f0a8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x7c0) = 0x101c73840;  /* 0x100c1f0ac */
    *(uint64_t *)((sp - 0x1) + 0x86c) = 0xd858;  /* 0x100c1f0b4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x7b0) = 0x101d4d308;  /* 0x100c1f0c0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x7a0) = 0x101c73840;  /* 0x100c1f0c4 */
    *(uint64_t *)((sp - 0x1) + 0x84c) = 0xd85a;  /* 0x100c1f0cc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x790) = 0x101d4d318;  /* 0x100c1f0e0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x780) = 0x101d4d328;  /* 0x100c1f0e4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x770) = 0x101c73840;  /* 0x100c1f0e8 */
    *(uint64_t *)((sp - 0x1) + 0x81c) = 0xd85d;  /* 0x100c1f0f0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x760) = 0x101c73840;  /* 0x100c1f0f4 */
    *(uint64_t *)((sp - 0x1) + 0x80c) = 0xd85e;  /* 0x100c1f0fc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x750) = 0x101d4d338;  /* 0x100c1f110 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x740) = 0x101d4d348;  /* 0x100c1f114 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x730) = 0x101c73840;  /* 0x100c1f118 */
    *(uint64_t *)((sp - 0x1) + 0x7dc) = 0xd861;  /* 0x100c1f128 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x720) = 0x101d4d358;  /* 0x100c1f12c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x710) = 0x101d4d368;  /* 0x100c1f138 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x700) = 0x101c73840;  /* 0x100c1f13c */
    *(uint64_t *)((sp - 0x1) + 0x7ac) = 0xd864;  /* 0x100c1f144 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6f0) = 0x101c73840;  /* 0x100c1f148 */
    *(uint64_t *)((sp - 0x1) + 0x79c) = 0xd865;  /* 0x100c1f150 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6e0) = 0x101c73840;  /* 0x100c1f154 */
    *(uint64_t *)((sp - 0x1) + 0x78c) = 0xd866;  /* 0x100c1f158 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6d0) = 0x101c73840;  /* 0x100c1f15c */
    *(uint64_t *)((sp - 0x1) + 0x77c) = 0xd867;  /* 0x100c1f164 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6c0) = 0x101c73840;  /* 0x100c1f168 */
    *(uint64_t *)((sp - 0x1) + 0x76c) = 0xd869;  /* 0x100c1f170 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6b0) = 0x101d4d378;  /* 0x100c1f17c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6a0) = 0x101d4d388;  /* 0x100c1f188 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x690) = 0x101c73840;  /* 0x100c1f18c */
    *(uint64_t *)((sp - 0x1) + 0x73c) = 0xd890;  /* 0x100c1f194 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x680) = 0x101c73840;  /* 0x100c1f198 */
    *(uint64_t *)((sp - 0x1) + 0x72c) = 0xd86d;  /* 0x100c1f1a0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x670) = 0x101c73840;  /* 0x100c1f1a4 */
    *(uint64_t *)((sp - 0x1) + 0x71c) = 0xd88f;  /* 0x100c1f1ac */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x660) = 0x101c73840;  /* 0x100c1f1b0 */
    *(uint64_t *)((sp - 0x1) + 0x70c) = 0xd86f;  /* 0x100c1f1b8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x650) = 0x101d4d398;  /* 0x100c1f1c4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x640) = 0x101d4d3a8;  /* 0x100c1f1d0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x630) = 0x101c73840;  /* 0x100c1f1d4 */
    *(uint64_t *)((sp - 0x1) + 0x6dc) = 0xd88c;  /* 0x100c1f1dc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x620) = 0x101c73840;  /* 0x100c1f1e0 */
    *(uint64_t *)((sp - 0x1) + 0x6cc) = 0xd873;  /* 0x100c1f1e8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x610) = 0x101d4d3b8;  /* 0x100c1f1f4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x600) = 0x101d4d3c8;  /* 0x100c1f200 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x5f0) = 0x101c73840;  /* 0x100c1f204 */
    *(uint64_t *)((sp - 0x1) + 0x69c) = 0xd88b;  /* 0x100c1f20c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x5e0) = 0x101c73840;  /* 0x100c1f210 */
    *(uint64_t *)((sp - 0x1) + 0x68c) = 0xd877;  /* 0x100c1f218 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x5d0) = 0x101d4d3d8;  /* 0x100c1f224 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x5c0) = 0x101d4d3e8;  /* 0x100c1f230 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x5b0) = 0x101c73840;  /* 0x100c1f234 */
    *(uint64_t *)((sp - 0x1) + 0x65c) = 0xd884;  /* 0x100c1f23c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x5a0) = 0x101c73840;  /* 0x100c1f240 */
    *(uint64_t *)((sp - 0x1) + 0x64c) = 0xd87b;  /* 0x100c1f248 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x590) = 0x101c73840;  /* 0x100c1f24c */
    *(uint64_t *)((sp - 0x1) + 0x63c) = 0xd883;  /* 0x100c1f254 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x580) = 0x101c73840;  /* 0x100c1f258 */
    *(uint64_t *)((sp - 0x1) + 0x62c) = 0xd87d;  /* 0x100c1f260 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x570) = 0x101d4d3f8;  /* 0x100c1f26c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x560) = 0x101d4d408;  /* 0x100c1f278 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x550) = 0x101c73840;  /* 0x100c1f27c */
    *(uint64_t *)((sp - 0x1) + 0x5fc) = 0xd880;  /* 0x100c1f284 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x540) = 0x101d4d418;  /* 0x100c1f290 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x530) = 0x101d4d428;  /* 0x100c1f29c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x520) = 0x101c73840;  /* 0x100c1f2a0 */
    *(uint64_t *)((sp - 0x1) + 0x5cc) = 0xd883;  /* 0x100c1f2a4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x510) = 0x101c73840;  /* 0x100c1f2a8 */
    *(uint64_t *)((sp - 0x1) + 0x5bc) = 0xd884;  /* 0x100c1f2ac */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x500) = 0x101d4d438;  /* 0x100c1f2c0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x4f0) = 0x101d4d448;  /* 0x100c1f2c4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x4e0) = 0x101d4d458;  /* 0x100c1f2d0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x4d0) = 0x101c73840;  /* 0x100c1f2d4 */
    *(uint64_t *)((sp - 0x1) + 0x57c) = 0xd888;  /* 0x100c1f2dc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x4c0) = 0x101d4d468;  /* 0x100c1f2f0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x4b0) = 0x101d4d478;  /* 0x100c1f2f4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x4a0) = 0x101c73840;  /* 0x100c1f2f8 */
    *(uint64_t *)((sp - 0x1) + 0x54c) = 0xd88b;  /* 0x100c1f2fc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x490) = 0x101c73840;  /* 0x100c1f300 */
    *(uint64_t *)((sp - 0x1) + 0x53c) = 0xd88c;  /* 0x100c1f304 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x480) = 0x101d4d488;  /* 0x100c1f310 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x470) = 0x101d4d498;  /* 0x100c1f31c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x460) = 0x101c73840;  /* 0x100c1f320 */
    *(uint64_t *)((sp - 0x1) + 0x50c) = 0xd88f;  /* 0x100c1f324 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x450) = 0x101c73840;  /* 0x100c1f328 */
    *(uint64_t *)((sp - 0x1) + 0x4fc) = 0xd890;  /* 0x100c1f32c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x440) = 0x101c73840;  /* 0x100c1f330 */
    *(uint64_t *)((sp - 0x1) + 0x4ec) = 0xd891;  /* 0x100c1f334 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x430) = 0x101d4d4a8;  /* 0x100c1f340 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x420) = 0x101d4d4b8;  /* 0x100c1f34c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x410) = 0x101c73840;  /* 0x100c1f350 */
    *(uint64_t *)((sp - 0x1) + 0x4bc) = 0xd78a;  /* 0x100c1f358 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x400) = 0x101c73840;  /* 0x100c1f35c */
    *(uint64_t *)((sp - 0x1) + 0x4ac) = 0xd78d;  /* 0x100c1f364 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x3f0) = 0x101c73840;  /* 0x100c1f368 */
    *(uint64_t *)((sp - 0x1) + 0x49c) = 0xd790;  /* 0x100c1f370 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x3e0) = 0x101c73840;  /* 0x100c1f374 */
    *(uint64_t *)((sp - 0x1) + 0x48c) = 0xd793;  /* 0x100c1f37c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x3d0) = 0x101c73840;  /* 0x100c1f380 */
    *(uint64_t *)((sp - 0x1) + 0x47c) = 0xd798;  /* 0x100c1f388 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x3c0) = 0x101c73840;  /* 0x100c1f38c */
    *(uint64_t *)((sp - 0x1) + 0x46c) = 0xd79b;  /* 0x100c1f394 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x3b0) = 0x101c73840;  /* 0x100c1f398 */
    *(uint64_t *)((sp - 0x1) + 0x45c) = 0xd79e;  /* 0x100c1f3a0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x3a0) = 0x101c73840;  /* 0x100c1f3a4 */
    *(uint64_t *)((sp - 0x1) + 0x44c) = 0xd7a1;  /* 0x100c1f3ac */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x390) = 0x101c73840;  /* 0x100c1f3b0 */
    *(uint64_t *)((sp - 0x1) + 0x43c) = 0xd7a4;  /* 0x100c1f3b8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x380) = 0x101c73840;  /* 0x100c1f3bc */
    *(uint64_t *)((sp - 0x1) + 0x42c) = 0xd7a8;  /* 0x100c1f3c4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x370) = 0x101c73840;  /* 0x100c1f3c8 */
    *(uint64_t *)((sp - 0x1) + 0x41c) = 0xd7ac;  /* 0x100c1f3d0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x360) = 0x101c73840;  /* 0x100c1f3d4 */
    *(uint64_t *)((sp - 0x1) + 0x40c) = 0xd7af;  /* 0x100c1f3dc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x350) = 0x101c73840;  /* 0x100c1f3e0 */
    *(uint64_t *)((sp - 0x1) + 0x3fc) = 0xd7b2;  /* 0x100c1f3e8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x340) = 0x101c73840;  /* 0x100c1f3ec */
    *(uint64_t *)((sp - 0x1) + 0x3ec) = 0xd7b5;  /* 0x100c1f3f4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x330) = 0x101c73840;  /* 0x100c1f3f8 */
    *(uint64_t *)((sp - 0x1) + 0x3dc) = 0xd7ba;  /* 0x100c1f400 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x320) = 0x101c73840;  /* 0x100c1f404 */
    *(uint64_t *)((sp - 0x1) + 0x3cc) = 0xd7bd;  /* 0x100c1f40c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x310) = 0x101c73840;  /* 0x100c1f410 */
    *(uint64_t *)((sp - 0x1) + 0x3bc) = 0xd7c2;  /* 0x100c1f418 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x300) = 0x101c73840;  /* 0x100c1f41c */
    *(uint64_t *)((sp - 0x1) + 0x3ac) = 0xd7c7;  /* 0x100c1f424 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x2f0) = 0x101c73840;  /* 0x100c1f428 */
    *(uint64_t *)((sp - 0x1) + 0x39c) = 0xd7ca;  /* 0x100c1f430 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x2e0) = 0x101c73840;  /* 0x100c1f434 */
    *(uint64_t *)((sp - 0x1) + 0x38c) = 0xd7cd;  /* 0x100c1f43c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x2d0) = 0x101c73840;  /* 0x100c1f440 */
    *(uint64_t *)((sp - 0x1) + 0x37c) = 0xd7d0;  /* 0x100c1f448 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x2c0) = 0x101c73840;  /* 0x100c1f44c */
    *(uint64_t *)((sp - 0x1) + 0x36c) = 0xd7d3;  /* 0x100c1f454 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x2b0) = 0x101c73840;  /* 0x100c1f458 */
    *(uint64_t *)((sp - 0x1) + 0x35c) = 0xd7d6;  /* 0x100c1f460 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x2a0) = 0x101c73840;  /* 0x100c1f464 */
    *(uint64_t *)((sp - 0x1) + 0x34c) = 0xd7d9;  /* 0x100c1f46c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x290) = 0x101c73840;  /* 0x100c1f470 */
    *(uint64_t *)((sp - 0x1) + 0x33c) = 0xd7dc;  /* 0x100c1f478 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x280) = 0x101c73840;  /* 0x100c1f47c */
    *(uint64_t *)((sp - 0x1) + 0x32c) = 0xd7e3;  /* 0x100c1f484 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x270) = 0x101c73840;  /* 0x100c1f488 */
    *(uint64_t *)((sp - 0x1) + 0x31c) = 0xd7e6;  /* 0x100c1f490 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x260) = 0x101c73840;  /* 0x100c1f494 */
    *(uint64_t *)((sp - 0x1) + 0x30c) = 0xd7ea;  /* 0x100c1f49c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x250) = 0x101c73840;  /* 0x100c1f4a0 */
    *(uint64_t *)((sp - 0x1) + 0x2fc) = 0xd7ed;  /* 0x100c1f4a8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x240) = 0x101c73840;  /* 0x100c1f4ac */
    *(uint64_t *)((sp - 0x1) + 0x2ec) = 0xd7f0;  /* 0x100c1f4b4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x230) = 0x101c73840;  /* 0x100c1f4b8 */
    *(uint64_t *)((sp - 0x1) + 0x2dc) = 0xd7f3;  /* 0x100c1f4c0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x220) = 0x101c73840;  /* 0x100c1f4c4 */
    *(uint64_t *)((sp - 0x1) + 0x2cc) = 0xd7f6;  /* 0x100c1f4cc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x210) = 0x101c73840;  /* 0x100c1f4d0 */
    *(uint64_t *)((sp - 0x1) + 0x2bc) = 0xd7f9;  /* 0x100c1f4d8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x200) = 0x101c73840;  /* 0x100c1f4dc */
    *(uint64_t *)((sp - 0x1) + 0x2ac) = 0xd7fd;  /* 0x100c1f4e4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1f0) = 0x101c73840;  /* 0x100c1f4e8 */
    *(uint64_t *)((sp - 0x1) + 0x29c) = 0xd800;  /* 0x100c1f4f0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1e0) = 0x101c73840;  /* 0x100c1f4f4 */
    *(uint64_t *)((sp - 0x1) + 0x28c) = 0xd804;  /* 0x100c1f4fc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1d0) = 0x101c73840;  /* 0x100c1f500 */
    *(uint64_t *)((sp - 0x1) + 0x27c) = 0xd807;  /* 0x100c1f508 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1c0) = 0x101c73840;  /* 0x100c1f50c */
    *(uint64_t *)((sp - 0x1) + 0x26c) = 0xd80a;  /* 0x100c1f514 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1b0) = 0x101c73840;  /* 0x100c1f518 */
    *(uint64_t *)((sp - 0x1) + 0x25c) = 0xd80d;  /* 0x100c1f520 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1a0) = 0x101c73840;  /* 0x100c1f524 */
    *(uint64_t *)((sp - 0x1) + 0x24c) = 0xd810;  /* 0x100c1f52c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x190) = 0x101c73840;  /* 0x100c1f530 */
    *(uint64_t *)((sp - 0x1) + 0x23c) = 0xd814;  /* 0x100c1f538 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x180) = 0x101c73840;  /* 0x100c1f53c */
    *(uint64_t *)((sp - 0x1) + 0x22c) = 0xd818;  /* 0x100c1f544 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x170) = 0x101c73840;  /* 0x100c1f548 */
    *(uint64_t *)((sp - 0x1) + 0x21c) = 0xd81b;  /* 0x100c1f550 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x160) = 0x101c73840;  /* 0x100c1f554 */
    *(uint64_t *)((sp - 0x1) + 0x20c) = 0xd81e;  /* 0x100c1f55c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x150) = 0x101c73840;  /* 0x100c1f560 */
    *(uint64_t *)((sp - 0x1) + 0x1fc) = 0xd821;  /* 0x100c1f568 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x140) = 0x101c73840;  /* 0x100c1f56c */
    *(uint64_t *)((sp - 0x1) + 0x1ec) = 0xd824;  /* 0x100c1f574 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x130) = 0x101c73840;  /* 0x100c1f578 */
    *(uint64_t *)((sp - 0x1) + 0x1dc) = 0xd827;  /* 0x100c1f580 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x120) = 0x101c73840;  /* 0x100c1f584 */
    *(uint64_t *)((sp - 0x1) + 0x1cc) = 0xd82a;  /* 0x100c1f58c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x110) = 0x101c73840;  /* 0x100c1f590 */
    *(uint64_t *)((sp - 0x1) + 0x1bc) = 0xd82e;  /* 0x100c1f598 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x100) = 0x101c73840;  /* 0x100c1f59c */
    *(uint64_t *)((sp - 0x1) + 0x1ac) = 0xd831;  /* 0x100c1f5a4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf0) = 0x101c73840;  /* 0x100c1f5a8 */
    *(uint64_t *)((sp - 0x1) + 0x19c) = 0xd835;  /* 0x100c1f5b0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe0) = 0x101c73840;  /* 0x100c1f5b4 */
    *(uint64_t *)((sp - 0x1) + 0x18c) = 0xd838;  /* 0x100c1f5bc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd0) = 0x101c73840;  /* 0x100c1f5c0 */
    *(uint64_t *)((sp - 0x1) + 0x17c) = 0xd83b;  /* 0x100c1f5c8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc0) = 0x101c73840;  /* 0x100c1f5cc */
    *(uint64_t *)((sp - 0x1) + 0x16c) = 0xd83e;  /* 0x100c1f5d4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb0) = 0x101c73840;  /* 0x100c1f5d8 */
    *(uint64_t *)((sp - 0x1) + 0x15c) = 0xd841;  /* 0x100c1f5e0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa0) = 0x101c73840;  /* 0x100c1f5e4 */
    *(uint64_t *)((sp - 0x1) + 0x14c) = 0xd844;  /* 0x100c1f5ec */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x90) = 0x101c73840;  /* 0x100c1f5f0 */
    *(uint64_t *)((sp - 0x1) + 0x13c) = 0xd847;  /* 0x100c1f5f8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x80) = 0x101c73840;  /* 0x100c1f5fc */
    *(uint64_t *)((sp - 0x1) + 0x12c) = 0xd84a;  /* 0x100c1f604 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x70) = 0x101c73840;  /* 0x100c1f608 */
    *(uint64_t *)((sp - 0x1) + 0x11c) = 0xd84f;  /* 0x100c1f610 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x60) = 0x101c73840;  /* 0x100c1f614 */
    *(uint64_t *)((sp - 0x1) + 0x10c) = 0xd852;  /* 0x100c1f61c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x50) = 0x101c73840;  /* 0x100c1f620 */
    *(uint64_t *)((sp - 0x1) + 0xfc) = 0xd855;  /* 0x100c1f628 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x40) = 0x101c73840;  /* 0x100c1f62c */
    *(uint64_t *)((sp - 0x1) + 0xec) = 0xd85b;  /* 0x100c1f634 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x30) = 0x101c73840;  /* 0x100c1f638 */
    *(uint64_t *)((sp - 0x1) + 0xdc) = 0xd85f;  /* 0x100c1f640 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x20) = 0x101c73840;  /* 0x100c1f644 */
    *(uint64_t *)((sp - 0x1) + 0xcc) = 0xd862;  /* 0x100c1f64c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10) = 0x101c73840;  /* 0x100c1f650 */
    *(uint64_t *)((sp - 0x1) + 0xbc) = 0xd86a;  /* 0x100c1f658 */
    *(uint64_t *)((sp - 0x1) + 0xb0) = 0x101c73840;  /* 0x100c1f65c */
    *(uint64_t *)((sp - 0x1) + 0xac) = 0xd870;  /* 0x100c1f664 */
    *(uint64_t *)((sp - 0x1) + 0xa0) = 0x101c73840;  /* 0x100c1f668 */
    *(uint64_t *)((sp - 0x1) + 0x9c) = 0xd874;  /* 0x100c1f670 */
    *(uint64_t *)((sp - 0x1) + 0x90) = 0x101c73840;  /* 0x100c1f674 */
    *(uint64_t *)((sp - 0x1) + 0x8c) = 0xd878;  /* 0x100c1f67c */
    *(uint64_t *)((sp - 0x1) + 0x80) = 0x101c73840;  /* 0x100c1f680 */
    *(uint64_t *)((sp - 0x1) + 0x7c) = 0xd87e;  /* 0x100c1f688 */
    *(uint64_t *)((sp - 0x1) + 0x70) = 0x101c73840;  /* 0x100c1f68c */
    *(uint64_t *)((sp - 0x1) + 0x6c) = 0xd881;  /* 0x100c1f694 */
    *(uint64_t *)((sp - 0x1) + 0x60) = 0x101c73840;  /* 0x100c1f698 */
    *(uint64_t *)((sp - 0x1) + 0x5c) = 0xd885;  /* 0x100c1f6a0 */
    *(uint64_t *)((sp - 0x1) + 0x50) = 0x101c73840;  /* 0x100c1f6a4 */
    *(uint64_t *)((sp - 0x1) + 0x4c) = 0xd889;  /* 0x100c1f6ac */
    *(uint64_t *)((sp - 0x1) + 0x40) = 0x101c73840;  /* 0x100c1f6b0 */
    *(uint64_t *)((sp - 0x1) + 0x3c) = 0xd88d;  /* 0x100c1f6b8 */
    *(uint64_t *)((sp - 0x1) + 0x30) = 0x101c73840;  /* 0x100c1f6bc */
    *(uint64_t *)((sp - 0x1) + 0x2c) = 0xd892;  /* 0x100c1f6c4 */
    ax_indirect_jump(ax_dispatch(0x101d4cad8, 0x0));  /* table 101d4cad8, 64 entries */  /* 0x100c1f6cc */
    return 0;  /* 0x100c1f6cc */
L_100c1f6d0:;
    /* 0x100c1f6d4: ccmp x20, #0, #0, ne */
    *(uint64_t *)((sp - 0x1) + 0x136c) = 0;  /* 0x100c1f6dc */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x12c0)));  /* runtime-computed target */  /* 0x100c1f6ec */
    return 0;  /* 0x100c1f6ec */
L_100c1f6f0:;
    *(uint64_t *)((sp - 0x1) + 0x134c) = 0;  /* 0x100c1f6f8 */
L_100c1f720:;
    *(uint64_t *)((sp - 0x1) + 0x133c) = 0x1;  /* 0x100c1f748 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1290)) + (0x1)));  /* runtime-computed target */  /* 0x100c1f758 */
    return 0;  /* 0x100c1f758 */
L_100c1f75c:;
    *(uint64_t *)((sp - 0x1) + 0x132c) = (a0 == 0x1 ? 1 : 0);  /* 0x100c1f75c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1280)) + ((a0 == 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c1f76c */
    return 0;  /* 0x100c1f76c */
L_100c1f770:;
    *(uint64_t *)((sp - 0x1) + 0x121c) = 0x0;  /* 0x100c1f800 */
L_100c1f824:;
    *(uint64_t *)((sp - 0x1) + 0x120c) = 0x0;  /* 0x100c1f868 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1160)) + (0x0)));  /* runtime-computed target */  /* 0x100c1f878 */
    return 0;  /* 0x100c1f878 */
L_100c1f87c:;
    *(uint64_t *)((sp - 0x1) + 0x11fc) = 0x0;  /* 0x100c1f884 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1150)) + (0x0)));  /* runtime-computed target */  /* 0x100c1f894 */
    return 0;  /* 0x100c1f894 */
L_100c1f898:;
    *(uint64_t *)((sp - 0x1) + 0x11ec) = 0x0;  /* 0x100c1f93c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1140)) + (0x0)));  /* runtime-computed target */  /* 0x100c1f94c */
    return 0;  /* 0x100c1f94c */
L_100c1f950:;
    /* 0x100c1f9b4: umull x12, w12, w13 */
    *(uint64_t *)((sp - 0x1) + 0x131c) = 0x1;  /* 0x100c1f9cc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1270)) + (0x1)));  /* runtime-computed target */  /* 0x100c1f9e4 */
    return 0;  /* 0x100c1f9e4 */
L_100c1f9e8:;
    *(uint64_t *)((sp - 0x1) + 0x130c) = 0x1;  /* 0x100c1fa20 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1260)) + (0x1)));  /* runtime-computed target */  /* 0x100c1fa30 */
    return 0;  /* 0x100c1fa30 */
L_100c1fa34:;
    *(uint64_t *)((sp - 0x1) + 0x130c) = 0x1;  /* 0x100c1fa6c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1260)) + (0x1)));  /* runtime-computed target */  /* 0x100c1fa7c */
    return 0;  /* 0x100c1fa7c */
L_100c1fa80:;
    *(uint64_t *)((sp - 0x1) + 0x12ec) = 0x0;  /* 0x100c1faf4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1240)) + (0x0)));  /* runtime-computed target */  /* 0x100c1fb0c */
    return 0;  /* 0x100c1fb0c */
L_100c1fb10:;
    /* 0x100c1fb48: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x10ac) = ((((0x5c02dfad / 0x4057d4e5) | 0x20557d9f) >> 0x3c) > 0xb393fe3b ? 1 : 0);  /* 0x100c1fb60 */
    t1 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1000)) + (((((0x5c02dfad / 0x4057d4e5) | 0x20557d9f) >> 0x3c) > 0xb393fe3b ? 1 : 0)));  /* 0x100c1fb68 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100c1fb78 */
    return 0;  /* 0x100c1fb78 */
    t2 = sub_100925198(0x59, 0x90261800, a2, a3, a4, a5);  /* 0x100c1fb80 */
    ax_msg(0x4008000000000229, "class", 1, a2);  /* 0x100c1fb8c */
    t3 = sub_100925198(0x59, ax_selector("class"), a2, a3, a4, a5);  /* 0x100c1fbd4 */
    ax_msg(0x4008000000000229, "class", 1, a2);  /* 0x100c1fbe4 */
    *(uint64_t *)((sp - 0x1) + 0x109c) = 0x0;  /* 0x100c1fbe8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xff0)) + (0x0)));  /* runtime-computed target */  /* 0x100c1fbf8 */
    return 0;  /* 0x100c1fbf8 */
    *(uint64_t *)((sp - 0x1) + 0x107c) = 0x1;  /* 0x100c1fc68 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xfd0)) + (0x1)));  /* runtime-computed target */  /* 0x100c1fc7c */
    return 0;  /* 0x100c1fc7c */
    *(uint64_t *)((sp - 0x1) + 0x9cc) = 0x1;  /* 0x100c1fcb4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x920)) + (0x1)));  /* runtime-computed target */  /* 0x100c1fcc4 */
    return 0;  /* 0x100c1fcc4 */
    /* 0x100c1fce4: umull x8, w8, w9 */
    /* 0x100c1fd00: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x9bc) = 0x1;  /* 0x100c1fd18 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x910)) + (0x1)));  /* runtime-computed target */  /* 0x100c1fd28 */
    return 0;  /* 0x100c1fd28 */
    *(uint64_t *)((sp - 0x1) + 0x99c) = (((((0x31872ed1 / 0xecbfe9b4) * 0xae100bcd) | 0x300c0000) & 0x701c5410) != 0xb27c0daa ? 1 : 0);  /* 0x100c1fd7c */
    /* 0x100c1fdac: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x98c) = 0x0;  /* 0x100c1fdc8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x8e0)) + (0x0)));  /* runtime-computed target */  /* 0x100c1fdd8 */
    return 0;  /* 0x100c1fdd8 */
    t4 = sub_100a136f4(0xac4, 0x81, a2, a3, a4, a5);  /* 0x100c1fde4 */
    t5 = (uint64_t)_objc_retainAutoreleasedReturnValue(t4);  /* 0x100c1fdec */
    *(uint64_t *)((sp - 0x1) + 0x20) = t5;  /* 0x100c1fdf0 */
    t6 = ((((0x8ed43b67 & ~ (0x3c2716e1 / 0x6a558afe)) | ((0x3c2716e1 / 0x6a558afe) & ~ 0x8ed43b67) + 0xc0581e63) & 0x59b4c790) > 0xa93b9e11 ? 1 : 0);  /* 0x100c1fe48 */
    *(uint64_t *)((sp - 0x1) + 0x97c) = t6;  /* 0x100c1fe50 */
    /* 0x100c1fe9c: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x96c) = 0x1;  /* 0x100c1feac */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x8c0)) + (0x1)));  /* runtime-computed target */  /* 0x100c1febc */
    return 0;  /* 0x100c1febc */
    t7 = (((0x200a6078 / 0x545e11e7) | ~ 0x884bc711) + 0x4f5cfcec) & ~ ((((0x200a6078 / 0x545e11e7) | ~ 0x884bc711) + 0x4f5cfcec) ^ 0x8455c5fe);  /* 0x100c1ff08 */
    *(uint64_t *)((sp - 0x1) + 0x94c) = (t7 != 0x28b4db26 ? 1 : 0);  /* 0x100c1ff20 */
    /* 0x100c1ff4c: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x1) + 0x93c) = 0x0;  /* 0x100c1ff64 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x890)) + (0x0)));  /* runtime-computed target */  /* 0x100c1ff74 */
    return 0;  /* 0x100c1ff74 */
    *(uint64_t *)((sp - 0x1) + 0x8) = 0x10193c000;  /* 0x100c1ff78 */
    *(uint64_t *)((sp - 0x1) + 0x10) = t5;  /* 0x100c1ff78 */
    *(uint64_t *)((sp - 0x1) + 0x6bc) = 0x1;  /* 0x100c1ffdc */
    /* 0x100c20020: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x6ac) = 0x1;  /* 0x100c20030 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x600)) + (0x1)));  /* runtime-computed target */  /* 0x100c20040 */
    return 0;  /* 0x100c20040 */
L_100c20044:;
    uint64_t t_48 = sub_100a21334(0xda8a724f, 0x81, a2, a3, a4, a5);  /* 0x100c20048 */
L_100c2004c:;
    uint64_t t_ac = sub_100a21334(0xda8a724f, 0x81, a2, a3, a4, a5);  /* 0x100c200ac */
    *(uint64_t *)((sp - 0x1) + 0x11dc) = ((((0 + 0x960f7014b6041f3c) - 0x72b8661c) - 0) > 0xecfadbaf ? 1 : 0);  /* 0x100c200b0 */
    v8_b8 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1130)) + (((((0 + 0x960f7014b6041f3c) - 0x72b8661c) - 0) > 0xecfadbaf ? 1 : 0)));  /* 0x100c200b8 */
    ax_indirect_jump(v8_b8);  /* runtime-computed target */  /* 0x100c200c0 */
    return 0;  /* 0x100c200c0 */
L_100c200c4:;
    *(uint64_t *)((sp - 0x1) + 0x11bc) = 0x1;  /* 0x100c2012c */
L_100c20148:;
    /* 0x100c20154: umull x14, w14, w12 */
    v15_174 = ((((0x5f259bf7 / 0xe7f9e192) >> 0x3d) & ~ 0xb4d784dc) | ~ 0x4a3b5815) * ((((0x5f259bf7 / 0xe7f9e192) >> 0x3d) & ~ 0xb4d784dc) & ~ 0x4a3b5815);  /* 0x100c20174 */
    v14_180 = (0x4a3b5815 | ~ (((0x5f259bf7 / 0xe7f9e192) >> 0x3d) & ~ 0xb4d784dc)) * (0x4a3b5815 & ~ (((0x5f259bf7 / 0xe7f9e192) >> 0x3d) & ~ 0xb4d784dc)) + v15_174;  /* 0x100c20180 */
    *(uint64_t *)((sp - 0x1) + 0x11ac) = (v14_180 > 0x4563dc08 ? 1 : 0);  /* 0x100c2018c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1100)) + ((v14_180 > 0x4563dc08 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c2019c */
    return 0;  /* 0x100c2019c */
L_100c201a0:;
    *(uint64_t *)((sp - 0x1) + 0x119c) = t_ac;  /* 0x100c201a0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10f0)) + (t_ac)));  /* runtime-computed target */  /* 0x100c201b0 */
    return 0;  /* 0x100c201b0 */
L_100c201b4:;
    /* 0x100c201ec: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x116c) = 0x0;  /* 0x100c2021c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10c0)) + (0x0)));  /* runtime-computed target */  /* 0x100c2022c */
    return 0;  /* 0x100c2022c */
    /* 0x100c2024c: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x115c) = 0x0;  /* 0x100c20298 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10b0)) + (0x0)));  /* runtime-computed target */  /* 0x100c202a8 */
    return 0;  /* 0x100c202a8 */
    *(uint64_t *)((sp - 0x1) + 0x113c) = 0x0;  /* 0x100c2030c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1090)) + (0x0)));  /* runtime-computed target */  /* 0x100c2031c */
    return 0;  /* 0x100c2031c */
L_100c20320:;
    goto L_100c22cf0;  /* 0x100c20324 */
L_100c20328:;
    /* 0x100c20374: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x5ec) = 0x1;  /* 0x100c20398 */
L_100c203b4:;
    *(uint64_t *)((sp - 0x1) + 0x5dc) = 0x0;  /* 0x100c203ec */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x530)) + (0x0)));  /* runtime-computed target */  /* 0x100c203fc */
    return 0;  /* 0x100c203fc */
L_100c20400:;
    goto L_100c21350;  /* 0x100c20400 */
L_100c20404:;
    *(uint64_t *)((sp - 0x1) + 0xe2c) = 0x0;  /* 0x100c2046c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd80)) + (0x0)));  /* runtime-computed target */  /* 0x100c2047c */
    return 0;  /* 0x100c2047c */
    *(uint64_t *)((sp - 0x1) + 0xe1c) = 0x0;  /* 0x100c204d8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd70)) + (0x0)));  /* runtime-computed target */  /* 0x100c204e8 */
    return 0;  /* 0x100c204e8 */
    *(uint64_t *)((sp - 0x1) + 0xdfc) = 0x1;  /* 0x100c2054c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd50)) + (0x1)));  /* runtime-computed target */  /* 0x100c2055c */
    return 0;  /* 0x100c2055c */
    uint64_t t_574 = sub_100a136f4(0x1018e6867, 0x91, a2, a3, a4, a5);  /* 0x100c20574 */
    _objc_retainAutoreleasedReturnValue(t_574);  /* 0x100c2057c */
    uint64_t t_5e8 = sub_100a136f4(0x1018e6867, 0x91, a2, a3, a4, a5);  /* 0x100c205e8 */
    _objc_retainAutoreleasedReturnValue(t_5e8);  /* 0x100c205f0 */
    *(uint64_t *)((sp - 0x1) + 0xdec) = 0x0;  /* 0x100c205f4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd40)) + (0x0)));  /* runtime-computed target */  /* 0x100c20604 */
    return 0;  /* 0x100c20604 */
    uint64_t t_620 = sub_100990ae0(0, -0x11559, 0, 0x0, a4, a5);  /* 0x100c20620 */
    *(uint64_t *)((sp - 0x1) + 0xddc) = 0x0;  /* 0x100c2066c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd30)) + (0x0)));  /* runtime-computed target */  /* 0x100c2067c */
    return 0;  /* 0x100c2067c */
    _objc_release(0);  /* 0x100c20684 */
    /* 0x100c206bc: umull x8, w8, w9 */
    _objc_release(0);  /* 0x100c206d8 */
    *(uint64_t *)((sp - 0x1) + 0xdcc) = 0x1;  /* 0x100c206dc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd20)) + (0x1)));  /* runtime-computed target */  /* 0x100c206ec */
    return 0;  /* 0x100c206ec */
    *(uint64_t *)((sp - 0x1) + 0xdac) = 0x0;  /* 0x100c20764 */
    *(uint64_t *)((sp - 0x1) + 0xd9c) = 0x1;  /* 0x100c207b4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xcf0)) + (0x1)));  /* runtime-computed target */  /* 0x100c207c4 */
    return 0;  /* 0x100c207c4 */
    *(uint64_t *)((sp - 0x1) + 0x10) = 0;  /* 0x100c207c8 */
    /* 0x100c207f4: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0xd6c) = 0x1;  /* 0x100c20818 */
    /* 0x100c20854: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x1) + 0xd5c) = 0x0;  /* 0x100c20868 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xcb0)) + (0x0)));  /* runtime-computed target */  /* 0x100c20878 */
    return 0;  /* 0x100c20878 */
    uint64_t t_890 = sub_100990ae0(0x0, *(uint64_t *)((sp - 0x1) + 0x10), 0x0, 0x10193c000, a4, a5);  /* 0x100c20890 */
    *(uint64_t *)((sp - 0x1) + 0x89c) = 0x0;  /* 0x100c208e8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x7f0)) + (0x0)));  /* runtime-computed target */  /* 0x100c208f8 */
    return 0;  /* 0x100c208f8 */
    _objc_release(0x10193c000);  /* 0x100c20900 */
    /* 0x100c20930: umull x8, w8, w9 */
    _objc_release(0x10193c000);  /* 0x100c20958 */
    *(uint64_t *)((sp - 0x1) + 0x88c) = 0x1;  /* 0x100c2095c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x7e0)) + (0x1)));  /* runtime-computed target */  /* 0x100c2096c */
    return 0;  /* 0x100c2096c */
    _objc_release(0x0);  /* 0x100c20974 */
    *(uint64_t *)((sp - 0x1) + 0x85c) = 0x0;  /* 0x100c20984 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x7b0)) + (0x0)));  /* runtime-computed target */  /* 0x100c20994 */
    return 0;  /* 0x100c20994 */
    _objc_release(0x0);  /* 0x100c2099c */
    *(uint64_t *)((sp - 0x1) + 0x83c) = 0x0;  /* 0x100c20a04 */
    *(uint64_t *)((sp - 0x1) + 0x82c) = 0x1;  /* 0x100c20a64 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x780)) + (0x1)));  /* runtime-computed target */  /* 0x100c20a74 */
    return 0;  /* 0x100c20a74 */
    _objc_release(0x1);  /* 0x100c20a7c */
    _objc_release(((((0 + 0x960f7014b6041f3c) - 0x72b8661c) - 0) > 0xecfadbaf ? 1 : 0));  /* 0x100c20a84 */
    *(uint64_t *)((sp - 0x1) + 0x7fc) = 0x1;  /* 0x100c20af0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x750)) + (0x1)));  /* runtime-computed target */  /* 0x100c20b00 */
    return 0;  /* 0x100c20b00 */
    *(uint64_t *)((sp - 0x1) + 0x8) = 0x16e94efd;  /* 0x100c20b04 */
    *(uint64_t *)((sp - 0x1) + 0x10) = 0;  /* 0x100c20b04 */
    *(uint64_t *)((sp - 0x1) + 0x61c) = 0x0;  /* 0x100c20b78 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x570)) + (0x0)));  /* runtime-computed target */  /* 0x100c20b88 */
    return 0;  /* 0x100c20b88 */
    _objc_release(0x10193c000);  /* 0x100c20b90 */
    /* 0x100c20be4: umull x8, w8, w9 */
    _objc_release(0x10193c000);  /* 0x100c20c00 */
    *(uint64_t *)((sp - 0x1) + 0x60c) = 0x0;  /* 0x100c20c04 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x560)) + (0x0)));  /* runtime-computed target */  /* 0x100c20c14 */
    return 0;  /* 0x100c20c14 */
L_100c20c18:;
    *(uint64_t *)((sp - 0x1) + 0x137c) = ((((((0x8a65cc9d / 0x560f6b4c) + 0xd81a2d51) - 0xeb249c24) - 0xe20a97b) + 0x9fbec502) > 0x7f1dc3b3 ? 1 : 0);  /* 0x100c20c74 */
    v8_c7c = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x12d0)) + (((((((0x8a65cc9d / 0x560f6b4c) + 0xd81a2d51) - 0xeb249c24) - 0xe20a97b) + 0x9fbec502) > 0x7f1dc3b3 ? 1 : 0)));  /* 0x100c20c7c */
    ax_indirect_jump(v8_c7c);  /* runtime-computed target */  /* 0x100c20c84 */
    return 0;  /* 0x100c20c84 */
L_100c20c88:;
    /* 0x100c20c8c: ccmp x20, #0, #0, ne */
    *(uint64_t *)((sp - 0x1) + 0x136c) = 0;  /* 0x100c20c94 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x12c0)));  /* runtime-computed target */  /* 0x100c20ca4 */
    return 0;  /* 0x100c20ca4 */
    uint64_t t_cac = sub_100a21ec8(*(uint64_t *)(0x1 + 0x30), *(uint64_t *)((sp - 0x1) + 0x10), 0x0, 0x10193c000, a4, a5);  /* 0x100c20cac */
    _objc_retainAutoreleasedReturnValue(t_cac);  /* 0x100c20cb4 */
    uint64_t t_d04 = sub_100a21ec8(*(uint64_t *)(0x1 + 0x30), *(uint64_t *)((sp - 0x1) + 0x10), 0x0, 0x10193c000, a4, a5);  /* 0x100c20d04 */
    _objc_retainAutoreleasedReturnValue(t_d04);  /* 0x100c20d0c */
    *(uint64_t *)((sp - 0x1) + 0x112c) = 0x0;  /* 0x100c20d10 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1080)) + (0x0)));  /* runtime-computed target */  /* 0x100c20d20 */
    return 0;  /* 0x100c20d20 */
    uint64_t t_d3c = sub_100990ae0(0, -0x11559, 0, 0x0, a4, a5);  /* 0x100c20d3c */
    _objc_release(0);  /* 0x100c20d44 */
    v10_d98 = (((((0xdd7b8cae / 0x3b4e717) ^ 0x808703d) & 0x4f68f63d) & ~ 0x19868b6a) << 0x1) - ((((0xdd7b8cae / 0x3b4e717) ^ 0x808703d) & 0x4f68f63d) ^ 0x19868b6a);  /* 0x100c20d98 */
    *(uint64_t *)((sp - 0x1) + 0x10fc) = (v10_d98 < 0x419274f3 ? 1 : 0);  /* 0x100c20dac */
    v15_de8 = ((0xe9cc5a17 & ~ ((0x62710306 / 0xc57ca948) | ~ 0x971c11f3)) & ~ 0x97e63ed) * (0x97e63ed & ~ (0xe9cc5a17 & ~ ((0x62710306 / 0xc57ca948) | ~ 0x971c11f3)));  /* 0x100c20de8 */
    v14_df4 = ((0xe9cc5a17 & ~ ((0x62710306 / 0xc57ca948) | ~ 0x971c11f3)) | 0x97e63ed) * ((0xe9cc5a17 & ~ ((0x62710306 / 0xc57ca948) | ~ 0x971c11f3)) & 0x97e63ed) + v15_de8;  /* 0x100c20df4 */
    *(uint64_t *)((sp - 0x1) + 0x10ec) = (v14_df4 > 0xa6bc3748 ? 1 : 0);  /* 0x100c20e00 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1040)) + ((v14_df4 > 0xa6bc3748 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c20e10 */
    return 0;  /* 0x100c20e10 */
    *(uint64_t *)((sp - 0x1) + 0x10) = 0;  /* 0x100c20e14 */
    goto L_100c2224c;  /* 0x100c20e18 */
L_100c20e1c:;
    uint64_t t_e30 = sub_100990ae0(0xc1a957e8, -0x1155a, 0x0, 0x0, a4, a5);  /* 0x100c20e30 */
    _objc_release(0);  /* 0x100c20e38 */
L_100c20e3c:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100c20e6c:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100c20e6c */
    }
    { /* branch to 0x1018dad64 outside this function */ }  /* 0x100c20e70 */
L_100c20e74:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xcfc) = 0x1;  /* 0x100c20e80 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc50)) + 0x8));  /* runtime-computed target */  /* 0x100c20e90 */
    return 0;  /* 0x100c20e90 */
L_100c20e94:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1350)) + (0x1)));  /* runtime-computed target */  /* 0x100c20f10 */
    return 0;  /* 0x100c20f10 */
L_100c20f14:;
    uint64_t t_f1c = sub_100a203e4(0, 0, 0x0, 0x0, a4, a5);  /* 0x100c20f1c */
L_100c20f20:;
    v8_f5c = (0x51655565 & ~ ((0x8171b5b4 / 0xb7267e90) & 0x306b75e3)) | (((0x8171b5b4 / 0xb7267e90) & 0x306b75e3) & ~ 0x51655565) ^ 0xe640b15a;  /* 0x100c20f5c */
    uint64_t t_f84 = sub_100a203e4(0, 0, 0x0, 0x0, a4, a5);  /* 0x100c20f84 */
    /* decoy store removed: slot never read */
    v8_f90 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1340)) + (((v8_f5c | ~ (((0x8171b5b4 / 0xb7267e90) & 0x306b75e3) | ~ 0xb725e43f) + 0x17a3c1dd) < 0x569f2240 ? 1 : 0)));  /* 0x100c20f90 */
    ax_indirect_jump(v8_f90);  /* runtime-computed target */  /* 0x100c20f98 */
    return 0;  /* 0x100c20f98 */
L_100c20f9c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1330)) + ((t_f84 == 0x2 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c20fb4 */
    return 0;  /* 0x100c20fb4 */
L_100c20fb8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1320)) + (0x1)));  /* runtime-computed target */  /* 0x100c2103c */
    return 0;  /* 0x100c2103c */
    /* 0x100c21060: umull x8, w8, w9 */
    t8 = ((((((((0x57da96ff / 0x11f53c0e) >> 0x2) >> 0x35) - 0x8259a563) - 0x405ca27f) + 0x8259a563) ^ 0xabe227b2) < 0xe4a9bdf8 ? 1 : 0);  /* 0x100c2109c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x91c) = t8;  /* 0x100c210a0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x870)) + (t8)));  /* runtime-computed target */  /* 0x100c210b8 */
    return 0;  /* 0x100c210b8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x90c) = 0x1;  /* 0x100c210f8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x860)) + (0x1)));  /* runtime-computed target */  /* 0x100c21108 */
    return 0;  /* 0x100c21108 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x90c) = 0x1;  /* 0x100c21148 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x860)) + (0x1)));  /* runtime-computed target */  /* 0x100c21158 */
    return 0;  /* 0x100c21158 */
    t9 = sub_100a136f4(0x366, 0x81, 0x0, 0x0, a4, a5);  /* 0x100c21160 */
    t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x100c21168 */
    t11 = objc_msgSend(0xa2d5573, ((v8_f5c | ~ (((0x8171b5b4 / 0xb7267e90) & 0x306b75e3) | ~ 0xb725e43f) + 0x17a3c1dd) < 0x569f2240 ? 1 : 0));  /* 0x100c2117c */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x100c21184 */
    /* 0x100c211c8: umull x10, w9, w10 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x8ec) = 0x1;  /* 0x100c211e8 */
    /* 0x100c21220: umull x14, w14, w11 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x8dc) = 0x1;  /* 0x100c21250 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x830)) + (0x1)));  /* runtime-computed target */  /* 0x100c21260 */
    return 0;  /* 0x100c21260 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x8bc) = 0x1;  /* 0x100c212cc */
    t13 = ((0x485a9960 / 0x4e044759) + (0x3db6ea46 & ~ ((0x485a9960 / 0x4e044759) ^ 0x3db6ea46) - 0x3db6ea46) & ~ 0x9669c008) * (0x9669c008 & ~ (0x485a9960 / 0x4e044759) + (0x3db6ea46 & ~ ((0x485a9960 / 0x4e044759) ^ 0x3db6ea46) - 0x3db6ea46));  /* 0x100c21304 */
    t14 = ((0x485a9960 / 0x4e044759) + (0x3db6ea46 & ~ ((0x485a9960 / 0x4e044759) ^ 0x3db6ea46) - 0x3db6ea46) | 0x9669c008) * ((0x485a9960 / 0x4e044759) + (0x3db6ea46 & ~ ((0x485a9960 / 0x4e044759) ^ 0x3db6ea46) - 0x3db6ea46) & 0x9669c008) + t13;  /* 0x100c21310 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x8ac) = (((0x8079be02 & ~ t14) | (t14 & ~ 0x8079be02) ^ 0x7d5b8f6f) < 0xccde68ab ? 1 : 0);  /* 0x100c21338 */
    t15 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x800)) + ((((0x8079be02 & ~ t14) | (t14 & ~ 0x8079be02) ^ 0x7d5b8f6f) < 0xccde68ab ? 1 : 0)));  /* 0x100c21340 */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100c21348 */
    return 0;  /* 0x100c21348 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x8) = 0x17a3c1dd;  /* 0x100c2134c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x10) = 0x7d02016d;  /* 0x100c2134c */
L_100c21350:;
    _objc_release(t10);  /* 0x100c21354 */
    goto L_100c2144c;  /* 0x100c21358 */
L_100c2135c:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x8) = 0x17a3c1dd;  /* 0x100c2135c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x10) = 0;  /* 0x100c2135c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x67c) = 0x1;  /* 0x100c213f0 */
    t16 = ((((((((0x3e635074 / 0xfc8f443) + 0xd32cd6c7) - 0xe2b82a2b) - 0xd32cd6c7) - 0xc88018b1) + 0x17b914c83) & ~ 0x10dae117) < 0x510015ca ? 1 : 0);  /* 0x100c21434 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x66c) = t16;  /* 0x100c21438 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x5c0)) + (t16)));  /* runtime-computed target */  /* 0x100c21448 */
    return 0;  /* 0x100c21448 */
L_100c2144c:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x5ac) = 0;  /* 0x100c21458 */
L_100c21478:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x59c) = 0x0;  /* 0x100c214ac */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x4f0)) + (0x0)));  /* runtime-computed target */  /* 0x100c214bc */
    return 0;  /* 0x100c214bc */
L_100c214c0:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x58c) = ((*(uint64_t *)(((sp - 0x1) + 0x1) + 0x18)) == 0x0 ? 1 : 0);  /* 0x100c214cc */
    t17 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x4e0)) + (((*(uint64_t *)(((sp - 0x1) + 0x1) + 0x18)) == 0x0 ? 1 : 0)));  /* 0x100c214d4 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100c214dc */
    return 0;  /* 0x100c214dc */
L_100c214e0:;
    _objc_release(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x20));  /* 0x100c214e4 */
    t18 = ((((0xfabffed6 / 0xe01be76c) + 0xa4b18635) + 0xf179b091) - (((0xfabffed6 / 0xe01be76c) + 0xa4b18635) & 0xf179b091) != 0x18fa998a ? 1 : 0);  /* 0x100c21538 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x56c) = t18;  /* 0x100c2153c */
L_100c21558:;
    /* 0x100c21568: umull x15, w14, w12 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x55c) = 0x0;  /* 0x100c21590 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x4b0)) + (0x0)));  /* runtime-computed target */  /* 0x100c215a0 */
    return 0;  /* 0x100c215a0 */
L_100c215a4:;
    _objc_release(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x18));  /* 0x100c215a8 */
    goto L_100c21818;  /* 0x100c215ac */
L_100c215b0:;
    /* 0x100c215fc: umull x8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xebc) = 0x0;  /* 0x100c21618 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe10)) + (0x0)));  /* runtime-computed target */  /* 0x100c21628 */
    return 0;  /* 0x100c21628 */
    t19 = sub_100a28c28(*(uint64_t *)(0x1 + 0x28), ((v8_f5c | ~ (((0x8171b5b4 / 0xb7267e90) & 0x306b75e3) | ~ 0xb725e43f) + 0x17a3c1dd) < 0x569f2240 ? 1 : 0), t10, 0x0, a4, a5);  /* 0x100c2162c */
    /* 0x100c2166c: umull x9, w9, w10 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xe8c) = 0x0;  /* 0x100c21684 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xe7c) = 0x0;  /* 0x100c216ec */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xdd0)) + (0x0)));  /* runtime-computed target */  /* 0x100c216fc */
    return 0;  /* 0x100c216fc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xe6c) = t19;  /* 0x100c21700 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xdc0)) + (t19)));  /* runtime-computed target */  /* 0x100c21710 */
    return 0;  /* 0x100c21710 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xe5c) = 0x1;  /* 0x100c21784 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xdb0)) + (0x1)));  /* runtime-computed target */  /* 0x100c21794 */
    return 0;  /* 0x100c21794 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xd3c) = 0x1;  /* 0x100c217a4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc90)) + 0x8));  /* runtime-computed target */  /* 0x100c217b4 */
    return 0;  /* 0x100c217b4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xd2c) = 0x0;  /* 0x100c21804 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc80)) + (0x0)));  /* runtime-computed target */  /* 0x100c21814 */
    return 0;  /* 0x100c21814 */
L_100c21818:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x52c) = 0x0;  /* 0x100c21880 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x480)) + (0x0)));  /* runtime-computed target */  /* 0x100c21894 */
    return 0;  /* 0x100c21894 */
L_100c21898:;
    _objc_release(0x51655565);  /* 0x100c2189c */
L_100c218a0:;
    _objc_release(0x51655565);  /* 0x100c218ec */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x51c) = 0x0;  /* 0x100c218f0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x470)) + (0x0)));  /* runtime-computed target */  /* 0x100c21900 */
    return 0;  /* 0x100c21900 */
L_100c21904:;
    goto L_100c229b8;  /* 0x100c21904 */
L_100c21908:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf4c) = 0;  /* 0x100c21908 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xea0)) + (0)));  /* runtime-computed target */  /* 0x100c21918 */
    return 0;  /* 0x100c21918 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xecc) = 0x0;  /* 0x100c21988 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe20)) + (0x0)));  /* runtime-computed target */  /* 0x100c21998 */
    return 0;  /* 0x100c21998 */
    t20 = (0xffffffffe17abab0 | ~ (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe20)) + (0x0)))) * (0xffffffffe17abab0 & ~ (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe20)) + (0x0))));  /* 0x100c219bc */
    t21 = (0xffffffffe17abab0 | (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe20)) + (0x0)))) * (0xffffffffe17abab0 & (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe20)) + (0x0)))) + t20;  /* 0x100c219c8 */
    /* 0x100c219e0: umull x10, w10, w11 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc9c) = (((t21 | ~ (*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe20))) >> 0x3e) > 0x395b5ae0 ? 1 : 0);  /* 0x100c219fc */
    t22 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xbf0)) + ((((t21 | ~ (*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe20))) >> 0x3e) > 0x395b5ae0 ? 1 : 0)));  /* 0x100c21a04 */
    ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x100c21a0c */
    return 0;  /* 0x100c21a0c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc7c) = 0x0;  /* 0x100c21a68 */
    /* 0x100c21ab0: umull x15, w15, w13 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc6c) = 0x1;  /* 0x100c21ac0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xbc0)) + (0x1)));  /* runtime-computed target */  /* 0x100c21ad0 */
    return 0;  /* 0x100c21ad0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc5c) = 0;  /* 0x100c21ad4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xbb0)) + (0)));  /* runtime-computed target */  /* 0x100c21ae4 */
    return 0;  /* 0x100c21ae4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc4c) = 0x0;  /* 0x100c21b2c */
    /* 0x100c21b68: eon w14, w14, w8 */
    /* 0x100c21b78: umull x14, w14, w12 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc3c) = 0x1;  /* 0x100c21b88 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb90)) + (0x1)));  /* runtime-computed target */  /* 0x100c21b98 */
    return 0;  /* 0x100c21b98 */
    /* 0x100c21bf8: umull x10, w10, w11 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xbdc) = 0x1;  /* 0x100c21c1c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xbcc) = 0x1;  /* 0x100c21c74 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb20)) + (0x1)));  /* runtime-computed target */  /* 0x100c21c84 */
    return 0;  /* 0x100c21c84 */
    t23 = sub_100a136f4(0x1018e499e, 0x81, t10, 0x0, a4, a5);  /* 0x100c21c90 */
    t24 = (uint64_t)_objc_retainAutoreleasedReturnValue(t23);  /* 0x100c21c98 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xbbc) = 0x1;  /* 0x100c21d04 */
    /* 0x100c21d54: umull x14, w14, w10 */
    /* 0x100c21d60: umull x14, w14, w12 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xbac) = 0x1;  /* 0x100c21d70 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb00)) + (0x1)));  /* runtime-computed target */  /* 0x100c21d80 */
    return 0;  /* 0x100c21d80 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xb8c) = 0x0;  /* 0x100c21ddc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xae0)) + (0x0)));  /* runtime-computed target */  /* 0x100c21dec */
    return 0;  /* 0x100c21dec */
    /* 0x100c21e38: umull x9, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xfec) = 0x0;  /* 0x100c21e58 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xfdc) = 0x0;  /* 0x100c21e90 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf30)) + (0x0)));  /* runtime-computed target */  /* 0x100c21ea0 */
    return 0;  /* 0x100c21ea0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xfbc) = 0x1;  /* 0x100c21f04 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xfac) = 0x0;  /* 0x100c21f68 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf00)) + (0x0)));  /* runtime-computed target */  /* 0x100c21f78 */
    return 0;  /* 0x100c21f78 */
    t25 = sub_100a24cf8(t24, 0x81, t10, 0x0, a4, a5);  /* 0x100c21f80 */
    /* 0x100c21fd0: umull x8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf9c) = 0x0;  /* 0x100c21ff4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xef0)) + (0x0)));  /* runtime-computed target */  /* 0x100c22004 */
    return 0;  /* 0x100c22004 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x10) = t25;  /* 0x100c22008 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xefc) = 0x0;  /* 0x100c22060 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xeec) = 0x1;  /* 0x100c220bc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe40)) + (0x1)));  /* runtime-computed target */  /* 0x100c220cc */
    return 0;  /* 0x100c220cc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x10) = 0xb2282015;  /* 0x100c220d0 */
    /* 0x100c220f8: umull x8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc1c) = 0x1;  /* 0x100c2211c */
    /* 0x100c22150: umull x14, w13, w11 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc0c) = (0x3df02759 == (((0x82c2c8ac / 0xe5b75c8a) + 0xdbd66eab) - 0x0 + 0x0) ? 1 : 0);  /* 0x100c22168 */
    t26 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb60)) + ((0x3df02759 == (((0x82c2c8ac / 0xe5b75c8a) + 0xdbd66eab) - 0x0 + 0x0) ? 1 : 0)));  /* 0x100c22170 */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x100c22178 */
    return 0;  /* 0x100c22178 */
    t27 = (((0xae3a1179 / 0xbb429df5) * 0x72908174) + 0xc74e3681) - (((0xae3a1179 / 0xbb429df5) * 0x72908174) & 0xc74e3681) & ~ 0x4ce9dd74;  /* 0x100c221c8 */
    t28 = (((0xae3a1179 / 0xbb429df5) * 0x72908174) + 0xc74e3681) - (((0xae3a1179 / 0xbb429df5) * 0x72908174) & 0xc74e3681) ^ 0x4ce9dd74;  /* 0x100c221cc */
    t29 = (((0xae3a1179 / 0xbb429df5) * 0x72908174) + 0xc74e3681) - (((0xae3a1179 / 0xbb429df5) * 0x72908174) & 0xc74e3681) + t28;  /* 0x100c221d0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf6c) = ((t29 - t27) > 0x11ab06f5 ? 1 : 0);  /* 0x100c221e8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf5c) = 0x0;  /* 0x100c22238 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xeb0)) + (0x0)));  /* runtime-computed target */  /* 0x100c22248 */
    return 0;  /* 0x100c22248 */
L_100c2224c:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x4dc) = 0x1;  /* 0x100c222ac */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x430)) + (0x1)));  /* runtime-computed target */  /* 0x100c222bc */
    return 0;  /* 0x100c222bc */
L_100c222c0:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x12bc) = 0x1;  /* 0x100c2234c */
L_100c22368:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x12ac) = 0x0;  /* 0x100c223b8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1200)) + (0x0)));  /* runtime-computed target */  /* 0x100c223c8 */
    return 0;  /* 0x100c223c8 */
L_100c223cc:;
    t30 = sub_100990ae0(t25, -0x11559, 0xb2282015, 0x0, a4, a5);  /* 0x100c223e0 */
    _objc_release(0xb2282015);  /* 0x100c223e8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x128c) = 0x1;  /* 0x100c22430 */
L_100c22438:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x127c) = 0x1;  /* 0x100c22438 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x11d0)) + 0x8));  /* runtime-computed target */  /* 0x100c22448 */
    return 0;  /* 0x100c22448 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x10) = 0;  /* 0x100c2244c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x124c) = 0x1;  /* 0x100c224c0 */
L_100c224dc:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x123c) = (((((0x5eaa102f / 0x72dd5195) + 0xa49ff6f3) & ~ 0x5cc5ab6e) | ~ 0x97d5e511) > 0xf118f5c6 ? 1 : 0);  /* 0x100c22500 */
    t31 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1190)) + ((((((0x5eaa102f / 0x72dd5195) + 0xa49ff6f3) & ~ 0x5cc5ab6e) | ~ 0x97d5e511) > 0xf118f5c6 ? 1 : 0)));  /* 0x100c22508 */
    ax_indirect_jump(t31);  /* runtime-computed target */  /* 0x100c22510 */
    return 0;  /* 0x100c22510 */
    /* 0x100c22548: umull x10, w10, w11 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xadc) = 0x1;  /* 0x100c22590 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xacc) = 0x0;  /* 0x100c225e8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa20)) + (0x0)));  /* runtime-computed target */  /* 0x100c225f8 */
    return 0;  /* 0x100c225f8 */
    t32 = ax_msg(t25, "integerValue", 1, 0xb2282015);  /* 0x100c22600 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x10) = t32;  /* 0x100c22604 */
    /* 0x100c2267c: umull x13, w13, w14 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xaac) = 0x1;  /* 0x100c226a0 */
    t33 = ((((((((0x3e1096ed / 0xaca15127) | 0x1a35c14b) + 0x826fcc73) - 0x20eb8417) - 0x826fcc73) - 0xfca41ac2) + 0x18d3304d3) != 0x373fa05 ? 1 : 0);  /* 0x100c226e0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xa9c) = t33;  /* 0x100c226e4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x9f0)) + (t33)));  /* runtime-computed target */  /* 0x100c226f4 */
    return 0;  /* 0x100c226f4 */
    t34 = sub_100a136f4(0x1018e66d4, 0x81, 0xb2282015, 0x0, a4, a5);  /* 0x100c22700 */
    t35 = (uint64_t)_objc_retainAutoreleasedReturnValue(t34);  /* 0x100c22708 */
    t36 = (0xfa7dc3ec & ~ (((0x21b53e77 / 0x1c443727) + 0x56d9a300) | 0xcb1f8b8a)) | ((((0x21b53e77 / 0x1c443727) + 0x56d9a300) | 0xcb1f8b8a) & ~ 0xfa7dc3ec);  /* 0x100c22754 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xa8c) = ((t36 + 0x46d) != 0x275 ? 1 : 0);  /* 0x100c22768 */
    /* 0x100c227b4: umull x14, w14, w12 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xa7c) = 0x1;  /* 0x100c227c4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x9d0)) + (0x1)));  /* runtime-computed target */  /* 0x100c227d4 */
    return 0;  /* 0x100c227d4 */
    t37 = objc_msgSend(0xb2282015, t12);  /* 0x100c227e4 */
    t38 = (uint64_t)_objc_retainAutoreleasedReturnValue(t37);  /* 0x100c227ec */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xa5c) = 0;  /* 0x100c22804 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xa4c) = 0x1;  /* 0x100c22850 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x9a0)) + (0x1)));  /* runtime-computed target */  /* 0x100c22860 */
    return 0;  /* 0x100c22860 */
    /* 0x100c22890: umull x10, w10, w11 */
    /* 0x100c228ac: umull x11, w10, w11 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xa2c) = (0xb88e8d77 != ((((0xd3c84d3a / 0x4d0554e1) >> 0x39) + 0xf7c4a377) - 0x0 + 0x0) ? 1 : 0);  /* 0x100c228cc */
    t39 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x980)) + ((0xb88e8d77 != ((((0xd3c84d3a / 0x4d0554e1) >> 0x39) + 0xf7c4a377) - 0x0 + 0x0) ? 1 : 0)));  /* 0x100c228d4 */
    ax_indirect_jump(t39);  /* runtime-computed target */  /* 0x100c228dc */
    return 0;  /* 0x100c228dc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x8) = t35;  /* 0x100c228e0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x10) = t38;  /* 0x100c228e0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x6fc) = 0x1;  /* 0x100c22950 */
    /* 0x100c22984: umull x14, w14, w12 */
    t40 = ((((0x88a5e9e / 0x48954e2f) ^ 0xee24457) >> 0x3d) + 0x9d859019) - ((((0x88a5e9e / 0x48954e2f) ^ 0xee24457) >> 0x3d) & 0x9d859019);  /* 0x100c22994 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x6ec) = (t40 != 0x7e29a034 ? 1 : 0);  /* 0x100c229a0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x640)) + ((t40 != 0x7e29a034 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c229b0 */
    return 0;  /* 0x100c229b0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x10) = t38;  /* 0x100c229b4 */
L_100c229b8:;
    _objc_release(t25);  /* 0x100c229bc */
L_100c229c0:;
    _objc_release(0x42672ee9);  /* 0x100c229c4 */
    goto L_100c2224c;  /* 0x100c229c8 */
L_100c229cc:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x9fc) = 0x1;  /* 0x100c22a00 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x9ec) = 0x0;  /* 0x100c22a50 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x940)) + (0x0)));  /* runtime-computed target */  /* 0x100c22a60 */
    return 0;  /* 0x100c22a60 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x9dc) = (t38 == 0x0 ? 1 : 0);  /* 0x100c22a6c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x930)) + ((t38 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100c22a80 */
    return 0;  /* 0x100c22a80 */
L_100c22a84:;
    __Unwind_Resume(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x10), t12, t35);  /* 0x100c22a88 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xcac) = 0x1;  /* 0x100c22aec */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc00)) + (0x1)));  /* runtime-computed target */  /* 0x100c22afc */
    return 0;  /* 0x100c22afc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xa1c) = 0x1;  /* 0x100c22b58 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x970)) + (0x1)));  /* runtime-computed target */  /* 0x100c22b68 */
    return 0;  /* 0x100c22b68 */
    t41 = objc_msgSend(0xb2282015, *(uint64_t *)(t35 + 0x700));  /* 0x100c22b78 */
    t42 = (0x51655565 & ~ (((0x22442905 / 0x1385a728) ^ 0xf9775aa4) | t38)) | ((((0x22442905 / 0x1385a728) ^ 0xf9775aa4) | t38) & ~ 0x51655565);  /* 0x100c22ba8 */
    t43 = objc_msgSend(0xb2282015, *(uint64_t *)(t35 + 0x700));  /* 0x100c22bc8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x106c) = (t42 == 0xa78a353a ? 1 : 0);  /* 0x100c22bcc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xfc0)) + ((t42 == 0xa78a353a ? 1 : 0))));  /* runtime-computed target */  /* 0x100c22bdc */
    return 0;  /* 0x100c22bdc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x104c) = 0x1;  /* 0x100c22c68 */
    t44 = (0xc792319e & ~ ((0xff8c95ae / 0xa19422eb) + (0x98c346d8 | ~ (0xff8c95ae / 0xa19422eb)) + 0x1)) | (((0xff8c95ae / 0xa19422eb) + (0x98c346d8 | ~ (0xff8c95ae / 0xa19422eb)) + 0x1) & ~ 0xc792319e);  /* 0x100c22ca4 */
    /* 0x100c22cac: eon w15, w15, w16 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x103c) = ((t44 | ~ 0x65405a49) & ~ (t44 & ~ 0x65405a49) == 0xc987dd6a ? 1 : 0);  /* 0x100c22cc4 */
    t45 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf90)) + (((t44 | ~ 0x65405a49) & ~ (t44 & ~ 0x65405a49) == 0xc987dd6a ? 1 : 0)));  /* 0x100c22ccc */
    ax_indirect_jump(t45);  /* runtime-computed target */  /* 0x100c22cd4 */
    return 0;  /* 0x100c22cd4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x102c) = t43;  /* 0x100c22cd8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf80)) + (t43)));  /* runtime-computed target */  /* 0x100c22ce8 */
    return 0;  /* 0x100c22ce8 */
L_100c22cf0:;
    t46 = sub_100990ae0(*(uint64_t *)(0x42672ee9 + 0x58), -0x1155a, 0x0, 0x0, a4, a5);  /* 0x100c22d00 */
    goto L_100c20e3c;  /* 0x100c22d04 */
L_100c22d08:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x101c) = 0x0;  /* 0x100c22d84 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf70)) + (0x0)));  /* runtime-computed target */  /* 0x100c22d98 */
    return 0;  /* 0x100c22d98 */
L_100c22d9c:;
    t47 = sub_100990ae0(0x0, -0x1155a, 0x0, 0x0, a4, a5);  /* 0x100c22db0 */
L_100c22db4:;
    t48 = sub_100990ae0(0x0, -0x1155a, 0x0, 0x0, a4, a5);  /* 0x100c22e08 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x13bc) = 0x1;  /* 0x100c22e0c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1310)) + (0x1)));  /* runtime-computed target */  /* 0x100c22e1c */
    return 0;  /* 0x100c22e1c */
L_100c22e20:;
    t49 = sub_100a136f4(0xcc2fdbd2, 0x91, 0x0, 0x0, a4, a5);  /* 0x100c22e2c */
    _objc_retainAutoreleasedReturnValue(t49);  /* 0x100c22e34 */
L_100c22e38:;
    /* 0x100c22e70: umull x8, w8, w9 */
    t50 = sub_100a136f4(0xcc2fdbd2, 0x91, 0x0, 0x0, a4, a5);  /* 0x100c22e98 */
    _objc_retainAutoreleasedReturnValue(t50);  /* 0x100c22ea0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x12dc) = 0x1;  /* 0x100c22ea4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1230)) + (0x1)));  /* runtime-computed target */  /* 0x100c22eb4 */
    return 0;  /* 0x100c22eb4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xb5c) = 0x1;  /* 0x100c22f00 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xb4c) = 0x0;  /* 0x100c22f38 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xaa0)) + (0x0)));  /* runtime-computed target */  /* 0x100c22f48 */
    return 0;  /* 0x100c22f48 */
    t51 = objc_msgSend(0xb2282015, (t42 == 0xa78a353a ? 1 : 0));  /* 0x100c22f58 */
    t52 = (uint64_t)_objc_retainAutoreleasedReturnValue(t51);  /* 0x100c22f60 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xb3c) = 0x1;  /* 0x100c22fb8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xb2c) = 0;  /* 0x100c22fbc */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa80)));  /* runtime-computed target */  /* 0x100c22fcc */
    return 0;  /* 0x100c22fcc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xb0c) = 0;  /* 0x100c22fd8 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa60)));  /* runtime-computed target */  /* 0x100c22fe8 */
    return 0;  /* 0x100c22fe8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x10) = t52;  /* 0x100c22fec */
    /* 0x100c2301c: umull x10, w10, w11 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x75c) = 0x0;  /* 0x100c23040 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x74c) = 0x1;  /* 0x100c230c8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6a0)) + (0x1)));  /* runtime-computed target */  /* 0x100c230d8 */
    return 0;  /* 0x100c230d8 */
    goto L_100c229c0;  /* 0x100c230dc */
L_100c230e0:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xe4c) = 0x0;  /* 0x100c2314c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xda0)) + (0x0)));  /* runtime-computed target */  /* 0x100c2315c */
    return 0;  /* 0x100c2315c */
    t53 = sub_100a3103c(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6a0)) + (0x1)), 0x119604f0, 0xa606301, 0x0, a4, a5);  /* 0x100c23164 */
    /* 0x100c231b0: umull x10, w10, w11 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xcdc) = 0x1;  /* 0x100c231e8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc30)) + (0x1)));  /* runtime-computed target */  /* 0x100c231f8 */
    return 0;  /* 0x100c231f8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xccc) = 0x0;  /* 0x100c23260 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc20)) + (0x0)));  /* runtime-computed target */  /* 0x100c23270 */
    return 0;  /* 0x100c23270 */
    t54 = objc_msgSend(*(uint64_t *)(0x1 + 0x28), *(uint64_t *)(0x1 + 0x930));  /* 0x100c2327c */
    _objc_retainAutoreleasedReturnValue(t54);  /* 0x100c23284 */
    t55 = ((((t52 + 0xa0a5a5a6) - 0xcf4e5173) - t52) & ~ 0xcc2f53d5) * (0xcc2f53d5 & ~ (((t52 + 0xa0a5a5a6) - 0xcf4e5173) - t52));  /* 0x100c232bc */
    t56 = ((((t52 + 0xa0a5a5a6) - 0xcf4e5173) - t52) | 0xcc2f53d5) * ((((t52 + 0xa0a5a5a6) - 0xcf4e5173) - t52) & 0xcc2f53d5) + t55;  /* 0x100c232c8 */
    t57 = objc_msgSend(*(uint64_t *)(0x1 + 0x28), *(uint64_t *)(0x1 + 0x930));  /* 0x100c232e4 */
    _objc_retainAutoreleasedReturnValue(t57);  /* 0x100c232ec */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x100c) = (t56 == 0x88e567e ? 1 : 0);  /* 0x100c232f0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf60)) + ((t56 == 0x88e567e ? 1 : 0))));  /* runtime-computed target */  /* 0x100c23300 */
    return 0;  /* 0x100c23300 */
L_100c23304:;
    _objc_release(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6a0)) + (0x1)));  /* 0x100c23308 */
L_100c2330c:;
    /* 0x100c23344: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6a0)) + (0x1)));  /* 0x100c23360 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x4cc) = 0x0;  /* 0x100c23364 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x420)) + (0x0)));  /* runtime-computed target */  /* 0x100c23374 */
    return 0;  /* 0x100c23374 */
L_100c23378:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1380)) + (0x1)));  /* runtime-computed target */  /* 0x100c233d0 */
    return 0;  /* 0x100c233d0 */
L_100c233d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1370)) + (0x0)));  /* runtime-computed target */  /* 0x100c23440 */
    return 0;  /* 0x100c23440 */
    /* 0x100c2346c: umull x9, w9, w10 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xb7c) = 0x0;  /* 0x100c2348c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xad0)) + (0x0)));  /* runtime-computed target */  /* 0x100c2349c */
    return 0;  /* 0x100c2349c */
    t58 = sub_100a29d0c(0x0, 0xcf4e5173, *(uint64_t *)(0x1 + 0x48), 0x0, a4, a5);  /* 0x100c234ac */
    _objc_retainAutoreleasedReturnValue(t58);  /* 0x100c234b4 */
    t59 = sub_100a29d0c(0x0, 0xcf4e5173, *(uint64_t *)(0x1 + 0x48), 0x0, a4, a5);  /* 0x100c2350c */
    _objc_retainAutoreleasedReturnValue(t59);  /* 0x100c23514 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xcec) = 0x1;  /* 0x100c23518 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc40)) + (0x1)));  /* runtime-computed target */  /* 0x100c23528 */
    return 0;  /* 0x100c23528 */
    /* 0x100c2355c: umull x9, w9, w10 */
    t60 = (((0x8e4aa582 & ~ (0xa043f2cb | ~ (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc40)) + (0x1))))) >> 0x39) == 0x15fd8e35 ? 1 : 0);  /* 0x100c23570 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xafc) = t60;  /* 0x100c23574 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa50)) + (t60)));  /* runtime-computed target */  /* 0x100c23584 */
    return 0;  /* 0x100c23584 */
    _objc_release(0x0);  /* 0x100c2358c */
    _objc_release(0x1);  /* 0x100c23594 */
    /* 0x100c235e4: umull x9, w8, w9 */
    _objc_release(0x0);  /* 0x100c23614 */
    _objc_release(0x1);  /* 0x100c2361c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x7ec) = 0x1;  /* 0x100c23620 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x740)) + (0x1)));  /* runtime-computed target */  /* 0x100c23630 */
    return 0;  /* 0x100c23630 */
    t61 = (((0x72b490dc / 0x46459dc9) * 0x14d70dd9) | 0x907a7f89) * (((0x72b490dc / 0x46459dc9) * 0x14d70dd9) & 0x907a7f89) + (((0x72b490dc / 0x46459dc9) * 0x14d70dd9) & ~ 0x907a7f89) * (0x907a7f89 & ~ ((0x72b490dc / 0x46459dc9) * 0x14d70dd9));  /* 0x100c23678 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x7cc) = ((((t61 + 0xc30a74dd) - 0x6ce5594e) - 0xc30a74dd) < 0xd42635ed ? 1 : 0);  /* 0x100c236ac */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x7bc) = 0x0;  /* 0x100c236f4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x710)) + (0x0)));  /* runtime-computed target */  /* 0x100c23704 */
    return 0;  /* 0x100c23704 */
L_100c23708:;
    _objc_autoreleasePoolPush(0, 0xcf4e5173, *(uint64_t *)(0x1 + 0x48));  /* 0x100c23708 */
L_100c2370c:;
    t62 = (0x74fb116d / 0xae0caa5a) & ~ (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6a0)) + (0x1))) * (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6a0)) + (0x1))) & ~ (0x74fb116d / 0xae0caa5a);  /* 0x100c23728 */
    t63 = (0x74fb116d / 0xae0caa5a) | (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6a0)) + (0x1))) * (0x74fb116d / 0xae0caa5a) & (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6a0)) + (0x1))) + t62;  /* 0x100c23734 */
    _objc_autoreleasePoolPush(0, 0xcf4e5173, *(uint64_t *)(0x1 + 0x48));  /* 0x100c23760 */
    /* decoy store removed: slot never read */
    t64 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x13a0)) + (((((t63 - 0x0) + 0xcf4e5173) | 0xb6db76a8) < 0x2f0c73b9 ? 1 : 0)));  /* 0x100c2376c */
    ax_indirect_jump(t64);  /* runtime-computed target */  /* 0x100c23774 */
    return 0;  /* 0x100c23774 */
    _objc_release(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6a0)) + (0x1)));  /* 0x100c2377c */
    t65 = (((0x4f1f538a / 0xd69c3cd) | 0xfb992c70) + (0xcf4e5173 | ~ ((0x4f1f538a / 0xd69c3cd) | 0xfb992c70)) == 0xba00ac2a ? 1 : 0);  /* 0x100c237b4 */
    _objc_release(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6a0)) + (0x1)));  /* 0x100c237bc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf8c) = t65;  /* 0x100c237c0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xee0)) + (t65)));  /* runtime-computed target */  /* 0x100c237d0 */
    return 0;  /* 0x100c237d0 */
}