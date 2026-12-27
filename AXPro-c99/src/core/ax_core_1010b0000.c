/* helpers around 0x1010b0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1010bd414(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010bd414 */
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
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x210];
    /* decoy store removed: slot never read */
    /* 0x1010bd468: umull x10, w9, w10 */
    /* 0x1010bd480: bfxil w10, w9, #0x1e, #2 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3a1e8, 0x1));  /* table 101f3a1e8, 64 entries */  /* 0x1010bd57c */
    return 0;  /* 0x1010bd57c */
    goto L_1010bd988;  /* 0x1010bd580 */
L_1010bd584:;
    __Unwind_Resume(a0, a1, a2);  /* 0x1010bd588 */
L_1010bd58c:;
    ax_msg(0, "setText:", 1, x22);  /* 0x1010bd59c */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101f3a208, ((((((0x294bcf6c / 0x929b7d7d) | ~ 0xe97b9795) - 0xd7386f7) - 0xe8b290c2) + 0x20efc73c) > 0x9c10c769 ? 1 : 0));  /* 0x1010bd620 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x1010bd628 */
    return 0;  /* 0x1010bd628 */
L_1010bd62c:;
    _objc_release(0);  /* 0x1010bd630 */
    t2 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x21);  /* 0x1010bd63c */
    _objc_retainAutoreleasedReturnValue(t2);  /* 0x1010bd644 */
L_1010bd648:;
    _objc_release(0);  /* 0x1010bd69c */
    t3 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x21);  /* 0x1010bd6ac */
    _objc_retainAutoreleasedReturnValue(t3);  /* 0x1010bd6b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3a218, 0x0));  /* table 101f3a218, 64 entries */  /* 0x1010bd6c8 */
    return 0;  /* 0x1010bd6c8 */
L_1010bd6cc:;
    ax_msg(0, "setTextColor:", 1, 0xcf533fb6);  /* 0x1010bd6dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3a228, 0x1));  /* table 101f3a228, 64 entries */  /* 0x1010bd750 */
    return 0;  /* 0x1010bd750 */
    goto L_1010bd98c;  /* 0x1010bd75c */
L_1010bd760:;
    _objc_release(0);  /* 0x1010bd764 */
L_1010bd768:;
    /* 0x1010bd79c: umull x8, w8, w9 */
    t4 = (((0 - (0 & ~ (0xa21098a ^ 0)) + 0xa21098a) >> 0x3d) & ~ (w21 ^ ((0 - (0 & ~ (0xa21098a ^ 0)) + 0xa21098a) >> 0x3d)) != 0x919d431a ? 1 : 0);  /* 0x1010bd7b8 */
    _objc_release(0);  /* 0x1010bd7c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3a278, t4));  /* table 101f3a278, 64 entries */  /* 0x1010bd7d4 */
    return 0;  /* 0x1010bd7d4 */
L_1010bd7d8:;
    _objc_release(0);  /* 0x1010bd7dc */
    t5 = ax_msg(*(uint64_t *)(0 + 0x28), "length", 1, 0xcf533fb6);  /* 0x1010bd7e8 */
    t6 = objc_msgSend(*(uint64_t *)(0 + 0x20), x21);  /* 0x1010bd7f4 */
    _objc_retainAutoreleasedReturnValue(t6);  /* 0x1010bd7fc */
L_1010bd800:;
    /* 0x1010bd82c: umull x8, w8, w9 */
    _objc_release(0);  /* 0x1010bd848 */
    t7 = ax_msg(*(uint64_t *)(0 + 0x28), "length", 1, 0xcf533fb6);  /* 0x1010bd854 */
    t8 = objc_msgSend(*(uint64_t *)(0 + 0x20), x21);  /* 0x1010bd864 */
    _objc_retainAutoreleasedReturnValue(t8);  /* 0x1010bd86c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3a238, 0x0));  /* table 101f3a238, 64 entries */  /* 0x1010bd880 */
    return 0;  /* 0x1010bd880 */
L_1010bd884:;
    ax_msg(0, "setHidden:", 1, (t7 == 0x0 ? 1 : 0));  /* 0x1010bd898 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3a248, 0x1));  /* table 101f3a248, 64 entries */  /* 0x1010bd900 */
    return 0;  /* 0x1010bd900 */
L_1010bd904:;
    _objc_release(0);  /* 0x1010bd908 */
L_1010bd90c:;
    _objc_release(0);  /* 0x1010bd950 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3a258, 0x0));  /* table 101f3a258, 64 entries */  /* 0x1010bd964 */
    return 0;  /* 0x1010bd964 */
L_1010bd968:;
    return (uint64_t)0;  /* 0x1010bd984 */
L_1010bd988:;
L_1010bd98c:;
    /* 0x1010bd9b8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f4)) + (0x1)));  /* runtime-computed target */  /* 0x1010bd9fc */
    return 0;  /* 0x1010bd9fc */
L_1010bda00:;
    t9 = objc_msgSend(*(uint64_t *)(0 + 0x20), *(uint64_t *)(0x9feb144a + 0x4a0));  /* 0x1010bda08 */
    _objc_retainAutoreleasedReturnValue(t9);  /* 0x1010bda10 */
L_1010bda14:;
    t10 = objc_msgSend(*(uint64_t *)(0 + 0x20), 0x8258b393);  /* 0x1010bda64 */
    _objc_retainAutoreleasedReturnValue(t10);  /* 0x1010bda6c */
    /* decoy store removed: slot never read */
    if ((((t7 | ~ 0x1b647631 + 0x7d1872f9) ^ 0xd8af5d20) > 0xdab80a1f)) goto L_1010bda00;  /* 0x1010bda80 */
    goto L_1010bd58c;  /* 0x1010bda80 */
}

uint64_t sub_1010bdafc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010bdafc */
{
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* 0x1010bdb44: umull x9, w9, w10 */
    /* 0x1010bdb60: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((0x7254b183 < ((((0xab5d6c96 / 0x4c4af34b) >> 0x38) + 0x15839841) - 0x0 + 0x0))) {
        goto L_1010bdbf4;  /* 0x1010bdbdc */
    }
    ax_msg(*(uint64_t *)(a0 + 0x20), "aMT63KyNts", 1, a2);  /* 0x1010bdbe8 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010bdbf0 */
L_1010bdbf4:;
    /* 0x1010bdc30: umull x8, w8, w9 */
    ax_msg(*(uint64_t *)(a0 + 0x20), "aMT63KyNts", 1, a2);  /* 0x1010bdc54 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010bdc5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3a298, 0x1));  /* table 101f3a298, 64 entries */  /* 0x1010bdc70 */
    return 0;  /* 0x1010bdc70 */
L_1010bdc74:;
    ax_msg(0, "setHidden:", 1, ((*(uint8_t *)(a0 + 0x28)) ^ 0x1) & 0x1);  /* 0x1010bdc88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3a2a8, 0x1));  /* table 101f3a2a8, 64 entries */  /* 0x1010bdcfc */
    return 0;  /* 0x1010bdcfc */
L_1010bdd00:;
    _objc_release(0);  /* 0x1010bdd04 */
L_1010bdd08:;
    _objc_release(0);  /* 0x1010bdd48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3a2b8, 0x1));  /* table 101f3a2b8, 64 entries */  /* 0x1010bdd5c */
    return 0;  /* 0x1010bdd5c */
L_1010bdd60:;
    return (uint64_t)0;  /* 0x1010bdd74 */
    _objc_release(0);  /* 0x1010bdd80 */
    __Unwind_Resume(0, ax_selector("setHidden:"), ((*(uint8_t *)(a0 + 0x28)) ^ 0x1) & 0x1);  /* 0x1010bdd88 */
}

uint64_t sub_1010bdf80(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010bdf80 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x200];
    /* decoy store removed: slot never read */
    /* 0x1010bdfe0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3a2e8, 0x1));  /* table 101f3a2e8, 64 entries */  /* 0x1010be108 */
    return 0;  /* 0x1010be108 */
L_1010be10c:;
    ax_msg(*(uint64_t *)(a0 + 0x20), "aMT63KyNts", 1, a2);  /* 0x1010be114 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010be11c */
L_1010be120:;
    ax_msg(*(uint64_t *)(a0 + 0x20), "aMT63KyNts", 1, a2);  /* 0x1010be17c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010be184 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3a2f8, 0x1));  /* table 101f3a2f8, 64 entries */  /* 0x1010be198 */
    return 0;  /* 0x1010be198 */
L_1010be19c:;
    ax_msg(0, "setHidden:", 1, 0x0);  /* 0x1010be1ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3a308, 0x1));  /* table 101f3a308, 64 entries */  /* 0x1010be224 */
    return 0;  /* 0x1010be224 */
    goto L_1010be428;  /* 0x1010be228 */
L_1010be22c:;
    _objc_release(0x3d151cdd);  /* 0x1010be230 */
    t1 = sub_1010434e8(0x46bdfc6f, 0x81, 0x0, a3, a4, a5);  /* 0x1010be240 */
    _objc_retainAutoreleasedReturnValue(t1);  /* 0x1010be248 */
L_1010be24c:;
    /* 0x1010be27c: umull x8, w8, w9 */
    _objc_release(0x3d151cdd);  /* 0x1010be2a4 */
    t2 = sub_1010434e8(0x46bdfc6f, 0x81, 0x0, a3, a4, a5);  /* 0x1010be2b4 */
    t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x1010be2bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3a338, 0x0));  /* table 101f3a338, 64 entries */  /* 0x1010be2d8 */
    return 0;  /* 0x1010be2d8 */
L_1010be2dc:;
    t4 = ax_msg(*(uint64_t *)(a0 + 0x20), "wgxB9UKd3e", 1, 0x0);  /* 0x1010be2e4 */
    t5 = (uint64_t)_objc_retainAutoreleasedReturnValue(t4);  /* 0x1010be2ec */
    ax_msg(t5, "setText:", 1, t3);  /* 0x1010be300 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3a348, 0x1));  /* table 101f3a348, 64 entries */  /* 0x1010be37c */
    return 0;  /* 0x1010be37c */
L_1010be380:;
    _objc_release(t5);  /* 0x1010be384 */
    _objc_release(t3);  /* 0x1010be38c */
L_1010be390:;
    _objc_release(t5);  /* 0x1010be3dc */
    _objc_release(t3);  /* 0x1010be3e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3a358, 0x0));  /* table 101f3a358, 64 entries */  /* 0x1010be3f8 */
    return 0;  /* 0x1010be3f8 */
L_1010be3fc:;
    return (uint64_t)0;  /* 0x1010be414 */
    _objc_release(t5);  /* 0x1010be420 */
    goto L_1010be42c;  /* 0x1010be424 */
L_1010be428:;
L_1010be42c:;
    /* 0x1010be454: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e4)) + (0x1)));  /* runtime-computed target */  /* 0x1010be4a4 */
    return 0;  /* 0x1010be4a4 */
L_1010be4a8:;
    /* 0x1010be4b4: movi d0, #0000000000000000 */
    ax_msg(0, "setProgress:", 1, t3);  /* 0x1010be4b8 */
    /* 0x1010be4f0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3a328, 0x1));  /* table 101f3a328, 64 entries */  /* 0x1010be520 */
    return 0;  /* 0x1010be520 */
    goto L_1010be42c;  /* 0x1010be52c */
L_1010be530:;
    _objc_release(0);  /* 0x1010be534 */
L_1010be538:;
    /* 0x1010be57c: umull x9, w8, w9 */
    _objc_release(0);  /* 0x1010be5a0 */
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d4)) + ((0x66b1afce > ((0x7b799c706b10af | (0 | 0x67979ffe)) - 0x0 + 0x0) ? 1 : 0)));  /* 0x1010be5ac */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x1010be5b4 */
    return 0;  /* 0x1010be5b4 */
L_1010be5b8:;
    __Unwind_Resume(0, ax_selector("setProgress:"), t3);  /* 0x1010be5bc */
L_1010be5c0:;
    _objc_release(0);  /* 0x1010be5c4 */
    t7 = objc_msgSend(*(uint64_t *)(0 + 0x20), *(uint64_t *)(0x0 + 0x670));  /* 0x1010be5d0 */
    _objc_retainAutoreleasedReturnValue(t7);  /* 0x1010be5d8 */
L_1010be5dc:;
    _objc_release(0);  /* 0x1010be634 */
    t8 = objc_msgSend(*(uint64_t *)(0 + 0x20), *(uint64_t *)(0x0 + 0x670));  /* 0x1010be640 */
    _objc_retainAutoreleasedReturnValue(t8);  /* 0x1010be648 */
    /* decoy store removed: slot never read */
    t9 = *(uint64_t *)((*(uint64_t *)((0x66b1afce > ((0x7b799c706b10af | (0 | 0x67979ffe)) - 0x0 + 0x0) ? 1 : 0) + 0x70)) + (0x0));  /* 0x1010be654 */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x1010be65c */
    return 0;  /* 0x1010be65c */
}

uint64_t sub_1010be6ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010be6ec */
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
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x260];
    /* decoy store removed: slot never read */
    t1 = ax_msg(*(uint64_t *)(a0 + 0x20), "aMT63KyNts", 1, a2);  /* 0x1010be738 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1010be740 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_msg(t2, "setHidden:", 1, 0x0);  /* 0x1010be83c */
    /* 0x1010be844: fmov d0, x8 */
    /* 0x1010be848: fmul d0, d8, d0 */
    /* 0x1010be84c: fcvtas x24, d0 */
    /* 0x1010be890: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3a388, 0x0));  /* table 101f3a388, 64 entries */  /* 0x1010be8d4 */
    return 0;  /* 0x1010be8d4 */
    _objc_release(t2);  /* 0x1010be8dc */
    ax_msg(*(uint64_t *)(a0 + 0x20), "qG0bVNf4Wu", 1, 0x0);  /* 0x1010be8e8 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010be8f0 */
    _objc_release(t2);  /* 0x1010be958 */
    ax_msg(*(uint64_t *)(a0 + 0x20), "qG0bVNf4Wu", 1, 0x0);  /* 0x1010be964 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010be96c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3a398, 0x0));  /* table 101f3a398, 64 entries */  /* 0x1010be984 */
    return 0;  /* 0x1010be984 */
    /* 0x1010be98c: fcvt s0, d0 */
    ax_msg(0, "setProgress:animated:", 2, *(uint32_t *)(a0 + 0x28), a3);  /* 0x1010be99c */
    /* 0x1010be9dc: umull x8, w8, w9 */
    t3 = (0x8c2ffbd >> (*(uint32_t *)(a0 + 0x28))) >> (*(uint32_t *)(a0 + 0x28)) + (0xcee60000 | ~ (0x8c2ffbd >> (*(uint32_t *)(a0 + 0x28))) >> (*(uint32_t *)(a0 + 0x28)));  /* 0x1010be9f0 */
    /* decoy store removed: slot never read */
    if (((t3 + (*(uint32_t *)(a0 + 0x28))) > 0x6b80000)) goto L_1010bed98;  /* 0x1010bea20 */
    goto L_1010bedb8;  /* 0x1010bea20 */
    goto L_1010bec84;  /* 0x1010bea2c */
L_1010bea30:;
    goto L_1010bec80;  /* 0x1010bea30 */
L_1010bea34:;
    _objc_release(0);  /* 0x1010bea38 */
    _objc_release(0);  /* 0x1010bea78 */
    /* decoy store removed: slot never read */
    if (((0x25c7b3cdb3e00000 | ~ a0) == 0xdee0000)) goto L_1010bea3c;  /* 0x1010bea8c */
    goto L_1010bec84;  /* 0x1010bea90 */
L_1010bea94:;
    _objc_release(a0);  /* 0x1010bea98 */
    _objc_release(0);  /* 0x1010beaa0 */
    _objc_release(0);  /* 0x1010beaa8 */
    t4 = ((0x15f6cf0f5d1d0000 | 0) * (0x15f6cf0f5d1d0000 & 0) + (0x15f6cf0f5d1d0000 | ~ 0) * (0x15f6cf0f5d1d0000 & ~ 0) > 0xd34d0000 ? 1 : 0);  /* 0x1010beb00 */
    _objc_release(a0);  /* 0x1010beb08 */
    _objc_release(0);  /* 0x1010beb10 */
    _objc_release(0);  /* 0x1010beb18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((0x25c7b3cdb3e00000 | ~ a0) == 0xdee0000 ? 1 : 0) + 0x50)) + (t4)));  /* runtime-computed target */  /* 0x1010beb2c */
    return 0;  /* 0x1010beb2c */
    return (uint64_t)0;  /* 0x1010beb50 */
    t5 = ax_msg(0, "wgxB9UKd3e", 1, *(uint32_t *)(a0 + 0x28));  /* 0x1010beb5c */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x1010beb64 */
    ax_msg(t6, "setText:", 1, 0);  /* 0x1010beb78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((0x25c7b3cdb3e00000 | ~ a0) == 0xdee0000 ? 1 : 0) + 0x60)) + (0x1)));  /* runtime-computed target */  /* 0x1010bebf4 */
    return 0;  /* 0x1010bebf4 */
    _objc_release(t6);  /* 0x1010bec00 */
    goto L_1010bec0c;  /* 0x1010bec04 */
L_1010bec08:;
L_1010bec0c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x244)) + (0x0)));  /* runtime-computed target */  /* 0x1010bec7c */
    return 0;  /* 0x1010bec7c */
L_1010bec80:;
L_1010bec84:;
    _objc_release(0);  /* 0x1010bec88 */
    __Unwind_Resume(0, ax_selector("setText:"), 0);  /* 0x1010bec90 */
    t7 = (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x244)) + (0x0))) + (0xba9d56e3 / 0xf7e26988) | ~ (*(uint64_t *)(((uint64_t)ax_frame) + 0x244)) & (*(uint64_t *)(((uint64_t)ax_frame) + 0x244)) | ~ (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x244)) + (0x0))) + (0xba9d56e3 / 0xf7e26988);  /* 0x1010becb4 */
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint64_t *)(((0x25c7b3cdb3e00000 | ~ a0) == 0xdee0000 ? 1 : 0) + 0x70)) + (((t7 * 0x3cd80000) != 0x286c0000 ? 1 : 0)));  /* 0x1010bece4 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x1010becec */
    return 0;  /* 0x1010becec */
    t9 = ax_msg(0, "stringWithFormat:", 1, *(uint64_t *)(0x42530000 + 0x20));  /* 0x1010bed08 */
    t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x1010bed10 */
    /* 0x1010bed64: umull x11, w10, w11 */
    t11 = (0xa2b60000 > (0x3d160000 >> (*(uint32_t *)(a0 + 0x28))) + (0x3d160000 >> (*(uint32_t *)(a0 + 0x28)) - 0x62100000) ? 1 : 0);  /* 0x1010bed80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((0x25c7b3cdb3e00000 | ~ a0) == 0xdee0000 ? 1 : 0) + 0x80)) + (t11)));  /* runtime-computed target */  /* 0x1010bed94 */
    return 0;  /* 0x1010bed94 */
    _objc_release(t10);  /* 0x1010bed9c */
    t12 = sub_1010434e8((*(uint32_t *)(a0 + 0x28) + 0x1018dd000) + (*(uint32_t *)(a0 + 0x28)), *(uint32_t *)(a0 + 0x28), *(uint64_t *)(0x42530000 + 0x20), a3, a4, a5);  /* 0x1010bedac */
    _objc_retainAutoreleasedReturnValue(t12);  /* 0x1010bedb4 */
    t13 = ((((0xa0c80f8e / 0x6dd5b553) | 0x29030000) & 0x6f2b0000) | ~ 0xa4de0000) * ((((0xa0c80f8e / 0x6dd5b553) | 0x29030000) & 0x6f2b0000) & ~ 0xa4de0000);  /* 0x1010bedf0 */
    t14 = ((((0xa0c80f8e / 0x6dd5b553) | 0x29030000) & 0x6f2b0000) | 0xa4de0000) * ((((0xa0c80f8e / 0x6dd5b553) | 0x29030000) & 0x6f2b0000) & 0xa4de0000) + t13;  /* 0x1010bedfc */
    _objc_release(t10);  /* 0x1010bee14 */
    t15 = sub_1010434e8((*(uint32_t *)(a0 + 0x28) + 0x1018dd000) + (*(uint32_t *)(a0 + 0x28)), *(uint32_t *)(a0 + 0x28), *(uint64_t *)(0x42530000 + 0x20), a3, a4, a5);  /* 0x1010bee2c */
    _objc_retainAutoreleasedReturnValue(t15);  /* 0x1010bee34 */
    /* decoy store removed: slot never read */
    t16 = *(uint64_t *)((*(uint64_t *)(((0x25c7b3cdb3e00000 | ~ a0) == 0xdee0000 ? 1 : 0) + 0x90)) + ((t14 > 0x5c20000 ? 1 : 0)));  /* 0x1010bee40 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x1010bee48 */
    return 0;  /* 0x1010bee48 */
L_1010bea3c:;  /* target 0x1010bea3c was not a block leader */
    /* control continues at the address above */
L_1010bed98:;  /* target 0x1010bed98 was not a block leader */
    /* control continues at the address above */
L_1010bedb8:;  /* target 0x1010bedb8 was not a block leader */
    /* control continues at the address above */
}