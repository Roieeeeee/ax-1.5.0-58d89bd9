/* helpers around 0x1013c0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1013c5548(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013c5548 */
{
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_1013c568c;  /* 0x1013c55d8 */
L_1013c55dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa50b0, *(uint8_t *)(a0 + 0x18)));  /* table 101fa50b0, 64 entries */  /* 0x1013c55f4 */
    return 0;  /* 0x1013c55f4 */
L_1013c55f8:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x10)) == 0x0)) {
    L_1013c5620:;
        _mach_vm_deallocate(*(uint32_t *)(0x101931000), *(uint64_t *)(a0 + 0x10), *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x148)));  /* 0x1013c5630 */
        /* decoy store removed: slot never read */
        if ((((*(uint32_t *)(a0)) + 0x1) < 0x2)) goto L_1013c5684;  /* 0x1013c5654 */
        goto L_1013c567c;  /* 0x1013c5654 */
    }
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0)) + 0x1) < 0x2)) goto L_1013c5684;  /* 0x1013c5678 */
L_1013c567c:;
    _mach_port_deallocate(*(uint32_t *)(0x101931000), *(uint32_t *)(a0), *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x148)));  /* 0x1013c5680 */
L_1013c5684:;
    /* 0x1013c5684: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0) = q0;  /* 0x1013c5688 */
    *(uint64_t *)(a0 + 0x8) = q0;  /* 0x1013c5688 */
L_1013c568c:;
    return (uint64_t)0;  /* 0x1013c5698 */
}

uint64_t sub_1013c8990(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013c8990 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    t1 = sub_1013e7380(a0, a1, a2, a3, a4, a5);  /* 0x1013c89b4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa5570, ((*(uint32_t *)(0x1020f8874)) == 0x0 ? 0 : t1)));  /* table 101fa5570, 64 entries */  /* 0x1013c8a04 */
    return 0;  /* 0x1013c8a04 */
    t2 = sub_1013e5cc4(a0 + (*(uint32_t *)(0x1020f8874)), a1, a2, a3, a4, a5);  /* 0x1013c8a0c */
    /* decoy store removed: slot never read */
    if ((t2 < 0x10)) {
        goto L_1013c8a60;  /* 0x1013c8a30 */
        t3 = sub_1013e5ec4(a0 + (*(uint32_t *)(0x1020f8874)), (t2 & 0xff2f) | 0x10, a2, a3, a4, a5);  /* 0x1013c8a44 */
        t4 = sub_1013e5cc4(a0 + (*(uint32_t *)(0x1020f8874)), (t2 & 0xff2f) | 0x10, a2, a3, a4, a5);  /* 0x1013c8a4c */
        return (uint64_t)((t4 & 0xd0) == 0x10 ? 1 : 0);  /* 0x1013c8a6c */
    }
    /* control continues at the address above */
L_1013c8a60:;  /* target 0x1013c8a60 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013c8a70(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013c8a70 */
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
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x130];
    /* decoy store removed: slot never read */
    t1 = sub_1013e7380(a0, a1, a2, a3, a4, a5);  /* 0x1013c8aa0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa5590, (a1 == 0x0 ? 0 : t1)));  /* table 101fa5590, 64 entries */  /* 0x1013c8b38 */
    return 0;  /* 0x1013c8b38 */
    t2 = sub_1013e68d4((*(uint32_t *)(0x1020f886c)) + a0, a1, a2, a3, a4, a5);  /* 0x1013c8b54 */
    t3 = sub_1013e7380(t2, a1, a2, a3, a4, a5);  /* 0x1013c8b5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa55a0, t3));  /* table 101fa55a0, 64 entries */  /* 0x1013c8b78 */
    return 0;  /* 0x1013c8b78 */
    /* 0x1013c8b9c: ccmp x8, #0, #4, ne */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f8910)) != 0x0)) goto L_1013c8bcc;  /* 0x1013c8bb4 */
L_1013c8bb8:;
    return (uint64_t)0x0;  /* 0x1013c8bc8 */
    t4 = sub_1013e6de8((*(uint32_t *)(0x1020f88d0)) + t2, a1, a2, a3, a4, a5);  /* 0x1013c8bd0 */
    t5 = sub_1013ff120(t4, a1, a2, a3, a4, a5);  /* 0x1013c8bd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa55c0, t5));  /* table 101fa55c0, 64 entries */  /* 0x1013c8bec */
    return 0;  /* 0x1013c8bec */
    t6 = sub_1013e713c(t4 | 0xffffff8000000000, a1, a2, a3, a4, a5);  /* 0x1013c8bf4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x114)) + ((t6 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1013c8c18 */
    return 0;  /* 0x1013c8c18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x114)) + ((t6 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1013c8c38 */
    return 0;  /* 0x1013c8c38 */
    t7 = sub_1013e7380(t6, a1, a2, a3, a4, a5);  /* 0x1013c8c40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x104)) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x1013c8c68 */
    return 0;  /* 0x1013c8c68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf4)) + ((t6 == -281474976710657 ? 1 : 0))));  /* runtime-computed target */  /* 0x1013c8c94 */
    return 0;  /* 0x1013c8c94 */
    t8 = sub_1013e7380(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x1013c8c9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe4)) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x1013c8cd0 */
    return 0;  /* 0x1013c8cd0 */
    t9 = sub_1013e68d4((/* adds */ 0) + (*(uint32_t *)(0x1020f88d4)), a1, a2, a3, a4, a5);  /* 0x1013c8ce4 */
    t10 = sub_1013e7380(t9, a1, a2, a3, a4, a5);  /* 0x1013c8cec */
    goto L_1013c8bb8;  /* 0x1013c8cf8 */
L_1013c8bcc:;  /* target 0x1013c8bcc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013c9a28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013c9a28 */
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
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xe0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083f34)) == 0x0)) goto L_1013c9b14;  /* 0x1013c9b10 */
    goto L_1013c9c38;  /* 0x1013c9b10 */
    *(uint8_t *)(0x101fa0a51) = 0x66;  /* 0x1013c9b30 */
    *(uint8_t *)(0x101fa0a51 + 0x1) = 0xffffff72;  /* 0x1013c9b3c */
    *(uint8_t *)(0x101fa0a51 + 0x2) = 0x65;  /* 0x1013c9b60 */
    *(uint8_t *)(0x101fa0a51 + 0x3) = 0x67;  /* 0x1013c9b78 */
    *(uint8_t *)(0x101fa0a51 + 0x4) = 0x0;  /* 0x1013c9b80 */
    *(uint8_t *)(0x101fa0a45) = 0x6d;  /* 0x1013c9ba0 */
    *(uint8_t *)(0x101fa0a45 + 0x1) = 0x7d;  /* 0x1013c9bb8 */
    *(uint8_t *)(0x101fa0a45 + 0x2) = 0x93;  /* 0x1013c9bd0 */
    *(uint8_t *)(0x101fa0a45 + 0x3) = 0x6c;  /* 0x1013c9bec */
    *(uint8_t *)(0x101fa0a45 + 0x4) = 0x6f;  /* 0x1013c9bfc */
    *(uint8_t *)(0x101fa0a45 + 0x5) = 0x63;  /* 0x1013c9c18 */
    *(uint8_t *)(0x101fa0a45 + 0x6) = 0x0;  /* 0x1013c9c34 */
    *(uint64_t *)(0x102083f34) = 0x1;  /* 0x1013c9c3c */
    _objc_retain(a0);  /* 0x1013c9c54 */
    /* 0x1013c9c60: ccmp x20, #0, #4, ne */
    /* decoy store removed: slot never read */
    if ((a0 != 0x0)) goto L_1013c9c7c;  /* 0x1013c9c78 */
    goto L_1013c9e5c;  /* 0x1013c9c78 */
    t1 = objc_msgSend(a0, x25);  /* 0x1013c9c8c */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_1013c9e5c;  /* 0x1013c9cac */
    t2 = (uint64_t)_strlen(a1);  /* 0x1013c9cb4 */
    t3 = ax_msg(a0, "trojanMemIsStackFallback", 1, a2);  /* 0x1013c9cc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa5690, t3));  /* table 101fa5690, 64 entries */  /* 0x1013c9cdc */
    return 0;  /* 0x1013c9cdc */
    t4 = objc_msgSend(a0, x25);  /* 0x1013c9d18 */
    /* decoy store removed: slot never read */
    if ((t4 == 0x0)) goto L_1013c9e5c;  /* 0x1013c9d38 */
    t5 = ax_msg(a0, "yR2kL6vP9d:from:size:", 3, t4, a1, t2 + 0x1);  /* 0x1013c9d58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa56d0, t5));  /* table 101fa56d0, 64 entries */  /* 0x1013c9d70 */
    return 0;  /* 0x1013c9d70 */
    t6 = objc_msgSend(a0, x25);  /* 0x1013c9da4 */
    goto L_1013c9e5c;  /* 0x1013c9dac */
L_1013c9db0:;
    t7 = ax_msg(a0, "trojanMemScratchOffset", 1, 0x5);  /* 0x1013c9dbc */
    /* decoy store removed: slot never read */
    t8 = ax_dispatch(0x101fa56a0, (((t7 + 0x7) & 0xfffffffffffffff8) + (t2 + 0x1) > (*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x148))) ? 1 : 0));  /* 0x1013c9dec */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x1013c9df4 */
    return 0;  /* 0x1013c9df4 */
    t9 = objc_msgSend(a0, x25);  /* 0x1013c9e00 */
    t10 = ax_msg(a0, "yR2kL6vP9d:from:size:", 3, (t9 ^ ((t7 + 0x7) & 0xfffffffffffffff8)) + (t9 & ((t7 + 0x7) & 0xfffffffffffffff8)), a1, t2 + 0x1);  /* 0x1013c9e28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa56b0, t10));  /* table 101fa56b0, 64 entries */  /* 0x1013c9e40 */
    return 0;  /* 0x1013c9e40 */
    ax_msg(a0, "setTrojanMemScratchOffset:", 1, ((t7 + 0x7) & 0xfffffffffffffff8) + (t2 + 0x1));  /* 0x1013c9e54 */
L_1013c9e5c:;
    _objc_release(a0);  /* 0x1013c9e60 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1013c9e7c:;
        return (uint64_t)(t9 ^ ((t7 + 0x7) & 0xfffffffffffffff8)) + (t9 & ((t7 + 0x7) & 0xfffffffffffffff8));  /* 0x1013c9e98 */
    }
    ___stack_chk_fail((t9 ^ ((t7 + 0x7) & 0xfffffffffffffff8)) + (t9 & ((t7 + 0x7) & 0xfffffffffffffff8)), ax_selector("setTrojanMemScratchOffset:"), ((t7 + 0x7) & 0xfffffffffffffff8) + (t2 + 0x1));  /* 0x1013c9e9c */
L_1013c9b14:;  /* target 0x1013c9b14 was not a block leader */
    /* control continues at the address above */
L_1013c9c38:;  /* target 0x1013c9c38 was not a block leader */
    /* control continues at the address above */
L_1013c9c7c:;  /* target 0x1013c9c7c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013c9ea0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013c9ea0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xc0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083f38)) == 0x0)) {
        goto L_1013ca184;  /* 0x1013c9f74 */
        *(uint8_t *)(0x101fa0a80) = 0x73;  /* 0x1013c9fa0 */
        *(uint8_t *)(0x101fa0a80 + 0x1) = 0x65;  /* 0x1013c9fc8 */
        *(uint8_t *)(0x101fa0a80 + 0x2) = 0x93;  /* 0x1013c9fd4 */
        *(uint8_t *)(0x101fa0a80 + 0x3) = 0x5f;  /* 0x1013c9fec */
        *(uint8_t *)(0x101fa0a80 + 0x4) = 0x4d;  /* 0x1013c9ff8 */
        *(uint8_t *)(0x101fa0a80 + 0x5) = 0x65;  /* 0x1013ca01c */
        *(uint8_t *)(0x101fa0a80 + 0x6) = 0x67;  /* 0x1013ca020 */
        *(uint8_t *)(0x101fa0a80 + 0x7) = 0x7d;  /* 0x1013ca038 */
        *(uint8_t *)(0x101fa0a80 + 0x8) = 0x53;  /* 0x1013ca048 */
        *(uint8_t *)(0x101fa0a80 + 0x9) = 0x7f;  /* 0x1013ca060 */
        *(uint8_t *)(0x101fa0a80 + 0xa) = 0x65;  /* 0x1013ca088 */
        *(uint8_t *)(0x101fa0a80 + 0xb) = 0x72;  /* 0x1013ca0ac */
        *(uint8_t *)(0x101fa0a80 + 0xc) = 0xe4;  /* 0x1013ca0b8 */
        *(uint8_t *)(0x101fa0a80 + 0xd) = 0x61;  /* 0x1013ca0d8 */
        *(uint8_t *)(0x101fa0a80 + 0xe) = 0x6d;  /* 0x1013ca0f0 */
        *(uint8_t *)(0x101fa0a80 + 0xf) = 0x65;  /* 0x1013ca100 */
        *(uint8_t *)(0x101fa0a80 + 0x10) = 0x0;  /* 0x1013ca10c */
        *(uint8_t *)(0x101fa0a5b) = 0x66;  /* 0x1013ca130 */
        *(uint8_t *)(0x101fa0a5b + 0x1) = 0x52;  /* 0x1013ca13c */
        *(uint8_t *)(0x101fa0a5b + 0x2) = 0x65;  /* 0x1013ca154 */
        *(uint8_t *)(0x101fa0a5b + 0x3) = 0x65;  /* 0x1013ca160 */
        *(uint8_t *)(0x101fa0a5b + 0x4) = 0x0;  /* 0x1013ca180 */
        *(uint64_t *)(0x102083f38) = 0x1;  /* 0x1013ca188 */
        _objc_retain(a0);  /* 0x1013ca1a8 */
        /* 0x1013ca1b4: ccmp x20, #0, #4, ne */
        /* decoy store removed: slot never read */
        if ((a0 != 0x0)) {
            goto L_1013ca314;  /* 0x1013ca1cc */
            t1 = sub_1013c9a28(a0, a1, a2, a3, a4, a5);  /* 0x1013ca1d8 */
            /* decoy store removed: slot never read */
            if ((t1 == 0x0)) goto L_1013ca2b0;  /* 0x1013ca1f4 */
            *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = t1;  /* 0x1013ca1fc */
            t2 = objc_msgSend(a0, x26);  /* 0x1013ca234 */
            t3 = ax_msg(a0, "trojanMemIsStackFallback", 1, 0x5);  /* 0x1013ca248 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101fa5710, t3));  /* table 101fa5710, 64 entries */  /* 0x1013ca25c */
            return 0;  /* 0x1013ca25c */
            t4 = objc_msgSend(a0, x26);  /* 0x1013ca290 */
            /* decoy store removed: slot never read */
            if ((t2 == 0x0)) goto L_1013ca2b0;  /* 0x1013ca2ac */
            goto L_1013ca314;  /* 0x1013ca2ac */
            t5 = sub_1013ca358(a1, x26, 0x5, 0x101fa0a5b, *(uint64_t *)(0x101930000 + 0xf20), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x1013ca2b4 */
            /* decoy store removed: slot never read */
            if ((t5 == 0x0)) goto L_1013ca314;  /* 0x1013ca2d4 */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = t5;  /* 0x1013ca2d8 */
            t6 = ax_msg(a0, "uC8rV4kN2s:functionName:functionPointer:args:argCount:", 5, 0x5, 0x101fa0a80, *(uint64_t *)(0x101931000 + 0x118), ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, 0x1);  /* 0x1013ca30c */
            _objc_release(a0);  /* 0x1013ca318 */
            if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
            L_1013ca334:;
                return (uint64_t)t6;  /* 0x1013ca350 */
            }
            ___stack_chk_fail(t6, ax_selector("uC8rV4kN2s:functionName:functionPointer:args:argCount:"), 0x5);  /* 0x1013ca354 */
        }
        /* control continues at the address above */
    L_1013ca184:;  /* target 0x1013ca184 was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
L_1013ca2b0:;  /* target 0x1013ca2b0 was not a block leader */
    /* control continues at the address above */
L_1013ca314:;  /* target 0x1013ca314 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013ca358(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013ca358 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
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
    if (((*(uint32_t *)(0x102083f3c)) == 0x0)) goto L_1013ca4b4;  /* 0x1013ca47c */
    *(uint64_t *)(0x102083f3c) = 0x1;  /* 0x1013ca484 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x0)) goto L_1013caa98;  /* 0x1013ca4b0 */
    goto L_1013ca8dc;  /* 0x1013ca4b0 */
    *(uint8_t *)(0x101fa0b08) = 0x5f;  /* 0x1013ca4d0 */
    *(uint8_t *)(0x101fa0b08 + 0x1) = 0x5f;  /* 0x1013ca4e4 */
    *(uint8_t *)(0x101fa0b08 + 0x2) = 0x54;  /* 0x1013ca4f4 */
    *(uint8_t *)(0x101fa0b08 + 0x3) = 0x45;  /* 0x1013ca500 */
    *(uint8_t *)(0x101fa0b08 + 0x4) = 0x58;  /* 0x1013ca510 */
    *(uint8_t *)(0x101fa0b08 + 0x5) = 0xab;  /* 0x1013ca530 */
    *(uint8_t *)(0x101fa0b08 + 0x6) = 0x18;  /* 0x1013ca544 */
    *(uint8_t *)(0x101fa0af1) = 0x5f;  /* 0x1013ca564 */
    *(uint8_t *)(0x101fa0af1 + 0x1) = 0x5f;  /* 0x1013ca574 */
    *(uint8_t *)(0x101fa0af1 + 0x2) = 0x90;  /* 0x1013ca594 */
    *(uint8_t *)(0x101fa0af1 + 0x3) = 0x62;  /* 0x1013ca5a4 */
    *(uint8_t *)(0x101fa0af1 + 0x4) = 0x9999996a;  /* 0x1013ca5b0 */
    *(uint8_t *)(0x101fa0af1 + 0x5) = 0x63;  /* 0x1013ca5c0 */
    *(uint8_t *)(0x101fa0af1 + 0x6) = 0xc0;  /* 0x1013ca5d8 */
    *(uint8_t *)(0x101fa0af1 + 0x7) = 0x6d;  /* 0x1013ca5f8 */
    *(uint8_t *)(0x101fa0af1 + 0x8) = 0x65;  /* 0x1013ca618 */
    *(uint8_t *)(0x101fa0af1 + 0x9) = 0x74;  /* 0x1013ca630 */
    *(uint8_t *)(0x101fa0af1 + 0xa) = 0x68;  /* 0x1013ca640 */
    *(uint8_t *)(0x101fa0af1 + 0xb) = 0x6e;  /* 0x1013ca64c */
    *(uint8_t *)(0x101fa0af1 + 0xc) = 0x61;  /* 0x1013ca668 */
    *(uint8_t *)(0x101fa0af1 + 0xd) = 0x6d;  /* 0x1013ca678 */
    *(uint8_t *)(0x101fa0af1 + 0xe) = 0x65;  /* 0x1013ca688 */
    *(uint8_t *)(0x101fa0af1 + 0xf) = 0x0;  /* 0x1013ca6ac */
    *(uint8_t *)(0x101fa0ad0) = 0x5f;  /* 0x1013ca6d8 */
    *(uint8_t *)(0x101fa0ad0 + 0x1) = 0x5f;  /* 0x1013ca6ec */
    *(uint8_t *)(0x101fa0ad0 + 0x2) = 0x6f;  /* 0x1013ca704 */
    *(uint8_t *)(0x101fa0ad0 + 0x3) = 0x62;  /* 0x1013ca720 */
    *(uint8_t *)(0x101fa0ad0 + 0x4) = 0x6a;  /* 0x1013ca72c */
    *(uint8_t *)(0x101fa0ad0 + 0x5) = 0x63;  /* 0x1013ca73c */
    *(uint8_t *)(0x101fa0ad0 + 0x6) = 0xffffff5f;  /* 0x1013ca748 */
    *(uint8_t *)(0x101fa0ad0 + 0x7) = 0x63;  /* 0x1013ca758 */
    *(uint8_t *)(0x101fa0ad0 + 0x8) = 0x6c;  /* 0x1013ca764 */
    *(uint8_t *)(0x101fa0ad0 + 0x9) = 0x61;  /* 0x1013ca76c */
    *(uint8_t *)(0x101fa0ad0 + 0xa) = 0x77;  /* 0x1013ca780 */
    *(uint8_t *)(0x101fa0ad0 + 0xb) = 0x73;  /* 0x1013ca79c */
    *(uint8_t *)(0x101fa0ad0 + 0xc) = 0xffffff6e;  /* 0x1013ca7a8 */
    *(uint8_t *)(0x101fa0ad0 + 0xd) = 0x61;  /* 0x1013ca7b8 */
    *(uint8_t *)(0x101fa0ad0 + 0xe) = 0x7777776d;  /* 0x1013ca7c4 */
    *(uint8_t *)(0x101fa0ad0 + 0xf) = 0x65;  /* 0x1013ca7d0 */
    *(uint8_t *)(0x101fa0ad0 + 0x10) = 0xffffff00;  /* 0x1013ca7dc */
    *(uint8_t *)(0x101fa0a9b) = 0x5f;  /* 0x1013ca7fc */
    *(uint8_t *)(0x101fa0a9b + 0x1) = 0x5f;  /* 0x1013ca80c */
    *(uint8_t *)(0x101fa0a9b + 0x2) = 0x63;  /* 0x1013ca818 */
    *(uint8_t *)(0x101fa0a9b + 0x3) = 0x73;  /* 0x1013ca828 */
    *(uint8_t *)(0x101fa0a9b + 0x4) = 0x74;  /* 0x1013ca840 */
    *(uint8_t *)(0x101fa0a9b + 0x5) = 0x72;  /* 0x1013ca85c */
    *(uint8_t *)(0x101fa0a9b + 0x6) = 0x69;  /* 0x1013ca86c */
    *(uint8_t *)(0x101fa0a9b + 0x7) = 0x6e;  /* 0x1013ca87c */
    *(uint8_t *)(0x101fa0a9b + 0x8) = 0x67;  /* 0x1013ca898 */
    *(uint8_t *)(0x101fa0a9b + 0x9) = 0x0;  /* 0x1013ca8a4 */
    *(uint64_t *)(ax_dispatch(0x101fa5750, ((*(uint8_t *)(a0)) == 0x0 ? 1 : 0))) = 0x1;  /* 0x1013ca8ac */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x0)) goto L_1013caa98;  /* 0x1013ca8d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa5760, 0x0));  /* table 101fa5760, 64 entries */  /* 0x1013ca8fc */
    return 0;  /* 0x1013ca8fc */
L_1013ca900:;
    t1 = (uint64_t)_strlen(a0);  /* 0x1013ca904 */
    t2 = (uint64_t)__dyld_image_count(t1, a1, a2);  /* 0x1013ca90c */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) goto L_1013caa98;  /* 0x1013ca934 */
L_1013ca938:;
    t3 = (uint64_t)__dyld_get_image_header(0x0, a1, a2);  /* 0x1013ca93c */
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) goto L_1013caa74;  /* 0x1013ca958 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa5790, (*(uint32_t *)(t3 + 0x18)) >> 0x1f));  /* table 101fa5790, 64 entries */  /* 0x1013ca980 */
    return 0;  /* 0x1013ca980 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0;  /* 0x1013ca984 */
    t4 = (uint64_t)_getsectiondata(t3, 0x101fa0b08, ax_dispatch(0x1019342c8, 0x0));  /* 0x1013ca9a4 */
    /* decoy store removed: slot never read */
    if ((t4 == 0x0)) goto L_1013caa54;  /* 0x1013ca9c0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) < (t1 + 0x1))) goto L_1013caa54;  /* 0x1013ca9e4 */
    t5 = (uint64_t)_memmem(t4, *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10), a0);  /* 0x1013ca9f4 */
    /* decoy store removed: slot never read */
    if ((t5 == 0x0)) goto L_1013caa54;  /* 0x1013caa10 */
    /* decoy store removed: slot never read */
    if ((t5 == t4)) goto L_1013caa98;  /* 0x1013caa2c */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(t5 + -0x1)) == 0x0)) goto L_1013caa98;  /* 0x1013caa50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fa57f0, 0x0));  /* table 101fa57f0, 64 entries */  /* 0x1013caa70 */
    return 0;  /* 0x1013caa70 */
    /* decoy store removed: slot never read */
    if ((0x1 == t2)) goto L_1013caa98;  /* 0x1013caa94 */
    goto L_1013ca938;  /* 0x1013caa94 */
L_1013caa98:;
    return (uint64_t)0x0;  /* 0x1013caab8 */
    t6 = sub_1018d51b0(0x0, *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10), a0, t1 + 0x1, a4, a5);  /* 0x1013caabc */
    goto L_1013ca900;  /* 0x1013caac0 */
L_1013ca4b4:;  /* target 0x1013ca4b4 was not a block leader */
    /* control continues at the address above */
L_1013ca8dc:;  /* target 0x1013ca8dc was not a block leader */
    /* control continues at the address above */
L_1013caa54:;  /* target 0x1013caa54 was not a block leader */
    /* control continues at the address above */
L_1013caa74:;  /* target 0x1013caa74 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013caac4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013caac4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xc0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083f40)) == 0x0)) {
        goto L_1013cad88;  /* 0x1013cab98 */
        *(uint8_t *)(0x101fa0b27) = 0x81;  /* 0x1013cabc4 */
        *(uint8_t *)(0x101fa0b27 + 0x1) = 0x62;  /* 0x1013cabe4 */
        *(uint8_t *)(0x101fa0b27 + 0x2) = 0x95;  /* 0x1013cac04 */
        *(uint8_t *)(0x101fa0b27 + 0x3) = 0x9c;  /* 0x1013cac24 */
        *(uint8_t *)(0x101fa0b27 + 0x4) = 0x5f;  /* 0x1013cac38 */
        *(uint8_t *)(0x101fa0b27 + 0x5) = 0x67;  /* 0x1013cac58 */
        *(uint8_t *)(0x101fa0b27 + 0x6) = 0x65;  /* 0x1013cac74 */
        *(uint8_t *)(0x101fa0b27 + 0x7) = 0x7e;  /* 0x1013cac8c */
        *(uint8_t *)(0x101fa0b27 + 0x8) = 0x43;  /* 0x1013cac9c */
        *(uint8_t *)(0x101fa0b27 + 0x9) = 0x6c;  /* 0x1013cacac */
        *(uint8_t *)(0x101fa0b27 + 0xa) = 0x61;  /* 0x1013cacb8 */
        *(uint8_t *)(0x101fa0b27 + 0xb) = 0xbbbbbb73;  /* 0x1013cacc4 */
        *(uint8_t *)(0x101fa0b27 + 0xc) = 0x8c;  /* 0x1013cace4 */
        *(uint8_t *)(0x101fa0b27 + 0xd) = 0x0;  /* 0x1013cacf4 */
        *(uint8_t *)(0x101fa0b14) = 0x66;  /* 0x1013cad20 */
        *(uint8_t *)(0x101fa0b14 + 0x1) = 0x7e;  /* 0x1013cad34 */
        *(uint8_t *)(0x101fa0b14 + 0x2) = 0x65;  /* 0x1013cad44 */
        *(uint8_t *)(0x101fa0b14 + 0x3) = 0x65;  /* 0x1013cad60 */
        *(uint8_t *)(0x101fa0b14 + 0x4) = 0x0;  /* 0x1013cad84 */
        *(uint64_t *)(0x102083f40) = 0x1;  /* 0x1013cad8c */
        _objc_retain(a0);  /* 0x1013cadac */
        /* 0x1013cadb8: ccmp x20, #0, #4, ne */
        /* decoy store removed: slot never read */
        if ((a0 != 0x0)) {
            goto L_1013caf34;  /* 0x1013cadd0 */
            t1 = sub_1013c9a28(a0, a1, a2, a3, a4, a5);  /* 0x1013caddc */
            /* decoy store removed: slot never read */
            if ((t1 == 0x0)) goto L_1013caed0;  /* 0x1013cadf8 */
            *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = t1;  /* 0x1013cae00 */
            t2 = objc_msgSend(a0, x26);  /* 0x1013cae38 */
            t3 = ax_msg(a0, "trojanMemIsStackFallback", 1, 0x5);  /* 0x1013cae4c */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101fa5840, t3));  /* table 101fa5840, 64 entries */  /* 0x1013cae60 */
            return 0;  /* 0x1013cae60 */
            t4 = objc_msgSend(a0, x26);  /* 0x1013cae94 */
            /* decoy store removed: slot never read */
            if ((t2 == 0x0)) goto L_1013caed0;  /* 0x1013caeb0 */
            goto L_1013caf34;  /* 0x1013caeb0 */
            /* decoy store removed: slot never read */
            if ((t2 == 0x0)) goto L_1013caed0;  /* 0x1013caecc */
            goto L_1013caf34;  /* 0x1013caecc */
            t5 = sub_1013ca358(a1, x26, 0x5, 0x101fa0b14, *(uint64_t *)(0x101930000 + 0xf20), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x1013caed4 */
            /* decoy store removed: slot never read */
            if ((t5 == 0x0)) goto L_1013caf34;  /* 0x1013caef4 */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = t5;  /* 0x1013caef8 */
            t6 = ax_msg(a0, "uC8rV4kN2s:functionName:functionPointer:args:argCount:", 5, 0x5, 0x101fa0b27, *(uint64_t *)(0x101931000 + 0xe0), ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, 0x1);  /* 0x1013caf2c */
            _objc_release(a0);  /* 0x1013caf38 */
            if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
            L_1013caf54:;
                return (uint64_t)t6;  /* 0x1013caf70 */
            }
            ___stack_chk_fail(t6, ax_selector("uC8rV4kN2s:functionName:functionPointer:args:argCount:"), 0x5);  /* 0x1013caf74 */
        }
        /* control continues at the address above */
    L_1013cad88:;  /* target 0x1013cad88 was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
L_1013caed0:;  /* target 0x1013caed0 was not a block leader */
    /* control continues at the address above */
L_1013caf34:;  /* target 0x1013caf34 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013caf78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013caf78 */
{
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083f44)) == 0x0)) {
        goto L_1013cb0f0;  /* 0x1013cafdc */
        *(uint8_t *)(0x101fa0b42) = 0x6f;  /* 0x1013caffc */
        *(uint8_t *)(0x101fa0b42 + 0x1) = 0x62;  /* 0x1013cb00c */
        *(uint8_t *)(0x101fa0b42 + 0x2) = 0x6a;  /* 0x1013cb014 */
        *(uint8_t *)(0x101fa0b42 + 0x3) = 0x63;  /* 0x1013cb024 */
        *(uint8_t *)(0x101fa0b42 + 0x4) = 0x5f;  /* 0x1013cb044 */
        *(uint8_t *)(0x101fa0b42 + 0x5) = 0x7f;  /* 0x1013cb058 */
        *(uint8_t *)(0x101fa0b42 + 0x6) = 0x73;  /* 0x1013cb074 */
        *(uint8_t *)(0x101fa0b42 + 0x7) = 0x67;  /* 0x1013cb080 */
        *(uint8_t *)(0x101fa0b42 + 0x8) = 0x44444453;  /* 0x1013cb08c */
        *(uint8_t *)(0x101fa0b42 + 0x9) = 0x65;  /* 0x1013cb0a8 */
        *(uint8_t *)(0x101fa0b42 + 0xa) = 0x7f;  /* 0x1013cb0dc */
        *(uint8_t *)(0x101fa0b42 + 0xb) = 0x7e;  /* 0x1013cb0e0 */
        *(uint8_t *)(0x101fa0b42 + 0xc) = 0xa;  /* 0x1013cb0ec */
        *(uint64_t *)(0x102083f44) = 0x1;  /* 0x1013cb0f4 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = a1;  /* 0x1013cb104 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_msg(a0, "uC8rV4kN2s:functionName:functionPointer:args:argCount:", 5, 0x5, 0x101fa0b42, *(uint64_t *)(0x101931000 + 0xe8), ((uint64_t)ax_frame) + 0x0, 0x6);  /* 0x1013cb13c */
        if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
        L_1013cb158:;
            return (uint64_t)0;  /* 0x1013cb160 */
        }
        ___stack_chk_fail(0, ax_selector("uC8rV4kN2s:functionName:functionPointer:args:argCount:"), 0x5);  /* 0x1013cb164 */
    }
    /* control continues at the address above */
L_1013cb0f0:;  /* target 0x1013cb0f0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013cb168(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013cb168 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083f48)) == 0x0)) goto L_1013cb1e4;  /* 0x1013cb1e0 */
    goto L_1013cb29c;  /* 0x1013cb1e0 */
    /* 0x1013cb1f4: bfxil w11, w10, #0, #6 */
    *(uint8_t *)(0x101fa0b57) = 0x9f;  /* 0x1013cb200 */
    *(uint8_t *)(0x101fa0b57 + 0x1) = 0x5f;  /* 0x1013cb21c */
    *(uint8_t *)(0x101fa0b57 + 0x2) = 0xffffff65;  /* 0x1013cb228 */
    *(uint8_t *)(0x101fa0b57 + 0x3) = 0x72;  /* 0x1013cb244 */
    *(uint8_t *)(0x101fa0b57 + 0x4) = 0x72;  /* 0x1013cb25c */
    *(uint8_t *)(0x101fa0b57 + 0x5) = 0x7f;  /* 0x1013cb270 */
    *(uint8_t *)(0x101fa0b57 + 0x6) = 0x72;  /* 0x1013cb280 */
    *(uint8_t *)(0x101fa0b57 + 0x7) = 0x15;  /* 0x1013cb298 */
    *(uint64_t *)(0x102083f48) = 0x1;  /* 0x1013cb2a0 */
    _objc_retain(a0);  /* 0x1013cb2ac */
    t1 = ax_msg(0, "uC8rV4kN2s:functionName:functionPointer:args:argCount:", 5, 0x5, 0x101fa0b57, *(uint64_t *)(0x101930000 + 0xeb0), sp, 0x0);  /* 0x1013cb2dc */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) {
        t2 = ax_msg(a0, "objectAtIndexedSubscript:", 1, t1);  /* 0x1013cb30c */
        t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x1013cb314 */
        t4 = ax_msg(t3, "xR6pF8wM3j", 1, t1);  /* 0x1013cb324 */
        _objc_release(t3);  /* 0x1013cb330 */
        goto L_1013cb33c;  /* 0x1013cb334 */
    }
L_1013cb33c:;
    _objc_release(a0);  /* 0x1013cb340 */
    return (uint64_t)-1;  /* 0x1013cb358 */
L_1013cb1e4:;  /* target 0x1013cb1e4 was not a block leader */
    /* control continues at the address above */
L_1013cb29c:;  /* target 0x1013cb29c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013cb35c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013cb35c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083f4c)) == 0x0)) {
        goto L_1013cb7f8;  /* 0x1013cb408 */
        *(uint8_t *)(0x101fa0bb0) = 0x73;  /* 0x1013cb428 */
        *(uint8_t *)(0x101fa0bb0 + 0x1) = 0xfffffffffffffffc;  /* 0x1013cb43c */
        *(uint8_t *)(0x101fa0bb0 + 0x2) = 0x8d;  /* 0x1013cb45c */
        *(uint8_t *)(0x101fa0bb0 + 0x3) = 0x66666669;  /* 0x1013cb468 */
        *(uint8_t *)(0x101fa0bb0 + 0x4) = 0x6e;  /* 0x1013cb478 */
        *(uint8_t *)(0x101fa0bb0 + 0x5) = 0x98;  /* 0x1013cb498 */
        *(uint8_t *)(0x101fa0bb0 + 0x6) = 0x57;  /* 0x1013cb4a4 */
        *(uint8_t *)(0x101fa0bb0 + 0x7) = 0x69;  /* 0x1013cb4b0 */
        *(uint8_t *)(0x101fa0bb0 + 0x8) = 0x66666674;  /* 0x1013cb4d0 */
        *(uint8_t *)(0x101fa0bb0 + 0x9) = 0x68;  /* 0x1013cb4e0 */
        *(uint8_t *)(0x101fa0bb0 + 0xa) = 0x57;  /* 0x1013cb4f8 */
        *(uint8_t *)(0x101fa0bb0 + 0xb) = 0x54;  /* 0x1013cb508 */
        *(uint8_t *)(0x101fa0bb0 + 0xc) = 0x46;  /* 0x1013cb518 */
        *(uint8_t *)(0x101fa0bb0 + 0xd) = 0x38;  /* 0x1013cb524 */
        *(uint8_t *)(0x101fa0bb0 + 0xe) = 0x53;  /* 0x1013cb534 */
        *(uint8_t *)(0x101fa0bb0 + 0xf) = 0x74;  /* 0x1013cb544 */
        *(uint8_t *)(0x101fa0bb0 + 0x10) = 0x77;  /* 0x1013cb558 */
        *(uint8_t *)(0x101fa0bb0 + 0x11) = 0x69;  /* 0x1013cb560 */
        *(uint8_t *)(0x101fa0bb0 + 0x12) = 0x6e;  /* 0x1013cb57c */
        *(uint8_t *)(0x101fa0bb0 + 0x13) = 0x67;  /* 0x1013cb58c */
        *(uint8_t *)(0x101fa0bb0 + 0x14) = 0x3a;  /* 0x1013cb5a8 */
        *(uint8_t *)(0x101fa0bb0 + 0x15) = 0x0;  /* 0x1013cb5b8 */
        *(uint8_t *)(0x101fa0bcf) = 0x4e;  /* 0x1013cb5d8 */
        *(uint8_t *)(0x101fa0bcf + 0x1) = 0x53;  /* 0x1013cb5e4 */
        *(uint8_t *)(0x101fa0bcf + 0x2) = 0x53;  /* 0x1013cb5fc */
        *(uint8_t *)(0x101fa0bcf + 0x3) = 0x66666683;  /* 0x1013cb618 */
        *(uint8_t *)(0x101fa0bcf + 0x4) = 0x72;  /* 0x1013cb628 */
        *(uint8_t *)(0x101fa0bcf + 0x5) = 0x6f;  /* 0x1013cb63c */
        *(uint8_t *)(0x101fa0bcf + 0x6) = 0x6e;  /* 0x1013cb64c */
        *(uint8_t *)(0x101fa0bcf + 0x7) = 0x77;  /* 0x1013cb664 */
        *(uint8_t *)(0x101fa0bcf + 0x8) = 0x0;  /* 0x1013cb678 */
        *(uint8_t *)(0x101fa0b76) = 0xffffff6f;  /* 0x1013cb68c */
        *(uint8_t *)(0x101fa0b76 + 0x1) = 0x62;  /* 0x1013cb69c */
        *(uint8_t *)(0x101fa0b76 + 0x2) = 0x6a;  /* 0x1013cb6ac */
        *(uint8_t *)(0x101fa0b76 + 0x3) = 0xe2;  /* 0x1013cb6c4 */
        *(uint8_t *)(0x101fa0b76 + 0x4) = 0x5f;  /* 0x1013cb6d8 */
        *(uint8_t *)(0x101fa0b76 + 0x5) = 0x6d;  /* 0x1013cb6e8 */
        *(uint8_t *)(0x101fa0b76 + 0x6) = 0x73;  /* 0x1013cb6f4 */
        *(uint8_t *)(0x101fa0b76 + 0x7) = 0x6f;  /* 0x1013cb70c */
        *(uint8_t *)(0x101fa0b76 + 0x8) = 0x53;  /* 0x1013cb71c */
        *(uint8_t *)(0x101fa0b76 + 0x9) = 0xfffffffffffffff5;  /* 0x1013cb734 */
        *(uint8_t *)(0x101fa0b76 + 0xa) = 0x6e;  /* 0x1013cb74c */
        *(uint8_t *)(0x101fa0b76 + 0xb) = 0x64;  /* 0x1013cb768 */
        *(uint8_t *)(0x101fa0b76 + 0xc) = 0xff;  /* 0x1013cb788 */
        *(uint8_t *)(0x101fa0b64) = 0x66;  /* 0x1013cb7a8 */
        *(uint8_t *)(0x101fa0b64 + 0x1) = 0x72;  /* 0x1013cb7b8 */
        *(uint8_t *)(0x101fa0b64 + 0x2) = 0x65;  /* 0x1013cb7c8 */
        *(uint8_t *)(0x101fa0b64 + 0x3) = 0x65;  /* 0x1013cb7e4 */
        *(uint8_t *)(0x101fa0b64 + 0x4) = 0x0;  /* 0x1013cb7f4 */
        *(uint64_t *)(0x102083f4c) = 0x1;  /* 0x1013cb7fc */
        _objc_retain(a0);  /* 0x1013cb814 */
        t1 = sub_1013c9ea0(0, 0x101fa0bb0, a2, a3, a4, a5);  /* 0x1013cb820 */
        t2 = sub_1013caac4(a0, 0x101fa0bcf, a2, a3, a4, a5);  /* 0x1013cb834 */
        /* 0x1013cb840: ccmp x0, #0, #4, ne */
        /* decoy store removed: slot never read */
        if ((t1 != 0x0)) {
            goto L_1013cb930;  /* 0x1013cb858 */
            t3 = sub_1013c9a28(a0, a1, a2, a3, a4, a5);  /* 0x1013cb868 */
            /* decoy store removed: slot never read */
            if ((t3 == 0x0)) goto L_1013cb930;  /* 0x1013cb888 */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            t4 = objc_msgSend(a0, t1);  /* 0x1013cb8d0 */
            t5 = ax_msg(a0, "trojanMemIsStackFallback", 1, 0x5);  /* 0x1013cb8e4 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101fa58d0, t5));  /* table 101fa58d0, 64 entries */  /* 0x1013cb8f8 */
            return 0;  /* 0x1013cb8f8 */
            t6 = objc_msgSend(a0, t1);  /* 0x1013cb92c */
            _objc_release(a0);  /* 0x1013cb934 */
            if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
            L_1013cb950:;
                return (uint64_t)t4;  /* 0x1013cb96c */
            }
            ___stack_chk_fail(t4, t1, 0x5);  /* 0x1013cb970 */
        }
        /* control continues at the address above */
    L_1013cb7f8:;  /* target 0x1013cb7f8 was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
L_1013cb930:;  /* target 0x1013cb930 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013cb974(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013cb974 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083f50)) == 0x0)) {
        goto L_1013cbe40;  /* 0x1013cb9ec */
        *(uint8_t *)(0x101fa0c40) = 0x22222273;  /* 0x1013cba1c */
        *(uint8_t *)(0x101fa0c40 + 0x1) = 0x65;  /* 0x1013cba2c */
        *(uint8_t *)(0x101fa0c40 + 0x2) = 0x75;  /* 0x1013cba44 */
        *(uint8_t *)(0x101fa0c40 + 0x3) = 0x11111144;  /* 0x1013cba50 */
        *(uint8_t *)(0x101fa0c40 + 0x4) = 0x6f;  /* 0x1013cba60 */
        *(uint8_t *)(0x101fa0c40 + 0x5) = 0x75;  /* 0x1013cba70 */
        *(uint8_t *)(0x101fa0c40 + 0x6) = 0x62;  /* 0x1013cba8c */
        *(uint8_t *)(0x101fa0c40 + 0x7) = 0x6c;  /* 0x1013cba9c */
        *(uint8_t *)(0x101fa0c40 + 0x8) = 0x9a;  /* 0x1013cbabc */
        *(uint8_t *)(0x101fa0c40 + 0x9) = 0x52;  /* 0x1013cbad8 */
        *(uint8_t *)(0x101fa0c40 + 0xa) = 0x65;  /* 0x1013cbaf4 */
        *(uint8_t *)(0x101fa0c40 + 0xb) = 0x67;  /* 0x1013cbb08 */
        *(uint8_t *)(0x101fa0c40 + 0xc) = 0x69;  /* 0x1013cbb18 */
        *(uint8_t *)(0x101fa0c40 + 0xd) = 0x73;  /* 0x1013cbb28 */
        *(uint8_t *)(0x101fa0c40 + 0xe) = 0x74;  /* 0x1013cbb40 */
        *(uint8_t *)(0x101fa0c40 + 0xf) = 0x65;  /* 0x1013cbb5c */
        *(uint8_t *)(0x101fa0c40 + 0x10) = 0x77;  /* 0x1013cbb70 */
        *(uint8_t *)(0x101fa0c40 + 0x11) = 0x77;  /* 0x1013cbb88 */
        *(uint8_t *)(0x101fa0c40 + 0x12) = 0x49;  /* 0x1013cbb98 */
        *(uint8_t *)(0x101fa0c40 + 0x13) = 0x15;  /* 0x1013cbbb4 */
        *(uint8_t *)(0x101fa0c40 + 0x14) = 0x70;  /* 0x1013cbbcc */
        *(uint8_t *)(0x101fa0c40 + 0x15) = 0x0;  /* 0x1013cbbdc */
        *(uint8_t *)(0x101fa0c02) = 0x43;  /* 0x1013cbc04 */
        *(uint8_t *)(0x101fa0c02 + 0x1) = 0x79;  /* 0x1013cbc1c */
        *(uint8_t *)(0x101fa0c02 + 0x2) = 0x4d;  /* 0x1013cbc2c */
        *(uint8_t *)(0x101fa0c02 + 0x3) = 0xeeeeee65;  /* 0x1013cbc38 */
        *(uint8_t *)(0x101fa0c02 + 0x4) = 0x74;  /* 0x1013cbc5c */
        *(uint8_t *)(0x101fa0c02 + 0x5) = 0x61;  /* 0x1013cbc68 */
        *(uint8_t *)(0x101fa0c02 + 0x6) = 0x6c;  /* 0x1013cbc74 */
        *(uint8_t *)(0x101fa0c02 + 0x7) = 0x44;  /* 0x1013cbc84 */
        *(uint8_t *)(0x101fa0c02 + 0x8) = 0xffffff72;  /* 0x1013cbc90 */
        *(uint8_t *)(0x101fa0c02 + 0x9) = 0x65;  /* 0x1013cbca8 */
        *(uint8_t *)(0x101fa0c02 + 0xa) = 0x77;  /* 0x1013cbcb8 */
        *(uint8_t *)(0x101fa0c02 + 0xb) = 0x61;  /* 0x1013cbcd4 */
        *(uint8_t *)(0x101fa0c02 + 0xc) = 0x62;  /* 0x1013cbcf8 */
        *(uint8_t *)(0x101fa0c02 + 0xd) = 0x6c;  /* 0x1013cbd08 */
        *(uint8_t *)(0x101fa0c02 + 0xe) = 0x75;  /* 0x1013cbd1c */
        *(uint8_t *)(0x101fa0c02 + 0xf) = 0x3e;  /* 0x1013cbd38 */
        *(uint8_t *)(0x101fa0be5) = 0x6f;  /* 0x1013cbd58 */
        *(uint8_t *)(0x101fa0be5 + 0x1) = 0x62;  /* 0x1013cbd68 */
        *(uint8_t *)(0x101fa0be5 + 0x2) = 0x7777776a;  /* 0x1013cbd84 */
        *(uint8_t *)(0x101fa0be5 + 0x3) = 0x6f;  /* 0x1013cbd98 */
        *(uint8_t *)(0x101fa0be5 + 0x4) = 0x6c;  /* 0x1013cbdb0 */
        *(uint8_t *)(0x101fa0be5 + 0x5) = 0x6d;  /* 0x1013cbdbc */
        *(uint8_t *)(0x101fa0be5 + 0x6) = 0x73;  /* 0x1013cbdcc */
        *(uint8_t *)(0x101fa0be5 + 0x7) = 0xbbbbbb67;  /* 0x1013cbdd8 */
        *(uint8_t *)(0x101fa0be5 + 0x8) = 0xac;  /* 0x1013cbdf8 */
        *(uint8_t *)(0x101fa0be5 + 0x9) = 0xffffffffffffffff;  /* 0x1013cbe0c */
        *(uint8_t *)(0x101fa0be5 + 0xa) = 0x6e;  /* 0x1013cbe18 */
        *(uint8_t *)(0x101fa0be5 + 0xb) = 0x64;  /* 0x1013cbe2c */
        *(uint8_t *)(0x101fa0be5 + 0xc) = 0x0;  /* 0x1013cbe3c */
        *(uint64_t *)(0x102083f50) = 0x1;  /* 0x1013cbe44 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x1013cbe70: movi v0.2d, #0000000000000000 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = q0;  /* 0x1013cbe74 */
        /* decoy store removed: slot never read */
        _objc_retain(a0);  /* 0x1013cbe84 */
        t1 = objc_msgSend(0, x23);  /* 0x1013cbeb0 */
        t2 = ax_msg(a0, "trojanMem", 1, 0x5);  /* 0x1013cbec0 */
        _NSClassFromString(0x101fa0c60, ax_selector("trojanMem"), 0x5);  /* 0x1013cbed0 */
        t3 = (uint64_t)_class_getInstanceMethod(0, ax_selector("setDirtyRect:"), 0x5);  /* 0x1013cbedc */
        t4 = (uint64_t)_method_getImplementation(t3, ax_selector("setDirtyRect:"), 0x5);  /* 0x1013cbee0 */
        /* decoy store removed: slot never read */
        t5 = objc_msgSend(a0, x23);  /* 0x1013cbf0c */
        t6 = ax_msg(a0, "kV4pD9sF2x:to:size:", 3, t2, ((uint64_t)ax_frame) + 0x10, 0x20);  /* 0x1013cbf28 */
        _objc_release(a0);  /* 0x1013cbf30 */
        if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
        L_1013cbf54:;
            return (uint64_t)0;  /* 0x1013cbf6c */
        }
        ___stack_chk_fail(0, ax_selector("kV4pD9sF2x:to:size:"), t2);  /* 0x1013cbf70 */
    }
    /* control continues at the address above */
L_1013cbe40:;  /* target 0x1013cbe40 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013cbf74(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013cbf74 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083f54)) == 0x0)) {
        goto L_1013cc440;  /* 0x1013cbff8 */
        *(uint8_t *)(0x101fa0ce0) = 0x73;  /* 0x1013cc014 */
        *(uint8_t *)(0x101fa0ce0 + 0x1) = 0x65;  /* 0x1013cc038 */
        *(uint8_t *)(0x101fa0ce0 + 0x2) = 0x8b;  /* 0x1013cc058 */
        *(uint8_t *)(0x101fa0ce0 + 0x3) = 0x44;  /* 0x1013cc078 */
        *(uint8_t *)(0x101fa0ce0 + 0x4) = 0x6f;  /* 0x1013cc090 */
        *(uint8_t *)(0x101fa0ce0 + 0x5) = 0x75;  /* 0x1013cc0a0 */
        *(uint8_t *)(0x101fa0ce0 + 0x6) = 0x62;  /* 0x1013cc0bc */
        *(uint8_t *)(0x101fa0ce0 + 0x7) = 0x6c;  /* 0x1013cc0c8 */
        *(uint8_t *)(0x101fa0ce0 + 0x8) = 0x65;  /* 0x1013cc0e4 */
        *(uint8_t *)(0x101fa0ce0 + 0x9) = 0xffffff25;  /* 0x1013cc100 */
        *(uint8_t *)(0x101fa0ce0 + 0xa) = 0x65;  /* 0x1013cc11c */
        *(uint8_t *)(0x101fa0ce0 + 0xb) = 0x23;  /* 0x1013cc138 */
        *(uint8_t *)(0x101fa0ce0 + 0xc) = 0x6f;  /* 0x1013cc150 */
        *(uint8_t *)(0x101fa0ce0 + 0xd) = 0x8c;  /* 0x1013cc170 */
        *(uint8_t *)(0x101fa0ce0 + 0xe) = 0x74;  /* 0x1013cc180 */
        *(uint8_t *)(0x101fa0ce0 + 0xf) = 0xdddddd65;  /* 0x1013cc18c */
        *(uint8_t *)(0x101fa0ce0 + 0x10) = 0x72;  /* 0x1013cc198 */
        *(uint8_t *)(0x101fa0ce0 + 0x11) = 0x73;  /* 0x1013cc1a8 */
        *(uint8_t *)(0x101fa0ce0 + 0x12) = 0x49;  /* 0x1013cc1b8 */
        *(uint8_t *)(0x101fa0ce0 + 0x13) = 0x92;  /* 0x1013cc1d8 */
        *(uint8_t *)(0x101fa0ce0 + 0x14) = 0x70;  /* 0x1013cc1e8 */
        *(uint8_t *)(0x101fa0ce0 + 0x15) = 0x0;  /* 0x1013cc1f4 */
        *(uint8_t *)(0x101fa0caa) = 0x43;  /* 0x1013cc214 */
        *(uint8_t *)(0x101fa0caa + 0x1) = 0x41;  /* 0x1013cc224 */
        *(uint8_t *)(0x101fa0caa + 0x2) = 0x4d;  /* 0x1013cc234 */
        *(uint8_t *)(0x101fa0caa + 0x3) = 0x65;  /* 0x1013cc240 */
        *(uint8_t *)(0x101fa0caa + 0x4) = 0x76;  /* 0x1013cc258 */
        *(uint8_t *)(0x101fa0caa + 0x5) = 0x61;  /* 0x1013cc274 */
        *(uint8_t *)(0x101fa0caa + 0x6) = 0x6c;  /* 0x1013cc284 */
        *(uint8_t *)(0x101fa0caa + 0x7) = 0x44;  /* 0x1013cc29c */
        *(uint8_t *)(0x101fa0caa + 0x8) = 0x72;  /* 0x1013cc2ac */
        *(uint8_t *)(0x101fa0caa + 0x9) = 0x9e;  /* 0x1013cc2c4 */
        *(uint8_t *)(0x101fa0caa + 0xa) = 0x77;  /* 0x1013cc2d4 */
        *(uint8_t *)(0x101fa0caa + 0xb) = 0x96;  /* 0x1013cc2ec */
        *(uint8_t *)(0x101fa0caa + 0xc) = 0x62;  /* 0x1013cc2fc */
        *(uint8_t *)(0x101fa0caa + 0xd) = 0x6c;  /* 0x1013cc30c */
        *(uint8_t *)(0x101fa0caa + 0xe) = 0x6d;  /* 0x1013cc324 */
        *(uint8_t *)(0x101fa0caa + 0xf) = 0x0;  /* 0x1013cc338 */
        *(uint8_t *)(0x101fa0c8d) = 0x6f;  /* 0x1013cc350 */
        *(uint8_t *)(0x101fa0c8d + 0x1) = 0x62;  /* 0x1013cc360 */
        *(uint8_t *)(0x101fa0c8d + 0x2) = 0x6a;  /* 0x1013cc370 */
        *(uint8_t *)(0x101fa0c8d + 0x3) = 0x63;  /* 0x1013cc380 */
        *(uint8_t *)(0x101fa0c8d + 0x4) = 0xa0;  /* 0x1013cc39c */
        *(uint8_t *)(0x101fa0c8d + 0x5) = 0x6d;  /* 0x1013cc3b4 */
        *(uint8_t *)(0x101fa0c8d + 0x6) = 0x73;  /* 0x1013cc3c4 */
        *(uint8_t *)(0x101fa0c8d + 0x7) = 0x67;  /* 0x1013cc3e0 */
        *(uint8_t *)(0x101fa0c8d + 0x8) = 0x7b;  /* 0x1013cc3f4 */
        *(uint8_t *)(0x101fa0c8d + 0x9) = 0x65;  /* 0x1013cc400 */
        *(uint8_t *)(0x101fa0c8d + 0xa) = 0xa1;  /* 0x1013cc41c */
        *(uint8_t *)(0x101fa0c8d + 0xb) = 0x64;  /* 0x1013cc430 */
        *(uint8_t *)(0x101fa0c8d + 0xc) = 0x0;  /* 0x1013cc43c */
        *(uint64_t *)(0x102083f54) = 0x1;  /* 0x1013cc444 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = d0;  /* 0x1013cc46c */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t1 = (uint64_t)_objc_retain(a0);  /* 0x1013cc480 */
        t2 = objc_msgSend(t1, x25);  /* 0x1013cc488 */
        t3 = ax_msg(a0, "yR2kL6vP9d:from:size:", 3, t2, ((uint64_t)ax_frame) + 0x10, 0x20);  /* 0x1013cc4a8 */
        _NSClassFromString(0x101fa0d00, ax_selector("yR2kL6vP9d:from:size:"), t2);  /* 0x1013cc4b4 */
        t4 = (uint64_t)_class_getInstanceMethod(0, ax_selector("dirtyRect"), t2);  /* 0x1013cc4c0 */
        t5 = (uint64_t)_method_getImplementation(t4, ax_selector("dirtyRect"), t2);  /* 0x1013cc4c4 */
        /* decoy store removed: slot never read */
        t6 = objc_msgSend(a0, ((uint64_t)ax_frame) + 0x10);  /* 0x1013cc4f8 */
        /* 0x1013cc500: movi v0.2d, #0000000000000000 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = q0;  /* 0x1013cc504 */
        /* decoy store removed: slot never read */
        t7 = objc_msgSend(a0, ((uint64_t)ax_frame) + 0x10);  /* 0x1013cc534 */
        _objc_release(a0);  /* 0x1013cc53c */
        if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
        L_1013cc558:;
            return (uint64_t)0;  /* 0x1013cc574 */
        }
        ___stack_chk_fail(0, ((uint64_t)ax_frame) + 0x10, 0x5);  /* 0x1013cc578 */
    }
    /* control continues at the address above */
L_1013cc440:;  /* target 0x1013cc440 was not a block leader */
    /* control continues at the address above */
}