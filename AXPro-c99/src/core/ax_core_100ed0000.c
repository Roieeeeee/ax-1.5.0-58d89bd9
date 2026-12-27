/* helpers around 0x100ed0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100ed0138(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ed0138 */
{
    uint64_t r_e6c = 0;  /* reconstructed temporary */
    uint64_t r_d18 = 0;  /* reconstructed temporary */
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
    uint64_t v2_b5c = 0;  /* reconstructed temporary */
    uint64_t v8_ed0 = 0;  /* reconstructed temporary */
    uint64_t v17_a64 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xde0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff6d8) = 0x101e32e80;  /* 0x100ed0810 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55088, 0x1));  /* table 101e55088, 64 entries */  /* 0x100ed0880 */
    return 0;  /* 0x100ed0880 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55098, 0x1));  /* table 101e55098, 64 entries */  /* 0x100ed0950 */
    return 0;  /* 0x100ed0950 */
    *(uint8_t *)(0x101e25465) = 0x2e;  /* 0x100ed095c */
    *(uint8_t *)(0x101e25465 + 0x1) = 0xd1;  /* 0x100ed0968 */
    *(uint8_t *)(0x101e25465 + 0x2) = 0x0;  /* 0x100ed0978 */
    *(uint8_t *)(0x101e2545c) = 0xbbbbbb2f;  /* 0x100ed0984 */
    *(uint8_t *)(0x101e2545c + 0x1) = 0x3e;  /* 0x100ed0998 */
    *(uint8_t *)(0x101e25460) = 0x2e;  /* 0x100ed09a8 */
    *(uint8_t *)(0x101e25460 + 0x1) = 0x60;  /* 0x100ed09bc */
    *(uint8_t *)(0x101e25455) = 0x58;  /* 0x100ed09d4 */
    *(uint8_t *)(0x101e25455 + 0x1) = 0x41;  /* 0x100ed09e0 */
    *(uint8_t *)(0x101e25455 + 0x2) = 0x54;  /* 0x100ed09f0 */
    *(uint8_t *)(0x101e25455 + 0x3) = 0x48;  /* 0x100ed0a00 */
    *(uint8_t *)(0x101e25455 + 0x4) = 0x0;  /* 0x100ed0a10 */
    *(uint8_t *)(0x101e25465) = 0x2e;  /* 0x100ed0a40 */
    *(uint8_t *)(0x101e25465 + 0x1) = 0xffffffffffffffff;  /* 0x100ed0a5c */
    v17_a64 = ((0xe0750f25 / 0xf70700a5) | 0xabc35c0a) * ((0xe0750f25 / 0xf70700a5) & 0xabc35c0a) + ((0xe0750f25 / 0xf70700a5) | ~ 0xabc35c0a) * ((0xe0750f25 / 0xf70700a5) & ~ 0xabc35c0a);  /* 0x100ed0a64 */
    *(uint8_t *)(0x101e25465 + 0x2) = 0x0;  /* 0x100ed0a84 */
    *(uint8_t *)(0x101e2545c) = 0xbbbbbb2f;  /* 0x100ed0a98 */
    *(uint8_t *)(0x101e2545c + 0x1) = 0x0;  /* 0x100ed0ac8 */
    *(uint8_t *)(0x101e25460) = 0x2f;  /* 0x100ed0ae0 */
    *(uint8_t *)(0x101e25460 + 0x1) = 0x0;  /* 0x100ed0aec */
    *(uint8_t *)(0x101e25455) = 0x50;  /* 0x100ed0afc */
    *(uint8_t *)(0x101e25455 + 0x1) = 0x7f;  /* 0x100ed0b10 */
    *(uint8_t *)(0x101e25455 + 0x2) = 0x54;  /* 0x100ed0b20 */
    *(uint8_t *)(0x101e25455 + 0x3) = 0x48;  /* 0x100ed0b3c */
    *(uint8_t *)(0x101e25455 + 0x4) = 0x5d;  /* 0x100ed0b50 */
    /* decoy store removed: slot never read */
    v2_b5c = ax_dispatch(0x101e550a8, ((0xfdb91be2 | ~ (v17_a64 + 0xf9c274a8)) & ~ (0xfdb91be2 & ~ (v17_a64 + 0xf9c274a8)) < 0xc9bab793 ? 1 : 0));  /* 0x100ed0b5c */
    ax_indirect_jump(v2_b5c);  /* runtime-computed target */  /* 0x100ed0b64 */
    return 0;  /* 0x100ed0b64 */
    /* 0x100ed0b84: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e550b8, 0x0));  /* table 101e550b8, 64 entries */  /* 0x100ed0bc0 */
    return 0;  /* 0x100ed0bc0 */
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) goto L_100ed0bf4;  /* 0x100ed0bec */
    *(uint64_t *)(a2) = 0;  /* 0x100ed0bf0 */
    uint64_t t_bfc = (uint64_t)_objc_retain(0x1020823c8);  /* 0x100ed0bfc */
    uint64_t t_c08 = (uint64_t)_objc_retain(x28);  /* 0x100ed0c08 */
    uint64_t t_c10 = sub_100eed1c8(0x1020823c8, 0x101e25455, v2_b5c, 0x5d, 0x52, ((uint64_t)ax_frame) + 0xc1fff6d8);  /* 0x100ed0c10 */
    /* decoy store removed: slot never read */
    /* 0x100ed0cb0: umull x15, w14, w10 */
    /* 0x100ed0cc4: umull x15, w14, w12 */
    /* decoy store removed: slot never read */
    if ((0x4ca24cb0 < ((0x4e82f943 | ((0x9cf9aab7 / 0x701aebcf) - 0x0 + 0x0)) - 0x0 + 0x0))) goto L_100ed0ca4;  /* 0x100ed0cec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55108, t_c10));  /* table 101e55108, 64 entries */  /* 0x100ed0d04 */
    return 0;  /* 0x100ed0d04 */
    r_d18 = objc_msgSend(x28, x21);  /* 0x100ed0d18 */
    /* 0x100ed0d40: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55118, 0x0));  /* table 101e55118, 64 entries */  /* 0x100ed0d68 */
    return 0;  /* 0x100ed0d68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55128, 0x1));  /* table 101e55128, 64 entries */  /* 0x100ed0dcc */
    return 0;  /* 0x100ed0dcc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((r_d18 == 0x0)) goto L_100ed2090;  /* 0x100ed0dec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55158, 0x0));  /* table 101e55158, 64 entries */  /* 0x100ed0e60 */
    return 0;  /* 0x100ed0e60 */
    r_e6c = objc_msgSend(x28, x21);  /* 0x100ed0e6c */
    /* decoy store removed: slot never read */
    v8_ed0 = ax_dispatch(0x101e55168, ((((((0x87e825c4 / 0x2ac3910c) - 0x10bb1b42) - 0x28fe5edd) + 0x61d44040) & 0x30a43605) < 0x62f482c2 ? 1 : 0));  /* 0x100ed0ed0 */
    ax_indirect_jump(v8_ed0);  /* runtime-computed target */  /* 0x100ed0ed8 */
    return 0;  /* 0x100ed0ed8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008674400ed0f04);  /* runtime-computed target */  /* 0x100ed0eec */
    return 0;  /* 0x100ed0eec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008674400ed0f04);  /* runtime-computed target */  /* 0x100ed0f00 */
    return 0;  /* 0x100ed0f00 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((r_e6c > 0x800)) goto L_100ed2090;  /* 0x100ed0f20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55198, 0x0));  /* table 101e55198, 64 entries */  /* 0x100ed0fc8 */
    return 0;  /* 0x100ed0fc8 */
    /* 0x100ed0fd4: eon w14, w14, w15 */
    /* 0x100ed0fdc: eon w15, w14, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e551a8, 0x1));  /* table 101e551a8, 64 entries */  /* 0x100ed1010 */
    return 0;  /* 0x100ed1010 */
    /* 0x100ed101c: eon w14, w14, w15 */
    /* 0x100ed1024: eon w15, w14, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e551a8, 0x1));  /* table 101e551a8, 64 entries */  /* 0x100ed1058 */
    return 0;  /* 0x100ed1058 */
    ax_msg(x28, "hasPrefix:", 1, 0x101e25490);  /* 0x100ed1068 */
    /* decoy store removed: slot never read */
    /* 0x100ed10f0: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e551c8, 0x0));  /* table 101e551c8, 64 entries */  /* 0x100ed1120 */
    return 0;  /* 0x100ed1120 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e551d8, 0));  /* table 101e551d8, 64 entries */  /* 0x100ed1138 */
    return 0;  /* 0x100ed1138 */
    /* 0x100ed1168: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e551e8, 0x1));  /* table 101e551e8, 64 entries */  /* 0x100ed11b8 */
    return 0;  /* 0x100ed11b8 */
L_100ed11bc:;
    goto L_100ed2ab8;  /* 0x100ed11c0 */
L_100ed11c4:;
    _objc_release(x22);  /* 0x100ed11cc */
    _objc_release(*(uint64_t *)(x21 + 0x20));  /* 0x100ed11d4 */
    t1 = (uint64_t)__Block_object_dispose(x22, 0x8, 0x101e25490);  /* 0x100ed11e0 */
    _objc_release(*(uint64_t *)(x22 + 0x28));  /* 0x100ed11e8 */
    t2 = (uint64_t)__Block_object_dispose(x28, 0x8, 0x101e25490);  /* 0x100ed11f4 */
    _objc_release(0);  /* 0x100ed11fc */
    goto L_100ed2be4;  /* 0x100ed1200 */
L_100ed1204:;
    /* ldr w8, [x28 + 0xe28] (untracked base) */
    /* decoy store removed: slot never read */
    if ((((x0 - (*(uint32_t *)(0xd0ad768d + 0xe2c))) * 0x833dbebf + 0x61a3af67) > 0xb04cac8)) goto L_100ed2fd0;  /* 0x100ed1254 */
    goto L_100ed2fc4;  /* 0x100ed1254 */
L_100ed1258:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55288, 0x1));  /* table 101e55288, 64 entries */  /* 0x100ed12c4 */
    return 0;  /* 0x100ed12c4 */
    _objc_release(0x3365784d);  /* 0x100ed12cc */
    goto L_100ed1954;  /* 0x100ed12d0 */
L_100ed12d4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ed1320: umull x8, w8, w9 */
    t3 = (((((0xc5357a5b / 0x29e555f5) & 0x41a63b8) | ~ ((0xc5357a5b / 0x29e555f5) | 0x41a63b8) + 0x4efa6db0) >> 0x3e) > 0x5f23840d ? 1 : 0);  /* 0x100ed1334 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55298, t3));  /* table 101e55298, 64 entries */  /* 0x100ed1348 */
    return 0;  /* 0x100ed1348 */
L_100ed134c:;
    /* 0x100ed1380: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((0x8d68ac31 / 0xb83f3a02 + 0x17413c108) >> 0x3e) < 0xb5808843)) goto L_100ed13b8;  /* 0x100ed13b0 */
    goto L_100ed134c;  /* 0x100ed13b4 */
L_100ed13b8:;
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x101e552b8, ((*(uint64_t *)(*(uint64_t *)(0x3365784d + 0x10))) == (*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff5f0)) ? 1 : 0));  /* 0x100ed13cc */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100ed13d4 */
    return 0;  /* 0x100ed13d4 */
    /* decoy store removed: slot never read */
    t5 = ((((0x22a81c4d / 0x38273735) & ~ (0xde179bde ^ (0x22a81c4d / 0x38273735)) ^ 0x1d37196c) + 0xd6b0dc55) == 0x5ddf581a ? 1 : 0);  /* 0x100ed1484 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e552d8, t5));  /* table 101e552d8, 64 entries */  /* 0x100ed1498 */
    return 0;  /* 0x100ed1498 */
    t6 = (uint64_t)_objc_enumerationMutation(*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff5e0), 0x8, 0x101e25490);  /* 0x100ed14a0 */
    /* decoy store removed: slot never read */
    t7 = objc_msgSend(*(uint64_t *)((*(uint64_t *)(0x3365784d + 0x8)) + (0x0)), *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff5f8));  /* 0x100ed14b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e552e8, 0x1));  /* table 101e552e8, 64 entries */  /* 0x100ed1548 */
    return 0;  /* 0x100ed1548 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e552f8, 0x0));  /* table 101e552f8, 64 entries */  /* 0x100ed15c4 */
    return 0;  /* 0x100ed15c4 */
    /* decoy store removed: slot never read */
    if ((t7 == 0x0)) goto L_100ed1bbc;  /* 0x100ed15e0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55328, 0x1));  /* table 101e55328, 64 entries */  /* 0x100ed16a0 */
    return 0;  /* 0x100ed16a0 */
    ax_msg(*(uint64_t *)((*(uint64_t *)(0x3365784d + 0x8)) + (0x0)), "isEqualToString:", 1, 0x101e254b0);  /* 0x100ed16b4 */
    /* 0x100ed16e0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t8 = (((0xd87b1f71 | w22) * (0xd87b1f71 & w22) + (0xd87b1f71 & ~ w22) * (w22 & ~ 0xd87b1f71) - 0x899bb62f) + 0x130b19828) & ~ 0xed4591e5;  /* 0x100ed1758 */
    t9 = (((0xd87b1f71 | w22) * (0xd87b1f71 & w22) + (0xd87b1f71 & ~ w22) * (w22 & ~ 0xd87b1f71) - 0x899bb62f) + 0x130b19828) | ~ 0xed4591e5;  /* 0x100ed175c */
    t10 = (((0xd87b1f71 | w22) * (0xd87b1f71 & w22) + (0xd87b1f71 & ~ w22) * (w22 & ~ 0xd87b1f71) - 0x899bb62f) + 0x130b19828) & 0xed4591e5;  /* 0x100ed1768 */
    t11 = (((0xd87b1f71 | w22) * (0xd87b1f71 & w22) + (0xd87b1f71 & ~ w22) * (w22 & ~ 0xd87b1f71) - 0x899bb62f) + 0x130b19828) | 0xed4591e5;  /* 0x100ed176c */
    /* decoy store removed: slot never read */
    if (((t11 * t10 + (t9 * t8)) == 0x2c4c3a0)) goto L_100ed1720;  /* 0x100ed1794 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55358, 0));  /* table 101e55358, 64 entries */  /* 0x100ed17a8 */
    return 0;  /* 0x100ed17a8 */
    /* 0x100ed17e8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55378, 0x1));  /* table 101e55378, 64 entries */  /* 0x100ed1864 */
    return 0;  /* 0x100ed1864 */
    ax_msg(*(uint64_t *)((*(uint64_t *)(0x3365784d + 0x8)) + (0x0)), "isEqualToString:", 1, 0x101e254d0);  /* 0x100ed1878 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008674400ed1910);  /* runtime-computed target */  /* 0x100ed190c */
    return 0;  /* 0x100ed190c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e553a8, 0));  /* table 101e553a8, 64 entries */  /* 0x100ed1920 */
    return 0;  /* 0x100ed1920 */
    t12 = ax_msg(0, "stringByAppendingPathComponent:", 1, *(uint64_t *)((*(uint64_t *)(0x3365784d + 0x8)) + (0x0)));  /* 0x100ed192c */
    t13 = (uint64_t)_objc_retainAutoreleasedReturnValue(t12);  /* 0x100ed1934 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008674400ed1954);  /* runtime-computed target */  /* 0x100ed1950 */
    return 0;  /* 0x100ed1950 */
L_100ed1954:;
    _objc_release(0x3365784d);  /* 0x100ed19a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e553e8, 0x0));  /* table 101e553e8, 64 entries */  /* 0x100ed19b4 */
    return 0;  /* 0x100ed19b4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((0x1 == (*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff600)))) goto L_100ed19f4;  /* 0x100ed19f0 */
    goto L_100ed12d4;  /* 0x100ed19f0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55418, 0x0));  /* table 101e55418, 64 entries */  /* 0x100ed1a54 */
    return 0;  /* 0x100ed1a54 */
    t14 = objc_msgSend(0, *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff5d8));  /* 0x100ed1a68 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff600) = t14;  /* 0x100ed1a6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008674400ed1aa8);  /* runtime-computed target */  /* 0x100ed1aa4 */
    return 0;  /* 0x100ed1aa4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55438, 0x0));  /* table 101e55438, 64 entries */  /* 0x100ed1ae0 */
    return 0;  /* 0x100ed1ae0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55438, 0x0));  /* table 101e55438, 64 entries */  /* 0x100ed1b1c */
    return 0;  /* 0x100ed1b1c */
    /* decoy store removed: slot never read */
    if ((t14 == 0x0)) goto L_100ed2928;  /* 0x100ed1b3c */
    t15 = ((((((0x614ed0db / 0xc06cb5b5) & 0x7b50c097) * 0xef89f4b6 + 0x93d3fca9) - 0xf8fe693b) + 0x93d3fca9) == 0xc5c50f89 ? 1 : 0);  /* 0x100ed1b94 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55278, t15));  /* table 101e55278, 64 entries */  /* 0x100ed1bb8 */
    return 0;  /* 0x100ed1bb8 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff5e0));  /* 0x100ed1bc0 */
    /* decoy store removed: slot never read */
    goto L_100ed1f9c;  /* 0x100ed1bcc */
L_100ed1bd0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e553b8, 0x1));  /* table 101e553b8, 64 entries */  /* 0x100ed1c38 */
    return 0;  /* 0x100ed1c38 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e553b8, 0x1));  /* table 101e553b8, 64 entries */  /* 0x100ed1cac */
    return 0;  /* 0x100ed1cac */
    t16 = ((*(uint32_t *)(t13 + 0xe10)) / (*(uint32_t *)(0x93d3fca9 + 0xe14)) * 0xf88036f7) & (ax_dispatch(0x101e553b8, 0x1)) + 0xd702263f;  /* 0x100ed1cd4 */
    /* decoy store removed: slot never read */
    if ((t16 < 0x1d7a702d)) goto L_100ed1cb0;  /* 0x100ed1cfc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x93d3fca9 + 0x3a0)) == 0x1)) goto L_100ed1d28;  /* 0x100ed1d24 */
    goto L_100ed1e44;  /* 0x100ed1d24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55558, 0x0));  /* table 101e55558, 64 entries */  /* 0x100ed1d98 */
    return 0;  /* 0x100ed1d98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55568, 0x1));  /* table 101e55568, 64 entries */  /* 0x100ed1dec */
    return 0;  /* 0x100ed1dec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55568, 0x1));  /* table 101e55568, 64 entries */  /* 0x100ed1e40 */
    return 0;  /* 0x100ed1e40 */
    t17 = sub_1018d2758(0, *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff5d8), 0x3365784d, *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff620), 0x10, ((uint64_t)ax_frame) + 0xc1fff6d8);  /* 0x100ed1e44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55578, 0x1));  /* table 101e55578, 64 entries */  /* 0x100ed1e9c */
    return 0;  /* 0x100ed1e9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e553b8, 0x1));  /* table 101e553b8, 64 entries */  /* 0x100ed1f08 */
    return 0;  /* 0x100ed1f08 */
    _objc_release(0xe2950ee3);  /* 0x100ed1f10 */
    _objc_retain(t17);  /* 0x100ed1f18 */
    /* 0x100ed1f3c: umull x8, w8, w9 */
    /* 0x100ed1f58: umull x8, w8, w9 */
    _objc_release(0xe2950ee3);  /* 0x100ed1f74 */
    _objc_retain(t17);  /* 0x100ed1f7c */
    /* decoy store removed: slot never read */
    t18 = ax_dispatch(0x101e55468, ((((((((0x2b8e8827 / 0xcbfca7) >> 0x5) >> 0x34) - 0xed4591e5) - w22) + 0xed4591e5) >> 0x3d) != 0x9445cb0b ? 1 : 0));  /* 0x100ed1f88 */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100ed1f98 */
    return 0;  /* 0x100ed1f98 */
L_100ed1f9c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55478, 0x1));  /* table 101e55478, 64 entries */  /* 0x100ed201c */
    return 0;  /* 0x100ed201c */
    _objc_release(t17);  /* 0x100ed2024 */
    _objc_release(t17);  /* 0x100ed2078 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55488, 0x0));  /* table 101e55488, 64 entries */  /* 0x100ed208c */
    return 0;  /* 0x100ed208c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e554b8, 0x0));  /* table 101e554b8, 64 entries */  /* 0x100ed2114 */
    return 0;  /* 0x100ed2114 */
    _objc_release(0x101e27000);  /* 0x100ed211c */
    _objc_release(0x6d608c13);  /* 0x100ed2124 */
    /* 0x100ed2144: umull x8, w8, w9 */
    _objc_release(0x101e27000);  /* 0x100ed2168 */
    _objc_release(0x6d608c13);  /* 0x100ed2170 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e554c8, 0x0));  /* table 101e554c8, 64 entries */  /* 0x100ed2184 */
    return 0;  /* 0x100ed2184 */
    /* decoy store removed: slot never read */
    if ((t17 == 0x0)) goto L_100ed2354;  /* 0x100ed21a4 */
    *(uint64_t *)(x28) = 0;  /* 0x100ed21a8 */
    *(uint64_t *)(x28 + 0x8) = x28;  /* 0x100ed21a8 */
    *(uint64_t *)(x28 + 0x10) = 0x20000000;  /* 0x100ed21b4 */
    *(uint8_t *)(x28 + 0x18) = 0;  /* 0x100ed21b8 */
    *(uint64_t *)(x22) = 0;  /* 0x100ed21bc */
    *(uint64_t *)(x22 + 0x8) = x22;  /* 0x100ed21bc */
    *(uint64_t *)(x22 + 0x10) = 0x32000000;  /* 0x100ed21c8 */
    *(uint64_t *)(x22 + 0x18) = 0x132ec9000;  /* 0x100ed21ec */
    *(uint64_t *)(x22 + 0x20) = 0x132ec9000;  /* 0x100ed21ec */
    *(uint64_t *)(x22 + 0x28) = 0;  /* 0x100ed21f0 */
    /* 0x100ed2208: pacda x10, x9 */
    *(uint64_t *)(x21) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100ed220c */
    *(uint64_t *)(x21 + 0x8) = 0xc2000000;  /* 0x100ed2218 */
    *(uint64_t *)(x21 + 0x10) = 0x1c2ed3000;  /* 0x100ed2230 */
    *(uint64_t *)(x21 + 0x18) = 0x1c3933000;  /* 0x100ed2230 */
    t19 = (uint64_t)_objc_retain(t17);  /* 0x100ed223c */
    t20 = (uint64_t)_objc_retainBlock(x21, *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff5d8), 0x3365784d);  /* 0x100ed224c */
    t21 = (uint64_t)_dispatch_get_specific(0x1c4082000, *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff5d8), 0x3365784d);  /* 0x100ed2260 */
    /* decoy store removed: slot never read */
    if ((t21 == 0x1c4082000)) {
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e55528, 0x1));  /* table 101e55528, 64 entries */  /* 0x100ed2300 */
        return 0;  /* 0x100ed2300 */
        /* decoy store removed: slot never read */
        if ((((((0xfed4a767 / 0xf64cd452) * 0xf8800000) & 0xc3250000) + 0xd7020000) < 0x1d7a0000)) goto L_100ed1cb0;  /* 0x100ed2350 */
        goto L_100ed1d00;  /* 0x100ed2350 */
        /* decoy store removed: slot never read */
        /* 0x100ed2398: umull x14, w14, w12 */
        /* decoy store removed: slot never read */
        if ((((0xffffffffe737ffff >> 0xc2000000) | ~ 0x5be50000) < 0xa44f0000)) goto L_100ed2380;  /* 0x100ed23c0 */
        /* decoy store removed: slot never read */
        if ((a2 == 0xc2000000)) goto L_100ed2704;  /* 0x100ed23e4 */
        *(uint64_t *)(a2) = 0x1c3e25000;  /* 0x100ed23f4 */
        goto L_100ed2704;  /* 0x100ed23f8 */
    }
    /* indirect call through *(uint64_t *)(t20 + 0x10) */  /* 0x100ed2408 */
    goto L_100ed2cfc;  /* 0x100ed240c */
L_100ed2410:;
    t22 = ((*(uint64_t *)(t20 + 0x10)) & ~ 0xdedf3cbe) | (0xdedf3cbe & ~ (*(uint64_t *)(t20 + 0x10))) ^ ((*(uint64_t *)(t20 + 0x10)) & ~ 0xacf96cc) | (0xacf96cc & ~ (*(uint64_t *)(t20 + 0x10)));  /* 0x100ed243c */
    /* 0x100ed2468: umull x11, w10, w11 */
    t23 = (((t22 | ~ 0xffffffffffff7dbf) & ~ t20) | ~ ((t22 | ~ 0xffffffffffff7dbf) | ~ t20) + 0xdbef0000) - (0x14390000 >> 0xc2000000);  /* 0x100ed2470 */
    /* decoy store removed: slot never read */
    if ((0xbe1f0000 < ((0x14390000 >> 0xc2000000) + t23))) goto L_100ed2410;  /* 0x100ed2498 */
    t24 = ax_msg(a0, "stringByStandardizingPath", 1, 0x3365784d);  /* 0x100ed24a8 */
    t25 = (uint64_t)_objc_retainAutoreleasedReturnValue(t24);  /* 0x100ed24b0 */
    /* decoy store removed: slot never read */
    t26 = (((0xac85798d / 0x9cc1dc19) & ~ 0x22470000) - (0x22470000 & ~ (0xac85798d / 0x9cc1dc19)) | 0xc2000000) & ~ (((0xac85798d / 0x9cc1dc19) & ~ 0x22470000) - (0x22470000 & ~ (0xac85798d / 0x9cc1dc19)) & ~ 0x58650000);  /* 0x100ed24fc */
    /* decoy store removed: slot never read */
    if (((t26 & 0x2200000) != 0x13130000)) goto L_100ed2538;  /* 0x100ed2534 */
    goto L_100ed256c;  /* 0x100ed2534 */
    /* 0x100ed2548: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1c4082000) = 0xc2000000;  /* 0x100ed254c */
    *(uint64_t *)(0x1c4082000 + 0x8) = 0xc2000000;  /* 0x100ed254c */
    *(uint64_t *)(0x1c4082000 + 0x20) = 0xc2000000;  /* 0x100ed2550 */
    *(uint64_t *)(0x1c4082000 + 0x28) = 0xc2000000;  /* 0x100ed2550 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55218, 0x1));  /* table 101e55218, 64 entries */  /* 0x100ed2568 */
    return 0;  /* 0x100ed2568 */
    /* 0x100ed256c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1c4082000 + 0x20) = 0xc2000000;  /* 0x100ed2570 */
    *(uint64_t *)(0x1c4082000 + 0x28) = 0xc2000000;  /* 0x100ed2570 */
    *(uint64_t *)(0x1c4082000) = 0xc2000000;  /* 0x100ed2574 */
    *(uint64_t *)(0x1c4082000 + 0x8) = 0xc2000000;  /* 0x100ed2574 */
    *(uint64_t *)(0x1c4082000) = 0xc2000000;  /* 0x100ed2588 */
    *(uint64_t *)(0x1c4082000 + 0x8) = 0xc2000000;  /* 0x100ed2588 */
    *(uint64_t *)(0x1c4082000 + 0x20) = 0xc2000000;  /* 0x100ed258c */
    *(uint64_t *)(0x1c4082000 + 0x28) = 0xc2000000;  /* 0x100ed258c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55218, 0x1));  /* table 101e55218, 64 entries */  /* 0x100ed25a4 */
    return 0;  /* 0x100ed25a4 */
    t27 = ax_msg(0x101e27000, "componentsSeparatedByString:", 1, 0x1c3e25000);  /* 0x100ed25b4 */
    t28 = (uint64_t)_objc_retainAutoreleasedReturnValue(t27);  /* 0x100ed25bc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff5e0) = t28;  /* 0x100ed25c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55228, 0x1));  /* table 101e55228, 64 entries */  /* 0x100ed2638 */
    return 0;  /* 0x100ed2638 */
    goto L_100ed2ab0;  /* 0x100ed2640 */
L_100ed2644:;
    goto L_100ed11bc;  /* 0x100ed2644 */
L_100ed2648:;
    _objc_release(t20);  /* 0x100ed264c */
    _objc_release(*(uint64_t *)(x21 + 0x20));  /* 0x100ed2654 */
    t29 = (uint64_t)__Block_object_dispose(x22, 0xc2000000, 0x1c3e25000);  /* 0x100ed2660 */
    _objc_release(*(uint64_t *)(x22 + 0x28));  /* 0x100ed2668 */
    __Block_object_dispose(x28, 0xc2000000, 0x1c3e25000);  /* 0x100ed2674 */
    /* 0x100ed26a8: umull x8, w8, w9 */
    _objc_release(t20);  /* 0x100ed26c4 */
    _objc_release(*(uint64_t *)(x21 + 0x20));  /* 0x100ed26cc */
    t30 = (uint64_t)__Block_object_dispose(x22, 0xc2000000, 0x1c3e25000);  /* 0x100ed26d8 */
    _objc_release(*(uint64_t *)(x22 + 0x28));  /* 0x100ed26e0 */
    __Block_object_dispose(x28, 0xc2000000, 0x1c3e25000);  /* 0x100ed26ec */
    /* decoy store removed: slot never read */
    if (((/* ubfx */ 0) < 0xb1460000)) goto L_100ed2704;  /* 0x100ed2700 */
    goto L_100ed2648;  /* 0x100ed2700 */
L_100ed2704:;
    t31 = 0xddd40000 & ~ (((0x4020241c << 0xc2000000) - 0x4df1241c) + (0xc6d90000 | ~ ((0x4020241c << 0xc2000000) - 0x4df1241c)) + 0xc2000000);  /* 0x100ed2754 */
    t32 = (((0x4020241c << 0xc2000000) - 0x4df1241c) + (0xc6d90000 | ~ ((0x4020241c << 0xc2000000) - 0x4df1241c)) + 0xc2000000) & ~ 0xddd40000;  /* 0x100ed2758 */
    /* decoy store removed: slot never read */
    if (((t32 - t31) == 0xa4070000)) goto L_100ed2788;  /* 0x100ed2784 */
    goto L_100ed27a0;  /* 0x100ed2784 */
    _objc_release(t28);  /* 0x100ed278c */
    _objc_release(0x101e27000);  /* 0x100ed2794 */
    _objc_release(x28);  /* 0x100ed279c */
    _objc_release(t28);  /* 0x100ed27f8 */
    _objc_release(0x101e27000);  /* 0x100ed2800 */
    _objc_release(x28);  /* 0x100ed2808 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e555f8, 0x0));  /* table 101e555f8, 64 entries */  /* 0x100ed281c */
    return 0;  /* 0x100ed281c */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100ed2838:;
        return (uint64_t)0xc2000000;  /* 0x100ed2858 */
    }
    ___stack_chk_fail(0xc2000000, 0xc2000000, 0x1c3e25000);  /* 0x100ed285c */
    /* decoy store removed: slot never read */
    if ((t14 == 0xc2000000)) goto L_100ed2928;  /* 0x100ed287c */
    t33 = ((((((0x614ed0db / 0xc06cb5b5) & 0x7b500000) * 0xef890000 + 0x93d30000) - 0xf8fe0000) + 0x93d30000) == 0xc5c50000 ? 1 : 0);  /* 0x100ed28f4 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff5f0) = *(uint64_t *)(*(uint64_t *)(t28 + 0x10));  /* 0x100ed290c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55278, t33));  /* table 101e55278, 64 entries */  /* 0x100ed291c */
    return 0;  /* 0x100ed291c */
    /* decoy store removed: slot never read */
    goto L_100ed1258;  /* 0x100ed2924 */
L_100ed2928:;
    /* 0x100ed2974: umull x9, w8, w9 */
    t34 = (0x480f0000 >> 0xc2000000) + (((0x400200 << 0xc2000000) - 0x62ca2b44) + 0xacaf0000) - (0x480f0000 >> 0xc2000000) >> 0xc2000000;  /* 0x100ed2984 */
    t35 = (0x480f0000 >> 0xc2000000) + (((0x400200 << 0xc2000000) - 0x62ca2b44) + 0xacaf0000) - (0x480f0000 >> 0xc2000000) + 0x6dff0000;  /* 0x100ed2994 */
    /* decoy store removed: slot never read */
    if (((t35 - (t34 & 0xc2000000)) == 0x95a0000)) {
        goto L_100ed1f1c;  /* 0x100ed29c4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e555c8, 0x1));  /* table 101e555c8, 64 entries */  /* 0x100ed2a4c */
        return 0;  /* 0x100ed2a4c */
        _objc_release(0x6d600000);  /* 0x100ed2a54 */
        _objc_release(0x6d600000);  /* 0x100ed2a98 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e553c8, 0x1));  /* table 101e553c8, 64 entries */  /* 0x100ed2aac */
        return 0;  /* 0x100ed2aac */
    L_100ed2ab0:;
        _objc_release(t25);  /* 0x100ed2ab4 */
    L_100ed2ab8:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x183fff990)) + (0x1)));  /* runtime-computed target */  /* 0x100ed2b54 */
        return 0;  /* 0x100ed2b54 */
        _objc_release(x28);  /* 0x100ed2b5c */
        _objc_release(x22);  /* 0x100ed2b64 */
        t36 = (((0x9eed0eee / 0xd4949190) | ~ 0x604b0000) & (0x604b0000 | ~ (0x9eed0eee / 0xd4949190)) & ~ 0xe5870000) * (0xe5870000 & ((0x9eed0eee / 0xd4949190) | ~ 0x604b0000) & (0x604b0000 | ~ (0x9eed0eee / 0xd4949190)));  /* 0x100ed2b94 */
        t37 = (0xe5870000 | ~ ((0x9eed0eee / 0xd4949190) | ~ 0x604b0000) & (0x604b0000 | ~ (0x9eed0eee / 0xd4949190))) * (0xe5870000 & ~ ((0x9eed0eee / 0xd4949190) | ~ 0x604b0000) & (0x604b0000 | ~ (0x9eed0eee / 0xd4949190))) + t36;  /* 0x100ed2ba0 */
        _objc_release(x28);  /* 0x100ed2bc4 */
        _objc_release(x22);  /* 0x100ed2bcc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x183fff980)) + (((t37 * 0xeb30000) < 0xd2070000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ed2be0 */
        return 0;  /* 0x100ed2be0 */
    L_100ed2be4:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x183fff7a0)) + (0x1)));  /* runtime-computed target */  /* 0x100ed2c60 */
        return 0;  /* 0x100ed2c60 */
        t38 = (uint64_t)_objc_retainAutorelease(*(uint64_t *)((*(uint64_t *)(x22 + 0x8)) + 0x28), 0xc2000000, 0x1c3e25000);  /* 0x100ed2c6c */
        *(uint64_t *)(a2) = t38;  /* 0x100ed2c74 */
        /* 0x100ed2cac: umull x8, w8, w9 */
        t39 = (uint64_t)_objc_retainAutorelease(*(uint64_t *)((*(uint64_t *)(x22 + 0x8)) + 0x28), 0xc2000000, 0x1c3e25000);  /* 0x100ed2ccc */
        *(uint64_t *)(a2) = t39;  /* 0x100ed2cd4 */
        /* decoy store removed: slot never read */
        t40 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x183fff810)) + ((((((t28 - 0xe4d1298a) + 0x10f20000) | 0x7f670000) >> 0xc2000000) > 0x47600000 ? 1 : 0)));  /* 0x100ed2ce8 */
        ax_indirect_jump(t40);  /* runtime-computed target */  /* 0x100ed2cf0 */
        return 0;  /* 0x100ed2cf0 */
        __Unwind_Resume(t28, 0xc2000000, 0x1c3e25000);  /* 0x100ed2cf8 */
    L_100ed2cfc:;
        /* decoy store removed: slot never read */
        t41 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x183fff830)) + ((a2 == 0xc2000000 ? 1 : 0) | (*(uint8_t *)((*(uint64_t *)(x28 + 0x8)) + 0x18)) & 0xc2000000));  /* 0x100ed2d24 */
        ax_indirect_jump(t41);  /* runtime-computed target */  /* 0x100ed2d2c */
        return 0;  /* 0x100ed2d2c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x183fff820)) + (0x0)));  /* runtime-computed target */  /* 0x100ed2da8 */
        return 0;  /* 0x100ed2da8 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff5d8) = ax_selector("countByEnumeratingWithState:objects:count:");  /* 0x100ed2db8 */
        t42 = ax_msg(t28, "countByEnumeratingWithState:objects:count:", 3, 0x47320000, *(uint8_t *)((*(uint64_t *)(x28 + 0x8)) + 0x18), 0xc2000000);  /* 0x100ed2dc8 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fff600) = t42;  /* 0x100ed2dcc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x183fffca0)) + (0x1)));  /* runtime-computed target */  /* 0x100ed2e54 */
        return 0;  /* 0x100ed2e54 */
        /* 0x100ed2e8c: umull x8, w8, w9 */
        /* decoy store removed: slot never read */
        t43 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x183fffc90)) + ((((0x81810601c5bd108 >> 0xc2000000) >> 0xc2000000) != 0x54ea0000 ? 1 : 0)));  /* 0x100ed2eac */
        ax_indirect_jump(t43);  /* runtime-computed target */  /* 0x100ed2eb4 */
        return 0;  /* 0x100ed2eb4 */
        t44 = (*(uint64_t *)(((uint64_t)ax_frame) + 0x183fffc90)) & ~ (0x44c90424 | t43) * (0x44c90424 & t43) + (0x44c90424 & ~ t43) * (t43 & ~ 0x44c90424);  /* 0x100ed2ee4 */
        t45 = (0x44c90424 | t43) * (0x44c90424 & t43) + (0x44c90424 & ~ t43) * (t43 & ~ 0x44c90424) & ~ (*(uint64_t *)(((uint64_t)ax_frame) + 0x183fffc90));  /* 0x100ed2ee8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x183fffcb0)) + ((((t45 - t44) * 0x64930000) < 0xaa190000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ed2f1c */
        return 0;  /* 0x100ed2f1c */
        _objc_release(x22);  /* 0x100ed2f24 */
        _objc_release(((uint64_t)ax_frame) + 0x183fff5d0);  /* 0x100ed2f2c */
        t46 = (0xed5fe88d & ~ (*(uint8_t *)((*(uint64_t *)(x28 + 0x8)) + 0x18))) * ((*(uint8_t *)((*(uint64_t *)(x28 + 0x8)) + 0x18)) & ~ 0xed5fe88d);  /* 0x100ed2f7c */
        t47 = (0xed5fe88d | (*(uint8_t *)((*(uint64_t *)(x28 + 0x8)) + 0x18))) * (0xed5fe88d & (*(uint8_t *)((*(uint64_t *)(x28 + 0x8)) + 0x18))) + t46;  /* 0x100ed2f88 */
        _objc_release(x22);  /* 0x100ed2fa4 */
        _objc_release(((uint64_t)ax_frame) + 0x183fff5d0);  /* 0x100ed2fac */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x183fff790)) + (((t47 + 0x6020000) != 0xb7250000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ed2fc0 */
        return 0;  /* 0x100ed2fc0 */
        _dispatch_sync(*(uint64_t *)((*(uint8_t *)((*(uint64_t *)(x28 + 0x8)) + 0x18)) + 0x398), 0x6020000, 0x47320000);  /* 0x100ed2fcc */
        _dispatch_sync(*(uint64_t *)((*(uint8_t *)((*(uint64_t *)(x28 + 0x8)) + 0x18)) + 0x398), 0x6020000, 0x47320000);  /* 0x100ed302c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x183fff850)) + (0x0)));  /* runtime-computed target */  /* 0x100ed3040 */
        return 0;  /* 0x100ed3040 */
        *(uint64_t *)(0x1020823c8) = 0xc2000000;  /* 0x100ed3048 */
        t48 = (uint64_t)_objc_retain(((uint64_t)ax_frame) + 0x183fff5d0);  /* 0x100ed3078 */
        _objc_retain(0x47320000);  /* 0x100ed3080 */
        *(uint64_t *)(*(uint8_t *)((*(uint64_t *)(x28 + 0x8)) + 0x18)) = 0xc2000000;  /* 0x100ed30e0 */
        t49 = (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xc2000000) - 0xc2000000) - 0xc2000000) - 0xc2000000) - 0xc2000000) - 0xc2000000) - 0xc2000000;  /* 0x100ed30ec */
        t50 = (uint64_t)_objc_retain(((uint64_t)ax_frame) + 0x183fff5d0);  /* 0x100ed3110 */
        _objc_retain(0x47320000);  /* 0x100ed3118 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x183fffe40)) + (0x1)));  /* runtime-computed target */  /* 0x100ed3134 */
        return 0;  /* 0x100ed3134 */
    L_100ed0bf4:;  /* target 0x100ed0bf4 was not a block leader */
        /* control continues at the address above */
    L_100ed0ca4:;  /* target 0x100ed0ca4 was not a block leader */
        /* control continues at the address above */
    L_100ed1720:;  /* target 0x100ed1720 was not a block leader */
        /* control continues at the address above */
    L_100ed19f4:;  /* target 0x100ed19f4 was not a block leader */
        /* control continues at the address above */
    L_100ed1bbc:;  /* target 0x100ed1bbc was not a block leader */
        /* control continues at the address above */
    L_100ed1cb0:;  /* target 0x100ed1cb0 was not a block leader */
        /* control continues at the address above */
    L_100ed1d00:;  /* target 0x100ed1d00 was not a block leader */
        /* control continues at the address above */
    L_100ed1d28:;  /* target 0x100ed1d28 was not a block leader */
        /* control continues at the address above */
    L_100ed1e44:;  /* target 0x100ed1e44 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
L_100ed1f1c:;  /* target 0x100ed1f1c was not a block leader */
    /* control continues at the address above */
L_100ed2090:;  /* target 0x100ed2090 was not a block leader */
    /* control continues at the address above */
L_100ed2354:;  /* target 0x100ed2354 was not a block leader */
    /* control continues at the address above */
L_100ed2380:;  /* target 0x100ed2380 was not a block leader */
    /* control continues at the address above */
L_100ed2538:;  /* target 0x100ed2538 was not a block leader */
    /* control continues at the address above */
L_100ed256c:;  /* target 0x100ed256c was not a block leader */
    /* control continues at the address above */
L_100ed2788:;  /* target 0x100ed2788 was not a block leader */
    /* control continues at the address above */
L_100ed27a0:;  /* target 0x100ed27a0 was not a block leader */
    /* control continues at the address above */
L_100ed2fc4:;  /* target 0x100ed2fc4 was not a block leader */
    /* control continues at the address above */
L_100ed2fd0:;  /* target 0x100ed2fd0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ed3138(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ed3138 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* ldr x8, [x20 + 0x28] (untracked base) */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = x0;  /* 0x100ed3164 */
    t1 = sub_100ec9430(*(uint64_t *)(a0 + 0x20), 0x0, 0x1, ((uint64_t)ax_frame) + 0x0, a4, a5);  /* 0x100ed3174 */
    _objc_storeStrong(x20, x0);  /* 0x100ed3184 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x8)) + 0x18) = t1;  /* 0x100ed3190 */
    return (uint64_t)0;  /* 0x100ed31a4 */
}

uint64_t sub_100ed31a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ed31a8 */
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
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1c0];
    /* decoy store removed: slot never read */
    /* 0x100ed31fc: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55628, 0x1));  /* table 101e55628, 64 entries */  /* 0x100ed3360 */
    return 0;  /* 0x100ed3360 */
L_100ed3364:;
L_100ed337c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55638, 0x0));  /* table 101e55638, 64 entries */  /* 0x100ed33f0 */
    return 0;  /* 0x100ed33f0 */
L_100ed33f4:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
    L_100ed3410:;
        /* 0x100ed344c: umull x9, w9, w10 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e55658, 0x0));  /* table 101e55658, 64 entries */  /* 0x100ed3474 */
        return 0;  /* 0x100ed3474 */
    L_100ed3478:;
        /* decoy store removed: slot never read */
        if ((((((0x2d6ab94f / 0xf7d1c40) - 0x5c5433e4) | 0x4382e24e) + 0x9311e081) > 0x1ca53625)) {
        L_100ed34ec:;
            _objc_release(x23);  /* 0x100ed34f0 */
            t1 = (uint64_t)__Block_object_dispose(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30, 0x8, a2);  /* 0x100ed34fc */
            _objc_release(*(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30) + 0x28));  /* 0x100ed3504 */
            __Block_object_dispose((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20, 0x8, a2);  /* 0x100ed3510 */
        }
        _objc_release(x23);  /* 0x100ed3580 */
        t2 = (uint64_t)__Block_object_dispose(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30, 0x8, a2);  /* 0x100ed358c */
        _objc_release(*(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30) + 0x28));  /* 0x100ed3594 */
        __Block_object_dispose((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20, 0x8, a2);  /* 0x100ed35a0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e556f8, 0x1));  /* table 101e556f8, 64 entries */  /* 0x100ed35b4 */
        return 0;  /* 0x100ed35b4 */
    L_100ed35b8:;
        return (uint64_t)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30) - 0x30) & 0x1;  /* 0x100ed35d8 */
        _objc_release(x23);  /* 0x100ed35e4 */
        t3 = (uint64_t)__Block_object_dispose(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30, 0x8, a2);  /* 0x100ed35f0 */
        _objc_release(*(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30) + 0x28));  /* 0x100ed35f8 */
        t4 = (uint64_t)__Block_object_dispose((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20, 0x8, a2);  /* 0x100ed3604 */
        __Unwind_Resume(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30) - 0x30) & 0x1, 0x8, a2);  /* 0x100ed360c */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x90)) + 0x8));  /* runtime-computed target */  /* 0x100ed3640 */
    return 0;  /* 0x100ed3640 */
L_100ed3644:;
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) = 0;  /* 0x100ed3664 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) + 0x8) = (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20;  /* 0x100ed3664 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) + 0x10) = 0x20000000;  /* 0x100ed3670 */
    *(uint8_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) + 0x18) = 0;  /* 0x100ed3674 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30) = 0;  /* 0x100ed3678 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30) + 0x8) = ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30;  /* 0x100ed3678 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30) + 0x10) = 0x32000000;  /* 0x100ed3684 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30) + 0x18) = 0x100ec911c;  /* 0x100ed3688 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30) + 0x20) = 0x100ec912c;  /* 0x100ed3688 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30) + 0x28) = 0;  /* 0x100ed368c */
    /* 0x100ed3698: pacda x8, x28 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30) - 0x30) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100ed369c */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30) - 0x30) + 0x8) = 0xc2000000;  /* 0x100ed36a8 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30) - 0x30) + 0x10) = 0x1c2ed3000;  /* 0x100ed36c4 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30) - 0x30) + 0x18) = 0x1c3933000;  /* 0x100ed36c4 */
    t5 = (uint64_t)_objc_retainBlock((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30) - 0x30, 0x8, a2);  /* 0x100ed36d0 */
    _dispatch_get_specific(0x1c4082000, 0x8, a2);  /* 0x100ed36dc */
L_100ed36e0:;
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) = 0;  /* 0x100ed370c */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) + 0x8) = (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20;  /* 0x100ed370c */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) + 0x10) = 0x20000000;  /* 0x100ed3728 */
    *(uint8_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) + 0x18) = 0;  /* 0x100ed372c */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30) = 0;  /* 0x100ed3754 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30) + 0x8) = ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30;  /* 0x100ed3754 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30) + 0x10) = 0x32000000;  /* 0x100ed3760 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30) + 0x18) = 0x120ec9000;  /* 0x100ed3764 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30) + 0x20) = 0x120ec9000;  /* 0x100ed3764 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30) + 0x28) = 0;  /* 0x100ed3768 */
    /* 0x100ed3774: pacda x8, x28 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30) - 0x30) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100ed3778 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30) - 0x30) + 0x8) = 0xc2000000;  /* 0x100ed3784 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30) - 0x30) + 0x10) = 0x1c2ed3000;  /* 0x100ed37a0 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30) - 0x30) + 0x18) = 0x1c3933000;  /* 0x100ed37a0 */
    t6 = (uint64_t)_objc_retainBlock((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30) - 0x30, 0x8, a2);  /* 0x100ed37ac */
    _dispatch_get_specific(0x1c4082000, 0x8, a2);  /* 0x100ed37c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x80)) + (0x1)));  /* runtime-computed target */  /* 0x100ed37dc */
    return 0;  /* 0x100ed37dc */
L_100ed37e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x70)) + ((0 == 0x1c4082000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ed37f8 */
    return 0;  /* 0x100ed37f8 */
L_100ed37fc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x60)) + (0x0)));  /* runtime-computed target */  /* 0x100ed381c */
    return 0;  /* 0x100ed381c */
L_100ed3820:;
    _dispatch_sync(*(uint64_t *)(0x102082000 + 0x398), t6, a2);  /* 0x100ed3830 */
    goto L_100ed384c;  /* 0x100ed3834 */
L_100ed3838:;
    /* indirect call through *(uint64_t *)(t6 + 0x10) */  /* 0x100ed3844 */
L_100ed384c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x20)) + (0x1)));  /* runtime-computed target */  /* 0x100ed38dc */
    return 0;  /* 0x100ed38dc */
L_100ed38e0:;
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint64_t *)(0x1 + 0x10)) + (((((0x22220031a << 0xc2000000) - 0x27334031a) | ~ 0xd8890000) < 0x90310000 ? 1 : 0)));  /* 0x100ed3944 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100ed394c */
    return 0;  /* 0x100ed394c */
L_100ed3950:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1)) + (((/* cinc */ 0) - 0) & 0xc2000000)));  /* runtime-computed target */  /* 0x100ed396c */
    return 0;  /* 0x100ed396c */
L_100ed3970:;
    t8 = (uint64_t)_objc_retainAutorelease(*(uint64_t *)((*(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) - 0x30) + 0x8)) + 0x28), t6, a2);  /* 0x100ed3978 */
    *(uint64_t *)(0x28a0000) = t8;  /* 0x100ed397c */
    goto L_100ed3478;  /* 0x100ed3988 */
L_100ed398c:;
    t9 = sub_1018d2a68(t8, t6, a2, a3, a4, a5);  /* 0x100ed398c */
    goto L_100ed3820;  /* 0x100ed3990 */
L_100ed3994:;
    *(uint64_t *)(t9) = 0;  /* 0x100ed3994 */
L_100ed3998:;
    /* 0x100ed39c0: umull x9, w9, w10 */
    t10 = (0xffffffff87d3dda4 >> 0xc2000000) | ~ (*(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) + 0x8)) * (0xffffffff87d3dda4 >> 0xc2000000) & ~ (*(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) + 0x8));  /* 0x100ed39d4 */
    t11 = (0xffffffff87d3dda4 >> 0xc2000000) | (*(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) + 0x8)) * (0xffffffff87d3dda4 >> 0xc2000000) & (*(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - 0x30) - 0x20) + 0x8)) + t10;  /* 0x100ed39e0 */
    *(uint64_t *)(t9) = 0;  /* 0x100ed3a00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0xb0)) + (((t11 ^ 0x40740000) < 0xbca30000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ed3a14 */
    return 0;  /* 0x100ed3a14 */
}

uint64_t sub_100ed3a18(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ed3a18 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* 0x100ed3a84: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55708, 0x0));  /* table 101e55708, 64 entries */  /* 0x100ed3b1c */
    return 0;  /* 0x100ed3b1c */
L_100ed3b20:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101e55708, 0x0)) == 0x0)) {
        goto L_100ed3f04;  /* 0x100ed3b38 */
    }
    *(uint8_t *)(0x101e25520) = 0x2f;  /* 0x100ed3b58 */
    *(uint8_t *)(0x101e25520 + 0x1) = 0x70;  /* 0x100ed3b68 */
    *(uint8_t *)(0x101e25520 + 0x2) = 0x72;  /* 0x100ed3b78 */
    *(uint8_t *)(0x101e25520 + 0x3) = 0x69;  /* 0x100ed3b94 */
    *(uint8_t *)(0x101e25520 + 0x4) = 0x76;  /* 0x100ed3ba4 */
    *(uint8_t *)(0x101e25520 + 0x5) = 0xffffff61;  /* 0x100ed3bb0 */
    *(uint8_t *)(0x101e25520 + 0x6) = 0x74;  /* 0x100ed3bc0 */
    *(uint8_t *)(0x101e25520 + 0x7) = 0x96;  /* 0x100ed3be0 */
    *(uint8_t *)(0x101e25520 + 0x8) = 0x2f;  /* 0x100ed3bf0 */
    *(uint8_t *)(0x101e25520 + 0x9) = 0x76;  /* 0x100ed3bfc */
    *(uint8_t *)(0x101e25520 + 0xa) = 0x61;  /* 0x100ed3c0c */
    *(uint8_t *)(0x101e25520 + 0xb) = 0x72;  /* 0x100ed3c18 */
    *(uint8_t *)(0x101e25520 + 0xc) = 0x2f;  /* 0x100ed3c28 */
    *(uint8_t *)(0x101e25520 + 0xd) = 0x53;  /* 0x100ed3c40 */
    *(uint8_t *)(0x101e25520 + 0xe) = 0x7f;  /* 0x100ed3c58 */
    *(uint8_t *)(0x101e25520 + 0xf) = 0x9d;  /* 0x100ed3c78 */
    *(uint8_t *)(0x101e25520 + 0x10) = 0x69;  /* 0x100ed3c84 */
    *(uint8_t *)(0x101e25520 + 0x11) = 0x6c;  /* 0x100ed3ca8 */
    *(uint8_t *)(0x101e25520 + 0x12) = 0x65;  /* 0x100ed3cb8 */
    *(uint8_t *)(0x101e25520 + 0x13) = 0x2f;  /* 0x100ed3cc8 */
    /* 0x100ed3cd4: bfxil w10, w12, #0, #4 */
    *(uint8_t *)(0x101e25520 + 0x14) = 0x4c;  /* 0x100ed3cd8 */
    *(uint8_t *)(0x101e25520 + 0x15) = 0x90;  /* 0x100ed3cf8 */
    *(uint8_t *)(0x101e25520 + 0x16) = 0xdddddd6e;  /* 0x100ed3d04 */
    *(uint8_t *)(0x101e25520 + 0x17) = 0x74;  /* 0x100ed3d14 */
    *(uint8_t *)(0x101e25520 + 0x18) = 0x71;  /* 0x100ed3d28 */
    *(uint8_t *)(0x101e25520 + 0x19) = 0x69;  /* 0x100ed3d34 */
    *(uint8_t *)(0x101e25520 + 0x1a) = 0x91;  /* 0x100ed3d54 */
    *(uint8_t *)(0x101e25520 + 0x1b) = 0x65;  /* 0x100ed3d60 */
    *(uint8_t *)(0x101e25520 + 0x1c) = 0x72;  /* 0x100ed3d84 */
    *(uint8_t *)(0x101e25520 + 0x1d) = 0x8c;  /* 0x100ed3d90 */
    *(uint8_t *)(0x101e25520 + 0x1e) = 0x2f;  /* 0x100ed3dac */
    *(uint8_t *)(0x101e25520 + 0x1f) = 0xa7;  /* 0x100ed3dc4 */
    *(uint8_t *)(0x101e25520 + 0x20) = 0x61;  /* 0x100ed3de0 */
    *(uint8_t *)(0x101e25520 + 0x21) = 0x8b;  /* 0x100ed3e00 */
    *(uint8_t *)(0x101e25520 + 0x22) = 0x61;  /* 0x100ed3e10 */
    *(uint8_t *)(0x101e25520 + 0x23) = 0x2f;  /* 0x100ed3e20 */
    *(uint8_t *)(0x101e25520 + 0x24) = 0x63;  /* 0x100ed3e38 */
    *(uint8_t *)(0x101e25520 + 0x25) = 0x7b;  /* 0x100ed3e4c */
    *(uint8_t *)(0x101e25520 + 0x26) = 0x70;  /* 0x100ed3e5c */
    *(uint8_t *)(0x101e25520 + 0x27) = 0x6c;  /* 0x100ed3e70 */
    *(uint8_t *)(0x101e25520 + 0x28) = 0x69;  /* 0x100ed3e80 */
    *(uint8_t *)(0x101e25520 + 0x29) = 0x63;  /* 0x100ed3e8c */
    *(uint8_t *)(0x101e25520 + 0x2a) = 0x61;  /* 0x100ed3e9c */
    /* 0x100ed3eac: bfxil w11, w12, #0, #4 */
    *(uint8_t *)(0x101e25520 + 0x2b) = 0x71;  /* 0x100ed3eb4 */
    *(uint8_t *)(0x101e25520 + 0x2c) = 0x69;  /* 0x100ed3ec4 */
    *(uint8_t *)(0x101e25520 + 0x2d) = 0x6f;  /* 0x100ed3ee0 */
    *(uint8_t *)(0x101e25520 + 0x2e) = 0x6e;  /* 0x100ed3ef0 */
    *(uint8_t *)(0x101e25520 + 0x2f) = 0x0;  /* 0x100ed3f00 */
L_100ed3f04:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55738, 0x1));  /* table 101e55738, 64 entries */  /* 0x100ed3f74 */
    return 0;  /* 0x100ed3f74 */
L_100ed3f78:;
    *(uint64_t *)(0x1020823cc) = 0x1;  /* 0x100ed3f7c */
    /* ldr x8, [x20 + 0x28] (untracked base) */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = x0;  /* 0x100ed3f98 */
    t1 = sub_100ec9430(0x101e25550, 0x1, 0x0, ((uint64_t)ax_frame) + 0x0, a4, a5);  /* 0x100ed3fac */
    _objc_storeStrong(x20, x0);  /* 0x100ed3fbc */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t1;  /* 0x100ed3fc8 */
L_100ed3fcc:;
    /* 0x100ed3ff8: umull x8, w8, w9 */
    *(uint64_t *)(0x1020823cc) = 0x1;  /* 0x100ed4014 */
    /* ldr x8, [x20 + 0x28] (untracked base) */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = x0;  /* 0x100ed4030 */
    t2 = sub_100ec9430(0x101e25550, 0x1, 0x0, ((uint64_t)ax_frame) + 0x0, a4, a5);  /* 0x100ed4044 */
    _objc_storeStrong(x20, x0);  /* 0x100ed4054 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t2;  /* 0x100ed4060 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55748, 0x0));  /* table 101e55748, 64 entries */  /* 0x100ed4074 */
    return 0;  /* 0x100ed4074 */
L_100ed4078:;
    return (uint64_t)0;  /* 0x100ed4090 */
L_100ed4094:;
L_100ed4098:;
    t3 = (0xffffffffa2769263 | (ax_dispatch(0x101e55748, 0x0))) * (0xffffffffa2769263 & (ax_dispatch(0x101e55748, 0x0))) + (0xffffffffa2769263 & ~ (ax_dispatch(0x101e55748, 0x0))) * ((ax_dispatch(0x101e55748, 0x0)) & 0xffffffff5d896d9c);  /* 0x100ed40d8 */
    /* decoy store removed: slot never read */
    if ((((t3 + (0xabaa9ece | ~ t3)) + 0x1) > 0x478a3482)) goto L_100ed4094;  /* 0x100ed410c */
    goto L_100ed3b20;  /* 0x100ed410c */
}

uint64_t sub_100ed4110(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ed4110 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4f0];
    /* decoy store removed: slot never read */
    /* 0x100ed4174: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55758, 0x0));  /* table 101e55758, 64 entries */  /* 0x100ed428c */
    return 0;  /* 0x100ed428c */
L_100ed4290:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffffe0) = 0;  /* 0x100ed42a8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ed42c4: pacda x11, x8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffffd0) = 0x101930000;  /* 0x100ed42c8 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffffe0) = 0x100ed467c;  /* 0x100ed42e0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_objc_retainBlock(((uint64_t)ax_frame) + 0xc1ffffd0, a1, a2);  /* 0x100ed42e8 */
    _dispatch_get_specific(0x1c4082000, a1, a2);  /* 0x100ed42f4 */
L_100ed42f8:;
    /* 0x100ed4338: umull x9, w8, w9 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffffe0) = 0;  /* 0x100ed437c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ed4398: pacda x10, x8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffffd0) = 0x101930000;  /* 0x100ed439c */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffffe0) = 0x100ed467c;  /* 0x100ed43b4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = (uint64_t)_objc_retainBlock(((uint64_t)ax_frame) + 0x0, a1, a2);  /* 0x100ed43bc */
    _dispatch_get_specific(0x1c4082000, a1, a2);  /* 0x100ed43d0 */
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + ((((0x28450000 >> 0xc2000000) + (0x28450000 >> 0xc2000000 - 0x37960c505ca7d557) + 0xc68e0000) < 0x5fd10000 ? 1 : 0)));  /* 0x100ed43e0 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100ed43e8 */
    return 0;  /* 0x100ed43e8 */
L_100ed43ec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x170)) + ((0 == 0x1c4082000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ed4404 */
    return 0;  /* 0x100ed4404 */
L_100ed4408:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x160)) + (0x0)));  /* runtime-computed target */  /* 0x100ed4428 */
    return 0;  /* 0x100ed4428 */
L_100ed442c:;
    /* 0x100ed446c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x140)) + ((((0x90b00000 >> 0xc2000000) >> 0xc2000000) == 0xf66a0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ed4494 */
    return 0;  /* 0x100ed4494 */
L_100ed4498:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e557a8, 0x1));  /* table 101e557a8, 64 entries */  /* 0x100ed44f8 */
    return 0;  /* 0x100ed44f8 */
L_100ed44fc:;
    _dispatch_sync(*(uint64_t *)(0x102082000 + 0x398), t2, a2);  /* 0x100ed4508 */
    goto L_100ed4520;  /* 0x100ed450c */
L_100ed4510:;
    /* indirect call through *(uint64_t *)(t2 + 0x10) */  /* 0x100ed451c */
L_100ed4520:;
    /* 0x100ed454c: umull x8, w8, w9 */
    /* 0x100ed4568: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x101e557b8, (((((0xefa8c22e / 0x6baaed72) >> 0xc2000000) + 0x5ac60000) >> 0xc2000000) < 0x73170000 ? 1 : 0));  /* 0x100ed4588 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100ed4590 */
    return 0;  /* 0x100ed4590 */
L_100ed4594:;
    t5 = sub_1018d2cdc(t2, t2, a2, a3, a4, a5);  /* 0x100ed4594 */
    goto L_100ed44fc;  /* 0x100ed4598 */
L_100ed459c:;
    _objc_release(t2);  /* 0x100ed45a4 */
    t6 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x0, 0xc2000000, a2);  /* 0x100ed45b0 */
    __Unwind_Resume(t5, 0xc2000000, a2);  /* 0x100ed45b8 */
L_100ed45bc:;
    return (uint64_t)t5;  /* 0x100ed45dc */
L_100ed45e0:;
    _objc_release(t2);  /* 0x100ed45e4 */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x0, 0xc2000000, a2);  /* 0x100ed45f0 */
L_100ed45f4:;
    _objc_release(t2);  /* 0x100ed4654 */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x0, 0xc2000000, a2);  /* 0x100ed4660 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x140) + -0x100) = 0x1;  /* 0x100ed4668 */
    ax_indirect_jump(ax_dispatch(0x101e557c8, 0x1));  /* table 101e557c8, 64 entries */  /* 0x100ed4678 */
    return 0;  /* 0x100ed4678 */
}

uint64_t sub_100ed467c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ed467c */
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
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x490];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e557d8, 0x1));  /* table 101e557d8, 64 entries */  /* 0x100ed4aa0 */
    return 0;  /* 0x100ed4aa0 */
L_100ed4aa4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55988, 0x1020823d4));  /* table 101e55988, 64 entries */  /* 0x100ed4ab4 */
    return 0;  /* 0x100ed4ab4 */
L_100ed4ab8:;
    /* 0x100ed4adc: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55998, 0x1));  /* table 101e55998, 64 entries */  /* 0x100ed4b20 */
    return 0;  /* 0x100ed4b20 */
L_100ed4b24:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e559a8, 0x1));  /* table 101e559a8, 64 entries */  /* 0x100ed4b80 */
    return 0;  /* 0x100ed4b80 */
L_100ed4b84:;
    ax_msg(x21, "rH5xT9cL3w", 1, a2);  /* 0x100ed4b90 */
    /* 0x100ed4bc8: eon w10, w10, w11 */
    /* decoy store removed: slot never read */
L_100ed4c1c:;
    /* 0x100ed4c44: umull x16, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e559c8, 0x0));  /* table 101e559c8, 64 entries */  /* 0x100ed4c80 */
    return 0;  /* 0x100ed4c80 */
L_100ed4c84:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e559d8, 0));  /* table 101e559d8, 64 entries */  /* 0x100ed4c94 */
    return 0;  /* 0x100ed4c94 */
    t1 = sub_100ef0838(x21, 0x24082, a2, a3, a4, a5);  /* 0x100ed4c9c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e559f8, 0x1));  /* table 101e559f8, 64 entries */  /* 0x100ed4d64 */
    return 0;  /* 0x100ed4d64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55a08, t1));  /* table 101e55a08, 64 entries */  /* 0x100ed4d78 */
    return 0;  /* 0x100ed4d78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55a18, 0x1));  /* table 101e55a18, 64 entries */  /* 0x100ed4ddc */
    return 0;  /* 0x100ed4ddc */
    /* 0x100ed4e18: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55a28, 0x0));  /* table 101e55a28, 64 entries */  /* 0x100ed4e40 */
    return 0;  /* 0x100ed4e40 */
    ax_msg(x21, "pS8mK4vN2q", 1, a2);  /* 0x100ed4e50 */
    /* 0x100ed4eb8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* 0x100ed4f24: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55a48, 0x1));  /* table 101e55a48, 64 entries */  /* 0x100ed4f44 */
    return 0;  /* 0x100ed4f44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55a58, 0));  /* table 101e55a58, 64 entries */  /* 0x100ed4f58 */
    return 0;  /* 0x100ed4f58 */
    /* 0x100ed4f88: umull x10, w10, w11 */
    t2 = ((((0x2f15b6d7 / 0x1b770d2a) >> 0x3f) * 0xdf987cff) & ~ 0xcd5ec055) * (0xcd5ec055 & ~ (((0x2f15b6d7 / 0x1b770d2a) >> 0x3f) * 0xdf987cff));  /* 0x100ed4fac */
    t3 = ((((0x2f15b6d7 / 0x1b770d2a) >> 0x3f) * 0xdf987cff) | 0xcd5ec055) * ((((0x2f15b6d7 / 0x1b770d2a) >> 0x3f) * 0xdf987cff) & 0xcd5ec055) + t2;  /* 0x100ed4fb8 */
    /* decoy store removed: slot never read */
    if ((t3 > 0x876a84e6)) goto L_100ed5cb0;  /* 0x100ed4fdc */
    goto L_100ed5cbc;  /* 0x100ed4fdc */
L_100ed4fe0:;
    /* 0x100ed4fec: stlrb w23, [x8] */
    goto L_100ed5980;  /* 0x100ed4ff0 */
L_100ed4ff4:;
    goto L_100ed55f0;  /* 0x100ed4ff4 */
L_100ed4ff8:;
    goto L_100ed55f0;  /* 0x100ed4ff8 */
L_100ed4ffc:;
    /* 0x100ed5008: ldarb w8, [x8] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55888, (0x1020823c1 | (x21 == 0x0 ? 1 : 0)) & 0x1));  /* table 101e55888, 64 entries */  /* 0x100ed5030 */
    return 0;  /* 0x100ed5030 */
L_100ed5034:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55898, 0x0));  /* table 101e55898, 64 entries */  /* 0x100ed50b4 */
    return 0;  /* 0x100ed50b4 */
L_100ed50b8:;
    t4 = ((0x61935abe / 0xcb05e42b) | 0x37835986) * ((0x61935abe / 0xcb05e42b) & 0x37835986) + ((0x61935abe / 0xcb05e42b) | ~ 0x37835986) * ((0x61935abe / 0xcb05e42b) & ~ 0x37835986);  /* 0x100ed50f4 */
    t5 = ((t4 & ~ 0x5f32301c) | ~ (t4 | ~ 0x5f32301c) | 0x2f9fcee5) & ~ ((t4 & ~ 0x5f32301c) | ~ (t4 | ~ 0x5f32301c) & ~ 0xd060311a);  /* 0x100ed5128 */
    /* decoy store removed: slot never read */
    if ((t5 != 0x9a5655b4)) {
    L_100ed5158:;
        /* 0x100ed5158: ldarb wzr, [x9] */
    }
    /* 0x100ed5184: umull x10, w10, w11 */
    /* 0x100ed51a8: ldarb w10, [x9] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55868, 0x1));  /* table 101e55868, 64 entries */  /* 0x100ed51bc */
    return 0;  /* 0x100ed51bc */
L_100ed51c0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55878, 0x0));  /* table 101e55878, 64 entries */  /* 0x100ed51dc */
    return 0;  /* 0x100ed51dc */
L_100ed51e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e557f8, 0x1));  /* table 101e557f8, 64 entries */  /* 0x100ed51f8 */
    return 0;  /* 0x100ed51f8 */
L_100ed51fc:;
    *(uint16_t *)(0x101e255c0) = 0x45;  /* 0x100ed5218 */
    *(uint16_t *)(0x101e255c0 + 0x2) = 0x52;  /* 0x100ed5228 */
    *(uint16_t *)(0x101e255c0 + 0x4) = 0x52;  /* 0x100ed524c */
    *(uint16_t *)(0x101e255c0 + 0x6) = 0x2eef;  /* 0x100ed5268 */
    *(uint16_t *)(0x101e255c0 + 0x8) = 0x52;  /* 0x100ed5278 */
    *(uint16_t *)(0x101e255c0 + 0xa) = 0x2d;  /* 0x100ed5288 */
    *(uint16_t *)(0x101e255c0 + 0xc) = 0x31;  /* 0x100ed5298 */
    *(uint16_t *)(0x101e255c0 + 0xe) = 0xffce;  /* 0x100ed52b8 */
    *(uint16_t *)(0x101e255c0 + 0x10) = 0x34;  /* 0x100ed52c8 */
    *(uint16_t *)(0x101e255c0 + 0x12) = 0xffffffffffffff7f;  /* 0x100ed52e0 */
    *(uint16_t *)(0x101e255c0 + 0x14) = 0x53;  /* 0x100ed52f0 */
    *(uint16_t *)(0x101e255c0 + 0x16) = 0x70;  /* 0x100ed5300 */
    *(uint16_t *)(0x101e255c0 + 0x18) = 0x72;  /* 0x100ed5310 */
    *(uint16_t *)(0x101e255c0 + 0x1a) = 0x69;  /* 0x100ed5320 */
    *(uint16_t *)(0x101e255c0 + 0x1c) = 0x6e;  /* 0x100ed5330 */
    *(uint16_t *)(0x101e255c0 + 0x1e) = 0xff98;  /* 0x100ed5350 */
    *(uint16_t *)(0x101e255c0 + 0x20) = 0x384e;  /* 0x100ed5368 */
    *(uint16_t *)(0x101e255c0 + 0x22) = 0x6f;  /* 0x100ed5378 */
    *(uint16_t *)(0x101e255c0 + 0x24) = 0x61;  /* 0x100ed5388 */
    *(uint16_t *)(0x101e255c0 + 0x26) = 0x72;  /* 0x100ed5398 */
    *(uint16_t *)(0x101e255c0 + 0x28) = 0x64;  /* 0x100ed53a8 */
    *(uint16_t *)(0x101e255c0 + 0x2a) = 0x20;  /* 0x100ed53b8 */
    *(uint16_t *)(0x101e255c0 + 0x2c) = 0x48;  /* 0x100ed53c8 */
    *(uint16_t *)(0x101e255c0 + 0x2e) = 0x49;  /* 0x100ed53d8 */
    *(uint16_t *)(0x101e255c0 + 0x30) = 0x6f45;  /* 0x100ed53f4 */
    *(uint16_t *)(0x101e255c0 + 0x32) = 0x20;  /* 0x100ed5410 */
    *(uint16_t *)(0x101e255c0 + 0x34) = 0x8fdc;  /* 0x100ed5420 */
    *(uint16_t *)(0x101e255c0 + 0x36) = 0x7a0b;  /* 0x100ed5430 */
    *(uint16_t *)(0x101e255c0 + 0x38) = 0x6d3e;  /* 0x100ed5454 */
    *(uint16_t *)(0x101e255c0 + 0x3a) = 0x53d1;  /* 0x100ed5464 */
    *(uint16_t *)(0x101e255c0 + 0x3c) = 0x9884;  /* 0x100ed547c */
    *(uint16_t *)(0x101e255c0 + 0x3e) = 0x72ed;  /* 0x100ed548c */
    *(uint16_t *)(0x101e255c0 + 0x40) = 0x5931;  /* 0x100ed54b4 */
    *(uint16_t *)(0x101e255c0 + 0x42) = 0x8d25;  /* 0x100ed54c0 */
    *(uint16_t *)(0x101e255c0 + 0x44) = 0xffff3002;  /* 0x100ed54d8 */
    *(uint16_t *)(0x101e255c0 + 0x46) = 0x0;  /* 0x100ed54e8 */
L_100ed54ec:;
    *(uint64_t *)(ax_dispatch(0x101e55878, 0x0)) = 0x1;  /* 0x100ed54f0 */
    /* 0x100ed5500: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = q0;  /* 0x100ed5508 */
    t6 = sub_100296e98(((uint64_t)ax_frame) + 0x0, ax_selector("pS8mK4vN2q"), a2, a3, a4, a5);  /* 0x100ed550c */
    /* decoy store removed: slot never read */
    if ((q0 == 0x0)) goto L_100ed5ba0;  /* 0x100ed5530 */
L_100ed5534:;
    _objc_retain(sp);  /* 0x100ed5540 */
    /* 0x100ed5550: ldarb w8, [x8] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55818, 0x0));  /* table 101e55818, 64 entries */  /* 0x100ed556c */
    return 0;  /* 0x100ed556c */
L_100ed5570:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55828, 0x0));  /* table 101e55828, 64 entries */  /* 0x100ed55ec */
    return 0;  /* 0x100ed55ec */
L_100ed55f0:;
    _objc_release(sp);  /* 0x100ed55f8 */
    __Unwind_Resume(0, ax_selector("pS8mK4vN2q"), a2);  /* 0x100ed5600 */
L_100ed5604:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55968, 0x0));  /* table 101e55968, 64 entries */  /* 0x100ed5670 */
    return 0;  /* 0x100ed5670 */
    t7 = sub_100eddc08(0x101e25610, ax_selector("pS8mK4vN2q"), a2, a3, a4, a5);  /* 0x100ed567c */
    goto L_100ed5980;  /* 0x100ed5684 */
L_100ed5688:;
    goto L_100ed55f0;  /* 0x100ed5688 */
L_100ed568c:;
    ax_msg(sp, "trojanMem", 1, a2);  /* 0x100ed5698 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e558b8, 0x1));  /* table 101e558b8, 64 entries */  /* 0x100ed571c */
    return 0;  /* 0x100ed571c */
L_100ed5720:;
    /* 0x100ed5760: ccmp w9, #2, #8, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e558c8, 0x1));  /* table 101e558c8, 64 entries */  /* 0x100ed5778 */
    return 0;  /* 0x100ed5778 */
L_100ed577c:;
    /* decoy store removed: slot never read */
    if ((0 < 0x0)) goto L_100ed5980;  /* 0x100ed5790 */
L_100ed5794:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e558e8, 0x1));  /* table 101e558e8, 64 entries */  /* 0x100ed57e8 */
    return 0;  /* 0x100ed57e8 */
L_100ed57ec:;
    /* decoy store removed: slot never read */
    if (((0xffffffff6fff4f93 | ~ (ax_dispatch(0x101e558e8, 0x1))) != 0x9f6e65e0)) goto L_100ed5838;  /* 0x100ed5834 */
    goto L_100ed57ec;  /* 0x100ed5834 */
L_100ed5838:;
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(0x102082000 + 0x338)))) {
        goto L_100ed5980;  /* 0x100ed5854 */
    }
    ax_msg(*(uint64_t *)(0x102082000 + 0x328), "count", 1, a2);  /* 0x100ed5868 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55938, 0x1));  /* table 101e55938, 64 entries */  /* 0x100ed58d8 */
    return 0;  /* 0x100ed58d8 */
L_100ed58dc:;
    /* 0x100ed58f8: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55948, 0x0));  /* table 101e55948, 64 entries */  /* 0x100ed593c */
    return 0;  /* 0x100ed593c */
L_100ed5940:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_100ed5604;  /* 0x100ed595c */
    goto L_100ed5980;  /* 0x100ed595c */
L_100ed5960:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55848, 0x0));  /* table 101e55848, 64 entries */  /* 0x100ed597c */
    return 0;  /* 0x100ed597c */
L_100ed5980:;
    /* decoy store removed: slot never read */
    if (((((0x1befa933 / 0xd65dc805) | 0x4cb9270d) + 0x1156e66e3) < 0x4348b857)) goto L_100ed5d20;  /* 0x100ed59e8 */
    goto L_100ed5d28;  /* 0x100ed59e8 */
L_100ed59ec:;
    t8 = 0x10118345 & ~ (ax_dispatch(0x101e55a88, ((((0x1befa933 / 0xd65dc805) | 0x4cb9270d) + 0x1156e66e3) < 0x4348b857 ? 1 : 0)));  /* 0x100ed5a0c */
    t9 = 0x10118345 ^ (ax_dispatch(0x101e55a88, ((((0x1befa933 / 0xd65dc805) | 0x4cb9270d) + 0x1156e66e3) < 0x4348b857 ? 1 : 0))) + 0x10118345;  /* 0x100ed5a14 */
    t10 = ((t9 - t8) + ((t9 - t8) ^ 0x101e55a88) - ((t9 - t8) & ~ 0x101e55a88) < 0x12e748d0 ? 1 : 0);  /* 0x100ed5a38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e558a8, t10));  /* table 101e558a8, 64 entries */  /* 0x100ed5a4c */
    return 0;  /* 0x100ed5a4c */
L_100ed5a50:;
    t11 = (ax_dispatch(0x101e55a88, ((((0x1befa933 / 0xd65dc805) | 0x4cb9270d) + 0x1156e66e3) < 0x4348b857 ? 1 : 0))) & ~ 0x10609cb4;  /* 0x100ed5a70 */
    t12 = 0x10609cb4 & ~ (ax_dispatch(0x101e55a88, ((((0x1befa933 / 0xd65dc805) | 0x4cb9270d) + 0x1156e66e3) < 0x4348b857 ? 1 : 0)));  /* 0x100ed5a74 */
    t13 = (0x10609cb4 | (ax_dispatch(0x101e55a88, ((((0x1befa933 / 0xd65dc805) | 0x4cb9270d) + 0x1156e66e3) < 0x4348b857 ? 1 : 0)))) * (0x10609cb4 & (ax_dispatch(0x101e55a88, ((((0x1befa933 / 0xd65dc805) | 0x4cb9270d) + 0x1156e66e3) < 0x4348b857 ? 1 : 0)))) + (t12 * t11);  /* 0x100ed5a84 */
    /* decoy store removed: slot never read */
    if (((t13 | 0x2b7d3ef7) < 0xf2cffbaf)) goto L_100ed5ab8;  /* 0x100ed5ab4 */
    goto L_100ed5a50;  /* 0x100ed5ab4 */
L_100ed5ab8:;
    ax_msg(sp, "pid", 1, a2);  /* 0x100ed5ac4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55908, 0x1));  /* table 101e55908, 64 entries */  /* 0x100ed5b50 */
    return 0;  /* 0x100ed5b50 */
L_100ed5b54:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55918, 0x1));  /* table 101e55918, 64 entries */  /* 0x100ed5b9c */
    return 0;  /* 0x100ed5b9c */
L_100ed5ba0:;
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x20)) + 0x8)) + 0x18) = 0x0;  /* 0x100ed5ba8 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100ed5bc4:;
        return (uint64_t)0;  /* 0x100ed5be0 */
    }
    ___stack_chk_fail(0, ax_selector("pid"), a2);  /* 0x100ed5be4 */
L_100ed5be8:;
L_100ed5bec:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0xe6584f09 + 0x338) + 0x101e27000 + 0xac28a6c6d5f0da46) > 0x7614d5bd)) goto L_100ed5be8;  /* 0x100ed5c48 */
    goto L_100ed51e0;  /* 0x100ed5c48 */
L_100ed5c4c:;
    /* 0x100ed5c4c: ldarb wzr, [x8] */
L_100ed5c50:;
    /* 0x100ed5c98: ldarb w9, [x8] */
    /* decoy store removed: slot never read */
    if ((((((0xd9a05e65 / 0xd6a17ee9) * 0x92e91ffa) | 0x2f7e112) * 0xf1101140) < 0x3dd19278)) goto L_100ed5960;  /* 0x100ed5cac */
    goto L_100ed5c4c;  /* 0x100ed5cac */
    /* 0x100ed5cb8: stlrb wzr, [x10] */
    t14 = ((((0xd9a05e65 / 0xd6a17ee9) * 0x92e91ffa) | 0x2f7e112) * 0xf1101140) & ~ (0xe7fedcff & ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))));  /* 0x100ed5cd8 */
    /* 0x100ed5cdc: eon w10, w10, w9 */
    /* 0x100ed5d08: stlrb wzr, [x10] */
    /* decoy store removed: slot never read */
    t15 = ax_dispatch(0x101e55a78, ((((0xe7fedcff & ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) + t14) + 0x89b8789f) > 0x518212f1 ? 1 : 0));  /* 0x100ed5d14 */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100ed5d1c */
    return 0;  /* 0x100ed5d1c */
    _objc_release(sp);  /* 0x100ed5d24 */
    /* 0x100ed5d44: umull x8, w8, w9 */
    _objc_release(sp);  /* 0x100ed5d78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55a98, 0x0));  /* table 101e55a98, 64 entries */  /* 0x100ed5d8c */
    return 0;  /* 0x100ed5d8c */
L_100ed5d90:;
    /* 0x100ed5db0: umull x8, w8, w9 */
    /* 0x100ed5de8: ccmp x8, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55978, 0x1));  /* table 101e55978, 64 entries */  /* 0x100ed5e00 */
    return 0;  /* 0x100ed5e00 */
L_100ed5cb0:;  /* target 0x100ed5cb0 was not a block leader */
    /* control continues at the address above */
L_100ed5cbc:;  /* target 0x100ed5cbc was not a block leader */
    /* control continues at the address above */
L_100ed5d20:;  /* target 0x100ed5d20 was not a block leader */
    /* control continues at the address above */
L_100ed5d28:;  /* target 0x100ed5d28 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ed5e04(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ed5e04 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1c0];
    /* decoy store removed: slot never read */
    t1 = (((((0x554f30d4 / 0xfe023a2e) + 0xeb4fe7f3) - 0x4449dccf) - 0xeb4fe7f3) | ~ 0x59e15fa7) * (((((0x554f30d4 / 0xfe023a2e) + 0xeb4fe7f3) - 0x4449dccf) - 0xeb4fe7f3) & ~ 0x59e15fa7);  /* 0x100ed5e74 */
    t2 = (((((0x554f30d4 / 0xfe023a2e) + 0xeb4fe7f3) - 0x4449dccf) - 0xeb4fe7f3) | 0x59e15fa7) * (((((0x554f30d4 / 0xfe023a2e) + 0xeb4fe7f3) - 0x4449dccf) - 0xeb4fe7f3) & 0x59e15fa7) + t1;  /* 0x100ed5e80 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((t2 + 0x37e7e8ca) < 0x212b48ea)) {
        goto L_100ed5fd8;  /* 0x100ed5fc8 */
    }
    _dispatch_get_specific(0x102082390, a1, a2);  /* 0x100ed5fd4 */
L_100ed5fd8:;
    /* 0x100ed600c: umull x8, w8, w9 */
    _dispatch_get_specific(0x102082390, a1, a2);  /* 0x100ed6040 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55ab8, 0x0));  /* table 101e55ab8, 64 entries */  /* 0x100ed6054 */
    return 0;  /* 0x100ed6054 */
L_100ed6058:;
    /* decoy store removed: slot never read */
    if ((0 == 0x102082390)) {
    L_100ed6074:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x80086d5700ed6094);  /* runtime-computed target */  /* 0x100ed6090 */
        return 0;  /* 0x100ed6090 */
    L_100ed6094:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e55b08, 0x1));  /* table 101e55b08, 64 entries */  /* 0x100ed60f4 */
        return 0;  /* 0x100ed60f4 */
    L_100ed60f8:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e55b18, 0x0));  /* table 101e55b18, 64 entries */  /* 0x100ed6110 */
        return 0;  /* 0x100ed6110 */
    L_100ed6114:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x80086d5700ed62a4);  /* runtime-computed target */  /* 0x100ed6138 */
        return 0;  /* 0x100ed6138 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55ad8, 0x1));  /* table 101e55ad8, 64 entries */  /* 0x100ed61a0 */
    return 0;  /* 0x100ed61a0 */
L_100ed61a4:;
    t3 = sub_100ed63fc(0x101933428, a1, a2, a3, a4, a5);  /* 0x100ed61ac */
L_100ed61b0:;
    /* 0x100ed61fc: umull x8, w8, w9 */
    t4 = sub_100ed63fc(0x101933428, a1, a2, a3, a4, a5);  /* 0x100ed621c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55ae8, 0x0));  /* table 101e55ae8, 64 entries */  /* 0x100ed6230 */
    return 0;  /* 0x100ed6230 */
L_100ed6234:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55b48, 0x0));  /* table 101e55b48, 64 entries */  /* 0x100ed6288 */
    return 0;  /* 0x100ed6288 */
L_100ed628c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80086d5700ed6318);  /* runtime-computed target */  /* 0x100ed629c */
    return 0;  /* 0x100ed629c */
L_100ed62a0:;
    t5 = sub_1018d3050(t4, a1, a2, a3, a4, a5);  /* 0x100ed62a0 */
L_100ed62a4:;
    t6 = sub_1018d3050(t5, a1, a2, a3, a4, a5);  /* 0x100ed6300 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55b38, 0x1));  /* table 101e55b38, 64 entries */  /* 0x100ed6314 */
    return 0;  /* 0x100ed6314 */
L_100ed6318:;
    _dispatch_sync(*(uint64_t *)(0x102082000 + 0x398), 0x101933428, a2);  /* 0x100ed6328 */
L_100ed632c:;
    /* decoy store removed: slot never read */
L_100ed6394:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55b78, 0x1));  /* table 101e55b78, 64 entries */  /* 0x100ed63e0 */
    return 0;  /* 0x100ed63e0 */
L_100ed63e4:;
    return (uint64_t)0;  /* 0x100ed63f8 */
}

uint64_t sub_100ed63fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ed63fc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x220];
    /* decoy store removed: slot never read */
    /* 0x100ed6480: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55b88, 0x0));  /* table 101e55b88, 64 entries */  /* 0x100ed664c */
    return 0;  /* 0x100ed664c */
L_100ed6650:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101e55b88, 0x0)) == 0x0)) {
        goto L_100ed6e98;  /* 0x100ed6668 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55bb8, 0x0));  /* table 101e55bb8, 64 entries */  /* 0x100ed66f0 */
    return 0;  /* 0x100ed66f0 */
L_100ed66f4:;
    *(uint16_t *)(0x101e25680) = 0x45;  /* 0x100ed6714 */
    *(uint16_t *)(0x101e25680 + 0x2) = 0x52;  /* 0x100ed6724 */
    *(uint16_t *)(0x101e25680 + 0x4) = 0x52;  /* 0x100ed6740 */
    *(uint16_t *)(0x101e25680 + 0x6) = 0x4f;  /* 0x100ed6768 */
    *(uint16_t *)(0x101e25680 + 0x8) = 0x52;  /* 0x100ed6774 */
    *(uint16_t *)(0x101e25680 + 0xa) = 0x2d;  /* 0x100ed678c */
    *(uint16_t *)(0x101e25680 + 0xc) = 0x31;  /* 0x100ed67a0 */
    *(uint16_t *)(0x101e25680 + 0xe) = 0x31;  /* 0x100ed67c8 */
    *(uint16_t *)(0x101e25680 + 0x10) = 0x34;  /* 0x100ed67d4 */
    *(uint16_t *)(0x101e25680 + 0x12) = 0xff1a;  /* 0x100ed67ec */
    *(uint16_t *)(0x101e25680 + 0x14) = 0xffac;  /* 0x100ed67fc */
    *(uint16_t *)(0x101e25680 + 0x16) = 0x70;  /* 0x100ed681c */
    *(uint16_t *)(0x101e25680 + 0x18) = 0x72;  /* 0x100ed6840 */
    *(uint16_t *)(0x101e25680 + 0x1a) = 0x69;  /* 0x100ed6844 */
    *(uint16_t *)(0x101e25680 + 0x1c) = 0x41ef;  /* 0x100ed6854 */
    *(uint16_t *)(0x101e25680 + 0x1e) = 0x67;  /* 0x100ed6874 */
    *(uint16_t *)(0x101e25680 + 0x20) = 0x42;  /* 0x100ed68a4 */
    *(uint16_t *)(0x101e25680 + 0x22) = 0x6f;  /* 0x100ed68b8 */
    *(uint16_t *)(0x101e25680 + 0x24) = 0x61;  /* 0x100ed68d0 */
    *(uint16_t *)(0x101e25680 + 0x26) = 0x72;  /* 0x100ed68dc */
    *(uint16_t *)(0x101e25680 + 0x28) = 0x55ed;  /* 0x100ed68e8 */
    *(uint16_t *)(0x101e25680 + 0x2a) = 0xffdf;  /* 0x100ed68fc */
    *(uint16_t *)(0x101e25680 + 0x2c) = 0x19ff;  /* 0x100ed6914 */
    *(uint16_t *)(0x101e25680 + 0x2e) = 0x49;  /* 0x100ed6924 */
    *(uint16_t *)(0x101e25680 + 0x30) = 0x44;  /* 0x100ed6948 */
    *(uint16_t *)(0x101e25680 + 0x32) = 0x20;  /* 0x100ed6964 */
    *(uint16_t *)(0x101e25680 + 0x34) = 0x8fdc;  /* 0x100ed6974 */
    *(uint16_t *)(0x101e25680 + 0x36) = 0x7a0b;  /* 0x100ed6984 */
    *(uint16_t *)(0x101e25680 + 0x38) = 0x7fbf;  /* 0x100ed69a0 */
    *(uint16_t *)(0x101e25680 + 0x3a) = 0x7a0b;  /* 0x100ed69c4 */
    *(uint16_t *)(0x101e25680 + 0x3c) = 0x672a;  /* 0x100ed69d4 */
    *(uint16_t *)(0x101e25680 + 0x3e) = 0x80fd;  /* 0x100ed69f0 */
    *(uint16_t *)(0x101e25680 + 0x40) = 0x8fdb;  /* 0x100ed6a00 */
    *(uint16_t *)(0x101e25680 + 0x42) = 0x5165;  /* 0x100ed6a10 */
    *(uint16_t *)(0x101e25680 + 0x44) = 0x7fa9;  /* 0x100ed6a28 */
    *(uint16_t *)(0x101e25680 + 0x46) = 0x5dec;  /* 0x100ed6a44 */
    *(uint16_t *)(0x101e25680 + 0x48) = 0x7a7a;  /* 0x100ed6a54 */
    *(uint16_t *)(0x101e25680 + 0x4a) = 0x95f2;  /* 0x100ed6a78 */
    *(uint16_t *)(0x101e25680 + 0x4c) = 0x3002;  /* 0x100ed6a88 */
    *(uint16_t *)(0x101e25680 + 0x4e) = 0x1f2c;  /* 0x100ed6aa0 */
L_100ed6aa4:;
    *(uint16_t *)(0x101e25680) = 0x3f7f;  /* 0x100ed6ad4 */
    *(uint16_t *)(0x101e25680 + 0x2) = 0x52;  /* 0x100ed6b10 */
    *(uint16_t *)(0x101e25680 + 0x4) = 0x52;  /* 0x100ed6b18 */
    *(uint16_t *)(0x101e25680 + 0x6) = 0x4f;  /* 0x100ed6b3c */
    *(uint16_t *)(0x101e25680 + 0x8) = 0x407a;  /* 0x100ed6b78 */
    *(uint16_t *)(0x101e25680 + 0xa) = 0x2d;  /* 0x100ed6b7c */
    *(uint16_t *)(0x101e25680 + 0xc) = 0x31;  /* 0x100ed6b80 */
    *(uint16_t *)(0x101e25680 + 0xe) = 0x31;  /* 0x100ed6b94 */
    *(uint16_t *)(0x101e25680 + 0x10) = 0x34;  /* 0x100ed6bac */
    *(uint16_t *)(0x101e25680 + 0x12) = 0xff1a;  /* 0x100ed6bb8 */
    *(uint16_t *)(0x101e25680 + 0x14) = 0x53;  /* 0x100ed6bc4 */
    *(uint16_t *)(0x101e25680 + 0x16) = 0x1377;  /* 0x100ed6bdc */
    *(uint16_t *)(0x101e25680 + 0x18) = 0x72;  /* 0x100ed6be8 */
    *(uint16_t *)(0x101e25680 + 0x1a) = 0x69;  /* 0x100ed6c0c */
    *(uint16_t *)(0x101e25680 + 0x1c) = 0x6e;  /* 0x100ed6c18 */
    *(uint16_t *)(0x101e25680 + 0x1e) = 0x67;  /* 0x100ed6c28 */
    *(uint16_t *)(0x101e25680 + 0x20) = 0x70cf;  /* 0x100ed6c40 */
    *(uint16_t *)(0x101e25680 + 0x22) = 0x6f;  /* 0x100ed6c5c */
    *(uint16_t *)(0x101e25680 + 0x24) = 0x61;  /* 0x100ed6c6c */
    *(uint16_t *)(0x101e25680 + 0x26) = 0x72;  /* 0x100ed6c94 */
    *(uint16_t *)(0x101e25680 + 0x28) = 0x64;  /* 0x100ed6cac */
    *(uint16_t *)(0x101e25680 + 0x2a) = 0x2326;  /* 0x100ed6cb8 */
    *(uint16_t *)(0x101e25680 + 0x2c) = 0xffb7;  /* 0x100ed6cd0 */
    *(uint16_t *)(0x101e25680 + 0x2e) = 0x49;  /* 0x100ed6ce0 */
    *(uint16_t *)(0x101e25680 + 0x30) = 0x44;  /* 0x100ed6d00 */
    *(uint16_t *)(0x101e25680 + 0x32) = 0xffdf;  /* 0x100ed6d10 */
    *(uint16_t *)(0x101e25680 + 0x34) = 0x8fdc;  /* 0x100ed6d48 */
    *(uint16_t *)(0x101e25680 + 0x36) = 0x7a0b;  /* 0x100ed6d54 */
    *(uint16_t *)(0x101e25680 + 0x38) = 0x7ebf;  /* 0x100ed6d84 */
    *(uint16_t *)(0x101e25680 + 0x3a) = 0x7a0b;  /* 0x100ed6d90 */
    *(uint16_t *)(0x101e25680 + 0x3c) = 0x672a;  /* 0x100ed6d98 */
    *(uint16_t *)(0x101e25680 + 0x3e) = 0x80fd;  /* 0x100ed6da8 */
    *(uint16_t *)(0x101e25680 + 0x40) = 0x8fdb;  /* 0x100ed6dbc */
    *(uint16_t *)(0x101e25680 + 0x42) = 0x79f5;  /* 0x100ed6dc8 */
    *(uint16_t *)(0x101e25680 + 0x44) = 0x7fa9;  /* 0x100ed6de4 */
    *(uint16_t *)(0x101e25680 + 0x46) = 0x5dec;  /* 0x100ed6e00 */
    t1 = ((0xdb2af091 / 0xa0f4c5fc) | 0xd2c88e21) * ((0xdb2af091 / 0xa0f4c5fc) & 0xd2c88e21) + ((0xdb2af091 / 0xa0f4c5fc) | ~ 0xd2c88e21) * ((0xdb2af091 / 0xa0f4c5fc) & ~ 0xd2c88e21);  /* 0x100ed6e04 */
    *(uint16_t *)(0x101e25680 + 0x48) = 0x7a7a;  /* 0x100ed6e18 */
    *(uint16_t *)(0x101e25680 + 0x4a) = 0xfcfc95f2;  /* 0x100ed6e2c */
    *(uint16_t *)(0x101e25680 + 0x4c) = 0x3002;  /* 0x100ed6e3c */
    *(uint16_t *)(0x101e25680 + 0x4e) = 0x0;  /* 0x100ed6e60 */
    t2 = (((t1 | 0x577e3254) * (t1 & 0x577e3254) + (t1 & ~ 0x577e3254) * (0x577e3254 & ~ t1) & 0x8482dfb2) == 0xfd384658 ? 1 : 0);  /* 0x100ed6e80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55bc8, t2));  /* table 101e55bc8, 64 entries */  /* 0x100ed6e94 */
    return 0;  /* 0x100ed6e94 */
L_100ed6e98:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55bd8, 0x0));  /* table 101e55bd8, 64 entries */  /* 0x100ed6f1c */
    return 0;  /* 0x100ed6f1c */
L_100ed6f20:;
    *(uint64_t *)(0x1020823dc) = 0x1;  /* 0x100ed6f24 */
    /* 0x100ed6f28: stlrb wzr, [x25] */
    _objc_retain(*(uint64_t *)(0x102082000 + 0x318));  /* 0x100ed6f30 */
L_100ed6f34:;
    *(uint64_t *)(0x1020823dc) = 0x1;  /* 0x100ed6f84 */
    /* 0x100ed6f88: stlrb wzr, [x25] */
    _objc_retain(x19);  /* 0x100ed6f94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55be8, 0x0));  /* table 101e55be8, 64 entries */  /* 0x100ed6fa8 */
    return 0;  /* 0x100ed6fa8 */
L_100ed6fac:;
    /* decoy store removed: slot never read */
    if ((x19 == 0x0)) {
    L_100ed6fc8:;
        /* 0x100ed7000: umull x9, w9, w10 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e55c08, 0x0));  /* table 101e55c08, 64 entries */  /* 0x100ed7034 */
        return 0;  /* 0x100ed7034 */
    L_100ed7038:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e55c18, 0x0));  /* table 101e55c18, 64 entries */  /* 0x100ed7090 */
        return 0;  /* 0x100ed7090 */
    L_100ed7094:;
        ax_msg(x19, "pS8mK4vN2q", 1, 0x53);  /* 0x100ed70a0 */
        /* decoy store removed: slot never read */
    L_100ed7128:;
        /* 0x100ed7150: umull x14, w14, w12 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e55c38, 0x1));  /* table 101e55c38, 64 entries */  /* 0x100ed7174 */
        return 0;  /* 0x100ed7174 */
    L_100ed7178:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e55c48, 0));  /* table 101e55c48, 64 entries */  /* 0x100ed7188 */
        return 0;  /* 0x100ed7188 */
    L_100ed718c:;
        /* 0x100ed71c0: eon w8, w8, w9 */
        /* decoy store removed: slot never read */
    L_100ed721c:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x8008bd8000ed7230);  /* runtime-computed target */  /* 0x100ed722c */
        return 0;  /* 0x100ed722c */
    L_100ed7230:;
        t3 = sub_100eddc08(0x101e256d0, ax_selector("pS8mK4vN2q"), 0x53, 0x99a6, a4, a5);  /* 0x100ed7238 */
        t4 = sub_100edddac(x19, ax_selector("pS8mK4vN2q"), 0x53, 0x99a6, a4, a5);  /* 0x100ed7240 */
        /* 0x100ed72c8: umull x10, w10, w11 */
        /* decoy store removed: slot never read */
    L_100ed72fc:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e55c88, 0x0));  /* table 101e55c88, 64 entries */  /* 0x100ed7344 */
        return 0;  /* 0x100ed7344 */
    L_100ed7348:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e55c98, t4));  /* table 101e55c98, 64 entries */  /* 0x100ed7358 */
        return 0;  /* 0x100ed7358 */
    L_100ed735c:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e55ca8, 0x1));  /* table 101e55ca8, 64 entries */  /* 0x100ed73f0 */
        return 0;  /* 0x100ed73f0 */
    L_100ed73f4:;
        *(uint64_t *)(0x102082000 + 0x318) = 0;  /* 0x100ed73f8 */
        _objc_release(*(uint64_t *)(0x102082000 + 0x318));  /* 0x100ed73fc */
        *(uint64_t *)(0x102082000 + 0x338) = 0;  /* 0x100ed7400 */
        *(uint64_t *)(0x102082000 + 0x340) = 0;  /* 0x100ed7404 */
        *(uint64_t *)(0x102082000 + 0x348) = 0;  /* 0x100ed7408 */
        *(uint64_t *)(0x102082000 + 0x350) = 0;  /* 0x100ed740c */
    L_100ed7410:;
        /* 0x100ed7438: umull x8, w8, w9 */
        *(uint64_t *)(0x102082000 + 0x318) = 0;  /* 0x100ed746c */
        _objc_release(*(uint64_t *)(0x102082000 + 0x318));  /* 0x100ed7470 */
        *(uint64_t *)(0x102082000 + 0x338) = 0;  /* 0x100ed7474 */
        *(uint64_t *)(0x102082000 + 0x340) = 0;  /* 0x100ed7478 */
        *(uint64_t *)(0x102082000 + 0x348) = 0;  /* 0x100ed747c */
        *(uint64_t *)(0x102082000 + 0x350) = 0;  /* 0x100ed7480 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e55cb8, 0x0));  /* table 101e55cb8, 64 entries */  /* 0x100ed7494 */
        return 0;  /* 0x100ed7494 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55cc8, 0x0));  /* table 101e55cc8, 64 entries */  /* 0x100ed751c */
    return 0;  /* 0x100ed751c */
    _objc_release(x19);  /* 0x100ed7528 */
    __Unwind_Resume(0, ax_selector("pS8mK4vN2q"), 0x53);  /* 0x100ed7530 */
L_100ed7534:;
L_100ed7538:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0 + 0x170)) + (0x0)));  /* runtime-computed target */  /* 0x100ed75a4 */
    return 0;  /* 0x100ed75a4 */
L_100ed75a8:;
    _objc_release(x19);  /* 0x100ed75ac */
L_100ed75b0:;
    t5 = ((((0x157dd962 / 0xa3578105) + 0x4c9a2025) & ~ 0xc01aeaab) << 0x1) - (((0x157dd962 / 0xa3578105) + 0x4c9a2025) ^ 0xc01aeaab);  /* 0x100ed75d4 */
    _objc_release(x19);  /* 0x100ed75f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0 + 0x10)) + ((((t5 + (0x3dd514cf | ~ t5)) + 0x1) < 0xc8d77d66 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ed760c */
    return 0;  /* 0x100ed760c */
L_100ed7610:;
    return (uint64_t)0;  /* 0x100ed762c */
}

uint64_t sub_100ed7630(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ed7630 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x110];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008793c00ed77b4);  /* runtime-computed target */  /* 0x100ed7718 */
    return 0;  /* 0x100ed7718 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55d18, 0x0));  /* table 101e55d18, 64 entries */  /* 0x100ed7794 */
    return 0;  /* 0x100ed7794 */
    /* 0x100ed77a4: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = q0;  /* 0x100ed77ac */
    t1 = sub_100296e98(((uint64_t)ax_frame) + 0x0, a1, a2, a3, a4, a5);  /* 0x100ed77b0 */
    /* 0x100ed7810: umull x8, w8, w9 */
    /* 0x100ed7834: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = q0;  /* 0x100ed783c */
    t2 = sub_100296e98(((uint64_t)ax_frame) + 0x0, a1, a2, a3, a4, a5);  /* 0x100ed7840 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55cf8, 0x1));  /* table 101e55cf8, 64 entries */  /* 0x100ed7858 */
    return 0;  /* 0x100ed7858 */
    /* decoy store removed: slot never read */
    if ((q0 == 0x0)) goto L_100ed7888;  /* 0x100ed7878 */
    goto L_100ed771c;  /* 0x100ed7878 */
    /* 0x100ed7884: ldaprb w8, [x8] */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55d58, 0x0));  /* table 101e55d58, 64 entries */  /* 0x100ed7948 */
    return 0;  /* 0x100ed7948 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100ed7964:;
        return (uint64_t)0x1;  /* 0x100ed797c */
    }
    ___stack_chk_fail(0x1, a1, a2);  /* 0x100ed7980 */
    /* 0x100ed7984: ldarb wzr, [x9] */
    t3 = (((0xc00f6d4c / 0x179182e1) & 0x8a312) | 0xf14558ec) & ~ (0x1020823a9 ^ (((0xc00f6d4c / 0x179182e1) & 0x8a312) | 0xf14558ec));  /* 0x100ed79b8 */
    /* 0x100ed79cc: ldarb w10, [x9] */
    /* decoy store removed: slot never read */
    if ((t3 < 0xf49d1696)) goto L_100ed79e4;  /* 0x100ed79e0 */
    goto L_100ed7984;  /* 0x100ed79e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55d38, t3 & 0x1));  /* table 101e55d38, 64 entries */  /* 0x100ed7a00 */
    return 0;  /* 0x100ed7a00 */
L_100ed771c:;  /* target 0x100ed771c was not a block leader */
    /* control continues at the address above */
L_100ed7888:;  /* target 0x100ed7888 was not a block leader */
    /* control continues at the address above */
L_100ed7984:;  /* target 0x100ed7984 was not a block leader */
    /* control continues at the address above */
L_100ed79e4:;  /* target 0x100ed79e4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ed7a04(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ed7a04 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55d68, 0x0));  /* table 101e55d68, 64 entries */  /* 0x100ed7bec */
    return 0;  /* 0x100ed7bec */
L_100ed7bf0:;
    /* 0x100ed7bf0: movi v0.2d, #0000000000000000 */
    /* [x22 + 0x10] = q0; (untracked base) */  /* 0x100ed7bf4 */
    /* [x22 + 0x18] = q0; (untracked base) */  /* 0x100ed7bf4 */
    /* [x22 + 0x0] = q0; (untracked base) */  /* 0x100ed7bf8 */
    t1 = sub_100296e98(x22, a1, a2, a3, a4, a5);  /* 0x100ed7c00 */
    /* ldr x8, [x220] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100ed7cc0;  /* 0x100ed7c20 */
L_100ed7c24:;
    t2 = (((0x85390f98 / 0x270ae34c) | 0x13e4f755) & ~ 0x44ea6025) - (0x44ea6025 & ~ ((0x85390f98 / 0x270ae34c) | 0x13e4f755)) >> 0x2;  /* 0x100ed7c60 */
    /* 0x100ed7c6c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if (((t2 >> 0x3b) != 0x2bc767e8)) goto L_100ed8200;  /* 0x100ed7c9c */
    goto L_100ed81fc;  /* 0x100ed7c9c */
L_100ed7ca0:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100ed7dd0;  /* 0x100ed7cbc */
    goto L_100ed7bf0;  /* 0x100ed7cbc */
L_100ed7cc0:;
    /* decoy store removed: slot never read */
L_100ed7d58:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55de8, 0x0));  /* table 101e55de8, 64 entries */  /* 0x100ed7dcc */
    return 0;  /* 0x100ed7dcc */
L_100ed7dd0:;
    /* decoy store removed: slot never read */
L_100ed7e4c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55e68, 0x0));  /* table 101e55e68, 64 entries */  /* 0x100ed7e94 */
    return 0;  /* 0x100ed7e94 */
L_100ed7e98:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100ed7eb0:;
        return (uint64_t)0x0;  /* 0x100ed7ecc */
    }
    ___stack_chk_fail(0x0, 0x68eb3103, 0x28690101);  /* 0x100ed7ed0 */
L_100ed7ed4:;
    /* [x24 + 0x0] = 0; (untracked base) */  /* 0x100ed7ed4 */
L_100ed7ed8:;
    /* 0x100ed7efc: umull x9, w9, w10 */
    /* [x24 + 0x0] = 0; (untracked base) */  /* 0x100ed7f38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55e18, 0x0));  /* table 101e55e18, 64 entries */  /* 0x100ed7f54 */
    return 0;  /* 0x100ed7f54 */
L_100ed7f58:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55e28, 0x0));  /* table 101e55e28, 64 entries */  /* 0x100ed7f70 */
    return 0;  /* 0x100ed7f70 */
L_100ed7f74:;
    /* 0x100ed7fc0: umull x12, w12, w13 */
    /* 0x100ed7fdc: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55e38, 0x0));  /* table 101e55e38, 64 entries */  /* 0x100ed8004 */
    return 0;  /* 0x100ed8004 */
L_100ed8008:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55e48, 0x0));  /* table 101e55e48, 64 entries */  /* 0x100ed8058 */
    return 0;  /* 0x100ed8058 */
L_100ed805c:;
    /* 0x100ed8078: pacda x10, x9 */
    /* [x21 + 0x0] = *(uint64_t *)(0x101930000 + 0xe60); (untracked base) */  /* 0x100ed807c */
    /* [x21 + 0x8] = 0xd0800000; (untracked base) */  /* 0x100ed8088 */
    /* [x21 + 0x10] = 0x1d16d8000; (untracked base) */  /* 0x100ed80a0 */
    /* [x21 + 0x18] = 0x1d2133000; (untracked base) */  /* 0x100ed80a0 */
    _dispatch_sync(*(uint64_t *)(0x102082000 + 0x398), x21, 0x28690101);  /* 0x100ed80ac */
    /* ldrb w8, [x240] (untracked base) */
    goto L_100ed7dd0;  /* 0x100ed80b4 */
L_100ed80b8:;
    t3 = sub_1018d33bc(0, x21, 0x28690101, a3, a4, a5);  /* 0x100ed80b8 */
    goto L_100ed805c;  /* 0x100ed80bc */
L_100ed80c0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55dc8, (*(uint64_t *)(0x101930000 + 0xe60)) & 0xd0800000));  /* table 101e55dc8, 64 entries */  /* 0x100ed80d8 */
    return 0;  /* 0x100ed80d8 */
L_100ed80dc:;
    /* 0x100ed80e8: ldaprb w9, [x9] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55df8, 0xd0800000));  /* table 101e55df8, 64 entries */  /* 0x100ed8104 */
    return 0;  /* 0x100ed8104 */
L_100ed8108:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55e08, 0x1));  /* table 101e55e08, 64 entries */  /* 0x100ed815c */
    return 0;  /* 0x100ed815c */
L_100ed8160:;
L_100ed8178:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55d78, 0x0));  /* table 101e55d78, 64 entries */  /* 0x100ed81f8 */
    return 0;  /* 0x100ed81f8 */
L_100ed81fc:;
    /* 0x100ed81fc: ldarb wzr, [x9] */
L_100ed8200:;
    /* 0x100ed8244: ldarb w10, [x9] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55db8, 0x0));  /* table 101e55db8, 64 entries */  /* 0x100ed8258 */
    return 0;  /* 0x100ed8258 */
}

uint64_t sub_100ed825c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ed825c */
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
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xc60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x118) = 0x101e32e80;  /* 0x100ed8acc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55e78, 0x1));  /* table 101e55e78, 64 entries */  /* 0x100ed8b3c */
    return 0;  /* 0x100ed8b3c */
    /* decoy store removed: slot never read */
    if ((((((0x1476f98b / 0x9b8ff31d) + 0x6b29012b) - 0x70f8250d) * 0x3a81e5cc) != 0x4f81980a)) goto L_100edca6c;  /* 0x100ed8bfc */
    goto L_100edb970;  /* 0x100ed8bfc */
    /* 0x100ed8c20: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x24 + 0x880] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100ed8c78 */
    return 0;  /* 0x100ed8c78 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) = 0x101e25810;  /* 0x100ed8cb0 */
    /* decoy store removed: slot never read */
    /* ldr x12, [x24 + 0x870] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (((((0x27437224 / 0x1cffd7f9) + 0xf01b47a0) | 0xedc6fe02) != 0x7814eb7c ? 1 : 0))));  /* runtime-computed target */  /* 0x100ed8cc8 */
    return 0;  /* 0x100ed8cc8 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) = 0x101e25810;  /* 0x100ed8ccc */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) = 0x101e25810;  /* 0x100ed8d04 */
    /* decoy store removed: slot never read */
    /* ldr x12, [x24 + 0x870] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (((((0x27437224 / 0x1cffd7f9) + 0xf01b47a0) | 0xedc6fe02) != 0x7814eb7c ? 1 : 0))));  /* runtime-computed target */  /* 0x100ed8d1c */
    return 0;  /* 0x100ed8d1c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ax_msg(x27, "uC8rV4kN2s:functionName:functionPointer:args:argCount:", 5, 0x5, 0x101e25734, *(uint64_t *)(0x101931000 + 0xb8), *(uint64_t *)(((uint64_t)ax_frame) + 0x88), 0x1);  /* 0x100ed8d48 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x88) = t1;  /* 0x100ed8d50 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x24 + 0x860] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((t1 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ed8d6c */
    return 0;  /* 0x100ed8d6c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x16, [x24 + 0x840] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100ed8e60 */
    return 0;  /* 0x100ed8e60 */
    t2 = objc_msgSend(x27, x28);  /* 0x100ed8e6c */
    /* decoy store removed: slot never read */
    /* ldr x9, [x24 + 0x830] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((t2 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ed8e8c */
    return 0;  /* 0x100ed8e8c */
    /* ldr x8, [x22 + 0x348] (untracked base) */
    /* decoy store removed: slot never read */
    /* ldr x10, [x24 + 0x800] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((x0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ed8eac */
    return 0;  /* 0x100ed8eac */
    /* decoy store removed: slot never read */
    /* ldr x11, [x24 + 0x7f0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100ed8f1c */
    return 0;  /* 0x100ed8f1c */
    goto L_100eda5e4;  /* 0x100ed8f20 */
L_100ed8f24:;
    /* decoy store removed: slot never read */
    /* ldr x9, [x24 + 0x790] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((t2 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ed8f40 */
    return 0;  /* 0x100ed8f40 */
    /* 0x100ed8f7c: umull x11, w10, w11 */
    /* 0x100ed8f94: bfxil w11, w10, #0x1f, #1 */
    /* decoy store removed: slot never read */
    /* ldr x11, [x24 + 0x740] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100ed8fc4 */
    return 0;  /* 0x100ed8fc4 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x24 + 0x780] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100ed9038 */
    return 0;  /* 0x100ed9038 */
    __Unwind_Resume(x20, x28, t1);  /* 0x100ed9040 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) = 0;  /* 0x100ed9044 */
    t3 = (*(uint64_t *)((x0) + (0x1))) & ~ (*(uint32_t *)(0x102082000 + 0x350)) / (*(uint32_t *)(0x10104a + 0x354)) & (x0 & 0xf4e1e50);  /* 0x100ed9064 */
    t4 = (*(uint32_t *)(0x102082000 + 0x350)) / (*(uint32_t *)(0x10104a + 0x354)) & (x0 & 0xf4e1e50) & ~ (*(uint64_t *)((x0) + (0x1)));  /* 0x100ed9068 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) = 0;  /* 0x100ed9080 */
    /* decoy store removed: slot never read */
    /* ldr x13, [x24 + 0x520] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (((t3 | t4) > 0x753eb944 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ed9094 */
    return 0;  /* 0x100ed9094 */
    t5 = objc_msgSend(x27, x23);  /* 0x100ed90c0 */
    /* 0x100ed90f0: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56368, 0x0));  /* table 101e56368, 64 entries */  /* 0x100ed913c */
    return 0;  /* 0x100ed913c */
    goto L_100eda5e4;  /* 0x100ed9140 */
L_100ed9144:;
    t6 = objc_msgSend(x27, x28);  /* 0x100ed914c */
    t7 = ((((0x7b675f67 / 0xfd2b9c95) | 0x45c45fb4) & ~ (((0x7b675f67 / 0xfd2b9c95) | 0x45c45fb4) ^ 0xab4a9d5) + 0x8488e486) > 0x684c6379 ? 1 : 0);  /* 0x100ed9198 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56498, t7));  /* table 101e56498, 64 entries */  /* 0x100ed91b0 */
    return 0;  /* 0x100ed91b0 */
    /* 0x100ed91d0: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e564a8, 0x1));  /* table 101e564a8, 64 entries */  /* 0x100ed920c */
    return 0;  /* 0x100ed920c */
    /* decoy store removed: slot never read */
    if ((t6 == 0x0)) goto L_100edae04;  /* 0x100ed922c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e564c8, 0x0));  /* table 101e564c8, 64 entries */  /* 0x100ed92a8 */
    return 0;  /* 0x100ed92a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008775c00ed92e8);  /* runtime-computed target */  /* 0x100ed92c4 */
    return 0;  /* 0x100ed92c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008775c00ed92e8);  /* runtime-computed target */  /* 0x100ed92e4 */
    return 0;  /* 0x100ed92e4 */
    t8 = objc_msgSend(x27, x23);  /* 0x100ed9310 */
    /* 0x100ed9358: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* 0x100ed93b4: umull x15, w15, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e564f8, 0x1));  /* table 101e564f8, 64 entries */  /* 0x100ed93f4 */
    return 0;  /* 0x100ed93f4 */
    goto L_100eda5e4;  /* 0x100ed93f8 */
L_100ed93fc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56348, 0x0));  /* table 101e56348, 64 entries */  /* 0x100ed94bc */
    return 0;  /* 0x100ed94bc */
    t9 = ((0x89e8b308 & ~ ((0x7a03e5ef / 0xf65a944e) & 0xb401450)) | (((0x7a03e5ef / 0xf65a944e) & 0xb401450) & ~ 0x89e8b308) > 0x753eb944 ? 1 : 0);  /* 0x100ed94f4 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) = 0;  /* 0x100ed94f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56358, t9));  /* table 101e56358, 64 entries */  /* 0x100ed950c */
    return 0;  /* 0x100ed950c */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(0xb4154d6 + 0x230)) / 0x2a94a819 + 0x89e8b308) == 0xe9a0b0da)) goto L_100ed9a6c;  /* 0x100ed9558 */
    goto L_100ed9ab8;  /* 0x100ed9558 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100ed9574:;
        return (uint64_t)t8;  /* 0x100ed9590 */
    }
    t10 = (uint64_t)___stack_chk_fail(t8, x23, 0x5);  /* 0x100ed9594 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t10 == 0x0)) goto L_100ed979c;  /* 0x100ed95bc */
    t11 = objc_msgSend(t10, x28);  /* 0x100ed95d0 */
    /* 0x100ed9610: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55f68, 0x1));  /* table 101e55f68, 64 entries */  /* 0x100ed9644 */
    return 0;  /* 0x100ed9644 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55f78, 0x0));  /* table 101e55f78, 64 entries */  /* 0x100ed9694 */
    return 0;  /* 0x100ed9694 */
    /* decoy store removed: slot never read */
    if ((t11 == 0x0)) goto L_100ed979c;  /* 0x100ed96b0 */
    t12 = (((0x4a81abc5 / 0x965f09d8) * 0x1e63accd) + 0x5f2ef738) - (((0x4a81abc5 / 0x965f09d8) * 0x1e63accd) & 0x5f2ef738) | 0x3cee1954;  /* 0x100ed96f0 */
    /* decoy store removed: slot never read */
    if ((t12 > 0x2998db69)) goto L_100ed9718;  /* 0x100ed9714 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55fa8, 0x0));  /* table 101e55fa8, 64 entries */  /* 0x100ed9774 */
    return 0;  /* 0x100ed9774 */
    t13 = ax_msg(t10, "rH5xT9cL3w", 1, 0x5);  /* 0x100ed9784 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55fb8, t13));  /* table 101e55fb8, 64 entries */  /* 0x100ed9798 */
    return 0;  /* 0x100ed9798 */
    /* 0x100ed97c8: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55fc8, 0x0));  /* table 101e55fc8, 64 entries */  /* 0x100ed9824 */
    return 0;  /* 0x100ed9824 */
    /* 0x100ed9828: stlrb wzr, [x13] */
    /* 0x100ed9878: stlrb wzr, [x13] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55fd8, 0x0));  /* table 101e55fd8, 64 entries */  /* 0x100ed988c */
    return 0;  /* 0x100ed988c */
    t14 = sub_100eddc08(0x101e25960, ax_selector("rH5xT9cL3w"), 0x5, 0x101e25745, *(uint64_t *)(0x101930000 + 0xd18), *(uint64_t *)(((uint64_t)ax_frame) + 0x58));  /* 0x100ed9898 */
L_100ed989c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56588, 0x1));  /* table 101e56588, 64 entries */  /* 0x100ed9908 */
    return 0;  /* 0x100ed9908 */
    _objc_release(x22);  /* 0x100ed9910 */
    /* 0x100ed9930: umull x8, w8, w9 */
    _objc_release(x22);  /* 0x100ed9964 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56598, 0x0));  /* table 101e56598, 64 entries */  /* 0x100ed9978 */
    return 0;  /* 0x100ed9978 */
    _objc_retain(x27);  /* 0x100ed998c */
    /* 0x100ed9994: ldarb w8, [x23] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56008, 0x0));  /* table 101e56008, 64 entries */  /* 0x100ed99b0 */
    return 0;  /* 0x100ed99b0 */
    /* 0x100ed99c0: ldaprb w8, [x8] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56018, 0x1020823a9 & (x27 != 0x0 ? 1 : 0)));  /* table 101e56018, 64 entries */  /* 0x100ed99e0 */
    return 0;  /* 0x100ed99e0 */
    t15 = objc_msgSend(x27, x28);  /* 0x100ed99ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56028, 0x0));  /* table 101e56028, 64 entries */  /* 0x100ed9a68 */
    return 0;  /* 0x100ed9a68 */
    /* decoy store removed: slot never read */
    if (((0x771e3d70 / 0x2a94a819 + 0xd820d24c) == 0xe9a0b0da)) goto L_100ed9a6c;  /* 0x100ed9ab4 */
    /* decoy store removed: slot never read */
    if ((x22 != 0x0 ? 1 : 0) & ~ (t15 != 0x0 ? 1 : 0) ^ (x22 != 0x0)) goto L_100ed9ad0;  /* 0x100ed9acc */
    goto L_100edae04;  /* 0x100ed9acc */
    /* 0x100ed9b18: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56068, 0x1));  /* table 101e56068, 64 entries */  /* 0x100ed9b9c */
    return 0;  /* 0x100ed9b9c */
    t16 = (uint64_t)_CFDataGetLength(x22, x28, 0x5);  /* 0x100ed9ba4 */
    t17 = (uint64_t)_CFDataGetBytePtr(x22, x28, 0x5);  /* 0x100ed9bb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56078, 0x0));  /* table 101e56078, 64 entries */  /* 0x100ed9c24 */
    return 0;  /* 0x100ed9c24 */
    /* 0x100ed9c44: umull x10, w10, w11 */
    /* 0x100ed9c78: ccmp x23, #0, #4, gt */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56088, 0x1));  /* table 101e56088, 64 entries */  /* 0x100ed9c90 */
    return 0;  /* 0x100ed9c90 */
    /* decoy store removed: slot never read */
    if ((t16 != 0x0)) goto L_100ed9cac;  /* 0x100ed9ca8 */
    goto L_100edae04;  /* 0x100ed9ca8 */
    /* 0x100ed9cd4: ccmp x13, x8, #2, ne */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102082000 + 0x348)) > 0x0)) goto L_100ed8c00;  /* 0x100ed9cec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e561d8, 0x0));  /* table 101e561d8, 64 entries */  /* 0x100ed9d88 */
    return 0;  /* 0x100ed9d88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e561e8, 0x0));  /* table 101e561e8, 64 entries */  /* 0x100ed9de4 */
    return 0;  /* 0x100ed9de4 */
    ax_msg(x27, "yR2kL6vP9d:from:size:", 3, *(uint64_t *)(0x102082000 + 0x348), t17, t16);  /* 0x100ed9dfc */
    /* 0x100ed9e50: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    t18 = ((((0x5dc8d36b / 0xf3c66bb4) | 0x220d7744) ^ 0x7b5e90) & ~ 0x3b132b4c) | ~ ((((0x5dc8d36b / 0xf3c66bb4) | 0x220d7744) ^ 0xff84a16f) | 0x3b132b4c);  /* 0x100ed9eb4 */
    /* decoy store removed: slot never read */
    if ((t18 == 0x5cbbaa15)) goto L_100ed9e94;  /* 0x100ed9ed0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56218, 0));  /* table 101e56218, 64 entries */  /* 0x100ed9ee8 */
    return 0;  /* 0x100ed9ee8 */
    *(uint64_t *)(0x26f87d26) = 0;  /* 0x100ed9ef0 */
    *(uint64_t *)(0x26f87d26 + 0x8) = *(uint64_t *)(0x102082000 + 0x348);  /* 0x100ed9ef0 */
    t19 = objc_msgSend(x27, t17);  /* 0x100ed9f2c */
    /* decoy store removed: slot never read */
    if ((t19 == 0x0)) goto L_100edae04;  /* 0x100ed9f50 */
    t20 = objc_msgSend(x27, x28);  /* 0x100ed9f5c */
    /* decoy store removed: slot never read */
    if ((t20 == 0x0)) goto L_100edae04;  /* 0x100ed9f7c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) = 0;  /* 0x100ed9f84 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0x8) = t19;  /* 0x100ed9f84 */
    t21 = objc_msgSend(x27, t17);  /* 0x100ed9fb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56248, 0x0));  /* table 101e56248, 64 entries */  /* 0x100eda024 */
    return 0;  /* 0x100eda024 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56258, 0x1));  /* table 101e56258, 64 entries */  /* 0x100eda070 */
    return 0;  /* 0x100eda070 */
    /* decoy store removed: slot never read */
    if ((t21 == 0x0)) goto L_100eda2d0;  /* 0x100eda08c */
    t22 = objc_msgSend(x27, x28);  /* 0x100eda098 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56278, 0x1));  /* table 101e56278, 64 entries */  /* 0x100eda128 */
    return 0;  /* 0x100eda128 */
    /* 0x100eda160: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56288, 0x1));  /* table 101e56288, 64 entries */  /* 0x100eda188 */
    return 0;  /* 0x100eda188 */
    /* decoy store removed: slot never read */
    if ((t22 == 0x0)) goto L_100eda2d0;  /* 0x100eda1a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56318, 0x0));  /* table 101e56318, 64 entries */  /* 0x100eda244 */
    return 0;  /* 0x100eda244 */
    /* 0x100eda270: umull x9, w9, w10 */
    t23 = (((((0xac0465af / 0x9e78c1fa) + 0xd6f1d868) >> 0x3b) & ~ 0x7a751cb4) << 0x1) - ((((0xac0465af / 0x9e78c1fa) + 0xd6f1d868) >> 0x3b) ^ 0x7a751cb4);  /* 0x100eda284 */
    /* decoy store removed: slot never read */
    if ((t23 < 0x12a53d)) goto L_100eda248;  /* 0x100eda2b0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102082000 + 0x340)) == 0x0)) goto L_100ed93fc;  /* 0x100eda2cc */
    goto L_100eda9e8;  /* 0x100eda2cc */
    t24 = objc_msgSend(x27, x28);  /* 0x100eda2d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e562a8, 0x1));  /* table 101e562a8, 64 entries */  /* 0x100eda320 */
    return 0;  /* 0x100eda320 */
    /* 0x100eda340: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e562b8, 0x0));  /* table 101e562b8, 64 entries */  /* 0x100eda39c */
    return 0;  /* 0x100eda39c */
    /* decoy store removed: slot never read */
    if ((t24 == 0x0)) goto L_100edae04;  /* 0x100eda3c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e562d8, 0x1));  /* table 101e562d8, 64 entries */  /* 0x100eda45c */
    return 0;  /* 0x100eda45c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e562e8, 0x0));  /* table 101e562e8, 64 entries */  /* 0x100eda4bc */
    return 0;  /* 0x100eda4bc */
    t25 = objc_msgSend(x27, t17);  /* 0x100eda4e8 */
    /* 0x100eda510: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56308, 0x1));  /* table 101e56308, 64 entries */  /* 0x100eda5c0 */
    return 0;  /* 0x100eda5c0 */
    goto L_100eda5e4;  /* 0x100eda5c4 */
L_100eda5c8:;
    goto L_100eda5e4;  /* 0x100eda5c8 */
L_100eda5cc:;
    goto L_100eda5e4;  /* 0x100eda5cc */
L_100eda5d0:;
    goto L_100eda5e4;  /* 0x100eda5d0 */
L_100eda5d4:;
    goto L_100eda5e4;  /* 0x100eda5d4 */
L_100eda5d8:;
    goto L_100eda5e4;  /* 0x100eda5d8 */
L_100eda5dc:;
    goto L_100eda5e4;  /* 0x100eda5dc */
L_100eda5e0:;
L_100eda5e4:;
    /* 0x100eda644: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56508, 0x1));  /* table 101e56508, 64 entries */  /* 0x100eda670 */
    return 0;  /* 0x100eda670 */
    _objc_release(x27);  /* 0x100eda678 */
    _objc_release(x27);  /* 0x100eda6c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56518, 0x0));  /* table 101e56518, 64 entries */  /* 0x100eda6dc */
    return 0;  /* 0x100eda6dc */
    goto L_100edb470;  /* 0x100eda6e0 */
L_100eda6e4:;
    t26 = objc_msgSend(x27, x28);  /* 0x100eda6ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56168, 0x1));  /* table 101e56168, 64 entries */  /* 0x100eda72c */
    return 0;  /* 0x100eda72c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56178, 0x1));  /* table 101e56178, 64 entries */  /* 0x100eda784 */
    return 0;  /* 0x100eda784 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56178, 0x1));  /* table 101e56178, 64 entries */  /* 0x100eda7dc */
    return 0;  /* 0x100eda7dc */
    goto L_100eda5e4;  /* 0x100eda7e0 */
L_100eda7e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55ec8, 0x0));  /* table 101e55ec8, 64 entries */  /* 0x100eda80c */
    return 0;  /* 0x100eda80c */
    t27 = (0x1c7ffe42 & ~ (((0xf6bbc414 / 0x72e10b84) & ~ 0xc5f6b52c) << 0x1) - ((0xf6bbc414 / 0x72e10b84) ^ 0xc5f6b52c)) | ((((0xf6bbc414 / 0x72e10b84) & ~ 0xc5f6b52c) << 0x1) - ((0xf6bbc414 / 0x72e10b84) ^ 0xc5f6b52c) & ~ 0x1c7ffe42);  /* 0x100eda868 */
    t28 = (t27 ^ 0x52fbff5) | ~ ((((0xf6bbc414 / 0x72e10b84) & ~ 0xc5f6b52c) << 0x1) - ((0xf6bbc414 / 0x72e10b84) ^ 0xc5f6b52c) | ~ 0x195041b7);  /* 0x100eda884 */
    /* decoy store removed: slot never read */
    if (((t28 + 0x19e6cd9c) > 0x64c42af3)) goto L_100edaf0c;  /* 0x100eda8c4 */
    goto L_100edaf10;  /* 0x100eda8c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55f28, (ax_dispatch(0x101e55ed8, ((t28 + 0x19e6cd9c) > 0x64c42af3 ? 1 : 0))) & 0x1));  /* table 101e55f28, 64 entries */  /* 0x100eda8e0 */
    return 0;  /* 0x100eda8e0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55f38, 0x1));  /* table 101e55f38, 64 entries */  /* 0x100eda950 */
    return 0;  /* 0x100eda950 */
    /* 0x100eda97c: umull x9, w8, w9 */
    /* 0x100eda994: bfxil w9, w8, #0x1e, #2 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55ea8, 0x1));  /* table 101e55ea8, 64 entries */  /* 0x100eda9c4 */
    return 0;  /* 0x100eda9c4 */
    /* decoy store removed: slot never read */
    switch ((t26 == 0x0 ? 1 : 0)) {  /* table 0x0 */  /* 0x100eda9e4 */
    }
    /* 0x100edaa38: umull x13, w12, w13 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x0 */  /* 0x100edaaf0 */
    }
    t29 = objc_msgSend(0x102082000, x28);  /* 0x100edaafc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e563b8, 0x1));  /* table 101e563b8, 64 entries */  /* 0x100edab74 */
    return 0;  /* 0x100edab74 */
    /* 0x100edabb8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e563c8, 0x0));  /* table 101e563c8, 64 entries */  /* 0x100edabe0 */
    return 0;  /* 0x100edabe0 */
    /* decoy store removed: slot never read */
    if ((t29 == 0x0)) goto L_100edb5ec;  /* 0x100edac00 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) = *(uint64_t *)(0x0 + 0x340);  /* 0x100edac0c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) + 0x8) = 0xc34b93f3;  /* 0x100edac0c */
    t30 = objc_msgSend(0x102082000, 0x1020823a8);  /* 0x100edac38 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e563f8, 0x0));  /* table 101e563f8, 64 entries */  /* 0x100edacf0 */
    return 0;  /* 0x100edacf0 */
    t31 = objc_msgSend(0x102082000, x28);  /* 0x100edacfc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56408, 0x1));  /* table 101e56408, 64 entries */  /* 0x100edad88 */
    return 0;  /* 0x100edad88 */
    goto L_100eda5e4;  /* 0x100edad8c */
L_100edad90:;
    *(uint64_t *)(0x0 + 0x348) = 0;  /* 0x100edad90 */
    *(uint64_t *)((ax_dispatch(0x101e56408, 0x1)) + 0x350) = 0;  /* 0x100edad94 */
    /* 0x100edadd0: umull x8, w8, w9 */
    *(uint64_t *)(0x0 + 0x348) = 0;  /* 0x100edade8 */
    *(uint64_t *)((ax_dispatch(0x101e56408, 0x1)) + 0x350) = 0;  /* 0x100edadec */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x0 */  /* 0x100edae00 */
    }
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x0 */  /* 0x100edae8c */
    }
    *(uint64_t *)(0x0 + 0x348) = 0x5;  /* 0x100edae90 */
    *(uint64_t *)(0xffffffffb5e1f4b7 + 0x350) = ((uint64_t)ax_frame) + 0x118;  /* 0x100edae94 */
    /* 0x100edaeb4: umull x11, w10, w11 */
    t32 = (ax_dispatch(0x0, 0x1)) + ((0x6a0283ab / 0xa1b997a8) - 0x0 + 0x0) - (ax_dispatch(0x0, 0x1)) & ((0x6a0283ab / 0xa1b997a8) - 0x0 + 0x0);  /* 0x100edaecc */
    *(uint64_t *)(0x0 + 0x348) = 0x5;  /* 0x100edaef0 */
    *(uint64_t *)(0xffffffffb5e1f4b7 + 0x350) = ((uint64_t)ax_frame) + 0x118;  /* 0x100edaef4 */
    /* decoy store removed: slot never read */
    switch ((((t32 & ~ 0) << 0x1) - (t32 ^ 0) > 0xa600904e ? 1 : 0)) {  /* table 0x0 */  /* 0x100edaf08 */
    }
    /* 0x100edaf0c: ldarb wzr, [x23] */
    /* 0x100edaf6c: ldarb w10, [x23] */
    /* decoy store removed: slot never read */
    t33 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101e563f8, 0x0)) + 0xaa0)) + (((0x0 & ~ (ax_dispatch(0x0, 0x1))) | ~ (0x0 | ~ (ax_dispatch(0x0, 0x1))) >= 0xf7f91a31 ? 1 : 0)));  /* 0x100edaf78 */
    ax_indirect_jump(t33);  /* runtime-computed target */  /* 0x100edaf80 */
    return 0;  /* 0x100edaf80 */
    /* decoy store removed: slot never read */
    t34 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101e563f8, 0x0)) + 0xa90)) + ((0x0 & ~ (ax_dispatch(0x0, 0x1))) | ~ (0x0 | ~ (ax_dispatch(0x0, 0x1))) & 0x1));  /* 0x100edaf94 */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x100edaf9c */
    return 0;  /* 0x100edaf9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101e563f8, 0x0)) + 0xa70)) + (0x1)));  /* runtime-computed target */  /* 0x100edb018 */
    return 0;  /* 0x100edb018 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfffffffffddefd7c + 0x3f0)) + ((t31 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100edb034 */
    return 0;  /* 0x100edb034 */
    t35 = objc_msgSend(0x102082000, 0x1020823a8);  /* 0x100edb068 */
    /* decoy store removed: slot never read */
    /* 0x100edb11c: umull x12, w12, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56468, 0x0));  /* table 101e56468, 64 entries */  /* 0x100edb13c */
    return 0;  /* 0x100edb13c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56488, 0x1));  /* table 101e56488, 64 entries */  /* 0x100edb204 */
    return 0;  /* 0x100edb204 */
    goto L_100eda5e4;  /* 0x100edb208 */
L_100edb20c:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) = 0xfe9f8b31;  /* 0x100edb20c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) = 0xfe9f8b31;  /* 0x100edb264 */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x0 */  /* 0x100edb278 */
    }
    ax_msg(0x102082000, "uC8rV4kN2s:functionName:functionPointer:args:argCount:", 5, 0x5, 0x101e25955, *(uint64_t *)(0x101930000 + 0xf20), *(uint64_t *)(((uint64_t)ax_frame) + 0x60), 0x1);  /* 0x100edb2a4 */
    t36 = ((((0x8c6a0a7 / 0xd780f529) & ~ ((0x8c6a0a7 / 0xd780f529) ^ 0xe8a626a8) & 0x72fabaa0) - 0xfc21962c) != 0xc8632477 ? 1 : 0);  /* 0x100edb2f8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56158, 0x0));  /* table 101e56158, 64 entries */  /* 0x100edb364 */
    return 0;  /* 0x100edb364 */
    goto L_100eda5e4;  /* 0x100edb368 */
L_100edb36c:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x118) = 0x1;  /* 0x100edb370 */
    /* 0x100edb3c8: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = q0;  /* 0x100edb3d0 */
    t37 = sub_100296e98(((uint64_t)ax_frame) + 0x0, ax_selector("uC8rV4kN2s:functionName:functionPointer:args:argCount:"), 0x5, 0x101e25955, *(uint64_t *)(0x101930000 + 0xf20), *(uint64_t *)(((uint64_t)ax_frame) + 0x60));  /* 0x100edb3d4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x118) = 0x1;  /* 0x100edb3dc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x88) = (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10;  /* 0x100edb3e4 */
    /* 0x100edb438: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = q0;  /* 0x100edb440 */
    t38 = sub_100296e98(((uint64_t)ax_frame) + 0x0, ax_selector("uC8rV4kN2s:functionName:functionPointer:args:argCount:"), 0x5, 0x101e25955, *(uint64_t *)(0x101930000 + 0xf20), *(uint64_t *)(((uint64_t)ax_frame) + 0x60));  /* 0x100edb444 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008775c00eda7e4);  /* runtime-computed target */  /* 0x100edb46c */
    return 0;  /* 0x100edb46c */
L_100edb470:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55fe8, 0x0));  /* table 101e55fe8, 64 entries */  /* 0x100edb4e8 */
    return 0;  /* 0x100edb4e8 */
    _objc_release(0x1020823e0);  /* 0x100edb4f0 */
    _objc_release(0x1020823e0);  /* 0x100edb560 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55ff8, 0x0));  /* table 101e55ff8, 64 entries */  /* 0x100edb574 */
    return 0;  /* 0x100edb574 */
    /* 0x100edb5ac: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t39 = *(uint64_t *)((*(uint64_t *)(0xf942b12d + 0x450)) + ((((ax_dispatch(0x101e55ff8, 0x0)) & ~ 0x0) | (0x0 & ~ (ax_dispatch(0x101e55ff8, 0x0))) == 0xed1fb221 ? 1 : 0)));  /* 0x100edb5e0 */
    ax_indirect_jump(t39);  /* runtime-computed target */  /* 0x100edb5e8 */
    return 0;  /* 0x100edb5e8 */
    t40 = objc_msgSend(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, ((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100edb5f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56428, 0x1));  /* table 101e56428, 64 entries */  /* 0x100edb678 */
    return 0;  /* 0x100edb678 */
    /* 0x100edb6b8: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56438, 0x1));  /* table 101e56438, 64 entries */  /* 0x100edb6e0 */
    return 0;  /* 0x100edb6e0 */
    goto L_100eda5e4;  /* 0x100edb6e4 */
L_100edb6e8:;
    _objc_retain(*(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0x318));  /* 0x100edb6ec */
    _objc_retain(*(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0x318));  /* 0x100edb748 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55f48, 0x1));  /* table 101e55f48, 64 entries */  /* 0x100edb760 */
    return 0;  /* 0x100edb760 */
    goto L_100edb470;  /* 0x100edb768 */
L_100edb76c:;
    t41 = ax_msg(t10, "pS8mK4vN2q", 1, 0x5);  /* 0x100edb778 */
    /* decoy store removed: slot never read */
    switch (t41) {  /* table 0x0 */  /* 0x100edb78c */
    }
    *(uint8_t *)(*(uint64_t *)(0x1 + 0x28)) = 0;  /* 0x100edb794 */
    /* 0x100edb7a0: stlrb wzr, [x8] */
    t42 = sub_100eddc08(0x101e25980, ax_selector("pS8mK4vN2q"), 0x5, 0x101e25955, *(uint64_t *)(0x101930000 + 0xf20), *(uint64_t *)(((uint64_t)ax_frame) + 0x60));  /* 0x100edb7ac */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x0 */  /* 0x100edb8a0 */
    }
    t43 = sub_100edddac(t10, ax_selector("pS8mK4vN2q"), 0x5, 0x101e25955, *(uint64_t *)(0x101930000 + 0xf20), *(uint64_t *)(((uint64_t)ax_frame) + 0x60));  /* 0x100edb8a8 */
    /* decoy store removed: slot never read */
    switch (t43) {  /* table 0x0 */  /* 0x100edb8bc */
    }
    *(uint64_t *)(0x102082000 + 0x318) = 0;  /* 0x100edb8c8 */
    _objc_release(*(uint64_t *)(0x102082000 + 0x318));  /* 0x100edb8cc */
    *(uint64_t *)(0x102082000 + 0x338) = 0;  /* 0x100edb8d4 */
    *(uint64_t *)(0x102082000 + 0x340) = 0;  /* 0x100edb8dc */
    *(uint64_t *)(0x102082000 + 0x348) = 0;  /* 0x100edb8e4 */
    *(uint64_t *)(0x102082000 + 0x350) = 0;  /* 0x100edb8ec */
    goto L_100ed989c;  /* 0x100edb8f0 */
L_100edb8f4:;
    _objc_release(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10);  /* 0x100edb8f8 */
    *(uint8_t *)(*(uint64_t *)(0x1 + 0x28)) = (0 != 0x0 ? 1 : 0);  /* 0x100edb900 */
    t44 = (((0 & ~ 0xbba73b3d) | (0xbba73b3d & ~ 0) ^ (0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) | ~ 0xffffffffbfffbfff) == 0xaa451ed8 ? 1 : 0);  /* 0x100edb948 */
    _objc_release(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10);  /* 0x100edb950 */
    *(uint8_t *)(*(uint64_t *)(0x1 + 0x28)) = (0 != 0x0 ? 1 : 0);  /* 0x100edb958 */
    /* decoy store removed: slot never read */
    switch (t44) {  /* table 0x0 */  /* 0x100edb96c */
    }
    *(uint8_t *)(0x101e25955) = 0x66;  /* 0x100edb98c */
    *(uint8_t *)(0x101e25955 + 0x1) = 0x72;  /* 0x100edb998 */
    *(uint8_t *)(0x101e25955 + 0x2) = 0x65;  /* 0x100edb9a4 */
    *(uint8_t *)(0x101e25955 + 0x3) = 0x65;  /* 0x100edb9b4 */
    *(uint8_t *)(0x101e25955 + 0x4) = 0x0;  /* 0x100edb9d0 */
    t45 = (0x4c0c & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0)))) | ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0))) & 0xb3f3);  /* 0x100edb9e8 */
    *(uint16_t *)(0 & ~ 0xe1064a19) = t45 ^ 0x2773;  /* 0x100edb9f4 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x2) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x2)) ^ 0xbd73;  /* 0x100edba04 */
    t46 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x4)) - ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x4)) & 0x648b);  /* 0x100edba14 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x4) = t46 + -7029;  /* 0x100edba20 */
    t47 = (0x57ae & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x6))) | ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x6)) & 0xa851);  /* 0x100edba38 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x6) = t47 ^ 0xd05e;  /* 0x100edba44 */
    t48 = (0xf52f & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x8))) | ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x8)) & 0xad0);  /* 0x100edba5c */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x8) = t48;  /* 0x100edba60 */
    t49 = (0x6766 & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0xa))) | ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0xa)) & 0x9899);  /* 0x100edba78 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0xa) = t49;  /* 0x100edba7c */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0xc) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0xc)) ^ 0xf191;  /* 0x100edba8c */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0xe) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0xe)) ^ 0x65dd;  /* 0x100edba9c */
    t50 = (0x117c & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x10))) | ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x10)) & 0xee83);  /* 0x100edbab4 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x10) = t50;  /* 0x100edbab8 */
    t51 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x12)) - ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x12)) & 0x2ad3);  /* 0x100edbac8 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x12) = t51 + 0x2ad3;  /* 0x100edbad0 */
    t52 = (0xe3b & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x14))) | ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x14)) & 0xf1c4);  /* 0x100edbae8 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x14) = t52 ^ 0x4e76;  /* 0x100edbaf4 */
    t53 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x16)) - ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x16)) & 0x4a7c);  /* 0x100edbb08 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x16) = t53 + -13700;  /* 0x100edbb10 */
    t54 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x18)) - ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x18)) & 0x445d);  /* 0x100edbb20 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x18) = t54 + 0x445d;  /* 0x100edbb28 */
    t55 = (0xc511 & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x1a))) | ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x1a)) & 0x3aee);  /* 0x100edbb40 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x1a) = t55;  /* 0x100edbb44 */
    t56 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x1c)) - ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x1c)) & 0x44dd);  /* 0x100edbb54 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x1c) = t56 + 0x44dd;  /* 0x100edbb5c */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x1e) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x1e)) ^ 0x2979;  /* 0x100edbb6c */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x20) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x20)) ^ 0xfc8a;  /* 0x100edbb7c */
    t57 = ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x22)) & 0xfffffbff) | (0x400 & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x22)));  /* 0x100edbb90 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x22) = t57;  /* 0x100edbb98 */
    t58 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x24)) - ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x24)) & 0x7742);  /* 0x100edbba8 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x24) = t58 - 0x8be;  /* 0x100edbbb0 */
    t59 = (0xa04 & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x26))) | ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x26)) & 0xf5fb);  /* 0x100edbbc8 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x26) = t59;  /* 0x100edbbcc */
    t60 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x28)) - ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x28)) & 0x5d47);  /* 0x100edbbdc */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x28) = t60 + 0x5d47;  /* 0x100edbbe4 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x2a) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x2a)) ^ 0x943a;  /* 0x100edbbf4 */
    t61 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x2c)) - ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x2c)) & 0x7ab2);  /* 0x100edbc04 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x2c) = t61 + 0x7ab2;  /* 0x100edbc0c */
    t62 = (0x5b89 & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x2e))) | ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x2e)) & 0xa476);  /* 0x100edbc24 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x2e) = t62 ^ 0xc95a;  /* 0x100edbc30 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x30) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x30)) ^ 0x5a4a;  /* 0x100edbc40 */
    t63 = (0x22bf & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x32))) | ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x32)) & 0xdd40);  /* 0x100edbc58 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x32) = t63 ^ 0x9cf1;  /* 0x100edbc64 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x34) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x34)) ^ 0xff92;  /* 0x100edbc74 */
    t64 = (0x24f9 & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x36))) | ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x36)) & 0xdb06);  /* 0x100edbc8c */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x36) = t64;  /* 0x100edbc90 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x38) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x38)) ^ 0xb15d;  /* 0x100edbca0 */
    t65 = (0x4491 & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x3a))) | ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x3a)) & 0xbb6e);  /* 0x100edbcb8 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x3a) = t65;  /* 0x100edbcbc */
    t66 = (0x1618 & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x3c))) | ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x3c)) & 0xe9e7);  /* 0x100edbcd4 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x3c) = t66 ^ 0x3d08;  /* 0x100edbce0 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x3e) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x3e)) ^ 0x3aa;  /* 0x100edbcf0 */
    t67 = ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x40)) & 0xc438) | (0x3bc7 & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x40)));  /* 0x100edbd08 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x40) = t67;  /* 0x100edbd10 */
    t68 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x42)) - ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x42)) & 0x46e5);  /* 0x100edbd24 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x42) = t68 + -14619;  /* 0x100edbd2c */
    t69 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x44)) - ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x44)) & 0x22c8);  /* 0x100edbd40 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x44) = t69 + -23864;  /* 0x100edbd48 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x46) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x46)) ^ 0x19cf;  /* 0x100edbd58 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x48) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x48)) ^ 0x7815;  /* 0x100edbd68 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x4a) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x4a)) ^ 0xb7c5;  /* 0x100edbd78 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x4c) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x4c)) ^ 0x3185;  /* 0x100edbd88 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x4e) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x4e)) ^ 0xfc35;  /* 0x100edbd98 */
    *(uint16_t *)(ax_dispatch(0x0, 0x1)) = (*(uint16_t *)(0xe1064a19 & ~ 0)) - ((*(uint16_t *)(0xe1064a19 & ~ 0)) & 0x46c7) + -14649;  /* 0x100edbdb4 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x2) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x2)) - ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0x2)) & 0x4420) + 0x4420;  /* 0x100edbdcc */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x4) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x4)) ^ 0x788f;  /* 0x100edbddc */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x6) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x6)) ^ 0x465;  /* 0x100edbdec */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x8) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x8)) - ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0x8)) & 0x2a33) + 0x2a33;  /* 0x100edbe04 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0xa) = ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0xa)) | 0xc7f7) & (0x3808 | ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0xa)));  /* 0x100edbe24 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0xc) = (0xdc57 & ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0xc))) | ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0xc)) & 0x23a8);  /* 0x100edbe40 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0xe) = (0x5128 | ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0xe))) & ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0xe)) | 0xaed7);  /* 0x100edbe5c */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x10) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x10)) ^ 0xdbcf;  /* 0x100edbe6c */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x12) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x12)) ^ 0x5de4;  /* 0x100edbe7c */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x14) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x14)) - ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0x14)) & 0x6a82) + -5502;  /* 0x100edbe98 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x16) = (0x8f3c | ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x16))) & ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0x16)) | 0x70c3);  /* 0x100edbeb4 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x18) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x18)) ^ 0x1c63;  /* 0x100edbec4 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x1a) = (0x55de & ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x1a))) | ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0x1a)) & 0xaa21);  /* 0x100edbee0 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x1c) = (0x5273 & ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x1c))) | ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0x1c)) & 0xad8c);  /* 0x100edbefc */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x1e) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x1e)) ^ 0x6f65;  /* 0x100edbf0c */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x20) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x20)) ^ 0x8e36;  /* 0x100edbf1c */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x22) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x22)) ^ 0x545d;  /* 0x100edbf2c */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x24) = (0x5938 & ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x24))) | ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0x24)) & 0xa6c7) ^ 0x7df4;  /* 0x100edbf50 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x26) = (0x63a & ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x26))) | ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0x26)) & 0xf9c5);  /* 0x100edbf6c */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x28) = (0xbacd & ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x28))) | ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0x28)) & 0x4532) ^ 0xce64;  /* 0x100edbf90 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x2a) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x2a)) - ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0x2a)) & 0x3c03) + -17405;  /* 0x100edbfac */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x2c) = (0xab14 & ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x2c))) | ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0x2c)) & 0x54eb) ^ 0x5443;  /* 0x100edbfd0 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x2e) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x2e)) ^ 0x7b2b;  /* 0x100edbfe0 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x30) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x30)) ^ 0x8513;  /* 0x100edbff0 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x32) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x32)) ^ 0x9d3a;  /* 0x100edc000 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x34) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x34)) ^ 0xe6d6;  /* 0x100edc010 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x36) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x36)) ^ 0xe71f;  /* 0x100edc020 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x38) = (0x1706 & ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x38))) | ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0x38)) & 0xe8f9);  /* 0x100edc03c */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x3a) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x3a)) ^ 0x8ff7;  /* 0x100edc04c */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x3c) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x3c)) ^ 0xe66c;  /* 0x100edc05c */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x3e) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x3e)) ^ 0xe881;  /* 0x100edc06c */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x40) = (0x9be9 & ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x40))) | ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0x40)) & 0x6416) ^ 0x716a;  /* 0x100edc090 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x42) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x42)) ^ 0xa7ce;  /* 0x100edc0a0 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x44) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x44)) ^ 0x7c3f;  /* 0x100edc0b0 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x46) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x46)) ^ 0x8c7;  /* 0x100edc0c0 */
    *(uint8_t *)(0x18602a0) = (*(uint8_t *)(0)) ^ 0x40;  /* 0x100edc0cc */
    *(uint8_t *)(0x18602a0 + 0x1) = (*(uint8_t *)(0 + 0x1)) ^ 0xd9;  /* 0x100edc0dc */
    *(uint8_t *)(0x18602a0 + 0x2) = (*(uint8_t *)(0 + 0x2)) ^ 0x9c;  /* 0x100edc0ec */
    *(uint8_t *)(0x18602a0 + 0x3) = (*(uint8_t *)(0 + 0x3)) ^ 0xffffffef;  /* 0x100edc0f8 */
    *(uint8_t *)(0x18602a0 + 0x4) = (*(uint8_t *)(0 + 0x4)) ^ 0x4e;  /* 0x100edc108 */
    *(uint8_t *)(0x18602a0 + 0x5) = (*(uint8_t *)(0 + 0x5)) ^ 0x18;  /* 0x100edc114 */
    *(uint8_t *)(0x18602a0 + 0x6) = ((*(uint8_t *)(0 + 0x6)) & 0x22222222) | ((*(uint8_t *)(0 + 0x6)) & 0xdddddddd);  /* 0x100edc12c */
    *(uint8_t *)(0x18602a0 + 0x7) = (*(uint8_t *)(0 + 0x7)) - ((*(uint8_t *)(0 + 0x7)) & 0x2f) + 0x2f;  /* 0x100edc144 */
    *(uint8_t *)(0x18602a0 + 0x8) = (*(uint8_t *)(0 + 0x8)) ^ 0x86;  /* 0x100edc154 */
    *(uint8_t *)(0x18602a0 + 0x9) = (0x8d & ~ (*(uint8_t *)(0 + 0x9))) | ((*(uint8_t *)(0 + 0x9)) & 0x72);  /* 0x100edc170 */
    *(uint8_t *)(0x18602a0 + 0xa) = (*(uint8_t *)(0 + 0xa)) - ((*(uint8_t *)(0 + 0xa)) & 0xeeeeeeee) - 0x12;  /* 0x100edc184 */
    *(uint8_t *)(0x18602a0 + 0xb) = ((*(uint8_t *)(0 + 0xb)) | 0x8a) & (0x75 | ~ (*(uint8_t *)(0 + 0xb)));  /* 0x100edc1a4 */
    *(uint8_t *)(0x18602a0 + 0xc) = (*(uint8_t *)(0 + 0xc)) ^ 0x37;  /* 0x100edc1b4 */
    *(uint8_t *)(0x18602a0 + 0xd) = (*(uint8_t *)(0 + 0xd)) ^ 0x53;  /* 0x100edc1c4 */
    *(uint8_t *)(0x18602a0 + 0xe) = (*(uint8_t *)(0 + 0xe)) ^ 0x1a;  /* 0x100edc1d4 */
    *(uint8_t *)(0x18602a0 + 0xf) = (0x41 & ~ (*(uint8_t *)(0 + 0xf))) | ((*(uint8_t *)(0 + 0xf)) & 0xbe) ^ 0x39;  /* 0x100edc1f8 */
    *(uint8_t *)(0x18602a0 + 0x10) = (*(uint8_t *)(0 + 0x10)) ^ 0x12;  /* 0x100edc208 */
    *(uint8_t *)(0x18602a0 + 0x11) = (*(uint8_t *)(0 + 0x11)) ^ 0xffffffbf;  /* 0x100edc214 */
    *(uint8_t *)(0x18602a0 + 0x12) = (*(uint8_t *)(0 + 0x12)) ^ 0x4d;  /* 0x100edc224 */
    *(uint8_t *)(0x18602a0 + 0x13) = (*(uint8_t *)(0 + 0x13)) ^ 0x4b;  /* 0x100edc234 */
    *(uint8_t *)(0x18602a0 + 0x14) = (*(uint8_t *)(0 + 0x14)) ^ 0x32;  /* 0x100edc244 */
    *(uint8_t *)(0x18602a0 + 0x15) = (0xf4 & ~ (*(uint8_t *)(0 + 0x15))) | ((*(uint8_t *)(0 + 0x15)) & 0xb);  /* 0x100edc260 */
    *(uint8_t *)(0x18602a0 + 0x16) = (*(uint8_t *)(0 + 0x16)) - ((*(uint8_t *)(0 + 0x16)) & 0x5e) - 0x22;  /* 0x100edc278 */
    *(uint8_t *)(0x18602a0 + 0x17) = ((*(uint8_t *)(0 + 0x17)) | 0x75) & (0x8a | ~ (*(uint8_t *)(0 + 0x17)));  /* 0x100edc290 */
    *(uint8_t *)(0x18602a0 + 0x18) = (0x17 & ~ (*(uint8_t *)(0 + 0x18))) | ((*(uint8_t *)(0 + 0x18)) & 0xe8);  /* 0x100edc2ac */
    *(uint8_t *)(0x18602a0 + 0x19) = ((*(uint8_t *)(0 + 0x19)) & 0xfffffff3) | (0xc & ~ (*(uint8_t *)(0 + 0x19)));  /* 0x100edc2c8 */
    *(uint8_t *)(0x18602a0 + 0x1a) = (*(uint8_t *)(0 + 0x1a)) - ((*(uint8_t *)(0 + 0x1a)) & 0x6d) - 0x13;  /* 0x100edc2e0 */
    *(uint8_t *)(0x18602a0 + 0x1b) = (*(uint8_t *)(0 + 0x1b)) ^ 0x6b;  /* 0x100edc2f0 */
    *(uint8_t *)(0x18602a0 + 0x1c) = ((*(uint8_t *)(0 + 0x1c)) | 0xde) & (0x21 | ~ (*(uint8_t *)(0 + 0x1c)));  /* 0x100edc310 */
    *(uint8_t *)(0x18602a0 + 0x1d) = (*(uint8_t *)(0 + 0x1d)) ^ 0x40;  /* 0x100edc31c */
    *(uint8_t *)(0x18602a0 + 0x1e) = (*(uint8_t *)(0 + 0x1e)) ^ 0xe;  /* 0x100edc328 */
    *(uint8_t *)(0x18602a0 + 0x1f) = ((*(uint8_t *)(0 + 0x1f)) & 0xfffffffb) | ((*(uint8_t *)(0 + 0x1f)) & 0x4);  /* 0x100edc340 */
    *(uint8_t *)(0x18602a0 + 0x20) = (0x13 & ~ (*(uint8_t *)(0 + 0x20))) | ((*(uint8_t *)(0 + 0x20)) & 0xec);  /* 0x100edc35c */
    *(uint8_t *)(0x18602a0 + 0x21) = (*(uint8_t *)(0 + 0x21)) ^ 0x55555555;  /* 0x100edc368 */
    *(uint8_t *)(0x18602a0 + 0x22) = (*(uint8_t *)(0 + 0x22)) - ((*(uint8_t *)(0 + 0x22)) & 0x48) - 0x38;  /* 0x100edc380 */
    *(uint8_t *)(0x18602a0 + 0x23) = (-1 ^ (*(uint8_t *)(0 + 0x23))) + (*(uint8_t *)(0 + 0x23));  /* 0x100edc394 */
    *(uint8_t *)(ax_selector("pS8mK4vN2q")) = (0xbd & ~ (*(uint8_t *)(0))) | ((*(uint8_t *)(0)) & 0x42) ^ 0x88888888;  /* 0x100edc3b4 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x1) = (0x1d & ~ (*(uint8_t *)(0 + 0x1))) | ((*(uint8_t *)(0 + 0x1)) & 0xe2) ^ 0xd8;  /* 0x100edc3d8 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x2) = (0x3c & ~ (*(uint8_t *)(0 + 0x2))) | ((*(uint8_t *)(0 + 0x2)) & 0xffffffc3);  /* 0x100edc3f0 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x3) = (*(uint8_t *)(0 + 0x3)) ^ 0x51;  /* 0x100edc400 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x4) = (0x10 & ~ (*(uint8_t *)(0 + 0x4))) | ((*(uint8_t *)(0 + 0x4)) & 0xffffffef);  /* 0x100edc418 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x5) = (*(uint8_t *)(0 + 0x5)) ^ 0xfffffff7;  /* 0x100edc424 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x6) = (*(uint8_t *)(0 + 0x6)) ^ 0x64;  /* 0x100edc434 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x7) = (0xe4 | ~ (*(uint8_t *)(0 + 0x7))) & ((*(uint8_t *)(0 + 0x7)) | 0x1b);  /* 0x100edc450 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x8) = (*(uint8_t *)(0 + 0x8)) ^ 0x65;  /* 0x100edc460 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x9) = (*(uint8_t *)(0 + 0x9)) ^ 0x21;  /* 0x100edc46c */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0xa) = (*(uint8_t *)(0 + 0xa)) ^ 0x98;  /* 0x100edc47c */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0xb) = (*(uint8_t *)(0 + 0xb)) ^ 0xc8;  /* 0x100edc48c */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0xc) = ((*(uint8_t *)(0 + 0xc)) & 0xffffffdf) | ((*(uint8_t *)(0 + 0xc)) & 0x20);  /* 0x100edc4a4 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0xd) = (*(uint8_t *)(0 + 0xd)) - ((*(uint8_t *)(0 + 0xd)) & 0xcccccccc) + 0x4c;  /* 0x100edc4b8 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0xe) = (*(uint8_t *)(0 + 0xe)) ^ 0xdddddddd;  /* 0x100edc4c4 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0xf) = (0x40 & ~ (*(uint8_t *)(0 + 0xf))) | ((*(uint8_t *)(0 + 0xf)) & 0xffffffbf);  /* 0x100edc4dc */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x10) = (*(uint8_t *)(0 + 0x10)) ^ 0xc8;  /* 0x100edc4e8 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x11) = (*(uint8_t *)(0 + 0x11)) ^ 0x45;  /* 0x100edc4f8 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x12) = ((*(uint8_t *)(0 + 0x12)) & 0x54) | (0xab & ~ (*(uint8_t *)(0 + 0x12)));  /* 0x100edc518 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x13) = (*(uint8_t *)(0 + 0x13)) ^ 0x39;  /* 0x100edc524 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x14) = (*(uint8_t *)(0 + 0x14)) - ((*(uint8_t *)(0 + 0x14)) & 0xfffffff7) - 0x9;  /* 0x100edc538 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x15) = (*(uint8_t *)(0 + 0x15)) ^ 0xae;  /* 0x100edc548 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x16) = (*(uint8_t *)(0 + 0x16)) ^ 0xce;  /* 0x100edc558 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x17) = ((*(uint8_t *)(0 + 0x17)) | 0xc9) & (0x36 | ~ (*(uint8_t *)(0 + 0x17)));  /* 0x100edc578 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x18) = (0xd6 & ~ (*(uint8_t *)(0 + 0x18))) | ((*(uint8_t *)(0 + 0x18)) & 0x29);  /* 0x100edc594 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x19) = (*(uint8_t *)(0 + 0x19)) ^ 0xce;  /* 0x100edc5a0 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x1a) = (*(uint8_t *)(0 + 0x1a)) ^ 0xa8;  /* 0x100edc5b0 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x1b) = ((*(uint8_t *)(0 + 0x1b)) & 0xa2) | (0x5d & ~ (*(uint8_t *)(0 + 0x1b)));  /* 0x100edc5d0 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x1c) = (0x30 & ~ (*(uint8_t *)(0 + 0x1c))) | ((*(uint8_t *)(0 + 0x1c)) & 0xffffffcf);  /* 0x100edc5e8 */
    *(uint8_t *)(0x101e25955) = (*(uint8_t *)(0x5)) ^ 0x38;  /* 0x100edc5f4 */
    /* 0x100edc604: bfxil w8, w7, #0, #5 */
    *(uint8_t *)(0x101e25955 + 0x1) = (*(uint8_t *)(0x5 + 0x1)) & 0xe0;  /* 0x100edc60c */
    *(uint8_t *)(0x101e25955 + 0x2) = (0x5f | ~ (*(uint8_t *)(0x5 + 0x2))) & ((*(uint8_t *)(0x5 + 0x2)) | 0xa0);  /* 0x100edc628 */
    *(uint8_t *)(0x101e25955 + 0x3) = (*(uint8_t *)(0x5 + 0x3)) ^ 0x37;  /* 0x100edc634 */
    *(uint8_t *)(0x101e25955 + 0x4) = (*(uint8_t *)(0x5 + 0x4)) ^ 0x8e;  /* 0x100edc644 */
    *(uint8_t *)(0x101e25955 + 0x5) = (*(uint8_t *)(0x5 + 0x5)) ^ 0x9c;  /* 0x100edc650 */
    *(uint8_t *)(0x101e25955 + 0x6) = (*(uint8_t *)(0x5 + 0x6)) ^ 0x61;  /* 0x100edc660 */
    *(uint8_t *)(0x101e25955 + 0x7) = (*(uint8_t *)(0x5 + 0x7)) - ((*(uint8_t *)(0x5 + 0x7)) & 0x74) + 0x74;  /* 0x100edc678 */
    *(uint8_t *)(0x101e25955 + 0x8) = (*(uint8_t *)(0x5 + 0x8)) ^ 0xdc;  /* 0x100edc688 */
    *(uint8_t *)(0x101e25955 + 0x9) = (*(uint8_t *)(0x5 + 0x9)) ^ 0xab;  /* 0x100edc694 */
    *(uint8_t *)(0x101e25955 + 0xa) = (0xd & ~ (*(uint8_t *)(0x5 + 0xa))) | ((*(uint8_t *)(0x5 + 0xa)) & 0xf2) ^ 0x44444444;  /* 0x100edc6b4 */
    *(uint8_t *)(0x101e25955 + 0xb) = (*(uint8_t *)(0x5 + 0xb)) ^ 0xcccccccc;  /* 0x100edc6c0 */
    *(uint8_t *)(0x101e25955 + 0xc) = (*(uint8_t *)(0x5 + 0xc)) ^ 0x20;  /* 0x100edc6cc */
    *(uint8_t *)(0x101e25955 + 0xd) = (*(uint8_t *)(0x5 + 0xd)) ^ 0x3;  /* 0x100edc6d8 */
    *(uint8_t *)(0x101e25955 + 0xe) = ((*(uint8_t *)(0x5 + 0xe)) & 0xdddddddd) | ((*(uint8_t *)(0x5 + 0xe)) & 0x22222222) ^ 0x30;  /* 0x100edc6f4 */
    *(uint8_t *)(0x101e25955 + 0xf) = (*(uint8_t *)(0x5 + 0xf)) - ((*(uint8_t *)(0x5 + 0xf)) & 0x65) + 0x65;  /* 0x100edc708 */
    *(uint8_t *)(0x101e25955 + 0x10) = (0xd1 | ~ (*(uint8_t *)(0x5 + 0x10))) & ((*(uint8_t *)(0x5 + 0x10)) | 0x2e);  /* 0x100edc724 */
    *(uint8_t *)(0x101e25955 + 0x11) = (*(uint8_t *)(0x5 + 0x11)) ^ 0x9c;  /* 0x100edc730 */
    *(uint8_t *)(0x101e25955 + 0x12) = ((*(uint8_t *)(0x5 + 0x12)) | 0x42) & (0xbd | ~ (*(uint8_t *)(0x5 + 0x12)));  /* 0x100edc748 */
    *(uint8_t *)(0x101e25955 + 0x13) = (*(uint8_t *)(0x5 + 0x13)) - ((*(uint8_t *)(0x5 + 0x13)) & 0xaaaaaaaa) - 0x56;  /* 0x100edc75c */
    *(uint8_t *)(0x101e25955 + 0x14) = (0x4e | ~ (*(uint8_t *)(0x5 + 0x14))) & ((*(uint8_t *)(0x5 + 0x14)) | 0xb1);  /* 0x100edc774 */
    *(uint8_t *)(0x101e25955 + 0x15) = (*(uint8_t *)(0x5 + 0x15)) ^ 0xffffff81;  /* 0x100edc780 */
    *(uint8_t *)(0x101e25955 + 0x16) = ((*(uint8_t *)(0x5 + 0x16)) & 0xffffffc7) | ((*(uint8_t *)(0x5 + 0x16)) & 0x38) ^ 0x9a;  /* 0x100edc7a0 */
    *(uint8_t *)(0x101e25955 + 0x17) = (*(uint8_t *)(0x5 + 0x17)) - ((*(uint8_t *)(0x5 + 0x17)) & 0x72) + 0x72;  /* 0x100edc7b4 */
    *(uint8_t *)(0x101e25955 + 0x18) = *(uint8_t *)(0x5 + 0x18);  /* 0x100edc7bc */
    *(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) = (*(uint8_t *)(*(uint64_t *)(0x101930000 + 0xf20))) ^ 0xfe;  /* 0x100edc7c8 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x1) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x1)) ^ 0xd;  /* 0x100edc7d4 */
    t70 = ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x2)) | 0xaaaaaaaa) & ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x2)) | 0x55555555);  /* 0x100edc7e8 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x2) = t70;  /* 0x100edc7f0 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x3) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x3)) ^ 0x18;  /* 0x100edc7fc */
    t71 = ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x4)) | 0x28) & (0xd7 | ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x4)));  /* 0x100edc814 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x4) = t71;  /* 0x100edc81c */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x5) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x5)) ^ 0x61;  /* 0x100edc828 */
    t72 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x6)) - ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x6)) & 0x57);  /* 0x100edc838 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x6) = t72 - 0x29;  /* 0x100edc840 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x7) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x7)) ^ 0xa4;  /* 0x100edc850 */
    t73 = ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x8)) & 0xffffffe7) | ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x8)) & 0x18);  /* 0x100edc864 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x8) = t73 ^ 0x5e;  /* 0x100edc86c */
    t74 = (0x47 | ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x9))) & ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x9)) | 0xb8);  /* 0x100edc884 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x9) = t74;  /* 0x100edc888 */
    t75 = (0x46 & ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xa))) | ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xa)) & 0xb9);  /* 0x100edc8a0 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0xa) = t75 ^ 0x2e;  /* 0x100edc8a8 */
    t76 = (0xcb & ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xb))) | ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xb)) & 0x34);  /* 0x100edc8c0 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0xb) = t76;  /* 0x100edc8c4 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0xc) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xc)) ^ 0x62;  /* 0x100edc8d4 */
    *(uint8_t *)(0x101e25745) = 0x43;  /* 0x100edc8f4 */
    *(uint8_t *)(0x101e25745 + 0x1) = 0xa9;  /* 0x100edc914 */
    *(uint8_t *)(0x101e25745 + 0x2) = 0x52;  /* 0x100edc920 */
    *(uint8_t *)(0x101e25745 + 0x3) = 0xbbbbbb65;  /* 0x100edc92c */
    *(uint8_t *)(0x101e25745 + 0x4) = 0x6c;  /* 0x100edc944 */
    *(uint8_t *)(0x101e25745 + 0x5) = 0xffffff65;  /* 0x100edc950 */
    *(uint8_t *)(0x101e25745 + 0x6) = 0x73;  /* 0x100edc964 */
    *(uint8_t *)(0x101e25745 + 0x7) = 0x73;  /* 0x100edc984 */
    *(uint8_t *)(0x101e25745 + 0x8) = 0x65;  /* 0x100edc998 */
    *(uint8_t *)(0x101e25745 + 0x9) = 0x33;  /* 0x100edc9bc */
    *(uint8_t *)(0x101e25734) = 0x6d;  /* 0x100edc9d4 */
    *(uint8_t *)(0x101e25734 + 0x1) = 0x9e;  /* 0x100edc9f0 */
    *(uint8_t *)(0x101e25734 + 0x2) = 0x6c;  /* 0x100edca04 */
    *(uint8_t *)(0x101e25734 + 0x3) = 0x93;  /* 0x100edca24 */
    *(uint8_t *)(0x101e25734 + 0x4) = 0x90;  /* 0x100edca3c */
    *(uint8_t *)(0x101e25734 + 0x5) = 0xffffff63;  /* 0x100edca54 */
    *(uint8_t *)(0x101e25734 + 0x6) = 0xff;  /* 0x100edca68 */
    *(uint8_t *)(0x101e25955) = 0x66;  /* 0x100edcaa0 */
    *(uint8_t *)(0x101e25955 + 0x1) = 0x72;  /* 0x100edcab8 */
    /* 0x100edcac8: bfxil w8, w17, #0, #2 */
    *(uint8_t *)(0x101e25955 + 0x2) = 0x64;  /* 0x100edcad0 */
    *(uint8_t *)(0x101e25955 + 0x3) = 0x65;  /* 0x100edcae0 */
    *(uint8_t *)(0x101e25955 + 0x4) = 0x0;  /* 0x100edcafc */
    *(uint16_t *)(0 & ~ 0xe1064a19) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0))) ^ 0x6b7f;  /* 0x100edcb0c */
    t77 = (0x3846 & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x2))) | ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x2)) & 0xc7b9);  /* 0x100edcb24 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x2) = t77 ^ 0x8535;  /* 0x100edcb30 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x4) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x4)) ^ 0xe48b;  /* 0x100edcb40 */
    t78 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x6)) - ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x6)) & 0x7f0);  /* 0x100edcb4c */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x6) = t78 + -30736;  /* 0x100edcb58 */
    t79 = (0xf52f & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x8))) | ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x8)) & 0xad0);  /* 0x100edcb70 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x8) = t79;  /* 0x100edcb74 */
    t80 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0xa)) - ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0xa)) & 0x6766);  /* 0x100edcb84 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0xa) = t80 + 0x6766;  /* 0x100edcb8c */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0xc) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0xc)) ^ 0xf191;  /* 0x100edcb9c */
    t81 = (0x9a22 | ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0xe))) & ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0xe)) | 0x65dd);  /* 0x100edcbb4 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0xe) = t81;  /* 0x100edcbb8 */
    t82 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x10)) - ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x10)) & 0x117c);  /* 0x100edcbc8 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x10) = t82 + 0x117c;  /* 0x100edcbd0 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x12) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x12)) ^ 0x2ad3;  /* 0x100edcbec */
    /* 0x100edcbf0: umull x9, w9, w10 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x14) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x14)) ^ 0x404d;  /* 0x100edcc04 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x16) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x16)) ^ 0xca7c;  /* 0x100edcc24 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x18) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x18)) ^ 0x445d;  /* 0x100edcc38 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x1a) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x1a)) ^ 0xc511;  /* 0x100edcc48 */
    t83 = ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x1c)) | 0xbb22) & (0x44dd | ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x1c)));  /* 0x100edcc60 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x1c) = t83;  /* 0x100edcc68 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x1e) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x1e)) ^ 0x2979;  /* 0x100edcc78 */
    t84 = (0xfc8a & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x20))) | ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x20)) & 0x375);  /* 0x100edcc90 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x20) = t84;  /* 0x100edcc94 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x22) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x22)) ^ 0xfffffbff;  /* 0x100edcca0 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x24) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x24)) ^ 0xf742;  /* 0x100edccb0 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x26) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x26)) ^ 0xa04;  /* 0x100edccc0 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x28) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x28)) ^ 0x5d47;  /* 0x100edccd0 */
    t85 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x2a)) - ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x2a)) & 0x143a);  /* 0x100edcce0 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x2a) = t85 + -27590;  /* 0x100edccec */
    t86 = (0x7ab2 & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x2c))) | ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x2c)) & 0x854d);  /* 0x100edcd04 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x2c) = t86;  /* 0x100edcd08 */
    t87 = ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x2e)) & 0x92d3) | (0x6d2c & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x2e)));  /* 0x100edcd20 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x2e) = t87;  /* 0x100edcd28 */
    t88 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x30)) - ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x30)) & 0x5a4a);  /* 0x100edcd38 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x30) = t88 + 0x5a4a;  /* 0x100edcd40 */
    t89 = (0xdf48 & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x32))) | ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x32)) & 0x20b7);  /* 0x100edcd58 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x32) = t89 ^ 0x6106;  /* 0x100edcd64 */
    t90 = (0xff92 & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x34))) | ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x34)) & 0x6d);  /* 0x100edcd7c */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x34) = t90;  /* 0x100edcd80 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x36) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x36)) ^ 0x24f9;  /* 0x100edcd90 */
    t91 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x38)) - ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x38)) & 0x315d);  /* 0x100edcda0 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x38) = t91 + -20131;  /* 0x100edcdac */
    t92 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x3a)) - ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x3a)) & 0x4491);  /* 0x100edcdbc */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x3a) = t92 + 0x4491;  /* 0x100edcdc4 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x3c) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x3c)) ^ 0x2b10;  /* 0x100edcdd8 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x3e) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x3e)) ^ 0x3aa;  /* 0x100edcde8 */
    t93 = ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x40)) | 0x3bc7) & (0xc438 | ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x40)));  /* 0x100edce00 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x40) = t93;  /* 0x100edce08 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x42) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x42)) ^ 0xc6e5;  /* 0x100edce18 */
    t94 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x44)) - ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x44)) & 0x22c8);  /* 0x100edce28 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x44) = t94 + -23864;  /* 0x100edce34 */
    t95 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x46)) - ((*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x46)) & 0x19cf);  /* 0x100edce44 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x46) = t95 + 0x19cf;  /* 0x100edce4c */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x48) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x48)) ^ 0x7815;  /* 0x100edce64 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x4a) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x4a)) ^ 0xb7c5;  /* 0x100edce80 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x4c) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x4c)) ^ 0x3185;  /* 0x100edce90 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x4e) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x4e)) ^ 0xfc35;  /* 0x100edcea0 */
    *(uint16_t *)(ax_dispatch(0x0, 0x1)) = (*(uint16_t *)(0xe1064a19 & ~ 0)) - ((*(uint16_t *)(0xe1064a19 & ~ 0)) & 0x46c7) + -14649;  /* 0x100edcebc */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x2) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x2)) ^ 0x4420;  /* 0x100edcecc */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x4) = (0x788f & ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x4))) | ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0x4)) & 0x8770);  /* 0x100edcee8 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x6) = ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0x6)) | 0xfb9a) & (0x465 | ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x6)));  /* 0x100edcf08 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x8) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x8)) - ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0x8)) & 0x2a33) + 0x2a33;  /* 0x100edcf20 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0xa) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0xa)) ^ 0x3808;  /* 0x100edcf3c */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0xc) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0xc)) ^ 0xdc57;  /* 0x100edcf50 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0xe) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0xe)) ^ 0xaed7;  /* 0x100edcf60 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x10) = (0x2430 | ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x10))) & ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0x10)) | 0xdbcf);  /* 0x100edcf7c */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x12) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x12)) ^ 0x5de4;  /* 0x100edcf8c */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x14) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x14)) - ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0x14)) & 0x6a82) + -5502;  /* 0x100edcfa8 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x16) = (0x70c3 & ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x16))) | ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0x16)) & 0x8f3c);  /* 0x100edcfc4 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x18) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x18)) ^ 0x1c63;  /* 0x100edcfd4 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x1a) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x1a)) ^ 0x55de;  /* 0x100edcfe4 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x1c) = ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0x1c)) | 0xad8c) & (0x5273 | ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x1c)));  /* 0x100edd004 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x1e) = (0x1fb4 & ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x1e))) | ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0x1e)) & 0xe04b) ^ 0x70d1;  /* 0x100edd028 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x20) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x20)) ^ 0x8e36;  /* 0x100edd038 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x22) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x22)) ^ 0x545d;  /* 0x100edd048 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x24) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x24)) ^ 0x24cc;  /* 0x100edd058 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x26) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x26)) - ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0x26)) & 0x63a) + 0x63a;  /* 0x100edd070 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x28) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x28)) ^ 0x74a9;  /* 0x100edd080 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x2a) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x2a)) ^ 0xbc03;  /* 0x100edd090 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x2c) = ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0x2c)) & 0xff57) | (0xa8 & ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x2c)));  /* 0x100edd0b0 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x2e) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x2e)) ^ 0x7b2b;  /* 0x100edd0c0 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x30) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x30)) - ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0x30)) & 0x513) + -31469;  /* 0x100edd0dc */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x32) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x32)) ^ 0x9d3a;  /* 0x100edd0ec */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x34) = (0x8d51 & ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x34))) | ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0x34)) & 0x72ae) ^ 0x6b87;  /* 0x100edd110 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x36) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x36)) ^ 0xe71f;  /* 0x100edd120 */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x38) = (0xe8f9 | ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x38))) & ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0x38)) | 0x1706);  /* 0x100edd13c */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x3a) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x3a)) ^ 0x8ff7;  /* 0x100edd14c */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x3c) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x3c)) ^ 0xe66c;  /* 0x100edd15c */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x3e) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x3e)) ^ 0xe881;  /* 0x100edd16c */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x40) = ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0x40)) | 0x157c) & (0xea83 | ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x40)));  /* 0x100edd18c */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x42) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x42)) ^ 0xa7ce;  /* 0x100edd19c */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x44) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x44)) ^ 0x7c3f;  /* 0x100edd1ac */
    *(uint16_t *)((ax_dispatch(0x0, 0x1)) + 0x46) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x46)) - ((*(uint16_t *)((0xe1064a19 & ~ 0) + 0x46)) & 0x8c7) + 0x8c7;  /* 0x100edd1c4 */
    *(uint8_t *)(0x18602a0) = (*(uint8_t *)(0)) ^ 0x40;  /* 0x100edd1d0 */
    *(uint8_t *)(0x18602a0 + 0x1) = (0xaf & ~ (*(uint8_t *)(0 + 0x1))) | ((*(uint8_t *)(0 + 0x1)) & 0x50) ^ 0x76;  /* 0x100edd1f0 */
    *(uint8_t *)(0x18602a0 + 0x2) = (*(uint8_t *)(0 + 0x2)) ^ 0x9c;  /* 0x100edd200 */
    *(uint8_t *)(0x18602a0 + 0x3) = (*(uint8_t *)(0 + 0x3)) ^ 0xffffffef;  /* 0x100edd20c */
    *(uint8_t *)(0x18602a0 + 0x4) = (*(uint8_t *)(0 + 0x4)) - ((*(uint8_t *)(0 + 0x4)) & 0x4e) + 0x4e;  /* 0x100edd224 */
    *(uint8_t *)(0x18602a0 + 0x5) = (*(uint8_t *)(0 + 0x5)) ^ 0x18;  /* 0x100edd230 */
    *(uint8_t *)(0x18602a0 + 0x6) = ((*(uint8_t *)(0 + 0x6)) | 0xdddddddd) & ((*(uint8_t *)(0 + 0x6)) | 0x22222222);  /* 0x100edd248 */
    *(uint8_t *)(0x18602a0 + 0x7) = (*(uint8_t *)(0 + 0x7)) ^ 0x2f;  /* 0x100edd258 */
    *(uint8_t *)(0x18602a0 + 0x8) = (*(uint8_t *)(0 + 0x8)) ^ 0x86;  /* 0x100edd268 */
    /* 0x100edd278: bfxil w6, w8, #0, #2 */
    *(uint8_t *)(0x18602a0 + 0x9) = (0xfc & ~ (*(uint8_t *)(0 + 0x9))) ^ 0x71;  /* 0x100edd284 */
    *(uint8_t *)(0x18602a0 + 0xa) = ((*(uint8_t *)(0 + 0xa)) & 0xeeeeeeee) | ((*(uint8_t *)(0 + 0xa)) & 0x11111111);  /* 0x100edd2a0 */
    *(uint8_t *)(0x18602a0 + 0xb) = (0x75 & ~ (*(uint8_t *)(0 + 0xb))) | ((*(uint8_t *)(0 + 0xb)) & 0x8a);  /* 0x100edd2bc */
    *(uint8_t *)(0x18602a0 + 0xc) = (*(uint8_t *)(0 + 0xc)) ^ 0x37;  /* 0x100edd2cc */
    *(uint8_t *)(0x18602a0 + 0xd) = (*(uint8_t *)(0 + 0xd)) ^ 0x53;  /* 0x100edd2dc */
    *(uint8_t *)(0x18602a0 + 0xe) = (*(uint8_t *)(0 + 0xe)) ^ 0x1a;  /* 0x100edd2ec */
    *(uint8_t *)(0x18602a0 + 0xf) = (*(uint8_t *)(0 + 0xf)) ^ 0x78;  /* 0x100edd2f8 */
    *(uint8_t *)(0x18602a0 + 0x10) = (*(uint8_t *)(0 + 0x10)) ^ 0x12;  /* 0x100edd308 */
    *(uint8_t *)(0x18602a0 + 0x11) = (*(uint8_t *)(0 + 0x11)) - ((*(uint8_t *)(0 + 0x11)) & 0x3f) - 0x41;  /* 0x100edd31c */
    *(uint8_t *)(0x18602a0 + 0x12) = (*(uint8_t *)(0 + 0x12)) ^ 0x4d;  /* 0x100edd32c */
    *(uint8_t *)(0x18602a0 + 0x13) = (*(uint8_t *)(0 + 0x13)) ^ 0x4b;  /* 0x100edd33c */
    *(uint8_t *)(0x18602a0 + 0x14) = (*(uint8_t *)(0 + 0x14)) ^ 0x32;  /* 0x100edd34c */
    *(uint8_t *)(0x18602a0 + 0x15) = (*(uint8_t *)(0 + 0x15)) ^ 0xf4;  /* 0x100edd35c */
    *(uint8_t *)(0x18602a0 + 0x16) = ((*(uint8_t *)(0 + 0x16)) | 0x21) & (0xde | ~ (*(uint8_t *)(0 + 0x16)));  /* 0x100edd37c */
    *(uint8_t *)(0x18602a0 + 0x17) = ((*(uint8_t *)(0 + 0x17)) | 0x75) & (0x8a | ~ (*(uint8_t *)(0 + 0x17)));  /* 0x100edd394 */
    *(uint8_t *)(0x18602a0 + 0x18) = ((*(uint8_t *)(0 + 0x18)) & 0x17) | (0xe8 & ~ (*(uint8_t *)(0 + 0x18)));  /* 0x100edd3b4 */
    *(uint8_t *)(0x18602a0 + 0x19) = (*(uint8_t *)(0 + 0x19)) ^ 0xfffffff3;  /* 0x100edd3c0 */
    *(uint8_t *)(0x18602a0 + 0x1a) = ((*(uint8_t *)(0 + 0x1a)) | 0x12) & (0xed | ~ (*(uint8_t *)(0 + 0x1a)));  /* 0x100edd3dc */
    *(uint8_t *)(0x18602a0 + 0x1b) = (*(uint8_t *)(0 + 0x1b)) ^ 0x6b;  /* 0x100edd3ec */
    *(uint8_t *)(0x18602a0 + 0x1c) = (*(uint8_t *)(0 + 0x1c)) - ((*(uint8_t *)(0 + 0x1c)) & 0x21) + 0x21;  /* 0x100edd400 */
    *(uint8_t *)(0x18602a0 + 0x1d) = ((*(uint8_t *)(0 + 0x1d)) | 0xffffffbf) & ((*(uint8_t *)(0 + 0x1d)) | 0x40);  /* 0x100edd418 */
    *(uint8_t *)(0x18602a0 + 0x1e) = (*(uint8_t *)(0 + 0x1e)) ^ 0xe;  /* 0x100edd424 */
    *(uint8_t *)(0x18602a0 + 0x1f) = (*(uint8_t *)(0 + 0x1f)) ^ 0xfffffffb;  /* 0x100edd430 */
    *(uint8_t *)(0x18602a0 + 0x20) = (*(uint8_t *)(0 + 0x20)) ^ 0x13;  /* 0x100edd440 */
    *(uint8_t *)(0x18602a0 + 0x21) = (*(uint8_t *)(0 + 0x21)) ^ 0x55555555;  /* 0x100edd44c */
    *(uint8_t *)(0x18602a0 + 0x22) = (*(uint8_t *)(0 + 0x22)) - ((*(uint8_t *)(0 + 0x22)) & 0x48) - 0x38;  /* 0x100edd464 */
    *(uint8_t *)(0x18602a0 + 0x23) = (-1 ^ (*(uint8_t *)(0 + 0x23))) + (*(uint8_t *)(0 + 0x23));  /* 0x100edd478 */
    *(uint8_t *)(ax_selector("pS8mK4vN2q")) = (*(uint8_t *)(0)) - ((*(uint8_t *)(0)) & 0x35) + 0x35;  /* 0x100edd490 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x1) = (*(uint8_t *)(0 + 0x1)) - ((*(uint8_t *)(0 + 0x1)) & 0x45) - 0x3b;  /* 0x100edd4a8 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x2) = (*(uint8_t *)(0 + 0x2)) ^ 0x3c;  /* 0x100edd4b4 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x3) = (*(uint8_t *)(0 + 0x3)) ^ 0x51;  /* 0x100edd4c4 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x4) = (*(uint8_t *)(0 + 0x4)) ^ 0x10;  /* 0x100edd4d0 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x5) = ((*(uint8_t *)(0 + 0x5)) & 0xfffffff7) | ((*(uint8_t *)(0 + 0x5)) & 0x8);  /* 0x100edd4e8 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x6) = (*(uint8_t *)(0 + 0x6)) ^ 0x64;  /* 0x100edd4f8 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x7) = (*(uint8_t *)(0 + 0x7)) - ((*(uint8_t *)(0 + 0x7)) & 0x1b) + 0x1b;  /* 0x100edd510 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x8) = (*(uint8_t *)(0 + 0x8)) ^ 0x65;  /* 0x100edd520 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x9) = (*(uint8_t *)(0 + 0x9)) - ((*(uint8_t *)(0 + 0x9)) & 0x21) + 0x21;  /* 0x100edd534 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0xa) = (*(uint8_t *)(0 + 0xa)) - ((*(uint8_t *)(0 + 0xa)) & 0x18) - 0x68;  /* 0x100edd548 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0xb) = (*(uint8_t *)(0 + 0xb)) ^ 0xc8;  /* 0x100edd558 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0xc) = (*(uint8_t *)(0 + 0xc)) ^ 0xffffffdf;  /* 0x100edd564 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0xd) = ((*(uint8_t *)(0 + 0xd)) | 0xb3) & (0x4c | ~ (*(uint8_t *)(0 + 0xd)));  /* 0x100edd584 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0xe) = (*(uint8_t *)(0 + 0xe)) ^ 0xdddddddd;  /* 0x100edd590 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0xf) = (*(uint8_t *)(0 + 0xf)) ^ 0x40;  /* 0x100edd59c */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x10) = ((*(uint8_t *)(0 + 0x10)) & 0xc8) | (0x37 & ~ (*(uint8_t *)(0 + 0x10)));  /* 0x100edd5b4 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x11) = (0x52 & ~ (*(uint8_t *)(0 + 0x11))) | ((*(uint8_t *)(0 + 0x11)) & 0xad) ^ 0x17;  /* 0x100edd5d4 */
    /* 0x100edd5e4: bfxil w8, w17, #0, #6 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x12) = ((*(uint8_t *)(0 + 0x12)) & 0xc0) ^ 0x6b;  /* 0x100edd5ec */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x13) = (*(uint8_t *)(0 + 0x13)) ^ 0x39;  /* 0x100edd5fc */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x14) = ((*(uint8_t *)(0 + 0x14)) | 0x8) & ((*(uint8_t *)(0 + 0x14)) | 0xfffffff7);  /* 0x100edd618 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x15) = (*(uint8_t *)(0 + 0x15)) ^ 0xae;  /* 0x100edd628 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x16) = (*(uint8_t *)(0 + 0x16)) - ((*(uint8_t *)(0 + 0x16)) & 0x4e) - 0x32;  /* 0x100edd63c */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x17) = (*(uint8_t *)(0 + 0x17)) ^ 0x36;  /* 0x100edd64c */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x18) = (*(uint8_t *)(0 + 0x18)) ^ 0xd6;  /* 0x100edd65c */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x19) = (0xce & ~ (*(uint8_t *)(0 + 0x19))) | ((*(uint8_t *)(0 + 0x19)) & 0x31);  /* 0x100edd678 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x1a) = (0xa8 & ~ (*(uint8_t *)(0 + 0x1a))) | ((*(uint8_t *)(0 + 0x1a)) & 0x57);  /* 0x100edd694 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x1b) = (0xa2 & ~ (*(uint8_t *)(0 + 0x1b))) | ((*(uint8_t *)(0 + 0x1b)) & 0x5d);  /* 0x100edd6b0 */
    *(uint8_t *)((ax_selector("pS8mK4vN2q")) + 0x1c) = (0x30 & ~ (*(uint8_t *)(0 + 0x1c))) | ((*(uint8_t *)(0 + 0x1c)) & 0xffffffcf);  /* 0x100edd6c8 */
    *(uint8_t *)(0x101e25955) = (*(uint8_t *)(0x5)) - ((*(uint8_t *)(0x5)) & 0x38) + 0x38;  /* 0x100edd6dc */
    *(uint8_t *)(0x101e25955 + 0x1) = (*(uint8_t *)(0x5 + 0x1)) - ((*(uint8_t *)(0x5 + 0x1)) & 0x60) - 0x20;  /* 0x100edd6f0 */
    *(uint8_t *)(0x101e25955 + 0x2) = (*(uint8_t *)(0x5 + 0x2)) - ((*(uint8_t *)(0x5 + 0x2)) & 0x20) - 0x60;  /* 0x100edd704 */
    *(uint8_t *)(0x101e25955 + 0x3) = (0x37 & ~ (*(uint8_t *)(0x5 + 0x3))) | ((*(uint8_t *)(0x5 + 0x3)) & 0xc8);  /* 0x100edd718 */
    *(uint8_t *)(0x101e25955 + 0x4) = (0x86 & ~ (*(uint8_t *)(0x5 + 0x4))) | ((*(uint8_t *)(0x5 + 0x4)) & 0x79) ^ 0x8;  /* 0x100edd734 */
    *(uint8_t *)(0x101e25955 + 0x5) = (*(uint8_t *)(0x5 + 0x5)) ^ 0x9c;  /* 0x100edd740 */
    *(uint8_t *)(0x101e25955 + 0x6) = (*(uint8_t *)(0x5 + 0x6)) ^ 0x61;  /* 0x100edd750 */
    *(uint8_t *)(0x101e25955 + 0x7) = (*(uint8_t *)(0x5 + 0x7)) ^ 0x74;  /* 0x100edd760 */
    *(uint8_t *)(0x101e25955 + 0x8) = (*(uint8_t *)(0x5 + 0x8)) ^ 0xdc;  /* 0x100edd770 */
    *(uint8_t *)(0x101e25955 + 0x9) = (*(uint8_t *)(0x5 + 0x9)) ^ 0xab;  /* 0x100edd780 */
    *(uint8_t *)(0x101e25955 + 0xa) = ((*(uint8_t *)(0x5 + 0xa)) & 0x49) | (0xb6 & ~ (*(uint8_t *)(0x5 + 0xa)));  /* 0x100edd7a0 */
    *(uint8_t *)(0x101e25955 + 0xb) = (*(uint8_t *)(0x5 + 0xb)) - ((*(uint8_t *)(0x5 + 0xb)) & 0xcccccccc) - 0x34;  /* 0x100edd7b4 */
    *(uint8_t *)(0x101e25955 + 0xc) = (*(uint8_t *)(0x5 + 0xc)) ^ 0x20;  /* 0x100edd7c0 */
    *(uint8_t *)(0x101e25955 + 0xd) = (*(uint8_t *)(0x5 + 0xd)) - ((*(uint8_t *)(0x5 + 0xd)) & 0x3) + 0x3;  /* 0x100edd7d4 */
    *(uint8_t *)(0x101e25955 + 0xe) = (*(uint8_t *)(0x5 + 0xe)) ^ 0xed;  /* 0x100edd7e0 */
    *(uint8_t *)(0x101e25955 + 0xf) = (*(uint8_t *)(0x5 + 0xf)) ^ 0x65;  /* 0x100edd7ec */
    *(uint8_t *)(0x101e25955 + 0x10) = (*(uint8_t *)(0x5 + 0x10)) ^ 0x2e;  /* 0x100edd7fc */
    *(uint8_t *)(0x101e25955 + 0x11) = (*(uint8_t *)(0x5 + 0x11)) - ((*(uint8_t *)(0x5 + 0x11)) & 0x1c) - 0x64;  /* 0x100edd810 */
    *(uint8_t *)(0x101e25955 + 0x12) = (0xbd & ~ (*(uint8_t *)(0x5 + 0x12))) | ((*(uint8_t *)(0x5 + 0x12)) & 0x42);  /* 0x100edd82c */
    *(uint8_t *)(0x101e25955 + 0x13) = ((*(uint8_t *)(0x5 + 0x13)) & 0xaaaaaaaa) | ((*(uint8_t *)(0x5 + 0x13)) & 0x55555555);  /* 0x100edd848 */
    *(uint8_t *)(0x101e25955 + 0x14) = (*(uint8_t *)(0x5 + 0x14)) ^ 0xb1;  /* 0x100edd858 */
    *(uint8_t *)(0x101e25955 + 0x15) = (*(uint8_t *)(0x5 + 0x15)) ^ 0xffffff81;  /* 0x100edd864 */
    *(uint8_t *)(0x101e25955 + 0x16) = (0x52 & ~ (*(uint8_t *)(0x5 + 0x16))) | ((*(uint8_t *)(0x5 + 0x16)) & 0xad) ^ 0xf;  /* 0x100edd87c */
    *(uint8_t *)(0x101e25955 + 0x17) = ((*(uint8_t *)(0x5 + 0x17)) | 0x8d) & (0x72 | ~ (*(uint8_t *)(0x5 + 0x17)));  /* 0x100edd89c */
    *(uint8_t *)(0x101e25955 + 0x18) = *(uint8_t *)(0x5 + 0x18);  /* 0x100edd8a4 */
    /* 0x100edd8b0: bfxil w6, w10, #0, #1 */
    *(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) = *(uint8_t *)(*(uint64_t *)(0x101930000 + 0xf20));  /* 0x100edd8b4 */
    t96 = ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x1)) | 0xf2) & (0xd | ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x1)));  /* 0x100edd8cc */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x1) = t96;  /* 0x100edd8d4 */
    t97 = ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x2)) & 0x55555555) | ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x2)) & 0xaaaaaaaa);  /* 0x100edd8e8 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x2) = t97;  /* 0x100edd8ec */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x3) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x3)) ^ 0x18;  /* 0x100edd8f8 */
    t98 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x4)) - ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x4)) & 0x57);  /* 0x100edd904 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x4) = t98 - 0x29;  /* 0x100edd90c */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x5) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x5)) ^ 0x61;  /* 0x100edd918 */
    t99 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x6)) - ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x6)) & 0x57);  /* 0x100edd924 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x6) = t99 - 0x29;  /* 0x100edd92c */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x7) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x7)) ^ 0xa4;  /* 0x100edd93c */
    t100 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x8)) - ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x8)) & 0x39);  /* 0x100edd948 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x8) = t100 - 0x47;  /* 0x100edd950 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x9) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x9)) ^ 0xb8;  /* 0x100edd960 */
    t101 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xa)) - ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xa)) & 0x68);  /* 0x100edd970 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0xa) = t101 + 0x68;  /* 0x100edd978 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0xb) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xb)) ^ 0xcb;  /* 0x100edd988 */
    t102 = (0x62 & ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xc))) | ((*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xc)) & 0x9d);  /* 0x100edd9a0 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0xc) = t102;  /* 0x100edd9a4 */
    *(uint8_t *)(0x101e25745) = 0x43;  /* 0x100edd9c4 */
    *(uint8_t *)(0x101e25745 + 0x1) = 0x46;  /* 0x100edd9d4 */
    *(uint8_t *)(0x101e25745 + 0x2) = 0x52;  /* 0x100edd9e4 */
    *(uint8_t *)(0x101e25745 + 0x3) = 0xffffffffffffffff;  /* 0x100edd9f8 */
    *(uint8_t *)(0x101e25745 + 0x4) = 0x93;  /* 0x100edda14 */
    *(uint8_t *)(0x101e25745 + 0x5) = 0x84;  /* 0x100edda2c */
    *(uint8_t *)(0x101e25745 + 0x6) = 0x61;  /* 0x100edda40 */
    *(uint8_t *)(0x101e25745 + 0x7) = 0x73;  /* 0x100edda4c */
    *(uint8_t *)(0x101e25745 + 0x8) = 0x65;  /* 0x100edda58 */
    *(uint8_t *)(0x101e25745 + 0x9) = 0xe7;  /* 0x100edda78 */
    *(uint8_t *)(0x101e25734) = 0x6d;  /* 0x100edda98 */
    *(uint8_t *)(0x101e25734 + 0x1) = 0x61;  /* 0x100eddaa8 */
    *(uint8_t *)(0x101e25734 + 0x2) = 0x6c;  /* 0x100eddac0 */
    *(uint8_t *)(0x101e25734 + 0x3) = 0x93;  /* 0x100eddae0 */
    *(uint8_t *)(0x101e25734 + 0x4) = 0x6f;  /* 0x100eddaf8 */
    *(uint8_t *)(0x101e25734 + 0x5) = 0xffffff63;  /* 0x100eddb04 */
    *(uint8_t *)(0x101e25734 + 0x6) = 0xff;  /* 0x100eddb20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e55e98, 0x1));  /* table 101e55e98, 64 entries */  /* 0x100eddb38 */
    return 0;  /* 0x100eddb38 */
    *(uint64_t *)(0xb6 + 0x340) = 0;  /* 0x100eddb3c */
    t103 = (0x6d227ef7 | (ax_dispatch(0x101e55e98, 0x1))) * (0x6d227ef7 & (ax_dispatch(0x101e55e98, 0x1))) + (0x6d227ef7 & ~ (ax_dispatch(0x101e55e98, 0x1))) * ((ax_dispatch(0x101e55e98, 0x1)) & ~ 0x6d227ef7);  /* 0x100eddb80 */
    *(uint64_t *)(0xb6 + 0x340) = 0;  /* 0x100eddb94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1b + 0x4f0)) + ((t103 < 0xd49ca373 ? 1 : 0))));  /* runtime-computed target */  /* 0x100eddba8 */
    return 0;  /* 0x100eddba8 */
    /* 0x100eddbac: ldaprb wzr, [x13] */
    /* 0x100eddbd8: umull x10, w10, w11 */
    /* 0x100eddbf0: ldaprb w10, [x13] */
    /* decoy store removed: slot never read */
    t104 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x0, 0x1)) + 0xa60)) + (((((ax_dispatch(0x101e55e98, 0x1) - 0x15dc15391dcc98e2) + 0x1) >> 0x3c) == 0x54c55cac ? 1 : 0)));  /* 0x100eddbfc */
    ax_indirect_jump(t104);  /* runtime-computed target */  /* 0x100eddc04 */
    return 0;  /* 0x100eddc04 */
L_100ed8c00:;  /* target 0x100ed8c00 was not a block leader */
    /* control continues at the address above */
L_100ed9718:;  /* target 0x100ed9718 was not a block leader */
    /* control continues at the address above */
L_100ed979c:;  /* target 0x100ed979c was not a block leader */
    /* control continues at the address above */
L_100ed9a6c:;  /* target 0x100ed9a6c was not a block leader */
    /* control continues at the address above */
L_100ed9ab8:;  /* target 0x100ed9ab8 was not a block leader */
    /* control continues at the address above */
L_100ed9ad0:;  /* target 0x100ed9ad0 was not a block leader */
    /* control continues at the address above */
L_100ed9cac:;  /* target 0x100ed9cac was not a block leader */
    /* control continues at the address above */
L_100ed9e94:;  /* target 0x100ed9e94 was not a block leader */
    /* control continues at the address above */
L_100eda248:;  /* target 0x100eda248 was not a block leader */
    /* control continues at the address above */
L_100eda2d0:;  /* target 0x100eda2d0 was not a block leader */
    /* control continues at the address above */
L_100eda9e8:;  /* target 0x100eda9e8 was not a block leader */
    /* control continues at the address above */
L_100edae04:;  /* target 0x100edae04 was not a block leader */
    /* control continues at the address above */
L_100edaf0c:;  /* target 0x100edaf0c was not a block leader */
    /* control continues at the address above */
L_100edaf10:;  /* target 0x100edaf10 was not a block leader */
    /* control continues at the address above */
L_100edb5ec:;  /* target 0x100edb5ec was not a block leader */
    /* control continues at the address above */
L_100edb970:;  /* target 0x100edb970 was not a block leader */
    /* control continues at the address above */
L_100edca6c:;  /* target 0x100edca6c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100eddc08(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100eddc08 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e565a8, 0x0));  /* table 101e565a8, 64 entries */  /* 0x100eddca8 */
    return 0;  /* 0x100eddca8 */
L_100eddcac:;
    t1 = (uint64_t)_objc_retain(a0);  /* 0x100eddcb0 */
    _os_unfair_lock_lock(0x102082370, a1, a2);  /* 0x100eddcbc */
L_100eddcc0:;
    /* 0x100eddce0: umull x8, w8, w9 */
    t2 = (uint64_t)_objc_retain(a0);  /* 0x100eddd08 */
    _os_unfair_lock_lock(0x102082370, a1, a2);  /* 0x100eddd14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e565b8, 0x1));  /* table 101e565b8, 64 entries */  /* 0x100eddd28 */
    return 0;  /* 0x100eddd28 */
L_100eddd2c:;
    t3 = ax_msg(a0, "copy", 1, a2);  /* 0x100eddd38 */
    _objc_storeStrong(0x101e25120, (t3 == 0x0 ? 0x1019366a8 : t3));  /* 0x100eddd58 */
    _objc_release(t3);  /* 0x100eddd60 */
    t4 = (uint64_t)_os_unfair_lock_unlock(0x102082370, (t3 == 0x0 ? 0x1019366a8 : t3), a2);  /* 0x100eddd6c */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100eddd90:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100eddd90 */
    }
    { /* branch to 0x1018dae94 outside this function */ }  /* 0x100eddd94 */
L_100eddd98:;
    _objc_release(a0);  /* 0x100eddda0 */
    __Unwind_Resume(a0, (t3 == 0x0 ? 0x1019366a8 : t3), a2);  /* 0x100eddda8 */
}

uint64_t sub_100edddac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100edddac */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x690];
    /* decoy store removed: slot never read */
    /* 0x100edde10: eon w8, w8, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e565c8, 0x1));  /* table 101e565c8, 64 entries */  /* 0x100ede128 */
    return 0;  /* 0x100ede128 */
L_100ede12c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56618, 0x1));  /* table 101e56618, 64 entries */  /* 0x100ede1c8 */
    return 0;  /* 0x100ede1c8 */
L_100ede1cc:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100eded94;  /* 0x100ede1e8 */
L_100ede1ec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56648, 0x0));  /* table 101e56648, 64 entries */  /* 0x100ede27c */
    return 0;  /* 0x100ede27c */
L_100ede280:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56718, 0x0));  /* table 101e56718, 64 entries */  /* 0x100ede298 */
    return 0;  /* 0x100ede298 */
L_100ede29c:;
    /* 0x100ede2dc: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56728, 0x0));  /* table 101e56728, 64 entries */  /* 0x100ede310 */
    return 0;  /* 0x100ede310 */
    /* decoy store removed: slot never read */
    if ((a1 == 0x1)) {
        goto L_100ede3a8;  /* 0x100ede330 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e566d8, 0x0));  /* table 101e566d8, 64 entries */  /* 0x100ede3a4 */
    return 0;  /* 0x100ede3a4 */
L_100ede3a8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e567f8, 0x0));  /* table 101e567f8, 64 entries */  /* 0x100ede430 */
    return 0;  /* 0x100ede430 */
L_100ede434:;
    /* 0x100ede48c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e565f8, 0x1));  /* table 101e565f8, 64 entries */  /* 0x100ede4c4 */
    return 0;  /* 0x100ede4c4 */
L_100ede4c8:;
    *(uint16_t *)(0x101e259f0) = 0x45;  /* 0x100ede4d4 */
    *(uint16_t *)(0x101e259f0 + 0x2) = 0x52;  /* 0x100ede4f0 */
    *(uint16_t *)(0x101e259f0 + 0x4) = 0x49fe;  /* 0x100ede50c */
    *(uint16_t *)(0x101e259f0 + 0x6) = 0x4f;  /* 0x100ede528 */
    *(uint16_t *)(0x101e259f0 + 0x8) = 0x1e5f;  /* 0x100ede544 */
    *(uint16_t *)(0x101e259f0 + 0xa) = 0x2d;  /* 0x100ede554 */
    *(uint16_t *)(0x101e259f0 + 0xc) = 0xffce;  /* 0x100ede574 */
    *(uint16_t *)(0x101e259f0 + 0xe) = 0x31;  /* 0x100ede584 */
    *(uint16_t *)(0x101e259f0 + 0x10) = 0x5577;  /* 0x100ede5a0 */
    *(uint16_t *)(0x101e259f0 + 0x12) = 0xff1a;  /* 0x100ede5bc */
    *(uint16_t *)(0x101e259f0 + 0x14) = 0x53;  /* 0x100ede5d8 */
    *(uint16_t *)(0x101e259f0 + 0x16) = 0x70;  /* 0x100ede5e8 */
    *(uint16_t *)(0x101e259f0 + 0x18) = 0x2677;  /* 0x100ede600 */
    *(uint16_t *)(0x101e259f0 + 0x1a) = 0x69;  /* 0x100ede610 */
    *(uint16_t *)(0x101e259f0 + 0x1c) = 0x26fe;  /* 0x100ede628 */
    *(uint16_t *)(0x101e259f0 + 0x1e) = 0x67;  /* 0x100ede638 */
    *(uint16_t *)(0x101e259f0 + 0x20) = 0x42;  /* 0x100ede648 */
    *(uint16_t *)(0x101e259f0 + 0x22) = 0x6f;  /* 0x100ede658 */
    *(uint16_t *)(0x101e259f0 + 0x24) = 0x61;  /* 0x100ede678 */
    *(uint16_t *)(0x101e259f0 + 0x26) = 0x72;  /* 0x100ede698 */
    *(uint16_t *)(0x101e259f0 + 0x28) = 0x6d7d;  /* 0x100ede6a4 */
    *(uint16_t *)(0x101e259f0 + 0x2a) = 0x8fde;  /* 0x100ede6c4 */
    *(uint16_t *)(0x101e259f0 + 0x2c) = 0x63a5;  /* 0x100ede6d4 */
    *(uint16_t *)(0x101e259f0 + 0x2e) = 0xa3e5;  /* 0x100ede6ec */
    *(uint16_t *)(0x101e259f0 + 0x30) = 0x672a;  /* 0x100ede700 */
    *(uint16_t *)(0x101e259f0 + 0x32) = 0xa476;  /* 0x100ede720 */
    *(uint16_t *)(0x101e259f0 + 0x34) = 0x5168;  /* 0x100ede730 */
    *(uint16_t *)(0x101e259f0 + 0x36) = 0x5173;  /* 0x100ede74c */
    *(uint16_t *)(0x101e259f0 + 0x38) = 0x95ed;  /* 0x100ede75c */
    *(uint16_t *)(0x101e259f0 + 0x3a) = 0xff0c;  /* 0x100ede784 */
    *(uint16_t *)(0x101e259f0 + 0x3c) = 0x8bf7;  /* 0x100ede7a4 */
    *(uint16_t *)(0x101e259f0 + 0x3e) = 0x6e32;  /* 0x100ede7a8 */
    *(uint16_t *)(0x101e259f0 + 0x40) = 0x8bd5;  /* 0x100ede7cc */
    *(uint16_t *)(0x101e259f0 + 0x42) = 0x5173;  /* 0x100ede7d8 */
    *(uint16_t *)(0x101e259f0 + 0x44) = 0x95ed;  /* 0x100ede7e8 */
    *(uint16_t *)(0x101e259f0 + 0x46) = 0x60ac;  /* 0x100ede804 */
    *(uint16_t *)(0x101e259f0 + 0x48) = 0x9291;  /* 0x100ede818 */
    *(uint16_t *)(0x101e259f0 + 0x4a) = 0x7abf;  /* 0x100ede830 */
    *(uint16_t *)(0x101e259f0 + 0x4c) = 0x3002;  /* 0x100ede844 */
    *(uint16_t *)(0x101e259f0 + 0x4e) = 0x30ad;  /* 0x100ede858 */
L_100ede85c:;
    *(uint16_t *)(0x101e259f0) = 0x45;  /* 0x100ede884 */
    *(uint16_t *)(0x101e259f0 + 0x2) = 0x52;  /* 0x100ede89c */
    *(uint16_t *)(0x101e259f0 + 0x4) = 0x52;  /* 0x100ede8b4 */
    *(uint16_t *)(0x101e259f0 + 0x6) = 0x4f;  /* 0x100ede8cc */
    *(uint16_t *)(0x101e259f0 + 0x8) = 0x52;  /* 0x100ede8e8 */
    *(uint16_t *)(0x101e259f0 + 0xa) = 0x2d;  /* 0x100ede908 */
    *(uint16_t *)(0x101e259f0 + 0xc) = 0x31;  /* 0x100ede918 */
    *(uint16_t *)(0x101e259f0 + 0xe) = 0x31;  /* 0x100ede938 */
    *(uint16_t *)(0x101e259f0 + 0x10) = 0x32;  /* 0x100ede980 */
    *(uint16_t *)(0x101e259f0 + 0x12) = 0xff1a;  /* 0x100ede98c */
    *(uint16_t *)(0x101e259f0 + 0x14) = 0x53;  /* 0x100ede998 */
    *(uint16_t *)(0x101e259f0 + 0x16) = 0x70;  /* 0x100ede9b8 */
    *(uint16_t *)(0x101e259f0 + 0x18) = 0x72;  /* 0x100ede9c4 */
    *(uint16_t *)(0x101e259f0 + 0x1a) = 0x69;  /* 0x100ede9e4 */
    *(uint16_t *)(0x101e259f0 + 0x1c) = 0x26fe;  /* 0x100ede9f4 */
    *(uint16_t *)(0x101e259f0 + 0x1e) = 0x67;  /* 0x100edea0c */
    *(uint16_t *)(0x101e259f0 + 0x20) = 0x42;  /* 0x100edea14 */
    *(uint16_t *)(0x101e259f0 + 0x22) = 0xff90;  /* 0x100edea34 */
    *(uint16_t *)(0x101e259f0 + 0x24) = 0x31f7;  /* 0x100edea4c */
    *(uint16_t *)(0x101e259f0 + 0x26) = 0x72;  /* 0x100edea58 */
    *(uint16_t *)(0x101e259f0 + 0x28) = 0x6d7d;  /* 0x100edea7c */
    *(uint16_t *)(0x101e259f0 + 0x2a) = 0x8fde;  /* 0x100edea94 */
    *(uint16_t *)(0x101e259f0 + 0x2c) = 0x63a5;  /* 0x100edeaa0 */
    *(uint16_t *)(0x101e259f0 + 0x2e) = 0x5c1a;  /* 0x100edeacc */
    *(uint16_t *)(0x101e259f0 + 0x30) = 0x672a;  /* 0x100edeae8 */
    *(uint16_t *)(0x101e259f0 + 0x32) = 0x5b89;  /* 0x100edeaf4 */
    *(uint16_t *)(0x101e259f0 + 0x34) = 0x5168;  /* 0x100edeb00 */
    *(uint16_t *)(0x101e259f0 + 0x36) = 0x5173;  /* 0x100edeb18 */
    *(uint16_t *)(0x101e259f0 + 0x38) = 0x95ed;  /* 0x100edeb3c */
    *(uint16_t *)(0x101e259f0 + 0x3a) = 0xff0c;  /* 0x100edeb48 */
    *(uint16_t *)(0x101e259f0 + 0x3c) = 0x8bf7;  /* 0x100edeb60 */
    *(uint16_t *)(0x101e259f0 + 0x3e) = 0x6e32;  /* 0x100edeb68 */
    *(uint16_t *)(0x101e259f0 + 0x40) = 0x8bd5;  /* 0x100edeb8c */
    *(uint16_t *)(0x101e259f0 + 0x42) = 0x5173;  /* 0x100edeb98 */
    *(uint16_t *)(0x101e259f0 + 0x44) = 0x6a12;  /* 0x100edebb8 */
    *(uint16_t *)(0x101e259f0 + 0x46) = 0x60ac;  /* 0x100edebdc */
    *(uint16_t *)(0x101e259f0 + 0x48) = 0x6f6e;  /* 0x100edebe8 */
    *(uint16_t *)(0x101e259f0 + 0x4a) = 0x7a97;  /* 0x100edebf4 */
    *(uint16_t *)(0x101e259f0 + 0x4c) = 0x3002;  /* 0x100edec0c */
    *(uint16_t *)(0x101e259f0 + 0x4e) = 0xffff;  /* 0x100edec1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56608, 0x0));  /* table 101e56608, 64 entries */  /* 0x100edec4c */
    return 0;  /* 0x100edec4c */
    _objc_release(a0);  /* 0x100edec54 */
    _objc_release(a0);  /* 0x100edeca8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56808, 0x1));  /* table 101e56808, 64 entries */  /* 0x100edecbc */
    return 0;  /* 0x100edecbc */
    t1 = (uint64_t)__Unwind_Resume(a0, a1, a2);  /* 0x100edecc4 */
    goto L_100ede3a8;  /* 0x100edeccc */
L_100edecd0:;
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) {
    L_100edecec:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e56778, 0x0));  /* table 101e56778, 64 entries */  /* 0x100eded74 */
        return 0;  /* 0x100eded74 */
    L_100eded78:;
        ax_msg(*(uint64_t *)(0x102082000 + 0x328), "removeObject:", 1, a0);  /* 0x100eded8c */
    L_100eded94:;
        _objc_release(a0);  /* 0x100eded98 */
        return (uint64_t)0x1;  /* 0x100ededb8 */
    L_100ededbc:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e567c8, 0x0));  /* table 101e567c8, 64 entries */  /* 0x100ededd8 */
        return 0;  /* 0x100ededd8 */
        _objc_storeStrong(0x102082330, 0x1);  /* 0x100edede8 */
        t2 = (uint64_t)_dispatch_time(0x0, 0xb2d05e00, a0);  /* 0x100ededf8 */
        t3 = (uint64_t)_dispatch_source_set_timer(0x1, t2, 0xb2d05e00);  /* 0x100edee14 */
        t4 = (uint64_t)_dispatch_source_set_event_handler(0x1, 0x101933528, 0xb2d05e00);  /* 0x100edee24 */
        t5 = (uint64_t)_dispatch_resume(0x1, 0x101933528, 0xb2d05e00);  /* 0x100edee2c */
        _objc_release(0x1);  /* 0x100edee34 */
    }
    /* 0x100edeea4: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e567e8, 0x0));  /* table 101e567e8, 64 entries */  /* 0x100edef38 */
    return 0;  /* 0x100edef38 */
    t6 = sub_100eddc08(0x101e25a40, 0x101933528, 0xb2d05e00, 0x3b9aca00, a4, a5);  /* 0x100edef44 */
    goto L_100eded94;  /* 0x100edef4c */
L_100edef50:;
L_100edef54:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e565d8, 0x1));  /* table 101e565d8, 64 entries */  /* 0x100edefbc */
    return 0;  /* 0x100edefbc */
L_100edefc0:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x0)) == 0x0)) goto L_100ede434;  /* 0x100edefd8 */
    goto L_100ede12c;  /* 0x100edefd8 */
L_100edefdc:;
    t7 = ((0x4ad1e7ca / 0x1e87a7f3) & 0xaa72c8c6) & ~ (ax_dispatch(0x101e565e8, ((*(uint32_t *)(0x0)) == 0x0 ? 1 : 0))) | ~ ((0x4ad1e7ca / 0x1e87a7f3) & 0xaa72c8c6) | (ax_dispatch(0x101e565e8, ((*(uint32_t *)(0x0)) == 0x0 ? 1 : 0)));  /* 0x100edf008 */
    /* decoy store removed: slot never read */
    if (((t7 + 0x9d51d41a) < 0xab2767c4)) goto L_100edefdc;  /* 0x100edf044 */
    goto L_100ede280;  /* 0x100edf044 */
L_100edf048:;
    t8 = sub_1018d3510(t6, 0x101933528, 0xb2d05e00, 0x3b9aca00, a4, a5);  /* 0x100edf048 */
    goto L_100edf308;  /* 0x100edf04c */
L_100edf050:;
    /* decoy store removed: slot never read */
    t9 = ax_dispatch(0x101e56658, ((((ax_dispatch(0x101e565e8, ((*(uint32_t *)(0x0)) == 0x0 ? 1 : 0))) + 0x0) * 0x97706799) < 0xc541112d ? 1 : 0));  /* 0x100edf0a8 */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100edf0b0 */
    return 0;  /* 0x100edf0b0 */
L_100edf0b4:;
    t10 = ax_msg(a0, "zN6cJ2wR8h", 1, 0xb2d05e00);  /* 0x100edf0c0 */
    /* decoy store removed: slot never read */
    if ((t10 == 0x0)) goto L_100eded78;  /* 0x100edf0dc */
L_100edf0e0:;
    /* 0x100edf104: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56688, 0x1));  /* table 101e56688, 64 entries */  /* 0x100edf14c */
    return 0;  /* 0x100edf14c */
L_100edf150:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56698, 0x0));  /* table 101e56698, 64 entries */  /* 0x100edf1b0 */
    return 0;  /* 0x100edf1b0 */
L_100edf1b4:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102082000 + 0x328)) == 0x0)) {
        goto L_100edf494;  /* 0x100edf1cc */
    }
    t11 = ax_msg(0x4008000000000233, "set", 1, 0xb2d05e00);  /* 0x100edf1e0 */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x100edf1e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e566b8, 0x1));  /* table 101e566b8, 64 entries */  /* 0x100edf278 */
    return 0;  /* 0x100edf278 */
L_100edf27c:;
    t13 = ((0xdd12907 & ~ (ax_dispatch(0x101e566b8, 0x1))) - ((ax_dispatch(0x101e566b8, 0x1)) & ~ 0xdd12907) | 0x101e566b8) & ~ ((0xdd12907 & ~ (ax_dispatch(0x101e566b8, 0x1))) - ((ax_dispatch(0x101e566b8, 0x1)) & ~ 0xdd12907) ^ 0x101e566b8);  /* 0x100edf2bc */
    /* decoy store removed: slot never read */
    if ((t13 > 0xf9015145)) goto L_100edf27c;  /* 0x100edf2e8 */
L_100edf2ec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56798, 0x0));  /* table 101e56798, 64 entries */  /* 0x100edf304 */
    return 0;  /* 0x100edf304 */
L_100edf308:;
    /* 0x100edf330: eon w9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e567a8, 0x1));  /* table 101e567a8, 64 entries */  /* 0x100edf388 */
    return 0;  /* 0x100edf388 */
L_100edf38c:;
    t14 = (0x164c66040 | (ax_dispatch(0x101e567a8, 0x1))) * (0x164c66040 & (ax_dispatch(0x101e567a8, 0x1))) + (0x164c66040 | ~ (ax_dispatch(0x101e567a8, 0x1))) * (0x164c66040 & ~ (ax_dispatch(0x101e567a8, 0x1)));  /* 0x100edf3e8 */
    /* decoy store removed: slot never read */
    if (((t14 * 0x58d2f6ba) < 0xde7c04b5)) goto L_100edecd0;  /* 0x100edf418 */
    goto L_100edf38c;  /* 0x100edf418 */
L_100edf41c:;
    _objc_release(*(uint64_t *)(0x102082000 + 0x328));  /* 0x100edf424 */
L_100edf428:;
    _objc_release(*(uint64_t *)(0x102082000 + 0x328));  /* 0x100edf478 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e566c8, 0x0));  /* table 101e566c8, 64 entries */  /* 0x100edf490 */
    return 0;  /* 0x100edf490 */
L_100edf494:;
    ax_msg(*(uint64_t *)(0x102082000 + 0x328), "addObject:", 1, a0);  /* 0x100edf4a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e566f8, 0x1));  /* table 101e566f8, 64 entries */  /* 0x100edf504 */
    return 0;  /* 0x100edf504 */
L_100edf508:;
    _dispatch_source_create(*(uint64_t *)(0x101930000 + 0xed8), 0x0, 0x0);  /* 0x100edf51c */
L_100edf520:;
    /* 0x100edf53c: umull x8, w8, w9 */
    _dispatch_source_create(*(uint64_t *)(0x101930000 + 0xed8), 0x0, 0x0);  /* 0x100edf580 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e567b8, 0x1));  /* table 101e567b8, 64 entries */  /* 0x100edf594 */
    return 0;  /* 0x100edf594 */
L_100edf598:;
    ax_msg(0, "count", 1, 0x0);  /* 0x100edf5a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56748, 0x1));  /* table 101e56748, 64 entries */  /* 0x100edf60c */
    return 0;  /* 0x100edf60c */
L_100edf610:;
    _objc_begin_catch(t12, ax_selector("count"), 0x0);  /* 0x100edf614 */
    _objc_end_catch(0, ax_selector("count"), 0x0);  /* 0x100edf618 */
L_100edf61c:;
    /* 0x100edf650: umull x8, w8, w9 */
    _objc_begin_catch(t12, ax_selector("count"), 0x0);  /* 0x100edf688 */
    _objc_end_catch(0, ax_selector("count"), 0x0);  /* 0x100edf68c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e566e8, 0x1));  /* table 101e566e8, 64 entries */  /* 0x100edf6a0 */
    return 0;  /* 0x100edf6a0 */
L_100edf6a4:;
    *(uint64_t *)(t12) = 0x1;  /* 0x100edf6a8 */
    _objc_retain(a0);  /* 0x100edf6b0 */
L_100edf6b4:;
    *(uint64_t *)(t12) = 0x1;  /* 0x100edf714 */
    _objc_retain(a0);  /* 0x100edf71c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56628, 0x1));  /* table 101e56628, 64 entries */  /* 0x100edf730 */
    return 0;  /* 0x100edf730 */
L_100edf734:;
    /* decoy store removed: slot never read */
    t15 = ax_dispatch(0x101e56738, ((ax_dispatch(0x101e56628, 0x1) + 0x1408d1fa1) - ((ax_dispatch(0x101e56628, 0x1)) & 0x1408d1fa1) < 0xa05bca45 ? 1 : 0));  /* 0x100edf790 */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100edf798 */
    return 0;  /* 0x100edf798 */
}

uint64_t sub_100edf79c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100edf79c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x3b0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x84) = 0x101e32e80;  /* 0x100edf8a4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56818, 0x0));  /* table 101e56818, 64 entries */  /* 0x100edf90c */
    return 0;  /* 0x100edf90c */
L_100edf910:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008900900edf934);  /* runtime-computed target */  /* 0x100edf930 */
    return 0;  /* 0x100edf930 */
L_100edf934:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e568a8, 0x0));  /* table 101e568a8, 64 entries */  /* 0x100edf99c */
    return 0;  /* 0x100edf99c */
L_100edf9a0:;
    /* ldr x0, [x22 + 0x398] (untracked base) */
    _dispatch_sync(x0, 0x101933468, a2);  /* 0x100edf9ac */
L_100edf9b0:;
    t1 = ((w21 - 0xe5181267) + ((uint64_t)(((uint64_t)ax_frame) + 0x84) + w21) + w19) - (w19 & (w21 - 0xe5181267) + ((uint64_t)(((uint64_t)ax_frame) + 0x84) + w21));  /* 0x100edf9d8 */
    /* ldr x0, [x22 + 0x398] (untracked base) */
    _dispatch_sync(x0, 0x101933468, a2);  /* 0x100edfa04 */
    /* decoy store removed: slot never read */
    if (((t1 & 0xd1cf86ad) > 0x529936b7)) goto L_100edfa1c;  /* 0x100edfa18 */
    goto L_100edf9a0;  /* 0x100edfa18 */
L_100edfa1c:;
    return (uint64_t)0;  /* 0x100edfa30 */
L_100edfa34:;
    /* decoy store removed: slot never read */
    if ((0 == x19)) {
    L_100edfa50:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e56848, 0x0));  /* table 101e56848, 64 entries */  /* 0x100edfac0 */
        return 0;  /* 0x100edfac0 */
    L_100edfac4:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e56858, 0x0));  /* table 101e56858, 64 entries */  /* 0x100edfb1c */
        return 0;  /* 0x100edfb1c */
    L_100edfb20:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e56868, 0x0));  /* table 101e56868, 64 entries */  /* 0x100edfb38 */
        return 0;  /* 0x100edfb38 */
    L_100edfb3c:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x8008900900edfc04);  /* runtime-computed target */  /* 0x100edfb50 */
        return 0;  /* 0x100edfb50 */
    }
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100edfb7c:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100edfb7c */
    }
    { /* branch to 0x100edfca8 outside this function */ }  /* 0x100edfb80 */
L_100edfb84:;
    /* 0x100edfbc4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x394)) + ((((((0x488e5df0 / 0x17682a9c) + 0x9aec31b5) >> 0x3f) | 0xb3d93774) == 0x562c969f ? 1 : 0)));  /* 0x100edfbf0 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100edfbfc */
    return 0;  /* 0x100edfbfc */
L_100edfc00:;
    t3 = sub_1018d3804(0x101933468, 0x101933468, a2, a3, a4, a5);  /* 0x100edfc00 */
L_100edfc04:;
    t4 = sub_1018d3804(t3, 0x101933468, a2, a3, a4, a5);  /* 0x100edfc04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x9174d4ac + 0x40)));  /* runtime-computed target */  /* 0x100edfc18 */
    return 0;  /* 0x100edfc18 */
L_100edfc1c:;
    t5 = sub_1001b8f04(t4, 0x101933468, a2, a3, a4, a5);  /* 0x100edfc1c */
    _dispatch_get_specific(0x102082390, 0x101933468, a2);  /* 0x100edfc28 */
L_100edfc2c:;
    /* 0x100edfc5c: umull x8, w8, w9 */
    t6 = sub_1001b8f04(0, 0x101933468, a2, a3, a4, a5);  /* 0x100edfc80 */
    _dispatch_get_specific(0x102082390, 0x101933468, a2);  /* 0x100edfc90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x9174d4ac + 0xb0)) + (0x0)));  /* runtime-computed target */  /* 0x100edfca4 */
    return 0;  /* 0x100edfca4 */
}

uint64_t sub_100edfca8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100edfca8 */
{
    uint64_t r_2dc = 0;  /* reconstructed temporary */
    uint64_t r_26c = 0;  /* reconstructed temporary */
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t v8_23c = 0;  /* reconstructed temporary */
    uint64_t v8_318 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x270];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e568d8, 0x0));  /* table 101e568d8, 64 entries */  /* 0x100edfe44 */
    return 0;  /* 0x100edfe44 */
L_100edfe48:;
    _objc_autoreleasePoolPush(a0, a1, a2);  /* 0x100edfe48 */
    /* 0x100edfe4c: ldarb wzr, [x22] */
L_100edfe50:;
    _objc_autoreleasePoolPush(0, a1, a2);  /* 0x100edfeb8 */
    /* 0x100edfebc: ldarb w8, [x22] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e568e8, 0x1));  /* table 101e568e8, 64 entries */  /* 0x100edff00 */
    return 0;  /* 0x100edff00 */
L_100edff04:;
    t1 = (0x1d7880e7e | ((*(uint64_t *)(0x102082000 + 0x318)) != 0x0 ? 1 : 0)) | ((*(uint64_t *)(0x102082000 + 0x360)) != 0x0 ? 1 : 0) | ((*(uint64_t *)(0x102082000 + 0x368)) != 0x0 ? 1 : 0);  /* 0x100edff10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e568f8, t1 & 0x1));  /* table 101e568f8, 64 entries */  /* 0x100edff2c */
    return 0;  /* 0x100edff2c */
L_100edff30:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56908, 0x0));  /* table 101e56908, 64 entries */  /* 0x100edffd4 */
    return 0;  /* 0x100edffd4 */
L_100edffd8:;
    return (uint64_t)0;  /* 0x100edfff4 */
L_100edfff8:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_100ee01e4;  /* 0x100ee0010 */
L_100ee0014:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56938, 0x1));  /* table 101e56938, 64 entries */  /* 0x100ee00b8 */
    return 0;  /* 0x100ee00b8 */
L_100ee00bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56958, 0x0));  /* table 101e56958, 64 entries */  /* 0x100ee00d4 */
    return 0;  /* 0x100ee00d4 */
L_100ee00d8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e56968, 0x0));  /* table 101e56968, 64 entries */  /* 0x100ee0148 */
    return 0;  /* 0x100ee0148 */
L_100ee014c:;
    uint64_t t_150 = (uint64_t)_dispatch_source_cancel(0xba20bc78, a1, a2);  /* 0x100ee0150 */
    *(uint64_t *)(0xcc42355 + 0x358) = 0;  /* 0x100ee0158 */
    _objc_release(*(uint64_t *)(0xcc42355 + 0x358));  /* 0x100ee015c */
L_100ee0160:;
    /* 0x100ee0180: umull x9, w8, w9 */
    uint64_t t_1a4 = (uint64_t)_dispatch_source_cancel(0xba20bc78, a1, a2);  /* 0x100ee01a4 */
    *(uint64_t *)(0xcc42355 + 0x358) = 0;  /* 0x100ee01ac */
    _objc_release(*(uint64_t *)(0xcc42355 + 0x358));  /* 0x100ee01b0 */
    /* decoy store removed: slot never read */
    if ((0x95f38aa5 == ((0xb045b629 / 0xa12ea69c + 0x58c8dd86) - 0x0 + 0x0))) goto L_100ee0160;  /* 0x100ee01c4 */
L_100ee01c8:;
    /* 0x100ee01c8: stlrb wzr, [x22] */
    /* 0x100ee01d4: stlrb wzr, [x8] */
    /* 0x100ee01e0: stlrb wzr, [x8] */
L_100ee01e4:;
    v8_23c = (((0x6172202c / 0xc1d8cc58) ^ 0x34ac7547) | 0xe6f46bed) * (((0x6172202c / 0xc1d8cc58) ^ 0x34ac7547) & 0xe6f46bed) + (((0x6172202c / 0xc1d8cc58) ^ 0x34ac7547) & ~ 0xe6f46bed) * (((0x6172202c / 0xc1d8cc58) ^ 0xc2500aa8) & 0xe6f46bed);  /* 0x100ee023c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x204)) + ((v8_23c > 0x1f2bf090 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ee0260 */
    return 0;  /* 0x100ee0260 */
L_100ee0264:;
    r_26c = objc_msgSend(*(uint64_t *)(0x58c8dd86 + 0x328), *(uint64_t *)((0x95f38aa5 == ((0xb045b629 / 0xa12ea69c + 0x58c8dd86) - 0x0 + 0x0) ? 1 : 0) + 0x6f0));  /* 0x100ee026c */
L_100ee0270:;
    r_2dc = objc_msgSend(*(uint64_t *)(0x58c8dd86 + 0x328), *(uint64_t *)((0x95f38aa5 == ((0xb045b629 / 0xa12ea69c + 0x58c8dd86) - 0x0 + 0x0) ? 1 : 0) + 0x6f0));  /* 0x100ee02dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x8897e8a1 + 0x70)) + (0x0)));  /* runtime-computed target */  /* 0x100ee02f0 */
    return 0;  /* 0x100ee02f0 */
L_100ee02f4:;
    uint64_t t_2f4 = sub_100ee03cc(r_2dc, *(uint64_t *)((0x95f38aa5 == ((0xb045b629 / 0xa12ea69c + 0x58c8dd86) - 0x0 + 0x0) ? 1 : 0) + 0x6f0), a2, a3, a4, a5);  /* 0x100ee02f4 */
L_100ee02f8:;
    v8_318 = (0x58c8dd86 & ~ (0x5677f36 / 0xc8ddcd86) - (0x95f38aa5 == ((0xb045b629 / 0xa12ea69c + 0x58c8dd86) - 0x0 + 0x0) ? 1 : 0)) | ((0x5677f36 / 0xc8ddcd86) - (0x95f38aa5 == ((0xb045b629 / 0xa12ea69c + 0x58c8dd86) - 0x0 + 0x0) ? 1 : 0) & ~ 0x58c8dd86);  /* 0x100ee0318 */
    uint64_t t_338 = sub_100ee03cc(t_2f4, *(uint64_t *)((0x95f38aa5 == ((0xb045b629 / 0xa12ea69c + 0x58c8dd86) - 0x0 + 0x0) ? 1 : 0) + 0x6f0), a2, a3, a4, a5);  /* 0x100ee0338 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x8897e8a1 + 0x40)) + (((v8_318 ^ 0x435d295d) > 0xd9dd4184 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ee0354 */
    return 0;  /* 0x100ee0354 */
L_100ee0358:;
    _objc_autoreleasePoolPop(0, *(uint64_t *)((0x95f38aa5 == ((0xb045b629 / 0xa12ea69c + 0x58c8dd86) - 0x0 + 0x0) ? 1 : 0) + 0x6f0), a2);  /* 0x100ee035c */
L_100ee0360:;
    _objc_autoreleasePoolPop(0, *(uint64_t *)((0x95f38aa5 == ((0xb045b629 / 0xa12ea69c + 0x58c8dd86) - 0x0 + 0x0) ? 1 : 0) + 0x6f0), a2);  /* 0x100ee03b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f4)) + (0x1)));  /* runtime-computed target */  /* 0x100ee03c8 */
    return 0;  /* 0x100ee03c8 */
}