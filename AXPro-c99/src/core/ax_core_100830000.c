/* helpers around 0x100830000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100832f78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100832f78 */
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
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x580];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c266a8, 0x0));  /* table 101c266a8, 64 entries */  /* 0x100833444 */
    return 0;  /* 0x100833444 */
L_100833448:;
L_100833450:;
    /* 0x100833478: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c266b8, 0x1));  /* table 101c266b8, 64 entries */  /* 0x1008334b4 */
    return 0;  /* 0x1008334b4 */
L_1008334b8:;
    /* 0x100833520: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c266c8, 0x0));  /* table 101c266c8, 64 entries */  /* 0x100833550 */
    return 0;  /* 0x100833550 */
L_100833554:;
    /* 0x100833584: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26888, 0x0));  /* table 101c26888, 64 entries */  /* 0x1008335b8 */
    return 0;  /* 0x1008335b8 */
L_1008335bc:;
    return (uint64_t)*(uint32_t *)(((uint64_t)ax_frame) + 0x18);  /* 0x1008335dc */
L_1008335e0:;
    t1 = ((((0x534a215cec304e33 | w28) + 0x666dafd2) + 0x520abf99) - (((0x534a215cec304e33 | w28) + 0x666dafd2) & 0x520abf99) == 0x9966da4c ? 1 : 0);  /* 0x10083361c */
    /* ldr x8, [x22 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c268d8, t1));  /* table 101c268d8, 64 entries */  /* 0x100833634 */
    return 0;  /* 0x100833634 */
L_100833638:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x18) = (x0 == 0x0 ? 1 : 0);  /* 0x100833640 */
    /* 0x100833680: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_1008336cc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c268f8, 0x1));  /* table 101c268f8, 64 entries */  /* 0x100833724 */
    return 0;  /* 0x100833724 */
L_100833728:;
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100834040;  /* 0x100833740 */
L_100833744:;
    t2 = (((0x7c5e48d5 / 0x44488548) & 0x4b5b60db) & ~ 0x99768dd9) - (0x99768dd9 & ~ ((0x7c5e48d5 / 0x44488548) & 0x4b5b60db)) & 0x6dd69d59;  /* 0x100833780 */
    /* decoy store removed: slot never read */
L_1008337a0:;
    /* 0x1008337d4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101c26928, (((((a0 + 0x25d261b9) - ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - a0) | ~ 0x7b77352a) >> 0x3c) != 0x2796ad ? 1 : 0));  /* 0x1008337f4 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x1008337fc */
    return 0;  /* 0x1008337fc */
L_100833800:;
    t4 = sub_100832f78(x22, a1, a2 + 0x1, a3, a4, a5);  /* 0x100833810 */
    /* 0x100833824: eon w8, w8, w9 */
    /* decoy store removed: slot never read */
L_100833880:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800829a200833898);  /* runtime-computed target */  /* 0x100833894 */
    return 0;  /* 0x100833894 */
L_100833898:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26958, t4));  /* table 101c26958, 64 entries */  /* 0x1008338a8 */
    return 0;  /* 0x1008338a8 */
L_1008338ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c268c8, 0x0));  /* table 101c268c8, 64 entries */  /* 0x1008338f8 */
    return 0;  /* 0x1008338f8 */
L_1008338fc:;
    goto L_1008335e0;  /* 0x1008338fc */
L_100833900:;
L_100833904:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26768, 0x1));  /* table 101c26768, 64 entries */  /* 0x100833984 */
    return 0;  /* 0x100833984 */
L_100833988:;
    _objc_release(a1);  /* 0x10083398c */
L_100833990:;
    _objc_release(a1);  /* 0x1008339ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26778, 0x0));  /* table 101c26778, 64 entries */  /* 0x100833a00 */
    return 0;  /* 0x100833a00 */
L_100833a04:;
    __Unwind_Resume(t4, a1, a2 + 0x1);  /* 0x100833a08 */
L_100833a0c:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x18) = 0;  /* 0x100833a0c */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101c26778, 0x0)) == 0x4)) {
        goto L_100834040;  /* 0x100833a28 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c267f8, 0x0));  /* table 101c267f8, 64 entries */  /* 0x100833a90 */
    return 0;  /* 0x100833a90 */
L_100833a94:;
    /* 0x100833abc: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26808, 0x1));  /* table 101c26808, 64 entries */  /* 0x100833aec */
    return 0;  /* 0x100833aec */
L_100833af0:;
    ax_msg(a1, "length", 1, a2 + 0x1);  /* 0x100833afc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800829a2008344cc);  /* runtime-computed target */  /* 0x100833b24 */
    return 0;  /* 0x100833b24 */
L_100833b28:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800829a200833b48);  /* runtime-computed target */  /* 0x100833b44 */
    return 0;  /* 0x100833b44 */
L_100833b48:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26798, 0x1));  /* table 101c26798, 64 entries */  /* 0x100833b78 */
    return 0;  /* 0x100833b78 */
L_100833b7c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26798, 0x1));  /* table 101c26798, 64 entries */  /* 0x100833bac */
    return 0;  /* 0x100833bac */
L_100833bb0:;
    /* decoy store removed: slot never read */
L_100833c24:;
    /* 0x100833c40: umull x16, w15, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c267b8, 0x0));  /* table 101c267b8, 64 entries */  /* 0x100833c6c */
    return 0;  /* 0x100833c6c */
L_100833c70:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x0)) < 0x24)) goto L_100833a0c;  /* 0x100833c8c */
L_100833c90:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x18) = 0;  /* 0x100833c90 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x0)) == 0x24)) {
        goto L_100834040;  /* 0x100833cac */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c268c8, 0x0));  /* table 101c268c8, 64 entries */  /* 0x100833d2c */
    return 0;  /* 0x100833d2c */
L_100833d30:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26868, 0x1));  /* table 101c26868, 64 entries */  /* 0x100833dc8 */
    return 0;  /* 0x100833dc8 */
L_100833dcc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26878, 0x0));  /* table 101c26878, 64 entries */  /* 0x100833e34 */
    return 0;  /* 0x100833e34 */
L_100833e38:;
    /* 0x100833e64: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c266e8, 0x0));  /* table 101c266e8, 64 entries */  /* 0x100833ea8 */
    return 0;  /* 0x100833ea8 */
L_100833eac:;
    *(uint64_t *)(0xcf5fc1f4) = 0;  /* 0x100833eac */
    *(uint64_t *)(0xcf5fc1f4 + 0x8) = 0;  /* 0x100833eac */
L_100833eb0:;
    *(uint64_t *)(0xcf5fc1f4) = 0;  /* 0x100833efc */
    *(uint64_t *)(0xcf5fc1f4 + 0x8) = 0;  /* 0x100833efc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c266f8, 0x0));  /* table 101c266f8, 64 entries */  /* 0x100833f10 */
    return 0;  /* 0x100833f10 */
L_100833f14:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x18) = 0;  /* 0x100833f14 */
    /* decoy store removed: slot never read */
    if ((a2 > 0x10)) goto L_100834040;  /* 0x100833f34 */
L_100833f38:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26718, 0x1));  /* table 101c26718, 64 entries */  /* 0x100833fa0 */
    return 0;  /* 0x100833fa0 */
L_100833fa4:;
    t5 = sub_100834520(0xd6c897a1, 0x39a4c86f, 0xcf5fc1f4, 0x0, a4, a5);  /* 0x100833fb4 */
L_100833fb8:;
    /* 0x100833fe0: umull x9, w8, w9 */
    t6 = sub_100834520(0xd6c897a1, 0x39a4c86f, 0xcf5fc1f4, 0x0, a4, a5);  /* 0x100834010 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26728, 0x0));  /* table 101c26728, 64 entries */  /* 0x100834024 */
    return 0;  /* 0x100834024 */
L_100834028:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x18) = 0;  /* 0x100834028 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26738, t6));  /* table 101c26738, 64 entries */  /* 0x10083403c */
    return 0;  /* 0x10083403c */
L_100834040:;
    /* 0x10083409c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26968, 0x1));  /* table 101c26968, 64 entries */  /* 0x1008340c4 */
    return 0;  /* 0x1008340c4 */
L_1008340c8:;
    _objc_release(a1);  /* 0x1008340cc */
L_1008340d0:;
    _objc_release(a1);  /* 0x10083411c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26978, 0x0));  /* table 101c26978, 64 entries */  /* 0x100834130 */
    return 0;  /* 0x100834130 */
L_100834134:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x18) = 0;  /* 0x100834134 */
    /* decoy store removed: slot never read */
    if ((0xcb307e17 > (ax_dispatch(0x101c26978, 0x0)))) goto L_100834040;  /* 0x100834150 */
    goto L_100833d30;  /* 0x100834150 */
L_100834154:;
    _objc_retain(a1);  /* 0x100834160 */
    *(uint8_t *)(0x39a4c86f) = 0;  /* 0x100834164 */
L_100834168:;
    _objc_retain(a1);  /* 0x1008341c0 */
    *(uint8_t *)(0x39a4c86f) = 0;  /* 0x1008341c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c266d8, 0x0));  /* table 101c266d8, 64 entries */  /* 0x1008341d8 */
    return 0;  /* 0x1008341d8 */
L_1008341dc:;
    /* decoy store removed: slot never read */
L_10083424c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c268b8, 0x1));  /* table 101c268b8, 64 entries */  /* 0x1008342a0 */
    return 0;  /* 0x1008342a0 */
L_1008342a4:;
    ax_msg(a1, "appendBytes:length:", 2, 0xcf5fc1f4, 0xcb307e17);  /* 0x1008342ac */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x18) = 0x1;  /* 0x1008342b4 */
    goto L_100834040;  /* 0x1008342b8 */
L_1008342bc:;
    /* decoy store removed: slot never read */
L_10083433c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26758, 0x0));  /* table 101c26758, 64 entries */  /* 0x1008343a0 */
    return 0;  /* 0x1008343a0 */
L_1008343a4:;
    goto L_100833904;  /* 0x1008343a4 */
L_1008343a8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26898, 0x0));  /* table 101c26898, 64 entries */  /* 0x100834404 */
    return 0;  /* 0x100834404 */
L_100834408:;
    /* decoy store removed: slot never read */
L_100834494:;
    /* 0x1008344a4: umull x15, w15, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26848, 0x1));  /* table 101c26848, 64 entries */  /* 0x1008344c8 */
    return 0;  /* 0x1008344c8 */
L_1008344cc:;
    /* 0x1008344dc: eon w10, w10, w11 */
    /* decoy store removed: slot never read */
    if (((0x800000 | (0 - 0x400000)) & ~ (0x800000 ^ (0 - 0x400000)) > 0x21c2fe94)) goto L_1008344cc;  /* 0x10083451c */
    goto L_100834408;  /* 0x10083451c */
}

uint64_t sub_100834520(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100834520 */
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
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26988, 0x1));  /* table 101c26988, 64 entries */  /* 0x100834d68 */
    return 0;  /* 0x100834d68 */
L_100834d6c:;
    /* 0x100834dc0: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26bf8, 0x0));  /* table 101c26bf8, 64 entries */  /* 0x100834de8 */
    return 0;  /* 0x100834de8 */
L_100834dec:;
    /* ldr x8, [x240] (untracked base) */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101c26c08, ((((((*(uint32_t *)(a1 + 0x88c)) * (*(uint32_t *)(a2 + 0x890)) & ~ 0x1e489) * a3 + w16) - a0) - w16) < a4 ? 1 : 0));  /* 0x100834e28 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100834e30 */
    return 0;  /* 0x100834e30 */
L_100834e34:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(x0)) == 0x0)) {
        goto L_100835084;  /* 0x100834e4c */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008794c00834e88);  /* runtime-computed target */  /* 0x100834e84 */
    return 0;  /* 0x100834e84 */
L_100834e88:;
    /* 0x100834ebc: umull x10, w10, w2 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26c38, 0x1));  /* table 101c26c38, 64 entries */  /* 0x100834ee0 */
    return 0;  /* 0x100834ee0 */
L_100834ee4:;
    /* 0x100834f14: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26c48, 0x0));  /* table 101c26c48, 64 entries */  /* 0x100834f78 */
    return 0;  /* 0x100834f78 */
L_100834f7c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26c58, 0x0));  /* table 101c26c58, 64 entries */  /* 0x100834fac */
    return 0;  /* 0x100834fac */
L_100834fb0:;
    /* decoy store removed: slot never read */
L_100835008:;
    /* 0x100835038: umull x12, w11, w1 */
    t2 = ((w21 & ~ w15) | (w15 & ~ w21) >> 0x20) + (w21 & ~ 0xb0018304) | (0xb0018304 & ~ w21) ^ (w21 & ~ w15) | (w15 & ~ w21) - ((w21 & ~ w15) | (w15 & ~ w21) >> 0x20);  /* 0x100835044 */
    /* decoy store removed: slot never read */
    if (((t2 + 0x8fb025b5) > 0xa39a26a3)) goto L_100835008;  /* 0x100835064 */
L_100835068:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(x0 + 0x1)) == 0x0)) goto L_1008352a0;  /* 0x100835080 */
L_100835084:;
    t3 = sub_100834520(x24, x25, x26, a3 + 0x1, a4, a5);  /* 0x100835094 */
    /* 0x1008350ec: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26c98, 0x1));  /* table 101c26c98, 64 entries */  /* 0x100835154 */
    return 0;  /* 0x100835154 */
L_100835158:;
    /* ldr x9, [x24 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    if (((0xfcadd67c56813c18 | a1) > 0x2e0340ba)) goto L_100835194;  /* 0x100835190 */
    goto L_100835158;  /* 0x100835190 */
L_100835194:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(((uint64_t)ax_frame) + 0x18)) + 0x3e68552afd7fad8c) < 0x7e90be4e)) goto L_10083529c;  /* 0x100835210 */
    goto L_100835218;  /* 0x100835210 */
L_100835214:;
    goto L_100834dec;  /* 0x100835214 */
L_100835218:;
    /* 0x100835230: umull x8, w8, w7 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26cc8, 0x0));  /* table 101c26cc8, 64 entries */  /* 0x100835258 */
    return 0;  /* 0x100835258 */
L_10083525c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26cd8, (x0 <= 0x1 ? 0 : t3)));  /* table 101c26cd8, 64 entries */  /* 0x10083526c */
    return 0;  /* 0x10083526c */
L_100835270:;
    goto L_100834d6c;  /* 0x100835298 */
L_10083529c:;
    goto L_100835218;  /* 0x10083529c */
L_1008352a0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26ce8, 0x1));  /* table 101c26ce8, 64 entries */  /* 0x100835318 */
    return 0;  /* 0x100835318 */
L_10083531c:;
    *(uint64_t *)(0x101a1e000) = *(uint64_t *)(((uint64_t)ax_frame) + 0x0);  /* 0x10083531c */
    *(uint64_t *)(0x101a1e000 + 0x8) = (ax_dispatch(0x101c26cd8, (x0 <= 0x1 ? 0 : t3))) - (*(uint64_t *)(((uint64_t)ax_frame) + 0x0));  /* 0x10083531c */
    *(uint64_t *)(a0) = (ax_dispatch(0x101c26cd8, (x0 <= 0x1 ? 0 : t3))) + 0x2;  /* 0x100835328 */
    *(uint64_t *)(a0 + 0x8) = x0 - 0x2;  /* 0x100835328 */
L_10083532c:;
    *(uint64_t *)(0x101a1e000) = *(uint64_t *)(((uint64_t)ax_frame) + 0x0);  /* 0x10083539c */
    *(uint64_t *)(0x101a1e000 + 0x8) = (ax_dispatch(0x101c26cd8, (x0 <= 0x1 ? 0 : t3))) - (*(uint64_t *)(((uint64_t)ax_frame) + 0x0));  /* 0x10083539c */
    *(uint64_t *)(a0) = (ax_dispatch(0x101c26cd8, (x0 <= 0x1 ? 0 : t3))) + 0x2;  /* 0x1008353a8 */
    *(uint64_t *)(a0 + 0x8) = x0 - 0x2;  /* 0x1008353a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26cf8, 0x0));  /* table 101c26cf8, 64 entries */  /* 0x1008353bc */
    return 0;  /* 0x1008353bc */
    t4 = (((ax_dispatch(0x101c26cf8, 0x0) + 0x3b4d362e) + 0xdf5fc373) - 0x101c26cf8) - (ax_dispatch(0x101c26cf8, 0x0)) & ~ (x0 - 0x2);  /* 0x1008353e8 */
    t5 = (((ax_dispatch(0x101c26cf8, 0x0) + 0x3b4d362e) + 0xdf5fc373) - 0x101c26cf8) - (ax_dispatch(0x101c26cf8, 0x0)) | (x0 - 0x2);  /* 0x1008353ec */
    /* decoy store removed: slot never read */
    if (((t4 | ~ t5) < 0x555d3523)) goto L_100835474;  /* 0x100835414 */
L_100835418:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26e68, 0x1));  /* table 101c26e68, 64 entries */  /* 0x100835470 */
    return 0;  /* 0x100835470 */
    goto L_100835418;  /* 0x100835474 */
L_100835478:;
    t6 = (*(uint8_t *)((x0) + (0x10904b0e))) | (ax_dispatch(0x101c26cd8, (x0 <= 0x1 ? 0 : t3))) - (*(uint64_t *)(((uint64_t)ax_frame) + 0x0));  /* 0x10083547c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26e78, 0x0));  /* table 101c26e78, 64 entries */  /* 0x100835498 */
    return 0;  /* 0x100835498 */
    /* 0x1008354e8: umull x15, w15, w16 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26d78, 0x1));  /* table 101c26d78, 64 entries */  /* 0x100835510 */
    return 0;  /* 0x100835510 */
    t7 = (((((0x18fd04a4 / 0xc28e0fbd) + 0x3279ec0e) - 0x9bee836d) - 0x3279ec0e) | 0xefff12a7) & ~ (((((0x18fd04a4 / 0xc28e0fbd) + 0x3279ec0e) - 0x9bee836d) - 0x3279ec0e) ^ 0xefff12a7);  /* 0x10083553c */
    /* decoy store removed: slot never read */
    if (((t7 & ~ 0x752ea5ac) | ~ (t7 | 0x752ea5ac) >= 0x75778656)) goto L_100835574;  /* 0x100835570 */
    goto L_100835514;  /* 0x100835570 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26d98, 0x0));  /* table 101c26d98, 64 entries */  /* 0x10083561c */
    return 0;  /* 0x10083561c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26da8, 0x1));  /* table 101c26da8, 64 entries */  /* 0x100835678 */
    return 0;  /* 0x100835678 */
    t8 = ((ax_dispatch(0x101c26cd8, (x0 <= 0x1 ? 0 : t3))) & 0xfffffffffffffffe) + ((ax_dispatch(0x101c26cd8, (x0 <= 0x1 ? 0 : t3))) | 0xfffffffffffffffe);  /* 0x100835684 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26db8, 0x0));  /* table 101c26db8, 64 entries */  /* 0x1008356f8 */
    return 0;  /* 0x1008356f8 */
L_1008356fc:;
    t9 = (ax_dispatch(0x101c26cd8, (x0 <= 0x1 ? 0 : t3))) + (*(uint32_t *)(x0 + 0x79c)) / (*(uint32_t *)(t8 + 0x7a0)) * 0x759f9659;  /* 0x100835714 */
    /* decoy store removed: slot never read */
    if ((t9 != 0x86c51e8)) goto L_10083573c;  /* 0x100835738 */
    goto L_1008356fc;  /* 0x100835738 */
L_10083573c:;
    /* 0x100835768: umull x10, w10, w11 */
    t10 = (((((0x5f1a801c / 0x1173772f) >> 0x3e) ^ 0x6400389a) | (((0x5f1a801c / 0x1173772f) >> 0x3e) & 0xfffffffe) - 0x5f21ee34) < 0xc04fc8f1 ? 1 : 0);  /* 0x10083579c */
    /* decoy store removed: slot never read */
L_1008357bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c269d8, 0x0));  /* table 101c269d8, 64 entries */  /* 0x1008357f8 */
    return 0;  /* 0x1008357f8 */
L_1008357fc:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100836a68;  /* 0x100835818 */
L_10083581c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c269f8, 0x0));  /* table 101c269f8, 64 entries */  /* 0x10083588c */
    return 0;  /* 0x10083588c */
L_100835890:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008794c008358b8);  /* runtime-computed target */  /* 0x1008358b4 */
    return 0;  /* 0x1008358b4 */
L_1008358b8:;
    /* decoy store removed: slot never read */
    if ((((0x5cec8217 / 0x5b5204a2 + 0x13a74514) * 0x759f9659) != 0x86c51e8)) goto L_10083573c;  /* 0x1008358f4 */
    goto L_1008356fc;  /* 0x1008358f4 */
L_1008358f8:;
    /* decoy store removed: slot never read */
L_10083598c:;
    t11 = ((0x38b85497 / 0x53bc6795) + (0x442b9661 & ~ ((0x38b85497 / 0x53bc6795) ^ 0x442b9661) - 0x442b9661) | ~ 0x7286d7ab) & ~ ((0x38b85497 / 0x53bc6795) + (0x442b9661 & ~ ((0x38b85497 / 0x53bc6795) ^ 0x442b9661) - 0x442b9661) & ~ 0x7286d7ab);  /* 0x1008359b4 */
    /* decoy store removed: slot never read */
    if (((t11 * 0x9bf7e808) > 0xd80d90f2)) goto L_10083598c;  /* 0x1008359d4 */
L_1008359d8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26b48, 0x0));  /* table 101c26b48, 64 entries */  /* 0x1008359f0 */
    return 0;  /* 0x1008359f0 */
L_1008359f4:;
    /* decoy store removed: slot never read */
    t12 = ax_dispatch(0x101c26d08, ((((((0xb3e0ea57 / 0x34781475) ^ 0x37fd6049) - 0xad6ac3d9) - 0x35e093dd) + 0x18c745244) < 0x760865e1 ? 1 : 0));  /* 0x100835a64 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100835a6c */
    return 0;  /* 0x100835a6c */
L_100835a70:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26d18, 0x1));  /* table 101c26d18, 64 entries */  /* 0x100835ad8 */
    return 0;  /* 0x100835ad8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26d28, 0x1));  /* table 101c26d28, 64 entries */  /* 0x100835b40 */
    return 0;  /* 0x100835b40 */
L_100835b44:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26b58, 0x1));  /* table 101c26b58, 64 entries */  /* 0x100835bd4 */
    return 0;  /* 0x100835bd4 */
L_100835bd8:;
    /* 0x100835c08: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    if (((((0x3b24b76b / 0x84a10c1b) * 0xd2ba171b + 0x9bf5d583) >> 0x3f) > 0x5eb1ee42)) goto L_100835bd8;  /* 0x100835c30 */
L_100835c34:;
    /* decoy store removed: slot never read */
    if ((((w28 + (w28 | 0x20)) + 0x1) == 0x0)) goto L_100836a68;  /* 0x100835c50 */
L_100835c54:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26b88, 0x0));  /* table 101c26b88, 64 entries */  /* 0x100835cc8 */
    return 0;  /* 0x100835cc8 */
L_100835ccc:;
    /* 0x100835d24: umull x10, w10, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26aa8, 0x0));  /* table 101c26aa8, 64 entries */  /* 0x100835d58 */
    return 0;  /* 0x100835d58 */
L_100835d5c:;
    t13 = ((((0xd1c756dd / 0x48404c1e) | ~ 0xbebfb840) & ~ ((0xd1c756dd / 0x48404c1e) & 0xbebfb840) + 0xaaa89d92) + 0x8b479de4) - (0x8b479de4 & (((0xd1c756dd / 0x48404c1e) | ~ 0xbebfb840) & ~ ((0xd1c756dd / 0x48404c1e) & 0xbebfb840) + 0xaaa89d92));  /* 0x100835d98 */
    /* decoy store removed: slot never read */
    if ((t13 > 0x602a25f5)) goto L_100835dc4;  /* 0x100835dc0 */
    goto L_100835d5c;  /* 0x100835dc0 */
L_100835dc4:;
    /* decoy store removed: slot never read */
    if ((w28 == 0x0)) goto L_100836a68;  /* 0x100835de0 */
L_100835de4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26ad8, 0x1));  /* table 101c26ad8, 64 entries */  /* 0x100835e70 */
    return 0;  /* 0x100835e70 */
L_100835e74:;
    /* 0x100835ec0: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26ae8, 0x1));  /* table 101c26ae8, 64 entries */  /* 0x100835ee8 */
    return 0;  /* 0x100835ee8 */
L_100835eec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26af8, 0x1));  /* table 101c26af8, 64 entries */  /* 0x100835f5c */
    return 0;  /* 0x100835f5c */
L_100835f60:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0x101c26af8;  /* 0x100835f60 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_100835ffc:;
    t14 = (((0x5b2c2ce6 / 0x65079719 + 0xfe6a941b) & 0x802ff999) + 0x7c4c8893) - (0x7c4c8893 & ((0x5b2c2ce6 / 0x65079719 + 0xfe6a941b) & 0x802ff999));  /* 0x100836018 */
    /* decoy store removed: slot never read */
    if ((t14 < 0x8c9f9e7a)) goto L_100835ffc;  /* 0x100836034 */
L_100836038:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26be8, 0x1));  /* table 101c26be8, 64 entries */  /* 0x100836050 */
    return 0;  /* 0x100836050 */
L_100836054:;
    /* decoy store removed: slot never read */
    t15 = ((0x256dee13 / 0xda5154d4) | 0xddfbafb1) * ((0x256dee13 / 0xda5154d4) & 0xddfbafb1) + ((0x256dee13 / 0xda5154d4) | ~ 0xddfbafb1) * ((0x256dee13 / 0xda5154d4) & ~ 0xddfbafb1);  /* 0x10083611c */
    t16 = ((0x7e424cd3 & ~ t15) | (t15 & ~ 0x7e424cd3) | ~ 0x9bc397a8) * ((0x7e424cd3 & ~ t15) | (t15 & ~ 0x7e424cd3) & ~ 0x9bc397a8);  /* 0x100836138 */
    t17 = ((0x7e424cd3 & ~ t15) | (t15 & ~ 0x7e424cd3) | 0x9bc397a8) * ((0x7e424cd3 & ~ t15) | (t15 & ~ 0x7e424cd3) & 0x9bc397a8) + t16;  /* 0x100836144 */
    /* decoy store removed: slot never read */
    if ((t17 < 0xbccd2bd8)) goto L_100836a68;  /* 0x100836160 */
    goto L_1008360f4;  /* 0x100836160 */
L_100836164:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x18) = 0xb59a3265;  /* 0x1008361d4 */
    goto L_100834d6c;  /* 0x1008361d8 */
L_1008361dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26e28, 0x0));  /* table 101c26e28, 64 entries */  /* 0x1008361fc */
    return 0;  /* 0x1008361fc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26e48, 0x0));  /* table 101c26e48, 64 entries */  /* 0x1008362dc */
    return 0;  /* 0x1008362dc */
L_1008362e0:;
    /* [x24 + 0x0] = 0x9bc397aa; (untracked base) */  /* 0x1008362e4 */
L_1008362e8:;
    /* 0x100836328: umull x11, w11, w12 */
    /* [x24 + 0x0] = 0x9bc397aa; (untracked base) */  /* 0x100836348 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26b98, 0x0));  /* table 101c26b98, 64 entries */  /* 0x10083635c */
    return 0;  /* 0x10083635c */
L_100836360:;
    /* 0x100836384: umull x9, w9, w11 */
    /* decoy store removed: slot never read */
    if ((((0xc06820a & ~ ((0x3d3e2342 / 0x8912f130) >> 0x38)) | ~ 0x2d1f967a) > 0x9d7e3d15)) goto L_100836824;  /* 0x1008363c4 */
    goto L_100836814;  /* 0x1008363c4 */
L_1008363c8:;
    t18 = 0xe002490 | ~ (ax_dispatch(0x101c26ba8, (((0xc06820a & ~ ((0x3d3e2342 / 0x8912f130) >> 0x38)) | ~ 0x2d1f967a) > 0x9d7e3d15 ? 1 : 0)));  /* 0x1008363ec */
    t19 = 0xe002490 | (ax_dispatch(0x101c26ba8, (((0xc06820a & ~ ((0x3d3e2342 / 0x8912f130) >> 0x38)) | ~ 0x2d1f967a) > 0x9d7e3d15 ? 1 : 0)));  /* 0x1008363f0 */
    /* decoy store removed: slot never read */
    if (((t18 & (t19 & 0x89dadc80)) > 0x1ae9bbbf)) goto L_10083642c;  /* 0x100836428 */
    goto L_1008363c8;  /* 0x100836428 */
L_10083642c:;
    /* 0x100836470: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26a18, 0x1));  /* table 101c26a18, 64 entries */  /* 0x100836498 */
    return 0;  /* 0x100836498 */
L_10083649c:;
    /* 0x1008364d8: ccmp x8, #2, #0, ls */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26a28, 0x1));  /* table 101c26a28, 64 entries */  /* 0x1008364f0 */
    return 0;  /* 0x1008364f0 */
L_1008364f4:;
    /* decoy store removed: slot never read */
L_100836568:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26a48, 0x0));  /* table 101c26a48, 64 entries */  /* 0x1008365a4 */
    return 0;  /* 0x1008365a4 */
L_1008365a8:;
    /* decoy store removed: slot never read */
    if ((a3 < 0x20)) goto L_100836a68;  /* 0x1008365bc */
L_1008365c0:;
    t20 = (((0xf84a1ff8 / 0xed49d581) * 0xde70641f + 0x611149f8) | 0xd9ae7ff9) & ~ (((0xf84a1ff8 / 0xed49d581) * 0xde70641f + 0x611149f8) & ~ 0xd9ae7ff9);  /* 0x10083661c */
    /* decoy store removed: slot never read */
    if ((t20 > 0xcebe7cf1)) {
    }
    t21 = (((0x1aed387b / 0xf2417db1) ^ 0x1ea605ef - 0xe60fc805) + ((0x1aed387b / 0xf2417db1) & ~ 0x1ea605ef) - 0x8886ac50) - 0xe60fc805;  /* 0x10083666c */
    t22 = ((t21 | 0x3be11c5a) * (t21 & 0x3be11c5a) + (t21 & ~ 0x3be11c5a) * (0x3be11c5a & ~ t21) != 0xc7405770 ? 1 : 0);  /* 0x100836694 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26a78, t22));  /* table 101c26a78, 64 entries */  /* 0x1008366ac */
    return 0;  /* 0x1008366ac */
L_1008366b0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26a88, 0x0));  /* table 101c26a88, 64 entries */  /* 0x100836710 */
    return 0;  /* 0x100836710 */
L_100836714:;
    /* 0x10083673c: umull x12, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26a98, 0x1));  /* table 101c26a98, 64 entries */  /* 0x100836784 */
    return 0;  /* 0x100836784 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26dd8, ax_dispatch(0x101c26a78, t22)));  /* table 101c26dd8, 64 entries */  /* 0x10083679c */
    return 0;  /* 0x10083679c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26de8, 0x1));  /* table 101c26de8, 64 entries */  /* 0x100836810 */
    return 0;  /* 0x100836810 */
L_100836814:;
    /* [x24 + 0x8] = ((*(uint64_t *)(a0 + 0x8)) & 0xfffffffffffffffe) + ((*(uint64_t *)(a0 + 0x8)) | 0xfffffffffffffffe); (untracked base) */  /* 0x100836820 */
L_100836824:;
    t23 = (0x54b3764c | (ax_dispatch(0x101c26de8, 0x1))) * (0x54b3764c & (ax_dispatch(0x101c26de8, 0x1))) + (0x54b3764c | ~ (ax_dispatch(0x101c26de8, 0x1))) * (0x54b3764c & ~ (ax_dispatch(0x101c26de8, 0x1)));  /* 0x10083685c */
    /* 0x100836868: umull x9, w9, w11 */
    /* [x24 + 0x8] = (*(uint64_t *)(a0 + 0x8)) - 0x2; (untracked base) */  /* 0x100836884 */
    /* decoy store removed: slot never read */
    if (((t23 >> 0x3d) != 0x5c3c4be1)) goto L_100835f60;  /* 0x100836898 */
    goto L_100836814;  /* 0x100836898 */
    *(uint64_t *)(0x101a1e000) = ((*(uint64_t *)(a0 + 0x8)) - 0x2) + (ax_dispatch(0x101c26bb8, ((t23 >> 0x3d) != 0x5c3c4be1 ? 1 : 0)));  /* 0x1008368a0 */
    *(uint64_t *)(0x101a1e000 + 0x8) = ax_dispatch(0x101c26de8, 0x1);  /* 0x1008368a0 */
    t24 = (*(uint64_t *)(a0)) + (ax_dispatch(0x101c26de8, 0x1)) + (ax_dispatch(0x101c26bb8, ((t23 >> 0x3d) != 0x5c3c4be1 ? 1 : 0)));  /* 0x1008368ac */
    *(uint64_t *)(a0) = t24;  /* 0x1008368b4 */
    *(uint64_t *)(a0 + 0x8) = (ax_dispatch(0x101c26de8, 0x1)) + (ax_dispatch(0x101c26bb8, ((t23 >> 0x3d) != 0x5c3c4be1 ? 1 : 0))) - 0xb501a19e;  /* 0x1008368b4 */
    *(uint64_t *)(0x101a1e000) = ((*(uint64_t *)(a0 + 0x8)) - 0x2) + (ax_dispatch(0x101c26bb8, ((t23 >> 0x3d) != 0x5c3c4be1 ? 1 : 0)));  /* 0x1008368bc */
    *(uint64_t *)(0x101a1e000 + 0x8) = ax_dispatch(0x101c26de8, 0x1);  /* 0x1008368bc */
    t25 = (*(uint64_t *)(a0)) + (ax_dispatch(0x101c26bb8, ((t23 >> 0x3d) != 0x5c3c4be1 ? 1 : 0))) + (ax_dispatch(0x101c26de8, 0x1));  /* 0x1008368c8 */
    *(uint64_t *)(a0) = t25;  /* 0x1008368d0 */
    *(uint64_t *)(a0 + 0x8) = (ax_dispatch(0x101c26bb8, ((t23 >> 0x3d) != 0x5c3c4be1 ? 1 : 0))) + (ax_dispatch(0x101c26de8, 0x1)) - 0xb501a19e;  /* 0x1008368d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008794c008368e8);  /* runtime-computed target */  /* 0x1008368e4 */
    return 0;  /* 0x1008368e4 */
L_1008368e8:;
    *(uint8_t *)(0xfbf7fb85) = *(uint8_t *)(*(uint64_t *)(a0));  /* 0x1008368e8 */
    goto L_100836a68;  /* 0x1008368f0 */
L_1008368f4:;
    t26 = ((ax_dispatch(0x101c26de8, 0x1)) > (ax_dispatch(0x101c26bb8, ((t23 >> 0x3d) != 0x5c3c4be1 ? 1 : 0)) - 0x8008794c008368e8) ? 1 : 0);  /* 0x100836900 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26ea8, t26));  /* table 101c26ea8, 64 entries */  /* 0x100836914 */
    return 0;  /* 0x100836914 */
    /* 0x10083694c: umull x8, w8, w12 */
    t27 = (((((0x299d6d4c / 0xdfe38a2e) | 0xbee5595) & ~ ((0x299d6d4c / 0xdfe38a2e) & ~ 0xbee5595) >> 0x3e) | 0xf75de500) != 0xd453ccd1 ? 1 : 0);  /* 0x10083696c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26eb8, t27));  /* table 101c26eb8, 64 entries */  /* 0x100836980 */
    return 0;  /* 0x100836980 */
    /* decoy store removed: slot never read */
    /* 0x100836a14: umull x17, w17, w14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26e18, 0x1));  /* table 101c26e18, 64 entries */  /* 0x100836a38 */
    return 0;  /* 0x100836a38 */
L_100836a3c:;
    /* decoy store removed: slot never read */
    t28 = ax_dispatch(0x101c26b18, (((*(uint8_t *)(*(uint64_t *)(a0))) | 0x1f) & ((*(uint8_t *)(*(uint64_t *)(a0))) ^ 0xffffffe0) == 0x1f ? 1 : 0));  /* 0x100836a5c */
    ax_indirect_jump(t28);  /* runtime-computed target */  /* 0x100836a64 */
    return 0;  /* 0x100836a64 */
L_100836a68:;
    t29 = ((0x3760e899 | ~ ((0xdc39d5c0 / 0xd9b90702) + 0x1ae963ccb)) & (((0xdc39d5c0 / 0xd9b90702) + 0x1ae963ccb) | 0xc89f1766) > 0x1262191e ? 1 : 0);  /* 0x100836ad0 */
    /* decoy store removed: slot never read */
    t30 = ((0xd628c68f / 0x1661e680 + 0x60736af9) & 0x4530dac4) + ((0xd628c68f / 0x1661e680 + 0x60736af9) | 0x4530dac4) * 0xa9866e4a;  /* 0x100836b0c */
    /* decoy store removed: slot never read */
    if ((t30 > 0x18d83e8d)) goto L_100836b2c;  /* 0x100836b28 */
    goto L_100836af0;  /* 0x100836b28 */
    return (uint64_t)0x0;  /* 0x100836b48 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26d58, 0x1));  /* table 101c26d58, 64 entries */  /* 0x100836c08 */
    return 0;  /* 0x100836c08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26d68, (/* ubfx */ 0) ^ 0x1));  /* table 101c26d68, 64 entries */  /* 0x100836c28 */
    return 0;  /* 0x100836c28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26e88, 0x1));  /* table 101c26e88, 64 entries */  /* 0x100836c98 */
    return 0;  /* 0x100836c98 */
L_100836c9c:;
L_100836cb4:;
    /* 0x100836cd0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26998, 0x0));  /* table 101c26998, 64 entries */  /* 0x100836d38 */
    return 0;  /* 0x100836d38 */
L_100836d3c:;
    /* decoy store removed: slot never read */
    if ((((((0x7902eefb / 0xbfc6583f) - 0x2) + 0xc8f407d7) | 0x934371da) > 0xa54f54fa)) goto L_100836d3c;  /* 0x100836d8c */
    goto L_100836a3c;  /* 0x100836d8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26df8, 0x0));  /* table 101c26df8, 64 entries */  /* 0x100836df8 */
    return 0;  /* 0x100836df8 */
    /* 0x100836e20: umull x13, w13, w14 */
    t31 = ((0x0 | (ax_dispatch(0x101c26b08, (((((0x7902eefb / 0xbfc6583f) - 0x2) + 0xc8f407d7) | 0x934371da) > 0xa54f54fa ? 1 : 0)))) != 0x6e503e7f ? 1 : 0);  /* 0x100836e38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26e98, t31));  /* table 101c26e98, 64 entries */  /* 0x100836e4c */
    return 0;  /* 0x100836e4c */
    t32 = 0xa194712d96efdbe0 & ~ (ax_dispatch(0x101c26b08, (((((0x7902eefb / 0xbfc6583f) - 0x2) + 0xc8f407d7) | 0x934371da) > 0xa54f54fa ? 1 : 0)));  /* 0x100836e88 */
    t33 = 0xa194712d96efdbe0 | ~ (ax_dispatch(0x101c26b08, (((((0x7902eefb / 0xbfc6583f) - 0x2) + 0xc8f407d7) | 0x934371da) > 0xa54f54fa ? 1 : 0)));  /* 0x100836e8c */
    t34 = 0xa194712d96efdbe0 & (ax_dispatch(0x101c26b08, (((((0x7902eefb / 0xbfc6583f) - 0x2) + 0xc8f407d7) | 0x934371da) > 0xa54f54fa ? 1 : 0)));  /* 0x100836e98 */
    t35 = 0xa194712d96efdbe0 | (ax_dispatch(0x101c26b08, (((((0x7902eefb / 0xbfc6583f) - 0x2) + 0xc8f407d7) | 0x934371da) > 0xa54f54fa ? 1 : 0)));  /* 0x100836e9c */
    /* decoy store removed: slot never read */
    if (((t35 * t34 + (t33 * t32)) > 0xdeb2dafe)) goto L_100836e50;  /* 0x100836ec4 */
    goto L_100836b4c;  /* 0x100836ec4 */
    t36 = (0xc6ae95c6 / 0x421b6f6a) - (ax_dispatch(0x101c26d38, ((t35 * t34 + (t33 * t32)) > 0xdeb2dafe ? 1 : 0)));  /* 0x100836edc */
    t37 = ((t36 + 0xc397f8c9) | 0x101c26df8) * ((t36 + 0xc397f8c9) & 0x101c26df8) + ((t36 + 0xc397f8c9) | ~ 0x101c26df8) * ((t36 + 0xc397f8c9) & ~ 0x101c26df8);  /* 0x100836f04 */
    /* 0x100836f1c: ccmp x10, x12, #0, ls */
    t38 = ((ax_dispatch(0x101c26b08, (((((0x7902eefb / 0xbfc6583f) - 0x2) + 0xc8f407d7) | 0x934371da) > 0xa54f54fa ? 1 : 0))) < 0x8 ? 1 : 0);  /* 0x100836f20 */
    /* decoy store removed: slot never read */
    if ((t37 > 0x1b9c3413)) {
        goto L_100836ec8;  /* 0x100836f34 */
    L_100835474:;  /* target 0x100835474 was not a block leader */
        /* control continues at the address above */
    L_100835514:;  /* target 0x100835514 was not a block leader */
        /* control continues at the address above */
    L_100835574:;  /* target 0x100835574 was not a block leader */
        /* control continues at the address above */
    L_1008360f4:;  /* target 0x1008360f4 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
L_100836af0:;  /* target 0x100836af0 was not a block leader */
    /* control continues at the address above */
L_100836b2c:;  /* target 0x100836b2c was not a block leader */
    /* control continues at the address above */
L_100836b4c:;  /* target 0x100836b4c was not a block leader */
    /* control continues at the address above */
L_100836e50:;  /* target 0x100836e50 was not a block leader */
    /* control continues at the address above */
L_100836ec8:;  /* target 0x100836ec8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100836f38(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100836f38 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26f18, 0x0));  /* table 101c26f18, 64 entries */  /* 0x10083706c */
    return 0;  /* 0x10083706c */
L_100837070:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26f28, 0x0));  /* table 101c26f28, 64 entries */  /* 0x1008370d0 */
    return 0;  /* 0x1008370d0 */
L_1008370d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26f38, 0x0));  /* table 101c26f38, 64 entries */  /* 0x100837160 */
    return 0;  /* 0x100837160 */
L_100837164:;
    t1 = ax_msg(x19, "new", 1, a2);  /* 0x10083716c */
    *(uint64_t *)(0x10207b000 + 0x130) = t1;  /* 0x100837170 */
L_100837174:;
    t2 = ax_msg(x19, "new", 1, a2);  /* 0x1008371d4 */
    *(uint64_t *)(0x10207b000 + 0x130) = t2;  /* 0x1008371dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26f48, 0x1));  /* table 101c26f48, 64 entries */  /* 0x1008371f0 */
    return 0;  /* 0x1008371f0 */
L_1008371f4:;
    t3 = ((((0xc918ab34 / 0xbcd64589) + 0xe1679b7d) | 0x359374ea) & ~ 0x31764398) * (0x31764398 & ~ (((0xc918ab34 / 0xbcd64589) + 0xe1679b7d) | 0x359374ea));  /* 0x100837248 */
    t4 = ((((0xc918ab34 / 0xbcd64589) + 0xe1679b7d) | 0x359374ea) | 0x31764398) * ((((0xc918ab34 / 0xbcd64589) + 0xe1679b7d) | 0x359374ea) & 0x31764398) + t3;  /* 0x100837254 */
    /* decoy store removed: slot never read */
    if ((t4 != 0xcb6fb820)) {
    L_10083727c:;
        _objc_release(x20);  /* 0x100837280 */
    }
    _objc_release(x20);  /* 0x1008372ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26f68, 0x0));  /* table 101c26f68, 64 entries */  /* 0x100837300 */
    return 0;  /* 0x100837300 */
L_100837304:;
    return (uint64_t)0;  /* 0x10083731c */
}

uint64_t sub_100837320(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100837320 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x400];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26f78, 0x1));  /* table 101c26f78, 64 entries */  /* 0x1008376e0 */
    return 0;  /* 0x1008376e0 */
L_1008376e4:;
    /* decoy store removed: slot never read */
L_100837758:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26fc8, 0x0));  /* table 101c26fc8, 64 entries */  /* 0x1008377a4 */
    return 0;  /* 0x1008377a4 */
L_1008377a8:;
    t1 = (0x11eb024b & ~ ((0x28efd105 / 0x3c127bea) | 0xcb2419fe)) | (((0x28efd105 / 0x3c127bea) | 0xcb2419fe) & ~ 0x11eb024b) ^ 0x36a466c6;  /* 0x1008377f4 */
    t2 = ((t1 | ~ (((0x28efd105 / 0x3c127bea) | 0xcb2419fe) | ~ 0x274f648d)) | 0xb5d5eb9d) & ~ ((t1 | ~ (((0x28efd105 / 0x3c127bea) | 0xcb2419fe) | ~ 0x274f648d)) ^ 0xb5d5eb9d);  /* 0x100837810 */
    /* decoy store removed: slot never read */
    if ((t2 != 0xcc1ac9bc)) {
    L_100837840:;
        /* [x20 + 0x0] = 0x0; (untracked base) */  /* 0x100837844 */
    }
    /* [x20 + 0x0] = 0x0; (untracked base) */  /* 0x10083784c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800875ff00837868);  /* runtime-computed target */  /* 0x100837864 */
    return 0;  /* 0x100837864 */
L_100837868:;
    /* decoy store removed: slot never read */
L_1008378d0:;
    /* decoy store removed: slot never read */
    if (((w24 - (w24 & ~ (0xeeffdadf ^ w24)) + 0xeeffdadf) < 0x20c0000)) goto L_1008378d0;  /* 0x10083792c */
L_100837930:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27018, 0x1));  /* table 101c27018, 64 entries */  /* 0x1008379ac */
    return 0;  /* 0x1008379ac */
L_1008379b0:;
    _nanosleep(x20, x20, a2);  /* 0x1008379b8 */
L_1008379bc:;
    _nanosleep(x20, x20, a2);  /* 0x100837a10 */
    /* decoy store removed: slot never read */
    if ((((w23 - (w23 & ~ (0x28167dfa ^ w23)) + 0x28167dfa) * 0x61b70000) != 0x77a10000)) goto L_100837a28;  /* 0x100837a24 */
    goto L_1008379b0;  /* 0x100837a24 */
L_100837a28:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27038, 0x1));  /* table 101c27038, 64 entries */  /* 0x100837ac4 */
    return 0;  /* 0x100837ac4 */
L_100837ac8:;
    /* 0x100837ae4: umull x8, w8, w9 */
    /* 0x100837b04: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((((((0x6877c5ad / 0xfcd998f7) >> 0x0) + w21) >> 0x0) >> 0x0) != 0xcd630000)) goto L_100837b30;  /* 0x100837b2c */
    goto L_100837ac8;  /* 0x100837b2c */
L_100837b30:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) {
        goto L_100837dc4;  /* 0x100837b48 */
    }
    /* 0x100837b84: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27068, 0x0));  /* table 101c27068, 64 entries */  /* 0x100837bb4 */
    return 0;  /* 0x100837bb4 */
L_100837bb8:;
    ___error(0, x20, a2);  /* 0x100837bb8 */
L_100837bbc:;
    ___error(0, x20, a2);  /* 0x100837c00 */
    /* decoy store removed: slot never read */
    if ((((0xdffbafef & ~ (w28 ^ 0xdffbafef)) * 0x9cee0000) == 0x66bd0000)) goto L_100837bbc;  /* 0x100837c14 */
L_100837c18:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27088, 0x0));  /* table 101c27088, 64 entries */  /* 0x100837c88 */
    return 0;  /* 0x100837c88 */
L_100837c8c:;
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101c27098, ((((0x8d2eb1aa / 0x1477de1d) & ~ (w25 ^ (0x8d2eb1aa / 0x1477de1d)) * 0x891f0000) ^ 0xef670000) > 0xc15a0000 ? 1 : 0));  /* 0x100837cdc */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100837ce4 */
    return 0;  /* 0x100837ce4 */
L_100837ce8:;
    /* decoy store removed: slot never read */
L_100837d58:;
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x101c270b8, ((0x13af029 | w27) * (0x13af029 & w27) + (0x13af029 & ~ w27) * (w27 & ~ 0x13af029) == 0xdd030000 ? 1 : 0));  /* 0x100837d9c */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100837da4 */
    return 0;  /* 0x100837da4 */
L_100837da8:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0)) == 0x0)) goto L_100837930;  /* 0x100837dc0 */
L_100837dc4:;
    _getpid();  /* 0x100837dc4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c270d8, 0x0));  /* table 101c270d8, 64 entries */  /* 0x100837e60 */
    return 0;  /* 0x100837e60 */
L_100837e64:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c270e8, 0x1));  /* table 101c270e8, 64 entries */  /* 0x100837eb4 */
    return 0;  /* 0x100837eb4 */
L_100837eb8:;
    /* 0x100837f10: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_100837f2c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27108, 0x0));  /* table 101c27108, 64 entries */  /* 0x100837f98 */
    return 0;  /* 0x100837f98 */
L_100837f9c:;
    /* decoy store removed: slot never read */
    if ((0 > 0x0)) {
        goto L_100838160;  /* 0x100837fb4 */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27128, 0x1));  /* table 101c27128, 64 entries */  /* 0x100837ffc */
    return 0;  /* 0x100837ffc */
L_100838000:;
    _kill(0, 0x0, a2);  /* 0x100838008 */
L_10083800c:;
    _kill(0, 0x0, a2);  /* 0x10083806c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27138, 0x1));  /* table 101c27138, 64 entries */  /* 0x100838080 */
    return 0;  /* 0x100838080 */
L_100838084:;
    /* decoy store removed: slot never read */
L_10083810c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27158, 0x0));  /* table 101c27158, 64 entries */  /* 0x10083815c */
    return 0;  /* 0x10083815c */
L_100838160:;
    /* decoy store removed: slot never read */
L_1008381a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800875ff008376e4);  /* runtime-computed target */  /* 0x1008381b4 */
    return 0;  /* 0x1008381b4 */
L_1008381b8:;
    /* decoy store removed: slot never read */
L_10083826c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26fa8, 0x0));  /* table 101c26fa8, 64 entries */  /* 0x10083829c */
    return 0;  /* 0x10083829c */
L_1008382a0:;
L_1008382a8:;
    /* 0x1008382c4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26f88, 0x0));  /* table 101c26f88, 64 entries */  /* 0x100838300 */
    return 0;  /* 0x100838300 */
}

uint64_t sub_100838304(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100838304 */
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
    uint64_t t146 = 0;  /* reconstructed temporary */
    uint64_t t147 = 0;  /* reconstructed temporary */
    uint64_t t148 = 0;  /* reconstructed temporary */
    uint64_t t149 = 0;  /* reconstructed temporary */
    uint64_t t150 = 0;  /* reconstructed temporary */
    uint64_t t151 = 0;  /* reconstructed temporary */
    uint64_t t152 = 0;  /* reconstructed temporary */
    uint64_t t153 = 0;  /* reconstructed temporary */
    uint64_t t154 = 0;  /* reconstructed temporary */
    uint64_t t155 = 0;  /* reconstructed temporary */
    uint64_t t156 = 0;  /* reconstructed temporary */
    uint64_t t157 = 0;  /* reconstructed temporary */
    uint64_t t158 = 0;  /* reconstructed temporary */
    uint64_t t159 = 0;  /* reconstructed temporary */
    uint64_t t160 = 0;  /* reconstructed temporary */
    uint64_t t161 = 0;  /* reconstructed temporary */
    uint64_t t162 = 0;  /* reconstructed temporary */
    uint64_t t163 = 0;  /* reconstructed temporary */
    uint64_t t164 = 0;  /* reconstructed temporary */
    uint64_t t165 = 0;  /* reconstructed temporary */
    uint64_t t166 = 0;  /* reconstructed temporary */
    uint64_t t167 = 0;  /* reconstructed temporary */
    uint64_t t168 = 0;  /* reconstructed temporary */
    uint64_t t169 = 0;  /* reconstructed temporary */
    uint64_t t170 = 0;  /* reconstructed temporary */
    uint64_t t171 = 0;  /* reconstructed temporary */
    uint64_t t172 = 0;  /* reconstructed temporary */
    uint64_t t173 = 0;  /* reconstructed temporary */
    uint64_t t174 = 0;  /* reconstructed temporary */
    uint64_t t175 = 0;  /* reconstructed temporary */
    uint64_t t176 = 0;  /* reconstructed temporary */
    uint64_t t177 = 0;  /* reconstructed temporary */
    uint64_t t178 = 0;  /* reconstructed temporary */
    uint64_t t179 = 0;  /* reconstructed temporary */
    uint64_t t180 = 0;  /* reconstructed temporary */
    uint64_t t181 = 0;  /* reconstructed temporary */
    uint64_t t182 = 0;  /* reconstructed temporary */
    uint64_t t183 = 0;  /* reconstructed temporary */
    uint64_t t184 = 0;  /* reconstructed temporary */
    uint64_t t185 = 0;  /* reconstructed temporary */
    uint64_t t186 = 0;  /* reconstructed temporary */
    uint64_t t187 = 0;  /* reconstructed temporary */
    uint64_t t188 = 0;  /* reconstructed temporary */
    uint64_t t189 = 0;  /* reconstructed temporary */
    uint64_t t190 = 0;  /* reconstructed temporary */
    uint64_t t191 = 0;  /* reconstructed temporary */
    uint64_t t192 = 0;  /* reconstructed temporary */
    uint64_t t193 = 0;  /* reconstructed temporary */
    uint64_t t194 = 0;  /* reconstructed temporary */
    uint64_t t195 = 0;  /* reconstructed temporary */
    uint64_t t196 = 0;  /* reconstructed temporary */
    uint64_t t197 = 0;  /* reconstructed temporary */
    uint64_t t198 = 0;  /* reconstructed temporary */
    uint64_t t199 = 0;  /* reconstructed temporary */
    uint64_t t200 = 0;  /* reconstructed temporary */
    uint64_t t201 = 0;  /* reconstructed temporary */
    uint64_t t202 = 0;  /* reconstructed temporary */
    uint64_t t203 = 0;  /* reconstructed temporary */
    uint64_t t204 = 0;  /* reconstructed temporary */
    uint64_t t205 = 0;  /* reconstructed temporary */
    uint64_t t206 = 0;  /* reconstructed temporary */
    uint64_t t207 = 0;  /* reconstructed temporary */
    uint64_t t208 = 0;  /* reconstructed temporary */
    uint64_t t209 = 0;  /* reconstructed temporary */
    uint64_t t210 = 0;  /* reconstructed temporary */
    uint64_t t211 = 0;  /* reconstructed temporary */
    uint64_t t212 = 0;  /* reconstructed temporary */
    uint64_t t213 = 0;  /* reconstructed temporary */
    uint64_t t214 = 0;  /* reconstructed temporary */
    uint64_t t215 = 0;  /* reconstructed temporary */
    uint64_t t216 = 0;  /* reconstructed temporary */
    uint64_t t217 = 0;  /* reconstructed temporary */
    uint64_t t218 = 0;  /* reconstructed temporary */
    uint64_t t219 = 0;  /* reconstructed temporary */
    uint64_t t220 = 0;  /* reconstructed temporary */
    uint64_t t221 = 0;  /* reconstructed temporary */
    uint64_t t222 = 0;  /* reconstructed temporary */
    uint64_t t223 = 0;  /* reconstructed temporary */
    uint64_t t224 = 0;  /* reconstructed temporary */
    uint64_t t225 = 0;  /* reconstructed temporary */
    uint64_t t226 = 0;  /* reconstructed temporary */
    uint64_t t227 = 0;  /* reconstructed temporary */
    uint64_t t228 = 0;  /* reconstructed temporary */
    uint64_t t229 = 0;  /* reconstructed temporary */
    uint64_t t230 = 0;  /* reconstructed temporary */
    uint64_t t231 = 0;  /* reconstructed temporary */
    uint64_t t232 = 0;  /* reconstructed temporary */
    uint64_t t233 = 0;  /* reconstructed temporary */
    uint64_t t234 = 0;  /* reconstructed temporary */
    uint64_t t235 = 0;  /* reconstructed temporary */
    uint64_t t236 = 0;  /* reconstructed temporary */
    uint64_t t237 = 0;  /* reconstructed temporary */
    uint64_t t238 = 0;  /* reconstructed temporary */
    uint64_t t239 = 0;  /* reconstructed temporary */
    uint64_t t240 = 0;  /* reconstructed temporary */
    uint64_t t241 = 0;  /* reconstructed temporary */
    uint64_t t242 = 0;  /* reconstructed temporary */
    uint64_t t243 = 0;  /* reconstructed temporary */
    uint64_t t244 = 0;  /* reconstructed temporary */
    uint64_t t245 = 0;  /* reconstructed temporary */
    uint64_t t246 = 0;  /* reconstructed temporary */
    uint64_t t247 = 0;  /* reconstructed temporary */
    uint64_t t248 = 0;  /* reconstructed temporary */
    uint64_t t249 = 0;  /* reconstructed temporary */
    uint64_t t250 = 0;  /* reconstructed temporary */
    uint64_t t251 = 0;  /* reconstructed temporary */
    uint64_t t252 = 0;  /* reconstructed temporary */
    uint64_t t253 = 0;  /* reconstructed temporary */
    uint64_t t254 = 0;  /* reconstructed temporary */
    uint64_t t255 = 0;  /* reconstructed temporary */
    uint64_t t256 = 0;  /* reconstructed temporary */
    uint64_t t257 = 0;  /* reconstructed temporary */
    uint64_t t258 = 0;  /* reconstructed temporary */
    uint64_t t259 = 0;  /* reconstructed temporary */
    uint64_t t260 = 0;  /* reconstructed temporary */
    uint64_t t261 = 0;  /* reconstructed temporary */
    uint64_t t262 = 0;  /* reconstructed temporary */
    uint64_t t263 = 0;  /* reconstructed temporary */
    uint64_t t264 = 0;  /* reconstructed temporary */
    uint64_t t265 = 0;  /* reconstructed temporary */
    uint64_t t266 = 0;  /* reconstructed temporary */
    uint64_t t267 = 0;  /* reconstructed temporary */
    uint64_t t268 = 0;  /* reconstructed temporary */
    uint64_t t269 = 0;  /* reconstructed temporary */
    uint64_t t270 = 0;  /* reconstructed temporary */
    uint64_t t271 = 0;  /* reconstructed temporary */
    uint64_t t272 = 0;  /* reconstructed temporary */
    uint64_t t273 = 0;  /* reconstructed temporary */
    uint64_t t274 = 0;  /* reconstructed temporary */
    uint64_t t275 = 0;  /* reconstructed temporary */
    uint64_t t276 = 0;  /* reconstructed temporary */
    uint64_t t277 = 0;  /* reconstructed temporary */
    uint64_t t278 = 0;  /* reconstructed temporary */
    uint64_t t279 = 0;  /* reconstructed temporary */
    uint64_t t280 = 0;  /* reconstructed temporary */
    uint64_t t281 = 0;  /* reconstructed temporary */
    uint64_t t282 = 0;  /* reconstructed temporary */
    uint64_t t283 = 0;  /* reconstructed temporary */
    uint64_t t284 = 0;  /* reconstructed temporary */
    uint64_t t285 = 0;  /* reconstructed temporary */
    uint64_t t286 = 0;  /* reconstructed temporary */
    uint64_t t287 = 0;  /* reconstructed temporary */
    uint64_t t288 = 0;  /* reconstructed temporary */
    uint64_t t289 = 0;  /* reconstructed temporary */
    uint64_t t290 = 0;  /* reconstructed temporary */
    uint64_t t291 = 0;  /* reconstructed temporary */
    uint64_t t292 = 0;  /* reconstructed temporary */
    uint64_t t293 = 0;  /* reconstructed temporary */
    uint64_t t294 = 0;  /* reconstructed temporary */
    uint64_t t295 = 0;  /* reconstructed temporary */
    uint64_t t296 = 0;  /* reconstructed temporary */
    uint64_t t297 = 0;  /* reconstructed temporary */
    uint64_t t298 = 0;  /* reconstructed temporary */
    uint64_t t299 = 0;  /* reconstructed temporary */
    uint64_t t300 = 0;  /* reconstructed temporary */
    uint64_t t301 = 0;  /* reconstructed temporary */
    uint64_t t302 = 0;  /* reconstructed temporary */
    uint64_t t303 = 0;  /* reconstructed temporary */
    uint64_t t304 = 0;  /* reconstructed temporary */
    uint64_t t305 = 0;  /* reconstructed temporary */
    uint64_t t306 = 0;  /* reconstructed temporary */
    uint64_t t307 = 0;  /* reconstructed temporary */
    uint64_t t308 = 0;  /* reconstructed temporary */
    uint64_t t309 = 0;  /* reconstructed temporary */
    uint64_t t310 = 0;  /* reconstructed temporary */
    uint64_t t311 = 0;  /* reconstructed temporary */
    uint64_t t312 = 0;  /* reconstructed temporary */
    uint64_t t313 = 0;  /* reconstructed temporary */
    uint64_t t314 = 0;  /* reconstructed temporary */
    uint64_t t315 = 0;  /* reconstructed temporary */
    uint64_t t316 = 0;  /* reconstructed temporary */
    uint64_t t317 = 0;  /* reconstructed temporary */
    uint64_t t318 = 0;  /* reconstructed temporary */
    uint64_t t319 = 0;  /* reconstructed temporary */
    uint64_t t320 = 0;  /* reconstructed temporary */
    uint64_t t321 = 0;  /* reconstructed temporary */
    uint64_t t322 = 0;  /* reconstructed temporary */
    uint64_t t323 = 0;  /* reconstructed temporary */
    uint64_t t324 = 0;  /* reconstructed temporary */
    uint64_t t325 = 0;  /* reconstructed temporary */
    uint64_t t326 = 0;  /* reconstructed temporary */
    uint64_t t327 = 0;  /* reconstructed temporary */
    uint64_t t328 = 0;  /* reconstructed temporary */
    uint64_t t329 = 0;  /* reconstructed temporary */
    uint64_t t330 = 0;  /* reconstructed temporary */
    uint64_t t331 = 0;  /* reconstructed temporary */
    uint64_t t332 = 0;  /* reconstructed temporary */
    uint64_t t333 = 0;  /* reconstructed temporary */
    uint64_t t334 = 0;  /* reconstructed temporary */
    uint64_t t335 = 0;  /* reconstructed temporary */
    uint64_t t336 = 0;  /* reconstructed temporary */
    uint64_t t337 = 0;  /* reconstructed temporary */
    uint64_t t338 = 0;  /* reconstructed temporary */
    uint64_t t339 = 0;  /* reconstructed temporary */
    uint64_t t340 = 0;  /* reconstructed temporary */
    uint64_t t341 = 0;  /* reconstructed temporary */
    uint64_t t342 = 0;  /* reconstructed temporary */
    uint64_t t343 = 0;  /* reconstructed temporary */
    uint64_t t344 = 0;  /* reconstructed temporary */
    uint64_t t345 = 0;  /* reconstructed temporary */
    uint64_t t346 = 0;  /* reconstructed temporary */
    uint64_t t347 = 0;  /* reconstructed temporary */
    uint64_t t348 = 0;  /* reconstructed temporary */
    uint64_t t349 = 0;  /* reconstructed temporary */
    uint64_t t350 = 0;  /* reconstructed temporary */
    uint64_t t351 = 0;  /* reconstructed temporary */
    uint64_t t352 = 0;  /* reconstructed temporary */
    uint64_t t353 = 0;  /* reconstructed temporary */
    uint64_t t354 = 0;  /* reconstructed temporary */
    uint64_t v8_230 = 0;  /* reconstructed temporary */
    uint64_t v8_330 = 0;  /* reconstructed temporary */
    uint64_t v8_380 = 0;  /* reconstructed temporary */
    uint64_t v8_5a8 = 0;  /* reconstructed temporary */
    uint64_t v8_5e0 = 0;  /* reconstructed temporary */
    uint64_t v8_630 = 0;  /* reconstructed temporary */
    uint64_t v8_894 = 0;  /* reconstructed temporary */
    uint64_t v8_9f4 = 0;  /* reconstructed temporary */
    uint64_t v8_d0c = 0;  /* reconstructed temporary */
    uint64_t v8_e04 = 0;  /* reconstructed temporary */
    uint64_t v8_ea4 = 0;  /* reconstructed temporary */
    uint64_t v8_f5c = 0;  /* reconstructed temporary */
    uint64_t v9_6c4 = 0;  /* reconstructed temporary */
    uint64_t v9_80c = 0;  /* reconstructed temporary */
    uint64_t v9_84c = 0;  /* reconstructed temporary */
    uint64_t v11_b9c = 0;  /* reconstructed temporary */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x510];
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xeb0) = 0x101c27188;  /* 0x100838340 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xeac) = 0x0;  /* 0x100838380 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xea0) = 0x101c27198;  /* 0x100838390 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xe8c) = 0x1e4ff;  /* 0x1008383a0 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xe7c) = 0x1e500;  /* 0x1008383a8 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xe70) = 0x101c271a8;  /* 0x1008383bc */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xe60) = 0x101c271b8;  /* 0x1008383c0 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xe50) = 0x101c271c8;  /* 0x1008383d4 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xe40) = 0x101c271d8;  /* 0x1008383d8 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xe30) = 0x101c271e8;  /* 0x1008383e4 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xe1c) = 0x1e506;  /* 0x1008383ec */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xe0c) = 0x1e50b;  /* 0x1008383f4 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xdfc) = 0x1e508;  /* 0x100838404 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xdf0) = 0x101c271f8;  /* 0x100838408 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xde0) = 0x101c27208;  /* 0x100838414 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xdcc) = 0x1e50b;  /* 0x100838418 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xdc0) = 0x101c27218;  /* 0x100838424 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xdb0) = 0x101c27228;  /* 0x100838430 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xd9c) = 0x1e50e;  /* 0x100838438 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xd90) = 0x101c27238;  /* 0x10083844c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xd80) = 0x101c27248;  /* 0x100838450 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xd6c) = 0x1e511;  /* 0x100838460 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xd60) = 0x101c27258;  /* 0x10083846c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xd50) = 0x101c27268;  /* 0x100838478 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xd40) = 0x101c27278;  /* 0x100838484 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xd30) = 0x101c27288;  /* 0x100838490 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xd1c) = 0x1e517;  /* 0x100838498 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xd0c) = 0x1e518;  /* 0x1008384a0 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xd00) = 0x101c27298;  /* 0x1008384ac */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xcf0) = 0x101c272a8;  /* 0x1008384b8 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xce0) = 0x101c272b8;  /* 0x1008384c4 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xcd0) = 0x101c272c8;  /* 0x1008384d0 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xcc0) = 0x101c272d8;  /* 0x1008384e4 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xcac) = 0x1e51e;  /* 0x1008384ec */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xca0) = 0x101c272e8;  /* 0x1008384fc */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xc90) = 0x101c272f8;  /* 0x100838508 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xc7c) = 0x1e7ab;  /* 0x100838510 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xc6c) = 0x1e522;  /* 0x100838518 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xc60) = 0x101c27308;  /* 0x100838524 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xc50) = 0x101c27318;  /* 0x100838530 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xc40) = 0x101c27328;  /* 0x10083853c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xc30) = 0x101c27338;  /* 0x100838548 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xc1c) = 0x1e528;  /* 0x100838558 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xc10) = 0x101c27348;  /* 0x10083855c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xc00) = 0x101c27358;  /* 0x100838568 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xbec) = 0x1e52b;  /* 0x100838570 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xbe0) = 0x101c27368;  /* 0x10083857c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xbd0) = 0x101c27378;  /* 0x100838588 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xbc0) = 0x101c27388;  /* 0x100838594 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xbb0) = 0x101c27398;  /* 0x1008385a0 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xba0) = 0x101c273a8;  /* 0x1008385ac */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xb8c) = 0x1e532;  /* 0x1008385b4 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xb80) = 0x101c273b8;  /* 0x1008385c0 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xb70) = 0x101c273c8;  /* 0x1008385cc */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xb5c) = 0x1e536;  /* 0x1008385d4 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xb50) = 0x101c273d8;  /* 0x1008385e8 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xb40) = 0x101c273e8;  /* 0x1008385ec */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xb2c) = 0x1e539;  /* 0x1008385f4 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xb20) = 0x101c273f8;  /* 0x100838600 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xb10) = 0x101c27408;  /* 0x10083860c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xb00) = 0x101c27418;  /* 0x100838618 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xaec) = 0x1e53d;  /* 0x100838620 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xae0) = 0x101c27428;  /* 0x10083862c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xad0) = 0x101c27438;  /* 0x100838638 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xabc) = 0x1e540;  /* 0x100838640 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xaac) = 0x1e541;  /* 0x100838648 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xaa0) = 0x101c27448;  /* 0x100838654 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xa90) = 0x101c27458;  /* 0x100838660 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xa7c) = 0x1e545;  /* 0x100838668 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xa70) = 0x101c27468;  /* 0x100838674 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xa60) = 0x101c27478;  /* 0x100838680 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xa4c) = 0x1e548;  /* 0x100838690 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xa40) = 0x101c27488;  /* 0x100838694 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xa30) = 0x101c27498;  /* 0x1008386a8 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xa20) = 0x101c274a8;  /* 0x1008386ac */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xa10) = 0x101c274b8;  /* 0x1008386b8 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x9fc) = 0x1e54e;  /* 0x1008386c0 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x9ec) = 0x1e54f;  /* 0x1008386c8 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x9e0) = 0x101c274c8;  /* 0x1008386d4 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x9d0) = 0x101c274d8;  /* 0x1008386e0 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x9c0) = 0x101c274e8;  /* 0x1008386ec */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x9b0) = 0x101c274f8;  /* 0x1008386f8 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x9a0) = 0x101c27508;  /* 0x100838704 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x990) = 0x101c27518;  /* 0x100838710 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x980) = 0x101c27528;  /* 0x10083871c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x970) = 0x101a2a2e0;  /* 0x100838720 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x96c) = 0x1e559;  /* 0x100838728 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x960) = 0x101c27538;  /* 0x100838734 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x950) = 0x101c27548;  /* 0x100838740 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x93c) = 0x1e55c;  /* 0x100838750 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x930) = 0x101c27558;  /* 0x100838754 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x920) = 0x101c27568;  /* 0x100838768 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x910) = 0x101c27578;  /* 0x10083876c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x900) = 0x101c27588;  /* 0x100838780 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x8f0) = 0x101c27598;  /* 0x100838784 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x8dc) = 0x1e562;  /* 0x10083878c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x8d0) = 0x101c275a8;  /* 0x100838798 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x8c0) = 0x101c275b8;  /* 0x1008387a4 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x8ac) = 0x1e565;  /* 0x1008387ac */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x8a0) = 0x101c275c8;  /* 0x1008387b8 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x890) = 0x101c275d8;  /* 0x1008387c4 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x880) = 0x101c275e8;  /* 0x1008387d0 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x870) = 0x101c275f8;  /* 0x1008387dc */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x85c) = 0x1e56b;  /* 0x1008387e4 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x850) = 0x101c27608;  /* 0x1008387f8 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x840) = 0x101c27618;  /* 0x1008387fc */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x82c) = 0x1e56e;  /* 0x100838804 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x820) = 0x101c27628;  /* 0x100838810 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x810) = 0x101c27638;  /* 0x10083881c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x800) = 0x101c27648;  /* 0x100838828 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x7f0) = 0x101c27658;  /* 0x100838834 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x7dc) = 0x1e575;  /* 0x10083883c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x7d0) = 0x101c27668;  /* 0x100838848 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x7c0) = 0x101c27678;  /* 0x100838854 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x7b0) = 0x101c27688;  /* 0x100838860 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x7a0) = 0x101a2a2e0;  /* 0x100838864 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x79c) = 0x1e57a;  /* 0x10083886c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x78c) = 0x1e57b;  /* 0x100838874 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x780) = 0x101c27698;  /* 0x100838888 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x770) = 0x101c276a8;  /* 0x10083888c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x75c) = 0x1e57e;  /* 0x100838894 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x750) = 0x101c276b8;  /* 0x1008388a0 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x740) = 0x101c276c8;  /* 0x1008388ac */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x72c) = 0x1e582;  /* 0x1008388b4 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x720) = 0x101c276d8;  /* 0x1008388c0 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x710) = 0x101c276e8;  /* 0x1008388cc */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x700) = 0x101c276f8;  /* 0x1008388d8 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x6f0) = 0x101c27708;  /* 0x1008388e4 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x6e0) = 0x101c27718;  /* 0x1008388f0 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x6d0) = 0x101a2a2e0;  /* 0x1008388f4 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x6cc) = 0x1e589;  /* 0x1008388fc */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x6c0) = 0x101c27728;  /* 0x100838908 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x6b0) = 0x101c27738;  /* 0x100838914 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x6a0) = 0x101a2a2e0;  /* 0x100838918 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x69c) = 0x1e58c;  /* 0x100838920 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x690) = 0x101c27748;  /* 0x10083892c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x680) = 0x101c27758;  /* 0x100838938 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x670) = 0x101c27768;  /* 0x100838944 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x65c) = 0x1e590;  /* 0x10083894c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x64c) = 0x1e56b;  /* 0x100838950 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x640) = 0x101a2a2e0;  /* 0x100838954 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x63c) = 0x1e592;  /* 0x10083895c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x630) = 0x101c27778;  /* 0x100838968 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x620) = 0x101c27788;  /* 0x100838974 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x610) = 0x101a2a2e0;  /* 0x100838978 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x60c) = 0x1e595;  /* 0x100838980 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x5fc) = 0x1e568;  /* 0x100838988 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x5f0) = 0x101a2a2e0;  /* 0x10083898c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x5ec) = 0x1e597;  /* 0x100838994 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x5e0) = 0x101c27798;  /* 0x1008389a8 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x5d0) = 0x101c277a8;  /* 0x1008389ac */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x5c0) = 0x101a2a2e0;  /* 0x1008389b0 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x5bc) = 0x1e59e;  /* 0x1008389b8 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x5b0) = 0x101a2a2e0;  /* 0x1008389bc */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x5ac) = 0x1e59b;  /* 0x1008389c4 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x5a0) = 0x101c277b8;  /* 0x1008389d8 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x590) = 0x101c277c8;  /* 0x1008389dc */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x580) = 0x101a2a2e0;  /* 0x1008389e0 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x57c) = 0x1e59e;  /* 0x1008389e4 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x570) = 0x101c277d8;  /* 0x1008389f0 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x560) = 0x101c277e8;  /* 0x1008389fc */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x550) = 0x101c277f8;  /* 0x100838a08 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x540) = 0x101c27808;  /* 0x100838a14 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x530) = 0x101c27818;  /* 0x100838a20 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x520) = 0x101c27828;  /* 0x100838a2c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x510) = 0x101c27838;  /* 0x100838a38 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x500) = 0x101a2a2e0;  /* 0x100838a3c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x4fc) = 0x1e5a7;  /* 0x100838a44 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x4f0) = 0x101c27848;  /* 0x100838a50 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x4e0) = 0x101c27858;  /* 0x100838a5c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x4cc) = 0x1e5aa;  /* 0x100838a64 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x4c0) = 0x101c27868;  /* 0x100838a70 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x4b0) = 0x101c27878;  /* 0x100838a7c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x49c) = 0x1e5ad;  /* 0x100838a84 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x490) = 0x101c27888;  /* 0x100838a98 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x480) = 0x101c27898;  /* 0x100838a9c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x46c) = 0x1e5b0;  /* 0x100838aa4 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x460) = 0x101c278a8;  /* 0x100838ab0 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x450) = 0x101c278b8;  /* 0x100838abc */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x43c) = 0x1e5b5;  /* 0x100838ac4 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x430) = 0x101c278c8;  /* 0x100838ad0 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x420) = 0x101c278d8;  /* 0x100838adc */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x410) = 0x101c278e8;  /* 0x100838ae8 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x400) = 0x101c278f8;  /* 0x100838af4 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x3f0) = 0x101c27908;  /* 0x100838b00 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x3dc) = 0x1e5bc;  /* 0x100838b10 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x3d0) = 0x101c27918;  /* 0x100838b14 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x3c0) = 0x101c27928;  /* 0x100838b20 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x3b0) = 0x101a2a2e0;  /* 0x100838b24 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x3ac) = 0x1e5bf;  /* 0x100838b2c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x3a0) = 0x101a2a2e0;  /* 0x100838b30 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x39c) = 0x1e5c0;  /* 0x100838b38 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x38c) = 0x1e5c2;  /* 0x100838b40 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x380) = 0x101c27938;  /* 0x100838b4c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x370) = 0x101c27948;  /* 0x100838b58 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x360) = 0x101c27958;  /* 0x100838b64 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x34c) = 0x1e5c7;  /* 0x100838b6c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x33c) = 0x1e5c8;  /* 0x100838b74 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x330) = 0x101c27968;  /* 0x100838b88 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x320) = 0x101c27978;  /* 0x100838b8c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x310) = 0x101c27988;  /* 0x100838b98 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x300) = 0x101a2a2e0;  /* 0x100838b9c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x2fc) = 0x1e5cc;  /* 0x100838ba4 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x2ec) = 0x1e5ad;  /* 0x100838ba8 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x2e0) = 0x101a2a2e0;  /* 0x100838bac */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x2dc) = 0x1e5ce;  /* 0x100838bb4 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x2d0) = 0x101a2a2e0;  /* 0x100838bb8 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x2cc) = 0x1e5cf;  /* 0x100838bc0 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x2c0) = 0x101c27998;  /* 0x100838bcc */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x2b0) = 0x101c279a8;  /* 0x100838bd8 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x2a0) = 0x101a2a2e0;  /* 0x100838bdc */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x29c) = 0x1e5d3;  /* 0x100838be4 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x290) = 0x101c279b8;  /* 0x100838bf0 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x280) = 0x101c279c8;  /* 0x100838bfc */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x270) = 0x101a2a2e0;  /* 0x100838c00 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x24c) = 0x1e5d8;  /* 0x100838c08 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x240) = 0x101c279d8;  /* 0x100838c14 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x230) = 0x101c279e8;  /* 0x100838c20 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x220) = 0x101a2a2e0;  /* 0x100838c24 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x20c) = 0x1e5dc;  /* 0x100838c2c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x200) = 0x101c279f8;  /* 0x100838c38 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x1f0) = 0x101c27a08;  /* 0x100838c44 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x1cc) = 0x1e5e0;  /* 0x100838c4c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x1c0) = 0x101c27a18;  /* 0x100838c60 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x1b0) = 0x101c27a28;  /* 0x100838c64 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x18c) = 0x1e5e4;  /* 0x100838c6c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x180) = 0x101c27a38;  /* 0x100838c78 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x170) = 0x101c27a48;  /* 0x100838c84 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x150) = 0x101c27a58;  /* 0x100838c90 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x140) = 0x101c27a68;  /* 0x100838c9c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x130) = 0x101c27a78;  /* 0x100838ca8 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x120) = 0x101c27a88;  /* 0x100838cb4 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x110) = 0x101c27a98;  /* 0x100838cc0 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x100) = 0x101c27aa8;  /* 0x100838ccc */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xec) = 0x1e5f0;  /* 0x100838cd4 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xe0) = 0x101c27ab8;  /* 0x100838ce0 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xd0) = 0x101c27ac8;  /* 0x100838cec */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xbc) = 0x1e5f3;  /* 0x100838cf4 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xb0) = 0x101c27ad8;  /* 0x100838d08 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xa0) = 0x101c27ae8;  /* 0x100838d0c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x8c) = 0x1e5f7;  /* 0x100838d14 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x80) = 0x101c27af8;  /* 0x100838d20 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x21c) = 0x1e933;  /* 0x100838df8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x210) = 0x101a2a2e0;  /* 0x100838e40 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x1e0) = 0x101a2a2e0;  /* 0x100839218 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x1a0) = 0x101a2a2e0;  /* 0x1008392a8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x19c) = 0x1e933;  /* 0x100839680 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x190) = 0x101a2a2e0;  /* 0x1008396c8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x160) = 0x101a2a2e0;  /* 0x1008396f8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x70) = 0x101a2a2e0;  /* 0x100839820 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x6c) = 0x1e5f9;  /* 0x100839838 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x140) + 0x3fe0) = 0x101c27c18;  /* 0x100839850 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x14c) + 0x14) = 0x101c27bf8;  /* 0x100839868 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x140) + 0x3ffc) = 0x1e614;  /* 0x100839870 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x140) + 0x3ff0) = 0x101a2a2e0;  /* 0x100839874 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x140) + 0x3fec) = 0x1e624;  /* 0x10083987c */
    *(uint64_t *)(((sp + 0x4) + 0x14c) + 0x4) = 0x101c27c08;  /* 0x100839888 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x140) + 0x4000) = 0x101a2a2e0;  /* 0x100839894 */
    *(uint64_t *)(((sp + 0x4) + 0x14c) + 0x74) = 0x101c27ba8;  /* 0x100839898 */
    *(uint64_t *)(((sp + 0x4) + 0x14c) + 0x20) = 0x1e611;  /* 0x1008398a0 */
    *(uint64_t *)(((sp + 0x4) + 0x14c) + 0x24) = 0x101a2a2e0;  /* 0x1008398ac */
    *(uint64_t *)(((sp + 0x4) + 0x14c) + 0x44) = 0x101c27bd8;  /* 0x1008398b0 */
    *(uint64_t *)(((sp + 0x4) + 0x14c) + 0x34) = 0x101c27be8;  /* 0x1008398bc */
    *(uint64_t *)(((sp + 0x4) + 0x14c) + 0x64) = 0x101c27bb8;  /* 0x1008398c8 */
    *(uint64_t *)(((sp + 0x4) + 0x14c) + 0x54) = 0x101c27bc8;  /* 0x1008398d4 */
    *(uint64_t *)(((sp + 0x4) + 0x14c) + 0xd4) = 0x101c27b68;  /* 0x1008398e0 */
    *(uint64_t *)(((sp + 0x4) + 0x14c) + 0x90) = 0x1e609;  /* 0x1008398e8 */
    *(uint64_t *)(((sp + 0x4) + 0x14c) + 0x84) = 0x101a2a2e0;  /* 0x1008398ec */
    *(uint64_t *)(((sp + 0x4) + 0x14c) + 0x80) = 0x1e60a;  /* 0x1008398f4 */
    *(uint64_t *)(((sp + 0x4) + 0x14c) + 0xa4) = 0x101c27b98;  /* 0x100839900 */
    *(uint64_t *)(((sp + 0x4) + 0x14c) + 0x94) = 0x101a2a2e0;  /* 0x10083990c */
    *(uint64_t *)(((sp + 0x4) + 0x14c) + 0xc4) = 0x101c27b78;  /* 0x100839910 */
    *(uint64_t *)(((sp + 0x4) + 0x14c) + 0xb4) = 0x101c27b88;  /* 0x10083991c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x30) = 0x101c27b28;  /* 0x100839928 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xc) = 0x1e600;  /* 0x100839930 */
    *(uint64_t *)(((sp + 0x4) + 0x14c) + 0xe4) = 0x101a2a2e0;  /* 0x100839934 */
    *(uint64_t *)(((sp + 0x4) + 0x14c) + 0xe0) = 0x1e603;  /* 0x10083993c */
    *(uint64_t *)((sp + 0x4) + 0x250) = 0x101c27b48;  /* 0x100839948 */
    *(uint64_t *)(((sp + 0x4) + 0x14c) + 0xf4) = 0x101c27b58;  /* 0x100839954 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x20) = 0x101c27b38;  /* 0x100839960 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x10) = 0x101a2a2e0;  /* 0x10083996c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x60) = 0x101c27b08;  /* 0x100839970 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x3c) = 0x1e5fc;  /* 0x100839978 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x40) = 0x101a2a2e0;  /* 0x100839984 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x50) = 0x101c27b18;  /* 0x100839988 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x90) = 0x101a2a2e0;  /* 0x1008399b8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xc0) = 0x101a2a2e0;  /* 0x1008399e8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xf0) = 0x101a2a2e0;  /* 0x100839a00 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x15c) = 0x1e933;  /* 0x100839a48 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x1dc) = 0x1e933;  /* 0x100839aa8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x1d0) = 0x101a2a2e0;  /* 0x100839ac0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x26c) = 0x1e936;  /* 0x100839b0c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x25c) = 0x1e933;  /* 0x100839b10 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x250) = 0x101a2a2e0;  /* 0x100839b14 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x260) = 0x101a2a2e0;  /* 0x100839b38 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x2f0) = 0x101a2a2e0;  /* 0x100839bb0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x350) = 0x101a2a2e0;  /* 0x100839be0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x340) = 0x101a2a2e0;  /* 0x100839bf8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x390) = 0x101a2a2e0;  /* 0x100839c40 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x3e0) = 0x101a2a2e0;  /* 0x100839c88 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x470) = 0x101a2a2e0;  /* 0x100839ca0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x440) = 0x101a2a2e0;  /* 0x100839cd0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x4a0) = 0x101a2a2e0;  /* 0x100839d00 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x4d0) = 0x101a2a2e0;  /* 0x100839d48 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x600) = 0x101a2a2e0;  /* 0x100839e38 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x650) = 0x101a2a2e0;  /* 0x100839e80 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x660) = 0x101a2a2e0;  /* 0x100839e98 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x760) = 0x101a2a2e0;  /* 0x100839f10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x730) = 0x101a2a2e0;  /* 0x100839f28 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x790) = 0x101a2a2e0;  /* 0x100839f70 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x7e0) = 0x101a2a2e0;  /* 0x100839fa0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x830) = 0x101a2a2e0;  /* 0x100839fd0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x860) = 0x101a2a2e0;  /* 0x10083a000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x8b0) = 0x101a2a2e0;  /* 0x10083a030 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x8e0) = 0x101a2a2e0;  /* 0x10083a060 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x940) = 0x101a2a2e0;  /* 0x10083a0c0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xe90) = 0x101a2a2e0;  /* 0x10083a13c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xe80) = 0x101a2a2e0;  /* 0x10083a140 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xe20) = 0x101a2a2e0;  /* 0x10083a144 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xa00) = 0x101a2a2e0;  /* 0x10083a148 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x9f0) = 0x101a2a2e0;  /* 0x10083a14c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xe10) = 0x101a2a2e0;  /* 0x10083a150 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xe00) = 0x101a2a2e0;  /* 0x10083a154 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xdd0) = 0x101a2a2e0;  /* 0x10083a158 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xda0) = 0x101a2a2e0;  /* 0x10083a15c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xd70) = 0x101a2a2e0;  /* 0x10083a160 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xa50) = 0x101a2a2e0;  /* 0x10083a164 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xd20) = 0x101a2a2e0;  /* 0x10083a168 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xd10) = 0x101a2a2e0;  /* 0x10083a16c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xcb0) = 0x101a2a2e0;  /* 0x10083a170 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xc80) = 0x101a2a2e0;  /* 0x10083a174 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xab0) = 0x101a2a2e0;  /* 0x10083a178 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xa80) = 0x101a2a2e0;  /* 0x10083a17c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xc70) = 0x101a2a2e0;  /* 0x10083a180 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xc20) = 0x101a2a2e0;  /* 0x10083a184 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xbf0) = 0x101a2a2e0;  /* 0x10083a188 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xb90) = 0x101a2a2e0;  /* 0x10083a18c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xaf0) = 0x101a2a2e0;  /* 0x10083a190 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xac0) = 0x101a2a2e0;  /* 0x10083a194 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xb60) = 0x101a2a2e0;  /* 0x10083a198 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xb30) = 0x101a2a2e0;  /* 0x10083a19c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x140) = 0x101a2a2e0;  /* 0x10083becc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27188, 0x0));  /* table 101c27188, 64 entries */  /* 0x10083bf3c */
    return 0;  /* 0x10083bf3c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x84c) = 0x0;  /* 0x10083bfc8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x850)) + (0x0)));  /* runtime-computed target */  /* 0x10083bff4 */
    return 0;  /* 0x10083bff4 */
L_10083bff8:;
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x83c) = 0x0;  /* 0x10083c04c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x840)) + (0x0)));  /* runtime-computed target */  /* 0x10083c05c */
    return 0;  /* 0x10083c05c */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) */  /* 0x10083c060 */
    /* 0x10083c0b0: umull x8, w8, w9 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x81c) = 0x0;  /* 0x10083c0c8 */
    /* 0x10083c118: umull x8, w8, w9 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x80c) = 0x0;  /* 0x10083c130 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x810)) + (0x0)));  /* runtime-computed target */  /* 0x10083c140 */
    return 0;  /* 0x10083c140 */
    _getpid();  /* 0x10083c144 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x7fc) = 0x1;  /* 0x10083c1b8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x800)) + (0x1)));  /* runtime-computed target */  /* 0x10083c1d0 */
    return 0;  /* 0x10083c1d0 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x7ec) = 0x1;  /* 0x10083c218 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x7f0)) + (0x1)));  /* runtime-computed target */  /* 0x10083c228 */
    return 0;  /* 0x10083c228 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x7ec) = 0x1;  /* 0x10083c270 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x7f0)) + (0x1)));  /* runtime-computed target */  /* 0x10083c280 */
    return 0;  /* 0x10083c280 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x7cc) = 0x0;  /* 0x10083c2dc */
    /* 0x10083c31c: umull x8, w8, w9 */
    t1 = (((((0x10cff72b / 0x44d7176) + 0x95634c7) & 0xda46f8e) + (((0x10cff72b / 0x44d7176) + 0x95634c7) | 0xda46f8e) >> 0x3e) > 0xd8271e58 ? 1 : 0);  /* 0x10083c330 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x7bc) = t1;  /* 0x10083c334 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x7c0)) + (t1)));  /* runtime-computed target */  /* 0x10083c344 */
    return 0;  /* 0x10083c344 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x7ac) = (0 > 0x0 ? 1 : 0);  /* 0x10083c350 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x7b0)) + ((0 > 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10083c360 */
    return 0;  /* 0x10083c360 */
    _kill(0, 0x9, a2);  /* 0x10083c368 */
    *(uint64_t *)((sp + 0x4) + 0x14c) = 0x0;  /* 0x10083c380 */
    /* 0x10083c3a0: umull x8, w8, w9 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x77c) = 0x1;  /* 0x10083c3d4 */
    /* 0x10083c40c: umull x8, w8, w9 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x76c) = 0x1;  /* 0x10083c424 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x770)) + (0x1)));  /* runtime-computed target */  /* 0x10083c434 */
    return 0;  /* 0x10083c434 */
    _nanosleep((sp + 0x4) + 0x14c, (sp + 0x4) + 0x14c, a2);  /* 0x10083c440 */
    t2 = (((0x8370814f / 0x238b0e05) | ~ 0x83910000 + 0x64ab0000) & ~ 0xcd50000) - (0xcd50000 & ~ ((0x8370814f / 0x238b0e05) | ~ 0x83910000 + 0x64ab0000));  /* 0x10083c488 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x74c) = (t2 != 0xe5ab0000 ? 1 : 0);  /* 0x10083c49c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x750)) + ((t2 != 0xe5ab0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10083c4ac */
    return 0;  /* 0x10083c4ac */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x73c) = ((((w22 + 0xac509d6) & ~ w21) - (w21 & ~ (w22 + 0xac509d6)) + 0x44990000) > 0x8b230000 ? 1 : 0);  /* 0x10083c4f0 */
    t3 = *(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x740)) + (((((w22 + 0xac509d6) & ~ w21) - (w21 & ~ (w22 + 0xac509d6)) + 0x44990000) > 0x8b230000 ? 1 : 0)));  /* 0x10083c4f8 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x10083c500 */
    return 0;  /* 0x10083c500 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x71c) = (0 == 0x0 ? 1 : 0);  /* 0x10083c50c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x720)) + ((0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10083c51c */
    return 0;  /* 0x10083c51c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x70c) = 0x0;  /* 0x10083c5a4 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x6fc) = (((0x527de0daa9e0000 & ~ w24) << 0x0) - (0x527de0daa9e0000 ^ w24) < 0x80f70000 ? 1 : 0);  /* 0x10083c5f4 */
    t4 = *(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x700)) + ((((0x527de0daa9e0000 & ~ w24) << 0x0) - (0x527de0daa9e0000 ^ w24) < 0x80f70000 ? 1 : 0)));  /* 0x10083c5fc */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x10083c604 */
    return 0;  /* 0x10083c604 */
    ___error(0, (sp + 0x4) + 0x14c, a2);  /* 0x10083c608 */
    /* 0x10083c640: umull x8, w8, w9 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x6ec) = 0x0;  /* 0x10083c658 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x6f0)) + (0x0)));  /* runtime-computed target */  /* 0x10083c668 */
    return 0;  /* 0x10083c668 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x6dc) = (((0x7a591240 & ~ w23) | ~ (0x7a591240 | ~ w23) + w20) == 0x6c260000 ? 1 : 0);  /* 0x10083c6bc */
    t5 = *(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x6e0)) + ((((0x7a591240 & ~ w23) | ~ (0x7a591240 | ~ w23) + w20) == 0x6c260000 ? 1 : 0)));  /* 0x10083c6c4 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x10083c6cc */
    return 0;  /* 0x10083c6cc */
    /* 0x10083c6fc: umull x9, w9, w10 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x6bc) = 0x1;  /* 0x10083c714 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x6c0)) + (0x1)));  /* runtime-computed target */  /* 0x10083c72c */
    return 0;  /* 0x10083c72c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x6ac) = 0x1;  /* 0x10083c76c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x6b0)) + (0x1)));  /* runtime-computed target */  /* 0x10083c77c */
    return 0;  /* 0x10083c77c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x6ac) = 0x1;  /* 0x10083c7bc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x6b0)) + (0x1)));  /* runtime-computed target */  /* 0x10083c7cc */
    return 0;  /* 0x10083c7cc */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x68c) = ((*(uint32_t *)(0)) == 0x0 ? 1 : 0);  /* 0x10083c7d8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x690)) + (((*(uint32_t *)(0)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10083c7e8 */
    return 0;  /* 0x10083c7e8 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x67c) = 0x0;  /* 0x10083c82c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x66c) = 0x0;  /* 0x10083c878 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x670)) + (0x0)));  /* runtime-computed target */  /* 0x10083c888 */
    return 0;  /* 0x10083c888 */
    goto L_10083bff8;  /* 0x10083c890 */
L_10083c894:;
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x59c) = 0x0;  /* 0x10083c900 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x58c) = 0x0;  /* 0x10083c948 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x590)) + (0x0)));  /* runtime-computed target */  /* 0x10083c958 */
    return 0;  /* 0x10083c958 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x5dc) = 0x0;  /* 0x10083c9c0 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x5cc) = 0x0;  /* 0x10083c9f4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x5d0)) + (0x0)));  /* runtime-computed target */  /* 0x10083ca04 */
    return 0;  /* 0x10083ca04 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x56c) = 0x0;  /* 0x10083ca64 */
    t6 = (((0xbccd7b70 / 0x53848707) + 0x24cb0000) & 0x6de20000) + (((0xbccd7b70 / 0x53848707) + 0x24cb0000) | 0x6de20000) & 0x5a6e0000;  /* 0x10083caa4 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x55c) = (t6 == 0xcafe0000 ? 1 : 0);  /* 0x10083cab0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x560)) + ((t6 == 0xcafe0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10083cac0 */
    return 0;  /* 0x10083cac0 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x54c) = *(uint32_t *)(((uint64_t)ax_frame) + 0xb0);  /* 0x10083cac8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x550)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0xb0))));  /* runtime-computed target */  /* 0x10083cad8 */
    return 0;  /* 0x10083cad8 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x53c) = 0x0;  /* 0x10083cb54 */
    t7 = (((0xd2ee6f97 / 0xff30aefb) & 0x93280000) & 0x5e3e0000) + (((0xd2ee6f97 / 0xff30aefb) & 0x93280000) | 0x5e3e0000) | 0x15df0000;  /* 0x10083cb8c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x52c) = (t7 > 0x11dd0000 ? 1 : 0);  /* 0x10083cb98 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x530)) + ((t7 > 0x11dd0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10083cba8 */
    return 0;  /* 0x10083cba8 */
    _objc_end_catch(0, (sp + 0x4) + 0x14c, a2);  /* 0x10083cbac */
    goto L_10084b0dc;  /* 0x10083cbb0 */
L_10083cbb4:;
    /* 0x10083cbdc: umull x8, w8, w9 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x2bc) = ((((0x8aa8f59b / 0x983ebafa) ^ 0xfbe30000) >> 0x0) > 0xb0820000 ? 1 : 0);  /* 0x10083cbf4 */
    t8 = *(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x2c0)) + (((((0x8aa8f59b / 0x983ebafa) ^ 0xfbe30000) >> 0x0) > 0xb0820000 ? 1 : 0)));  /* 0x10083cbfc */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x10083cc04 */
    return 0;  /* 0x10083cc04 */
    t9 = sub_1001850e0(0, (sp + 0x4) + 0x14c, a2, a3, a4, a5);  /* 0x10083cc08 */
    t10 = sub_1001850e0(t9, (sp + 0x4) + 0x14c, a2, a3, a4, a5);  /* 0x10083cc0c */
L_10083cc10:;
    /* 0x10083cc50: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27de8, 0x1));  /* table 101c27de8, 64 entries */  /* 0x10083cca4 */
    return 0;  /* 0x10083cca4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27df8, 0x1));  /* table 101c27df8, 64 entries */  /* 0x10083cce0 */
    return 0;  /* 0x10083cce0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27e18, 0x0));  /* table 101c27e18, 64 entries */  /* 0x10083cdc8 */
    return 0;  /* 0x10083cdc8 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x8)) */  /* 0x10083cdcc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27e38, 0x1));  /* table 101c27e38, 64 entries */  /* 0x10083ce70 */
    return 0;  /* 0x10083ce70 */
    _getpid();  /* 0x10083ce74 */
    /* 0x10083ce94: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0xb0) + 0xffffffff36084786) > 0xb2720000)) goto L_10083cecc;  /* 0x10083cef8 */
    /* decoy store removed: slot never read */
    if ((0 > 0x0)) goto L_10083cf18;  /* 0x10083cf14 */
    goto L_10083cff0;  /* 0x10083cf14 */
    /* 0x10083cf3c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t11 = ((0x98bd9499 / 0x2379f6e3) | 0xd52a0000) * ((0x98bd9499 / 0x2379f6e3) & 0xd52a0000) + ((0x98bd9499 / 0x2379f6e3) | ~ 0xd52a0000) * ((0x98bd9499 / 0x2379f6e3) & ~ 0xd52a0000);  /* 0x10083cfbc */
    /* decoy store removed: slot never read */
    if (((0x2c020000 | ~ (t11 & ~ 0xed1f0000)) > 0x7f2e0000)) goto L_10083cfe8;  /* 0x10083cfe4 */
    goto L_10083cf98;  /* 0x10083cfe4 */
    _kill(0, 0x0, a2);  /* 0x10083cfec */
    t12 = (((0x15fc77cb / 0x2f88b647) ^ 0xf2da0000) + 0x92540000) & ~ (0x3e1d0000 ^ (((0x15fc77cb / 0x2f88b647) ^ 0xf2da0000) + 0x92540000));  /* 0x10083d028 */
    /* decoy store removed: slot never read */
    /* 0x10083d098: umull x8, w8, w15 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27ea8, 0x0));  /* table 101c27ea8, 64 entries */  /* 0x10083d0b8 */
    return 0;  /* 0x10083d0b8 */
    /* 0x10083d104: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27eb8, 0x0));  /* table 101c27eb8, 64 entries */  /* 0x10083d12c */
    return 0;  /* 0x10083d12c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x28)) = 0x8e7a461a;  /* 0x10083d174 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27ec8, 0x1));  /* table 101c27ec8, 64 entries */  /* 0x10083d188 */
    return 0;  /* 0x10083d188 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x28)) = *(uint32_t *)(0x19008f61a);  /* 0x10083d19c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x28)) = *(uint32_t *)(0x19008f61a);  /* 0x10083d1d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27ec8, 0x1));  /* table 101c27ec8, 64 entries */  /* 0x10083d1e8 */
    return 0;  /* 0x10083d1e8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27ee8, 0x1));  /* table 101c27ee8, 64 entries */  /* 0x10083d2c4 */
    return 0;  /* 0x10083d2c4 */
    goto L_10083d660;  /* 0x10083d2c8 */
L_10083d2cc:;
    /* 0x10083d2f8: umull x8, w8, w9 */
    t13 = ((0x110000 >> (*(uint32_t *)(0x19008f61a))) & ~ 0x53470000) << (*(uint32_t *)(0x19008f61a)) - ((0x110000 >> (*(uint32_t *)(0x19008f61a))) ^ 0x53470000);  /* 0x10083d314 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27f08, 0x1));  /* table 101c27f08, 64 entries */  /* 0x10083d394 */
    return 0;  /* 0x10083d394 */
    _nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0x28), *(uint64_t *)(((uint64_t)ax_frame) + 0x28), a2);  /* 0x10083d3a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087a990083d3bc);  /* runtime-computed target */  /* 0x10083d3b8 */
    return 0;  /* 0x10083d3b8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x19008f61a) + 0xffffffff87e3ffff) < 0xc400000)) goto L_10083d3bc;  /* 0x10083d448 */
    /* 0x10083d490: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x101c27f48, (((0x1d9e9f7ff & ~ 0) << (*(uint32_t *)(0x19008f61a)) - (0x1d9e9f7ff ^ 0) * 0xd8730000) < 0x725b0000 ? 1 : 0));  /* 0x10083d508 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x10083d510 */
    return 0;  /* 0x10083d510 */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(0x19008f61a)))) goto L_10083d530;  /* 0x10083d52c */
    goto L_10083d8bc;  /* 0x10083d52c */
    /* decoy store removed: slot never read */
    t15 = ((0x3673243f / 0xe297829f) - 0xa1040000) + ((sp + 0x4) + 0x14c) & ((sp + 0x4) + 0x250) + ((0x3673243f / 0xe297829f) - 0xa1040000) + ((sp + 0x4) + 0x14c) | ((sp + 0x4) + 0x250);  /* 0x10083d5d4 */
    /* decoy store removed: slot never read */
    if (((t15 | 0x55a70000) < 0x9260000)) goto L_10083d5b8;  /* 0x10083d5f4 */
    ___error(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x28), a2);  /* 0x10083d5f8 */
    t16 = ((((0xeedabf0 / 0x9f3ce0aa) ^ 0x709a0000) + 0x66500000) | 0x3e8b0000) & ~ ((((0xeedabf0 / 0x9f3ce0aa) ^ 0x709a0000) + 0x66500000) ^ 0x3e8b0000);  /* 0x10083d638 */
    /* decoy store removed: slot never read */
    if ((t16 > 0xe7d40000)) goto L_10083d2c8;  /* 0x10083d65c */
L_10083d660:;
    /* 0x10083d67c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t17 = ax_dispatch(0x101c27f98, ((((0xf6c5fcc8 / 0x7f411246) >> (*(uint32_t *)(0x19008f61a)) + 0xe1040000) ^ 0xb3010000) > 0xc1cb0000 ? 1 : 0));  /* 0x10083d6b8 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x10083d6c0 */
    return 0;  /* 0x10083d6c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27fa8, 0x1));  /* table 101c27fa8, 64 entries */  /* 0x10083d788 */
    return 0;  /* 0x10083d788 */
    /* decoy store removed: slot never read */
    if ((((0x1b42d16192ecb | w23) & ~ (0x1b42d16192ecb & ~ w23) | 0xa6f00000) > 0xe5d60000)) goto L_10083d7e4;  /* 0x10083d7e0 */
    goto L_10083d78c;  /* 0x10083d7e0 */
    /* decoy store removed: slot never read */
    t18 = ((0xfdfb1fd3 | w20) * (0xfdfb1fd3 & w20) + (0xfdfb1fd3 | ~ w20) * (0xfdfb1fd3 & ~ w20) + w21) - (w21 & (0xfdfb1fd3 | w20) * (0xfdfb1fd3 & w20) + (0xfdfb1fd3 | ~ w20) * (0xfdfb1fd3 & ~ w20));  /* 0x10083d880 */
    /* decoy store removed: slot never read */
    if ((t18 < w22)) goto L_10083d84c;  /* 0x10083d89c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0)) == (*(uint32_t *)(0x19008f61a)))) goto L_10083d2cc;  /* 0x10083d8b8 */
    goto L_10083cc10;  /* 0x10083d8bc */
L_10083d8c0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28048, 0x0));  /* table 101c28048, 64 entries */  /* 0x10083d99c */
    return 0;  /* 0x10083d99c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28058, *(uint32_t *)(((uint64_t)ax_frame) + 0xa0)));  /* table 101c28058, 64 entries */  /* 0x10083d9b4 */
    return 0;  /* 0x10083d9b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28058, *(uint32_t *)(((uint64_t)ax_frame) + 0xa0)));  /* table 101c28058, 64 entries */  /* 0x10083d9d0 */
    return 0;  /* 0x10083d9d0 */
    _objc_end_catch(0xe5d60000, *(uint64_t *)(((uint64_t)ax_frame) + 0x28), a2);  /* 0x10083d9d4 */
    goto L_100849808;  /* 0x10083d9d8 */
L_10083d9dc:;
    /* 0x10083da4c: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    if (((0xf918833 >> (*(uint32_t *)(0x19008f61a))) == 0xbd780000)) goto L_10084c6d0;  /* 0x10083da74 */
    goto L_10084c6d0;  /* 0x10083da74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29488, 0x1));  /* table 101c29488, 64 entries */  /* 0x10083daf8 */
    return 0;  /* 0x10083daf8 */
    /* 0x10083db30: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0xfdffeadf >> (*(uint32_t *)(0x19008f61a)) + 0x8d540000) > 0x9c7a0000)) goto L_10083db00;  /* 0x10083db60 */
    /* 0x10083db80: umull x9, w9, w10 */
    t19 = ((0x1eb674ab / 0xf0faa7c1) >> (*(uint32_t *)(0x19008f61a)) & 0xd90c0000) | ~ ((0x1eb674ab / 0xf0faa7c1) >> (*(uint32_t *)(0x19008f61a)) | ~ 0xd90c0000);  /* 0x10083db9c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((0xba375bd96095f058 ^ (*(uint32_t *)(0x19008f61a))) | 0xbd180000) > 0xe6f20000)) goto L_10083dbe0;  /* 0x10083dc4c */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) */  /* 0x10083dc50 */
    /* decoy store removed: slot never read */
    /* 0x10083dcf0: umull x8, w8, w9 */
    t20 = (0xa9b10000 & ~ (0x8e5f8509f6a00000 >> (*(uint32_t *)(0x19008f61a)))) | ((0x8e5f8509f6a00000 >> (*(uint32_t *)(0x19008f61a))) & ~ 0xa9b10000);  /* 0x10083dd0c */
    /* decoy store removed: slot never read */
    t21 = ax_dispatch(0x101c294d8, ((t20 ^ 0x89d80000) | ~ ((0x8e5f8509f6a00000 >> (*(uint32_t *)(0x19008f61a))) | ~ 0x20690000) == 0x4a960000 ? 1 : 0));  /* 0x10083dd38 */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x10083dd40 */
    return 0;  /* 0x10083dd40 */
    _getpid();  /* 0x10083dd44 */
    /* 0x10083dd9c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0x6dd1d3a04000000 >> (*(uint32_t *)(0x19008f61a))) != 0xd84f0000)) goto L_10083ddd0;  /* 0x10083ddcc */
    /* 0x10083ddf0: umull x8, w8, w9 */
    t22 = (((0xb15df577 >> (*(uint32_t *)(0x19008f61a))) >> (*(uint32_t *)(0x19008f61a)) + 0xa6d80000) + 0x8c160000) - (((0xb15df577 >> (*(uint32_t *)(0x19008f61a))) >> (*(uint32_t *)(0x19008f61a)) + 0xa6d80000) & 0x8c160000);  /* 0x10083de0c */
    /* decoy store removed: slot never read */
    if ((t22 > 0x38ca0000)) goto L_10083ddd0;  /* 0x10083de30 */
    /* decoy store removed: slot never read */
    /* 0x10083decc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0x80eb0000 >> (*(uint32_t *)(0x19008f61a))) > 0xafb70000)) goto L_10083de80;  /* 0x10083def4 */
    /* decoy store removed: slot never read */
    if ((0 > (*(uint32_t *)(0x19008f61a)))) goto L_10083df14;  /* 0x10083df10 */
    goto L_10083dfd8;  /* 0x10083df10 */
    /* 0x10083df30: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29548, 0x0));  /* table 101c29548, 64 entries */  /* 0x10083dfcc */
    return 0;  /* 0x10083dfcc */
    _kill(0, *(uint32_t *)(0x19008f61a), a2);  /* 0x10083dfd4 */
    t23 = ((((((0xa01b0a80 << (*(uint32_t *)(0x19008f61a))) - 0xa11f1ba1) | 0xab0d0000) & ~ 0x9cce0000) + 0xb10a0000) > 0xbff20000 ? 1 : 0);  /* 0x10083e030 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29558, t23));  /* table 101c29558, 64 entries */  /* 0x10083e04c */
    return 0;  /* 0x10083e04c */
L_10083e050:;
    *(uint64_t *)((sp + 0x4) + 0x250) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x10083e09c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29568, 0x0));  /* table 101c29568, 64 entries */  /* 0x10083e0b0 */
    return 0;  /* 0x10083e0b0 */
    /* decoy store removed: slot never read */
    t24 = ((0x31250e4b | w23) * (0x31250e4b & w23) + (0x31250e4b & ~ w23) * (w23 & ~ 0x31250e4b) | ~ 0x53000000) * ((0x31250e4b | w23) * (0x31250e4b & w23) + (0x31250e4b & ~ w23) * (w23 & ~ 0x31250e4b) & ~ 0x53000000);  /* 0x10083e148 */
    t25 = ((0x31250e4b | w23) * (0x31250e4b & w23) + (0x31250e4b & ~ w23) * (w23 & ~ 0x31250e4b) | 0x53000000) * ((0x31250e4b | w23) * (0x31250e4b & w23) + (0x31250e4b & ~ w23) * (w23 & ~ 0x31250e4b) & 0x53000000) + t24;  /* 0x10083e154 */
    /* decoy store removed: slot never read */
    if (((t25 | 0xc3dc0000) > 0x64800000)) goto L_10083e188;  /* 0x10083e184 */
    goto L_10083e108;  /* 0x10083e184 */
    t26 = ((0xcd95f962 / 0x1526f80b) | 0xe69e0000) * ((0xcd95f962 / 0x1526f80b) & 0xe69e0000) + ((0xcd95f962 / 0x1526f80b) | ~ 0xe69e0000) * ((0xcd95f962 / 0x1526f80b) & ~ 0xe69e0000);  /* 0x10083e1bc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c295a8, 0x1));  /* table 101c295a8, 64 entries */  /* 0x10083e24c */
    return 0;  /* 0x10083e24c */
    _nanosleep((sp + 0x4) + 0x250, (sp + 0x4) + 0x250, a2);  /* 0x10083e258 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c295b8, 0x1));  /* table 101c295b8, 64 entries */  /* 0x10083e2c4 */
    return 0;  /* 0x10083e2c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c295c8, 0x1));  /* table 101c295c8, 64 entries */  /* 0x10083e30c */
    return 0;  /* 0x10083e30c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c295c8, 0x1));  /* table 101c295c8, 64 entries */  /* 0x10083e354 */
    return 0;  /* 0x10083e354 */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)))) goto L_10083e374;  /* 0x10083e370 */
    goto L_10083e60c;  /* 0x10083e370 */
    t27 = (((((0x62407201 << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) - 0x7ac3f621) & 0x600000) + 0x76350000) > 0x420c0000 ? 1 : 0);  /* 0x10083e3b8 */
    /* decoy store removed: slot never read */
    /* 0x10083e3e8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t28 = ax_dispatch(0x101c295f8, ((w22 + 0x1eaf0000) + (0x94a7f9df >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) < 0x5f560000 ? 1 : 0));  /* 0x10083e418 */
    ax_indirect_jump(t28);  /* runtime-computed target */  /* 0x10083e420 */
    return 0;  /* 0x10083e420 */
    ___error(0, (sp + 0x4) + 0x250, a2);  /* 0x10083e424 */
    /* 0x10083e444: umull x9, w8, w9 */
    t29 = (0x1dcf0000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + (0x1dcf0000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) - 0x246009a5);  /* 0x10083e450 */
    /* decoy store removed: slot never read */
    if ((((t29 + 0x6310000) ^ 0x1e350000) < 0x5faa0000)) goto L_10083e490;  /* 0x10083e48c */
    /* 0x10083e4b8: umull x8, w8, w9 */
    t30 = (0xe5d60000 & ~ ((0x644a32ea / 0x6c85630c) + 0x840b0000) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) | (((0x644a32ea / 0x6c85630c) + 0x840b0000) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ 0xe5d60000);  /* 0x10083e4c8 */
    /* decoy store removed: slot never read */
    if ((t30 < 0xd3230000)) goto L_10083e490;  /* 0x10083e4f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29628, 0x1));  /* table 101c29628, 64 entries */  /* 0x10083e55c */
    return 0;  /* 0x10083e55c */
    t31 = (((0xfc9da170 / 0x7ddf4706) & 0x86d50000) & w20) + (((0xfc9da170 / 0x7ddf4706) & 0x86d50000) | w20) & ((sp + 0x4) + 0x14c);  /* 0x10083e590 */
    t32 = (((0xfc9da170 / 0x7ddf4706) & 0x86d50000) & w20) + (((0xfc9da170 / 0x7ddf4706) & 0x86d50000) | w20) & ~ ((sp + 0x4) + 0x14c);  /* 0x10083e594 */
    /* decoy store removed: slot never read */
    if (((t31 | t32) >= 0xf9870000)) goto L_10083e5c0;  /* 0x10083e5bc */
    goto L_10083e560;  /* 0x10083e5bc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087a990083e5f0);  /* runtime-computed target */  /* 0x10083e5ec */
    return 0;  /* 0x10083e5ec */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)))) goto L_10083e188;  /* 0x10083e608 */
    t33 = ((0x53110000 & ~ (0x536a53b8 / 0xc466cac1)) | ((0x536a53b8 / 0xc466cac1) & ~ 0x53110000) ^ 0xc8960000) | ~ ((0x536a53b8 / 0xc466cac1) | ~ 0x9b870000);  /* 0x10083e654 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29688, 0x0));  /* table 101c29688, 64 entries */  /* 0x10083e6f0 */
    return 0;  /* 0x10083e6f0 */
    *(uint64_t *)((sp + 0x4) + 0x250) = *(uint32_t *)(0xfcd20000);  /* 0x10083e6f8 */
    goto L_10083e050;  /* 0x10083e6fc */
L_10083e700:;
    /* decoy store removed: slot never read */
L_10083e738:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c296e8, 0x1));  /* table 101c296e8, 64 entries */  /* 0x10083e780 */
    return 0;  /* 0x10083e780 */
    /* decoy store removed: slot never read */
L_10083e81c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c296c8, 0x1));  /* table 101c296c8, 64 entries */  /* 0x10083e850 */
    return 0;  /* 0x10083e850 */
L_10083e854:;
    /* decoy store removed: slot never read */
L_10083e8dc:;
    /* decoy store removed: slot never read */
    t34 = ax_dispatch(0x101c29708, ((((0x149a2d6df << (*(uint32_t *)(0xfcd20000))) - 0x1fde6d6df) ^ 0x5c770000) < 0x16420000 ? 1 : 0));  /* 0x10083e918 */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x10083e920 */
    return 0;  /* 0x10083e920 */
L_10083e924:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29718, *(uint32_t *)(((uint64_t)ax_frame) + 0xa8)));  /* table 101c29718, 64 entries */  /* 0x10083e938 */
    return 0;  /* 0x10083e938 */
L_10083e93c:;
    t35 = ((0x7370d587 / 0x99c56ffb) + ((0x7370d587 / 0x99c56ffb) & 0x6d520000 - 0x6d520000) * 0x6a320000) & ~ (((0x7370d587 / 0x99c56ffb) + ((0x7370d587 / 0x99c56ffb) & 0x6d520000 - 0x6d520000) * 0x6a320000) ^ 0x6de10000);  /* 0x10083e97c */
    /* decoy store removed: slot never read */
L_10083e9bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29738, 0x1));  /* table 101c29738, 64 entries */  /* 0x10083e9ec */
    return 0;  /* 0x10083e9ec */
L_10083e9f0:;
    _objc_end_catch(0, (sp + 0x4) + 0x250, a2);  /* 0x10083e9f0 */
    goto L_100840b2c;  /* 0x10083e9f4 */
L_10083e9f8:;
    /* 0x10083ea28: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0xffffffff928c1cf2 >> (*(uint32_t *)(0xfcd20000))) > 0xebc50000)) goto L_10083ea58;  /* 0x10083ea50 */
    t36 = sub_1001850e0(0, (sp + 0x4) + 0x250, a2, a3, a4, a5);  /* 0x10083ea54 */
    t37 = sub_1001850e0(t36, (sp + 0x4) + 0x250, a2, a3, a4, a5);  /* 0x10083ea58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087a9900848674);  /* runtime-computed target */  /* 0x10083ea70 */
    return 0;  /* 0x10083ea70 */
    t38 = ((((0xd23b1f1e / 0x7c0415db) | 0xcc710000) * 0x91070000) & 0x8cf60000) | ~ ((((0xd23b1f1e / 0x7c0415db) | 0xcc710000) * 0x91070000) | ~ 0x8cf60000);  /* 0x10083eac8 */
    /* decoy store removed: slot never read */
    if (((t38 - (*(uint32_t *)(0xfcd20000))) == (*(uint32_t *)(0xfcd20000)))) goto L_10083eb3c;  /* 0x10083eaf4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c292c8, 0x0));  /* table 101c292c8, 64 entries */  /* 0x10083eb38 */
    return 0;  /* 0x10083eb38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c292c8, 0x0));  /* table 101c292c8, 64 entries */  /* 0x10083eb7c */
    return 0;  /* 0x10083eb7c */
    t39 = ax_msg((sp + 0x4) + 0x250, "setResourceValue:forKey:error:", 3, (sp + 0x4) + 0x14c, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd90)), *(uint32_t *)(0xfcd20000));  /* 0x10083eb8c */
    _objc_release((sp + 0x4) + 0x14c);  /* 0x10083eb98 */
    _objc_release((sp + 0x4) + 0x250);  /* 0x10083eba0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c292d8, t39));  /* table 101c292d8, 64 entries */  /* 0x10083ebb4 */
    return 0;  /* 0x10083ebb4 */
    /* decoy store removed: slot never read */
    /* 0x10083ec44: umull x16, w16, w14 */
    /* decoy store removed: slot never read */
    if (((0xa08ecb6000000000 >> (*(uint32_t *)(0xfcd20000))) < 0xca2e0000)) goto L_10083ec68;  /* 0x10083ec64 */
    goto L_10083ebf8;  /* 0x10083ec64 */
    t40 = sub_1001b04a0(x22 + (*(uint32_t *)(0xfcd20000)), *(uint32_t *)(0xfcd20000), (sp + 0x4) + 0x14c, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd90)), *(uint32_t *)(0xfcd20000), a5);  /* 0x10083ec70 */
    t41 = (uint64_t)_objc_retainAutoreleasedReturnValue(t40);  /* 0x10083ec78 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = t41;  /* 0x10083ec7c */
    /* 0x10083ecb4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087a990083ed00);  /* runtime-computed target */  /* 0x10083ecfc */
    return 0;  /* 0x10083ecfc */
    _objc_retainAutorelease(t41, *(uint32_t *)(0xfcd20000), (sp + 0x4) + 0x14c);  /* 0x10083ed04 */
    /* decoy store removed: slot never read */
    /* 0x10083edc0: umull x15, w15, w12 */
    t42 = ((0xf6bd9b62 >> (*(uint32_t *)(0xfcd20000))) | ~ 0xd8730000) * ((0xf6bd9b62 >> (*(uint32_t *)(0xfcd20000))) & ~ 0xd8730000);  /* 0x10083edd4 */
    t43 = ((0xf6bd9b62 >> (*(uint32_t *)(0xfcd20000))) | 0xd8730000) * ((0xf6bd9b62 >> (*(uint32_t *)(0xfcd20000))) & 0xd8730000) + t42;  /* 0x10083ede0 */
    /* decoy store removed: slot never read */
    if (((t43 * 0x12f30000) == 0x71ae0000)) goto L_10083ed9c;  /* 0x10083ee00 */
    t44 = ax_msg(t41, "UTF8String", 1, (sp + 0x4) + 0x14c);  /* 0x10083ee08 */
    /* 0x10083ee2c: umull x8, w8, w9 */
    /* 0x10083ee48: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t45 = ax_dispatch(0x101c29348, (((0xff669cc8 >> (*(uint32_t *)(0xfcd20000))) + 0x2b870000) >> (*(uint32_t *)(0xfcd20000)) > 0x7e2e0000 ? 1 : 0));  /* 0x10083ee68 */
    ax_indirect_jump(t45);  /* runtime-computed target */  /* 0x10083ee70 */
    return 0;  /* 0x10083ee70 */
    /* 0x10083eec8: umull x9, w8, w9 */
    t46 = (0xb4910000 > (0x2ef70000 >> (*(uint32_t *)(0xfcd20000))) + (0x2ef70000 >> (*(uint32_t *)(0xfcd20000)) - 0x10d72894) ? 1 : 0);  /* 0x10083eee4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29a78, t46));  /* table 101c29a78, 64 entries */  /* 0x10083eefc */
    return 0;  /* 0x10083eefc */
    /* 0x10083ef48: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0x1eff7cba1 >> (*(uint32_t *)(0xfcd20000))) == 0x82950000)) goto L_10084c5ec;  /* 0x10083ef70 */
    goto L_10084c5f4;  /* 0x10083ef70 */
    t47 = (uint64_t)__Unwind_Resume(t44, ax_selector("UTF8String"), (sp + 0x4) + 0x14c);  /* 0x10083ef78 */
    _objc_release(x22);  /* 0x10083ef80 */
    /* 0x10083efac: umull x8, w8, w9 */
    t48 = ((0x7c3f6745 >> (*(uint32_t *)(0xfcd20000))) | 0x95450000) + (0x79070000 & ~ (((0x7c3f6745 >> (*(uint32_t *)(0xfcd20000))) | 0x95450000) ^ 0x79070000) - 0x79070000);  /* 0x10083efcc */
    _objc_release(x22);  /* 0x10083efe4 */
    /* decoy store removed: slot never read */
    if ((t48 == 0xf86f0000)) goto L_10083ef84;  /* 0x10083eff8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087a990084c668);  /* runtime-computed target */  /* 0x10083f014 */
    return 0;  /* 0x10083f014 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0xfcd20000) + 0xe39980553380000) > 0xb6bc0000)) goto L_10084c2a0;  /* 0x10083f0ac */
    goto L_10084c2a8;  /* 0x10083f0ac */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29018, 0x1));  /* table 101c29018, 64 entries */  /* 0x10083f148 */
    return 0;  /* 0x10083f148 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xa8)) */  /* 0x10083f14c */
    /* decoy store removed: slot never read */
    /* 0x10083f1ec: umull x8, w8, w9 */
    t49 = ((0x20080004 | t39) * (0x20080004 & t39) + (0x20080004 | ~ t39) * (0x20080004 & ~ t39) & 0xe6d40000) >> (*(uint32_t *)(0xfcd20000));  /* 0x10083f1f0 */
    /* decoy store removed: slot never read */
    if ((t49 > 0xf3960000)) goto L_10083f1a8;  /* 0x10083f214 */
    _getpid();  /* 0x10083f218 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29048, 0x1));  /* table 101c29048, 64 entries */  /* 0x10083f288 */
    return 0;  /* 0x10083f288 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29058, 0x1));  /* table 101c29058, 64 entries */  /* 0x10083f2dc */
    return 0;  /* 0x10083f2dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29058, 0x1));  /* table 101c29058, 64 entries */  /* 0x10083f330 */
    return 0;  /* 0x10083f330 */
    /* 0x10083f350: umull x8, w8, w9 */
    t50 = (((0xb97ffbff >> (*(uint32_t *)(0xfcd20000))) & 0xaff60000) + ((0xb97ffbff >> (*(uint32_t *)(0xfcd20000))) | 0xaff60000) == 0x74520000 ? 1 : 0);  /* 0x10083f378 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29078, 0x1));  /* table 101c29078, 64 entries */  /* 0x10083f3e4 */
    return 0;  /* 0x10083f3e4 */
    /* decoy store removed: slot never read */
    if ((0 > (*(uint32_t *)(0xfcd20000)))) goto L_10083f404;  /* 0x10083f400 */
    goto L_10083f4cc;  /* 0x10083f400 */
    /* 0x10083f420: umull x9, w8, w9 */
    t51 = (0x532c0000 | ~ (0x4f20000 >> (*(uint32_t *)(0xfcd20000))) + (0x4f20000 >> (*(uint32_t *)(0xfcd20000)) - 0xfaabba5f)) & ~ (0x532c0000 & ~ (0x4f20000 >> (*(uint32_t *)(0xfcd20000))) + (0x4f20000 >> (*(uint32_t *)(0xfcd20000)) - 0xfaabba5f));  /* 0x10083f444 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c290a8, 0x0));  /* table 101c290a8, 64 entries */  /* 0x10083f4c0 */
    return 0;  /* 0x10083f4c0 */
    _kill(0, *(uint32_t *)(0xfcd20000), (sp + 0x4) + 0x14c);  /* 0x10083f4c8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c290c8, 0x1));  /* table 101c290c8, 64 entries */  /* 0x10083f594 */
    return 0;  /* 0x10083f594 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) = *(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000);  /* 0x10083f5a8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c290e8, 0x1));  /* table 101c290e8, 64 entries */  /* 0x10083f684 */
    return 0;  /* 0x10083f684 */
    /* decoy store removed: slot never read */
    /* 0x10083f708: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((/* ubfx */ 0) + 0x4a9e0000) < 0xf3960000)) goto L_10083f740;  /* 0x10083f73c */
    goto L_10083f6e0;  /* 0x10083f73c */
    _nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0xa0), *(uint64_t *)(((uint64_t)ax_frame) + 0xa0), (sp + 0x4) + 0x14c);  /* 0x10083f748 */
    t52 = ((0xb5de6577 / 0xb91c224d) & ~ 0x69fb0000) << (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000)) - ((0xb5de6577 / 0xb91c224d) ^ 0x69fb0000);  /* 0x10083f774 */
    /* decoy store removed: slot never read */
    if ((((t52 ^ 0x4e560000) * 0xd6410000) == 0x56720000)) goto L_10083f7b4;  /* 0x10083f7b0 */
    /* 0x10083f7e8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t53 = ax_dispatch(0x101c29128, ((0x88630000 >> (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000))) == 0x8fbd0000 ? 1 : 0));  /* 0x10083f808 */
    ax_indirect_jump(t53);  /* runtime-computed target */  /* 0x10083f810 */
    return 0;  /* 0x10083f810 */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000)))) goto L_10083f830;  /* 0x10083f82c */
    goto L_10083fb38;  /* 0x10083f82c */
    /* decoy store removed: slot never read */
    /* 0x10083f8b4: eon w8, w8, w26 */
    t54 = (0xffffffffb66e5e1a | ~ ((sp + 0x4) + 0x250)) & ~ (0xffffffffb66e5e1a & ((sp + 0x4) + 0x250)) + (t44 - (t44 & ~ (0xffffffffb66e5e1a | ~ ((sp + 0x4) + 0x250)) & ~ (0xffffffffb66e5e1a & ((sp + 0x4) + 0x250))));  /* 0x10083f8c0 */
    /* decoy store removed: slot never read */
    if ((t54 < 0x9f380000)) goto L_10083f8e8;  /* 0x10083f8e4 */
    goto L_10083f880;  /* 0x10083f8e4 */
    ___error(0, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0), (sp + 0x4) + 0x14c);  /* 0x10083f8e8 */
    t55 = ((0xfdd955fe / 0x3d3a5ee9) | 0x9b0d0000) * ((0xfdd955fe / 0x3d3a5ee9) & 0x9b0d0000) + ((0xfdd955fe / 0x3d3a5ee9) & ~ 0x9b0d0000) * (0x9b0d0000 & ~ (0xfdd955fe / 0x3d3a5ee9));  /* 0x10083f91c */
    /* 0x10083f960: umull x8, w8, w9 */
    t56 = ((0xb1250000 & ~ t55) | (t55 & ~ 0xb1250000) ^ 0xfe3d0000) | ~ (t55 | ~ 0x4f180000) >> (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000));  /* 0x10083f964 */
    /* decoy store removed: slot never read */
    if ((t56 > 0x84c00000)) goto L_10083f9e8;  /* 0x10083f990 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29178, 0x1));  /* table 101c29178, 64 entries */  /* 0x10083f9e4 */
    return 0;  /* 0x10083f9e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29178, 0x1));  /* table 101c29178, 64 entries */  /* 0x10083fa38 */
    return 0;  /* 0x10083fa38 */
    /* 0x10083fa64: umull x9, w9, w10 */
    t57 = ((((0xbfffbdef >> (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000))) - 0xf5640000) + 0x15c2a0000) > 0x5c470000 ? 1 : 0);  /* 0x10083fa94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29188, t57));  /* table 101c29188, 64 entries */  /* 0x10083faa8 */
    return 0;  /* 0x10083faa8 */
    t58 = (0x98bf0000 & ~ (t44 + (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000)))) | ((t44 + (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000))) & ~ 0x98bf0000);  /* 0x10083fae0 */
    /* 0x10083fae4: eon w9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29198, 0x0));  /* table 101c29198, 64 entries */  /* 0x10083fb18 */
    return 0;  /* 0x10083fb18 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000)))) goto L_10083f688;  /* 0x10083fb34 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087a990083f0b0);  /* runtime-computed target */  /* 0x10083fb50 */
    return 0;  /* 0x10083fb50 */
    goto L_10083fc18;  /* 0x10083fb58 */
L_10083fb5c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c291e8, 0x0));  /* table 101c291e8, 64 entries */  /* 0x10083fc14 */
    return 0;  /* 0x10083fc14 */
L_10083fc18:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29218, 0x0));  /* table 101c29218, 64 entries */  /* 0x10083fcb4 */
    return 0;  /* 0x10083fcb4 */
L_10083fcb8:;
    /* 0x10083fcf8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t59 = ax_dispatch(0x101c29768, (((0x8ebb274eb32fb9d8 >> (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000))) * 0x5e6b0000) > 0x26fb0000 ? 1 : 0));  /* 0x10083fd24 */
    ax_indirect_jump(t59);  /* runtime-computed target */  /* 0x10083fd30 */
    return 0;  /* 0x10083fd30 */
L_10083fd34:;
L_10083fd38:;
    /* 0x10083fd54: umull x8, w8, w9 */
    t60 = (0x24e40000 & ~ (0x57dffb7f >> (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000)))) | ((0x57dffb7f >> (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000))) & ~ 0x24e40000);  /* 0x10083fd6c */
    /* decoy store removed: slot never read */
    if (((0xed8d0000 & ~ t60) | (t60 & ~ 0xed8d0000) > 0xb7290000)) goto L_10083fdac;  /* 0x10083fda8 */
    goto L_10083fd34;  /* 0x10083fda8 */
L_10083fdac:;
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90)) */  /* 0x10083fdac */
    /* 0x10083fdcc: umull x9, w8, w9 */
    t61 = (0x562c0000 >> (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000))) + (0x562c0000 >> (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000)) - 0xc2010280);  /* 0x10083fdd8 */
    t62 = ((t61 >> (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000))) & ~ 0xca3e0000) << (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000));  /* 0x10083fdf0 */
    /* decoy store removed: slot never read */
L_10083fe38:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29798, 0x1));  /* table 101c29798, 62 entries */  /* 0x10083fea0 */
    return 0;  /* 0x10083fea0 */
L_10083fea4:;
    _getpid();  /* 0x10083fea4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c297a8, 0x1));  /* table 101c297a8, 60 entries */  /* 0x10083ff1c */
    return 0;  /* 0x10083ff1c */
L_10083ff20:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c297b8, 0x1));  /* table 101c297b8, 58 entries */  /* 0x10083ff98 */
    return 0;  /* 0x10083ff98 */
L_10083ff9c:;
    /* 0x10083ffc4: umull x8, w8, w9 */
    t63 = ((0xffffffffce168921 >> (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000))) & 0xa51d0000) | ~ ((0xffffffffce168921 >> (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000))) | ~ 0xa51d0000);  /* 0x10083ffe0 */
    /* decoy store removed: slot never read */
L_100840018:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c297d8, 0x1));  /* table 101c297d8, 54 entries */  /* 0x10084007c */
    return 0;  /* 0x10084007c */
L_100840080:;
    /* decoy store removed: slot never read */
    if ((0 > (*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000)))) {
        goto L_100840160;  /* 0x100840098 */
    }
    /* decoy store removed: slot never read */
L_100840104:;
    /* decoy store removed: slot never read */
    if (((((0x93169f87 / 0xe75f08e2) & 0xf2240000) * 0x160f0000 + 0x998f0000) > 0x698a0000)) goto L_100840104;  /* 0x100840154 */
L_100840158:;
    _kill(0, *(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000), (sp + 0x4) + 0x14c);  /* 0x10084015c */
L_100840160:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29818, 0x1));  /* table 101c29818, 46 entries */  /* 0x1008401d8 */
    return 0;  /* 0x1008401d8 */
L_1008401dc:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000);  /* 0x1008401e0 */
L_1008401e4:;
    v8_230 = (t44 & ~ 0x69a06a02cfe3d5) | (0x69a06a02cfe3d5 & ~ t44) ^ (t44 & ~ 0x19a60000) | (0x19a60000 & ~ t44) + 0x99a50000;  /* 0x100840230 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000);  /* 0x100840254 */
    /* decoy store removed: slot never read */
    if (((v8_230 & 0x77050000) != 0x7ef60000)) goto L_10084026c;  /* 0x100840268 */
    goto L_1008401e4;  /* 0x100840268 */
L_10084026c:;
    /* decoy store removed: slot never read */
L_1008402ec:;
    /* 0x10084031c: umull x8, w8, w9 */
    v8_330 = ((0x90acbf401f780000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000))) != 0x5b080000 ? 1 : 0);  /* 0x100840330 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29848, v8_330));  /* table 101c29848, 40 entries */  /* 0x100840344 */
    return 0;  /* 0x100840344 */
L_100840348:;
    /* decoy store removed: slot never read */
L_100840350:;
    /* 0x100840374: umull x9, w8, w9 */
    v8_380 = (0x1aaa0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000))) + (0x1aaa0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000)) - 0xf177f697);  /* 0x100840380 */
    /* decoy store removed: slot never read */
    if ((((0x22cd0000 | v8_380) - 0x52400000) > 0x74a0000)) goto L_1008403b8;  /* 0x1008403b4 */
    goto L_100840350;  /* 0x1008403b4 */
L_1008403b8:;
    _nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0x88), *(uint64_t *)(((uint64_t)ax_frame) + 0x88), (sp + 0x4) + 0x14c);  /* 0x1008403c0 */
    /* 0x100840418: eon w8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29878, 0x0));  /* table 101c29878, 34 entries */  /* 0x100840468 */
    return 0;  /* 0x100840468 */
L_10084046c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29888, 0x1));  /* table 101c29888, 32 entries */  /* 0x1008404b8 */
    return 0;  /* 0x1008404b8 */
L_1008404bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29888, 0x1));  /* table 101c29888, 32 entries */  /* 0x100840508 */
    return 0;  /* 0x100840508 */
L_10084050c:;
    /* decoy store removed: slot never read */
L_100840548:;
    v8_5a8 = (0x2556394000000000 | ((sp + 0x4) + 0x250)) * (0x2556394000000000 & ((sp + 0x4) + 0x250)) + (0x2556394000000000 & ~ ((sp + 0x4) + 0x250)) * (((sp + 0x4) + 0x250) & ~ 0x2556394000000000);  /* 0x1008405a8 */
    /* decoy store removed: slot never read */
    if ((v8_5a8 == 0xeaac0000)) goto L_100840548;  /* 0x1008405cc */
L_1008405d0:;
    /* decoy store removed: slot never read */
    v8_5e0 = ax_dispatch(0x101c298b8, (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1008405e0 */
    ax_indirect_jump(v8_5e0);  /* runtime-computed target */  /* 0x1008405e8 */
    return 0;  /* 0x1008405e8 */
L_1008405ec:;
    ___error(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x88), (sp + 0x4) + 0x14c);  /* 0x1008405ec */
    v8_630 = ((0xc03aef5c << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000))) - 0xc07aef5c) * 0xa2380000 + 0x1e9e0000;  /* 0x100840630 */
    /* decoy store removed: slot never read */
    if ((((v8_630 - 0xd60d0000) + 0x1e9e0000) < 0x5d6a0000)) {
    }
    /* decoy store removed: slot never read */
    v9_6c4 = ax_dispatch(0x101c298d8, (((0x78550000 & (0x722f13f2 & ~ t39)) | ((0x722f13f2 & ~ t39) & ~ 0x78550000) & 0x6d180000) < 0x651d0000 ? 1 : 0));  /* 0x1008406c4 */
    ax_indirect_jump(v9_6c4);  /* runtime-computed target */  /* 0x1008406cc */
    return 0;  /* 0x1008406cc */
L_1008406d0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c298e8, 0x1));  /* table 101c298e8, 20 entries */  /* 0x100840774 */
    return 0;  /* 0x100840774 */
L_100840778:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c298f8, 0x0));  /* table 101c298f8, 18 entries */  /* 0x1008407c4 */
    return 0;  /* 0x1008407c4 */
L_1008407c8:;
    /* 0x1008407fc: umull x9, w9, w10 */
    v9_80c = 0x45180000 & ~ (0x207c909e919da2f8 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000)));  /* 0x10084080c */
    /* decoy store removed: slot never read */
    /* 0x100840840: umull x9, w9, w10 */
    v9_84c = ((0xf7c0f0ff / 0x5eef52ba) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000)) + 0) - 0x25780000;  /* 0x10084084c */
    /* decoy store removed: slot never read */
    if ((((v9_84c - 0) + 0xda190000) < 0x58a00000)) goto L_100840884;  /* 0x100840880 */
    goto L_100840824;  /* 0x100840880 */
    /* decoy store removed: slot never read */
    v8_894 = ax_dispatch(0x101c29928, ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x100840894 */
    ax_indirect_jump(v8_894);  /* runtime-computed target */  /* 0x10084089c */
    return 0;  /* 0x10084089c */
L_1008408a0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101c29948 */  /* 0x10084095c */
        case 0: goto L_1008408f4;
        case 1: goto L_100840960;
        case 2: goto L_1008409b4;
        case 3: goto L_1008409b4;
        case 4: goto L_1008409b4;
        case 5: goto L_10083fcb8;
        case 6: goto L_10083ea54;
        case 7: goto L_10083ea58;
    }
    /* decoy store removed: slot never read */
    /* 0x1008409e8: umull x9, w8, w9 */
    v8_9f4 = (0x80aa0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000))) + (0x80aa0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000)) - 0x45a60000);  /* 0x1008409f4 */
    /* decoy store removed: slot never read */
    if ((0x12210000 != v8_9f4)) goto L_10083fcb8;  /* 0x100840a18 */
    goto L_1008409b4;  /* 0x100840a18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087a990084aaa4);  /* runtime-computed target */  /* 0x100840a3c */
    return 0;  /* 0x100840a3c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29a28, 0x0));  /* table 101c29a28, 64 entries */  /* 0x100840b28 */
    return 0;  /* 0x100840b28 */
L_100840b2c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087a990084aaa4);  /* runtime-computed target */  /* 0x100840b48 */
    return 0;  /* 0x100840b48 */
L_100840b4c:;
    /* decoy store removed: slot never read */
    /* 0x100840b84: umull x11, w11, w12 */
    v11_b9c = (0x7dad6054 / 0x5ba6820f) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000)) * 0x8c770000 + 0xe5c80000;  /* 0x100840b9c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xd8c) = (v11_b9c > 0x9a9b0000 ? 1 : 0);  /* 0x100840bb0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0xd90)) + ((v11_b9c > 0x9a9b0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100840bc0 */
    return 0;  /* 0x100840bc0 */
L_100840bc4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28da8, 0x1));  /* table 101c28da8, 64 entries */  /* 0x100840c74 */
    return 0;  /* 0x100840c74 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0xa0) + 0xfffffffeacfff2c2) == 0xdd790000)) goto L_100840c7c;  /* 0x100840cc0 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) */  /* 0x100840cc4 */
    _getpid();  /* 0x100840cc8 */
    /* 0x100840d00: umull x9, w8, w9 */
    v8_d0c = (0x20d10000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000))) + (0x20d10000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000)) - 0x32dff4f80300000);  /* 0x100840d0c */
    /* decoy store removed: slot never read */
    if (((((v8_d0c + 0xc94f0000) - 0xbd760000) - 0xc94f0000) < 0xfd150000)) goto L_100840d78;  /* 0x100840d74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28dd8, 0x0));  /* table 101c28dd8, 64 entries */  /* 0x100840dc8 */
    return 0;  /* 0x100840dc8 */
    /* 0x100840e00: umull x8, w8, w9 */
    v8_e04 = (0x133964800 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000));  /* 0x100840e04 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28df8, 0x1));  /* table 101c28df8, 64 entries */  /* 0x100840e90 */
    return 0;  /* 0x100840e90 */
    /* decoy store removed: slot never read */
    v8_ea4 = ax_dispatch(0x101c28e08, (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x100840ea4 */
    ax_indirect_jump(v8_ea4);  /* runtime-computed target */  /* 0x100840eac */
    return 0;  /* 0x100840eac */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000), 0xdd790000);  /* 0x100840eb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28e18, 0x1));  /* table 101c28e18, 64 entries */  /* 0x100840f28 */
    return 0;  /* 0x100840f28 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x100840f3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087a9900840f88);  /* runtime-computed target */  /* 0x100840f54 */
    return 0;  /* 0x100840f54 */
    v8_f5c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfcd20000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x100840f5c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) = *(uint32_t *)(v8_f5c);  /* 0x100840f68 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) = *(uint32_t *)(v8_f5c);  /* 0x100840f6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087a9900840f88);  /* runtime-computed target */  /* 0x100840f84 */
    return 0;  /* 0x100840f84 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28e48, 0x1));  /* table 101c28e48, 64 entries */  /* 0x100840fe8 */
    return 0;  /* 0x100840fe8 */
    _nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0x48), *(uint64_t *)(((uint64_t)ax_frame) + 0x48), 0xdd790000);  /* 0x100840ff4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28e58, 0x1));  /* table 101c28e58, 64 entries */  /* 0x100841084 */
    return 0;  /* 0x100841084 */
    /* 0x100841098: umull x8, w8, w26 */
    t64 = ((((*(uint32_t *)(0x8efb0000 + 0x7bc)) / (*(uint32_t *)(0 + 0x7c0)) + t39) >> (*(uint32_t *)(v8_f5c)) | ~ 0xf6d40000) < ((sp + 0x4) + 0x250) ? 1 : 0);  /* 0x1008410ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28e68, t64));  /* table 101c28e68, 64 entries */  /* 0x1008410c0 */
    return 0;  /* 0x1008410c0 */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(v8_f5c)))) goto L_1008410e0;  /* 0x1008410dc */
    goto L_1008413d0;  /* 0x1008410dc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28e98, 0x0));  /* table 101c28e98, 64 entries */  /* 0x1008411b0 */
    return 0;  /* 0x1008411b0 */
    ___error(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x48), 0xdd790000);  /* 0x1008411b4 */
    /* 0x1008411f4: eon w8, w8, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28ea8, 0x1));  /* table 101c28ea8, 64 entries */  /* 0x100841234 */
    return 0;  /* 0x100841234 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28eb8, 0x0));  /* table 101c28eb8, 64 entries */  /* 0x1008412b4 */
    return 0;  /* 0x1008412b4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0xa8) + 0xffffffff4791ffff) < 0xaf490000)) goto L_10084132c;  /* 0x100841328 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28ed8, 0x0));  /* table 101c28ed8, 64 entries */  /* 0x1008413b0 */
    return 0;  /* 0x1008413b0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0)) == (*(uint32_t *)(v8_f5c)))) goto L_100840f88;  /* 0x1008413cc */
    goto L_100840bc4;  /* 0x1008413d0 */
L_1008413d4:;
    /* 0x10084142c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28f68, 0x1));  /* table 101c28f68, 64 entries */  /* 0x1008414a4 */
    return 0;  /* 0x1008414a4 */
    /* decoy store removed: slot never read */
    /* 0x10084158c: umull x14, w14, w12 */
    t65 = ((0x11c5582ae >> (*(uint32_t *)(v8_f5c))) | 0x8f2d0000) * ((0x11c5582ae >> (*(uint32_t *)(v8_f5c))) & 0x8f2d0000) + ((0x11c5582ae >> (*(uint32_t *)(v8_f5c))) | ~ 0x8f2d0000) * ((0x11c5582ae >> (*(uint32_t *)(v8_f5c))) & ~ 0x8f2d0000);  /* 0x1008415ac */
    /* decoy store removed: slot never read */
    if ((t65 > 0xef440000)) goto L_10084157c;  /* 0x1008415c8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(v8_f5c) + 0x4201ffff) | 0x93430000) != 0xdb7d0000)) goto L_1008416b0;  /* 0x1008416ac */
    goto L_100841660;  /* 0x1008416ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28f98, *(uint32_t *)(((uint64_t)ax_frame) + 0x98)));  /* table 101c28f98, 64 entries */  /* 0x1008416c4 */
    return 0;  /* 0x1008416c4 */
    _objc_end_catch(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x48), 0xdd790000);  /* 0x1008416c8 */
    goto L_10083fc18;  /* 0x1008416cc */
L_1008416d0:;
    t66 = sub_1001850e0(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x48), 0xdd790000, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd90)), *(uint32_t *)(0xfcd20000), a5);  /* 0x1008416d0 */
    /* 0x100841704: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    t67 = ax_dispatch(0x101c28c28, (0xa260000 > (0x2f010000 >> (*(uint32_t *)(v8_f5c))) + (0x2f010000 >> (*(uint32_t *)(v8_f5c)) - 0x2100000) ? 1 : 0));  /* 0x10084172c */
    ax_indirect_jump(t67);  /* runtime-computed target */  /* 0x100841734 */
    return 0;  /* 0x100841734 */
    /* 0x100841764: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if ((((0x11dde3f57 >> (*(uint32_t *)(v8_f5c))) * 0xf6ea0000) != 0xedf90000)) goto L_10084179c;  /* 0x100841798 */
    goto L_100841738;  /* 0x100841798 */
    /* decoy store removed: slot never read */
    /* 0x100841824: umull x15, w15, w12 */
    t68 = (0x91c24cc9 >> (*(uint32_t *)(v8_f5c))) + ((0x91c24cc9 >> (*(uint32_t *)(v8_f5c))) ^ 0x23950000) - ((0x91c24cc9 >> (*(uint32_t *)(v8_f5c))) & ~ 0x23950000);  /* 0x100841838 */
    /* decoy store removed: slot never read */
    if (((t68 * 0xc5830000) > 0xeffd0000)) goto L_10084180c;  /* 0x100841858 */
    t69 = sub_1001b04a0(*(uint32_t *)(v8_f5c) + 0x8efb0000, *(uint32_t *)(v8_f5c), 0xdd790000, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd90)), *(uint32_t *)(0xfcd20000), a5);  /* 0x100841864 */
    t70 = (uint64_t)_objc_retainAutoreleasedReturnValue(t69);  /* 0x10084186c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = t70;  /* 0x100841870 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(v8_f5c) + 0xdb03ffff) + 0xb73c0000) > 0x3a5c0000)) goto L_1008418f0;  /* 0x1008418e4 */
    _objc_retainAutorelease(t70, *(uint32_t *)(v8_f5c), 0xdd790000);  /* 0x1008418ec */
    t71 = (((((0xa3ddb04d / 0x43d2a250) + 0x4d1c0000) - (0x4d1c0000 & (0xa3ddb04d / 0x43d2a250)) & 0x6b1e0000) + 0x69690000) < 0xce820000 ? 1 : 0);  /* 0x100841934 */
    _objc_retainAutorelease(t70, *(uint32_t *)(v8_f5c), 0xdd790000);  /* 0x10084193c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28c78, t71));  /* table 101c28c78, 64 entries */  /* 0x100841950 */
    return 0;  /* 0x100841950 */
    /* 0x1008419d0: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t72 = ax_dispatch(0x101c28c88, ((0x9e9f374c5de00000 >> (*(uint32_t *)(v8_f5c))) >> (*(uint32_t *)(v8_f5c)) < 0x9e350000 ? 1 : 0));  /* 0x1008419f0 */
    ax_indirect_jump(t72);  /* runtime-computed target */  /* 0x1008419f8 */
    return 0;  /* 0x1008419f8 */
L_1008419fc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28868, 0x0));  /* table 101c28868, 64 entries */  /* 0x100841a70 */
    return 0;  /* 0x100841a70 */
L_100841a74:;
    /* 0x100841a9c: umull x8, w8, w9 */
    t73 = (0x1a430000 & ~ (0xaec677dc >> (*(uint32_t *)(v8_f5c)))) | ((0xaec677dc >> (*(uint32_t *)(v8_f5c))) & ~ 0x1a430000) ^ 0x38390000;  /* 0x100841acc */
    /* decoy store removed: slot never read */
    if ((t73 > 0x54040000)) goto L_100842748;  /* 0x100841af4 */
    /* decoy store removed: slot never read */
    /* 0x100841b94: umull x10, w9, w15 */
    t74 = ((0xebe56b49 >> (*(uint32_t *)(v8_f5c))) + (0xebe56b49 >> (*(uint32_t *)(v8_f5c)) - 0xfff77f4f) + 0x21e70000) & ~ 0x16a40000;  /* 0x100841ba8 */
    t75 = ((0xebe56b49 >> (*(uint32_t *)(v8_f5c))) + (0xebe56b49 >> (*(uint32_t *)(v8_f5c)) - 0xfff77f4f) + 0x21e70000) | ~ 0x16a40000;  /* 0x100841bac */
    t76 = ((0xebe56b49 >> (*(uint32_t *)(v8_f5c))) + (0xebe56b49 >> (*(uint32_t *)(v8_f5c)) - 0xfff77f4f) + 0x21e70000) & 0x16a40000;  /* 0x100841bb8 */
    t77 = ((0xebe56b49 >> (*(uint32_t *)(v8_f5c))) + (0xebe56b49 >> (*(uint32_t *)(v8_f5c)) - 0xfff77f4f) + 0x21e70000) | 0x16a40000;  /* 0x100841bbc */
    /* decoy store removed: slot never read */
    if (((t77 * t76 + (t75 * t74)) > 0xfb590000)) goto L_100841b88;  /* 0x100841bdc */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x10)) */  /* 0x100841be0 */
    /* 0x100841c14: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c288b8, 0x1));  /* table 101c288b8, 60 entries */  /* 0x100841cb0 */
    return 0;  /* 0x100841cb0 */
    _getpid();  /* 0x100841cb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c288c8, 0x0));  /* table 101c288c8, 58 entries */  /* 0x100841d10 */
    return 0;  /* 0x100841d10 */
    /* 0x100841d30: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((((0x125b83e4 >> (*(uint32_t *)(v8_f5c))) ^ 0xd5e40000) + 0xccf20000) > 0x201b0000)) goto L_100841dd4;  /* 0x100841d70 */
    /* 0x100841d90: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((((0x125b83e4 >> (*(uint32_t *)(v8_f5c))) ^ 0xd5e40000) + 0xccf20000) > 0x201b0000)) goto L_100841dd4;  /* 0x100841dd0 */
    goto L_100841d74;  /* 0x100841dd0 */
    /* decoy store removed: slot never read */
    /* 0x100841e68: umull x8, w8, w14 */
    /* decoy store removed: slot never read */
    if (((0x881a0000 >> (*(uint32_t *)(v8_f5c))) < 0xa71a0000)) goto L_100841e8c;  /* 0x100841e88 */
    goto L_100841e50;  /* 0x100841e88 */
    /* decoy store removed: slot never read */
    if ((0 > (*(uint32_t *)(v8_f5c)))) goto L_100841ea8;  /* 0x100841ea4 */
    goto L_100841f7c;  /* 0x100841ea4 */
    t78 = (0xee770000 & ~ ((0xc89fff7 << (*(uint32_t *)(v8_f5c))) - 0xcc99fff7)) | (((0xc89fff7 << (*(uint32_t *)(v8_f5c))) - 0xcc99fff7) & ~ 0xee770000);  /* 0x100841ee4 */
    /* decoy store removed: slot never read */
    t79 = (((0x4cf1f79b << (*(uint32_t *)(v8_f5c))) - 0x4df3f79b) & 0xe9de0000) + (0x49240000 | ~ (((0x4cf1f79b << (*(uint32_t *)(v8_f5c))) - 0x4df3f79b) & 0xe9de0000));  /* 0x100841f54 */
    /* decoy store removed: slot never read */
    if ((t79 == 0x4eb0000)) goto L_100841f30;  /* 0x100841f70 */
    _kill(0, *(uint32_t *)(v8_f5c), 0xdd790000);  /* 0x100841f78 */
    /* 0x100841fb0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0x88) + 0xffffffff13ad0000) < 0x70560000)) goto L_100842004;  /* 0x100842038 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) = *(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000);  /* 0x10084204c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28968, 0x1));  /* table 101c28968, 38 entries */  /* 0x1008420fc */
    return 0;  /* 0x1008420fc */
    /* 0x10084211c: umull x8, w8, w9 */
    t80 = ((((0xa7b47e9a / 0x89848437) >> (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) - 0xa3870000) + t70) != 0xd2c90000 ? 1 : 0);  /* 0x100842144 */
    /* decoy store removed: slot never read */
    /* 0x1008421a4: umull x8, w8, w16 */
    /* decoy store removed: slot never read */
    t81 = ax_dispatch(0x101c28988, ((0xe54662e71b01487f >> (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000))) > 0x46d10000 ? 1 : 0));  /* 0x1008421bc */
    ax_indirect_jump(t81);  /* runtime-computed target */  /* 0x1008421c4 */
    return 0;  /* 0x1008421c4 */
    _nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0x38), *(uint64_t *)(((uint64_t)ax_frame) + 0x38), 0xdd790000);  /* 0x1008421d0 */
    /* decoy store removed: slot never read */
    if ((((0x41510184 | (*(uint32_t *)(((uint64_t)ax_frame) + 0x98))) + 0x7f440000) > 0x7570000)) goto L_100842220;  /* 0x10084221c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c289a8, 0x1));  /* table 101c289a8, 30 entries */  /* 0x100842290 */
    return 0;  /* 0x100842290 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t82 = ax_dispatch(0x101c289c8, (((((t44 & ~ 0xdb08847f) | (0xdb08847f & ~ t44) - 0x43c40000) - 0x2d8f0000) + t70) > 0x4cab0000 ? 1 : 0));  /* 0x100842350 */
    ax_indirect_jump(t82);  /* runtime-computed target */  /* 0x100842358 */
    return 0;  /* 0x100842358 */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)))) goto L_100842378;  /* 0x100842374 */
    goto L_1008425b8;  /* 0x100842374 */
    ___error(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x38), 0xdd790000);  /* 0x100842378 */
    /* 0x1008423a8: umull x8, w8, w9 */
    t83 = (0xd67d1400 >> (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000));  /* 0x1008423ac */
    /* decoy store removed: slot never read */
    if (((t83 + 0xb7ab0000) < 0xa9560000)) goto L_100842410;  /* 0x1008423dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c289f8, 0x0));  /* table 101c289f8, 20 entries */  /* 0x10084240c */
    return 0;  /* 0x10084240c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c289f8, 0x0));  /* table 101c289f8, 20 entries */  /* 0x10084243c */
    return 0;  /* 0x10084243c */
    /* 0x10084247c: umull x9, w9, w10 */
    t84 = (((*(uint32_t *)(((uint64_t)ax_frame) + 0x90)) + 0xfffffffec2473743) * 0x4f520000) >> (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000));  /* 0x100842480 */
    /* decoy store removed: slot never read */
    if ((t84 < 0x47940000)) goto L_1008424c8;  /* 0x1008424c4 */
    t85 = (((*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1644ffff) & 0x39120000) | t71) & ~ (((*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1644ffff) & 0x39120000) ^ t71);  /* 0x1008424f4 */
    /* decoy store removed: slot never read */
    if ((t85 > 0x1a470000)) goto L_1008424c8;  /* 0x100842510 */
    /* decoy store removed: slot never read */
    t86 = ((((*(uint32_t *)(0x78550000 + 0x5fc)) / (*(uint32_t *)(0 + 0x600)) ^ 0x4d1c0000) | t39) == ((sp + 0x4) + 0x250) ? 1 : 0);  /* 0x100842584 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28a38, t86));  /* table 101c28a38, 12 entries */  /* 0x100842598 */
    return 0;  /* 0x100842598 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)))) goto L_100842100;  /* 0x1008425b4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101c28a68 */  /* 0x100842670 */
        case 0: goto L_100842644;
        case 1: goto L_100842674;
        case 2: goto L_100842704;
        case 3: goto L_100842704;
        case 4: goto L_1008419fc;
        case 5: goto L_100842704;
    }
    /* 0x1008426c0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x101c28a88 */  /* 0x100842744 */
        case 0: goto L_1008419fc;
        case 1: goto L_100842704;
    }
    goto L_100841a74;  /* 0x10084274c */
L_100842750:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28b28, 0x0));  /* table 101c28b28, 64 entries */  /* 0x100842830 */
    return 0;  /* 0x100842830 */
    /* decoy store removed: slot never read */
    /* 0x1008428ac: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    t87 = ax_dispatch(0x101c28b08, (((0x69365c5157880000 >> (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000))) | 0x83830000) < 0xa04c0000 ? 1 : 0));  /* 0x1008428c8 */
    ax_indirect_jump(t87);  /* runtime-computed target */  /* 0x1008428d0 */
    return 0;  /* 0x1008428d0 */
    t88 = ((((0x12f2bc0223040000 << (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000))) - 0x12f2bc02238c0000) ^ 0x16720000) > 0xeada0000 ? 1 : 0);  /* 0x100842948 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x95c) = t88;  /* 0x10084294c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x960)) + (t88)));  /* runtime-computed target */  /* 0x10084295c */
    return 0;  /* 0x10084295c */
    /* 0x10084299c: eon w10, w10, w9 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x94c) = 0x1;  /* 0x1008429b8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x950)) + (0x1)));  /* runtime-computed target */  /* 0x1008429c8 */
    return 0;  /* 0x1008429c8 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x92c) = 0x0;  /* 0x100842a2c */
    /* 0x100842a6c: umull x15, w15, w13 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x91c) = ((0x2a918bf8d9d00000 >> (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000))) != 0x52db0000 ? 1 : 0);  /* 0x100842a7c */
    t89 = *(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x920)) + (((0x2a918bf8d9d00000 >> (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000))) != 0x52db0000 ? 1 : 0)));  /* 0x100842a84 */
    ax_indirect_jump(t89);  /* runtime-computed target */  /* 0x100842a8c */
    return 0;  /* 0x100842a8c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x90c) = (0 == (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) ? 1 : 0);  /* 0x100842a98 */
    t90 = *(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x910)) + ((0 == (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) ? 1 : 0)));  /* 0x100842aa0 */
    ax_indirect_jump(t90);  /* runtime-computed target */  /* 0x100842aa8 */
    return 0;  /* 0x100842aa8 */
    t91 = (0xf5650000 | ~ ((*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0xfffffff) & ~ 0xf9b60000)) & ~ (((*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0xfffffff) & ~ 0xf9b60000) & ~ 0xf5650000);  /* 0x100842afc */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x51c) = (t91 != 0xbabd0000 ? 1 : 0);  /* 0x100842b10 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x520)) + ((t91 != 0xbabd0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100842b20 */
    return 0;  /* 0x100842b20 */
    /* 0x100842b2c: svc #0x80 */
    /* 0x100842b34: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)))) {
    L_100842b40:;
        /* 0x100842b4c: svc #0x80 */
    }
    t92 = (((0x4d7311c1 / 0xde084cdc) + 0xde390000) | 0xcf4e0000) * (((0x4d7311c1 / 0xde084cdc) + 0xde390000) & 0xcf4e0000) + (((0x4d7311c1 / 0xde084cdc) + 0xde390000) & ~ 0xcf4e0000) * (0xcf4e0000 & ~ ((0x4d7311c1 / 0xde084cdc) + 0xde390000));  /* 0x100842b84 */
    /* 0x100842ba0: svc #0x80 */
    /* 0x100842ba8: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)))) {
    L_100842bb4:;
        /* 0x100842bc0: svc #0x80 */
    }
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x50c) = (t92 > 0xd5fd0000 ? 1 : 0);  /* 0x100842bc4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x510)) + ((t92 > 0xd5fd0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100842bd4 */
    return 0;  /* 0x100842bd4 */
    /* 0x100842c10: umull x8, w8, w9 */
    t93 = ((0xb143f0e7 / 0x9d648b09) & ~ 0x8d7e0000) - (0x8d7e0000 & ~ (0xb143f0e7 / 0x9d648b09)) >> (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000));  /* 0x100842c14 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x4ec) = ((t93 * 0xbec00000) <= (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0xe6650000) ? 1 : 0);  /* 0x100842c38 */
    /* 0x100842c6c: umull x13, w13, w10 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x4dc) = (((0x6627866c / 0x89194602) >> (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) + 0x4b2d0000) < 0x7ea90000 ? 1 : 0);  /* 0x100842c80 */
    t94 = *(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x4e0)) + ((((0x6627866c / 0x89194602) >> (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) + 0x4b2d0000) < 0x7ea90000 ? 1 : 0)));  /* 0x100842c88 */
    ax_indirect_jump(t94);  /* runtime-computed target */  /* 0x100842c90 */
    return 0;  /* 0x100842c90 */
    t95 = ((((0xc516519b / 0xf027f09d) + 0x91f10000) & 0x80d0000) & ~ 0x84cc0000) * (0x84cc0000 & ~ (((0xc516519b / 0xf027f09d) + 0x91f10000) & 0x80d0000));  /* 0x100842d18 */
    t96 = ((((0xc516519b / 0xf027f09d) + 0x91f10000) & 0x80d0000) | 0x84cc0000) * ((((0xc516519b / 0xf027f09d) + 0x91f10000) & 0x80d0000) & 0x84cc0000) + t95;  /* 0x100842d24 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x4bc) = (t96 != 0xf95c0000 ? 1 : 0);  /* 0x100842d38 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x4c0)) + ((t96 != 0xf95c0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100842d4c */
    return 0;  /* 0x100842d4c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) = *(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x100837000;  /* 0x100842d5c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) = *(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x100837000;  /* 0x100842dac */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x4ac) = 0x0;  /* 0x100842db0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x4b0)) + (0x0)));  /* runtime-computed target */  /* 0x100842dc0 */
    return 0;  /* 0x100842dc0 */
L_100842dc4:;
    /* 0x100842de0: umull x9, w8, w9 */
    t97 = (0x206d0000 >> (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000))) + (0x206d0000 >> (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) - 0x24822126);  /* 0x100842dec */
    /* 0x100842df8: bfxil w9, w8, #0x1d, #3 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x48c) = ((0x68a10000 & (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000))) < 0xadbb0000 ? 1 : 0);  /* 0x100842e10 */
    t98 = *(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x490)) + (((0x68a10000 & (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000))) < 0xadbb0000 ? 1 : 0)));  /* 0x100842e18 */
    ax_indirect_jump(t98);  /* runtime-computed target */  /* 0x100842e20 */
    return 0;  /* 0x100842e20 */
    t99 = ((0xa0b096ac / 0xc03b48a9) ^ 0x8f430000) + (0x2ff60000 & ~ (((0xa0b096ac / 0xc03b48a9) ^ 0x8f430000) ^ 0x2ff60000) - 0x2ff60000);  /* 0x100842e54 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x47c) = ((t99 | 0x250c0000) < 0xf47a0000 ? 1 : 0);  /* 0x100842e78 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x480)) + (((t99 | 0x250c0000) < 0xf47a0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100842e88 */
    return 0;  /* 0x100842e88 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) */  /* 0x100842e8c */
    _getpid();  /* 0x100842e90 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x45c) = 0x0;  /* 0x100842f14 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x460)) + (0x0)));  /* runtime-computed target */  /* 0x100842f2c */
    return 0;  /* 0x100842f2c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x44c) = 0x0;  /* 0x100842f64 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x450)) + (0x0)));  /* runtime-computed target */  /* 0x100842f74 */
    return 0;  /* 0x100842f74 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x44c) = 0x0;  /* 0x100842fac */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x450)) + (0x0)));  /* runtime-computed target */  /* 0x100842fbc */
    return 0;  /* 0x100842fbc */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x42c) = (0 > (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) ? 1 : 0);  /* 0x100842fc8 */
    t100 = *(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x430)) + ((0 > (*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000)) ? 1 : 0)));  /* 0x100842fd0 */
    ax_indirect_jump(t100);  /* runtime-computed target */  /* 0x100842fd8 */
    return 0;  /* 0x100842fd8 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x41c) = 0x1;  /* 0x100843028 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x40c) = 0x1;  /* 0x10084305c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x410)) + (0x1)));  /* runtime-computed target */  /* 0x10084306c */
    return 0;  /* 0x10084306c */
    _kill(0, *(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000));  /* 0x100843074 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x3fc) = 0x1;  /* 0x1008430cc */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x3ec) = ((((0x214593ae / 0xe45744ad) - 0x8a6e0000) + 0x1f5e40000) > 0xc1fd0000 ? 1 : 0);  /* 0x100843114 */
    t101 = *(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x3f0)) + (((((0x214593ae / 0xe45744ad) - 0x8a6e0000) + 0x1f5e40000) > 0xc1fd0000 ? 1 : 0)));  /* 0x10084311c */
    ax_indirect_jump(t101);  /* runtime-computed target */  /* 0x100843124 */
    return 0;  /* 0x100843124 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x3cc) = 0x1;  /* 0x10084317c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x3d0)) + (0x1)));  /* runtime-computed target */  /* 0x10084318c */
    return 0;  /* 0x10084318c */
    *(uint64_t *)(t70) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000);  /* 0x1008431a0 */
    *(uint64_t *)(t70) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x100843204 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x3bc) = 0x1;  /* 0x100843208 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x3c0)) + (0x1)));  /* runtime-computed target */  /* 0x100843218 */
    return 0;  /* 0x100843218 */
    t102 = (uint64_t)_nanosleep(t70, t70, *(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000));  /* 0x100843224 */
    t103 = (t102 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10084322c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x37c) = t103;  /* 0x100843230 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x380)) + (t103)));  /* runtime-computed target */  /* 0x100843240 */
    return 0;  /* 0x100843240 */
    ___error(t102, t70, *(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000));  /* 0x100843244 */
    /* 0x100843264: umull x8, w8, w9 */
    t104 = (0xcb68c8dd / 0xacf8c4a0) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100843268 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x36c) = (((t104 * 0xc4230000) | 0x16890000) > 0x529f0000 ? 1 : 0);  /* 0x100843294 */
    t105 = *(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x370)) + ((((t104 * 0xc4230000) | 0x16890000) > 0x529f0000 ? 1 : 0)));  /* 0x10084329c */
    ax_indirect_jump(t105);  /* runtime-computed target */  /* 0x1008432a4 */
    return 0;  /* 0x1008432a4 */
L_1008432a8:;
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x35c) = 0x1;  /* 0x100843304 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x360)) + (0x1)));  /* runtime-computed target */  /* 0x100843314 */
    return 0;  /* 0x100843314 */
    goto L_1008432a8;  /* 0x100843318 */
L_10084331c:;
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x32c) = 0x1;  /* 0x100843380 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x31c) = 0x1;  /* 0x1008433c4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x320)) + (0x1)));  /* runtime-computed target */  /* 0x1008433d4 */
    return 0;  /* 0x1008433d4 */
    t106 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1008433dc */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x30c) = t106;  /* 0x1008433e0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x310)) + (t106)));  /* runtime-computed target */  /* 0x1008433f0 */
    return 0;  /* 0x1008433f0 */
    goto L_100842dc4;  /* 0x1008433f8 */
L_1008433fc:;
    /* 0x100843468: umull x8, w8, w9 */
    t107 = 0x4d370000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084346c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x8fc) = (t107 > 0xca660000 ? 1 : 0);  /* 0x100843480 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x900)) + ((t107 > 0xca660000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100843490 */
    return 0;  /* 0x100843490 */
    _dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x165a00000, *(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000));  /* 0x1008434a4 */
    t108 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x165a00000, *(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000));  /* 0x100843510 */
    _dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000));  /* 0x100843520 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100843528 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x8ec) = 0x1;  /* 0x10084352c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x8f0)) + (0x1)));  /* runtime-computed target */  /* 0x10084353c */
    return 0;  /* 0x10084353c */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x8cc) = 0x0;  /* 0x1008435b8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x8d0)) + (0x0)));  /* runtime-computed target */  /* 0x1008435c8 */
    return 0;  /* 0x1008435c8 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x1bc) = 0;  /* 0x1008435d8 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x1ac) = 0x1;  /* 0x100843620 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x1b0)) + (0x1)));  /* runtime-computed target */  /* 0x100843630 */
    return 0;  /* 0x100843630 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x1fc) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10084364c */
    /* 0x100843690: umull x15, w15, w12 */
    t109 = 0x9535ffab >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100843694 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0x1ec) = ((t109 * 0xd1d50000) > 0x36ff0000 ? 1 : 0);  /* 0x1008436a4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0x1f0)) + (((t109 * 0xd1d50000) > 0x36ff0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1008436b4 */
    return 0;  /* 0x1008436b4 */
L_1008436b8:;
    t110 = (0x25430000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1008436bc */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xcdc) = t110;  /* 0x1008436c0 */
    t111 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018dd000;  /* 0x1008436d0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0xce0)) + (t110)));  /* runtime-computed target */  /* 0x1008436dc */
    return 0;  /* 0x1008436dc */
L_1008436e0:;
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xccc) = 0;  /* 0x1008436e8 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp + 0x4) + 0x250) + 0xcd0)));  /* runtime-computed target */  /* 0x1008436f8 */
    return 0;  /* 0x1008436f8 */
L_1008436fc:;
    t112 = (((0xd603d831 / 0xb5ebf4bc) | 0x91dd0000) & ~ 0x7a470000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100843724 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xcbc) = (((t112 - (((0xd603d831 / 0xb5ebf4bc) | 0x91dd0000) ^ 0x7a470000)) + 0x72e10000) > 0xa8f60000 ? 1 : 0);  /* 0x100843748 */
    t113 = *(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0xcc0)) + ((((t112 - (((0xd603d831 / 0xb5ebf4bc) | 0x91dd0000) ^ 0x7a470000)) + 0x72e10000) > 0xa8f60000 ? 1 : 0)));  /* 0x100843750 */
    ax_indirect_jump(t113);  /* runtime-computed target */  /* 0x100843758 */
    return 0;  /* 0x100843758 */
L_10084375c:;
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xc9c) = 0x0;  /* 0x1008437d4 */
L_1008437f8:;
    /* 0x100843814: umull x14, w14, w12 */
    t114 = 0x1250837cf >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100843818 */
    *(uint64_t *)(((sp + 0x4) + 0x250) + 0xc8c) = (t114 > 0x9a140000 ? 1 : 0);  /* 0x100843824 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp + 0x4) + 0x250) + 0xc90)) + ((t114 > 0x9a140000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100843834 */
    return 0;  /* 0x100843834 */
L_100843838:;
    /* 0x100843888: umull x10, w10, w11 */
    t115 = 0xfffffffffa7031e5 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084388c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28be8, 0x0));  /* table 101c28be8, 64 entries */  /* 0x1008438f0 */
    return 0;  /* 0x1008438f0 */
    ax_msg(0x25430000, "length", 1, *(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000));  /* 0x1008438f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28bf8, 0x1));  /* table 101c28bf8, 64 entries */  /* 0x1008439a0 */
    return 0;  /* 0x1008439a0 */
    /* 0x1008439b4: eon w9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28c08, 0x0));  /* table 101c28c08, 64 entries */  /* 0x1008439e8 */
    return 0;  /* 0x1008439e8 */
    t116 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1008439f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28c18, t116));  /* table 101c28c18, 64 entries */  /* 0x100843a04 */
    return 0;  /* 0x100843a04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29238, 0x0));  /* table 101c29238, 64 entries */  /* 0x100843a90 */
    return 0;  /* 0x100843a90 */
    t117 = ((((0x6346a3ba / 0xf02f011b) ^ 0x93950000) & 0xcafd0000) + (((0x6346a3ba / 0xf02f011b) ^ 0x93950000) | 0xcafd0000) != 0xc8d0000 ? 1 : 0);  /* 0x100843ac4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29248, t117));  /* table 101c29248, 64 entries */  /* 0x100843adc */
    return 0;  /* 0x100843adc */
    t118 = ((((0x6346a3ba / 0xf02f011b) ^ 0x93950000) & 0xcafd0000) + (((0x6346a3ba / 0xf02f011b) ^ 0x93950000) | 0xcafd0000) != 0xc8d0000 ? 1 : 0);  /* 0x100843b10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29248, t118));  /* table 101c29248, 64 entries */  /* 0x100843b28 */
    return 0;  /* 0x100843b28 */
    t119 = ax_msg(0x400800000000021f, "fileURLWithPath:", 1, 0);  /* 0x100843b38 */
    t120 = (uint64_t)_objc_retainAutoreleasedReturnValue(t119);  /* 0x100843b40 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29268, 0x0));  /* table 101c29268, 64 entries */  /* 0x100843c3c */
    return 0;  /* 0x100843c3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29278, 0x1));  /* table 101c29278, 64 entries */  /* 0x100843cd8 */
    return 0;  /* 0x100843cd8 */
L_100843cdc:;
    *(uint64_t *)(t120 + 0xc5c) = 0;  /* 0x100843cf4 */
L_100843d18:;
    /* 0x100843d3c: umull x15, w15, w12 */
    t121 = 0x30d2d522 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100843d40 */
    *(uint64_t *)(t120 + 0xc4c) = (((t121 | 0xbf200000) + 0xf1ff0000) > 0x72fe0000 ? 1 : 0);  /* 0x100843d54 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t120 + 0xc50)) + ((((t121 | 0xbf200000) + 0xf1ff0000) > 0x72fe0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100843d64 */
    return 0;  /* 0x100843d64 */
L_100843d68:;
    t122 = ax_msg(*(uint64_t *)(((uint64_t)ax_frame) + 0x58), "domain", 1, 0);  /* 0x100843d70 */
    t123 = (uint64_t)_objc_retainAutoreleasedReturnValue(t122);  /* 0x100843d78 */
    t124 = ((0xd061e0f1 / 0x404e4095) & 0x310000) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100843da0 */
    t125 = (t124 != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100843da8 */
    *(uint64_t *)(t120 + 0xc3c) = t125;  /* 0x100843dac */
L_100843db0:;
    *(uint64_t *)(t120 + 0xc2c) = 0;  /* 0x100843db0 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(t120 + 0xc30)));  /* runtime-computed target */  /* 0x100843dc0 */
    return 0;  /* 0x100843dc0 */
L_100843dc4:;
    *(uint64_t *)(t120 + 0xc0c) = 0x0;  /* 0x100843e2c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t120 + 0xc10)) + (0x0)));  /* runtime-computed target */  /* 0x100843e3c */
    return 0;  /* 0x100843e3c */
L_100843e40:;
    *(uint64_t *)(t120 + 0xbfc) = 0x0;  /* 0x100843e9c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t120 + 0xc00)) + (0x0)));  /* runtime-computed target */  /* 0x100843eac */
    return 0;  /* 0x100843eac */
L_100843eb0:;
    ax_msg(t123, "isEqualToString:", 1, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd50)));  /* 0x100843ec8 */
    t126 = 0x84020f16 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100843f04 */
    *(uint64_t *)(t120 + 0xbdc) = ((t126 - 0x84760f16) & ~ ((t126 - 0x84760f16) ^ 0x1c140000) > 0x11170000 ? 1 : 0);  /* 0x100843f2c */
L_100843f58:;
    *(uint64_t *)(t120 + 0xbcc) = 0x1;  /* 0x100843f90 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t120 + 0xbd0)) + (0x1)));  /* runtime-computed target */  /* 0x100843fa0 */
    return 0;  /* 0x100843fa0 */
L_100843fa4:;
    *(uint64_t *)(t120 + 0xbbc) = 0;  /* 0x100843fa4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t120 + 0xbc0)) + (0)));  /* runtime-computed target */  /* 0x100843fb4 */
    return 0;  /* 0x100843fb4 */
    _objc_release(t123);  /* 0x100843fbc */
    *(uint64_t *)(t120 + 0xadc) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x100843fdc */
    *(uint64_t *)(t120 + 0xacc) = 0x1;  /* 0x100844028 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t120 + 0xad0)) + (0x1)));  /* runtime-computed target */  /* 0x100844038 */
    return 0;  /* 0x100844038 */
    t127 = ((0x95fb98e7 / 0x6880f7ed) | 0xff320000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084406c */
    /* 0x100844078: umull x10, w10, w11 */
    t128 = t127 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084407c */
    *(uint64_t *)(t120 + 0xbac) = (t128 > 0xa5380000 ? 1 : 0);  /* 0x100844090 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t120 + 0xbb0)) + ((t128 > 0xa5380000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1008440a0 */
    return 0;  /* 0x1008440a0 */
    t129 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1008440a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c293a8, t129));  /* table 101c293a8, 64 entries */  /* 0x1008440bc */
    return 0;  /* 0x1008440bc */
    /* 0x100844114: umull x9, w9, w10 */
    t130 = 0x1ce90000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844118 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((((0xd4d7ac0e / 0xe53308e2) + 0x64d60000) | 0xf9db0000) < 0x5fd70000)) goto L_10084414c;  /* 0x100844180 */
    t131 = sub_100008000(0, ax_selector("isEqualToString:"), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd50)), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd90)), *(uint32_t *)(0xfcd20000), a5);  /* 0x100844188 */
    /* decoy store removed: slot never read */
    t132 = 0x7eafdfbd >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084420c */
    /* 0x100844210: umull x14, w14, w12 */
    t133 = t132 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844214 */
    /* decoy store removed: slot never read */
    if ((((t133 + 0x9dc80000) | ~ 0xceec0000) > 0x91810000)) goto L_100844200;  /* 0x100844244 */
    t134 = sub_1001badf4(t131, ax_selector("isEqualToString:"), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd50)), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd90)), *(uint32_t *)(0xfcd20000), a5);  /* 0x100844248 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c293f8, 0x0));  /* table 101c293f8, 64 entries */  /* 0x1008442b4 */
    return 0;  /* 0x1008442b4 */
    /* 0x100844308: umull x8, w8, w9 */
    t135 = 0xe8bf0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084430c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29a48, 0x0));  /* table 101c29a48, 64 entries */  /* 0x100844378 */
    return 0;  /* 0x100844378 */
    t136 = (t134 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100844380 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28528, t136));  /* table 101c28528, 64 entries */  /* 0x100844394 */
    return 0;  /* 0x100844394 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28548, 0x0));  /* table 101c28548, 64 entries */  /* 0x100844474 */
    return 0;  /* 0x100844474 */
    t137 = sub_100008000(t134, ax_selector("isEqualToString:"), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd50)), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd90)), *(uint32_t *)(0xfcd20000), a5);  /* 0x10084447c */
    t138 = sub_1001badf4(t137, ax_selector("isEqualToString:"), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd50)), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd90)), *(uint32_t *)(0xfcd20000), a5);  /* 0x100844480 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28558, 0x1));  /* table 101c28558, 64 entries */  /* 0x1008444e0 */
    return 0;  /* 0x1008444e0 */
    t139 = sub_100825990(t134, ax_selector("isEqualToString:"), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd50)), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd90)), *(uint32_t *)(0xfcd20000), a5);  /* 0x1008444e8 */
    t140 = sub_100825990(t134, ax_selector("isEqualToString:"), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd50)), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd90)), *(uint32_t *)(0xfcd20000), a5);  /* 0x100844544 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28568, 0x1));  /* table 101c28568, 64 entries */  /* 0x100844558 */
    return 0;  /* 0x100844558 */
    /* decoy store removed: slot never read */
    t141 = ((((0xe010da4e / 0x64aabd0c) + 0xf70e0000) - ((0xe010da4e / 0x64aabd0c) & 0xf70e0000) | 0xf82b0000) & ~ 0x4eeb0000) - (0x4eeb0000 & ~ (((0xe010da4e / 0x64aabd0c) + 0xf70e0000) - ((0xe010da4e / 0x64aabd0c) & 0xf70e0000) | 0xf82b0000));  /* 0x100844618 */
    /* decoy store removed: slot never read */
    if ((t141 != 0x15be0000)) goto L_100844638;  /* 0x100844634 */
    goto L_1008445f4;  /* 0x100844634 */
    t142 = (t140 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10084463c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28598, t142));  /* table 101c28598, 64 entries */  /* 0x100844650 */
    return 0;  /* 0x100844650 */
    t143 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x165a00000, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd50)));  /* 0x100844664 */
    t144 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd50)));  /* 0x100844674 */
    t145 = (uint64_t)_objc_retainAutoreleasedReturnValue(t144);  /* 0x10084467c */
    t146 = ((0x589d0000 & ~ (0x17d4c66d / 0xe75519ac)) | ((0x17d4c66d / 0xe75519ac) & ~ 0x589d0000) ^ 0x7eea0000) | ~ ((0x17d4c66d / 0xe75519ac) | ~ 0x26770000);  /* 0x1008446e8 */
    /* 0x100844700: umull x8, w8, w9 */
    t147 = (t146 + 0x1ad0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844704 */
    /* decoy store removed: slot never read */
    if ((t147 > 0xf09d0000)) goto L_10084bd74;  /* 0x100844728 */
    goto L_10084bd90;  /* 0x100844728 */
    t148 = (((0xa5fe1f3a / 0x2bc98e97) + 0x723e0000) + 0xa2470000) - (((0xa5fe1f3a / 0x2bc98e97) + 0x723e0000) & 0xa2470000) ^ 0x1cb90000;  /* 0x100844768 */
    t149 = (((0xa5fe1f3a / 0x2bc98e97) + 0x723e0000) + 0xa2470000) - (((0xa5fe1f3a / 0x2bc98e97) + 0x723e0000) & 0xa2470000) & ~ t148;  /* 0x10084476c */
    /* decoy store removed: slot never read */
    if ((t149 != 0x6a490000)) goto L_10084c424;  /* 0x100844790 */
    goto L_10084c3f8;  /* 0x100844790 */
    *(uint64_t *)(t145 + 0x100) = 0x0;  /* 0x1008447d8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t143)) + (0x0)));  /* runtime-computed target */  /* 0x1008447f8 */
    return 0;  /* 0x1008447f8 */
    *(uint64_t *)(t145 + 0xf0) = 0x0;  /* 0x100844828 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t145 + 0xf4)) + (0x0)));  /* runtime-computed target */  /* 0x100844838 */
    return 0;  /* 0x100844838 */
    *(uint64_t *)(t145 + 0xf0) = 0x0;  /* 0x100844868 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t145 + 0xf4)) + (0x0)));  /* runtime-computed target */  /* 0x100844878 */
    return 0;  /* 0x100844878 */
    t150 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0xa2f1ffff;  /* 0x1008448a0 */
    *(uint64_t *)(t145 + 0xd0) = (((0x9c9e0000 & ~ t150) | (t150 & ~ 0x9c9e0000) * 0x42c20000) < 0x73670000 ? 1 : 0);  /* 0x1008448d4 */
    *(uint64_t *)(t145 + 0xc0) = 0x1;  /* 0x100844920 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t145 + 0xc4)) + (0x1)));  /* runtime-computed target */  /* 0x100844930 */
    return 0;  /* 0x100844930 */
    t151 = ax_msg(0, "stringByDeletingLastPathComponent", 1, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd50)));  /* 0x100844934 */
    t152 = (uint64_t)_objc_retainAutoreleasedReturnValue(t151);  /* 0x10084493c */
    *(uint64_t *)(t145 + 0xb0) = 0x0;  /* 0x100844970 */
    /* 0x1008449b0: umull x14, w14, w12 */
    t153 = (((0xdcd53ba0 / 0x2fa5e116) + 0xbd7a0000) - (0xbd7a0000 & (0xdcd53ba0 / 0x2fa5e116)) + 0x8e770000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1008449b4 */
    *(uint64_t *)(t145 + 0xa0) = (t153 == 0x43610000 ? 1 : 0);  /* 0x1008449c0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t145 + 0xa4)) + ((t153 == 0x43610000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1008449d0 */
    return 0;  /* 0x1008449d0 */
    *(uint64_t *)(t145 + 0x70) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1008449f0 */
    /* 0x100844a28: umull x14, w14, w12 */
    t154 = 0xffffffff57677809 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844a2c */
    *(uint64_t *)(t145 + 0x60) = (((t154 | 0x61e20000) | ~ 0x64fa0000) != 0x3ccf0000 ? 1 : 0);  /* 0x100844a44 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t145 + 0x64)) + ((((t154 | 0x61e20000) | ~ 0x64fa0000) != 0x3ccf0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100844a54 */
    return 0;  /* 0x100844a54 */
    ax_msg(0xaef0000, "createDirectoryAtPath:withIntermediateDirectories:attributes:error:", 4, t152, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844a6c */
    /* 0x100844ab0: umull x10, w10, w11 */
    t155 = ((0x2636215d / 0xe17cd5e) + 0x71400000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844ab4 */
    *(uint64_t *)(t145 + 0x50) = (t155 > 0x27560000 ? 1 : 0);  /* 0x100844ac8 */
    t156 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) - 0xc0170000;  /* 0x100844ad4 */
    *(uint64_t *)(t145 + 0x40) = ((0x0 * t156) == 0x88de0000 ? 1 : 0);  /* 0x100844b04 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t145 + 0x44)) + (((0x0 * t156) == 0x88de0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100844b14 */
    return 0;  /* 0x100844b14 */
    *(uint64_t *)(t145 + 0x30) = 0;  /* 0x100844b18 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t145 + 0x34)) + (0)));  /* runtime-computed target */  /* 0x100844b28 */
    return 0;  /* 0x100844b28 */
    /* 0x100844b50: umull x9, w9, w10 */
    t157 = (0xce1584a6 / 0xa74d9250) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844b54 */
    t158 = ((0x593b0000 & ~ (t157 * 0xd0020000)) | ((t157 * 0xd0020000) & ~ 0x593b0000) ^ 0x18c40000) | ~ ((t157 * 0xd0020000) | ~ 0x41ff0000);  /* 0x100844b94 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x140) + 0x3fdc) = (t158 != 0x77bc0000 ? 1 : 0);  /* 0x100844ba8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x4120)) + ((t158 != 0x77bc0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100844bb8 */
    return 0;  /* 0x100844bb8 */
    /* 0x100844bfc: umull x9, w9, w10 */
    t159 = 0x29576432f4e0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844c00 */
    t160 = ((t159 | 0x11a40000) * (t159 & 0x11a40000) + (t159 & ~ 0x11a40000) * (0x11a40000 & ~ t159) > 0x98650000 ? 1 : 0);  /* 0x100844c28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27c28, t160));  /* table 101c27c28, 64 entries */  /* 0x100844c3c */
    return 0;  /* 0x100844c3c */
    /* 0x100844c68: umull x11, w9, w11 */
    t161 = 0x58c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844c6c */
    t162 = (t161 + ((0x58da3072 / 0xa76e74cf) - t161)) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844c78 */
    t163 = ((0x29400000 & ~ (t161 + ((0x58da3072 / 0xa76e74cf) - t161))) | (t162 & ~ 0x29400000) ^ 0x31cc0000) | ~ (0x188c0000 | ~ (t161 + ((0x58da3072 / 0xa76e74cf) - t161)));  /* 0x100844cac */
    /* 0x100844cb8: umull x9, w9, w11 */
    t164 = t163 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844cbc */
    /* decoy store removed: slot never read */
    t165 = 0x389e42f5400a6a50 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844d04 */
    /* 0x100844d08: umull x14, w14, w11 */
    t166 = t165 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844d0c */
    /* 0x100844d28: umull x14, w14, w12 */
    t167 = (t166 | 0x7f610000) * (t166 & 0x7f610000) + (t166 & ~ 0x7f610000) * (0x7f610000 & ~ t166) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844d2c */
    /* decoy store removed: slot never read */
    if ((t167 > 0x96a50000)) goto L_100844cf8;  /* 0x100844d48 */
    t168 = ax_msg(0xbc540000, "writeToFile:options:error:", 3, 0, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844d60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27c58, 0x1));  /* table 101c27c58, 64 entries */  /* 0x100844dac */
    return 0;  /* 0x100844dac */
    _objc_release(t152);  /* 0x100844db4 */
    *(uint64_t *)(t145 + 0x10) = 0x1;  /* 0x100844e20 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t145 + 0x14)) + (0x1)));  /* runtime-computed target */  /* 0x100844e30 */
    return 0;  /* 0x100844e30 */
    _objc_release(0xaef0000);  /* 0x100844e38 */
    t169 = (((0xc5a10000 & ~ (0xa7ba6846 / 0x1fcde90b)) | ((0xa7ba6846 / 0x1fcde90b) & ~ 0xc5a10000) - 0xc6590000) != 0xf5de0000 ? 1 : 0);  /* 0x100844e6c */
    _objc_release(0xaef0000);  /* 0x100844e74 */
    *(uint64_t *)(t145) = t169;  /* 0x100844e78 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t145 + 0x4)) + (t169)));  /* runtime-computed target */  /* 0x100844e88 */
    return 0;  /* 0x100844e88 */
    goto L_1008473e0;  /* 0x100844e90 */
L_100844e94:;
    t170 = 0x4c808004 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100844eb0 */
    t171 = (0x60060000 & ~ ((((((t170 - 0x6c91d00d) - 0x2aea0000) - 0x84a0000) + 0x2aea0000) - 0x1c660000) + 0xb72c0000)) | (((((((t170 - 0x6c91d00d) - 0x2aea0000) - 0x84a0000) + 0x2aea0000) - 0x1c660000) + 0xb72c0000) & ~ 0x60060000);  /* 0x100844f04 */
    t172 = (t171 ^ 0xaad40000) | ~ (((((((t170 - 0x6c91d00d) - 0x2aea0000) - 0x84a0000) + 0x2aea0000) - 0x1c660000) + 0xb72c0000) | ~ 0xcad20000);  /* 0x100844f20 */
    /* decoy store removed: slot never read */
    if ((t172 == 0xe08a0000)) goto L_1008472cc;  /* 0x100844f44 */
    goto L_1008472d4;  /* 0x100844f44 */
L_100844f48:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c299f8, 0x1));  /* table 101c299f8, 64 entries */  /* 0x100844fa8 */
    return 0;  /* 0x100844fa8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28838, t70));  /* table 101c28838, 64 entries */  /* 0x100844fc0 */
    return 0;  /* 0x100844fc0 */
    _objc_end_catch(0, ax_selector("writeToFile:options:error:"), 0);  /* 0x100844fc4 */
    /* 0x100845008: umull x8, w8, w9 */
    t173 = 0xffffffffff1e9798 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084500c */
    /* decoy store removed: slot never read */
    if (((((t173 + 0x582b0000) - 0x15760000) - 0x582b0000) > 0xbee30000)) goto L_10083ef84;  /* 0x100845050 */
    goto L_10083ef7c;  /* 0x100845050 */
    t174 = sub_1001850e0(0, ax_selector("writeToFile:options:error:"), 0, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100845054 */
L_100845058:;
    t175 = (0x32c6 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) - 0x687c32cf;  /* 0x100845074 */
    /* decoy store removed: slot never read */
    if ((((t175 | 0x7ea50000) & ~ (t175 ^ 0x7ea50000) & 0xcfba0000) != 0x69310000)) {
    L_1008450bc:;
    }
    t176 = ((0x3e668c73 / 0xea9773f5) & ~ t169) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1008450dc */
    /* decoy store removed: slot never read */
    t177 = ax_dispatch(0x101c285f8, ((((t176 - ((0x3e668c73 / 0xea9773f5) ^ t169)) ^ 0xa5d0000) * 0x442d0000) < 0x42a30000 ? 1 : 0));  /* 0x100845118 */
    ax_indirect_jump(t177);  /* runtime-computed target */  /* 0x100845120 */
    return 0;  /* 0x100845120 */
L_100845124:;
    /* indirect call through *(uint64_t *)(0xa3ad0000) */  /* 0x100845124 */
    /* 0x10084514c: umull x8, w8, w9 */
    t178 = 0xffaf7fef >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100845150 */
    /* decoy store removed: slot never read */
L_10084518c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087a99008451a0);  /* runtime-computed target */  /* 0x10084519c */
    return 0;  /* 0x10084519c */
L_1008451a0:;
    _getpid();  /* 0x1008451a0 */
    /* 0x1008451c4: umull x8, w8, w9 */
    t179 = 0x2c001640 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1008451c8 */
    /* decoy store removed: slot never read */
    if (((t179 - 0xfc2a0000) != 0xa13f0000)) {
        goto L_100845264;  /* 0x100845200 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28638, 0x0));  /* table 101c28638, 64 entries */  /* 0x100845260 */
    return 0;  /* 0x100845260 */
L_100845264:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28638, 0x0));  /* table 101c28638, 64 entries */  /* 0x1008452c0 */
    return 0;  /* 0x1008452c0 */
L_1008452c4:;
    t180 = (((0xcd0c0000 & ~ (0x1910723a / 0x55ce96)) | ((0x1910723a / 0x55ce96) & ~ 0xcd0c0000) ^ 0x8e680000) & 0xd8400000) | (((0xcd0c0000 & ~ (0x1910723a / 0x55ce96)) | ((0x1910723a / 0x55ce96) & ~ 0xcd0c0000) ^ 0x71970000) & ~ 0xd8400000);  /* 0x100845324 */
    t181 = (t180 ^ 0xd8e00000) | ~ (((0xcd0c0000 & ~ (0x1910723a / 0x55ce96)) | ((0x1910723a / 0x55ce96) & ~ 0xcd0c0000) ^ 0x8e680000) | ~ 0xa00000);  /* 0x100845334 */
    /* decoy store removed: slot never read */
L_100845354:;
    t182 = 0xb01f534 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100845394 */
    /* decoy store removed: slot never read */
    if (((((t182 - 0x3badf534) + 0xe2350000) ^ 0xafe40000) < 0xf4490000)) goto L_1008453d8;  /* 0x1008453d4 */
    goto L_100845354;  /* 0x1008453d4 */
L_1008453d8:;
    t183 = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1008453dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28668, t183));  /* table 101c28668, 64 entries */  /* 0x1008453f0 */
    return 0;  /* 0x1008453f0 */
L_1008453f4:;
    /* decoy store removed: slot never read */
L_100845478:;
    t184 = 0x60810000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1008454b4 */
    /* decoy store removed: slot never read */
    if (((t184 - 0x60a90000) == 0x98dd0000)) goto L_100845478;  /* 0x1008454dc */
L_1008454e0:;
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0);  /* 0x1008454e4 */
L_1008454e8:;
    /* 0x100845534: umull x9, w8, w9 */
    t185 = 0x93a40000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100845538 */
    /* decoy store removed: slot never read */
L_100845568:;
    t186 = ((((t152 + 0x40a0000) - 0x6bf30000) - t152) & 0xc37c0000) & ~ ((((t152 + 0x40a0000) - 0x6bf30000) - t152) & ~ 0xc37c0000);  /* 0x1008455ac */
    /* decoy store removed: slot never read */
    if ((t186 > 0xbccc0000)) goto L_100845568;  /* 0x1008455d0 */
L_1008455d4:;
    t187 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1008455d8 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)) = *(uint32_t *)(t187);  /* 0x1008455e4 */
    /* 0x100845604: umull x8, w8, w9 */
    t188 = ((0x13bae6a1f >> (*(uint32_t *)(t187))) | 0x14200000) * ((0x13bae6a1f >> (*(uint32_t *)(t187))) & 0x14200000) + ((0x13bae6a1f >> (*(uint32_t *)(t187))) | ~ 0x14200000) * ((0x13bae6a1f >> (*(uint32_t *)(t187))) & ~ 0x14200000);  /* 0x10084562c */
    t189 = ((t188 | 0xdb9d0000) * (t188 & 0xdb9d0000) + (t188 & ~ 0xdb9d0000) * (0xdb9d0000 & ~ t188) < 0x30210000 ? 1 : 0);  /* 0x10084565c */
    /* decoy store removed: slot never read */
L_100845664:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c286c8, 0x0));  /* table 101c286c8, 64 entries */  /* 0x100845698 */
    return 0;  /* 0x100845698 */
L_10084569c:;
    /* 0x1008456c4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_1008456ec:;
    /* decoy store removed: slot never read */
    if (((0xfbd3e38b | t145) < 0xa4880000)) goto L_1008456ec;  /* 0x100845748 */
L_10084574c:;
    t190 = (uint64_t)_nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0x80), *(uint64_t *)(((uint64_t)ax_frame) + 0x80), 0);  /* 0x100845754 */
    /* decoy store removed: slot never read */
    if ((t190 == (*(uint32_t *)(t187)))) goto L_100845774;  /* 0x100845770 */
    goto L_100845a1c;  /* 0x100845770 */
L_100845774:;
    /* decoy store removed: slot never read */
L_1008457f4:;
    /* 0x100845824: umull x8, w8, w9 */
    t191 = ((0xffffffffe39f6ca2 >> (*(uint32_t *)(t187))) & ~ t143) * (t143 & ~ (0xffffffffe39f6ca2 >> (*(uint32_t *)(t187))));  /* 0x100845834 */
    t192 = ((0xffffffffe39f6ca2 >> (*(uint32_t *)(t187))) | t143) * ((0xffffffffe39f6ca2 >> (*(uint32_t *)(t187))) & t143) + t191;  /* 0x100845840 */
    /* decoy store removed: slot never read */
    if ((t192 > 0xda130000)) goto L_100845868;  /* 0x100845864 */
    goto L_1008457f4;  /* 0x100845864 */
L_100845868:;
    t193 = (uint64_t)___error(t190, *(uint64_t *)(((uint64_t)ax_frame) + 0x80), 0);  /* 0x100845868 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28728, 0x1));  /* table 101c28728, 64 entries */  /* 0x100845900 */
    return 0;  /* 0x100845900 */
L_100845904:;
    /* 0x10084592c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if ((((0x14ae10c08 >> (*(uint32_t *)(t187))) | 0xb1040000) == 0x33d80000)) goto L_100845904;  /* 0x100845960 */
L_100845964:;
    /* decoy store removed: slot never read */
L_1008459ec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087a9900845a00);  /* runtime-computed target */  /* 0x1008459fc */
    return 0;  /* 0x1008459fc */
L_100845a00:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t193)) == (*(uint32_t *)(t187)))) goto L_10084569c;  /* 0x100845a18 */
L_100845a1c:;
    /* decoy store removed: slot never read */
L_100845a88:;
    t194 = ((((0x404141 << (*(uint32_t *)(t187))) - 0xe0c06341) - 0x59c50000) & ~ 0xfeed0000) | ~ ((((0x404141 << (*(uint32_t *)(t187))) - 0xe0c06341) - 0x59c50000) | 0xfeed0000);  /* 0x100845ac8 */
    /* decoy store removed: slot never read */
    if (((t194 + 0xad0000) > 0xba0000)) goto L_100845a88;  /* 0x100845afc */
    goto L_100845058;  /* 0x100845afc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28808, 0x0));  /* table 101c28808, 64 entries */  /* 0x100845ba4 */
    return 0;  /* 0x100845ba4 */
    /* decoy store removed: slot never read */
    t195 = ((0x3de0afc6a920be4a << (*(uint32_t *)(t187))) - 0x3de0afc6a963be4a) + (((0x3de0afc6a920be4a << (*(uint32_t *)(t187))) - 0x3de0afc6a963be4a) ^ 0xe7830000);  /* 0x100845c6c */
    t196 = 0x33280000 & ~ ((t195 - (((0x3de0afc6a920be4a << (*(uint32_t *)(t187))) - 0x3de0afc6a963be4a) & ~ 0xe7830000)) ^ 0x33280000);  /* 0x100845c78 */
    t197 = (t195 - (((0x3de0afc6a920be4a << (*(uint32_t *)(t187))) - 0x3de0afc6a963be4a) & ~ 0xe7830000)) + (t196 - 0x33280000);  /* 0x100845c80 */
    /* decoy store removed: slot never read */
    if ((t197 > 0x65090000)) goto L_100845ca0;  /* 0x100845c9c */
    goto L_100845c34;  /* 0x100845c9c */
    /* 0x100845cfc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087a9900844fac);  /* runtime-computed target */  /* 0x100845d2c */
    return 0;  /* 0x100845d2c */
    /* decoy store removed: slot never read */
    if ((t193 == (*(uint32_t *)(t187)))) goto L_100845e0c;  /* 0x100845d48 */
    t198 = (uint64_t)_dispatch_time(*(uint32_t *)(t187), 0x165a00000, 0);  /* 0x100845d5c */
    t199 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(t187), *(uint32_t *)(t187), 0);  /* 0x100845d6c */
    t200 = (uint64_t)_objc_retainAutoreleasedReturnValue(t199);  /* 0x100845d74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27da8, 0x1));  /* table 101c27da8, 64 entries */  /* 0x100845e08 */
    return 0;  /* 0x100845e08 */
    /* 0x100845e38: umull x8, w8, w9 */
    t201 = (((0xfe869e56 >> (*(uint32_t *)(t187))) + 0xddde0000) | ~ 0xcae90000) * (((0xfe869e56 >> (*(uint32_t *)(t187))) + 0xddde0000) & ~ 0xcae90000);  /* 0x100845e60 */
    t202 = (((0xfe869e56 >> (*(uint32_t *)(t187))) + 0xddde0000) | 0xcae90000) * (((0xfe869e56 >> (*(uint32_t *)(t187))) + 0xddde0000) & 0xcae90000) + t201;  /* 0x100845e6c */
    /* decoy store removed: slot never read */
    if ((t202 == 0xe8d10000)) goto L_100845e94;  /* 0x100845e90 */
    goto L_100845ec0;  /* 0x100845e90 */
    /* 0x100845e9c: svc #0x80 */
    /* 0x100845ea4: svc #0x80 */
    if (((*(uint32_t *)(t187)) <= (*(uint32_t *)(t187)))) goto L_100845ec0;  /* 0x100845eac */
L_100845eb0:;
    /* 0x100845ebc: svc #0x80 */
L_100845ec0:;
    /* 0x100845ef4: svc #0x80 */
    /* 0x100845efc: svc #0x80 */
    if (((*(uint32_t *)(t187)) <= (*(uint32_t *)(t187)))) goto L_100845f18;  /* 0x100845f04 */
L_100845f08:;
    /* 0x100845f14: svc #0x80 */
L_100845f18:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28078, 0x0));  /* table 101c28078, 64 entries */  /* 0x100845f28 */
    return 0;  /* 0x100845f28 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28098, 0x0));  /* table 101c28098, 64 entries */  /* 0x100845ffc */
    return 0;  /* 0x100845ffc */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x0)) = *(uint32_t *)(t187) + 0x100837000;  /* 0x100846068 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c280a8, 0x1));  /* table 101c280a8, 64 entries */  /* 0x1008460b8 */
    return 0;  /* 0x1008460b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c280b8, 0x1));  /* table 101c280b8, 64 entries */  /* 0x10084612c */
    return 0;  /* 0x10084612c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c280d8, 0x0));  /* table 101c280d8, 63 entries */  /* 0x100846200 */
    return 0;  /* 0x100846200 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x0)) */  /* 0x100846204 */
    _getpid();  /* 0x100846208 */
    /* 0x100846228: umull x8, w8, w9 */
    t203 = (((0xffffffffacc7f67b >> (*(uint32_t *)(t187))) | 0x179b0000) & ~ 0xad530000) - (0xad530000 & ~ ((0xffffffffacc7f67b >> (*(uint32_t *)(t187))) | 0x179b0000));  /* 0x10084624c */
    /* decoy store removed: slot never read */
    if ((t203 < 0x9be60000)) goto L_100846274;  /* 0x100846270 */
    /* decoy store removed: slot never read */
    if ((((((0xe72f1ebd / 0xd111af10) & 0x33930000) * 0x10d60000) ^ 0xac490000) > 0x77850000)) goto L_1008462d0;  /* 0x1008462cc */
    goto L_100846274;  /* 0x1008462cc */
    /* decoy store removed: slot never read */
    /* 0x100846378: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0xfffffffffff7ffff >> (*(uint32_t *)(t187))) < 0x98db0000)) goto L_1008463a4;  /* 0x1008463a0 */
    goto L_100846348;  /* 0x1008463a0 */
    /* decoy store removed: slot never read */
    if ((0 > (*(uint32_t *)(t187)))) goto L_1008463c0;  /* 0x1008463bc */
    goto L_100846444;  /* 0x1008463bc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28148, 0x0));  /* table 101c28148, 49 entries */  /* 0x100846438 */
    return 0;  /* 0x100846438 */
    _kill(0, *(uint32_t *)(t187), *(uint32_t *)(t187));  /* 0x100846440 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28158, 0x0));  /* table 101c28158, 47 entries */  /* 0x1008464a8 */
    return 0;  /* 0x1008464a8 */
L_1008464ac:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x20)) = *(uint32_t *)(*(uint32_t *)(t187) + 0x1018eb000);  /* 0x100846514 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28168, 0x0));  /* table 101c28168, 45 entries */  /* 0x100846528 */
    return 0;  /* 0x100846528 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087a9900846548);  /* runtime-computed target */  /* 0x100846544 */
    return 0;  /* 0x100846544 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c281a8, 0x0));  /* table 101c281a8, 37 entries */  /* 0x100846600 */
    return 0;  /* 0x100846600 */
    _nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0x20), *(uint64_t *)(((uint64_t)ax_frame) + 0x20), *(uint32_t *)(t187));  /* 0x10084660c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c281b8, 0x0));  /* table 101c281b8, 35 entries */  /* 0x100846670 */
    return 0;  /* 0x100846670 */
    t204 = ((((0x22a4a91 << (*(uint32_t *)(*(uint32_t *)(t187) + 0x1018eb000))) - 0x262b4a91) & 0x48810000) == 0xe6910000 ? 1 : 0);  /* 0x1008466bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c281c8, t204));  /* table 101c281c8, 33 entries */  /* 0x1008466d0 */
    return 0;  /* 0x1008466d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c281e8, 0x1));  /* table 101c281e8, 29 entries */  /* 0x10084678c */
    return 0;  /* 0x10084678c */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(*(uint32_t *)(t187) + 0x1018eb000)))) goto L_1008467ac;  /* 0x1008467a8 */
    goto L_100846a2c;  /* 0x1008467a8 */
    ___error(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x20), *(uint32_t *)(t187));  /* 0x1008467ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28208, 0x1));  /* table 101c28208, 25 entries */  /* 0x100846830 */
    return 0;  /* 0x100846830 */
    /* 0x10084685c: umull x8, w8, w9 */
    t205 = ((0x4efe746c55ac0000 >> (*(uint32_t *)(*(uint32_t *)(t187) + 0x1018eb000))) & ~ 0x170c0000) * (0x170c0000 & ~ (0x4efe746c55ac0000 >> (*(uint32_t *)(*(uint32_t *)(t187) + 0x1018eb000))));  /* 0x10084686c */
    t206 = ((0x4efe746c55ac0000 >> (*(uint32_t *)(*(uint32_t *)(t187) + 0x1018eb000))) | 0x170c0000) * ((0x4efe746c55ac0000 >> (*(uint32_t *)(*(uint32_t *)(t187) + 0x1018eb000))) & 0x170c0000) + t205;  /* 0x100846878 */
    /* decoy store removed: slot never read */
    if ((t206 == 0xb97a0000)) goto L_100846834;  /* 0x1008468a0 */
    /* 0x1008468d8: umull x9, w9, w10 */
    t207 = (((0x96f85bfd479ee40 >> (*(uint32_t *)(*(uint32_t *)(t187) + 0x1018eb000))) | 0x22200000 + 0x61e00000) == 0xa6480000 ? 1 : 0);  /* 0x100846904 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28228, t207));  /* table 101c28228, 21 entries */  /* 0x100846918 */
    return 0;  /* 0x100846918 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28238, 0x0));  /* table 101c28238, 19 entries */  /* 0x100846964 */
    return 0;  /* 0x100846964 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28258, 0x1));  /* table 101c28258, 15 entries */  /* 0x100846a0c */
    return 0;  /* 0x100846a0c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(t187) + 0x1018eb000)))) goto L_100846548;  /* 0x100846a28 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28288, 0x0));  /* table 101c28288, 9 entries */  /* 0x100846ae4 */
    return 0;  /* 0x100846ae4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c280a8, 0x1));  /* table 101c280a8, 64 entries */  /* 0x100846b50 */
    return 0;  /* 0x100846b50 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x0)) = *(uint32_t *)(0xb0980000);  /* 0x100846b58 */
    goto L_1008464ac;  /* 0x100846b5c */
L_100846b60:;
    /* decoy store removed: slot never read */
    /* 0x100846c14: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    if (((0x4cc8973f60d3c30a >> (*(uint32_t *)(0xb0980000))) != 0x237b0000)) goto L_100849808;  /* 0x100846c34 */
    goto L_100846bf4;  /* 0x100846c34 */
    /* decoy store removed: slot never read */
    /* 0x100846cc8: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    if ((((0xc329efef >> (*(uint32_t *)(0xb0980000))) | 0x5d20000) > 0xc63b0000)) goto L_100846cb8;  /* 0x100846cec */
    goto L_100849808;  /* 0x100846cec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28fe8, 0x1));  /* table 101c28fe8, 64 entries */  /* 0x100846d90 */
    return 0;  /* 0x100846d90 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xa8)) = *(uint32_t *)(0xb0980000) + 0x100837000;  /* 0x100846da4 */
    /* 0x100846dc4: umull x9, w9, w10 */
    t208 = (((0x3b4ee6e1 / 0x9942809c) >> (*(uint32_t *)(0xb0980000)) | 0x8b5c0000) & ~ 0xc5fe0000) * (0xc5fe0000 & ~ ((0x3b4ee6e1 / 0x9942809c) >> (*(uint32_t *)(0xb0980000)) | 0x8b5c0000));  /* 0x100846de0 */
    t209 = (((0x3b4ee6e1 / 0x9942809c) >> (*(uint32_t *)(0xb0980000)) | 0x8b5c0000) | 0xc5fe0000) * (((0x3b4ee6e1 / 0x9942809c) >> (*(uint32_t *)(0xb0980000)) | 0x8b5c0000) & 0xc5fe0000) + t208;  /* 0x100846dec */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xa8)) = *(uint32_t *)(0xb0980000) + 0x100837000;  /* 0x100846e10 */
    /* decoy store removed: slot never read */
    if ((t209 > 0xc960000)) goto L_10083f0b0;  /* 0x100846e24 */
    goto L_100846da8;  /* 0x100846e24 */
    /* 0x100846e80: umull x12, w11, w12 */
    t210 = (0xcf0000 == (0x28d40000 >> (*(uint32_t *)(0xb0980000))) + (0x28d40000 >> (*(uint32_t *)(0xb0980000)) - 0x2109ffddab9c0000) ? 1 : 0);  /* 0x100846e9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27cc8, t210));  /* table 101c27cc8, 64 entries */  /* 0x100846eb0 */
    return 0;  /* 0x100846eb0 */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(0xb0980000)))) goto L_100846ed8;  /* 0x100846ecc */
    t211 = sub_100008000(0x43f10000, *(uint64_t *)(((uint64_t)ax_frame) + 0x20), *(uint32_t *)(t187), 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100846ed4 */
    t212 = ((0x43c1b041 / 0x5f61d5c8) | 0x96f50000) * ((0x43c1b041 / 0x5f61d5c8) & 0x96f50000) + ((0x43c1b041 / 0x5f61d5c8) & ~ 0x96f50000) * (0x96f50000 & ~ (0x43c1b041 / 0x5f61d5c8));  /* 0x100846f18 */
    t213 = (((t212 ^ 0x37780000) & 0x61ba0000) | ((t212 ^ 0x88050000) & ~ 0x61ba0000) ^ 0x7a580000) | ~ ((t212 ^ 0x37780000) | ~ 0x1be20000);  /* 0x100846f60 */
    /* decoy store removed: slot never read */
    /* 0x100846fd8: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    if (((0x17df90392 >> (*(uint32_t *)(0xb0980000))) < 0xed460000)) goto L_100846ffc;  /* 0x100846ff8 */
    goto L_100846f98;  /* 0x100846ff8 */
    t214 = sub_1001badf4(0x71b610d1, 0x1100000, 0x70a610d1, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100846ffc */
    /* 0x10084704c: umull x8, w8, w9 */
    /* 0x100847068: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t215 = ax_dispatch(0x101c27d58, (((0x104037553 >> (*(uint32_t *)(0xb0980000))) * 0xe3720000) >> (*(uint32_t *)(0xb0980000)) < 0x82a0000 ? 1 : 0));  /* 0x100847088 */
    ax_indirect_jump(t215);  /* runtime-computed target */  /* 0x100847090 */
    return 0;  /* 0x100847090 */
    t216 = sub_100825990(0x43f10000, 0x1100000, 0x70a610d1, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100847098 */
    t217 = sub_100825990(0x43f10000, 0x1100000, 0x70a610d1, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100847110 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27d68, 0x1));  /* table 101c27d68, 64 entries */  /* 0x100847124 */
    return 0;  /* 0x100847124 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087a9900845d30);  /* runtime-computed target */  /* 0x100847190 */
    return 0;  /* 0x100847190 */
    /* 0x1008471b0: umull x8, w8, w9 */
    t218 = (0xe1a0ff0f >> (*(uint32_t *)(0xb0980000))) & (*(uint32_t *)(0xb0980000)) + ((0xe1a0ff0f >> (*(uint32_t *)(0xb0980000))) | 0x6f420000);  /* 0x1008471c8 */
    t219 = ((t218 | 0xbc920000) * (t218 & 0xbc920000) + (t218 | ~ 0xbc920000) * (t218 & ~ 0xbc920000) < 0xbf930000 ? 1 : 0);  /* 0x1008471fc */
    /* decoy store removed: slot never read */
    /* 0x10084723c: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    if ((((0x1fdf01ef >> (*(uint32_t *)(0xb0980000))) + 0x7e250000) > 0x36110000)) goto L_100844f48;  /* 0x100847260 */
    goto L_10084722c;  /* 0x100847260 */
    *(uint64_t *)(0x1 + 0xdc) = 0x0;  /* 0x1008472b8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0xe0)) + (0x0)));  /* runtime-computed target */  /* 0x1008472c8 */
    return 0;  /* 0x1008472c8 */
    _objc_release(0x85fa0000);  /* 0x1008472d0 */
    /* 0x100847314: umull x8, w8, w9 */
    _objc_release(0x85fa0000);  /* 0x100847330 */
    /* decoy store removed: slot never read */
    if (((0x9e23117502dec539 >> (*(uint32_t *)(0xb0980000))) > 0xb6f0000)) goto L_1008472cc;  /* 0x100847344 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28308, 0x0));  /* table 101c28308, 64 entries */  /* 0x1008473dc */
    return 0;  /* 0x1008473dc */
L_1008473e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28318, 0x0));  /* table 101c28318, 64 entries */  /* 0x10084744c */
    return 0;  /* 0x10084744c */
    _objc_release(0x21090000);  /* 0x100847454 */
    _objc_release(0x21090000);  /* 0x1008474b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28328, 0x1));  /* table 101c28328, 64 entries */  /* 0x1008474c4 */
    return 0;  /* 0x1008474c4 */
    t220 = sub_10085b0fc(0, 0x1100000, 0x70a610d1, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1008474cc */
    *(uint64_t *)(0x1 + 0x12c) = 0x0;  /* 0x100847544 */
    *(uint64_t *)(0x1 + 0x11c) = 0x1;  /* 0x100847588 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x120)) + (0x1)));  /* runtime-computed target */  /* 0x100847598 */
    return 0;  /* 0x100847598 */
    t221 = sub_1006a6650(*(uint32_t *)(0xb0980000), 0x1100000, 0x70a610d1, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1008475a4 */
    t222 = (uint64_t)_objc_retainAutoreleasedReturnValue(t221);  /* 0x1008475ac */
    *(uint64_t *)(0x1 + 0x10c) = 0x1;  /* 0x100847624 */
    *(uint64_t *)(0x1 + 0xfc) = 0x0;  /* 0x100847668 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x100)) + (0x0)));  /* runtime-computed target */  /* 0x100847678 */
    return 0;  /* 0x100847678 */
    *(uint64_t *)(0x1 + 0xafc) = (0x85fa0000 == (*(uint32_t *)(0xb0980000)) ? 1 : 0);  /* 0x100847684 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0xb00)) + ((0x85fa0000 == (*(uint32_t *)(0xb0980000)) ? 1 : 0))));  /* runtime-computed target */  /* 0x10084769c */
    return 0;  /* 0x10084769c */
    t223 = sub_1001b04a0((*(uint32_t *)(0xb0980000) + 0x1018dd000) + (*(uint32_t *)(0xb0980000)), *(uint32_t *)(0xb0980000), 0x70a610d1, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1008476b0 */
    t224 = (uint64_t)_objc_retainAutoreleasedReturnValue(t223);  /* 0x1008476b8 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(0x1 + 0xa9c) = *(uint32_t *)(0xb0980000);  /* 0x1008476c4 */
    *(uint64_t *)(0x1 + 0xa8c) = 0x0;  /* 0x100847704 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0xa90)) + (0x0)));  /* runtime-computed target */  /* 0x100847714 */
    return 0;  /* 0x100847714 */
    /* 0x100847750: umull x8, w8, w9 */
    *(uint64_t *)(0x1 + 0xa6c) = (((0x4f37d5ff >> (*(uint32_t *)(0xb0980000))) + 0x140620000) < 0xb4ed0000 ? 1 : 0);  /* 0x100847784 */
    t225 = *(uint64_t *)((*(uint64_t *)(0x1 + 0xa70)) + ((((0x4f37d5ff >> (*(uint32_t *)(0xb0980000))) + 0x140620000) < 0xb4ed0000 ? 1 : 0)));  /* 0x10084778c */
    ax_indirect_jump(t225);  /* runtime-computed target */  /* 0x100847798 */
    return 0;  /* 0x100847798 */
    _objc_retainAutorelease(t224, *(uint32_t *)(0xb0980000), 0x70a610d1);  /* 0x10084779c */
    /* 0x1008477d8: umull x9, w8, w9 */
    t226 = ((0x807a0000 ^ (0x12d30000 >> (*(uint32_t *)(0xb0980000))) + (0x12d30000 >> (*(uint32_t *)(0xb0980000)) - 0x5dff28c4)) < 0x56450000 ? 1 : 0);  /* 0x100847800 */
    _objc_retainAutorelease(0, *(uint32_t *)(0xb0980000), 0x70a610d1);  /* 0x100847804 */
    *(uint64_t *)(0x1 + 0xa5c) = t226;  /* 0x100847808 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0xa60)) + (t226)));  /* runtime-computed target */  /* 0x100847818 */
    return 0;  /* 0x100847818 */
    *(uint64_t *)(0x1 + 0xa3c) = 0x1;  /* 0x100847864 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0xa40)) + (0x1)));  /* runtime-computed target */  /* 0x100847874 */
    return 0;  /* 0x100847874 */
    *(uint64_t *)(0x1 + 0xa2c) = 0x0;  /* 0x1008478b4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0xa30)) + (0x0)));  /* runtime-computed target */  /* 0x1008478c4 */
    return 0;  /* 0x1008478c4 */
    t227 = ax_msg(t224, "UTF8String", 1, 0x70a610d1);  /* 0x1008478d4 */
    *(uint64_t *)(0x1 + 0xa1c) = 0x1;  /* 0x100847920 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0xa20)) + (0x1)));  /* runtime-computed target */  /* 0x100847930 */
    return 0;  /* 0x100847930 */
    t228 = sub_100825990(t227, ax_selector("UTF8String"), 0x70a610d1, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100847938 */
    t229 = sub_100825990(t227, ax_selector("UTF8String"), 0x70a610d1, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100847980 */
    *(uint64_t *)(0x1 + 0xa0c) = 0x1;  /* 0x100847984 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0xa10)) + (0x1)));  /* runtime-computed target */  /* 0x100847994 */
    return 0;  /* 0x100847994 */
    *(uint64_t *)(0x1 + 0x9dc) = (t229 == (*(uint32_t *)(0xb0980000)) ? 1 : 0);  /* 0x1008479a0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x9e0)) + ((t229 == (*(uint32_t *)(0xb0980000)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1008479b0 */
    return 0;  /* 0x1008479b0 */
    *(uint64_t *)(0x1 + 0x9cc) = 0x0;  /* 0x100847a38 */
    *(uint64_t *)(0x1 + 0x9bc) = 0x1;  /* 0x100847a90 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x9c0)) + (0x1)));  /* runtime-computed target */  /* 0x100847aa0 */
    return 0;  /* 0x100847aa0 */
    t230 = sub_100008000(t227, ax_selector("UTF8String"), 0x70a610d1, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100847aa8 */
    *(uint64_t *)(0x1 + 0x9ac) = 0x0;  /* 0x100847adc */
    *(uint64_t *)(0x1 + 0x99c) = *(uint32_t *)(0xb0980000);  /* 0x100847ae4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x9a0)) + 0x8));  /* runtime-computed target */  /* 0x100847af4 */
    return 0;  /* 0x100847af4 */
    t231 = sub_1001badf4(t230, ax_selector("UTF8String"), 0x70a610d1, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100847af8 */
    t232 = (0xf3770000 & ~ (*(uint32_t *)(0xb0980000) + 0x82098024)) | ((*(uint32_t *)(0xb0980000) + 0x82098024) & ~ 0xf3770000) ^ 0xf1700000;  /* 0x100847b38 */
    /* 0x100847b54: umull x8, w8, w9 */
    t233 = ((t232 | ~ ((*(uint32_t *)(0xb0980000) + 0x82098024) | ~ 0x2070000)) >> (*(uint32_t *)(0xb0980000)) | ~ 0xc89d0000) & ~ ((t232 | ~ ((*(uint32_t *)(0xb0980000) + 0x82098024) | ~ 0x2070000)) >> (*(uint32_t *)(0xb0980000)) & ~ 0xc89d0000);  /* 0x100847b6c */
    *(uint64_t *)(0x1 + 0x98c) = (t233 > 0x97320000 ? 1 : 0);  /* 0x100847b80 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x990)) + ((t233 > 0x97320000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100847b90 */
    return 0;  /* 0x100847b90 */
    /* 0x100847be8: umull x10, w10, w11 */
    *(uint64_t *)(0x1 + 0x14c) = ((0xc1ca22b4260e0000 >> (*(uint32_t *)(0xb0980000))) != 0xd3dd0000 ? 1 : 0);  /* 0x100847c00 */
    *(uint64_t *)(0x1 + 0x13c) = 0x1;  /* 0x100847c68 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x140)) + (0x1)));  /* runtime-computed target */  /* 0x100847c78 */
    return 0;  /* 0x100847c78 */
    *(uint64_t *)(0x1 + 0x17c) = 0x1;  /* 0x100847cc8 */
    *(uint64_t *)(0x1 + 0x16c) = 0x1;  /* 0x100847d08 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x170)) + (0x1)));  /* runtime-computed target */  /* 0x100847d18 */
    return 0;  /* 0x100847d18 */
L_100847d1c:;
    *(uint64_t *)(0x1 + 0xd2c) = 0x101a1e000;  /* 0x100847d20 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0xd30)) + 0x8));  /* runtime-computed target */  /* 0x100847d30 */
    return 0;  /* 0x100847d30 */
L_100847d34:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x58) = *(uint64_t *)(0x85fa0000);  /* 0x100847d34 */
    _objc_retain(*(uint64_t *)(0x85fa0000));  /* 0x100847d38 */
    *(uint64_t *)(0x1 + 0xcfc) = 0x1;  /* 0x100847d74 */
L_100847d98:;
    /* 0x100847da8: umull x14, w14, w11 */
    t234 = (0x785e0000 & ~ (0x24cec5fffded028c >> (*(uint32_t *)(0xb0980000))) >> (*(uint32_t *)(0xb0980000))) | ((0x24cec5fffded028c >> (*(uint32_t *)(0xb0980000))) >> (*(uint32_t *)(0xb0980000)) & ~ 0x785e0000);  /* 0x100847db8 */
    *(uint64_t *)(0x1 + 0xcec) = ((t234 + 0x762a0000) > 0xda60000 ? 1 : 0);  /* 0x100847dc8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0xcf0)) + (((t234 + 0x762a0000) > 0xda60000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100847dd8 */
    return 0;  /* 0x100847dd8 */
    t235 = ax_msg(0, "UTF8String", 1, 0);  /* 0x100847de0 */
    t236 = (uint64_t)_objc_retainAutoreleasedReturnValue(t235);  /* 0x100847de8 */
    /* 0x100847e34: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28408, 0x0));  /* table 101c28408, 64 entries */  /* 0x100847eb8 */
    return 0;  /* 0x100847eb8 */
    t237 = sub_10026225c(0x70f00000, t236, 0, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100847ec4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28418, t237));  /* table 101c28418, 64 entries */  /* 0x100847ed8 */
    return 0;  /* 0x100847ed8 */
    /* 0x100847f20: umull x11, w11, w12 */
    t238 = (((0x83c53645 >> (*(uint32_t *)(0xb0980000))) * 0x75610000) + 0x24340000) - (((0x83c53645 >> (*(uint32_t *)(0xb0980000))) * 0x75610000) & 0x24340000);  /* 0x100847f44 */
    /* decoy store removed: slot never read */
    if ((t238 != 0x5f680000)) goto L_100847f6c;  /* 0x100847f68 */
    t239 = ((0xb4490000 & ~ (0xbe61236e / 0xb531ef1a)) | ((0xbe61236e / 0xb531ef1a) & ~ 0xb4490000) ^ 0x9d5a0000) | ~ ((0xbe61236e / 0xb531ef1a) | ~ 0x29130000);  /* 0x100847fa4 */
    t240 = ((t239 | 0x57180000) * (t239 & 0x57180000) + (t239 & ~ 0x57180000) * (0x57180000 & ~ t239) != 0xd5470000 ? 1 : 0);  /* 0x100847fcc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28438, t240));  /* table 101c28438, 64 entries */  /* 0x100847fe0 */
    return 0;  /* 0x100847fe0 */
    /* 0x100848044: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28458, 0x0));  /* table 101c28458, 64 entries */  /* 0x1008480c0 */
    return 0;  /* 0x1008480c0 */
    t241 = sub_1001b04a0(t226 + (*(uint32_t *)(0xb0980000)), *(uint32_t *)(0xb0980000), 0, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1008480cc */
    _objc_retainAutoreleasedReturnValue(t241);  /* 0x1008480d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28468, 0x1));  /* table 101c28468, 64 entries */  /* 0x100848158 */
    return 0;  /* 0x100848158 */
    _objc_retainAutorelease(0, *(uint32_t *)(0xb0980000), 0);  /* 0x10084815c */
    /* 0x100848184: umull x8, w8, w9 */
    t242 = ((0x98e4aec >> (*(uint32_t *)(0xb0980000))) | ~ 0x80050000) & (0x80050000 | ~ (0x98e4aec >> (*(uint32_t *)(0xb0980000))));  /* 0x100848194 */
    _objc_retainAutorelease(0, *(uint32_t *)(0xb0980000), 0);  /* 0x1008481a8 */
    /* decoy store removed: slot never read */
    if ((t242 == 0xac180000)) goto L_100848160;  /* 0x1008481bc */
    t243 = (0xb260000 & ~ ((0xb83f8072 / 0xf1e02b66) * 0x3ac90000)) | (((0xb83f8072 / 0xf1e02b66) * 0x3ac90000) & ~ 0xb260000) ^ 0x8b3c0000;  /* 0x10084820c */
    /* decoy store removed: slot never read */
    if (((t243 + 0x209f0000) < 0xd0d60000)) goto L_100848240;  /* 0x10084823c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28498, 0x1));  /* table 101c28498, 64 entries */  /* 0x100848298 */
    return 0;  /* 0x100848298 */
    /* 0x1008482d0: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c284b8, 0x0));  /* table 101c284b8, 64 entries */  /* 0x100848348 */
    return 0;  /* 0x100848348 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa0) = 0;  /* 0x10084834c */
    t244 = ax_msg(0, "UTF8String", 1, 0);  /* 0x100848350 */
    /* 0x100848380: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t245 = ax_dispatch(0x101c284c8, ((((0x285d2910f >> (*(uint32_t *)(0xb0980000))) - 0x208d0000) + 0x7cb60000) < 0xb1140000 ? 1 : 0));  /* 0x1008483bc */
    ax_indirect_jump(t245);  /* runtime-computed target */  /* 0x1008483c4 */
    return 0;  /* 0x1008483c4 */
    /* 0x100848404: eon w11, w11, w12 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28ac8, 0x1));  /* table 101c28ac8, 64 entries */  /* 0x100848480 */
    return 0;  /* 0x100848480 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28b48, 0x0));  /* table 101c28b48, 64 entries */  /* 0x10084857c */
    return 0;  /* 0x10084857c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28ae8, 0x1));  /* table 101c28ae8, 64 entries */  /* 0x100848670 */
    return 0;  /* 0x100848670 */
    t246 = (((0xa342c6b6 / 0xe775296b) ^ 0x60160000) & 0x66d70000) + (0x92a90000 | ~ (((0xa342c6b6 / 0xe775296b) ^ 0x60160000) & 0x66d70000));  /* 0x1008486ac */
    /* decoy store removed: slot never read */
    if (((t246 + (*(uint32_t *)(0xb0980000))) < 0x8c30000)) goto L_1008486d8;  /* 0x1008486d4 */
    /* 0x100848704: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((/* ubfx */ 0) < 0x46150000)) goto L_100848730;  /* 0x10084872c */
    goto L_1008486d8;  /* 0x10084872c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087a9900847ddc);  /* runtime-computed target */  /* 0x1008487d0 */
    return 0;  /* 0x1008487d0 */
L_1008487d4:;
    t247 = sub_1017189b4(t244, ax_selector("dataWithContentsOfFile:"), 0, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1008487d4 */
L_1008487d8:;
    t248 = ((0x8bc2d06d03000000 & (t242 == 0xac180000 ? 1 : 0)) | ~ (0x8bc2d06d03000000 | (t242 == 0xac180000 ? 1 : 0)) < 0xa1d50000 ? 1 : 0);  /* 0x100848838 */
    t249 = sub_1017189b4(t247, ax_selector("dataWithContentsOfFile:"), 0, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084883c */
    *(uint64_t *)(t236 + 0xe2c) = t248;  /* 0x100848840 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t236 + 0xe30)) + (t248)));  /* runtime-computed target */  /* 0x100848850 */
    return 0;  /* 0x100848850 */
    t250 = (*(uint64_t *)((*(uint64_t *)(t236 + 0xe30)) + (t248))) & ((*(uint32_t *)(0xa1d50000 + 0x71c)) / (*(uint32_t *)(0x80be7e72a8a89370 + 0x720)) | 0x342e0000);  /* 0x10084886c */
    t251 = ((*(uint32_t *)(0xa1d50000 + 0x71c)) / (*(uint32_t *)(0x80be7e72a8a89370 + 0x720)) | 0x342e0000) + (*(uint64_t *)((*(uint64_t *)(t236 + 0xe30)) + (t248)));  /* 0x100848870 */
    /* decoy store removed: slot never read */
    if ((((t251 - t250) | 0x846f0000) < 0x34620000)) goto L_100848b70;  /* 0x1008488a4 */
    goto L_100848bc4;  /* 0x1008488a4 */
    /* 0x100848910: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0x26147bf269280000 >> (*(uint32_t *)(0xb0980000))) == 0x34ff0000)) goto L_10084af90;  /* 0x100848938 */
    goto L_10084af98;  /* 0x100848938 */
    /* 0x100848960: umull x9, w9, w10 */
    t252 = (0x3de208e1 / 0xbcbb20c9) >> (*(uint32_t *)(0xb0980000)) + (0xa0d30000 | ~ (0x3de208e1 / 0xbcbb20c9) >> (*(uint32_t *)(0xb0980000)));  /* 0x100848974 */
    t253 = (0x9a210000 & ~ (t252 + (*(uint32_t *)(0xb0980000)))) | ((t252 + (*(uint32_t *)(0xb0980000))) & ~ 0x9a210000) ^ 0x44ec0000;  /* 0x100848998 */
    /* decoy store removed: slot never read */
    /* 0x1008489f8: umull x14, w14, w11 */
    t254 = ((0xeecbfedf >> (*(uint32_t *)(0xb0980000))) | ~ 0x6f750000) * ((0xeecbfedf >> (*(uint32_t *)(0xb0980000))) & ~ 0x6f750000);  /* 0x100848a0c */
    t255 = ((0xeecbfedf >> (*(uint32_t *)(0xb0980000))) | 0x6f750000) * ((0xeecbfedf >> (*(uint32_t *)(0xb0980000))) & 0x6f750000) + t254;  /* 0x100848a18 */
    /* decoy store removed: slot never read */
    if (((t255 + 0x117e0000) < 0xa2790000)) goto L_100843838;  /* 0x100848a38 */
    goto L_1008489e4;  /* 0x100848a38 */
    t256 = ((((0x5f35360e / 0xb922c52d) + 0x6d2a0000) - ((0x5f35360e / 0xb922c52d) & 0x6d2a0000) | 0x626b0000) + 0x4bcb0000) - 0x18df0000;  /* 0x100848a8c */
    /* decoy store removed: slot never read */
    if (((t256 - 0x4bcb0000) > 0xafe90000)) goto L_10084c684;  /* 0x100848ab8 */
    goto L_10084c68c;  /* 0x100848ab8 */
    return (uint64_t)t249;  /* 0x100848ad8 */
    t257 = objc_msgSend(*(uint32_t *)(0xb0980000) + 0x1018dd000, t70);  /* 0x100848ae0 */
    t258 = sub_100825990(t257, t70, 0, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100848ae8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28cc8, 0x1));  /* table 101c28cc8, 64 entries */  /* 0x100848b6c */
    return 0;  /* 0x100848b6c */
    t259 = (((0x15a5461f / 0xeb8fc5ab) | 0x342e0000) + 0xe26f0000) - (0xe26f0000 & ((0x15a5461f / 0xeb8fc5ab) | 0x342e0000)) | 0x846f0000;  /* 0x100848b9c */
    /* decoy store removed: slot never read */
    if ((t259 < 0x34620000)) goto L_100848b70;  /* 0x100848bc0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28cf8, 0x0));  /* table 101c28cf8, 64 entries */  /* 0x100848c9c */
    return 0;  /* 0x100848c9c */
    /* decoy store removed: slot never read */
    if ((t258 == (*(uint32_t *)(0xb0980000)))) goto L_100848d58;  /* 0x100848cb8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((0xb1ce0000 == (*(uint32_t *)(0xb0980000) + 0xc61f0000))) goto L_100848d34;  /* 0x100848d4c */
    t260 = sub_100008000(t257, 0x0, 0x60890000, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100848d54 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28d48, 0x0));  /* table 101c28d48, 64 entries */  /* 0x100848e00 */
    return 0;  /* 0x100848e00 */
    t261 = sub_1001badf4(t260, 0x0, 0x60890000, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100848e04 */
    t262 = sub_100825990(t257, 0x0, 0x60890000, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100848e0c */
    /* decoy store removed: slot never read */
    if ((t262 == (*(uint32_t *)(0xb0980000)))) goto L_100848e2c;  /* 0x100848e28 */
    goto L_100848f5c;  /* 0x100848e28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28fa8, 0x1));  /* table 101c28fa8, 64 entries */  /* 0x100848e8c */
    return 0;  /* 0x100848e8c */
    /* 0x100848e98: svc #0x80 */
    /* 0x100848ea0: svc #0x80 */
    if (((*(uint32_t *)(0xb0980000)) <= (*(uint32_t *)(0xb0980000)))) goto L_100848ebc;  /* 0x100848ea8 */
L_100848eac:;
    /* 0x100848eb8: svc #0x80 */
L_100848ebc:;
    /* 0x100848ee8: umull x8, w8, w9 */
    /* 0x100848f08: svc #0x80 */
    /* 0x100848f10: svc #0x80 */
    if (((*(uint32_t *)(0xb0980000)) <= (*(uint32_t *)(0xb0980000)))) goto L_100848f2c;  /* 0x100848f18 */
L_100848f1c:;
    /* 0x100848f28: svc #0x80 */
L_100848f2c:;
    /* decoy store removed: slot never read */
    if (((0xbebb00a4 >> (*(uint32_t *)(0xb0980000))) == 0x39ae0000)) goto L_100848ebc;  /* 0x100848f3c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087a9900846cf0);  /* runtime-computed target */  /* 0x100848f58 */
    return 0;  /* 0x100848f58 */
    t263 = (uint64_t)_dispatch_time(*(uint32_t *)(0xb0980000), 0x165a00000, *(uint32_t *)(0xb0980000));  /* 0x100848f6c */
    /* decoy store removed: slot never read */
    _dispatch_get_global_queue(*(uint32_t *)(0xb0980000), *(uint32_t *)(0xb0980000), *(uint32_t *)(0xb0980000));  /* 0x100848fc0 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100848fc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087a9900848fe0);  /* runtime-computed target */  /* 0x100848fdc */
    return 0;  /* 0x100848fdc */
    /* 0x10084903c: umull x8, w8, w9 */
    t264 = (((((0x40809042 << (*(uint32_t *)(0xb0980000))) - 0x72f9b146) + 0xcfa20000) ^ 0x8e210000) >> (*(uint32_t *)(0xb0980000)) != 0x25ae0000 ? 1 : 0);  /* 0x100849050 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28d88, t264));  /* table 101c28d88, 64 entries */  /* 0x100849064 */
    return 0;  /* 0x100849064 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29208, 0x0));  /* table 101c29208, 64 entries */  /* 0x10084912c */
    return 0;  /* 0x10084912c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27cb8, 0));  /* table 101c27cb8, 64 entries */  /* 0x100849148 */
    return 0;  /* 0x100849148 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28398, 0x0));  /* table 101c28398, 64 entries */  /* 0x1008491c0 */
    return 0;  /* 0x1008491c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087a9900848674);  /* runtime-computed target */  /* 0x1008491d8 */
    return 0;  /* 0x1008491d8 */
    /* decoy store removed: slot never read */
    if ((0x4008000000000211 == (*(uint32_t *)(0xb0980000)))) goto L_1008494e4;  /* 0x1008491f4 */
    t265 = (uint64_t)_dispatch_time(*(uint32_t *)(0xb0980000), 0x165a00000, *(uint32_t *)(0xb0980000));  /* 0x100849208 */
    t266 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0xb0980000), *(uint32_t *)(0xb0980000), *(uint32_t *)(0xb0980000));  /* 0x100849218 */
    t267 = (uint64_t)_objc_retainAutoreleasedReturnValue(t266);  /* 0x100849220 */
    t268 = (uint64_t)_dispatch_after(t265, t267, *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x100849238 */
    _objc_release(t267);  /* 0x100849240 */
    /* decoy store removed: slot never read */
    /* 0x1008492f0: umull x16, w16, w14 */
    t269 = ((0xffffffff54b73fe5 >> (*(uint32_t *)(0xb0980000))) & 0xc56d0000) + ((0xffffffff54b73fe5 >> (*(uint32_t *)(0xb0980000))) | 0xc56d0000);  /* 0x100849300 */
    /* decoy store removed: slot never read */
    if ((t269 != 0xf9f20000)) goto L_100849320;  /* 0x10084931c */
    goto L_1008492d0;  /* 0x10084931c */
    t270 = sub_100af9a94(0, *(uint32_t *)(0xb0980000), *(uint32_t *)(0xb0980000) + 0x101931000, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100849328 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa8) = 0;  /* 0x10084932c */
    t271 = ((0x8c3f7a22 / 0x600e5117) | 0x71fc0000) * ((0x8c3f7a22 / 0x600e5117) & 0x71fc0000) + ((0x8c3f7a22 / 0x600e5117) & ~ 0x71fc0000) * (0x71fc0000 & ~ (0x8c3f7a22 / 0x600e5117));  /* 0x100849380 */
    t272 = ((t271 & ~ (t271 ^ 0x47500000)) | 0x54bd0000) * ((t271 & ~ (t271 ^ 0x47500000)) & 0x54bd0000) + ((t271 & ~ (t271 ^ 0x47500000)) & ~ 0x54bd0000) * (0x54bd0000 & ~ (t271 & ~ (t271 ^ 0x47500000)));  /* 0x1008493b0 */
    /* decoy store removed: slot never read */
    if ((t272 < 0x9e900000)) goto L_100849438;  /* 0x1008493f4 */
    /* 0x100849400: svc #0x80 */
    /* 0x100849408: svc #0x80 */
    if (((*(uint32_t *)(0xb0980000)) <= (*(uint32_t *)(0xb0980000)))) goto L_100849424;  /* 0x100849410 */
L_100849414:;
    /* 0x100849420: svc #0x80 */
L_100849424:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) = *(uint32_t *)(0xb0980000) + 0x100837000;  /* 0x100849434 */
    /* 0x100849498: svc #0x80 */
    /* 0x1008494a0: svc #0x80 */
    if (((*(uint32_t *)(0xb0980000)) <= (*(uint32_t *)(0xb0980000)))) goto L_1008494bc;  /* 0x1008494a8 */
L_1008494ac:;
    /* 0x1008494b8: svc #0x80 */
L_1008494bc:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) = *(uint32_t *)(0xb0980000) + 0x100837000;  /* 0x1008494cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29478, 0x1));  /* table 101c29478, 64 entries */  /* 0x1008494e0 */
    return 0;  /* 0x1008494e0 */
    /* 0x1008494f0: svc #0x80 */
    /* 0x1008494f8: svc #0x80 */
    if (((*(uint32_t *)(0xb0980000)) <= (*(uint32_t *)(0xb0980000)))) goto L_100849514;  /* 0x100849500 */
L_100849504:;
    /* 0x100849510: svc #0x80 */
L_100849514:;
    /* 0x100849588: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if (((0xffffffffc42d1479 >> (*(uint32_t *)(0xb0980000))) == 0xa7520000)) goto L_1008495dc;  /* 0x1008495d8 */
    goto L_1008495f0;  /* 0x1008495d8 */
L_1008495dc:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90)) = *(uint32_t *)(0xb0980000) + 0x100837000;  /* 0x1008495ec */
L_1008495f0:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90)) = *(uint32_t *)(0xb0980000) + 0x100837000;  /* 0x100849640 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29758, 0x1));  /* table 101c29758, 64 entries */  /* 0x100849654 */
    return 0;  /* 0x100849654 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087a9900849130);  /* runtime-computed target */  /* 0x1008496c0 */
    return 0;  /* 0x1008496c0 */
    t273 = sub_100af9a94(0x23330000, *(uint32_t *)(0xb0980000), *(uint32_t *)(0xb0980000), 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1008496cc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = 0;  /* 0x1008496d0 */
L_1008496d4:;
    /* decoy store removed: slot never read */
    if ((((0x1f854717fd325d3c | (*(uint32_t *)(0xb0980000))) & 0x12480000) < 0x4f500000)) goto L_10084c4ec;  /* 0x10084976c */
    goto L_10084c4b0;  /* 0x10084976c */
    t274 = ((*(uint32_t *)(0xb0980000) + 0x581fffff) | 0xb6a60000) * ((*(uint32_t *)(0xb0980000) + 0x581fffff) & 0xb6a60000) + ((*(uint32_t *)(0xb0980000) + 0x581fffff) | ~ 0xb6a60000) * ((*(uint32_t *)(0xb0980000) + 0x581fffff) & ~ 0xb6a60000);  /* 0x1008497e0 */
    /* decoy store removed: slot never read */
    if ((t274 != 0xe1a10000)) goto L_10084c0dc;  /* 0x100849804 */
    goto L_10084c0d4;  /* 0x100849804 */
L_100849808:;
    _objc_release(0);  /* 0x10084980c */
    goto L_10084b0dc;  /* 0x100849810 */
L_100849814:;
    _objc_release(t273);  /* 0x100849818 */
    /* 0x100849838: umull x8, w8, w9 */
    t275 = (((0xa2868eaa >> (*(uint32_t *)(0xb0980000))) - 0xa9bc0000) & 0x27db0000) | ~ (((0xa2868eaa >> (*(uint32_t *)(0xb0980000))) - 0xa9bc0000) | ~ 0x27db0000);  /* 0x100849850 */
    _objc_release(t273);  /* 0x100849868 */
    *(uint64_t *)(0x46490000 + 0xb3c) = (t275 < 0xb8790000 ? 1 : 0);  /* 0x10084986c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x46490000 + 0xb40)) + ((t275 < 0xb8790000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10084987c */
    return 0;  /* 0x10084987c */
    /* 0x1008498bc: umull x11, w11, w12 */
    /* 0x1008498d8: umull x11, w11, w12 */
    *(uint64_t *)(0x46490000 + 0xb1c) = (((0x296f2146 >> (*(uint32_t *)(0xb0980000))) * 0x52940000) >> (*(uint32_t *)(0xb0980000)) != 0xa32c0000 ? 1 : 0);  /* 0x1008498f0 */
    *(uint64_t *)(0x46490000 + 0xb0c) = 0x1;  /* 0x10084993c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x46490000 + 0xb10)) + (0x1)));  /* runtime-computed target */  /* 0x10084994c */
    return 0;  /* 0x10084994c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29368, 0x0));  /* table 101c29368, 64 entries */  /* 0x1008499c0 */
    return 0;  /* 0x1008499c0 */
    /* 0x100849a24: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t276 = ax_dispatch(0x101c29378, ((0x8b4bafccc273540 >> (*(uint32_t *)(0xb0980000))) >> (*(uint32_t *)(0xb0980000)) < 0xd5380000 ? 1 : 0));  /* 0x100849a44 */
    ax_indirect_jump(t276);  /* runtime-computed target */  /* 0x100849a4c */
    return 0;  /* 0x100849a4c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29398, 0x1));  /* table 101c29398, 64 entries */  /* 0x100849b3c */
    return 0;  /* 0x100849b3c */
    t277 = sub_100af9a94(t273, *(uint32_t *)(0xb0980000), 0x12050000, 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100849b48 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = 0;  /* 0x100849b4c */
    goto L_100849c18;  /* 0x100849b50 */
L_100849b54:;
    /* 0x100849b7c: umull x9, w9, w10 */
    t278 = (((0x5df26fb / 0x71973be9) >> (*(uint32_t *)(0xb0980000)) >> (*(uint32_t *)(0xb0980000)) | 0xd6a20000) == 0x516d0000 ? 1 : 0);  /* 0x100849b9c */
    *(uint64_t *)(0x46490000 + 0x62c) = t278;  /* 0x100849ba0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x46490000 + 0x630)) + (t278)));  /* runtime-computed target */  /* 0x100849bb0 */
    return 0;  /* 0x100849bb0 */
    *(uint64_t *)(0x46490000 + 0x61c) = 0x0;  /* 0x100849bf8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x46490000 + 0x620)) + (0x0)));  /* runtime-computed target */  /* 0x100849c08 */
    return 0;  /* 0x100849c08 */
    _objc_begin_catch(t277, *(uint32_t *)(0xb0980000), 0x12050000);  /* 0x100849c0c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = *(uint32_t *)(0xb0980000);  /* 0x100849c14 */
L_100849c18:;
    *(uint64_t *)(0x46490000 + 0x87c) = 0x1;  /* 0x100849c98 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x46490000 + 0x880)) + (0x1)));  /* runtime-computed target */  /* 0x100849cb0 */
    return 0;  /* 0x100849cb0 */
    /* 0x100849cbc: svc #0x80 */
    /* 0x100849cc4: svc #0x80 */
    if (((*(uint32_t *)(0xb0980000)) <= (*(uint32_t *)(0xb0980000)))) goto L_100849ce0;  /* 0x100849ccc */
L_100849cd0:;
    /* 0x100849cdc: svc #0x80 */
L_100849ce0:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) = *(uint32_t *)(0xb0980000) + 0x100837000;  /* 0x100849cf0 */
    /* 0x100849d48: svc #0x80 */
    /* 0x100849d50: svc #0x80 */
    if (((*(uint32_t *)(0xb0980000)) <= (*(uint32_t *)(0xb0980000)))) goto L_100849d6c;  /* 0x100849d58 */
L_100849d5c:;
    /* 0x100849d68: svc #0x80 */
L_100849d6c:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) = *(uint32_t *)(0xb0980000) + 0x100837000;  /* 0x100849d7c */
    *(uint64_t *)(0x46490000 + 0x86c) = 0x1;  /* 0x100849d80 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x46490000 + 0x870)) + (0x1)));  /* runtime-computed target */  /* 0x100849d90 */
    return 0;  /* 0x100849d90 */
    /* 0x100849dbc: umull x10, w10, w11 */
    t279 = (((0xba74ce48 / 0xfe9909c5) + 0x4f910000) - (*(uint64_t *)((*(uint64_t *)(0x46490000 + 0x870)) + (0x1))) - 0x4f910000) >> (*(uint32_t *)(0xb0980000));  /* 0x100849dc0 */
    /* decoy store removed: slot never read */
    if (((t279 ^ 0xa9b60000) < 0x4c430000)) goto L_100849d94;  /* 0x100849df8 */
    t280 = ax_msg(0x4008000000000213, "numberWithBool:", 1, *(uint32_t *)(0xb0980000));  /* 0x100849e08 */
    t281 = (uint64_t)_objc_retainAutoreleasedReturnValue(t280);  /* 0x100849e10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29298, 0x1));  /* table 101c29298, 64 entries */  /* 0x100849e9c */
    return 0;  /* 0x100849e9c */
    /* 0x100849ec0: eon w11, w11, w8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c292a8, 0x0));  /* table 101c292a8, 64 entries */  /* 0x100849ef0 */
    return 0;  /* 0x100849ef0 */
    goto L_100844f48;  /* 0x100849ef8 */
L_100849efc:;
    _objc_release(0x1);  /* 0x100849f00 */
    _objc_release(0x1);  /* 0x100849f54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27c68, 0x0));  /* table 101c27c68, 64 entries */  /* 0x100849f68 */
    return 0;  /* 0x100849f68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27c78, 0x0));  /* table 101c27c78, 64 entries */  /* 0x100849fdc */
    return 0;  /* 0x100849fdc */
    /* decoy store removed: slot never read */
    t282 = ax_dispatch(0x101c29418, ((0x2a3d0000 & ~ (((0x1a7abd72 / 0xecd4946e) ^ 0x2280000) & ~ 0x9cc70000)) < 0x444b0000 ? 1 : 0));  /* 0x10084a040 */
    ax_indirect_jump(t282);  /* runtime-computed target */  /* 0x10084a048 */
    return 0;  /* 0x10084a048 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29428, 0x0));  /* table 101c29428, 64 entries */  /* 0x10084a0a4 */
    return 0;  /* 0x10084a0a4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28388, 0x0));  /* table 101c28388, 64 entries */  /* 0x10084a168 */
    return 0;  /* 0x10084a168 */
    t283 = sub_100af9a94(0, *(uint32_t *)(0xb0980000), *(uint32_t *)(0xb0980000), 0x40000000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084a174 */
    goto L_10084a25c;  /* 0x10084a17c */
L_10084a180:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80007a990084a198);  /* runtime-computed target */  /* 0x10084a194 */
    return 0;  /* 0x10084a194 */
    /* 0x10084a1c4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t284 = ax_dispatch(0x101c28008, ((0xe0388ce4aab00000 >> (*(uint32_t *)(0xb0980000))) >> (*(uint32_t *)(0xb0980000)) == 0x4e230000 ? 1 : 0));  /* 0x10084a1e4 */
    ax_indirect_jump(t284);  /* runtime-computed target */  /* 0x10084a1ec */
    return 0;  /* 0x10084a1ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28018, 0x0));  /* table 101c28018, 64 entries */  /* 0x10084a258 */
    return 0;  /* 0x10084a258 */
L_10084a25c:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa0) = 0x101c28018;  /* 0x10084a25c */
    /* 0x10084a298: svc #0x80 */
    /* 0x10084a2a0: svc #0x80 */
    if (((*(uint32_t *)(0xb0980000)) <= (*(uint32_t *)(0xb0980000)))) goto L_10084a2bc;  /* 0x10084a2a8 */
L_10084a2ac:;
    /* 0x10084a2b8: svc #0x80 */
L_10084a2bc:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x8)) = *(uint32_t *)(0xb0980000) + 0x100837000;  /* 0x10084a2cc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = 0x26d550000;  /* 0x10084a2e0 */
    goto L_10083cc10;  /* 0x10084a310 */
L_10084a314:;
    t285 = ax_msg(*(uint32_t *)(0xb0980000), "dataWithContentsOfFile:options:error:", 3, 0, *(uint32_t *)(0xb0980000), 0x444b0000);  /* 0x10084a328 */
    t286 = (uint64_t)_objc_retainAutoreleasedReturnValue(t285);  /* 0x10084a330 */
    *(uint64_t *)(0x7ce60000 + 0xd3c) = *(uint32_t *)(0xb0980000);  /* 0x10084a33c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0xd40)) + 0x8));  /* runtime-computed target */  /* 0x10084a34c */
    return 0;  /* 0x10084a34c */
L_10084a350:;
    *(uint64_t *)(0x7ce60000 + 0xd2c) = *(uint32_t *)(0xb0980000);  /* 0x10084a354 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0xd30)) + 0x8));  /* runtime-computed target */  /* 0x10084a364 */
    return 0;  /* 0x10084a364 */
    /* 0x10084a3b8: umull x9, w9, w10 */
    *(uint64_t *)(0x7ce60000 + 0x28c) = ((0x10b026ff1 >> (*(uint32_t *)(0xb0980000))) > 0x6b220000 ? 1 : 0);  /* 0x10084a3d0 */
    *(uint64_t *)(0x7ce60000 + 0x27c) = 0x1;  /* 0x10084a418 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0x280)) + (0x1)));  /* runtime-computed target */  /* 0x10084a428 */
    return 0;  /* 0x10084a428 */
    t287 = (uint64_t)_dispatch_after(0x7ce60000, 0xc4b20000, *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084a43c */
    _objc_release(0xc4b20000);  /* 0x10084a444 */
    t288 = (uint64_t)_dispatch_after(0x7ce60000, 0xc4b20000, *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084a498 */
    _objc_release(0xc4b20000);  /* 0x10084a4a0 */
    /* decoy store removed: slot never read */
    if (((((t286 - 0xffffffffd9fb9cc1) + 0x71eb0000) | 0x5ad30000) < 0x6eff0000)) goto L_10084a42c;  /* 0x10084a4b4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27dd8, 0x0));  /* table 101c27dd8, 64 entries */  /* 0x10084a564 */
    return 0;  /* 0x10084a564 */
    *(uint64_t *)((sp + (*(uint32_t *)(0xb0980000))) + 0x3ffc) = 0x0;  /* 0x10084a5e4 */
    ax_indirect_jump(ax_dispatch(0x101c27cd8, 0x0));  /* table 101c27cd8, 64 entries */  /* 0x10084a5f4 */
    return 0;  /* 0x10084a5f4 */
    t289 = sub_1001b04a0((*(uint32_t *)(0xb0980000) + 0x1018dd000) + (*(uint32_t *)(0xb0980000)), *(uint32_t *)(0xb0980000), *(uint32_t *)(0xb0980000) + 0x101931000, *(uint32_t *)(0xb0980000), 0x444b0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084a610 */
    t290 = (uint64_t)_objc_retainAutoreleasedReturnValue(t289);  /* 0x10084a618 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa8) = t290;  /* 0x10084a61c */
    _objc_retainAutorelease(t290, *(uint32_t *)(0xb0980000), *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084a624 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087a990084a64c);  /* runtime-computed target */  /* 0x10084a648 */
    return 0;  /* 0x10084a648 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27cf8, 0x0));  /* table 101c27cf8, 64 entries */  /* 0x10084a6c8 */
    return 0;  /* 0x10084a6c8 */
    t291 = ax_msg(t290, "UTF8String", 1, *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084a6d8 */
    /* 0x10084a728: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((0xb0379a0004e80000 >> (*(uint32_t *)(0xb0980000))) + 0x71bd0000) > 0x8eb0000)) goto L_10084a768;  /* 0x10084a75c */
    t292 = sub_100825990(t291, ax_selector("UTF8String"), *(uint32_t *)(0xb0980000) + 0x101931000, *(uint32_t *)(0xb0980000), 0x444b0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084a764 */
    t293 = sub_100825990(t291, ax_selector("UTF8String"), *(uint32_t *)(0xb0980000) + 0x101931000, *(uint32_t *)(0xb0980000), 0x444b0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084a7b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27d18, 0x0));  /* table 101c27d18, 64 entries */  /* 0x10084a7cc */
    return 0;  /* 0x10084a7cc */
    _objc_begin_catch(t291, ax_selector("UTF8String"), *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084a7d4 */
    _objc_begin_catch(t291, ax_selector("UTF8String"), *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084a81c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28f28, 0x1));  /* table 101c28f28, 64 entries */  /* 0x10084a834 */
    return 0;  /* 0x10084a834 */
L_10084a838:;
    *(uint64_t *)(0x7ce60000 + 0xe4c) = ((ax_dispatch(0x101c28f28, 0x1)) == (*(uint32_t *)(0xb0980000)) ? 1 : 0);  /* 0x10084a840 */
    t294 = *(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0xe50)) + (((ax_dispatch(0x101c28f28, 0x1)) == (*(uint32_t *)(0xb0980000)) ? 1 : 0)));  /* 0x10084a848 */
    ax_indirect_jump(t294);  /* runtime-computed target */  /* 0x10084a850 */
    return 0;  /* 0x10084a850 */
L_10084a854:;
    *(uint64_t *)(0x7ce60000 + 0xe3c) = 0x0;  /* 0x10084a8c0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0xe40)) + (0x0)));  /* runtime-computed target */  /* 0x10084a8d0 */
    return 0;  /* 0x10084a8d0 */
L_10084a8d4:;
    *(uint64_t *)(0x7ce60000 + 0xdec) = ((((*(uint32_t *)(0xb0980000) + 0x68ffffff) & 0x59010000) + 0x4ffc0000) > 0x3a110000 ? 1 : 0);  /* 0x10084a940 */
L_10084a95c:;
    *(uint64_t *)(0x7ce60000 + 0xddc) = 0x0;  /* 0x10084a980 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0xde0)) + (0x0)));  /* runtime-computed target */  /* 0x10084a990 */
    return 0;  /* 0x10084a990 */
L_10084a994:;
    *(uint64_t *)(0x7ce60000 + 0xdbc) = 0x1;  /* 0x10084a9f8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0xdc0)) + (0x1)));  /* runtime-computed target */  /* 0x10084aa0c */
    return 0;  /* 0x10084aa0c */
    _objc_release(((((t286 - 0xffffffffd9fb9cc1) + 0x71eb0000) | 0x5ad30000) < 0x6eff0000 ? 1 : 0));  /* 0x10084aa14 */
    /* 0x10084aa40: umull x8, w8, w9 */
    t295 = ((0x1ed1ca6b >> (*(uint32_t *)(0xb0980000))) | 0x10207b000) & ~ ((0x1ed1ca6b >> (*(uint32_t *)(0xb0980000))) & 0x10207b000);  /* 0x10084aa50 */
    t296 = ((t295 | 0x1cdc0000) * (t295 & 0x1cdc0000) + (t295 | ~ 0x1cdc0000) * (t295 & ~ 0x1cdc0000) < 0xd59d0000 ? 1 : 0);  /* 0x10084aa7c */
    _objc_release(((((t286 - 0xffffffffd9fb9cc1) + 0x71eb0000) | 0x5ad30000) < 0x6eff0000 ? 1 : 0));  /* 0x10084aa84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29228, t296));  /* table 101c29228, 64 entries */  /* 0x10084aa98 */
    return 0;  /* 0x10084aa98 */
    _objc_release(t296);  /* 0x10084aaa0 */
    _objc_release(t296);  /* 0x10084ab0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29a68, 0x1));  /* table 101c29a68, 64 entries */  /* 0x10084ab20 */
    return 0;  /* 0x10084ab20 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = *(uint64_t *)(0x1cdc0000 + 0x2b0);  /* 0x10084ab2c */
    t297 = objc_msgSend(0x1, *(uint64_t *)(0x1cdc0000 + 0x2b0));  /* 0x10084ab30 */
    *(uint64_t *)(0x7ce60000 + 0xac) = 0x1;  /* 0x10084ab88 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0xb0)) + (0x1)));  /* runtime-computed target */  /* 0x10084ab98 */
    return 0;  /* 0x10084ab98 */
    *(uint64_t *)(0x7ce60000 + 0x9c) = 0x1;  /* 0x10084abe8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0xa0)) + (0x1)));  /* runtime-computed target */  /* 0x10084abf8 */
    return 0;  /* 0x10084abf8 */
    *(uint64_t *)(0x7ce60000 + 0x7c) = (t297 == (*(uint32_t *)(0xb0980000)) ? 1 : 0);  /* 0x10084ac04 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0x80)) + ((t297 == (*(uint32_t *)(0xb0980000)) ? 1 : 0))));  /* runtime-computed target */  /* 0x10084ac14 */
    return 0;  /* 0x10084ac14 */
    t298 = (((0x80144e48 << (*(uint32_t *)(0xb0980000))) - 0xa89c6e48) ^ 0xb240000) + (*(uint32_t *)(0xb0980000)) + (*(uint32_t *)(0xb0980000));  /* 0x10084ac50 */
    *(uint64_t *)(0x7ce60000 + 0x5c) = ((t298 ^ 0x44310000) > 0x13ac0000 ? 1 : 0);  /* 0x10084ac70 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0x60)) + (((t298 ^ 0x44310000) > 0x13ac0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10084ac84 */
    return 0;  /* 0x10084ac84 */
    /* 0x10084acb0: umull x8, w8, w9 */
    *(uint64_t *)(0x7ce60000 + 0x4c) = (((0xf2caa893 >> (*(uint32_t *)(0xb0980000))) * 0x564a0000) == 0x33900000 ? 1 : 0);  /* 0x10084acd4 */
    t299 = *(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0x50)) + ((((0xf2caa893 >> (*(uint32_t *)(0xb0980000))) * 0x564a0000) == 0x33900000 ? 1 : 0)));  /* 0x10084acdc */
    ax_indirect_jump(t299);  /* runtime-computed target */  /* 0x10084ace4 */
    return 0;  /* 0x10084ace4 */
    t300 = ax_msg(0x4008000000000217, "defaultManager", 1, *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084acf0 */
    t301 = (uint64_t)_objc_retainAutoreleasedReturnValue(t300);  /* 0x10084acf8 */
    *(uint64_t *)(0x7ce60000 + 0x2c) = 0;  /* 0x10084ad00 */
    *(uint64_t *)(0x7ce60000 + 0x1c) = 0;  /* 0x10084ad04 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x7ce60000 + 0x20)));  /* runtime-computed target */  /* 0x10084ad14 */
    return 0;  /* 0x10084ad14 */
    goto L_10084b0dc;  /* 0x10084ad20 */
L_10084ad24:;
    t302 = (0xa89c6e48 & ~ ((0x473d90df & ~ (*(uint64_t *)(0x7ce60000 + 0x50))) + 0xf77b0000)) | (((0x473d90df & ~ (*(uint64_t *)(0x7ce60000 + 0x50))) + 0xf77b0000) & ~ 0xa89c6e48);  /* 0x10084ad64 */
    t303 = (0xa89c6e48 & ~ (*(uint64_t *)(*(uint64_t *)(0x7ce60000 + 0x20)))) | ((*(uint64_t *)(*(uint64_t *)(0x7ce60000 + 0x20))) & ~ 0xa89c6e48);  /* 0x10084ad68 */
    t304 = (t302 ^ t303) | ~ ((0x473d90df & ~ (*(uint64_t *)(0x7ce60000 + 0x50))) + 0xf77b0000) | ~ (*(uint64_t *)(*(uint64_t *)(0x7ce60000 + 0x20)));  /* 0x10084ad74 */
    /* decoy store removed: slot never read */
    if ((t304 < 0xdf7a0000)) goto L_10084ad9c;  /* 0x10084ad98 */
    goto L_10084ad24;  /* 0x10084ad98 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28518, 0x0));  /* table 101c28518, 64 entries */  /* 0x10084ae4c */
    return 0;  /* 0x10084ae4c */
    _objc_release(0);  /* 0x10084ae54 */
    _objc_autoreleaseReturnValue(t224);  /* 0x10084ae5c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29aa8, 0x1));  /* table 101c29aa8, 64 entries */  /* 0x10084af18 */
    return 0;  /* 0x10084af18 */
    _objc_release(t301);  /* 0x10084af20 */
    /* 0x10084af40: umull x8, w8, w9 */
    /* 0x10084af5c: umull x8, w8, w9 */
    t305 = (((((0x416df718ddc6be0 >> (*(uint32_t *)(0xb0980000))) - 0x1) - 0x1cdc0000) + 0x1) >> (*(uint32_t *)(0xb0980000)) < 0x80cb0000 ? 1 : 0);  /* 0x10084af70 */
    _objc_release(t301);  /* 0x10084af78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c27c88, t305));  /* table 101c27c88, 64 entries */  /* 0x10084af8c */
    return 0;  /* 0x10084af8c */
    _objc_begin_catch(t301, ax_selector("defaultManager"), *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084af94 */
    _objc_begin_catch(t301, ax_selector("defaultManager"), *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084afd8 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa8) = *(uint32_t *)(0xb0980000);  /* 0x10084afec */
    ax_indirect_jump(ax_dispatch(0x101c296a8, 0x0));  /* table 101c296a8, 64 entries */  /* 0x10084aff4 */
    return 0;  /* 0x10084aff4 */
L_10084aff8:;
    *(uint64_t *)(0x7ce60000 + 0xd5c) = 0x1;  /* 0x10084b054 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0xd60)) + (0x1)));  /* runtime-computed target */  /* 0x10084b064 */
    return 0;  /* 0x10084b064 */
L_10084b068:;
    *(uint64_t *)(0x7ce60000 + 0xd4c) = 0x1;  /* 0x10084b0c8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0xd50)) + (0x1)));  /* runtime-computed target */  /* 0x10084b0d8 */
    return 0;  /* 0x10084b0d8 */
L_10084b0dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29ab8, 0x1));  /* table 101c29ab8, 64 entries */  /* 0x10084b148 */
    return 0;  /* 0x10084b148 */
    _objc_release(t305);  /* 0x10084b150 */
    _objc_release(0x1);  /* 0x10084b158 */
    _objc_release(t305);  /* 0x10084b1a4 */
    _objc_release(0x1);  /* 0x10084b1ac */
    /* decoy store removed: slot never read */
    if (((((0xbd4efd / 0x96596f3a) * 0x94630000 + 0x1eb40000) ^ 0x58ca0000) > 0x1d170000)) goto L_100848a3c;  /* 0x10084b1c0 */
    goto L_10084b15c;  /* 0x10084b1c0 */
    t306 = (uint64_t)_dispatch_after(t301, 0xc4b20000, *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084b1d4 */
    _objc_release(0xc4b20000);  /* 0x10084b1dc */
    t307 = (((((((0xbd4efd / 0x96596f3a) * 0x94630000 + 0x1eb40000) ^ 0x58ca0000) > 0x1d170000 ? 1 : 0) + 0x3fbe6acd) & 0xfe410000) != 0xd54b0000 ? 1 : 0);  /* 0x10084b21c */
    t308 = (uint64_t)_dispatch_after(t301, 0xc4b20000, *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084b230 */
    _objc_release(0xc4b20000);  /* 0x10084b238 */
    *(uint64_t *)(0x7ce60000 + 0x8bc) = t307;  /* 0x10084b23c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0x8c0)) + (t307)));  /* runtime-computed target */  /* 0x10084b24c */
    return 0;  /* 0x10084b24c */
    *(uint64_t *)(0x7ce60000 + 0x89c) = 0x1;  /* 0x10084b2d4 */
    /* 0x10084b308: umull x15, w15, w13 */
    *(uint64_t *)(0x7ce60000 + 0x88c) = (((((0x41aed706eaf958de >> (*(uint32_t *)(0xb0980000))) - 0xcffa0000) - 0x1c60000) + 0xcffa0000) < 0x90650000 ? 1 : 0);  /* 0x10084b324 */
    t309 = *(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0x890)) + ((((((0x41aed706eaf958de >> (*(uint32_t *)(0xb0980000))) - 0xcffa0000) - 0x1c60000) + 0xcffa0000) < 0x90650000 ? 1 : 0)));  /* 0x10084b32c */
    ax_indirect_jump(t309);  /* runtime-computed target */  /* 0x10084b334 */
    return 0;  /* 0x10084b334 */
    /* 0x10084b3a4: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28cb8, 0x0));  /* table 101c28cb8, 64 entries */  /* 0x10084b414 */
    return 0;  /* 0x10084b414 */
L_10084b418:;
    /* decoy store removed: slot never read */
L_10084b4c4:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = *(uint32_t *)(0xb0980000);  /* 0x10084b50c */
    ax_indirect_jump(ax_dispatch(0x101c287c8, 0x1));  /* table 101c287c8, 64 entries */  /* 0x10084b514 */
    return 0;  /* 0x10084b514 */
L_10084b518:;
    *(uint64_t *)(0x444b0000) = 0;  /* 0x10084b518 */
L_10084b51c:;
    t310 = (((0xa5301a3e / 0xf761017) - 0x48e70000) | 0x101a1f000) * (((0xa5301a3e / 0xf761017) - 0x48e70000) & 0x101a1f000) + (((0xa5301a3e / 0xf761017) - 0x48e70000) & ~ 0x101a1f000) * (0x101a1f000 & ~ ((0xa5301a3e / 0xf761017) - 0x48e70000));  /* 0x10084b548 */
    t311 = ((t310 | 0xb4640000) * (t310 & 0xb4640000) + (t310 & ~ 0xb4640000) * (0xb4640000 & ~ t310) > 0x22f80000 ? 1 : 0);  /* 0x10084b570 */
    *(uint64_t *)(0x444b0000) = 0;  /* 0x10084b57c */
    *(uint64_t *)(0x7ce60000 + 0xd7c) = t311;  /* 0x10084b580 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0xd80)) + (t311)));  /* runtime-computed target */  /* 0x10084b590 */
    return 0;  /* 0x10084b590 */
    t312 = ((0xa0d3ef32 & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0xd80)) + (t311))) + 0xbe0))) | 0xbf870000) - 0xb4640000;  /* 0x10084b5ac */
    *(uint64_t *)(0x7ce60000 + 0xb6c) = (((t312 - 0x48e70000) + 0xb4640000) < 0xde4e0000 ? 1 : 0);  /* 0x10084b5c8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0xb70)) + ((((t312 - 0x48e70000) + 0xb4640000) < 0xde4e0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10084b5d8 */
    return 0;  /* 0x10084b5d8 */
    *(uint64_t *)(0x7ce60000 + 0xb4c) = (((((0x2419be92 << (*(uint32_t *)(0xb0980000))) - 0x263dbe92) | 0x9bdd0000) ^ 0x21190000) > 0xb49d0000 ? 1 : 0);  /* 0x10084b640 */
    t313 = *(uint64_t *)((*(uint64_t *)(0x7ce60000 + 0xb50)) + ((((((0x2419be92 << (*(uint32_t *)(0xb0980000))) - 0x263dbe92) | 0x9bdd0000) ^ 0x21190000) > 0xb49d0000 ? 1 : 0)));  /* 0x10084b648 */
    ax_indirect_jump(t313);  /* runtime-computed target */  /* 0x10084b650 */
    return 0;  /* 0x10084b650 */
    t314 = sub_100825990(t301, ax_selector("UTF8String"), *(uint32_t *)(0xb0980000) + 0x101931000, *(uint32_t *)(0xb0980000), 0x444b0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084b658 */
    t315 = sub_100825990(t301, ax_selector("UTF8String"), *(uint32_t *)(0xb0980000) + 0x101931000, *(uint32_t *)(0xb0980000), 0x444b0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084b660 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087a990084b678);  /* runtime-computed target */  /* 0x10084b674 */
    return 0;  /* 0x10084b674 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c284e8, 0x0));  /* table 101c284e8, 64 entries */  /* 0x10084b6f4 */
    return 0;  /* 0x10084b6f4 */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101c282b8 */  /* 0x10084b750 */
        case 0: goto L_10083ea58;
        case 1: goto L_10083ea54;
        case 2: goto L_10083ea54;
    }
    t316 = sub_100af9a94(0x444b0000, *(uint32_t *)(0xb0980000), *(uint32_t *)(0xb0980000) + 0x101931000, *(uint32_t *)(0xb0980000), 0x444b0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084b75c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x98) = *(uint32_t *)(0xb0980000);  /* 0x10084b764 */
    /* 0x10084b798: svc #0x80 */
    /* 0x10084b7a0: svc #0x80 */
    if (((*(uint32_t *)(0xb0980000)) <= (*(uint32_t *)(0xb0980000)))) goto L_10084b7bc;  /* 0x10084b7a8 */
L_10084b7ac:;
    /* 0x10084b7b8: svc #0x80 */
L_10084b7bc:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) = *(uint32_t *)(0xb0980000) + 0x100837000;  /* 0x10084b7cc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa0) = 0x1a4bc0000;  /* 0x10084b7d4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa8) = 0x165950000;  /* 0x10084b7dc */
    goto L_100840bc4;  /* 0x10084b810 */
L_10084b814:;
    /* decoy store removed: slot never read */
    t317 = ax_dispatch(0x101c28ef8, ((((0xffffffff0f01f3df << (*(uint32_t *)(0xb0980000))) - 0xffffffff0f69f3df) + 0x8afc0000) < 0x5f6a0000 ? 1 : 0));  /* 0x10084b884 */
    ax_indirect_jump(t317);  /* runtime-computed target */  /* 0x10084b88c */
    return 0;  /* 0x10084b88c */
    t318 = (uint64_t)_dispatch_after(0xbc3b0000, 0x72b90000, *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084b8a0 */
    _objc_release(0x72b90000);  /* 0x10084b8a8 */
    t319 = (uint64_t)_dispatch_after(0xbc3b0000, 0x72b90000, *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084b918 */
    _objc_release(0x72b90000);  /* 0x10084b920 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28d98, 0x0));  /* table 101c28d98, 64 entries */  /* 0x10084b934 */
    return 0;  /* 0x10084b934 */
    t320 = sub_100825990(*(uint32_t *)(0xb0980000), 0x72b90000, *(uint32_t *)(0xb0980000) + 0x101931000, *(uint32_t *)(0xb0980000), 0x444b0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084b93c */
    t321 = sub_100825990(*(uint32_t *)(0xb0980000), 0x72b90000, *(uint32_t *)(0xb0980000) + 0x101931000, *(uint32_t *)(0xb0980000), 0x444b0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_f5c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10084b944 */
    *(uint64_t *)(0xbc3b0000 + 0x97c) = *(uint32_t *)(0xb0980000);  /* 0x10084b94c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xbc3b0000 + 0x980)) + 0x8));  /* runtime-computed target */  /* 0x10084b95c */
    return 0;  /* 0x10084b95c */
    /* 0x10084b99c: umull x10, w10, w11 */
    *(uint64_t *)(0xbc3b0000 + 0x23c) = (((0xc0dbe289 >> (*(uint32_t *)(0xb0980000))) | 0xdaff0000) > 0x9ea80000 ? 1 : 0);  /* 0x10084b9c0 */
    *(uint64_t *)(0xbc3b0000 + 0x22c) = (((0x3e5f521800000 << (*(uint32_t *)(0xb0980000))) - 0x3e5f537f10000) == 0x9bfb0000 ? 1 : 0);  /* 0x10084ba28 */
    t322 = *(uint64_t *)((*(uint64_t *)(0xbc3b0000 + 0x230)) + ((((0x3e5f521800000 << (*(uint32_t *)(0xb0980000))) - 0x3e5f537f10000) == 0x9bfb0000 ? 1 : 0)));  /* 0x10084ba30 */
    ax_indirect_jump(t322);  /* runtime-computed target */  /* 0x10084ba38 */
    return 0;  /* 0x10084ba38 */
L_10084ba3c:;
    _objc_retain(*(uint64_t *)(0xb4710000 + 0x268));  /* 0x10084ba40 */
L_10084ba44:;
    _objc_retain(*(uint64_t *)(0xb4710000 + 0x268));  /* 0x10084ba88 */
    *(uint64_t *)(0xbc3b0000 + 0xdac) = 0x1;  /* 0x10084ba8c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xbc3b0000 + 0xdb0)) + (0x1)));  /* runtime-computed target */  /* 0x10084ba9c */
    return 0;  /* 0x10084ba9c */
L_10084baa0:;
    t323 = (fp - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000));  /* 0x10084bab0 */
    t324 = (t323 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000));  /* 0x10084bad0 */
    t325 = (t324 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000));  /* 0x10084baf0 */
L_10084baf8:;
    t326 = (t325 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000));  /* 0x10084bb58 */
    t327 = (t326 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000));  /* 0x10084bb78 */
    *(uint64_t *)(0xbc3b0000 + 0xe9c) = 0x1;  /* 0x10084bb98 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xbc3b0000 + 0xea0)) + (0x1)));  /* runtime-computed target */  /* 0x10084bba8 */
    return 0;  /* 0x10084bba8 */
L_10084bbac:;
    /* decoy store removed: slot never read */
    t328 = (t327 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000));  /* 0x10084bbb0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = t328;  /* 0x10084bbb4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = (t328 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000));  /* 0x10084bbc8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = (t328 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000));  /* 0x10084bbd4 */
    t329 = (t328 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000));  /* 0x10084bbdc */
    /* decoy store removed: slot never read */
    t330 = (t329 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000));  /* 0x10084bc00 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = t330;  /* 0x10084bc04 */
    *(uint64_t *)(0xbc3b0000 + 0xe6c) = 0x0;  /* 0x10084bc54 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x98) = t325 - (*(uint32_t *)(0xb0980000));  /* 0x10084bc60 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa0) = t327;  /* 0x10084bc60 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = (t327 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000));  /* 0x10084bc64 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x18) = t326 - (*(uint32_t *)(0xb0980000));  /* 0x10084bc64 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = (t326 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000));  /* 0x10084bc68 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa8) = (t326 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000));  /* 0x10084bc6c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x78) = (t329 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000));  /* 0x10084bc70 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x80) = (t327 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000));  /* 0x10084bc70 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x8) = t328 - (*(uint32_t *)(0xb0980000));  /* 0x10084bc74 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = t329;  /* 0x10084bc78 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = t329 - (*(uint32_t *)(0xb0980000));  /* 0x10084bc7c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xbc3b0000 + 0xe70)) + (0x0)));  /* runtime-computed target */  /* 0x10084bc84 */
    return 0;  /* 0x10084bc84 */
L_10084bc88:;
L_10084bc90:;
    *(uint64_t *)(0xbc3b0000 + 0xe5c) = 0x1;  /* 0x10084bcf4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xbc3b0000 + 0xe60)) + (0x1)));  /* runtime-computed target */  /* 0x10084bd04 */
    return 0;  /* 0x10084bd04 */
    _objc_begin_catch(t326, (t327 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)), t328 - (*(uint32_t *)(0xb0980000)));  /* 0x10084bd0c */
    _objc_begin_catch(t326, (t327 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)), t328 - (*(uint32_t *)(0xb0980000)));  /* 0x10084bd58 */
    /* decoy store removed: slot never read */
    if (((((0xf47c6fed / 0x18885973) * 0x91ff0000 + 0xa9680000) | 0x1a0e0000) == 0x3ec90000)) goto L_10084bd08;  /* 0x10084bd70 */
    goto L_10084a25c;  /* 0x10084bd70 */
    t331 = (uint64_t)_dispatch_after(0xbc3b0000, 0x72b90000, *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084bd84 */
    _objc_release(0x72b90000);  /* 0x10084bd8c */
    t332 = (t325 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000)) & ((((((0xf47c6fed / 0x18885973) * 0x91ff0000 + 0xa9680000) | 0x1a0e0000) == 0x3ec90000 ? 1 : 0) - 0xf9025058) - 0x1);  /* 0x10084bdd4 */
    t333 = ((((((0xf47c6fed / 0x18885973) * 0x91ff0000 + 0xa9680000) | 0x1a0e0000) == 0x3ec90000 ? 1 : 0) - 0xf9025058) - 0x1) + (t325 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000));  /* 0x10084bdd8 */
    t334 = (uint64_t)_dispatch_after(0xbc3b0000, 0x72b90000, *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084be00 */
    _objc_release(0x72b90000);  /* 0x10084be08 */
    /* decoy store removed: slot never read */
    if (((t333 - t332) == 0xecee0000)) goto L_10084bd74;  /* 0x10084be1c */
    goto L_1008496c4;  /* 0x10084be1c */
    t335 = ((0xffffffffdeffcbff + (ax_dispatch(0x101c285b8, ((t333 - t332) == 0xecee0000 ? 1 : 0)))) & ~ 0xecee0000) * (0xecee0000 & ~ (0xffffffffdeffcbff + (ax_dispatch(0x101c285b8, ((t333 - t332) == 0xecee0000 ? 1 : 0)))));  /* 0x10084be58 */
    t336 = ((0xffffffffdeffcbff + (ax_dispatch(0x101c285b8, ((t333 - t332) == 0xecee0000 ? 1 : 0)))) | 0xecee0000) * ((0xffffffffdeffcbff + (ax_dispatch(0x101c285b8, ((t333 - t332) == 0xecee0000 ? 1 : 0)))) & 0xecee0000) + t335;  /* 0x10084be64 */
    /* decoy store removed: slot never read */
    if ((t336 < 0xe04d0000)) goto L_10084be8c;  /* 0x10084be88 */
    goto L_10084be20;  /* 0x10084be88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28f18, 0x1));  /* table 101c28f18, 64 entries */  /* 0x10084befc */
    return 0;  /* 0x10084befc */
    t337 = ax_msg(*(uint64_t *)(0x85fa0000), "code", 1, *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084bf0c */
    t338 = (0x51590000 & ~ ((0x662b7516 / 0x6841f68d) + 0xfe920000)) | (((0x662b7516 / 0x6841f68d) + 0xfe920000) & ~ 0x51590000) ^ 0xeb250000;  /* 0x10084bf68 */
    *(uint64_t *)(0xbc3b0000 + 0xb7c) = ((t338 - 0xe5fb0000) > 0xfca10000 ? 1 : 0);  /* 0x10084bf88 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xbc3b0000 + 0xb80)) + (((t338 - 0xe5fb0000) > 0xfca10000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10084bfa0 */
    return 0;  /* 0x10084bfa0 */
    *(uint64_t *)(0xbc3b0000 + 0xb6c) = 0x1;  /* 0x10084bfd8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xbc3b0000 + 0xb70)) + (0x1)));  /* runtime-computed target */  /* 0x10084bfe8 */
    return 0;  /* 0x10084bfe8 */
    t339 = sub_100825990(0x72b90000, ax_selector("code"), *(uint32_t *)(0xb0980000) + 0x101931000, t329, (t329 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000)), t329 - (*(uint32_t *)(0xb0980000)));  /* 0x10084bff0 */
    t340 = sub_100825990(0x72b90000, ax_selector("code"), *(uint32_t *)(0xb0980000) + 0x101931000, t329, (t329 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000)), t329 - (*(uint32_t *)(0xb0980000)));  /* 0x10084c044 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29358, 0x0));  /* table 101c29358, 64 entries */  /* 0x10084c058 */
    return 0;  /* 0x10084c058 */
    t341 = (0x16be9ddff ^ (0x1ec00000 & ~ (ax_dispatch(0x101c29358, 0x0))) | ((ax_dispatch(0x101c29358, 0x0)) & ~ 0x1ec00000)) | ~ (0x17529ddff | ~ (ax_dispatch(0x101c29358, 0x0)));  /* 0x10084c0a0 */
    *(uint64_t *)(0xbc3b0000 + 0xb9c) = ((t341 | 0xd8550000) > 0x46fb0000 ? 1 : 0);  /* 0x10084c0c0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xbc3b0000 + 0xba0)) + (((t341 | 0xd8550000) > 0x46fb0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10084c0d0 */
    return 0;  /* 0x10084c0d0 */
L_10084c0d4:;
    _objc_begin_catch(0x64660000, ax_selector("code"), *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084c0d8 */
L_10084c0dc:;
    t342 = (0x0 & ~ (((0x83001ba8 << (*(uint32_t *)(0xb0980000))) - 0xc7041ba8) + 0x2510000)) | ((((0x83001ba8 << (*(uint32_t *)(0xb0980000))) - 0xc7041ba8) + 0x2510000) & ~ 0x0);  /* 0x10084c114 */
    _objc_begin_catch(0x64660000, ax_selector("code"), *(uint32_t *)(0xb0980000) + 0x101931000);  /* 0x10084c12c */
    /* decoy store removed: slot never read */
    if ((t342 > 0x5f570000)) goto L_10084c0d4;  /* 0x10084c140 */
    goto L_10084b418;  /* 0x10084c140 */
    _objc_release((t342 > 0x5f570000 ? 1 : 0));  /* 0x10084c148 */
    _objc_release((t342 > 0x5f570000 ? 1 : 0));  /* 0x10084c1a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29a88, 0x1));  /* table 101c29a88, 64 entries */  /* 0x10084c1bc */
    return 0;  /* 0x10084c1bc */
    t343 = sub_100825990(0x72b90000, ax_selector("code"), *(uint32_t *)(0xb0980000) + 0x101931000, t329, (t329 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000)), t329 - (*(uint32_t *)(0xb0980000)));  /* 0x10084c1c4 */
    t344 = sub_100825990(0x72b90000, ax_selector("code"), *(uint32_t *)(0xb0980000) + 0x101931000, t329, (t329 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000)), t329 - (*(uint32_t *)(0xb0980000)));  /* 0x10084c1cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087a9900849fe0);  /* runtime-computed target */  /* 0x10084c1e0 */
    return 0;  /* 0x10084c1e0 */
    *(uint64_t *)((t327 - (*(uint32_t *)(0xb0980000))) - (*(uint32_t *)(0xb0980000)) - (*(uint32_t *)(0xb0980000))) = *(uint32_t *)(0xb0980000) + 0x100837000;  /* 0x10084c23c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x88) = 0x1a5e80000;  /* 0x10084c244 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = 0x178ad0000;  /* 0x10084c24c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x98) = 0xbffb0000;  /* 0x10084c25c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x90) = 0x146020000;  /* 0x10084c270 */
    goto L_1008419fc;  /* 0x10084c29c */
L_10084c2a0:;
    _objc_release(0x739e0000);  /* 0x10084c2a4 */
    _objc_release(0x739e0000);  /* 0x10084c308 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c28b88, 0x1));  /* table 101c28b88, 64 entries */  /* 0x10084c31c */
    return 0;  /* 0x10084c31c */
    /* 0x10084c350: umull x9, w9, w10 */
    t345 = (ax_dispatch(0x101c28b88, 0x1) + 0xfb4fbffd) - ((ax_dispatch(0x101c28b88, 0x1)) & 0xfb4fbffd) >> (*(uint32_t *)(0xb0980000));  /* 0x10084c354 */
    *(uint64_t *)(0x739e0000 + 0xcc) = ((t345 | 0xbddc0000) < 0xf45c0000 ? 1 : 0);  /* 0x10084c374 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x739e0000 + 0xd0)) + (((t345 | 0xbddc0000) < 0xf45c0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10084c384 */
    return 0;  /* 0x10084c384 */
    _objc_release(0x739e0000);  /* 0x10084c38c */
    /* 0x10084c3ac: umull x9, w8, w9 */
    t346 = (0x20220000 >> (*(uint32_t *)(0xb0980000))) + (0x20220000 >> (*(uint32_t *)(0xb0980000)) - 0x1ed3fb5e7) >> (*(uint32_t *)(0xb0980000));  /* 0x10084c3bc */
    t347 = (0x30a10000 & ~ (0x20220000 >> (*(uint32_t *)(0xb0980000))) + (0x20220000 >> (*(uint32_t *)(0xb0980000)) - 0x1ed3fb5e7)) | (t346 & ~ 0x30a10000);  /* 0x10084c3c8 */
    _objc_release(0x739e0000);  /* 0x10084c3e0 */
    /* decoy store removed: slot never read */
    if ((t347 != 0xda4c0000)) goto L_10084b0dc;  /* 0x10084c3f4 */
    goto L_10084c388;  /* 0x10084c3f4 */
    /* 0x10084c400: svc #0x80 */
    /* 0x10084c408: svc #0x80 */
    if (((*(uint32_t *)(0xb0980000)) <= (*(uint32_t *)(0xb0980000)))) goto L_10084c424;  /* 0x10084c410 */
L_10084c414:;
    /* 0x10084c420: svc #0x80 */
L_10084c424:;
    /* 0x10084c440: umull x8, w8, w9 */
    /* 0x10084c478: svc #0x80 */
    /* 0x10084c480: svc #0x80 */
    if (((*(uint32_t *)(0xb0980000)) <= (*(uint32_t *)(0xb0980000)))) goto L_10084c49c;  /* 0x10084c488 */
L_10084c48c:;
    /* 0x10084c498: svc #0x80 */
L_10084c49c:;
    /* decoy store removed: slot never read */
    t348 = ax_dispatch(0x101c28858, ((((0xf3d919d >> (*(uint32_t *)(0xb0980000))) | 0x57760000) ^ 0x33ac0000) < 0x538f0000 ? 1 : 0));  /* 0x10084c4a4 */
    ax_indirect_jump(t348);  /* runtime-computed target */  /* 0x10084c4ac */
    return 0;  /* 0x10084c4ac */
L_10084c4b0:;
    /* 0x10084c4b8: svc #0x80 */
    /* 0x10084c4c0: svc #0x80 */
    if (((*(uint32_t *)(0xb0980000)) <= (*(uint32_t *)(0xb0980000)))) goto L_10084c4dc;  /* 0x10084c4c8 */
L_10084c4cc:;
    /* 0x10084c4d8: svc #0x80 */
L_10084c4dc:;
    *(uint64_t *)(((((0xf3d919d >> (*(uint32_t *)(0xb0980000))) | 0x57760000) ^ 0x33ac0000) < 0x538f0000 ? 1 : 0)) = *(uint32_t *)(0xb0980000) + 0x100837000;  /* 0x10084c4e8 */
    /* 0x10084c514: umull x9, w8, w9 */
    t349 = 0x933f0000 & (0x1e600000 >> (*(uint32_t *)(0xb0980000))) + (0x1e600000 >> (*(uint32_t *)(0xb0980000)) - 0x4b6e104000000000);  /* 0x10084c524 */
    t350 = 0x933f0000 ^ (0x1e600000 >> (*(uint32_t *)(0xb0980000))) + (0x1e600000 >> (*(uint32_t *)(0xb0980000)) - 0x4b6e104000000000);  /* 0x10084c528 */
    /* 0x10084c548: svc #0x80 */
    /* 0x10084c550: svc #0x80 */
    if (((*(uint32_t *)(0xb0980000)) <= (*(uint32_t *)(0xb0980000)))) goto L_10084c56c;  /* 0x10084c558 */
L_10084c55c:;
    /* 0x10084c568: svc #0x80 */
L_10084c56c:;
    *(uint64_t *)(((((0xf3d919d >> (*(uint32_t *)(0xb0980000))) | 0x57760000) ^ 0x33ac0000) < 0x538f0000 ? 1 : 0)) = *(uint32_t *)(0xb0980000) + 0x100837000;  /* 0x10084c578 */
    /* decoy store removed: slot never read */
    if (((t350 + t349) < 0x6a250000)) goto L_10084c4b0;  /* 0x10084c58c */
    goto L_100845058;  /* 0x10084c58c */
    t351 = (0xffffffffb284691b | (ax_dispatch(0x101c285d8, ((t350 + t349) < 0x6a250000 ? 1 : 0)))) & ~ (0xffffffffb284691b ^ (ax_dispatch(0x101c285d8, ((t350 + t349) < 0x6a250000 ? 1 : 0))));  /* 0x10084c5c4 */
    /* decoy store removed: slot never read */
    if ((t351 > 0x25990000)) goto L_10084b338;  /* 0x10084c5e8 */
    goto L_10084c590;  /* 0x10084c5e8 */
    _objc_release(0x8f040000);  /* 0x10084c5f0 */
    t352 = ((((((0xf3d919d >> (*(uint32_t *)(0xb0980000))) | 0x57760000) ^ 0x33ac0000) < 0x538f0000 ? 1 : 0) + 0x4030000) != 0x1030000 ? 1 : 0);  /* 0x10084c640 */
    _objc_release(0x8f040000);  /* 0x10084c648 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c299c8, t352));  /* table 101c299c8, 64 entries */  /* 0x10084c65c */
    return 0;  /* 0x10084c65c */
    _objc_release(t352);  /* 0x10084c664 */
    _objc_release(t352);  /* 0x10084c66c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087a990084b0dc);  /* runtime-computed target */  /* 0x10084c680 */
    return 0;  /* 0x10084c680 */
    _objc_release(0x6a820000);  /* 0x10084c688 */
    t353 = ((((((0xf3d919d >> (*(uint32_t *)(0xb0980000))) | 0x57760000) ^ 0x33ac0000) < 0x538f0000 ? 1 : 0) - 0x32e74a3a) != 0x398b0000 ? 1 : 0);  /* 0x10084c6b0 */
    _objc_release(0x6a820000);  /* 0x10084c6b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c29ae8, t353));  /* table 101c29ae8, 64 entries */  /* 0x10084c6cc */
    return 0;  /* 0x10084c6cc */
    t354 = (0x101820c80 | (ax_dispatch(0x101c29ae8, t353))) * (0x101820c80 & (ax_dispatch(0x101c29ae8, t353))) + (0x101820c80 | ~ (ax_dispatch(0x101c29ae8, t353))) * (0x101820c80 & ~ (ax_dispatch(0x101c29ae8, t353)));  /* 0x10084c70c */
    /* decoy store removed: slot never read */
    if ((t354 != 0x531c0000)) goto L_10084b6f8;  /* 0x10084c730 */
    goto L_10084c6d0;  /* 0x10084c730 */
L_10083cecc:;  /* target 0x10083cecc was not a block leader */
    /* control continues at the address above */
L_10083cf18:;  /* target 0x10083cf18 was not a block leader */
    /* control continues at the address above */
L_10083cf98:;  /* target 0x10083cf98 was not a block leader */
    /* control continues at the address above */
L_10083cfe8:;  /* target 0x10083cfe8 was not a block leader */
    /* control continues at the address above */
L_10083cff0:;  /* target 0x10083cff0 was not a block leader */
    /* control continues at the address above */
L_10083d2c8:;  /* target 0x10083d2c8 was not a block leader */
    /* control continues at the address above */
L_10083d3bc:;  /* target 0x10083d3bc was not a block leader */
    /* control continues at the address above */
L_10083d530:;  /* target 0x10083d530 was not a block leader */
    /* control continues at the address above */
L_10083d5b8:;  /* target 0x10083d5b8 was not a block leader */
    /* control continues at the address above */
L_10083d78c:;  /* target 0x10083d78c was not a block leader */
    /* control continues at the address above */
L_10083d7e4:;  /* target 0x10083d7e4 was not a block leader */
    /* control continues at the address above */
L_10083d84c:;  /* target 0x10083d84c was not a block leader */
    /* control continues at the address above */
L_10083d8bc:;  /* target 0x10083d8bc was not a block leader */
    /* control continues at the address above */
L_10083db00:;  /* target 0x10083db00 was not a block leader */
    /* control continues at the address above */
L_10083dbe0:;  /* target 0x10083dbe0 was not a block leader */
    /* control continues at the address above */
L_10083ddd0:;  /* target 0x10083ddd0 was not a block leader */
    /* control continues at the address above */
L_10083de80:;  /* target 0x10083de80 was not a block leader */
    /* control continues at the address above */
L_10083df14:;  /* target 0x10083df14 was not a block leader */
    /* control continues at the address above */
L_10083dfd8:;  /* target 0x10083dfd8 was not a block leader */
    /* control continues at the address above */
L_10083e108:;  /* target 0x10083e108 was not a block leader */
    /* control continues at the address above */
L_10083e188:;  /* target 0x10083e188 was not a block leader */
    /* control continues at the address above */
L_10083e374:;  /* target 0x10083e374 was not a block leader */
    /* control continues at the address above */
L_10083e490:;  /* target 0x10083e490 was not a block leader */
    /* control continues at the address above */
L_10083e560:;  /* target 0x10083e560 was not a block leader */
    /* control continues at the address above */
L_10083e5c0:;  /* target 0x10083e5c0 was not a block leader */
    /* control continues at the address above */
L_10083e60c:;  /* target 0x10083e60c was not a block leader */
    /* control continues at the address above */
L_10083ea54:;  /* target 0x10083ea54 was not a block leader */
    /* control continues at the address above */
L_10083ea58:;  /* target 0x10083ea58 was not a block leader */
    /* control continues at the address above */
L_10083eb3c:;  /* target 0x10083eb3c was not a block leader */
    /* control continues at the address above */
L_10083ebf8:;  /* target 0x10083ebf8 was not a block leader */
    /* control continues at the address above */
L_10083ec68:;  /* target 0x10083ec68 was not a block leader */
    /* control continues at the address above */
L_10083ed9c:;  /* target 0x10083ed9c was not a block leader */
    /* control continues at the address above */
L_10083ef7c:;  /* target 0x10083ef7c was not a block leader */
    /* control continues at the address above */
L_10083ef84:;  /* target 0x10083ef84 was not a block leader */
    /* control continues at the address above */
L_10083f0b0:;  /* target 0x10083f0b0 was not a block leader */
    /* control continues at the address above */
L_10083f1a8:;  /* target 0x10083f1a8 was not a block leader */
    /* control continues at the address above */
L_10083f404:;  /* target 0x10083f404 was not a block leader */
    /* control continues at the address above */
L_10083f4cc:;  /* target 0x10083f4cc was not a block leader */
    /* control continues at the address above */
L_10083f688:;  /* target 0x10083f688 was not a block leader */
    /* control continues at the address above */
L_10083f6e0:;  /* target 0x10083f6e0 was not a block leader */
    /* control continues at the address above */
L_10083f740:;  /* target 0x10083f740 was not a block leader */
    /* control continues at the address above */
L_10083f7b4:;  /* target 0x10083f7b4 was not a block leader */
    /* control continues at the address above */
L_10083f830:;  /* target 0x10083f830 was not a block leader */
    /* control continues at the address above */
L_10083f880:;  /* target 0x10083f880 was not a block leader */
    /* control continues at the address above */
L_10083f8e8:;  /* target 0x10083f8e8 was not a block leader */
    /* control continues at the address above */
L_10083f9e8:;  /* target 0x10083f9e8 was not a block leader */
    /* control continues at the address above */
L_10083fb38:;  /* target 0x10083fb38 was not a block leader */
    /* control continues at the address above */
L_100840824:;  /* target 0x100840824 was not a block leader */
    /* control continues at the address above */
L_100840884:;  /* target 0x100840884 was not a block leader */
    /* control continues at the address above */
L_1008408f4:;  /* target 0x1008408f4 was not a block leader */
    /* control continues at the address above */
L_100840960:;  /* target 0x100840960 was not a block leader */
    /* control continues at the address above */
L_1008409b4:;  /* target 0x1008409b4 was not a block leader */
    /* control continues at the address above */
L_100840c7c:;  /* target 0x100840c7c was not a block leader */
    /* control continues at the address above */
L_100840d78:;  /* target 0x100840d78 was not a block leader */
    /* control continues at the address above */
L_100840f88:;  /* target 0x100840f88 was not a block leader */
    /* control continues at the address above */
L_1008410e0:;  /* target 0x1008410e0 was not a block leader */
    /* control continues at the address above */
L_10084132c:;  /* target 0x10084132c was not a block leader */
    /* control continues at the address above */
L_1008413d0:;  /* target 0x1008413d0 was not a block leader */
    /* control continues at the address above */
L_10084157c:;  /* target 0x10084157c was not a block leader */
    /* control continues at the address above */
L_100841660:;  /* target 0x100841660 was not a block leader */
    /* control continues at the address above */
L_1008416b0:;  /* target 0x1008416b0 was not a block leader */
    /* control continues at the address above */
L_100841738:;  /* target 0x100841738 was not a block leader */
    /* control continues at the address above */
L_10084179c:;  /* target 0x10084179c was not a block leader */
    /* control continues at the address above */
L_10084180c:;  /* target 0x10084180c was not a block leader */
    /* control continues at the address above */
L_1008418f0:;  /* target 0x1008418f0 was not a block leader */
    /* control continues at the address above */
L_100841b88:;  /* target 0x100841b88 was not a block leader */
    /* control continues at the address above */
L_100841d74:;  /* target 0x100841d74 was not a block leader */
    /* control continues at the address above */
L_100841dd4:;  /* target 0x100841dd4 was not a block leader */
    /* control continues at the address above */
L_100841e50:;  /* target 0x100841e50 was not a block leader */
    /* control continues at the address above */
L_100841e8c:;  /* target 0x100841e8c was not a block leader */
    /* control continues at the address above */
L_100841ea8:;  /* target 0x100841ea8 was not a block leader */
    /* control continues at the address above */
L_100841f30:;  /* target 0x100841f30 was not a block leader */
    /* control continues at the address above */
L_100841f7c:;  /* target 0x100841f7c was not a block leader */
    /* control continues at the address above */
L_100842004:;  /* target 0x100842004 was not a block leader */
    /* control continues at the address above */
L_100842100:;  /* target 0x100842100 was not a block leader */
    /* control continues at the address above */
L_100842220:;  /* target 0x100842220 was not a block leader */
    /* control continues at the address above */
L_100842378:;  /* target 0x100842378 was not a block leader */
    /* control continues at the address above */
L_100842410:;  /* target 0x100842410 was not a block leader */
    /* control continues at the address above */
L_1008424c8:;  /* target 0x1008424c8 was not a block leader */
    /* control continues at the address above */
L_1008425b8:;  /* target 0x1008425b8 was not a block leader */
    /* control continues at the address above */
L_100842644:;  /* target 0x100842644 was not a block leader */
    /* control continues at the address above */
L_100842674:;  /* target 0x100842674 was not a block leader */
    /* control continues at the address above */
L_100842704:;  /* target 0x100842704 was not a block leader */
    /* control continues at the address above */
L_100842748:;  /* target 0x100842748 was not a block leader */
    /* control continues at the address above */
L_10084414c:;  /* target 0x10084414c was not a block leader */
    /* control continues at the address above */
L_100844200:;  /* target 0x100844200 was not a block leader */
    /* control continues at the address above */
L_1008445f4:;  /* target 0x1008445f4 was not a block leader */
    /* control continues at the address above */
L_100844638:;  /* target 0x100844638 was not a block leader */
    /* control continues at the address above */
L_100844cf8:;  /* target 0x100844cf8 was not a block leader */
    /* control continues at the address above */
L_100845c34:;  /* target 0x100845c34 was not a block leader */
    /* control continues at the address above */
L_100845ca0:;  /* target 0x100845ca0 was not a block leader */
    /* control continues at the address above */
L_100845e0c:;  /* target 0x100845e0c was not a block leader */
    /* control continues at the address above */
L_100845e94:;  /* target 0x100845e94 was not a block leader */
    /* control continues at the address above */
L_100846274:;  /* target 0x100846274 was not a block leader */
    /* control continues at the address above */
L_1008462d0:;  /* target 0x1008462d0 was not a block leader */
    /* control continues at the address above */
L_100846348:;  /* target 0x100846348 was not a block leader */
    /* control continues at the address above */
L_1008463a4:;  /* target 0x1008463a4 was not a block leader */
    /* control continues at the address above */
L_1008463c0:;  /* target 0x1008463c0 was not a block leader */
    /* control continues at the address above */
L_100846444:;  /* target 0x100846444 was not a block leader */
    /* control continues at the address above */
L_100846548:;  /* target 0x100846548 was not a block leader */
    /* control continues at the address above */
L_1008467ac:;  /* target 0x1008467ac was not a block leader */
    /* control continues at the address above */
L_100846834:;  /* target 0x100846834 was not a block leader */
    /* control continues at the address above */
L_100846a2c:;  /* target 0x100846a2c was not a block leader */
    /* control continues at the address above */
L_100846bf4:;  /* target 0x100846bf4 was not a block leader */
    /* control continues at the address above */
L_100846cb8:;  /* target 0x100846cb8 was not a block leader */
    /* control continues at the address above */
L_100846da8:;  /* target 0x100846da8 was not a block leader */
    /* control continues at the address above */
L_100846ed8:;  /* target 0x100846ed8 was not a block leader */
    /* control continues at the address above */
L_100846f98:;  /* target 0x100846f98 was not a block leader */
    /* control continues at the address above */
L_100846ffc:;  /* target 0x100846ffc was not a block leader */
    /* control continues at the address above */
L_10084722c:;  /* target 0x10084722c was not a block leader */
    /* control continues at the address above */
L_1008472cc:;  /* target 0x1008472cc was not a block leader */
    /* control continues at the address above */
L_1008472d4:;  /* target 0x1008472d4 was not a block leader */
    /* control continues at the address above */
L_100847f6c:;  /* target 0x100847f6c was not a block leader */
    /* control continues at the address above */
L_100848160:;  /* target 0x100848160 was not a block leader */
    /* control continues at the address above */
L_100848240:;  /* target 0x100848240 was not a block leader */
    /* control continues at the address above */
L_1008486d8:;  /* target 0x1008486d8 was not a block leader */
    /* control continues at the address above */
L_100848730:;  /* target 0x100848730 was not a block leader */
    /* control continues at the address above */
L_1008489e4:;  /* target 0x1008489e4 was not a block leader */
    /* control continues at the address above */
L_100848a3c:;  /* target 0x100848a3c was not a block leader */
    /* control continues at the address above */
L_100848b70:;  /* target 0x100848b70 was not a block leader */
    /* control continues at the address above */
L_100848bc4:;  /* target 0x100848bc4 was not a block leader */
    /* control continues at the address above */
L_100848d34:;  /* target 0x100848d34 was not a block leader */
    /* control continues at the address above */
L_100848d58:;  /* target 0x100848d58 was not a block leader */
    /* control continues at the address above */
L_100848e2c:;  /* target 0x100848e2c was not a block leader */
    /* control continues at the address above */
L_100848f5c:;  /* target 0x100848f5c was not a block leader */
    /* control continues at the address above */
L_1008492d0:;  /* target 0x1008492d0 was not a block leader */
    /* control continues at the address above */
L_100849320:;  /* target 0x100849320 was not a block leader */
    /* control continues at the address above */
L_100849438:;  /* target 0x100849438 was not a block leader */
    /* control continues at the address above */
L_1008494e4:;  /* target 0x1008494e4 was not a block leader */
    /* control continues at the address above */
L_1008496c4:;  /* target 0x1008496c4 was not a block leader */
    /* control continues at the address above */
L_100849d94:;  /* target 0x100849d94 was not a block leader */
    /* control continues at the address above */
L_10084a42c:;  /* target 0x10084a42c was not a block leader */
    /* control continues at the address above */
L_10084a768:;  /* target 0x10084a768 was not a block leader */
    /* control continues at the address above */
L_10084ad9c:;  /* target 0x10084ad9c was not a block leader */
    /* control continues at the address above */
L_10084af90:;  /* target 0x10084af90 was not a block leader */
    /* control continues at the address above */
L_10084af98:;  /* target 0x10084af98 was not a block leader */
    /* control continues at the address above */
L_10084b15c:;  /* target 0x10084b15c was not a block leader */
    /* control continues at the address above */
L_10084b338:;  /* target 0x10084b338 was not a block leader */
    /* control continues at the address above */
L_10084b6f8:;  /* target 0x10084b6f8 was not a block leader */
    /* control continues at the address above */
L_10084bd08:;  /* target 0x10084bd08 was not a block leader */
    /* control continues at the address above */
L_10084bd74:;  /* target 0x10084bd74 was not a block leader */
    /* control continues at the address above */
L_10084bd90:;  /* target 0x10084bd90 was not a block leader */
    /* control continues at the address above */
L_10084be20:;  /* target 0x10084be20 was not a block leader */
    /* control continues at the address above */
L_10084be8c:;  /* target 0x10084be8c was not a block leader */
    /* control continues at the address above */
L_10084c2a8:;  /* target 0x10084c2a8 was not a block leader */
    /* control continues at the address above */
L_10084c388:;  /* target 0x10084c388 was not a block leader */
    /* control continues at the address above */
L_10084c3f8:;  /* target 0x10084c3f8 was not a block leader */
    /* control continues at the address above */
L_10084c4ec:;  /* target 0x10084c4ec was not a block leader */
    /* control continues at the address above */
L_10084c590:;  /* target 0x10084c590 was not a block leader */
    /* control continues at the address above */
L_10084c5ec:;  /* target 0x10084c5ec was not a block leader */
    /* control continues at the address above */
L_10084c5f4:;  /* target 0x10084c5f4 was not a block leader */
    /* control continues at the address above */
L_10084c684:;  /* target 0x10084c684 was not a block leader */
    /* control continues at the address above */
L_10084c68c:;  /* target 0x10084c68c was not a block leader */
    /* control continues at the address above */
L_10084c6d0:;  /* target 0x10084c6d0 was not a block leader */
    /* control continues at the address above */
}