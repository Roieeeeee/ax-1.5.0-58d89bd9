/* helpers around 0x101650000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_10165264c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10165264c */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x480];
    /* 0x101652678: fmov d8, d0 */
    /* decoy store removed: slot never read */
    /* 0x1016526b4: umull x9, w9, w10 */
    /* 0x1016526f8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102068748, 0x1));  /* table 102068748, 64 entries */  /* 0x1016528fc */
    return 0;  /* 0x1016528fc */
L_101652900:;
    __Unwind_Resume(x24, a1, a2);  /* 0x101652904 */
L_101652908:;
L_101652910:;
    _objc_release(x23);  /* 0x101652910 */
    goto L_101652928;  /* 0x101652914 */
L_101652918:;
    goto L_101652910;  /* 0x101652920 */
L_101652924:;
L_101652928:;
    t1 = (((0x80bd5586 / 0x21813e4f) & ~ 0x1a9ff1ff) << 0x1) - ((0x80bd5586 / 0x21813e4f) ^ 0x1a9ff1ff) & ~ ((((0x80bd5586 / 0x21813e4f) & ~ 0x1a9ff1ff) << 0x1) - ((0x80bd5586 / 0x21813e4f) ^ 0x1a9ff1ff) ^ 0xf1ad405f);  /* 0x101652960 */
    /* decoy store removed: slot never read */
    if (((t1 & 0xc345f366) > 0x57587094)) goto L_101653204;  /* 0x101652990 */
    goto L_1016531ec;  /* 0x101652990 */
L_101652994:;
    ax_msg(x23, "setBorderColor:", 1, 0xc56c426e);  /* 0x1016529a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102068848, 0x1));  /* table 102068848, 64 entries */  /* 0x101652a30 */
    return 0;  /* 0x101652a30 */
L_101652a34:;
    _objc_release(x23);  /* 0x101652a38 */
L_101652a3c:;
    _objc_release(x23);  /* 0x101652a84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102068858, 0x0));  /* table 102068858, 64 entries */  /* 0x101652a98 */
    return 0;  /* 0x101652a98 */
L_101652a9c:;
    t2 = objc_msgSend(a0, 0xc56c426e);  /* 0x101652aa4 */
    t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x101652aac */
    /* 0x101652afc: eon w8, w8, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102068868, 0x1));  /* table 102068868, 64 entries */  /* 0x101652b60 */
    return 0;  /* 0x101652b60 */
L_101652b64:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102068878, 0x0));  /* table 102068878, 64 entries */  /* 0x101652bb0 */
    return 0;  /* 0x101652bb0 */
L_101652bb4:;
    ax_msg(t3, "setAllowsEdgeAntialiasing:", 1, 0x1);  /* 0x101652bc4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102068888, 0x1));  /* table 102068888, 64 entries */  /* 0x101652c78 */
    return 0;  /* 0x101652c78 */
L_101652c7c:;
    _objc_release(t3);  /* 0x101652c80 */
    _objc_release(a2);  /* 0x101652c88 */
    _objc_release(a1);  /* 0x101652c90 */
    _objc_release(a0);  /* 0x101652c98 */
L_101652c9c:;
    t4 = (((0x1f25ffec / 0xb472bb1) + 0xddb5b24e) | 0xd997f758) * (((0x1f25ffec / 0xb472bb1) + 0xddb5b24e) & 0xd997f758) + (((0x1f25ffec / 0xb472bb1) + 0xddb5b24e) & ~ 0xd997f758) * (0xd997f758 & ~ ((0x1f25ffec / 0xb472bb1) + 0xddb5b24e));  /* 0x101652cd0 */
    _objc_release(t3);  /* 0x101652d10 */
    _objc_release(a2);  /* 0x101652d18 */
    _objc_release(a1);  /* 0x101652d20 */
    _objc_release(a0);  /* 0x101652d28 */
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x102068898, (((0x1c32cb7f & ~ t4) | (t4 & ~ 0x1c32cb7f) ^ 0x512dbb46) | ~ (t4 | ~ 0x4d1f7039) > 0x6d4ad45c ? 1 : 0));  /* 0x101652d34 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x101652d3c */
    return 0;  /* 0x101652d3c */
L_101652d40:;
    return (uint64_t)0;  /* 0x101652d60 */
L_101652d64:;
    /* decoy store removed: slot never read */
    if ((((t5 & ~ 0x490a5050) & ~ (0x490a5050 & ~ t5) + 0x48d39508) > 0x9cf70a3a)) goto L_101652d64;  /* 0x101652dcc */
L_101652dd0:;
    /* 0x101652ddc: fmov d0, d8 */
    ax_msg(0xd997f758, "setCornerRadius:", 1, 0x1);  /* 0x101652de0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020687a8, 0x0));  /* table 1020687a8, 64 entries */  /* 0x101652e4c */
    return 0;  /* 0x101652e4c */
    goto L_101652908;  /* 0x101652e50 */
L_101652e54:;
    t6 = ax_msg(a2, "CGColor", 1, 0x1);  /* 0x101652e60 */
    /* decoy store removed: slot never read */
L_101652ed8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102068818, 0x0));  /* table 102068818, 64 entries */  /* 0x101652f0c */
    return 0;  /* 0x101652f0c */
L_101652f10:;
    t7 = objc_msgSend(a0, t3);  /* 0x101652f18 */
    t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x101652f20 */
    /* 0x101652f60: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    if ((((((0x755e5a6d / 0xcb46ef30) >> 0x4) >> 0x34) | ~ 0xe91c8ee9) == 0x9b2201e8)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102068838, 0x0));  /* table 102068838, 64 entries */  /* 0x101652ff4 */
    return 0;  /* 0x101652ff4 */
L_101652ff8:;
    _objc_release(t8);  /* 0x101652ffc */
L_101653000:;
    _objc_release(t8);  /* 0x101653048 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020687b8, 0x0));  /* table 1020687b8, 64 entries */  /* 0x10165305c */
    return 0;  /* 0x10165305c */
L_101653060:;
    t9 = objc_msgSend(a0, t3);  /* 0x101653068 */
    t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x101653070 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020687c8, 0x1));  /* table 1020687c8, 64 entries */  /* 0x1016530f0 */
    return 0;  /* 0x1016530f0 */
L_1016530f4:;
    t11 = (((0xe5685618 / 0x88e98081) + 0x7780e428) - (0x7780e428 & (0xe5685618 / 0x88e98081)) & ~ 0x72b8d90) * (0x72b8d90 & ~ ((0xe5685618 / 0x88e98081) + 0x7780e428) - (0x7780e428 & (0xe5685618 / 0x88e98081)));  /* 0x10165311c */
    t12 = (((0xe5685618 / 0x88e98081) + 0x7780e428) - (0x7780e428 & (0xe5685618 / 0x88e98081)) | 0x72b8d90) * (((0xe5685618 / 0x88e98081) + 0x7780e428) - (0x7780e428 & (0xe5685618 / 0x88e98081)) & 0x72b8d90) + t11;  /* 0x101653128 */
    t13 = ((t12 | 0x23753be3) * (t12 & 0x23753be3) + (t12 & ~ 0x23753be3) * (0x23753be3 & ~ t12) == 0x92e75910 ? 1 : 0);  /* 0x101653150 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020687d8, t13));  /* table 1020687d8, 64 entries */  /* 0x101653164 */
    return 0;  /* 0x101653164 */
L_101653168:;
    /* 0x101653170: fmov d0, #1.00000000 */
    ax_msg(t10, "setBorderWidth:", 1, 0x1);  /* 0x101653178 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020687e8, 0x1));  /* table 1020687e8, 64 entries */  /* 0x1016531e4 */
    return 0;  /* 0x1016531e4 */
    goto L_101652908;  /* 0x1016531e8 */
L_1016531ec:;
    _objc_release(a2);  /* 0x1016531f0 */
    _objc_release(a1);  /* 0x1016531f8 */
    _objc_release(a0);  /* 0x101653200 */
L_101653204:;
    _objc_release(a2);  /* 0x101653208 */
    _objc_release(a1);  /* 0x101653210 */
    _objc_release(a0);  /* 0x101653218 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008620401652900);  /* runtime-computed target */  /* 0x10165322c */
    return 0;  /* 0x10165322c */
L_101653230:;
    t14 = (uint64_t)_objc_retain(a0);  /* 0x101653234 */
    t15 = (uint64_t)_objc_retain(a1);  /* 0x10165323c */
    _objc_retain(a2);  /* 0x101653244 */
L_101653248:;
    /* 0x101653264: umull x8, w8, w9 */
    t16 = (uint64_t)_objc_retain(a0);  /* 0x10165329c */
    t17 = (uint64_t)_objc_retain(a1);  /* 0x1016532a4 */
    _objc_retain(a2);  /* 0x1016532ac */
    /* decoy store removed: slot never read */
    if ((((0xfef31a36 & ~ t3) << 0x1) - (0xfef31a36 ^ t3) != 0xbf8ae014)) goto L_1016532c4;  /* 0x1016532c0 */
    goto L_101653230;  /* 0x1016532c0 */
L_1016532c4:;
    ax_msg(a0, "setBackgroundColor:", 1, a1);  /* 0x1016532d4 */
    /* 0x101653308: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102068768, 0x1));  /* table 102068768, 64 entries */  /* 0x101653350 */
    return 0;  /* 0x101653350 */
L_101653354:;
    t18 = objc_msgSend(a0, t3);  /* 0x101653364 */
    t19 = (uint64_t)_objc_retainAutoreleasedReturnValue(t18);  /* 0x10165336c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102068788, 0x1));  /* table 102068788, 64 entries */  /* 0x1016533e0 */
    return 0;  /* 0x1016533e0 */
L_1016533e4:;
    _objc_release(t19);  /* 0x1016533e8 */
    _objc_retainAutorelease(a2, t3, a1);  /* 0x1016533f0 */
L_1016533f4:;
    _objc_release(t19);  /* 0x1016533f8 */
    _objc_retainAutorelease(a2, t3, a1);  /* 0x101653400 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008620401652e54);  /* runtime-computed target */  /* 0x101653414 */
    return 0;  /* 0x101653414 */
L_101653418:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102068778, 0x0));  /* table 102068778, 64 entries */  /* 0x101653480 */
    return 0;  /* 0x101653480 */
}