/* helpers around 0x100820000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100820880(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100820880 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa10];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23e78, 0x0));  /* table 101c23e78, 64 entries */  /* 0x100820dec */
    return 0;  /* 0x100820dec */
L_100820df0:;
    _objc_retain(a0);  /* 0x100820df4 */
L_100820df8:;
    /* 0x100820e28: umull x8, w8, w9 */
    _objc_retain(a0);  /* 0x100820e44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23e88, 0x1));  /* table 101c23e88, 64 entries */  /* 0x100820e58 */
    return 0;  /* 0x100820e58 */
L_100820e5c:;
    /* decoy store removed: slot never read */
L_100820ef0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23ea8, 0x0));  /* table 101c23ea8, 64 entries */  /* 0x100820f3c */
    return 0;  /* 0x100820f3c */
L_100820f40:;
    uint64_t t_f44 = sub_10062cba4(a0, a1, a2, a3, a4, a5);  /* 0x100820f44 */
    uint64_t t_f4c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f44);  /* 0x100820f4c */
    /* 0x100820f90: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23eb8, 0x1));  /* table 101c23eb8, 64 entries */  /* 0x100820fb8 */
    return 0;  /* 0x100820fb8 */
L_100820fbc:;
    /* 0x100820fdc: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23ec8, 0x0));  /* table 101c23ec8, 64 entries */  /* 0x100821010 */
    return 0;  /* 0x100821010 */
L_100821014:;
    t1 = ((((0x2d84ec41 / 0xbae01b46) + 0xde2953b6) - ((0x2d84ec41 / 0xbae01b46) & 0xde2953b6) | ~ 0xcae1d87e) + 0xa31a576e) - 0x6e5df969;  /* 0x10082106c */
    /* decoy store removed: slot never read */
L_10082108c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008b8bc008210a0);  /* runtime-computed target */  /* 0x10082109c */
    return 0;  /* 0x10082109c */
L_1008210a0:;
    ax_msg(t_f4c, "length", 1, a2);  /* 0x1008210a4 */
    /* 0x1008210ec: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23ef8, 0x0));  /* table 101c23ef8, 64 entries */  /* 0x100821120 */
    return 0;  /* 0x100821120 */
L_100821124:;
    /* 0x100821140: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23f08, 0x0));  /* table 101c23f08, 64 entries */  /* 0x100821190 */
    return 0;  /* 0x100821190 */
L_100821194:;
    /* 0x1008211c0: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_100821204:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23f28, 0x0));  /* table 101c23f28, 64 entries */  /* 0x100821244 */
    return 0;  /* 0x100821244 */
L_100821248:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) {
    L_100821264:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c23f88, 0x1));  /* table 101c23f88, 64 entries */  /* 0x1008212b0 */
        return 0;  /* 0x1008212b0 */
    L_1008212b4:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c23f98, 0x1));  /* table 101c23f98, 64 entries */  /* 0x100821308 */
        return 0;  /* 0x100821308 */
    L_10082130c:;
        /* 0x100821354: umull x10, w10, w11 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c23fa8, 0x1));  /* table 101c23fa8, 64 entries */  /* 0x100821384 */
        return 0;  /* 0x100821384 */
    L_100821388:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c23fb8, 0x0));  /* table 101c23fb8, 64 entries */  /* 0x1008213d0 */
        return 0;  /* 0x1008213d0 */
    L_1008213d4:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c23fb8, 0x0));  /* table 101c23fb8, 64 entries */  /* 0x10082141c */
        return 0;  /* 0x10082141c */
    L_100821420:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c23fc8, 0x0));  /* table 101c23fc8, 64 entries */  /* 0x100821438 */
        return 0;  /* 0x100821438 */
    L_10082143c:;
        /* 0x10082148c: umull x10, w10, w11 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c23ff8, 0x0));  /* table 101c23ff8, 64 entries */  /* 0x1008214b4 */
        return 0;  /* 0x1008214b4 */
    }
    goto L_100822014;  /* 0x1008214bc */
L_1008214c0:;
    t2 = sub_101718048(0, ax_selector("length"), a2, a3, a4, a5);  /* 0x1008214c0 */
    t3 = (((0x26f30497 / 0xba5c6e30) & ~ 0xc4e9321c) - (0xc4e9321c & ~ (0x26f30497 / 0xba5c6e30)) & ~ 0x12865f05) * (0x12865f05 & ~ ((0x26f30497 / 0xba5c6e30) & ~ 0xc4e9321c) - (0xc4e9321c & ~ (0x26f30497 / 0xba5c6e30)));  /* 0x100821514 */
    t4 = (((0x26f30497 / 0xba5c6e30) & ~ 0xc4e9321c) - (0xc4e9321c & ~ (0x26f30497 / 0xba5c6e30)) | 0x12865f05) * (((0x26f30497 / 0xba5c6e30) & ~ 0xc4e9321c) - (0xc4e9321c & ~ (0x26f30497 / 0xba5c6e30)) & 0x12865f05) + t3;  /* 0x100821520 */
    /* decoy store removed: slot never read */
L_100821568:;
    /* 0x10082157c: eon w15, w15, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23fe8, 0x1));  /* table 101c23fe8, 64 entries */  /* 0x1008215d0 */
    return 0;  /* 0x1008215d0 */
    /* decoy store removed: slot never read */
L_10082162c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008b8bc0082176c);  /* runtime-computed target */  /* 0x10082163c */
    return 0;  /* 0x10082163c */
    /* 0x1008216d8: umull x13, w13, w14 */
    /* decoy store removed: slot never read */
L_100821704:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c23f58, 0x1));  /* table 101c23f58, 64 entries */  /* 0x100821768 */
    return 0;  /* 0x100821768 */
L_10082176c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24168, 0x0));  /* table 101c24168, 64 entries */  /* 0x1008217d8 */
    return 0;  /* 0x1008217d8 */
    _objc_release(t_f4c);  /* 0x1008217e0 */
L_1008217e4:;
    /* 0x10082180c: umull x8, w8, w9 */
    _objc_release(t_f4c);  /* 0x100821834 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24178, 0x0));  /* table 101c24178, 64 entries */  /* 0x100821848 */
    return 0;  /* 0x100821848 */
L_10082184c:;
    _objc_release(a0);  /* 0x100821850 */
    __Unwind_Resume(0x4000222d, 0x893011d1, a2);  /* 0x100821858 */
L_10082185c:;
    t5 = (uint64_t)_objc_sync_enter(0x0, 0x893011d1, a2);  /* 0x100821860 */
    t6 = ax_msg(*(uint64_t *)(0x10207b000 + 0x120), "isEqualToString:", 1, t_f4c);  /* 0x100821878 */
    /* decoy store removed: slot never read */
L_100821934:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24068, 0x0));  /* table 101c24068, 64 entries */  /* 0x100821984 */
    return 0;  /* 0x100821984 */
L_100821988:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24078, t6));  /* table 101c24078, 64 entries */  /* 0x100821998 */
    return 0;  /* 0x100821998 */
    /* 0x1008219cc: umull x9, w9, w10 */
    /* 0x1008219e8: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c240a8, 0x0));  /* table 101c240a8, 64 entries */  /* 0x100821a18 */
    return 0;  /* 0x100821a18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c240b8, 0x1));  /* table 101c240b8, 64 entries */  /* 0x100821a78 */
    return 0;  /* 0x100821a78 */
    ax_msg(t_f4c, "copy", 1, t_f4c);  /* 0x100821a88 */
    /* 0x100821ad8: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c240c8, 0x1));  /* table 101c240c8, 64 entries */  /* 0x100821b00 */
    return 0;  /* 0x100821b00 */
    /* 0x100821b24: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c240d8, 0x1));  /* table 101c240d8, 64 entries */  /* 0x100821b58 */
    return 0;  /* 0x100821b58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c240e8, 0x1));  /* table 101c240e8, 64 entries */  /* 0x100821bd4 */
    return 0;  /* 0x100821bd4 */
    t7 = (uint64_t)_objc_sync_exit(0x0, ax_selector("copy"), t_f4c);  /* 0x100821be0 */
    _objc_release(0x0);  /* 0x100821be8 */
    /* decoy store removed: slot never read */
    /* 0x100821c5c: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24098, 0x1));  /* table 101c24098, 64 entries */  /* 0x100821c80 */
    return 0;  /* 0x100821c80 */
    return (uint64_t)0;  /* 0x100821ca4 */
    *(uint64_t *)(0x10207b000 + 0x120) = 0;  /* 0x100821ca8 */
    *(uint64_t *)(0x10207b000 + 0x120) = 0;  /* 0x100821d04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c240f8, 0x0));  /* table 101c240f8, 64 entries */  /* 0x100821d18 */
    return 0;  /* 0x100821d18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24108, 0x1));  /* table 101c24108, 64 entries */  /* 0x100821da0 */
    return 0;  /* 0x100821da0 */
L_100821da4:;
    /* 0x100821dd8: umull x8, w8, w9 */
    t8 = (((0xcd05916 / 0x92ef7d13) >> 0x3c) | 0x48e72bb4) * (((0xcd05916 / 0x92ef7d13) >> 0x3c) & 0xfffffffc) + (((0xcd05916 / 0x92ef7d13) >> 0x3c) | ~ 0x48e72bb4) * (((0xcd05916 / 0x92ef7d13) >> 0x3c) & ~ 0x48e72bb4);  /* 0x100821e00 */
    /* decoy store removed: slot never read */
    if (((t8 - 0x42b15398) == 0x3a1ddd2a)) goto L_1008221ec;  /* 0x100821e34 */
    goto L_1008221f4;  /* 0x100821e34 */
L_100821e38:;
    t9 = (0xffffffff6ef238f0 | ~ (ax_dispatch(0x101c24038, ((t8 - 0x42b15398) == 0x3a1ddd2a ? 1 : 0)))) * (0xffffffff6ef238f0 & ~ (ax_dispatch(0x101c24038, ((t8 - 0x42b15398) == 0x3a1ddd2a ? 1 : 0))));  /* 0x100821e68 */
    t10 = ((ax_dispatch(0x101c24038, ((t8 - 0x42b15398) == 0x3a1ddd2a ? 1 : 0))) | ~ 0xffffffff6ef238f0) * ((ax_dispatch(0x101c24038, ((t8 - 0x42b15398) == 0x3a1ddd2a ? 1 : 0))) & ~ 0xffffffff6ef238f0) + t9;  /* 0x100821e74 */
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x101c24008, (((t10 | 0x5303a40a) & ~ 0x101c24038) - (0x101c24038 & ~ (t10 | 0x5303a40a)) == 0x308a69bf ? 1 : 0));  /* 0x100821ea8 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100821eb0 */
    return 0;  /* 0x100821eb0 */
L_100821eb4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24018, 0x0));  /* table 101c24018, 64 entries */  /* 0x100821f2c */
    return 0;  /* 0x100821f2c */
L_100821f30:;
    /* 0x100821f64: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24028, 0x0));  /* table 101c24028, 64 entries */  /* 0x100821f98 */
    return 0;  /* 0x100821f98 */
    _objc_release(t_f4c);  /* 0x100821fa0 */
    _objc_release(a0);  /* 0x100821fa8 */
    _objc_release(t_f4c);  /* 0x100821ff4 */
    _objc_release(a0);  /* 0x100821ffc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24158, 0x1));  /* table 101c24158, 64 entries */  /* 0x100822010 */
    return 0;  /* 0x100822010 */
L_100822014:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24148, 0x0));  /* table 101c24148, 64 entries */  /* 0x100822084 */
    return 0;  /* 0x100822084 */
    _objc_release(0x1);  /* 0x100822090 */
    goto L_100822014;  /* 0x100822094 */
L_100822098:;
    _objc_release(0x904018ac);  /* 0x10082209c */
    _objc_release(0x904018ac);  /* 0x1008220e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24118, 0x1));  /* table 101c24118, 64 entries */  /* 0x1008220f8 */
    return 0;  /* 0x1008220f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24128, 0x0));  /* table 101c24128, 64 entries */  /* 0x10082217c */
    return 0;  /* 0x10082217c */
    _objc_sync_exit(0x1, ax_selector("copy"), t_f4c);  /* 0x100822184 */
    _objc_sync_exit(0x1, ax_selector("copy"), t_f4c);  /* 0x1008221d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24138, 0x0));  /* table 101c24138, 64 entries */  /* 0x1008221e8 */
    return 0;  /* 0x1008221e8 */
L_1008221ec:;
    _objc_retain(*(uint64_t *)(0x38319335 + 0x128));  /* 0x1008221f0 */
L_1008221f4:;
    _objc_retain(0x1);  /* 0x100822258 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24048, 0x0));  /* table 101c24048, 64 entries */  /* 0x10082226c */
    return 0;  /* 0x10082226c */
}

uint64_t sub_100822270(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100822270 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    /* 0x1008222f4: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24188, 0x0));  /* table 101c24188, 64 entries */  /* 0x10082239c */
    return 0;  /* 0x10082239c */
L_1008223a0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24198, 0x1));  /* table 101c24198, 64 entries */  /* 0x100822408 */
    return 0;  /* 0x100822408 */
L_10082240c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c241a8, 0x1));  /* table 101c241a8, 64 entries */  /* 0x10082247c */
    return 0;  /* 0x10082247c */
L_100822480:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c241b8, 0x1));  /* table 101c241b8, 64 entries */  /* 0x1008224dc */
    return 0;  /* 0x1008224dc */
L_1008224e0:;
    /* 0x100822528: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c241c8, 0x0));  /* table 101c241c8, 64 entries */  /* 0x100822560 */
    return 0;  /* 0x100822560 */
L_100822564:;
    t1 = objc_msgSend(x19, x20);  /* 0x10082256c */
    *(uint64_t *)(0x10207b000 + 0x128) = t1;  /* 0x100822574 */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x128));  /* 0x10082257c */
L_100822580:;
    t2 = objc_msgSend(x19, x20);  /* 0x1008225c8 */
    *(uint64_t *)(0x10207b000 + 0x128) = t2;  /* 0x1008225d0 */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x128));  /* 0x1008225d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c241d8, 0x0));  /* table 101c241d8, 64 entries */  /* 0x1008225ec */
    return 0;  /* 0x1008225ec */
L_1008225f0:;
    return (uint64_t)0;  /* 0x100822604 */
}

uint64_t sub_100822608(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100822608 */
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
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x260];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1008227d8: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101c241e8, ((((((0x9c61d1d4 / 0xd414fb19) - 0x7925d85) + 0xf106a221) ^ 0x3cd175db) >> 0x3d) > 0x4b7b5526 ? 1 : 0));  /* 0x1008227f8 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100822800 */
    return 0;  /* 0x100822800 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c241f8, 0x0));  /* table 101c241f8, 64 entries */  /* 0x100822880 */
    return 0;  /* 0x100822880 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24208, 0x0));  /* table 101c24208, 64 entries */  /* 0x10082289c */
    return 0;  /* 0x10082289c */
    /* 0x1008228f4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24218, 0x1));  /* table 101c24218, 64 entries */  /* 0x10082291c */
    return 0;  /* 0x10082291c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24268, 0x0));  /* table 101c24268, 64 entries */  /* 0x1008229f4 */
    return 0;  /* 0x1008229f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24298, 0x1));  /* table 101c24298, 64 entries */  /* 0x100822a78 */
    return 0;  /* 0x100822a78 */
    return (uint64_t)x20;  /* 0x100822a98 */
    t2 = (0x13718ae10 | (ax_dispatch(0x101c24298, 0x1))) * (0x13718ae10 & (ax_dispatch(0x101c24298, 0x1))) + (0x13718ae10 | ~ (ax_dispatch(0x101c24298, 0x1))) * (0x13718ae10 & ~ (ax_dispatch(0x101c24298, 0x1)));  /* 0x100822ad4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xb39334e6 + 0x10)) + (((t2 | 0x101c24298) < 0x286f9104 ? 1 : 0))));  /* runtime-computed target */  /* 0x100822afc */
    return 0;  /* 0x100822afc */
    t3 = sub_1017182d4(x20, a1, a2, a3, a4, a5);  /* 0x100822b00 */
    /* 0x100822b2c: umull x9, w8, w9 */
    t4 = sub_1017182d4(t3, a1, a2, a3, a4, a5);  /* 0x100822b4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xb39334e6 + 0xc0)) + (0x0)));  /* runtime-computed target */  /* 0x100822b60 */
    return 0;  /* 0x100822b60 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0xb39334e6 + 0x90)));  /* runtime-computed target */  /* 0x100822bf4 */
    return 0;  /* 0x100822bf4 */
    _objc_retain(0x0);  /* 0x100822c04 */
    _objc_sync_enter(0, a1, a2);  /* 0x100822c08 */
    /* 0x100822c4c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xb39334e6 + 0x20)) + (0x1)));  /* runtime-computed target */  /* 0x100822c80 */
    return 0;  /* 0x100822c80 */
    t5 = (uint64_t)_objc_sync_exit(0x0, a1, a2);  /* 0x100822c88 */
    _objc_release(0x0);  /* 0x100822c90 */
    t6 = (uint64_t)_objc_sync_exit(0x0, a1, a2);  /* 0x100822cdc */
    _objc_release(0x0);  /* 0x100822ce4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x214)) + (0x0)));  /* runtime-computed target */  /* 0x100822cf8 */
    return 0;  /* 0x100822cf8 */
}

uint64_t sub_100822cfc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100822cfc */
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
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2d0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0x6889ec4d / 0xd8b6d663) | 0xacedb075) - 0xa2d6588f) + 0xf116008b) < 0xce34a977)) {
    }
    /* 0x100822f18: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c242c8, 0x0));  /* table 101c242c8, 64 entries */  /* 0x100822f60 */
    return 0;  /* 0x100822f60 */
L_100822f64:;
    /* 0x100822f98: umull x12, w12, w13 */
    /* 0x100822fb8: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c242d8, 0x0));  /* table 101c242d8, 64 entries */  /* 0x100822fe0 */
    return 0;  /* 0x100822fe0 */
L_100822fe4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24328, 0x1));  /* table 101c24328, 64 entries */  /* 0x100823044 */
    return 0;  /* 0x100823044 */
L_100823048:;
    /* 0x10082307c: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24388, 0x0));  /* table 101c24388, 64 entries */  /* 0x1008230ac */
    return 0;  /* 0x1008230ac */
L_1008230b0:;
    /* 0x1008230d8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24398, 0x1));  /* table 101c24398, 64 entries */  /* 0x100823114 */
    return 0;  /* 0x100823114 */
L_100823118:;
    t1 = (uint64_t)_objc_retain(x20);  /* 0x10082311c */
    t2 = (uint64_t)_objc_sync_enter(x20, a1, a2);  /* 0x100823124 */
    *(uint8_t *)(0x10207b000 + 0x248) = a0;  /* 0x10082312c */
    t3 = (uint64_t)_objc_sync_exit(x20, a1, a2);  /* 0x100823134 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100823158:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100823158 */
    }
    { /* branch to 0x1018dae94 outside this function */ }  /* 0x10082315c */
L_100823160:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24378, 0x1));  /* table 101c24378, 64 entries */  /* 0x1008231c4 */
    return 0;  /* 0x1008231c4 */
L_1008231c8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24318, 0x0));  /* table 101c24318, 64 entries */  /* 0x1008231e0 */
    return 0;  /* 0x1008231e0 */
L_1008231e4:;
    /* 0x100823250: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24368, 0x0));  /* table 101c24368, 64 entries */  /* 0x100823278 */
    return 0;  /* 0x100823278 */
L_10082327c:;
    /* decoy store removed: slot never read */
L_100823318:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24308, 0x1));  /* table 101c24308, 64 entries */  /* 0x100823368 */
    return 0;  /* 0x100823368 */
L_10082336c:;
    t4 = sub_101718728(ax_dispatch(0x101c24308, 0x1), a1, a2, a3, a4, a5);  /* 0x10082336c */
L_100823370:;
    t5 = sub_101718728(t4, a1, a2, a3, a4, a5);  /* 0x100823370 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008508c0082338c);  /* runtime-computed target */  /* 0x100823388 */
    return 0;  /* 0x100823388 */
L_10082338c:;
    t6 = (0x8abe4b84 & ~ (((0x44b9add6 / 0x34dcf1b8) ^ 0x8d14256b) + 0x886cdc94)) | ((((0x44b9add6 / 0x34dcf1b8) ^ 0x8d14256b) + 0x886cdc94) & ~ 0x8abe4b84);  /* 0x1008233d8 */
    /* decoy store removed: slot never read */
L_100823408:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24358, 0x1));  /* table 101c24358, 64 entries */  /* 0x100823438 */
    return 0;  /* 0x100823438 */
L_10082343c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c242e8, 0x1));  /* table 101c242e8, 64 entries */  /* 0x100823494 */
    return 0;  /* 0x100823494 */
}

uint64_t sub_100823498(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100823498 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x860];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c243a8, 0x0));  /* table 101c243a8, 64 entries */  /* 0x100823b70 */
    return 0;  /* 0x100823b70 */
L_100823b74:;
L_100823b7c:;
    /* 0x100823bb0: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c243b8, 0x0));  /* table 101c243b8, 64 entries */  /* 0x100823bf4 */
    return 0;  /* 0x100823bf4 */
L_100823bf8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c243c8, 0x0));  /* table 101c243c8, 64 entries */  /* 0x100823c64 */
    return 0;  /* 0x100823c64 */
L_100823c68:;
L_100823c70:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c243d8, 0x0));  /* table 101c243d8, 64 entries */  /* 0x100823cf0 */
    return 0;  /* 0x100823cf0 */
L_100823cf4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c243e8, 0x1));  /* table 101c243e8, 64 entries */  /* 0x100823d6c */
    return 0;  /* 0x100823d6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24718, 0x0));  /* table 101c24718, 64 entries */  /* 0x100823dec */
    return 0;  /* 0x100823dec */
L_100823df0:;
    /* 0x100823e44: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* 0x100823e90: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24828, 0x1));  /* table 101c24828, 64 entries */  /* 0x100823ebc */
    return 0;  /* 0x100823ebc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) == 0x0)) goto L_100824000;  /* 0x100823ef8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c247a8, 0x1));  /* table 101c247a8, 64 entries */  /* 0x100823f64 */
    return 0;  /* 0x100823f64 */
L_100823f68:;
    /* 0x100823f9c: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c247b8, 0x1));  /* table 101c247b8, 64 entries */  /* 0x100823fcc */
    return 0;  /* 0x100823fcc */
    *(uint8_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) = 0;  /* 0x100823fd0 */
    goto L_100823f68;  /* 0x100823fd4 */
L_100823fd8:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = /* subs */ 0;  /* 0x100823fe0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c247c8, 0x0));  /* table 101c247c8, 64 entries */  /* 0x100823ffc */
    return 0;  /* 0x100823ffc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c247d8, 0x0));  /* table 101c247d8, 64 entries */  /* 0x100824064 */
    return 0;  /* 0x100824064 */
L_100824068:;
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101c24508, ((((0x8c9ff5459e375f86 & ~ w26) << 0x1) - (0x8c9ff5459e375f86 ^ w26) | 0x10193e000) > 0x3ac7bf6d ? 1 : 0));  /* 0x1008240bc */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x1008240c4 */
    return 0;  /* 0x1008240c4 */
L_1008240c8:;
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101c24518, ((((0x8c9ff5459e375f86 & ~ w26) << 0x1) - (0x8c9ff5459e375f86 ^ w26) | 0x10193e000) == 0x3ac7bf6d ? 1 : 0));  /* 0x1008240d8 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x1008240e4 */
    return 0;  /* 0x1008240e4 */
L_1008240e8:;
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101c244f8, ((((0x8008ca14 / (*(uint32_t *)(0x1060420 + 0x9d8))) | ~ 0x101c247b8) + 0xee2ae36b) < 0xeabd308 ? 1 : 0));  /* 0x100824124 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100824130 */
    return 0;  /* 0x100824130 */
L_100824134:;
    *(uint8_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) = 0;  /* 0x100824134 */
    goto L_100824068;  /* 0x10082413c */
L_100824140:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24528, 0x0));  /* table 101c24528, 64 entries */  /* 0x1008241b8 */
    return 0;  /* 0x1008241b8 */
L_1008241bc:;
    /* [x24 + 0x0] = 0; (untracked base) */  /* 0x1008241bc */
L_1008241c0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80083ee4008241dc);  /* runtime-computed target */  /* 0x1008241d8 */
    return 0;  /* 0x1008241d8 */
L_1008241dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24548, 0x0));  /* table 101c24548, 64 entries */  /* 0x1008241f8 */
    return 0;  /* 0x1008241f8 */
L_1008241fc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24558, 0x0));  /* table 101c24558, 64 entries */  /* 0x100824278 */
    return 0;  /* 0x100824278 */
L_10082427c:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101c247d8, 0x0)) == 0x2)) {
        goto L_100824f2c;  /* 0x100824298 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80083ee4008242b8);  /* runtime-computed target */  /* 0x1008242b4 */
    return 0;  /* 0x1008242b4 */
L_1008242b8:;
    /* 0x1008242e0: umull x9, w9, w10 */
    t4 = (0x46abbcd1 & ~ (((0xb1c5d4bb / 0x8c0d3e03) + 0xbd20a55) >> 0x3f)) | ~ (0x46abbcd1 | ~ (((0xb1c5d4bb / 0x8c0d3e03) + 0xbd20a55) >> 0x3f));  /* 0x1008242f0 */
    /* decoy store removed: slot never read */
    if ((t4 > 0x3f17eaa5)) goto L_100824318;  /* 0x100824314 */
    goto L_1008242b8;  /* 0x100824314 */
L_100824318:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = a1 - 0x71;  /* 0x10082431c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24488, 0x1));  /* table 101c24488, 64 entries */  /* 0x100824384 */
    return 0;  /* 0x100824384 */
L_100824388:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80083ee40082439c);  /* runtime-computed target */  /* 0x100824398 */
    return 0;  /* 0x100824398 */
L_10082439c:;
    /* decoy store removed: slot never read */
L_100824410:;
    /* 0x100824438: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c244b8, 0x1));  /* table 101c244b8, 64 entries */  /* 0x100824458 */
    return 0;  /* 0x100824458 */
L_10082445c:;
    /* decoy store removed: slot never read */
    if ((((a1 - 0x71) & 0xf) == 0x0)) {
        goto L_100824f2c;  /* 0x100824478 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c244d8, 0x1));  /* table 101c244d8, 64 entries */  /* 0x100824500 */
    return 0;  /* 0x100824500 */
L_100824504:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24608, 0x0));  /* table 101c24608, 64 entries */  /* 0x100824558 */
    return 0;  /* 0x100824558 */
L_10082455c:;
    *(uint8_t *)(0x38a97da7) = 0;  /* 0x10082455c */
L_100824560:;
    /* 0x10082457c: umull x13, w13, w14 */
    t5 = ((ax_dispatch(0x101c244d8, 0x1) - 0x3) | 0x9b39ba69) * ((ax_dispatch(0x101c244d8, 0x1) - 0x3) & 0x9b39ba69) + ((ax_dispatch(0x101c244d8, 0x1) - 0x3) & ~ 0x9b39ba69) * (0x9b39ba69 & ~ (ax_dispatch(0x101c244d8, 0x1) - 0x3));  /* 0x10082459c */
    /* decoy store removed: slot never read */
    if ((t5 > 0xd8fefdb4)) goto L_100824560;  /* 0x1008245c8 */
L_1008245cc:;
    /* decoy store removed: slot never read */
    if ((t5 == 0xd8fefdb4)) goto L_100823df0;  /* 0x1008245ec */
    goto L_100824504;  /* 0x1008245ec */
L_1008245f0:;
    t6 = 0x5c38fff4 & ((0x6bc5bf68 / 0xa0e1b14b) + 0x35c6da41) + (0x9553ae89 & ~ ((0x6bc5bf68 / 0xa0e1b14b) ^ 0x9553ae89) - 0x9553ae89);  /* 0x100824630 */
    t7 = ((0x6bc5bf68 / 0xa0e1b14b) + 0x35c6da41) + (0x9553ae89 & ~ ((0x6bc5bf68 / 0xa0e1b14b) ^ 0x9553ae89) - 0x9553ae89) + 0x5c38fff4;  /* 0x100824634 */
    /* decoy store removed: slot never read */
    if (((t7 - t6) < 0x50b07feb)) {
    L_100824660:;
        t8 = (0xf4ba347b | ~ ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20)) & ~ (0xf4ba347b & ~ ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20));  /* 0x100824694 */
        /* decoy store removed: slot never read */
        t9 = ax_dispatch(0x101c246a8, ((((t8 + 0x15b0f632) & ~ 0x101a1cfff) << 0x1) - ((t8 + 0x15b0f632) ^ 0x101a1cfff) > 0x48e33a16 ? 1 : 0));  /* 0x1008246d8 */
        ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x1008246e0 */
        return 0;  /* 0x1008246e0 */
    }
    *(uint8_t *)(0x38a97da7) = 0;  /* 0x1008246e4 */
    goto L_100824660;  /* 0x1008246e8 */
L_1008246ec:;
    /* decoy store removed: slot never read */
    t10 = ax_dispatch(0x101c246b8, ((((t8 + 0x15b0f632) & ~ 0x101a1cfff) << 0x1) - ((t8 + 0x15b0f632) ^ 0x101a1cfff) == 0x48e33a16 ? 1 : 0));  /* 0x1008246fc */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100824708 */
    return 0;  /* 0x100824708 */
L_10082470c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c246c8, 0x0));  /* table 101c246c8, 64 entries */  /* 0x10082477c */
    return 0;  /* 0x10082477c */
L_100824780:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c246d8, 0x0));  /* table 101c246d8, 64 entries */  /* 0x1008247d0 */
    return 0;  /* 0x1008247d0 */
L_1008247d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c246d8, 0x0));  /* table 101c246d8, 64 entries */  /* 0x100824824 */
    return 0;  /* 0x100824824 */
    /* 0x100824868: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* 0x1008248c4: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c246f8, 0x1));  /* table 101c246f8, 64 entries */  /* 0x1008248e4 */
    return 0;  /* 0x1008248e4 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100823d70;  /* 0x100824904 */
    goto L_1008250bc;  /* 0x100824904 */
L_100824908:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100824504;  /* 0x100824944 */
L_100824948:;
    /* 0x100824994: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
L_1008249c0:;
    t11 = (((0x3e011619 / 0xe4269d78) + 0xe8c88819) + 0xfa6ba690) - (0xfa6ba690 & ((0x3e011619 / 0xe4269d78) + 0xe8c88819)) + 0x3d6fa9cf;  /* 0x1008249e4 */
    /* decoy store removed: slot never read */
    if ((t11 == 0x1f2d2c97)) goto L_1008249c0;  /* 0x100824a00 */
L_100824a04:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24658, 0x1));  /* table 101c24658, 64 entries */  /* 0x100824a88 */
    return 0;  /* 0x100824a88 */
L_100824a8c:;
    /* [x28 + 0x0] = 0; (untracked base) */  /* 0x100824a8c */
L_100824a90:;
    /* [x28 + 0x0] = 0; (untracked base) */  /* 0x100824ae0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24668, 0x1));  /* table 101c24668, 64 entries */  /* 0x100824af4 */
    return 0;  /* 0x100824af4 */
L_100824af8:;
    /* 0x100824b3c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24678, 0x1));  /* table 101c24678, 64 entries */  /* 0x100824b84 */
    return 0;  /* 0x100824b84 */
L_100824b88:;
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) + 0x8) = *(uint64_t *)(((uint64_t)ax_frame) + 0x18);  /* 0x100824b9c */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) = *(uint64_t *)(((uint64_t)ax_frame) + 0x10);  /* 0x100824ba4 */
    _CCCrypt(0x1, 0x0, 0x1);  /* 0x100824bbc */
L_100824bc4:;
    /* 0x100824c14: umull x9, w8, w9 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) + 0x8) = *(uint64_t *)(((uint64_t)ax_frame) + 0x18);  /* 0x100824c4c */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x20) - 0x20) = *(uint64_t *)(((uint64_t)ax_frame) + 0x10);  /* 0x100824c54 */
    _CCCrypt(0x1, 0x0, 0x1);  /* 0x100824c6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24688, 0x1));  /* table 101c24688, 64 entries */  /* 0x100824c94 */
    return 0;  /* 0x100824c94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24738, 0x0));  /* table 101c24738, 64 entries */  /* 0x100824d10 */
    return 0;  /* 0x100824d10 */
L_100824d14:;
L_100824d2c:;
    t12 = ((ax_dispatch(0x101c24738, 0x0)) | ~ 0xffffffffffc5fd7b) & ~ (0xffffffffffc5fd7b & ~ (ax_dispatch(0x101c24738, 0x0))) ^ 0x2040e844;  /* 0x100824d58 */
    /* decoy store removed: slot never read */
    if (((t12 & 0x3961f9d6) == 0xba8e888a)) goto L_100824d14;  /* 0x100824da0 */
L_100824da4:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_100824f2c;  /* 0x100824dc0 */
L_100824dc4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24418, 0x1));  /* table 101c24418, 64 entries */  /* 0x100824e34 */
    return 0;  /* 0x100824e34 */
L_100824e38:;
    /* 0x100824e54: umull x8, w8, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24428, 0x1));  /* table 101c24428, 64 entries */  /* 0x100824ea8 */
    return 0;  /* 0x100824ea8 */
L_100824eac:;
    /* 0x100824f00: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24438, 0x0));  /* table 101c24438, 64 entries */  /* 0x100824f28 */
    return 0;  /* 0x100824f28 */
L_100824f2c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24838, 0x1));  /* table 101c24838, 64 entries */  /* 0x100824f84 */
    return 0;  /* 0x100824f84 */
    t13 = objc_msgSend(0xc3a54711, *(uint64_t *)(0x5dc25b4b + 0x280));  /* 0x100824f9c */
    t14 = objc_msgSend(0xc3a54711, *(uint64_t *)(0x5dc25b4b + 0x280));  /* 0x100824ffc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24748, 0x1));  /* table 101c24748, 64 entries */  /* 0x100825010 */
    return 0;  /* 0x100825010 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24768, 0x0));  /* table 101c24768, 64 entries */  /* 0x1008250b8 */
    return 0;  /* 0x1008250b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24778, 0x1));  /* table 101c24778, 64 entries */  /* 0x100825134 */
    return 0;  /* 0x100825134 */
L_100825138:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24568, 0x0));  /* table 101c24568, 64 entries */  /* 0x1008251a4 */
    return 0;  /* 0x1008251a4 */
L_1008251a8:;
    /* 0x1008251dc: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
L_100825218:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24588, 0x1));  /* table 101c24588, 64 entries */  /* 0x100825280 */
    return 0;  /* 0x100825280 */
L_100825284:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24598, 0x0));  /* table 101c24598, 64 entries */  /* 0x1008252c0 */
    return 0;  /* 0x1008252c0 */
L_1008252c4:;
    /* 0x1008252e0: umull x14, w13, w14 */
    t15 = (((((0x64dcceb1 ^ ((0x1683caeb / 0xf6b1ad77) - 0x0 + 0x0)) - 0x4ad571bd) - 0x6fc09f1) + 0x4ad571bd) > 0xc1aea1cf ? 1 : 0);  /* 0x100825314 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c245a8, t15));  /* table 101c245a8, 64 entries */  /* 0x100825328 */
    return 0;  /* 0x100825328 */
L_10082532c:;
    *(uint8_t *)(0x961427d6) = 0;  /* 0x10082532c */
L_100825330:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c245b8, 0x0));  /* table 101c245b8, 64 entries */  /* 0x100825388 */
    return 0;  /* 0x100825388 */
L_10082538c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c245c8, 0x0));  /* table 101c245c8, 64 entries */  /* 0x1008253ac */
    return 0;  /* 0x1008253ac */
L_1008253b0:;
    _malloc(a1 - 0x71);  /* 0x1008253b4 */
    t16 = ((((0xf1780456 / 0xe017427d) | 0xe05326ce) + 0x885d6bd4) & ~ 0x93b0f83) * (0x93b0f83 & ~ (((0xf1780456 / 0xe017427d) | 0xe05326ce) + 0x885d6bd4));  /* 0x100825414 */
    t17 = ((((0xf1780456 / 0xe017427d) | 0xe05326ce) + 0x885d6bd4) | 0x93b0f83) * ((((0xf1780456 / 0xe017427d) | 0xe05326ce) + 0x885d6bd4) & 0x93b0f83) + t16;  /* 0x100825420 */
    /* decoy store removed: slot never read */
L_100825448:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c245e8, 0x1));  /* table 101c245e8, 64 entries */  /* 0x100825490 */
    return 0;  /* 0x100825490 */
L_100825494:;
    *(uint64_t *)(0x961427d6) = *(uint32_t *)(0 + 0x21);  /* 0x1008254a0 */
L_1008254a4:;
    /* 0x1008254e0: umull x9, w9, w10 */
    *(uint64_t *)(0x961427d6) = *(uint32_t *)(0 + 0x21);  /* 0x100825510 */
    /* decoy store removed: slot never read */
    if (((0xf74fffaa >> (*(uint32_t *)(0 + 0x21))) >> (*(uint32_t *)(0 + 0x21)) < 0xcc520000)) goto L_100825530;  /* 0x10082552c */
    goto L_100825494;  /* 0x10082552c */
L_100825530:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(0x961427d6 + 0x10) = *(uint32_t *)(0 + 0x31);  /* 0x100825538 */
    *(uint8_t *)(0x961427d6) = *(uint32_t *)(0 + 0x31);  /* 0x100825558 */
    _CCHmac(*(uint32_t *)(0 + 0x31), 0x961427d6, *(uint32_t *)(0 + 0x31));  /* 0x100825574 */
    /* decoy store removed: slot never read */
    _CCHmac(*(uint32_t *)(0 + 0x31), 0x28beec44, *(uint32_t *)(0 + 0x31));  /* 0x100825594 */
    t18 = 0 + (ax_dispatch(0x101c244e8, ((0xf74fffaa >> (*(uint32_t *)(0 + 0x21))) >> (*(uint32_t *)(0 + 0x21)) < 0xcc520000 ? 1 : 0)));  /* 0x1008255a4 */
    /* 0x1008255c8: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1008255d0: fmov x8, d0 */
    /* decoy store removed: slot never read */
    if (((((0x8a72f4d2 / 0x4f5fcfe2) | ~ 0x3d2d0000) + 0xee2a0000) < 0xeab0000)) goto L_100824134;  /* 0x100825634 */
    goto L_100824068;  /* 0x100825634 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24808, 0x0));  /* table 101c24808, 64 entries */  /* 0x100825714 */
    return 0;  /* 0x100825714 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100825730:;
        return (uint64_t)0x94080000;  /* 0x100825750 */
    }
    t19 = (uint64_t)___stack_chk_fail(0x94080000, 0x28beec44, *(uint32_t *)(0 + 0x31));  /* 0x100825754 */
    _free(0x28beec44);  /* 0x10082575c */
    t20 = 0x961427d6 & ~ ((0x6e4c11f71f8a80f0 & (*(uint32_t *)(0 + 0x31))) + (0x6e4c11f71f8a80f0 | (*(uint32_t *)(0 + 0x31))) | 0xb3350000);  /* 0x10082578c */
    t21 = ((0x6e4c11f71f8a80f0 & (*(uint32_t *)(0 + 0x31))) + (0x6e4c11f71f8a80f0 | (*(uint32_t *)(0 + 0x31))) | 0xb3350000) & ~ 0x961427d6;  /* 0x100825790 */
    _free(0x28beec44);  /* 0x1008257ac */
    /* decoy store removed: slot never read */
    if (((t20 | t21) < 0xf8590000)) goto L_100825638;  /* 0x1008257c0 */
    goto L_100825758;  /* 0x1008257c0 */
    _objc_autoreleaseReturnValue(0x94080000);  /* 0x1008257c8 */
    t22 = ((((*(uint32_t *)(0 + 0x31)) + ((t20 | t21) < 0xf8590000 ? 1 : 0) + 0x3523d83c15690000) & ~ 0x961427d6) == 0x621b0000 ? 1 : 0);  /* 0x100825818 */
    _objc_autoreleaseReturnValue(0x94080000);  /* 0x100825820 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24848, t22));  /* table 101c24848, 64 entries */  /* 0x100825834 */
    return 0;  /* 0x100825834 */
L_100825838:;
    t23 = (0xfffffffefefeffff & ((t20 | t21) < 0xf8590000 ? 1 : 0)) | (0xfffffffefefeffff & ~ ((t20 | t21) < 0xf8590000 ? 1 : 0));  /* 0x100825868 */
    t24 = (((t20 | t21) < 0xf8590000 ? 1 : 0) & ~ 0x621b0000) | (0x621b0000 & ~ ((t20 | t21) < 0xf8590000 ? 1 : 0));  /* 0x10082586c */
    /* 0x100825884: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    t25 = ax_dispatch(0x101c24448, (((t23 ^ t24) | ~ 0xfffffffffffeffff) >> (*(uint32_t *)(t18)) == 0xef840000 ? 1 : 0));  /* 0x1008258a4 */
    ax_indirect_jump(t25);  /* runtime-computed target */  /* 0x1008258ac */
    return 0;  /* 0x1008258ac */
    t26 = (0xa865cb42 & ~ ((t20 | t21) < 0xf8590000 ? 1 : 0)) | ~ (ax_dispatch(0x101c24848, t22)) * (0xa865cb42 & ~ ((t20 | t21) < 0xf8590000 ? 1 : 0)) & ~ (ax_dispatch(0x101c24848, t22));  /* 0x1008258e8 */
    t27 = (ax_dispatch(0x101c24848, t22)) | ~ (0xa865cb42 & ~ ((t20 | t21) < 0xf8590000 ? 1 : 0)) * (ax_dispatch(0x101c24848, t22)) & ~ (0xa865cb42 & ~ ((t20 | t21) < 0xf8590000 ? 1 : 0)) + t26;  /* 0x1008258f4 */
    /* decoy store removed: slot never read */
    if ((t27 > 0xfd720000)) goto L_1008258b0;  /* 0x100825918 */
    goto L_100823ec0;  /* 0x100825918 */
    _objc_alloc(*(uint64_t *)(t22 + 0x650), 0x28beec44, *(uint32_t *)(0 + 0x31));  /* 0x100825920 */
    t28 = (0x91c94a0e & ~ ((t20 | t21) < 0xf8590000 ? 1 : 0)) * (((t20 | t21) < 0xf8590000 ? 1 : 0) & ~ 0x91c94a0e);  /* 0x100825940 */
    t29 = (0x91c94a0e | ((t20 | t21) < 0xf8590000 ? 1 : 0)) * (0x91c94a0e & ((t20 | t21) < 0xf8590000 ? 1 : 0)) + t28;  /* 0x10082594c */
    /* 0x100825958: umull x8, w8, w9 */
    _objc_alloc(*(uint64_t *)(t22 + 0x650), 0x28beec44, *(uint32_t *)(0 + 0x31));  /* 0x100825974 */
    /* decoy store removed: slot never read */
    if (((t29 >> (*(uint32_t *)(t18))) != 0x67b00000)) {
        goto L_10082591c;  /* 0x10082598c */
    L_100823d70:;  /* target 0x100823d70 was not a block leader */
        /* control continues at the address above */
    L_100823ec0:;  /* target 0x100823ec0 was not a block leader */
        /* control continues at the address above */
    L_100824000:;  /* target 0x100824000 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
L_1008250bc:;  /* target 0x1008250bc was not a block leader */
    /* control continues at the address above */
L_100825638:;  /* target 0x100825638 was not a block leader */
    /* control continues at the address above */
L_100825758:;  /* target 0x100825758 was not a block leader */
    /* control continues at the address above */
L_1008258b0:;  /* target 0x1008258b0 was not a block leader */
    /* control continues at the address above */
L_10082591c:;  /* target 0x10082591c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100825990(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100825990 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x7a0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24858, 0x1));  /* table 101c24858, 64 entries */  /* 0x100825dec */
    return 0;  /* 0x100825dec */
L_100825df0:;
L_100825df4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24868, 0x1));  /* table 101c24868, 64 entries */  /* 0x100825e50 */
    return 0;  /* 0x100825e50 */
L_100825e54:;
    t1 = (0xa7a8c13 & ~ ((0xef4dd6a8 / 0x18144244) | 0x5ff89b8a)) | (((0xef4dd6a8 / 0x18144244) | 0x5ff89b8a) & ~ 0xa7a8c13) ^ 0x8a092c11;  /* 0x100825e94 */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101c24878, (((t1 | ~ (((0xef4dd6a8 / 0x18144244) | 0x5ff89b8a) | ~ 0x8173b082)) + 0xd7b901c5) < 0x9bb0636f ? 1 : 0));  /* 0x100825ecc */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100825edc */
    return 0;  /* 0x100825edc */
L_100825ee0:;
    /* 0x100825f0c: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24888, 0x1));  /* table 101c24888, 64 entries */  /* 0x100825f34 */
    return 0;  /* 0x100825f34 */
L_100825f38:;
    /* 0x100825f64: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24888, 0x1));  /* table 101c24888, 64 entries */  /* 0x100825f8c */
    return 0;  /* 0x100825f8c */
L_100825f90:;
    /* decoy store removed: slot never read */
L_10082600c:;
    /* 0x100826058: umull x17, w17, w15 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c248a8, 0x0));  /* table 101c248a8, 64 entries */  /* 0x100826078 */
    return 0;  /* 0x100826078 */
L_10082607c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x10207b2e4)) == 0x0)) {
        goto L_100826ca8;  /* 0x100826094 */
    }
    *(uint8_t *)(0x1019caa80) = 0x77777769;  /* 0x1008260b0 */
    *(uint8_t *)(0x1019caa80 + 0x1) = 0x7e;  /* 0x1008260c8 */
    *(uint8_t *)(0x1019caa80 + 0x2) = 0x7d;  /* 0x1008260dc */
    *(uint8_t *)(0x1019caa80 + 0x3) = 0xffffff65;  /* 0x1008260e8 */
    *(uint8_t *)(0x1019caa80 + 0x4) = 0x7f;  /* 0x100826100 */
    *(uint8_t *)(0x1019caa80 + 0x5) = 0x72;  /* 0x100826110 */
    *(uint8_t *)(0x1019caa80 + 0x6) = 0x69;  /* 0x100826120 */
    *(uint8_t *)(0x1019caa80 + 0x7) = 0x74;  /* 0x100826130 */
    *(uint8_t *)(0x1019caa80 + 0x8) = 0x79;  /* 0x10082614c */
    *(uint8_t *)(0x1019caa80 + 0x9) = 0xae;  /* 0x100826168 */
    *(uint8_t *)(0x1019caa80 + 0xa) = 0x65;  /* 0x100826178 */
    *(uint8_t *)(0x1019caa80 + 0xb) = 0x76;  /* 0x10082619c */
    *(uint8_t *)(0x1019caa80 + 0xc) = 0x7d;  /* 0x1008261b4 */
    *(uint8_t *)(0x1019caa80 + 0xd) = 0xe5;  /* 0x1008261d4 */
    *(uint8_t *)(0x1019caa80 + 0xe) = 0x65;  /* 0x1008261e0 */
    *(uint8_t *)(0x1019caa80 + 0xf) = 0x6e;  /* 0x1008261f0 */
    *(uint8_t *)(0x1019caa80 + 0x10) = 0x63;  /* 0x100826200 */
    *(uint8_t *)(0x1019caa80 + 0x11) = 0x65;  /* 0x10082621c */
    *(uint8_t *)(0x1019caa80 + 0x12) = 0x0;  /* 0x100826238 */
    *(uint8_t *)(0x1019c8810) = 0x69;  /* 0x100826258 */
    *(uint8_t *)(0x1019c8810 + 0x1) = 0x6e;  /* 0x100826268 */
    *(uint8_t *)(0x1019c8810 + 0x2) = 0x74;  /* 0x100826270 */
    *(uint8_t *)(0x1019c8810 + 0x3) = 0x65;  /* 0x100826288 */
    *(uint8_t *)(0x1019c8810 + 0x4) = 0x67;  /* 0x100826298 */
    *(uint8_t *)(0x1019c8810 + 0x5) = 0x72;  /* 0x1008262a8 */
    *(uint8_t *)(0x1019c8810 + 0x6) = 0x69;  /* 0x1008262b4 */
    *(uint8_t *)(0x1019c8810 + 0x7) = 0x74;  /* 0x1008262c4 */
    *(uint8_t *)(0x1019c8810 + 0x8) = 0x79;  /* 0x1008262d4 */
    *(uint8_t *)(0x1019c8810 + 0x9) = 0x5f;  /* 0x1008262e4 */
    *(uint8_t *)(0x1019c8810 + 0xa) = 0x65;  /* 0x1008262f0 */
    *(uint8_t *)(0x1019c8810 + 0xb) = 0x89;  /* 0x10082630c */
    *(uint8_t *)(0x1019c8810 + 0xc) = 0x69;  /* 0x10082631c */
    *(uint8_t *)(0x1019c8810 + 0xd) = 0x7c;  /* 0x100826334 */
    *(uint8_t *)(0x1019c8810 + 0xe) = 0x9a;  /* 0x100826350 */
    *(uint8_t *)(0x1019c8810 + 0xf) = 0x6e;  /* 0x10082635c */
    *(uint8_t *)(0x1019c8810 + 0x10) = 0x63;  /* 0x100826368 */
    *(uint8_t *)(0x1019c8810 + 0x11) = 0xffffff65;  /* 0x100826374 */
    *(uint8_t *)(0x1019c8810 + 0x12) = 0x0;  /* 0x100826390 */
    *(uint8_t *)(0x1019c8910) = 0x64;  /* 0x1008263bc */
    *(uint8_t *)(0x1019c8910 + 0x1) = 0x65;  /* 0x1008263e0 */
    *(uint8_t *)(0x1019c8910 + 0x2) = 0x62;  /* 0x1008263ec */
    *(uint8_t *)(0x1019c8910 + 0x3) = 0x75;  /* 0x100826404 */
    *(uint8_t *)(0x1019c8910 + 0x4) = 0x67;  /* 0x100826420 */
    *(uint8_t *)(0x1019c8910 + 0x5) = 0xd7;  /* 0x100826438 */
    *(uint8_t *)(0x1019c8910 + 0x6) = 0x6f;  /* 0x100826450 */
    *(uint8_t *)(0x1019c8910 + 0x7) = 0x6e;  /* 0x100826460 */
    *(uint8_t *)(0x1019c8910 + 0x8) = 0x12;  /* 0x100826480 */
    *(uint8_t *)(0x1019c8910 + 0x9) = 0x69;  /* 0x10082648c */
    *(uint8_t *)(0x1019c8910 + 0xa) = 0x74;  /* 0x1008264b0 */
    *(uint8_t *)(0x1019c8910 + 0xb) = 0x93;  /* 0x1008264bc */
    *(uint8_t *)(0x1019c8910 + 0xc) = 0xbbbbbb65;  /* 0x1008264c8 */
    *(uint8_t *)(0x1019c8910 + 0xd) = 0x6d;  /* 0x1008264e0 */
    *(uint8_t *)(0x1019c8910 + 0xe) = 0x65;  /* 0x1008264ec */
    *(uint8_t *)(0x1019c8910 + 0xf) = 0x6e;  /* 0x100826508 */
    *(uint8_t *)(0x1019c8910 + 0x10) = 0x74;  /* 0x100826514 */
    *(uint8_t *)(0x1019c8910 + 0x11) = 0xa;  /* 0x100826528 */
    *(uint8_t *)(0x1019c8850) = 0x69;  /* 0x10082655c */
    *(uint8_t *)(0x1019c8850 + 0x1) = 0x6e;  /* 0x100826568 */
    *(uint8_t *)(0x1019c8850 + 0x2) = 0x74;  /* 0x100826588 */
    *(uint8_t *)(0x1019c8850 + 0x3) = 0x65;  /* 0x100826598 */
    *(uint8_t *)(0x1019c8850 + 0x4) = 0x67;  /* 0x1008265b4 */
    *(uint8_t *)(0x1019c8850 + 0x5) = 0x72;  /* 0x1008265cc */
    *(uint8_t *)(0x1019c8850 + 0x6) = 0x69;  /* 0x1008265dc */
    *(uint8_t *)(0x1019c8850 + 0x7) = 0x74;  /* 0x1008265ec */
    *(uint8_t *)(0x1019c8850 + 0x8) = 0x79;  /* 0x1008265fc */
    *(uint8_t *)(0x1019c8850 + 0x9) = 0xbbbbbb5f;  /* 0x10082661c */
    *(uint8_t *)(0x1019c8850 + 0xa) = 0x73;  /* 0x100826628 */
    *(uint8_t *)(0x1019c8850 + 0xb) = 0x69;  /* 0x100826644 */
    *(uint8_t *)(0x1019c8850 + 0xc) = 0x77;  /* 0x100826658 */
    *(uint8_t *)(0x1019c8850 + 0xd) = 0x6e;  /* 0x100826668 */
    /* 0x100826678: bfxil w4, w3, #0, #2 */
    *(uint8_t *)(0x1019c8850 + 0xe) = 0xffffff63;  /* 0x100826680 */
    *(uint8_t *)(0x1019c8850 + 0xf) = 0xffffff74;  /* 0x1008266ac */
    *(uint8_t *)(0x1019c8850 + 0x10) = 0x75;  /* 0x1008266b0 */
    *(uint8_t *)(0x1019c8850 + 0x11) = 0x7e;  /* 0x1008266d4 */
    *(uint8_t *)(0x1019c8850 + 0x12) = 0x65;  /* 0x1008266e4 */
    *(uint8_t *)(0x1019c8850 + 0x13) = 0x0;  /* 0x1008266e8 */
    *(uint8_t *)(0x1019c88d0) = 0x64;  /* 0x10082671c */
    *(uint8_t *)(0x1019c88d0 + 0x1) = 0x65;  /* 0x100826728 */
    *(uint8_t *)(0x1019c88d0 + 0x2) = 0x62;  /* 0x100826744 */
    *(uint8_t *)(0x1019c88d0 + 0x3) = 0x75;  /* 0x100826758 */
    *(uint8_t *)(0x1019c88d0 + 0x4) = 0x67;  /* 0x10082677c */
    *(uint8_t *)(0x1019c88d0 + 0x5) = 0x88888867;  /* 0x1008267ac */
    *(uint8_t *)(0x1019c88d0 + 0x6) = 0x65;  /* 0x1008267b0 */
    /* 0x1008267b8: bfi w9, w10, #3, #3 */
    *(uint8_t *)(0x1019c88d0 + 0x7) = 0x72;  /* 0x1008267bc */
    *(uint8_t *)(0x1019c88d8) = 0x98;  /* 0x1008267c8 */
    *(uint8_t *)(0x1019c88d8 + 0x1) = 0x22222261;  /* 0x1008267dc */
    *(uint8_t *)(0x1019c88d8 + 0x2) = 0x74;  /* 0x1008267e8 */
    *(uint8_t *)(0x1019c88d8 + 0x3) = 0x11111174;  /* 0x1008267f4 */
    *(uint8_t *)(0x1019c88d8 + 0x4) = 0xcccccc61;  /* 0x100826800 */
    *(uint8_t *)(0x1019c88d8 + 0x5) = 0x9c;  /* 0x100826820 */
    *(uint8_t *)(0x1019c88d8 + 0x6) = 0x68;  /* 0x100826830 */
    *(uint8_t *)(0x1019c88d8 + 0x7) = 0x65;  /* 0x10082683c */
    /* 0x1008268a4: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c248c8, 0x1));  /* table 101c248c8, 64 entries */  /* 0x1008268ec */
    return 0;  /* 0x1008268ec */
L_1008268f0:;
    *(uint8_t *)(0x1019c88e0) = 0x66;  /* 0x100826908 */
    *(uint8_t *)(0x1019c88e0 + 0x1) = 0x62;  /* 0x100826920 */
    *(uint8_t *)(0x1019c8890) = 0x96;  /* 0x100826940 */
    *(uint8_t *)(0x1019c8890 + 0x1) = 0x6e;  /* 0x100826950 */
    *(uint8_t *)(0x1019c8890 + 0x2) = 0x74;  /* 0x100826960 */
    *(uint8_t *)(0x1019c8890 + 0x3) = 0x77;  /* 0x100826978 */
    *(uint8_t *)(0x1019c8890 + 0x4) = 0xcccccc67;  /* 0x100826984 */
    *(uint8_t *)(0x1019c8890 + 0x5) = 0x72;  /* 0x100826994 */
    *(uint8_t *)(0x1019c8890 + 0x6) = 0x33333369;  /* 0x1008269a0 */
    *(uint8_t *)(0x1019c8890 + 0x7) = 0x7e;  /* 0x1008269b4 */
    *(uint8_t *)(0x1019c8890 + 0x8) = 0x79;  /* 0x1008269c4 */
    *(uint8_t *)(0x1019c8890 + 0x9) = 0x5f;  /* 0x1008269d0 */
    *(uint8_t *)(0x1019c8890 + 0xa) = 0x65;  /* 0x1008269f8 */
    *(uint8_t *)(0x1019c8890 + 0xb) = 0x6e;  /* 0x100826a04 */
    *(uint8_t *)(0x1019c8890 + 0xc) = 0x8b;  /* 0x100826a1c */
    *(uint8_t *)(0x1019c8890 + 0xd) = 0x72;  /* 0x100826a2c */
    *(uint8_t *)(0x1019c8890 + 0xe) = 0x69;  /* 0x100826a48 */
    *(uint8_t *)(0x1019c8890 + 0xf) = 0xa4;  /* 0x100826a60 */
    *(uint8_t *)(0x1019c8890 + 0x10) = 0x73;  /* 0x100826a7c */
    *(uint8_t *)(0x1019c8890 + 0x11) = 0x0;  /* 0x100826a8c */
L_100826a90:;
    *(uint8_t *)(0x1019c88e0) = 0xab;  /* 0x100826abc */
    *(uint8_t *)(0x1019c88e0 + 0x1) = 0x0;  /* 0x100826acc */
    *(uint8_t *)(0x1019c8890) = 0x69;  /* 0x100826ae8 */
    *(uint8_t *)(0x1019c8890 + 0x1) = 0x6e;  /* 0x100826b04 */
    *(uint8_t *)(0x1019c8890 + 0x2) = 0x74;  /* 0x100826b18 */
    *(uint8_t *)(0x1019c8890 + 0x3) = 0x65;  /* 0x100826b30 */
    *(uint8_t *)(0x1019c8890 + 0x4) = 0xcccccc67;  /* 0x100826b3c */
    *(uint8_t *)(0x1019c8890 + 0x5) = 0x8d;  /* 0x100826b60 */
    *(uint8_t *)(0x1019c8890 + 0x6) = 0x5a;  /* 0x100826b78 */
    *(uint8_t *)(0x1019c8890 + 0x7) = 0x7e;  /* 0x100826b90 */
    *(uint8_t *)(0x1019c8890 + 0x8) = 0x79;  /* 0x100826ba8 */
    *(uint8_t *)(0x1019c8890 + 0x9) = 0x5f;  /* 0x100826bb8 */
    *(uint8_t *)(0x1019c8890 + 0xa) = 0x65;  /* 0x100826bd8 */
    *(uint8_t *)(0x1019c8890 + 0xb) = 0x6e;  /* 0x100826be8 */
    *(uint8_t *)(0x1019c8890 + 0xc) = 0x7d;  /* 0x100826bfc */
    *(uint8_t *)(0x1019c8890 + 0xd) = 0x8d;  /* 0x100826c10 */
    *(uint8_t *)(0x1019c8890 + 0xe) = 0x69;  /* 0x100826c30 */
    *(uint8_t *)(0x1019c8890 + 0xf) = 0xa4;  /* 0x100826c48 */
    *(uint8_t *)(0x1019c8890 + 0x10) = 0x73;  /* 0x100826c64 */
    *(uint8_t *)(0x1019c8890 + 0x11) = 0x0;  /* 0x100826c80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c248d8, 0x0));  /* table 101c248d8, 64 entries */  /* 0x100826ca4 */
    return 0;  /* 0x100826ca4 */
L_100826ca8:;
    *(uint64_t *)(0x10207b2e4) = 0x1;  /* 0x100826cac */
    /* 0x100826cd8: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c248e8, 0x0));  /* table 101c248e8, 64 entries */  /* 0x100826d0c */
    return 0;  /* 0x100826d0c */
L_100826d10:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008df7500826d24);  /* runtime-computed target */  /* 0x100826d20 */
    return 0;  /* 0x100826d20 */
L_100826d24:;
    /* decoy store removed: slot never read */
L_100826dbc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24918, 0x0));  /* table 101c24918, 64 entries */  /* 0x100826e04 */
    return 0;  /* 0x100826e04 */
L_100826e08:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100827764;  /* 0x100826e24 */
L_100826e28:;
    /* 0x100826e78: umull x8, w8, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24938, 0x0));  /* table 101c24938, 64 entries */  /* 0x100826ea0 */
    return 0;  /* 0x100826ea0 */
L_100826ea4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c249f8, 0x1));  /* table 101c249f8, 64 entries */  /* 0x100826f14 */
    return 0;  /* 0x100826f14 */
L_100826f18:;
    /* 0x100826f44: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((0x16c7d4121 | w25) >> 0x3e) > 0xc7ef4fc3)) goto L_100826f18;  /* 0x100826f6c */
L_100826f70:;
    /* decoy store removed: slot never read */
    if (((x22 + 0x1) == 0x5)) goto L_10082718c;  /* 0x100826f8c */
L_100826f90:;
    /* 0x100826fb8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24a28, 0x1));  /* table 101c24a28, 64 entries */  /* 0x100827000 */
    return 0;  /* 0x100827000 */
L_100827004:;
    t3 = (((w26 & ~ 0x82a6d358) | (0x82a6d358 & ~ w26) ^ (w26 & ~ w23) | (w23 & ~ w26) & w27) & w28) | ~ (((w26 & ~ 0x82a6d358) | (0x82a6d358 & ~ w26) ^ (w26 & ~ w23) | (w23 & ~ w26) & w27) | ~ w28);  /* 0x100827044 */
    /* decoy store removed: slot never read */
    if ((t3 < 0x77935cec)) goto L_100827078;  /* 0x100827074 */
    goto L_100827004;  /* 0x100827074 */
L_100827078:;
    /* 0x100827094: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24a48, 0x0));  /* table 101c24a48, 64 entries */  /* 0x1008270d4 */
    return 0;  /* 0x1008270d4 */
L_1008270d8:;
    _strcmp(0x101c24918, x20);  /* 0x100827140 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24a58, 0x1));  /* table 101c24a58, 64 entries */  /* 0x100827158 */
    return 0;  /* 0x100827158 */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_10082718c;  /* 0x100827174 */
    goto L_100826ea4;  /* 0x100827174 */
L_100827178:;
    _strcmp(*(uint64_t *)(((uint64_t)ax_frame) + 0x0), x20);  /* 0x100827180 */
    goto L_1008270d8;  /* 0x100827188 */
L_10082718c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24a78, 0x1));  /* table 101c24a78, 64 entries */  /* 0x100827238 */
    return 0;  /* 0x100827238 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24a88, 0x1));  /* table 101c24a88, 64 entries */  /* 0x10082728c */
    return 0;  /* 0x10082728c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24a98, 0x0));  /* table 101c24a98, 64 entries */  /* 0x10082730c */
    return 0;  /* 0x10082730c */
L_100827310:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24958, 0x1));  /* table 101c24958, 64 entries */  /* 0x100827398 */
    return 0;  /* 0x100827398 */
L_10082739c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24968, 0x1));  /* table 101c24968, 64 entries */  /* 0x1008273e8 */
    return 0;  /* 0x1008273e8 */
L_1008273ec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24968, 0x1));  /* table 101c24968, 64 entries */  /* 0x100827438 */
    return 0;  /* 0x100827438 */
L_10082743c:;
    /* decoy store removed: slot never read */
L_1008274d8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24988, 0x0));  /* table 101c24988, 64 entries */  /* 0x100827508 */
    return 0;  /* 0x100827508 */
L_10082750c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24998, 0x0));  /* table 101c24998, 64 entries */  /* 0x100827528 */
    return 0;  /* 0x100827528 */
L_10082752c:;
    _strcmp(x22, 0x1019caa80);  /* 0x10082753c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c249a8, 0x1));  /* table 101c249a8, 64 entries */  /* 0x1008275c8 */
    return 0;  /* 0x1008275c8 */
L_1008275cc:;
    t4 = ((0xffffffff62cfa6bf | ~ (ax_dispatch(0x101c249a8, 0x1))) | ~ (0xffffffff62cfa6bf | (ax_dispatch(0x101c249a8, 0x1))) != 0x693299a4 ? 1 : 0);  /* 0x10082761c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24948, t4));  /* table 101c24948, 64 entries */  /* 0x100827634 */
    return 0;  /* 0x100827634 */
L_100827638:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_100827764;  /* 0x100827680 */
    goto L_100826ea4;  /* 0x100827680 */
    /* decoy store removed: slot never read */
    t5 = ((((0xc464bede / 0xca22ae6d) & 0xfbb1b038) & ~ ((0xc464bede / 0xca22ae6d) & ~ 0xfbb1b038) + 0xca48ffa) | 0x9f5c9f6) & ~ ((((0xc464bede / 0xca22ae6d) & 0xfbb1b038) & ~ ((0xc464bede / 0xca22ae6d) & ~ 0xfbb1b038) + 0xca48ffa) ^ 0x9f5c9f6);  /* 0x100827744 */
    /* decoy store removed: slot never read */
    if ((t5 < 0x69e75812)) goto L_100827764;  /* 0x100827760 */
    goto L_100827710;  /* 0x100827760 */
L_100827764:;
    /* decoy store removed: slot never read */
    /* 0x100827800: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24ae8, 0x1));  /* table 101c24ae8, 64 entries */  /* 0x10082782c */
    return 0;  /* 0x10082782c */
    return (uint64_t)0x1;  /* 0x10082784c */
L_100827850:;
    /* decoy store removed: slot never read */
L_1008278c0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c249d8, 0x1));  /* table 101c249d8, 64 entries */  /* 0x100827900 */
    return 0;  /* 0x100827900 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24aa8, 0x0));  /* table 101c24aa8, 64 entries */  /* 0x10082796c */
    return 0;  /* 0x10082796c */
L_100827970:;
    t6 = (0x54c8d615ffa417 | ~ (ax_dispatch(0x101c24aa8, 0x0))) & ((ax_dispatch(0x101c24aa8, 0x0)) | ~ 0x54c8d615ffa417) * 0x5c648b39;  /* 0x1008279ac */
    /* decoy store removed: slot never read */
    if ((t6 > 0x30310109)) goto L_100827850;  /* 0x1008279d0 */
    goto L_100827970;  /* 0x1008279d0 */
L_100827710:;  /* target 0x100827710 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1008279d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1008279d4 */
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
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x3f0];
    /* decoy store removed: slot never read */
    /* 0x100827a28: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24af8, 0x1));  /* table 101c24af8, 64 entries */  /* 0x100827d3c */
    return 0;  /* 0x100827d3c */
L_100827d40:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24b48, 0x0));  /* table 101c24b48, 64 entries */  /* 0x100827d90 */
    return 0;  /* 0x100827d90 */
L_100827d94:;
    /* 0x100827df0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24b58, 0x0));  /* table 101c24b58, 64 entries */  /* 0x100827e20 */
    return 0;  /* 0x100827e20 */
L_100827e24:;
    /* indirect call through blraaz x24 */  /* 0x100827e24 */
    _getpid();  /* 0x100827e28 */
L_100827e2c:;
    /* indirect call through blraaz x24 */  /* 0x100827e90 */
    _getpid();  /* 0x100827e94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24b68, 0x1));  /* table 101c24b68, 64 entries */  /* 0x100827ea8 */
    return 0;  /* 0x100827ea8 */
L_100827eac:;
    /* decoy store removed: slot never read */
L_100827f08:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80081cf800827f20);  /* runtime-computed target */  /* 0x100827f1c */
    return 0;  /* 0x100827f1c */
L_100827f20:;
    /* decoy store removed: slot never read */
    if ((0 > 0x0)) {
        goto L_100828024;  /* 0x100827f48 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24ba8, 0x0));  /* table 101c24ba8, 64 entries */  /* 0x100827fa8 */
    return 0;  /* 0x100827fa8 */
L_100827fac:;
    _kill(0, 0x9, a2);  /* 0x100827ffc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24bb8, 0x1));  /* table 101c24bb8, 64 entries */  /* 0x100828010 */
    return 0;  /* 0x100828010 */
L_100828014:;
    _kill(0, 0x9, a2);  /* 0x10082801c */
    goto L_100827fac;  /* 0x100828020 */
L_100828024:;
    /* 0x100828060: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
L_10082808c:;
    /* 0x1008280b4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24bd8, 0x1));  /* table 101c24bd8, 64 entries */  /* 0x1008280ec */
    return 0;  /* 0x1008280ec */
L_1008280f0:;
    /* decoy store removed: slot never read */
    if ((((0xe4d2e07c / 0xe0a0afeb) + 0x7bd964ba) > 0x2ec40d36)) {
    L_100828160:;
        *(uint64_t *)(0x1) = 0x0;  /* 0x100828164 */
    }
    *(uint64_t *)(0x1) = 0x0;  /* 0x1008281e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24bf8, 0x1));  /* table 101c24bf8, 64 entries */  /* 0x1008281f4 */
    return 0;  /* 0x1008281f4 */
L_1008281f8:;
    /* decoy store removed: slot never read */
L_100828248:;
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101c24c18, ((0xda2d0000 | w20) * (0xda2d0000 & w20) + (0xda2d0000 | ~ w20) * (0xda2d0000 & ~ w20) < 0x7ecf0000 ? 1 : 0));  /* 0x1008282d4 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x1008282dc */
    return 0;  /* 0x1008282dc */
L_1008282e0:;
    _nanosleep(0x1, 0x1, a2);  /* 0x1008282e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24c28, 0x0));  /* table 101c24c28, 64 entries */  /* 0x10082834c */
    return 0;  /* 0x10082834c */
L_100828350:;
    t2 = (0xffffffffcdf56165 | w28) * (0xffffffffcdf56165 & w28) + (0xffffffffcdf56165 | ~ w28) * (0xffffffffcdf56165 & ~ w28) & 0xcf9a0000;  /* 0x100828388 */
    t3 = (0xffffffffcdf56165 | w28) * (0xffffffffcdf56165 & w28) + (0xffffffffcdf56165 | ~ w28) * (0xffffffffcdf56165 & ~ w28) | 0xcf9a0000;  /* 0x10082838c */
    /* 0x10082839c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((t2 + t3) >> 0x0) != 0xc6420000)) goto L_1008283cc;  /* 0x1008283c4 */
L_1008283c8:;
    goto L_100828350;  /* 0x1008283c8 */
L_1008283cc:;
    /* decoy store removed: slot never read */
L_1008283d4:;
    t4 = ((((0xfe069a59 / 0xeb48b732) | 0xfc870000) & w25) + (((0xfe069a59 / 0xeb48b732) | 0xfc870000) | w25) != 0x6dc30000 ? 1 : 0);  /* 0x10082840c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24c58, t4));  /* table 101c24c58, 64 entries */  /* 0x100828420 */
    return 0;  /* 0x100828420 */
L_100828424:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) {
        goto L_10082860c;  /* 0x10082843c */
    }
    t5 = ((((0xea4658ad / 0xbbb00fc5) & ~ 0xea570000) << 0x0) - ((0xea4658ad / 0xbbb00fc5) ^ 0xea570000) | 0x699c0000) & 0xf6960000;  /* 0x100828480 */
    t6 = ((((0xea4658ad / 0xbbb00fc5) & ~ 0xea570000) << 0x0) - ((0xea4658ad / 0xbbb00fc5) ^ 0xea570000) | 0x699c0000) + 0xf6960000;  /* 0x100828484 */
    /* decoy store removed: slot never read */
    if (((t6 - t5) > 0xf6ef0000)) {
    L_1008284b0:;
        t7 = (uint64_t)___error(0, 0x1, a2);  /* 0x10082850c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c24c88, 0x1));  /* table 101c24c88, 64 entries */  /* 0x100828524 */
        return 0;  /* 0x100828524 */
    }
    ___error(t7, 0x1, a2);  /* 0x100828528 */
    goto L_1008284b0;  /* 0x10082852c */
L_100828530:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24c98, 0x1));  /* table 101c24c98, 64 entries */  /* 0x100828590 */
    return 0;  /* 0x100828590 */
L_100828594:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24ca8, 0x0));  /* table 101c24ca8, 64 entries */  /* 0x1008285ec */
    return 0;  /* 0x1008285ec */
L_1008285f0:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t7)) == 0x0)) goto L_1008282e0;  /* 0x100828608 */
L_10082860c:;
    /* 0x100828640: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_100828670:;
    /* 0x10082869c: umull x8, w8, w9 */
    t8 = (0x76050000 & ~ ((((0xa6520c23 / 0x93539112) + 0x81040000) >> 0x0) >> 0x0)) | (((((0xa6520c23 / 0x93539112) + 0x81040000) >> 0x0) >> 0x0) & ~ 0x76050000);  /* 0x1008286ac */
    /* decoy store removed: slot never read */
    if ((t8 > 0xb8d90000)) goto L_100828670;  /* 0x1008286d0 */
L_1008286d4:;
    /* 0x1008286f8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24b38, 0x0));  /* table 101c24b38, 64 entries */  /* 0x10082872c */
    return 0;  /* 0x10082872c */
L_100828730:;
    goto L_100827d40;  /* 0x100828734 */
L_100828738:;
    t9 = 0x290d0000 & ~ (0x7fef6aff / 0xbcd2e88b) + ((0x7fef6aff / 0xbcd2e88b) ^ 0x9df00000) - ((0x7fef6aff / 0xbcd2e88b) & ~ 0x9df00000);  /* 0x100828774 */
    t10 = (0x7fef6aff / 0xbcd2e88b) + ((0x7fef6aff / 0xbcd2e88b) ^ 0x9df00000) - ((0x7fef6aff / 0xbcd2e88b) & ~ 0x9df00000) & ~ 0x290d0000;  /* 0x100828778 */
    /* decoy store removed: slot never read */
    if ((((((t9 | t10) ^ 0xf0dc0000) - 0xa2860000) - 0x15240000) == 0x34cb0000)) {
        goto L_100828888;  /* 0x1008287c4 */
    L_1008287c8:;
        *(uint64_t *)(0x1) = 0x100837000;  /* 0x1008287e8 */
        /* 0x100828810: umull x8, w8, w9 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101c24b38, 0x0));  /* table 101c24b38, 64 entries */  /* 0x100828850 */
        return 0;  /* 0x100828850 */
    }
    /* 0x100828864: svc #0x80 */
    /* 0x10082886c: svc #0x80 */
    goto L_100828888;  /* 0x100828874 */
L_100828878:;
    /* 0x100828884: svc #0x80 */
L_100828888:;
    /* 0x1008288ac: umull x8, w8, w9 */
    /* 0x1008288e4: svc #0x80 */
    /* 0x1008288ec: svc #0x80 */
    goto L_100828908;  /* 0x1008288f4 */
L_1008288f8:;
    /* 0x100828904: svc #0x80 */
L_100828908:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24b28, 0x0));  /* table 101c24b28, 64 entries */  /* 0x100828918 */
    return 0;  /* 0x100828918 */
L_10082891c:;
L_100828924:;
    /* 0x100828940: umull x8, w8, w9 */
    /* 0x10082895c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24b08, 0x1));  /* table 101c24b08, 64 entries */  /* 0x10082898c */
    return 0;  /* 0x10082898c */
}

uint64_t sub_100828990(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100828990 */
{
    uint64_t r_dd0 = 0;  /* reconstructed temporary */
    uint64_t r_2dc = 0;  /* reconstructed temporary */
    uint64_t r_910 = 0;  /* reconstructed temporary */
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
    uint64_t v8_1f0 = 0;  /* reconstructed temporary */
    uint64_t v8_334 = 0;  /* reconstructed temporary */
    uint64_t v8_74 = 0;  /* reconstructed temporary */
    uint64_t v8_cc4 = 0;  /* reconstructed temporary */
    uint64_t v20_89c = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x6e0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x138) = 0x101a2a2e0;  /* 0x10082aec8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082af58);  /* runtime-computed target */  /* 0x10082af50 */
    return 0;  /* 0x10082af50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24cf8, 0x1));  /* table 101c24cf8, 64 entries */  /* 0x10082afd8 */
    return 0;  /* 0x10082afd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082aff4);  /* runtime-computed target */  /* 0x10082aff0 */
    return 0;  /* 0x10082aff0 */
L_10082aff4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082b008);  /* runtime-computed target */  /* 0x10082b004 */
    return 0;  /* 0x10082b004 */
L_10082b008:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24d28, 0x1));  /* table 101c24d28, 64 entries */  /* 0x10082b020 */
    return 0;  /* 0x10082b020 */
L_10082b024:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24d38, 0x1));  /* table 101c24d38, 64 entries */  /* 0x10082b0b8 */
    return 0;  /* 0x10082b0b8 */
L_10082b0bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24d48, 0x1));  /* table 101c24d48, 64 entries */  /* 0x10082b108 */
    return 0;  /* 0x10082b108 */
L_10082b10c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24d58, 0x0));  /* table 101c24d58, 64 entries */  /* 0x10082b19c */
    return 0;  /* 0x10082b19c */
L_10082b1a0:;
    /* 0x10082b1a4: fcmp d0, #0.0 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x22 + 0x18f0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x10082b1bc */
    return 0;  /* 0x10082b1bc */
L_10082b1c0:;
    /* decoy store removed: slot never read */
    /* ldr x8, [x22 + 0x1830] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0));  /* runtime-computed target */  /* 0x10082b1d0 */
    return 0;  /* 0x10082b1d0 */
L_10082b1d4:;
    /* decoy store removed: slot never read */
    /* ldr x8, [x22 + 0x1820] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0));  /* runtime-computed target */  /* 0x10082b1e4 */
    return 0;  /* 0x10082b1e4 */
L_10082b1e8:;
    /* decoy store removed: slot never read */
L_10082b22c:;
    /* decoy store removed: slot never read */
    /* ldr x9, [x22 + 0x17f0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0 + 0x8));  /* runtime-computed target */  /* 0x10082b23c */
    return 0;  /* 0x10082b23c */
L_10082b240:;
    t1 = sub_1001b04a0(x28 + 0x112, 0x91, 0x101c25b78, 0x101c25c98, 0x1e2be, ((uint64_t)ax_frame) + 0x138);  /* 0x10082b248 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x10082b250 */
    /* decoy store removed: slot never read */
L_10082b300:;
    /* decoy store removed: slot never read */
    /* ldr x17, [x22 + 0x17d0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x10082b344 */
    return 0;  /* 0x10082b344 */
L_10082b348:;
    /* decoy store removed: slot never read */
L_10082b380:;
    /* decoy store removed: slot never read */
    /* ldr x16, [x22 + 0x17a0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x10082b3c8 */
    return 0;  /* 0x10082b3c8 */
    t3 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0xa8), x21);  /* 0x10082b3d8 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x10082b3e0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x17, [x22 + 0x1780] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x10082b478 */
    return 0;  /* 0x10082b478 */
    _objc_release(t2);  /* 0x10082b480 */
    /* 0x10082b4b4: umull x10, w10, w11 */
    /* ldr x11, [x22 + 0x1750] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x10082b51c */
    return 0;  /* 0x10082b51c */
    t5 = ((0x509a37b5 / 0x88757414) | 0x94db33d3) * ((0x509a37b5 / 0x88757414) & 0x94db33d3) + ((0x509a37b5 / 0x88757414) | 0x6b24cc2c) * ((0x509a37b5 / 0x88757414) & 0x6b24cc2c);  /* 0x10082b544 */
    /* decoy store removed: slot never read */
    /* ldr x16, [x22 + 0x1740] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (((t5 + 0x3d279998) > 0xf76390b2 ? 1 : 0))));  /* runtime-computed target */  /* 0x10082b568 */
    return 0;  /* 0x10082b568 */
    t6 = objc_msgSend(0x4008000000000216, x23);  /* 0x10082b570 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x9, [x22 + 0x1720] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0 + 0x8));  /* runtime-computed target */  /* 0x10082b610 */
    return 0;  /* 0x10082b610 */
    t7 = objc_msgSend(t4, x20);  /* 0x10082b61c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x8, [x22 + 0x1700] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0));  /* runtime-computed target */  /* 0x10082b684 */
    return 0;  /* 0x10082b684 */
    /* decoy store removed: slot never read */
    /* ldr x8, [x22 + 0x16f0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (t7)));  /* runtime-computed target */  /* 0x10082b69c */
    return 0;  /* 0x10082b69c */
    /* decoy store removed: slot never read */
    /* ldr x8, [x22 + 0x16e0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0 + 0x8));  /* runtime-computed target */  /* 0x10082b6e4 */
    return 0;  /* 0x10082b6e4 */
    /* decoy store removed: slot never read */
    /* ldr x15, [x22 + 0x16d0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x10082b720 */
    return 0;  /* 0x10082b720 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x14, [x22 + 0x16a0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x10082b7d8 */
    return 0;  /* 0x10082b7d8 */
    ax_msg(t4, "count", 1, t6);  /* 0x10082b7e0 */
    t8 = (((0xd5f03a19 / 0xab82fa1) | 0x73d46df0) & ~ ((0xd5f03a19 / 0xab82fa1) ^ 0x73d46df0) & 0x3fff3fff) | ((((0xd5f03a19 / 0xab82fa1) | 0x73d46df0) & ~ ((0xd5f03a19 / 0xab82fa1) ^ 0x73d46df0) & 0xc000c000) | 0x32f43fde);  /* 0x10082b824 */
    /* ldr x8, [x22 + 0x1690] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0) + ((t8 > 0x3c77f54f ? 1 : 0))));  /* runtime-computed target */  /* 0x10082b878 */
    return 0;  /* 0x10082b878 */
    t9 = (((0x8bca3113 / 0x5b8968cd) + 0xa4ff58dd) ^ 0x43b2722a) + ((((0x8bca3113 / 0x5b8968cd) + 0xa4ff58dd) ^ 0x4480154) | 0xf915ac8b);  /* 0x10082b898 */
    /* decoy store removed: slot never read */
    /* ldr x16, [x22 + 0x1680] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (((t9 + 0x1) > 0xd9afed52 ? 1 : 0))));  /* runtime-computed target */  /* 0x10082b8b8 */
    return 0;  /* 0x10082b8b8 */
    /* decoy store removed: slot never read */
    /* 0x10082b950: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    /* ldr x15, [x22 + 0x1650] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((((((0xe156ff49 / 0xd6157d3b) * 0x9011fecf) >> 0x3b) + 0xc52d5616) < 0x716219f ? 1 : 0))));  /* runtime-computed target */  /* 0x10082b974 */
    return 0;  /* 0x10082b974 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x22 + 0x1640] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((0 == 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x10082b994 */
    return 0;  /* 0x10082b994 */
    t10 = (((0x9f1c42f9 / 0x1d3bf40c) + ((0x9f1c42f9 / 0x1d3bf40c) & 0xc3de6513 - 0xc3de6513) * 0xd108282e + 0xddeff103) < 0x2dbf217b ? 1 : 0);  /* 0x10082b9f8 */
    /* decoy store removed: slot never read */
    /* ldr x12, [x22 + 0x15a0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (t10)));  /* runtime-computed target */  /* 0x10082ba2c */
    return 0;  /* 0x10082ba2c */
    /* decoy store removed: slot never read */
    /* ldr x16, [x22 + 0x1590] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x10082ba7c */
    return 0;  /* 0x10082ba7c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x16, [x22 + 0x1560] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x10082bafc */
    return 0;  /* 0x10082bafc */
    t11 = ax_msg(t4, "firstObject", 1, t6);  /* 0x10082bb04 */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x10082bb0c */
    /* decoy store removed: slot never read */
    /* 0x10082bbc4: umull x15, w15, w12 */
    t13 = (((0xb225e416 / 0xefa6d3d1) >> 0x3d) | 0xf3148835) * (((0xb225e416 / 0xefa6d3d1) >> 0x3d) & 0xf3148835) + (((0xb225e416 / 0xefa6d3d1) >> 0x3d) | 0xceb77ca) * (((0xb225e416 / 0xefa6d3d1) >> 0x3d) & 0xceb77ca);  /* 0x10082bbe4 */
    /* decoy store removed: slot never read */
    /* ldr x16, [x22 + 0x1540] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (((t13 + 0x58a0a3a6) > 0x1807f15e ? 1 : 0))));  /* runtime-computed target */  /* 0x10082bc04 */
    return 0;  /* 0x10082bc04 */
    /* 0x10082bc44: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x15, [x22 + 0x1500] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x10082bce4 */
    return 0;  /* 0x10082bce4 */
    t14 = objc_msgSend(0x4008000000000214, x23);  /* 0x10082bcec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x17, [x22 + 0x14e0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x10082bdf0 */
    return 0;  /* 0x10082bdf0 */
    t15 = objc_msgSend(t12, x20);  /* 0x10082bdfc */
    /* decoy store removed: slot never read */
    /* ldr x8, [x22 + 0x14d0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (t15)));  /* runtime-computed target */  /* 0x10082be14 */
    return 0;  /* 0x10082be14 */
    /* 0x10082be50: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x22 + 0x1440] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x10082bec0 */
    return 0;  /* 0x10082bec0 */
    /* decoy store removed: slot never read */
    /* ldr x16, [x22 + 0x1430] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x10082bf10 */
    return 0;  /* 0x10082bf10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x17, [x22 + 0x1400] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x10082bfd4 */
    return 0;  /* 0x10082bfd4 */
    ax_msg(t12, "uppercaseString", 1, t14);  /* 0x10082bfe4 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10082bfec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x8, [x22 + 0x13d0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0));  /* runtime-computed target */  /* 0x10082c008 */
    return 0;  /* 0x10082c008 */
    /* decoy store removed: slot never read */
    t16 = objc_msgSend(0, x20);  /* 0x10082c014 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x22 + 0x13c0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x10082c0c0 */
    return 0;  /* 0x10082c0c0 */
    /* 0x10082c0d8: umull x14, w14, w10 */
    /* decoy store removed: slot never read */
    /* ldr x15, [x22 + 0x13b0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x10082c100 */
    return 0;  /* 0x10082c100 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x15, [x22 + 0x1380] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x10082c1bc */
    return 0;  /* 0x10082c1bc */
    /* decoy store removed: slot never read */
    /* ldr x9, [x22 + 0x1370] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((t16 == 0x19 ? 1 : 0))));  /* runtime-computed target */  /* 0x10082c1dc */
    return 0;  /* 0x10082c1dc */
    /* decoy store removed: slot never read */
    /* ldr x8, [x22 + 0x1360] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0 + 0x8));  /* runtime-computed target */  /* 0x10082c220 */
    return 0;  /* 0x10082c220 */
    /* decoy store removed: slot never read */
    /* ldr x15, [x22 + 0x1350] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x10082c25c */
    return 0;  /* 0x10082c25c */
    ax_msg(0, "characterAtIndex:", 1, 0x8);  /* 0x10082c268 */
    /* decoy store removed: slot never read */
    /* ldr x11, [x22 + 0x1330] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0 + 0x8));  /* runtime-computed target */  /* 0x10082c2b0 */
    return 0;  /* 0x10082c2b0 */
    /* 0x10082c2ec: umull x15, w15, w12 */
    /* decoy store removed: slot never read */
    /* ldr x16, [x22 + 0x1320] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x10082c310 */
    return 0;  /* 0x10082c310 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x22 + 0x1300] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0) + ((0 == 0x2d ? 1 : 0))));  /* runtime-computed target */  /* 0x10082c334 */
    return 0;  /* 0x10082c334 */
    t17 = objc_msgSend(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x40));  /* 0x10082c340 */
    /* decoy store removed: slot never read */
    /* ldr x10, [x22 + 0x12f0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0));  /* runtime-computed target */  /* 0x10082c37c */
    return 0;  /* 0x10082c37c */
    /* decoy store removed: slot never read */
    /* ldr x15, [x22 + 0x12e0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x10082c3bc */
    return 0;  /* 0x10082c3bc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x15, [x22 + 0x12b0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x10082c480 */
    return 0;  /* 0x10082c480 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x9, [x22 + 0x12a0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((t17 == 0x28 ? 1 : 0))));  /* runtime-computed target */  /* 0x10082c4a4 */
    return 0;  /* 0x10082c4a4 */
    /* decoy store removed: slot never read */
L_10082c4e8:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x8, [x22 + 0x1210] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0 + 0x8));  /* runtime-computed target */  /* 0x10082c58c */
    return 0;  /* 0x10082c58c */
    t18 = objc_msgSend(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x40));  /* 0x10082c594 */
    /* decoy store removed: slot never read */
    /* ldr x8, [x22 + 0x1200] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0 + 0x8));  /* runtime-computed target */  /* 0x10082c5a8 */
    return 0;  /* 0x10082c5a8 */
    /* decoy store removed: slot never read */
    /* ldr x8, [x22 + 0x11f0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0));  /* runtime-computed target */  /* 0x10082c5bc */
    return 0;  /* 0x10082c5bc */
    /* decoy store removed: slot never read */
    /* ldr x9, [x22 + 0x11d0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((0x0 < t18 ? 1 : 0))));  /* runtime-computed target */  /* 0x10082c5d8 */
    return 0;  /* 0x10082c5d8 */
    /* 0x10082c608: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x22 + 0x1180] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x10082c668 */
    return 0;  /* 0x10082c668 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x22 + 0x1170] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x10082c694 */
    return 0;  /* 0x10082c694 */
    /* decoy store removed: slot never read */
    /* ldr x8, [x22 + 0x1150] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0));  /* runtime-computed target */  /* 0x10082c6e8 */
    return 0;  /* 0x10082c6e8 */
    /* decoy store removed: slot never read */
    /* ldr x10, [x22 + 0x1140] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x10082c738 */
    return 0;  /* 0x10082c738 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x10, [x22 + 0x1110] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x10082c81c */
    return 0;  /* 0x10082c81c */
    /* decoy store removed: slot never read */
    /* ldr x9, [x22 + 0x1100] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0)));  /* runtime-computed target */  /* 0x10082c830 */
    return 0;  /* 0x10082c830 */
    /* 0x10082c850: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x8, [x22 + 0x10e0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0));  /* runtime-computed target */  /* 0x10082c89c */
    return 0;  /* 0x10082c89c */
    ax_msg(0, "characterAtIndex:", 1, 0x0);  /* 0x10082c8ac */
    /* decoy store removed: slot never read */
    /* ldr x8, [x22 + 0x10d0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0));  /* runtime-computed target */  /* 0x10082c904 */
    return 0;  /* 0x10082c904 */
    /* decoy store removed: slot never read */
    /* ldr x10, [x22 + 0x10c0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x10082c950 */
    return 0;  /* 0x10082c950 */
    /* decoy store removed: slot never read */
    /* ldr x11, [x22 + 0x10a0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x10082c9e8 */
    return 0;  /* 0x10082c9e8 */
    /* 0x10082ca20: ccmp w10, #6, #0, hs */
    /* decoy store removed: slot never read */
    /* ldr x11, [x22 + 0x1090] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x10082ca38 */
    return 0;  /* 0x10082ca38 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x9, [x22 + 0x1060] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x10082cac8 */
    return 0;  /* 0x10082cac8 */
    /* decoy store removed: slot never read */
    /* ldr x8, [x22 + 0x1050] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((((0 & 0xffd0) + (0 | -48) & 0xffff) < 0xa ? 1 : 0))));  /* runtime-computed target */  /* 0x10082cae0 */
    return 0;  /* 0x10082cae0 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x22 + 0x1000] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x10082cb3c */
    return 0;  /* 0x10082cb3c */
    /* decoy store removed: slot never read */
    /* ldr x8, [x22 + 0xff0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0 + 0x8));  /* runtime-computed target */  /* 0x10082cb50 */
    return 0;  /* 0x10082cb50 */
    /* 0x10082cba0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x9, [x22 + 0xfc0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x10082cc24 */
    return 0;  /* 0x10082cc24 */
    goto L_10082c4e8;  /* 0x10082cc2c */
L_10082cc30:;
    /* decoy store removed: slot never read */
    /* ldr x8, [x22 + 0xfa0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0));  /* runtime-computed target */  /* 0x10082cc44 */
    return 0;  /* 0x10082cc44 */
    _objc_retain(0);  /* 0x10082cc48 */
    _objc_retain(0);  /* 0x10082cc7c */
    /* decoy store removed: slot never read */
    /* ldr x8, [x22 + 0xf90] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x10082cc90 */
    return 0;  /* 0x10082cc90 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x8, [x22 + 0xf60] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0));  /* runtime-computed target */  /* 0x10082cd18 */
    return 0;  /* 0x10082cd18 */
    /* decoy store removed: slot never read */
    /* ldr x8, [x22 + 0xf40] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0));  /* runtime-computed target */  /* 0x10082cd3c */
    return 0;  /* 0x10082cd3c */
    goto L_10082d090;  /* 0x10082cd48 */
L_10082cd4c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c260b8, 0x1));  /* table 101c260b8, 64 entries */  /* 0x10082ce38 */
    return 0;  /* 0x10082ce38 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082d088);  /* runtime-computed target */  /* 0x10082cea8 */
    return 0;  /* 0x10082cea8 */
    t19 = ((0x9dadaafe / 0x8cbc4ba9) | 0xdfa5ef49) * ((0x9dadaafe / 0x8cbc4ba9) & 0xdfa5ef49) + ((0x9dadaafe / 0x8cbc4ba9) & 0x205a10b6) * (0xdfa5ef49 & ~ (0x9dadaafe / 0x8cbc4ba9));  /* 0x10082cef8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082cf3c);  /* runtime-computed target */  /* 0x10082cf38 */
    return 0;  /* 0x10082cf38 */
    goto L_10082d090;  /* 0x10082cf3c */
L_10082cf40:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c263d8, 0x0));  /* table 101c263d8, 64 entries */  /* 0x10082cfcc */
    return 0;  /* 0x10082cfcc */
    _objc_release(0);  /* 0x10082cfe4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca14008327d4);  /* runtime-computed target */  /* 0x10082d000 */
    return 0;  /* 0x10082d000 */
    goto L_1008327d4;  /* 0x10082d014 */
L_10082d018:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c262b8, 0x0));  /* table 101c262b8, 64 entries */  /* 0x10082d084 */
    return 0;  /* 0x10082d084 */
    _objc_release(0);  /* 0x10082d08c */
L_10082d090:;
    t20 = ((0x401c5e10 / 0x6e1b4ae3) | 0xca8011a1) * ((0x401c5e10 / 0x6e1b4ae3) & 0xca8011a1) + ((0x401c5e10 / 0x6e1b4ae3) & 0x357fee5e) * (0xca8011a1 & ~ (0x401c5e10 / 0x6e1b4ae3));  /* 0x10082d0d0 */
    /* decoy store removed: slot never read */
    if ((((t20 | 0xb1da1821) + 0xa5fa517f) > 0xd45ba9f7)) goto L_100832acc;  /* 0x10082d10c */
    goto L_100832ad4;  /* 0x10082d10c */
    /* decoy store removed: slot never read */
    /* ldr x9, [x22 + 0xe70] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((((((0x39008bca / 0x8a0320c9) + 0x22e95e11) | 0xc6f56f44) + 0x6a42d42d) > 0x2a96b676 ? 1 : 0))));  /* runtime-computed target */  /* 0x10082d17c */
    return 0;  /* 0x10082d17c */
L_10082d184:;
L_10082d188:;
    goto L_100830c74;  /* 0x10082d18c */
L_10082d190:;
    /* decoy store removed: slot never read */
    /* ldr x8, [x22 + 0x1bf0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0)));  /* runtime-computed target */  /* 0x10082d1a0 */
    return 0;  /* 0x10082d1a0 */
L_10082d1a4:;
    /* decoy store removed: slot never read */
    /* ldr x8, [x22 + 0xe20] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0));  /* runtime-computed target */  /* 0x10082d1d4 */
    return 0;  /* 0x10082d1d4 */
    /* decoy store removed: slot never read */
    /* ldr x8, [x22 + 0x2540] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0));  /* runtime-computed target */  /* 0x10082d1f4 */
    return 0;  /* 0x10082d1f4 */
    *(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) = 0;  /* 0x10082d1f8 */
    t21 = sub_100834520(0x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x38), 0x596727c, 0x0, 0x1e2be, ((uint64_t)ax_frame) + 0x138);  /* 0x10082d208 */
    t22 = (0x6f175402 | (uint64_t)(((uint64_t)ax_frame) + 0x138)) * (0x6f175402 & (uint64_t)(((uint64_t)ax_frame) + 0x138)) + (0x2e101002 * ((uint64_t)(((uint64_t)ax_frame) + 0x138) & ~ 0x6f175402));  /* 0x10082d29c */
    *(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) = 0;  /* 0x10082d2b0 */
    t23 = sub_100834520(0x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x38), 0x596727c, 0x0, 0x1e2be, ((uint64_t)ax_frame) + 0x138);  /* 0x10082d2c0 */
    /* decoy store removed: slot never read */
    if ((t22 > 0xfca53716)) goto L_10082d210;  /* 0x10082d2dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c255a8, 0x0));  /* table 101c255a8, 64 entries */  /* 0x10082d384 */
    return 0;  /* 0x10082d384 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c255b8, 0x0));  /* table 101c255b8, 64 entries */  /* 0x10082d3c0 */
    return 0;  /* 0x10082d3c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082d3d8);  /* runtime-computed target */  /* 0x10082d3d4 */
    return 0;  /* 0x10082d3d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c255d8, 0x1));  /* table 101c255d8, 64 entries */  /* 0x10082d458 */
    return 0;  /* 0x10082d458 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c255e8, ((*(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38))) != 0x81378d46 ? 0 : t23)));  /* table 101c255e8, 64 entries */  /* 0x10082d474 */
    return 0;  /* 0x10082d474 */
    t24 = (*(uint32_t *)((ax_dispatch(0x101c255d8, 0x1)) + 0xc0)) & ~ (*(uint32_t *)(((*(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38))) != 0x81378d46 ? 0 : t23) + 0xbc));  /* 0x10082d480 */
    t25 = (*(uint32_t *)(((*(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38))) != 0x81378d46 ? 0 : t23) + 0xbc)) & ~ (*(uint32_t *)((ax_dispatch(0x101c255d8, 0x1)) + 0xc0));  /* 0x10082d484 */
    t26 = (*(uint32_t *)(((*(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38))) != 0x81378d46 ? 0 : t23) + 0xbc)) & (*(uint32_t *)((ax_dispatch(0x101c255d8, 0x1)) + 0xc0));  /* 0x10082d48c */
    t27 = (*(uint32_t *)(((*(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38))) != 0x81378d46 ? 0 : t23) + 0xbc)) | (*(uint32_t *)((ax_dispatch(0x101c255d8, 0x1)) + 0xc0));  /* 0x10082d490 */
    t28 = (ax_dispatch(0x101c255e8, ((*(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38))) != 0x81378d46 ? 0 : t23))) & (((t27 * t26 + (t25 * t24)) + 0x101c255d8) & 0x39e3990);  /* 0x10082d4a0 */
    t29 = (((t27 * t26 + (t25 * t24)) + 0x101c255d8) & 0x39e3990) + (ax_dispatch(0x101c255e8, ((*(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38))) != 0x81378d46 ? 0 : t23)));  /* 0x10082d4a4 */
    /* decoy store removed: slot never read */
    if (((t29 - t28) > 0x421800a)) goto L_10082d4c8;  /* 0x10082d4c4 */
    goto L_10082d478;  /* 0x10082d4c4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c257b8, 0x1));  /* table 101c257b8, 64 entries */  /* 0x10082d5a4 */
    return 0;  /* 0x10082d5a4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((uint64_t)ax_frame) + 0x10)) == 0x0)) goto L_10082e83c;  /* 0x10082d5c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c257f8, 0x0));  /* table 101c257f8, 64 entries */  /* 0x10082d624 */
    return 0;  /* 0x10082d624 */
    t30 = (uint64_t)_objc_retain(0x81378d46);  /* 0x10082d62c */
    _objc_retain(0x81378d46);  /* 0x10082d634 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082d650);  /* runtime-computed target */  /* 0x10082d64c */
    return 0;  /* 0x10082d64c */
    t31 = ((((0xce338d4a / 0xeebf3305) | 0xa19cea1f) + 0x42d3f188) & 0x5a623802) | (0xa58107e0 & ~ (((0xce338d4a / 0xeebf3305) | 0xa19cea1f) + 0x42d3f188));  /* 0x10082d6a0 */
    /* decoy store removed: slot never read */
    /* 0x10082d6e8: umull x14, w14, w12 */
    t32 = ((((0x74b9c3ea / 0x9d05d8c8) | 0x5a0e9cc2) >> 0x3e) | 0x6e49a35f) * ((((0x74b9c3ea / 0x9d05d8c8) | 0x5a0e9cc2) >> 0x3e) & 0x6e49a35f);  /* 0x10082d6f8 */
    /* decoy store removed: slot never read */
    if ((t32 > 0x4ba69095)) goto L_10082d6d8;  /* 0x10082d714 */
    goto L_10082e83c;  /* 0x10082d714 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25078, 0x1));  /* table 101c25078, 64 entries */  /* 0x10082d7c0 */
    return 0;  /* 0x10082d7c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25088, 0x1));  /* table 101c25088, 64 entries */  /* 0x10082d7f4 */
    return 0;  /* 0x10082d7f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082d834);  /* runtime-computed target */  /* 0x10082d830 */
    return 0;  /* 0x10082d830 */
    /* 0x10082d848: umull x16, w16, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c250a8, 0x0));  /* table 101c250a8, 64 entries */  /* 0x10082d86c */
    return 0;  /* 0x10082d86c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x81378d46 + 0x8)) == 0x9)) goto L_10082d890;  /* 0x10082d88c */
    goto L_1008305dc;  /* 0x10082d88c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c250c8, 0x1));  /* table 101c250c8, 64 entries */  /* 0x10082d93c */
    return 0;  /* 0x10082d93c */
    /* 0x10082d94c: umull x16, w16, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c250d8, 0x0));  /* table 101c250d8, 64 entries */  /* 0x10082d99c */
    return 0;  /* 0x10082d99c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082d9b8);  /* runtime-computed target */  /* 0x10082d9b4 */
    return 0;  /* 0x10082d9b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082d9cc);  /* runtime-computed target */  /* 0x10082d9c8 */
    return 0;  /* 0x10082d9c8 */
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(0x6e49a35f)) != 0x6f0c3ca16b6fa600 ? 1 : 0) == 0x0)) goto L_10082d9ec;  /* 0x10082d9e8 */
    goto L_1008305dc;  /* 0x10082d9e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25118, 0x1));  /* table 101c25118, 64 entries */  /* 0x10082da7c */
    return 0;  /* 0x10082da7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082da94);  /* runtime-computed target */  /* 0x10082da90 */
    return 0;  /* 0x10082da90 */
    /* decoy store removed: slot never read */
    /* 0x10082db28: umull x16, w16, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25148, 0x1));  /* table 101c25148, 64 entries */  /* 0x10082db50 */
    return 0;  /* 0x10082db50 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x6e49a35f + 0x8)) == 0x2)) goto L_10082db74;  /* 0x10082db70 */
    goto L_1008305dc;  /* 0x10082db70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca1400831fc0);  /* runtime-computed target */  /* 0x10082db9c */
    return 0;  /* 0x10082db9c */
L_10082dba0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082dbdc);  /* runtime-computed target */  /* 0x10082dbd8 */
    return 0;  /* 0x10082dbd8 */
L_10082dbdc:;
    t33 = (((0x99655fea / 0xe447ecef) * 0x6f4b7b0c) & 0x224a6162) + (((0x99655fea / 0xe447ecef) * 0x6f4b7b0c) | 0x224a6162) * 0x4d858569;  /* 0x10082dbf8 */
    /* decoy store removed: slot never read */
    if ((t33 < 0x65fbea7f)) goto L_10082dbdc;  /* 0x10082dc14 */
L_10082dc18:;
    /* decoy store removed: slot never read */
L_10082dc20:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082dc34);  /* runtime-computed target */  /* 0x10082dc30 */
    return 0;  /* 0x10082dc30 */
L_10082dc34:;
    t34 = sub_1001b04a0(0x37239f59, 0x81, 0x596727c, 0x0, 0x1e2be, ((uint64_t)ax_frame) + 0x138);  /* 0x10082dc3c */
    t35 = (uint64_t)_objc_retainAutoreleasedReturnValue(t34);  /* 0x10082dc44 */
    /* 0x10082dc88: umull x8, w8, w9 */
    t36 = ((0xf2c42a2d / 0xcac41e09) + ((0xf2c42a2d / 0xcac41e09) ^ 0x8a93bf48) - ((0xf2c42a2d / 0xcac41e09) & 0x756c40b7) >> 0x3e) * 0x5071e43a;  /* 0x10082dc98 */
    /* decoy store removed: slot never read */
L_10082dcb0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082dcc4);  /* runtime-computed target */  /* 0x10082dcc0 */
    return 0;  /* 0x10082dcc0 */
L_10082dcc4:;
    t37 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0xa8), 0x50b9252a);  /* 0x10082dcd0 */
    t38 = (uint64_t)_objc_retainAutoreleasedReturnValue(t37);  /* 0x10082dcd8 */
    t39 = (((0xcc0dce53 / 0xceb5f28b) ^ 0x38f3a2f0) | 0x7d96adc0) * (((0xcc0dce53 / 0xceb5f28b) ^ 0x38f3a2f0) & 0x7d96adc0) + (((0xcc0dce53 / 0xceb5f28b) ^ 0x38f3a2f0) & 0x269523f) * (((0xcc0dce53 / 0xceb5f28b) ^ 0x45040d00) & 0x7d96adc0);  /* 0x10082dd30 */
    /* decoy store removed: slot never read */
    if (((0xe8a38b5f & ~ t39) < 0x72548538)) goto L_1008329dc;  /* 0x10082dd60 */
    goto L_1008329e4;  /* 0x10082dd60 */
    /* decoy store removed: slot never read */
    if ((((((0xb86c182e / 0xf116ee1c) + 0xadf0df25) & 0xa419ac1) + 0xac5568da) > 0xc40e8f9)) goto L_100832c28;  /* 0x10082ddc8 */
    goto L_100832c20;  /* 0x10082ddc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca14008322e8);  /* runtime-computed target */  /* 0x10082dde8 */
    return 0;  /* 0x10082dde8 */
L_10082ddec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24e38, 0x0));  /* table 101c24e38, 64 entries */  /* 0x10082de74 */
    return 0;  /* 0x10082de74 */
L_10082de78:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24e48, 0x1));  /* table 101c24e48, 64 entries */  /* 0x10082ded4 */
    return 0;  /* 0x10082ded4 */
L_10082ded8:;
    t40 = ax_msg(((uint64_t)ax_frame) + 0x138, "stringByAppendingPathComponent:", 1, t38);  /* 0x10082dee0 */
    t41 = (uint64_t)_objc_retainAutoreleasedReturnValue(t40);  /* 0x10082dee8 */
    /* 0x10082df0c: umull x8, w8, w9 */
    t42 = (((0xc1897f91 & ~ ((0x1c43addd / 0xd7cffc4a) >> 0x3f)) ^ 0x96951f80) | ((0x1c43addd / 0xd7cffc4a) >> 0x3f) & 0xc0003fff) | 0xa0c09782;  /* 0x10082df3c */
    t43 = (t42 ^ 0x9761b3b3) | (((0xc1897f91 & ~ ((0x1c43addd / 0xd7cffc4a) >> 0x3f)) ^ 0x96951f80) | ((0x1c43addd / 0xd7cffc4a) >> 0x3f) & 0xffffff);  /* 0x10082df50 */
    /* decoy store removed: slot never read */
L_10082df90:;
    /* 0x10082dfa0: umull x15, w14, w11 */
    /* decoy store removed: slot never read */
    if (((0x8a613cf1 ^ (((0xc40cefc2 / 0x9596ef80) ^ 0x24a976a8) - 0x0 + 0x0)) > 0xbb5e125f)) goto L_10082df90;  /* 0x10082dfcc */
L_10082dfd0:;
    _objc_release(t38);  /* 0x10082dfd4 */
    _objc_release(((uint64_t)ax_frame) + 0x138);  /* 0x10082dfdc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24e78, 0x1));  /* table 101c24e78, 64 entries */  /* 0x10082e06c */
    return 0;  /* 0x10082e06c */
    _objc_release(t38);  /* 0x10082e078 */
    goto L_100830be0;  /* 0x10082e07c */
L_10082e080:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25518, 0x0));  /* table 101c25518, 64 entries */  /* 0x10082e0d8 */
    return 0;  /* 0x10082e0d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082e0f4);  /* runtime-computed target */  /* 0x10082e0f0 */
    return 0;  /* 0x10082e0f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25538, 0x1));  /* table 101c25538, 64 entries */  /* 0x10082e184 */
    return 0;  /* 0x10082e184 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082e1a0);  /* runtime-computed target */  /* 0x10082e19c */
    return 0;  /* 0x10082e19c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25568, 0x1));  /* table 101c25568, 64 entries */  /* 0x10082e24c */
    return 0;  /* 0x10082e24c */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x50)))) == 0x50b9252a)) goto L_10082d1d8;  /* 0x10082e26c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c255f8, 0x1));  /* table 101c255f8, 64 entries */  /* 0x10082e308 */
    return 0;  /* 0x10082e308 */
    /* decoy store removed: slot never read */
    if ((((0xd519daf5 & t41) + (0xd519daf5 | t41) & 0x7bdac472) > 0x616cc9e0)) goto L_10082e36c;  /* 0x10082e368 */
    goto L_10082e30c;  /* 0x10082e368 */
    /* decoy store removed: slot never read */
    /* 0x10082e3bc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25628, 0x0));  /* table 101c25628, 64 entries */  /* 0x10082e414 */
    return 0;  /* 0x10082e414 */
    /* decoy store removed: slot never read */
    if (((0 + 0x1) == 0x2)) goto L_10082e45c;  /* 0x10082e430 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) + 0x8)) == 0x0)) goto L_10082e270;  /* 0x10082e458 */
    goto L_10082e080;  /* 0x10082e458 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25648, 0x0));  /* table 101c25648, 64 entries */  /* 0x10082e4c0 */
    return 0;  /* 0x10082e4c0 */
    *(uint8_t *)(0 + 0x1) = 0;  /* 0x10082e4c4 */
    t44 = sub_100834520(*(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x10)) + (0 + 0x1)), 0 + 0x1, ((uint64_t)ax_frame) + 0x138, 0x0, 0x1e2be, ((uint64_t)ax_frame) + 0x138);  /* 0x10082e4d8 */
    *(uint8_t *)(0 + 0x1) = 0;  /* 0x10082e4dc */
    t45 = sub_100834520(*(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x10)) + (0 + 0x1)), 0 + 0x1, ((uint64_t)ax_frame) + 0x138, 0x0, 0x1e2be, ((uint64_t)ax_frame) + 0x138);  /* 0x10082e4f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082e50c);  /* runtime-computed target */  /* 0x10082e508 */
    return 0;  /* 0x10082e508 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082e520);  /* runtime-computed target */  /* 0x10082e51c */
    return 0;  /* 0x10082e51c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082e570);  /* runtime-computed target */  /* 0x10082e544 */
    return 0;  /* 0x10082e544 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082e570);  /* runtime-computed target */  /* 0x10082e56c */
    return 0;  /* 0x10082e56c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082e58c);  /* runtime-computed target */  /* 0x10082e588 */
    return 0;  /* 0x10082e588 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082e5b8);  /* runtime-computed target */  /* 0x10082e5b4 */
    return 0;  /* 0x10082e5b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c256a8, /* csinc */ 0));  /* table 101c256a8, 64 entries */  /* 0x10082e5cc */
    return 0;  /* 0x10082e5cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082e5f8);  /* runtime-computed target */  /* 0x10082e5f4 */
    return 0;  /* 0x10082e5f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c256c8, 0x0));  /* table 101c256c8, 64 entries */  /* 0x10082e658 */
    return 0;  /* 0x10082e658 */
    /* 0x10082e68c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082e6dc);  /* runtime-computed target */  /* 0x10082e6d8 */
    return 0;  /* 0x10082e6d8 */
    t46 = ax_msg(0x4008000000000219, "data", 1, ((uint64_t)ax_frame) + 0x138);  /* 0x10082e6e0 */
    t47 = (uint64_t)_objc_retainAutoreleasedReturnValue(t46);  /* 0x10082e6e8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25708, 0x1));  /* table 101c25708, 64 entries */  /* 0x10082e764 */
    return 0;  /* 0x10082e764 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082e784);  /* runtime-computed target */  /* 0x10082e780 */
    return 0;  /* 0x10082e780 */
    t48 = sub_100832f78(*(uint64_t *)(((uint64_t)ax_frame) + 0x28), t47, 0x0, 0x0, 0x1e2be, ((uint64_t)ax_frame) + 0x138);  /* 0x10082e794 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25738, 0x1));  /* table 101c25738, 64 entries */  /* 0x10082e7f8 */
    return 0;  /* 0x10082e7f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082e810);  /* runtime-computed target */  /* 0x10082e80c */
    return 0;  /* 0x10082e80c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25758, ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x28)) + 0x8)) != 0x0 ? 0 : t48)));  /* table 101c25758, 64 entries */  /* 0x10082e838 */
    return 0;  /* 0x10082e838 */
    /* 0x10082e878: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25838, 0x0));  /* table 101c25838, 64 entries */  /* 0x10082e8b0 */
    return 0;  /* 0x10082e8b0 */
    _objc_release(t47);  /* 0x10082e8b8 */
    t49 = (((0x40080802 | ~ (0x24fe7aea / 0x1eec751d)) & 0xc0280806) | ((0x24fe7aea / 0x1eec751d) & 0x842000) ^ 0x40803802) | 0x1f43c7f8;  /* 0x10082e90c */
    _objc_release(t47);  /* 0x10082e924 */
    /* decoy store removed: slot never read */
    if ((t49 > 0x8ce14fa9)) goto L_10082e93c;  /* 0x10082e938 */
    goto L_10082e8bc;  /* 0x10082e938 */
    goto L_10083290c;  /* 0x10082e94c */
L_10082e950:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082e968);  /* runtime-computed target */  /* 0x10082e964 */
    return 0;  /* 0x10082e964 */
    t50 = objc_msgSend(0x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x40));  /* 0x10082e970 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25788, 0x1));  /* table 101c25788, 64 entries */  /* 0x10082e9f4 */
    return 0;  /* 0x10082e9f4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c257e8, 0x1));  /* table 101c257e8, 64 entries */  /* 0x10082ea90 */
    return 0;  /* 0x10082ea90 */
    goto L_10082eaa4;  /* 0x10082ea94 */
L_10082ea98:;
    _objc_release(0x0);  /* 0x10082eaa0 */
L_10082eaa4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082eb0c);  /* runtime-computed target */  /* 0x10082eb08 */
    return 0;  /* 0x10082eb08 */
    /* decoy store removed: slot never read */
    goto L_10082d188;  /* 0x10082eb14 */
L_10082eb18:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082eb30);  /* runtime-computed target */  /* 0x10082eb2c */
    return 0;  /* 0x10082eb2c */
    /* 0x10082eb68: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25928, 0x0));  /* table 101c25928, 64 entries */  /* 0x10082ebc8 */
    return 0;  /* 0x10082ebc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25938, 0x1));  /* table 101c25938, 64 entries */  /* 0x10082ebf8 */
    return 0;  /* 0x10082ebf8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25958, 0x0));  /* table 101c25958, 64 entries */  /* 0x10082ecc4 */
    return 0;  /* 0x10082ecc4 */
    t51 = ax_msg(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x698), "propertyListWithData:options:format:error:", 4, 0x0, 0x0, 0x0, 0x0);  /* 0x10082ecd8 */
    t52 = (uint64_t)_objc_retainAutoreleasedReturnValue(t51);  /* 0x10082ece0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa8) = t52;  /* 0x10082ece4 */
    /* 0x10082ed04: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25978, 0x1));  /* table 101c25978, 64 entries */  /* 0x10082eda8 */
    return 0;  /* 0x10082eda8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082edec);  /* runtime-computed target */  /* 0x10082ede8 */
    return 0;  /* 0x10082ede8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25998, 0x1));  /* table 101c25998, 64 entries */  /* 0x10082ee28 */
    return 0;  /* 0x10082ee28 */
    /* decoy store removed: slot never read */
    if ((((((0xf0f7776e / 0x492d1dc5) * 0x876e8c1b) ^ 0xa8d830db) * 0xacf1dbc5) > 0xa2f4aeae)) goto L_10082ee94;  /* 0x10082ee90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082eea8);  /* runtime-computed target */  /* 0x10082eea4 */
    return 0;  /* 0x10082eea4 */
    t53 = objc_msgSend(0x4008000000000212, 0x0);  /* 0x10082eeb0 */
    /* 0x10082eed4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c259c8, 0x1));  /* table 101c259c8, 64 entries */  /* 0x10082ef18 */
    return 0;  /* 0x10082ef18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082ef30);  /* runtime-computed target */  /* 0x10082ef2c */
    return 0;  /* 0x10082ef2c */
    /* decoy store removed: slot never read */
    /* 0x10082ef8c: umull x14, w14, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c259f8, 0x1));  /* table 101c259f8, 64 entries */  /* 0x10082efb0 */
    return 0;  /* 0x10082efb0 */
    t54 = objc_msgSend(0x596727c, t50);  /* 0x10082efbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25a08, t54));  /* table 101c25a08, 64 entries */  /* 0x10082efdc */
    return 0;  /* 0x10082efdc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25a58, 0x1));  /* table 101c25a58, 64 entries */  /* 0x10082f05c */
    return 0;  /* 0x10082f05c */
    _objc_retain(0x596727c);  /* 0x10082f060 */
    _objc_retain(0);  /* 0x10082f064 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082f07c);  /* runtime-computed target */  /* 0x10082f078 */
    return 0;  /* 0x10082f078 */
    t55 = sub_1001b04a0(0x1018dda70, 0x91, t53, 0x0, 0x0, 0x0);  /* 0x10082f08c */
    t56 = (uint64_t)_objc_retainAutoreleasedReturnValue(t55);  /* 0x10082f094 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25a78, 0x0));  /* table 101c25a78, 64 entries */  /* 0x10082f0fc */
    return 0;  /* 0x10082f0fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082f114);  /* runtime-computed target */  /* 0x10082f110 */
    return 0;  /* 0x10082f110 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25aa8, 0x1));  /* table 101c25aa8, 64 entries */  /* 0x10082f1f0 */
    return 0;  /* 0x10082f1f0 */
    t57 = objc_msgSend(t52, 0x0);  /* 0x10082f200 */
    t58 = (uint64_t)_objc_retainAutoreleasedReturnValue(t57);  /* 0x10082f208 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082f22c);  /* runtime-computed target */  /* 0x10082f228 */
    return 0;  /* 0x10082f228 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25ad8, 0x0));  /* table 101c25ad8, 64 entries */  /* 0x10082f288 */
    return 0;  /* 0x10082f288 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082f2d8);  /* runtime-computed target */  /* 0x10082f2cc */
    return 0;  /* 0x10082f2cc */
L_10082f2d0:;
    _objc_release(t56);  /* 0x10082f2d4 */
L_10082f2d8:;
    _objc_release(t56);  /* 0x10082f338 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25c08, 0x0));  /* table 101c25c08, 64 entries */  /* 0x10082f34c */
    return 0;  /* 0x10082f34c */
L_10082f350:;
    /* decoy store removed: slot never read */
L_10082f37c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25c28, 0x0));  /* table 101c25c28, 64 entries */  /* 0x10082f3d0 */
    return 0;  /* 0x10082f3d0 */
    goto L_100832308;  /* 0x10082f3dc */
L_10082f3e0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25a28, 0x1));  /* table 101c25a28, 64 entries */  /* 0x10082f458 */
    return 0;  /* 0x10082f458 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082f484);  /* runtime-computed target */  /* 0x10082f480 */
    return 0;  /* 0x10082f480 */
    goto L_100830cdc;  /* 0x10082f484 */
L_10082f488:;
    t59 = ((*(uint32_t *)(0x1 + 0x2ec)) - (*(uint32_t *)(0x8008ca140082f484 + 0x2f0)) + (uint64_t)(((uint64_t)ax_frame) + 0x138) & 0xb86fdd69) << 0x1;  /* 0x10082f4a0 */
    t60 = t59 - ((*(uint32_t *)(0x1 + 0x2ec)) - (*(uint32_t *)(0x8008ca140082f484 + 0x2f0)) + (uint64_t)(((uint64_t)ax_frame) + 0x138) ^ 0x2b0f0ee2);  /* 0x10082f4a4 */
    /* decoy store removed: slot never read */
    t61 = *(uint64_t *)((*(uint64_t *)(0x85f674c3 + 0x1a00)) + (((t60 & (ax_dispatch(0x101c25a28, 0x1))) - (0x36e14a85 & ~ t60) != 0x101c25a28 ? 1 : 0)));  /* 0x10082f4c8 */
    ax_indirect_jump(t61);  /* runtime-computed target */  /* 0x10082f4d0 */
    return 0;  /* 0x10082f4d0 */
L_10082f4d4:;
    /* decoy store removed: slot never read */
L_10082f4dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x85f674c3 + 0x19d0)));  /* runtime-computed target */  /* 0x10082f4ec */
    return 0;  /* 0x10082f4ec */
L_10082f4f0:;
    t62 = objc_msgSend(*(uint64_t *)(0x94213140 + 0x6a0), ((uint64_t)ax_frame) + 0x138);  /* 0x10082f4f4 */
    /* decoy store removed: slot never read */
L_10082f500:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x85f674c3 + 0x19b0)));  /* runtime-computed target */  /* 0x10082f510 */
    return 0;  /* 0x10082f510 */
L_10082f514:;
    t63 = objc_msgSend(0x5f87b5b3, 0);  /* 0x10082f51c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x85f674c3 + 0x19a0)) + (t63)));  /* runtime-computed target */  /* 0x10082f534 */
    return 0;  /* 0x10082f534 */
L_10082f538:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x85f674c3 + 0x1990)) + (0x0)));  /* runtime-computed target */  /* 0x10082f5cc */
    return 0;  /* 0x10082f5cc */
L_10082f5d0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x85f674c3 + 0x1980)) + (0x1)));  /* runtime-computed target */  /* 0x10082f600 */
    return 0;  /* 0x10082f600 */
L_10082f604:;
    /* decoy store removed: slot never read */
L_10082f634:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x85f674c3 + 0x1950)) + (0x1)));  /* runtime-computed target */  /* 0x10082f684 */
    return 0;  /* 0x10082f684 */
L_10082f688:;
    ax_msg(0x5f87b5b3, "timeIntervalSinceNow", 1, t62);  /* 0x10082f68c */
    t64 = *(uint64_t *)((*(uint64_t *)(0x85f674c3 + 0x1940)) + ((((((0x1ec122a9 / 0x431a58e5) + 0xf296ead9) | 0xb5925f14) + 0xc0f62bc9) < 0x895e51d7 ? 1 : 0)));  /* 0x10082f6ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t64);  /* runtime-computed target */  /* 0x10082f718 */
    return 0;  /* 0x10082f718 */
L_10082f71c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x85f674c3 + 0x1930)) + (0x0)));  /* runtime-computed target */  /* 0x10082f768 */
    return 0;  /* 0x10082f768 */
L_10082f76c:;
    /* 0x10082f788: umull x8, w8, w9 */
    t65 = (((((0xea26385e / 0xbf54bd35) >> 0x3c) | 0xda88411a) & 0x880011) << 0x1) - ((((0xea26385e / 0xbf54bd35) >> 0x3c) | 0xda88411a) ^ 0x7e33dd8a);  /* 0x10082f7b8 */
    /* decoy store removed: slot never read */
L_10082f7f0:;
    /* 0x10082f7fc: umull x13, w13, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x85f674c3 + 0x1900)) + (0x1)));  /* runtime-computed target */  /* 0x10082f820 */
    return 0;  /* 0x10082f820 */
    /* decoy store removed: slot never read */
L_10082f864:;
    /* 0x10082f880: eon w14, w14, w8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25e28, 0x0));  /* table 101c25e28, 64 entries */  /* 0x10082f8a4 */
    return 0;  /* 0x10082f8a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082f8c4);  /* runtime-computed target */  /* 0x10082f8c0 */
    return 0;  /* 0x10082f8c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082f8dc);  /* runtime-computed target */  /* 0x10082f8d8 */
    return 0;  /* 0x10082f8d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082f900);  /* runtime-computed target */  /* 0x10082f8fc */
    return 0;  /* 0x10082f8fc */
    /* 0x10082f920: umull x11, w10, w11 */
    /* 0x10082f938: bfxil w11, w10, #0x1f, #1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c251b8, 0x0));  /* table 101c251b8, 64 entries */  /* 0x10082f970 */
    return 0;  /* 0x10082f970 */
    /* decoy store removed: slot never read */
    t66 = ax_dispatch(0x101c251c8, ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x8)) != 0x0 ? 0 : ((*(uint8_t *)(0)) != 0xa0 ? 0 : 0)));  /* 0x10082f980 */
    ax_indirect_jump(t66);  /* runtime-computed target */  /* 0x10082f988 */
    return 0;  /* 0x10082f988 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c251d8, 0x0));  /* table 101c251d8, 64 entries */  /* 0x10082fa00 */
    return 0;  /* 0x10082fa00 */
    *(uint8_t *)(0) = 0;  /* 0x10082fa04 */
    t67 = sub_100834520(((uint64_t)ax_frame) + 0x138, 0, 0x0, 0x0, 0x0, 0x0);  /* 0x10082fa14 */
    *(uint8_t *)(0) = 0;  /* 0x10082fa1c */
    t68 = sub_100834520(((uint64_t)ax_frame) + 0x138, 0, 0x0, 0x0, 0x0, 0x0);  /* 0x10082fa2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082fa58);  /* runtime-computed target */  /* 0x10082fa54 */
    return 0;  /* 0x10082fa54 */
    /* 0x10082fa88: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c251f8, 0x0));  /* table 101c251f8, 64 entries */  /* 0x10082fae8 */
    return 0;  /* 0x10082fae8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25208, 0x1));  /* table 101c25208, 64 entries */  /* 0x10082fb1c */
    return 0;  /* 0x10082fb1c */
    /* 0x10082fb48: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if ((((((0x332cf6b2 / 0xad2d328f) ^ 0x121ad7b1) >> 0x3c) ^ 0x8c3367b1) > 0xb787205d)) goto L_10082fb84;  /* 0x10082fb80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082fba0);  /* runtime-computed target */  /* 0x10082fb9c */
    return 0;  /* 0x10082fb9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25238, ((*(uint64_t *)(((uint64_t)ax_frame) + 0x140)) != 0x0 ? 0 : ((*(uint8_t *)(0)) != 0x30 ? 0 : t68))));  /* table 101c25238, 64 entries */  /* 0x10082fbb4 */
    return 0;  /* 0x10082fbb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25248, 0x0));  /* table 101c25248, 64 entries */  /* 0x10082fc44 */
    return 0;  /* 0x10082fc44 */
    *(uint8_t *)(0) = 0;  /* 0x10082fc48 */
    t69 = sub_100834520(0x0, 0, ((uint64_t)ax_frame) + 0x138, 0x0, 0x0, 0x0);  /* 0x10082fc58 */
    *(uint8_t *)(0) = 0;  /* 0x10082fc60 */
    t70 = sub_100834520(0x0, 0, ((uint64_t)ax_frame) + 0x138, 0x0, 0x0, 0x0);  /* 0x10082fc70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082fc98);  /* runtime-computed target */  /* 0x10082fc94 */
    return 0;  /* 0x10082fc94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082fcd8);  /* runtime-computed target */  /* 0x10082fcd4 */
    return 0;  /* 0x10082fcd4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25278, 0x0));  /* table 101c25278, 64 entries */  /* 0x10082fd1c */
    return 0;  /* 0x10082fd1c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140082fd84);  /* runtime-computed target */  /* 0x10082fd80 */
    return 0;  /* 0x10082fd80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c252a8, ((*(uint64_t *)(((uint64_t)ax_frame) + 0x140)) == 0x0 ? 0 : ((*(uint8_t *)(0)) != 0x2 ? 0 : t70))));  /* table 101c252a8, 64 entries */  /* 0x10082fd98 */
    return 0;  /* 0x10082fd98 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c252c8, 0x0));  /* table 101c252c8, 64 entries */  /* 0x10082fea8 */
    return 0;  /* 0x10082fea8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca1400832e30);  /* runtime-computed target */  /* 0x10082fed4 */
    return 0;  /* 0x10082fed4 */
    /* decoy store removed: slot never read */
    if ((((((0x39008bca / 0x8a0320c9) + 0x22e95e11) | 0xc6f56f44) + 0x6a42d42d) > 0x2a96b676)) goto L_100832764;  /* 0x10082ff30 */
    goto L_10083275c;  /* 0x10082ff30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25348, 0));  /* table 101c25348, 64 entries */  /* 0x10082ff54 */
    return 0;  /* 0x10082ff54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25358, 0x0));  /* table 101c25358, 64 entries */  /* 0x10082ffcc */
    return 0;  /* 0x10082ffcc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) + 0x8)) == 0x0)) goto L_10082e270;  /* 0x100830010 */
    goto L_10082e080;  /* 0x100830010 */
    _objc_release(t56);  /* 0x100830018 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0xd1cf6ed8 + 0xd40)));  /* runtime-computed target */  /* 0x100830038 */
    return 0;  /* 0x100830038 */
    _objc_release(t56);  /* 0x100830040 */
    v8_74 = ((0xcb41795a / 0xab2e4f05) | 0x0) * ((0xcb41795a / 0xab2e4f05) & 0x0) + ((0xcb41795a / 0xab2e4f05) & 0x8a9b24bd) * (0x0 & ~ (0xcb41795a / 0xab2e4f05));  /* 0x100830074 */
    _objc_release(t56);  /* 0x1008300a4 */
    /* decoy store removed: slot never read */
    if ((((v8_74 * 0x78b76b67) & 0xf72a557e) < 0xedbb9e10)) {
        goto L_10083003c;  /* 0x1008300b8 */
    }
    _objc_release(0xd1cf6ed8);  /* 0x1008300c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca1400830104);  /* runtime-computed target */  /* 0x1008300f0 */
    return 0;  /* 0x1008300f0 */
    _objc_release(((uint64_t)ax_frame) + 0x138);  /* 0x1008300f8 */
    _objc_release(t56);  /* 0x100830100 */
    _objc_release(((uint64_t)ax_frame) + 0x138);  /* 0x10083015c */
    _objc_release(t56);  /* 0x100830164 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26518, 0x0));  /* table 101c26518, 64 entries */  /* 0x100830178 */
    return 0;  /* 0x100830178 */
    _objc_retainAutorelease(0, ax_selector("characterAtIndex:"), ((uint64_t)ax_frame) + 0x138);  /* 0x10083017c */
    v8_1f0 = (0xc9b6d9c & ~ ((0x0 | (uint64_t)(((uint64_t)ax_frame) + 0x138)) * (0x0 & (uint64_t)(((uint64_t)ax_frame) + 0x138)) + 0x0)) | (((0x0 | (uint64_t)(((uint64_t)ax_frame) + 0x138)) * (0x0 & (uint64_t)(((uint64_t)ax_frame) + 0x138)) + 0x0) & 0xf3649263);  /* 0x1008301f0 */
    _objc_retainAutorelease(0, ax_selector("characterAtIndex:"), ((uint64_t)ax_frame) + 0x138);  /* 0x100830210 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x2db0)) + (((v8_1f0 ^ 0x4adfb57f) < 0x2b0f8b33 ? 1 : 0))));  /* runtime-computed target */  /* 0x100830224 */
    return 0;  /* 0x100830224 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x70) = 0;  /* 0x100830228 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24fa8, 0x1));  /* table 101c24fa8, 64 entries */  /* 0x1008302b4 */
    return 0;  /* 0x1008302b4 */
    ax_msg(((uint64_t)ax_frame) + 0x138, "bytes", 1, ((uint64_t)ax_frame) + 0x138);  /* 0x1008302c0 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x68)) = 0;  /* 0x1008302d0 */
    r_2dc = objc_msgSend(((uint64_t)ax_frame) + 0x138, 0x0);  /* 0x1008302dc */
    /* decoy store removed: slot never read */
    v8_334 = ax_dispatch(0x101c24fb8, (((((0xc6ac2eb / 0x884ea1bc) - 0xbb1b83a3) * 0xf19e2112 + 0xb0987a1365814476) + 0x3b0dcdc) > 0xfcc04541 ? 1 : 0));  /* 0x100830334 */
    ax_indirect_jump(v8_334);  /* runtime-computed target */  /* 0x100830348 */
    return 0;  /* 0x100830348 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x140) = r_2dc;  /* 0x10083034c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x138) = 0;  /* 0x100830350 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x140) = 0;  /* 0x100830350 */
    *(uint64_t *)(t52) = 0;  /* 0x100830354 */
    *(uint64_t *)(t52 + 0x8) = 0;  /* 0x100830354 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) = 0;  /* 0x100830358 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) + 0x8) = 0;  /* 0x100830358 */
    *(uint64_t *)(0x81378d46) = 0;  /* 0x10083035c */
    *(uint64_t *)(0x81378d46 + 0x8) = 0;  /* 0x10083035c */
    *(uint64_t *)(((v8_1f0 ^ 0x4adfb57f) < 0x2b0f8b33 ? 1 : 0)) = 0;  /* 0x100830360 */
    *(uint64_t *)(((v8_1f0 ^ 0x4adfb57f) < 0x2b0f8b33 ? 1 : 0) + 0x8) = 0;  /* 0x100830360 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca14008303c4);  /* runtime-computed target */  /* 0x100830378 */
    return 0;  /* 0x100830378 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x140) = r_2dc;  /* 0x10083037c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x138) = 0;  /* 0x100830380 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x140) = 0;  /* 0x100830380 */
    *(uint64_t *)(t52) = 0;  /* 0x100830384 */
    *(uint64_t *)(t52 + 0x8) = 0;  /* 0x100830384 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) = 0;  /* 0x100830388 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) + 0x8) = 0;  /* 0x100830388 */
    *(uint64_t *)(0x81378d46) = 0;  /* 0x10083038c */
    *(uint64_t *)(0x81378d46 + 0x8) = 0;  /* 0x10083038c */
    *(uint64_t *)(((v8_1f0 ^ 0x4adfb57f) < 0x2b0f8b33 ? 1 : 0)) = 0;  /* 0x100830390 */
    *(uint64_t *)(((v8_1f0 ^ 0x4adfb57f) < 0x2b0f8b33 ? 1 : 0) + 0x8) = 0;  /* 0x100830390 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x140) = r_2dc;  /* 0x100830394 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x138) = 0;  /* 0x100830398 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x140) = 0;  /* 0x100830398 */
    *(uint64_t *)(t52) = 0;  /* 0x10083039c */
    *(uint64_t *)(t52 + 0x8) = 0;  /* 0x10083039c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) = 0;  /* 0x1008303a0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) + 0x8) = 0;  /* 0x1008303a0 */
    *(uint64_t *)(0x81378d46) = 0;  /* 0x1008303a4 */
    *(uint64_t *)(0x81378d46 + 0x8) = 0;  /* 0x1008303a4 */
    *(uint64_t *)(((v8_1f0 ^ 0x4adfb57f) < 0x2b0f8b33 ? 1 : 0)) = 0;  /* 0x1008303a8 */
    *(uint64_t *)(((v8_1f0 ^ 0x4adfb57f) < 0x2b0f8b33 ? 1 : 0) + 0x8) = 0;  /* 0x1008303a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca14008303c4);  /* runtime-computed target */  /* 0x1008303c0 */
    return 0;  /* 0x1008303c0 */
    *(uint8_t *)(0xb7bb0eed) = 0;  /* 0x1008303c8 */
    uint64_t t_3d8 = sub_100834520(((uint64_t)ax_frame) + 0x138, 0xb7bb0eed, ((uint64_t)ax_frame) + 0x138, 0x0, 0x0, 0x0);  /* 0x1008303d8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24fe8, 0x1));  /* table 101c24fe8, 64 entries */  /* 0x10083047c */
    return 0;  /* 0x10083047c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24ff8, ((*(uint8_t *)(0xb7bb0eed)) != 0x30 ? 0 : t_3d8)));  /* table 101c24ff8, 64 entries */  /* 0x100830494 */
    return 0;  /* 0x100830494 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca14008304d0);  /* runtime-computed target */  /* 0x1008304b0 */
    return 0;  /* 0x1008304b0 */
    *(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) = 0;  /* 0x1008304b4 */
    uint64_t t_4c8 = sub_100834520(0x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x70), ((uint64_t)ax_frame) + 0x138, 0x0, 0x0, 0x0);  /* 0x1008304c8 */
    *(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) = 0;  /* 0x100830544 */
    uint64_t t_558 = sub_100834520(0x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x70), ((uint64_t)ax_frame) + 0x138, 0x0, 0x0, 0x0);  /* 0x100830558 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25018, 0x1));  /* table 101c25018, 64 entries */  /* 0x100830570 */
    return 0;  /* 0x100830570 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca140083058c);  /* runtime-computed target */  /* 0x100830588 */
    return 0;  /* 0x100830588 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca14008305c4);  /* runtime-computed target */  /* 0x1008305a4 */
    return 0;  /* 0x1008305a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca14008305c4);  /* runtime-computed target */  /* 0x1008305c0 */
    return 0;  /* 0x1008305c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25048, ((*(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x70))) != 0x6 ? 0 : t_558)));  /* table 101c25048, 64 entries */  /* 0x1008305d8 */
    return 0;  /* 0x1008305d8 */
    /* 0x100830618: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* 0x10083067c: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c258a8, 0x0));  /* table 101c258a8, 64 entries */  /* 0x1008306b0 */
    return 0;  /* 0x1008306b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca14008306f4);  /* runtime-computed target */  /* 0x1008306f0 */
    return 0;  /* 0x1008306f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25068, 0x0));  /* table 101c25068, 64 entries */  /* 0x100830730 */
    return 0;  /* 0x100830730 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca1400832d68);  /* runtime-computed target */  /* 0x100830748 */
    return 0;  /* 0x100830748 */
L_10083074c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24d98, 0x1));  /* table 101c24d98, 64 entries */  /* 0x1008307b4 */
    return 0;  /* 0x1008307b4 */
L_1008307b8:;
    ax_msg(0x4008000000000215, "mainBundle", 1, ((uint64_t)ax_frame) + 0x138);  /* 0x1008307c8 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1008307d0 */
L_1008307d4:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa8) = 0x1;  /* 0x100830820 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    v20_89c = (((((((((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10;  /* 0x10083089c */
    ax_msg(0x4008000000000215, "mainBundle", 1, ((uint64_t)ax_frame) + 0x138);  /* 0x1008308c4 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1008308cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24da8, 0x1));  /* table 101c24da8, 64 entries */  /* 0x1008308e8 */
    return 0;  /* 0x1008308e8 */
L_1008308ec:;
    r_910 = ax_msg(0, "bundlePath", 1, ((uint64_t)ax_frame) + 0x138);  /* 0x100830910 */
    uint64_t t_918 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_910);  /* 0x100830918 */
    /* decoy store removed: slot never read */
L_100830954:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24dc8, 0x0));  /* table 101c24dc8, 64 entries */  /* 0x100830980 */
    return 0;  /* 0x100830980 */
L_100830984:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24dd8, 0x1));  /* table 101c24dd8, 64 entries */  /* 0x100830a0c */
    return 0;  /* 0x100830a0c */
L_100830a10:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca1400830a24);  /* runtime-computed target */  /* 0x100830a20 */
    return 0;  /* 0x100830a20 */
L_100830a24:;
    /* decoy store removed: slot never read */
L_100830ac0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24e08, 0x1));  /* table 101c24e08, 64 entries */  /* 0x100830af0 */
    return 0;  /* 0x100830af0 */
L_100830af4:;
    uint64_t t_b08 = sub_1001b04a0(0x1018df523, 0x91, ((uint64_t)ax_frame) + 0x138, 0x0, 0x0, 0x0);  /* 0x100830b08 */
    uint64_t t_b10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b08);  /* 0x100830b10 */
    /* decoy store removed: slot never read */
L_100830bac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24e28, 0x1));  /* table 101c24e28, 64 entries */  /* 0x100830bd8 */
    return 0;  /* 0x100830bd8 */
L_100830be0:;
    _objc_release(t_918);  /* 0x100830be4 */
    goto L_100830c68;  /* 0x100830be8 */
L_100830bec:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca1400830c68);  /* runtime-computed target */  /* 0x100830c64 */
    return 0;  /* 0x100830c64 */
L_100830c68:;
    _objc_release(0);  /* 0x100830c6c */
    goto L_100831810;  /* 0x100830c70 */
L_100830c74:;
    /* decoy store removed: slot never read */
    v8_cc4 = *(uint64_t *)((*(uint64_t *)(t_918 + 0xd70)) + ((((((0xc0bb30d3 / 0xd218c76b) ^ 0xd2808080) & 0xd294a1c2) ^ 0xf02b5197) < 0x76ab35b2 ? 1 : 0)));  /* 0x100830cc4 */
    ax_indirect_jump(v8_cc4);  /* runtime-computed target */  /* 0x100830cd8 */
    return 0;  /* 0x100830cd8 */
L_100830cdc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26548, 0x1));  /* table 101c26548, 64 entries */  /* 0x100830d4c */
    return 0;  /* 0x100830d4c */
    _objc_release(t_b10);  /* 0x100830d54 */
    _objc_release(t_b10);  /* 0x100830d9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26558, 0x0));  /* table 101c26558, 64 entries */  /* 0x100830db0 */
    return 0;  /* 0x100830db0 */
    goto L_100832224;  /* 0x100830dbc */
L_100830dc0:;
    _objc_release(t_b10);  /* 0x100830dc4 */
    r_dd0 = objc_msgSend(0x1e623561, (((((((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100830dd0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x2060)) + 0x8));  /* runtime-computed target */  /* 0x100830dec */
    return 0;  /* 0x100830dec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x2050)) + ((r_dd0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100830e08 */
    return 0;  /* 0x100830e08 */
    /* 0x100830e40: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x2000)) + (0x1)));  /* runtime-computed target */  /* 0x100830e7c */
    return 0;  /* 0x100830e7c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c258f8, 0x1));  /* table 101c258f8, 64 entries */  /* 0x100830f28 */
    return 0;  /* 0x100830f28 */
L_100830f2c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x1c70)) + 0x8));  /* runtime-computed target */  /* 0x100830f68 */
    return 0;  /* 0x100830f68 */
L_100830f6c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x1c60)) + (0x1)));  /* runtime-computed target */  /* 0x100830f98 */
    return 0;  /* 0x100830f98 */
L_100830f9c:;
    /* decoy store removed: slot never read */
L_100830fcc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x1c30)) + (0x1)));  /* runtime-computed target */  /* 0x100831004 */
    return 0;  /* 0x100831004 */
L_100831008:;
    t71 = ax_msg(((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, "isEqual:", 1, (v20_89c - 0x10) - 0x10);  /* 0x100831010 */
    _objc_release((v20_89c - 0x10) - 0x10);  /* 0x10083101c */
    /* decoy store removed: slot never read */
L_100831088:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x0 + 0x1c00)));  /* runtime-computed target */  /* 0x100831098 */
    return 0;  /* 0x100831098 */
    /* 0x1008310c4: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25c58, 0x1));  /* table 101c25c58, 64 entries */  /* 0x100831114 */
    return 0;  /* 0x100831114 */
L_100831118:;
    _objc_release((v20_89c - 0x10) - 0x10);  /* 0x10083111c */
L_100831120:;
    _objc_release((v20_89c - 0x10) - 0x10);  /* 0x100831124 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca1400832c44);  /* runtime-computed target */  /* 0x100831138 */
    return 0;  /* 0x100831138 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c24f78, 0x0));  /* table 101c24f78, 64 entries */  /* 0x1008311a0 */
    return 0;  /* 0x1008311a0 */
L_1008311a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x2e80)) + ((t_b10 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1008311c0 */
    return 0;  /* 0x1008311c0 */
L_1008311c4:;
    /* decoy store removed: slot never read */
L_1008311c8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x8c01a168 + 0x2e60)));  /* runtime-computed target */  /* 0x1008311d8 */
    return 0;  /* 0x1008311d8 */
    t72 = objc_msgSend(0x65c04a84, ((uint64_t)ax_frame) + 0x138);  /* 0x1008311e4 */
    t73 = *(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x2e50)) + (((((0x438a0562 / 0xf6600c1b) ^ 0x70126592) & (0x438a0562 / 0xf6600c1b) * 0xebe47a2 + 0x692aa974) < 0xe3245193 ? 1 : 0)));  /* 0x100831234 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t73);  /* runtime-computed target */  /* 0x100831268 */
    return 0;  /* 0x100831268 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x2e40)) + (0x0)));  /* runtime-computed target */  /* 0x100831298 */
    return 0;  /* 0x100831298 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x8c01a168 + 0x2e10)));  /* runtime-computed target */  /* 0x10083134c */
    return 0;  /* 0x10083134c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x2e00)) + ((t72 > 0x400 ? 1 : 0))));  /* runtime-computed target */  /* 0x10083136c */
    return 0;  /* 0x10083136c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0xea0)) + 0x8));  /* runtime-computed target */  /* 0x10083138c */
    return 0;  /* 0x10083138c */
    t74 = (*(uint32_t *)(0x88ab571c + 0xfc0)) | ~ (*(uint32_t *)(0x110410c + 0xfbc)) & ~ (*(uint32_t *)(0x88ab571c + 0xfc0)) & ~ (*(uint32_t *)(0x110410c + 0xfbc));  /* 0x1008313a0 */
    t75 = 0xba408010 & ~ ((t74 + (*(uint64_t *)(0x8c01a168 + 0x2e00))) - ((*(uint64_t *)(0x8c01a168 + 0x2e00)) & ~ t74) ^ 0xba408010);  /* 0x1008313b8 */
    t76 = (t74 + (*(uint64_t *)(0x8c01a168 + 0x2e00))) - ((*(uint64_t *)(0x8c01a168 + 0x2e00)) & ~ t74) + (t75 - 0xba408010);  /* 0x1008313c0 */
    t77 = ((t76 + (t76 ^ (*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x2e40)) + (0x0))))) - (t76 & 0x46fae56e) < (*(uint64_t *)(0x8c01a168 + 0x2e40)) ? 1 : 0);  /* 0x1008313d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x26f0)) + (t77)));  /* runtime-computed target */  /* 0x1008313ec */
    return 0;  /* 0x1008313ec */
    /* decoy store removed: slot never read */
    t78 = *(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x26d0)) + (((*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0xea0)) + 0x8)) == 0x1 ? 1 : 0)));  /* 0x100831404 */
    ax_indirect_jump(t78);  /* runtime-computed target */  /* 0x10083141c */
    return 0;  /* 0x10083141c */
    /* 0x10083143c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t79 = *(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x26c0)) + ((((((0x2d495900 / 0x2061e45b) >> 0x39) | 0x2c00ba7a) + 0xdfffc588) < 0xcaed172e ? 1 : 0)));  /* 0x100831474 */
    ax_indirect_jump(t79);  /* runtime-computed target */  /* 0x100831484 */
    return 0;  /* 0x100831484 */
    *(uint8_t *)(0x0) = 0;  /* 0x100831488 */
    t80 = sub_100834520(((uint64_t)ax_frame) + 0x138, 0x0, 0x7564db42, 0x0, 0x0, 0x0);  /* 0x10083149c */
    *(uint8_t *)(0x0) = 0;  /* 0x1008314a0 */
    t81 = sub_100834520(((uint64_t)ax_frame) + 0x138, 0x0, 0x7564db42, 0x0, 0x0, 0x0);  /* 0x1008314b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x26b0)) + 0x8));  /* runtime-computed target */  /* 0x1008314cc */
    return 0;  /* 0x1008314cc */
    /* 0x100831514: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x2690)) + (0x0)));  /* runtime-computed target */  /* 0x100831570 */
    return 0;  /* 0x100831570 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x2680)) + (0x0)));  /* runtime-computed target */  /* 0x1008315b0 */
    return 0;  /* 0x1008315b0 */
    /* decoy store removed: slot never read */
    t82 = *(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x2660)) + (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + 0x8)) != 0x0 ? 0 : ((*(uint8_t *)(0x0)) != 0xa0 ? 0 : t81))));  /* 0x1008315d0 */
    ax_indirect_jump(t82);  /* runtime-computed target */  /* 0x1008315e4 */
    return 0;  /* 0x1008315e4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x2640)) + (0x1)));  /* runtime-computed target */  /* 0x1008316c8 */
    return 0;  /* 0x1008316c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x2620)) + 0x8));  /* runtime-computed target */  /* 0x1008316fc */
    return 0;  /* 0x1008316fc */
    *(uint16_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x10)) = 0xa1a0;  /* 0x100831704 */
    *(uint16_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x10)) = 0xa1a0;  /* 0x10083178c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x2610)) + (0x0)));  /* runtime-computed target */  /* 0x1008317a0 */
    return 0;  /* 0x1008317a0 */
    _objc_release(((uint64_t)ax_frame) + 0x138);  /* 0x1008317a8 */
    _objc_release(((uint64_t)ax_frame) + 0x138);  /* 0x1008317f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0xb50)) + (0x1)));  /* runtime-computed target */  /* 0x10083180c */
    return 0;  /* 0x10083180c */
L_100831810:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca14008318b0);  /* runtime-computed target */  /* 0x1008318ac */
    return 0;  /* 0x1008318ac */
    __Unwind_Resume(0x7564db42, 0x0, 0x7564db42);  /* 0x1008318b4 */
L_1008318b8:;
    *(uint8_t *)(((uint64_t)ax_frame) + 0x138) = 0x8008ca14ff7ce74b;  /* 0x1008318bc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1008318e4: bfxil w12, w11, #0, #6 */
    /* decoy store removed: slot never read */
L_1008318ec:;
    *(uint8_t *)(((uint64_t)ax_frame) + 0x138) = 0x8318b0;  /* 0x1008318fc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x0 + 0x30e0)));  /* runtime-computed target */  /* 0x100831968 */
    return 0;  /* 0x100831968 */
L_10083196c:;
    *(uint8_t *)(0x1019caa9f) = 0xf7;  /* 0x100831988 */
    *(uint8_t *)(0x1019caa9f + 0x1) = 0x3d;  /* 0x10083199c */
    *(uint8_t *)(0x1019caa9f + 0x2) = 0x1;  /* 0x1008319ac */
    *(uint8_t *)(0x1019caa9f + 0x3) = 0x16;  /* 0x1008319c4 */
L_1008319c8:;
    *(uint64_t *)(0xa218a120) = 0x1;  /* 0x1008319cc */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = (((v20_89c - 0x10) - 0x10) - 0x10) - 0x10;  /* 0x1008319e0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x30a0)) + 0x8));  /* runtime-computed target */  /* 0x100831a0c */
    return 0;  /* 0x100831a0c */
L_100831a10:;
    /* decoy store removed: slot never read */
    t83 = *(uint64_t *)((*(uint64_t *)(0x0 + 0x3090)) + (((0x751678da | ~ (0xc5a0429d / 0x8116c0c3)) & ~ (0x751678da & ~ (0xc5a0429d / 0x8116c0c3)) == 0x63196612 ? 1 : 0)));  /* 0x100831a58 */
    ax_indirect_jump(t83);  /* runtime-computed target */  /* 0x100831a60 */
    return 0;  /* 0x100831a60 */
    _objc_release(*(uint64_t *)(0x1 + 0x250));  /* 0x100831a6c */
    _objc_release(*(uint64_t *)(0x1 + 0x250));  /* 0x100831a78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0xd10)) + 0x8));  /* runtime-computed target */  /* 0x100831a90 */
    return 0;  /* 0x100831a90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x8c01a168 + 0xcf0)));  /* runtime-computed target */  /* 0x100831aa4 */
    return 0;  /* 0x100831aa4 */
    _objc_release(((uint64_t)ax_frame) + 0x138);  /* 0x100831aac */
    _objc_release(0x65c04a84);  /* 0x100831ab4 */
    /* 0x100831ae4: umull x8, w8, w9 */
    _objc_release(((uint64_t)ax_frame) + 0x138);  /* 0x100831b0c */
    _objc_release(0x65c04a84);  /* 0x100831b14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0xce0)) + (0x0)));  /* runtime-computed target */  /* 0x100831b28 */
    return 0;  /* 0x100831b28 */
    /* decoy store removed: slot never read */
    t84 = *(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0xcc0)) + ((((((0x9e72efd7 / 0xace069df) + 0x2a9e797e) + 0xad618ad9) ^ 0x546d3acb) < 0xea2dba27 ? 1 : 0)));  /* 0x100831b84 */
    ax_indirect_jump(t84);  /* runtime-computed target */  /* 0x100831b8c */
    return 0;  /* 0x100831b8c */
L_100831b90:;
    t85 = ax_msg(0, "dataWithContentsOfFile:options:error:", 3, ((((((((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x1, 0x0);  /* 0x100831ba4 */
    t86 = (uint64_t)_objc_retainAutoreleasedReturnValue(t85);  /* 0x100831bac */
    _objc_retain(t86);  /* 0x100831bb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x8c01a168 + 0x2f00)));  /* runtime-computed target */  /* 0x100831bc8 */
    return 0;  /* 0x100831bc8 */
    t87 = (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x8c01a168 + 0x2f00))) + 0x23c)) / (*(uint32_t *)((*(uint64_t *)(0x8c01a168 + 0xcc0)) + 0x240));  /* 0x100831bd4 */
    t88 = (t87 + (((0x9e72efd7 / 0xace069df) + 0x2a9e797e) & 0xad618ad9)) & ((((((v20_89c - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100831bdc */
    /* decoy store removed: slot never read */
    t89 = *(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x1ce0)) + ((t88 < (((((((v20_89c - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) ? 1 : 0)));  /* 0x100831bf0 */
    ax_indirect_jump(t89);  /* runtime-computed target */  /* 0x100831bf8 */
    return 0;  /* 0x100831bf8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t90 = *(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x1cb0)) + ((((((0x756dfc6b / 0x3b92d534) ^ 0x80808080) & 0x801183ec) * 0xda677209) > 0xd80f7e6e ? 1 : 0)));  /* 0x100831cac */
    ax_indirect_jump(t90);  /* runtime-computed target */  /* 0x100831cb4 */
    return 0;  /* 0x100831cb4 */
    t91 = ax_msg(0, "dataWithContentsOfFile:options:error:", 3, 0x0, 0x1, 0x0);  /* 0x100831cbc */
    t92 = (uint64_t)_objc_retainAutoreleasedReturnValue(t91);  /* 0x100831cc4 */
    /* decoy store removed: slot never read */
L_100831cf8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x1c90)) + (0x0)));  /* runtime-computed target */  /* 0x100831d30 */
    return 0;  /* 0x100831d30 */
    /* decoy store removed: slot never read */
L_100831d7c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25c48, 0x1));  /* table 101c25c48, 64 entries */  /* 0x100831dd0 */
    return 0;  /* 0x100831dd0 */
    *(uint8_t *)(v20_89c - 0x10) = 0;  /* 0x100831dd4 */
    *(uint8_t *)(v20_89c - 0x10) = 0;  /* 0x100831e28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x2850)) + (0x1)));  /* runtime-computed target */  /* 0x100831e3c */
    return 0;  /* 0x100831e3c */
    t93 = (((((0x78d2101e / 0x35fc2090) ^ 0x41869c91) & (0x78d2101e / 0x35fc2090) + 0x34701bb6) & 0x7852e956) > 0x2b4d0428 ? 1 : 0);  /* 0x100831ea4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25378, t93));  /* table 101c25378, 64 entries */  /* 0x100831ec0 */
    return 0;  /* 0x100831ec0 */
L_100831ec4:;
    t94 = objc_msgSend(t86, ((uint64_t)ax_frame) + 0x138);  /* 0x100831ecc */
    /* decoy store removed: slot never read */
L_100831f48:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x98f4efce + 0x2e90)));  /* runtime-computed target */  /* 0x100831f58 */
    return 0;  /* 0x100831f58 */
    goto L_10082d184;  /* 0x100831f68 */
L_100831f6c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x98f4efce + 0x28c0)) + 0x8));  /* runtime-computed target */  /* 0x100831f84 */
    return 0;  /* 0x100831f84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x98f4efce + 0x28a0)));  /* runtime-computed target */  /* 0x100831fa4 */
    return 0;  /* 0x100831fa4 */
    *(uint8_t *)(t94) = 0;  /* 0x100831fa8 */
    t95 = sub_100834520(v20_89c - 0x10, t94, t92, 0x0, 0x0, 0x0);  /* 0x100831fbc */
    *(uint8_t *)(t94) = 0;  /* 0x10083201c */
    t96 = sub_100834520(v20_89c - 0x10, t94, t92, 0x0, 0x0, 0x0);  /* 0x100832030 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x2fdbf9f2 + 0x2b00)) + (0x0)));  /* runtime-computed target */  /* 0x100832044 */
    return 0;  /* 0x100832044 */
L_100832048:;
    _objc_retain(t86);  /* 0x10083204c */
L_100832050:;
    _objc_retain(t86);  /* 0x100832054 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x2ef0)) + 0x8));  /* runtime-computed target */  /* 0x10083206c */
    return 0;  /* 0x10083206c */
L_100832070:;
    /* 0x1008320a0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_1008320ec:;
    /* 0x1008320f8: umull x13, w13, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x2ec0)) + (0x0)));  /* runtime-computed target */  /* 0x10083211c */
    return 0;  /* 0x10083211c */
    _objc_release(0xd024060d);  /* 0x100832124 */
    _objc_release(0xd024060d);  /* 0x10083212c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x0 + 0xd60)));  /* runtime-computed target */  /* 0x100832144 */
    return 0;  /* 0x100832144 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0xb90)) + (0x1)));  /* runtime-computed target */  /* 0x1008321b0 */
    return 0;  /* 0x1008321b0 */
    _objc_release(t86);  /* 0x1008321b8 */
    _objc_release(t86);  /* 0x1008321c0 */
    _objc_release(t86);  /* 0x100832204 */
    _objc_release(t86);  /* 0x10083220c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0xb80)) + (0x1)));  /* runtime-computed target */  /* 0x100832220 */
    return 0;  /* 0x100832220 */
L_100832224:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26668, 0x1));  /* table 101c26668, 64 entries */  /* 0x1008322dc */
    return 0;  /* 0x1008322dc */
    _objc_release(((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x1008322e4 */
    _objc_release(((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x1008322ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x2fdbf9f2 + 0xde0)) + 0x8));  /* runtime-computed target */  /* 0x100832304 */
    return 0;  /* 0x100832304 */
L_100832308:;
    _objc_release(0x1);  /* 0x10083230c */
    goto L_100830cdc;  /* 0x100832310 */
L_100832314:;
    _objc_release(0x1);  /* 0x100832318 */
    _objc_release(0x1);  /* 0x10083235c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c26478, 0x1));  /* table 101c26478, 64 entries */  /* 0x100832370 */
    return 0;  /* 0x100832370 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca1400832394);  /* runtime-computed target */  /* 0x100832388 */
    return 0;  /* 0x100832388 */
    _objc_release(v20_89c - 0x10);  /* 0x100832390 */
    _objc_release(v20_89c - 0x10);  /* 0x100832398 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca1400831370);  /* runtime-computed target */  /* 0x1008323ac */
    return 0;  /* 0x1008323ac */
    _objc_release(((((((((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x1008323b4 */
    _objc_release(((((((((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x1008323bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca14008323d8);  /* runtime-computed target */  /* 0x1008323d4 */
    return 0;  /* 0x1008323d4 */
    return (uint64_t)0;  /* 0x1008323f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca1400832438);  /* runtime-computed target */  /* 0x100832434 */
    return 0;  /* 0x100832434 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c253d8, 0x0));  /* table 101c253d8, 64 entries */  /* 0x100832478 */
    return 0;  /* 0x100832478 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t94 + 0x8)) == 0x9)) goto L_1008324b0;  /* 0x1008324ac */
    goto L_10083290c;  /* 0x1008324ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c253f8, 0x0));  /* table 101c253f8, 64 entries */  /* 0x100832540 */
    return 0;  /* 0x100832540 */
    /* 0x100832550: umull x9, w9, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25408, 0x1));  /* table 101c25408, 64 entries */  /* 0x10083258c */
    return 0;  /* 0x10083258c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25428, 0x0));  /* table 101c25428, 64 entries */  /* 0x10083265c */
    return 0;  /* 0x10083265c */
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(0x8008ca14008323d8)) != 0x6f0c3ca16b6fa600 ? 1 : 0) == 0x0)) goto L_10083268c;  /* 0x100832688 */
    goto L_10083290c;  /* 0x100832688 */
    /* 0x1008326bc: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25448, 0x0));  /* table 101c25448, 64 entries */  /* 0x100832720 */
    return 0;  /* 0x100832720 */
    t97 = ((((*(uint32_t *)(0xe5c9c18d + 0xf7c)) + 0x101a1d000) + (*(uint32_t *)(0x75064475 + 0xf80)) ^ 0x101a1d000) > 0x6c8892c5 ? 1 : 0);  /* 0x100832740 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c253b8, t97));  /* table 101c253b8, 64 entries */  /* 0x100832758 */
    return 0;  /* 0x100832758 */
    _objc_release(((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100832760 */
    _objc_release(((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x1008327bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x2fdbf9f2 + 0xe60)) + (0x0)));  /* runtime-computed target */  /* 0x1008327d0 */
    return 0;  /* 0x1008327d0 */
L_1008327d4:;
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x60));  /* 0x1008327d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x2fdbf9f2 + 0xdf0)));  /* runtime-computed target */  /* 0x1008327ec */
    return 0;  /* 0x1008327ec */
    t98 = ((*(uint64_t *)((v20_89c - 0x10) + 0x8)) == 0x0 ? 0 : ((*(uint64_t *)(*(uint64_t *)(0x2fdbf9f2 + 0xdf0))) != 0x31 ? 0 : 0));  /* 0x100832804 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c252f8, t98));  /* table 101c252f8, 64 entries */  /* 0x10083281c */
    return 0;  /* 0x10083281c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c253a8, 0x0));  /* table 101c253a8, 64 entries */  /* 0x1008328bc */
    return 0;  /* 0x1008328bc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca1400832148);  /* runtime-computed target */  /* 0x1008328e4 */
    return 0;  /* 0x1008328e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25398, 0x1));  /* table 101c25398, 64 entries */  /* 0x100832908 */
    return 0;  /* 0x100832908 */
L_10083290c:;
    t99 = (((0xae3af266 / 0xef3a850) & 0x3e4cdb6f) | 0x4795aba0) * (((0xae3af266 / 0xef3a850) & 0x3e4cdb6f) & 0x4795aba0) + (((0xae3af266 / 0xef3a850) & 0x3e4cdb6f) & ~ 0xb86a545f) * (((0xae3af266 / 0xef3a850) & 0x3e4cdb6f) & 0xb86a545f);  /* 0x100832954 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25888, 0x0));  /* table 101c25888, 64 entries */  /* 0x1008329d8 */
    return 0;  /* 0x1008329d8 */
L_1008329dc:;
    _objc_release(t86);  /* 0x1008329e0 */
L_1008329e4:;
    _objc_release(t86);  /* 0x1008329e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca1400832a04);  /* runtime-computed target */  /* 0x100832a00 */
    return 0;  /* 0x100832a00 */
L_100832a04:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25cf8, 0x1));  /* table 101c25cf8, 64 entries */  /* 0x100832a98 */
    return 0;  /* 0x100832a98 */
L_100832a9c:;
    _objc_release(0x0);  /* 0x100832aa0 */
L_100832aa4:;
    _objc_release(0x0);  /* 0x100832aa8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ca1400831b90);  /* runtime-computed target */  /* 0x100832ac8 */
    return 0;  /* 0x100832ac8 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x68));  /* 0x100832ad0 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x68));  /* 0x100832b28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x2fdbf9f2 + 0xec0)) + (0x1)));  /* runtime-computed target */  /* 0x100832b3c */
    return 0;  /* 0x100832b3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x1 + 0x1cf0)));  /* runtime-computed target */  /* 0x100832b78 */
    return 0;  /* 0x100832b78 */
    t100 = sub_100834520(t92, v20_89c - 0x10, ((((((((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x0, 0x0, 0x0);  /* 0x100832b8c */
    t101 = sub_100834520(t92, v20_89c - 0x10, ((((((((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x0, 0x0, 0x0);  /* 0x100832bf8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c25388, 0x0));  /* table 101c25388, 64 entries */  /* 0x100832c1c */
    return 0;  /* 0x100832c1c */
L_100832c20:;
    _objc_release(t86);  /* 0x100832c24 */
L_100832c28:;
    _objc_release(t86);  /* 0x100832c2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x2fdbf9f2 + 0x18a0)));  /* runtime-computed target */  /* 0x100832c40 */
    return 0;  /* 0x100832c40 */
L_100832c44:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x2fdbf9f2 + 0xdf0)));  /* runtime-computed target */  /* 0x100832c54 */
    return 0;  /* 0x100832c54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x1d20)) + (0x1)));  /* runtime-computed target */  /* 0x100832cf8 */
    return 0;  /* 0x100832cf8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x1d10)) + (0x0)));  /* runtime-computed target */  /* 0x100832d54 */
    return 0;  /* 0x100832d54 */
    _objc_release(0x0);  /* 0x100832d5c */
    _objc_release(0x0);  /* 0x100832d64 */
    _objc_release(0x0);  /* 0x100832da8 */
    _objc_release(0x0);  /* 0x100832db0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0xd30)) + (0x1)));  /* runtime-computed target */  /* 0x100832dc4 */
    return 0;  /* 0x100832dc4 */
    t102 = ax_msg(t86, "copy", 1, ((((((((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100832dd4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x1 + 0xd20)));  /* runtime-computed target */  /* 0x100832df0 */
    return 0;  /* 0x100832df0 */
    /* decoy store removed: slot never read */
    if (((((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) == 0x0)) goto L_10082dba0;  /* 0x100832e14 */
    goto L_100832c58;  /* 0x100832e14 */
    *(uint8_t *)(ax_selector("copy")) = 0;  /* 0x100832e18 */
    t103 = sub_100834520(t92, ax_selector("copy"), v20_89c - 0x10, 0x0, 0x0, 0x0);  /* 0x100832e28 */
    *(uint8_t *)((sp - 0x3) - 0x10) = 0;  /* 0x100832e8c */
    t104 = sub_100834520(t92, (sp - 0x3) - 0x10, v20_89c - 0x10, 0x0, 0x0, 0x0);  /* 0x100832e9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x2fdbf9f2 + 0x2920)) + (0x0)));  /* runtime-computed target */  /* 0x100832eb8 */
    return 0;  /* 0x100832eb8 */
    *(uint64_t *)(t92) = 0;  /* 0x100832ebc */
    *(uint64_t *)(t92 + 0x8) = 0;  /* 0x100832ebc */
    *(uint64_t *)(0x10207b000) = 0;  /* 0x100832ec0 */
    *(uint64_t *)(0x10207b000 + 0x8) = 0;  /* 0x100832ec0 */
    *(uint8_t *)(v20_89c - 0x10) = 0;  /* 0x100832ec4 */
    t105 = sub_100834520(0x2fdbf9f2, v20_89c - 0x10, t92, 0x0, 0x0, 0x0);  /* 0x100832ed8 */
    *(uint64_t *)(t92) = 0;  /* 0x100832edc */
    *(uint64_t *)(t92 + 0x8) = 0;  /* 0x100832edc */
    *(uint64_t *)(0x10207b000) = 0;  /* 0x100832ee0 */
    *(uint64_t *)(0x10207b000 + 0x8) = 0;  /* 0x100832ee0 */
    *(uint8_t *)(v20_89c - 0x10) = 0;  /* 0x100832ee4 */
    t106 = sub_100834520(0x2fdbf9f2, v20_89c - 0x10, t92, 0x0, 0x0, 0x0);  /* 0x100832ef8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x0 + 0x2890)));  /* runtime-computed target */  /* 0x100832f0c */
    return 0;  /* 0x100832f0c */
    _objc_release(t92);  /* 0x100832f14 */
    _objc_release(t92);  /* 0x100832f60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x1d50)) + (0x1)));  /* runtime-computed target */  /* 0x100832f74 */
    return 0;  /* 0x100832f74 */
L_10082d1d8:;  /* target 0x10082d1d8 was not a block leader */
    /* control continues at the address above */
L_10082d210:;  /* target 0x10082d210 was not a block leader */
    /* control continues at the address above */
L_10082d478:;  /* target 0x10082d478 was not a block leader */
    /* control continues at the address above */
L_10082d4c8:;  /* target 0x10082d4c8 was not a block leader */
    /* control continues at the address above */
L_10082d6d8:;  /* target 0x10082d6d8 was not a block leader */
    /* control continues at the address above */
L_10082d890:;  /* target 0x10082d890 was not a block leader */
    /* control continues at the address above */
L_10082d9ec:;  /* target 0x10082d9ec was not a block leader */
    /* control continues at the address above */
L_10082db74:;  /* target 0x10082db74 was not a block leader */
    /* control continues at the address above */
L_10082e270:;  /* target 0x10082e270 was not a block leader */
    /* control continues at the address above */
L_10082e30c:;  /* target 0x10082e30c was not a block leader */
    /* control continues at the address above */
L_10082e36c:;  /* target 0x10082e36c was not a block leader */
    /* control continues at the address above */
L_10082e45c:;  /* target 0x10082e45c was not a block leader */
    /* control continues at the address above */
L_10082e83c:;  /* target 0x10082e83c was not a block leader */
    /* control continues at the address above */
L_10082e8bc:;  /* target 0x10082e8bc was not a block leader */
    /* control continues at the address above */
L_10082e93c:;  /* target 0x10082e93c was not a block leader */
    /* control continues at the address above */
L_10082ee94:;  /* target 0x10082ee94 was not a block leader */
    /* control continues at the address above */
L_10082fb84:;  /* target 0x10082fb84 was not a block leader */
    /* control continues at the address above */
L_10083003c:;  /* target 0x10083003c was not a block leader */
    /* control continues at the address above */
L_1008305dc:;  /* target 0x1008305dc was not a block leader */
    /* control continues at the address above */
L_1008324b0:;  /* target 0x1008324b0 was not a block leader */
    /* control continues at the address above */
L_10083268c:;  /* target 0x10083268c was not a block leader */
    /* control continues at the address above */
L_10083275c:;  /* target 0x10083275c was not a block leader */
    /* control continues at the address above */
L_100832764:;  /* target 0x100832764 was not a block leader */
    /* control continues at the address above */
L_100832acc:;  /* target 0x100832acc was not a block leader */
    /* control continues at the address above */
L_100832ad4:;  /* target 0x100832ad4 was not a block leader */
    /* control continues at the address above */
L_100832c58:;  /* target 0x100832c58 was not a block leader */
    /* control continues at the address above */
}