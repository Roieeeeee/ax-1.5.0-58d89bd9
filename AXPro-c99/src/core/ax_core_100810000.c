/* helpers around 0x100810000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_10081ca10(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10081ca10 */
{
    uint64_t r_3d0 = 0;  /* reconstructed temporary */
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
    uint64_t v9_174 = 0;  /* reconstructed temporary */
    uint64_t v11_78c = 0;  /* reconstructed temporary */
    uint64_t v11_7bc = 0;  /* reconstructed temporary */
    uint64_t v12_788 = 0;  /* reconstructed temporary */
    uint64_t v15_98 = 0;  /* reconstructed temporary */
    uint64_t v16_8c = 0;  /* reconstructed temporary */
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
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x13c0];
    /* decoy store removed: slot never read */
    /* 0x10081ca74: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c236c8, 0x1));  /* table 101c236c8, 64 entries */  /* 0x10081d650 */
    return 0;  /* 0x10081d650 */
L_10081d654:;
    _objc_retain(a0);  /* 0x10081d658 */
L_10081d65c:;
    t1 = ((0xe47ecda / 0xc64f1b1d) ^ 0x5ea52363) + (0x6048cd14 & ~ (((0xe47ecda / 0xc64f1b1d) ^ 0x5ea52363) ^ 0x6048cd14) - 0x6048cd14);  /* 0x10081d688 */
    _objc_retain(a0);  /* 0x10081d6ac */
    /* decoy store removed: slot never read */
    if ((((t1 - 0xf07c529) + 0x74ff49ed) == 0x46cdaea1)) goto L_10081d65c;  /* 0x10081d6c0 */
L_10081d6c4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c236e8, 0x1));  /* table 101c236e8, 64 entries */  /* 0x10081d734 */
    return 0;  /* 0x10081d734 */
L_10081d738:;
    t2 = ((((0x34b2b8ed / 0x2e4a2f3a) & 0x3fff8000) & 0xf000ffff) & 0xf0007fff) * 0xba6f37fc + (((((0x34b2b8ed / 0x2e4a2f3a) & 0x3fff8000) & 0xf000ffff) & ~ 0xba6f37fc) * 0xba6f37fc);  /* 0x10081d778 */
    /* decoy store removed: slot never read */
    if ((t2 > 0x2dee887c)) {
        goto L_10081d7a8;  /* 0x10081d79c */
    }
    _objc_release(0x6048cd14);  /* 0x10081d7a4 */
L_10081d7a8:;
    _objc_release(0x6048cd14);  /* 0x10081d810 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23e48, 0x0));  /* table 101c23e48, 64 entries */  /* 0x10081d824 */
    return 0;  /* 0x10081d824 */
L_10081d828:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23e58, 0x1));  /* table 101c23e58, 64 entries */  /* 0x10081d8ac */
    return 0;  /* 0x10081d8ac */
L_10081d8b0:;
    t3 = (((0x56d1d4f4 / 0x5af560a9) + 0x76700ad4) | 0xc55b3ccb) * (((0x56d1d4f4 / 0x5af560a9) + 0x76700ad4) & 0xc55b3ccb) + (((0x56d1d4f4 / 0x5af560a9) + 0x76700ad4) & ~ 0xc55b3ccb) * (0xc55b3ccb & ~ ((0x56d1d4f4 / 0x5af560a9) + 0x76700ad4));  /* 0x10081d8f4 */
    /* decoy store removed: slot never read */
    if (((t3 | ~ 0xce9a660e) < 0xaacb4611)) goto L_100820134;  /* 0x10081d928 */
    goto L_100820134;  /* 0x10081d928 */
L_10081d92c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23cb8, 0x1));  /* table 101c23cb8, 64 entries */  /* 0x10081d9b4 */
    return 0;  /* 0x10081d9b4 */
    /* 0x10081d9ec: umull x10, w10, w11 */
    t4 = (((ax_dispatch(0x101c23cb8, 0x1)) + 0xc68cde00) + (0x101c23cb8 | ~ ((ax_dispatch(0x101c23cb8, 0x1)) + 0xc68cde00)) + 0x1) >> 0x3e;  /* 0x10081d9f0 */
    /* decoy store removed: slot never read */
    if ((t4 > 0x4c299eaf)) goto L_10081d9b8;  /* 0x10081da14 */
    /* 0x10081da68: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c239b8, 0x1));  /* table 101c239b8, 64 entries */  /* 0x10081dafc */
    return 0;  /* 0x10081dafc */
    t5 = objc_msgSend(0x0, (((t1 - 0xf07c529) + 0x74ff49ed) == 0x46cdaea1 ? 1 : 0));  /* 0x10081db0c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c239d8, 0x1));  /* table 101c239d8, 64 entries */  /* 0x10081dbe0 */
    return 0;  /* 0x10081dbe0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c239e8, t5));  /* table 101c239e8, 64 entries */  /* 0x10081dbfc */
    return 0;  /* 0x10081dbfc */
    /* 0x10081dc28: umull x9, w9, w10 */
    t6 = ((((((0x4ace4c77 / 0xaea4b084) >> 0x1) >> 0x3e) ^ 0xc679a9fb) & ~ 0x16a1c230) << 0x1) - (((((0x4ace4c77 / 0xaea4b084) >> 0x1) >> 0x3e) ^ 0xc679a9fb) ^ 0x16a1c230);  /* 0x10081dc50 */
    /* decoy store removed: slot never read */
    if ((t6 < 0x5f5be5fc)) goto L_10081dc78;  /* 0x10081dc74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23a08, 0x0));  /* table 101c23a08, 64 entries */  /* 0x10081dccc */
    return 0;  /* 0x10081dccc */
    t7 = sub_1001b04a0(x28 + 0xbc6, 0x81, 0x425ed65, a3, a4, a5);  /* 0x10081dcd8 */
    t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x10081dce0 */
    /* 0x10081dd5c: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23a28, 0x1));  /* table 101c23a28, 64 entries */  /* 0x10081dde8 */
    return 0;  /* 0x10081dde8 */
    t9 = objc_msgSend(0x0, (((t1 - 0xf07c529) + 0x74ff49ed) == 0x46cdaea1 ? 1 : 0));  /* 0x10081ddf8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23a38, t9));  /* table 101c23a38, 64 entries */  /* 0x10081de0c */
    return 0;  /* 0x10081de0c */
    t10 = (((((0x44b75683 / 0x22658e6) + 0xcf1fae16) - ((0x44b75683 / 0x22658e6) & 0xcf1fae16) | 0x9c554800) & 0x9d55ec90) < 0x14568857 ? 1 : 0);  /* 0x10081de5c */
    /* decoy store removed: slot never read */
    /* 0x10081de9c: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23a58, 0x0));  /* table 101c23a58, 64 entries */  /* 0x10081dec0 */
    return 0;  /* 0x10081dec0 */
    t11 = sub_1001b04a0(x28 + 0xc47, 0x81, t8, a3, a4, a5);  /* 0x10081decc */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x10081ded4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23a78, 0x1));  /* table 101c23a78, 64 entries */  /* 0x10081dfa0 */
    return 0;  /* 0x10081dfa0 */
    /* decoy store removed: slot never read */
    /* 0x10081e010: umull x15, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23a98, 0x0));  /* table 101c23a98, 64 entries */  /* 0x10081e038 */
    return 0;  /* 0x10081e038 */
    t13 = objc_msgSend(0x0, (((t1 - 0xf07c529) + 0x74ff49ed) == 0x46cdaea1 ? 1 : 0));  /* 0x10081e048 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23aa8, t13));  /* table 101c23aa8, 64 entries */  /* 0x10081e064 */
    return 0;  /* 0x10081e064 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23ab8, 0x0));  /* table 101c23ab8, 64 entries */  /* 0x10081e0e0 */
    return 0;  /* 0x10081e0e0 */
    /* decoy store removed: slot never read */
    goto L_10081fb7c;  /* 0x10081e0ec */
L_10081e0f0:;
    /* decoy store removed: slot never read */
    /* 0x10081e158: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23c08, 0x0));  /* table 101c23c08, 64 entries */  /* 0x10081e1e8 */
    return 0;  /* 0x10081e1e8 */
    /* decoy store removed: slot never read */
    /* 0x10081e214: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23be8, 0x1));  /* table 101c23be8, 64 entries */  /* 0x10081e29c */
    return 0;  /* 0x10081e29c */
    /* decoy store removed: slot never read */
    goto L_10081f87c;  /* 0x10081e2a4 */
L_10081e2a8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c236f8, 0x1));  /* table 101c236f8, 64 entries */  /* 0x10081e308 */
    return 0;  /* 0x10081e308 */
L_10081e30c:;
    /* decoy store removed: slot never read */
L_10081e394:;
    /* 0x10081e3ac: umull x15, w15, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23718, 0x1));  /* table 101c23718, 64 entries */  /* 0x10081e3d0 */
    return 0;  /* 0x10081e3d0 */
L_10081e3d4:;
    t14 = sub_1001b04a0(0x1018e2e0a, 0x81, t12, a3, a4, a5);  /* 0x10081e3e0 */
    t15 = (uint64_t)_objc_retainAutoreleasedReturnValue(t14);  /* 0x10081e3e8 */
    /* 0x10081e414: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if ((((((0x9b68854f / 0x58fee56c) >> 0x3b) * 0x771706bc) & 0xbb53001c) != 0x14220788)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23738, 0x1));  /* table 101c23738, 64 entries */  /* 0x10081e4ac */
    return 0;  /* 0x10081e4ac */
L_10081e4b0:;
    /* decoy store removed: slot never read */
L_10081e548:;
    /* 0x10081e558: umull x13, w13, w11 */
    /* decoy store removed: slot never read */
    if (((((0xcdfb307 / 0x124221cc) + 0x5af3c8b1) >> 0x3c) > 0x3d6f0e77)) goto L_10081e548;  /* 0x10081e578 */
L_10081e57c:;
    t16 = objc_msgSend(t8, 0x0);  /* 0x10081e588 */
    t17 = (uint64_t)_objc_retainAutoreleasedReturnValue(t16);  /* 0x10081e590 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23768, 0x0));  /* table 101c23768, 64 entries */  /* 0x10081e5fc */
    return 0;  /* 0x10081e5fc */
    /* decoy store removed: slot never read */
    goto L_10081d828;  /* 0x10081e604 */
L_10081e608:;
    /* decoy store removed: slot never read */
    /* 0x10081e660: umull x11, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23da8, 0x0));  /* table 101c23da8, 64 entries */  /* 0x10081e6fc */
    return 0;  /* 0x10081e6fc */
    /* decoy store removed: slot never read */
    goto L_10081d92c;  /* 0x10081e704 */
L_10081e708:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23818, 0x1));  /* table 101c23818, 64 entries */  /* 0x10081e760 */
    return 0;  /* 0x10081e760 */
L_10081e764:;
    _objc_retain(0xa9b5f65d);  /* 0x10081e768 */
L_10081e76c:;
    /* 0x10081e78c: umull x9, w8, w9 */
    t18 = (uint64_t)_objc_retain(0xa9b5f65d);  /* 0x10081e7bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23828, 0x1));  /* table 101c23828, 64 entries */  /* 0x10081e7d8 */
    return 0;  /* 0x10081e7d8 */
L_10081e7dc:;
    t19 = ax_msg(0x4008000000000213, "class", 1, t15);  /* 0x10081e7e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23838, 0x0));  /* table 101c23838, 64 entries */  /* 0x10081e828 */
    return 0;  /* 0x10081e828 */
L_10081e82c:;
    /* 0x10081e850: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23848, 0x1));  /* table 101c23848, 64 entries */  /* 0x10081e888 */
    return 0;  /* 0x10081e888 */
L_10081e88c:;
    ax_msg(0xa9b5f65d, "isKindOfClass:", 1, t19);  /* 0x10081e898 */
    /* decoy store removed: slot never read */
L_10081e90c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23868, 0x0));  /* table 101c23868, 64 entries */  /* 0x10081e924 */
    return 0;  /* 0x10081e924 */
L_10081e928:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23878, 0));  /* table 101c23878, 64 entries */  /* 0x10081e938 */
    return 0;  /* 0x10081e938 */
L_10081e93c:;
    /* decoy store removed: slot never read */
L_10081e9bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23898, 0x1));  /* table 101c23898, 64 entries */  /* 0x10081ea10 */
    return 0;  /* 0x10081ea10 */
L_10081ea14:;
    t20 = sub_10062cba4(0xa9b5f65d, ax_selector("isKindOfClass:"), t19, a3, a4, a5);  /* 0x10081ea18 */
    t21 = (uint64_t)_objc_retainAutoreleasedReturnValue(t20);  /* 0x10081ea20 */
    /* decoy store removed: slot never read */
L_10081ea98:;
    /* 0x10081eacc: umull x16, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c238b8, 0x1));  /* table 101c238b8, 64 entries */  /* 0x10081eb04 */
    return 0;  /* 0x10081eb04 */
L_10081eb08:;
    t22 = ax_msg(0xa9b5f65d, "boolValue", 1, 0x8a704);  /* 0x10081eb14 */
    /* decoy store removed: slot never read */
    goto L_10081ebe4;  /* 0x10081eb1c */
L_10081eb20:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23b88, 0x0));  /* table 101c23b88, 64 entries */  /* 0x10081ebd8 */
    return 0;  /* 0x10081ebd8 */
    /* decoy store removed: slot never read */
    goto L_100820250;  /* 0x10081ebe0 */
L_10081ebe4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23d08, 0x0));  /* table 101c23d08, 64 entries */  /* 0x10081ec54 */
    return 0;  /* 0x10081ec54 */
L_10081ec58:;
    _objc_release(0xb6b953c2);  /* 0x10081ec5c */
L_10081ec60:;
    _objc_release(0xb6b953c2);  /* 0x10081ecb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23e28, 0x1));  /* table 101c23e28, 64 entries */  /* 0x10081eccc */
    return 0;  /* 0x10081eccc */
L_10081ecd0:;
    t23 = objc_msgSend(0x2a1f45c5, 0xcd43531c);  /* 0x10081ecdc */
    t24 = (uint64_t)_objc_retainAutoreleasedReturnValue(t23);  /* 0x10081ece4 */
    /* 0x10081ed14: umull x9, w8, w9 */
    /* 0x10081ed2c: bfxil w9, w8, #0x1f, #1 */
    /* decoy store removed: slot never read */
L_10081ed90:;
    /* 0x10081eda0: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23808, 0x0));  /* table 101c23808, 64 entries */  /* 0x10081edc4 */
    return 0;  /* 0x10081edc4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10081ee20: umull x16, w16, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23de8, 0x0));  /* table 101c23de8, 64 entries */  /* 0x10081ee54 */
    return 0;  /* 0x10081ee54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23d78, 0x1));  /* table 101c23d78, 64 entries */  /* 0x10081eed0 */
    return 0;  /* 0x10081eed0 */
    _objc_release(t17);  /* 0x10081eed8 */
    _objc_release(t15);  /* 0x10081eee0 */
    /* 0x10081ef0c: umull x8, w8, w9 */
    _objc_release(t17);  /* 0x10081ef34 */
    _objc_release(t15);  /* 0x10081ef3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23d88, 0x0));  /* table 101c23d88, 64 entries */  /* 0x10081ef50 */
    return 0;  /* 0x10081ef50 */
    _objc_release(0xcd43531c);  /* 0x10081ef58 */
    return (uint64_t)t24;  /* 0x10081ef7c */
    t25 = sub_1001b04a0(0x1018de5b5, 0x81, 0xb6b953c2, a3, a4, a5);  /* 0x10081ef88 */
    t26 = (uint64_t)_objc_retainAutoreleasedReturnValue(t25);  /* 0x10081ef90 */
    /* decoy store removed: slot never read */
    /* 0x10081f02c: umull x15, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23978, 0x1));  /* table 101c23978, 64 entries */  /* 0x10081f088 */
    return 0;  /* 0x10081f088 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23988, 0x1));  /* table 101c23988, 64 entries */  /* 0x10081f0fc */
    return 0;  /* 0x10081f0fc */
L_10081f100:;
    t27 = sub_1001b04a0(0x1d0fd2f13, 0x81, 0xb6b953c2, a3, a4, a5);  /* 0x10081f108 */
    t28 = (uint64_t)_objc_retainAutoreleasedReturnValue(t27);  /* 0x10081f110 */
    /* decoy store removed: slot never read */
L_10081f1a8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c237e8, 0x0));  /* table 101c237e8, 64 entries */  /* 0x10081f1e0 */
    return 0;  /* 0x10081f1e0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10081f258: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23dc8, 0x1));  /* table 101c23dc8, 64 entries */  /* 0x10081f278 */
    return 0;  /* 0x10081f278 */
    /* decoy store removed: slot never read */
    if ((t17 == 0x0)) goto L_10081f29c;  /* 0x10081f298 */
    goto L_10081ee58;  /* 0x10081f298 */
    _objc_release(t24);  /* 0x10081f2a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23d38, 0x0));  /* table 101c23d38, 64 entries */  /* 0x10081f320 */
    return 0;  /* 0x10081f320 */
    _objc_release(t26);  /* 0x10081f328 */
    /* 0x10081f360: umull x8, w8, w9 */
    _objc_release(t26);  /* 0x10081f37c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23ba8, 0x1));  /* table 101c23ba8, 64 entries */  /* 0x10081f390 */
    return 0;  /* 0x10081f390 */
    /* decoy store removed: slot never read */
    t29 = 0x13ef15ea | ~ ((0x8a1d2ae9 / 0xa268a33) + (0x322dcb5b & ~ ((0x8a1d2ae9 / 0xa268a33) ^ 0x322dcb5b) - 0x322dcb5b) | 0xf313c7fa);  /* 0x10081f440 */
    t30 = ((0x8a1d2ae9 / 0xa268a33) + (0x322dcb5b & ~ ((0x8a1d2ae9 / 0xa268a33) ^ 0x322dcb5b) - 0x322dcb5b) | 0xf313c7fa) + t29;  /* 0x10081f444 */
    /* decoy store removed: slot never read */
    if ((t30 != 0xd4b63cd)) goto L_100820250;  /* 0x10081f460 */
    goto L_10081f420;  /* 0x10081f460 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xfc0));  /* 0x10081f468 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xfc0));  /* 0x10081f4dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23c68, 0x1));  /* table 101c23c68, 64 entries */  /* 0x10081f4f0 */
    return 0;  /* 0x10081f4f0 */
    /* 0x10081f52c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23c78, 0x1));  /* table 101c23c78, 64 entries */  /* 0x10081f560 */
    return 0;  /* 0x10081f560 */
    _objc_release(0x2a1f45c5);  /* 0x10081f568 */
    _objc_release(0x2a1f45c5);  /* 0x10081f580 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23c88, 0x0));  /* table 101c23c88, 64 entries */  /* 0x10081f594 */
    return 0;  /* 0x10081f594 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23c98, 0x1));  /* table 101c23c98, 64 entries */  /* 0x10081f644 */
    return 0;  /* 0x10081f644 */
    _objc_release(t26);  /* 0x10081f64c */
    _objc_release(t26);  /* 0x10081f6bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23ca8, 0x1));  /* table 101c23ca8, 64 entries */  /* 0x10081f6d0 */
    return 0;  /* 0x10081f6d0 */
L_10081f6d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23e18, 0x1));  /* table 101c23e18, 64 entries */  /* 0x10081f750 */
    return 0;  /* 0x10081f750 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23c18, 0x0));  /* table 101c23c18, 64 entries */  /* 0x10081f7a0 */
    return 0;  /* 0x10081f7a0 */
    _objc_release(0x27a2b5c3);  /* 0x10081f7a8 */
    _objc_release(0x27a2b5c3);  /* 0x10081f7f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23c28, 0x1));  /* table 101c23c28, 64 entries */  /* 0x10081f804 */
    return 0;  /* 0x10081f804 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23c48, 0x0));  /* table 101c23c48, 64 entries */  /* 0x10081f878 */
    return 0;  /* 0x10081f878 */
L_10081f87c:;
    t31 = ((0xa8733275 / 0xe839fca7) | 0x2defcfab) * ((0xa8733275 / 0xe839fca7) & 0x2defcfab) + ((0xa8733275 / 0xe839fca7) & ~ 0x2defcfab) * (0x2defcfab & ~ (0xa8733275 / 0xe839fca7));  /* 0x10081f8b4 */
    /* decoy store removed: slot never read */
    if (((t31 + 0x436bfd03) == 0x505c94e7)) goto L_10081f464;  /* 0x10081f8e8 */
    goto L_10081f46c;  /* 0x10081f8e8 */
    /* decoy store removed: slot never read */
    t32 = (((0xeb609aef / 0xd2c14d62) + 0xd14c605a) | 0xf0776e0e) * (((0xeb609aef / 0xd2c14d62) + 0xd14c605a) & 0xf0776e0e) + (((0xeb609aef / 0xd2c14d62) + 0xd14c605a) & ~ 0xf0776e0e) * (0xf0776e0e & ~ ((0xeb609aef / 0xd2c14d62) + 0xd14c605a));  /* 0x10081f92c */
    /* 0x10081f93c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((t32 >> 0x1) >> 0x3a) == 0x35a79098)) goto L_10081f324;  /* 0x10081f964 */
    goto L_10081f32c;  /* 0x10081f964 */
    /* decoy store removed: slot never read */
    if ((t17 == 0x0)) goto L_10081f984;  /* 0x10081f980 */
    goto L_10081d738;  /* 0x10081f980 */
    _objc_release(0xa02aa4a0);  /* 0x10081f988 */
    /* decoy store removed: slot never read */
L_10081fa20:;
    /* 0x10081fa38: umull x13, w13, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23e08, 0x1));  /* table 101c23e08, 64 entries */  /* 0x10081fa5c */
    return 0;  /* 0x10081fa5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23b58, 0x0));  /* table 101c23b58, 64 entries */  /* 0x10081faf4 */
    return 0;  /* 0x10081faf4 */
    _objc_release(t26);  /* 0x10081fafc */
    _objc_release(0xcd43531c);  /* 0x10081fb04 */
    _objc_release(t26);  /* 0x10081fb54 */
    _objc_release(0xcd43531c);  /* 0x10081fb5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23b68, 0x0));  /* table 101c23b68, 64 entries */  /* 0x10081fb70 */
    return 0;  /* 0x10081fb70 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xfc0));  /* 0x10081fb78 */
L_10081fb7c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23b38, 0x0));  /* table 101c23b38, 64 entries */  /* 0x10081fbd8 */
    return 0;  /* 0x10081fbd8 */
    _objc_release(0xe892d48e);  /* 0x10081fbe0 */
    _objc_release(0xe892d48e);  /* 0x10081fc3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23b48, 0x0));  /* table 101c23b48, 64 entries */  /* 0x10081fc50 */
    return 0;  /* 0x10081fc50 */
    _objc_release(0xa02aa4a0);  /* 0x10081fc58 */
    t33 = (0x2ca25679 / 0xf35c4d7b) + (t26 - (t26 & ~ ((0x2ca25679 / 0xf35c4d7b) ^ t26))) & ~ (0xcd43531c ^ (0x2ca25679 / 0xf35c4d7b) + (t26 - (t26 & ~ ((0x2ca25679 / 0xf35c4d7b) ^ t26))));  /* 0x10081fc84 */
    _objc_release(0xa02aa4a0);  /* 0x10081fca0 */
    /* decoy store removed: slot never read */
    if (((t33 | 0xe892d48e) > 0xc2976dda)) goto L_10081fc5c;  /* 0x10081fcb4 */
    goto L_10081f968;  /* 0x10081fcb4 */
L_10081fcb8:;
    _objc_release(t15);  /* 0x10081fcbc */
L_10081fcc0:;
    _objc_release(t15);  /* 0x10081fd0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23e68, 0x0));  /* table 101c23e68, 64 entries */  /* 0x10081fd20 */
    return 0;  /* 0x10081fd20 */
L_10081fd24:;
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xfc8));  /* 0x10081fd28 */
    t34 = (uint64_t)__Unwind_Resume(0, 0x81, 0xb6b953c2);  /* 0x10081fd30 */
    t35 = objc_msgSend(t26, 0x81);  /* 0x10081fd38 */
    t36 = (uint64_t)_objc_retainAutoreleasedReturnValue(t35);  /* 0x10081fd40 */
    /* 0x10081fd94: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23918, 0x0));  /* table 101c23918, 64 entries */  /* 0x10081fe34 */
    return 0;  /* 0x10081fe34 */
    /* 0x10081fe74: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23928, 0x1));  /* table 101c23928, 64 entries */  /* 0x10081fea8 */
    return 0;  /* 0x10081fea8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23958, 0x1));  /* table 101c23958, 64 entries */  /* 0x10081ff98 */
    return 0;  /* 0x10081ff98 */
    /* 0x10081ffc4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008da010081ee58);  /* runtime-computed target */  /* 0x10081fff4 */
    return 0;  /* 0x10081fff4 */
L_10081fff8:;
    /* 0x100820028: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
L_100820068:;
    v16_8c = ((((0x905687ce / 0x6b544520) | ~ 0xdc72ba87) ^ 0xf18dda32) | ~ 0x801698d4) * ((((0x905687ce / 0x6b544520) | ~ 0xdc72ba87) ^ 0xf18dda32) & ~ 0x801698d4);  /* 0x10082008c */
    v15_98 = ((((0x905687ce / 0x6b544520) | ~ 0xdc72ba87) ^ 0xf18dda32) | 0x801698d4) * ((((0x905687ce / 0x6b544520) | ~ 0xdc72ba87) ^ 0xf18dda32) & 0x801698d4) + v16_8c;  /* 0x100820098 */
    /* decoy store removed: slot never read */
    if ((v15_98 != 0x4305ffb1)) goto L_10081f100;  /* 0x1008200b4 */
    goto L_100820068;  /* 0x1008200b4 */
L_1008200b8:;
    /* 0x1008200d4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_100820100:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008da0100820114);  /* runtime-computed target */  /* 0x100820110 */
    return 0;  /* 0x100820110 */
L_100820114:;
    /* decoy store removed: slot never read */
    if ((t17 == 0x0)) goto L_10081fff8;  /* 0x100820130 */
    goto L_10081e708;  /* 0x100820130 */
    v9_174 = ((((0x10052040 | ~ (ax_dispatch(0x101c237a8, (t17 == 0x0 ? 1 : 0)))) ^ 0x963677ca) + 0xb06715f0) > 0xccfdba42 ? 1 : 0);  /* 0x100820174 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c238d8, v9_174));  /* table 101c238d8, 64 entries */  /* 0x100820188 */
    return 0;  /* 0x100820188 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c238f8, 0x0));  /* table 101c238f8, 64 entries */  /* 0x10082024c */
    return 0;  /* 0x10082024c */
L_100820250:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23cd8, 0x0));  /* table 101c23cd8, 64 entries */  /* 0x1008202d8 */
    return 0;  /* 0x1008202d8 */
    _objc_release(0xa8d7c9e9);  /* 0x1008202e0 */
    /* 0x100820300: umull x8, w8, w9 */
    _objc_release(0xa8d7c9e9);  /* 0x100820340 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23938, 0x1));  /* table 101c23938, 64 entries */  /* 0x100820354 */
    return 0;  /* 0x100820354 */
    _objc_release(0xc5ba8eac);  /* 0x10082035c */
    /* 0x100820384: umull x8, w8, w9 */
    _objc_release(0xc5ba8eac);  /* 0x1008203ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23cc8, 0x1));  /* table 101c23cc8, 64 entries */  /* 0x1008203c0 */
    return 0;  /* 0x1008203c0 */
    r_3d0 = objc_msgSend(0xc5ba8eac, 0x1);  /* 0x1008203d0 */
    /* decoy store removed: slot never read */
    _objc_release(0x72f80c83);  /* 0x1008203dc */
    /* 0x100820454: umull x11, w10, w11 */
    /* decoy store removed: slot never read */
    /* 0x1008204c0: eon w14, w14, w8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23b28, 0x0));  /* table 101c23b28, 64 entries */  /* 0x1008204e8 */
    return 0;  /* 0x1008204e8 */
    /* 0x100820518: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23ac8, 0x1));  /* table 101c23ac8, 64 entries */  /* 0x10082055c */
    return 0;  /* 0x10082055c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23ae8, 0x0));  /* table 101c23ae8, 64 entries */  /* 0x10082061c */
    return 0;  /* 0x10082061c */
    uint64_t t_628 = sub_1001b04a0(0x72f8194b, 0x81, 0x72f80c83, a3, a4, a5);  /* 0x100820628 */
    uint64_t t_630 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_628);  /* 0x100820630 */
    /* 0x10082067c: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23b08, 0x1));  /* table 101c23b08, 64 entries */  /* 0x1008206ec */
    return 0;  /* 0x1008206ec */
    _objc_release(t28);  /* 0x1008206f4 */
    _objc_release(t28);  /* 0x100820744 */
    /* decoy store removed: slot never read */
    if (((0xd00a024fee08b99b | t17) & ~ (0xd00a024fee08b99b & ~ t17) < 0x14864d3b)) goto L_1008206f0;  /* 0x100820758 */
    goto L_10081ff9c;  /* 0x100820758 */
L_10082075c:;
    v12_788 = 0xf786e40e | ~ (ax_dispatch(0x101c23d48, ((0xd00a024fee08b99b | t17) & ~ (0xd00a024fee08b99b & ~ t17) < 0x14864d3b ? 1 : 0)));  /* 0x100820788 */
    v11_78c = 0xf786e40e & ~ (ax_dispatch(0x101c23d48, ((0xd00a024fee08b99b | t17) & ~ (0xd00a024fee08b99b & ~ t17) < 0x14864d3b ? 1 : 0)));  /* 0x10082078c */
    v11_7bc = (((v11_78c | ~ v12_788) + (0xa2f3c3e1 & ~ ((v11_78c | ~ v12_788) ^ 0xa2f3c3e1) - 0xa2f3c3e1) ^ 0xdad471ef) < 0x56cb467e ? 1 : 0);  /* 0x1008207bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23778, v11_7bc));  /* table 101c23778, 64 entries */  /* 0x1008207d0 */
    return 0;  /* 0x1008207d0 */
    _objc_release(t17);  /* 0x1008207d8 */
    _objc_release(t17);  /* 0x100820868 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23d18, 0x1));  /* table 101c23d18, 64 entries */  /* 0x10082087c */
    return 0;  /* 0x10082087c */
L_10081d9b8:;  /* target 0x10081d9b8 was not a block leader */
    /* control continues at the address above */
L_10081dc78:;  /* target 0x10081dc78 was not a block leader */
    /* control continues at the address above */
L_10081ee58:;  /* target 0x10081ee58 was not a block leader */
    /* control continues at the address above */
L_10081f29c:;  /* target 0x10081f29c was not a block leader */
    /* control continues at the address above */
L_10081f324:;  /* target 0x10081f324 was not a block leader */
    /* control continues at the address above */
L_10081f32c:;  /* target 0x10081f32c was not a block leader */
    /* control continues at the address above */
L_10081f420:;  /* target 0x10081f420 was not a block leader */
    /* control continues at the address above */
L_10081f464:;  /* target 0x10081f464 was not a block leader */
    /* control continues at the address above */
L_10081f46c:;  /* target 0x10081f46c was not a block leader */
    /* control continues at the address above */
L_10081f968:;  /* target 0x10081f968 was not a block leader */
    /* control continues at the address above */
L_10081f984:;  /* target 0x10081f984 was not a block leader */
    /* control continues at the address above */
L_10081fc5c:;  /* target 0x10081fc5c was not a block leader */
    /* control continues at the address above */
L_10081ff9c:;  /* target 0x10081ff9c was not a block leader */
    /* control continues at the address above */
L_100820134:;  /* target 0x100820134 was not a block leader */
    /* control continues at the address above */
L_1008206f0:;  /* target 0x1008206f0 was not a block leader */
    /* control continues at the address above */
}