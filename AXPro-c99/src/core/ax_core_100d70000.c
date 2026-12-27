/* helpers around 0x100d70000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100d71358(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d71358 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x320];
    /* decoy store removed: slot never read */
    t1 = sub_100d872e4(a0, a1, a2, a3, a4, a5);  /* 0x100d71394 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) {
        t2 = sub_100da2960(t1, a1, a2, a3, a4, a5);  /* 0x100d714bc */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x4)) < 0x3)) goto L_100d71594;  /* 0x100d714e0 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x4)) < 0x4)) {
            /* decoy store removed: slot never read */
            if (((*(uint32_t *)(a0 + 0x4)) == 0x4)) goto L_100d7151c;  /* 0x100d71518 */
            goto L_100d717e4;  /* 0x100d71518 */
            /* decoy store removed: slot never read */
            if (((*(uint32_t *)(a0 + 0x50)) > 0x0)) {
                goto L_100d717e4;  /* 0x100d71538 */
            }
            if (((x30 ^ x30 >> 62) & 1) == 0) {
            L_100d71568:;
                __builtin_trap();  /* brk ##0xc471 */  /* 0x100d71568 */
            }
            { /* branch to 0x100d71cc0 outside this function */ }  /* 0x100d7156c */
        }
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x4)) < 0x3)) goto L_100d71594;  /* 0x100d71590 */
        goto L_100d714e4;  /* 0x100d71590 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x4)) == 0x2)) goto L_100d715b0;  /* 0x100d715ac */
        goto L_100d717e4;  /* 0x100d715ac */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x10)) == 0x0)) goto L_100d715d0;  /* 0x100d715cc */
        goto L_100d71804;  /* 0x100d715cc */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) goto L_100d715f0;  /* 0x100d715ec */
        goto L_100d71804;  /* 0x100d715ec */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x18)) == 0x0)) {
            goto L_100d71808;  /* 0x100d7160c */
        }
        t3 = ax_msg(0x4008000000000234, "texture2DDescriptorWithPixelFormat:width:height:mipmapped:", 4, 0x46, *(int64_t *)(a0 + 0x1c), a4, 0x0);  /* 0x100d7162c */
        t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x100d71634 */
        t5 = ax_msg(t4, "setUsage:", 1, 0x1);  /* 0x100d71648 */
        t6 = ax_msg(t4, "setStorageMode:", 1, 0x0);  /* 0x100d7165c */
        t7 = ax_msg(*(uint64_t *)(0x0), "device", 1, 0x0);  /* 0x100d7166c */
        t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x100d71674 */
        t9 = ax_msg(t8, "newTextureWithDescriptor:", 1, t4);  /* 0x100d71688 */
        _objc_release(t8);  /* 0x100d71694 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x1ac) = 0;  /* 0x100d71698 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x100d716a4: sshll v0.2d, v0.2s, #0 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x100d716b8: fmov x8, d0 */
        t10 = ax_msg(t9, "replaceRegion:mipmapLevel:withBytes:bytesPerRow:", 4, fp - (*(uint32_t *)(a0 + 0x1c)), *(uint32_t *)(a0 + 0x1c), *(uint64_t *)(a0 + 0x28), (*(uint32_t *)(a0 + 0x1c)) << (*(uint32_t *)(a0 + 0x1c)));  /* 0x100d716d4 */
        _objc_alloc(ax_class("JyobiZkgJr"), ax_selector("replaceRegion:mipmapLevel:withBytes:bytesPerRow:"), fp - (*(uint32_t *)(a0 + 0x1c)));  /* 0x100d716e0 */
        t11 = ax_msg(0, "initWMsmgGVwei:", 1, t9);  /* 0x100d716f0 */
        *(uint64_t *)(a0 + 0x4) = 0;  /* 0x100d716f4 */
        *(uint64_t *)(a0 + 0x8) = t11;  /* 0x100d716f8 */
        *(uint64_t *)(a0 + 0x10) = t9;  /* 0x100d716f8 */
        _objc_release(t9);  /* 0x100d71700 */
        goto L_100d717dc;  /* 0x100d71704 */
        }
    _objc_retain(t4);  /* 0x100d71710 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x264)) + (((*(int32_t *)(a0 + 0x40)) == (*(uint32_t *)(a0 + 0x1c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d71734 */
    return 0;  /* 0x100d71734 */
L_100d71738:;
L_100d71750:;
    t12 = objc_msgSend(t4, t8);  /* 0x100d71758 */
    t13 = (uint64_t)_objc_retainAutoreleasedReturnValue(t12);  /* 0x100d71760 */
    /* ldrh w1, [x250] (untracked base) */
    /* ldrh w2, [x25 + 0x2] (untracked base) */
    /* ldrh w8, [x25 + 0x4] (untracked base) */
    /* ldrh w9, [x25 + 0x6] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t14 = sub_100c608c0(a0, x0, x0, *(uint32_t *)(a0 + 0x1c), *(uint64_t *)(a0 + 0x28), (*(uint32_t *)(a0 + 0x1c)) << (*(uint32_t *)(a0 + 0x1c)));  /* 0x100d71788 */
    t15 = objc_msgSend(t13, ((uint64_t)ax_frame) + 0x1ac);  /* 0x100d717a8 */
    _objc_release(t13);  /* 0x100d717b0 */
    /* decoy store removed: slot never read */
    t16 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x234)) + (((x25 + (*(uint32_t *)(a0 + 0x1c))) == (x25 + (*(int32_t *)(a0 + 0x40))) ? 1 : 0)));  /* 0x100d717c8 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100d717d0 */
    return 0;  /* 0x100d717d0 */
L_100d717d4:;
    goto L_100d71750;  /* 0x100d717d4 */
L_100d717d8:;
    *(uint64_t *)(a0 + 0x4) = 0;  /* 0x100d717d8 */
L_100d717dc:;
    _objc_release(t4);  /* 0x100d717e0 */
L_100d717e4:;
    return (uint64_t)0;  /* 0x100d71800 */
    t17 = sub_10182aa78(0, ((uint64_t)ax_frame) + 0x1ac, fp - (*(uint32_t *)(a0 + 0x1c)), *(uint32_t *)(a0 + 0x1c), t14, (*(int32_t *)(a0 + 0x1c)) << (*(uint32_t *)(a0 + 0x1c)));  /* 0x100d71804 */
L_100d71808:;
    t18 = sub_10182b45c(t17, ((uint64_t)ax_frame) + 0x1ac, fp - (*(uint32_t *)(a0 + 0x1c)), *(uint32_t *)(a0 + 0x1c), t14, (*(int32_t *)(a0 + 0x1c)) << (*(uint32_t *)(a0 + 0x1c)));  /* 0x100d71808 */
    goto L_100d71830;  /* 0x100d7180c */
L_100d71810:;
    goto L_100d71838;  /* 0x100d71818 */
L_100d7181c:;
    goto L_100d71828;  /* 0x100d7181c */
L_100d71820:;
    goto L_100d71830;  /* 0x100d71820 */
L_100d71824:;
L_100d71828:;
    goto L_100d7183c;  /* 0x100d7182c */
L_100d71830:;
L_100d71838:;
    _objc_release(t13);  /* 0x100d71838 */
L_100d7183c:;
    _objc_release(t4);  /* 0x100d71840 */
    __Unwind_Resume(t8, ((uint64_t)ax_frame) + 0x1ac, fp - (*(uint32_t *)(a0 + 0x1c)));  /* 0x100d71848 */
L_100d714e4:;  /* target 0x100d714e4 was not a block leader */
    /* control continues at the address above */
L_100d7151c:;  /* target 0x100d7151c was not a block leader */
    /* control continues at the address above */
L_100d71594:;  /* target 0x100d71594 was not a block leader */
    /* control continues at the address above */
L_100d715b0:;  /* target 0x100d715b0 was not a block leader */
    /* control continues at the address above */
L_100d715d0:;  /* target 0x100d715d0 was not a block leader */
    /* control continues at the address above */
L_100d715f0:;  /* target 0x100d715f0 was not a block leader */
    /* control continues at the address above */
L_100d71804:;  /* target 0x100d71804 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d7184c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7184c */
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
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x150];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_objc_retain(a1);  /* 0x100d718a4 */
    t2 = (uint64_t)_objc_retain(a2);  /* 0x100d718ac */
    _objc_retain(a3);  /* 0x100d718b4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_100d872e4(0, a1, a2, a3, a4, a5);  /* 0x100d71904 */
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) {
        t4 = sub_100da2960(t3, a1, a2, a3, a4, a5);  /* 0x100d71924 */
        goto L_100d71934;  /* 0x100d7192c */
    }
L_100d71934:;
    t5 = ax_msg(a1, "setCullMode:", 1, 0x0);  /* 0x100d71944 */
    t6 = ax_msg(*(uint64_t *)(0x0), "K2aKqbWCMv", 1, 0x0);  /* 0x100d71954 */
    t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x100d7195c */
    t8 = ax_msg(a1, "setDepthStencilState:", 1, t7);  /* 0x100d71974 */
    _objc_release(t7);  /* 0x100d7197c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d71988: fmul v0.2s, v0.2s, v1.2s */
    /* 0x100d7198c: fcvtl v0.2d, v0.2s */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_msg(a1, "setViewport:", 1, ((uint64_t)ax_frame) + 0x0);  /* 0x100d719b0 */
    /* 0x100d719b8: fadd v1.2s, v0.2s, v1.2s */
    /* 0x100d719bc: fsub v2.2s, v1.2s, v0.2s */
    /* 0x100d719c0: fmov s3, #2.00000000 */
    /* 0x100d719c4: fdiv s2, s3, s2 */
    /* 0x100d719c8: fsub v4.2s, v0.2s, v1.2s */
    /* 0x100d719d0: fdiv s3, s3, s4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d719ec: fadd v2.2s, v0.2s, v1.2s */
    /* 0x100d71a00: fsub v1.2s, v3.2s, v1.2s */
    /* 0x100d71a04: fdiv v1.2s, v2.2s, v1.2s */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t9 = ax_msg(a1, "setVertexBytes:length:atIndex:", 3, ((uint64_t)ax_frame) + 0x140, 0x0, 0x0);  /* 0x100d71a30 */
    t10 = ax_msg(a1, "setRenderPipelineState:", 1, a2);  /* 0x100d71a44 */
    t11 = ax_msg(a3, "buffer", 1, a2);  /* 0x100d71a54 */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x100d71a5c */
    t13 = ax_msg(a1, "setVertexBuffer:offset:atIndex:", 3, t12, 0x0, 0x0);  /* 0x100d71a7c */
    _objc_release(t12);  /* 0x100d71a84 */
    t14 = ax_msg(a1, "setVertexBufferOffset:atIndex:", 2, a4, 0x0);  /* 0x100d71a9c */
    _objc_release(a3);  /* 0x100d71aa4 */
    _objc_release(a2);  /* 0x100d71aac */
    _objc_release(a1);  /* 0x100d71ab4 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100d71ad0:;
        return (uint64_t)0;  /* 0x100d71ae8 */
    }
    t15 = (uint64_t)___stack_chk_fail(0, ax_selector("setVertexBufferOffset:atIndex:"), a4);  /* 0x100d71aec */
    goto L_100d71b08;  /* 0x100d71af8 */
L_100d71afc:;
    goto L_100d71b14;  /* 0x100d71afc */
L_100d71b00:;
L_100d71b08:;
    _objc_release(t7);  /* 0x100d71b08 */
    goto L_100d71b18;  /* 0x100d71b0c */
L_100d71b10:;
L_100d71b14:;
L_100d71b18:;
    _objc_release(a3);  /* 0x100d71b1c */
    _objc_release(a2);  /* 0x100d71b24 */
    _objc_release(a1);  /* 0x100d71b2c */
    __Unwind_Resume(0, ax_selector("setVertexBufferOffset:atIndex:"), a4);  /* 0x100d71b34 */
}

uint64_t sub_100d71b38(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d71b38 */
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
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_objc_autoreleasePoolPush(a0, a1, a2);  /* 0x100d71b6c */
    t2 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x22);  /* 0x100d71b84 */
    t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x100d71b8c */
    t4 = (uint64_t)_objc_sync_enter(t3, x22, a2);  /* 0x100d71b94 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x22);  /* 0x100d71bb0 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x100d71bb8 */
    t7 = objc_msgSend(t6, 0x101db8d60);  /* 0x100d71bd0 */
    _objc_release(t6);  /* 0x100d71bd8 */
    t8 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x22);  /* 0x100d71be4 */
    t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x100d71bec */
    t10 = objc_msgSend(t9, 0x101db8d60);  /* 0x100d71bfc */
    _objc_release(t9);  /* 0x100d71c04 */
    t11 = (uint64_t)_objc_sync_exit(t3, 0x101db8d60, *(uint64_t *)(a0 + 0x30));  /* 0x100d71c0c */
    _objc_release(t3);  /* 0x100d71c14 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100d71c3c:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100d71c3c */
    }
    { /* branch to 0x1018dad64 outside this function */ }  /* 0x100d71c40 */
L_100d71c44:;
    goto L_100d71c58;  /* 0x100d71c4c */
L_100d71c50:;
L_100d71c58:;
    _objc_release(t6);  /* 0x100d71c58 */
    goto L_100d71c64;  /* 0x100d71c5c */
L_100d71c60:;
L_100d71c64:;
    t12 = (uint64_t)_objc_sync_exit(t3, 0x101db8d60, *(uint64_t *)(a0 + 0x30));  /* 0x100d71c68 */
    _objc_release(t3);  /* 0x100d71c70 */
    __Unwind_Resume(0, 0x101db8d60, *(uint64_t *)(a0 + 0x30));  /* 0x100d71c78 */
}

uint64_t sub_100d71c7c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d71c7c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x100d71c94 */
    t2 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x28));  /* 0x100d71c9c */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100d71cb8:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100d71cb8 */
    }
    { /* branch to 0x1018daea4 outside this function */ }  /* 0x100d71cbc */
}

uint64_t sub_100d71cc0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d71cc0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020817a8)) == 0x0)) goto L_100d71d8c;  /* 0x100d71d5c */
    *(uint64_t *)(0x1020817a8) = 0x1;  /* 0x100d71d64 */
    /* decoy store removed: slot never read */
    if ((x20 == 0x0)) goto L_100d72840;  /* 0x100d71d88 */
    goto L_100d727e4;  /* 0x100d71d88 */
    *(uint8_t *)(0x101db80b0) = 0x62;  /* 0x100d71db4 */
    *(uint8_t *)(0x101db80b0 + 0x1) = 0x7b;  /* 0x100d71dc8 */
    *(uint8_t *)(0x101db80b0 + 0x2) = 0x6f;  /* 0x100d71de0 */
    *(uint8_t *)(0x101db80b0 + 0x3) = 0x6b;  /* 0x100d71df0 */
    *(uint8_t *)(0x101db80b0 + 0x4) = 0x65;  /* 0x100d71e00 */
    *(uint8_t *)(0x101db80b0 + 0x5) = 0x91;  /* 0x100d71e20 */
    *(uint8_t *)(0x101db80b0 + 0x6) = 0x6d;  /* 0x100d71e38 */
    *(uint8_t *)(0x101db80b0 + 0x7) = 0x5f;  /* 0x100d71e4c */
    *(uint8_t *)(0x101db80b0 + 0x8) = 0x7d;  /* 0x100d71e60 */
    *(uint8_t *)(0x101db80b0 + 0x9) = 0x6f;  /* 0x100d71e78 */
    *(uint8_t *)(0x101db80b0 + 0xa) = 0xdddddd78;  /* 0x100d71e84 */
    *(uint8_t *)(0x101db80b0 + 0xb) = 0x2e;  /* 0x100d71e98 */
    *(uint8_t *)(0x101db80b0 + 0xc) = 0x6d;  /* 0x100d71ebc */
    *(uint8_t *)(0x101db80b0 + 0xd) = 0x4b;  /* 0x100d71ed8 */
    *(uint8_t *)(0x101db80b0 + 0xe) = 0x74;  /* 0x100d71ef0 */
    *(uint8_t *)(0x101db80b0 + 0xf) = 0x68;  /* 0x100d71f00 */
    *(uint8_t *)(0x101db80b0 + 0x10) = 0x37;  /* 0x100d71f1c */
    *(uint8_t *)(0x101db80b0 + 0x11) = 0x62;  /* 0x100d71f28 */
    *(uint8_t *)(0x101db80b0 + 0x12) = 0x4f;  /* 0x100d71f38 */
    *(uint8_t *)(0x101db80b0 + 0x13) = 0x57;  /* 0x100d71f50 */
    *(uint8_t *)(0x101db80b0 + 0x14) = 0x7a;  /* 0x100d71f68 */
    *(uint8_t *)(0x101db80b0 + 0x15) = 0x62;  /* 0x100d71f78 */
    *(uint8_t *)(0x101db80b0 + 0x16) = 0xdf;  /* 0x100d71f98 */
    *(uint8_t *)(0x101db80b0 + 0x17) = 0x3d;  /* 0x100d71fb4 */
    *(uint8_t *)(0x101db80b0 + 0x18) = 0xf2;  /* 0x100d71fcc */
    *(uint8_t *)(0x101db80b0 + 0x19) = 0x35;  /* 0x100d71fe4 */
    *(uint8_t *)(0x101db80b0 + 0x1a) = 0xd4;  /* 0x100d71ffc */
    *(uint8_t *)(0x101db80b0 + 0x1b) = 0x5f;  /* 0x100d7200c */
    *(uint8_t *)(0x101db80b0 + 0x1c) = 0x5f;  /* 0x100d72018 */
    *(uint8_t *)(0x101db80b0 + 0x1d) = 0x62;  /* 0x100d72034 */
    *(uint8_t *)(0x101db80b0 + 0x1e) = 0x72;  /* 0x100d72040 */
    *(uint8_t *)(0x101db80b0 + 0x1f) = 0x69;  /* 0x100d72054 */
    *(uint8_t *)(0x101db80b0 + 0x20) = 0x64;  /* 0x100d72064 */
    *(uint8_t *)(0x101db80b0 + 0x21) = 0x67;  /* 0x100d72074 */
    *(uint8_t *)(0x101db80b0 + 0x22) = 0x65;  /* 0x100d72084 */
    *(uint8_t *)(0x101db80b0 + 0x23) = 0x20;  /* 0x100d720a0 */
    *(uint8_t *)(0x101db80b0 + 0x24) = 0x69;  /* 0x100d720b0 */
    *(uint8_t *)(0x101db80b0 + 0x25) = 0x64;  /* 0x100d720c0 */
    *(uint8_t *)(0x101db80b0 + 0x26) = 0x3c;  /* 0x100d720dc */
    *(uint8_t *)(0x101db80b0 + 0x27) = 0x1111114d;  /* 0x100d720e8 */
    *(uint8_t *)(0x101db80b0 + 0x28) = 0x77;  /* 0x100d72100 */
    *(uint8_t *)(0x101db80b0 + 0x29) = 0x4c;  /* 0x100d72110 */
    *(uint8_t *)(0x101db80b0 + 0x2a) = 0x7e;  /* 0x100d72124 */
    *(uint8_t *)(0x101db80b0 + 0x2b) = 0x65;  /* 0x100d72134 */
    *(uint8_t *)(0x101db80b0 + 0x2c) = 0x78;  /* 0x100d72144 */
    *(uint8_t *)(0x101db80b0 + 0x2d) = 0x7e;  /* 0x100d72158 */
    *(uint8_t *)(0x101db80b0 + 0x2e) = 0x7d;  /* 0x100d72170 */
    *(uint8_t *)(0x101db80b0 + 0x2f) = 0x82;  /* 0x100d7218c */
    *(uint8_t *)(0x101db80b0 + 0x30) = 0x7f;  /* 0x100d721a0 */
    *(uint8_t *)(0x101db80b0 + 0x31) = 0x7f;  /* 0x100d721b4 */
    *(uint8_t *)(0x101db80b0 + 0x32) = 0xffffff29;  /* 0x100d721cc */
    *(uint8_t *)(0x101db80b0 + 0x33) = 0x28;  /* 0x100d721e0 */
    *(uint8_t *)(0x101db80b0 + 0x34) = 0x76;  /* 0x100d721f0 */
    *(uint8_t *)(0x101db80b0 + 0x35) = 0x6f;  /* 0x100d72200 */
    *(uint8_t *)(0x101db80b0 + 0x36) = 0x2d;  /* 0x100d72218 */
    *(uint8_t *)(0x101db80b0 + 0x37) = 0x64;  /* 0x100d72224 */
    *(uint8_t *)(0x101db80b0 + 0x38) = 0x2a;  /* 0x100d72234 */
    *(uint8_t *)(0x101db80b0 + 0x39) = 0x29;  /* 0x100d72240 */
    *(uint8_t *)(0x101db80b0 + 0x3a) = 0x7f;  /* 0x100d72254 */
    *(uint8_t *)(0x101db80b0 + 0x3b) = 0x69;  /* 0x100d72268 */
    *(uint8_t *)(0x101db80b0 + 0x3c) = 0x91;  /* 0x100d72288 */
    /* 0x100d72298: bfxil w21, w7, #0, #6 */
    *(uint8_t *)(0x101db80b0 + 0x3d) = 0x80;  /* 0x100d722a0 */
    *(uint8_t *)(0x101db80b0 + 0x3e) = 0x7;  /* 0x100d722b8 */
    *(uint8_t *)(0x101db80b0 + 0x3f) = 0x33333374;  /* 0x100d722c4 */
    *(uint8_t *)(0x101db80b0 + 0x40) = 0xffffff72;  /* 0x100d722d0 */
    *(uint8_t *)(0x101db80b0 + 0x41) = 0xffffffffffffffff;  /* 0x100d722e4 */
    *(uint8_t *)(0x101db80b0 + 0x42) = 0x74;  /* 0x100d722f4 */
    *(uint8_t *)(0x101db80b0 + 0x43) = 0xd6;  /* 0x100d72314 */
    *(uint8_t *)(0x101db80b0 + 0x44) = 0x77777774;  /* 0x100d72320 */
    *(uint8_t *)(0x101db80b0 + 0x45) = 0xffffff65;  /* 0x100d7232c */
    *(uint8_t *)(0x101db80b0 + 0x46) = 0xaaaaaa78;  /* 0x100d72338 */
    *(uint8_t *)(0x101db80b0 + 0x47) = 0xd2;  /* 0x100d72358 */
    *(uint8_t *)(0x101db80b0 + 0x48) = 0x3e;  /* 0x100d72368 */
    *(uint8_t *)(0x101db80b0 + 0x49) = 0x54;  /* 0x100d72374 */
    *(uint8_t *)(0x101db80b0 + 0x4a) = 0x65;  /* 0x100d72390 */
    *(uint8_t *)(0x101db80b0 + 0x4b) = 0x78;  /* 0x100d723a0 */
    *(uint8_t *)(0x101db80b0 + 0x4c) = 0x5d;  /* 0x100d723b8 */
    *(uint8_t *)(0x101db80b0 + 0x4d) = 0x7a;  /* 0x100d723d4 */
    *(uint8_t *)(0x101db80b0 + 0x4e) = 0x16;  /* 0x100d723f4 */
    *(uint8_t *)(0x101db8040) = 0x49;  /* 0x100d72408 */
    *(uint8_t *)(0x101db8040 + 0x1) = 0x6d;  /* 0x100d72414 */
    *(uint8_t *)(0x101db8040 + 0x2) = 0x67;  /* 0x100d72428 */
    *(uint8_t *)(0x101db8040 + 0x3) = 0x75;  /* 0x100d72438 */
    *(uint8_t *)(0x101db8040 + 0x4) = 0x69;  /* 0x100d72444 */
    *(uint8_t *)(0x101db8040 + 0x5) = 0x1b;  /* 0x100d72460 */
    *(uint8_t *)(0x101db8040 + 0x6) = 0x49;  /* 0x100d7246c */
    *(uint8_t *)(0x101db8040 + 0x7) = 0x8a;  /* 0x100d72484 */
    *(uint8_t *)(0x101db8040 + 0x8) = 0x70;  /* 0x100d72494 */
    *(uint8_t *)(0x101db8040 + 0x9) = 0x6c;  /* 0x100d724a4 */
    *(uint8_t *)(0x101db8040 + 0xa) = 0xffffffffffffffcf;  /* 0x100d724b8 */
    *(uint8_t *)(0x101db8040 + 0xb) = 0x65;  /* 0x100d724c8 */
    *(uint8_t *)(0x101db8040 + 0xc) = 0x8b;  /* 0x100d724e4 */
    *(uint8_t *)(0x101db8040 + 0xd) = 0x61;  /* 0x100d724f8 */
    *(uint8_t *)(0x101db8040 + 0xe) = 0x6d;  /* 0x100d7250c */
    *(uint8_t *)(0x101db8040 + 0xf) = 0x5f;  /* 0x100d72518 */
    *(uint8_t *)(0x101db8040 + 0x10) = 0x44;  /* 0x100d72524 */
    *(uint8_t *)(0x101db8040 + 0x11) = 0x65;  /* 0x100d72534 */
    *(uint8_t *)(0x101db8040 + 0x12) = 0x73;  /* 0x100d72548 */
    *(uint8_t *)(0x101db8040 + 0x13) = 0x74;  /* 0x100d72558 */
    *(uint8_t *)(0x101db8040 + 0x14) = 0x55555572;  /* 0x100d72564 */
    *(uint8_t *)(0x101db8040 + 0x15) = 0x7f;  /* 0x100d72578 */
    *(uint8_t *)(0x101db8040 + 0x16) = 0x79;  /* 0x100d72584 */
    *(uint8_t *)(0x101db8040 + 0x17) = 0x88888854;  /* 0x100d72590 */
    *(uint8_t *)(0x101db8040 + 0x18) = 0x65;  /* 0x100d725a0 */
    *(uint8_t *)(0x101db8040 + 0x19) = 0x78;  /* 0x100d725ac */
    *(uint8_t *)(0x101db8040 + 0x1a) = 0x74;  /* 0x100d725c8 */
    *(uint8_t *)(0x101db8040 + 0x1b) = 0x75;  /* 0x100d725d8 */
    *(uint8_t *)(0x101db8040 + 0x1c) = 0x72;  /* 0x100d725e8 */
    *(uint8_t *)(0x101db8040 + 0x1d) = 0x7d;  /* 0x100d725fc */
    *(uint8_t *)(0x101db8040 + 0x1e) = 0x0;  /* 0x100d72618 */
    *(uint8_t *)(0x101db8000) = 0x69;  /* 0x100d72638 */
    *(uint8_t *)(0x101db8000 + 0x1) = 0x6d;  /* 0x100d72648 */
    *(uint8_t *)(0x101db8000 + 0x2) = 0x98;  /* 0x100d72668 */
    *(uint8_t *)(0x101db8000 + 0x3) = 0x75;  /* 0x100d72688 */
    *(uint8_t *)(0x101db8000 + 0x4) = 0x69;  /* 0x100d72698 */
    *(uint8_t *)(0x101db8000 + 0x5) = 0xa0;  /* 0x100d726b8 */
    *(uint8_t *)(0x101db8000 + 0x6) = 0x96;  /* 0x100d726d8 */
    *(uint8_t *)(0x101db8000 + 0x7) = 0x6d;  /* 0x100d726e4 */
    *(uint8_t *)(0x101db8000 + 0x8) = 0x78;  /* 0x100d726f8 */
    *(uint8_t *)(0x101db8000 + 0x9) = 0x6c;  /* 0x100d72708 */
    *(uint8_t *)(0x101db8000 + 0xa) = 0x5f;  /* 0x100d72724 */
    *(uint8_t *)(0x101db8000 + 0xb) = 0x6d;  /* 0x100d72730 */
    *(uint8_t *)(0x101db8000 + 0xc) = 0x65;  /* 0x100d7273c */
    *(uint8_t *)(0x101db8000 + 0xd) = 0x75;  /* 0x100d72754 */
    *(uint8_t *)(0x101db8000 + 0xe) = 0x6f;  /* 0x100d72768 */
    *(uint8_t *)(0x101db8000 + 0xf) = 0xffffff6c;  /* 0x100d72774 */
    *(uint8_t *)(0x101db8000 + 0x10) = 0x2e;  /* 0x100d72780 */
    *(uint8_t *)(0x101db8000 + 0x11) = 0x6d;  /* 0x100d7278c */
    *(uint8_t *)(0x101db8000 + 0x12) = 0x6d;  /* 0x100d72798 */
    *(uint8_t *)(0x101db8000 + 0x13) = 0x0;  /* 0x100d727b4 */
    *(uint64_t *)(ax_dispatch(0x101dba150, (x20 == 0x0 ? 1 : 0))) = 0x1;  /* 0x100d727bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dba150, 0x0));  /* table 101dba150, 54 entries */  /* 0x100d727e0 */
    return 0;  /* 0x100d727e0 */
    t1 = ax_msg(0xd2, "mKth7bOWzb", 1, 0x101db8020);  /* 0x100d727f0 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x100d727f8 */
    /* decoy store removed: slot never read */
    if ((t2 == (*(uint64_t *)(a0 + 0x10)))) goto L_100d72820;  /* 0x100d7281c */
    goto L_100d72874;  /* 0x100d7281c */
    _objc_release(t2);  /* 0x100d72824 */
    t3 = ax_msg(0xd2, "setMKth7bOWzb:", 1, 0x0);  /* 0x100d72838 */
    *(uint64_t *)(a0) = 0;  /* 0x100d7283c */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100d7283c */
    _objc_release(0xd2);  /* 0x100d72844 */
    *(uint64_t *)(a0 + 0x4) = /* cinc */ 0;  /* 0x100d72858 */
    return (uint64_t)0;  /* 0x100d72870 */
    ___assert_rtn(0x101db8040, 0x101db8000, 0x173);  /* 0x100d72890 */
    __builtin_trap();  /* brk ##1 */  /* 0x100d72894 */
L_100d72898:;
    _objc_release(t2);  /* 0x100d728a0 */
    goto L_100d728ac;  /* 0x100d728a4 */
L_100d728a8:;
L_100d728ac:;
    _objc_release(0xd2);  /* 0x100d728b0 */
    __Unwind_Resume(0, 0x101db8000, 0x173);  /* 0x100d728b8 */
L_100d71d8c:;  /* target 0x100d71d8c was not a block leader */
    /* control continues at the address above */
L_100d727e4:;  /* target 0x100d727e4 was not a block leader */
    /* control continues at the address above */
L_100d72820:;  /* target 0x100d72820 was not a block leader */
    /* control continues at the address above */
L_100d72840:;  /* target 0x100d72840 was not a block leader */
    /* control continues at the address above */
L_100d72874:;  /* target 0x100d72874 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d739cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d739cc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = (uint64_t)_objc_retain(a1);  /* 0x100d739ec */
    t2 = ax_msg(a1, "FuBL8tEQMw", 1, a2);  /* 0x100d739fc */
    /* 0x100d73a00: fmov d8, d0 */
    t3 = ax_msg(*(uint64_t *)(a0 + 0x20), "h7fpNnqmVT", 1, a2);  /* 0x100d73a10 */
    /* 0x100d73a14: fcmp d8, d0 */
    _objc_release(a1);  /* 0x100d73a20 */
    return (uint64_t)(/* flags not traced: ls */ 0 ? 1 : 0);  /* 0x100d73a34 */
    _objc_release(a1);  /* 0x100d73a40 */
    __Unwind_Resume((/* flags not traced: ls */ 0 ? 1 : 0), ax_selector("h7fpNnqmVT"), a2);  /* 0x100d73a48 */
}

uint64_t sub_100d79d88(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d79d88 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    _bzero(a0 + 0x120, 0x3b0);  /* 0x100d79da4 */
    *(uint64_t *)(a0) = 0x0;  /* 0x100d79db0 */
    *(uint64_t *)(a0 + 0x10) = 0x3f190000;  /* 0x100d79dbc */
    /* 0x100d79dc0: movi v0.2s, #0x41, lsl #24 */
    *(uint64_t *)(a0 + 0x14) = 0x0;  /* 0x100d79dc4 */
    *(uint64_t *)(a0 + 0x1c) = 0x0;  /* 0x100d79dd0 */
    *(uint64_t *)(a0 + 0x24) = 0x0;  /* 0x100d79dd8 */
    *(uint64_t *)(a0 + 0x28) = 0x42000000;  /* 0x100d79de4 */
    *(uint64_t *)(a0 + 0x38) = 0;  /* 0x100d79de8 */
    *(uint64_t *)(a0 + 0x3c) = 0x0;  /* 0x100d79df4 */
    *(uint64_t *)(a0 + 0x4c) = 0x40800000;  /* 0x100d79e00 */
    *(uint64_t *)(a0 + 0x54) = 0;  /* 0x100d79e04 */
    *(uint64_t *)(a0 + 0x5c) = 0;  /* 0x100d79e04 */
    *(uint64_t *)(a0 + 0x5c) = 0x41000000;  /* 0x100d79e10 */
    *(uint64_t *)(a0 + 0x6c) = 0x40800000;  /* 0x100d79e1c */
    *(uint64_t *)(a0 + 0x7c) = 0x41a80000;  /* 0x100d79e28 */
    *(uint64_t *)(a0 + 0x8c) = 0x40000000;  /* 0x100d79e34 */
    *(uint64_t *)(a0 + 0x9c) = 0x0;  /* 0x100d79e40 */
    *(uint64_t *)(a0 + 0xac) = 0x42a00000;  /* 0x100d79e4c */
    *(uint64_t *)(a0 + 0xbc) = 0x3f800000;  /* 0x100d79e58 */
    *(uint64_t *)(a0 + 0xc4) = 0x3f000000;  /* 0x100d79e64 */
    *(uint64_t *)(a0 + 0xcc) = 0x3f000000;  /* 0x100d79e6c */
    *(uint64_t *)(a0 + 0xd0) = 0x3f800000;  /* 0x100d79e78 */
    *(uint64_t *)(a0 + 0xd8) = 0x1;  /* 0x100d79e84 */
    *(uint64_t *)(a0 + 0xe8) = 0x1;  /* 0x100d79e8c */
    *(uint64_t *)(a0 + 0xf0) = 0x41980000;  /* 0x100d79ea0 */
    *(uint64_t *)(a0 + 0xf8) = 0x41980000;  /* 0x100d79ea0 */
    *(uint64_t *)(a0 + 0x110) = 0x41980000;  /* 0x100d79ea8 */
    *(uint16_t *)(a0 + 0x114) = 0x41980000;  /* 0x100d79eb0 */
    *(uint8_t *)(a0 + 0x116) = 0x41980000;  /* 0x100d79eb8 */
    *(uint64_t *)(a0 + 0x118) = 0x3fa00000;  /* 0x100d79ec4 */
    /* 0x100d79ed0: dup v0.2s, w9 */
    *(uint64_t *)(a0 + 0x4d0) = 0x3fa00000;  /* 0x100d79ed4 */
    *(uint64_t *)(a0 + 0x4d8) = 0xa4003ecc0000;  /* 0x100d79ee4 */
    *(uint64_t *)(a0 + 0x4e0) = 0x30000;  /* 0x100d79ef0 */
    *(uint64_t *)(a0 + 0x3fa00000) = 0x41980000;  /* 0x100d79ef8 */
    t1 = sub_100c4a0b8(a0, 0x3b0, a2, a3, a4, a5);  /* 0x100d79f00 */
    return (uint64_t)a0;  /* 0x100d79f10 */
}

uint64_t sub_100d79f14(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d79f14 */
{
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x10208180c)) == 0x0)) {
        goto L_100d7a208;  /* 0x100d79fe8 */
        *(uint8_t *)(0x101dba322) = 0x69;  /* 0x100d7a014 */
        *(uint8_t *)(0x101dba322 + 0x1) = 0x7d;  /* 0x100d7a028 */
        *(uint8_t *)(0x101dba322 + 0x2) = 0x67;  /* 0x100d7a038 */
        *(uint8_t *)(0x101dba322 + 0x3) = 0x75;  /* 0x100d7a048 */
        *(uint8_t *)(0x101dba322 + 0x4) = 0x69;  /* 0x100d7a058 */
        *(uint8_t *)(0x101dba322 + 0x5) = 0x5f;  /* 0x100d7a074 */
        *(uint8_t *)(0x101dba322 + 0x6) = 0x6c;  /* 0x100d7a084 */
        *(uint8_t *)(0x101dba322 + 0x7) = 0xffffff6f;  /* 0x100d7a090 */
        *(uint8_t *)(0x101dba322 + 0x8) = 0x98;  /* 0x100d7a0b0 */
        *(uint8_t *)(0x101dba322 + 0x9) = 0x2e;  /* 0x100d7a0c4 */
        *(uint8_t *)(0x101dba322 + 0xa) = 0xffffffffffffffff;  /* 0x100d7a0d8 */
        *(uint8_t *)(0x101dba322 + 0xb) = 0xf;  /* 0x100d7a0f0 */
        *(uint8_t *)(0x101dba322 + 0xc) = 0x47;  /* 0x100d7a10c */
        *(uint8_t *)(0x101dba322 + 0xd) = 0x66666600;  /* 0x100d7a12c */
        *(uint8_t *)(0x101dba30a) = 0x69;  /* 0x100d7a158 */
        /* 0x100d7a168: bfxil w11, w13, #0, #4 */
        *(uint8_t *)(0x101dba30a + 0x1) = 0x90;  /* 0x100d7a170 */
        *(uint8_t *)(0x101dba30a + 0x2) = 0x6f;  /* 0x100d7a188 */
        *(uint8_t *)(0x101dba30a + 0x3) = 0xce;  /* 0x100d7a1a0 */
        *(uint8_t *)(0x101dba30a + 0x4) = 0x69;  /* 0x100d7a1b0 */
        *(uint8_t *)(0x101dba30a + 0x5) = 0xd1;  /* 0x100d7a1bc */
        *(uint8_t *)(0x101dba30a + 0x6) = 0x69;  /* 0x100d7a1cc */
        *(uint8_t *)(0x101dba30a + 0x7) = 0x6e;  /* 0x100d7a1dc */
        *(uint8_t *)(0x101dba30a + 0x8) = 0x96;  /* 0x100d7a1f4 */
        *(uint8_t *)(0x101dba30a + 0x9) = 0x0;  /* 0x100d7a204 */
        *(uint64_t *)(0x10208180c) = 0x1;  /* 0x100d7a208 */
        _bzero(a0, 0xbd8);  /* 0x100d7a214 */
        *(uint64_t *)(a0 + 0x18) = 0x3c888889;  /* 0x100d7a220 */
        *(uint64_t *)(a0 + 0x38) = 0;  /* 0x100d7a228 */
        *(uint64_t *)(a0 + 0x40) = 0;  /* 0x100d7a228 */
        *(uint64_t *)(a0 + 0x30) = 0;  /* 0x100d7a22c */
        *(uint8_t *)(a0 + 0x48) = 0;  /* 0x100d7a230 */
        *(uint64_t *)(a0 + 0xbb8) = 0x3c888889;  /* 0x100d7a238 */
        *(uint64_t *)(a0 + 0x8) = 0xbf800000;  /* 0x100d7a244 */
        *(uint16_t *)(a0 + 0x4a) = 0xbf800000;  /* 0x100d7a24c */
        *(uint8_t *)(a0 + 0x4c) = 0x1;  /* 0x100d7a250 */
        *(uint8_t *)(a0 + 0x4e) = 0x1;  /* 0x100d7a254 */
        *(uint64_t *)(a0 + 0x50) = 0x1010100;  /* 0x100d7a260 */
        *(uint64_t *)(a0 + 0x55) = 0xbf800000;  /* 0x100d7a264 */
        *(uint16_t *)(a0 + 0x58) = 0xbf800000;  /* 0x100d7a268 */
        *(uint64_t *)(a0 + 0x79) = 0x1010100;  /* 0x100d7a270 */
        *(uint8_t *)(a0 + 0x7c) = 0;  /* 0x100d7a274 */
        *(uint64_t *)(a0 + 0x74) = 0x1010100;  /* 0x100d7a27c */
        *(uint64_t *)(a0 + 0x5c) = 0x42700000;  /* 0x100d7a288 */
        *(uint64_t *)(a0 + 0x6c) = 0x3e8ccccd;  /* 0x100d7a294 */
        *(uint64_t *)(a0 + 0xa0) = 0;  /* 0x100d7a298 */
        /* 0x100d7a29c: movi v0.2d, #0000000000000000 */
        *(uint64_t *)(a0 + 0x80) = 0x3e8ccccd;  /* 0x100d7a2a0 */
        *(uint64_t *)(a0 + 0x88) = 0x3e8ccccd;  /* 0x100d7a2a0 */
        /* 0x100d7a2a4: mvni v0.2s, #0x80, lsl #16 */
        *(uint64_t *)(a0 + 0xd8) = 0x3e8ccccd;  /* 0x100d7a2a8 */
        *(uint64_t *)(a0 + 0xab0) = 0x3e8ccccd;  /* 0x100d7a2b0 */
        _memset_pattern16(a0 + 0x3e8ccccd, 0x1401b8ccd, 0x3e8ccccd);  /* 0x100d7a2c4 */
        /* 0x100d7a2d8: dup v1.2d, x9 */
        /* 0x100d7a2dc: cmhi v1.2d, v1.2d, v0.2d */
        /* 0x100d7a2e0: xtn v1.2s, v1.2d */
        /* 0x100d7a2e4: fmov w9, s1 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101deba88, 0x0));  /* table 101deba88, 64 entries */  /* 0x100d7a300 */
        return 0;  /* 0x100d7a300 */
        *(uint64_t *)((a0 + 0x3e8ccccd) + 0xb78) = 0x0;  /* 0x100d7a30c */
        /* 0x100d7a314: dup v1.2d, x9 */
        /* 0x100d7a318: cmhi v1.2d, v1.2d, v0.2d */
        /* 0x100d7a31c: xtn v1.2s, v1.2d */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101deba98, 0x0));  /* table 101deba98, 64 entries */  /* 0x100d7a33c */
        return 0;  /* 0x100d7a33c */
        /* 0x100d7a34c: dup v1.2d, x9 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101debaa8, 0x0));  /* table 101debaa8, 64 entries */  /* 0x100d7a368 */
        return 0;  /* 0x100d7a368 */
        /* 0x100d7a370: dup v1.2d, x9 */
        /* 0x100d7a374: cmhi v1.2d, v1.2d, v0.2d */
        /* 0x100d7a378: xtn v1.2s, v1.2d */
        /* 0x100d7a37c: fmov w9, s1 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101deba88, 0x0));  /* table 101deba88, 64 entries */  /* 0x100d7a398 */
        return 0;  /* 0x100d7a398 */
        /* 0x100d7a3a0: dup v1.2d, x9 */
        /* 0x100d7a3a4: cmhi v1.2d, v1.2d, v0.2d */
        /* 0x100d7a3a8: xtn v1.2s, v1.2d */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101deba98, 0x0));  /* table 101deba98, 64 entries */  /* 0x100d7a3c8 */
        return 0;  /* 0x100d7a3c8 */
        *(uint64_t *)(((a0 + 0x3e8ccccd) + (0x3e8ccccd))) = 0x0;  /* 0x100d7a3d8 */
        /* 0x100d7a3e8: dup v1.2d, x9 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101debaa8, 0x0));  /* table 101debaa8, 64 entries */  /* 0x100d7a404 */
        return 0;  /* 0x100d7a404 */
        /* 0x100d7a40c: fmov v0.2s, #-1.00000000 */
        *(uint64_t *)(((a0) + (0x0))) = 0x0;  /* 0x100d7a410 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101debab8, 0x1));  /* table 101debab8, 64 entries */  /* 0x100d7a430 */
        return 0;  /* 0x100d7a430 */
        *(uint64_t *)(((a0) + (0x0))) = 0x0;  /* 0x100d7a434 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101debab8, 0x1));  /* table 101debab8, 64 entries */  /* 0x100d7a454 */
        return 0;  /* 0x100d7a454 */
        *(uint8_t *)(a0 + 0xba5) = 0x0;  /* 0x100d7a45c */
        return (uint64_t)a0;  /* 0x100d7a474 */
    }
    /* control continues at the address above */
L_100d7a208:;  /* target 0x100d7a208 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d7a478(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7a478 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x21 == 0x0)) goto L_100d7a68c;  /* 0x100d7a538 */
L_100d7a53c:;
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_100d7a674;  /* 0x100d7a558 */
L_100d7a55c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101debae8, *(uint8_t *)(a0 + 0xba5)));  /* table 101debae8, 64 entries */  /* 0x100d7a570 */
    return 0;  /* 0x100d7a570 */
L_100d7a574:;
    /* ldr w22, [x21 + 0x13fc] (untracked base) */
    /* [x21 + 0x13fc] = x0 + 0x1; (untracked base) */  /* 0x100d7a57c */
    /* ldr w8, [x21 + 0x13d8] (untracked base) */
    /* ldr w9, [x21 + 0x13dc] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
    L_100d7a5a4:;
        goto L_100d7a640;  /* 0x100d7a5a8 */
    }
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100d7a5cc:;
        goto L_100d7a5e0;  /* 0x100d7a5d8 */
    }
L_100d7a5e0:;
    /* 0x100d7a5ec: smull x0, w23, w8 */
    t1 = sub_100d7dc8c(a0, a1, a2, a3, a4, a5);  /* 0x100d7a5f0 */
    /* ldr x1, [x21 + 0x13e0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100d7a618:;
        /* ldrsw x8, [x21 + 0x13d8] (untracked base) */
        t2 = (uint64_t)_memcpy(t1, x0, (x0 << 0x5) - x0);  /* 0x100d7a628 */
        /* ldr x0, [x21 + 0x13e0] (untracked base) */
        t3 = sub_100d7dea4(x0, x0, (x0 << 0x5) - x0, a3, a4, a5);  /* 0x100d7a630 */
    }
    /* [x21 + 0x13dc] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100d7a638 */
    /* ldr w8, [x21 + 0x13d8] (untracked base) */
L_100d7a640:;
    /* 0x100d7a644: smaddl x8, w8, w9, x20 */
    *(uint64_t *)(x0) = 0x5;  /* 0x100d7a650 */
    *(uint64_t *)(x0 + 0x8) = x0;  /* 0x100d7a654 */
    *(uint64_t *)(x0 + 0x10) = a1;  /* 0x100d7a654 */
    *(uint64_t *)(x0 + 0x10) = 0;  /* 0x100d7a658 */
    *(uint64_t *)(x0 + 0x18) = 0;  /* 0x100d7a65c */
    /* ldr w8, [x21 + 0x13d8] (untracked base) */
    /* [x21 + 0x13d8] = (x0 & 0x5) + (x0 | 0x5); (untracked base) */  /* 0x100d7a670 */
L_100d7a674:;
    return (uint64_t)t3;  /* 0x100d7a688 */
L_100d7a68c:;
    t4 = sub_10182bf94(t3, x0, (x0 << 0x5) - x0, a3, a4, a5);  /* 0x100d7a68c */
}

uint64_t sub_100d7a690(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7a690 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a1 | (*(uint16_t *)(a0 + 0xba6))) == 0x0)) {
    L_100d7a750:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101debb38, *(uint8_t *)(a0 + 0xba5)));  /* table 101debb38, 64 entries */  /* 0x100d7a768 */
        return 0;  /* 0x100d7a768 */
    L_100d7a76c:;
        /* decoy store removed: slot never read */
        if (((a1 & 0xfc00) == 0xd800)) {
        L_100d7a794:;
            /* decoy store removed: slot never read */
            if (((*(uint16_t *)(a0 + 0xba6)) == 0x0)) {
            L_100d7a7b0:;
                /* decoy store removed: slot never read */
                if (((a1 & 0xfc00) == 0xdc00)) {
                L_100d7a7d0:;
                    t1 = sub_100d7a478(a0, 0xfffd, a2, a3, a4, a5);  /* 0x100d7a7d8 */
                    goto L_100d7a824;  /* 0x100d7a7dc */
                }
                /* decoy store removed: slot never read */
                if (((ax_dispatch(0x101debb78, ((a1 & 0xfc00) == 0xdc00 ? 1 : 0))) == 0x0)) {
                L_100d7a7fc:;
                    t2 = sub_100d7a478(a0, 0xfffd, a2, a3, a4, a5);  /* 0x100d7a804 */
                }
                *(uint16_t *)(a0 + 0xba6) = a1;  /* 0x100d7a808 */
            }
            return (uint64_t)t2;  /* 0x100d7a818 */
                }
        goto L_100d7a828;  /* 0x100d7a81c */
                }
L_100d7a824:;
    *(uint16_t *)(a0 + 0xba6) = 0;  /* 0x100d7a824 */
L_100d7a828:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100d7a848:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100d7a848 */
    }
    { /* branch to 0x100d7a478 outside this function */ }  /* 0x100d7a84c */
}

uint64_t sub_100d7a850(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7a850 */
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
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101debb88, *(uint8_t *)(a0 + 0xba5)));  /* table 101debb88, 64 entries */  /* 0x100d7a898 */
    return 0;  /* 0x100d7a898 */
L_100d7a89c:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a1)) == 0x0)) goto L_100d7a908;  /* 0x100d7a8c0 */
L_100d7a8c4:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x6c) = 0;  /* 0x100d7a8c4 */
    t1 = sub_100d7a918(((uint64_t)ax_frame) + 0x6c, a1, 0x0, a3, a4, a5);  /* 0x100d7a8d4 */
    t2 = sub_100d7a478(a0, 0, 0x0, a3, a4, a5);  /* 0x100d7a8e4 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a1 + t1)) == 0x0)) goto L_100d7a908;  /* 0x100d7a904 */
    goto L_100d7a8c4;  /* 0x100d7a904 */
L_100d7a908:;
    return (uint64_t)t2;  /* 0x100d7a914 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081810)) == 0x0)) {
        goto L_100d7ae1c;  /* 0x100d7a9ec */
    }
    *(uint64_t *)(0x101dba410) = 0x643d3ed9;  /* 0x100d7aa1c */
    *(uint64_t *)(0x101dba410 + 0x8) = a4 ^ 0x43019469;  /* 0x100d7aa1c */
    *(uint64_t *)(0x101dba410 + 0x8) = 0xc;  /* 0x100d7aa3c */
    *(uint64_t *)(0x101dba410 + 0x10) = a4 ^ 0x30202e0e;  /* 0x100d7aa3c */
    *(uint64_t *)(0x101dba410 + 0x10) = 0xffffffffffffffff;  /* 0x100d7aa64 */
    *(uint64_t *)(0x101dba450) = 0x0;  /* 0x100d7aa90 */
    *(uint64_t *)(0x101dba450 + 0x8) = (a4 | ~ 0x4e031769) & ~ (a4 & ~ 0x4e031769);  /* 0x100d7aa90 */
    *(uint64_t *)(0x101dba450 + 0x8) = 0x4;  /* 0x100d7aac4 */
    *(uint64_t *)(0x101dba450 + 0x10) = 0xdb88a94f;  /* 0x100d7aac4 */
    *(uint64_t *)(0x101dba450 + 0x10) = 0x0;  /* 0x100d7aad8 */
    *(uint64_t *)(0x101dba3d0) = 0x5d582de8;  /* 0x100d7ab10 */
    *(uint64_t *)(0x101dba3d0 + 0x8) = 0x2463c0f7;  /* 0x100d7ab10 */
    *(uint64_t *)(0x101dba3d0 + 0x8) = 0x80;  /* 0x100d7ab30 */
    *(uint64_t *)(0x101dba3d0 + 0x10) = 0xfcb98bb7;  /* 0x100d7ab30 */
    *(uint64_t *)(0x101dba3d0 + 0x10) = 0x10000;  /* 0x100d7ab44 */
    *(uint64_t *)(0x101dba390) = 0x0;  /* 0x100d7ab6c */
    *(uint64_t *)(0x101dba390 + 0x8) = 0xae58bc6b;  /* 0x100d7ab6c */
    *(uint64_t *)(0x101dba390 + 0x8) = 0x711e41df;  /* 0x100d7ab94 */
    *(uint64_t *)(0x101dba390 + 0x10) = 0xd7a75ebe;  /* 0x100d7ab94 */
    *(uint64_t *)(0x101dba390 + 0x10) = 0x7;  /* 0x100d7aba8 */
    *(uint8_t *)(0x101dba350) = 0x1;  /* 0x100d7abc0 */
    *(uint8_t *)(0x101dba350 + 0x1) = 0xffffff01;  /* 0x100d7abcc */
    *(uint8_t *)(0x101dba350 + 0x2) = 0xf9;  /* 0x100d7abe4 */
    *(uint8_t *)(0x101dba350 + 0x3) = 0x39;  /* 0x100d7abf8 */
    *(uint8_t *)(0x101dba350 + 0x4) = 0x1;  /* 0x100d7ac04 */
    *(uint8_t *)(0x101dba350 + 0x5) = 0x1;  /* 0x100d7ac10 */
    *(uint8_t *)(0x101dba350 + 0x6) = 0x19;  /* 0x100d7ac24 */
    *(uint8_t *)(0x101dba350 + 0x7) = 0x1;  /* 0x100d7ac34 */
    *(uint8_t *)(0x101dba350 + 0x8) = 0xffffff01;  /* 0x100d7ac40 */
    *(uint8_t *)(0x101dba350 + 0x9) = 0xfe;  /* 0x100d7ac60 */
    *(uint8_t *)(0x101dba350 + 0xa) = 0x1;  /* 0x100d7ac6c */
    *(uint8_t *)(0x101dba350 + 0xb) = 0xfe;  /* 0x100d7ac8c */
    *(uint8_t *)(0x101dba350 + 0xc) = 0xffffff01;  /* 0x100d7ac98 */
    *(uint8_t *)(0x101dba350 + 0xd) = 0x1;  /* 0x100d7aca8 */
    *(uint8_t *)(0x101dba350 + 0xe) = 0xffffff01;  /* 0x100d7acb4 */
    *(uint8_t *)(0x101dba350 + 0xf) = 0x1;  /* 0x100d7acc4 */
    *(uint8_t *)(0x101dba350 + 0x10) = 0x6;  /* 0x100d7acd8 */
    *(uint8_t *)(0x101dba350 + 0x11) = 0xffffff00;  /* 0x100d7ace4 */
    *(uint8_t *)(0x101dba350 + 0x12) = 0x0;  /* 0x100d7acf4 */
    *(uint8_t *)(0x101dba350 + 0x13) = 0x29;  /* 0x100d7ad08 */
    *(uint8_t *)(0x101dba350 + 0x14) = 0xff;  /* 0x100d7ad28 */
    *(uint8_t *)(0x101dba350 + 0x15) = 0x0;  /* 0x100d7ad38 */
    *(uint8_t *)(0x101dba350 + 0x16) = 0x0;  /* 0x100d7ad48 */
    *(uint8_t *)(0x101dba350 + 0x17) = 0x33;  /* 0x100d7ad64 */
    *(uint8_t *)(0x101dba350 + 0x18) = 0x2;  /* 0x100d7ad88 */
    *(uint8_t *)(0x101dba350 + 0x19) = 0x2;  /* 0x100d7ada4 */
    *(uint8_t *)(0x101dba350 + 0x1a) = 0x8a;  /* 0x100d7adbc */
    *(uint8_t *)(0x101dba350 + 0x1b) = 0x2;  /* 0x100d7adcc */
    *(uint8_t *)(0x101dba350 + 0x1c) = 0x3;  /* 0x100d7ade8 */
    *(uint8_t *)(0x101dba350 + 0x1d) = 0x3;  /* 0x100d7adf8 */
    *(uint8_t *)(0x101dba350 + 0x1e) = 0x4;  /* 0x100d7ae08 */
    *(uint8_t *)(0x101dba350 + 0x1f) = 0x0;  /* 0x100d7ae18 */
L_100d7ae1c:;
    *(uint64_t *)(0x102081810) = 0x1;  /* 0x100d7ae20 */
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101debbc8, (0 < (((-2130771968 >> 0x203b7466) & 0x1) + (*(int8_t *)((0x101dba350) + (0x203b7466))) + 0x0) ? 1 : 0));  /* 0x100d7ae68 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100d7ae70 */
    return 0;  /* 0x100d7ae70 */
L_100d7ae74:;
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x101debbd8, (0x2 < (((-2130771968 >> 0x203b7466) & 0x1) + (*(int8_t *)((0x101dba350) + (0x203b7466))) + 0x0) ? 1 : 0));  /* 0x100d7ae8c */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100d7ae94 */
    return 0;  /* 0x100d7ae94 */
L_100d7ae98:;
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101debbe8, (0x3 < (((-2130771968 >> 0x203b7466) & 0x1) + (*(int8_t *)((0x101dba350) + (0x203b7466))) + 0x0) ? 1 : 0));  /* 0x100d7aeb0 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100d7aeb8 */
    return 0;  /* 0x100d7aeb8 */
L_100d7aebc:;
    goto L_100d7af10;  /* 0x100d7aec0 */
L_100d7aec4:;
    /* decoy store removed: slot never read */
    if ((0x2 < t5)) goto L_100d7ae98;  /* 0x100d7aee4 */
L_100d7aee8:;
    /* decoy store removed: slot never read */
    if ((0x3 < t5)) goto L_100d7af0c;  /* 0x100d7af08 */
    goto L_100d7aebc;  /* 0x100d7af08 */
L_100d7af0c:;
L_100d7af10:;
    t6 = ((((-2130771968 >> 0x203b7466) & 0x1) + (*(int8_t *)((0x101dba350) + (0x203b7466))) + 0x0) > 0 ? 0x101dba330 : 0) ^ (*(uint32_t *)((0x101dba390) + (*(int8_t *)((0x101dba350) + (0x203b7466)))));  /* 0x100d7af14 */
    t7 = ((*(uint8_t *)(0x3)) & 0x3f + 0xffffffffffffffff) + (/* ubfiz */ 0) | ((*(uint32_t *)((0x101dba390) + (*(int8_t *)((0x101dba350) + (0x203b7466))))) & ~ t6);  /* 0x100d7af38 */
    *(uint64_t *)(t2) = (t7 + 0x1) >> (*(uint32_t *)((0x101dba410) + (*(int8_t *)((0x101dba350) + (0x203b7466)))));  /* 0x100d7af48 */
    t8 = ((t7 + 0x1) >> (*(uint32_t *)((0x101dba410) + (*(int8_t *)((0x101dba350) + (0x203b7466))))) < (*(uint32_t *)((0x101dba3d0) + (*(int8_t *)((0x101dba350) + (0x203b7466))))) ? 1 : 0);  /* 0x100d7af54 */
    t9 = (((t7 + 0x1) >> (*(uint32_t *)((0x101dba410) + (*(int8_t *)((0x101dba350) + (0x203b7466))))) & 0x7ffff800) == 0xd800 ? 1 : 0);  /* 0x100d7af64 */
    t10 = ((0x0 | (((*(uint8_t *)(0x0)) >> 0x2) & 0x30)) | (*(uint8_t *)(0x3)) | t8) | ((t7 + 0x1) >> (*(uint32_t *)((0x101dba410) + (*(int8_t *)((0x101dba350) + (0x203b7466))))) != 0xffff0000 ? 1 : 0);  /* 0x100d7af8c */
    t11 = (((t10 | t9) ^ 0x2a) >> (*(uint32_t *)((0x101dba450) + (*(int8_t *)((0x101dba350) + (0x203b7466))))) == 0x0 ? 1 : 0);  /* 0x100d7afa8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101debbf8, t11));  /* table 101debbf8, 64 entries */  /* 0x100d7afbc */
    return 0;  /* 0x100d7afbc */
L_100d7afc0:;
    t12 = (((-2130771968 >> 0x203b7466) & 0x1) + (*(int8_t *)((0x101dba350) + (0x203b7466))) < ((/* cinc */ 0) + 0x1ec23505) ? ((-2130771968 >> 0x203b7466) & 0x1) + (*(int8_t *)((0x101dba350) + (0x203b7466))) : (/* cinc */ 0) + 0x1ec23505);  /* 0x100d7aff4 */
    *(uint64_t *)(t2) = 0xfffd;  /* 0x100d7affc */
    goto L_100d7b00c;  /* 0x100d7b004 */
L_100d7b008:;
L_100d7b00c:;
    return (uint64_t)t12;  /* 0x100d7b010 */
}

uint64_t sub_100d7b014(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7b014 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x19 == 0x0)) {
    L_100d7b070:;
        /* ldr x0, [x19 + 0x13e0] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == 0x0)) {
        L_100d7b090:;
            /* 0x100d7b090: movi v0.2d, #0000000000000000 */
            /* [x19 + 0x13d8] = d0; (untracked base) */  /* 0x100d7b094 */
            t1 = sub_100d7dea4(x0, a1, a2, a3, a4, a5);  /* 0x100d7b098 */
            /* [x19 + 0x13e0] = 0; (untracked base) */  /* 0x100d7b09c */
        }
        return (uint64_t)t1;  /* 0x100d7b0ac */
    }
    t2 = sub_10182c38c(t1, a1, a2, a3, a4, a5);  /* 0x100d7b0b0 */
}

uint64_t sub_100d7b0b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7b0b4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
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
    ax_indirect_jump(ax_dispatch(0x101debc48, 0x0));  /* table 101debc48, 64 entries */  /* 0x100d7b170 */
    return 0;  /* 0x100d7b170 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101debc58, 0x0));  /* table 101debc58, 64 entries */  /* 0x100d7b198 */
    return 0;  /* 0x100d7b198 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101debc48, 0x0));  /* table 101debc48, 64 entries */  /* 0x100d7b1c8 */
    return 0;  /* 0x100d7b1c8 */
    *(uint64_t *)((((*(uint64_t *)(a0 + 0xd0)) + 0x108) + 0x10) + -0x4) = 0;  /* 0x100d7b1cc */
    /* 0x100d7b1d0: fmov v0.2s, #-1.00000000 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101debc58, 0x0));  /* table 101debc58, 64 entries */  /* 0x100d7b1f8 */
    return 0;  /* 0x100d7b1f8 */
    *(uint64_t *)(a0 + 0xf4) = 0;  /* 0x100d7b1fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101debc28, (*(uint32_t *)(a0 + 0xbac)) >> 0x1f));  /* table 101debc28, 64 entries */  /* 0x100d7b218 */
    return 0;  /* 0x100d7b218 */
    t1 = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100d7b220 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0xbb0)) == 0x0)) {
        t2 = (uint64_t)_memcpy(t1, *(uint64_t *)(a0 + 0xbb0), (*(int32_t *)(a0 + 0xba8)) << 0x1);  /* 0x100d7b254 */
        t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0xbb0), *(uint64_t *)(a0 + 0xbb0), (*(int32_t *)(a0 + 0xba8)) << 0x1, a3, a4, a5);  /* 0x100d7b25c */
        *(uint64_t *)(a0 + 0xbac) = 0;  /* 0x100d7b264 */
        *(uint64_t *)(a0 + 0xba8) = 0;  /* 0x100d7b268 */
        return (uint64_t)t3;  /* 0x100d7b278 */
    }
    /* control continues at the address above */
}

uint64_t sub_100d7b27c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7b27c */
{
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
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
    *(uint64_t *)((a0 + 0xa00) + -0x4) = 0;  /* 0x100d7b308 */
    /* 0x100d7b30c: fmov v0.2s, #-1.00000000 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101debc98, 0x0));  /* table 101debc98, 64 entries */  /* 0x100d7b334 */
    return 0;  /* 0x100d7b334 */
    *(uint64_t *)((a0 + 0xa00) + -0x4) = 0;  /* 0x100d7b338 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101debc98, 0x0));  /* table 101debc98, 64 entries */  /* 0x100d7b360 */
    return 0;  /* 0x100d7b360 */
    /* 0x100d7b364: mvni v0.2s, #0x80, lsl #16 */
    *(uint64_t *)(a0 + 0xd8) = d0;  /* 0x100d7b368 */
    *(uint64_t *)(a0 + 0xe0) = 0;  /* 0x100d7b370 */
    *(uint8_t *)(a0 + 0xe4) = 0;  /* 0x100d7b374 */
    _memset_pattern16(a0 + 0xb64, 0x1018ecbb0, 0x14);  /* 0x100d7b388 */
    /* 0x100d7b39c: dup v1.2d, x9 */
    /* 0x100d7b3a0: cmhi v1.2d, v1.2d, v0.2d */
    /* 0x100d7b3a4: xtn v1.2s, v1.2d */
    /* 0x100d7b3a8: fmov w9, s1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101debc68, 0x0));  /* table 101debc68, 64 entries */  /* 0x100d7b3c4 */
    return 0;  /* 0x100d7b3c4 */
    *(uint64_t *)(((a0 + 0xb78) + (0x0))) = 0x0;  /* 0x100d7b3cc */
    /* 0x100d7b3d4: dup v1.2d, x9 */
    /* 0x100d7b3d8: cmhi v1.2d, v1.2d, v0.2d */
    /* 0x100d7b3dc: xtn v1.2s, v1.2d */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101debc78, 0x0));  /* table 101debc78, 64 entries */  /* 0x100d7b3fc */
    return 0;  /* 0x100d7b3fc */
    /* 0x100d7b408: dup v1.2d, x10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101debc88, 0x1));  /* table 101debc88, 64 entries */  /* 0x100d7b428 */
    return 0;  /* 0x100d7b428 */
    /* 0x100d7b430: dup v1.2d, x8 */
    /* 0x100d7b434: cmhi v1.2d, v1.2d, v0.2d */
    /* 0x100d7b438: xtn v1.2s, v1.2d */
    /* 0x100d7b43c: fmov w8, s1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101debc68, 0x0));  /* table 101debc68, 64 entries */  /* 0x100d7b45c */
    return 0;  /* 0x100d7b45c */
    /* 0x100d7b464: dup v1.2d, x9 */
    /* 0x100d7b468: cmhi v1.2d, v1.2d, v0.2d */
    /* 0x100d7b46c: xtn v1.2s, v1.2d */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101debc78, 0x0));  /* table 101debc78, 64 entries */  /* 0x100d7b48c */
    return 0;  /* 0x100d7b48c */
    *(uint64_t *)(((a0 + 0xb78) + (0x0))) = 0x0;  /* 0x100d7b4a4 */
    /* 0x100d7b4b0: dup v1.2d, x10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101debc88, 0x1));  /* table 101debc88, 64 entries */  /* 0x100d7b4d0 */
    return 0;  /* 0x100d7b4d0 */
    *(uint64_t *)(a0 + 0xe8) = 0;  /* 0x100d7b4d4 */
    return (uint64_t)0;  /* 0x100d7b4e4 */
}

uint64_t sub_100d7b4e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7b4e8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101debca8, (*(uint32_t *)(a0 + 0xbac)) >> 0x1f));  /* table 101debca8, 64 entries */  /* 0x100d7b54c */
    return 0;  /* 0x100d7b54c */
L_100d7b550:;
    t1 = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100d7b554 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0xbb0)) == 0x0)) {
    L_100d7b57c:;
        t2 = (uint64_t)_memcpy(t1, *(uint64_t *)(a0 + 0xbb0), (*(int32_t *)(a0 + 0xba8)) << 0x1);  /* 0x100d7b588 */
        t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0xbb0), *(uint64_t *)(a0 + 0xbb0), (*(int32_t *)(a0 + 0xba8)) << 0x1, a3, a4, a5);  /* 0x100d7b590 */
    }
    *(uint64_t *)(a0 + 0xbac) = 0;  /* 0x100d7b598 */
L_100d7b59c:;
    *(uint64_t *)(a0 + 0xba8) = 0;  /* 0x100d7b59c */
    return (uint64_t)t3;  /* 0x100d7b5ac */
}

uint64_t sub_100d7b5b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7b5b0 */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x200];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x20 == 0x0)) goto L_100d7bb34;  /* 0x100d7b764 */
L_100d7b768:;
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_100d7baf0;  /* 0x100d7b784 */
L_100d7b788:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101debce8, *(uint8_t *)(a0 + 0xba5)));  /* table 101debce8, 64 entries */  /* 0x100d7b79c */
    return 0;  /* 0x100d7b79c */
L_100d7b7a0:;
    /* 0x100d7b7a4: fmov s8, s0 */
    /* decoy store removed: slot never read */
    if (((a1 - 0x200) < 0x9b)) {
        goto L_100d7bb10;  /* 0x100d7b7c4 */
    }
    /* decoy store removed: slot never read */
    if (((a1 - 0x290) < 0x7)) goto L_100d7bb38;  /* 0x100d7b7e4 */
L_100d7b7e8:;
    /* ldrb w8, [x20 + 0x59] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101debd18, x0));  /* table 101debd18, 64 entries */  /* 0x100d7b800 */
    return 0;  /* 0x100d7b800 */
L_100d7b804:;
    /* decoy store removed: slot never read */
    if ((a1 < 0x216)) {
    L_100d7b820:;
        /* decoy store removed: slot never read */
        if ((a1 < 0x1)) {
        L_100d7b83c:;
            /* decoy store removed: slot never read */
            if ((a1 < 0x8)) {
            L_100d7b858:;
                /* decoy store removed: slot never read */
                if ((a1 == 0x8)) goto L_100d7b920;  /* 0x100d7b874 */
                goto L_100d7b914;  /* 0x100d7b874 */
            }
            /* decoy store removed: slot never read */
            if ((a1 < 0x212)) {
            L_100d7b894:;
                /* decoy store removed: slot never read */
                if ((a1 == 0x212)) goto L_100d7b920;  /* 0x100d7b8b0 */
                goto L_100d7b914;  /* 0x100d7b8b0 */
                }
            /* decoy store removed: slot never read */
            if ((a1 == 0x216)) goto L_100d7b920;  /* 0x100d7b8d0 */
            goto L_100d7b914;  /* 0x100d7b8d0 */
            }
        /* decoy store removed: slot never read */
        if ((a1 == 0x20f)) goto L_100d7b920;  /* 0x100d7b8f0 */
        goto L_100d7b914;  /* 0x100d7b8f0 */
            }
    /* decoy store removed: slot never read */
    if ((a1 == 0x1)) goto L_100d7b920;  /* 0x100d7b910 */
L_100d7b914:;
L_100d7b920:;
    t1 = sub_100d7bb3c(x20, 0x4, (a1 == 0x213 ? 0x216 : a1), a3, a4, a5);  /* 0x100d7b92c */
    t2 = sub_100d7bcf4(x20, (a1 == 0x213 ? 0x216 : a1), (a1 == 0x213 ? 0x216 : a1), a3, a4, a5);  /* 0x100d7b93c */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((t1 == 0x0 ? t2 : t1 + 0x10))) == a2)) {
        goto L_100d7b99c;  /* 0x100d7b968 */
    }
    /* 0x100d7b980: fcmp s0, s8 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_100d7baf0;  /* 0x100d7b998 */
L_100d7b99c:;
    /* ldr w23, [x20 + 0x13fc] (untracked base) */
    /* [x20 + 0x13fc] = x0 + (*(uint32_t *)((t1 == 0x0 ? t2 + 0xc : t1 + 0x14))); (untracked base) */  /* 0x100d7b9b4 */
    /* ldr w8, [x20 + 0x13d8] (untracked base) */
    /* ldr w9, [x20 + 0x13dc] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d7b9e4;  /* 0x100d7b9d8 */
L_100d7b9dc:;
    goto L_100d7bab4;  /* 0x100d7b9e0 */
L_100d7b9e4:;
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)((t1 == 0x0 ? t2 + 0xc : t1 + 0x14))))) goto L_100d7ba24;  /* 0x100d7ba00 */
L_100d7ba04:;
    goto L_100d7ba28;  /* 0x100d7ba20 */
L_100d7ba24:;
L_100d7ba28:;
    t3 = ((*(uint32_t *)((t1 == 0x0 ? t2 + 0xc : t1 + 0x14))) > (x0 + (*(uint32_t *)((t1 == 0x0 ? t2 + 0xc : t1 + 0x14)))) ? *(uint32_t *)((t1 == 0x0 ? t2 + 0xc : t1 + 0x14)) : x0 + (*(uint32_t *)((t1 == 0x0 ? t2 + 0xc : t1 + 0x14))));  /* 0x100d7ba2c */
    t4 = (t3 & (*(uint32_t *)((t1 == 0x0 ? t2 + 0xc : t1 + 0x14)))) * (t3 & (*(uint32_t *)((t1 == 0x0 ? t2 + 0xc : t1 + 0x14))));  /* 0x100d7ba40 */
    /* 0x100d7ba4c: smaddl x0, w8, w10, x9 */
    t5 = sub_100d7dc8c(t2, (a1 == 0x213 ? 0x216 : a1), (a1 == 0x213 ? 0x216 : a1), a3, a4, a5);  /* 0x100d7ba50 */
    /* ldr x1, [x20 + 0x13e0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)((t1 == 0x0 ? t2 + 0xc : t1 + 0x14))))) goto L_100d7baa8;  /* 0x100d7ba74 */
L_100d7ba78:;
    /* ldrsw x8, [x20 + 0x13d8] (untracked base) */
    /* 0x100d7ba88: smull x9, w9, w10 */
    /* 0x100d7ba94: smaddl x2, w8, w10, x9 */
    t6 = (uint64_t)_memcpy(t5, x0, (a1 == 0x213 ? 0x216 : a1));  /* 0x100d7ba9c */
    /* ldr x0, [x20 + 0x13e0] (untracked base) */
    t7 = sub_100d7dea4(x0, x0, (a1 == 0x213 ? 0x216 : a1), a3, a4, a5);  /* 0x100d7baa4 */
L_100d7baa8:;
    /* [x20 + 0x13dc] = t3; (untracked base) */  /* 0x100d7baac */
    /* ldr w8, [x20 + 0x13d8] (untracked base) */
L_100d7bab4:;
    /* 0x100d7bab8: smaddl x8, w8, w9, x21 */
    *(uint64_t *)(x0) = *(uint32_t *)((t1 == 0x0 ? t2 + 0xc : t1 + 0x14));  /* 0x100d7bac0 */
    *(uint64_t *)(x0 + 0x8) = /* cinc */ 0;  /* 0x100d7bac0 */
    *(uint64_t *)(x0 + 0x8) = x0;  /* 0x100d7bac4 */
    *(uint64_t *)(x0 + 0x10) = (a1 == 0x213 ? 0x216 : a1);  /* 0x100d7bac4 */
    *(uint8_t *)(x0 + 0x10) = a2;  /* 0x100d7bac8 */
    *(uint64_t *)(x0 + 0x11) = 0;  /* 0x100d7bacc */
    *(uint8_t *)(x0 + 0x13) = 0;  /* 0x100d7bad0 */
    *(uint64_t *)(x0 + 0x14) = *(uint32_t *)((t1 == 0x0 ? t2 + 0xc : t1 + 0x14));  /* 0x100d7bad4 */
    *(uint64_t *)(x0 + 0x18) = 0;  /* 0x100d7bad8 */
    /* ldr w8, [x20 + 0x13d8] (untracked base) */
    t8 = (x0 & (*(uint32_t *)((t1 == 0x0 ? t2 + 0xc : t1 + 0x14)))) + (x0 | (*(uint32_t *)((t1 == 0x0 ? t2 + 0xc : t1 + 0x14))));  /* 0x100d7bae8 */
    /* [x20 + 0x13d8] = t8; (untracked base) */  /* 0x100d7baec */
L_100d7baf0:;
    return (uint64_t)t7;  /* 0x100d7bb0c */
L_100d7bb10:;
    t9 = sub_10182c74c(t5, x0, (a1 == 0x213 ? 0x216 : a1), a3, a4, a5);  /* 0x100d7bb14 */
    /* ldrb w8, [x20 + 0x59] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(x0 + 0x110)) + (x0)));  /* runtime-computed target */  /* 0x100d7bb30 */
    return 0;  /* 0x100d7bb30 */
L_100d7bb34:;
    t10 = sub_10182d2f8(t9, x0, (a1 == 0x213 ? 0x216 : a1), a3, a4, a5);  /* 0x100d7bb34 */
L_100d7bb38:;
    t11 = sub_10182cd70(t10, x0, (a1 == 0x213 ? 0x216 : a1), a3, a4, a5);  /* 0x100d7bb38 */
}

uint64_t sub_100d7bb3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7bb3c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x13d8)) < 0x1)) goto L_100d7bce0;  /* 0x100d7bbd8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x13d8)) > (*(uint32_t *)(a0 + 0x13d8)))) goto L_100d7bcf0;  /* 0x100d7bc00 */
    t1 = ((*(uint32_t *)((*(uint32_t *)(a0 + 0x13d8)) + (*(uint32_t *)(a0 + 0x13d8)) * 0x1c + (*(uint64_t *)(a0 + 0x13e0)))) == a1 ? 1 : 0);  /* 0x100d7bc18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101debe28, t1));  /* table 101debe28, 64 entries */  /* 0x100d7bc2c */
    return 0;  /* 0x100d7bc2c */
    /* 0x100d7bc38: ccmp w13, w2, #4, eq */
    /* decoy store removed: slot never read */
    if ((a1 == 0x4)) goto L_100d7bc9c;  /* 0x100d7bc50 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x13d8)) < 0x2)) goto L_100d7bce0;  /* 0x100d7bc70 */
L_100d7bc74:;
    t2 = (*(uint32_t *)(a0 + 0x13d8)) + (*(uint32_t *)(a0 + 0x13d8)) + (*(uint32_t *)(a0 + 0x13d8)) + (*(uint32_t *)(a0 + 0x13d8));  /* 0x100d7bc84 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x13d8)) > (*(uint32_t *)(a0 + 0x13d8)))) goto L_100d7bcf0;  /* 0x100d7bc98 */
    goto L_100d7bc04;  /* 0x100d7bc98 */
    /* 0x100d7bca0: ccmp w13, w2, #4, eq */
    /* decoy store removed: slot never read */
    if ((a1 == 0x3)) goto L_100d7bce0;  /* 0x100d7bcb8 */
L_100d7bcbc:;
    /* decoy store removed: slot never read */
    if (((t2 & 0xffffffff) < 0x1)) goto L_100d7bce0;  /* 0x100d7bcdc */
    goto L_100d7bbdc;  /* 0x100d7bcdc */
L_100d7bce0:;
    return (uint64_t)0x0;  /* 0x100d7bcec */
    t3 = sub_10182d72c(0x0, a1, a2, a3, a4, a5);  /* 0x100d7bcf0 */
L_100d7bbdc:;  /* target 0x100d7bbdc was not a block leader */
    /* control continues at the address above */
L_100d7bc04:;  /* target 0x100d7bc04 was not a block leader */
    /* control continues at the address above */
L_100d7bc9c:;  /* target 0x100d7bc9c was not a block leader */
    /* control continues at the address above */
L_100d7bcf0:;  /* target 0x100d7bcf0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d7bcf4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7bcf4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081814)) == 0x0)) {
        *(uint64_t *)(0x102081814) = 0x1;  /* 0x100d7bd8c */
        /* decoy store removed: slot never read */
        if (((a1 | 0xffff0fff) == 0x1)) goto L_100d7bef8;  /* 0x100d7bdb0 */
        /* 0x100d7bdb8: ror w8, w8, #0xc */
        /* decoy store removed: slot never read */
        if (((a1 - 0x1) < 0x8)) goto L_100d7bdd8;  /* 0x100d7bdd4 */
        goto L_100d7bf34;  /* 0x100d7bdd4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101debea8, (0x8b >> (a1 - 0x1)) & 0x1));  /* table 101debea8, 64 entries */  /* 0x100d7bdf8 */
        return 0;  /* 0x100d7bdf8 */
        goto L_100d7bf20;  /* 0x100d7be08 */
    }
    *(uint64_t *)(0x101dba490) = 0x9c6ced7;  /* 0x100d7be40 */
    *(uint64_t *)(0x101dba490 + 0x8) = w12 ^ 0xac3cb0a1;  /* 0x100d7be40 */
    *(uint64_t *)(0x101dba490 + 0x8) = 0xffffffffffffff68;  /* 0x100d7be6c */
    *(uint64_t *)(0x101dba490 + 0x10) = w12 ^ 0x499c791d;  /* 0x100d7be6c */
    *(uint64_t *)(0x101dba490 + 0x10) = 0x97;  /* 0x100d7be94 */
    *(uint64_t *)(0x101dba490 + 0x18) = w12 ^ 0xea196379;  /* 0x100d7be94 */
    *(uint64_t *)(0x101dba490 + 0x18) = 0x97;  /* 0x100d7bec8 */
    *(uint64_t *)(0x101dba490 + 0x20) = 0x15f0bc383;  /* 0x100d7bec8 */
    *(uint64_t *)((*(uint32_t *)((0x101dba490) + (a1 - 0x1)))) = 0x1;  /* 0x100d7bed0 */
    /* decoy store removed: slot never read */
    if (((a1 | 0xffff0fff) == 0x1)) goto L_100d7bef8;  /* 0x100d7bef4 */
    goto L_100d7bdb4;  /* 0x100d7bef4 */
    /* decoy store removed: slot never read */
    if (((a1 & 0xfffffe00) + (a1 | 0xfffffe00) < 0x9b)) goto L_100d7bf20;  /* 0x100d7bf1c */
    goto L_100d7bf34;  /* 0x100d7bf1c */
L_100d7bf20:;
    return (uint64_t)(a0 + (a1 & 0xfffffe00) + (a1 | 0xfffffe00)) + 0x104;  /* 0x100d7bf30 */
    t1 = sub_10182da8c((a0 + (a1 & 0xfffffe00) + (a1 | 0xfffffe00)) + 0x104, a1, a2, a3, a4, a5);  /* 0x100d7bf34 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101debeb8, *(uint8_t *)(t1 + 0xba5)));  /* table 101debeb8, 64 entries */  /* 0x100d7bf6c */
    return 0;  /* 0x100d7bf6c */
L_100d7bf70:;
    return (uint64_t)t1;  /* 0x100d7bf74 */
L_100d7bf78:;
    /* 0x100d7bf7c: movi d0, #0000000000000000 */
    /* 0x100d7bf80: fmov s1, #1.00000000 */
    /* 0x100d7bf84: fcsel s0, s1, s0, ne */
    { /* branch to 0x100d7b5b0 outside this function */ }  /* 0x100d7bf8c */
L_100d7bdb4:;  /* target 0x100d7bdb4 was not a block leader */
    /* control continues at the address above */
L_100d7bdd8:;  /* target 0x100d7bdd8 was not a block leader */
    /* control continues at the address above */
L_100d7bef8:;  /* target 0x100d7bef8 was not a block leader */
    /* control continues at the address above */
L_100d7bf34:;  /* target 0x100d7bf34 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d7bf90(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7bf90 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) {
    L_100d7bfdc:;
        /* decoy store removed: slot never read */
        if (((a1 - 0x200) < 0x9b)) {
            goto L_100d7c028;  /* 0x100d7bff8 */
        }
        /* decoy store removed: slot never read */
        if (((a4 - 0x200) < 0x201)) {
        }
        return (uint64_t)a0;  /* 0x100d7c024 */
    L_100d7c028:;
        t1 = sub_10182e624(a0, a1, a2, a3, a4, a5);  /* 0x100d7c028 */
        }
    t2 = sub_10182eb44(t1, a1, a2, a3, a4, a5);  /* 0x100d7c02c */
}

uint64_t sub_100d7c030(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7c030 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if ((x19 == 0x0)) goto L_100d7c3b4;  /* 0x100d7c124 */
L_100d7c128:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101debf08, *(uint8_t *)(a0 + 0xba5)));  /* table 101debf08, 64 entries */  /* 0x100d7c13c */
    return 0;  /* 0x100d7c13c */
L_100d7c140:;
    /* 0x100d7c140: fmov s9, s1 */
    /* 0x100d7c144: fmov s8, s0 */
    /* 0x100d7c14c: fmov s0, w8 */
    /* 0x100d7c150: fcmp s8, s0 */
    /* decoy store removed: slot never read */
    if ((x19 > 0x0)) goto L_100d7c1d8;  /* 0x100d7c168 */
L_100d7c16c:;
    /* 0x100d7c170: fmov s0, w8 */
    /* 0x100d7c174: fcmp s9, s0 */
    /* decoy store removed: slot never read */
    if ((x19 > 0x0)) goto L_100d7c190;  /* 0x100d7c18c */
    goto L_100d7c230;  /* 0x100d7c18c */
L_100d7c190:;
    /* 0x100d7c190: fcmp s9, #0.0 */
    /* 0x100d7c198: fcvtzs w9, s9 */
    /* 0x100d7c19c: fcvtzs s0, s9 */
    /* 0x100d7c1a0: scvtf s0, s0 */
    /* 0x100d7c1a4: fcmp s0, s9 */
    /* 0x100d7c1d0: scvtf s9, w8 */
    goto L_100d7c230;  /* 0x100d7c1d4 */
L_100d7c1d8:;
    /* 0x100d7c1d8: fcmp s8, #0.0 */
    /* 0x100d7c1e0: fcvtzs w9, s8 */
    /* 0x100d7c1e4: fcvtzs s0, s8 */
    /* 0x100d7c1e8: scvtf s0, s0 */
    /* 0x100d7c1ec: fcmp s0, s8 */
    /* 0x100d7c208: scvtf s8, w8 */
    /* 0x100d7c210: fmov s0, w8 */
    /* 0x100d7c214: fcmp s9, s0 */
    /* decoy store removed: slot never read */
    if ((x19 > 0x0)) goto L_100d7c190;  /* 0x100d7c22c */
L_100d7c230:;
    t1 = sub_100d7bb3c(x19, 0x1, -1, a3, a4, a5);  /* 0x100d7c23c */
    /* 0x100d7c264: fcmp s0, s8 */
    /* 0x100d7c26c: fcmp s1, s9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101debf38, (t1 != 0x0 ? 0 : (t1 == 0x0 ? 1 : 0))));  /* table 101debf38, 64 entries */  /* 0x100d7c284 */
    return 0;  /* 0x100d7c284 */
L_100d7c288:;
    /* ldr w21, [x19 + 0x13fc] (untracked base) */
    /* [x19 + 0x13fc] = x0 + (*(uint32_t *)((t1 == 0x0 ? x19 + 0xe4 : t1 + 0x10))); (untracked base) */  /* 0x100d7c290 */
    /* ldr w22, [x19 + 0x13f8] (untracked base) */
    /* ldr w8, [x19 + 0x13d8] (untracked base) */
    /* ldr w9, [x19 + 0x13dc] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
    L_100d7c2bc:;
        goto L_100d7c370;  /* 0x100d7c2c0 */
    }
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)((t1 == 0x0 ? x19 + 0xe4 : t1 + 0x10))))) {
    L_100d7c2e4:;
        goto L_100d7c2f8;  /* 0x100d7c2f0 */
    }
L_100d7c2f8:;
    t2 = ((*(uint32_t *)((t1 == 0x0 ? x19 + 0xe4 : t1 + 0x10))) > (x0 + (*(uint32_t *)((t1 == 0x0 ? x19 + 0xe4 : t1 + 0x10)))) ? *(uint32_t *)((t1 == 0x0 ? x19 + 0xe4 : t1 + 0x10)) : x0 + (*(uint32_t *)((t1 == 0x0 ? x19 + 0xe4 : t1 + 0x10))));  /* 0x100d7c2fc */
    t3 = (t2 & (*(uint32_t *)((t1 == 0x0 ? x19 + 0xe4 : t1 + 0x10)))) * (t2 & (*(uint32_t *)((t1 == 0x0 ? x19 + 0xe4 : t1 + 0x10))));  /* 0x100d7c310 */
    /* 0x100d7c31c: smaddl x0, w8, w10, x9 */
    t4 = sub_100d7dc8c(t1, 0x1, -1, a3, a4, a5);  /* 0x100d7c320 */
    /* ldr x1, [x19 + 0x13e0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)((t1 == 0x0 ? x19 + 0xe4 : t1 + 0x10))))) {
    L_100d7c348:;
        /* ldrsw x8, [x19 + 0x13d8] (untracked base) */
        t5 = (uint64_t)_memcpy(t4, x0, (x0 << (*(uint32_t *)((t1 == 0x0 ? x19 + 0xe4 : t1 + 0x10)))) - x0);  /* 0x100d7c358 */
        /* ldr x0, [x19 + 0x13e0] (untracked base) */
        t6 = sub_100d7dea4(x0, x0, (x0 << (*(uint32_t *)((t1 == 0x0 ? x19 + 0xe4 : t1 + 0x10)))) - x0, a3, a4, a5);  /* 0x100d7c360 */
    }
    /* [x19 + 0x13dc] = t2; (untracked base) */  /* 0x100d7c368 */
    /* ldr w8, [x19 + 0x13d8] (untracked base) */
L_100d7c370:;
    /* 0x100d7c374: smaddl x8, w8, w9, x20 */
    /* 0x100d7c378: movi v0.2s, #1 */
    *(uint64_t *)(x0) = *(uint32_t *)((t1 == 0x0 ? x19 + 0xe4 : t1 + 0x10));  /* 0x100d7c37c */
    *(uint64_t *)(x0 + 0x8) = x0;  /* 0x100d7c380 */
    *(uint64_t *)(x0 + 0xc) = *(uint32_t *)((t1 == 0x0 ? x19 + 0xe4 : t1 + 0x10));  /* 0x100d7c384 */
    *(uint64_t *)(x0 + 0x14) = *(uint32_t *)((t1 == 0x0 ? x19 + 0xe4 : t1 + 0x10));  /* 0x100d7c384 */
    *(uint64_t *)(x0 + 0x14) = x0;  /* 0x100d7c388 */
    *(uint64_t *)(x0 + 0x1c) = 0;  /* 0x100d7c388 */
    /* ldr w8, [x19 + 0x13d8] (untracked base) */
    /* [x19 + 0x13d8] = x0 + (*(uint32_t *)((t1 == 0x0 ? x19 + 0xe4 : t1 + 0x10))); (untracked base) */  /* 0x100d7c394 */
L_100d7c398:;
    return (uint64_t)t6;  /* 0x100d7c3b0 */
L_100d7c3b4:;
    t7 = sub_10182f49c(t6, x0, (x0 << (*(uint32_t *)((t1 == 0x0 ? x19 + 0xe4 : t1 + 0x10)))) - x0, a3, a4, a5);  /* 0x100d7c3b4 */
}

uint64_t sub_100d7c3b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7c3b8 */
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
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081818)) == 0x0)) goto L_100d7c568;  /* 0x100d7c53c */
    *(uint64_t *)(0x102081818) = 0x1;  /* 0x100d7c544 */
    /* decoy store removed: slot never read */
    if ((x22 == 0x0)) goto L_100d7ccb4;  /* 0x100d7c564 */
    goto L_100d7c964;  /* 0x100d7c564 */
    *(uint8_t *)(0x101dba4e0) = 0x5b;  /* 0x100d7c584 */
    *(uint8_t *)(0x101dba4e0 + 0x1) = 0x96;  /* 0x100d7c5a0 */
    *(uint8_t *)(0x101dba4e0 + 0x2) = 0x7f;  /* 0x100d7c5b8 */
    *(uint8_t *)(0x101dba4e0 + 0x3) = 0x5d;  /* 0x100d7c5d4 */
    *(uint8_t *)(0x101dba4e0 + 0x4) = 0x20;  /* 0x100d7c5f0 */
    *(uint8_t *)(0x101dba4e0 + 0x5) = 0x53;  /* 0x100d7c600 */
    *(uint8_t *)(0x101dba4e0 + 0x6) = 0x8a;  /* 0x100d7c620 */
    *(uint8_t *)(0x101dba4e0 + 0x7) = 0x70;  /* 0x100d7c63c */
    *(uint8_t *)(0x101dba4e0 + 0x8) = 0x6f;  /* 0x100d7c650 */
    *(uint8_t *)(0x101dba4e0 + 0x9) = 0x72;  /* 0x100d7c660 */
    *(uint8_t *)(0x101dba4e0 + 0xa) = 0x2b;  /* 0x100d7c670 */
    *(uint8_t *)(0x101dba4e0 + 0xb) = 0x4c;  /* 0x100d7c680 */
    *(uint8_t *)(0x101dba4e0 + 0xc) = 0x65;  /* 0x100d7c6a4 */
    *(uint8_t *)(0x101dba4e0 + 0xd) = 0x7a;  /* 0x100d7c6c0 */
    *(uint8_t *)(0x101dba4e0 + 0xe) = 0x74;  /* 0x100d7c6d0 */
    *(uint8_t *)(0x101dba4e0 + 0xf) = 0x20;  /* 0x100d7c6ec */
    *(uint8_t *)(0x101dba4e0 + 0x10) = 0x43;  /* 0x100d7c6fc */
    *(uint8_t *)(0x101dba4e0 + 0x11) = 0x6c;  /* 0x100d7c71c */
    *(uint8_t *)(0x101dba4e0 + 0x12) = 0x69;  /* 0x100d7c72c */
    *(uint8_t *)(0x101dba4e0 + 0x13) = 0x63;  /* 0x100d7c73c */
    *(uint8_t *)(0x101dba4e0 + 0x14) = 0xa4;  /* 0x100d7c754 */
    *(uint8_t *)(0x101dba4e0 + 0x15) = 0x20;  /* 0x100d7c760 */
    *(uint8_t *)(0x101dba4e0 + 0x16) = 0x61;  /* 0x100d7c77c */
    *(uint8_t *)(0x101dba4e0 + 0x17) = 0x6c;  /* 0x100d7c78c */
    *(uint8_t *)(0x101dba4e0 + 0x18) = 0x69;  /* 0x100d7c798 */
    *(uint8_t *)(0x101dba4e0 + 0x19) = 0x61;  /* 0x100d7c7a4 */
    *(uint8_t *)(0x101dba4e0 + 0x1a) = 0x82;  /* 0x100d7c7c0 */
    *(uint8_t *)(0x101dba4e0 + 0x1b) = 0x65;  /* 0x100d7c7d0 */
    *(uint8_t *)(0x101dba4e0 + 0x1c) = 0x64;  /* 0x100d7c7dc */
    *(uint8_t *)(0x101dba4e0 + 0x1d) = 0x20;  /* 0x100d7c7ec */
    *(uint8_t *)(0x101dba4e0 + 0x1e) = 0x69;  /* 0x100d7c7fc */
    *(uint8_t *)(0x101dba4e0 + 0x1f) = 0x91;  /* 0x100d7c808 */
    *(uint8_t *)(0x101dba4e0 + 0x20) = 0x74;  /* 0x100d7c82c */
    *(uint8_t *)(0x101dba4e0 + 0x21) = 0x6f;  /* 0x100d7c848 */
    *(uint8_t *)(0x101dba4e0 + 0x22) = 0x3e;  /* 0x100d7c85c */
    *(uint8_t *)(0x101dba4e0 + 0x23) = 0x52;  /* 0x100d7c86c */
    *(uint8_t *)(0x101dba4e0 + 0x24) = 0xfffffffffffffff9;  /* 0x100d7c880 */
    *(uint8_t *)(0x101dba4e0 + 0x25) = 0x67;  /* 0x100d7c890 */
    *(uint8_t *)(0x101dba4e0 + 0x26) = 0x68;  /* 0x100d7c89c */
    *(uint8_t *)(0x101dba4e0 + 0x27) = 0x74;  /* 0x100d7c8ac */
    *(uint8_t *)(0x101dba4e0 + 0x28) = 0x20;  /* 0x100d7c8bc */
    *(uint8_t *)(0x101dba4e0 + 0x29) = 0x43;  /* 0x100d7c8c8 */
    *(uint8_t *)(0x101dba4e0 + 0x2a) = 0x7c;  /* 0x100d7c8dc */
    *(uint8_t *)(0x101dba4e0 + 0x2b) = 0xffffff69;  /* 0x100d7c8e8 */
    *(uint8_t *)(0x101dba4e0 + 0x2c) = 0x63;  /* 0x100d7c8f8 */
    *(uint8_t *)(0x101dba4e0 + 0x2d) = 0xffffff6b;  /* 0x100d7c918 */
    *(uint8_t *)(0x101dba4e0 + 0x2e) = 0xb;  /* 0x100d7c92c */
    *(uint8_t *)(0x101dba4e0 + 0x2f) = 0x0;  /* 0x100d7c938 */
    *(uint64_t *)(ax_dispatch(0x101debf88, (x22 == 0x0 ? 1 : 0))) = 0x1;  /* 0x100d7c940 */
    /* decoy store removed: slot never read */
    if ((x22 == 0x0)) goto L_100d7ccb4;  /* 0x100d7c960 */
    /* decoy store removed: slot never read */
    if ((a1 > 0x4)) goto L_100d7cb88;  /* 0x100d7c980 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101debfa8, *(uint8_t *)(a0 + 0xba5)));  /* table 101debfa8, 64 entries */  /* 0x100d7c998 */
    return 0;  /* 0x100d7c998 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101debfb8, ((a1 != 0x0 ? 1 : 0) | ((*(uint8_t *)(a0 + 0x51)) ^ 0x1) ^ 0x1) & 0x1));  /* table 101debfb8, 64 entries */  /* 0x100d7c9cc */
    return 0;  /* 0x100d7c9cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101debfc8, (a2 + (((*(uint8_t *)(a0 + 0xb63)) ^ a2) ^ 0x1)) - (a2 & (*(uint8_t *)(a0 + 0xb63))) & 0x1));  /* table 101debfc8, 64 entries */  /* 0x100d7ca00 */
    return 0;  /* 0x100d7ca00 */
    *(uint8_t *)(a0 + 0xb63) = 0;  /* 0x100d7ca04 */
    t1 = sub_100d7bb3c(x22, 0x3, 0x1, a3, a4, a5);  /* 0x100d7ca18 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((t1 == 0x0 ? (x22 + 0x1) + 0xe8 : t1 + 0x10))) == a2)) goto L_100d7cc98;  /* 0x100d7ca4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101debfe8, (a2 & ((0x1 | ((*(uint8_t *)(a0 + 0x51)) ^ 0x1)) ^ 0x1)) & 0x1));  /* table 101debfe8, 64 entries */  /* 0x100d7ca84 */
    return 0;  /* 0x100d7ca84 */
    t2 = sub_100d7bb3c(x22, 0x4, 0x8000, a3, a4, a5);  /* 0x100d7ca94 */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) goto L_100d7cacc;  /* 0x100d7cab0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dec008, *(uint8_t *)(t2 + 0x10)));  /* table 101dec008, 64 entries */  /* 0x100d7cac8 */
    return 0;  /* 0x100d7cac8 */
    /* ldrb w8, [x22 + 0xff] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dec018, x0));  /* table 101dec018, 64 entries */  /* 0x100d7cae0 */
    return 0;  /* 0x100d7cae0 */
    /* ldr w8, [x22 + 0x27f4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x80)) goto L_100d7cb38;  /* 0x100d7cb00 */
    t3 = sub_100d7ccb8(0x101dba4e0, 0x4, 0x8000, a3, a4, a5);  /* 0x100d7cb0c */
    *(uint8_t *)(a0 + 0xb63) = 0x1;  /* 0x100d7cb14 */
    /* decoy store removed: slot never read */
    if ((x22 == 0x0)) goto L_100d7ccb4;  /* 0x100d7cb34 */
    goto L_100d7cb60;  /* 0x100d7cb34 */
    *(uint8_t *)(a0 + 0xb63) = 0x1;  /* 0x100d7cb3c */
    /* decoy store removed: slot never read */
    if ((x22 == 0x0)) goto L_100d7ccb4;  /* 0x100d7cb5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101debf98, 0x0));  /* table 101debf98, 64 entries */  /* 0x100d7cb84 */
    return 0;  /* 0x100d7cb84 */
    t4 = sub_10182f8b4(t3, 0x4, 0x8000, a3, a4, a5);  /* 0x100d7cb88 */
    /* ldr w21, [x22 + 0x13fc] (untracked base) */
    /* [x22 + 0x13fc] = (x0 & 0x1) + (x0 | 0x1); (untracked base) */  /* 0x100d7cb9c */
    /* ldr w23, [x22 + 0x13f8] (untracked base) */
    /* ldr w8, [x22 + 0x13d8] (untracked base) */
    /* ldr w9, [x22 + 0x13dc] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
        goto L_100d7cc64;  /* 0x100d7cbcc */
    }
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        goto L_100d7cc04;  /* 0x100d7cbfc */
    }
L_100d7cc04:;
    /* 0x100d7cc10: smull x0, w25, w8 */
    t5 = sub_100d7dc8c(t4, 0x4, 0x8000, a3, a4, a5);  /* 0x100d7cc14 */
    /* ldr x1, [x22 + 0x13e0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        /* ldrsw x8, [x22 + 0x13d8] (untracked base) */
        t6 = (uint64_t)_memcpy(t5, x0, (x0 << 0x5) - x0);  /* 0x100d7cc4c */
        /* ldr x0, [x22 + 0x13e0] (untracked base) */
        t7 = sub_100d7dea4(x0, x0, (x0 << 0x5) - x0, a3, a4, a5);  /* 0x100d7cc54 */
        /* [x22 + 0x13dc] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100d7cc5c */
        /* ldr w8, [x22 + 0x13d8] (untracked base) */
    L_100d7cc64:;
        /* 0x100d7cc68: smaddl x8, w8, w9, x20 */
        *(uint64_t *)(x0) = 0x3;  /* 0x100d7cc74 */
        *(uint64_t *)(x0 + 0x8) = x0;  /* 0x100d7cc78 */
        *(uint64_t *)(x0 + 0x10) = 0x1;  /* 0x100d7cc78 */
        *(uint8_t *)(x0 + 0x10) = 0x1;  /* 0x100d7cc7c */
        *(uint64_t *)(x0 + 0x11) = 0;  /* 0x100d7cc80 */
        *(uint8_t *)(x0 + 0x13) = 0;  /* 0x100d7cc84 */
        *(uint64_t *)(x0 + 0x14) = x0;  /* 0x100d7cc88 */
        *(uint64_t *)(x0 + 0x1c) = 0;  /* 0x100d7cc88 */
        /* ldr w8, [x22 + 0x13d8] (untracked base) */
        /* [x22 + 0x13d8] = x0 + 0x3; (untracked base) */  /* 0x100d7cc94 */
        return (uint64_t)t7;  /* 0x100d7ccb0 */
        t8 = sub_101830018(t7, x0, (x0 << 0x5) - x0, a3, a4, a5);  /* 0x100d7ccb4 */
    L_100d7c568:;  /* target 0x100d7c568 was not a block leader */
        /* control continues at the address above */
    L_100d7c964:;  /* target 0x100d7c964 was not a block leader */
        /* control continues at the address above */
    L_100d7cacc:;  /* target 0x100d7cacc was not a block leader */
        /* control continues at the address above */
    L_100d7cb38:;  /* target 0x100d7cb38 was not a block leader */
        /* control continues at the address above */
    L_100d7cb60:;  /* target 0x100d7cb60 was not a block leader */
        /* control continues at the address above */
    L_100d7cb88:;  /* target 0x100d7cb88 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
L_100d7cc98:;  /* target 0x100d7cc98 was not a block leader */
    /* control continues at the address above */
L_100d7ccb4:;  /* target 0x100d7ccb4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d7ccb8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7ccb8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    t1 = sub_100e3e83c(a0, ((uint64_t)ax_frame) + 0x18, a2, a3, a4, a5);  /* 0x100d7ccd4 */
    return (uint64_t)t1;  /* 0x100d7cce0 */
}

uint64_t sub_100d7cce4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7cce4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if ((x20 == 0x0)) goto L_100d7cf28;  /* 0x100d7cda8 */
L_100d7cdac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dec088, *(uint8_t *)(a0 + 0xba5)));  /* table 101dec088, 64 entries */  /* 0x100d7cdc0 */
    return 0;  /* 0x100d7cdc0 */
L_100d7cdc4:;
    /* 0x100d7cdc4: fmov s8, s1 */
    /* 0x100d7cdc8: fmov s9, s0 */
    /* 0x100d7cdcc: fcmp s0, #0.0 */
    /* 0x100d7cdd4: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    if ((x20 == 0x0 ? 1 : 0) & ~ (x20 == 0x0 ? 1 : 0) ^ (x20 == 0x0)) goto L_100d7cf0c;  /* 0x100d7cdf4 */
L_100d7cdf8:;
    /* ldr w21, [x20 + 0x13fc] (untracked base) */
    /* [x20 + 0x13fc] = x0 + 0x1; (untracked base) */  /* 0x100d7ce00 */
    /* ldr w22, [x20 + 0x13f8] (untracked base) */
    /* ldr w8, [x20 + 0x13d8] (untracked base) */
    /* ldr w9, [x20 + 0x13dc] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
    L_100d7ce2c:;
        goto L_100d7cee0;  /* 0x100d7ce30 */
    }
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100d7ce54:;
        goto L_100d7ce68;  /* 0x100d7ce60 */
    }
L_100d7ce68:;
    /* 0x100d7ce8c: smaddl x0, w8, w10, x9 */
    t1 = sub_100d7dc8c(a0, a1, a2, a3, a4, a5);  /* 0x100d7ce90 */
    /* ldr x1, [x20 + 0x13e0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100d7ceb8:;
        /* ldrsw x8, [x20 + 0x13d8] (untracked base) */
        t2 = (uint64_t)_memcpy(t1, x0, (x0 << 0x5) - x0);  /* 0x100d7cec8 */
        /* ldr x0, [x20 + 0x13e0] (untracked base) */
        t3 = sub_100d7dea4(x0, x0, (x0 << 0x5) - x0, a3, a4, a5);  /* 0x100d7ced0 */
    }
    /* [x20 + 0x13dc] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100d7ced8 */
    /* ldr w8, [x20 + 0x13d8] (untracked base) */
L_100d7cee0:;
    /* 0x100d7cee4: smaddl x8, w8, w9, x19 */
    *(uint64_t *)(x0) = 0x2;  /* 0x100d7cef0 */
    *(uint64_t *)(x0 + 0x8) = x0;  /* 0x100d7cef4 */
    *(uint64_t *)(x0 + 0xc) = 0x2;  /* 0x100d7cef8 */
    *(uint64_t *)(x0 + 0x14) = 0x2;  /* 0x100d7cef8 */
    *(uint64_t *)(x0 + 0x14) = x0;  /* 0x100d7cefc */
    *(uint64_t *)(x0 + 0x1c) = 0;  /* 0x100d7cefc */
    /* ldr w8, [x20 + 0x13d8] (untracked base) */
    /* [x20 + 0x13d8] = x0 + 0x2; (untracked base) */  /* 0x100d7cf08 */
L_100d7cf0c:;
    return (uint64_t)t3;  /* 0x100d7cf24 */
L_100d7cf28:;
    t4 = sub_1018304b8(t3, x0, (x0 << 0x5) - x0, a3, a4, a5);  /* 0x100d7cf28 */
}

uint64_t sub_100d7cf2c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7cf2c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0xd0)) == 0x0)) {
    L_100d7cf64:;
        *(uint64_t *)((*(uint64_t *)(a0 + 0xd0)) + 0x13f8) = a1;  /* 0x100d7cf64 */
        return (uint64_t)a0;  /* 0x100d7cf70 */
    }
    t1 = sub_101830914(a0, a1, a2, a3, a4, a5);  /* 0x100d7cf74 */
}

uint64_t sub_100d7cf78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7cf78 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x120];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x19 == 0x0)) goto L_100d7d25c;  /* 0x100d7d058 */
L_100d7d05c:;
    t1 = sub_100d7bb3c(x19, 0x6, -1, a3, a4, a5);  /* 0x100d7d070 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) {
    L_100d7d090:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dec108, ((*(uint8_t *)(t1 + 0xc)) ^ a1) & 0x1));  /* table 101dec108, 64 entries */  /* 0x100d7d0b0 */
        return 0;  /* 0x100d7d0b0 */
    }
    /* ldrb w8, [x19 + 0xbac] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dec108, ((x0 + 0x1) ^ a1) & 0x1));  /* table 101dec108, 64 entries */  /* 0x100d7d0d8 */
    return 0;  /* 0x100d7d0d8 */
L_100d7d0dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dec118, (((*(uint8_t *)(a0 + 0x7d)) ^ 0x1) | a1) & 0x1));  /* table 101dec118, 64 entries */  /* 0x100d7d100 */
    return 0;  /* 0x100d7d100 */
L_100d7d104:;
    /* ldr w22, [x19 + 0x13fc] (untracked base) */
    /* [x19 + 0x13fc] = x0 + 0x1; (untracked base) */  /* 0x100d7d114 */
    /* ldr w8, [x19 + 0x13d8] (untracked base) */
    /* ldr w9, [x19 + 0x13dc] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
    L_100d7d13c:;
        goto L_100d7d204;  /* 0x100d7d140 */
    }
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100d7d164:;
        goto L_100d7d178;  /* 0x100d7d170 */
    }
L_100d7d178:;
    /* 0x100d7d190: smull x8, w8, w10 */
    /* 0x100d7d19c: smaddl x0, w9, w10, x8 */
    t2 = sub_100d7dc8c(t1, 0x6, -1, a3, a4, a5);  /* 0x100d7d1a0 */
    /* ldr x1, [x19 + 0x13e0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100d7d1c8:;
        /* ldrsw x8, [x19 + 0x13d8] (untracked base) */
        /* 0x100d7d1e4: smaddl x2, w8, w10, x9 */
        t3 = (uint64_t)_memcpy(t2, x0, -1);  /* 0x100d7d1ec */
        /* ldr x0, [x19 + 0x13e0] (untracked base) */
        t4 = sub_100d7dea4(x0, x0, -1, a3, a4, a5);  /* 0x100d7d1f4 */
    }
    /* [x19 + 0x13dc] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100d7d1fc */
    /* ldr w8, [x19 + 0x13d8] (untracked base) */
L_100d7d204:;
    /* 0x100d7d208: smaddl x8, w8, w9, x21 */
    *(uint64_t *)(x0) = 0x6;  /* 0x100d7d214 */
    *(uint64_t *)(x0 + 0x8) = x0;  /* 0x100d7d218 */
    *(uint8_t *)(x0 + 0xc) = a1;  /* 0x100d7d21c */
    *(uint64_t *)(x0 + 0xd) = 0;  /* 0x100d7d220 */
    *(uint64_t *)(x0 + 0x14) = 0;  /* 0x100d7d224 */
    /* ldr w8, [x19 + 0x13d8] (untracked base) */
    /* [x19 + 0x13d8] = ((x0 - 0x80cd0006) + 0x6) + 0x80cd0006; (untracked base) */  /* 0x100d7d240 */
L_100d7d244:;
    return (uint64_t)t4;  /* 0x100d7d258 */
L_100d7d25c:;
    t5 = sub_101830d0c(t4, x0, -1, a3, a4, a5);  /* 0x100d7d25c */
}

uint64_t sub_100d7d260(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7d260 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a5 < 0x1)) goto L_100d7d3b8;  /* 0x100d7d2c8 */
L_100d7d2cc:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x24) = *(uint64_t *)(a0);  /* 0x100d7d2e8 */
    /* 0x100d7d2ec: ucvtf s0, w5 */
    /* 0x100d7d2f0: fmov s1, #1.00000000 */
    /* 0x100d7d2f4: fdiv s10, s1, s0 */
    /* 0x100d7d2f8: movi d8, #0000000000000000 */
    /* 0x100d7d304: fmov s11, w8 */
    /* 0x100d7d308: movi d9, #0000000000000000 */
L_100d7d30c:;
    /* 0x100d7d30c: ucvtf s0, w25 */
    /* 0x100d7d310: fmul s0, s10, s0 */
    t1 = sub_100c526cc(a0, a1, a2, a3, a4, a5);  /* 0x100d7d324 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1c) = s0;  /* 0x100d7d328 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x24) = s1;  /* 0x100d7d328 */
    t2 = sub_100d7d3bc(((uint64_t)ax_frame) + 0x24, ((uint64_t)ax_frame) + 0x1c, a4, a3, a4, a5);  /* 0x100d7d338 */
    /* 0x100d7d340: fsub s2, s2, s0 */
    /* 0x100d7d344: fsub s3, s3, s1 */
    /* 0x100d7d348: fmul s3, s3, s3 */
    /* 0x100d7d34c: fmadd s2, s2, s2, s3 */
    /* 0x100d7d350: fcmp s2, s11 */
    /* 0x100d7d354: fcsel s9, s0, s9, mi */
    /* 0x100d7d358: fcsel s8, s1, s8, mi */
    /* 0x100d7d35c: fcsel s11, s2, s11, mi */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x24) = s0;  /* 0x100d7d364 */
    /* decoy store removed: slot never read */
    if ((a5 == 0x1)) goto L_100d7d38c;  /* 0x100d7d380 */
L_100d7d384:;
    goto L_100d7d30c;  /* 0x100d7d388 */
L_100d7d38c:;
    /* 0x100d7d38c: fmov s0, s9 */
    /* 0x100d7d390: fmov s1, s8 */
    return (uint64_t)t2;  /* 0x100d7d3b4 */
L_100d7d3b8:;
    t3 = sub_101831108(t2, ((uint64_t)ax_frame) + 0x1c, a4, a3, a4, a5);  /* 0x100d7d3b8 */
    /* decoy store removed: slot never read */
    /* 0x100d7d3d4: fsub s0, s0, s2 */
    /* 0x100d7d3d8: fsub s1, s1, s3 */
    /* 0x100d7d3e0: fsub s4, s6, s2 */
    /* 0x100d7d3e4: fsub s5, s7, s3 */
    /* 0x100d7d3e8: fmul s1, s1, s5 */
    /* 0x100d7d3ec: fmadd s16, s0, s4, s1 */
    /* 0x100d7d3f0: fcmp s16, #0.0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d7d420: fmov s0, s2 */
    /* 0x100d7d424: fmov s1, s3 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a4) + 0x101dec000) + ((a5 < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d7d42c */
    return 0;  /* 0x100d7d42c */
L_100d7d430:;
    /* 0x100d7d430: fmul s0, s5, s5 */
    /* 0x100d7d434: fmadd s17, s4, s4, s0 */
    /* 0x100d7d438: fcmp s16, s17 */
    /* decoy store removed: slot never read */
    /* 0x100d7d44c: fmov s0, s6 */
    /* 0x100d7d450: fmov s1, s7 */
    ax_indirect_jump(*(uint64_t *)((s0 + 0x101dec000) + ((a5 > 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d7d458 */
    return 0;  /* 0x100d7d458 */
L_100d7d45c:;
    /* 0x100d7d45c: fmul s0, s4, s16 */
    /* 0x100d7d460: fmul s1, s5, s16 */
    /* 0x100d7d464: fdiv s0, s0, s17 */
    /* 0x100d7d468: fdiv s1, s1, s17 */
    /* 0x100d7d46c: fadd s0, s2, s0 */
    /* 0x100d7d470: fadd s1, s3, s1 */
L_100d7d474:;
    return (uint64_t)t3;  /* 0x100d7d478 */
}

uint64_t sub_100d7d47c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7d47c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* 0x100d7d498: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: le */ 0)) {
    L_100d7d4b0:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x100d7d4c4: fmov s16, w8 */
        /* 0x100d7d4c8: fmov s1, w9 */
        /* decoy store removed: slot never read */
        /* 0x100d7d4ec: fmov s0, s16 */
        t1 = sub_100d7d50c(a4, sp + (*(uint32_t *)(a3)), sp + (*(uint32_t *)(a3)), sp + (*(uint32_t *)(a3)), *(uint32_t *)(a3), a5);  /* 0x100d7d4f4 */
        return (uint64_t)t1;  /* 0x100d7d504 */
    }
    t2 = sub_1018315fc(t1, sp + (*(uint32_t *)(a3)), sp + (*(uint32_t *)(a3)), sp + (*(uint32_t *)(a3)), *(uint32_t *)(a3), a5);  /* 0x100d7d508 */
}

uint64_t sub_100d7d50c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7d50c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s18 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x120];
    /* 0x100d7d548: fmov s9, s7 */
    /* 0x100d7d54c: fmov s10, s6 */
    /* 0x100d7d550: fmov s11, s5 */
    /* 0x100d7d554: fmov s8, s3 */
    /* 0x100d7d558: fmov s12, s2 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_100d7d5cc:;
    /* 0x100d7d5cc: fsub s2, s10, s0 */
    /* 0x100d7d5d0: fsub s3, s9, s1 */
    /* 0x100d7d5d4: fsub s21, s12, s10 */
    /* 0x100d7d5d8: fsub s6, s8, s9 */
    /* 0x100d7d5dc: fnmul s20, s6, s2 */
    /* 0x100d7d5e0: fmadd s6, s21, s3, s20 */
    /* 0x100d7d5e4: fsub s7, s4, s10 */
    /* 0x100d7d5e8: fsub s16, s11, s9 */
    /* 0x100d7d5ec: fnmul s16, s16, s2 */
    /* 0x100d7d5f0: fmadd s17, s7, s3, s16 */
    /* 0x100d7d5f4: fnmadd s20, s21, s3, s20 */
    /* 0x100d7d5f8: fcmp s6, #0.0 */
    /* 0x100d7d5fc: fcsel s20, s6, s20, ge */
    /* 0x100d7d600: fnmadd s6, s7, s3, s16 */
    /* 0x100d7d604: fcmp s17, #0.0 */
    /* 0x100d7d608: fcsel s6, s17, s6, ge */
    /* 0x100d7d60c: fadd s6, s20, s6 */
    /* 0x100d7d610: fmul s6, s6, s6 */
    /* 0x100d7d614: fmul s3, s3, s3 */
    /* 0x100d7d618: fmadd s2, s2, s2, s3 */
    /* 0x100d7d61c: fmul s2, s2, s13 */
    /* 0x100d7d620: fcmp s6, s2 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x110) + 0x101dec000) + ((a4 < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d7d638 */
    return 0;  /* 0x100d7d638 */
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x110) + 0x101dec000) + ((a4 == (a4 > (*(uint32_t *)(((uint64_t)ax_frame) + 0x110)) ? a4 : *(uint32_t *)(((uint64_t)ax_frame) + 0x110)) ? 1 : 0)));  /* 0x100d7d64c */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d7d654 */
    return 0;  /* 0x100d7d654 */
    /* 0x100d7d658: fadd s2, s0, s12 */
    /* 0x100d7d65c: fmov s16, #0.50000000 */
    /* 0x100d7d660: fmul s2, s2, s16 */
    /* 0x100d7d664: fadd s3, s1, s8 */
    /* 0x100d7d668: fmul s3, s3, s16 */
    /* 0x100d7d66c: fadd s6, s12, s4 */
    /* 0x100d7d670: fmul s6, s6, s16 */
    /* 0x100d7d674: fadd s7, s8, s11 */
    /* 0x100d7d678: fmul s7, s7, s16 */
    /* 0x100d7d67c: fadd s4, s4, s10 */
    /* 0x100d7d680: fmul s17, s4, s16 */
    /* decoy store removed: slot never read */
    /* 0x100d7d688: fadd s4, s11, s9 */
    /* 0x100d7d68c: fmul s11, s4, s16 */
    /* 0x100d7d690: fadd s4, s2, s6 */
    /* 0x100d7d694: fmul s4, s4, s16 */
    /* 0x100d7d698: fadd s5, s3, s7 */
    /* 0x100d7d69c: fmul s5, s5, s16 */
    /* 0x100d7d6a0: fadd s6, s6, s17 */
    /* 0x100d7d6a4: fmul s12, s6, s16 */
    /* 0x100d7d6a8: fadd s6, s7, s11 */
    /* 0x100d7d6ac: fmul s8, s6, s16 */
    /* 0x100d7d6b0: fadd s6, s4, s12 */
    /* 0x100d7d6b4: fmul s14, s6, s16 */
    /* 0x100d7d6b8: fadd s6, s5, s8 */
    /* 0x100d7d6bc: fmul s15, s6, s16 */
    /* decoy store removed: slot never read */
    /* 0x100d7d6d8: fmov s6, s14 */
    /* 0x100d7d6dc: fmov s7, s15 */
    t2 = sub_100d7d50c(a0, a1, a2, a3, a4 + (*(uint32_t *)(((uint64_t)ax_frame) + 0x110)), a5);  /* 0x100d7d6e4 */
    /* 0x100d7d6ec: fmov s0, s14 */
    /* 0x100d7d6f0: fmov s1, s15 */
    goto L_100d7d5cc;  /* 0x100d7d6f4 */
L_100d7d6f8:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_100d7d3bc(a2, sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x110)), a0, a3, a4 + (*(uint32_t *)(((uint64_t)ax_frame) + 0x110)), a5);  /* 0x100d7d708 */
    /* 0x100d7d710: fsub s2, s2, s0 */
    /* 0x100d7d714: fsub s3, s3, s1 */
    /* 0x100d7d718: fmul s3, s3, s3 */
    /* 0x100d7d71c: fmadd s2, s2, s2, s3 */
    /* 0x100d7d724: fcmp s2, s3 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x110) + 0x101dec000) + ((a4 < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d7d73c */
    return 0;  /* 0x100d7d73c */
    *(uint64_t *)(a1) = *(uint32_t *)(a3);  /* 0x100d7d740 */
    *(uint64_t *)(a1 + 0x8) = *(uint32_t *)(a3);  /* 0x100d7d740 */
    *(uint64_t *)(a3) = *(uint32_t *)(a3);  /* 0x100d7d744 */
    *(uint64_t *)(a2) = *(uint32_t *)(((uint64_t)ax_frame) + 0x110);  /* 0x100d7d74c */
    return (uint64_t)t3;  /* 0x100d7d778 */
    /* decoy store removed: slot never read */
    /* 0x100d7d794: fsub s4, s1, s6 */
    /* 0x100d7d79c: fsub s5, s2, s7 */
    /* 0x100d7d7a0: fsub s16, s0, s7 */
    /* 0x100d7d7a4: fsub s17, s3, s6 */
    /* 0x100d7d7a8: fnmul s16, s16, s17 */
    /* 0x100d7d7ac: fmadd s16, s4, s5, s16 */
    /* 0x100d7d7b4: fsub s17, s1, s4 */
    /* 0x100d7d7b8: fsub s7, s7, s5 */
    /* 0x100d7d7bc: fsub s18, s0, s5 */
    /* 0x100d7d7c0: fsub s6, s6, s4 */
    /* 0x100d7d7c4: fnmul s6, s18, s6 */
    /* 0x100d7d7c8: fmadd s6, s17, s7, s6 */
    /* 0x100d7d7cc: fcmp s6, #0.0 */
    /* 0x100d7d7d4: fcmp s16, #0.0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a3) + 0x101dec000) + ((a4 >= 0 ? 1 : 0) ^ (a4 < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d7d800 */
    return 0;  /* 0x100d7d800 */
L_100d7d804:;
    goto L_100d7d838;  /* 0x100d7d808 */
L_100d7d80c:;
    /* 0x100d7d80c: fcmp s6, #0.0 */
    /* 0x100d7d814: fsub s1, s1, s3 */
    /* 0x100d7d818: fsub s5, s5, s2 */
    /* 0x100d7d81c: fsub s3, s4, s3 */
    /* 0x100d7d820: fsub s0, s0, s2 */
    /* 0x100d7d824: fnmul s0, s0, s3 */
    /* 0x100d7d828: fmadd s0, s1, s5, s0 */
    /* 0x100d7d82c: fcmp s0, #0.0 */
L_100d7d838:;
    return (uint64_t)(a4 >= 0 ? 1 : 0) ^ (a4 < 0 ? 1 : 0);  /* 0x100d7d83c */
L_100d7d840:;
    /* 0x100d7d848: fsub s0, s0, s2 */
    /* 0x100d7d850: fsub s4, s4, s2 */
    /* 0x100d7d858: fsub s2, s6, s2 */
    /* 0x100d7d85c: fsub s1, s1, s3 */
    /* 0x100d7d860: fsub s5, s5, s3 */
    /* 0x100d7d864: fsub s3, s7, s3 */
    /* 0x100d7d868: fnmul s6, s4, s1 */
    /* 0x100d7d86c: fmadd s6, s0, s5, s6 */
    /* 0x100d7d870: fnmul s4, s4, s3 */
    /* 0x100d7d874: fmadd s4, s2, s5, s4 */
    /* 0x100d7d878: fdiv s4, s4, s6 */
    *(uint64_t *)(a5) = *(uint32_t *)(a3);  /* 0x100d7d87c */
    /* 0x100d7d880: fnmul s1, s2, s1 */
    /* 0x100d7d884: fmadd s0, s0, s3, s1 */
    /* 0x100d7d888: fdiv s0, s0, s6 */
    *(uint64_t *)(a6) = *(uint32_t *)(a3);  /* 0x100d7d88c */
    /* 0x100d7d894: fmov s2, #1.00000000 */
    /* 0x100d7d898: fsub s1, s2, s1 */
    /* 0x100d7d89c: fsub s0, s1, s0 */
    *(uint64_t *)(a4 + (*(uint32_t *)(((uint64_t)ax_frame) + 0x110))) = *(uint32_t *)(a5);  /* 0x100d7d8a0 */
    return (uint64_t)(a4 >= 0 ? 1 : 0) ^ (a4 < 0 ? 1 : 0);  /* 0x100d7d8a4 */
}

uint64_t sub_100d7d8a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7d8a8 */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    t1 = sub_100d7d3bc(a0, a1, a3, a3, a4, a5);  /* 0x100d7d8e8 */
    /* 0x100d7d8ec: fmov s8, s0 */
    /* 0x100d7d8f0: fmov s9, s1 */
    t2 = sub_100d7d3bc(a1, a2, a3, a3, a4, a5);  /* 0x100d7d900 */
    /* 0x100d7d904: fmov s10, s0 */
    /* 0x100d7d908: fmov s11, s1 */
    t3 = sub_100d7d3bc(a2, a0, a3, a3, a4, a5);  /* 0x100d7d918 */
    /* 0x100d7d920: fsub s2, s3, s8 */
    /* 0x100d7d924: fsub s5, s4, s9 */
    /* 0x100d7d928: fmul s5, s5, s5 */
    /* 0x100d7d92c: fmadd s5, s2, s2, s5 */
    /* 0x100d7d930: fsub s2, s3, s10 */
    /* 0x100d7d934: fsub s6, s4, s11 */
    /* 0x100d7d938: fmul s6, s6, s6 */
    /* 0x100d7d93c: fmadd s2, s2, s2, s6 */
    /* 0x100d7d940: fsub s3, s3, s0 */
    /* 0x100d7d944: fsub s4, s4, s1 */
    /* 0x100d7d948: fmul s4, s4, s4 */
    /* 0x100d7d94c: fmadd s3, s3, s3, s4 */
    /* 0x100d7d950: fcmp s2, s3 */
    /* 0x100d7d954: fcsel s3, s2, s3, mi */
    /* 0x100d7d958: fcmp s5, s3 */
    /* 0x100d7d95c: fcsel s3, s5, s3, mi */
    /* 0x100d7d960: fcmp s3, s5 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: eq */ 0)) {
        /* 0x100d7d99c: fcmp s3, s2 */
        /* decoy store removed: slot never read */
        /* 0x100d7d9b0: fmov s8, s10 */
        /* 0x100d7d9b4: fmov s9, s11 */
        ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a3) + 0x101dec000) + ((/* flags not traced: eq */ 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d7d9bc */
        return 0;  /* 0x100d7d9bc */
        /* 0x100d7d9c0: fmov s8, s0 */
        /* 0x100d7d9c4: fmov s9, s1 */
        /* 0x100d7d9c8: fmov s0, s8 */
        /* 0x100d7d9cc: fmov s1, s9 */
        return (uint64_t)t3;  /* 0x100d7d9e8 */
        /* decoy store removed: slot never read */
        t4 = ((*(uint8_t *)(a0)) & (*(uint32_t *)(a3)) + (*(uint8_t *)(a0)) | (*(uint32_t *)(a3)) & (*(uint32_t *)(a3)) < (*(uint32_t *)(a3)) ? (*(uint8_t *)(a0)) & (*(uint32_t *)(a3)) : *(uint8_t *)(a0));  /* 0x100d7da1c */
        t5 = ((*(uint8_t *)(t3)) - (*(uint32_t *)(a3)) < (*(uint32_t *)(a3)) ? (*(uint8_t *)(t3)) & (*(uint32_t *)(a3)) : *(uint8_t *)(t3));  /* 0x100d7da30 */
        /* 0x100d7da38: ccmp w9, w10, #0, ne */
        /* decoy store removed: slot never read */
        t6 = *(uint64_t *)((*(uint32_t *)(a3) + 0x101dec000) + (((*(uint8_t *)(t3)) == (*(uint32_t *)(a3)) ? 1 : 0) ^ (*(uint32_t *)(a3))));  /* 0x100d7da48 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100d7da5c */
        return 0;  /* 0x100d7da5c */
    L_100d7da60:;
        t7 = ((*(uint8_t *)(a0 + 0x1)) - (*(uint32_t *)(a3)) < (*(uint32_t *)(a3)) ? (*(uint8_t *)(a0 + 0x1)) ^ (*(uint32_t *)(a3)) & (*(uint8_t *)(a0 + 0x1)) : *(uint8_t *)(a0 + 0x1));  /* 0x100d7da7c */
        t8 = ((*(uint8_t *)(t3 + 0x1)) - (*(uint32_t *)(a3)) < (*(uint32_t *)(a3)) ? (*(uint8_t *)(t3 + 0x1)) & (*(uint32_t *)(a3)) : *(uint8_t *)(t3 + 0x1));  /* 0x100d7da90 */
        /* 0x100d7da98: ccmp w12, w10, #0, ne */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a3) + 0x101dec000) + (((*(uint8_t *)(t3 + 0x1)) != (*(uint32_t *)(a3)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d7dab0 */
        return 0;  /* 0x100d7dab0 */
    L_100d7dab4:;
        return (uint64_t)(t7 & ~ t8) << (*(uint32_t *)(a3)) - (t7 ^ t8);  /* 0x100d7dad0 */
    L_100d7dad4:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a3) + 0x101dec000) + ((a3 == (*(uint32_t *)(a3)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d7db14 */
        return 0;  /* 0x100d7db14 */
    L_100d7db18:;
        t9 = ((*(uint8_t *)(a0)) - (*(uint32_t *)(a3)) < (*(uint32_t *)(a3)) ? (*(uint8_t *)(a0)) & (*(uint32_t *)(a3)) : *(uint8_t *)(a0));  /* 0x100d7db2c */
        t10 = (*(uint8_t *)((t7 & ~ t8) << (*(uint32_t *)(a3)) - (t7 ^ t8))) & (*(uint32_t *)(a3)) + (*(uint8_t *)((t7 & ~ t8) << (*(uint32_t *)(a3)) - (t7 ^ t8))) | (*(uint32_t *)(a3));  /* 0x100d7db3c */
        t11 = ((t10 & (*(uint32_t *)(a3))) < (*(uint32_t *)(a3)) ? (*(uint8_t *)((t7 & ~ t8) << (*(uint32_t *)(a3)) - (t7 ^ t8))) & (*(uint32_t *)(a3)) : *(uint8_t *)((t7 & ~ t8) << (*(uint32_t *)(a3)) - (t7 ^ t8)));  /* 0x100d7db4c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a3) + 0x101dec000) + (((t10 & (*(uint32_t *)(a3))) >= (*(uint32_t *)(a3)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d7db74 */
        return 0;  /* 0x100d7db74 */
    L_100d7db78:;
        /* 0x100d7db8c: ccmp x2, #0, #4, ne */
        /* decoy store removed: slot never read */
        t12 = *(uint64_t *)((*(uint32_t *)(a3) + 0x101dec000) + (((*(uint8_t *)((t7 & ~ t8) << (*(uint32_t *)(a3)) - (t7 ^ t8))) == (*(uint32_t *)(a3)) ? 1 : 0)));  /* 0x100d7db9c */
        ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100d7dba4 */
        return 0;  /* 0x100d7dba4 */
    L_100d7dba8:;
        return (uint64_t)*(uint32_t *)(a3);  /* 0x100d7dbb0 */
    }
    /* control continues at the address above */
}

uint64_t sub_100d7dbb4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7dbb4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: lt */ 0)) goto L_100d7dc54;  /* 0x100d7dc34 */
    /* decoy store removed: slot never read */
    if ((a2 == 0x1)) goto L_100d7dc74;  /* 0x100d7dc50 */
    goto L_100d7dc70;  /* 0x100d7dc50 */
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) {
    L_100d7dc70:;
        t1 = (uint64_t)_strncpy(a0, a1, 0 /* unrenderable argument */);  /* 0x100d7dc70 */
        *(uint64_t *)((t1 + a2) + -0x1) = 0;  /* 0x100d7dc78 */
    }
    return (uint64_t)t1;  /* 0x100d7dc88 */
L_100d7dc54:;  /* target 0x100d7dc54 was not a block leader */
    /* control continues at the address above */
L_100d7dc74:;  /* target 0x100d7dc74 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d7dc8c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7dc8c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* indirect call through 0x8008000000e40a10 */  /* 0x100d7dcc0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1020f8000 + 0x6a0)) == 0x0)) {
        t1 = sub_100da2648((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x28b8, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a8), a2, a0, a4, a5);  /* 0x100d7dd10 */
        return (uint64_t)a0;  /* 0x100d7dd24 */
    }
    /* control continues at the address above */
}

uint64_t sub_100d7dd28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7dd28 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = sub_100d7dc8c(a1, a1, a2, a3, a4, a5);  /* 0x100d7dd44 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100d7dd64:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100d7dd64 */
    }
    { /* branch to 0x1018dac64 outside this function */ }  /* 0x100d7dd68 */
}

uint64_t sub_100d7dd6c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7dd6c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if ((a1 == 0x0)) {
    L_100d7ddf8:;
        goto L_100d7de14;  /* 0x100d7ddfc */
    }
    t1 = (uint64_t)_strlen(a0);  /* 0x100d7de04 */
L_100d7de14:;
    t2 = (uint64_t)_strlen(a2);  /* 0x100d7de18 */
    /* decoy store removed: slot never read */
    if (((t1 + 0x1) < (t2 + 0x1))) {
        goto L_100d7de70;  /* 0x100d7de38 */
    }
    t3 = sub_100d7dea4(a0, a1, a2, a3, a4, a5);  /* 0x100d7de48 */
    t4 = sub_100d7dc8c(t2 + 0x1, a1, a2, a3, a4, a5);  /* 0x100d7de50 */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_100d7de70;  /* 0x100d7de68 */
L_100d7de6c:;
L_100d7de70:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100d7de9c:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100d7de9c */
    }
    { /* branch to 0x1018dac64 outside this function */ }  /* 0x100d7dea0 */
L_100d7dea4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t4 == 0x0)) goto L_100d7dfb4;  /* 0x100d7df00 */
L_100d7df04:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1020f8000 + 0x6a0)) == 0x0)) goto L_100d7dfb4;  /* 0x100d7df24 */
L_100d7df28:;
    t5 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x28c4) + ((*(int16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x28c0))) << 0x3));  /* 0x100d7df40 */
    /* decoy store removed: slot never read */
    if ((t5 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a8)))) {
    L_100d7df60:;
        /* 0x100d7df6c: smull x13, w12, w13 */
        *(uint16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x28c0))) = 0x0 * 0x6 - ((*(int16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x28c0))) + 0x1);  /* 0x100d7df84 */
        t6 = ((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x28c4) + (0x0 * 0x6 - ((*(int16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x28c0))) + 0x1));  /* 0x100d7df8c */
        *(uint64_t *)(t6) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a8);  /* 0x100d7df90 */
        *(uint64_t *)(t6 + 0x8) = 0;  /* 0x100d7df90 */
    }
    t7 = ((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x28c4) + (0x0 * 0x6 - ((*(int16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x28c0))) + 0x1));  /* 0x100d7df98 */
    *(uint16_t *)(t7 + 0x6) = (*(uint16_t *)(t7 + 0x6)) + 0x1;  /* 0x100d7dfa4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x28bc) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x28bc)) + 0x1;  /* 0x100d7dfb0 */
L_100d7dfb4:;
    ax_indirect_jump(0x8000000000e40a14);  /* runtime-computed target */  /* 0x100d7dfc8 */
    return 0;  /* 0x100d7dfc8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(t4)) == 0x0)) goto L_100d7e030;  /* 0x100d7e008 */
L_100d7e00c:;
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(t4 + 0x2)) == 0x0)) goto L_100d7e030;  /* 0x100d7e02c */
    goto L_100d7e00c;  /* 0x100d7e02c */
L_100d7e030:;
    return (uint64_t)0x1;  /* 0x100d7e034 */
L_100d7e038:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dec318, 0x1));  /* table 101dec318, 64 entries */  /* 0x100d7e080 */
    return 0;  /* 0x100d7e080 */
L_100d7e084:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x1 + -0x1)) == 0xa)) {
    L_100d7e0a8:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dec318, 0x1));  /* table 101dec318, 64 entries */  /* 0x100d7e0c4 */
        return 0;  /* 0x100d7e0c4 */
    }
    return (uint64_t)0x1;  /* 0x100d7e0cc */
}

uint64_t sub_100d7e0d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7e0d0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a3 == 0x0)) {
    L_100d7e1a4:;
        t1 = ((((*(uint8_t *)(a2)) ^ 0xffffff9f) + ((*(uint8_t *)(a2)) & 0x1f) & 0xff) < 0x1a ? (*(uint8_t *)(a2)) & 0x5f : *(uint8_t *)(a2));  /* 0x100d7e1c4 */
        /* decoy store removed: slot never read */
        if ((a1 == 0x0)) goto L_100d7e230;  /* 0x100d7e1e0 */
        goto L_100d7e290;  /* 0x100d7e1e0 */
    }
    t2 = (uint64_t)_strlen(a2);  /* 0x100d7e1e8 */
    t3 = ((((*(uint8_t *)(a2)) ^ 0xffffff9f) + ((*(uint8_t *)(a2)) & 0x1f) & 0xff) < 0x1a ? (*(uint8_t *)(a2)) & 0x5f : *(uint8_t *)(a2));  /* 0x100d7e210 */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_100d7e230;  /* 0x100d7e22c */
    goto L_100d7e290;  /* 0x100d7e22c */
L_100d7e230:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x0)) goto L_100d7e394;  /* 0x100d7e250 */
L_100d7e254:;
    t4 = ((((*(uint8_t *)(a0)) - 0x61) < 0x1a ? ((*(uint8_t *)(a0)) ^ 0xa0) & (*(uint8_t *)(a0)) : *(uint8_t *)(a0)) == t3 ? 1 : 0);  /* 0x100d7e270 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dec378, t4));  /* table 101dec378, 64 entries */  /* 0x100d7e28c */
    return 0;  /* 0x100d7e28c */
L_100d7e290:;
    /* decoy store removed: slot never read */
    if ((a0 < a1)) {
        goto L_100d7e394;  /* 0x100d7e2ac */
    }
    t5 = ((((*(uint8_t *)(a0)) - 0x61) < 0x1a ? ((*(uint8_t *)(a0)) ^ 0xa0) & (*(uint8_t *)(a0)) : *(uint8_t *)(a0)) == t3 ? 1 : 0);  /* 0x100d7e2d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dec378, t5));  /* table 101dec378, 64 entries */  /* 0x100d7e2ec */
    return 0;  /* 0x100d7e2ec */
L_100d7e2f0:;
    /* decoy store removed: slot never read */
    if (((a2 + 0x1) < (a2 + t2))) {
        goto L_100d7e358;  /* 0x100d7e30c */
    }
    t6 = ((((*(uint8_t *)(a0 + 0x1)) - 0x61) < 0x1a ? (*(uint8_t *)(a0 + 0x1)) & 0x5f : *(uint8_t *)(a0 + 0x1)) == (((*(uint8_t *)(a2 + 0x1)) - 0x61) < 0x1a ? (*(uint8_t *)(a2 + 0x1)) & 0x5f : *(uint8_t *)(a2 + 0x1)) ? 1 : 0);  /* 0x100d7e340 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dec398, t6));  /* table 101dec398, 64 entries */  /* 0x100d7e354 */
    return 0;  /* 0x100d7e354 */
L_100d7e358:;
    /* decoy store removed: slot never read */
    if (((a2 + 0x1) == (a2 + t2))) goto L_100d7e394;  /* 0x100d7e370 */
L_100d7e374:;
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_100d7e230;  /* 0x100d7e390 */
    goto L_100d7e290;  /* 0x100d7e390 */
L_100d7e394:;
    return (uint64_t)a0;  /* 0x100d7e3a4 */
}

uint64_t sub_100d7e3a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7e3a8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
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
    if (((*(uint8_t *)(a0)) < 0x9)) goto L_100d7e544;  /* 0x100d7e4bc */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) < 0x20)) goto L_100d7e500;  /* 0x100d7e4dc */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x20)) goto L_100d7e520;  /* 0x100d7e4fc */
    goto L_100d7e568;  /* 0x100d7e4fc */
    /* decoy store removed: slot never read */
    if ((a0 == 0x9)) goto L_100d7e520;  /* 0x100d7e51c */
    goto L_100d7e568;  /* 0x100d7e51c */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x1)) < 0x9)) goto L_100d7e544;  /* 0x100d7e540 */
    goto L_100d7e4c0;  /* 0x100d7e540 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x1)) == 0x0)) goto L_100d7e628;  /* 0x100d7e564 */
L_100d7e568:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x1)) == 0x0)) goto L_100d7e588;  /* 0x100d7e584 */
    goto L_100d7e568;  /* 0x100d7e584 */
L_100d7e588:;
    /* decoy store removed: slot never read */
    if ((a0 > a0)) goto L_100d7e5a8;  /* 0x100d7e5a4 */
    goto L_100d7e628;  /* 0x100d7e5a4 */
L_100d7e5a8:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + -0x1)) < 0x20)) {
    L_100d7e5d0:;
        /* decoy store removed: slot never read */
        if (((*(uint8_t *)(a0 + -0x1)) == 0x20)) goto L_100d7e608;  /* 0x100d7e5e8 */
        goto L_100d7e628;  /* 0x100d7e5e8 */
    }
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101dec438, ((*(uint8_t *)(a0 + -0x1)) == 0x20 ? 1 : 0))) == 0x9)) goto L_100d7e608;  /* 0x100d7e604 */
    goto L_100d7e628;  /* 0x100d7e604 */
L_100d7e608:;
    /* decoy store removed: slot never read */
    if ((a0 > a0)) goto L_100d7e5a8;  /* 0x100d7e624 */
L_100d7e628:;
    /* decoy store removed: slot never read */
    if ((a0 == a0)) {
    L_100d7e648:;
        _memmove(a0, a0, a0 - a0);  /* 0x100d7e650 */
    }
    *(uint8_t *)(((a0) + (a0 - a0))) = 0;  /* 0x100d7e654 */
    return (uint64_t)0;  /* 0x100d7e668 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0)) < 0x20)) {
        goto L_100d7e704;  /* 0x100d7e6dc */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0)) == 0x9)) {
    L_100d7e6fc:;
        return (uint64_t)0;  /* 0x100d7e700 */
    L_100d7e704:;
        /* decoy store removed: slot never read */
        t1 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x164)) + (((ax_dispatch(0x101dec498, ((*(uint8_t *)(0)) == 0x9 ? 1 : 0))) == 0x20 ? 1 : 0)));  /* 0x100d7e714 */
        ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d7e71c */
        return 0;  /* 0x100d7e71c */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x174)) + (((*(uint8_t *)(0 + 0x1)) < 0x20 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d7e740 */
    return 0;  /* 0x100d7e740 */
L_100d7e4c0:;  /* target 0x100d7e4c0 was not a block leader */
    /* control continues at the address above */
L_100d7e500:;  /* target 0x100d7e500 was not a block leader */
    /* control continues at the address above */
L_100d7e520:;  /* target 0x100d7e520 was not a block leader */
    /* control continues at the address above */
L_100d7e544:;  /* target 0x100d7e544 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d7e744(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7e744 */
{
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _vsnprintf(a0, a1, a2);  /* 0x100d7e778 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
        /* 0x100d7e7c4: bics wzr, w8, w9 */
        *(uint8_t *)(((a0) + ((0 != a1 ? 0 : a1 - 0x1)))) = 0;  /* 0x100d7e7cc */
    }
    return (uint64_t)(0 != a1 ? 0 : a1 - 0x1);  /* 0x100d7e7e0 */
}

uint64_t sub_100d7e7e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7e7e4 */
{
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    _vsnprintf(a0, a1, a2);  /* 0x100d7e80c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
        /* 0x100d7e844: ccmn w0, #1, #4, lt */
        *(uint8_t *)(((a0) + ((0 != a1 ? 0 : a1 + 0xa99b7a62 + 0xa99b7a62)))) = 0;  /* 0x100d7e860 */
    }
    return (uint64_t)(0 != a1 ? 0 : a1 + 0xa99b7a62 + 0xa99b7a62);  /* 0x100d7e874 */
}

uint64_t sub_100d7e878(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7e878 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    t1 = sub_100d7e8a4(a0, a1, a2, ((uint64_t)ax_frame) + 0x18, a4, a5);  /* 0x100d7e894 */
    return (uint64_t)t1;  /* 0x100d7e8a0 */
}

uint64_t sub_100d7e8a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d7e8a4 */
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
    uint64_t v10_758 = 0;  /* reconstructed temporary */
    uint64_t v11_7bc = 0;  /* reconstructed temporary */
    uint64_t v12_708 = 0;  /* reconstructed temporary */
    uint64_t v12_73c = 0;  /* reconstructed temporary */
    uint64_t v12_748 = 0;  /* reconstructed temporary */
    uint64_t v12_750 = 0;  /* reconstructed temporary */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x200];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081820)) == 0x0)) goto L_100d7ea20;  /* 0x100d7e9e0 */
    *(uint64_t *)(0x102081820) = 0x1;  /* 0x100d7e9e8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a2)) == 0x25)) goto L_100d7eaf4;  /* 0x100d7ea1c */
    goto L_100d7ec20;  /* 0x100d7ea1c */
    *(uint8_t *)(0x101dba517) = 0x20;  /* 0x100d7ea44 */
    *(uint8_t *)(0x101dba517 + 0x1) = 0x6e;  /* 0x100d7ea54 */
    *(uint8_t *)(0x101dba517 + 0x2) = 0x77;  /* 0x100d7ea6c */
    *(uint8_t *)(0x101dba517 + 0x3) = 0x93;  /* 0x100d7ea8c */
    *(uint8_t *)(0x101dba517 + 0x4) = 0x6c;  /* 0x100d7ea9c */
    *(uint8_t *)(0x101dba517 + 0x5) = 0x33333329;  /* 0x100d7eaa8 */
    *(uint8_t *)(0x101dba517 + 0x6) = 0x0;  /* 0x100d7eab4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a2)) == 0x25)) goto L_100d7eaf4;  /* 0x100d7eaf0 */
    goto L_100d7ec20;  /* 0x100d7eaf0 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a2 + 0x1)) < 0x73)) {
        /* decoy store removed: slot never read */
        if (((*(uint8_t *)(a2 + 0x1)) == 0x73)) goto L_100d7eb34;  /* 0x100d7eb30 */
        goto L_100d7ec20;  /* 0x100d7eb30 */
        /* decoy store removed: slot never read */
        if (((*(uint8_t *)(a2 + 0x2)) == 0x0)) goto L_100d7eb54;  /* 0x100d7eb50 */
        goto L_100d7ec20;  /* 0x100d7eb50 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        if ((a1 == 0x0)) goto L_100d7ecb4;  /* 0x100d7eb90 */
        t1 = (uint64_t)_strlen(((*(uint64_t *)(a3)) == 0x0 ? 0x101dba517 : *(uint64_t *)(a3)));  /* 0x100d7eb98 */
        goto L_100d7ecb0;  /* 0x100d7eba0 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((*(uint64_t *)(a3)) == 0x0 ? 0x101dba517 : *(uint64_t *)(a3)) + t1) + 0x40)) + (0x0)));  /* runtime-computed target */  /* 0x100d7ebbc */
    return 0;  /* 0x100d7ebbc */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(a3)) == 0x0 ? 0x101dba517 : *(uint64_t *)(a3)) + t1)) + (((*(uint8_t *)(a2 + 0x2)) == 0x2a ? 1 : 0)));  /* 0x100d7ebd4 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d7ebdc */
    return 0;  /* 0x100d7ebdc */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a2 + 0x3)) == 0x73)) goto L_100d7ec00;  /* 0x100d7ebfc */
    goto L_100d7ec20;  /* 0x100d7ebfc */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a2 + 0x4)) == 0x0)) goto L_100d7ecd0;  /* 0x100d7ec1c */
    /* ldr w24, [x23 + 0x2a00] (untracked base) */
    _vsnprintf(((*(uint64_t *)(a3)) == 0x0 ? 0x101dba517 : *(uint64_t *)(a3)), x0, a2);  /* 0x100d7ec30 */
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(a3)) == 0x0 ? 0x101dba517 : *(uint64_t *)(a3)) == 0x0)) goto L_100d7ec88;  /* 0x100d7ec4c */
    /* 0x100d7ec58: ccmn w0, #1, #4, lt */
    *(uint8_t *)(((((*(uint64_t *)(a3)) == 0x0 ? 0x101dba517 : *(uint64_t *)(a3))) + ((0 == x0 ? x0 - 0x1 : 0)))) = 0;  /* 0x100d7ec60 */
    /* ldr x8, [x23 + 0x2a08] (untracked base) */
    *(uint64_t *)(a0) = x0;  /* 0x100d7ec68 */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_100d7ecb4;  /* 0x100d7ec84 */
    goto L_100d7ecac;  /* 0x100d7ec84 */
    /* ldr x8, [x23 + 0x2a08] (untracked base) */
    *(uint64_t *)(a0) = x0;  /* 0x100d7ec8c */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_100d7ecb4;  /* 0x100d7eca8 */
L_100d7ecb0:;
    *(uint64_t *)(a1) = x0 + (0 == x0 ? x0 - 0x1 : 0);  /* 0x100d7ecb0 */
    return (uint64_t)(0 == x0 ? x0 - 0x1 : 0);  /* 0x100d7eccc */
    *(uint64_t *)(ax_dispatch(0x101dec578, (a1 == 0x0 ? 1 : 0))) = (*(uint64_t *)(ax_dispatch(0x101dec578, (a1 == 0x0 ? 1 : 0)))) + 0x8;  /* 0x100d7ecd8 */
    *(uint64_t *)(ax_dispatch(0x101dec578, (a1 == 0x0 ? 1 : 0))) = (*(uint64_t *)(ax_dispatch(0x101dec578, (a1 == 0x0 ? 1 : 0)))) + 0x10;  /* 0x100d7ece4 */
    t3 = ((*(uint32_t *)(*(uint64_t *)(ax_dispatch(0x101dec578, (a1 == 0x0 ? 1 : 0))))) < 0x6 ? *(uint32_t *)(*(uint64_t *)(ax_dispatch(0x101dec578, (a1 == 0x0 ? 1 : 0)))) : 0x6);  /* 0x100d7ecfc */
    t4 = ((*(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101dec578, (a1 == 0x0 ? 1 : 0)))) + 0x8)) == 0x0 ? 0x101dba517 : *(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101dec578, (a1 == 0x0 ? 1 : 0)))) + 0x8));  /* 0x100d7ed04 */
    t5 = ((*(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101dec578, (a1 == 0x0 ? 1 : 0)))) + 0x8)) == 0x0 ? t3 : *(uint32_t *)(*(uint64_t *)(ax_dispatch(0x101dec578, (a1 == 0x0 ? 1 : 0)))));  /* 0x100d7ed08 */
    *(uint64_t *)(a0) = t4;  /* 0x100d7ed0c */
    goto L_100d7ecb0;  /* 0x100d7ed14 */
L_100d7ed18:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081824)) == 0x0)) {
        *(uint64_t *)(0x102081824) = 0x1;  /* 0x100d7eda0 */
        /* decoy store removed: slot never read */
        if ((x0 > 0x0)) goto L_100d806f4;  /* 0x100d7edc0 */
        goto L_100d80780;  /* 0x100d7edc4 */
    }
    *(uint64_t *)(0x101dba920) = 0x630efd27;  /* 0x100d7edfc */
    *(uint64_t *)(0x101dba920 + 0x8) = 0x1b6961247;  /* 0x100d7edfc */
    *(uint64_t *)(0x101dba920 + 0x8) = 0xed3b70ff;  /* 0x100d7ee38 */
    *(uint64_t *)(0x101dba920 + 0x10) = 0x130e0fbb2;  /* 0x100d7ee38 */
    *(uint64_t *)(0x101dba920 + 0x10) = 0xc79a971f;  /* 0x100d7ee60 */
    *(uint64_t *)(0x101dba920 + 0x18) = 0x1b3ecfff3;  /* 0x100d7ee60 */
    *(uint64_t *)(0x101dba920 + 0x18) = 0x26a1e7e8;  /* 0x100d7ee80 */
    *(uint64_t *)(0x101dba920 + 0x20) = 0x12c18f9e4;  /* 0x100d7ee80 */
    *(uint64_t *)(0x101dba920 + 0x20) = 0x8ad958cf;  /* 0x100d7eea0 */
    *(uint64_t *)(0x101dba920 + 0x28) = 0xb1c03fd5;  /* 0x100d7eea0 */
    *(uint64_t *)(0x101dba920 + 0x28) = 0x6ffa6e7d;  /* 0x100d7eec8 */
    *(uint64_t *)(0x101dba920 + 0x30) = 0xe4d40e9;  /* 0x100d7eec8 */
    *(uint64_t *)(0x101dba920 + 0x30) = 0x4d43cfd0;  /* 0x100d7eefc */
    *(uint64_t *)(0x101dba920 + 0x38) = 0xa22887b0;  /* 0x100d7eefc */
    *(uint64_t *)(0x101dba920 + 0x38) = 0xac78bf27;  /* 0x100d7ef2c */
    *(uint64_t *)(0x101dba920 + 0x40) = 0x9ff40617;  /* 0x100d7ef2c */
    *(uint64_t *)(0x101dba920 + 0x40) = 0x105ec76f;  /* 0x100d7ef54 */
    *(uint64_t *)(0x101dba920 + 0x48) = 0xd190c260;  /* 0x100d7ef54 */
    *(uint64_t *)(0x101dba920 + 0x48) = 0xf165b798;  /* 0x100d7ef74 */
    *(uint64_t *)(0x101dba920 + 0x50) = 0x5812d253;  /* 0x100d7ef74 */
    *(uint64_t *)(0x101dba920 + 0x50) = 0xffffffff283baf8f;  /* 0x100d7efa0 */
    *(uint64_t *)(0x101dba920 + 0x58) = 0xb1c0daac;  /* 0x100d7efa0 */
    *(uint64_t *)(0x101dba920 + 0x58) = 0x2dc43ed7;  /* 0x100d7efd0 */
    *(uint64_t *)(0x101dba920 + 0x60) = 0xd98470e2;  /* 0x100d7efd0 */
    *(uint64_t *)(0x101dba920 + 0x60) = 0x9a879fa0;  /* 0x100d7f004 */
    *(uint64_t *)(0x101dba920 + 0x68) = 0x8e786063;  /* 0x100d7f004 */
    *(uint64_t *)(0x101dba920 + 0x68) = 0x7bbcef57;  /* 0x100d7f02c */
    *(uint64_t *)(0x101dba920 + 0x70) = 0x258de928;  /* 0x100d7f02c */
    *(uint64_t *)(0x101dba920 + 0x70) = 0x5d1d08bf;  /* 0x100d7f04c */
    *(uint64_t *)(0x101dba920 + 0x78) = 0xbbfffe75;  /* 0x100d7f04c */
    *(uint64_t *)(0x101dba920 + 0x78) = 0xfe67f8ea;  /* 0x100d7f084 */
    *(uint64_t *)(0x101dba920 + 0x80) = 0x6844aa4e;  /* 0x100d7f084 */
    *(uint64_t *)(0x101dba920 + 0x80) = 0x20bd8ede;  /* 0x100d7f0b4 */
    *(uint64_t *)(0x101dba920 + 0x88) = 0x2004000e;  /* 0x100d7f0b4 */
    *(uint64_t *)(0x101dba920 + 0x88) = 0xc186fe29;  /* 0x100d7f0e8 */
    *(uint64_t *)(0x101dba920 + 0x90) = 0x832e4469;  /* 0x100d7f0e8 */
    *(uint64_t *)(0x101dba920 + 0x90) = 0xe7bfdfe3;  /* 0x100d7f120 */
    *(uint64_t *)(0x101dba920 + 0x98) = 0xf2106a10;  /* 0x100d7f120 */
    *(uint64_t *)(0x101dba920 + 0x98) = 0x61c6936;  /* 0x100d7f140 */
    *(uint64_t *)(0x101dba920 + 0xa0) = 0xcf7b42cd;  /* 0x100d7f140 */
    *(uint64_t *)(0x101dba920 + 0xa0) = 0xaa64d611;  /* 0x100d7f160 */
    *(uint64_t *)(0x101dba920 + 0xa8) = 0x1c6003da;  /* 0x100d7f160 */
    *(uint64_t *)(0x101dba920 + 0xa8) = 0x16502c25;  /* 0x100d7f18c */
    *(uint64_t *)(0x101dba920 + 0xb0) = 0xadb2f484;  /* 0x100d7f18c */
    *(uint64_t *)(0x101dba920 + 0xb0) = 0x6dfe410e;  /* 0x100d7f1b4 */
    *(uint64_t *)(0x101dba920 + 0xb8) = 0xbe8a793e;  /* 0x100d7f1b4 */
    *(uint64_t *)(0x101dba920 + 0xb8) = 0x8cc531f9;  /* 0x100d7f1dc */
    *(uint64_t *)(0x101dba920 + 0xc0) = 0xf5def75f;  /* 0x100d7f1dc */
    *(uint64_t *)(0x101dba920 + 0xc0) = 0x30e349b1;  /* 0x100d7f1fc */
    *(uint64_t *)(0x101dba920 + 0xc8) = 0xb41ab931;  /* 0x100d7f1fc */
    *(uint64_t *)(0x101dba920 + 0xc8) = 0xd5dcfbfe;  /* 0x100d7f238 */
    *(uint64_t *)(0x101dba920 + 0xd0) = 0x3954a4cb;  /* 0x100d7f238 */
    *(uint64_t *)(0x101dba920 + 0xd0) = 0xf779deae;  /* 0x100d7f260 */
    *(uint64_t *)(0x101dba920 + 0xd8) = 0x3bef33ef;  /* 0x100d7f260 */
    *(uint64_t *)(0x101dba920 + 0xd8) = 0xb766aef9;  /* 0x100d7f288 */
    *(uint64_t *)(0x101dba920 + 0xe0) = 0xd993016e;  /* 0x100d7f288 */
    *(uint64_t *)(0x101dba920 + 0xe0) = 0xfb7e3bff;  /* 0x100d7f2bc */
    *(uint64_t *)(0x101dba920 + 0xe8) = 0xffffffffede37f88;  /* 0x100d7f2bc */
    *(uint64_t *)(0x101dba920 + 0xe8) = 0x5b016189;  /* 0x100d7f2e4 */
    *(uint64_t *)(0x101dba920 + 0xf0) = 0x9bcf2e7e;  /* 0x100d7f2e4 */
    *(uint64_t *)(0x101dba920 + 0xf0) = 0xffffffff825f799e;  /* 0x100d7f310 */
    *(uint64_t *)(0x101dba920 + 0xf8) = 0x206f3cea;  /* 0x100d7f310 */
    *(uint64_t *)(0x101dba920 + 0xf8) = 0x9c9bf696;  /* 0x100d7f330 */
    *(uint64_t *)(0x101dba920 + 0x100) = 0x800a3dac;  /* 0x100d7f330 */
    *(uint64_t *)(0x101dba920 + 0x100) = 0xd77f3fbe;  /* 0x100d7f34c */
    *(uint64_t *)(0x101dba920 + 0x104) = 0xb3109ebf;  /* 0x100d7f360 */
    *(uint64_t *)(0x101dba920 + 0x108) = 0xa0406d4b;  /* 0x100d7f384 */
    *(uint64_t *)(0x101dba920 + 0x10c) = 0x522bee48;  /* 0x100d7f398 */
    *(uint64_t *)(0x101dba920 + 0x110) = 0xc1efa625;  /* 0x100d7f3bc */
    *(uint64_t *)(0x101dba920 + 0x114) = 0x7dfa09e1;  /* 0x100d7f3d8 */
    *(uint64_t *)(0x101dba920 + 0x118) = 0x67dafa54;  /* 0x100d7f3ec */
    *(uint64_t *)(0x101dba920 + 0x11c) = 0x95b17957;  /* 0x100d7f408 */
    *(uint64_t *)(0x101dba920 + 0x120) = 0xcba24573;  /* 0x100d7f41c */
    *(uint64_t *)(0x101dba920 + 0x124) = 0x39c9c670;  /* 0x100d7f440 */
    *(uint64_t *)(0x101dba920 + 0x128) = 0x2a993584;  /* 0x100d7f454 */
    *(uint64_t *)(0x101dba920 + 0x12c) = 0xd8f2b687;  /* 0x100d7f468 */
    *(uint64_t *)(0x101dba920 + 0x130) = 0xc38d26c;  /* 0x100d7f47c */
    *(uint64_t *)(0x101dba920 + 0x134) = 0xfff77bff;  /* 0x100d7f498 */
    *(uint64_t *)(0x101dba920 + 0x138) = 0xed03a29b;  /* 0x100d7f4ac */
    *(uint64_t *)(0x101dba920 + 0x13c) = 0x1f682198;  /* 0x100d7f4c0 */
    *(uint64_t *)(0x101dba920 + 0x140) = 0x5125dad3;  /* 0x100d7f4e4 */
    *(uint64_t *)(0x101dba920 + 0x144) = 0x4ed95902;  /* 0x100d7f504 */
    *(uint64_t *)(0x101dba920 + 0x148) = 0xffffffff4fe155db;  /* 0x100d7f524 */
    *(uint64_t *)(0x101dba920 + 0x14c) = 0x42752927;  /* 0x100d7f548 */
    *(uint64_t *)(0x101dba920 + 0x150) = 0x96bf4dcc;  /* 0x100d7f55c */
    *(uint64_t *)(0x101dba920 + 0x154) = 0x64d4cecf;  /* 0x100d7f570 */
    *(uint64_t *)(0x101dba920 + 0x158) = 0x77843d3b;  /* 0x100d7f584 */
    *(uint64_t *)(0x101dba920 + 0x15c) = 0x85efbe38;  /* 0x100d7f598 */
    *(uint64_t *)(0x101dba920 + 0x160) = 0xdbfc821c;  /* 0x100d7f5c0 */
    *(uint64_t *)(0x101dba920 + 0x164) = 0xffffffffd668fee0;  /* 0x100d7f5e0 */
    *(uint64_t *)(0x101dba920 + 0x168) = 0x3ac7f2eb;  /* 0x100d7f5f4 */
    *(uint64_t *)(0x101dba920 + 0x16c) = 0xc8ac71e8;  /* 0x100d7f608 */
    *(uint64_t *)(0x101dba920 + 0x170) = 0x1c661503;  /* 0x100d7f630 */
    *(uint64_t *)(0x101dba920 + 0x174) = 0xee0d9600;  /* 0x100d7f644 */
    *(uint64_t *)(0x101dba920 + 0x178) = 0xfffde5f7;  /* 0x100d7f660 */
    *(uint64_t *)(0x101dba920 + 0x17c) = 0xf36e6f7;  /* 0x100d7f674 */
    *(uint64_t *)(0x101dba920 + 0x180) = 0x61c69362;  /* 0x100d7f688 */
    *(uint64_t *)(0x101dba920 + 0x184) = 0x93ad1061;  /* 0x100d7f69c */
    *(uint64_t *)(0x101dba920 + 0x188) = 0x80fde395;  /* 0x100d7f6b0 */
    *(uint64_t *)(0x101dba920 + 0x18c) = 0x72966096;  /* 0x100d7f6c4 */
    *(uint64_t *)(0x101dba920 + 0x190) = 0xa65c047d;  /* 0x100d7f6ec */
    *(uint64_t *)(0x101dba920 + 0x194) = 0x5437877e;  /* 0x100d7f700 */
    *(uint64_t *)(0x101dba920 + 0x198) = 0xdf77fddf;  /* 0x100d7f71c */
    *(uint64_t *)(0x101dba920 + 0x19c) = 0xb50cf789;  /* 0x100d7f730 */
    *(uint64_t *)(0x101dba920 + 0x1a0) = 0xeb1fcbad;  /* 0x100d7f744 */
    *(uint64_t *)(0x101dba920 + 0x1a4) = 0x197448ae;  /* 0x100d7f760 */
    *(uint64_t *)(0x101dba920 + 0x1a8) = 0xbf35bbfa;  /* 0x100d7f77c */
    *(uint64_t *)(0x101dba920 + 0x1ac) = 0xf84f3859;  /* 0x100d7f790 */
    *(uint64_t *)(0x101dba920 + 0x1b0) = 0x7df75cba;  /* 0x100d7f7ac */
    *(uint64_t *)(0x101dba920 + 0x1b4) = 0xdeeedfb1;  /* 0x100d7f7c0 */
    *(uint64_t *)(0x101dba920 + 0x1b8) = 0xcdbe2c45;  /* 0x100d7f7d4 */
    *(uint64_t *)(0x101dba920 + 0x1bc) = 0x3fd5af46;  /* 0x100d7f7fc */
    *(uint64_t *)(0x101dba920 + 0x1c0) = 0x759a7fed;  /* 0x100d7f818 */
    *(uint64_t *)(0x101dba920 + 0x1c4) = 0x83f3d70e;  /* 0x100d7f82c */
    *(uint64_t *)(0x101dba920 + 0x1c8) = 0x90a324fa;  /* 0x100d7f840 */
    *(uint64_t *)(0x101dba920 + 0x1cc) = 0x62c8a7f9;  /* 0x100d7f854 */
    *(uint64_t *)(0x101dba920 + 0x1d0) = 0xb602c312;  /* 0x100d7f868 */
    *(uint64_t *)(0x101dba920 + 0x1d4) = 0x44694011;  /* 0x100d7f87c */
    *(uint64_t *)(0x101dba920 + 0x1d8) = 0x5739b3e5;  /* 0x100d7f890 */
    *(uint64_t *)(0x101dba920 + 0x1dc) = 0xffffffff5aadcf19;  /* 0x100d7f8b0 */
    *(uint64_t *)(0x101dba920 + 0x1e0) = 0xfb410cc2;  /* 0x100d7f8cc */
    *(uint64_t *)(0x101dba920 + 0x1e4) = 0xfffffffff6d5703e;  /* 0x100d7f8ec */
    *(uint64_t *)(0x101dba920 + 0x1e8) = 0x1a7a7c35;  /* 0x100d7f900 */
    *(uint64_t *)(0x101dba920 + 0x1ec) = 0xe811ff36;  /* 0x100d7f914 */
    *(uint64_t *)(0x101dba920 + 0x1f0) = 0x3cdb9bdd;  /* 0x100d7f928 */
    *(uint64_t *)(0x101dba920 + 0x1f4) = 0xceb018de;  /* 0x100d7f944 */
    *(uint64_t *)(0x101dba920 + 0x1f8) = 0xe97d7bce;  /* 0x100d7f968 */
    *(uint64_t *)(0x101dba920 + 0x1fc) = 0x2f8b6829;  /* 0x100d7f97c */
    *(uint64_t *)(0x101dba920 + 0x200) = 0x82f63b78;  /* 0x100d7f990 */
    *(uint64_t *)(0x101dba920 + 0x204) = 0x709db87b;  /* 0x100d7f9a4 */
    *(uint64_t *)(0x101dba920 + 0x208) = 0x63cd4b8f;  /* 0x100d7f9b8 */
    *(uint64_t *)(0x101dba920 + 0x20c) = 0x91a6c88c;  /* 0x100d7f9e0 */
    *(uint64_t *)(0x101dba920 + 0x210) = 0x456cac67;  /* 0x100d7f9f4 */
    *(uint64_t *)(0x101dba920 + 0x214) = 0xb76f7f77;  /* 0x100d7fa10 */
    *(uint64_t *)(0x101dba920 + 0x218) = 0xa457dc90;  /* 0x100d7fa38 */
    *(uint64_t *)(0x101dba920 + 0x21c) = 0x5641cd93;  /* 0x100d7fa5c */
    *(uint64_t *)(0x101dba920 + 0x220) = 0x82f63b7;  /* 0x100d7fa78 */
    *(uint64_t *)(0x101dba920 + 0x224) = 0xffe4e3bc;  /* 0x100d7fa94 */
    *(uint64_t *)(0x101dba920 + 0x228) = 0xf93cfb77;  /* 0x100d7fab0 */
    *(uint64_t *)(0x101dba920 + 0x22c) = 0x1b7f9043;  /* 0x100d7fac4 */
    *(uint64_t *)(0x101dba920 + 0x230) = 0xcfb5f4a8;  /* 0x100d7fad8 */
    *(uint64_t *)(0x101dba920 + 0x234) = 0x3ddf77ef;  /* 0x100d7faf4 */
    *(uint64_t *)(0x101dba920 + 0x238) = 0x2e8e845f;  /* 0x100d7fb08 */
    *(uint64_t *)(0x101dba920 + 0x23c) = 0xdce5075c;  /* 0x100d7fb1c */
    *(uint64_t *)(0x101dba920 + 0x240) = 0x92a8fc17;  /* 0x100d7fb30 */
    *(uint64_t *)(0x101dba920 + 0x244) = 0xfeef7f77;  /* 0x100d7fb4c */
    *(uint64_t *)(0x101dba920 + 0x248) = 0x73938ce0;  /* 0x100d7fb74 */
    *(uint64_t *)(0x101dba920 + 0x24c) = 0x81f80fe3;  /* 0x100d7fb88 */
    *(uint64_t *)(0x101dba920 + 0x250) = 0x55326b08;  /* 0x100d7fb9c */
    *(uint64_t *)(0x101dba920 + 0x254) = 0xa759e80b;  /* 0x100d7fbc4 */
    *(uint64_t *)(0x101dba920 + 0x258) = 0xb4091bff;  /* 0x100d7fbd8 */
    *(uint64_t *)(0x101dba920 + 0x25c) = 0x1f3fd5b3;  /* 0x100d7fbfc */
    *(uint64_t *)(0x101dba920 + 0x260) = 0x99f7bffc;  /* 0x100d7fc18 */
    *(uint64_t *)(0x101dba920 + 0x264) = 0xea1a27db;  /* 0x100d7fc40 */
    *(uint64_t *)(0x101dba920 + 0x268) = 0xffffffff06b52bd0;  /* 0x100d7fc60 */
    *(uint64_t *)(0x101dba920 + 0x26c) = 0xb21572c;  /* 0x100d7fc74 */
    *(uint64_t *)(0x101dba920 + 0x270) = 0xdfef33ff;  /* 0x100d7fc90 */
    *(uint64_t *)(0x101dba920 + 0x274) = 0x2d80b0c4;  /* 0x100d7fcb8 */
    *(uint64_t *)(0x101dba920 + 0x278) = 0x3ed04330;  /* 0x100d7fce0 */
    *(uint64_t *)(0x101dba920 + 0x27c) = 0xccbbc033;  /* 0x100d7fd08 */
    *(uint64_t *)(0x101dba920 + 0x280) = 0xa24bb5a6;  /* 0x100d7fd1c */
    *(uint64_t *)(0x101dba920 + 0x284) = 0x502036a5;  /* 0x100d7fd38 */
    *(uint64_t *)(0x101dba920 + 0x288) = 0x4370c551;  /* 0x100d7fd5c */
    *(uint64_t *)(0x101dba920 + 0x28c) = 0xb11b4652;  /* 0x100d7fd70 */
    *(uint64_t *)(0x101dba920 + 0x290) = 0x65d122b9;  /* 0x100d7fd98 */
    *(uint64_t *)(0x101dba920 + 0x294) = 0x97baa1ba;  /* 0x100d7fdac */
    *(uint64_t *)(0x101dba920 + 0x298) = 0x84ea524e;  /* 0x100d7fdc0 */
    *(uint64_t *)(0x101dba920 + 0x29c) = 0x7681d14d;  /* 0x100d7fde4 */
    *(uint64_t *)(0x101dba920 + 0x2a0) = 0x2892ed69;  /* 0x100d7fdf8 */
    *(uint64_t *)(0x101dba920 + 0x2a4) = 0xdaf96e6a;  /* 0x100d7fe0c */
    *(uint64_t *)(0x101dba920 + 0x2a8) = 0xc9a99d9e;  /* 0x100d7fe30 */
    *(uint64_t *)(0x101dba920 + 0x2ac) = 0xbbe37ebd;  /* 0x100d7fe4c */
    *(uint64_t *)(0x101dba920 + 0x2b0) = 0xef087a76;  /* 0x100d7fe60 */
    *(uint64_t *)(0x101dba920 + 0x2b4) = 0x1d63f975;  /* 0x100d7fe74 */
    *(uint64_t *)(0x101dba920 + 0x2b8) = 0xe330a81;  /* 0x100d7fe88 */
    *(uint64_t *)(0x101dba920 + 0x2bc) = 0xfc588982;  /* 0x100d7fea4 */
    *(uint64_t *)(0x101dba920 + 0x2c0) = 0xb21572c9;  /* 0x100d7fecc */
    *(uint64_t *)(0x101dba920 + 0x2c4) = 0x407ef1ca;  /* 0x100d7fee8 */
    *(uint64_t *)(0x101dba920 + 0x2c8) = 0x532e023e;  /* 0x100d7ff10 */
    *(uint64_t *)(0x101dba920 + 0x2cc) = 0xa145813d;  /* 0x100d7ff24 */
    *(uint64_t *)(0x101dba920 + 0x2d0) = 0x758fe5d6;  /* 0x100d7ff38 */
    *(uint64_t *)(0x101dba920 + 0x2d4) = 0x87e466d5;  /* 0x100d7ff4c */
    *(uint64_t *)(0x101dba920 + 0x2d8) = 0x94b49521;  /* 0x100d7ff60 */
    *(uint64_t *)(0x101dba920 + 0x2dc) = 0x66df1622;  /* 0x100d7ff74 */
    *(uint64_t *)(0x101dba920 + 0x2e0) = 0x38cc2a06;  /* 0x100d7ff88 */
    *(uint64_t *)(0x101dba920 + 0x2e4) = 0xcaa7a905;  /* 0x100d7ff9c */
    *(uint64_t *)(0x101dba920 + 0x2e8) = 0xa94d8fae;  /* 0x100d7ffbc */
    *(uint64_t *)(0x101dba920 + 0x2ec) = 0x2b9cd9f2;  /* 0x100d7ffe4 */
    *(uint64_t *)(0x101dba920 + 0x2f0) = 0xff56bd19;  /* 0x100d7fff8 */
    *(uint64_t *)(0x101dba920 + 0x2f4) = 0xd3d3e1a;  /* 0x100d8000c */
    *(uint64_t *)(0x101dba920 + 0x2f8) = 0x9eedcffe;  /* 0x100d80028 */
    *(uint64_t *)(0x101dba920 + 0x2fc) = 0xec064eed;  /* 0x100d8003c */
    *(uint64_t *)(0x101dba920 + 0x300) = 0xffffffff251e94da;  /* 0x100d80064 */
    *(uint64_t *)(0x101dba920 + 0x304) = 0x31e6a5c7;  /* 0x100d80078 */
    *(uint64_t *)(0x101dba920 + 0x308) = 0x22b65633;  /* 0x100d8008c */
    *(uint64_t *)(0x101dba920 + 0x30c) = 0xd0ddd530;  /* 0x100d800a0 */
    *(uint64_t *)(0x101dba920 + 0x310) = 0xc737b5ff;  /* 0x100d800bc */
    *(uint64_t *)(0x101dba920 + 0x314) = 0xf67c32d8;  /* 0x100d800d0 */
    *(uint64_t *)(0x101dba920 + 0x318) = 0xe52cc12c;  /* 0x100d800e4 */
    *(uint64_t *)(0x101dba920 + 0x31c) = 0x1747422f;  /* 0x100d800f8 */
    *(uint64_t *)(0x101dba920 + 0x320) = 0x49547e0b;  /* 0x100d8010c */
    *(uint64_t *)(0x101dba920 + 0x324) = 0xbb7ffd1e;  /* 0x100d80128 */
    *(uint64_t *)(0x101dba920 + 0x328) = 0xfcff3ffc;  /* 0x100d80144 */
    *(uint64_t *)(0x101dba920 + 0x32c) = 0x5a048dff;  /* 0x100d80158 */
    *(uint64_t *)(0x101dba920 + 0x330) = 0x8ecee914;  /* 0x100d8016c */
    *(uint64_t *)(0x101dba920 + 0x334) = 0x95a40940;  /* 0x100d80190 */
    *(uint64_t *)(0x101dba920 + 0x338) = 0x6fff9df3;  /* 0x100d801ac */
    *(uint64_t *)(0x101dba920 + 0x33c) = 0x9d9e1ae0;  /* 0x100d801c0 */
    *(uint64_t *)(0x101dba920 + 0x340) = 0xffffffff2c2c1e54;  /* 0x100d801e0 */
    *(uint64_t *)(0x101dba920 + 0x344) = 0x21b862a8;  /* 0x100d801f4 */
    *(uint64_t *)(0x101dba920 + 0x348) = 0x7bfcd5fc;  /* 0x100d80210 */
    *(uint64_t *)(0x101dba920 + 0x34c) = 0xc083125f;  /* 0x100d80224 */
    *(uint64_t *)(0x101dba920 + 0x350) = 0x144976b4;  /* 0x100d80240 */
    *(uint64_t *)(0x101dba920 + 0x354) = 0xe622f5b7;  /* 0x100d80254 */
    *(uint64_t *)(0x101dba920 + 0x358) = 0xf5720643;  /* 0x100d80270 */
    *(uint64_t *)(0x101dba920 + 0x35c) = 0x7198540;  /* 0x100d80284 */
    *(uint64_t *)(0x101dba920 + 0x360) = 0x590ab964;  /* 0x100d802ac */
    *(uint64_t *)(0x101dba920 + 0x364) = 0xabeb3b7f;  /* 0x100d802c8 */
    *(uint64_t *)(0x101dba920 + 0x368) = 0xb831c993;  /* 0x100d802e4 */
    *(uint64_t *)(0x101dba920 + 0x36c) = 0xc93300a6;  /* 0x100d80304 */
    *(uint64_t *)(0x101dba920 + 0x370) = 0x9e902e7b;  /* 0x100d8032c */
    *(uint64_t *)(0x101dba920 + 0x374) = 0x6cfbad78;  /* 0x100d80340 */
    *(uint64_t *)(0x101dba920 + 0x378) = 0x7fab5e8c;  /* 0x100d80354 */
    *(uint64_t *)(0x101dba920 + 0x37c) = 0x8dc0dd8f;  /* 0x100d8037c */
    *(uint64_t *)(0x101dba920 + 0x380) = 0xe330a81a;  /* 0x100d803a4 */
    *(uint64_t *)(0x101dba920 + 0x384) = 0x115b2b19;  /* 0x100d803b8 */
    *(uint64_t *)(0x101dba920 + 0x388) = 0x530cf390;  /* 0x100d803dc */
    *(uint64_t *)(0x101dba920 + 0x38c) = 0xf0605bee;  /* 0x100d803f0 */
    *(uint64_t *)(0x101dba920 + 0x390) = 0x2dfb3f9f;  /* 0x100d8040c */
    *(uint64_t *)(0x101dba920 + 0x394) = 0xd6c1bc06;  /* 0x100d80420 */
    *(uint64_t *)(0x101dba920 + 0x398) = 0xc5914ff2;  /* 0x100d80434 */
    *(uint64_t *)(0x101dba920 + 0x39c) = 0x7ffecff9;  /* 0x100d80450 */
    *(uint64_t *)(0x101dba920 + 0x3a0) = 0xfffdf5d5;  /* 0x100d8046c */
    *(uint64_t *)(0x101dba920 + 0x3a4) = 0x9b9673f7;  /* 0x100d80488 */
    *(uint64_t *)(0x101dba920 + 0x3a8) = 0xecf2b72a;  /* 0x100d804a4 */
    *(uint64_t *)(0x101dba920 + 0x3ac) = 0x7ab90321;  /* 0x100d804cc */
    *(uint64_t *)(0x101dba920 + 0x3b0) = 0xae7367ca;  /* 0x100d804e0 */
    *(uint64_t *)(0x101dba920 + 0x3b4) = 0xfc5ffced;  /* 0x100d804fc */
    *(uint64_t *)(0x101dba920 + 0x3b8) = 0x4f48173d;  /* 0x100d80510 */
    *(uint64_t *)(0x101dba920 + 0x3bc) = 0xbd23943e;  /* 0x100d8052c */
    *(uint64_t *)(0x101dba920 + 0x3c0) = 0xf36e6f75;  /* 0x100d80540 */
    *(uint64_t *)(0x101dba920 + 0x3c4) = 0x105ec76;  /* 0x100d8055c */
    *(uint64_t *)(0x101dba920 + 0x3c8) = 0x5a553ff7;  /* 0x100d80578 */
    *(uint64_t *)(0x101dba920 + 0x3cc) = 0xe03e9c81;  /* 0x100d8058c */
    *(uint64_t *)(0x101dba920 + 0x3d0) = 0x34f4f86a;  /* 0x100d805a8 */
    *(uint64_t *)(0x101dba920 + 0x3d4) = 0xffbf7feb;  /* 0x100d805c4 */
    *(uint64_t *)(0x101dba920 + 0x3d8) = 0xd5cf889d;  /* 0x100d805d8 */
    *(uint64_t *)(0x101dba920 + 0x3dc) = 0x27a40b9e;  /* 0x100d805ec */
    *(uint64_t *)(0x101dba920 + 0x3e0) = 0x79b737ba;  /* 0x100d80600 */
    *(uint64_t *)(0x101dba920 + 0x3e4) = 0x8bdcb4b9;  /* 0x100d80628 */
    *(uint64_t *)(0x101dba920 + 0x3e8) = 0x988c474d;  /* 0x100d80644 */
    *(uint64_t *)(0x101dba920 + 0x3ec) = 0x6ff7decf;  /* 0x100d80660 */
    *(uint64_t *)(0x101dba920 + 0x3f0) = 0xfeede7bf;  /* 0x100d8067c */
    *(uint64_t *)(0x101dba920 + 0x3f4) = 0x4c4623a6;  /* 0x100d80690 */
    *(uint64_t *)(0x101dba920 + 0x3f8) = 0x5f16d052;  /* 0x100d806b4 */
    *(uint64_t *)(0x101dba920 + 0x3fc) = 0xad7d5351;  /* 0x100d806c8 */
    *(uint64_t *)((0 == x0 ? x0 - 0x1 : 0) + x0) = 0x1;  /* 0x100d806d0 */
    /* decoy store removed: slot never read */
    if ((x0 > 0x0)) goto L_100d806f4;  /* 0x100d806f0 */
    goto L_100d7edc4;  /* 0x100d806f0 */
    v12_708 = (*(uint8_t *)(((0 == x0 ? x0 - 0x1 : 0) + 0x1) + -0x1)) & ~ (a2 & 0xff) ^ (*(uint8_t *)(((0 == x0 ? x0 - 0x1 : 0) + 0x1) + -0x1));  /* 0x100d80708 */
    /* decoy store removed: slot never read */
    if ((((0 == x0 ? x0 - 0x1 : 0) + 0x1) < ((0 == x0 ? x0 - 0x1 : 0) + x0))) goto L_100d8073c;  /* 0x100d80738 */
    goto L_100d8077c;  /* 0x100d80738 */
    v12_73c = ((*(uint32_t *)((0x101dba920) + (((*(uint8_t *)(((0 == x0 ? x0 - 0x1 : 0) + 0x1) + -0x1)) - v12_708) + a2))) ^ a2) & 0xff;  /* 0x100d8073c */
    v12_748 = (*(uint8_t *)((((0 == x0 ? x0 - 0x1 : 0) + 0x1) + 0x1) + -0x1)) & ~ (v12_73c ^ (*(uint8_t *)((((0 == x0 ? x0 - 0x1 : 0) + 0x1) + 0x1) + -0x1)));  /* 0x100d80748 */
    v12_750 = ((*(uint8_t *)((((0 == x0 ? x0 - 0x1 : 0) + 0x1) + 0x1) + -0x1)) - v12_748) + ((*(uint32_t *)((0x101dba920) + (((*(uint8_t *)(((0 == x0 ? x0 - 0x1 : 0) + 0x1) + -0x1)) - v12_708) + a2))) ^ a2);  /* 0x100d80750 */
    v10_758 = (*(uint32_t *)((0x101dba920) + (v12_750))) ^ ((*(uint32_t *)((0x101dba920) + (((*(uint8_t *)(((0 == x0 ? x0 - 0x1 : 0) + 0x1) + -0x1)) - v12_708) + a2))) ^ a2);  /* 0x100d80758 */
    /* decoy store removed: slot never read */
    if (((((0 == x0 ? x0 - 0x1 : 0) + 0x1) + 0x1) < ((0 == x0 ? x0 - 0x1 : 0) + x0))) goto L_100d8073c;  /* 0x100d80778 */
L_100d80780:;
    return (uint64_t)v10_758;  /* 0x100d80788 */
L_100d8078c:;
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x140) + 0x88) + 0x20) = 0x101dec5b8;  /* 0x100d807a4 */
    /* decoy store removed: slot never read */
    v11_7bc = *(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x140) + 0x88) + 0x20)) + (((*(uint32_t *)(0x102081828)) == 0x0 ? 1 : 0)));  /* 0x100d807bc */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x140) + 0x88) + 0x10) = 0x101dd9c30;  /* 0x100d807c8 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x140) + 0x88) = 0x101dec5c8;  /* 0x100d807dc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(v11_7bc);  /* runtime-computed target */  /* 0x100d8084c */
    return 0;  /* 0x100d8084c */
    *(uint64_t *)(0x101dbb120) = 0x0;  /* 0x100d8088c */
    *(uint64_t *)(0x101dbb120 + 0x8) = 0xab20ec77;  /* 0x100d8088c */
    *(uint64_t *)(0x101dbb120 + 0x8) = 0xe13b70f7;  /* 0x100d808c8 */
    *(uint64_t *)(0x101dbb120 + 0x10) = 0xeb63fdff;  /* 0x100d808c8 */
    *(uint64_t *)(0x101dbb120 + 0x10) = 0xffffffff386568e0;  /* 0x100d808fc */
    *(uint64_t *)(0x101dbb120 + 0x18) = 0x9c57459a;  /* 0x100d808fc */
    *(uint64_t *)(0x101dbb120 + 0x18) = 0x26a1e7e8;  /* 0x100d8091c */
    *(uint64_t *)(0x101dbb120 + 0x20) = 0x1727629b;  /* 0x100d8091c */
    *(uint64_t *)(0x101dbb120 + 0x20) = 0xffffffff7526a730;  /* 0x100d80950 */
    *(uint64_t *)(0x101dbb120 + 0x28) = 0x7229a3d4;  /* 0x100d80950 */
    *(uint64_t *)(0x101dbb120 + 0x28) = 0x6be22838;  /* 0x100d80978 */
    *(uint64_t *)(0x101dbb120 + 0x30) = 0xfffbe3fc;  /* 0x100d80978 */
    *(uint64_t *)(0x101dbb120 + 0x30) = 0xfdf7cff8;  /* 0x100d809a0 */
    *(uint64_t *)(0x101dbb120 + 0x38) = 0x25241f0c;  /* 0x100d809a0 */
    *(uint64_t *)(0x101dbb120 + 0x38) = 0xac78bf27;  /* 0x100d809d8 */
    *(uint64_t *)(0x101dbb120 + 0x40) = 0xa7e3becc;  /* 0x100d809d8 */
    *(uint64_t *)(0x101dbb120 + 0x40) = 0x105ec76f;  /* 0x100d80a00 */
    *(uint64_t *)(0x101dbb120 + 0x48) = 0xaff3becc;  /* 0x100d80a00 */
    *(uint64_t *)(0x101dbb120 + 0x48) = 0xf165b798;  /* 0x100d80a20 */
    *(uint64_t *)(0x101dbb120 + 0x50) = 0xf8cbeceb;  /* 0x100d80a20 */
    *(uint64_t *)(0x101dbb120 + 0x50) = 0xd7c45070;  /* 0x100d80a50 */
    *(uint64_t *)(0x101dbb120 + 0x58) = 0x297fca87;  /* 0x100d80a50 */
    *(uint64_t *)(0x101dbb120 + 0x58) = 0x36ff2087;  /* 0x100d80a7c */
    *(uint64_t *)(0x101dbb120 + 0x60) = 0xffffffff6fbd8a2f;  /* 0x100d80a7c */
    *(uint64_t *)(0x101dbb120 + 0x60) = 0x9a879fa0;  /* 0x100d80aac */
    *(uint64_t *)(0x101dbb120 + 0x68) = 0xffffffffbe0b40af;  /* 0x100d80aac */
    *(uint64_t *)(0x101dbb120 + 0x68) = 0x7bbcef57;  /* 0x100d80ad8 */
    *(uint64_t *)(0x101dbb120 + 0x70) = 0xfffffffff5d0ed1c;  /* 0x100d80ad8 */
    *(uint64_t *)(0x101dbb120 + 0x70) = 0x5d1d08bf;  /* 0x100d80b0c */
    *(uint64_t *)(0x101dbb120 + 0x78) = 0xfda6ae64;  /* 0x100d80b0c */
    *(uint64_t *)(0x101dbb120 + 0x78) = 0xbc267848;  /* 0x100d80b48 */
    *(uint64_t *)(0x101dbb120 + 0x80) = 0xddb7eef2;  /* 0x100d80b48 */
    *(uint64_t *)(0x101dbb120 + 0x80) = 0x20bd8ede;  /* 0x100d80b68 */
    *(uint64_t *)(0x101dbb120 + 0x88) = 0xc46ea525;  /* 0x100d80b68 */
    *(uint64_t *)(0x101dbb120 + 0x88) = 0xc186fe29;  /* 0x100d80b90 */
    *(uint64_t *)(0x101dbb120 + 0x90) = 0x13e408b4;  /* 0x100d80b90 */
    *(uint64_t *)(0x101dbb120 + 0x90) = 0xe72719c1;  /* 0x100d80bb8 */
    *(uint64_t *)(0x101dbb120 + 0x98) = 0x2098ffb1;  /* 0x100d80bb8 */
    *(uint64_t *)(0x101dbb120 + 0x98) = 0x61c6936;  /* 0x100d80bd8 */
    *(uint64_t *)(0x101dbb120 + 0xa0) = 0xd7929b68;  /* 0x100d80bd8 */
    *(uint64_t *)(0x101dbb120 + 0xa0) = 0xaa64d611;  /* 0x100d80c08 */
    *(uint64_t *)(0x101dbb120 + 0xa8) = 0xf1b6cefa;  /* 0x100d80c08 */
    *(uint64_t *)(0x101dbb120 + 0xa8) = 0xffffffffb4a05919;  /* 0x100d80c34 */
    *(uint64_t *)(0x101dbb120 + 0xb0) = 0x7e000ca4;  /* 0x100d80c34 */
    *(uint64_t *)(0x101dbb120 + 0xb0) = 0x6dfe410e;  /* 0x100d80c54 */
    *(uint64_t *)(0x101dbb120 + 0xb8) = 0x7d334b0e;  /* 0x100d80c54 */
    *(uint64_t *)(0x101dbb120 + 0xb8) = 0x9ecdf7f9;  /* 0x100d80c88 */
    *(uint64_t *)(0x101dbb120 + 0xc0) = 0xffffffffd2c04ecd;  /* 0x100d80c88 */
    *(uint64_t *)(0x101dbb120 + 0xc0) = 0x30e349b1;  /* 0x100d80ca8 */
    *(uint64_t *)(0x101dbb120 + 0xc8) = 0x9a3e609b;  /* 0x100d80ca8 */
    *(uint64_t *)(0x101dbb120 + 0xc8) = 0xd1d83946;  /* 0x100d80cd0 */
    *(uint64_t *)(0x101dbb120 + 0xd0) = 0xf5f7cfa3;  /* 0x100d80cd0 */
    *(uint64_t *)(0x101dbb120 + 0xd0) = 0xf779deae;  /* 0x100d80d08 */
    *(uint64_t *)(0x101dbb120 + 0xd8) = 0xcd1381f6;  /* 0x100d80d08 */
    *(uint64_t *)(0x101dbb120 + 0xd8) = 0x1642ae59;  /* 0x100d80d3c */
    *(uint64_t *)(0x101dbb120 + 0xe0) = 0xc7510ba0;  /* 0x100d80d3c */
    *(uint64_t *)(0x101dbb120 + 0xe0) = 0xfa7f117e;  /* 0x100d80d64 */
    *(uint64_t *)(0x101dbb120 + 0xe8) = 0x9ec55f4f;  /* 0x100d80d64 */
    *(uint64_t *)(0x101dbb120 + 0xe8) = 0x5b016189;  /* 0x100d80d8c */
    *(uint64_t *)(0x101dbb120 + 0xf0) = 0xa5150019;  /* 0x100d80d8c */
    *(uint64_t *)(0x101dbb120 + 0xf0) = 0x7da08661;  /* 0x100d80dac */
    *(uint64_t *)(0x101dbb120 + 0xf8) = 0x83f86901;  /* 0x100d80dac */
    *(uint64_t *)(0x101dbb120 + 0xf8) = 0xddbbf7df;  /* 0x100d80de0 */
    *(uint64_t *)(0x101dbb120 + 0x100) = 0xffffffff67757631;  /* 0x100d80de0 */
    *(uint64_t *)(0x101dbb120 + 0x100) = 0xf57fbfff;  /* 0x100d80dfc */
    *(uint64_t *)(0x101dbb120 + 0x104) = 0xb3109ebf;  /* 0x100d80e10 */
    *(uint64_t *)(0x101dbb120 + 0x108) = 0xa0406d4b;  /* 0x100d80e34 */
    *(uint64_t *)(0x101dbb120 + 0x10c) = 0x522bee48;  /* 0x100d80e48 */
    *(uint64_t *)(0x101dbb120 + 0x110) = 0xa7f5aae3;  /* 0x100d80e64 */
    *(uint64_t *)(0x101dbb120 + 0x114) = 0x748a09a0;  /* 0x100d80e80 */
    *(uint64_t *)(0x101dbb120 + 0x118) = 0x67dafa54;  /* 0x100d80ea8 */
    *(uint64_t *)(0x101dbb120 + 0x11c) = 0x95b17957;  /* 0x100d80ec4 */
    *(uint64_t *)(0x101dbb120 + 0x120) = 0xfbfef577;  /* 0x100d80ee0 */
    *(uint64_t *)(0x101dbb120 + 0x124) = 0x39c9c670;  /* 0x100d80f08 */
    *(uint64_t *)(0x101dbb120 + 0x128) = 0x2a993584;  /* 0x100d80f1c */
    *(uint64_t *)(0x101dbb120 + 0x12c) = 0xdbf7f6b7;  /* 0x100d80f38 */
    *(uint64_t *)(0x101dbb120 + 0x130) = 0xc38d26c;  /* 0x100d80f50 */
    *(uint64_t *)(0x101dbb120 + 0x134) = 0xfe53516f;  /* 0x100d80f64 */
    *(uint64_t *)(0x101dbb120 + 0x138) = 0xffffffff12fc5d64;  /* 0x100d80f84 */
    *(uint64_t *)(0x101dbb120 + 0x13c) = 0x1f682198;  /* 0x100d80fa8 */
    *(uint64_t *)(0x101dbb120 + 0x140) = 0xf77ffadf;  /* 0x100d80fc4 */
    *(uint64_t *)(0x101dbb120 + 0x144) = 0xffffffff7e03373f;  /* 0x100d80fec */
    *(uint64_t *)(0x101dbb120 + 0x148) = 0xb01eaa24;  /* 0x100d81008 */
    *(uint64_t *)(0x101dbb120 + 0x14c) = 0x42752927;  /* 0x100d8101c */
    *(uint64_t *)(0x101dbb120 + 0x150) = 0x96bf4dcc;  /* 0x100d81030 */
    *(uint64_t *)(0x101dbb120 + 0x154) = 0x64d4cecf;  /* 0x100d81044 */
    *(uint64_t *)(0x101dbb120 + 0x158) = 0x7f847fff;  /* 0x100d81060 */
    *(uint64_t *)(0x101dbb120 + 0x15c) = 0x85efbe38;  /* 0x100d8107c */
    *(uint64_t *)(0x101dbb120 + 0x160) = 0xdbfc821c;  /* 0x100d81090 */
    *(uint64_t *)(0x101dbb120 + 0x164) = 0xedbf633f;  /* 0x100d810ac */
    *(uint64_t *)(0x101dbb120 + 0x168) = 0x3ac7f2eb;  /* 0x100d810c0 */
    *(uint64_t *)(0x101dbb120 + 0x16c) = 0xc8ac71e8;  /* 0x100d810d4 */
    *(uint64_t *)(0x101dbb120 + 0x170) = 0x1ee6f737;  /* 0x100d810f0 */
    *(uint64_t *)(0x101dbb120 + 0x174) = 0xffcfb732;  /* 0x100d8110c */
    *(uint64_t *)(0x101dbb120 + 0x178) = 0xfd5d65f4;  /* 0x100d81120 */
    *(uint64_t *)(0x101dbb120 + 0x17c) = 0xf36e6f7;  /* 0x100d81134 */
    *(uint64_t *)(0x101dbb120 + 0x180) = 0x79dfbfe2;  /* 0x100d81150 */
    *(uint64_t *)(0x101dbb120 + 0x184) = 0xffffffff6c52ef9e;  /* 0x100d81170 */
    *(uint64_t *)(0x101dbb120 + 0x188) = 0x80fde395;  /* 0x100d81184 */
    *(uint64_t *)(0x101dbb120 + 0x18c) = 0xffffffff8d699f69;  /* 0x100d811a4 */
    *(uint64_t *)(0x101dbb120 + 0x190) = 0xb6dcb6fd;  /* 0x100d811c0 */
    *(uint64_t *)(0x101dbb120 + 0x194) = 0xffffffffabc87881;  /* 0x100d811e0 */
    *(uint64_t *)(0x101dbb120 + 0x198) = 0x4767748a;  /* 0x100d811f4 */
    *(uint64_t *)(0x101dbb120 + 0x19c) = 0xbf2df7cd;  /* 0x100d81210 */
    *(uint64_t *)(0x101dbb120 + 0x1a0) = 0xeb1fcbad;  /* 0x100d81224 */
    *(uint64_t *)(0x101dbb120 + 0x1a4) = 0xdff5ccfe;  /* 0x100d81240 */
    *(uint64_t *)(0x101dbb120 + 0x1a8) = 0xa24bb5a;  /* 0x100d81254 */
    *(uint64_t *)(0x101dbb120 + 0x1ac) = 0xf84f3859;  /* 0x100d8127c */
    *(uint64_t *)(0x101dbb120 + 0x1b0) = 0x2c855cb2;  /* 0x100d81290 */
    *(uint64_t *)(0x101dbb120 + 0x1b4) = 0xffefffb7;  /* 0x100d812ac */
    *(uint64_t *)(0x101dbb120 + 0x1b8) = 0xcdbe2c45;  /* 0x100d812c0 */
    *(uint64_t *)(0x101dbb120 + 0x1bc) = 0xffffffffc02a50b9;  /* 0x100d812e0 */
    *(uint64_t *)(0x101dbb120 + 0x1c0) = 0x7198540d;  /* 0x100d812fc */
    *(uint64_t *)(0x101dbb120 + 0x1c4) = 0x83f3d70e;  /* 0x100d81310 */
    *(uint64_t *)(0x101dbb120 + 0x1c8) = 0xbeb3e7fe;  /* 0x100d8132c */
    *(uint64_t *)(0x101dbb120 + 0x1cc) = 0x67eff7fd;  /* 0x100d81348 */
    *(uint64_t *)(0x101dbb120 + 0x1d0) = 0xb602c312;  /* 0x100d81364 */
    *(uint64_t *)(0x101dbb120 + 0x1d4) = 0x44694011;  /* 0x100d81378 */
    *(uint64_t *)(0x101dbb120 + 0x1d8) = 0x5739b3e5;  /* 0x100d8138c */
    *(uint64_t *)(0x101dbb120 + 0x1dc) = 0xa55230e6;  /* 0x100d813a0 */
    *(uint64_t *)(0x101dbb120 + 0x1e0) = 0xfb410cc2;  /* 0x100d813b4 */
    *(uint64_t *)(0x101dbb120 + 0x1e4) = 0x92a8fc1;  /* 0x100d813c8 */
    *(uint64_t *)(0x101dbb120 + 0x1e8) = 0x1a7a7c35;  /* 0x100d813dc */
    *(uint64_t *)(0x101dbb120 + 0x1ec) = 0xefb1ffb6;  /* 0x100d813f8 */
    *(uint64_t *)(0x101dbb120 + 0x1f0) = 0xbfdfdfdd;  /* 0x100d81414 */
    *(uint64_t *)(0x101dbb120 + 0x1f4) = 0xceb018de;  /* 0x100d81428 */
    *(uint64_t *)(0x101dbb120 + 0x1f8) = 0xdde0eb2a;  /* 0x100d8143c */
    *(uint64_t *)(0x101dbb120 + 0x1fc) = 0x2f8b6829;  /* 0x100d81450 */
    *(uint64_t *)(0x101dbb120 + 0x200) = 0x82f63b78;  /* 0x100d81464 */
    *(uint64_t *)(0x101dbb120 + 0x204) = 0x709db87b;  /* 0x100d81478 */
    *(uint64_t *)(0x101dbb120 + 0x208) = 0x63cd4b8f;  /* 0x100d8148c */
    *(uint64_t *)(0x101dbb120 + 0x20c) = 0x91a6c88c;  /* 0x100d814a0 */
    *(uint64_t *)(0x101dbb120 + 0x210) = 0x456cac67;  /* 0x100d814bc */
    *(uint64_t *)(0x101dbb120 + 0x214) = 0xb7072f64;  /* 0x100d814d8 */
    *(uint64_t *)(0x101dbb120 + 0x218) = 0xa457dc90;  /* 0x100d814fc */
    *(uint64_t *)(0x101dbb120 + 0x21c) = 0x563c5f93;  /* 0x100d81518 */
    *(uint64_t *)(0x101dbb120 + 0x220) = 0x82f63b7;  /* 0x100d8152c */
    *(uint64_t *)(0x101dbb120 + 0x224) = 0xfa44e0b4;  /* 0x100d81548 */
    *(uint64_t *)(0x101dbb120 + 0x228) = 0xe9141340;  /* 0x100d8155c */
    *(uint64_t *)(0x101dbb120 + 0x22c) = 0x1b7f9043;  /* 0x100d81570 */
    *(uint64_t *)(0x101dbb120 + 0x230) = 0xffffffff304a0b57;  /* 0x100d81590 */
    *(uint64_t *)(0x101dbb120 + 0x234) = 0x3dde77ab;  /* 0x100d815a4 */
    *(uint64_t *)(0x101dbb120 + 0x238) = 0x2e8e845f;  /* 0x100d815b8 */
    *(uint64_t *)(0x101dbb120 + 0x23c) = 0xffffffff231af8a3;  /* 0x100d815d8 */
    *(uint64_t *)(0x101dbb120 + 0x240) = 0x92a8fc17;  /* 0x100d815ec */
    *(uint64_t *)(0x101dbb120 + 0x244) = 0x60c37f14;  /* 0x100d81608 */
    *(uint64_t *)(0x101dbb120 + 0x248) = 0x73938ce0;  /* 0x100d81630 */
    *(uint64_t *)(0x101dbb120 + 0x24c) = 0x81f80fe3;  /* 0x100d81644 */
    *(uint64_t *)(0x101dbb120 + 0x250) = 0x55326b08;  /* 0x100d81658 */
    *(uint64_t *)(0x101dbb120 + 0x254) = 0xa759e80b;  /* 0x100d81674 */
    *(uint64_t *)(0x101dbb120 + 0x258) = 0xfe2b3bff;  /* 0x100d81690 */
    *(uint64_t *)(0x101dbb120 + 0x25c) = 0xe8f45ba4;  /* 0x100d816b4 */
    *(uint64_t *)(0x101dbb120 + 0x260) = 0x3bfba4d8;  /* 0x100d816d0 */
    *(uint64_t *)(0x101dbb120 + 0x264) = 0xffffffff15e5d824;  /* 0x100d816f0 */
    *(uint64_t *)(0x101dbb120 + 0x268) = 0xf94ad42f;  /* 0x100d81704 */
    *(uint64_t *)(0x101dbb120 + 0x26c) = 0xb21572c;  /* 0x100d8172c */
    *(uint64_t *)(0x101dbb120 + 0x270) = 0xffffffff2014cc38;  /* 0x100d8174c */
    *(uint64_t *)(0x101dbb120 + 0x274) = 0x2d80b0c4;  /* 0x100d81760 */
    *(uint64_t *)(0x101dbb120 + 0x278) = 0xffffffffc12fbccf;  /* 0x100d81780 */
    *(uint64_t *)(0x101dbb120 + 0x27c) = 0xccbbc033;  /* 0x100d817a4 */
    *(uint64_t *)(0x101dbb120 + 0x280) = 0xc77a5c3a;  /* 0x100d817c8 */
    *(uint64_t *)(0x101dbb120 + 0x284) = 0x502036a5;  /* 0x100d817e4 */
    *(uint64_t *)(0x101dbb120 + 0x288) = 0x6b7ff7db;  /* 0x100d81800 */
    *(uint64_t *)(0x101dbb120 + 0x28c) = 0xb11b4652;  /* 0x100d81814 */
    *(uint64_t *)(0x101dbb120 + 0x290) = 0x65d122b9;  /* 0x100d81828 */
    *(uint64_t *)(0x101dbb120 + 0x294) = 0xfffba7ff;  /* 0x100d81844 */
    *(uint64_t *)(0x101dbb120 + 0x298) = 0x84ea524e;  /* 0x100d8186c */
    *(uint64_t *)(0x101dbb120 + 0x29c) = 0x7681d14d;  /* 0x100d81880 */
    *(uint64_t *)(0x101dbb120 + 0x2a0) = 0x2892ed69;  /* 0x100d8189c */
    *(uint64_t *)(0x101dbb120 + 0x2a4) = 0xdaf96e6a;  /* 0x100d818b0 */
    *(uint64_t *)(0x101dbb120 + 0x2a8) = 0xc9a99d9e;  /* 0x100d818c4 */
    *(uint64_t *)(0x101dbb120 + 0x2ac) = 0x3bc21e9d;  /* 0x100d818e0 */
    *(uint64_t *)(0x101dbb120 + 0x2b0) = 0xef087a76;  /* 0x100d81908 */
    *(uint64_t *)(0x101dbb120 + 0x2b4) = 0x1d63f975;  /* 0x100d81924 */
    *(uint64_t *)(0x101dbb120 + 0x2b8) = 0xe330a81;  /* 0x100d81948 */
    *(uint64_t *)(0x101dbb120 + 0x2bc) = 0xfc588982;  /* 0x100d8195c */
    *(uint64_t *)(0x101dbb120 + 0x2c0) = 0xf77ffed9;  /* 0x100d81978 */
    *(uint64_t *)(0x101dbb120 + 0x2c4) = 0x141c931a;  /* 0x100d81998 */
    *(uint64_t *)(0x101dbb120 + 0x2c8) = 0x532e023e;  /* 0x100d819ac */
    *(uint64_t *)(0x101dbb120 + 0x2cc) = 0xa145813d;  /* 0x100d819c8 */
    *(uint64_t *)(0x101dbb120 + 0x2d0) = 0xff9fe5de;  /* 0x100d819e4 */
    *(uint64_t *)(0x101dbb120 + 0x2d4) = 0x87e466d5;  /* 0x100d819f8 */
    *(uint64_t *)(0x101dbb120 + 0x2d8) = 0x94b49521;  /* 0x100d81a14 */
    *(uint64_t *)(0x101dbb120 + 0x2dc) = 0x66df1622;  /* 0x100d81a28 */
    *(uint64_t *)(0x101dbb120 + 0x2e0) = 0x38cc2a06;  /* 0x100d81a3c */
    *(uint64_t *)(0x101dbb120 + 0x2e4) = 0xeaf7abef;  /* 0x100d81a58 */
    *(uint64_t *)(0x101dbb120 + 0x2e8) = 0xd9f75af1;  /* 0x100d81a6c */
    *(uint64_t *)(0x101dbb120 + 0x2ec) = 0x2fbef9f6;  /* 0x100d81a88 */
    *(uint64_t *)(0x101dbb120 + 0x2f0) = 0xff56bd19;  /* 0x100d81a9c */
    *(uint64_t *)(0x101dbb120 + 0x2f4) = 0x3d3dbf5e;  /* 0x100d81ab8 */
    *(uint64_t *)(0x101dbb120 + 0x2f8) = 0x1e6dcdee;  /* 0x100d81adc */
    *(uint64_t *)(0x101dbb120 + 0x2fc) = 0xec064eed;  /* 0x100d81af0 */
    *(uint64_t *)(0x101dbb120 + 0x300) = 0xf3cfeecc;  /* 0x100d81b0c */
    *(uint64_t *)(0x101dbb120 + 0x304) = 0x31e6a5c7;  /* 0x100d81b30 */
    *(uint64_t *)(0x101dbb120 + 0x308) = 0x22b65633;  /* 0x100d81b54 */
    *(uint64_t *)(0x101dbb120 + 0x30c) = 0xd0ddd530;  /* 0x100d81b68 */
    *(uint64_t *)(0x101dbb120 + 0x310) = 0x584638df;  /* 0x100d81b8c */
    *(uint64_t *)(0x101dbb120 + 0x314) = 0xf67c32d8;  /* 0x100d81ba0 */
    *(uint64_t *)(0x101dbb120 + 0x318) = 0xe52cc12c;  /* 0x100d81bb4 */
    *(uint64_t *)(0x101dbb120 + 0x31c) = 0x1747422f;  /* 0x100d81bd0 */
    *(uint64_t *)(0x101dbb120 + 0x320) = 0x49547e0b;  /* 0x100d81be4 */
    *(uint64_t *)(0x101dbb120 + 0x324) = 0xbb3ffd08;  /* 0x100d81bf8 */
    *(uint64_t *)(0x101dbb120 + 0x328) = 0xa86f0efc;  /* 0x100d81c0c */
    *(uint64_t *)(0x101dbb120 + 0x32c) = 0x5a048dff;  /* 0x100d81c34 */
    *(uint64_t *)(0x101dbb120 + 0x330) = 0x8ecee914;  /* 0x100d81c5c */
    *(uint64_t *)(0x101dbb120 + 0x334) = 0x7ca56a17;  /* 0x100d81c70 */
    *(uint64_t *)(0x101dbb120 + 0x338) = 0x6ff599e3;  /* 0x100d81c84 */
    *(uint64_t *)(0x101dbb120 + 0x33c) = 0x9d9e1ae0;  /* 0x100d81c98 */
    *(uint64_t *)(0x101dbb120 + 0x340) = 0xd3d3e1ab;  /* 0x100d81cac */
    *(uint64_t *)(0x101dbb120 + 0x344) = 0x21b862a8;  /* 0x100d81cd0 */
    *(uint64_t *)(0x101dbb120 + 0x348) = 0x32e8915c;  /* 0x100d81cec */
    *(uint64_t *)(0x101dbb120 + 0x34c) = 0xc083125f;  /* 0x100d81d14 */
    *(uint64_t *)(0x101dbb120 + 0x350) = 0x144976b4;  /* 0x100d81d30 */
    *(uint64_t *)(0x101dbb120 + 0x354) = 0xe622f5b7;  /* 0x100d81d44 */
    *(uint64_t *)(0x101dbb120 + 0x358) = 0xbdf3249c;  /* 0x100d81d64 */
    *(uint64_t *)(0x101dbb120 + 0x35c) = 0x7198540;  /* 0x100d81d78 */
    *(uint64_t *)(0x101dbb120 + 0x360) = 0x590ab964;  /* 0x100d81d94 */
    *(uint64_t *)(0x101dbb120 + 0x364) = 0xab613a67;  /* 0x100d81da8 */
    *(uint64_t *)(0x101dbb120 + 0x368) = 0xb831c993;  /* 0x100d81dbc */
    *(uint64_t *)(0x101dbb120 + 0x36c) = 0x4a5a4a90;  /* 0x100d81de0 */
    *(uint64_t *)(0x101dbb120 + 0x370) = 0x9ef2bfff;  /* 0x100d81df4 */
    *(uint64_t *)(0x101dbb120 + 0x374) = 0x18e29909;  /* 0x100d81e0c */
    *(uint64_t *)(0x101dbb120 + 0x378) = 0x7fab5e8c;  /* 0x100d81e50 */
    *(uint64_t *)(0x101dbb120 + 0x37c) = 0x8dc0dd8f;  /* 0x100d81e58 */
    *(uint64_t *)(0x101dbb120 + 0x380) = 0xe330a81a;  /* 0x100d81e80 */
    *(uint64_t *)(0x101dbb120 + 0x384) = 0x9f5f6f99;  /* 0x100d81e9c */
    *(uint64_t *)(0x101dbb120 + 0x388) = 0x20bd8ed;  /* 0x100d81eac */
    *(uint64_t *)(0x101dbb120 + 0x38c) = 0xfd74ffee;  /* 0x100d81ed8 */
    *(uint64_t *)(0x101dbb120 + 0x390) = 0x24aa3f05;  /* 0x100d81ee8 */
    *(uint64_t *)(0x101dbb120 + 0x394) = 0xd6c1bc06;  /* 0x100d81f04 */
    *(uint64_t *)(0x101dbb120 + 0x398) = 0xc5914ff2;  /* 0x100d81f14 */
    *(uint64_t *)(0x101dbb120 + 0x39c) = 0x3fffdff9;  /* 0x100d81f28 */
    *(uint64_t *)(0x101dbb120 + 0x3a0) = 0xffffffff96160f2a;  /* 0x100d81f44 */
    *(uint64_t *)(0x101dbb120 + 0x3a4) = 0x9b8273d6;  /* 0x100d81f64 */
    *(uint64_t *)(0x101dbb120 + 0x3a8) = 0x88d28022;  /* 0x100d81f88 */
    *(uint64_t *)(0x101dbb120 + 0x3ac) = 0x7ab90321;  /* 0x100d81f9c */
    *(uint64_t *)(0x101dbb120 + 0x3b0) = 0xae7367ca;  /* 0x100d81fcc */
    *(uint64_t *)(0x101dbb120 + 0x3b4) = 0x5c18e4c9;  /* 0x100d81fd8 */
    *(uint64_t *)(0x101dbb120 + 0x3b8) = 0xffffffffb0b7e8c2;  /* 0x100d81ff4 */
    *(uint64_t *)(0x101dbb120 + 0x3bc) = 0xbd23943e;  /* 0x100d82004 */
    *(uint64_t *)(0x101dbb120 + 0x3c0) = 0xffee7ff5;  /* 0x100d82020 */
    *(uint64_t *)(0x101dbb120 + 0x3c4) = 0xe9599224;  /* 0x100d8203c */
    *(uint64_t *)(0x101dbb120 + 0x3c8) = 0xf6579fa7;  /* 0x100d82058 */
    *(uint64_t *)(0x101dbb120 + 0x3cc) = 0xf1bebf8b;  /* 0x100d82074 */
    *(uint64_t *)(0x101dbb120 + 0x3d0) = 0x34f4f86a;  /* 0x100d8209c */
    *(uint64_t *)(0x101dbb120 + 0x3d4) = 0xc69f7b69;  /* 0x100d820c4 */
    *(uint64_t *)(0x101dbb120 + 0x3d8) = 0xd5cf889d;  /* 0x100d820d8 */
    *(uint64_t *)(0x101dbb120 + 0x3dc) = 0x67fc4bfe;  /* 0x100d820f4 */
    *(uint64_t *)(0x101dbb120 + 0x3e0) = 0x79b737ba;  /* 0x100d82108 */
    *(uint64_t *)(0x101dbb120 + 0x3e4) = 0xafffbfff;  /* 0x100d82124 */
    *(uint64_t *)(0x101dbb120 + 0x3e8) = 0x988c474d;  /* 0x100d82138 */
    *(uint64_t *)(0x101dbb120 + 0x3ec) = 0x6ae7c44e;  /* 0x100d8214c */
    *(uint64_t *)(0x101dbb120 + 0x3f0) = 0xffffffff41d25f5a;  /* 0x100d8216c */
    *(uint64_t *)(0x101dbb120 + 0x3f4) = 0x4c4623a6;  /* 0x100d82180 */
    *(uint64_t *)(0x101dbb120 + 0x3f8) = 0xdf36dbf2;  /* 0x100d821a4 */
    *(uint64_t *)(0x101dbb120 + 0x3fc) = 0xad7d5351;  /* 0x100d821b0 */
    *(uint64_t *)(0x102081828) = 0x1;  /* 0x100d821b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x140) + 0x88)) + ((x0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d821e4 */
    return 0;  /* 0x100d821e4 */
    /* 0x100d821f8: ccmp w11, w12, #0, hi */
    /* decoy store removed: slot never read */
    if (((x0 - 0x1) == 0x1)) goto L_100d82214;  /* 0x100d82210 */
    goto L_100d82234;  /* 0x100d82210 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(v10_758)) == 0x23)) goto L_100d82260;  /* 0x100d82230 */
    t6 = (((-1 ^ v10_758) + v10_758) & 0xff) ^ (*(uint64_t *)((*(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x140) + 0x88)) + ((x0 == 0x0 ? 1 : 0))));  /* 0x100d82238 */
    /* decoy store removed: slot never read */
    if (((x0 - 0x1) == 0x0)) goto L_100d82374;  /* 0x100d8225c */
    goto L_100d821e8;  /* 0x100d8225c */
    t7 = ((*(uint8_t *)(v10_758 + 0x1)) == 0x23 ? (-1 ^ v10_758) + v10_758 : (*(uint32_t *)((0x101dbb120) + (t6))) ^ ((-1 ^ v10_758) + v10_758));  /* 0x100d82268 */
    /* decoy store removed: slot never read */
    if (((x0 - 0x1) == 0x0)) goto L_100d82374;  /* 0x100d82294 */
    goto L_100d821e8;  /* 0x100d82294 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(v10_758)) == 0x0)) goto L_100d82374;  /* 0x100d822b8 */
    /* 0x100d822cc: ccmp w13, w14, #0, eq */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(v10_758)) == 0x23)) goto L_100d82328;  /* 0x100d822e4 */
    t8 = (*(uint32_t *)((0x101dbb120) + ((((-1 ^ v10_758) + v10_758) & 0xff) ^ (*(uint8_t *)(v10_758))))) & ((-1 ^ v10_758) + v10_758);  /* 0x100d822f4 */
    t9 = (*(uint32_t *)((0x101dbb120) + ((((-1 ^ v10_758) + v10_758) & 0xff) ^ (*(uint8_t *)(v10_758))))) | ((-1 ^ v10_758) + v10_758);  /* 0x100d822f8 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(v10_758 + 0x1)) == 0x0)) goto L_100d82374;  /* 0x100d82324 */
    goto L_100d822bc;  /* 0x100d82324 */
    t10 = (((*(uint8_t *)(v10_758 + 0x2)) == 0x23 ? (-1 ^ v10_758) + v10_758 : t8 | ~ t9) & 0xff) ^ (*(uint8_t *)(v10_758 + 0x1));  /* 0x100d82338 */
    t11 = (*(uint32_t *)((0x101dbb120) + (t10))) & ((*(uint8_t *)(v10_758 + 0x2)) == 0x23 ? (-1 ^ v10_758) + v10_758 : t8 | ~ t9);  /* 0x100d82340 */
    t12 = (*(uint32_t *)((0x101dbb120) + (t10))) | ((*(uint8_t *)(v10_758 + 0x2)) == 0x23 ? (-1 ^ v10_758) + v10_758 : t8 | ~ t9);  /* 0x100d82344 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(v10_758 + 0x1)) == 0x0)) goto L_100d82374;  /* 0x100d82370 */
    goto L_100d822bc;  /* 0x100d82370 */
    return (uint64_t)t11 | ~ t12;  /* 0x100d8237c */
L_100d82380:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dec638, 0x0));  /* table 101dec638, 64 entries */  /* 0x100d82418 */
    return 0;  /* 0x100d82418 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dec658, 0x0));  /* table 101dec658, 64 entries */  /* 0x100d82434 */
    return 0;  /* 0x100d82434 */
L_100d82438:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dec638, 0x0));  /* table 101dec638, 64 entries */  /* 0x100d8245c */
    return 0;  /* 0x100d8245c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dec648, 0x0));  /* table 101dec648, 64 entries */  /* 0x100d82478 */
    return 0;  /* 0x100d82478 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(t11 | ~ t12)) == 0x23)) goto L_100d8249c;  /* 0x100d82498 */
    goto L_100d82438;  /* 0x100d82498 */
L_100d8249c:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((t11 | ~ t12) + 0x2)) < 0x23)) {
        goto L_100d82460;  /* 0x100d824cc */
    L_100d824d0:;
        return (uint64_t)((*(uint8_t *)((t11 | ~ t12) + 0x2)) == 0x23 ? t11 | ~ t12 : t11 | ~ t12);  /* 0x100d824d4 */
    L_100d7ea20:;  /* target 0x100d7ea20 was not a block leader */
        /* control continues at the address above */
    L_100d7eaf4:;  /* target 0x100d7eaf4 was not a block leader */
        /* control continues at the address above */
    L_100d7eb34:;  /* target 0x100d7eb34 was not a block leader */
        /* control continues at the address above */
    L_100d7eb54:;  /* target 0x100d7eb54 was not a block leader */
        /* control continues at the address above */
    L_100d7ec00:;  /* target 0x100d7ec00 was not a block leader */
        /* control continues at the address above */
    L_100d7ec20:;  /* target 0x100d7ec20 was not a block leader */
        /* control continues at the address above */
    L_100d7ec88:;  /* target 0x100d7ec88 was not a block leader */
        /* control continues at the address above */
    L_100d7ecac:;  /* target 0x100d7ecac was not a block leader */
        /* control continues at the address above */
    L_100d7ecb4:;  /* target 0x100d7ecb4 was not a block leader */
        /* control continues at the address above */
    L_100d7ecd0:;  /* target 0x100d7ecd0 was not a block leader */
        /* control continues at the address above */
    L_100d7edc4:;  /* target 0x100d7edc4 was not a block leader */
        /* control continues at the address above */
    L_100d806f4:;  /* target 0x100d806f4 was not a block leader */
        /* control continues at the address above */
    L_100d8073c:;  /* target 0x100d8073c was not a block leader */
        /* control continues at the address above */
    L_100d8077c:;  /* target 0x100d8077c was not a block leader */
        /* control continues at the address above */
    L_100d821e8:;  /* target 0x100d821e8 was not a block leader */
        /* control continues at the address above */
    L_100d82214:;  /* target 0x100d82214 was not a block leader */
        /* control continues at the address above */
    L_100d82234:;  /* target 0x100d82234 was not a block leader */
        /* control continues at the address above */
    L_100d82260:;  /* target 0x100d82260 was not a block leader */
        /* control continues at the address above */
    L_100d822bc:;  /* target 0x100d822bc was not a block leader */
        /* control continues at the address above */
    L_100d82328:;  /* target 0x100d82328 was not a block leader */
        /* control continues at the address above */
    L_100d82374:;  /* target 0x100d82374 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
L_100d82460:;  /* target 0x100d82460 was not a block leader */
    /* control continues at the address above */
}