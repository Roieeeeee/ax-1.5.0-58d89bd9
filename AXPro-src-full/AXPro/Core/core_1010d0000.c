// C / non-method helpers around 0x1010d0000 (4 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1010dadb0..0x1010db234 (289 insns) ----
uint64_t sub_1010dadb0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1c0];
    uint64_t t_afe0;
    uint64_t v8_af38;
    uint64_t v8_b02c;
    uint64_t v8_b1e8;
    uint64_t v8_b21c;
    uint64_t v9_af2c;
    uint64_t v9_b028;
L_1010dadb0:;
    *(uint64_t *)(frame + 0xd4) = 0x101f3b978;  /* 0x1010dade0 */
    *(uint64_t *)(frame + 0xd0) = ((0xd9a6d730 | ~ 0xaa1554d5) & ~ 0x88045410 * 0x2bd2c5be | 0xa8122b63 == 0x56e2f1e5 ? 1 : 0);  /* 0x1010dae30 */
    *(uint64_t *)(frame + 0xc4) = 0x101f3b988;  /* 0x1010dae40 */
    *(uint64_t *)(frame + 0xb4) = 0x101f3b998;  /* 0x1010dae4c */
    *(uint64_t *)(frame + 0xa4) = 0x101f3b9a8;  /* 0x1010dae58 */
    *(uint64_t *)(frame + 0x94) = 0x101f3b9b8;  /* 0x1010dae64 */
    *(uint64_t *)(frame + 0x84) = 0x101f3b9c8;  /* 0x1010dae70 */
    *(uint64_t *)(frame + 0x74) = 0x101eba490;  /* 0x1010dae7c */
    *(uint64_t *)(frame + 0x70) = 0x221b;  /* 0x1010dae84 */
    *(uint64_t *)(frame + 0x64) = 0x101eba490;  /* 0x1010dae88 */
    *(uint64_t *)(frame + 0x60) = 0x221b;  /* 0x1010dae8c */
    *(uint64_t *)(frame + 0x54) = 0x101f3b9d8;  /* 0x1010dae98 */
    *(uint64_t *)(frame + 0x44) = 0x101f3b9e8;  /* 0x1010daea4 */
    *(uint64_t *)(frame + 0x34) = 0x101eba490;  /* 0x1010daea8 */
    *(uint64_t *)(frame + 0x30) = 0x2211;  /* 0x1010daeb0 */
    *(uint64_t *)(frame + 0x24) = 0x101eba490;  /* 0x1010daeb4 */
    *(uint64_t *)(frame + 0x20) = 0x2214;  /* 0x1010daec4 */
    *(uint64_t *)(frame + 0x14) = 0x101eba490;  /* 0x1010daed0 */
    *(uint64_t *)(frame + 0x10) = 0x2217;  /* 0x1010daed8 */
    *(uint64_t *)(frame + 0x4) = 0x101eba490;  /* 0x1010daedc */
    *(uint64_t *)(frame + 0x0) = 0x221c;  /* 0x1010daee4 */
    if (((0xd9a6d730 | ~ 0xaa1554d5) & ~ 0x88045410 * 0x2bd2c5be | 0xa8122b63 == 0x56e2f1e5 ) goto L_1010daef0;  /* 0x1010daeec */
    goto L_1010daef8;  /* 0x1010daeec */
    _objc_loadWeakRetained(a0 + 0x20, a1, a2);  /* 0x1010daef4 */
    uint64_t v9_af2c = (0xb2753908 | ~ (0x1adefbaf / 0x690867ba)) & ~ 0x8799cc34 | ~ 0x64e89b56 * (0xb2753908 | ~ (0x1adefbaf / 0x690867ba)) & ~ 0x8799cc34 & ~ 0x64e89b56;  /* 0x1010daf2c */
    uint64_t v8_af38 = (0x64e89b56 | ~ (0xb2753908 | ~ (0x1adefbaf / 0x690867ba)) & ~ 0x8799cc34) madd (0x64e89b56 & ~ (0xb2753908 | ~ (0x1adefbaf / 0x690867ba)) & ~ 0x8799cc34);  /* 0x1010daf38 */
    _objc_loadWeakRetained(a0 + 0x20, a1, a2);  /* 0x1010daf50 */
    *(uint64_t *)(frame + 0xc0) = (v8_af38 == 0xe355df66 ? 1 : 0);  /* 0x1010daf54 */
    if ((v8_af38 == 0xe355df66 ) goto L_1010daef8;  /* 0x1010daf64 */
    goto L_1010daf68;  /* 0x1010daf64 */
    [0 CLHalR7uaw:a2];  /* 0x1010daf74 */
    *(uint64_t *)(frame + 0xb0) = 0x0;  /* 0x1010dafc0 */
    goto L_1010daff4;  /* dispatch[0] */  /* 0x1010dafd0 */
    goto L_1010db0b8;  /* 0x1010dafd8 */
L_1010dafdc:;
    uint64_t t_afe0 = (uint64_t)__Unwind_Resume(0, @selector(CLHalR7uaw), a2);  /* 0x1010dafe0 */
    _objc_release(0);  /* 0x1010dafe8 */
    _objc_loadWeakRetained(0 + 0x20, @selector(CLHalR7uaw), a2);  /* 0x1010daff0 */
    uint64_t v9_b028 = 0x60541686 & (0x1dccf06f / 0xd55744a9) & 0x8773ed3a & 0xe776eaea & ~ (0x1dccf06f / 0xd55744a9) & 0x8773ed3a & ~ 0xe776eaea;  /* 0x1010db028 */
    uint64_t v8_b02c = (0x1dccf06f / 0xd55744a9) & 0x8773ed3a & 0xe776eaea & ~ (0x1dccf06f / 0xd55744a9) & 0x8773ed3a & ~ 0xe776eaea + 0x60541686;  /* 0x1010db02c */
    _objc_release(0);  /* 0x1010db048 */
    _objc_loadWeakRetained(0 + 0x20, @selector(CLHalR7uaw), a2);  /* 0x1010db050 */
    *(uint64_t *)(frame + 0xa0) = ((v8_b02c - v9_b028) > 0xb30d26f4 ? 1 : 0);  /* 0x1010db054 */
    if (((v8_b02c - v9_b028) > 0xb30d26f4 ) goto L_1010db068;  /* 0x1010db064 */
    goto L_1010dafe4;  /* 0x1010db064 */
    [0 eJP1CmdS4H:a2];  /* 0x1010db074 */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x1010db09c */
    goto *(0x8008c779010db1b4);  /* unresolved indirect jump */  /* 0x1010db0ac */
L_1010db0b8:;
    /* 0x1010db0e8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x1010db10c */
    goto L_1010db128;  /* dispatch[0] */  /* 0x1010db11c */
    _objc_release(0);  /* 0x1010db124 */
    /* 0x1010db15c: umull x8, w8, w9 */
    _objc_release(0);  /* 0x1010db178 */
    *(uint64_t *)(frame + 0x40) = ((0x6ec687b5 & ~ 0x1ff7d231d) | (0x1ff7d231d & ~ 0x6ec687b5) >> 0x3e == 0xca918867 ? 1 : 0);  /* 0x1010db17c */
    if (((0x6ec687b5 & ~ 0x1ff7d231d) | (0x1ff7d231d & ~ 0x6ec687b5) >> 0x3e == 0xca918867 ) goto L_1010db128;  /* 0x1010db18c */
    goto L_1010dafdc;  /* 0x1010db18c */
    return 0;  /* 0x1010db1a8 */
    _objc_release(0x6ec687b5);  /* 0x1010db1b0 */
    uint64_t v8_b1e8 = (0 & ~ (0 + (0x54640570 / 0x384ec9ff))) | (0 + (0x54640570 / 0x384ec9ff)) & ~ 0 ^ (0 & ~ 0x9f9ed991) | (0x9f9ed991 & ~ 0);  /* 0x1010db1e8 */
    _objc_release(0x6ec687b5);  /* 0x1010db210 */
    *(uint64_t *)(frame + 0x1b0) = ((v8_b1e8 | ~ (0 + (0x54640570 / 0x384ec9ff)) | ~ 0x9f9ed991) | ~ 0x4abdf823 < 0xbfee4a6 ? 1 : 0);  /* 0x1010db214 */
    uint64_t v8_b21c = *(uint64_t *)((*(uint64_t *)(((0x6ec687b5 & ~ 0x1ff7d231d) | (0x1ff7d231d & ~ 0x6ec687b5) >> 0x3e == 0xca918867 ? 1 : 0))) + ((v8_b1e8 | ~ (0 + (0x54640570 / 0x384ec9ff)) | ~ 0x9f9ed991) | ~ 0x4abdf823 < 0xbfee4a6 ? 1 : 0));  /* 0x1010db21c */
    goto *(v8_b21c);  /* unresolved indirect jump */  /* 0x1010db224 */
    goto L_1018dada4;  /* 0x1010db230 */
}

// ---- 0x1010db234..0x1010db360 (75 insns) ----
uint64_t sub_1010db234(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
L_1010db234:;
    *(uint64_t *)(frame + 0x24) = 0x101f3b9f8;  /* 0x1010db260 */
    /* 0x1010db28c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x1010db2b0 */
    *(uint64_t *)(frame + 0x14) = 0x101f3ba08;  /* 0x1010db2c0 */
    *(uint64_t *)(frame + 0x4) = 0x101eba490;  /* 0x1010db2cc */
    *(uint64_t *)(frame + 0x0) = 0x2222;  /* 0x1010db2d4 */
    goto L_1010db2fc;  /* dispatch[0] */  /* 0x1010db2dc */
    return a0;  /* 0x1010db2f0 */
    _objc_destroyWeak(a0 + 0x20, a1, a2);  /* 0x1010db2f8 */
    _objc_destroyWeak(a0 + 0x20, a1, a2);  /* 0x1010db348 */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x1010db34c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x74)) + 0x0));  /* unresolved indirect jump */  /* 0x1010db35c */
}

// ---- 0x1010dd1c0..0x1010dd394 (117 insns) ----
uint64_t sub_1010dd1c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t v8_d284;
    uint64_t v9_d244;
L_1010dd1c0:;
    *(uint64_t *)(frame + 0x24) = 0x101f3bd28;  /* 0x1010dd1e8 */
    uint64_t v9_d244 = (0x303b59a3 & ~ 0x1c50bce16ff30380) | (0x1c50bce16ff30380 & ~ 0x303b59a3) ^ 0x423cf9cb | ~ (0x1c50bce16ff30380 | ~ 0x7207a068);  /* 0x1010dd244 */
    /* 0x1010dd26c: umull x9, w9, w10 */
    uint64_t v8_d284 = dispatch_table_101f3bd28[((v9_d244 + (v9_d244 ^ 0x5db52ff)) - (v9_d244 & ~ 0x5db52ff) >> 0x2 >> 0x3b > 0x2a6be2d9 ? 1 : 0)];  /* 0x1010dd284 */
    *(uint64_t *)(frame + 0x20) = ((v9_d244 + (v9_d244 ^ 0x5db52ff)) - (v9_d244 & ~ 0x5db52ff) >> 0x2 >> 0x3b > 0x2a6be2d9 ? 1 : 0);  /* 0x1010dd288 */
    *(uint64_t *)(frame + 0x14) = 0x101f3bd38;  /* 0x1010dd294 */
    *(uint64_t *)(frame + 0x4) = 0x101eba490;  /* 0x1010dd2a0 */
    *(uint64_t *)(frame + 0x0) = 0x2299;  /* 0x1010dd2a8 */
    goto *(v8_d284);  /* unresolved indirect jump */  /* 0x1010dd2bc */
    /* 0x1010dd2c8: fmov d0, #1.00000000 */
    [*(uint64_t *)(a0 + 0x20) setAlpha:a2];  /* 0x1010dd2cc */
    /* 0x1010dd2d4: fadd d0, d0, d1 */
    /* 0x1010dd2e0: fadd d1, d1, d2 */
    [*(uint64_t *)(a0 + 0x20) setCenter:a2];  /* 0x1010dd2ec */
    /* 0x1010dd340: fmov d0, #1.00000000 */
    [*(uint64_t *)(a0 + 0x20) setAlpha:a2];  /* 0x1010dd344 */
    /* 0x1010dd34c: fadd d0, d0, d1 */
    /* 0x1010dd358: fadd d1, d1, d2 */
    [*(uint64_t *)(a0 + 0x20) setCenter:a2];  /* 0x1010dd364 */
    *(uint64_t *)(frame + 0x10) = 0x0;  /* 0x1010dd368 */
    goto L_1010dd37c;  /* dispatch[0] */  /* 0x1010dd378 */
    return 0;  /* 0x1010dd390 */
}

// ---- 0x1010dd394..0x1010dd4e8 (85 insns) ----
uint64_t sub_1010dd394(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t v11_d400;
    uint64_t v9_d40c;
L_1010dd394:;
    *(uint64_t *)(frame + 0x24) = 0x101f3bd48;  /* 0x1010dd3b8 */
    uint64_t v11_d400 = (0x6088f920 & ~ 0x861600f - 0xc972924f) & ~ (0x6088f920 & ~ 0x861600f - 0xc972924f) ^ 0x6b6f2f18 | ~ 0x9f7cd418 * (0x6088f920 & ~ 0x861600f - 0xc972924f) & ~ (0x6088f920 & ~ 0x861600f - 0xc972924f) ^ 0x6b6f2f18 & ~ 0x9f7cd418;  /* 0x1010dd400 */
    uint64_t v9_d40c = (0x6088f920 & ~ 0x861600f - 0xc972924f) & ~ (0x6088f920 & ~ 0x861600f - 0xc972924f) ^ 0x6b6f2f18 | 0x9f7cd418 madd (0x6088f920 & ~ 0x861600f - 0xc972924f) & ~ (0x6088f920 & ~ 0x861600f - 0xc972924f) ^ 0x6b6f2f18 & 0x9f7cd418;  /* 0x1010dd40c */
    *(uint64_t *)(frame + 0x20) = ((v9_d40c + 0x68ef4b60) != 0xfc13b92a ? 1 : 0);  /* 0x1010dd430 */
    *(uint64_t *)(frame + 0x14) = 0x101f3bd58;  /* 0x1010dd440 */
    *(uint64_t *)(frame + 0x4) = 0x101eba490;  /* 0x1010dd44c */
    *(uint64_t *)(frame + 0x0) = 0x229c;  /* 0x1010dd454 */
    if (((v9_d40c + 0x68ef4b60) != 0xfc13b92a ) goto L_1010dd484;  /* 0x1010dd460 */
    goto L_1010dd478;  /* 0x1010dd460 */
    return a0;  /* 0x1010dd474 */
    [*(uint64_t *)(a0 + 0x20) removeFromSuperview:a2];  /* 0x1010dd480 */
    [*(uint64_t *)(a0 + 0x20) removeFromSuperview:a2];  /* 0x1010dd4d0 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x1010dd4d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x74)) + 0x1));  /* unresolved indirect jump */  /* 0x1010dd4e4 */
}
