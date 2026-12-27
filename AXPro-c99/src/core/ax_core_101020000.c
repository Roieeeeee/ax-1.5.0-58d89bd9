/* helpers around 0x101020000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_101020070(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101020070 */
{
    uint64_t r_4dc = 0;  /* reconstructed temporary */
    uint64_t r_ff8 = 0;  /* reconstructed temporary */
    uint64_t r_d54 = 0;  /* reconstructed temporary */
    uint64_t r_538 = 0;  /* reconstructed temporary */
    uint64_t r_580 = 0;  /* reconstructed temporary */
    uint64_t r_640 = 0;  /* reconstructed temporary */
    uint64_t r_750 = 0;  /* reconstructed temporary */
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t v8_554 = 0;  /* reconstructed temporary */
    uint64_t v8_b58 = 0;  /* reconstructed temporary */
    uint64_t v8_f8 = 0;  /* reconstructed temporary */
    uint64_t v8_fc = 0;  /* reconstructed temporary */
    uint64_t v10_b54 = 0;  /* reconstructed temporary */
    uint64_t v10_d10 = 0;  /* reconstructed temporary */
    uint64_t v11_d0c = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x7d0];
    /* decoy store removed: slot never read */
    v8_f8 = (((0x440a010 | ~ (0x53c76fda / 0x23ce4c7)) & ~ ((0x53c76fda / 0x23ce4c7) & ~ 0x9b891de4) | 0x63be538f) & ~ 0x37d78cdf) << 0x1;  /* 0x1010200f8 */
    v8_fc = v8_f8 - (((0x440a010 | ~ (0x53c76fda / 0x23ce4c7)) & ~ ((0x53c76fda / 0x23ce4c7) & ~ 0x9b891de4) | 0x63be538f) ^ 0x37d78cdf);  /* 0x1010200fc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((v8_fc > 0x2574186f)) goto L_101020f8c;  /* 0x101020440 */
    goto L_101020f88;  /* 0x101020440 */
    _objc_release(a0);  /* 0x101020448 */
    _objc_release(a0);  /* 0x101020498 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88ca0, 0x1));  /* table 101e88ca0, 64 entries */  /* 0x1010204ac */
    return 0;  /* 0x1010204ac */
    return (uint64_t)x22;  /* 0x1010204d0 */
L_1010204d4:;
    /* ldr x1, [x28 + 0xfc8] (untracked base) */
    r_4dc = objc_msgSend(x21, x0);  /* 0x1010204dc */
    _objc_retainAutoreleasedReturnValue(r_4dc);  /* 0x1010204e4 */
L_1010204e8:;
    r_538 = objc_msgSend(x21, x23);  /* 0x101020538 */
    uint64_t t_540 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_538);  /* 0x101020540 */
    /* decoy store removed: slot never read */
    v8_554 = ax_dispatch(0x101e88ae0, ((((0x1e98f9bec & ~ (w24 ^ 0x1e98f9bec)) & 0xcce184ed) - w22) + (w27 + w22) < 0x3aabefb ? 1 : 0));  /* 0x101020554 */
    ax_indirect_jump(v8_554);  /* runtime-computed target */  /* 0x10102055c */
    return 0;  /* 0x10102055c */
L_101020560:;
    r_580 = objc_msgSend(*(uint64_t *)(0x1 + 0xbc8), x21);  /* 0x101020580 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88af0, 0x1));  /* table 101e88af0, 64 entries */  /* 0x1010205d8 */
    return 0;  /* 0x1010205d8 */
L_1010205dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88a80, 0x0));  /* table 101e88a80, 64 entries */  /* 0x101020630 */
    return 0;  /* 0x101020630 */
L_101020634:;
    r_640 = objc_msgSend(r_580, x24);  /* 0x101020640 */
L_101020648:;
    /* 0x101020678: eon w9, w9, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88b30, 0x0));  /* table 101e88b30, 64 entries */  /* 0x1010206d0 */
    return 0;  /* 0x1010206d0 */
L_1010206d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88b40, 0x0));  /* table 101e88b40, 64 entries */  /* 0x101020748 */
    return 0;  /* 0x101020748 */
L_10102074c:;
    r_750 = objc_msgSend(*(uint64_t *)(0x1 + 0xbc8), x23);  /* 0x101020750 */
    uint64_t t_758 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_750);  /* 0x101020758 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88b50, 0x1));  /* table 101e88b50, 64 entries */  /* 0x1010207f8 */
    return 0;  /* 0x1010207f8 */
L_1010207fc:;
    /* 0x101020848: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88b80, 0x0));  /* table 101e88b80, 64 entries */  /* 0x101020870 */
    return 0;  /* 0x101020870 */
L_101020874:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88a30, 0x1));  /* table 101e88a30, 64 entries */  /* 0x1010208e0 */
    return 0;  /* 0x1010208e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80081a6801020908);  /* runtime-computed target */  /* 0x1010208fc */
    return 0;  /* 0x1010208fc */
    _objc_release(0x2b8b2646);  /* 0x101020904 */
    _objc_release(0x2b8b2646);  /* 0x101020954 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88c60, 0x1));  /* table 101e88c60, 64 entries */  /* 0x101020968 */
    return 0;  /* 0x101020968 */
L_10102096c:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101e88c60, 0x1)) == 0x1)) goto L_101020988;  /* 0x101020984 */
    goto L_1010205dc;  /* 0x101020984 */
L_101020988:;
    /* 0x1010209f4: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88aa0, 0x1));  /* table 101e88aa0, 64 entries */  /* 0x101020a1c */
    return 0;  /* 0x101020a1c */
L_101020a20:;
    /* 0x101020a48: umull x11, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88ab0, 0x1));  /* table 101e88ab0, 64 entries */  /* 0x101020a84 */
    return 0;  /* 0x101020a84 */
L_101020a88:;
    /* 0x101020adc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88ad0, 0x0));  /* table 101e88ad0, 64 entries */  /* 0x101020b08 */
    return 0;  /* 0x101020b08 */
    __Unwind_Resume(a0, x23, 0x1);  /* 0x101020b10 */
L_101020b14:;
    v10_b54 = (((0x44e29d00 / 0x90ada408) | 0x3b872a34) | 0x8f12997f) & ~ (((0x44e29d00 / 0x90ada408) | 0x3b872a34) & ~ 0x8f12997f) & 0x9fec6521;  /* 0x101020b54 */
    v8_b58 = (((0x44e29d00 / 0x90ada408) | 0x3b872a34) | 0x8f12997f) & ~ (((0x44e29d00 / 0x90ada408) | 0x3b872a34) & ~ 0x8f12997f) + 0x9fec6521;  /* 0x101020b58 */
    /* decoy store removed: slot never read */
    if (((v8_b58 - v10_b54) > 0xf829329a)) goto L_10102123c;  /* 0x101020b80 */
    goto L_101021240;  /* 0x101020b80 */
L_101020b84:;
    _objc_end_catch(0, x23, 0x1);  /* 0x101020b84 */
    goto L_101020b90;  /* 0x101020b88 */
L_101020b8c:;
    _objc_terminate(0, x23, 0x1);  /* 0x101020b8c */
L_101020b90:;
    /* decoy store removed: slot never read */
    /* 0x101020c1c: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88c80, 0x0));  /* table 101e88c80, 64 entries */  /* 0x101020c3c */
    return 0;  /* 0x101020c3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88bd0, 0xdba3bdd0));  /* table 101e88bd0, 64 entries */  /* 0x101020c54 */
    return 0;  /* 0x101020c54 */
L_101020c58:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88c90, 0x1));  /* table 101e88c90, 64 entries */  /* 0x101020cd8 */
    return 0;  /* 0x101020cd8 */
L_101020cdc:;
    /* 0x101020d04: umull x10, w10, w11 */
    v11_d0c = 0x101e88c90 & ~ ((ax_dispatch(0x101e88c90, 0x1) + 0x7fd5443a43c2062) - ((ax_dispatch(0x101e88c90, 0x1)) & 0x7fd5443a43c2062) >> 0x3e);  /* 0x101020d0c */
    v10_d10 = ((ax_dispatch(0x101e88c90, 0x1) + 0x7fd5443a43c2062) - ((ax_dispatch(0x101e88c90, 0x1)) & 0x7fd5443a43c2062) >> 0x3e) & ~ 0x101e88c90;  /* 0x101020d10 */
    /* decoy store removed: slot never read */
    if (((v10_d10 - v11_d0c) != 0x5fde91c)) goto L_101020d44;  /* 0x101020d40 */
    goto L_101020cdc;  /* 0x101020d40 */
L_101020d44:;
    r_d54 = objc_msgSend(0, 0xdba3bdd0);  /* 0x101020d54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88b10, 0x1));  /* table 101e88b10, 64 entries */  /* 0x101020dc4 */
    return 0;  /* 0x101020dc4 */
L_101020dc8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88b20, 0x1));  /* table 101e88b20, 64 entries */  /* 0x101020e44 */
    return 0;  /* 0x101020e44 */
    _objc_begin_catch(0, 0xdba3bdd0, 0x0);  /* 0x101020e50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88ba0, 0x0));  /* table 101e88ba0, 64 entries */  /* 0x101020e6c */
    return 0;  /* 0x101020e6c */
    goto L_101020b84;  /* 0x101020e74 */
L_101020e78:;
    *(uint64_t *)(0x2b8b2646) = 0x1;  /* 0x101020e7c */
    _objc_retain(0);  /* 0x101020e84 */
L_101020e88:;
    *(uint64_t *)(0x2b8b2646) = 0x1;  /* 0x101020ecc */
    _objc_retain(0);  /* 0x101020ed4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88a60, 0x0));  /* table 101e88a60, 64 entries */  /* 0x101020ef0 */
    return 0;  /* 0x101020ef0 */
L_101020ef4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88a50, 0x0));  /* table 101e88a50, 64 entries */  /* 0x101020f4c */
    return 0;  /* 0x101020f4c */
L_101020f50:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101e88a50, 0x0)) == 0x0)) goto L_101020874;  /* 0x101020f68 */
    goto L_101020ef4;  /* 0x101020f68 */
L_101020f6c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88b70, 0x0));  /* table 101e88b70, 64 entries */  /* 0x101020f84 */
    return 0;  /* 0x101020f84 */
L_101020f88:;
L_101020f8c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88a10, 0x1));  /* table 101e88a10, 64 entries */  /* 0x101020fe0 */
    return 0;  /* 0x101020fe0 */
    __builtin_trap();  /* brk ##1 */  /* 0x101020fe4 */
L_101020fe8:;
    r_ff8 = objc_msgSend(0, 0xe8026347);  /* 0x101020ff8 */
L_101020ffc:;
    /* decoy store removed: slot never read */
L_101021070:;
    /* 0x101021080: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88bf0, 0x1));  /* table 101e88bf0, 64 entries */  /* 0x1010210b8 */
    return 0;  /* 0x1010210b8 */
L_1010210bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88c00, 0x1));  /* table 101e88c00, 64 entries */  /* 0x1010210cc */
    return 0;  /* 0x1010210cc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88c20, 0x1));  /* table 101e88c20, 64 entries */  /* 0x101021158 */
    return 0;  /* 0x101021158 */
    _objc_exception_rethrow(r_ff8, 0xe8026347, 0x2b8b2646);  /* 0x10102115c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88c40, 0x0));  /* table 101e88c40, 64 entries */  /* 0x1010211b8 */
    return 0;  /* 0x1010211b8 */
L_1010211bc:;
    t1 = sub_1018d4628(0, 0xe8026347, 0x2b8b2646, 0x101e877c0, a4, a5);  /* 0x1010211bc */
L_1010211c0:;
    t2 = sub_1018d4628(t1, 0xe8026347, 0x2b8b2646, 0x101e877c0, a4, a5);  /* 0x1010211fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88a90, 0x1));  /* table 101e88a90, 64 entries */  /* 0x101021210 */
    return 0;  /* 0x101021210 */
L_101021214:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88ac0, 0x0));  /* table 101e88ac0, 64 entries */  /* 0x101021238 */
    return 0;  /* 0x101021238 */
L_10102123c:;
    _objc_end_catch(t2, 0xe8026347, 0x2b8b2646);  /* 0x10102123c */
L_101021240:;
    _objc_end_catch(0, 0xe8026347, 0x2b8b2646);  /* 0x10102127c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88bc0, 0x1));  /* table 101e88bc0, 64 entries */  /* 0x101021298 */
    return 0;  /* 0x101021298 */
L_10102129c:;
    *(uint8_t *)(0x2adcad8a) = (*(uint8_t *)(ax_dispatch(0x101e88bc0, 0x1))) ^ 0xffffff83;  /* 0x1010212a4 */
    *(uint8_t *)(0x2adcad8a + 0x1) = (*(uint8_t *)((ax_dispatch(0x101e88bc0, 0x1)) + 0x1)) ^ 0x6e;  /* 0x1010212b4 */
    *(uint8_t *)(0x2adcad8a + 0x2) = (*(uint8_t *)((ax_dispatch(0x101e88bc0, 0x1)) + 0x2)) ^ 0x31;  /* 0x1010212c4 */
    *(uint8_t *)(0x2adcad8a + 0x3) = (*(uint8_t *)((ax_dispatch(0x101e88bc0, 0x1)) + 0x3)) ^ 0x1f;  /* 0x1010212d0 */
    t3 = (0x4f & ~ (*(uint8_t *)((ax_dispatch(0x101e88bc0, 0x1)) + 0x4))) | ((*(uint8_t *)((ax_dispatch(0x101e88bc0, 0x1)) + 0x4)) & 0xb0);  /* 0x1010212e8 */
    *(uint8_t *)(0x2adcad8a + 0x4) = t3;  /* 0x1010212ec */
    t4 = (*(uint8_t *)((ax_dispatch(0x101e88bc0, 0x1)) + 0x5)) - ((*(uint8_t *)((ax_dispatch(0x101e88bc0, 0x1)) + 0x5)) & 0xaaaaaaaa);  /* 0x1010212f8 */
    *(uint8_t *)(0x2adcad8a + 0x5) = t4 + 0x2a;  /* 0x101021300 */
L_101021304:;
    /* 0x101021320: umull x11, w10, w11 */
    /* 0x101021338: bfxil w11, w10, #0x1f, #1 */
    /* 0x101021344: umull x10, w11, w10 */
    *(uint8_t *)(0x2adcad8a) = (*(uint8_t *)(ax_dispatch(0x101e88bc0, 0x1))) ^ 0xffffff83;  /* 0x101021364 */
    t5 = (*(uint8_t *)((ax_dispatch(0x101e88bc0, 0x1)) + 0x1)) - ((*(uint8_t *)((ax_dispatch(0x101e88bc0, 0x1)) + 0x1)) & 0xeeeeeeee);  /* 0x101021370 */
    *(uint8_t *)(0x2adcad8a + 0x1) = t5 + 0x6e;  /* 0x101021378 */
    t6 = (0xce | ~ (*(uint8_t *)((ax_dispatch(0x101e88bc0, 0x1)) + 0x2))) & ((*(uint8_t *)((ax_dispatch(0x101e88bc0, 0x1)) + 0x2)) | 0x31);  /* 0x101021390 */
    *(uint8_t *)(0x2adcad8a + 0x2) = t6;  /* 0x101021394 */
    *(uint8_t *)(0x2adcad8a + 0x3) = (*(uint8_t *)((ax_dispatch(0x101e88bc0, 0x1)) + 0x3)) ^ 0x1f;  /* 0x1010213a0 */
    *(uint8_t *)(0x2adcad8a + 0x4) = (*(uint8_t *)((ax_dispatch(0x101e88bc0, 0x1)) + 0x4)) ^ 0x4f;  /* 0x1010213b0 */
    t7 = (0x2a & ~ (*(uint8_t *)((ax_dispatch(0x101e88bc0, 0x1)) + 0x5))) | ((*(uint8_t *)((ax_dispatch(0x101e88bc0, 0x1)) + 0x5)) & 0xd5);  /* 0x1010213c8 */
    *(uint8_t *)(0x2adcad8a + 0x5) = t7;  /* 0x1010213cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88a40, 0x0));  /* table 101e88a40, 64 entries */  /* 0x1010213e0 */
    return 0;  /* 0x1010213e0 */
L_1010213e4:;
    t8 = ((ax_dispatch(0x101e88bc0, 0x1)) & ~ 0xd854e129b8d885fb) | (0xd854e129b8d885fb & ~ (ax_dispatch(0x101e88bc0, 0x1))) ^ ((ax_dispatch(0x101e88bc0, 0x1)) & ~ 0x2adcad8a) | (0x2adcad8a & ~ (ax_dispatch(0x101e88bc0, 0x1)));  /* 0x10102141c */
    /* decoy store removed: slot never read */
    if (((t8 - (ax_dispatch(0x101e88a40, 0x0))) > 0x1c56f0ee)) goto L_101020fe8;  /* 0x101021448 */
    goto L_1010213e4;  /* 0x101021448 */
L_10102144c:;
    _objc_release(0x1);  /* 0x101021450 */
L_101021454:;
    /* 0x101021470: umull x8, w8, w9 */
    _objc_release(0x1);  /* 0x1010214a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88b60, 0x1));  /* table 101e88b60, 64 entries */  /* 0x1010214bc */
    return 0;  /* 0x1010214bc */
}

uint64_t sub_1010232b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010232b8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = (uint64_t)_objc_loadWeakRetained(a0 + 0x28, a1, a2);  /* 0x1010232d0 */
    t2 = ax_msg(t1, "Pr6Jw3Nc9H:", 1, *(uint64_t *)(a0 + 0x20));  /* 0x1010232e4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_101023300:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x101023300 */
    }
    { /* branch to 0x1018dae94 outside this function */ }  /* 0x101023304 */
}

uint64_t sub_101023308(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101023308 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88fb0, 0x1));  /* table 101e88fb0, 64 entries */  /* 0x1010233cc */
    return 0;  /* 0x1010233cc */
L_1010233d0:;
    t1 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x1010233d4 */
    _objc_copyWeak(a0 + 0x28, a1 + 0x28, a2);  /* 0x1010233e0 */
L_1010233e4:;
    t2 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x101023418 */
    _objc_copyWeak(a0 + 0x28, a1 + 0x28, a2);  /* 0x101023424 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88fc0, 0x1));  /* table 101e88fc0, 64 entries */  /* 0x101023438 */
    return 0;  /* 0x101023438 */
L_10102343c:;
    return (uint64_t)0;  /* 0x101023450 */
}

uint64_t sub_101023454(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101023454 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* 0x1010234b4: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88fd0, 0x1));  /* table 101e88fd0, 64 entries */  /* 0x101023520 */
    return 0;  /* 0x101023520 */
L_101023524:;
    t1 = (uint64_t)_objc_destroyWeak(a0 + 0x28, a1, a2);  /* 0x101023528 */
    _objc_release(*(uint64_t *)(a0 + 0x20));  /* 0x101023530 */
L_101023534:;
    t2 = (uint64_t)_objc_destroyWeak(a0 + 0x28, a1, a2);  /* 0x101023580 */
    _objc_release(*(uint64_t *)(a0 + 0x20));  /* 0x101023588 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e88fe0, 0x0));  /* table 101e88fe0, 64 entries */  /* 0x10102359c */
    return 0;  /* 0x10102359c */
L_1010235a0:;
    return (uint64_t)0;  /* 0x1010235b4 */
}

uint64_t sub_101023d4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101023d4c */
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
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e890e0, 0x0));  /* table 101e890e0, 60 entries */  /* 0x101023e28 */
    return 0;  /* 0x101023e28 */
L_101023e2c:;
    t1 = ax_msg(*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(0x10193e000 + 0xaac))), "setHidden:", 1, 0x1 & ~ (*(uint8_t *)(a0 + 0x28)));  /* 0x101023e48 */
    t2 = ax_msg(*(uint64_t *)(a0 + 0x20), "sendSubviewToBack:", 1, *(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(0x10193e000 + 0xaa8))));  /* 0x101023e5c */
    t3 = ax_msg(*(uint64_t *)(a0 + 0x20), "bringSubviewToFront:", 1, *(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(0x10193e000 + 0xaac))));  /* 0x101023e6c */
    ax_msg(*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(0x10193e000 + 0xaac))), "layoutIfNeeded", 1, *(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(0x10193e000 + 0xaac))));  /* 0x101023e7c */
L_101023e80:;
    /* 0x101023eb8: umull x8, w8, w9 */
    t4 = ax_msg(*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(0x10193e000 + 0xaac))), "setHidden:", 1, 0x1 & ~ (*(uint8_t *)(a0 + 0x28)));  /* 0x101023ef8 */
    t5 = ax_msg(*(uint64_t *)(a0 + 0x20), "sendSubviewToBack:", 1, *(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(0x10193e000 + 0xaa8))));  /* 0x101023f0c */
    t6 = ax_msg(*(uint64_t *)(a0 + 0x20), "bringSubviewToFront:", 1, *(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(0x10193e000 + 0xaac))));  /* 0x101023f1c */
    ax_msg(*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(0x10193e000 + 0xaac))), "layoutIfNeeded", 1, *(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(0x10193e000 + 0xaac))));  /* 0x101023f34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e890f0, 0x0));  /* table 101e890f0, 58 entries */  /* 0x101023f48 */
    return 0;  /* 0x101023f48 */
L_101023f4c:;
    return (uint64_t)0;  /* 0x101023f68 */
}

uint64_t sub_1010240d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010240d4 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89120, 0x0));  /* table 101e89120, 52 entries */  /* 0x101024330 */
    return 0;  /* 0x101024330 */
L_101024334:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x8, [x21 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(x0)) == 0x128)) goto L_101024424;  /* 0x101024370 */
L_101024374:;
    /* 0x1010243b8: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e891b0, 0x1));  /* table 101e891b0, 34 entries */  /* 0x1010243e8 */
    return 0;  /* 0x1010243e8 */
L_1010243ec:;
    _objc_enumerationMutation(x20, a1, a2);  /* 0x1010243f0 */
L_1010243f4:;
    _objc_enumerationMutation(x20, a1, a2);  /* 0x10102440c */
    /* decoy store removed: slot never read */
    if ((w23 < 0x3b84a150)) goto L_1010243f4;  /* 0x101024420 */
L_101024424:;
    /* ldr x8, [x21 + 0x8] (untracked base) */
    ax_msg(x27, "class", 1, a2);  /* 0x101024434 */
    t1 = (uint64_t)_NSStringFromClass(0);  /* 0x101024438 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x101024440 */
    t3 = ax_msg(t2, "containsString:", 1, 0x101e87820);  /* 0x101024454 */
    _objc_release(t2);  /* 0x101024460 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e891d0, t3));  /* table 101e891d0, 30 entries */  /* 0x101024474 */
    return 0;  /* 0x101024474 */
L_101024478:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89200, 0x1));  /* table 101e89200, 24 entries */  /* 0x1010244dc */
    return 0;  /* 0x1010244dc */
L_1010244e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89210, 0x1));  /* table 101e89210, 22 entries */  /* 0x101024520 */
    return 0;  /* 0x101024520 */
L_101024524:;
    /* decoy store removed: slot never read */
    if ((0x1 == x24)) goto L_101024574;  /* 0x101024548 */
L_10102454c:;
    /* ldr x8, [x21 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(x0)) == 0x128)) goto L_101024424;  /* 0x101024570 */
    goto L_101024374;  /* 0x101024570 */
L_101024574:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89230, 0x1));  /* table 101e89230, 18 entries */  /* 0x1010245e8 */
    return 0;  /* 0x1010245e8 */
L_1010245ec:;
    t4 = objc_msgSend(x20, x27);  /* 0x101024600 */
L_101024604:;
    t5 = objc_msgSend(x20, x27);  /* 0x10102465c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89240, 0x1));  /* table 101e89240, 16 entries */  /* 0x101024670 */
    return 0;  /* 0x101024670 */
L_101024674:;
    /* decoy store removed: slot never read */
    if ((t5 == 0x0)) goto L_101024b20;  /* 0x101024694 */
    goto L_101024334;  /* 0x101024694 */
L_101024698:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e891e0, 0x0));  /* table 101e891e0, 28 entries */  /* 0x10102470c */
    return 0;  /* 0x10102470c */
L_101024710:;
    _objc_storeStrong(0x102083bc8, x27);  /* 0x10102471c */
L_101024720:;
    _objc_storeStrong(0x102083bc8, x27);  /* 0x101024770 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e891f0, 0x1));  /* table 101e891f0, 26 entries */  /* 0x101024784 */
    return 0;  /* 0x101024784 */
L_101024788:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800836cf01024334);  /* runtime-computed target */  /* 0x1010247a0 */
    return 0;  /* 0x1010247a0 */
L_1010247a4:;
    t6 = ((((0x1405d6f6 / 0x45ea5ce3) & ~ 0xc595ce21) << 0x1) - ((0x1405d6f6 / 0x45ea5ce3) ^ 0xc595ce21) & 0x4e5fdbe4) * 0x62bda43d;  /* 0x1010247ec */
    /* decoy store removed: slot never read */
    if ((t6 < 0xcc81e834)) goto L_101024788;  /* 0x101024810 */
L_101024814:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800836cf01024334);  /* runtime-computed target */  /* 0x10102482c */
    return 0;  /* 0x10102482c */
L_101024830:;
    *(uint8_t *)(0x101e87800) = 0x44444454;  /* 0x101024848 */
    *(uint8_t *)(0x101e87800 + 0x1) = 0x65;  /* 0x101024864 */
    *(uint8_t *)(0x101e87800 + 0x2) = 0x78;  /* 0x10102487c */
    *(uint8_t *)(0x101e87800 + 0x3) = 0x76;  /* 0x101024888 */
    *(uint8_t *)(0x101e87800 + 0x4) = 0x4c;  /* 0x1010248a8 */
    *(uint8_t *)(0x101e87800 + 0x5) = 0x61;  /* 0x1010248bc */
    *(uint8_t *)(0x101e87800 + 0x6) = 0x79;  /* 0x1010248d8 */
    *(uint8_t *)(0x101e87800 + 0x7) = 0x7f;  /* 0x1010248e4 */
    *(uint8_t *)(0x101e87800 + 0x8) = 0xffffff75;  /* 0x101024910 */
    *(uint8_t *)(0x101e87800 + 0x9) = 0x74;  /* 0x101024924 */
    *(uint8_t *)(0x101e87800 + 0xa) = 0x43;  /* 0x101024934 */
    *(uint8_t *)(0x101e87800 + 0xb) = 0x61;  /* 0x101024948 */
    *(uint8_t *)(0x101e87800 + 0xc) = 0x7e;  /* 0x101024960 */
    *(uint8_t *)(0x101e87800 + 0xd) = 0xef;  /* 0x101024978 */
    *(uint8_t *)(0x101e87800 + 0xe) = 0x61;  /* 0x101024988 */
    *(uint8_t *)(0x101e87800 + 0xf) = 0x73;  /* 0x1010249a4 */
    *(uint8_t *)(0x101e87800 + 0x10) = 0x56;  /* 0x1010249bc */
    *(uint8_t *)(0x101e87800 + 0x11) = 0x6d;  /* 0x1010249d4 */
    *(uint8_t *)(0x101e87800 + 0x12) = 0x7d;  /* 0x1010249e8 */
    *(uint8_t *)(0x101e87800 + 0x13) = 0x77;  /* 0x101024a00 */
    *(uint8_t *)(0x101e87800 + 0x14) = 0x2b;  /* 0x101024a0c */
L_101024a10:;
    /* 0x101024a38: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89150, 0x1));  /* table 101e89150, 46 entries */  /* 0x101024a8c */
    return 0;  /* 0x101024a8c */
L_101024a90:;
L_101024a94:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89130, 0x1));  /* table 101e89130, 50 entries */  /* 0x101024b00 */
    return 0;  /* 0x101024b00 */
L_101024b04:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89140, 0x1));  /* table 101e89140, 48 entries */  /* 0x101024b1c */
    return 0;  /* 0x101024b1c */
L_101024b20:;
    /* 0x101024b60: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89260, 0x0));  /* table 101e89260, 12 entries */  /* 0x101024b98 */
    return 0;  /* 0x101024b98 */
L_101024b9c:;
    _objc_release(x20);  /* 0x101024ba0 */
L_101024ba4:;
    _objc_release(x20);  /* 0x101024c14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89270, 0x0));  /* table 101e89270, 10 entries */  /* 0x101024c28 */
    return 0;  /* 0x101024c28 */
L_101024c2c:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_101024c44:;
        return (uint64_t)0;  /* 0x101024c60 */
    }
    ___stack_chk_fail(0, x27, x21);  /* 0x101024c64 */
L_101024c68:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_101024b20;  /* 0x101024c88 */
    goto L_1010247a4;  /* 0x101024c88 */
L_101024c8c:;
    *(uint64_t *)(0x102083bdc) = 0x1;  /* 0x101024c90 */
    _objc_alloc(0x4008000000000246, x27, x21);  /* 0x101024cb0 */
    /* 0x101024cbc: movi d0, #0000000000000000 */
    /* 0x101024cc0: movi d1, #0000000000000000 */
    /* 0x101024cc4: fmov d2, #1.00000000 */
    /* 0x101024cc8: fmov d3, #1.00000000 */
    t7 = ax_msg(0, "initWithFrame:", 1, x21);  /* 0x101024ccc */
    *(uint64_t *)(0x34032caf + 0xbc0) = t7;  /* 0x101024cd4 */
    _objc_release(*(uint64_t *)(0x34032caf + 0xbc0));  /* 0x101024cdc */
    t8 = ax_msg(*(uint64_t *)(0x34032caf + 0xbc0), "setSecureTextEntry:", 1, 0x1);  /* 0x101024cf0 */
    ax_msg(*(uint64_t *)(0x34032caf + 0xbc0), "layoutIfNeeded", 1, 0x1);  /* 0x101024d00 */
    /* 0x101024d04: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = q0;  /* 0x101024d0c */
    /* decoy store removed: slot never read */
    ax_msg(*(uint64_t *)(0x34032caf + 0xbc0), "subviews", 1, 0x1);  /* 0x101024d1c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x101024d24 */
    ax_msg(0, "countByEnumeratingWithState:objects:count:", 3, ((uint64_t)ax_frame) + 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80, 0x10);  /* 0x101024d3c */
L_101024d44:;
    /* 0x101024d60: umull x8, w8, w9 */
    *(uint64_t *)(0x102083bdc) = 0x1;  /* 0x101024d98 */
    _objc_alloc(0x4008000000000246, ax_selector("countByEnumeratingWithState:objects:count:"), ((uint64_t)ax_frame) + 0x0);  /* 0x101024db8 */
    /* 0x101024dc4: movi d0, #0000000000000000 */
    /* 0x101024dc8: movi d1, #0000000000000000 */
    /* 0x101024dcc: fmov d2, #1.00000000 */
    /* 0x101024dd0: fmov d3, #1.00000000 */
    t9 = ax_msg(0, "initWithFrame:", 1, ((uint64_t)ax_frame) + 0x0);  /* 0x101024dd4 */
    *(uint64_t *)(0x34032caf + 0xbc0) = t9;  /* 0x101024ddc */
    _objc_release(*(uint64_t *)(0x34032caf + 0xbc0));  /* 0x101024de4 */
    t10 = ax_msg(*(uint64_t *)(0x34032caf + 0xbc0), "setSecureTextEntry:", 1, 0x1);  /* 0x101024df8 */
    ax_msg(*(uint64_t *)(0x34032caf + 0xbc0), "layoutIfNeeded", 1, 0x1);  /* 0x101024e08 */
    /* 0x101024e0c: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = q0;  /* 0x101024e14 */
    /* decoy store removed: slot never read */
    t11 = ax_msg(*(uint64_t *)(0x34032caf + 0xbc0), "subviews", 1, 0x1);  /* 0x101024e24 */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x101024e2c */
    t13 = objc_msgSend(t12, x27);  /* 0x101024e4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89160, 0x0));  /* table 101e89160, 44 entries */  /* 0x101024e64 */
    return 0;  /* 0x101024e64 */
}

uint64_t sub_101024e68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101024e68 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    _pthread_mutex_lock(0x101e892c0, a1, a2);  /* 0x101024e94 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89a50, 0x0));  /* table 101e89a50, 64 entries */  /* 0x101024ef8 */
    return 0;  /* 0x101024ef8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a5f801024f28);  /* runtime-computed target */  /* 0x101024f1c */
    return 0;  /* 0x101024f1c */
    goto L_101024fb4;  /* 0x101024f20 */
L_101024f24:;
    t1 = sub_1018d4868(0, a1, a2, a3, a4, a5);  /* 0x101024f24 */
    t2 = sub_1018d4868(t1, a1, a2, a3, a4, a5);  /* 0x101024f9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89a70, 0x0));  /* table 101e89a70, 64 entries */  /* 0x101024fb0 */
    return 0;  /* 0x101024fb0 */
L_101024fb4:;
    t3 = sub_101025000(*(uint64_t *)(0x102083000 + 0xbe0), a1, a2, a3, a4, a5);  /* 0x101024fbc */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x101024fc4 */
    t5 = (uint64_t)_pthread_mutex_unlock(0x101e892c0, a1, a2);  /* 0x101024fd4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_101024ff8:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x101024ff8 */
    }
    { /* branch to 0x1018dad84 outside this function */ }  /* 0x101024ffc */
}

uint64_t sub_101025000(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101025000 */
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
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101e89a80, 0x1));  /* table 101e89a80, 64 entries */  /* 0x10102517c */
    return 0;  /* 0x10102517c */
L_101025180:;
    _CFRelease(x21, a1, a2);  /* 0x101025184 */
L_101025188:;
L_10102518c:;
    _objc_release(x20);  /* 0x101025190 */
    _objc_release(a0);  /* 0x101025198 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1010251b4:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_1010251e0:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x1010251e0 */
        }
        { /* branch to 0x1018dad84 outside this function */ }  /* 0x1010251e4 */
    }
    ___stack_chk_fail(0x0, a1, a2);  /* 0x1010251e8 */
L_1010251ec:;
    /* decoy store removed: slot never read */
    t1 = (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) + 0x420)) / (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) + 0x424));  /* 0x101025204 */
    /* decoy store removed: slot never read */
    if (((t1 * 0x3a1528c1) == 0x20cdb9b4)) goto L_10102549c;  /* 0x101025234 */
    goto L_1010255ac;  /* 0x101025234 */
L_101025238:;
L_10102523c:;
    /* 0x101025258: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101e89ab0, ((t1 * 0x3a1528c1) == 0x20cdb9b4 ? 1 : 0))) + 0x20)) + ((((((0x0 & (uint64_t)(((uint64_t)ax_frame) + 0x130)) - 0x39302ed9) - 0x101e89ab0) + 0x39302ed9) == 0x9bbfb7a4 ? 1 : 0)));  /* 0x10102528c */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x101025294 */
    return 0;  /* 0x101025294 */
L_101025298:;
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101e89ab0, ((t1 * 0x3a1528c1) == 0x20cdb9b4 ? 1 : 0))) + 0x10)) + (((*(uint32_t *)(0x102083bf4)) == 0x0 ? 1 : 0)));  /* 0x1010252a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x1010252c8 */
    return 0;  /* 0x1010252c8 */
L_1010252cc:;
    *(uint8_t *)(0x101e89309) = 0x73;  /* 0x1010252e8 */
    *(uint8_t *)(0x101e89309 + 0x1) = 0x65;  /* 0x101025300 */
    *(uint8_t *)(0x101e89309 + 0x2) = 0x74;  /* 0x10102531c */
    *(uint8_t *)(0x101e89309 + 0x3) = 0x74;  /* 0x101025338 */
    *(uint8_t *)(0x101e89309 + 0x4) = 0x69;  /* 0x101025354 */
    *(uint8_t *)(0x101e89309 + 0x5) = 0x6e;  /* 0x101025364 */
    *(uint8_t *)(0x101e89309 + 0x6) = 0x67;  /* 0x101025374 */
    *(uint8_t *)(0x101e89309 + 0x7) = 0xb2;  /* 0x10102538c */
    *(uint8_t *)(0x101e89309 + 0x8) = 0x0;  /* 0x10102539c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((0x757d93bf / 0x54bacabc) * 0x3a1528c1) == 0x20cdb9b4)) goto L_10102549c;  /* 0x1010253e8 */
    goto L_1010255ac;  /* 0x1010253e8 */
L_1010253ec:;
    /* decoy store removed: slot never read */
    if ((x21 != 0x0)) goto L_101025180;  /* 0x101025404 */
    goto L_101025188;  /* 0x101025404 */
L_101025408:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89ad0, ax_dispatch(0x101e89ae0, (x21 != 0x0 ? 1 : 0))));  /* table 101e89ad0, 64 entries */  /* 0x101025418 */
    return 0;  /* 0x101025418 */
L_10102541c:;
    t4 = ax_msg(0x400800000000021d, "propertyListWithData:options:format:error:", 4, x21, 0x0, 0x0, 0x0);  /* 0x10102543c */
    t5 = (uint64_t)_objc_retainAutoreleasedReturnValue(t4);  /* 0x101025444 */
    t6 = ax_msg(0x4008000000000212, "class", 1, x21);  /* 0x101025458 */
    t7 = ax_msg(t5, "isKindOfClass:", 1, t6);  /* 0x10102546c */
    t8 = (uint64_t)_objc_retain((t7 != 0x0 ? t5 : 0));  /* 0x10102547c */
    _objc_release(t5);  /* 0x10102548c */
    _objc_release(x21);  /* 0x101025494 */
    goto L_10102518c;  /* 0x101025498 */
L_10102549c:;
    *(uint64_t *)(0x102083bf4) = 0x1;  /* 0x1010254a0 */
    _objc_retain(a0);  /* 0x1010254cc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x30));  /* 0x1010254f4 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x38));  /* 0x1010254f8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t9 = ax_msg(0x4008000000000213, "numberWithBool:", 1, 0x1);  /* 0x101025538 */
    t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x101025540 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x68));  /* 0x101025554 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x70));  /* 0x101025564 */
    t11 = ax_msg(0x4008000000000212, "dictionaryWithObjects:forKeys:count:", 3, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, 0x5);  /* 0x10102557c */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x101025584 */
    _objc_release(t10);  /* 0x101025598 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = 0;  /* 0x10102559c */
    _SecItemCopyMatching(t12, ((uint64_t)ax_frame) + 0x20, ((uint64_t)ax_frame) + 0x0);  /* 0x1010255a8 */
L_1010255ac:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(0x102083bf4) = 0x1;  /* 0x1010255d0 */
    _objc_retain(a0);  /* 0x101025608 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x30));  /* 0x101025630 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x38));  /* 0x101025634 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t13 = ax_msg(0x4008000000000213, "numberWithBool:", 1, 0x1);  /* 0x101025674 */
    t14 = (uint64_t)_objc_retainAutoreleasedReturnValue(t13);  /* 0x10102567c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x68));  /* 0x101025690 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x70));  /* 0x1010256ac */
    t15 = ax_msg(0x4008000000000212, "dictionaryWithObjects:forKeys:count:", 3, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, 0x5);  /* 0x1010256c4 */
    t16 = (uint64_t)_objc_retainAutoreleasedReturnValue(t15);  /* 0x1010256cc */
    _objc_release(t14);  /* 0x1010256e0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = 0;  /* 0x1010256e4 */
    t17 = (uint64_t)_SecItemCopyMatching(t16, ((uint64_t)ax_frame) + 0x20, ((uint64_t)ax_frame) + 0x0);  /* 0x1010256f0 */
    /* 0x1010256fc: ccmp x21, #0, #4, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89ac0, 0x1));  /* table 101e89ac0, 64 entries */  /* 0x10102571c */
    return 0;  /* 0x10102571c */
}

uint64_t sub_101025720(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101025720 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
    L_10102581c:;
        t1 = ax_msg(0x400800000000021d, "dataWithPropertyList:format:options:error:", 4, a0, 0xc8, 0x0, 0x0);  /* 0x10102583c */
        t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x101025844 */
        /* decoy store removed: slot never read */
        if ((t2 == 0x0)) {
        L_101025868:;
            _pthread_mutex_lock(0x101e892c0, ax_selector("dataWithPropertyList:format:options:error:"), a0);  /* 0x101025870 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101e89b10, 0x0));  /* table 101e89b10, 64 entries */  /* 0x101025894 */
            return 0;  /* 0x101025894 */
        L_101025898:;
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101e89b20, 0x0));  /* table 101e89b20, 64 entries */  /* 0x101025900 */
            return 0;  /* 0x101025900 */
        L_101025904:;
            /* 0x101025928: umull x10, w10, w11 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101e89b30, 0x1));  /* table 101e89b30, 64 entries */  /* 0x10102595c */
            return 0;  /* 0x10102595c */
        L_101025960:;
            t3 = sub_101025b58(*(uint64_t *)(0x102083000 + 0xbe0), t2, a0, 0xc8, 0x0, 0x0);  /* 0x10102596c */
            _pthread_mutex_unlock(0x101e892c0, t2, a0);  /* 0x101025978 */
        }
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e89b40, 0x0));  /* table 101e89b40, 64 entries */  /* 0x101025a00 */
        return 0;  /* 0x101025a00 */
    L_101025a04:;
        _objc_release(t2);  /* 0x101025a08 */
    L_101025a0c:;
        _objc_release(t2);  /* 0x101025a6c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e89b50, 0x0));  /* table 101e89b50, 64 entries */  /* 0x101025a80 */
        return 0;  /* 0x101025a80 */
    }
    /* decoy store removed: slot never read */
L_101025b00:;
    /* 0x101025b0c: umull x14, w14, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89b70, 0x0));  /* table 101e89b70, 64 entries */  /* 0x101025b34 */
    return 0;  /* 0x101025b34 */
L_101025b38:;
    return (uint64_t)0;  /* 0x101025b4c */
L_101025b50:;
    t4 = sub_1018d4a60(0, t2, a0, 0xc8, 0x0, 0x0);  /* 0x101025b50 */
    goto L_101025960;  /* 0x101025b54 */
}

uint64_t sub_101025b58(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101025b58 */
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
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1b0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x101025bec: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc8) = 0x101e895f0;  /* 0x101025cac */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89b80, 0x0));  /* table 101e89b80, 64 entries */  /* 0x101025d28 */
    return 0;  /* 0x101025d28 */
L_101025d2c:;
L_101025d30:;
    /* 0x101025d4c: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    if ((((((0x3b953039 / 0x8ddb0be5) >> 0x3e) | 0x8297374a) * 0x48d23d5f) < 0x2eac944f)) goto L_101025d30;  /* 0x101025d88 */
L_101025d8c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083bfc)) == 0x0)) {
        goto L_101025e74;  /* 0x101025da8 */
    }
    *(uint8_t *)(0x101e89349) = 0x8c;  /* 0x101025dd8 */
    *(uint8_t *)(0x101e89349 + 0x1) = 0x65;  /* 0x101025de8 */
    *(uint8_t *)(0x101e89349 + 0x2) = 0x74;  /* 0x101025df4 */
    *(uint8_t *)(0x101e89349 + 0x3) = 0x74;  /* 0x101025e00 */
    *(uint8_t *)(0x101e89349 + 0x4) = 0x69;  /* 0x101025e10 */
    *(uint8_t *)(0x101e89349 + 0x5) = 0x6e;  /* 0x101025e1c */
    *(uint8_t *)(0x101e89349 + 0x6) = 0x98;  /* 0x101025e3c */
    *(uint8_t *)(0x101e89349 + 0x7) = 0x77;  /* 0x101025e54 */
    *(uint8_t *)(0x101e89349 + 0x8) = 0x0;  /* 0x101025e70 */
L_101025e74:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89bb0, 0x0));  /* table 101e89bb0, 64 entries */  /* 0x101025edc */
    return 0;  /* 0x101025edc */
L_101025ee0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89c20, 0x0));  /* table 101e89c20, 64 entries */  /* 0x101025f70 */
    return 0;  /* 0x101025f70 */
L_101025f74:;
    t1 = ax_msg(x22, "mutableCopy", 1, a2);  /* 0x101025f80 */
    t2 = objc_msgSend(t1, x26);  /* 0x101025fa4 */
    t3 = objc_msgSend(t1, x26);  /* 0x101025fc0 */
    _SecItemAdd(t1, 0x0, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfb0)));  /* 0x101025fcc */
L_101025fd0:;
    /* 0x101026000: umull x8, w8, w9 */
    t4 = ax_msg(x22, "mutableCopy", 1, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfb0)));  /* 0x101026040 */
    t5 = objc_msgSend(t4, t1);  /* 0x101026064 */
    t6 = objc_msgSend(t4, t1);  /* 0x101026080 */
    _SecItemAdd(t4, 0x0, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfb0)));  /* 0x10102608c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89c30, 0x0));  /* table 101e89c30, 64 entries */  /* 0x1010260a8 */
    return 0;  /* 0x1010260a8 */
L_1010260ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t4 + 0x30)) + ((0 == -25300 ? 1 : 0))));  /* runtime-computed target */  /* 0x1010260cc */
    return 0;  /* 0x1010260cc */
L_1010260d0:;
    *(uint64_t *)(0x102083bfc) = 0x1;  /* 0x1010260d4 */
    t7 = (uint64_t)_objc_retain(0xa1720868);  /* 0x101026108 */
    _objc_retain(a1);  /* 0x101026110 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x30));  /* 0x101026138 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x38));  /* 0x10102613c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_msg(0x4008000000000212, "dictionaryWithObjects:forKeys:count:", 3, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, 0x3);  /* 0x101026174 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10102617c */
    _SecItemCopyMatching(0, 0x0, ((uint64_t)ax_frame) + 0x0);  /* 0x101026184 */
L_101026188:;
    *(uint64_t *)(0x102083bfc) = 0x1;  /* 0x1010261f0 */
    /* decoy store removed: slot never read */
    t8 = (uint64_t)_objc_retain(sp);  /* 0x101026230 */
    _objc_retain(a1);  /* 0x101026238 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x30));  /* 0x101026260 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x38));  /* 0x101026264 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t9 = objc_msgSend(0x4008000000000212, sp);  /* 0x1010262ac */
    t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x1010262b4 */
    _SecItemCopyMatching(t10, 0x0, ((uint64_t)ax_frame) + 0x0);  /* 0x1010262c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89bc0, 0x1));  /* table 101e89bc0, 64 entries */  /* 0x1010262d4 */
    return 0;  /* 0x1010262d4 */
L_1010262d8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89bd0, 0 >> 0x1f));  /* table 101e89bd0, 64 entries */  /* 0x1010262f0 */
    return 0;  /* 0x1010262f0 */
L_1010262f4:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) {
        goto L_101026384;  /* 0x101026310 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89c00, 0x1));  /* table 101e89c00, 64 entries */  /* 0x101026378 */
    return 0;  /* 0x101026378 */
L_10102637c:;
    _objc_release(((uint64_t)ax_frame) + 0xc8);  /* 0x101026380 */
L_101026384:;
    _objc_release(t10);  /* 0x101026388 */
    _objc_release(a1);  /* 0x101026390 */
    _objc_release(0x102083bfc);  /* 0x101026398 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1010263b4:;
        return (uint64_t)0;  /* 0x1010263d0 */
    }
    ___stack_chk_fail(0, 0x0, ((uint64_t)ax_frame) + 0x0);  /* 0x1010263d4 */
L_1010263d8:;
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0xa8));  /* 0x1010263f0 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfa8));  /* 0x1010263f0 */
    *(uint64_t *)(0x102083bfc) = 0x10193e000;  /* 0x101026400 */
    *(uint64_t *)(0x102083bfc + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfb0));  /* 0x101026400 */
    t11 = objc_msgSend(0x4008000000000212, sp);  /* 0x101026418 */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x101026420 */
    _SecItemUpdate(t10, t12, 0x102083bfc);  /* 0x10102642c */
L_101026430:;
    /* 0x10102644c: umull x8, w8, w9 */
    /* 0x101026474: umull x8, w8, w9 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0xa8));  /* 0x1010264a4 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfa8));  /* 0x1010264a4 */
    *(uint64_t *)(0x102083bfc) = 0x10193e000;  /* 0x1010264b4 */
    *(uint64_t *)(0x102083bfc + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfb0));  /* 0x1010264b4 */
    t13 = objc_msgSend(0x4008000000000212, sp);  /* 0x1010264cc */
    t14 = (uint64_t)_objc_retainAutoreleasedReturnValue(t13);  /* 0x1010264d4 */
    _SecItemUpdate(t10, t14, 0x102083bfc);  /* 0x1010264e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89c10, 0x0));  /* table 101e89c10, 64 entries */  /* 0x1010264fc */
    return 0;  /* 0x1010264fc */
}

uint64_t sub_101026500(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101026500 */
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
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x170];
    /* decoy store removed: slot never read */
    /* 0x101026570: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89c40, 0x1));  /* table 101e89c40, 64 entries */  /* 0x101026628 */
    return 0;  /* 0x101026628 */
L_10102662c:;
    /* 0x101026650: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89c70, 0x1));  /* table 101e89c70, 64 entries */  /* 0x101026694 */
    return 0;  /* 0x101026694 */
L_101026698:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89c90, 0x1));  /* table 101e89c90, 64 entries */  /* 0x101026710 */
    return 0;  /* 0x101026710 */
L_101026714:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xcbfe70db)) + ((a0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x101026730 */
    return 0;  /* 0x101026730 */
L_101026734:;
    _objc_retain(a0);  /* 0x101026738 */
    t1 = objc_msgSend(0, *(uint64_t *)(0x9c09b87d + 0x2b0));  /* 0x101026740 */
L_101026744:;
    _objc_retain(a0);  /* 0x101026798 */
    t2 = objc_msgSend(0, *(uint64_t *)(0x9c09b87d + 0x2b0));  /* 0x1010267a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xcbfe70db + 0x10)) + (0x0)));  /* runtime-computed target */  /* 0x1010267b4 */
    return 0;  /* 0x1010267b4 */
L_1010267b8:;
    _objc_release(a0);  /* 0x1010267bc */
    _objc_autoreleaseReturnValue(0x0);  /* 0x1010267c4 */
L_1010267c8:;
    /* 0x101026808: umull x9, w8, w9 */
    _objc_release(a0);  /* 0x10102682c */
    _objc_autoreleaseReturnValue(0x0);  /* 0x101026834 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89ca0, 0x0));  /* table 101e89ca0, 64 entries */  /* 0x101026848 */
    return 0;  /* 0x101026848 */
L_10102684c:;
    return (uint64_t)0x0;  /* 0x101026864 */
L_101026868:;
    t3 = sub_101024e68(0x0, *(uint64_t *)(0x9c09b87d + 0x2b0), a2, a3, a4, a5);  /* 0x101026868 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x101026870 */
    t5 = objc_msgSend(t4, *(uint64_t *)(0x0 + 0x2d8));  /* 0x101026880 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x101026888 */
    _objc_release(t4);  /* 0x101026890 */
L_101026894:;
    t7 = sub_101024e68(0, *(uint64_t *)(0x0 + 0x2d8), a0, a3, a4, a5);  /* 0x1010268d4 */
    t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x1010268dc */
    t9 = objc_msgSend(t8, *(uint64_t *)(0x0 + 0x2d8));  /* 0x1010268ec */
    t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x1010268f4 */
    _objc_release(t8);  /* 0x101026900 */
    /* decoy store removed: slot never read */
    t11 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) + (((((0xc9828a2e / 0x83cc6b03) & 0x781d040a + 0x9c09b87d) ^ 0xb2e7d136) < 0xdb9887f6 ? 1 : 0)));  /* 0x10102690c */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x101026914 */
    return 0;  /* 0x101026914 */
}

uint64_t sub_101026918(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101026918 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x3c0];
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_objc_retain(a0);  /* 0x101026954 */
    _objc_retain(a1);  /* 0x10102695c */
    t2 = ax_msg(0, "length", 1, a2);  /* 0x101026968 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) goto L_101027124;  /* 0x101026b28 */
    /* 0x101026b70: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89cc0, 0x0));  /* table 101e89cc0, 64 entries */  /* 0x101026b98 */
    return 0;  /* 0x101026b98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89cf0, 0x1));  /* table 101e89cf0, 64 entries */  /* 0x101026c04 */
    return 0;  /* 0x101026c04 */
L_101026c08:;
    /* 0x101026c3c: umull x9, w8, w9 */
    t3 = sub_1018d4c94(t2, ax_selector("length"), a2, a3, a4, a5);  /* 0x101026c5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89d00, 0x1));  /* table 101e89d00, 64 entries */  /* 0x101026c70 */
    return 0;  /* 0x101026c70 */
    t4 = sub_1018d4c94(t3, ax_selector("length"), a2, a3, a4, a5);  /* 0x101026c74 */
    goto L_101026c08;  /* 0x101026c78 */
L_101026c7c:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101e89d00, 0x1)) == 0x1)) goto L_101026c98;  /* 0x101026c94 */
    goto L_101026b9c;  /* 0x101026c94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89d10, 0x0));  /* table 101e89d10, 64 entries */  /* 0x101026d24 */
    return 0;  /* 0x101026d24 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
        ax_msg(0x1, "setObject:forKeyedSubscript:", 2, a0, a1);  /* 0x101026d58 */
        goto L_101027218;  /* 0x101026d5c */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89d70, 0x0));  /* table 101e89d70, 60 entries */  /* 0x101026dec */
    return 0;  /* 0x101026dec */
    t5 = ((0x103e9bd75 + (ax_dispatch(0x101e89d70, 0x0))) & ~ 0x354db1a3cc97d35e) | ~ ((0x103e9bd75 + (ax_dispatch(0x101e89d70, 0x0))) | 0x354db1a3cc97d35e);  /* 0x101026e2c */
    /* decoy store removed: slot never read */
    if ((t5 < 0x66829195)) goto L_101026e54;  /* 0x101026e50 */
    goto L_101026df0;  /* 0x101026e50 */
    _objc_retain(0xb8710dd);  /* 0x101026e60 */
    t6 = sub_101025000(0, ax_selector("setObject:forKeyedSubscript:"), a0, a1, a4, a5);  /* 0x101026e64 */
    t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x101026e6c */
    t8 = ax_msg(t7, "mutableCopy", 1, a0);  /* 0x101026e7c */
    _objc_release(t7);  /* 0x101026e88 */
    /* decoy store removed: slot never read */
    if ((t8 == 0x0)) {
        goto L_101026ed0;  /* 0x101026eac */
    }
    t9 = ax_msg(0x4008000000000224, "dictionary", 1, a0);  /* 0x101026ec0 */
    t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x101026ec8 */
L_101026ed0:;
    /* 0x101026f18: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89d40, 0x1));  /* table 101e89d40, 64 entries */  /* 0x101026f40 */
    return 0;  /* 0x101026f40 */
    t11 = sub_101025b58(0x69ec4b6, t7, a0, a1, a4, a5);  /* 0x101026f4c */
    /* 0x101026f80: umull x8, w8, w9 */
    t12 = (((((((((w27 - 0xf7fcf6f) + 0x145ce6d) - w28) - w27) >> 0x3e) + 0x10193c000) - 0xb3f7c8f7) - 0x10193c000) == 0x957cec1 ? 1 : 0);  /* 0x101026fa8 */
    t13 = sub_101025b58(0x69ec4b6, t7, a0, a1, a4, a5);  /* 0x101026fb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89dd0, t12));  /* table 101e89dd0, 48 entries */  /* 0x101026fc8 */
    return 0;  /* 0x101026fc8 */
    /* ldr x0, [x27 + 0x698] (untracked base) */
    /* ldr x1, [x28 + 0x8c0] (untracked base) */
    t14 = objc_msgSend(x0, x0);  /* 0x101026fe4 */
    _objc_retainAutoreleasedReturnValue(t14);  /* 0x101026fec */
    t15 = ((0xd0e87f82 / 0x52317509 + 0x69ec4b6) | 0x10193c000) * ((0xd0e87f82 / 0x52317509 + 0x69ec4b6) & 0x10193c000) + ((0xd0e87f82 / 0x52317509 + 0x69ec4b6) & ~ 0x10193c000) * (0x10193c000 & ~ (0xd0e87f82 / 0x52317509 + 0x69ec4b6));  /* 0x10102701c */
    /* ldr x0, [x27 + 0x698] (untracked base) */
    /* ldr x1, [x28 + 0x8c0] (untracked base) */
    t16 = objc_msgSend(x0, x0);  /* 0x101027054 */
    _objc_retainAutoreleasedReturnValue(t16);  /* 0x10102705c */
    /* decoy store removed: slot never read */
    if (((t15 + 0xe3e07f25) > 0x2a78f5dc)) goto L_101027074;  /* 0x101027070 */
    goto L_101026ff0;  /* 0x101027070 */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_101027100;  /* 0x101027094 */
    /* decoy store removed: slot never read */
    if (((((0xfc729d29 / 0x76815918) | 0xdfcebee2) & 0xdfcefee6) < 0x8958b10d)) {
        goto L_101026f50;  /* 0x1010270fc */
        t17 = (uint64_t)_pthread_mutex_unlock(0x101e892c0, x0, t10);  /* 0x101027108 */
        _objc_release(0);  /* 0x101027110 */
        _objc_release(t10);  /* 0x101027118 */
        _objc_release(0x69ec4b6);  /* 0x101027120 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e89de0, 0x1));  /* table 101e89de0, 46 entries */  /* 0x10102719c */
        return 0;  /* 0x10102719c */
        t18 = objc_msgSend(t10, *(uint64_t *)(0xa6f33072 + 0x7c8));  /* 0x1010271ac */
        t19 = objc_msgSend(t10, *(uint64_t *)(0xa6f33072 + 0x7c8));  /* 0x101027200 */
        /* decoy store removed: slot never read */
        t20 = ax_dispatch(0x101e89d80, ((((0x2d7b6b89 / 0xf2e72b4b) + 0) & ~ (0x69ec4b6 ^ ((0x2d7b6b89 / 0xf2e72b4b) + 0)) & 0x8b3be9ee) != 0x10b71786 ? 1 : 0));  /* 0x10102720c */
        ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x101027214 */
        return 0;  /* 0x101027214 */
    L_101027218:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e89d90, 0x1));  /* table 101e89d90, 56 entries */  /* 0x10102728c */
        return 0;  /* 0x10102728c */
        _objc_release(a1);  /* 0x101027294 */
        _objc_release(a0);  /* 0x10102729c */
        _objc_release(a1);  /* 0x1010272ec */
        _objc_release(a0);  /* 0x1010272f4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e89df0, 0x0));  /* table 101e89df0, 44 entries */  /* 0x101027308 */
        return 0;  /* 0x101027308 */
        return (uint64_t)0;  /* 0x101027328 */
        _pthread_mutex_lock(0x101e892c0, *(uint64_t *)(0xa6f33072 + 0x7c8), a1);  /* 0x101027334 */
        _pthread_mutex_lock(0x101e892c0, *(uint64_t *)(0xa6f33072 + 0x7c8), a1);  /* 0x101027354 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e89cd0, 0x0));  /* table 101e89cd0, 64 entries */  /* 0x101027370 */
        return 0;  /* 0x101027370 */
        t21 = (((0x282fa42179d9eb6a ^ (ax_dispatch(0x101e89cd0, 0x0))) + 0) + (0x282fa42179d9eb6a & ~ (ax_dispatch(0x101e89cd0, 0x0))) != 0xa82173d2 ? 1 : 0);  /* 0x1010273d8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e89d50, t21));  /* table 101e89d50, 64 entries */  /* 0x1010273ec */
        return 0;  /* 0x1010273ec */
    L_101026b9c:;  /* target 0x101026b9c was not a block leader */
        /* control continues at the address above */
    L_101026c98:;  /* target 0x101026c98 was not a block leader */
        /* control continues at the address above */
    L_101026df0:;  /* target 0x101026df0 was not a block leader */
        /* control continues at the address above */
    L_101026e54:;  /* target 0x101026e54 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
L_101026f50:;  /* target 0x101026f50 was not a block leader */
    /* control continues at the address above */
L_101026ff0:;  /* target 0x101026ff0 was not a block leader */
    /* control continues at the address above */
L_101027074:;  /* target 0x101027074 was not a block leader */
    /* control continues at the address above */
L_101027100:;  /* target 0x101027100 was not a block leader */
    /* control continues at the address above */
L_101027124:;  /* target 0x101027124 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1010273f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010273f0 */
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
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101e89e00, 0x1));  /* table 101e89e00, 42 entries */  /* 0x101027528 */
    return 0;  /* 0x101027528 */
L_10102752c:;
    /* 0x10102757c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89e30, 0x0));  /* table 101e89e30, 36 entries */  /* 0x1010275d0 */
    return 0;  /* 0x1010275d0 */
L_1010275d4:;
    *(uint8_t *)(0x101e893a8) = 0x9c;  /* 0x1010275f0 */
    *(uint8_t *)(0x101e893a8 + 0x1) = 0xa3;  /* 0x101027610 */
    *(uint8_t *)(0x101e893a8 + 0x2) = 0x6d;  /* 0x10102762c */
    *(uint8_t *)(0x101e893a8 + 0x3) = 0xc;  /* 0x10102764c */
    *(uint8_t *)(0x101e893a8 + 0x4) = 0x33333361;  /* 0x101027658 */
    *(uint8_t *)(0x101e893a8 + 0x5) = 0x78;  /* 0x101027674 */
    *(uint8_t *)(0x101e893a8 + 0x6) = 0x2e;  /* 0x101027698 */
    *(uint8_t *)(0x101e893a8 + 0x7) = 0x71;  /* 0x1010276ac */
    *(uint8_t *)(0x101e893a8 + 0x8) = 0x87;  /* 0x1010276cc */
    *(uint8_t *)(0x101e893a8 + 0x9) = 0x0;  /* 0x1010276dc */
    *(uint8_t *)(0x101e8938f) = 0x25;  /* 0x1010276ec */
    *(uint8_t *)(0x101e8938f + 0x1) = 0x72;  /* 0x101027704 */
    *(uint8_t *)(0x101e8938f + 0x2) = 0x7f;  /* 0x101027718 */
    *(uint8_t *)(0x101e8938f + 0x3) = 0x61;  /* 0x101027728 */
    *(uint8_t *)(0x101e8938f + 0x4) = 0x78;  /* 0x101027734 */
    *(uint8_t *)(0x101e8938f + 0x5) = 0x2d;  /* 0x101027744 */
    *(uint8_t *)(0x101e8938f + 0x6) = 0x73;  /* 0x101027754 */
    *(uint8_t *)(0x101e8938f + 0x7) = 0x65;  /* 0x101027764 */
    *(uint8_t *)(0x101e8938f + 0x8) = 0xb5;  /* 0x10102777c */
    *(uint8_t *)(0x101e8938f + 0x9) = 0x74;  /* 0x101027788 */
    *(uint8_t *)(0x101e8938f + 0xa) = 0x69;  /* 0x1010277a4 */
    *(uint8_t *)(0x101e8938f + 0xb) = 0x6e;  /* 0x1010277b0 */
    *(uint8_t *)(0x101e8938f + 0xc) = 0x77;  /* 0x1010277c4 */
    *(uint8_t *)(0x101e8938f + 0xd) = 0x7b;  /* 0x1010277dc */
    *(uint8_t *)(0x101e8938f + 0xe) = 0x0;  /* 0x1010277e8 */
L_1010277ec:;
    *(uint8_t *)(0x101e893a8) = 0x63;  /* 0x101027818 */
    *(uint8_t *)(0x101e893a8 + 0x1) = 0x6f;  /* 0x101027830 */
    *(uint8_t *)(0x101e893a8 + 0x2) = 0x6d;  /* 0x101027844 */
    *(uint8_t *)(0x101e893a8 + 0x3) = 0x2e;  /* 0x101027860 */
    *(uint8_t *)(0x101e893a8 + 0x4) = 0x33333361;  /* 0x101027880 */
    *(uint8_t *)(0x101e893a8 + 0x5) = 0x78;  /* 0x101027898 */
    *(uint8_t *)(0x101e893a8 + 0x6) = 0x2e;  /* 0x1010278a8 */
    *(uint8_t *)(0x101e893a8 + 0x7) = 0x71;  /* 0x1010278bc */
    *(uint8_t *)(0x101e893a8 + 0x8) = 0x78;  /* 0x1010278d8 */
    *(uint8_t *)(0x101e893a8 + 0x9) = 0x0;  /* 0x1010278e8 */
    *(uint8_t *)(0x101e8938f) = 0x25;  /* 0x1010278f8 */
    *(uint8_t *)(0x101e8938f + 0x1) = 0x40;  /* 0x101027914 */
    *(uint8_t *)(0x101e8938f + 0x2) = 0x2e;  /* 0x101027924 */
    *(uint8_t *)(0x101e8938f + 0x3) = 0x9e;  /* 0x101027944 */
    *(uint8_t *)(0x101e8938f + 0x4) = 0x78;  /* 0x101027954 */
    *(uint8_t *)(0x101e8938f + 0x5) = 0x7d;  /* 0x10102796c */
    *(uint8_t *)(0x101e8938f + 0x6) = 0x73;  /* 0x10102797c */
    *(uint8_t *)(0x101e8938f + 0x7) = 0x65;  /* 0x101027988 */
    *(uint8_t *)(0x101e8938f + 0x8) = 0xb5;  /* 0x1010279a0 */
    *(uint8_t *)(0x101e8938f + 0x9) = 0x74;  /* 0x1010279ac */
    *(uint8_t *)(0x101e8938f + 0xa) = 0x69;  /* 0x1010279c8 */
    *(uint8_t *)(0x101e8938f + 0xb) = 0x6e;  /* 0x1010279d4 */
    *(uint8_t *)(0x101e8938f + 0xc) = 0xffffff67;  /* 0x1010279f4 */
    *(uint8_t *)(0x101e8938f + 0xd) = 0x73;  /* 0x101027a04 */
    *(uint8_t *)(0x101e8938f + 0xe) = 0x0;  /* 0x101027a1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89e40, 0x0));  /* table 101e89e40, 34 entries */  /* 0x101027a30 */
    return 0;  /* 0x101027a30 */
L_101027a34:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xe8e4e94d)) + (0x0)));  /* runtime-computed target */  /* 0x101027a4c */
    return 0;  /* 0x101027a4c */
L_101027a50:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e89e50, 0x1));  /* table 101e89e50, 32 entries */  /* 0x101027ad8 */
    return 0;  /* 0x101027ad8 */
L_101027adc:;
L_101027ae0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101e89e50, 0x1)) + 0x10)) + (0x1)));  /* runtime-computed target */  /* 0x101027b34 */
    return 0;  /* 0x101027b34 */
L_101027b38:;
    return (uint64_t)0x6e;  /* 0x101027b54 */
L_101027b58:;
    *(uint64_t *)(0x102083c00) = 0x1;  /* 0x101027b5c */
    t1 = ax_msg(0x4008000000000215, "mainBundle", 1, a2);  /* 0x101027b70 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x101027b78 */
    t3 = ax_msg(t2, "bundleIdentifier", 1, a2);  /* 0x101027b88 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x101027b90 */
    _objc_release(t2);  /* 0x101027b9c */
    t5 = ax_msg(t4, "length", 1, a2);  /* 0x101027bb0 */
    /* decoy store removed: slot never read */
    ax_msg(t2, "stringWithFormat:", 1, 0x101e893c0);  /* 0x101027bd0 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x101027bd8 */
    *(uint64_t *)(0x102083000 + 0xbe0) = t6;  /* 0x101027be0 */
    _objc_release(*(uint64_t *)(0x102083000 + 0xbe0));  /* 0x101027be8 */
    _objc_release(t4);  /* 0x101027bf0 */
L_101027bf8:;
    *(uint64_t *)(0x102083c00) = 0x1;  /* 0x101027c68 */
    t7 = ax_msg(0x4008000000000215, "mainBundle", 1, 0x101e893c0);  /* 0x101027c7c */
    t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x101027c84 */
    t9 = ax_msg(t8, "bundleIdentifier", 1, 0x101e893c0);  /* 0x101027c94 */
    t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x101027c9c */
    _objc_release(t8);  /* 0x101027ca8 */
    t11 = ax_msg(t10, "length", 1, 0x101e893c0);  /* 0x101027cbc */
    /* decoy store removed: slot never read */
    ax_msg(t8, "stringWithFormat:", 1, 0x101e893c0);  /* 0x101027cdc */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x101027ce4 */
    *(uint64_t *)(0x102083000 + 0xbe0) = t12;  /* 0x101027cec */
    _objc_release(*(uint64_t *)(0x102083000 + 0xbe0));  /* 0x101027cf4 */
    _objc_release(t10);  /* 0x101027cfc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) + (0x1)));  /* runtime-computed target */  /* 0x101027d14 */
    return 0;  /* 0x101027d14 */
}

uint64_t sub_101027d18(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101027d18 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xaf0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083cb8)) == 0x0)) goto L_10102844c;  /* 0x101028448 */
    goto L_10102aea4;  /* 0x101028448 */
    *(uint8_t *)(0x101e8a3d6) = 0xe6;  /* 0x101028478 */
    *(uint8_t *)(0x101e8a3d6 + 0x1) = 0x4f;  /* 0x1010284a0 */
    *(uint8_t *)(0x101e8a3d6 + 0x2) = 0x43;  /* 0x1010284c4 */
    *(uint8_t *)(0x101e8a3d6 + 0x3) = 0x41;  /* 0x1010284d4 */
    *(uint8_t *)(0x101e8a3d6 + 0x4) = 0x68;  /* 0x1010284f0 */
    *(uint8_t *)(0x101e8a3d6 + 0x5) = 0x47;  /* 0x101028504 */
    *(uint8_t *)(0x101e8a3d6 + 0x6) = 0x2d;  /* 0x101028514 */
    *(uint8_t *)(0x101e8a3d6 + 0x7) = 0x4d;  /* 0x101028524 */
    *(uint8_t *)(0x101e8a3d6 + 0x8) = 0x47;  /* 0x101028538 */
    *(uint8_t *)(0x101e8a3d6 + 0x9) = 0x54;  /* 0x101028544 */
    *(uint8_t *)(0x101e8a3d6 + 0xa) = 0xbe;  /* 0x10102855c */
    *(uint8_t *)(0x101e8a3d6 + 0xb) = 0x44;  /* 0x101028580 */
    *(uint8_t *)(0x101e8a3d6 + 0xc) = 0x41;  /* 0x10102858c */
    *(uint8_t *)(0x101e8a3d6 + 0xd) = 0xab;  /* 0x1010285ac */
    *(uint8_t *)(0x101e8a3d6 + 0xe) = 0xbe;  /* 0x1010285c8 */
    *(uint8_t *)(0x101e8a3d6 + 0xf) = 0x0;  /* 0x1010285dc */
    *(uint8_t *)(0x101e8a3b0) = 0x4d;  /* 0x101028608 */
    *(uint8_t *)(0x101e8a3b0 + 0x1) = 0x43;  /* 0x101028618 */
    *(uint8_t *)(0x101e8a3b0 + 0x2) = 0x4d;  /* 0x101028628 */
    *(uint8_t *)(0x101e8a3b0 + 0x3) = 0x4d;  /* 0x101028648 */
    *(uint8_t *)(0x101e8a3b0 + 0x4) = 0x7f;  /* 0x10102865c */
    *(uint8_t *)(0x101e8a3b0 + 0x5) = 0x74;  /* 0x101028678 */
    *(uint8_t *)(0x101e8a3b0 + 0x6) = 0x75;  /* 0x10102868c */
    *(uint8_t *)(0x101e8a3b0 + 0x7) = 0x64;  /* 0x1010286a0 */
    *(uint8_t *)(0x101e8a3b0 + 0x8) = 0x61;  /* 0x1010286b0 */
    *(uint8_t *)(0x101e8a3b0 + 0x9) = 0x74;  /* 0x1010286c0 */
    *(uint8_t *)(0x101e8a3b0 + 0xa) = 0x61;  /* 0x1010286cc */
    *(uint8_t *)(0x101e8a3b0 + 0xb) = 0x49;  /* 0x1010286dc */
    *(uint8_t *)(0x101e8a3b0 + 0xc) = 0x64;  /* 0x1010286ec */
    *(uint8_t *)(0x101e8a3b0 + 0xd) = 0x75;  /* 0x101028700 */
    *(uint8_t *)(0x101e8a3b0 + 0xe) = 0x6e;  /* 0x10102870c */
    *(uint8_t *)(0x101e8a3b0 + 0xf) = 0x75;  /* 0x101028720 */
    *(uint8_t *)(0x101e8a3b0 + 0x10) = 0x69;  /* 0x10102872c */
    *(uint8_t *)(0x101e8a3b0 + 0x11) = 0x66;  /* 0x10102873c */
    *(uint8_t *)(0x101e8a3b0 + 0x12) = 0x69;  /* 0x101028748 */
    *(uint8_t *)(0x101e8a3b0 + 0x13) = 0x65;  /* 0x101028768 */
    *(uint8_t *)(0x101e8a3b0 + 0x14) = 0xbbbbbb72;  /* 0x101028774 */
    *(uint8_t *)(0x101e8a3b0 + 0x15) = 0x0;  /* 0x101028780 */
    *(uint8_t *)(0x101e8a350) = 0x2e;  /* 0x10102879c */
    *(uint8_t *)(0x101e8a350 + 0x1) = 0x9c;  /* 0x1010287b8 */
    *(uint8_t *)(0x101e8a350 + 0x2) = 0x6f;  /* 0x1010287cc */
    *(uint8_t *)(0x101e8a350 + 0x3) = 0x6d;  /* 0x1010287dc */
    *(uint8_t *)(0x101e8a350 + 0x4) = 0x2e;  /* 0x1010287f0 */
    *(uint8_t *)(0x101e8a350 + 0x5) = 0x61;  /* 0x10102880c */
    *(uint8_t *)(0x101e8a350 + 0x6) = 0x70;  /* 0x10102881c */
    *(uint8_t *)(0x101e8a350 + 0x7) = 0x70;  /* 0x101028838 */
    *(uint8_t *)(0x101e8a350 + 0x8) = 0x6c;  /* 0x101028848 */
    *(uint8_t *)(0x101e8a350 + 0x9) = 0xffffff65;  /* 0x101028864 */
    *(uint8_t *)(0x101e8a350 + 0xa) = 0xffffff2e;  /* 0x101028870 */
    *(uint8_t *)(0x101e8a350 + 0xb) = 0x6d;  /* 0x10102887c */
    *(uint8_t *)(0x101e8a350 + 0xc) = 0x6f;  /* 0x101028894 */
    *(uint8_t *)(0x101e8a350 + 0xd) = 0x62;  /* 0x1010288a8 */
    *(uint8_t *)(0x101e8a350 + 0xe) = 0xbbbbbb69;  /* 0x1010288b4 */
    *(uint8_t *)(0x101e8a350 + 0xf) = 0x6c;  /* 0x1010288c0 */
    *(uint8_t *)(0x101e8a350 + 0x10) = 0x30;  /* 0x1010288e4 */
    *(uint8_t *)(0x101e8a350 + 0x11) = 0xa0;  /* 0x101028900 */
    *(uint8_t *)(0x101e8a350 + 0x12) = 0x63;  /* 0x10102890c */
    *(uint8_t *)(0x101e8a350 + 0x13) = 0x6f;  /* 0x101028920 */
    *(uint8_t *)(0x101e8a350 + 0x14) = 0x71;  /* 0x10102893c */
    *(uint8_t *)(0x101e8a350 + 0x15) = 0x8b;  /* 0x10102895c */
    *(uint8_t *)(0x101e8a350 + 0x16) = 0x67;  /* 0x101028974 */
    *(uint8_t *)(0x101e8a350 + 0x17) = 0x69;  /* 0x101028980 */
    *(uint8_t *)(0x101e8a350 + 0x18) = 0x6e;  /* 0x10102898c */
    *(uint8_t *)(0x101e8a350 + 0x19) = 0xffffff65;  /* 0x101028998 */
    *(uint8_t *)(0x101e8a350 + 0x1a) = 0x72;  /* 0x1010289a4 */
    *(uint8_t *)(0x101e8a350 + 0x1b) = 0x5f;  /* 0x1010289b4 */
    *(uint8_t *)(0x101e8a350 + 0x1c) = 0x6d;  /* 0x1010289c4 */
    *(uint8_t *)(0x101e8a350 + 0x1d) = 0x61;  /* 0x1010289d4 */
    *(uint8_t *)(0x101e8a350 + 0x1e) = 0x6e;  /* 0x1010289e4 */
    *(uint8_t *)(0x101e8a350 + 0x1f) = 0x61;  /* 0x101028a04 */
    *(uint8_t *)(0x101e8a350 + 0x20) = 0x33333367;  /* 0x101028a24 */
    *(uint8_t *)(0x101e8a350 + 0x21) = 0x65;  /* 0x101028a30 */
    *(uint8_t *)(0x101e8a350 + 0x22) = 0x72;  /* 0x101028a3c */
    *(uint8_t *)(0x101e8a350 + 0x23) = 0xd1;  /* 0x101028a5c */
    *(uint8_t *)(0x101e8a350 + 0x24) = 0x6d;  /* 0x101028a74 */
    *(uint8_t *)(0x101e8a350 + 0x25) = 0x65;  /* 0x101028a88 */
    *(uint8_t *)(0x101e8a350 + 0x26) = 0x74;  /* 0x101028aa0 */
    *(uint8_t *)(0x101e8a350 + 0x27) = 0x61;  /* 0x101028aac */
    *(uint8_t *)(0x101e8a350 + 0x28) = 0x64;  /* 0x101028ab8 */
    *(uint8_t *)(0x101e8a350 + 0x29) = 0x71;  /* 0x101028acc */
    *(uint8_t *)(0x101e8a350 + 0x2a) = 0x74;  /* 0x101028adc */
    *(uint8_t *)(0x101e8a350 + 0x2b) = 0x61;  /* 0x101028ae8 */
    *(uint8_t *)(0x101e8a350 + 0x2c) = 0x2e;  /* 0x101028af8 */
    *(uint8_t *)(0x101e8a350 + 0x2d) = 0x70;  /* 0x101028b00 */
    *(uint8_t *)(0x101e8a350 + 0x2e) = 0x6c;  /* 0x101028b14 */
    *(uint8_t *)(0x101e8a350 + 0x2f) = 0x96;  /* 0x101028b30 */
    *(uint8_t *)(0x101e8a350 + 0x30) = 0x8c;  /* 0x101028b48 */
    *(uint8_t *)(0x101e8a350 + 0x31) = 0xb8;  /* 0x101028b64 */
    *(uint8_t *)(0x101e8a350 + 0x32) = 0x0;  /* 0x101028b80 */
    *(uint8_t *)(0x101e8a1a0) = 0x62;  /* 0x101028ba0 */
    *(uint8_t *)(0x101e8a1a0 + 0x1) = 0x75;  /* 0x101028bb8 */
    *(uint8_t *)(0x101e8a1a0 + 0x2) = 0x6e;  /* 0x101028bc8 */
    *(uint8_t *)(0x101e8a1a0 + 0x3) = 0x64;  /* 0x101028bec */
    *(uint8_t *)(0x101e8a1a0 + 0x4) = 0x6c;  /* 0x101028c00 */
    *(uint8_t *)(0x101e8a1a0 + 0x5) = 0x65;  /* 0x101028c0c */
    *(uint8_t *)(0x101e8a1a0 + 0x6) = 0x49;  /* 0x101028c38 */
    *(uint8_t *)(0x101e8a1a0 + 0x7) = 0x7d;  /* 0x101028c4c */
    *(uint8_t *)(0x101e8a1a0 + 0x8) = 0x65;  /* 0x101028c58 */
    *(uint8_t *)(0x101e8a1a0 + 0x9) = 0x6e;  /* 0x101028c74 */
    *(uint8_t *)(0x101e8a1a0 + 0xa) = 0x74;  /* 0x101028c84 */
    *(uint8_t *)(0x101e8a1a0 + 0xb) = 0x69;  /* 0x101028c94 */
    *(uint8_t *)(0x101e8a1a0 + 0xc) = 0x66;  /* 0x101028ca0 */
    *(uint8_t *)(0x101e8a1a0 + 0xd) = 0x69;  /* 0x101028cc8 */
    *(uint8_t *)(0x101e8a1a0 + 0xe) = 0x65;  /* 0x101028cd8 */
    *(uint8_t *)(0x101e8a1a0 + 0xf) = 0x76;  /* 0x101028cf0 */
    *(uint8_t *)(0x101e8a1a0 + 0x10) = 0x0;  /* 0x101028d00 */
    *(uint8_t *)(0x101e8a230) = 0xb2;  /* 0x101028d34 */
    *(uint8_t *)(0x101e8a230 + 0x1) = 0x43;  /* 0x101028d48 */
    *(uint8_t *)(0x101e8a230 + 0x2) = 0x4d;  /* 0x101028d58 */
    *(uint8_t *)(0x101e8a230 + 0x3) = 0x41;  /* 0x101028d64 */
    *(uint8_t *)(0x101e8a230 + 0x4) = 0x89;  /* 0x101028d88 */
    *(uint8_t *)(0x101e8a230 + 0x5) = 0x70;  /* 0x101028d98 */
    *(uint8_t *)(0x101e8a230 + 0x6) = 0x44;  /* 0x101028db0 */
    *(uint8_t *)(0x101e8a230 + 0x7) = 0x61;  /* 0x101028dbc */
    *(uint8_t *)(0x101e8a230 + 0x8) = 0x8b;  /* 0x101028dd8 */
    *(uint8_t *)(0x101e8a230 + 0x9) = 0x65;  /* 0x101028df0 */
    *(uint8_t *)(0x101e8a230 + 0xa) = 0x43;  /* 0x101028e0c */
    *(uint8_t *)(0x101e8a230 + 0xb) = 0x6f;  /* 0x101028e2c */
    *(uint8_t *)(0x101e8a230 + 0xc) = 0x6e;  /* 0x101028e38 */
    *(uint8_t *)(0x101e8a230 + 0xd) = 0x74;  /* 0x101028e4c */
    *(uint8_t *)(0x101e8a230 + 0xe) = 0x61;  /* 0x101028e58 */
    *(uint8_t *)(0x101e8a230 + 0xf) = 0x69;  /* 0x101028e64 */
    *(uint8_t *)(0x101e8a230 + 0x10) = 0x6e;  /* 0x101028e80 */
    *(uint8_t *)(0x101e8a230 + 0x11) = 0x65;  /* 0x101028e98 */
    *(uint8_t *)(0x101e8a230 + 0x12) = 0x7b;  /* 0x101028eac */
    *(uint8_t *)(0x101e8a230 + 0x13) = 0x0;  /* 0x101028eb8 */
    *(uint8_t *)(0x101e8a0e8) = 0x54;  /* 0x101028ed4 */
    *(uint8_t *)(0x101e8a0e8 + 0x1) = 0x4f;  /* 0x101028ee4 */
    *(uint8_t *)(0x101e8a0e8 + 0x2) = 0x4b;  /* 0x101028ef0 */
    *(uint8_t *)(0x101e8a0e8 + 0x3) = 0x45;  /* 0x101028f0c */
    *(uint8_t *)(0x101e8a0e8 + 0x4) = 0x4e;  /* 0x101028f18 */
    *(uint8_t *)(0x101e8a0e8 + 0x5) = 0xd2;  /* 0x101028f34 */
    *(uint8_t *)(0x101e8a0e8 + 0x6) = 0x57;  /* 0x101028f48 */
    *(uint8_t *)(0x101e8a0e8 + 0x7) = 0x52;  /* 0x101028f60 */
    *(uint8_t *)(0x101e8a0e8 + 0x8) = 0x5b;  /* 0x101028f78 */
    *(uint8_t *)(0x101e8a0e8 + 0x9) = 0x54;  /* 0x101028f94 */
    *(uint8_t *)(0x101e8a0e8 + 0xa) = 0x45;  /* 0x101028fa4 */
    *(uint8_t *)(0x101e8a0e8 + 0xb) = 0x0;  /* 0x101028fb4 */
    *(uint8_t *)(0x101e8a290) = 0x63;  /* 0x101028fd4 */
    *(uint8_t *)(0x101e8a290 + 0x1) = 0x6f;  /* 0x101028fe0 */
    *(uint8_t *)(0x101e8a290 + 0x2) = 0x6e;  /* 0x101028ff4 */
    *(uint8_t *)(0x101e8a290 + 0x3) = 0x8b;  /* 0x101029014 */
    *(uint8_t *)(0x101e8a290 + 0x4) = 0x61;  /* 0x101029020 */
    *(uint8_t *)(0x101e8a290 + 0x5) = 0x69;  /* 0x10102902c */
    *(uint8_t *)(0x101e8a290 + 0x6) = 0x6e;  /* 0x101029044 */
    *(uint8_t *)(0x101e8a290 + 0x7) = 0x7d;  /* 0x101029058 */
    *(uint8_t *)(0x101e8a290 + 0x8) = 0x72;  /* 0x101029068 */
    *(uint8_t *)(0x101e8a290 + 0x9) = 0x57;  /* 0x101029080 */
    *(uint8_t *)(0x101e8a290 + 0xa) = 0x6b;  /* 0x101029094 */
    *(uint8_t *)(0x101e8a290 + 0xb) = 0xffffff74;  /* 0x1010290a0 */
    *(uint8_t *)(0x101e8a290 + 0xc) = 0x97;  /* 0x1010290c0 */
    *(uint8_t *)(0x101e8a290 + 0xd) = 0x49;  /* 0x1010290cc */
    *(uint8_t *)(0x101e8a290 + 0xe) = 0x64;  /* 0x1010290dc */
    *(uint8_t *)(0x101e8a290 + 0xf) = 0x55555565;  /* 0x1010290e8 */
    *(uint8_t *)(0x101e8a290 + 0x10) = 0x6e;  /* 0x1010290fc */
    *(uint8_t *)(0x101e8a290 + 0x11) = 0x76;  /* 0x101029110 */
    *(uint8_t *)(0x101e8a290 + 0x12) = 0xfffffffffffffffd;  /* 0x101029124 */
    *(uint8_t *)(0x101e8a290 + 0x13) = 0x66;  /* 0x101029130 */
    *(uint8_t *)(0x101e8a290 + 0x14) = 0x96;  /* 0x10102914c */
    *(uint8_t *)(0x101e8a290 + 0x15) = 0x65;  /* 0x101029158 */
    *(uint8_t *)(0x101e8a290 + 0x16) = 0x93;  /* 0x101029178 */
    *(uint8_t *)(0x101e8a290 + 0x17) = 0x3a;  /* 0x101029184 */
    *(uint8_t *)(0x101e8a290 + 0x18) = 0x63;  /* 0x101029194 */
    *(uint8_t *)(0x101e8a290 + 0x19) = 0x77;  /* 0x1010291ac */
    *(uint8_t *)(0x101e8a290 + 0x1a) = 0x65;  /* 0x1010291bc */
    *(uint8_t *)(0x101e8a290 + 0x1b) = 0x61;  /* 0x1010291c8 */
    *(uint8_t *)(0x101e8a290 + 0x1c) = 0x47;  /* 0x1010291e4 */
    *(uint8_t *)(0x101e8a290 + 0x1d) = 0x9a;  /* 0x101029208 */
    *(uint8_t *)(0x101e8a290 + 0x1e) = 0x49;  /* 0x10102922c */
    *(uint8_t *)(0x101e8a290 + 0x1f) = 0x66;  /* 0x10102923c */
    *(uint8_t *)(0x101e8a290 + 0x20) = 0x4e;  /* 0x101029248 */
    /* 0x101029254: bfxil w3, w15, #0, #5 */
    *(uint8_t *)(0x101e8a290 + 0x21) = 0x85;  /* 0x101029258 */
    *(uint8_t *)(0x101e8a290 + 0x22) = 0x6b;  /* 0x101029270 */
    *(uint8_t *)(0x101e8a290 + 0x23) = 0x65;  /* 0x10102927c */
    *(uint8_t *)(0x101e8a290 + 0x24) = 0x73;  /* 0x101029288 */
    *(uint8_t *)(0x101e8a290 + 0x25) = 0x8c;  /* 0x1010292a4 */
    *(uint8_t *)(0x101e8a290 + 0x26) = 0x61;  /* 0x1010292c4 */
    *(uint8_t *)(0x101e8a290 + 0x27) = 0x72;  /* 0x1010292e0 */
    *(uint8_t *)(0x101e8a290 + 0x28) = 0x79;  /* 0x1010292fc */
    *(uint8_t *)(0x101e8a290 + 0x29) = 0x3a;  /* 0x10102930c */
    *(uint8_t *)(0x101e8a290 + 0x2a) = 0x65;  /* 0x10102931c */
    *(uint8_t *)(0x101e8a290 + 0x2b) = 0x78;  /* 0x10102932c */
    *(uint8_t *)(0x101e8a290 + 0x2c) = 0x69;  /* 0x10102933c */
    *(uint8_t *)(0x101e8a290 + 0x2d) = 0x73;  /* 0x10102934c */
    *(uint8_t *)(0x101e8a290 + 0x2e) = 0x12;  /* 0x101029364 */
    *(uint8_t *)(0x101e8a290 + 0x2f) = 0x65;  /* 0x101029380 */
    *(uint8_t *)(0x101e8a290 + 0x30) = 0x44444464;  /* 0x10102938c */
    *(uint8_t *)(0x101e8a290 + 0x31) = 0x7f;  /* 0x1010293a4 */
    *(uint8_t *)(0x101e8a290 + 0x32) = 0x65;  /* 0x1010293b0 */
    *(uint8_t *)(0x101e8a290 + 0x33) = 0x72;  /* 0x1010293bc */
    *(uint8_t *)(0x101e8a290 + 0x34) = 0x72;  /* 0x1010293cc */
    *(uint8_t *)(0x101e8a290 + 0x35) = 0x6f;  /* 0x1010293e8 */
    *(uint8_t *)(0x101e8a290 + 0x36) = 0x72;  /* 0x1010293fc */
    /* 0x101029408: bfxil w8, w12, #0, #6 */
    *(uint8_t *)(0x101e8a290 + 0x37) = 0x5;  /* 0x10102940c */
    /* 0x101029418: bfxil w11, w8, #0, #3 */
    *(uint8_t *)(0x101e8a290 + 0x38) = 0xf8;  /* 0x10102941c */
    *(uint8_t *)(0x101e8a1bd) = 0x69;  /* 0x10102943c */
    *(uint8_t *)(0x101e8a1bd + 0x1) = 0x73;  /* 0x10102944c */
    *(uint8_t *)(0x101e8a1bd + 0x2) = 0x4b;  /* 0x101029460 */
    *(uint8_t *)(0x101e8a1bd + 0x3) = 0x6e;  /* 0x10102946c */
    *(uint8_t *)(0x101e8a1bd + 0x4) = 0x73;  /* 0x101029484 */
    *(uint8_t *)(0x101e8a1bd + 0x5) = 0x74;  /* 0x101029494 */
    *(uint8_t *)(0x101e8a1bd + 0x6) = 0x7b;  /* 0x1010294a8 */
    *(uint8_t *)(0x101e8a1bd + 0x7) = 0x6e;  /* 0x1010294c0 */
    *(uint8_t *)(0x101e8a1bd + 0x8) = 0x93;  /* 0x1010294dc */
    *(uint8_t *)(0x101e8a1bd + 0x9) = 0x77;  /* 0x1010294f0 */
    *(uint8_t *)(0x101e8a1bd + 0xa) = 0x64;  /* 0x10102950c */
    *(uint8_t *)(0x101e8a1bd + 0xb) = 0x3;  /* 0x101029520 */
    *(uint8_t *)(0x101e8a120) = 0x4c;  /* 0x101029550 */
    *(uint8_t *)(0x101e8a120 + 0x1) = 0x53;  /* 0x10102955c */
    *(uint8_t *)(0x101e8a120 + 0x2) = 0x41;  /* 0x10102957c */
    *(uint8_t *)(0x101e8a120 + 0x3) = 0x70;  /* 0x10102958c */
    *(uint8_t *)(0x101e8a120 + 0x4) = 0x70;  /* 0x10102959c */
    *(uint8_t *)(0x101e8a120 + 0x5) = 0x6c;  /* 0x1010295ac */
    *(uint8_t *)(0x101e8a120 + 0x6) = 0x69;  /* 0x1010295b8 */
    *(uint8_t *)(0x101e8a120 + 0x7) = 0x63;  /* 0x1010295c8 */
    *(uint8_t *)(0x101e8a120 + 0x8) = 0x61;  /* 0x1010295d8 */
    *(uint8_t *)(0x101e8a120 + 0x9) = 0x74;  /* 0x1010295e4 */
    *(uint8_t *)(0x101e8a120 + 0xa) = 0x69;  /* 0x10102960c */
    *(uint8_t *)(0x101e8a120 + 0xb) = 0x6f;  /* 0x101029620 */
    *(uint8_t *)(0x101e8a120 + 0xc) = 0x6e;  /* 0x101029630 */
    *(uint8_t *)(0x101e8a120 + 0xd) = 0x59;  /* 0x101029648 */
    *(uint8_t *)(0x101e8a120 + 0xe) = 0x72;  /* 0x10102966c */
    *(uint8_t *)(0x101e8a120 + 0xf) = 0x6f;  /* 0x10102967c */
    *(uint8_t *)(0x101e8a120 + 0x10) = 0x78;  /* 0x10102968c */
    *(uint8_t *)(0x101e8a120 + 0x11) = 0x79;  /* 0x10102969c */
    *(uint8_t *)(0x101e8a120 + 0x12) = 0xffffff00;  /* 0x1010296a8 */
    *(uint8_t *)(0x101e8a0d0) = 0xa8;  /* 0x1010296d8 */
    *(uint8_t *)(0x101e8a0d0 + 0x1) = 0x6d;  /* 0x1010296f4 */
    *(uint8_t *)(0x101e8a0d0 + 0x2) = 0x49;  /* 0x101029710 */
    *(uint8_t *)(0x101e8a0d0 + 0x3) = 0x5e;  /* 0x10102972c */
    *(uint8_t *)(0x101e8a0d0 + 0x4) = 0x45;  /* 0x10102973c */
    *(uint8_t *)(0x101e8a0d0 + 0x5) = 0x2d;  /* 0x101029748 */
    *(uint8_t *)(0x101e8a0d0 + 0x6) = 0x5d;  /* 0x101029760 */
    *(uint8_t *)(0x101e8a0d0 + 0x7) = 0xad;  /* 0x101029780 */
    *(uint8_t *)(0x101e8a0d0 + 0x8) = 0x4f;  /* 0x101029790 */
    *(uint8_t *)(0x101e8a0d0 + 0x9) = 0x42;  /* 0x1010297a8 */
    *(uint8_t *)(0x101e8a0d0 + 0xa) = 0x45;  /* 0x1010297b4 */
    *(uint8_t *)(0x101e8a0d0 + 0xb) = 0x0;  /* 0x1010297c8 */
    *(uint8_t *)(0x101e8a05d) = 0x96;  /* 0x1010297ec */
    *(uint8_t *)(0x101e8a05d + 0x1) = 0x74;  /* 0x1010297f8 */
    *(uint8_t *)(0x101e8a05d + 0x2) = 0x6f;  /* 0x101029804 */
    *(uint8_t *)(0x101e8a05d + 0x3) = 0x7e;  /* 0x101029818 */
    *(uint8_t *)(0x101e8a05d + 0x4) = 0x5f;  /* 0x10102983c */
    *(uint8_t *)(0x101e8a05d + 0x5) = 0x6c;  /* 0x101029848 */
    *(uint8_t *)(0x101e8a05d + 0x6) = 0x6f;  /* 0x101029858 */
    *(uint8_t *)(0x101e8a05d + 0x7) = 0x67;  /* 0x101029878 */
    *(uint8_t *)(0x101e8a05d + 0x8) = 0x69;  /* 0x101029884 */
    *(uint8_t *)(0x101e8a05d + 0x9) = 0x6e;  /* 0x101029894 */
    *(uint8_t *)(0x101e8a05d + 0xa) = 0x2e;  /* 0x1010298a4 */
    *(uint8_t *)(0x101e8a05d + 0xb) = 0x74;  /* 0x1010298c4 */
    *(uint8_t *)(0x101e8a05d + 0xc) = 0x78;  /* 0x1010298d4 */
    *(uint8_t *)(0x101e8a05d + 0xd) = 0x74;  /* 0x1010298e0 */
    *(uint8_t *)(0x101e8a05d + 0xe) = 0x0;  /* 0x1010298f0 */
    *(uint8_t *)(0x101e8a099) = 0x2f;  /* 0x101029910 */
    *(uint8_t *)(0x101e8a099 + 0x1) = 0x8f;  /* 0x101029930 */
    *(uint8_t *)(0x101e8a099 + 0x2) = 0x72;  /* 0x101029940 */
    *(uint8_t *)(0x101e8a099 + 0x3) = 0x69;  /* 0x10102994c */
    *(uint8_t *)(0x101e8a099 + 0x4) = 0x76;  /* 0x101029958 */
    *(uint8_t *)(0x101e8a099 + 0x5) = 0x61;  /* 0x101029968 */
    *(uint8_t *)(0x101e8a099 + 0x6) = 0xfffffffffffffffe;  /* 0x101029984 */
    *(uint8_t *)(0x101e8a099 + 0x7) = 0x65;  /* 0x101029990 */
    *(uint8_t *)(0x101e8a099 + 0x8) = 0xff;  /* 0x1010299a4 */
    *(uint8_t *)(0x101e8a0b3) = 0x54;  /* 0x1010299c0 */
    *(uint8_t *)(0x101e8a0b3 + 0x1) = 0x4f;  /* 0x1010299e0 */
    *(uint8_t *)(0x101e8a0b3 + 0x2) = 0x4b;  /* 0x1010299f0 */
    *(uint8_t *)(0x101e8a0b3 + 0x3) = 0x45;  /* 0x101029a00 */
    *(uint8_t *)(0x101e8a0b3 + 0x4) = 0x4e;  /* 0x101029a0c */
    *(uint8_t *)(0x101e8a0b3 + 0x5) = 0xffffffffffffffed;  /* 0x101029a20 */
    *(uint8_t *)(0x101e8a0b3 + 0x6) = 0x52;  /* 0x101029a38 */
    *(uint8_t *)(0x101e89f54) = 0x75;  /* 0x101029a60 */
    *(uint8_t *)(0x101e89f54 + 0x1) = 0x8d;  /* 0x101029a7c */
    *(uint8_t *)(0x101e89f54 + 0x2) = 0x6c;  /* 0x101029a88 */
    *(uint8_t *)(0x101e89f54 + 0x3) = 0x0;  /* 0x101029aac */
    *(uint8_t *)(0x101e8a0a7) = 0x50;  /* 0x101029ac4 */
    *(uint8_t *)(0x101e8a0a7 + 0x1) = 0xffffff41;  /* 0x101029ad0 */
    *(uint8_t *)(0x101e8a0a7 + 0x2) = 0xffffff54;  /* 0x101029aec */
    *(uint8_t *)(0x101e8a0a7 + 0x3) = 0x48;  /* 0x101029afc */
    *(uint8_t *)(0x101e8a0a7 + 0x4) = 0x0;  /* 0x101029b08 */
    *(uint8_t *)(0x101e8a083) = 0x2f;  /* 0x101029b20 */
    *(uint8_t *)(0x101e8a083 + 0x1) = 0x7e;  /* 0x101029b38 */
    *(uint8_t *)(0x101e8a083 + 0x2) = 0x61;  /* 0x101029b48 */
    *(uint8_t *)(0x101e8a083 + 0x3) = 0xfffffffffffffffa;  /* 0x101029b5c */
    *(uint8_t *)(0x101e8a083 + 0x4) = 0x3f;  /* 0x101029b70 */
    *(uint8_t *)(0x101e8a083 + 0x5) = 0x6d;  /* 0x101029b7c */
    *(uint8_t *)(0x101e8a083 + 0x6) = 0x6f;  /* 0x101029b8c */
    *(uint8_t *)(0x101e8a083 + 0x7) = 0x62;  /* 0x101029bb0 */
    *(uint8_t *)(0x101e8a083 + 0x8) = 0x69;  /* 0x101029bbc */
    *(uint8_t *)(0x101e8a083 + 0x9) = 0x6c;  /* 0x101029bd0 */
    *(uint8_t *)(0x101e8a083 + 0xa) = 0x84;  /* 0x101029c00 */
    *(uint8_t *)(0x101e8a083 + 0xb) = 0xffffff2f;  /* 0x101029c0c */
    *(uint8_t *)(0x101e8a083 + 0xc) = 0x0;  /* 0x101029c28 */
    *(uint8_t *)(0x101e8a044) = 0x44;  /* 0x101029c34 */
    *(uint8_t *)(0x101e8a044 + 0x1) = 0x6e;  /* 0x101029c48 */
    *(uint8_t *)(0x101e8a044 + 0x2) = 0x63;  /* 0x101029c58 */
    *(uint8_t *)(0x101e8a044 + 0x3) = 0xaaaaaa75;  /* 0x101029c64 */
    *(uint8_t *)(0x101e8a044 + 0x4) = 0x6d;  /* 0x101029c74 */
    *(uint8_t *)(0x101e8a044 + 0x5) = 0x65;  /* 0x101029c90 */
    *(uint8_t *)(0x101e8a044 + 0x6) = 0x6e;  /* 0x101029cac */
    *(uint8_t *)(0x101e8a044 + 0x7) = 0x74;  /* 0x101029cc4 */
    *(uint8_t *)(0x101e8a044 + 0x8) = 0x73;  /* 0x101029ce8 */
    *(uint8_t *)(0x101e8a044 + 0x9) = 0x0;  /* 0x101029cf4 */
    *(uint8_t *)(0x101e8a426) = 0x6d;  /* 0x101029d20 */
    *(uint8_t *)(0x101e8a426 + 0x1) = 0x4f;  /* 0x101029d2c */
    /* 0x101029d38: bfxil w8, w21, #0, #5 */
    *(uint8_t *)(0x101e8a426 + 0x2) = 0x5c;  /* 0x101029d3c */
    *(uint8_t *)(0x101e8a426 + 0x3) = 0x41;  /* 0x101029d54 */
    *(uint8_t *)(0x101e8a426 + 0x4) = 0x54;  /* 0x101029d64 */
    *(uint8_t *)(0x101e8a426 + 0x5) = 0x45;  /* 0x101029d70 */
    *(uint8_t *)(0x101e8a426 + 0x6) = 0x2d;  /* 0x101029d7c */
    *(uint8_t *)(0x101e8a426 + 0x7) = 0x45;  /* 0x101029d8c */
    *(uint8_t *)(0x101e8a426 + 0x8) = 0xffffffffffffffdf;  /* 0x101029da4 */
    *(uint8_t *)(0x101e8a426 + 0x9) = 0x55;  /* 0x101029dbc */
    *(uint8_t *)(0x101e8a426 + 0xa) = 0xffffff4d;  /* 0x101029dc8 */
    *(uint8_t *)(0x101e8a426 + 0xb) = 0x0;  /* 0x101029dd8 */
    *(uint8_t *)(0x101e89ff0) = 0x44444441;  /* 0x101029df4 */
    *(uint8_t *)(0x101e89ff0 + 0x1) = 0x58;  /* 0x101029e08 */
    *(uint8_t *)(0x101e89ff0 + 0x2) = 0x54;  /* 0x101029e14 */
    *(uint8_t *)(0x101e89ff0 + 0x3) = 0x61;  /* 0x101029e20 */
    *(uint8_t *)(0x101e89ff0 + 0x4) = 0x89;  /* 0x101029e34 */
    *(uint8_t *)(0x101e89ff0 + 0x5) = 0x67;  /* 0x101029e44 */
    *(uint8_t *)(0x101e89ff0 + 0x6) = 0x65;  /* 0x101029e5c */
    *(uint8_t *)(0x101e89ff0 + 0x7) = 0xcf;  /* 0x101029e74 */
    *(uint8_t *)(0x101e89ff0 + 0x8) = 0x80;  /* 0x101029e84 */
    *(uint8_t *)(0x101e89ff0 + 0x9) = 0x6f;  /* 0x101029e90 */
    *(uint8_t *)(0x101e89ff0 + 0xa) = 0x6e;  /* 0x101029eac */
    *(uint8_t *)(0x101e89ff0 + 0xb) = 0x74;  /* 0x101029ebc */
    *(uint8_t *)(0x101e89ff0 + 0xc) = 0x61;  /* 0x101029ec8 */
    *(uint8_t *)(0x101e89ff0 + 0xd) = 0x69;  /* 0x101029ed8 */
    *(uint8_t *)(0x101e89ff0 + 0xe) = 0x6f;  /* 0x101029eec */
    *(uint8_t *)(0x101e89ff0 + 0xf) = 0x65;  /* 0x101029f00 */
    *(uint8_t *)(0x101e89ff0 + 0x10) = 0x72;  /* 0x101029f24 */
    *(uint8_t *)(0x101e89ff0 + 0x11) = 0x77;  /* 0x101029f38 */
    *(uint8_t *)(0x101e89ff0 + 0x12) = 0xe4;  /* 0x101029f4c */
    *(uint8_t *)(0x101e89ff0 + 0x13) = 0x65;  /* 0x101029f58 */
    *(uint8_t *)(0x101e89ff0 + 0x14) = 0x43;  /* 0x101029f7c */
    *(uint8_t *)(0x101e89ff0 + 0x15) = 0x6e;  /* 0x101029f8c */
    *(uint8_t *)(0x101e89ff0 + 0x16) = 0x75;  /* 0x101029f9c */
    *(uint8_t *)(0x101e89ff0 + 0x17) = 0x70;  /* 0x101029fb0 */
    *(uint8_t *)(0x101e89ff0 + 0x18) = 0x5d;  /* 0x101029fc4 */
    *(uint8_t *)(0x101e89ff0 + 0x19) = 0x61;  /* 0x101029fd0 */
    *(uint8_t *)(0x101e89ff0 + 0x1a) = 0x73;  /* 0x101029ff4 */
    *(uint8_t *)(0x101e89ff0 + 0x1b) = 0x74;  /* 0x10102a004 */
    *(uint8_t *)(0x101e89ff0 + 0x1c) = 0x4b;  /* 0x10102a018 */
    *(uint8_t *)(0x101e89ff0 + 0x1d) = 0x75;  /* 0x10102a028 */
    *(uint8_t *)(0x101e89ff0 + 0x1e) = 0x63;  /* 0x10102a040 */
    *(uint8_t *)(0x101e89ff0 + 0x1f) = 0x63;  /* 0x10102a054 */
    *(uint8_t *)(0x101e89ff0 + 0x20) = 0x6f;  /* 0x10102a06c */
    *(uint8_t *)(0x101e89ff0 + 0x21) = 0xfffffffffffffffb;  /* 0x10102a080 */
    *(uint8_t *)(0x101e89ff0 + 0x22) = 0x73;  /* 0x10102a090 */
    *(uint8_t *)(0x101e89ff0 + 0x23) = 0x0;  /* 0x10102a0b0 */
    *(uint8_t *)(0x101e8a02b) = 0x4d;  /* 0x10102a0cc */
    *(uint8_t *)(0x101e8a02b + 0x1) = 0x6f;  /* 0x10102a0e4 */
    *(uint8_t *)(0x101e8a02b + 0x2) = 0x63;  /* 0x10102a0f0 */
    *(uint8_t *)(0x101e8a02b + 0x3) = 0x68;  /* 0x10102a10c */
    *(uint8_t *)(0x101e8a02b + 0x4) = 0x7d;  /* 0x10102a120 */
    *(uint8_t *)(0x101e8a02b + 0x5) = 0xd9;  /* 0x10102a140 */
    *(uint8_t *)(0x101e8a02b + 0x6) = 0x25;  /* 0x10102a158 */
    *(uint8_t *)(0x101e8a071) = 0x5f;  /* 0x10102a17c */
    *(uint8_t *)(0x101e8a071 + 0x1) = 0x41;  /* 0x10102a1a8 */
    *(uint8_t *)(0x101e8a071 + 0x2) = 0x57;  /* 0x10102a1c0 */
    *(uint8_t *)(0x101e8a071 + 0x3) = 0xba;  /* 0x10102a1d0 */
    *(uint8_t *)(0x101e8a071 + 0x4) = 0xff;  /* 0x10102a1e4 */
    *(uint8_t *)(0x101e8a1f0) = 0x64;  /* 0x10102a204 */
    *(uint8_t *)(0x101e8a1f0 + 0x1) = 0x61;  /* 0x10102a21c */
    *(uint8_t *)(0x101e8a1f0 + 0x2) = 0x74;  /* 0x10102a22c */
    *(uint8_t *)(0x101e8a1f0 + 0x3) = 0x61;  /* 0x10102a23c */
    *(uint8_t *)(0x101e8a1f0 + 0x4) = 0x7f;  /* 0x10102a250 */
    *(uint8_t *)(0x101e8a1f0 + 0x5) = 0x6f;  /* 0x10102a260 */
    *(uint8_t *)(0x101e8a1f0 + 0x6) = 0x6e;  /* 0x10102a274 */
    *(uint8_t *)(0x101e8a1f0 + 0x7) = 0xb3;  /* 0x10102a294 */
    *(uint8_t *)(0x101e8a1f0 + 0x8) = 0x63;  /* 0x10102a2a8 */
    *(uint8_t *)(0x101e8a1f0 + 0x9) = 0x69;  /* 0x10102a2b8 */
    *(uint8_t *)(0x101e8a1f0 + 0xa) = 0xffffff6e;  /* 0x10102a2c4 */
    *(uint8_t *)(0x101e8a1f0 + 0xb) = 0x65;  /* 0x10102a2e8 */
    /* 0x10102a2f8: bfxil w9, w15, #0, #5 */
    *(uint8_t *)(0x101e8a1f0 + 0xc) = 0x6a;  /* 0x10102a304 */
    *(uint8_t *)(0x101e8a1f0 + 0xd) = 0x59;  /* 0x10102a318 */
    *(uint8_t *)(0x101e8a1f0 + 0xe) = 0x8d;  /* 0x10102a344 */
    *(uint8_t *)(0x101e8a1f0 + 0xf) = 0x4c;  /* 0x10102a350 */
    *(uint8_t *)(0x101e8a1f0 + 0x10) = 0x0;  /* 0x10102a360 */
    *(uint8_t *)(0x101e8a036) = 0x76;  /* 0x10102a378 */
    *(uint8_t *)(0x101e8a036 + 0x1) = 0x6d;  /* 0x10102a390 */
    *(uint8_t *)(0x101e8a036 + 0x2) = 0x70;  /* 0x10102a3a0 */
    *(uint8_t *)(0x101e8a036 + 0x3) = 0x2f;  /* 0x10102a3bc */
    *(uint8_t *)(0x101e8a40e) = 0x4c;  /* 0x10102a3d0 */
    *(uint8_t *)(0x101e8a40e + 0x1) = 0x6f;  /* 0x10102a3e8 */
    *(uint8_t *)(0x101e8a40e + 0x2) = 0x43;  /* 0x10102a3f4 */
    *(uint8_t *)(0x101e8a40e + 0x3) = 0x41;  /* 0x10102a40c */
    *(uint8_t *)(0x101e8a40e + 0x4) = 0xab;  /* 0x10102a420 */
    *(uint8_t *)(0x101e8a40e + 0x5) = 0x7a;  /* 0x10102a43c */
    *(uint8_t *)(0x101e8a40e + 0x6) = 0x6f;  /* 0x10102a450 */
    *(uint8_t *)(0x101e8a40e + 0x7) = 0x52;  /* 0x10102a468 */
    *(uint8_t *)(0x101e8a40e + 0x8) = 0x4f;  /* 0x10102a478 */
    *(uint8_t *)(0x101e8a40e + 0x9) = 0xb0;  /* 0x10102a498 */
    *(uint8_t *)(0x101e8a40e + 0xa) = 0xab;  /* 0x10102a4ac */
    *(uint8_t *)(0x101e8a40e + 0xb) = 0xfd;  /* 0x10102a4c8 */
    *(uint8_t *)(0x101e8a160) = 0x61;  /* 0x10102a4e4 */
    *(uint8_t *)(0x101e8a160 + 0x1) = 0x70;  /* 0x10102a4f0 */
    *(uint8_t *)(0x101e8a160 + 0x2) = 0x70;  /* 0x10102a4fc */
    *(uint8_t *)(0x101e8a160 + 0x3) = 0x6c;  /* 0x10102a514 */
    *(uint8_t *)(0x101e8a160 + 0x4) = 0x69;  /* 0x10102a524 */
    *(uint8_t *)(0x101e8a160 + 0x5) = 0x63;  /* 0x10102a530 */
    *(uint8_t *)(0x101e8a160 + 0x6) = 0x61;  /* 0x10102a53c */
    *(uint8_t *)(0x101e8a160 + 0x7) = 0x3;  /* 0x10102a55c */
    *(uint8_t *)(0x101e8a160 + 0x8) = 0x69;  /* 0x10102a56c */
    *(uint8_t *)(0x101e8a160 + 0x9) = 0x6f;  /* 0x10102a57c */
    *(uint8_t *)(0x101e8a160 + 0xa) = 0x6e;  /* 0x10102a588 */
    *(uint8_t *)(0x101e8a160 + 0xb) = 0x50;  /* 0x10102a598 */
    *(uint8_t *)(0x101e8a160 + 0xc) = 0x72;  /* 0x10102a5a4 */
    *(uint8_t *)(0x101e8a160 + 0xd) = 0x7f;  /* 0x10102a5b8 */
    *(uint8_t *)(0x101e8a160 + 0xe) = 0x78;  /* 0x10102a5c4 */
    *(uint8_t *)(0x101e8a160 + 0xf) = 0x79;  /* 0x10102a5d4 */
    *(uint8_t *)(0x101e8a160 + 0x10) = 0x67;  /* 0x10102a5e8 */
    *(uint8_t *)(0x101e8a160 + 0x11) = 0x6f;  /* 0x10102a5fc */
    *(uint8_t *)(0x101e8a160 + 0x12) = 0x72;  /* 0x10102a608 */
    *(uint8_t *)(0x101e8a160 + 0x13) = 0xffffffffffffffdf;  /* 0x10102a61c */
    *(uint8_t *)(0x101e8a160 + 0x14) = 0x64;  /* 0x10102a638 */
    *(uint8_t *)(0x101e8a160 + 0x15) = 0x65;  /* 0x10102a648 */
    *(uint8_t *)(0x101e8a160 + 0x16) = 0x6e;  /* 0x10102a658 */
    *(uint8_t *)(0x101e8a160 + 0x17) = 0x74;  /* 0x10102a668 */
    *(uint8_t *)(0x101e8a160 + 0x18) = 0xffffff69;  /* 0x10102a674 */
    *(uint8_t *)(0x101e8a160 + 0x19) = 0x66;  /* 0x10102a684 */
    *(uint8_t *)(0x101e8a160 + 0x1a) = 0xf6;  /* 0x10102a69c */
    *(uint8_t *)(0x101e8a160 + 0x1b) = 0x9a;  /* 0x10102a6bc */
    *(uint8_t *)(0x101e8a160 + 0x1c) = 0x7a;  /* 0x10102a6d0 */
    *(uint8_t *)(0x101e8a160 + 0x1d) = 0x3a;  /* 0x10102a6e0 */
    *(uint8_t *)(0x101e8a160 + 0x1e) = 0x0;  /* 0x10102a6f0 */
    *(uint8_t *)(0x101e89f90) = 0x3f;  /* 0x10102a714 */
    *(uint8_t *)(0x101e89f90 + 0x1) = 0xffffff70;  /* 0x10102a734 */
    *(uint8_t *)(0x101e89f90 + 0x2) = 0x72;  /* 0x10102a744 */
    *(uint8_t *)(0x101e89f90 + 0x3) = 0x69;  /* 0x10102a750 */
    *(uint8_t *)(0x101e89f90 + 0x4) = 0x76;  /* 0x10102a76c */
    *(uint8_t *)(0x101e89f90 + 0x5) = 0x61;  /* 0x10102a784 */
    *(uint8_t *)(0x101e89f90 + 0x6) = 0x74;  /* 0x10102a79c */
    *(uint8_t *)(0x101e89f90 + 0x7) = 0x65;  /* 0x10102a7b4 */
    *(uint8_t *)(0x101e89f90 + 0x8) = 0x2f;  /* 0x10102a7c0 */
    *(uint8_t *)(0x101e89f90 + 0x9) = 0x7e;  /* 0x10102a7d4 */
    *(uint8_t *)(0x101e89f90 + 0xa) = 0x61;  /* 0x10102a7f8 */
    *(uint8_t *)(0x101e89f90 + 0xb) = 0x72;  /* 0x10102a810 */
    *(uint8_t *)(0x101e89f90 + 0xc) = 0x2f;  /* 0x10102a81c */
    *(uint8_t *)(0x101e89f90 + 0xd) = 0x6d;  /* 0x10102a82c */
    *(uint8_t *)(0x101e89f90 + 0xe) = 0xd0;  /* 0x10102a83c */
    *(uint8_t *)(0x101e89f90 + 0xf) = 0x62;  /* 0x10102a84c */
    *(uint8_t *)(0x101e89f90 + 0x10) = 0x69;  /* 0x10102a85c */
    *(uint8_t *)(0x101e89f90 + 0x11) = 0x6c;  /* 0x10102a86c */
    *(uint8_t *)(0x101e89f90 + 0x12) = 0x61;  /* 0x10102a888 */
    *(uint8_t *)(0x101e89f90 + 0x13) = 0xffffff2f;  /* 0x10102a8a4 */
    *(uint8_t *)(0x101e89f90 + 0x14) = 0x43;  /* 0x10102a8b4 */
    *(uint8_t *)(0x101e89f90 + 0x15) = 0x6f;  /* 0x10102a8c0 */
    *(uint8_t *)(0x101e89f90 + 0x16) = 0x6e;  /* 0x10102a8d8 */
    *(uint8_t *)(0x101e89f90 + 0x17) = 0x74;  /* 0x10102a8e8 */
    *(uint8_t *)(0x101e89f90 + 0x18) = 0x61;  /* 0x10102a900 */
    *(uint8_t *)(0x101e89f90 + 0x19) = 0x69;  /* 0x10102a90c */
    *(uint8_t *)(0x101e89f90 + 0x1a) = 0x6e;  /* 0x10102a924 */
    *(uint8_t *)(0x101e89f90 + 0x1b) = 0x9a;  /* 0x10102a940 */
    *(uint8_t *)(0x101e89f90 + 0x1c) = 0xb1;  /* 0x10102a958 */
    *(uint8_t *)(0x101e89f90 + 0x1d) = 0x73;  /* 0x10102a968 */
    *(uint8_t *)(0x101e89f90 + 0x1e) = 0x6f;  /* 0x10102a97c */
    *(uint8_t *)(0x101e89f90 + 0x1f) = 0x4d;  /* 0x10102a998 */
    *(uint8_t *)(0x101e89f90 + 0x20) = 0x61;  /* 0x10102a9b0 */
    *(uint8_t *)(0x101e89f90 + 0x21) = 0x74;  /* 0x10102a9bc */
    *(uint8_t *)(0x101e89f90 + 0x22) = 0x61;  /* 0x10102a9c8 */
    *(uint8_t *)(0x101e89f90 + 0x23) = 0x3f;  /* 0x10102a9e0 */
    *(uint8_t *)(0x101e89f90 + 0x24) = 0x41;  /* 0x10102a9f4 */
    *(uint8_t *)(0x101e89f90 + 0x25) = 0xffffff70;  /* 0x10102aa00 */
    *(uint8_t *)(0x101e89f90 + 0x26) = 0x7a;  /* 0x10102aa14 */
    *(uint8_t *)(0x101e89f90 + 0x27) = 0x6c;  /* 0x10102aa24 */
    *(uint8_t *)(0x101e89f90 + 0x28) = 0x69;  /* 0x10102aa34 */
    *(uint8_t *)(0x101e89f90 + 0x29) = 0x63;  /* 0x10102aa44 */
    *(uint8_t *)(0x101e89f90 + 0x2a) = 0x6d;  /* 0x10102aa58 */
    *(uint8_t *)(0x101e89f90 + 0x2b) = 0x74;  /* 0x10102aa64 */
    *(uint8_t *)(0x101e89f90 + 0x2c) = 0x6b;  /* 0x10102aa78 */
    *(uint8_t *)(0x101e89f90 + 0x2d) = 0x6f;  /* 0x10102aaa0 */
    *(uint8_t *)(0x101e89f90 + 0x2e) = 0x6e;  /* 0x10102aab4 */
    *(uint8_t *)(0x101e89f90 + 0x2f) = 0x0;  /* 0x10102aac0 */
    *(uint8_t *)(0x101e8a2f0) = 0x94;  /* 0x10102aae8 */
    *(uint8_t *)(0x101e8a2f0 + 0x1) = 0x6f;  /* 0x10102ab00 */
    *(uint8_t *)(0x101e8a2f0 + 0x2) = 0x6d;  /* 0x10102ab10 */
    /* 0x10102ab1c: bfxil w9, w15, #0, #6 */
    *(uint8_t *)(0x101e8a2f0 + 0x3) = 0x11;  /* 0x10102ab20 */
    *(uint8_t *)(0x101e8a2f0 + 0x4) = 0x74;  /* 0x10102ab30 */
    *(uint8_t *)(0x101e8a2f0 + 0x5) = 0x65;  /* 0x10102ab40 */
    *(uint8_t *)(0x101e8a2f0 + 0x6) = 0x7e;  /* 0x10102ab58 */
    *(uint8_t *)(0x101e8a2f0 + 0x7) = 0x6f;  /* 0x10102ab6c */
    *(uint8_t *)(0x101e8a2f0 + 0x8) = 0x65;  /* 0x10102ab88 */
    *(uint8_t *)(0x101e8a2f0 + 0x9) = 0x6e;  /* 0x10102ab98 */
    *(uint8_t *)(0x101e8a2f0 + 0xa) = 0x74;  /* 0x10102abb4 */
    *(uint8_t *)(0x101e8a2f0 + 0xb) = 0xffffff2e;  /* 0x10102abd4 */
    *(uint8_t *)(0x101e8a2f0 + 0xc) = 0x77;  /* 0x10102abe8 */
    *(uint8_t *)(0x101e8a2f0 + 0xd) = 0x92;  /* 0x10102ac04 */
    *(uint8_t *)(0x101e8a2f0 + 0xe) = 0x6f;  /* 0x10102ac20 */
    *(uint8_t *)(0x101e8a2f0 + 0xf) = 0x62;  /* 0x10102ac2c */
    *(uint8_t *)(0x101e8a2f0 + 0x10) = 0x61;  /* 0x10102ac3c */
    *(uint8_t *)(0x101e8a2f0 + 0x11) = 0x7e;  /* 0x10102ac58 */
    *(uint8_t *)(0x101e8a01c) = 0x4c;  /* 0x10102ac78 */
    *(uint8_t *)(0x101e8a01c + 0x1) = 0x6f;  /* 0x10102ac8c */
    *(uint8_t *)(0x101e8a01c + 0x2) = 0x62;  /* 0x10102ac98 */
    *(uint8_t *)(0x101e8a01c + 0x3) = 0x72;  /* 0x10102aca4 */
    *(uint8_t *)(0x101e8a01c + 0x4) = 0x9e;  /* 0x10102acbc */
    *(uint8_t *)(0x101e8a01c + 0x5) = 0x7a;  /* 0x10102acec */
    *(uint8_t *)(0x101e8a01c + 0x6) = 0x79;  /* 0x10102ad04 */
    *(uint8_t *)(0x101e8a01c + 0x7) = 0xff;  /* 0x10102ad1c */
    *(uint8_t *)(0x101e8a3f4) = 0x4c;  /* 0x10102ad2c */
    *(uint8_t *)(0x101e8a3f4 + 0x1) = 0x4f;  /* 0x10102ad44 */
    *(uint8_t *)(0x101e8a3f4 + 0x2) = 0x63;  /* 0x10102ad58 */
    *(uint8_t *)(0x101e8a3f4 + 0x3) = 0x41;  /* 0x10102ad64 */
    *(uint8_t *)(0x101e8a3f4 + 0x4) = 0xffffff54;  /* 0x10102ad70 */
    /* 0x10102ad80: bfxil w8, w10, #0, #3 */
    *(uint8_t *)(0x101e8a3f4 + 0x5) = 0x41;  /* 0x10102ad8c */
    *(uint8_t *)(0x101e8a3f4 + 0x6) = 0x2d;  /* 0x10102ad98 */
    *(uint8_t *)(0x101e8a3f4 + 0x7) = 0xab;  /* 0x10102adb4 */
    *(uint8_t *)(0x101e8a3f4 + 0x8) = 0x4f;  /* 0x10102add0 */
    *(uint8_t *)(0x101e8a3f4 + 0x9) = 0xffffff4b;  /* 0x10102addc */
    *(uint8_t *)(0x101e8a3f4 + 0xa) = 0xffffff45;  /* 0x10102ade8 */
    *(uint8_t *)(0x101e8a3f4 + 0xb) = 0x4e;  /* 0x10102ae00 */
    *(uint8_t *)(0x101e8a3f4 + 0xc) = 0x2d;  /* 0x10102ae0c */
    *(uint8_t *)(0x101e8a3f4 + 0xd) = 0x0;  /* 0x10102ae20 */
    *(uint8_t *)(0x101e8a0bf) = 0x4f;  /* 0x10102ae40 */
    *(uint8_t *)(0x101e8a0bf + 0x1) = 0x50;  /* 0x10102ae54 */
    *(uint8_t *)(0x101e8a0bf + 0x2) = 0x44;  /* 0x10102ae78 */
    *(uint8_t *)(0x101e8a0bf + 0x3) = 0xffffff4e;  /* 0x10102ae84 */
    *(uint8_t *)(0x101e8a0bf + 0x4) = 0x0;  /* 0x10102aea0 */
    *(uint64_t *)(0x102083cb8) = 0x1;  /* 0x10102aea4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_10102af10;  /* 0x10102af08 */
    *(uint64_t *)(a0) = 0;  /* 0x10102af0c */
    t1 = ax_msg(0x4008000000000239, "standardUserDefaults", 1, 0x4e);  /* 0x10102af20 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x10102af28 */
    t3 = ax_msg(t2, "objectForKey:", 1, 0x101e8a480);  /* 0x10102af40 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x10102af48 */
    t5 = ax_msg(0x400800000000021e, "date", 1, 0x101e8a480);  /* 0x10102af60 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x10102af68 */
    /* decoy store removed: slot never read */
    t7 = ax_msg(0x400800000000021e, "class", 1, 0x101e8a480);  /* 0x10102af80 */
    /* decoy store removed: slot never read */
    t8 = ax_msg(t4, "isKindOfClass:", 1, t7);  /* 0x10102af98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c628, t8));  /* table 101e8c628, 64 entries */  /* 0x10102afac */
    return 0;  /* 0x10102afac */
    ax_msg(t6, "timeIntervalSinceDate:", 1, t4);  /* 0x10102afc0 */
    /* 0x10102afc4: fcmp d0, #0.0 */
    /* 0x10102afd4: fcmp d0, d1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c638, /* csinc */ 0));  /* table 101e8c638, 64 entries */  /* 0x10102afec */
    return 0;  /* 0x10102afec */
    goto L_10102c49c;  /* 0x10102aff4 */
L_10102aff8:;
    _objc_sync_enter(0x101e8a000, ax_selector("timeIntervalSinceDate:"), t4);  /* 0x10102b008 */
    /* decoy store removed: slot never read */
    if ((t6 == 0x0)) {
        _objc_retain(t6);  /* 0x10102b034 */
        goto L_10102b2e4;  /* 0x10102b038 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c658, 0x1));  /* table 101e8c658, 64 entries */  /* 0x10102b05c */
    return 0;  /* 0x10102b05c */
L_10102b060:;
    /* 0x10102b078: ccmp x9, #0, #4, ne */
    /* 0x10102b084: ccmp x9, #0, #4, ne */
    /* 0x10102b090: ccmp x9, #0, #4, ne */
    /* 0x10102b09c: ccmp x9, #0, #4, ne */
    /* 0x10102b0a8: ccmp x9, #0, #4, ne */
    /* 0x10102b0b4: ccmp x9, #0, #4, ne */
    /* 0x10102b0c0: ccmp x9, #0, #4, ne */
    /* 0x10102b0cc: ccmp x9, #0, #4, ne */
    /* 0x10102b0d8: ccmp x9, #0, #4, ne */
    /* 0x10102b0e4: ccmp x9, #0, #4, ne */
    /* 0x10102b0f0: ccmp x9, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c668, ((*(uint64_t *)(0x102083000 + 0xc28)) == 0x0 ? 1 : 0) & 0x0));  /* table 101e8c668, 64 entries */  /* 0x10102b10c */
    return 0;  /* 0x10102b10c */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc28) */  /* 0x10102b110 */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_10102b2e4;  /* 0x10102b134 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc30) */  /* 0x10102b144 */
    /* decoy store removed: slot never read */
    t9 = ax_msg(0x101e8a000, "UTF8String", 1, t4);  /* 0x10102b15c */
    t10 = (uint64_t)_xpc_string_create(t9, ax_selector("UTF8String"), t4);  /* 0x10102b160 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc38) */  /* 0x10102b174 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc48) */  /* 0x10102b184 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102083000 + 0xc50)) == 0x0)) goto L_10102b1b8;  /* 0x10102b1a8 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc50) */  /* 0x10102b1b4 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc60) */  /* 0x10102b1c0 */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_10102b2c0;  /* 0x10102b1e4 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc78) */  /* 0x10102b1f0 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc70) */  /* 0x10102b200 */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_10102b248;  /* 0x10102b224 */
    t11 = ax_msg(0x4008000000000214, "stringWithUTF8String:", 1, 0);  /* 0x10102b238 */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x10102b240 */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_10102b2c0;  /* 0x10102b260 */
    t13 = ax_msg(0x101e8a000, "UTF8String", 1, 0);  /* 0x10102b270 */
    t14 = (uint64_t)_strcmp(0, t13);  /* 0x10102b27c */
    /* decoy store removed: slot never read */
    if ((t14 == 0x0)) goto L_10102b29c;  /* 0x10102b298 */
    goto L_10102b2c0;  /* 0x10102b298 */
    t15 = ax_msg(t12, "isAbsolutePath", 1, 0);  /* 0x10102b2a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c6d8, t15));  /* table 101e8c6d8, 64 entries */  /* 0x10102b2bc */
    return 0;  /* 0x10102b2bc */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc68) */  /* 0x10102b2cc */
L_10102b2d0:;
L_10102b2d4:;
    _objc_release(t12);  /* 0x10102b2d8 */
    _objc_release(t10);  /* 0x10102b2e0 */
L_10102b2e4:;
    _objc_sync_exit(0x101e8a000, ax_selector("isAbsolutePath"), 0);  /* 0x10102b2ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c728, 0x1));  /* table 101e8c728, 64 entries */  /* 0x10102b308 */
    return 0;  /* 0x10102b308 */
    _objc_retain(0x0);  /* 0x10102b310 */
    goto L_10102b7c0;  /* 0x10102b318 */
L_10102b31c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c738, 0x1));  /* table 101e8c738, 64 entries */  /* 0x10102b33c */
    return 0;  /* 0x10102b33c */
L_10102b340:;
    /* 0x10102b354: ccmp x9, #0, #4, ne */
    /* 0x10102b360: ccmp x9, #0, #4, ne */
    /* 0x10102b36c: ccmp x9, #0, #4, ne */
    /* 0x10102b378: ccmp x9, #0, #4, ne */
    /* 0x10102b384: ccmp x9, #0, #4, ne */
    /* 0x10102b390: ccmp x9, #0, #4, ne */
    /* 0x10102b39c: ccmp x9, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c748, ((*(uint64_t *)(0x102083000 + 0xc28)) == 0x0 ? 1 : 0) & 0x0));  /* table 101e8c748, 64 entries */  /* 0x10102b3b8 */
    return 0;  /* 0x10102b3b8 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc28) */  /* 0x10102b3bc */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_10102b598;  /* 0x10102b3d8 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc30) */  /* 0x10102b3e8 */
    /* decoy store removed: slot never read */
    t16 = ax_msg(0x101e8a000, "UTF8String", 1, 0);  /* 0x10102b400 */
    t17 = (uint64_t)_xpc_string_create(t16, ax_selector("UTF8String"), 0);  /* 0x10102b404 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc38) */  /* 0x10102b418 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc48) */  /* 0x10102b428 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102083000 + 0xc50)) == 0x0)) goto L_10102b45c;  /* 0x10102b44c */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc50) */  /* 0x10102b458 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc60) */  /* 0x10102b464 */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_10102b558;  /* 0x10102b484 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc78) */  /* 0x10102b490 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc70) */  /* 0x10102b4a0 */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_10102b500;  /* 0x10102b4bc */
    t18 = ax_msg(0x4008000000000214, "stringWithUTF8String:", 1, 0);  /* 0x10102b4d4 */
    t19 = (uint64_t)_objc_retainAutoreleasedReturnValue(t18);  /* 0x10102b4dc */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_10102b558;  /* 0x10102b4fc */
    goto L_10102b520;  /* 0x10102b4fc */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_10102b558;  /* 0x10102b51c */
    t20 = ax_msg(0x101e8a000, "UTF8String", 1, 0);  /* 0x10102b52c */
    t21 = (uint64_t)_strcmp(0, t20);  /* 0x10102b538 */
    /* decoy store removed: slot never read */
    if ((t21 == 0x0)) goto L_10102c5d0;  /* 0x10102b554 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc68) */  /* 0x10102b564 */
L_10102b56c:;
    _objc_release(0x0);  /* 0x10102b570 */
    _objc_release(t17);  /* 0x10102b578 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c7c8, 0x1));  /* table 101e8c7c8, 64 entries */  /* 0x10102b594 */
    return 0;  /* 0x10102b594 */
    t22 = (uint64_t)_NSClassFromString(0x101e8a000, t20, 0);  /* 0x10102b5a0 */
    t23 = (uint64_t)_NSSelectorFromString(0x101e8a000, t20, 0);  /* 0x10102b5b0 */
    t24 = objc_msgSend(t22, 0);  /* 0x10102b5cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c7d8, t24));  /* table 101e8c7d8, 64 entries */  /* 0x10102b5e4 */
    return 0;  /* 0x10102b5e4 */
    t25 = objc_msgSend(t22, t23);  /* 0x10102b5f8 */
    t26 = (uint64_t)_objc_retainAutoreleasedReturnValue(t25);  /* 0x10102b600 */
    t27 = (uint64_t)_NSSelectorFromString(0x101e8a000, t23, 0x101e8a000);  /* 0x10102b610 */
    t28 = (uint64_t)_NSSelectorFromString(0x101e8a000, t23, 0x101e8a000);  /* 0x10102b620 */
    t29 = objc_msgSend(t26, 0);  /* 0x10102b634 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c7e8, t29));  /* table 101e8c7e8, 64 entries */  /* 0x10102b64c */
    return 0;  /* 0x10102b64c */
    t30 = objc_msgSend(t26, 0);  /* 0x10102b65c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c7f8, t30));  /* table 101e8c7f8, 64 entries */  /* 0x10102b674 */
    return 0;  /* 0x10102b674 */
    t31 = objc_msgSend(t26, t27);  /* 0x10102b680 */
    t32 = (uint64_t)_objc_retainAutoreleasedReturnValue(t31);  /* 0x10102b688 */
    t33 = ax_msg(t32, "isEqualToString:", 1, 0x101e8a000);  /* 0x10102b6a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c808, t33));  /* table 101e8c808, 64 entries */  /* 0x10102b6b8 */
    return 0;  /* 0x10102b6b8 */
L_10102b6bc:;
    _objc_release(t32);  /* 0x10102b6c0 */
    goto L_10102b7b8;  /* 0x10102b6c4 */
L_10102b6c8:;
    t34 = sub_1018d4f6c(0, ax_selector("isEqualToString:"), 0x101e8a000, 0xa3, 0xde, 0x5c);  /* 0x10102b6c8 */
    goto L_10102b060;  /* 0x10102b6cc */
L_10102b6d0:;
    t35 = sub_1018d4fa8(t34, ax_selector("isEqualToString:"), 0x101e8a000, 0xa3, 0xde, 0x5c);  /* 0x10102b6d0 */
    goto L_10102b340;  /* 0x10102b6d4 */
L_10102b6d8:;
    t36 = objc_msgSend(t26, t28);  /* 0x10102b6e0 */
    _objc_release(t32);  /* 0x10102b6ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c818, t36));  /* table 101e8c818, 64 entries */  /* 0x10102b704 */
    return 0;  /* 0x10102b704 */
    t37 = (uint64_t)_NSSelectorFromString(0x101e8a000, t28, 0x101e8a000);  /* 0x10102b710 */
    t38 = objc_msgSend(t26, 0);  /* 0x10102b724 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c828, t38));  /* table 101e8c828, 64 entries */  /* 0x10102b738 */
    return 0;  /* 0x10102b738 */
    t39 = objc_msgSend(t26, t37);  /* 0x10102b744 */
    t40 = (uint64_t)_objc_retainAutoreleasedReturnValue(t39);  /* 0x10102b74c */
    /* decoy store removed: slot never read */
    if ((t40 == 0x0)) goto L_10102b770;  /* 0x10102b76c */
    goto L_10102b7b8;  /* 0x10102b76c */
    t41 = (uint64_t)_NSClassFromString(0x101e8a000, t37, t37);  /* 0x10102b778 */
    t42 = (uint64_t)_NSSelectorFromString(0x101e8a000, t37, t37);  /* 0x10102b788 */
    t43 = objc_msgSend(t41, 0);  /* 0x10102b79c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c848, t43));  /* table 101e8c848, 64 entries */  /* 0x10102b7b4 */
    return 0;  /* 0x10102b7b4 */
L_10102b7b8:;
    _objc_release(t26);  /* 0x10102b7bc */
L_10102b7c0:;
    _objc_release(0x0);  /* 0x10102b7c4 */
    t44 = objc_msgSend(0x0, t26);  /* 0x10102b7d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c868, t44));  /* table 101e8c868, 64 entries */  /* 0x10102b7ec */
    return 0;  /* 0x10102b7ec */
    t45 = sub_100eecdb4(t44, t26, t42, 0xa3, 0xde, 0x5c);  /* 0x10102b7f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c878, t45));  /* table 101e8c878, 64 entries */  /* 0x10102b804 */
    return 0;  /* 0x10102b804 */
    goto L_10102b834;  /* 0x10102b810 */
L_10102b814:;
    *(uint64_t *)(0) = 0;  /* 0x10102b818 */
    t46 = sub_100ed31a8(0, t26, t42, 0xa3, 0xde, 0x5c);  /* 0x10102b820 */
    _objc_retain(0x0);  /* 0x10102b830 */
L_10102b834:;
    ax_msg(0x101e8a000, "fileSystemRepresentation", 1, t42);  /* 0x10102b844 */
    t47 = (uint64_t)_open(0, 0x1100000, t42);  /* 0x10102b850 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c888, t47 >> 0x0));  /* table 101e8c888, 64 entries */  /* 0x10102b868 */
    return 0;  /* 0x10102b868 */
    t48 = (uint64_t)_dup(t47, 0x1100000, t42);  /* 0x10102b870 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c8a8, t48 >> 0x0));  /* table 101e8c8a8, 64 entries */  /* 0x10102b88c */
    return 0;  /* 0x10102b88c */
    t49 = (uint64_t)___error(t48, 0x1100000, t42);  /* 0x10102b890 */
    goto L_10102bf48;  /* 0x10102b898 */
L_10102b89c:;
    t50 = (uint64_t)___error(t49, 0x1100000, t42);  /* 0x10102b89c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c898, 0x1));  /* table 101e8c898, 64 entries */  /* 0x10102b8bc */
    return 0;  /* 0x10102b8bc */
    t51 = ax_msg(0x101e8a000, "stringByAppendingString:", 1, 0x0);  /* 0x10102b8d4 */
    t52 = (uint64_t)_objc_retainAutoreleasedReturnValue(t51);  /* 0x10102b8dc */
    goto L_10102bf1c;  /* 0x10102b8e4 */
L_10102b8e8:;
    t53 = (uint64_t)_fdopendir(t52, ax_selector("stringByAppendingString:"), 0x0);  /* 0x10102b8ec */
    /* decoy store removed: slot never read */
    if ((t53 == 0x0)) goto L_10102bf38;  /* 0x10102b908 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t54 = (uint64_t)___error(t53, ax_selector("stringByAppendingString:"), 0x0);  /* 0x10102b974 */
    *(uint64_t *)(t54) = 0;  /* 0x10102b978 */
    t55 = (uint64_t)_readdir(t53, ax_selector("stringByAppendingString:"), 0x0);  /* 0x10102b984 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t55 == 0x0)) goto L_10102bea8;  /* 0x10102b9ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c8e8, 0x1));  /* table 101e8c8e8, 64 entries */  /* 0x10102b9d0 */
    return 0;  /* 0x10102b9d0 */
    t56 = ax_msg(0x4008000000000214, "stringWithUTF8String:", 1, t55 + 0x0);  /* 0x10102b9e4 */
    t57 = (uint64_t)_objc_retainAutoreleasedReturnValue(t56);  /* 0x10102b9ec */
    _objc_alloc(0x4008000000000225, ax_selector("stringWithUTF8String:"), t55 + 0x0);  /* 0x10102b9fc */
    t58 = ax_msg(0, "initWithUUIDString:", 1, t57);  /* 0x10102ba08 */
    _objc_release(t58);  /* 0x10102ba14 */
    /* decoy store removed: slot never read */
    if ((t58 == 0x0)) goto L_10102be6c;  /* 0x10102ba28 */
    t59 = (uint64_t)_openat(t47, t55 + 0x0, 0x1100000);  /* 0x10102ba3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c908, t59 >> 0x0));  /* table 101e8c908, 64 entries */  /* 0x10102ba54 */
    return 0;  /* 0x10102ba54 */
    t60 = (uint64_t)_openat(t59, 0x101e8a000, 0x1100000);  /* 0x10102ba70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c938, t60 >> 0x0));  /* table 101e8c938, 64 entries */  /* 0x10102ba8c */
    return 0;  /* 0x10102ba8c */
    t61 = (uint64_t)___error(t60, 0x101e8a000, 0x1100000);  /* 0x10102ba90 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t61)) == 0x0)) goto L_10102bcd0;  /* 0x10102bab0 */
    t62 = (uint64_t)___error(t61, 0x101e8a000, 0x1100000);  /* 0x10102bab4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t62)) == 0x0)) goto L_10102bcd0;  /* 0x10102bad4 */
    goto L_10102bcdc;  /* 0x10102bad8 */
L_10102badc:;
    t63 = (uint64_t)___error(t62, 0x101e8a000, 0x1100000);  /* 0x10102badc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t63)) == 0x0)) goto L_10102bb24;  /* 0x10102bafc */
    t64 = (uint64_t)___error(t63, 0x101e8a000, 0x1100000);  /* 0x10102bb00 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t64)) == 0x0)) goto L_10102bb24;  /* 0x10102bb20 */
    goto L_10102be6c;  /* 0x10102bb20 */
    t65 = (uint64_t)___error(t64, 0x101e8a000, 0x1100000);  /* 0x10102bb24 */
    /* decoy store removed: slot never read */
    goto L_10102be6c;  /* 0x10102bb30 */
L_10102bb34:;
    /* decoy store removed: slot never read */
    t66 = (uint64_t)_fstat(t65, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90, 0x1100000);  /* 0x10102bb3c */
    /* decoy store removed: slot never read */
    if ((t66 == 0x0)) goto L_10102bb60;  /* 0x10102bb5c */
    goto L_10102be40;  /* 0x10102bb5c */
    /* 0x10102bb88: ccmp x9, x8, #2, eq */
    /* decoy store removed: slot never read */
    if (((((*(uint16_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) + 0x4)) ^ 0x0) | 0x0) < 0x0)) goto L_10102bba4;  /* 0x10102bba0 */
    goto L_10102be40;  /* 0x10102bba0 */
    /* decoy store removed: slot never read */
    t67 = ax_msg(0x4008000000000219, "dataWithLength:", 1, *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) + 0x60));  /* 0x10102bbb4 */
    t68 = (uint64_t)_objc_retainAutoreleasedReturnValue(t67);  /* 0x10102bbbc */
    t69 = ax_msg(t68, "length", 1, *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) + 0x60));  /* 0x10102bbc8 */
    /* decoy store removed: slot never read */
    if ((t69 == 0x0)) goto L_10102bce8;  /* 0x10102bbec */
    /* decoy store removed: slot never read */
L_10102bc00:;
    _objc_retainAutorelease(t68, ax_selector("length"), *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) + 0x60));  /* 0x10102bc04 */
    t70 = ax_msg(0, "mutableBytes", 1, *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) + 0x60));  /* 0x10102bc0c */
    t71 = ax_msg(t68, "length", 1, *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) + 0x60));  /* 0x10102bc20 */
    t72 = (uint64_t)_read(t65, t70 + 0x0, t71 - 0x0);  /* 0x10102bc30 */
    /* decoy store removed: slot never read */
    if ((t72 > 0x0)) {
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((0x101e8c988) + ((t72 >> 0x0) & 0x0)));  /* runtime-computed target */  /* 0x10102bc70 */
        return 0;  /* 0x10102bc70 */
        t73 = (uint64_t)___error(t72, t70 + 0x0, t71 - 0x0);  /* 0x10102bc74 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(t73)) == 0x0)) goto L_10102bc98;  /* 0x10102bc94 */
        goto L_10102bce8;  /* 0x10102bc94 */
        goto L_10102bca4;  /* 0x10102bc98 */
    }
L_10102bca4:;
    t74 = ax_msg(t70, "length", 1, t71 - 0x0);  /* 0x10102bcac */
    /* decoy store removed: slot never read */
    if (((t73 + 0x0) < t74)) goto L_10102bccc;  /* 0x10102bcc8 */
    goto L_10102bce8;  /* 0x10102bcc8 */
    goto L_10102bc00;  /* 0x10102bccc */
L_10102bcd0:;
    t75 = (uint64_t)___error(t74, ax_selector("length"), t71 - 0x0);  /* 0x10102bcd0 */
    /* decoy store removed: slot never read */
L_10102bcdc:;
    _close(t73 + 0x0);  /* 0x10102bce0 */
    goto L_10102be6c;  /* 0x10102bce4 */
L_10102bce8:;
    t76 = ax_msg(t70, "length", 1, t71 - 0x0);  /* 0x10102bcf0 */
    /* decoy store removed: slot never read */
    if (((t73 + 0x0) == t76)) {
        goto L_10102be38;  /* 0x10102bd18 */
    }
    t77 = ax_msg(0x400800000000021d, "propertyListWithData:options:format:error:", 4, 0x0, 0x0, 0x0, 0x0);  /* 0x10102bd38 */
    t78 = (uint64_t)_objc_retainAutoreleasedReturnValue(t77);  /* 0x10102bd40 */
    t79 = ax_msg(0x4008000000000212, "class", 1, 0x0);  /* 0x10102bd54 */
    t80 = ax_msg(t78, "isKindOfClass:", 1, t79);  /* 0x10102bd64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c9c8, t80));  /* table 101e8c9c8, 64 entries */  /* 0x10102bd7c */
    return 0;  /* 0x10102bd7c */
    goto L_10102bda4;  /* 0x10102bd84 */
L_10102bd88:;
    ax_msg(t78, "objectForKeyedSubscript:", 1, 0x101e8a000);  /* 0x10102bd98 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10102bda0 */
L_10102bda4:;
    /* decoy store removed: slot never read */
    t81 = ax_msg(0, "isEqualToString:", 1, 0x101e8a000);  /* 0x10102bdb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c9d8, t81));  /* table 101e8c9d8, 64 entries */  /* 0x10102bdcc */
    return 0;  /* 0x10102bdcc */
    goto L_10102be28;  /* 0x10102bdd4 */
L_10102bdd8:;
    t82 = ax_msg(0x101e8a000, "stringByAppendingPathComponent:", 1, t57);  /* 0x10102bdf0 */
    t83 = (uint64_t)_objc_retainAutoreleasedReturnValue(t82);  /* 0x10102bdf8 */
    /* decoy store removed: slot never read */
    t84 = ax_msg(0x0, "fileURLWithPath:isDirectory:", 2, t83, 0x0);  /* 0x10102be10 */
    t85 = (uint64_t)_objc_retainAutoreleasedReturnValue(t84);  /* 0x10102be18 */
    _objc_release(t83);  /* 0x10102be24 */
L_10102be28:;
    _objc_release(0);  /* 0x10102be2c */
    _objc_release(ax_selector("mutableBytes"));  /* 0x10102be34 */
L_10102be38:;
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x68));  /* 0x10102be3c */
    _close(t65);  /* 0x10102be44 */
    _close(t59);  /* 0x10102be4c */
    /* decoy store removed: slot never read */
    if ((t85 == 0x0)) goto L_10102be6c;  /* 0x10102be68 */
    goto L_10102c7b0;  /* 0x10102be68 */
L_10102be6c:;
    _objc_release(t57);  /* 0x10102be74 */
    t86 = (uint64_t)___error(0, ax_selector("fileURLWithPath:isDirectory:"), t83);  /* 0x10102be78 */
    *(uint64_t *)(t86) = 0;  /* 0x10102be7c */
    t87 = (uint64_t)_readdir(((uint64_t)ax_frame) + 0x0, ax_selector("fileURLWithPath:isDirectory:"), t83);  /* 0x10102be84 */
    /* decoy store removed: slot never read */
    if ((t87 == 0x0)) goto L_10102bea8;  /* 0x10102bea4 */
    goto L_10102b9b0;  /* 0x10102bea4 */
    t88 = (uint64_t)___error(t87, ax_selector("fileURLWithPath:isDirectory:"), t83);  /* 0x10102bea8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t88)) == 0x0)) goto L_10102bee0;  /* 0x10102bed0 */
    t89 = (uint64_t)___error(t88, ax_selector("fileURLWithPath:isDirectory:"), t83);  /* 0x10102bed4 */
L_10102bee0:;
    t90 = (uint64_t)_closedir(((uint64_t)ax_frame) + 0x0, ax_selector("fileURLWithPath:isDirectory:"), t83);  /* 0x10102bee4 */
    _close(t47);  /* 0x10102beec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8ca28, 0x1));  /* table 101e8ca28, 64 entries */  /* 0x10102bf08 */
    return 0;  /* 0x10102bf08 */
    goto L_10102bf68;  /* 0x10102bf10 */
L_10102bf14:;
L_10102bf1c:;
    t91 = sub_10102cce0(a0, 0x101e8a000, t87, 0x0, 0x0, 0x0);  /* 0x10102bf28 */
    _objc_release(0x101e8a000);  /* 0x10102bf30 */
    goto L_10102bf64;  /* 0x10102bf34 */
L_10102bf38:;
    t92 = (uint64_t)___error(0, 0x101e8a000, t87);  /* 0x10102bf38 */
    _close(t87);  /* 0x10102bf44 */
L_10102bf48:;
    _close(t47);  /* 0x10102bf4c */
    t93 = sub_10102cce0(a0, 0x101e8a000, *(uint32_t *)(t92), 0x0, 0x0, 0x0);  /* 0x10102bf60 */
L_10102bf64:;
L_10102bf68:;
    _objc_release(*(uint32_t *)(t89));  /* 0x10102bf6c */
    _objc_release(0x0);  /* 0x10102bf74 */
    t94 = objc_msgSend(0x0, t26);  /* 0x10102bf80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8ca48, t94));  /* table 101e8ca48, 64 entries */  /* 0x10102bf98 */
    return 0;  /* 0x10102bf98 */
    goto L_10102c3c4;  /* 0x10102bfa8 */
L_10102bfac:;
    t95 = ax_msg(0x0, "path", 1, *(uint32_t *)(t92));  /* 0x10102bfb8 */
    t96 = (uint64_t)_objc_retainAutoreleasedReturnValue(t95);  /* 0x10102bfc0 */
    t97 = ax_msg(t96, "stringByStandardizingPath", 1, *(uint32_t *)(t92));  /* 0x10102bfd0 */
    t98 = (uint64_t)_objc_retainAutoreleasedReturnValue(t97);  /* 0x10102bfd8 */
    _objc_release(t96);  /* 0x10102bfe4 */
    t99 = ax_msg(t98, "hasPrefix:", 1, 0x101e8a000);  /* 0x10102bffc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8ca58, t99));  /* table 101e8ca58, 64 entries */  /* 0x10102c010 */
    return 0;  /* 0x10102c010 */
    goto L_10102c048;  /* 0x10102c014 */
L_10102c018:;
    t100 = ax_msg(0x101e8a000, "stringByAppendingString:", 1, t98);  /* 0x10102c02c */
    t101 = (uint64_t)_objc_retainAutoreleasedReturnValue(t100);  /* 0x10102c034 */
    _objc_release(t98);  /* 0x10102c040 */
L_10102c048:;
    t102 = sub_10102d2a4(t101, ax_selector("stringByAppendingString:"), t98, 0x0, 0x0, 0x0);  /* 0x10102c04c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8ca68, t102));  /* table 101e8ca68, 64 entries */  /* 0x10102c060 */
    return 0;  /* 0x10102c060 */
    t103 = sub_10102cce0(a0, 0x101e8a000, 0x0, 0x0, 0x0, 0x0);  /* 0x10102c074 */
    goto L_10102c3bc;  /* 0x10102c080 */
L_10102c084:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8ca78, 0x1));  /* table 101e8ca78, 64 entries */  /* 0x10102c0a4 */
    return 0;  /* 0x10102c0a4 */
    t104 = sub_100eecdb4(t103, 0x101e8a000, 0x0, 0x0, 0x0, 0x0);  /* 0x10102c0a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8ca88, t104));  /* table 101e8ca88, 64 entries */  /* 0x10102c0c4 */
    return 0;  /* 0x10102c0c4 */
    *(uint64_t *)(0x0) = 0;  /* 0x10102c0cc */
    t105 = sub_100ec87c8(t101, 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x10102c0d8 */
    t106 = (uint64_t)_objc_retain(0x0);  /* 0x10102c0e8 */
    _objc_retainAutorelease(t101, 0x0, 0x0);  /* 0x10102c0f0 */
    t107 = objc_msgSend(0, 0x0);  /* 0x10102c100 */
    t108 = (uint64_t)_open(t107, 0x1100000, 0x0);  /* 0x10102c10c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8ca98, t108 >> 0x0));  /* table 101e8ca98, 64 entries */  /* 0x10102c128 */
    return 0;  /* 0x10102c128 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x10) - 0x10) - 0x10) = 0;  /* 0x10102c130 */
    t109 = sub_10102e50c(t108, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x10) - 0x10) - 0x10, 0x0, 0x0, 0x0, 0x0);  /* 0x10102c138 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cb48, t109));  /* table 101e8cb48, 64 entries */  /* 0x10102c14c */
    return 0;  /* 0x10102c14c */
    t110 = sub_10102db88(t101, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x10) - 0x10) - 0x10, 0x0, 0x0, 0x0, 0x0);  /* 0x10102c154 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cb58, t110));  /* table 101e8cb58, 64 entries */  /* 0x10102c170 */
    return 0;  /* 0x10102c170 */
    t111 = sub_10102e50c(t108, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x10) - 0x10) - 0x10, 0x0, 0x0, 0x0, 0x0);  /* 0x10102c17c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cb68, t111));  /* table 101e8cb68, 64 entries */  /* 0x10102c198 */
    return 0;  /* 0x10102c198 */
    _close(t108);  /* 0x10102c1a0 */
    t112 = sub_10102cce0(a0, 0x101e8a000, *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x10) - 0x10) - 0x10), 0x0, 0x0, 0x0);  /* 0x10102c1b4 */
    goto L_10102c3ac;  /* 0x10102c1b8 */
L_10102c1bc:;
    t113 = (uint64_t)___error(t112, 0x101e8a000, *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x10) - 0x10) - 0x10));  /* 0x10102c1bc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t113)) == 0x0)) {
        t114 = (uint64_t)___error(t113, 0x101e8a000, *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x10) - 0x10) - 0x10));  /* 0x10102c1e0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e8cab8, /* csinc */ 0));  /* table 101e8cab8, 64 entries */  /* 0x10102c200 */
        return 0;  /* 0x10102c200 */
        _objc_retainAutorelease(t101, 0x101e8a000, *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x10) - 0x10) - 0x10));  /* 0x10102c208 */
        goto L_10102c3b4;  /* 0x10102c210 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cac8, t105));  /* table 101e8cac8, 64 entries */  /* 0x10102c224 */
    return 0;  /* 0x10102c224 */
    t115 = sub_100eecdb4(0, 0x101e8a000, *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x10) - 0x10) - 0x10), 0x0, 0x0, 0x0);  /* 0x10102c228 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cad8, t115));  /* table 101e8cad8, 64 entries */  /* 0x10102c23c */
    return 0;  /* 0x10102c23c */
    t116 = sub_100ec87c8(t101, t108, *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x10) - 0x10) - 0x10), 0x0, 0x0, 0x0);  /* 0x10102c250 */
    t117 = (uint64_t)_objc_retain(t105);  /* 0x10102c25c */
    _objc_release(0x0);  /* 0x10102c264 */
    _objc_retainAutorelease(t101, t108, *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x10) - 0x10) - 0x10));  /* 0x10102c26c */
    t118 = objc_msgSend(0, t101);  /* 0x10102c274 */
    t119 = (uint64_t)_open(t118, 0x1100000, *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x10) - 0x10) - 0x10));  /* 0x10102c280 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cae8, t119 >> 0x0));  /* table 101e8cae8, 64 entries */  /* 0x10102c2a0 */
    return 0;  /* 0x10102c2a0 */
    t120 = (uint64_t)___error(t119, 0x1100000, *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x10) - 0x10) - 0x10));  /* 0x10102c2a4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t120)) == 0x0)) goto L_10102c2ec;  /* 0x10102c2c4 */
    t121 = (uint64_t)___error(t120, 0x1100000, *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x10) - 0x10) - 0x10));  /* 0x10102c2c8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t121)) == 0x0)) goto L_10102c2ec;  /* 0x10102c2e8 */
    goto L_10102c340;  /* 0x10102c2e8 */
    t122 = sub_10102db88(t101, 0x1100000, *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x10) - 0x10) - 0x10), 0x0, 0x0, 0x0);  /* 0x10102c2f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cb18, t122));  /* table 101e8cb18, 64 entries */  /* 0x10102c304 */
    return 0;  /* 0x10102c304 */
    _objc_retainAutorelease(t101, 0x1100000, *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x10) - 0x10) - 0x10));  /* 0x10102c30c */
    t123 = objc_msgSend(0, t101);  /* 0x10102c314 */
    t124 = (uint64_t)_open(t123, 0x1100000, *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x10) - 0x10) - 0x10));  /* 0x10102c320 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cb28, t124 >> 0x0));  /* table 101e8cb28, 64 entries */  /* 0x10102c33c */
    return 0;  /* 0x10102c33c */
    t125 = (uint64_t)___error(t124, 0x1100000, *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x10) - 0x10) - 0x10));  /* 0x10102c340 */
    /* decoy store removed: slot never read */
    if ((t105 == 0x0)) {
        t126 = ax_msg(0x101e8a000, "stringByAppendingString:", 1, t105);  /* 0x10102c378 */
        t127 = (uint64_t)_objc_retainAutoreleasedReturnValue(t126);  /* 0x10102c380 */
        goto L_10102c394;  /* 0x10102c388 */
    }
L_10102c394:;
    t128 = sub_10102cce0(a0, 0x101e8a000, *(uint32_t *)(t125), 0x0, 0x0, 0x0);  /* 0x10102c3a0 */
    _objc_release(0x101e8a000);  /* 0x10102c3a8 */
L_10102c3ac:;
L_10102c3b4:;
    _objc_release(t105);  /* 0x10102c3b8 */
L_10102c3bc:;
    _objc_release(t101);  /* 0x10102c3c0 */
L_10102c3c4:;
    _objc_release(0x0);  /* 0x10102c3c8 */
    _objc_retain(0x0);  /* 0x10102c3d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cb78, 0x0));  /* table 101e8cb78, 64 entries */  /* 0x10102c3ec */
    return 0;  /* 0x10102c3ec */
    *(uint8_t *)(t105) = 0;  /* 0x10102c3f4 */
    t129 = sub_10102c850(0x0, 0x101933000, 0x0, 0x101e8a000, 0x0, t105);  /* 0x10102c41c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cb88, t129));  /* table 101e8cb88, 64 entries */  /* 0x10102c430 */
    return 0;  /* 0x10102c430 */
    t130 = sub_10102c850(0x0, 0x101933000, 0x0, 0x0, 0x0, t105);  /* 0x10102c454 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cb98, t130));  /* table 101e8cb98, 64 entries */  /* 0x10102c468 */
    return 0;  /* 0x10102c468 */
    _close(0x0);  /* 0x10102c470 */
L_10102c480:;
    goto L_10102c494;  /* 0x10102c484 */
L_10102c488:;
L_10102c494:;
    _objc_release(0x0);  /* 0x10102c498 */
L_10102c49c:;
    _objc_release(0x0);  /* 0x10102c4a0 */
    _objc_release(0x0);  /* 0x10102c4a8 */
    _objc_release(t105);  /* 0x10102c4b0 */
    return (uint64_t)0x0;  /* 0x10102c4d4 */
    t131 = sub_10102c850(0x0, 0x101933000, 0x0, 0x0, 0x0, t105);  /* 0x10102c4f8 */
    _close(0x0);  /* 0x10102c504 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cba8, t131));  /* table 101e8cba8, 64 entries */  /* 0x10102c524 */
    return 0;  /* 0x10102c524 */
    t132 = ax_msg(t131, "setObject:forKey:", 2, 0x0, 0x101e8a000);  /* 0x10102c540 */
    t133 = ax_msg(t131, "synchronize", 1, 0x0);  /* 0x10102c550 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cbb8, t133));  /* table 101e8cbb8, 64 entries */  /* 0x10102c568 */
    return 0;  /* 0x10102c568 */
    t134 = sub_10102cce0(a0, 0x101e8a000, 0x0, 0x101e8a000, 0x0, t105);  /* 0x10102c57c */
    goto L_10102c480;  /* 0x10102c584 */
L_10102c588:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8ca38, /* csinc */ 0));  /* table 101e8ca38, 64 entries */  /* 0x10102c5a8 */
    return 0;  /* 0x10102c5a8 */
    t135 = ax_msg(0x101e8a000, "stringByAppendingString:", 1, *(uint64_t *)(((uint64_t)ax_frame) + 0x70));  /* 0x10102c5bc */
    t136 = (uint64_t)_objc_retainAutoreleasedReturnValue(t135);  /* 0x10102c5c4 */
    goto L_10102c63c;  /* 0x10102c5cc */
L_10102c5d0:;
    t137 = ax_msg(0x0, "isAbsolutePath", 1, *(uint64_t *)(((uint64_t)ax_frame) + 0x70));  /* 0x10102c5dc */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc68) */  /* 0x10102c5f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c7b8, t137));  /* table 101e8c7b8, 64 entries */  /* 0x10102c604 */
    return 0;  /* 0x10102c604 */
    t138 = ax_msg(0x400800000000021f, "fileURLWithPath:isDirectory:", 2, 0x0, 0x0);  /* 0x10102c620 */
    t139 = (uint64_t)_objc_retainAutoreleasedReturnValue(t138);  /* 0x10102c628 */
    goto L_10102b56c;  /* 0x10102c630 */
L_10102c634:;
L_10102c63c:;
    t140 = sub_10102cce0(a0, 0x101e8a000, ((*(uint32_t *)(t89)) == 0x0 ? 0x0 : *(uint32_t *)(t89)), 0x0, 0x0, t105);  /* 0x10102c650 */
    _objc_release(0x101e8a000);  /* 0x10102c658 */
    goto L_10102bf64;  /* 0x10102c660 */
L_10102c664:;
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc80) */  /* 0x10102c670 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c6e8, 0x1));  /* table 101e8c6e8, 64 entries */  /* 0x10102c690 */
    return 0;  /* 0x10102c690 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc88) */  /* 0x10102c6a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c6f8, 0x1));  /* table 101e8c6f8, 64 entries */  /* 0x10102c6bc */
    return 0;  /* 0x10102c6bc */
    _free(0x0);  /* 0x10102c6cc */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x0)) == 0x0)) goto L_10102c70c;  /* 0x10102c6e0 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc90) */  /* 0x10102c6f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c718, 0x0));  /* table 101e8c718, 64 entries */  /* 0x10102c708 */
    return 0;  /* 0x10102c708 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc98) */  /* 0x10102c718 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc68) */  /* 0x10102c728 */
    goto L_10102b2d0;  /* 0x10102c72c */
L_10102c730:;
    t141 = objc_msgSend(0x0, *(uint32_t *)(t89));  /* 0x10102c74c */
    t142 = (uint64_t)_objc_retainAutoreleasedReturnValue(t141);  /* 0x10102c754 */
    t143 = (uint64_t)_NSSelectorFromString(0x101e8a000, *(uint32_t *)(t89), 0x101e8a000);  /* 0x10102c764 */
    t144 = objc_msgSend(t142, 0x101e8a000);  /* 0x10102c778 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8c858, t144));  /* table 101e8c858, 64 entries */  /* 0x10102c790 */
    return 0;  /* 0x10102c790 */
    t145 = objc_msgSend(t142, t143);  /* 0x10102c79c */
    t146 = (uint64_t)_objc_retainAutoreleasedReturnValue(t145);  /* 0x10102c7a4 */
    goto L_10102b6bc;  /* 0x10102c7ac */
L_10102c7b0:;
    _objc_release(t143);  /* 0x10102c7b4 */
    goto L_10102bee0;  /* 0x10102c7bc */
L_10102c7c0:;
    ax_msg(0x400800000000021f, "fileURLWithPath:isDirectory:", 2, t142, 0x0);  /* 0x10102c7e8 */
    t147 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x10102c7f0 */
    *(uint64_t *)(0x102083000 + 0xc18) = t147;  /* 0x10102c7fc */
    _objc_release(*(uint64_t *)(0x102083000 + 0xc18));  /* 0x10102c804 */
    _objc_retain(0x0);  /* 0x10102c810 */
    goto L_10102b2d4;  /* 0x10102c814 */
L_10102c818:;
    goto L_10102c838;  /* 0x10102c818 */
L_10102c81c:;
    goto L_10102c838;  /* 0x10102c81c */
L_10102c820:;
    goto L_10102c838;  /* 0x10102c820 */
L_10102c824:;
    goto L_10102c838;  /* 0x10102c824 */
L_10102c828:;
    goto L_10102c838;  /* 0x10102c828 */
L_10102c82c:;
    goto L_10102c838;  /* 0x10102c82c */
L_10102c830:;
    goto L_10102c838;  /* 0x10102c830 */
L_10102c834:;
L_10102c838:;
    t148 = (uint64_t)_objc_sync_exit(0x101e8a000, ax_selector("fileURLWithPath:isDirectory:"), t142);  /* 0x10102c844 */
    __Unwind_Resume(0, ax_selector("fileURLWithPath:isDirectory:"), t142);  /* 0x10102c84c */
L_10102844c:;  /* target 0x10102844c was not a block leader */
    /* control continues at the address above */
L_10102aea4:;  /* target 0x10102aea4 was not a block leader */
    /* control continues at the address above */
L_10102af10:;  /* target 0x10102af10 was not a block leader */
    /* control continues at the address above */
L_10102b1b8:;  /* target 0x10102b1b8 was not a block leader */
    /* control continues at the address above */
L_10102b248:;  /* target 0x10102b248 was not a block leader */
    /* control continues at the address above */
L_10102b29c:;  /* target 0x10102b29c was not a block leader */
    /* control continues at the address above */
L_10102b2c0:;  /* target 0x10102b2c0 was not a block leader */
    /* control continues at the address above */
L_10102b45c:;  /* target 0x10102b45c was not a block leader */
    /* control continues at the address above */
L_10102b500:;  /* target 0x10102b500 was not a block leader */
    /* control continues at the address above */
L_10102b520:;  /* target 0x10102b520 was not a block leader */
    /* control continues at the address above */
L_10102b558:;  /* target 0x10102b558 was not a block leader */
    /* control continues at the address above */
L_10102b598:;  /* target 0x10102b598 was not a block leader */
    /* control continues at the address above */
L_10102b770:;  /* target 0x10102b770 was not a block leader */
    /* control continues at the address above */
L_10102b9b0:;  /* target 0x10102b9b0 was not a block leader */
    /* control continues at the address above */
L_10102bb24:;  /* target 0x10102bb24 was not a block leader */
    /* control continues at the address above */
L_10102bb60:;  /* target 0x10102bb60 was not a block leader */
    /* control continues at the address above */
L_10102bba4:;  /* target 0x10102bba4 was not a block leader */
    /* control continues at the address above */
L_10102bc98:;  /* target 0x10102bc98 was not a block leader */
    /* control continues at the address above */
L_10102bccc:;  /* target 0x10102bccc was not a block leader */
    /* control continues at the address above */
L_10102be40:;  /* target 0x10102be40 was not a block leader */
    /* control continues at the address above */
L_10102bea8:;  /* target 0x10102bea8 was not a block leader */
    /* control continues at the address above */
L_10102c2ec:;  /* target 0x10102c2ec was not a block leader */
    /* control continues at the address above */
L_10102c340:;  /* target 0x10102c340 was not a block leader */
    /* control continues at the address above */
L_10102c70c:;  /* target 0x10102c70c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10102c850(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10102c850 */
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
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x102083cbc)) == 0x0)) goto L_10102c958;  /* 0x10102c954 */
    goto L_10102ca88;  /* 0x10102c954 */
    *(uint8_t *)(0x101e8a758) = 0x2f;  /* 0x10102c974 */
    /* 0x10102c984: bfxil w10, w9, #0, #7 */
    *(uint8_t *)(0x101e8a758 + 0x1) = 0x80;  /* 0x10102c98c */
    *(uint8_t *)(0x101e8a74f) = 0x53;  /* 0x10102c9b8 */
    *(uint8_t *)(0x101e8a74f + 0x1) = 0x55;  /* 0x10102c9c4 */
    *(uint8_t *)(0x101e8a74f + 0x2) = 0x42;  /* 0x10102c9d4 */
    *(uint8_t *)(0x101e8a74f + 0x3) = 0x44;  /* 0x10102c9f0 */
    *(uint8_t *)(0x101e8a74f + 0x4) = 0x7b;  /* 0x10102ca08 */
    /* 0x10102ca14: bfxil w12, w10, #0, #7 */
    *(uint8_t *)(0x101e8a74f + 0x5) = 0xd2;  /* 0x10102ca18 */
    *(uint8_t *)(0x101e8a74f + 0x6) = 0x42;  /* 0x10102ca30 */
    *(uint8_t *)(0x101e8a744) = 0x5c;  /* 0x10102ca58 */
    *(uint8_t *)(0x101e8a744 + 0x1) = 0x55;  /* 0x10102ca68 */
    *(uint8_t *)(0x101e8a744 + 0x2) = 0x50;  /* 0x10102ca78 */
    *(uint8_t *)(0x101e8a744 + 0x3) = 0x0;  /* 0x10102ca84 */
    *(uint64_t *)(0x102083cbc) = 0x1;  /* 0x10102ca8c */
    t1 = (uint64_t)_objc_retain(a4);  /* 0x10102ca94 */
    t2 = (uint64_t)_dup(a0, a1, a2);  /* 0x10102ca9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cbd8, t2 >> 0x1f));  /* table 101e8cbd8, 64 entries */  /* 0x10102cab4 */
    return 0;  /* 0x10102cab4 */
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) goto L_10102cb50;  /* 0x10102cadc */
    t3 = (uint64_t)_openat(t2, *(uint64_t *)((a1) + (0x0)), 0x1100100);  /* 0x10102caf0 */
    t4 = (uint64_t)___error(t3, *(uint64_t *)((a1) + (0x0)), 0x1100100);  /* 0x10102caf8 */
    _close(t2);  /* 0x10102cb04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cc08, t3 >> 0x1f));  /* table 101e8cc08, 64 entries */  /* 0x10102cb20 */
    return 0;  /* 0x10102cb20 */
    /* decoy store removed: slot never read */
    if ((0x1 == a2)) goto L_10102cb50;  /* 0x10102cb4c */
    goto L_10102cae0;  /* 0x10102cb4c */
    t5 = ax_msg(0x4008000000000226, "arrayWithCapacity:", 1, a2);  /* 0x10102cb70 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x10102cb78 */
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) goto L_10102cc24;  /* 0x10102cb90 */
L_10102cbac:;
    t7 = objc_msgSend(0x4008000000000214, *(uint32_t *)(t4));  /* 0x10102cbb8 */
    t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x10102cbc0 */
    t9 = objc_msgSend(t6, 0x1);  /* 0x10102cbd4 */
    _objc_release(t8);  /* 0x10102cbdc */
    /* decoy store removed: slot never read */
    if ((0x1 == a2)) goto L_10102cc24;  /* 0x10102cbfc */
    goto L_10102cbac;  /* 0x10102cc00 */
L_10102cc04:;
    t10 = (uint64_t)___error(0, 0x1, t8);  /* 0x10102cc04 */
L_10102cc18:;
    t11 = sub_10102cce0(0x10193e000, 0x101e8a780, *(uint32_t *)(t10), a3, a4, a5);  /* 0x10102cc18 */
    goto L_10102cc7c;  /* 0x10102cc20 */
L_10102cc24:;
    t12 = ax_msg(t6, "componentsJoinedByString:", 1, 0x101e8a760);  /* 0x10102cc38 */
    t13 = (uint64_t)_objc_retainAutoreleasedReturnValue(t12);  /* 0x10102cc40 */
    t14 = sub_101031ea0(t3, ax_selector("componentsJoinedByString:"), a4, t13, *(uint64_t *)(((uint64_t)ax_frame) + 0x0), *(uint64_t *)(((uint64_t)ax_frame) + 0x8));  /* 0x10102cc5c */
    _close(t3);  /* 0x10102cc68 */
    _objc_release(t13);  /* 0x10102cc70 */
    _objc_release(t6);  /* 0x10102cc78 */
L_10102cc7c:;
    _objc_release(a4);  /* 0x10102cc80 */
    return (uint64_t)t14;  /* 0x10102cca4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c0)) + (((*(uint32_t *)(t4)) == 0x2 ? 1 : 0))));  /* runtime-computed target */  /* 0x10102ccc0 */
    return 0;  /* 0x10102ccc0 */
    goto L_10102cc18;  /* 0x10102ccd4 */
L_10102ccd8:;
    goto L_10102cc7c;  /* 0x10102ccdc */
L_10102c958:;  /* target 0x10102c958 was not a block leader */
    /* control continues at the address above */
L_10102ca88:;  /* target 0x10102ca88 was not a block leader */
    /* control continues at the address above */
L_10102cae0:;  /* target 0x10102cae0 was not a block leader */
    /* control continues at the address above */
L_10102cb50:;  /* target 0x10102cb50 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10102cce0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10102cce0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083cc0)) == 0x0)) {
        goto L_10102d17c;  /* 0x10102cd70 */
        *(uint8_t *)(0x101e8a810) = 0x6f;  /* 0x10102cd98 */
        *(uint8_t *)(0x101e8a810 + 0x1) = 0x6f;  /* 0x10102cda8 */
        *(uint8_t *)(0x101e8a810 + 0x2) = 0x6d;  /* 0x10102cdb4 */
        *(uint8_t *)(0x101e8a810 + 0x3) = 0x2e;  /* 0x10102cdc4 */
        *(uint8_t *)(0x101e8a810 + 0x4) = 0x61;  /* 0x10102cdd4 */
        *(uint8_t *)(0x101e8a810 + 0x5) = 0x66666678;  /* 0x10102cde0 */
        *(uint8_t *)(0x101e8a810 + 0x6) = 0xffffff2e;  /* 0x10102cdec */
        *(uint8_t *)(0x101e8a810 + 0x7) = 0x61;  /* 0x10102cdf8 */
        *(uint8_t *)(0x101e8a810 + 0x8) = 0x7a;  /* 0x10102ce10 */
        *(uint8_t *)(0x101e8a810 + 0x9) = 0x2e;  /* 0x10102ce20 */
        *(uint8_t *)(0x101e8a810 + 0xa) = 0x7d;  /* 0x10102ce38 */
        *(uint8_t *)(0x101e8a810 + 0xb) = 0x61;  /* 0x10102ce5c */
        *(uint8_t *)(0x101e8a810 + 0xc) = 0x72;  /* 0x10102ce68 */
        *(uint8_t *)(0x101e8a810 + 0xd) = 0x67;  /* 0x10102ce84 */
        *(uint8_t *)(0x101e8a810 + 0xe) = 0x44444465;  /* 0x10102ce90 */
        *(uint8_t *)(0x101e8a810 + 0xf) = 0xcf;  /* 0x10102cea8 */
        *(uint8_t *)(0x101e8a810 + 0x10) = 0x2d;  /* 0x10102ceb8 */
        *(uint8_t *)(0x101e8a810 + 0x11) = 0x63;  /* 0x10102ced8 */
        *(uint8_t *)(0x101e8a810 + 0x12) = 0x6f;  /* 0x10102cefc */
        *(uint8_t *)(0x101e8a810 + 0x13) = 0xffffff6e;  /* 0x10102cf08 */
        *(uint8_t *)(0x101e8a810 + 0x14) = 0x7c;  /* 0x10102cf20 */
        *(uint8_t *)(0x101e8a810 + 0x15) = 0x61;  /* 0x10102cf34 */
        *(uint8_t *)(0x101e8a810 + 0x16) = 0x69;  /* 0x10102cf44 */
        /* 0x10102cf50: bfxil w13, w12, #0, #6 */
        *(uint8_t *)(0x101e8a810 + 0x17) = 0xae;  /* 0x10102cf54 */
        *(uint8_t *)(0x101e8a810 + 0x18) = 0x7d;  /* 0x10102cf68 */
        *(uint8_t *)(0x101e8a810 + 0x19) = 0x72;  /* 0x10102cf78 */
        *(uint8_t *)(0x101e8a810 + 0x1a) = 0x2d;  /* 0x10102cf84 */
        *(uint8_t *)(0x101e8a810 + 0x1b) = 0x63;  /* 0x10102cf94 */
        *(uint8_t *)(0x101e8a810 + 0x1c) = 0x6c;  /* 0x10102cfa0 */
        *(uint8_t *)(0x101e8a810 + 0x1d) = 0x65;  /* 0x10102cfb0 */
        *(uint8_t *)(0x101e8a810 + 0x1e) = 0x61;  /* 0x10102cfc0 */
        *(uint8_t *)(0x101e8a810 + 0x1f) = 0x6e;  /* 0x10102cfd0 */
        *(uint8_t *)(0x101e8a810 + 0x20) = 0x75;  /* 0x10102cfdc */
        *(uint8_t *)(0x101e8a810 + 0x21) = 0x70;  /* 0x10102d000 */
        *(uint8_t *)(0x101e8a810 + 0x22) = 0x0;  /* 0x10102d004 */
        *(uint8_t *)(0x101e8a7d0) = 0x45;  /* 0x10102d024 */
        *(uint8_t *)(0x101e8a7d0 + 0x1) = 0x52;  /* 0x10102d040 */
        *(uint8_t *)(0x101e8a7d0 + 0x2) = 0x77;  /* 0x10102d058 */
        *(uint8_t *)(0x101e8a7d0 + 0x3) = 0x4f;  /* 0x10102d070 */
        *(uint8_t *)(0x101e8a7d0 + 0x4) = 0xd3;  /* 0x10102d088 */
        *(uint8_t *)(0x101e8a7d0 + 0x5) = 0x2f;  /* 0x10102d09c */
        *(uint8_t *)(0x101e8a7d0 + 0x6) = 0x33;  /* 0x10102d0d0 */
        *(uint8_t *)(0x101e8a7d0 + 0x7) = 0x30;  /* 0x10102d0e4 */
        *(uint8_t *)(0x101e8a7d0 + 0x8) = 0x38;  /* 0x10102d0f8 */
        *(uint8_t *)(0x101e8a7d0 + 0x9) = 0x2d;  /* 0x10102d114 */
        *(uint8_t *)(0x101e8a7d0 + 0xa) = 0xa6;  /* 0x10102d12c */
        *(uint8_t *)(0x101e8a7d0 + 0xb) = 0xbf;  /* 0x10102d130 */
        *(uint8_t *)(0x101e8a7d0 + 0xc) = 0x6f;  /* 0x10102d148 */
        *(uint8_t *)(0x101e8a7d0 + 0xd) = 0x3d;  /* 0x10102d168 */
        *(uint8_t *)(0x101e8a7d0 + 0xe) = 0x9b;  /* 0x10102d16c */
        *(uint8_t *)(0x101e8a7d0 + 0xf) = 0x2c;  /* 0x10102d178 */
        *(uint64_t *)(0x102083cc0) = 0x1;  /* 0x10102d180 */
        /* decoy store removed: slot never read */
        if ((a0 == 0x0)) {
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + -0x10) = a1;  /* 0x10102d1c0 */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + -0x8) = a2;  /* 0x10102d1c0 */
            ax_msg(0x4008000000000214, "stringWithFormat:", 1, 0x101e8a840);  /* 0x10102d1d0 */
            t1 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x10102d1d8 */
            *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd78));  /* 0x10102d1fc */
            *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = t1;  /* 0x10102d200 */
            t2 = ax_msg(0x4008000000000212, "dictionaryWithObjects:forKeys:count:", 3, ((uint64_t)ax_frame) + 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, 0x1);  /* 0x10102d220 */
            t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x10102d228 */
            ax_msg(x24, "errorWithDomain:code:userInfo:", 3, 0x101e8a860, a2, t3);  /* 0x10102d24c */
            t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x10102d254 */
            t5 = (uint64_t)_objc_autorelease(t4, ax_selector("errorWithDomain:code:userInfo:"), 0x101e8a860);  /* 0x10102d258 */
            *(uint64_t *)(a0) = t5;  /* 0x10102d25c */
            _objc_release(t3);  /* 0x10102d264 */
            _objc_release(t1);  /* 0x10102d26c */
            if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
            L_10102d288:;
                return (uint64_t)0;  /* 0x10102d29c */
            }
            ___stack_chk_fail(0, ax_selector("errorWithDomain:code:userInfo:"), 0x101e8a860);  /* 0x10102d2a0 */
        }
        /* control continues at the address above */
    L_10102d17c:;  /* target 0x10102d17c was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
}

uint64_t sub_10102d2a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10102d2a4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083cc4)) == 0x0)) goto L_10102d32c;  /* 0x10102d328 */
    goto L_10102da88;  /* 0x10102d328 */
    *(uint8_t *)(0x101e8a910) = 0x3f;  /* 0x10102d34c */
    *(uint8_t *)(0x101e8a910 + 0x1) = 0xb5;  /* 0x10102d368 */
    *(uint8_t *)(0x101e8a910 + 0x2) = 0x61;  /* 0x10102d378 */
    *(uint8_t *)(0x101e8a910 + 0x3) = 0xffffffbe;  /* 0x10102d394 */
    *(uint8_t *)(0x101e8a910 + 0x4) = 0xc8;  /* 0x10102d3b4 */
    *(uint8_t *)(0x101e8a910 + 0x5) = 0x6d;  /* 0x10102d3d0 */
    *(uint8_t *)(0x101e8a910 + 0x6) = 0x6f;  /* 0x10102d3e0 */
    *(uint8_t *)(0x101e8a910 + 0x7) = 0x62;  /* 0x10102d3f0 */
    *(uint8_t *)(0x101e8a910 + 0x8) = 0x69;  /* 0x10102d40c */
    *(uint8_t *)(0x101e8a910 + 0x9) = 0x6c;  /* 0x10102d428 */
    *(uint8_t *)(0x101e8a910 + 0xa) = 0x6f;  /* 0x10102d43c */
    *(uint8_t *)(0x101e8a910 + 0xb) = 0x2f;  /* 0x10102d448 */
    *(uint8_t *)(0x101e8a910 + 0xc) = 0x43;  /* 0x10102d454 */
    *(uint8_t *)(0x101e8a910 + 0xd) = 0x6f;  /* 0x10102d470 */
    *(uint8_t *)(0x101e8a910 + 0xe) = 0x6e;  /* 0x10102d48c */
    *(uint8_t *)(0x101e8a910 + 0xf) = 0x74;  /* 0x10102d4ac */
    *(uint8_t *)(0x101e8a910 + 0x10) = 0xee;  /* 0x10102d4c4 */
    *(uint8_t *)(0x101e8a910 + 0x11) = 0x79;  /* 0x10102d4d8 */
    *(uint8_t *)(0x101e8a910 + 0x12) = 0x6e;  /* 0x10102d4f4 */
    *(uint8_t *)(0x101e8a910 + 0x13) = 0x65;  /* 0x10102d504 */
    *(uint8_t *)(0x101e8a910 + 0x14) = 0x8d;  /* 0x10102d524 */
    *(uint8_t *)(0x101e8a910 + 0x15) = 0xaaaaaa73;  /* 0x10102d530 */
    *(uint8_t *)(0x101e8a910 + 0x16) = 0x2f;  /* 0x10102d540 */
    *(uint8_t *)(0x101e8a910 + 0x17) = 0x44;  /* 0x10102d550 */
    *(uint8_t *)(0x101e8a910 + 0x18) = 0x61;  /* 0x10102d56c */
    *(uint8_t *)(0x101e8a910 + 0x19) = 0x7d;  /* 0x10102d584 */
    *(uint8_t *)(0x101e8a910 + 0x1a) = 0x6f;  /* 0x10102d598 */
    *(uint8_t *)(0x101e8a910 + 0x1b) = 0x2f;  /* 0x10102d5b4 */
    *(uint8_t *)(0x101e8a910 + 0x1c) = 0x41;  /* 0x10102d5d8 */
    *(uint8_t *)(0x101e8a910 + 0x1d) = 0x70;  /* 0x10102d5e4 */
    *(uint8_t *)(0x101e8a910 + 0x1e) = 0x70;  /* 0x10102d600 */
    *(uint8_t *)(0x101e8a910 + 0x1f) = 0x6c;  /* 0x10102d60c */
    *(uint8_t *)(0x101e8a910 + 0x20) = 0x69;  /* 0x10102d618 */
    *(uint8_t *)(0x101e8a910 + 0x21) = 0x7b;  /* 0x10102d630 */
    *(uint8_t *)(0x101e8a910 + 0x22) = 0x9e;  /* 0x10102d648 */
    *(uint8_t *)(0x101e8a910 + 0x23) = 0x74;  /* 0x10102d664 */
    *(uint8_t *)(0x101e8a910 + 0x24) = 0x96;  /* 0x10102d680 */
    *(uint8_t *)(0x101e8a910 + 0x25) = 0x6f;  /* 0x10102d69c */
    *(uint8_t *)(0x101e8a910 + 0x26) = 0x6e;  /* 0x10102d6ac */
    *(uint8_t *)(0x101e8a910 + 0x27) = 0x0;  /* 0x10102d6c8 */
    *(uint8_t *)(0x101e8a8b0) = 0x2f;  /* 0x10102d6f4 */
    *(uint8_t *)(0x101e8a8b0 + 0x1) = 0x70;  /* 0x10102d700 */
    *(uint8_t *)(0x101e8a8b0 + 0x2) = 0x72;  /* 0x10102d724 */
    *(uint8_t *)(0x101e8a8b0 + 0x3) = 0x96;  /* 0x10102d744 */
    *(uint8_t *)(0x101e8a8b0 + 0x4) = 0x76;  /* 0x10102d750 */
    *(uint8_t *)(0x101e8a8b0 + 0x5) = 0x69;  /* 0x10102d764 */
    *(uint8_t *)(0x101e8a8b0 + 0x6) = 0x74;  /* 0x10102d774 */
    *(uint8_t *)(0x101e8a8b0 + 0x7) = 0x65;  /* 0x10102d780 */
    *(uint8_t *)(0x101e8a8b0 + 0x8) = 0x2f;  /* 0x10102d794 */
    *(uint8_t *)(0x101e8a8b0 + 0x9) = 0x76;  /* 0x10102d7a0 */
    *(uint8_t *)(0x101e8a8b0 + 0xa) = 0x9e;  /* 0x10102d7c0 */
    *(uint8_t *)(0x101e8a8b0 + 0xb) = 0x72;  /* 0x10102d7cc */
    *(uint8_t *)(0x101e8a8b0 + 0xc) = 0x2f;  /* 0x10102d7dc */
    *(uint8_t *)(0x101e8a8b0 + 0xd) = 0x6d;  /* 0x10102d7ec */
    *(uint8_t *)(0x101e8a8b0 + 0xe) = 0xa3;  /* 0x10102d808 */
    *(uint8_t *)(0x101e8a8b0 + 0xf) = 0x62;  /* 0x10102d818 */
    *(uint8_t *)(0x101e8a8b0 + 0x10) = 0x69;  /* 0x10102d828 */
    *(uint8_t *)(0x101e8a8b0 + 0x11) = 0xffffff6c;  /* 0x10102d834 */
    *(uint8_t *)(0x101e8a8b0 + 0x12) = 0x65;  /* 0x10102d844 */
    *(uint8_t *)(0x101e8a8b0 + 0x13) = 0x2f;  /* 0x10102d854 */
    *(uint8_t *)(0x101e8a8b0 + 0x14) = 0x43;  /* 0x10102d878 */
    *(uint8_t *)(0x101e8a8b0 + 0x15) = 0x6f;  /* 0x10102d884 */
    *(uint8_t *)(0x101e8a8b0 + 0x16) = 0x6e;  /* 0x10102d890 */
    *(uint8_t *)(0x101e8a8b0 + 0x17) = 0xcccccc74;  /* 0x10102d89c */
    *(uint8_t *)(0x101e8a8b0 + 0x18) = 0x61;  /* 0x10102d8a8 */
    *(uint8_t *)(0x101e8a8b0 + 0x19) = 0x69;  /* 0x10102d8c0 */
    *(uint8_t *)(0x101e8a8b0 + 0x1a) = 0x6f;  /* 0x10102d8d4 */
    *(uint8_t *)(0x101e8a8b0 + 0x1b) = 0x65;  /* 0x10102d8e0 */
    *(uint8_t *)(0x101e8a8b0 + 0x1c) = 0x72;  /* 0x10102d8f8 */
    *(uint8_t *)(0x101e8a8b0 + 0x1d) = 0x73;  /* 0x10102d908 */
    *(uint8_t *)(0x101e8a8b0 + 0x1e) = 0x2f;  /* 0x10102d924 */
    *(uint8_t *)(0x101e8a8b0 + 0x1f) = 0x44;  /* 0x10102d948 */
    *(uint8_t *)(0x101e8a8b0 + 0x20) = 0x61;  /* 0x10102d95c */
    *(uint8_t *)(0x101e8a8b0 + 0x21) = 0x74;  /* 0x10102d978 */
    *(uint8_t *)(0x101e8a8b0 + 0x22) = 0x61;  /* 0x10102d990 */
    *(uint8_t *)(0x101e8a8b0 + 0x23) = 0x2f;  /* 0x10102d9a0 */
    *(uint8_t *)(0x101e8a8b0 + 0x24) = 0x77;  /* 0x10102d9b4 */
    *(uint8_t *)(0x101e8a8b0 + 0x25) = 0x8f;  /* 0x10102d9d4 */
    *(uint8_t *)(0x101e8a8b0 + 0x26) = 0x70;  /* 0x10102d9e4 */
    *(uint8_t *)(0x101e8a8b0 + 0x27) = 0x6c;  /* 0x10102d9fc */
    *(uint8_t *)(0x101e8a8b0 + 0x28) = 0xffffff69;  /* 0x10102da08 */
    *(uint8_t *)(0x101e8a8b0 + 0x29) = 0x63;  /* 0x10102da14 */
    *(uint8_t *)(0x101e8a8b0 + 0x2a) = 0x61;  /* 0x10102da30 */
    *(uint8_t *)(0x101e8a8b0 + 0x2b) = 0xffffff74;  /* 0x10102da4c */
    *(uint8_t *)(0x101e8a8b0 + 0x2c) = 0x69;  /* 0x10102da5c */
    *(uint8_t *)(0x101e8a8b0 + 0x2d) = 0x6f;  /* 0x10102da68 */
    *(uint8_t *)(0x101e8a8b0 + 0x2e) = 0xdddddd6e;  /* 0x10102da74 */
    *(uint8_t *)(0x101e8a8b0 + 0x2f) = 0x0;  /* 0x10102da84 */
    *(uint64_t *)(0x102083cc4) = 0x1;  /* 0x10102da8c */
    _objc_retain(a0);  /* 0x10102da94 */
    t1 = ax_msg(0, "stringByDeletingLastPathComponent", 1, 0x97);  /* 0x10102daa0 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x10102daa8 */
    t3 = objc_msgSend(t2, x21);  /* 0x10102dac4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cc78, t3));  /* table 101e8cc78, 64 entries */  /* 0x10102dad8 */
    return 0;  /* 0x10102dad8 */
    t4 = objc_msgSend(t2, x21);  /* 0x10102daec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cc88, t4));  /* table 101e8cc88, 64 entries */  /* 0x10102db00 */
    return 0;  /* 0x10102db00 */
    goto L_10102db60;  /* 0x10102db08 */
L_10102db0c:;
    t5 = (uint64_t)_objc_alloc(0x4008000000000225, x21, 0x101e8a940);  /* 0x10102db14 */
    t6 = ax_msg(a0, "lastPathComponent", 1, 0x101e8a940);  /* 0x10102db28 */
    t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x10102db30 */
    t8 = ax_msg(t5, "initWithUUIDString:", 1, t7);  /* 0x10102db48 */
    _objc_release(t8);  /* 0x10102db54 */
    _objc_release(t7);  /* 0x10102db5c */
L_10102db60:;
    _objc_release(t2);  /* 0x10102db64 */
    _objc_release(a0);  /* 0x10102db6c */
    return (uint64_t)(t8 != 0x0 ? 1 : 0);  /* 0x10102db84 */
L_10102d32c:;  /* target 0x10102d32c was not a block leader */
    /* control continues at the address above */
L_10102da88:;  /* target 0x10102da88 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10102db88(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10102db88 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1e0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083cc8)) == 0x0)) goto L_10102dc9c;  /* 0x10102dc98 */
    goto L_10102e218;  /* 0x10102dc98 */
    *(uint8_t *)(0x101e8aa00) = 0x2f;  /* 0x10102dcbc */
    *(uint8_t *)(0x101e8aa00 + 0x1) = 0x2e;  /* 0x10102dcc8 */
    *(uint8_t *)(0x101e8aa00 + 0x2) = 0x2f;  /* 0x10102dcd4 */
    *(uint8_t *)(0x101e8aa00 + 0x3) = 0x3e;  /* 0x10102dce8 */
    *(uint8_t *)(0x101e8aa00 + 0x4) = 0x2e;  /* 0x10102dcf4 */
    *(uint8_t *)(0x101e8aa00 + 0x5) = 0xd0;  /* 0x10102dd14 */
    *(uint8_t *)(0x101e8aa00 + 0x6) = 0x2e;  /* 0x10102dd24 */
    *(uint8_t *)(0x101e8aa00 + 0x7) = 0x2e;  /* 0x10102dd34 */
    *(uint8_t *)(0x101e8aa00 + 0x8) = 0xd0;  /* 0x10102dd54 */
    *(uint8_t *)(0x101e8aa00 + 0x9) = 0x2e;  /* 0x10102dd70 */
    *(uint8_t *)(0x101e8aa00 + 0xa) = 0x7e;  /* 0x10102dd88 */
    *(uint8_t *)(0x101e8aa00 + 0xb) = 0x2f;  /* 0x10102dd94 */
    *(uint8_t *)(0x101e8aa00 + 0xc) = 0x2e;  /* 0x10102ddb4 */
    *(uint8_t *)(0x101e8aa00 + 0xd) = 0x2e;  /* 0x10102ddc8 */
    *(uint8_t *)(0x101e8aa00 + 0xe) = 0x2f;  /* 0x10102dde8 */
    *(uint8_t *)(0x101e8aa00 + 0xf) = 0x2e;  /* 0x10102de04 */
    /* 0x10102de14: bfxil w14, w13, #0, #7 */
    *(uint8_t *)(0x101e8aa00 + 0x10) = 0x20;  /* 0x10102de20 */
    *(uint8_t *)(0x101e8aa00 + 0x11) = 0x2f;  /* 0x10102de2c */
    *(uint8_t *)(0x101e8aa00 + 0x12) = 0x2e;  /* 0x10102de44 */
    *(uint8_t *)(0x101e8aa00 + 0x13) = 0xd1;  /* 0x10102de64 */
    *(uint8_t *)(0x101e8aa00 + 0x14) = 0xc0;  /* 0x10102de7c */
    *(uint8_t *)(0x101e8aa00 + 0x15) = 0xd1;  /* 0x10102de98 */
    *(uint8_t *)(0x101e8aa00 + 0x16) = 0x6f;  /* 0x10102deb0 */
    *(uint8_t *)(0x101e8aa00 + 0x17) = 0x0;  /* 0x10102debc */
    *(uint8_t *)(0x101e8a9b0) = 0x73;  /* 0x10102dedc */
    *(uint8_t *)(0x101e8a9b0 + 0x1) = 0x79;  /* 0x10102deec */
    *(uint8_t *)(0x101e8a9b0 + 0x2) = 0x73;  /* 0x10102defc */
    *(uint8_t *)(0x101e8a9b0 + 0x3) = 0x74;  /* 0x10102df18 */
    *(uint8_t *)(0x101e8a9b0 + 0x4) = 0x9a;  /* 0x10102df38 */
    *(uint8_t *)(0x101e8a9b0 + 0x5) = 0x6d;  /* 0x10102df44 */
    *(uint8_t *)(0x101e8a9b0 + 0x6) = 0x9b;  /* 0x10102df60 */
    *(uint8_t *)(0x101e8a9b0 + 0x7) = 0x72;  /* 0x10102df78 */
    *(uint8_t *)(0x101e8a9b0 + 0x8) = 0x6f;  /* 0x10102df84 */
    *(uint8_t *)(0x101e8a9b0 + 0x9) = 0x77;  /* 0x10102df98 */
    *(uint8_t *)(0x101e8a9b0 + 0xa) = 0x70;  /* 0x10102dfa8 */
    *(uint8_t *)(0x101e8a9b0 + 0xb) = 0x2e;  /* 0x10102dfb8 */
    *(uint8_t *)(0x101e8a9b0 + 0xc) = 0x63;  /* 0x10102dfc4 */
    *(uint8_t *)(0x101e8a9b0 + 0xd) = 0x7f;  /* 0x10102dfdc */
    *(uint8_t *)(0x101e8a9b0 + 0xe) = 0x6d;  /* 0x10102dfec */
    *(uint8_t *)(0x101e8a9b0 + 0xf) = 0x2e;  /* 0x10102e008 */
    *(uint8_t *)(0x101e8a9b0 + 0x10) = 0x61;  /* 0x10102e018 */
    *(uint8_t *)(0x101e8a9b0 + 0x11) = 0x7b;  /* 0x10102e030 */
    *(uint8_t *)(0x101e8a9b0 + 0x12) = 0x70;  /* 0x10102e040 */
    *(uint8_t *)(0x101e8a9b0 + 0x13) = 0x6c;  /* 0x10102e04c */
    *(uint8_t *)(0x101e8a9b0 + 0x14) = 0xffffff65;  /* 0x10102e058 */
    *(uint8_t *)(0x101e8a9b0 + 0x15) = 0xd1;  /* 0x10102e078 */
    *(uint8_t *)(0x101e8a9b0 + 0x16) = 0x6f;  /* 0x10102e08c */
    *(uint8_t *)(0x101e8a9b0 + 0x17) = 0x6f;  /* 0x10102e09c */
    *(uint8_t *)(0x101e8a9b0 + 0x18) = 0x62;  /* 0x10102e0ac */
    *(uint8_t *)(0x101e8a9b0 + 0x19) = 0x69;  /* 0x10102e0bc */
    *(uint8_t *)(0x101e8a9b0 + 0x1a) = 0x6c;  /* 0x10102e0d8 */
    *(uint8_t *)(0x101e8a9b0 + 0x1b) = 0x6d;  /* 0x10102e0f0 */
    *(uint8_t *)(0x101e8a9b0 + 0x1c) = 0xf8;  /* 0x10102e10c */
    *(uint8_t *)(0x101e8a9b0 + 0x1d) = 0x65;  /* 0x10102e128 */
    *(uint8_t *)(0x101e8a9b0 + 0x1e) = 0x8c;  /* 0x10102e148 */
    *(uint8_t *)(0x101e8a9b0 + 0x1f) = 0xffffff74;  /* 0x10102e154 */
    *(uint8_t *)(0x101e8a9b0 + 0x20) = 0x63;  /* 0x10102e16c */
    *(uint8_t *)(0x101e8a9b0 + 0x21) = 0x6c;  /* 0x10102e17c */
    *(uint8_t *)(0x101e8a9b0 + 0x22) = 0x75;  /* 0x10102e194 */
    *(uint8_t *)(0x101e8a9b0 + 0x23) = 0x63;  /* 0x10102e1a4 */
    *(uint8_t *)(0x101e8a9b0 + 0x24) = 0x61;  /* 0x10102e1cc */
    *(uint8_t *)(0x101e8a9b0 + 0x25) = 0xffffff63;  /* 0x10102e1d8 */
    *(uint8_t *)(0x101e8a9b0 + 0x26) = 0x68;  /* 0x10102e204 */
    *(uint8_t *)(0x101e8a9b0 + 0x27) = 0x65;  /* 0x10102e208 */
    *(uint8_t *)(0x101e8a9b0 + 0x28) = 0x9;  /* 0x10102e214 */
    *(uint64_t *)(0x102083cc8) = 0x1;  /* 0x10102e21c */
    t1 = (uint64_t)_objc_retain(a0);  /* 0x10102e224 */
    t2 = sub_10102d2a4(t1, a1, a2, a3, a4, a5);  /* 0x10102e228 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cca8, t2));  /* table 101e8cca8, 64 entries */  /* 0x10102e240 */
    return 0;  /* 0x10102e240 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8ccb8, 0x0));  /* table 101e8ccb8, 64 entries */  /* 0x10102e264 */
    return 0;  /* 0x10102e264 */
L_10102e268:;
    /* 0x10102e280: ccmp x8, #0, #4, ne */
    /* 0x10102e28c: ccmp x8, #0, #4, ne */
    /* 0x10102e298: ccmp x8, #0, #4, ne */
    /* 0x10102e2a4: ccmp x8, #0, #4, ne */
    /* 0x10102e2b0: ccmp x8, #0, #4, ne */
    /* 0x10102e2bc: ccmp x8, #0, #4, ne */
    /* 0x10102e2c8: ccmp x8, #0, #4, ne */
    /* 0x10102e2d4: ccmp x8, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8ccc8, ((*(uint64_t *)(0x102083000 + 0xc28)) == 0x0 ? 1 : 0) & 0x1));  /* table 101e8ccc8, 64 entries */  /* 0x10102e2f0 */
    return 0;  /* 0x10102e2f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8ccd8, 0x0));  /* table 101e8ccd8, 64 entries */  /* 0x10102e318 */
    return 0;  /* 0x10102e318 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102083000 + 0xca8)) == 0x0)) goto L_10102e4a8;  /* 0x10102e33c */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc28) */  /* 0x10102e348 */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) goto L_10102e4a8;  /* 0x10102e368 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc30) */  /* 0x10102e378 */
    t3 = (uint64_t)_xpc_string_create(0x101e8a9b0, 0xd, a2);  /* 0x10102e384 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc40) */  /* 0x10102e398 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc50) */  /* 0x10102e3a8 */
    t4 = ax_msg(0x101e8aa20, "stringByAppendingString:", 1, a0);  /* 0x10102e3c0 */
    t5 = (uint64_t)_objc_retainAutoreleasedReturnValue(t4);  /* 0x10102e3c8 */
    _objc_retainAutorelease(t5, ax_selector("stringByAppendingString:"), a0);  /* 0x10102e3d4 */
    t6 = ax_msg(0, "UTF8String", 1, a0);  /* 0x10102e3e0 */
    /* indirect call through 0x0 */  /* 0x10102e3ec */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc48) */  /* 0x10102e3fc */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc60) */  /* 0x10102e408 */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) goto L_10102e484;  /* 0x10102e430 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc88) */  /* 0x10102e43c */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) goto L_10102e484;  /* 0x10102e464 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xca8) */  /* 0x10102e474 */
    _free(t2);  /* 0x10102e484 */
    /* indirect call through *(uint64_t *)(0x102083000 + 0xc68) */  /* 0x10102e494 */
    _objc_release(t5);  /* 0x10102e49c */
    _objc_release(t3);  /* 0x10102e4a4 */
    _objc_release(a0);  /* 0x10102e4ac */
    return (uint64_t)(t2 >> 0x3f) ^ 0x1;  /* 0x10102e4d0 */
    t7 = sub_1018d4fe4((t2 >> 0x3f) ^ 0x1, 0x8000000000, a0, a3, a4, a5);  /* 0x10102e4d4 */
    goto L_10102e268;  /* 0x10102e4d8 */
L_10102e4dc:;
    t8 = sub_1018d5020(t7, 0x8000000000, a0, a3, a4, a5);  /* 0x10102e4e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c4)) + (((*(uint64_t *)(t2 + 0xca8)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10102e508 */
    return 0;  /* 0x10102e508 */
L_10102dc9c:;  /* target 0x10102dc9c was not a block leader */
    /* control continues at the address above */
L_10102e218:;  /* target 0x10102e218 was not a block leader */
    /* control continues at the address above */
L_10102e484:;  /* target 0x10102e484 was not a block leader */
    /* control continues at the address above */
L_10102e4a8:;  /* target 0x10102e4a8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10102e50c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10102e50c */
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
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x190];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083ccc)) == 0x0)) goto L_10102e638;  /* 0x10102e634 */
    goto L_10102eadc;  /* 0x10102e634 */
    *(uint8_t *)(0x101e8aa52) = 0x44;  /* 0x10102e668 */
    *(uint8_t *)(0x101e8aa52 + 0x1) = 0x6f;  /* 0x10102e678 */
    *(uint8_t *)(0x101e8aa52 + 0x2) = 0x63;  /* 0x10102e694 */
    *(uint8_t *)(0x101e8aa52 + 0x3) = 0x75;  /* 0x10102e6a4 */
    *(uint8_t *)(0x101e8aa52 + 0x4) = 0x9e;  /* 0x10102e6bc */
    *(uint8_t *)(0x101e8aa52 + 0x5) = 0x7d;  /* 0x10102e6d0 */
    *(uint8_t *)(0x101e8aa52 + 0x6) = 0x6e;  /* 0x10102e6e0 */
    *(uint8_t *)(0x101e8aa52 + 0x7) = 0x74;  /* 0x10102e6f0 */
    *(uint8_t *)(0x101e8aa52 + 0x8) = 0x73;  /* 0x10102e70c */
    *(uint8_t *)(0x101e8aa52 + 0x9) = 0x0;  /* 0x10102e71c */
    *(uint8_t *)(0x101e8aa80) = 0x2e;  /* 0x10102e73c */
    *(uint8_t *)(0x101e8aa80 + 0x1) = 0x61;  /* 0x10102e74c */
    *(uint8_t *)(0x101e8aa80 + 0x2) = 0x78;  /* 0x10102e75c */
    /* 0x10102e76c: bfxil w16, w17, #0, #6 */
    *(uint8_t *)(0x101e8aa80 + 0x3) = 0x9;  /* 0x10102e778 */
    *(uint8_t *)(0x101e8aa80 + 0x4) = 0x63;  /* 0x10102e784 */
    *(uint8_t *)(0x101e8aa80 + 0x5) = 0xffffffffffffffee;  /* 0x10102e798 */
    *(uint8_t *)(0x101e8aa80 + 0x6) = 0x65;  /* 0x10102e7b0 */
    *(uint8_t *)(0x101e8aa80 + 0x7) = 0x61;  /* 0x10102e7d4 */
    *(uint8_t *)(0x101e8aa80 + 0x8) = 0x6e;  /* 0x10102e7e4 */
    *(uint8_t *)(0x101e8aa80 + 0x9) = 0x75;  /* 0x10102e7f4 */
    *(uint8_t *)(0x101e8aa80 + 0xa) = 0x7a;  /* 0x10102e808 */
    *(uint8_t *)(0x101e8aa80 + 0xb) = 0x2d;  /* 0x10102e818 */
    *(uint8_t *)(0x101e8aa80 + 0xc) = 0x70;  /* 0x10102e828 */
    *(uint8_t *)(0x101e8aa80 + 0xd) = 0x72;  /* 0x10102e838 */
    *(uint8_t *)(0x101e8aa80 + 0xe) = 0x6f;  /* 0x10102e858 */
    *(uint8_t *)(0x101e8aa80 + 0xf) = 0x62;  /* 0x10102e870 */
    *(uint8_t *)(0x101e8aa80 + 0x10) = 0x65;  /* 0x10102e888 */
    *(uint8_t *)(0x101e8aa80 + 0x11) = 0x3d;  /* 0x10102e8bc */
    *(uint8_t *)(0x101e8aa80 + 0x12) = 0x7f;  /* 0x10102e8c8 */
    *(uint8_t *)(0x101e8aa80 + 0x13) = 0x64;  /* 0x10102e8e8 */
    *(uint8_t *)(0x101e8aa80 + 0x14) = 0x2d;  /* 0x10102e8f8 */
    *(uint8_t *)(0x101e8aa80 + 0x15) = 0x25;  /* 0x10102e910 */
    *(uint8_t *)(0x101e8aa80 + 0x16) = 0x40;  /* 0x10102e91c */
    *(uint8_t *)(0x101e8aa80 + 0x17) = 0xff;  /* 0x10102e928 */
    *(uint8_t *)(0x101e8aa44) = 0x74;  /* 0x10102e940 */
    *(uint8_t *)(0x101e8aa44 + 0x1) = 0x6d;  /* 0x10102e954 */
    *(uint8_t *)(0x101e8aa44 + 0x2) = 0x72;  /* 0x10102e96c */
    *(uint8_t *)(0x101e8aa44 + 0x3) = 0x21;  /* 0x10102e978 */
    *(uint8_t *)(0x101e8a02b) = 0x43;  /* 0x10102e994 */
    *(uint8_t *)(0x101e8a02b + 0x1) = 0x61;  /* 0x10102e9b0 */
    *(uint8_t *)(0x101e8a02b + 0x2) = 0x88888863;  /* 0x10102e9c4 */
    *(uint8_t *)(0x101e8a02b + 0x3) = 0x97;  /* 0x10102e9dc */
    *(uint8_t *)(0x101e8a02b + 0x4) = 0x65;  /* 0x10102ea00 */
    *(uint8_t *)(0x101e8a02b + 0x5) = 0x73;  /* 0x10102ea0c */
    *(uint8_t *)(0x101e8a02b + 0x6) = 0x0;  /* 0x10102ea28 */
    *(uint8_t *)(0x101e8a01c) = 0x4c;  /* 0x10102ea48 */
    *(uint8_t *)(0x101e8a01c + 0x1) = 0x66666669;  /* 0x10102ea54 */
    *(uint8_t *)(0x101e8a01c + 0x2) = 0x62;  /* 0x10102ea70 */
    *(uint8_t *)(0x101e8a01c + 0x3) = 0x72;  /* 0x10102ea80 */
    *(uint8_t *)(0x101e8a01c + 0x4) = 0x9e;  /* 0x10102eaa0 */
    *(uint8_t *)(0x101e8a01c + 0x5) = 0x7a;  /* 0x10102eac8 */
    *(uint8_t *)(0x101e8a01c + 0x6) = 0x79;  /* 0x10102eacc */
    *(uint8_t *)(0x101e8a01c + 0x7) = 0x5;  /* 0x10102ead8 */
    *(uint64_t *)(0x102083ccc) = 0x1;  /* 0x10102eaf0 */
    /* decoy store removed: slot never read */
    if ((x21 == 0x0)) goto L_10102ebb8;  /* 0x10102eb1c */
    goto L_10102eb88;  /* 0x10102eb1c */
L_10102eb24:;
    _objc_release(a0);  /* 0x10102eb28 */
    goto L_10102edac;  /* 0x10102eb2c */
L_10102eb30:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cdb8, 0x0));  /* table 101e8cdb8, 64 entries */  /* 0x10102eb54 */
    return 0;  /* 0x10102eb54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cd38, 0x0));  /* table 101e8cd38, 64 entries */  /* 0x10102eb84 */
    return 0;  /* 0x10102eb84 */
    t1 = (uint64_t)_openat(a0, 0x2b0008000001e8a0, 0x1100100);  /* 0x10102eb94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cd48, t1 >> 0x1f));  /* table 101e8cd48, 64 entries */  /* 0x10102ebb4 */
    return 0;  /* 0x10102ebb4 */
    t2 = (uint64_t)_openat(t1, 0x1, 0x1100100);  /* 0x10102ebc0 */
    t3 = (uint64_t)___error(t2, 0x1, 0x1100100);  /* 0x10102ebc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cd68, t1 >> 0x1f));  /* table 101e8cd68, 64 entries */  /* 0x10102ebe8 */
    return 0;  /* 0x10102ebe8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cd78, t2 >> 0x1f));  /* table 101e8cd78, 64 entries */  /* 0x10102ec00 */
    return 0;  /* 0x10102ec00 */
    t4 = (uint64_t)_getpid();  /* 0x10102ec0c */
    t5 = ax_msg(0x4008000000000225, "UUID", 1, 0x1100100);  /* 0x10102ec24 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x10102ec2c */
    t7 = ax_msg(t6, "UUIDString", 1, 0x1100100);  /* 0x10102ec3c */
    t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x10102ec44 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t9 = ax_msg(a0, "stringWithFormat:", 1, 0x101e8aaa0);  /* 0x10102ec64 */
    t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x10102ec6c */
    _objc_release(t8);  /* 0x10102ec78 */
    _objc_release(t6);  /* 0x10102ec80 */
    _objc_retainAutorelease(t10, ax_selector("stringWithFormat:"), 0x101e8aaa0);  /* 0x10102ec88 */
    t11 = objc_msgSend(0, t4);  /* 0x10102ec98 */
    /* decoy store removed: slot never read */
    t12 = (uint64_t)_openat(t2, t11, 0x1000b01);  /* 0x10102ecb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cd98, t12 >> 0x1f));  /* table 101e8cd98, 64 entries */  /* 0x10102eccc */
    return 0;  /* 0x10102eccc */
    _close(t12);  /* 0x10102ecd0 */
    t13 = (uint64_t)_objc_retainAutorelease(t10, t11, 0x1000b01);  /* 0x10102ecd8 */
    t14 = objc_msgSend(t13, t4);  /* 0x10102ece0 */
    t15 = (uint64_t)_unlinkat(t2, t14, 0x0);  /* 0x10102ecf0 */
    t16 = (uint64_t)___error(t15, t14, 0x0);  /* 0x10102ecf8 */
    _close(t2);  /* 0x10102ed04 */
    /* decoy store removed: slot never read */
    if ((t15 == 0x0)) goto L_10102eb20;  /* 0x10102ed20 */
    *(uint64_t *)(a1) = *(uint32_t *)(t16);  /* 0x10102ed24 */
    goto L_10102ede8;  /* 0x10102ed28 */
L_10102ed2c:;
    t17 = (uint64_t)___error(0, t14, 0x0);  /* 0x10102ed2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(t16)) + 0x40)) + (((*(uint32_t *)(t17)) == 0x2 ? 1 : 0))));  /* runtime-computed target */  /* 0x10102ed4c */
    return 0;  /* 0x10102ed4c */
    t18 = (uint64_t)___error(t17, t14, 0x0);  /* 0x10102ed50 */
    *(uint64_t *)(a1) = *(uint32_t *)(t18);  /* 0x10102ed5c */
    goto L_10102edac;  /* 0x10102ed60 */
L_10102ed64:;
    _close(t15);  /* 0x10102ed68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(t16))) + (0x0)));  /* runtime-computed target */  /* 0x10102ed80 */
    return 0;  /* 0x10102ed80 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t3)) == 0x2)) goto L_10102eb30;  /* 0x10102ed9c */
    *(uint64_t *)(a1) = *(uint32_t *)(t3);  /* 0x10102eda4 */
L_10102edac:;
    return (uint64_t)0x0;  /* 0x10102edd0 */
    t19 = (uint64_t)___error(0x0, t14, 0x0);  /* 0x10102edd4 */
    *(uint64_t *)(a1) = *(uint32_t *)(t19);  /* 0x10102eddc */
    _close(0x0);  /* 0x10102ede4 */
L_10102ede8:;
    goto L_10102eb24;  /* 0x10102edec */
L_10102e638:;  /* target 0x10102e638 was not a block leader */
    /* control continues at the address above */
L_10102eadc:;  /* target 0x10102eadc was not a block leader */
    /* control continues at the address above */
L_10102eb20:;  /* target 0x10102eb20 was not a block leader */
    /* control continues at the address above */
L_10102eb88:;  /* target 0x10102eb88 was not a block leader */
    /* control continues at the address above */
L_10102ebb8:;  /* target 0x10102ebb8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10102edf0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10102edf0 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083cd0)) == 0x0)) {
        goto L_1010316e8;  /* 0x10102ee70 */
        *(uint8_t *)(0x101e8af50) = 0x63;  /* 0x10102ee90 */
        *(uint8_t *)(0x101e8af50 + 0x1) = 0x6f;  /* 0x10102eebc */
        *(uint8_t *)(0x101e8af50 + 0x2) = 0x6e;  /* 0x10102eec8 */
        *(uint8_t *)(0x101e8af50 + 0x3) = 0x74;  /* 0x10102eed4 */
        *(uint8_t *)(0x101e8af50 + 0x4) = 0xffffff61;  /* 0x10102eee0 */
        *(uint8_t *)(0x101e8af50 + 0x5) = 0x69;  /* 0x10102eef0 */
        *(uint8_t *)(0x101e8af50 + 0x6) = 0x6e;  /* 0x10102ef00 */
        *(uint8_t *)(0x101e8af50 + 0x7) = 0x7d;  /* 0x10102ef14 */
        *(uint8_t *)(0x101e8af50 + 0x8) = 0x72;  /* 0x10102ef3c */
        *(uint8_t *)(0x101e8af50 + 0x9) = 0x5f;  /* 0x10102ef54 */
        *(uint8_t *)(0x101e8af50 + 0xa) = 0x6f;  /* 0x10102ef64 */
        *(uint8_t *)(0x101e8af50 + 0xb) = 0xbbbbbb62;  /* 0x10102ef70 */
        *(uint8_t *)(0x101e8af50 + 0xc) = 0x6a;  /* 0x10102ef90 */
        *(uint8_t *)(0x101e8af50 + 0xd) = 0xffffff65;  /* 0x10102ef9c */
        *(uint8_t *)(0x101e8af50 + 0xe) = 0x63;  /* 0x10102efac */
        *(uint8_t *)(0x101e8af50 + 0xf) = 0xffffff74;  /* 0x10102efb8 */
        *(uint8_t *)(0x101e8af50 + 0x10) = 0x5f;  /* 0x10102efd0 */
        *(uint8_t *)(0x101e8af50 + 0x11) = 0x8c;  /* 0x10102eff8 */
        *(uint8_t *)(0x101e8af50 + 0x12) = 0x1d;  /* 0x10102f014 */
        *(uint8_t *)(0x101e8af50 + 0x13) = 0x6e;  /* 0x10102f02c */
        *(uint8_t *)(0x101e8af50 + 0x14) = 0x64;  /* 0x10102f03c */
        *(uint8_t *)(0x101e8af50 + 0x15) = 0x62;  /* 0x10102f04c */
        *(uint8_t *)(0x101e8af50 + 0x16) = 0x6f;  /* 0x10102f06c */
        *(uint8_t *)(0x101e8af50 + 0x17) = 0x78;  /* 0x10102f080 */
        *(uint8_t *)(0x101e8af50 + 0x18) = 0x7f;  /* 0x10102f094 */
        *(uint8_t *)(0x101e8af50 + 0x19) = 0x65;  /* 0x10102f0b4 */
        *(uint8_t *)(0x101e8af50 + 0x1a) = 0x78;  /* 0x10102f0d4 */
        *(uint8_t *)(0x101e8af50 + 0x1b) = 0x8b;  /* 0x10102f0f8 */
        /* 0x10102f104: bfxil w8, w13, #0, #4 */
        *(uint8_t *)(0x101e8af50 + 0x1c) = 0x6a;  /* 0x10102f108 */
        *(uint8_t *)(0x101e8af50 + 0x1d) = 0x91;  /* 0x10102f128 */
        *(uint8_t *)(0x101e8af50 + 0x1e) = 0x73;  /* 0x10102f134 */
        *(uint8_t *)(0x101e8af50 + 0x1f) = 0x69;  /* 0x10102f144 */
        *(uint8_t *)(0x101e8af50 + 0x20) = 0x90;  /* 0x10102f168 */
        *(uint8_t *)(0x101e8af50 + 0x21) = 0x91;  /* 0x10102f188 */
        *(uint8_t *)(0x101e8af50 + 0x22) = 0x5f;  /* 0x10102f194 */
        *(uint8_t *)(0x101e8af50 + 0x23) = 0x61;  /* 0x10102f1a4 */
        *(uint8_t *)(0x101e8af50 + 0x24) = 0x8c;  /* 0x10102f1bc */
        *(uint8_t *)(0x101e8af50 + 0x25) = 0x74;  /* 0x10102f1c8 */
        *(uint8_t *)(0x101e8af50 + 0x26) = 0x79;  /* 0x10102f1dc */
        *(uint8_t *)(0x101e8af50 + 0x27) = 0x89;  /* 0x10102f1fc */
        *(uint8_t *)(0x101e8af50 + 0x28) = 0x61;  /* 0x10102f214 */
        *(uint8_t *)(0x101e8af50 + 0x29) = 0x33333374;  /* 0x10102f220 */
        *(uint8_t *)(0x101e8af50 + 0x2a) = 0x65;  /* 0x10102f23c */
        *(uint8_t *)(0x101e8af50 + 0x2b) = 0x0;  /* 0x10102f24c */
        *(uint8_t *)(0x101e8af00) = 0x7f;  /* 0x10102f274 */
        *(uint8_t *)(0x101e8af00 + 0x1) = 0x6f;  /* 0x10102f290 */
        *(uint8_t *)(0x101e8af00 + 0x2) = 0x6e;  /* 0x10102f2a0 */
        *(uint8_t *)(0x101e8af00 + 0x3) = 0x74;  /* 0x10102f2b4 */
        *(uint8_t *)(0x101e8af00 + 0x4) = 0x61;  /* 0x10102f2c8 */
        *(uint8_t *)(0x101e8af00 + 0x5) = 0x69;  /* 0x10102f2dc */
        *(uint8_t *)(0x101e8af00 + 0x6) = 0x6e;  /* 0x10102f2ec */
        *(uint8_t *)(0x101e8af00 + 0x7) = 0x65;  /* 0x10102f300 */
        *(uint8_t *)(0x101e8af00 + 0x8) = 0x72;  /* 0x10102f31c */
        *(uint8_t *)(0x101e8af00 + 0x9) = 0x7f;  /* 0x10102f334 */
        *(uint8_t *)(0x101e8af00 + 0xa) = 0x77;  /* 0x10102f348 */
        *(uint8_t *)(0x101e8af00 + 0xb) = 0x7f;  /* 0x10102f35c */
        *(uint8_t *)(0x101e8af00 + 0xc) = 0x88;  /* 0x10102f378 */
        *(uint8_t *)(0x101e8af00 + 0xd) = 0x79;  /* 0x10102f394 */
        *(uint8_t *)(0x101e8af00 + 0xe) = 0x5f;  /* 0x10102f3a4 */
        *(uint8_t *)(0x101e8af00 + 0xf) = 0x73;  /* 0x10102f3b4 */
        *(uint8_t *)(0x101e8af00 + 0x10) = 0xffffff61;  /* 0x10102f3d0 */
        *(uint8_t *)(0x101e8af00 + 0x11) = 0x6e;  /* 0x10102f3ec */
        *(uint8_t *)(0x101e8af00 + 0x12) = 0x7c;  /* 0x10102f400 */
        *(uint8_t *)(0x101e8af00 + 0x13) = 0x72;  /* 0x10102f418 */
        *(uint8_t *)(0x101e8af00 + 0x14) = 0x6f;  /* 0x10102f424 */
        *(uint8_t *)(0x101e8af00 + 0x15) = 0x78;  /* 0x10102f444 */
        *(uint8_t *)(0x101e8af00 + 0x16) = 0xffffffffffffffdf;  /* 0x10102f458 */
        *(uint8_t *)(0x101e8af00 + 0x17) = 0x33333374;  /* 0x10102f464 */
        *(uint8_t *)(0x101e8af00 + 0x18) = 0x6f;  /* 0x10102f478 */
        *(uint8_t *)(0x101e8af00 + 0x19) = 0x94;  /* 0x10102f498 */
        *(uint8_t *)(0x101e8af00 + 0x1a) = 0x65;  /* 0x10102f4a8 */
        *(uint8_t *)(0x101e8af00 + 0x1b) = 0x7f;  /* 0x10102f4c0 */
        *(uint8_t *)(0x101e8af00 + 0x1c) = 0x0;  /* 0x10102f4d4 */
        *(uint8_t *)(0x101e8aec0) = 0x7b;  /* 0x10102f4fc */
        *(uint8_t *)(0x101e8aec0 + 0x1) = 0x6f;  /* 0x10102f508 */
        *(uint8_t *)(0x101e8aec0 + 0x2) = 0xffffff6e;  /* 0x10102f514 */
        *(uint8_t *)(0x101e8aec0 + 0x3) = 0x74;  /* 0x10102f520 */
        *(uint8_t *)(0x101e8aec0 + 0x4) = 0x9e;  /* 0x10102f53c */
        *(uint8_t *)(0x101e8aec0 + 0x5) = 0x69;  /* 0x10102f548 */
        *(uint8_t *)(0x101e8aec0 + 0x6) = 0x91;  /* 0x10102f568 */
        *(uint8_t *)(0x101e8aec0 + 0x7) = 0x65;  /* 0x10102f574 */
        *(uint8_t *)(0x101e8aec0 + 0x8) = 0x72;  /* 0x10102f580 */
        *(uint8_t *)(0x101e8aec0 + 0x9) = 0x5f;  /* 0x10102f594 */
        *(uint8_t *)(0x101e8aec0 + 0xa) = 0x90;  /* 0x10102f5ac */
        *(uint8_t *)(0x101e8aec0 + 0xb) = 0x9d;  /* 0x10102f5c8 */
        *(uint8_t *)(0x101e8aec0 + 0xc) = 0xcccccc6a;  /* 0x10102f5d4 */
        *(uint8_t *)(0x101e8aec0 + 0xd) = 0x65;  /* 0x10102f5e0 */
        *(uint8_t *)(0x101e8aec0 + 0xe) = 0x63;  /* 0x10102f5ec */
        *(uint8_t *)(0x101e8aec0 + 0xf) = 0x74;  /* 0x10102f610 */
        *(uint8_t *)(0x101e8aec0 + 0x10) = 0x5f;  /* 0x10102f624 */
        *(uint8_t *)(0x101e8aec0 + 0x11) = 0xe2;  /* 0x10102f63c */
        *(uint8_t *)(0x101e8aec0 + 0x12) = 0x6f;  /* 0x10102f648 */
        *(uint8_t *)(0x101e8aec0 + 0x13) = 0xffffff70;  /* 0x10102f654 */
        *(uint8_t *)(0x101e8aec0 + 0x14) = 0x71;  /* 0x10102f670 */
        *(uint8_t *)(0x101e8aec0 + 0x15) = 0x0;  /* 0x10102f67c */
        *(uint8_t *)(0x101e8ae80) = 0x63;  /* 0x10102f698 */
        *(uint8_t *)(0x101e8ae80 + 0x1) = 0x6f;  /* 0x10102f6a8 */
        *(uint8_t *)(0x101e8ae80 + 0x2) = 0x6e;  /* 0x10102f6c0 */
        *(uint8_t *)(0x101e8ae80 + 0x3) = 0x74;  /* 0x10102f6d0 */
        *(uint8_t *)(0x101e8ae80 + 0x4) = 0x61;  /* 0x10102f6ec */
        *(uint8_t *)(0x101e8ae80 + 0x5) = 0x69;  /* 0x10102f6f8 */
        *(uint8_t *)(0x101e8ae80 + 0x6) = 0x7f;  /* 0x10102f70c */
        *(uint8_t *)(0x101e8ae80 + 0x7) = 0x65;  /* 0x10102f71c */
        *(uint8_t *)(0x101e8ae80 + 0x8) = 0x72;  /* 0x10102f730 */
        *(uint8_t *)(0x101e8ae80 + 0x9) = 0x5f;  /* 0x10102f748 */
        *(uint8_t *)(0x101e8ae80 + 0xa) = 0x6f;  /* 0x10102f754 */
        *(uint8_t *)(0x101e8ae80 + 0xb) = 0x6b;  /* 0x10102f76c */
        *(uint8_t *)(0x101e8ae80 + 0xc) = 0x6a;  /* 0x10102f778 */
        *(uint8_t *)(0x101e8ae80 + 0xd) = 0x65;  /* 0x10102f79c */
        *(uint8_t *)(0x101e8ae80 + 0xe) = 0x7b;  /* 0x10102f7b0 */
        *(uint8_t *)(0x101e8ae80 + 0xf) = 0x8b;  /* 0x10102f7d4 */
        *(uint8_t *)(0x101e8ae80 + 0x10) = 0x5f;  /* 0x10102f7e4 */
        *(uint8_t *)(0x101e8ae80 + 0x11) = 0x67;  /* 0x10102f7f8 */
        *(uint8_t *)(0x101e8ae80 + 0x12) = 0x65;  /* 0x10102f804 */
        *(uint8_t *)(0x101e8ae80 + 0x13) = 0x8b;  /* 0x10102f828 */
        *(uint8_t *)(0x101e8ae80 + 0x14) = 0x5f;  /* 0x10102f834 */
        *(uint8_t *)(0x101e8ae80 + 0x15) = 0x69;  /* 0x10102f840 */
        *(uint8_t *)(0x101e8ae80 + 0x16) = 0x9b;  /* 0x10102f860 */
        *(uint8_t *)(0x101e8ae80 + 0x17) = 0x65;  /* 0x10102f870 */
        *(uint8_t *)(0x101e8ae80 + 0x18) = 0xf7;  /* 0x10102f888 */
        *(uint8_t *)(0x101e8ae80 + 0x19) = 0x74;  /* 0x10102f894 */
        *(uint8_t *)(0x101e8ae80 + 0x1a) = 0xe6;  /* 0x10102f8ac */
        *(uint8_t *)(0x101e8ae80 + 0x1b) = 0x66;  /* 0x10102f8bc */
        *(uint8_t *)(0x101e8ae80 + 0x1c) = 0x69;  /* 0x10102f8c8 */
        *(uint8_t *)(0x101e8ae80 + 0x1d) = 0x65;  /* 0x10102f8d8 */
        *(uint8_t *)(0x101e8ae80 + 0x1e) = 0x72;  /* 0x10102f8f4 */
        *(uint8_t *)(0x101e8ae80 + 0x1f) = 0x0;  /* 0x10102f904 */
        *(uint8_t *)(0x101e8ab40) = 0xd0;  /* 0x10102f934 */
        *(uint8_t *)(0x101e8ab40 + 0x1) = 0x77;  /* 0x10102f948 */
        *(uint8_t *)(0x101e8ab40 + 0x2) = 0x73;  /* 0x10102f960 */
        *(uint8_t *)(0x101e8ab40 + 0x3) = 0x72;  /* 0x10102f978 */
        *(uint8_t *)(0x101e8ab40 + 0x4) = 0xffffff2f;  /* 0x10102f984 */
        *(uint8_t *)(0x101e8ab40 + 0x5) = 0x6d;  /* 0x10102f99c */
        *(uint8_t *)(0x101e8ab40 + 0x6) = 0x69;  /* 0x10102f9ac */
        *(uint8_t *)(0x101e8ab40 + 0x7) = 0xa3;  /* 0x10102f9c4 */
        *(uint8_t *)(0x101e8ab40 + 0x8) = 0x6f;  /* 0x10102f9dc */
        *(uint8_t *)(0x101e8ab40 + 0x9) = 0x73;  /* 0x10102f9ec */
        *(uint8_t *)(0x101e8ab40 + 0xa) = 0x79;  /* 0x10102fa04 */
        *(uint8_t *)(0x101e8ab40 + 0xb) = 0x73;  /* 0x10102fa2c */
        *(uint8_t *)(0x101e8ab40 + 0xc) = 0x74;  /* 0x10102fa38 */
        *(uint8_t *)(0x101e8ab40 + 0xd) = 0x9a;  /* 0x10102fa50 */
        *(uint8_t *)(0x101e8ab40 + 0xe) = 0x6d;  /* 0x10102fa68 */
        *(uint8_t *)(0x101e8ab40 + 0xf) = 0x7f;  /* 0x10102fa80 */
        *(uint8_t *)(0x101e8ab40 + 0x10) = 0x7d;  /* 0x10102fa98 */
        *(uint8_t *)(0x101e8ab40 + 0x11) = 0x69;  /* 0x10102faa8 */
        *(uint8_t *)(0x101e8ab40 + 0x12) = 0x62;  /* 0x10102fab4 */
        *(uint8_t *)(0x101e8ab40 + 0x13) = 0x73;  /* 0x10102fac0 */
        *(uint8_t *)(0x101e8ab40 + 0x14) = 0x79;  /* 0x10102facc */
        *(uint8_t *)(0x101e8ab40 + 0x15) = 0x73;  /* 0x10102fad8 */
        *(uint8_t *)(0x101e8ab40 + 0x16) = 0x74;  /* 0x10102fae8 */
        *(uint8_t *)(0x101e8ab40 + 0x17) = 0x65;  /* 0x10102faf4 */
        *(uint8_t *)(0x101e8ab40 + 0x18) = 0x6d;  /* 0x10102fb04 */
        *(uint8_t *)(0x101e8ab40 + 0x19) = 0x5f;  /* 0x10102fb10 */
        *(uint8_t *)(0x101e8ab40 + 0x1a) = 0x6f;  /* 0x10102fb28 */
        *(uint8_t *)(0x101e8ab40 + 0x1b) = 0x6f;  /* 0x10102fb40 */
        *(uint8_t *)(0x101e8ab40 + 0x1c) = 0x6e;  /* 0x10102fb5c */
        *(uint8_t *)(0x101e8ab40 + 0x1d) = 0x74;  /* 0x10102fb80 */
        *(uint8_t *)(0x101e8ab40 + 0x1e) = 0x61;  /* 0x10102fb8c */
        *(uint8_t *)(0x101e8ab40 + 0x1f) = 0x69;  /* 0x10102fb9c */
        *(uint8_t *)(0x101e8ab40 + 0x20) = 0x93;  /* 0x10102fbb4 */
        *(uint8_t *)(0x101e8ab40 + 0x21) = 0x65;  /* 0x10102fbcc */
        *(uint8_t *)(0x101e8ab40 + 0x22) = 0xdddddd72;  /* 0x10102fbd8 */
        *(uint8_t *)(0x101e8ab40 + 0x23) = 0x6f;  /* 0x10102fbec */
        *(uint8_t *)(0x101e8ab40 + 0x24) = 0x61;  /* 0x10102fbf8 */
        *(uint8_t *)(0x101e8ab40 + 0x25) = 0x6e;  /* 0x10102fc08 */
        *(uint8_t *)(0x101e8ab40 + 0x26) = 0x61;  /* 0x10102fc24 */
        *(uint8_t *)(0x101e8ab40 + 0x27) = 0x67;  /* 0x10102fc30 */
        *(uint8_t *)(0x101e8ab40 + 0x28) = 0x65;  /* 0x10102fc3c */
        *(uint8_t *)(0x101e8ab40 + 0x29) = 0x8d;  /* 0x10102fc58 */
        *(uint8_t *)(0x101e8ab40 + 0x2a) = 0xffffffffffffffff;  /* 0x10102fc6c */
        *(uint8_t *)(0x101e8ab40 + 0x2b) = 0xe3;  /* 0x10102fc84 */
        *(uint8_t *)(0x101e8ab40 + 0x2c) = 0x79;  /* 0x10102fc94 */
        *(uint8_t *)(0x101e8ab40 + 0x2d) = 0x6c;  /* 0x10102fca4 */
        *(uint8_t *)(0x101e8ab40 + 0x2e) = 0x69;  /* 0x10102fcb4 */
        *(uint8_t *)(0x101e8ab40 + 0x2f) = 0x6e;  /* 0x10102fcc8 */
        *(uint8_t *)(0x101e8ab40 + 0x30) = 0x0;  /* 0x10102fcd4 */
        *(uint8_t *)(0x101e8ae00) = 0x63;  /* 0x10102fcf0 */
        /* 0x10102fcfc: bfxil w12, w14, #0, #6 */
        *(uint8_t *)(0x101e8ae00 + 0x1) = 0x50;  /* 0x10102fd00 */
        *(uint8_t *)(0x101e8ae00 + 0x2) = 0x6e;  /* 0x10102fd0c */
        *(uint8_t *)(0x101e8ae00 + 0x3) = 0xffffff74;  /* 0x10102fd18 */
        *(uint8_t *)(0x101e8ae00 + 0x4) = 0x61;  /* 0x10102fd34 */
        *(uint8_t *)(0x101e8ae00 + 0x5) = 0x69;  /* 0x10102fd54 */
        *(uint8_t *)(0x101e8ae00 + 0x6) = 0x6e;  /* 0x10102fd60 */
        *(uint8_t *)(0x101e8ae00 + 0x7) = 0x65;  /* 0x10102fd6c */
        *(uint8_t *)(0x101e8ae00 + 0x8) = 0x72;  /* 0x10102fd84 */
        *(uint8_t *)(0x101e8ae00 + 0x9) = 0x5f;  /* 0x10102fd90 */
        *(uint8_t *)(0x101e8ae00 + 0xa) = 0xffffff71;  /* 0x10102fd9c */
        *(uint8_t *)(0x101e8ae00 + 0xb) = 0x75;  /* 0x10102fda8 */
        *(uint8_t *)(0x101e8ae00 + 0xc) = 0x65;  /* 0x10102fdb4 */
        *(uint8_t *)(0x101e8ae00 + 0xd) = 0x8d;  /* 0x10102fdcc */
        *(uint8_t *)(0x101e8ae00 + 0xe) = 0x79;  /* 0x10102fde8 */
        *(uint8_t *)(0x101e8ae00 + 0xf) = 0x5f;  /* 0x10102fe00 */
        *(uint8_t *)(0x101e8ae00 + 0x10) = 0x99;  /* 0x10102fe1c */
        *(uint8_t *)(0x101e8ae00 + 0x11) = 0x72;  /* 0x10102fe2c */
        *(uint8_t *)(0x101e8ae00 + 0x12) = 0x9a;  /* 0x10102fe4c */
        *(uint8_t *)(0x101e8ae00 + 0x13) = 0x6f;  /* 0x10102fe68 */
        *(uint8_t *)(0x101e8ae00 + 0x14) = 0x5a;  /* 0x10102fe80 */
        *(uint8_t *)(0x101e8adb0) = 0x73;  /* 0x10102fea4 */
        *(uint8_t *)(0x101e8adb0 + 0x1) = 0x6f;  /* 0x10102fec0 */
        *(uint8_t *)(0x101e8adb0 + 0x2) = 0x6e;  /* 0x10102fed0 */
        *(uint8_t *)(0x101e8adb0 + 0x3) = 0x74;  /* 0x10102fee0 */
        *(uint8_t *)(0x101e8adb0 + 0x4) = 0x61;  /* 0x10102fef8 */
        *(uint8_t *)(0x101e8adb0 + 0x5) = 0x69;  /* 0x10102ff04 */
        *(uint8_t *)(0x101e8adb0 + 0x6) = 0x91;  /* 0x10102ff24 */
        *(uint8_t *)(0x101e8adb0 + 0x7) = 0x65;  /* 0x10102ff3c */
        *(uint8_t *)(0x101e8adb0 + 0x8) = 0x72;  /* 0x10102ff58 */
        *(uint8_t *)(0x101e8adb0 + 0x9) = 0x5f;  /* 0x10102ff68 */
        *(uint8_t *)(0x101e8adb0 + 0xa) = 0x71;  /* 0x10102ff80 */
        *(uint8_t *)(0x101e8adb0 + 0xb) = 0x75;  /* 0x10102ff8c */
        *(uint8_t *)(0x101e8adb0 + 0xc) = 0x65;  /* 0x10102ff98 */
        *(uint8_t *)(0x101e8adb0 + 0xd) = 0x77;  /* 0x10102ffac */
        *(uint8_t *)(0x101e8adb0 + 0xe) = 0x79;  /* 0x10102ffbc */
        *(uint8_t *)(0x101e8adb0 + 0xf) = 0xffffff5f;  /* 0x10102ffdc */
        *(uint8_t *)(0x101e8adb0 + 0x10) = 0x67;  /* 0x10102fff4 */
        *(uint8_t *)(0x101e8adb0 + 0x11) = 0x65;  /* 0x101030004 */
        *(uint8_t *)(0x101e8adb0 + 0x12) = 0x74;  /* 0x101030020 */
        *(uint8_t *)(0x101e8adb0 + 0x13) = 0x5f;  /* 0x101030030 */
        *(uint8_t *)(0x101e8adb0 + 0x14) = 0x73;  /* 0x10103004c */
        *(uint8_t *)(0x101e8adb0 + 0x15) = 0x69;  /* 0x101030058 */
        *(uint8_t *)(0x101e8adb0 + 0x16) = 0x6e;  /* 0x101030068 */
        *(uint8_t *)(0x101e8adb0 + 0x17) = 0x67;  /* 0x101030074 */
        *(uint8_t *)(0x101e8adb0 + 0x18) = 0x6f;  /* 0x101030090 */
        *(uint8_t *)(0x101e8adb0 + 0x19) = 0x65;  /* 0x1010300a0 */
        *(uint8_t *)(0x101e8adb0 + 0x1a) = 0x5f;  /* 0x1010300ac */
        *(uint8_t *)(0x101e8adb0 + 0x1b) = 0xaaaaaa72;  /* 0x1010300b8 */
        *(uint8_t *)(0x101e8adb0 + 0x1c) = 0x65;  /* 0x1010300c4 */
        *(uint8_t *)(0x101e8adb0 + 0x1d) = 0x73;  /* 0x1010300d0 */
        *(uint8_t *)(0x101e8adb0 + 0x1e) = 0x75;  /* 0x1010300e0 */
        *(uint8_t *)(0x101e8adb0 + 0x1f) = 0x6c;  /* 0x1010300f0 */
        *(uint8_t *)(0x101e8adb0 + 0x20) = 0x74;  /* 0x101030100 */
        *(uint8_t *)(0x101e8adb0 + 0x21) = 0x0;  /* 0x10103011c */
        *(uint8_t *)(0x101e8abe0) = 0x63;  /* 0x10103013c */
        *(uint8_t *)(0x101e8abe0 + 0x1) = 0x60;  /* 0x101030154 */
        *(uint8_t *)(0x101e8abe0 + 0x2) = 0xcccccc6e;  /* 0x101030170 */
        *(uint8_t *)(0x101e8abe0 + 0x3) = 0x74;  /* 0x101030180 */
        *(uint8_t *)(0x101e8abe0 + 0x4) = 0x61;  /* 0x10103018c */
        *(uint8_t *)(0x101e8abe0 + 0x5) = 0x69;  /* 0x1010301a8 */
        *(uint8_t *)(0x101e8abe0 + 0x6) = 0xffffff6e;  /* 0x1010301b4 */
        *(uint8_t *)(0x101e8abe0 + 0x7) = 0x75;  /* 0x1010301c8 */
        *(uint8_t *)(0x101e8abe0 + 0x8) = 0x74;  /* 0x1010301e4 */
        *(uint8_t *)(0x101e8abe0 + 0x9) = 0xbe;  /* 0x1010301fc */
        *(uint8_t *)(0x101e8abe0 + 0xa) = 0x75;  /* 0x101030210 */
        *(uint8_t *)(0x101e8abe0 + 0xb) = 0x75;  /* 0x101030220 */
        *(uint8_t *)(0x101e8abe0 + 0xc) = 0x65;  /* 0x101030230 */
        *(uint8_t *)(0x101e8abe0 + 0xd) = 0x72;  /* 0x101030240 */
        *(uint8_t *)(0x101e8abe0 + 0xe) = 0x79;  /* 0x10103024c */
        *(uint8_t *)(0x101e8abe0 + 0xf) = 0x5f;  /* 0x101030258 */
        *(uint8_t *)(0x101e8abe0 + 0x10) = 0x77;  /* 0x10103026c */
        *(uint8_t *)(0x101e8abe0 + 0x11) = 0x6d;  /* 0x101030280 */
        *(uint8_t *)(0x101e8abe0 + 0x12) = 0x74;  /* 0x101030298 */
        *(uint8_t *)(0x101e8abe0 + 0x13) = 0x5f;  /* 0x1010302b0 */
        *(uint8_t *)(0x101e8abe0 + 0x14) = 0x7b;  /* 0x1010302c8 */
        *(uint8_t *)(0x101e8abe0 + 0x15) = 0xeeeeee64;  /* 0x1010302d4 */
        *(uint8_t *)(0x101e8abe0 + 0x16) = 0x65;  /* 0x1010302e0 */
        *(uint8_t *)(0x101e8abe0 + 0x17) = 0x6e;  /* 0x1010302f4 */
        *(uint8_t *)(0x101e8abe0 + 0x18) = 0x77;  /* 0x101030308 */
        *(uint8_t *)(0x101e8abe0 + 0x19) = 0x69;  /* 0x101030320 */
        *(uint8_t *)(0x101e8abe0 + 0x1a) = 0x66;  /* 0x101030334 */
        *(uint8_t *)(0x101e8abe0 + 0x1b) = 0x69;  /* 0x101030350 */
        *(uint8_t *)(0x101e8abe0 + 0x1c) = 0x65;  /* 0x10103035c */
        *(uint8_t *)(0x101e8abe0 + 0x1d) = 0x72;  /* 0x10103036c */
        *(uint8_t *)(0x101e8abe0 + 0x1e) = 0x73;  /* 0x101030388 */
        *(uint8_t *)(0x101e8abe0 + 0x1f) = 0x37;  /* 0x1010303a0 */
        *(uint8_t *)(0x101e8ad50) = 0x63;  /* 0x1010303bc */
        *(uint8_t *)(0x101e8ad50 + 0x1) = 0x53;  /* 0x1010303d8 */
        *(uint8_t *)(0x101e8ad50 + 0x2) = 0xffffff6e;  /* 0x1010303e4 */
        *(uint8_t *)(0x101e8ad50 + 0x3) = 0xcf;  /* 0x1010303fc */
        *(uint8_t *)(0x101e8ad50 + 0x4) = 0x61;  /* 0x101030408 */
        *(uint8_t *)(0x101e8ad50 + 0x5) = 0x96;  /* 0x101030438 */
        *(uint8_t *)(0x101e8ad50 + 0x6) = 0x6e;  /* 0x101030448 */
        *(uint8_t *)(0x101e8ad50 + 0x7) = 0x65;  /* 0x101030458 */
        *(uint8_t *)(0x101e8ad50 + 0x8) = 0xffffff72;  /* 0x101030464 */
        *(uint8_t *)(0x101e8ad50 + 0x9) = 0x5f;  /* 0x101030470 */
        *(uint8_t *)(0x101e8ad50 + 0xa) = 0x71;  /* 0x10103047c */
        *(uint8_t *)(0x101e8ad50 + 0xb) = 0x75;  /* 0x10103048c */
        *(uint8_t *)(0x101e8ad50 + 0xc) = 0xffffff65;  /* 0x101030498 */
        *(uint8_t *)(0x101e8ad50 + 0xd) = 0x8d;  /* 0x1010304b8 */
        *(uint8_t *)(0x101e8ad50 + 0xe) = 0x79;  /* 0x1010304c8 */
        *(uint8_t *)(0x101e8ad50 + 0xf) = 0x5f;  /* 0x1010304dc */
        *(uint8_t *)(0x101e8ad50 + 0x10) = 0x7f;  /* 0x1010304f0 */
        *(uint8_t *)(0x101e8ad50 + 0x11) = 0x6f;  /* 0x101030508 */
        *(uint8_t *)(0x101e8ad50 + 0x12) = 0x65;  /* 0x10103051c */
        *(uint8_t *)(0x101e8ad50 + 0x13) = 0x72;  /* 0x101030538 */
        *(uint8_t *)(0x101e8ad50 + 0x14) = 0x79;  /* 0x10103054c */
        *(uint8_t *)(0x101e8ad50 + 0x15) = 0x7d;  /* 0x101030570 */
        *(uint8_t *)(0x101e8ad50 + 0x16) = 0x5a;  /* 0x101030588 */
        *(uint8_t *)(0x101e8ad50 + 0x17) = 0x6f;  /* 0x101030598 */
        *(uint8_t *)(0x101e8ad50 + 0x18) = 0x6e;  /* 0x1010305a4 */
        *(uint8_t *)(0x101e8ad50 + 0x19) = 0x7f;  /* 0x1010305b8 */
        *(uint8_t *)(0x101e8ad50 + 0x1a) = 0xffffff73;  /* 0x1010305c4 */
        *(uint8_t *)(0x101e8ad50 + 0x1b) = 0x65;  /* 0x1010305d4 */
        *(uint8_t *)(0x101e8ad50 + 0x1c) = 0x74;  /* 0x1010305f0 */
        *(uint8_t *)(0x101e8ad50 + 0x1d) = 0x5f;  /* 0x1010305fc */
        *(uint8_t *)(0x101e8ad50 + 0x1e) = 0x71;  /* 0x101030610 */
        *(uint8_t *)(0x101e8ad50 + 0x1f) = 0x61;  /* 0x10103061c */
        *(uint8_t *)(0x101e8ad50 + 0x20) = 0x72;  /* 0x101030628 */
        *(uint8_t *)(0x101e8ad50 + 0x21) = 0x74;  /* 0x101030634 */
        *(uint8_t *)(0x101e8ad50 + 0x22) = 0x5f;  /* 0x101030650 */
        *(uint8_t *)(0x101e8ad50 + 0x23) = 0x64;  /* 0x101030660 */
        *(uint8_t *)(0x101e8ad50 + 0x24) = 0x6f;  /* 0x101030674 */
        *(uint8_t *)(0x101e8ad50 + 0x25) = 0x6d;  /* 0x101030694 */
        *(uint8_t *)(0x101e8ad50 + 0x26) = 0x61;  /* 0x1010306ac */
        *(uint8_t *)(0x101e8ad50 + 0x27) = 0x7b;  /* 0x1010306c0 */
        *(uint8_t *)(0x101e8ad50 + 0x28) = 0x6e;  /* 0x1010306f4 */
        *(uint8_t *)(0x101e8ad50 + 0x29) = 0x0;  /* 0x1010306fc */
        *(uint8_t *)(0x101e8acf0) = 0x63;  /* 0x101030718 */
        *(uint8_t *)(0x101e8acf0 + 0x1) = 0x6f;  /* 0x101030738 */
        *(uint8_t *)(0x101e8acf0 + 0x2) = 0x6e;  /* 0x101030748 */
        *(uint8_t *)(0x101e8acf0 + 0x3) = 0x8b;  /* 0x101030764 */
        *(uint8_t *)(0x101e8acf0 + 0x4) = 0x61;  /* 0x10103077c */
        *(uint8_t *)(0x101e8acf0 + 0x5) = 0x69;  /* 0x101030798 */
        *(uint8_t *)(0x101e8acf0 + 0x6) = 0x6e;  /* 0x1010307b0 */
        *(uint8_t *)(0x101e8acf0 + 0x7) = 0x9a;  /* 0x1010307c0 */
        *(uint8_t *)(0x101e8acf0 + 0x8) = 0x7e;  /* 0x1010307d4 */
        *(uint8_t *)(0x101e8acf0 + 0x9) = 0x5f;  /* 0x1010307f0 */
        *(uint8_t *)(0x101e8acf0 + 0xa) = 0x71;  /* 0x101030800 */
        *(uint8_t *)(0x101e8acf0 + 0xb) = 0x75;  /* 0x101030810 */
        *(uint8_t *)(0x101e8acf0 + 0xc) = 0x65;  /* 0x101030828 */
        *(uint8_t *)(0x101e8acf0 + 0xd) = 0x72;  /* 0x101030834 */
        *(uint8_t *)(0x101e8acf0 + 0xe) = 0x79;  /* 0x101030840 */
        *(uint8_t *)(0x101e8acf0 + 0xf) = 0x5f;  /* 0x101030850 */
        *(uint8_t *)(0x101e8acf0 + 0x10) = 0x6f;  /* 0x101030868 */
        *(uint8_t *)(0x101e8acf0 + 0x11) = 0x70;  /* 0x101030874 */
        *(uint8_t *)(0x101e8acf0 + 0x12) = 0x7d;  /* 0x10103088c */
        *(uint8_t *)(0x101e8acf0 + 0x13) = 0x72;  /* 0x1010308a4 */
        *(uint8_t *)(0x101e8acf0 + 0x14) = 0x69;  /* 0x1010308c0 */
        *(uint8_t *)(0x101e8acf0 + 0x15) = 0x74;  /* 0x1010308d8 */
        *(uint8_t *)(0x101e8acf0 + 0x16) = 0x69;  /* 0x1010308e8 */
        *(uint8_t *)(0x101e8acf0 + 0x17) = 0x6f;  /* 0x1010308f8 */
        *(uint8_t *)(0x101e8acf0 + 0x18) = 0x7f;  /* 0x101030910 */
        *(uint8_t *)(0x101e8acf0 + 0x19) = 0x5f;  /* 0x101030928 */
        *(uint8_t *)(0x101e8acf0 + 0x1a) = 0x73;  /* 0x101030934 */
        *(uint8_t *)(0x101e8acf0 + 0x1b) = 0x65;  /* 0x101030950 */
        *(uint8_t *)(0x101e8acf0 + 0x1c) = 0x7c;  /* 0x101030968 */
        *(uint8_t *)(0x101e8acf0 + 0x1d) = 0x7f;  /* 0x10103097c */
        *(uint8_t *)(0x101e8acf0 + 0x1e) = 0x70;  /* 0x101030988 */
        *(uint8_t *)(0x101e8acf0 + 0x1f) = 0x61;  /* 0x1010309a4 */
        *(uint8_t *)(0x101e8acf0 + 0x20) = 0x72;  /* 0x1010309c0 */
        *(uint8_t *)(0x101e8acf0 + 0x21) = 0x74;  /* 0x1010309d0 */
        *(uint8_t *)(0x101e8acf0 + 0x22) = 0xf;  /* 0x1010309e4 */
        *(uint8_t *)(0x101e8ac90) = 0x63;  /* 0x101030a08 */
        *(uint8_t *)(0x101e8ac90 + 0x1) = 0x6f;  /* 0x101030a14 */
        *(uint8_t *)(0x101e8ac90 + 0x2) = 0x6e;  /* 0x101030a24 */
        *(uint8_t *)(0x101e8ac90 + 0x3) = 0x8b;  /* 0x101030a30 */
        *(uint8_t *)(0x101e8ac90 + 0x4) = 0x61;  /* 0x101030a4c */
        *(uint8_t *)(0x101e8ac90 + 0x5) = 0x69;  /* 0x101030a58 */
        *(uint8_t *)(0x101e8ac90 + 0x6) = 0x6e;  /* 0x101030a6c */
        *(uint8_t *)(0x101e8ac90 + 0x7) = 0x65;  /* 0x101030a78 */
        *(uint8_t *)(0x101e8ac90 + 0x8) = 0x72;  /* 0x101030a88 */
        *(uint8_t *)(0x101e8ac90 + 0x9) = 0x7f;  /* 0x101030aa8 */
        *(uint8_t *)(0x101e8ac90 + 0xa) = 0x71;  /* 0x101030ab8 */
        *(uint8_t *)(0x101e8ac90 + 0xb) = 0x8a;  /* 0x101030ac8 */
        *(uint8_t *)(0x101e8ac90 + 0xc) = 0x65;  /* 0x101030ad0 */
        *(uint8_t *)(0x101e8ac90 + 0xd) = 0x7f;  /* 0x101030ae4 */
        *(uint8_t *)(0x101e8ac90 + 0xe) = 0x79;  /* 0x101030af4 */
        *(uint8_t *)(0x101e8ac90 + 0xf) = 0x8888885f;  /* 0x101030b00 */
        *(uint8_t *)(0x101e8ac90 + 0x10) = 0x6f;  /* 0x101030b10 */
        *(uint8_t *)(0x101e8ac90 + 0x11) = 0x70;  /* 0x101030b20 */
        *(uint8_t *)(0x101e8ac90 + 0x12) = 0x7d;  /* 0x101030b34 */
        *(uint8_t *)(0x101e8ac90 + 0x13) = 0x72;  /* 0x101030b40 */
        *(uint8_t *)(0x101e8ac90 + 0x14) = 0x61;  /* 0x101030b50 */
        *(uint8_t *)(0x101e8ac90 + 0x15) = 0x74;  /* 0x101030b60 */
        *(uint8_t *)(0x101e8ac90 + 0x16) = 0x79;  /* 0x101030b74 */
        *(uint8_t *)(0x101e8ac90 + 0x17) = 0x3333336f;  /* 0x101030b8c */
        *(uint8_t *)(0x101e8ac90 + 0x18) = 0x4444446e;  /* 0x101030bac */
        *(uint8_t *)(0x101e8ac90 + 0x19) = 0xa0;  /* 0x101030bbc */
        *(uint8_t *)(0x101e8ac90 + 0x1a) = 0x73;  /* 0x101030bd0 */
        *(uint8_t *)(0x101e8ac90 + 0x1b) = 0x65;  /* 0x101030bdc */
        *(uint8_t *)(0x101e8ac90 + 0x1c) = 0x74;  /* 0x101030be8 */
        *(uint8_t *)(0x101e8ac90 + 0x1d) = 0x5f;  /* 0x101030bf4 */
        *(uint8_t *)(0x101e8ac90 + 0x1e) = 0x66;  /* 0x101030c00 */
        *(uint8_t *)(0x101e8ac90 + 0x1f) = 0x6c;  /* 0x101030c10 */
        *(uint8_t *)(0x101e8ac90 + 0x20) = 0x61;  /* 0x101030c2c */
        *(uint8_t *)(0x101e8ac90 + 0x21) = 0x67;  /* 0x101030c3c */
        *(uint8_t *)(0x101e8ac90 + 0x22) = 0x73;  /* 0x101030c4c */
        *(uint8_t *)(0x101e8ac90 + 0x23) = 0x0;  /* 0x101030c5c */
        *(uint8_t *)(0x101e8aba0) = 0x63;  /* 0x101030c78 */
        *(uint8_t *)(0x101e8aba0 + 0x1) = 0x6f;  /* 0x101030c88 */
        *(uint8_t *)(0x101e8aba0 + 0x2) = 0x6e;  /* 0x101030c98 */
        *(uint8_t *)(0x101e8aba0 + 0x3) = 0x7d;  /* 0x101030cb4 */
        *(uint8_t *)(0x101e8aba0 + 0x4) = 0x61;  /* 0x101030cd0 */
        *(uint8_t *)(0x101e8aba0 + 0x5) = 0x69;  /* 0x101030ce0 */
        *(uint8_t *)(0x101e8aba0 + 0x6) = 0x6e;  /* 0x101030cec */
        *(uint8_t *)(0x101e8aba0 + 0x7) = 0x88888865;  /* 0x101030cf8 */
        *(uint8_t *)(0x101e8aba0 + 0x8) = 0x72;  /* 0x101030d08 */
        *(uint8_t *)(0x101e8aba0 + 0x9) = 0x5f;  /* 0x101030d14 */
        *(uint8_t *)(0x101e8aba0 + 0xa) = 0x71;  /* 0x101030d24 */
        *(uint8_t *)(0x101e8aba0 + 0xb) = 0x8a;  /* 0x101030d40 */
        *(uint8_t *)(0x101e8aba0 + 0xc) = 0x65;  /* 0x101030d50 */
        *(uint8_t *)(0x101e8aba0 + 0xd) = 0x72;  /* 0x101030d5c */
        *(uint8_t *)(0x101e8aba0 + 0xe) = 0x86;  /* 0x101030d68 */
        *(uint8_t *)(0x101e8aba0 + 0xf) = 0xffffff5f;  /* 0x101030d74 */
        *(uint8_t *)(0x101e8aba0 + 0x10) = 0x73;  /* 0x101030d88 */
        *(uint8_t *)(0x101e8aba0 + 0x11) = 0x6d;  /* 0x101030da0 */
        *(uint8_t *)(0x101e8aba0 + 0x12) = 0x74;  /* 0x101030db0 */
        *(uint8_t *)(0x101e8aba0 + 0x13) = 0x7f;  /* 0x101030dc4 */
        *(uint8_t *)(0x101e8aba0 + 0x14) = 0x63;  /* 0x101030dd0 */
        *(uint8_t *)(0x101e8aba0 + 0x15) = 0x6c;  /* 0x101030ddc */
        *(uint8_t *)(0x101e8aba0 + 0x16) = 0x61;  /* 0x101030dec */
        *(uint8_t *)(0x101e8aba0 + 0x17) = 0x73;  /* 0x101030e08 */
        *(uint8_t *)(0x101e8aba0 + 0x18) = 0xffffff73;  /* 0x101030e28 */
        *(uint8_t *)(0x101e8aba0 + 0x19) = 0x0;  /* 0x101030e34 */
        *(uint8_t *)(0x101e8ae40) = 0x63;  /* 0x101030e54 */
        *(uint8_t *)(0x101e8ae40 + 0x1) = 0x6f;  /* 0x101030e60 */
        *(uint8_t *)(0x101e8ae40 + 0x2) = 0x6e;  /* 0x101030e6c */
        *(uint8_t *)(0x101e8ae40 + 0x3) = 0xffffff74;  /* 0x101030e78 */
        *(uint8_t *)(0x101e8ae40 + 0x4) = 0x9e;  /* 0x101030e98 */
        *(uint8_t *)(0x101e8ae40 + 0x5) = 0x69;  /* 0x101030eac */
        *(uint8_t *)(0x101e8ae40 + 0x6) = 0x6e;  /* 0x101030ec0 */
        *(uint8_t *)(0x101e8ae40 + 0x7) = 0x65;  /* 0x101030ed8 */
        *(uint8_t *)(0x101e8ae40 + 0x8) = 0x72;  /* 0x101030ee8 */
        *(uint8_t *)(0x101e8ae40 + 0x9) = 0x5f;  /* 0x101030f00 */
        *(uint8_t *)(0x101e8ae40 + 0xa) = 0x6f;  /* 0x101030f18 */
        *(uint8_t *)(0x101e8ae40 + 0xb) = 0x62;  /* 0x101030f28 */
        *(uint8_t *)(0x101e8ae40 + 0xc) = 0x6a;  /* 0x101030f38 */
        *(uint8_t *)(0x101e8ae40 + 0xd) = 0x65;  /* 0x101030f48 */
        *(uint8_t *)(0x101e8ae40 + 0xe) = 0x6b;  /* 0x101030f60 */
        *(uint8_t *)(0x101e8ae40 + 0xf) = 0x74;  /* 0x101030f70 */
        *(uint8_t *)(0x101e8ae40 + 0x10) = 0x5f;  /* 0x101030f80 */
        *(uint8_t *)(0x101e8ae40 + 0x11) = 0x77;  /* 0x101030f94 */
        /* 0x101030fa4: bfxil w11, w16, #0, #3 */
        *(uint8_t *)(0x101e8ae40 + 0x12) = 0x60;  /* 0x101030fac */
        *(uint8_t *)(0x101e8ae40 + 0x13) = 0x74;  /* 0x101030fc8 */
        *(uint8_t *)(0x101e8ae40 + 0x14) = 0x90;  /* 0x101030fe4 */
        *(uint8_t *)(0x101e8ae40 + 0x15) = 0x70;  /* 0x101030ff4 */
        *(uint8_t *)(0x101e8ae40 + 0x16) = 0x61;  /* 0x101031004 */
        *(uint8_t *)(0x101e8ae40 + 0x17) = 0x75;  /* 0x101031018 */
        *(uint8_t *)(0x101e8ae40 + 0x18) = 0x97;  /* 0x101031038 */
        *(uint8_t *)(0x101e8ae40 + 0x19) = 0x0;  /* 0x101031048 */
        *(uint8_t *)(0x101e8afa0) = 0x63;  /* 0x101031074 */
        *(uint8_t *)(0x101e8afa0 + 0x1) = 0x7f;  /* 0x10103108c */
        *(uint8_t *)(0x101e8afa0 + 0x2) = 0x6e;  /* 0x10103109c */
        *(uint8_t *)(0x101e8afa0 + 0x3) = 0x8b;  /* 0x1010310c0 */
        *(uint8_t *)(0x101e8afa0 + 0x4) = 0x61;  /* 0x1010310d0 */
        *(uint8_t *)(0x101e8afa0 + 0x5) = 0x67;  /* 0x1010310e4 */
        *(uint8_t *)(0x101e8afa0 + 0x6) = 0x6f;  /* 0x101031104 */
        *(uint8_t *)(0x101e8afa0 + 0x7) = 0x77777765;  /* 0x101031110 */
        *(uint8_t *)(0x101e8afa0 + 0x8) = 0x8d;  /* 0x101031124 */
        *(uint8_t *)(0x101e8afa0 + 0x9) = 0x5f;  /* 0x10103113c */
        *(uint8_t *)(0x101e8afa0 + 0xa) = 0x7f;  /* 0x101031150 */
        *(uint8_t *)(0x101e8afa0 + 0xb) = 0x62;  /* 0x10103116c */
        *(uint8_t *)(0x101e8afa0 + 0xc) = 0x6a;  /* 0x10103117c */
        *(uint8_t *)(0x101e8afa0 + 0xd) = 0x9a;  /* 0x101031190 */
        *(uint8_t *)(0x101e8afa0 + 0xe) = 0x63;  /* 0x10103119c */
        *(uint8_t *)(0x101e8afa0 + 0xf) = 0x99999974;  /* 0x1010311ac */
        /* 0x1010311b8: bfxil w14, w16, #0, #4 */
        *(uint8_t *)(0x101e8afa0 + 0x10) = 0xa0;  /* 0x1010311c0 */
        *(uint8_t *)(0x101e8afa0 + 0x11) = 0x67;  /* 0x1010311d4 */
        *(uint8_t *)(0x101e8afa0 + 0x12) = 0x72;  /* 0x1010311e4 */
        *(uint8_t *)(0x101e8afa0 + 0x13) = 0x65;  /* 0x1010311fc */
        *(uint8_t *)(0x101e8afa0 + 0x14) = 0xffffffea;  /* 0x101031210 */
        *(uint8_t *)(0x101e8afa0 + 0x15) = 0x0;  /* 0x101031228 */
        *(uint8_t *)(0x101e8ac30) = 0xffffffffffffffe7;  /* 0x101031244 */
        *(uint8_t *)(0x101e8ac30 + 0x1) = 0x6f;  /* 0x101031260 */
        *(uint8_t *)(0x101e8ac30 + 0x2) = 0x6e;  /* 0x10103126c */
        *(uint8_t *)(0x101e8ac30 + 0x3) = 0x7d;  /* 0x101031284 */
        *(uint8_t *)(0x101e8ac30 + 0x4) = 0x61;  /* 0x101031294 */
        *(uint8_t *)(0x101e8ac30 + 0x5) = 0xffffff69;  /* 0x1010312a0 */
        *(uint8_t *)(0x101e8ac30 + 0x6) = 0x1e;  /* 0x1010312bc */
        *(uint8_t *)(0x101e8ac30 + 0x7) = 0x65;  /* 0x1010312cc */
        *(uint8_t *)(0x101e8ac30 + 0x8) = 0x72;  /* 0x1010312d8 */
        *(uint8_t *)(0x101e8ac30 + 0x9) = 0x5f;  /* 0x1010312f4 */
        *(uint8_t *)(0x101e8ac30 + 0xa) = 0x6;  /* 0x101031314 */
        *(uint8_t *)(0x101e8ac30 + 0xb) = 0x75;  /* 0x101031320 */
        *(uint8_t *)(0x101e8ac30 + 0xc) = 0x65;  /* 0x10103132c */
        *(uint8_t *)(0x101e8ac30 + 0xd) = 0x8d;  /* 0x101031354 */
        *(uint8_t *)(0x101e8ac30 + 0xe) = 0x79;  /* 0x101031360 */
        *(uint8_t *)(0x101e8ac30 + 0xf) = 0x5f;  /* 0x101031380 */
        *(uint8_t *)(0x101e8ac30 + 0x10) = 0x8c;  /* 0x101031390 */
        *(uint8_t *)(0x101e8ac30 + 0x11) = 0x65;  /* 0x1010313a0 */
        *(uint8_t *)(0x101e8ac30 + 0x12) = 0x74;  /* 0x1010313ac */
        *(uint8_t *)(0x101e8ac30 + 0x13) = 0x7f;  /* 0x1010313c0 */
        *(uint8_t *)(0x101e8ac30 + 0x14) = 0x67;  /* 0x1010313e0 */
        *(uint8_t *)(0x101e8ac30 + 0x15) = 0x32;  /* 0x1010313fc */
        *(uint8_t *)(0x101e8ac30 + 0x16) = 0x6f;  /* 0x101031408 */
        *(uint8_t *)(0x101e8ac30 + 0x17) = 0x75;  /* 0x101031428 */
        *(uint8_t *)(0x101e8ac30 + 0x18) = 0x70;  /* 0x101031438 */
        *(uint8_t *)(0x101e8ac30 + 0x19) = 0x5f;  /* 0x101031450 */
        *(uint8_t *)(0x101e8ac30 + 0x1a) = 0x57;  /* 0x101031460 */
        *(uint8_t *)(0x101e8ac30 + 0x1b) = 0x9b;  /* 0x101031488 */
        *(uint8_t *)(0x101e8ac30 + 0x1c) = 0x7d;  /* 0x10103149c */
        *(uint8_t *)(0x101e8ac30 + 0x1d) = 0x70;  /* 0x1010314b0 */
        *(uint8_t *)(0x101e8ac30 + 0x1e) = 0x74;  /* 0x1010314c0 */
        *(uint8_t *)(0x101e8ac30 + 0x1f) = 0x69;  /* 0x1010314d8 */
        *(uint8_t *)(0x101e8ac30 + 0x20) = 0x66;  /* 0x1010314e4 */
        *(uint8_t *)(0x101e8ac30 + 0x21) = 0x7f;  /* 0x1010314f8 */
        *(uint8_t *)(0x101e8ac30 + 0x22) = 0x65;  /* 0x101031504 */
        *(uint8_t *)(0x101e8ac30 + 0x23) = 0x76;  /* 0x101031518 */
        *(uint8_t *)(0x101e8ac30 + 0x24) = 0x73;  /* 0x101031538 */
        *(uint8_t *)(0x101e8ac30 + 0x25) = 0xff;  /* 0x10103154c */
        *(uint8_t *)(0x101e8aae0) = 0x63;  /* 0x101031560 */
        *(uint8_t *)(0x101e8aae0 + 0x1) = 0x6f;  /* 0x101031578 */
        *(uint8_t *)(0x101e8aae0 + 0x2) = 0x6e;  /* 0x101031590 */
        *(uint8_t *)(0x101e8aae0 + 0x3) = 0x7c;  /* 0x1010315a4 */
        *(uint8_t *)(0x101e8aae0 + 0x4) = 0x61;  /* 0x1010315b4 */
        *(uint8_t *)(0x101e8aae0 + 0x5) = 0x69;  /* 0x1010315c4 */
        *(uint8_t *)(0x101e8aae0 + 0x6) = 0x6e;  /* 0x1010315e0 */
        /* 0x1010315ec: bfxil w13, w15, #0, #6 */
        *(uint8_t *)(0x101e8aae0 + 0x7) = 0x5a;  /* 0x1010315f0 */
        *(uint8_t *)(0x101e8aae0 + 0x8) = 0x72;  /* 0x101031608 */
        *(uint8_t *)(0x101e8aae0 + 0x9) = 0x5f;  /* 0x101031614 */
        *(uint8_t *)(0x101e8aae0 + 0xa) = 0x71;  /* 0x101031620 */
        *(uint8_t *)(0x101e8aae0 + 0xb) = 0x75;  /* 0x101031634 */
        *(uint8_t *)(0x101e8aae0 + 0xc) = 0x65;  /* 0x101031644 */
        *(uint8_t *)(0x101e8aae0 + 0xd) = 0x72;  /* 0x101031650 */
        *(uint8_t *)(0x101e8aae0 + 0xe) = 0x79;  /* 0x101031668 */
        *(uint8_t *)(0x101e8aae0 + 0xf) = 0xffffff5f;  /* 0x101031674 */
        *(uint8_t *)(0x101e8aae0 + 0x10) = 0x63;  /* 0x101031680 */
        *(uint8_t *)(0x101e8aae0 + 0x11) = 0x7a;  /* 0x101031698 */
        *(uint8_t *)(0x101e8aae0 + 0x12) = 0x65;  /* 0x1010316a4 */
        *(uint8_t *)(0x101e8aae0 + 0x13) = 0x61;  /* 0x1010316b0 */
        *(uint8_t *)(0x101e8aae0 + 0x14) = 0x74;  /* 0x1010316bc */
        *(uint8_t *)(0x101e8aae0 + 0x15) = 0x65;  /* 0x1010316cc */
        *(uint8_t *)(0x101e8aae0 + 0x16) = 0x0;  /* 0x1010316e4 */
        *(uint64_t *)(0x102083cd0) = 0x1;  /* 0x1010316ec */
        t1 = (uint64_t)_dlopen(0x101e8ab40, 0x6);  /* 0x1010316fc */
        *(uint64_t *)(0x102083000 + 0xc20) = t1;  /* 0x101031704 */
        /* decoy store removed: slot never read */
        if ((t1 == 0x0)) {
            t2 = (uint64_t)_dlsym(t1, 0x101e8aae0);  /* 0x10103172c */
            *(uint64_t *)(0x102083000 + 0xc28) = t2;  /* 0x101031734 */
            t3 = (uint64_t)_dlsym(*(uint64_t *)(0x102083000 + 0xc20), 0x101e8aba0);  /* 0x101031744 */
            *(uint64_t *)(0x102083000 + 0xc30) = t3;  /* 0x10103174c */
            t4 = (uint64_t)_dlsym(*(uint64_t *)(0x102083000 + 0xc20), 0x101e8abe0);  /* 0x10103175c */
            *(uint64_t *)(0x102083000 + 0xc38) = t4;  /* 0x101031764 */
            t5 = (uint64_t)_dlsym(*(uint64_t *)(0x102083000 + 0xc20), 0x101e8ac30);  /* 0x101031774 */
            *(uint64_t *)(0x102083000 + 0xc40) = t5;  /* 0x10103177c */
            t6 = (uint64_t)_dlsym(*(uint64_t *)(0x102083000 + 0xc20), 0x101e8ac90);  /* 0x10103178c */
            *(uint64_t *)(0x102083000 + 0xc48) = t6;  /* 0x101031794 */
            t7 = (uint64_t)_dlsym(*(uint64_t *)(0x102083000 + 0xc20), 0x101e8acf0);  /* 0x1010317a4 */
            *(uint64_t *)(0x102083000 + 0xc50) = t7;  /* 0x1010317ac */
            t8 = (uint64_t)_dlsym(*(uint64_t *)(0x102083000 + 0xc20), 0x101e8ad50);  /* 0x1010317bc */
            *(uint64_t *)(0x102083000 + 0xc58) = t8;  /* 0x1010317c4 */
            t9 = (uint64_t)_dlsym(*(uint64_t *)(0x102083000 + 0xc20), 0x101e8adb0);  /* 0x1010317d4 */
            *(uint64_t *)(0x102083000 + 0xc60) = t9;  /* 0x1010317dc */
            t10 = (uint64_t)_dlsym(*(uint64_t *)(0x102083000 + 0xc20), 0x101e8ae00);  /* 0x1010317ec */
            *(uint64_t *)(0x102083000 + 0xc68) = t10;  /* 0x1010317f4 */
            t11 = (uint64_t)_dlsym(*(uint64_t *)(0x102083000 + 0xc20), 0x101e8ae40);  /* 0x101031804 */
            *(uint64_t *)(0x102083000 + 0xc70) = t11;  /* 0x10103180c */
            t12 = (uint64_t)_dlsym(*(uint64_t *)(0x102083000 + 0xc20), 0x101e8ae80);  /* 0x10103181c */
            *(uint64_t *)(0x102083000 + 0xc78) = t12;  /* 0x101031824 */
            t13 = (uint64_t)_dlsym(*(uint64_t *)(0x102083000 + 0xc20), 0x101e8aec0);  /* 0x101031834 */
            *(uint64_t *)(0x102083000 + 0xc80) = t13;  /* 0x10103183c */
            t14 = (uint64_t)_dlsym(*(uint64_t *)(0x102083000 + 0xc20), 0x101e8af00);  /* 0x10103184c */
            *(uint64_t *)(0x102083000 + 0xc88) = t14;  /* 0x101031854 */
            t15 = (uint64_t)_dlsym(*(uint64_t *)(0x102083000 + 0xc20), 0x101e8af50);  /* 0x101031864 */
            *(uint64_t *)(0x102083000 + 0xc90) = t15;  /* 0x10103186c */
            t16 = (uint64_t)_dlsym(*(uint64_t *)(0x102083000 + 0xc20), 0x101e8afa0);  /* 0x10103187c */
            *(uint64_t *)(0x102083000 + 0xc98) = t16;  /* 0x101031884 */
            return (uint64_t)t16;  /* 0x1010318a4 */
        }
        /* control continues at the address above */
    L_1010316e8:;  /* target 0x1010316e8 was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
}