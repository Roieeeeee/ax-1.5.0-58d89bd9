/* helpers around 0x1010d0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1010dadb0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010dadb0 */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3b978, 0x0));  /* table 101f3b978, 64 entries */  /* 0x1010daeec */
    return 0;  /* 0x1010daeec */
L_1010daef0:;
    _objc_loadWeakRetained(a0 + 0x20, a1, a2);  /* 0x1010daef4 */
L_1010daef8:;
    t1 = (((0xb2753908 | ~ (0x1adefbaf / 0x690867ba)) & ~ 0x8799cc34) | ~ 0x64e89b56) * (((0xb2753908 | ~ (0x1adefbaf / 0x690867ba)) & ~ 0x8799cc34) & ~ 0x64e89b56);  /* 0x1010daf2c */
    t2 = (0x64e89b56 | ~ ((0xb2753908 | ~ (0x1adefbaf / 0x690867ba)) & ~ 0x8799cc34)) * (0x64e89b56 & ~ ((0xb2753908 | ~ (0x1adefbaf / 0x690867ba)) & ~ 0x8799cc34)) + t1;  /* 0x1010daf38 */
    _objc_loadWeakRetained(a0 + 0x20, a1, a2);  /* 0x1010daf50 */
    /* decoy store removed: slot never read */
    if ((t2 == 0xe355df66)) goto L_1010daef8;  /* 0x1010daf64 */
L_1010daf68:;
    ax_msg(0, "CLHalR7uaw", 1, a2);  /* 0x1010daf74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3b998, 0x0));  /* table 101f3b998, 64 entries */  /* 0x1010dafd0 */
    return 0;  /* 0x1010dafd0 */
    goto L_1010db0b8;  /* 0x1010dafd8 */
L_1010dafdc:;
    __Unwind_Resume(0, ax_selector("CLHalR7uaw"), a2);  /* 0x1010dafe0 */
L_1010dafe4:;
    _objc_release(0);  /* 0x1010dafe8 */
    _objc_loadWeakRetained(0 + 0x20, ax_selector("CLHalR7uaw"), a2);  /* 0x1010daff0 */
L_1010daff4:;
    t3 = 0x60541686 & (((0x1dccf06f / 0xd55744a9) & 0x8773ed3a) & 0xe776eaea) & ~ (((0x1dccf06f / 0xd55744a9) & 0x8773ed3a) & ~ 0xe776eaea);  /* 0x1010db028 */
    t4 = (((0x1dccf06f / 0xd55744a9) & 0x8773ed3a) & 0xe776eaea) & ~ (((0x1dccf06f / 0xd55744a9) & 0x8773ed3a) & ~ 0xe776eaea) + 0x60541686;  /* 0x1010db02c */
    _objc_release(0);  /* 0x1010db048 */
    _objc_loadWeakRetained(0 + 0x20, ax_selector("CLHalR7uaw"), a2);  /* 0x1010db050 */
    /* decoy store removed: slot never read */
    if (((t4 - t3) > 0xb30d26f4)) goto L_1010db068;  /* 0x1010db064 */
    goto L_1010dafe4;  /* 0x1010db064 */
L_1010db068:;
    ax_msg(0, "eJP1CmdS4H", 1, a2);  /* 0x1010db074 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008c779010db1b4);  /* runtime-computed target */  /* 0x1010db0ac */
    return 0;  /* 0x1010db0ac */
L_1010db0b8:;
    /* 0x1010db0e8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3b9d8, 0x0));  /* table 101f3b9d8, 64 entries */  /* 0x1010db11c */
    return 0;  /* 0x1010db11c */
L_1010db120:;
    _objc_release(0);  /* 0x1010db124 */
L_1010db128:;
    /* 0x1010db15c: umull x8, w8, w9 */
    _objc_release(0);  /* 0x1010db178 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3b9e8, 0x0));  /* table 101f3b9e8, 64 entries */  /* 0x1010db18c */
    return 0;  /* 0x1010db18c */
L_1010db190:;
    return (uint64_t)0;  /* 0x1010db1a8 */
L_1010db1ac:;
    _objc_release(0x6ec687b5);  /* 0x1010db1b0 */
L_1010db1b4:;
    t5 = (0 & ~ (0 + (0x54640570 / 0x384ec9ff))) | ((0 + (0x54640570 / 0x384ec9ff)) & ~ 0) ^ (0 & ~ 0x9f9ed991) | (0x9f9ed991 & ~ 0);  /* 0x1010db1e8 */
    _objc_release(0x6ec687b5);  /* 0x1010db210 */
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint64_t *)(0x0)) + ((((t5 | ~ ((0 + (0x54640570 / 0x384ec9ff)) | ~ 0x9f9ed991)) | ~ 0x4abdf823) < 0xbfee4a6 ? 1 : 0)));  /* 0x1010db21c */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x1010db224 */
    return 0;  /* 0x1010db224 */
    { /* branch to 0x1018dada4 outside this function */ }  /* 0x1010db230 */
}

uint64_t sub_1010db234(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010db234 */
{
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* 0x1010db28c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3b9f8, 0x0));  /* table 101f3b9f8, 64 entries */  /* 0x1010db2dc */
    return 0;  /* 0x1010db2dc */
L_1010db2e0:;
    return (uint64_t)a0;  /* 0x1010db2f0 */
L_1010db2f4:;
    _objc_destroyWeak(a0 + 0x20, a1, a2);  /* 0x1010db2f8 */
L_1010db2fc:;
    _objc_destroyWeak(a0 + 0x20, a1, a2);  /* 0x1010db348 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x74)) + (0x0)));  /* runtime-computed target */  /* 0x1010db35c */
    return 0;  /* 0x1010db35c */
}

uint64_t sub_1010dd1c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010dd1c0 */
{
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* 0x1010dd26c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3bd28, 0x0));  /* table 101f3bd28, 64 entries */  /* 0x1010dd2bc */
    return 0;  /* 0x1010dd2bc */
L_1010dd2c0:;
    /* 0x1010dd2c8: fmov d0, #1.00000000 */
    ax_msg(*(uint64_t *)(a0 + 0x20), "setAlpha:", 1, a2);  /* 0x1010dd2cc */
    /* 0x1010dd2d4: fadd d0, d0, d1 */
    /* 0x1010dd2e0: fadd d1, d1, d2 */
    ax_msg(*(uint64_t *)(a0 + 0x20), "setCenter:", 1, a2);  /* 0x1010dd2ec */
L_1010dd2f0:;
    /* 0x1010dd340: fmov d0, #1.00000000 */
    ax_msg(*(uint64_t *)(a0 + 0x20), "setAlpha:", 1, a2);  /* 0x1010dd344 */
    /* 0x1010dd34c: fadd d0, d0, d1 */
    /* 0x1010dd358: fadd d1, d1, d2 */
    ax_msg(*(uint64_t *)(a0 + 0x20), "setCenter:", 1, a2);  /* 0x1010dd364 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3bd38, 0x0));  /* table 101f3bd38, 64 entries */  /* 0x1010dd378 */
    return 0;  /* 0x1010dd378 */
L_1010dd37c:;
    return (uint64_t)0;  /* 0x1010dd390 */
}

uint64_t sub_1010dd394(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010dd394 */
{
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101f3bd48, 0x1));  /* table 101f3bd48, 64 entries */  /* 0x1010dd460 */
    return 0;  /* 0x1010dd460 */
L_1010dd464:;
    return (uint64_t)a0;  /* 0x1010dd474 */
L_1010dd478:;
    ax_msg(*(uint64_t *)(a0 + 0x20), "removeFromSuperview", 1, a2);  /* 0x1010dd480 */
L_1010dd484:;
    ax_msg(*(uint64_t *)(a0 + 0x20), "removeFromSuperview", 1, a2);  /* 0x1010dd4d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x74)) + (0x1)));  /* runtime-computed target */  /* 0x1010dd4e4 */
    return 0;  /* 0x1010dd4e4 */
}