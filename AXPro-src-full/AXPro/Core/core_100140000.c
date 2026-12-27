// C / non-method helpers around 0x100140000 (2 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x10014bfc0..0x10014e1a4 (2169 insns) ----
uint64_t sub_10014bfc0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc00];
    uint64_t r_c948;
    uint64_t r_ccf8;
    uint64_t r_d298;
    uint64_t v10_c698;
    uint64_t v10_ca20;
    uint64_t v10_ce80;
    uint64_t v10_d054;
    uint64_t v10_d140;
    uint64_t v10_d430;
    uint64_t v10_dbb8;
    uint64_t v10_dc84;
    uint64_t v10_dcc8;
    uint64_t v10_df74;
    uint64_t v10_e024;
    uint64_t v10_e080;
    uint64_t v10_e0d4;
    uint64_t v11_ca14;
    uint64_t v11_cab0;
    uint64_t v11_d42c;
    uint64_t v11_d5ac;
    uint64_t v11_d604;
    uint64_t v11_d64c;
    uint64_t v11_dae8;
    uint64_t v11_e018;
    uint64_t v13_cbb8;
    uint64_t v13_cc14;
    uint64_t v15_e18c;
    uint64_t v8_c03c;
    uint64_t v8_c69c;
    uint64_t v8_d1e8;
    uint64_t v8_d7ac;
    uint64_t v8_d8d4;
    uint64_t v8_d97c;
    uint64_t v8_d988;
    uint64_t v8_dc14;
    uint64_t v8_dea4;
    uint64_t v9_c694;
    uint64_t v9_c7a0;
    uint64_t v9_d45c;
    uint64_t v9_d6c0;
    uint64_t v9_d974;
L_10014bfc0:;
    *(uint64_t *)(frame + 0x18) = a3;  /* 0x10014bfe4 */
    *(uint64_t *)(frame + 0x7f0) = 0x1019bcc10;  /* 0x10014c000 */
    uint64_t v8_c03c = (0xfd5f18ce & ~ 0x10405476) - (0x10405476 & ~ 0xfd5f18ce) ^ 0x9c9b7bce & ~ 0x1ed6349f | ~ (0xfd5f18ce & ~ 0x10405476) - (0x10405476 & ~ 0xfd5f18ce) ^ 0x9c9b7bce | ~ 0x1ed6349f;  /* 0x10014c03c */
    *(uint64_t *)(frame + 0x7ec) = ((v8_c03c + 0xd5014df5) < 0x36d0407e ? 1 : 0);  /* 0x10014c060 */
    *(uint64_t *)(frame + 0x7e0) = 0x1019bcc20;  /* 0x10014c06c */
    *(uint64_t *)(frame + 0x7d0) = 0x1019560e0;  /* 0x10014c078 */
    *(uint64_t *)(frame + 0x7cc) = 0x5b38;  /* 0x10014c080 */
    *(uint64_t *)(frame + 0x7c0) = 0x1019560e0;  /* 0x10014c084 */
    *(uint64_t *)(frame + 0x7bc) = 0x5b39;  /* 0x10014c094 */
    *(uint64_t *)(frame + 0x7b0) = 0x1019bcc30;  /* 0x10014c098 */
    *(uint64_t *)(frame + 0x7a0) = 0x1019bcc40;  /* 0x10014c0ac */
    *(uint64_t *)(frame + 0x790) = 0x1019bcc50;  /* 0x10014c0b0 */
    *(uint64_t *)(frame + 0x780) = 0x1019bcc60;  /* 0x10014c0c4 */
    *(uint64_t *)(frame + 0x770) = 0x1019bcc70;  /* 0x10014c0c8 */
    *(uint64_t *)(frame + 0x760) = 0x1019560e0;  /* 0x10014c0cc */
    *(uint64_t *)(frame + 0x75c) = 0x5b3f;  /* 0x10014c0dc */
    *(uint64_t *)(frame + 0x750) = 0x1019bcc80;  /* 0x10014c0e0 */
    *(uint64_t *)(frame + 0x740) = 0x1019bcc90;  /* 0x10014c0ec */
    *(uint64_t *)(frame + 0x730) = 0x1019560e0;  /* 0x10014c0f0 */
    *(uint64_t *)(frame + 0x72c) = 0x5b42;  /* 0x10014c0f8 */
    *(uint64_t *)(frame + 0x720) = 0x1019bcca0;  /* 0x10014c10c */
    *(uint64_t *)(frame + 0x710) = 0x1019bccb0;  /* 0x10014c110 */
    *(uint64_t *)(frame + 0x700) = 0x1019bccc0;  /* 0x10014c124 */
    *(uint64_t *)(frame + 0x6f0) = 0x1019bccd0;  /* 0x10014c128 */
    *(uint64_t *)(frame + 0x6e0) = 0x1019560e0;  /* 0x10014c12c */
    *(uint64_t *)(frame + 0x6dc) = 0x5b48;  /* 0x10014c13c */
    *(uint64_t *)(frame + 0x6d0) = 0x1019bcce0;  /* 0x10014c140 */
    *(uint64_t *)(frame + 0x6c0) = 0x1019bccf0;  /* 0x10014c154 */
    *(uint64_t *)(frame + 0x6b0) = 0x1019bcd00;  /* 0x10014c158 */
    *(uint64_t *)(frame + 0x6a0) = 0x1019bcd10;  /* 0x10014c16c */
    *(uint64_t *)(frame + 0x690) = 0x1019bcd20;  /* 0x10014c170 */
    *(uint64_t *)(frame + 0x680) = 0x1019560e0;  /* 0x10014c178 */
    *(uint64_t *)(frame + 0x67c) = 0x5b4e;  /* 0x10014c180 */
    *(uint64_t *)(frame + 0x670) = 0x1019560e0;  /* 0x10014c194 */
    *(uint64_t *)(frame + 0x66c) = 0x5b4f;  /* 0x10014c1a4 */
    *(uint64_t *)(frame + 0x660) = 0x1019bcd30;  /* 0x10014c1b0 */
    *(uint64_t *)(frame + 0x650) = 0x1019bcd40;  /* 0x10014c1bc */
    *(uint64_t *)(frame + 0x640) = 0x1019bcd50;  /* 0x10014c1c8 */
    *(uint64_t *)(frame + 0x630) = 0x1019bcd60;  /* 0x10014c1d4 */
    *(uint64_t *)(frame + 0x620) = 0x1019560e0;  /* 0x10014c1d8 */
    *(uint64_t *)(frame + 0x61c) = 0x5b55;  /* 0x10014c1e0 */
    *(uint64_t *)(frame + 0x610) = 0x1019bcd70;  /* 0x10014c1ec */
    *(uint64_t *)(frame + 0x600) = 0x1019bcd80;  /* 0x10014c1f8 */
    *(uint64_t *)(frame + 0x5f0) = 0x1019560e0;  /* 0x10014c1fc */
    *(uint64_t *)(frame + 0x5ec) = 0x5b58;  /* 0x10014c204 */
    *(uint64_t *)(frame + 0x5e0) = 0x1019bcd90;  /* 0x10014c210 */
    *(uint64_t *)(frame + 0x5d0) = 0x1019bcda0;  /* 0x10014c21c */
    *(uint64_t *)(frame + 0x5c0) = 0x1019bcdb0;  /* 0x10014c228 */
    *(uint64_t *)(frame + 0x5b0) = 0x1019560e0;  /* 0x10014c22c */
    *(uint64_t *)(frame + 0x5ac) = 0x5b5c;  /* 0x10014c234 */
    *(uint64_t *)(frame + 0x5a0) = 0x1019bcdc0;  /* 0x10014c240 */
    *(uint64_t *)(frame + 0x590) = 0x1019bcdd0;  /* 0x10014c24c */
    *(uint64_t *)(frame + 0x580) = 0x1019bcde0;  /* 0x10014c258 */
    *(uint64_t *)(frame + 0x570) = 0x1019bcdf0;  /* 0x10014c264 */
    *(uint64_t *)(frame + 0x560) = 0x1019bce00;  /* 0x10014c270 */
    *(uint64_t *)(frame + 0x550) = 0x1019560e0;  /* 0x10014c274 */
    *(uint64_t *)(frame + 0x54c) = 0x5b62;  /* 0x10014c27c */
    *(uint64_t *)(frame + 0x540) = 0x1019bce10;  /* 0x10014c288 */
    *(uint64_t *)(frame + 0x530) = 0x1019bce20;  /* 0x10014c294 */
    *(uint64_t *)(frame + 0x520) = 0x1019560e0;  /* 0x10014c298 */
    *(uint64_t *)(frame + 0x51c) = 0x5b65;  /* 0x10014c2a0 */
    *(uint64_t *)(frame + 0x510) = 0x1019bce30;  /* 0x10014c2ac */
    *(uint64_t *)(frame + 0x500) = 0x1019bce40;  /* 0x10014c2b8 */
    *(uint64_t *)(frame + 0x4f0) = 0x1019560e0;  /* 0x10014c2bc */
    *(uint64_t *)(frame + 0x4ec) = 0x5b73;  /* 0x10014c2c4 */
    *(uint64_t *)(frame + 0x4e0) = 0x1019560e0;  /* 0x10014c2c8 */
    *(uint64_t *)(frame + 0x4dc) = 0x5b69;  /* 0x10014c2d0 */
    *(uint64_t *)(frame + 0x4d0) = 0x1019bce50;  /* 0x10014c2dc */
    *(uint64_t *)(frame + 0x4c0) = 0x1019bce60;  /* 0x10014c2e8 */
    *(uint64_t *)(frame + 0x4b0) = 0x1019560e0;  /* 0x10014c2ec */
    *(uint64_t *)(frame + 0x4ac) = 0x5b98;  /* 0x10014c2f4 */
    *(uint64_t *)(frame + 0x4a0) = 0x1019bce70;  /* 0x10014c300 */
    *(uint64_t *)(frame + 0x490) = 0x1019bce80;  /* 0x10014c30c */
    *(uint64_t *)(frame + 0x480) = 0x1019560e0;  /* 0x10014c310 */
    *(uint64_t *)(frame + 0x47c) = 0x5b6f;  /* 0x10014c318 */
    *(uint64_t *)(frame + 0x470) = 0x1019bce90;  /* 0x10014c324 */
    *(uint64_t *)(frame + 0x460) = 0x1019bcea0;  /* 0x10014c330 */
    *(uint64_t *)(frame + 0x450) = 0x1019560e0;  /* 0x10014c334 */
    *(uint64_t *)(frame + 0x44c) = 0x5b72;  /* 0x10014c33c */
    *(uint64_t *)(frame + 0x440) = 0x1019bceb0;  /* 0x10014c348 */
    *(uint64_t *)(frame + 0x430) = 0x1019bcec0;  /* 0x10014c354 */
    *(uint64_t *)(frame + 0x420) = 0x1019560e0;  /* 0x10014c358 */
    *(uint64_t *)(frame + 0x41c) = 0x5b75;  /* 0x10014c360 */
    *(uint64_t *)(frame + 0x410) = 0x1019bced0;  /* 0x10014c36c */
    *(uint64_t *)(frame + 0x400) = 0x1019bcee0;  /* 0x10014c378 */
    *(uint64_t *)(frame + 0x3f0) = 0x1019560e0;  /* 0x10014c37c */
    *(uint64_t *)(frame + 0x3ec) = 0x5b78;  /* 0x10014c384 */
    *(uint64_t *)(frame + 0x3e0) = 0x1019bcef0;  /* 0x10014c390 */
    *(uint64_t *)(frame + 0x3d0) = 0x1019bcf00;  /* 0x10014c39c */
    *(uint64_t *)(frame + 0x3c0) = 0x1019bcf10;  /* 0x10014c3a8 */
    *(uint64_t *)(frame + 0x3b0) = 0x1019bcf20;  /* 0x10014c3b4 */
    *(uint64_t *)(frame + 0x3a0) = 0x1019bcf30;  /* 0x10014c3c0 */
    *(uint64_t *)(frame + 0x390) = 0x1019560e0;  /* 0x10014c3c4 */
    *(uint64_t *)(frame + 0x38c) = 0x5b7e;  /* 0x10014c3cc */
    *(uint64_t *)(frame + 0x380) = 0x1019bcf40;  /* 0x10014c3d8 */
    *(uint64_t *)(frame + 0x370) = 0x1019bcf50;  /* 0x10014c3e4 */
    *(uint64_t *)(frame + 0x360) = 0x1019560e0;  /* 0x10014c3e8 */
    *(uint64_t *)(frame + 0x35c) = 0x5b82;  /* 0x10014c3f0 */
    *(uint64_t *)(frame + 0x350) = 0x1019bcf60;  /* 0x10014c3fc */
    *(uint64_t *)(frame + 0x340) = 0x1019bcf70;  /* 0x10014c408 */
    *(uint64_t *)(frame + 0x330) = 0x1019560e0;  /* 0x10014c40c */
    *(uint64_t *)(frame + 0x32c) = 0x5b85;  /* 0x10014c414 */
    *(uint64_t *)(frame + 0x320) = 0x1019bcf80;  /* 0x10014c420 */
    *(uint64_t *)(frame + 0x310) = 0x1019bcf90;  /* 0x10014c42c */
    *(uint64_t *)(frame + 0x300) = 0x1019bcfa0;  /* 0x10014c438 */
    *(uint64_t *)(frame + 0x2f0) = 0x1019bcfb0;  /* 0x10014c444 */
    *(uint64_t *)(frame + 0x2e0) = 0x1019bcfc0;  /* 0x10014c450 */
    *(uint64_t *)(frame + 0x2d0) = 0x1019bcfd0;  /* 0x10014c45c */
    *(uint64_t *)(frame + 0x2c0) = 0x1019bcfe0;  /* 0x10014c468 */
    *(uint64_t *)(frame + 0x2b0) = 0x1019bcff0;  /* 0x10014c474 */
    *(uint64_t *)(frame + 0x2a0) = 0x1019560e0;  /* 0x10014c478 */
    *(uint64_t *)(frame + 0x29c) = 0x5b8e;  /* 0x10014c480 */
    *(uint64_t *)(frame + 0x290) = 0x1019bd000;  /* 0x10014c48c */
    *(uint64_t *)(frame + 0x280) = 0x1019bd010;  /* 0x10014c498 */
    *(uint64_t *)(frame + 0x270) = 0x1019bd020;  /* 0x10014c4a4 */
    *(uint64_t *)(frame + 0x260) = 0x1019560e0;  /* 0x10014c4a8 */
    *(uint64_t *)(frame + 0x25c) = 0x5b92;  /* 0x10014c4b0 */
    *(uint64_t *)(frame + 0x250) = 0x1019bd030;  /* 0x10014c4bc */
    *(uint64_t *)(frame + 0x240) = 0x1019bd040;  /* 0x10014c4c8 */
    *(uint64_t *)(frame + 0x230) = 0x1019560e0;  /* 0x10014c4cc */
    *(uint64_t *)(frame + 0x22c) = 0x5b98;  /* 0x10014c4d0 */
    *(uint64_t *)(frame + 0x220) = 0x1019bd050;  /* 0x10014c4dc */
    *(uint64_t *)(frame + 0x210) = 0x1019bd060;  /* 0x10014c4e8 */
    *(uint64_t *)(frame + 0x200) = 0x1019560e0;  /* 0x10014c4ec */
    *(uint64_t *)(frame + 0x1fc) = 0x5b36;  /* 0x10014c4f4 */
    *(uint64_t *)(frame + 0x1f0) = 0x1019560e0;  /* 0x10014c4f8 */
    *(uint64_t *)(frame + 0x1ec) = 0x5b3a;  /* 0x10014c500 */
    *(uint64_t *)(frame + 0x1e0) = 0x1019560e0;  /* 0x10014c504 */
    *(uint64_t *)(frame + 0x1dc) = 0x5b3d;  /* 0x10014c50c */
    *(uint64_t *)(frame + 0x1d0) = 0x1019560e0;  /* 0x10014c510 */
    *(uint64_t *)(frame + 0x1cc) = 0x5b40;  /* 0x10014c518 */
    *(uint64_t *)(frame + 0x1c0) = 0x1019560e0;  /* 0x10014c51c */
    *(uint64_t *)(frame + 0x1bc) = 0x5b43;  /* 0x10014c524 */
    *(uint64_t *)(frame + 0x1b0) = 0x1019560e0;  /* 0x10014c528 */
    *(uint64_t *)(frame + 0x1ac) = 0x5b46;  /* 0x10014c530 */
    *(uint64_t *)(frame + 0x1a0) = 0x1019560e0;  /* 0x10014c534 */
    *(uint64_t *)(frame + 0x19c) = 0x5b49;  /* 0x10014c53c */
    *(uint64_t *)(frame + 0x190) = 0x1019560e0;  /* 0x10014c540 */
    *(uint64_t *)(frame + 0x18c) = 0x5b4c;  /* 0x10014c548 */
    *(uint64_t *)(frame + 0x180) = 0x1019560e0;  /* 0x10014c54c */
    *(uint64_t *)(frame + 0x17c) = 0x5b50;  /* 0x10014c554 */
    *(uint64_t *)(frame + 0x170) = 0x1019560e0;  /* 0x10014c558 */
    *(uint64_t *)(frame + 0x16c) = 0x5b53;  /* 0x10014c560 */
    *(uint64_t *)(frame + 0x160) = 0x1019560e0;  /* 0x10014c564 */
    *(uint64_t *)(frame + 0x15c) = 0x5b56;  /* 0x10014c56c */
    *(uint64_t *)(frame + 0x150) = 0x1019560e0;  /* 0x10014c570 */
    *(uint64_t *)(frame + 0x14c) = 0x5b5a;  /* 0x10014c578 */
    *(uint64_t *)(frame + 0x140) = 0x1019560e0;  /* 0x10014c57c */
    *(uint64_t *)(frame + 0x13c) = 0x5b5d;  /* 0x10014c584 */
    *(uint64_t *)(frame + 0x130) = 0x1019560e0;  /* 0x10014c588 */
    *(uint64_t *)(frame + 0x12c) = 0x5b60;  /* 0x10014c590 */
    *(uint64_t *)(frame + 0x120) = 0x1019560e0;  /* 0x10014c594 */
    *(uint64_t *)(frame + 0x11c) = 0x5b63;  /* 0x10014c59c */
    *(uint64_t *)(frame + 0x110) = 0x1019560e0;  /* 0x10014c5a0 */
    *(uint64_t *)(frame + 0x10c) = 0x5b66;  /* 0x10014c5a8 */
    *(uint64_t *)(frame + 0x100) = 0x1019560e0;  /* 0x10014c5ac */
    *(uint64_t *)(frame + 0xfc) = 0x5b6a;  /* 0x10014c5b4 */
    *(uint64_t *)(frame + 0xf0) = 0x1019560e0;  /* 0x10014c5b8 */
    *(uint64_t *)(frame + 0xec) = 0x5b6d;  /* 0x10014c5c0 */
    *(uint64_t *)(frame + 0xe0) = 0x1019560e0;  /* 0x10014c5c4 */
    *(uint64_t *)(frame + 0xdc) = 0x5b70;  /* 0x10014c5cc */
    *(uint64_t *)(frame + 0xd0) = 0x1019560e0;  /* 0x10014c5d0 */
    *(uint64_t *)(frame + 0xcc) = 0x5b76;  /* 0x10014c5d8 */
    *(uint64_t *)(frame + 0xc0) = 0x1019560e0;  /* 0x10014c5dc */
    *(uint64_t *)(frame + 0xbc) = 0x5b79;  /* 0x10014c5e4 */
    *(uint64_t *)(frame + 0xb0) = 0x1019560e0;  /* 0x10014c5e8 */
    *(uint64_t *)(frame + 0xac) = 0x5b7c;  /* 0x10014c5f0 */
    *(uint64_t *)(frame + 0xa0) = 0x1019560e0;  /* 0x10014c5f4 */
    *(uint64_t *)(frame + 0x9c) = 0x5b80;  /* 0x10014c5fc */
    *(uint64_t *)(frame + 0x90) = 0x1019560e0;  /* 0x10014c600 */
    *(uint64_t *)(frame + 0x8c) = 0x5b83;  /* 0x10014c608 */
    *(uint64_t *)(frame + 0x80) = 0x1019560e0;  /* 0x10014c60c */
    *(uint64_t *)(frame + 0x7c) = 0x5b86;  /* 0x10014c614 */
    *(uint64_t *)(frame + 0x70) = 0x1019560e0;  /* 0x10014c618 */
    *(uint64_t *)(frame + 0x6c) = 0x5b89;  /* 0x10014c620 */
    *(uint64_t *)(frame + 0x60) = 0x1019560e0;  /* 0x10014c624 */
    *(uint64_t *)(frame + 0x5c) = 0x5b8c;  /* 0x10014c62c */
    *(uint64_t *)(frame + 0x50) = 0x1019560e0;  /* 0x10014c630 */
    *(uint64_t *)(frame + 0x4c) = 0x5b8f;  /* 0x10014c638 */
    *(uint64_t *)(frame + 0x40) = 0x1019560e0;  /* 0x10014c63c */
    *(uint64_t *)(frame + 0x3c) = 0x5b93;  /* 0x10014c644 */
    *(uint64_t *)(frame + 0x30) = 0x1019560e0;  /* 0x10014c648 */
    *(uint64_t *)(frame + 0x2c) = 0x5b96;  /* 0x10014c650 */
    if (((v8_c03c + 0xd5014df5) < 0x36d0407e ) goto L_10014c65c;  /* 0x10014c658 */
    goto L_10014c664;  /* 0x10014c658 */
    _objc_retain(a1);  /* 0x10014c660 */
    uint64_t v9_c694 = (0x1c7dcfbc | ~ 0xb1be2790 + 0x1bacb2c2) & ~ 0x3dcca8a9 << 0x1 - (0x1c7dcfbc | ~ 0xb1be2790 + 0x1bacb2c2) ^ 0x3dcca8a9 & ~ 0x6f57ca92;  /* 0x10014c694 */
    uint64_t v10_c698 = (0x1c7dcfbc | ~ 0xb1be2790 + 0x1bacb2c2) & ~ 0x3dcca8a9 << 0x1 - (0x1c7dcfbc | ~ 0xb1be2790 + 0x1bacb2c2) ^ 0x3dcca8a9 ^ 0x6f57ca92;  /* 0x10014c698 */
    uint64_t v8_c69c = (0x1c7dcfbc | ~ 0xb1be2790 + 0x1bacb2c2) & ~ 0x3dcca8a9 << 0x1 - (0x1c7dcfbc | ~ 0xb1be2790 + 0x1bacb2c2) ^ 0x3dcca8a9 + v10_c698;  /* 0x10014c69c */
    _objc_retain(a1);  /* 0x10014c6b8 */
    *(uint64_t *)(frame + 0x7dc) = ((v8_c69c - v9_c694) < 0x554d441a ? 1 : 0);  /* 0x10014c6bc */
    if (((v8_c69c - v9_c694) < 0x554d441a ) goto L_10014c664;  /* 0x10014c6cc */
    goto L_10014c6d0;  /* 0x10014c6cc */
    *(uint64_t *)(frame + 0x7ac) = ((0x8dd88a0a & ~ 0xb7de1207 - 0x8dd88a0a + 0x3a06980d) | 0xf7bfe8fe == 0x6676eaba ? 1 : 0);  /* 0x10014c714 */
    if (((0x8dd88a0a & ~ 0xb7de1207 - 0x8dd88a0a + 0x3a06980d) | 0xf7bfe8fe == 0x6676eaba ) goto L_10014da7c;  /* 0x10014c724 */
    goto L_10014da7c;  /* 0x10014c724 */
    *(uint64_t *)(frame + 0x6ac) = (0x6f57ca92 > 0 ? 1 : 0);  /* 0x10014c734 */
    if ((0x6f57ca92 > 0 ) goto L_10014ddec;  /* 0x10014c744 */
    goto L_10014c748;  /* 0x10014c744 */
    uint64_t v9_c7a0 = (0x3212d0dc78abeaf8 & ~ 0x3212d0dc28f725ff) + (0x3212d0dc78abeaf8 & ~ 0x3212d0dc28f725ff) ^ 0xfe71531a - (0x3212d0dc78abeaf8 & ~ 0x3212d0dc28f725ff) & ~ 0xfe71531a;  /* 0x10014c7a0 */
    /* 0x10014c7b0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x69c) = ((v9_c7a0 >> 0x5) >> 0x2f == 0x81364aaf ? 1 : 0);  /* 0x10014c7c8 */
    if (((v9_c7a0 >> 0x5) >> 0x2f == 0x81364aaf ) goto L_10014c838;  /* 0x10014c7e0 */
    goto L_10014c7e4;  /* 0x10014c7e0 */
    *(uint64_t *)(frame + 0x68c) = ((0x997d749bfe76dfe & ~ (0x997d74999e74d7e & ~ 0xb7042184)) == 0x542b066b ? 1 : 0);  /* 0x10014c824 */
    if (((0x997d749bfe76dfe & ~ (0x997d74999e74d7e & ~ 0xb7042184)) == 0x542b066b ) goto L_10014c838;  /* 0x10014c834 */
    goto L_10014c88c;  /* 0x10014c834 */
    *(uint64_t *)(frame + 0x68c) = ((0x997d749bfe76dfe & ~ (0x997d74999e74d7e & ~ 0xb7042184)) == 0x542b066b ? 1 : 0);  /* 0x10014c878 */
    if (((0x997d749bfe76dfe & ~ (0x997d74999e74d7e & ~ 0xb7042184)) == 0x542b066b ) goto L_10014c838;  /* 0x10014c888 */
    goto L_10014c88c;  /* 0x10014c888 */
    *(uint64_t *)(frame + 0x65c) = 0x1;  /* 0x10014c8f4 */
    *(uint64_t *)(frame + 0x64c) = 0x0;  /* 0x10014c92c */
    goto L_10014c910;  /* dispatch[0] */  /* 0x10014c93c */
    id r_c948 = objc_msgSend(a1, 0x1bacb2c2);  /* 0x10014c948 */
    /* 0x10014c98c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x63c) = 0x0;  /* 0x10014c9bc */
    goto L_10014c9d0;  /* dispatch[0] */  /* 0x10014c9cc */
    uint64_t v11_ca14 = (0xb686d20f & ~ 0x1a4da946d - 0xb686d20f + 0x1125c4662) | ~ 0x7ca9271f * (0xb686d20f & ~ 0x1a4da946d - 0xb686d20f + 0x1125c4662) & ~ 0x7ca9271f;  /* 0x10014ca14 */
    uint64_t v10_ca20 = (0xb686d20f & ~ 0x1a4da946d - 0xb686d20f + 0x1125c4662) | 0x7ca9271f madd (0xb686d20f & ~ 0x1a4da946d - 0xb686d20f + 0x1125c4662) & 0x7ca9271f;  /* 0x10014ca20 */
    *(uint64_t *)(frame + 0x62c) = (v10_ca20 < 0x1ab96441 ? 1 : 0);  /* 0x10014ca38 */
    if ((v10_ca20 < 0x1ab96441 ) goto L_10014ca4c;  /* 0x10014ca48 */
    goto L_10014c9d0;  /* 0x10014ca48 */
    uint64_t v11_cab0 = ((0xce00a201 | ~ 0xe59d91d) * 0x7f2650e2 & ~ 0x2185a7a8 - (0x2185a7a8 & ~ (0xce00a201 | ~ 0xe59d91d) * 0x7f2650e2) < 0x2fcd305e ? 1 : 0);  /* 0x10014cab0 */
    *(uint64_t *)(frame + 0x60c) = v11_cab0;  /* 0x10014cab4 */
    goto *(dispatch_1019bcd70[v11_cab0]);  /* table 1019bcd70, 64 entries; first: 0x10014df80, 0x10014df80, 0x10014dbfc, 0x10014df80, 0x10014dc20, 0x10014ddec ... */  /* 0x10014cac4 */
    *(uint64_t *)(frame + 0x56c) = 0x0;  /* 0x10014cb28 */
    goto L_10014dfe0;  /* dispatch[0] */  /* 0x10014cb38 */
    uint64_t v13_cbb8 = ((0x49e8ca97 | ~ 0xccc2be6b) ^ 0x2027c9 & ~ 0x694ec8b7 << 0x1 - (0x49e8ca97 | ~ 0xccc2be6b) ^ 0x2027c9 ^ 0x694ec8b7 > 0xa67276c9 ? 1 : 0);  /* 0x10014cbb8 */
    *(uint64_t *)(frame + 0x74c) = v13_cbb8;  /* 0x10014cbbc */
    goto *(dispatch_1019bcc80[v13_cbb8]);  /* table 1019bcc80, 64 entries; first: 0x10014cbd0, 0x10014cbd0, 0x10014cc48, 0x10014cbd0, 0x10014ccbc, 0x10014ccbc ... */  /* 0x10014cbcc */
    uint64_t v13_cc14 = (0x4d921290 & ~ (0xaf0ead97 & ~ 0x666ade81)) | (0xaf0ead97 & ~ 0x666ade81) & ~ 0x4d921290 ^ (0x4d921290 & ~ 0xc89ddc44) | (0xc89ddc44 & ~ 0x4d921290);  /* 0x10014cc14 */
    *(uint64_t *)(frame + 0x73c) = ((v13_cc14 | ~ (0xaf0ead97 & ~ 0x666ade81) | ~ 0xc89ddc44) == 0x8ef4ef6e ? 1 : 0);  /* 0x10014cc34 */
    if (((v13_cc14 | ~ (0xaf0ead97 & ~ 0x666ade81) | ~ 0xc89ddc44) == 0x8ef4ef6e ) goto L_10014cbd0;  /* 0x10014cc44 */
    goto L_10014cc48;  /* 0x10014cc44 */
    /* 0x10014cc80: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x71c) = 0x1;  /* 0x10014cc98 */
    *(uint64_t *)(frame + 0x70c) = ((0xe6940b9e / 0x92ab28f7) - 0x97c7e762 + 0xd6d7b68 & 0x69190ada != 0x8e8cea4f ? 1 : 0);  /* 0x10014ccdc */
    if (((0xe6940b9e / 0x92ab28f7) - 0x97c7e762 + 0xd6d7b68 & 0x69190ada != 0x8e8cea4f ) goto L_10014ccf0;  /* 0x10014ccec */
    goto L_10014ccbc;  /* 0x10014ccec */
    id r_ccf8 = objc_msgSend(a1, 0x1bacb2c2);  /* 0x10014ccf8 */
    *(uint64_t *)(frame + 0x6fc) = 0x1;  /* 0x10014cd50 */
    goto L_10014cd6c;  /* dispatch[1] */  /* 0x10014cd68 */
    *(uint64_t *)(frame + 0x6ec) = 0x0;  /* 0x10014cdac */
    goto L_10014ce14;  /* dispatch[0] */  /* 0x10014cdbc */
    *(uint64_t *)(frame + 0x6ec) = 0x0;  /* 0x10014ce00 */
    goto L_10014ce14;  /* dispatch[0] */  /* 0x10014ce10 */
    /* 0x10014ce60: umull x10, w10, w11 */
    uint64_t v10_ce80 = (0xca3b599d & ~ 0xcb361042) & ~ (0xcb361042 & ~ 0xca3b599d) + 0xba6aa122 >> 0x1 >> 0x3a - 0xb9f72dd8 - 0x50ab9374 + 0xb9f72dd8;  /* 0x10014ce80 */
    *(uint64_t *)(frame + 0x6cc) = (v10_ce80 > 0xb90f26a5 ? 1 : 0);  /* 0x10014ce94 */
    *(uint64_t *)(frame + 0x6bc) = 0x0;  /* 0x10014ceec */
    goto L_10014c728;  /* dispatch[0] */  /* 0x10014cefc */
    /* 0x10014cf6c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x4cc) = ((0xcf4090ed | ~ 0x7d53e5486bee31c0) & 0x7d53e5487bff7fdd >> 0x3a != 0xc68ae6da ? 1 : 0);  /* 0x10014cf84 */
    /* 0x10014cfd0: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x4bc) = ((0x4 | ~ 0x3c2b3430) > 0x8a22dbfa ? 1 : 0);  /* 0x10014cfe8 */
    if (((0x4 | ~ 0x3c2b3430) > 0x8a22dbfa ) goto L_10014da6c;  /* 0x10014cff8 */
    goto L_10014cfa0;  /* 0x10014cff8 */
    uint64_t v10_d054 = (0xd77962bc & ~ (0xf6eedfb6 & ~ 0x76ae1f26) + 0x21c74de8 - 0x53a3fdb9 - 0x21c74de8) | (0xf6eedfb6 & ~ 0x76ae1f26) + 0x21c74de8 - 0x53a3fdb9 - 0x21c74de8 & ~ 0xd77962bc;  /* 0x10014d054 */
    *(uint64_t *)(frame + 0x40c) = ((v10_d054 ^ 0xc71a4a44) < 0x70d5ae1d ? 1 : 0);  /* 0x10014d074 */
    if (((v10_d054 ^ 0xc71a4a44) < 0x70d5ae1d ) goto L_10014d098;  /* 0x10014d094 */
    goto L_10014d098;  /* 0x10014d094 */
    *(uint64_t *)(frame + 0x3fc) = ((w27 + 0xd744ff18584520d) - (0xd744ff18584520d & w27) > 0x14d332f9 ? 1 : 0);  /* 0x10014d0e0 */
    if (((w27 + 0xd744ff18584520d) - (0xd744ff18584520d & w27) > 0x14d332f9 ) goto L_10014d0f4;  /* 0x10014d0f0 */
    goto L_10014d098;  /* 0x10014d0f0 */
    uint64_t v10_d140 = ((0xfe7e4253 / 0x28692157) & ~ 0xb0d0725e - (0xb0d0725e & ~ (0xfe7e4253 / 0x28692157)) * 0xcfb5594a | 0x91e5ae1 < 0x1c9b5a1 ? 1 : 0);  /* 0x10014d140 */
    *(uint64_t *)(frame + 0x3dc) = v10_d140;  /* 0x10014d144 */
    *(uint64_t *)(frame + 0x3cc) = ((0x9183db7f | ~ 0xe891da83) - 0x1d77ee16 == 0x37796cea ? 1 : 0);  /* 0x10014d180 */
    if (((0x9183db7f | ~ 0xe891da83) - 0x1d77ee16 == 0x37796cea ) goto L_10014d150;  /* 0x10014d190 */
    goto L_10014d194;  /* 0x10014d190 */
    *(uint64_t *)(frame + 0x3bc) = (0x1bacb302 > (*(uint64_t *)(frame + 0x8)) + (*(uint64_t *)(a0 + 0x30)) ? 1 : 0);  /* 0x10014d1a0 */
    if ((0x1bacb302 > (*(uint64_t *)(frame + 0x8)) + (*(uint64_t *)(a0 + 0x30)) ) goto L_10014ddec;  /* 0x10014d1b0 */
    goto L_10014d1b4;  /* 0x10014d1b0 */
    uint64_t v8_d1e8 = (0x202d4510 & ~ 0x3bbfdcfd) | (0x3bbfdcfd & ~ 0x202d4510) + (0x32933533 | ~ (0x202d4510 & ~ 0x3bbfdcfd) | (0x3bbfdcfd & ~ 0x202d4510));  /* 0x10014d1e8 */
    *(uint64_t *)(frame + 0x3ac) = ((v8_d1e8 + 0x1) ^ 0xac38ceb4 < 0x1aa2114a ? 1 : 0);  /* 0x10014d20c */
    if (((v8_d1e8 + 0x1) ^ 0xac38ceb4 < 0x1aa2114a ) goto L_10014d284;  /* 0x10014d21c */
    goto L_10014d220;  /* 0x10014d21c */
L_10014d220:;
    _objc_retainAutorelease(a1, 0x1bacb2c2, a2);  /* 0x10014d26c */
    *(uint64_t *)(frame + 0x39c) = 0x0;  /* 0x10014d270 */
    goto L_10014d284;  /* dispatch[0] */  /* 0x10014d280 */
    _objc_retainAutorelease(a1, 0x1bacb2c2, a2);  /* 0x10014d288 */
    goto L_10014d220;  /* 0x10014d28c */
L_10014d290:;
    id r_d298 = objc_msgSend(a1, *(uint64_t *)(frame + 0x0));  /* 0x10014d298 */
    /* 0x10014d2cc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x37c) = ((0x0 & ~ 0xb327e838) < 0x728b3e4b ? 1 : 0);  /* 0x10014d2f4 */
    if (((0x0 & ~ 0xb327e838) < 0x728b3e4b ) goto L_10014d318;  /* 0x10014d314 */
    goto L_10014d318;  /* 0x10014d314 */
    *(uint64_t *)(frame + 0x36c) = 0x1;  /* 0x10014d320 */
    goto *(0x80089dba0014d334);  /* unresolved indirect jump */  /* 0x10014d330 */
    *(uint64_t *)(frame + 0x34c) = 0x1;  /* 0x10014d3d0 */
    goto L_10014d944;  /* dispatch[1] */  /* 0x10014d3e8 */
L_10014d3ec:;
    uint64_t v11_d42c = 0x7fb071d3 | ~ (0x8c9ddf66 | ~ (0xceaba3c9 | ~ 0xb269ce8b)) madd (0x8c9ddf66 & ~ (0xceaba3c9 | ~ 0xb269ce8b)) & ~ 0x80667d6f;  /* 0x10014d42c */
    uint64_t v10_d430 = (0x8c9ddf66 | ~ (0xceaba3c9 | ~ 0xb269ce8b)) madd (0x8c9ddf66 & ~ (0xceaba3c9 | ~ 0xb269ce8b)) & ~ 0x80667d6f & ~ 0x7fb071d3;  /* 0x10014d430 */
    *(uint64_t *)(frame + 0x33c) = ((v11_d42c & ~ v10_d430) < 0x4110500a ? 1 : 0);  /* 0x10014d448 */
    if (((v11_d42c & ~ v10_d430) < 0x4110500a ) goto L_10014d944;  /* 0x10014d458 */
    goto L_10014d45c;  /* 0x10014d458 */
    uint64_t v9_d45c = (r_d298 + (*(uint64_t *)(a0 + 0x20))) + (0x1bacb2c2 & ~ (*(uint64_t *)(frame + 0x8))) << 0x1 - (0x1bacb2c2 ^ (*(uint64_t *)(frame + 0x8)));  /* 0x10014d45c */
    /* 0x10014d47c: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x31c) = ((0x5467f90b & ~ 0xbcf20b36 - 0x13cfdeb48) < 0x7e06bd67 ? 1 : 0);  /* 0x10014d4b8 */
    if (((0x5467f90b & ~ 0xbcf20b36 - 0x13cfdeb48) < 0x7e06bd67 ) goto L_10014d4cc;  /* 0x10014d4c8 */
    goto L_10014d4cc;  /* 0x10014d4c8 */
    /* 0x10014d4f4: umull x8, w8, w10 */
    /* 0x10014d51c: ccmp x0, #0, #4, ne */
    *(uint64_t *)(frame + 0x30c) = ((0xda225a5b / 0xcc99307b) + 0x3179ef43 >> 0x3b * 0xe6c11c50 != 0xb621afa1 ? 1 : 0);  /* 0x10014d524 */
    if (((0xda225a5b / 0xcc99307b) + 0x3179ef43 >> 0x3b * 0xe6c11c50 != 0xb621afa1 ) goto L_10014d538;  /* 0x10014d534 */
    goto L_10014d4cc;  /* 0x10014d534 */
    *(uint64_t *)(frame + 0x2fc) = 0x0;  /* 0x10014d544 */
    goto L_10014d558;  /* dispatch[0] */  /* 0x10014d554 */
    uint64_t v11_d5ac = ((0xc0cc7f32 / 0x3ecc5c71 + 0x8d87633f) | a2 madd (0xc0cc7f32 / 0x3ecc5c71 + 0x8d87633f) & a2 + 0xb9ee82b5 < 0x23aea067 ? 1 : 0);  /* 0x10014d5ac */
    *(uint64_t *)(frame + 0x2ec) = v11_d5ac;  /* 0x10014d5b0 */
    goto *(dispatch_1019bcfb0[v11_d5ac]);  /* table 1019bcfb0, 64 entries; first: 0x10014d5cc, 0x10014d5c4, 0x10014d5cc, 0x10014d644, 0x10014d558, 0x10014d684 ... */  /* 0x10014d5c0 */
    uint64_t v11_d604 = (0xde5d60b4 / 0x96f8fdc7) | r_ccf8 madd (0xde5d60b4 / 0x96f8fdc7) & r_ccf8 + 0x3dcca8a9 - (0x3dcca8a9 & (0xde5d60b4 / 0x96f8fdc7) | r_ccf8 madd (0xde5d60b4 / 0x96f8fdc7) & r_ccf8);  /* 0x10014d604 */
    *(uint64_t *)(frame + 0x2dc) = ((v11_d604 + (v11_d604 ^ w28)) - (v11_d604 & ~ w28) != 0x4e3ab4a8 ? 1 : 0);  /* 0x10014d630 */
    if (((v11_d604 + (v11_d604 ^ w28)) - (v11_d604 & ~ w28) != 0x4e3ab4a8 ) goto L_10014d644;  /* 0x10014d640 */
    goto L_10014d5cc;  /* 0x10014d640 */
    uint64_t v11_d64c = (*(uint8_t *)(0x1bacb2c2 + 0x0)) - (*(uint8_t *)(0x1bacb2c2 + 0x0)) & ~ (*(uint8_t *)(v9_d45c + 0x0)) ^ (*(uint8_t *)(0x1bacb2c2 + 0x0));  /* 0x10014d64c */
    *(uint64_t *)(frame + 0x2cc) = 0x0;  /* 0x10014d670 */
    goto L_10014d558;  /* dispatch[0] */  /* 0x10014d680 */
    uint64_t v9_d6c0 = (0x928d9f5a / 0x42227de6) ^ 0xa3541304 + 0x3ed20481 & 0xb11bc111 + (0x928d9f5a / 0x42227de6) ^ 0xa3541304 + 0x3ed20481 | 0xb11bc111;  /* 0x10014d6c0 */
    *(uint64_t *)(frame + 0x2bc) = (v9_d6c0 != 0xcbb7de8 ? 1 : 0);  /* 0x10014d6d4 */
    if ((v9_d6c0 != 0xcbb7de8 ) goto L_10014d6f0;  /* 0x10014d6ec */
    goto L_10014d6f0;  /* 0x10014d6ec */
    /* 0x10014d720: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2ac) = ((0x5f8aaf6e & ~ 0x1ce2cf71) >> 0x3f > 0xbc400b32 ? 1 : 0);  /* 0x10014d738 */
    if (((0x5f8aaf6e & ~ 0x1ce2cf71) >> 0x3f > 0xbc400b32 ) goto L_10014d6f0;  /* 0x10014d748 */
    goto L_10014d74c;  /* 0x10014d748 */
    *(uint64_t *)(frame + 0x28c) = 0x1;  /* 0x10014d750 */
    *(uint64_t *)(frame + 0x27c) = ((0x1cd5dd37 / 0x75af3953) | 0xfedd4ffc != 0xdfb750d8 ? 1 : 0);  /* 0x10014d784 */
    if (((0x1cd5dd37 / 0x75af3953) | 0xfedd4ffc != 0xdfb750d8 ) goto L_10014d798;  /* 0x10014d794 */
    goto L_10014d754;  /* 0x10014d794 */
    *(uint64_t *)(frame + 0x26c) = ((*(uint8_t *)(v9_d45c + 0x0)) + v11_d64c | 0x0 & ~ (*(uint8_t *)(v9_d45c + 0x0)) + v11_d64c & ~ 0x0 == 0xff ? 1 : 0);  /* 0x10014d7a4 */
    uint64_t v8_d7ac = dispatch_table_1019bd020[((*(uint8_t *)(v9_d45c + 0x0)) + v11_d64c | 0x0 & ~ (*(uint8_t *)(v9_d45c + 0x0)) + v11_d64c & ~ 0x0 == 0xff ? 1 : 0)];  /* 0x10014d7ac */
    goto *(v8_d7ac);  /* unresolved indirect jump */  /* 0x10014d7b4 */
    *(uint64_t *)(frame + 0x49c) = ((0xfe0eae85 & ~ 0x5df216fd) | (0x5df216fd & ~ 0xfe0eae85) * 0x690dd7eb > 0xcfe8aea9 ? 1 : 0);  /* 0x10014d808 */
    if (((0xfe0eae85 & ~ 0x5df216fd) | (0x5df216fd & ~ 0xfe0eae85) * 0x690dd7eb > 0xcfe8aea9 ) goto L_10014d824;  /* 0x10014d820 */
    goto L_10014d824;  /* 0x10014d820 */
    *(uint64_t *)(frame + 0x48c) = ((0x1c8758ead & ~ 0x1ddef6d4f) == 0x45f34ae1 ? 1 : 0);  /* 0x10014d85c */
    if (((0x1c8758ead & ~ 0x1ddef6d4f) == 0x45f34ae1 ) goto L_10014d824;  /* 0x10014d86c */
    goto L_10014d870;  /* 0x10014d86c */
    *(uint64_t *)(frame + 0x20) = (*(uint64_t *)(frame + 0x20)) + 0x1;  /* 0x10014d878 */
    /* 0x10014d898: umull x8, w8, w9 */
    uint64_t v8_d8d4 = (0xc2378219 & ~ 0x0) | (0x0 & ~ 0xc2378219) ^ (0xc2378219 & ~ 0x6b1fad3e) | (0x6b1fad3e & ~ 0xc2378219) | ~ (0x0 | ~ 0x6b1fad3e);  /* 0x10014d8d4 */
    /* 0x10014d8e0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x46c) = ((v8_d8d4 >> 0x3e) != 0x58a6a129 ? 1 : 0);  /* 0x10014d8f8 */
    if (((v8_d8d4 >> 0x3e) != 0x58a6a129 ) goto L_10014d90c;  /* 0x10014d908 */
    goto L_10014d90c;  /* 0x10014d908 */
    *(uint64_t *)(frame + 0x45c) = 0;  /* 0x10014d90c */
    goto *(0x80089dba0014d920);  /* unresolved indirect jump */  /* 0x10014d91c */
    *(uint64_t *)(frame + 0x43c) = (0x1019bce90 == a3 ? 1 : 0);  /* 0x10014d92c */
    if ((0x1019bce90 == a3 ) goto L_10014ddec;  /* 0x10014d940 */
    goto L_10014d948;  /* 0x10014d940 */
    goto L_10014d3ec;  /* 0x10014d944 */
L_10014d948:;
    *(uint64_t *)(frame + 0x8) = *(uint64_t *)(a0 + 0x28);  /* 0x10014d96c */
    uint64_t v9_d974 = ((*(uint64_t *)((*(uint64_t *)(frame + 0x10)) + (*(uint64_t *)(frame + 0x20)) + 0x1)) < (*(uint64_t *)(a0 + 0x28)) ? 1 : 0);  /* 0x10014d974 */
    uint64_t v8_d97c = ((*(uint64_t *)((*(uint64_t *)(frame + 0x10)) + (*(uint64_t *)(frame + 0x20)) + 0x1)) < (*(uint64_t *)(a0 + 0x28)) ? 0 : ((*(uint64_t *)((*(uint64_t *)(frame + 0x10)) + (*(uint64_t *)(frame + 0x20)) + 0x1)) > 0x41 ? 1 : 0));  /* 0x10014d97c */
    uint64_t v8_d988 = ((*(uint64_t *)((*(uint64_t *)(frame + 0x10)) + (*(uint64_t *)(frame + 0x20)) + 0x1)) > 0x41 ? 1 : 0) ^ v9_d974 cinc hi - v8_d97c;  /* 0x10014d988 */
    *(uint64_t *)(frame + 0x42c) = v8_d988 & 0x1;  /* 0x10014d990 */
    goto *(dispatch_1019bcec0[v8_d988 & 0x1]);  /* table 1019bcec0, 64 entries; first: 0x10014cffc, 0x10014ddec, 0x10014d098, 0x10014d098, 0x10014d098, 0x10014d0f4 ... */  /* 0x10014d9a4 */
    /* 0x10014d9d0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x24c) = 0x0;  /* 0x10014da00 */
    /* 0x10014da34: umull x15, w14, w12 */
    *(uint64_t *)(frame + 0x23c) = ((0xfeff7a63 & ~ 0x5edc7a63) > 0x8315e9ff ? 1 : 0);  /* 0x10014da58 */
    if (((0xfeff7a63 & ~ 0x5edc7a63) > 0x8315e9ff ) goto L_10014da24;  /* 0x10014da68 */
    goto L_10014da6c;  /* 0x10014da68 */
    _objc_release(a1);  /* 0x10014da70 */
    __Unwind_Resume(r_d298, *(uint64_t *)(frame + 0x0), a2);  /* 0x10014da78 */
    /* 0x10014dabc: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x79c) = ((0x3ffcfeea & ~ 0xecb35201) - (0xecb35201 & ~ 0x3ffcfeea) ^ 0x4e502aec >> 0x3f != 0xe9a0a201 ? 1 : 0);  /* 0x10014dae0 */
    uint64_t v11_dae8 = dispatch_table_1019bcc40[((0x3ffcfeea & ~ 0xecb35201) - (0xecb35201 & ~ 0x3ffcfeea) ^ 0x4e502aec >> 0x3f != 0xe9a0a201 ? 1 : 0)];  /* 0x10014dae8 */
    goto *(v11_dae8);  /* unresolved indirect jump */  /* 0x10014daf0 */
    *(uint64_t *)(frame + 0x78c) = (a0 == 0x0 ? 1 : 0) csinc 0 & ~ (a2 == 0x0 ? 0 : (a0 != 0x0 ? 1 : 0));  /* 0x10014db00 */
    goto *(dispatch_1019bcc50[(a0 == 0x0 ? 1 : 0) csinc 0 & ~ (a2 == 0x0 ? 0 : (a0 != 0x0 ? 1 : 0))]);  /* table 1019bcc50, 64 entries; first: 0x10014db14, 0x10014ddec, 0x10014db8c, 0x10014db8c, 0x10014db8c, 0x10014cb3c ... */  /* 0x10014db10 */
    *(uint64_t *)(frame + 0x77c) = ((0xe9b99d93 & ~ 0xef89623e) << 0x1 - 0x630ffad + 0xd023181 > 0x4a72ee0e ? 1 : 0);  /* 0x10014db78 */
    if (((0xe9b99d93 & ~ 0xef89623e) << 0x1 - 0x630ffad + 0xd023181 > 0x4a72ee0e ) goto L_10014db8c;  /* 0x10014db88 */
    goto L_10014db8c;  /* 0x10014db88 */
    uint64_t v10_dbb8 = (0xc2375df & ~ (0xa7379e81 / 0xbde820c2)) | (0xa7379e81 / 0xbde820c2) & ~ 0xc2375df ^ (0xc2375df & ~ 0x3c5979ec) | (0x3c5979ec & ~ 0xc2375df);  /* 0x10014dbb8 */
    /* 0x10014dbc4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x76c) = ((v10_dbb8 >> 0x3f) | 0xf966a306 != 0xa779b797 ? 1 : 0);  /* 0x10014dbe8 */
    if (((v10_dbb8 >> 0x3f) | 0xf966a306 != 0xa779b797 ) goto L_10014cb3c;  /* 0x10014dbf8 */
    goto L_10014db8c;  /* 0x10014dbf8 */
    *(uint64_t *)(frame + 0x5dc) = (r_d298 > (0 - (dispatch_table_1019bcc70[((v10_dbb8 >> 0x3f) | 0xf966a306 != 0xa779b797 ? 1 : 0)])) ? 1 : 0);  /* 0x10014dc0c */
    uint64_t v8_dc14 = dispatch_table_1019bcd90[(r_d298 > (0 - (dispatch_table_1019bcc70[((v10_dbb8 >> 0x3f) | 0xf966a306 != 0xa779b797 ? 1 : 0)])) ? 1 : 0)];  /* 0x10014dc14 */
    goto *(v8_dc14);  /* unresolved indirect jump */  /* 0x10014dc1c */
    uint64_t v10_dc84 = ((0xffffffffdf1eee1c & ~ 0xf6136f85) | ~ (0xffffffffdf1eee1c | ~ 0xf6136f85) * 0xbe92f1f9 | 0x6214f716 > 0xe4343837 ? 1 : 0);  /* 0x10014dc84 */
    *(uint64_t *)(frame + 0x5cc) = v10_dc84;  /* 0x10014dc88 */
    goto *(dispatch_1019bcda0[v10_dc84]);  /* table 1019bcda0, 64 entries; first: 0x10014dc9c, 0x10014dc9c, 0x10014dc9c, 0x10014dd00, 0x10014dd78, 0x10014dd78 ... */  /* 0x10014dc98 */
    uint64_t v10_dcc8 = (0xdc89751b & ~ 0x19ff6793) - (0x19ff6793 & ~ 0xdc89751b) | 0x2ecbd773 | ~ 0x48cbefac & ~ (0xdc89751b & ~ 0x19ff6793) - (0x19ff6793 & ~ 0xdc89751b) | 0x2ecbd773 & ~ 0x48cbefac;  /* 0x10014dcc8 */
    /* 0x10014dcd4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x5bc) = ((v10_dcc8 >> 0x3d) < 0xd0d7a510 ? 1 : 0);  /* 0x10014dcec */
    if (((v10_dcc8 >> 0x3d) < 0xd0d7a510 ) goto L_10014dd00;  /* 0x10014dcfc */
    goto L_10014dc9c;  /* 0x10014dcfc */
    /* 0x10014dd30: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x59c) = ((0x3e4d6fb / 0x2447d57b) | 0xb595ab8f >> 0x3b | 0xab84f694 > 0x1992702e ? 1 : 0);  /* 0x10014dd58 */
    /* 0x10014dda4: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x58c) = 0x0;  /* 0x10014ddb4 */
    goto L_10014ddc8;  /* dispatch[0] */  /* 0x10014ddc4 */
    *(uint64_t *)(frame + 0x57c) = (a3 == 0x0 ? 1 : 0);  /* 0x10014ddd4 */
    if ((a3 == 0x0 ) goto L_10014ddec;  /* 0x10014dde8 */
    goto L_10014cac8;  /* 0x10014dde8 */
    *(uint64_t *)(frame + 0x21c) = ((0x7d1d08f3fbf7dbb & ~ 0x7d1d08f3f9d14a3) madd 0x5d8c9994 < 0xbfff23cd ? 1 : 0);  /* 0x10014de60 */
    if (((0x7d1d08f3fbf7dbb & ~ 0x7d1d08f3f9d14a3) madd 0x5d8c9994 < 0xbfff23cd ) goto L_10014de7c;  /* 0x10014de70 */
    goto L_10014de74;  /* 0x10014de70 */
    _objc_release(a1);  /* 0x10014de78 */
    uint64_t v8_dea4 = (0x2981d3b52aee2adc & ~ 0xac28bfc5) - (0xac28bfc5 & ~ 0x2981d3b52aee2adc) + 0x7f90d6bb - (0x2981d3b52aee2adc & ~ 0xac28bfc5) - (0xac28bfc5 & ~ 0x2981d3b52aee2adc) & 0x7f90d6bb;  /* 0x10014dea4 */
    _objc_release(a1);  /* 0x10014dec8 */
    *(uint64_t *)(frame + 0x20c) = ((v8_dea4 * 0x78d01384) != 0x10176234 ? 1 : 0);  /* 0x10014decc */
    if (((v8_dea4 * 0x78d01384) != 0x10176234 ) goto L_10014dee0;  /* 0x10014dedc */
    goto L_10014de7c;  /* 0x10014dedc */
    return 0x1;  /* 0x10014df00 */
    /* 0x10014df3c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xd3c) = ((0xdcb92fd3 & ~ 0xba95a5f3) << 0x1 - 0x662c8a20 >> 0x3d * 0xc86741ae | 0xc7e6f38c > 0x9ae332c8 ? 1 : 0);  /* 0x10014df6c */
    uint64_t v10_df74 = dispatch_table_1019bce10[((0xdcb92fd3 & ~ 0xba95a5f3) << 0x1 - 0x662c8a20 >> 0x3d * 0xc86741ae | 0xc7e6f38c > 0x9ae332c8 ? 1 : 0)];  /* 0x10014df74 */
    goto *(v10_df74);  /* unresolved indirect jump */  /* 0x10014df7c */
    *(uint64_t *)(frame + 0xdfc) = 0x1;  /* 0x10014dfcc */
    goto L_10014df80;  /* dispatch[1] */  /* 0x10014dfdc */
    uint64_t v11_e018 = (0x15c55664b | ~ 0x4927e884) & (0x4927e884 | ~ 0x15c55664b) ^ 0x9f0f5479 | ~ 0xe672434a * (0x15c55664b | ~ 0x4927e884) & (0x4927e884 | ~ 0x15c55664b) ^ 0x9f0f5479 & ~ 0xe672434a;  /* 0x10014e018 */
    uint64_t v10_e024 = (0x15c55664b | ~ 0x4927e884) & (0x4927e884 | ~ 0x15c55664b) ^ 0x9f0f5479 | 0xe672434a madd (0x15c55664b | ~ 0x4927e884) & (0x4927e884 | ~ 0x15c55664b) ^ 0x9f0f5479 & 0xe672434a;  /* 0x10014e024 */
    *(uint64_t *)(frame + 0xd5c) = (v10_e024 < 0x75a99de4 ? 1 : 0);  /* 0x10014e038 */
    if ((v10_e024 < 0x75a99de4 ) goto L_10014dfe0;  /* 0x10014e048 */
    goto L_10014df04;  /* 0x10014e048 */
    uint64_t v10_e080 = (0xe672434a & ~ 0xc83d68ad) | (0xc83d68ad & ~ 0xe672434a) ^ (0xe672434a & ~ 0x68ef18e2) | (0x68ef18e2 & ~ 0xe672434a) | ~ (0xc83d68ad | ~ 0x68ef18e2);  /* 0x10014e080 */
    /* 0x10014e08c: umull x10, w10, w11 */
    /* 0x10014e0ac: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xd2c) = ((v10_e080 >> 0x3c) + (0x4927e884 & ~ (v10_e080 >> 0x3c) ^ 0x4927e884 - 0x4927e884) >> 0x3c < 0xc21ab350 ? 1 : 0);  /* 0x10014e0cc */
    uint64_t v10_e0d4 = dispatch_table_1019bce20[((v10_e080 >> 0x3c) + (0x4927e884 & ~ (v10_e080 >> 0x3c) ^ 0x4927e884 - 0x4927e884) >> 0x3c < 0xc21ab350 ? 1 : 0)];  /* 0x10014e0d4 */
    goto *(v10_e0d4);  /* unresolved indirect jump */  /* 0x10014e0dc */
    *(uint64_t *)(frame + 0x800) = @selector(bytes);  /* 0x10014e0e0 */
    *(uint64_t *)(frame + 0xd0c) = 0x0;  /* 0x10014e138 */
    *(uint64_t *)(frame + 0x820) = 0;  /* 0x10014e15c */
    uint64_t v15_e18c = ((0xd00dc07a & ~ 0x93c1b31c) - (0x93c1b31c & ~ 0xd00dc07a) + 0xddfa8f92 - 0x9cc1803c - 0xddfa8f92 | 0x853bf709 < 0xbf82894e ? 1 : 0);  /* 0x10014e18c */
    *(uint64_t *)(frame + 0xcfc) = v15_e18c;  /* 0x10014e190 */
    goto *(dispatch_1019bce40[v15_e18c]);  /* table 1019bce40, 64 entries; first: 0x10014e15c, 0x10014d948, 0x10014cfa0, 0x10014cfa0, 0x10014cfa0, 0x10014da6c ... */  /* 0x10014e1a0 */
}

// ---- 0x10014e1a4..0x100152b30 (4707 insns) ----
uint64_t sub_10014e1a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x450];
    uint64_t r_fcc0;
    uint64_t t_2048;
    uint64_t t_208c;
    uint64_t t_23fc;
    uint64_t t_2448;
    uint64_t t_2a60;
    uint64_t t_2aa4;
    uint64_t t_860;
    uint64_t t_880;
    uint64_t t_938;
    uint64_t t_f7c8;
    uint64_t t_f808;
    uint64_t v10_1550;
    uint64_t v10_1568;
    uint64_t v10_16c8;
    uint64_t v10_16f4;
    uint64_t v10_170c;
    uint64_t v10_173c;
    uint64_t v10_1758;
    uint64_t v10_2660;
    uint64_t v10_2910;
    uint64_t v10_29c4;
    uint64_t v10_3f8;
    uint64_t v10_520;
    uint64_t v10_f4a0;
    uint64_t v10_fe68;
    uint64_t v11_119c;
    uint64_t v11_127c;
    uint64_t v11_27e0;
    uint64_t v11_2810;
    uint64_t v11_2914;
    uint64_t v11_578;
    uint64_t v11_64c;
    uint64_t v11_c58;
    uint64_t v12_1460;
    uint64_t v12_148c;
    uint64_t v12_14a8;
    uint64_t v12_14e8;
    uint64_t v12_159c;
    uint64_t v12_15b4;
    uint64_t v12_15cc;
    uint64_t v12_15f0;
    uint64_t v12_160c;
    uint64_t v12_1630;
    uint64_t v12_1690;
    uint64_t v12_22f0;
    uint64_t v12_2494;
    uint64_t v12_56c;
    uint64_t v12_63c;
    uint64_t v13_1198;
    uint64_t v13_17dc;
    uint64_t v13_25ac;
    uint64_t v13_25d4;
    uint64_t v14_1ecc;
    uint64_t v14_2b00;
    uint64_t v14_f54c;
    uint64_t v15_1208;
    uint64_t v15_12f0;
    uint64_t v17_187c;
    uint64_t v17_18a4;
    uint64_t v17_18d0;
    uint64_t v17_18f4;
    uint64_t v17_1914;
    uint64_t v17_1954;
    uint64_t v17_1970;
    uint64_t v17_19a4;
    uint64_t v17_19c0;
    uint64_t v17_1a0c;
    uint64_t v17_1a3c;
    uint64_t v17_1a54;
    uint64_t v17_1a9c;
    uint64_t v17_1ab8;
    uint64_t v17_1ae0;
    uint64_t v17_1b00;
    uint64_t v17_1b1c;
    uint64_t v17_1c54;
    uint64_t v17_1e04;
    uint64_t v2_1c94;
    uint64_t v2_1e24;
    uint64_t v3_1b38;
    uint64_t v3_1b54;
    uint64_t v3_1c98;
    uint64_t v4_1c1c;
    uint64_t v4_1c3c;
    uint64_t v5_1b80;
    uint64_t v5_1b9c;
    uint64_t v5_1bc8;
    uint64_t v5_1bf4;
    uint64_t v5_1cb8;
    uint64_t v5_1cf0;
    uint64_t v5_1d20;
    uint64_t v5_1d44;
    uint64_t v5_1d70;
    uint64_t v5_1d9c;
    uint64_t v5_1dbc;
    uint64_t v5_1de0;
    uint64_t v8_1060;
    uint64_t v8_10c0;
    uint64_t v8_13c0;
    uint64_t v8_1f44;
    uint64_t v8_2018;
    uint64_t v8_2110;
    uint64_t v8_2454;
    uint64_t v8_2884;
    uint64_t v8_a4;
    uint64_t v8_bc8;
    uint64_t v8_eed4;
    uint64_t v8_efc0;
    uint64_t v8_f108;
    uint64_t v8_f1a4;
    uint64_t v8_f360;
    uint64_t v8_f4c;
    uint64_t v8_f678;
    uint64_t v8_f6a0;
    uint64_t v8_f76c;
    uint64_t v8_f78;
    uint64_t v8_f798;
    uint64_t v8_f8a8;
    uint64_t v8_fa04;
    uint64_t v8_fc84;
    uint64_t v8_fdd4;
    uint64_t v9_1400;
    uint64_t v9_1418;
    uint64_t v9_1440;
    uint64_t v9_1770;
    uint64_t v9_1c;
    uint64_t v9_218c;
    uint64_t v9_21a0;
    uint64_t v9_2888;
    uint64_t v9_500;
    uint64_t v9_528;
    uint64_t v9_590;
    uint64_t v9_7ac;
    uint64_t v9_fbac;
    uint64_t v9_ff5c;
    uint64_t v9_ffe4;
L_10014e1a4:;
    *(uint64_t *)(frame + 0x9c) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x10014e1dc */
    *(uint64_t *)(frame + 0x1094) = 0x1019560e0;  /* 0x10014e1ec */
    *(uint64_t *)(frame + 0x90) = 0x5bb7;  /* 0x10014e1f4 */
    *(uint64_t *)(frame + 0x1084) = 0x1019bd070;  /* 0x10014e20c */
    *(uint64_t *)(frame + 0x1074) = 0x1019bd080;  /* 0x10014e218 */
    *(uint64_t *)(frame + 0x1064) = 0x1019560e0;  /* 0x10014e21c */
    *(uint64_t *)(frame + 0x60) = 0x5bba;  /* 0x10014e224 */
    *(uint64_t *)(frame + 0x1054) = 0x1019bd090;  /* 0x10014e230 */
    *(uint64_t *)(frame + 0x1044) = 0x1019bd0a0;  /* 0x10014e23c */
    *(uint64_t *)(frame + 0x1034) = 0x1019bd0b0;  /* 0x10014e248 */
    *(uint64_t *)(frame + 0x1024) = 0x1019560e0;  /* 0x10014e24c */
    *(uint64_t *)(frame + 0x20) = 0x5bbe;  /* 0x10014e254 */
    *(uint64_t *)(frame + 0x1014) = 0x1019560e0;  /* 0x10014e258 */
    *(uint64_t *)(frame + 0x10) = 0x5bbf;  /* 0x10014e260 */
    *(uint64_t *)(frame + 0x1004) = 0x1019bd0c0;  /* 0x10014e26c */
    *(uint64_t *)(frame + 0xff4) = 0x1019bd0d0;  /* 0x10014e278 */
    *(uint64_t *)(frame + 0xfe4) = 0x1019560e0;  /* 0x10014e27c */
    *(uint64_t *)(frame + 0xfe0) = 0x5bc2;  /* 0x10014e284 */
    *(uint64_t *)(frame + 0xfd4) = 0x1019560e0;  /* 0x10014e288 */
    *(uint64_t *)(frame + 0xfd0) = 0x5bc3;  /* 0x10014e290 */
    *(uint64_t *)(frame + 0xfc4) = 0x1019bd0e0;  /* 0x10014e29c */
    *(uint64_t *)(frame + 0xfb4) = 0x1019bd0f0;  /* 0x10014e2a8 */
    *(uint64_t *)(frame + 0xfa4) = 0x1019560e0;  /* 0x10014e2ac */
    *(uint64_t *)(frame + 0xfa0) = 0x5bc6;  /* 0x10014e2b4 */
    *(uint64_t *)(frame + 0xf94) = 0x1019bd100;  /* 0x10014e2c0 */
    *(uint64_t *)(frame + 0xf84) = 0x1019bd110;  /* 0x10014e2cc */
    *(uint64_t *)(frame + 0xf74) = 0x1019bd120;  /* 0x10014e2d8 */
    *(uint64_t *)(frame + 0xf64) = 0x1019bd130;  /* 0x10014e2e4 */
    *(uint64_t *)(frame + 0xf54) = 0x1019bd140;  /* 0x10014e2f0 */
    *(uint64_t *)(frame + 0xf44) = 0x1019560e0;  /* 0x10014e2f4 */
    *(uint64_t *)(frame + 0xf40) = 0x5bcc;  /* 0x10014e2fc */
    *(uint64_t *)(frame + 0xf34) = 0x1019560e0;  /* 0x10014e300 */
    *(uint64_t *)(frame + 0xf30) = 0x5bd1;  /* 0x10014e308 */
    *(uint64_t *)(frame + 0xf24) = 0x1019bd150;  /* 0x10014e314 */
    *(uint64_t *)(frame + 0xf14) = 0x1019bd160;  /* 0x10014e320 */
    *(uint64_t *)(frame + 0xf04) = 0x1019560e0;  /* 0x10014e324 */
    *(uint64_t *)(frame + 0xf00) = 0x5bd0;  /* 0x10014e32c */
    *(uint64_t *)(frame + 0xef4) = 0x1019560e0;  /* 0x10014e330 */
    *(uint64_t *)(frame + 0xef0) = 0x5bd1;  /* 0x10014e33c */
    *(uint64_t *)(frame + 0xee4) = 0x1019bd170;  /* 0x10014e340 */
    *(uint64_t *)(frame + 0xed4) = 0x1019bd180;  /* 0x10014e34c */
    *(uint64_t *)(frame + 0xec4) = 0x1019560e0;  /* 0x10014e350 */
    *(uint64_t *)(frame + 0xec0) = 0x5bd4;  /* 0x10014e358 */
    *(uint64_t *)(frame + 0xeb4) = 0x1019bd190;  /* 0x10014e36c */
    *(uint64_t *)(frame + 0xea4) = 0x1019bd1a0;  /* 0x10014e370 */
    *(uint64_t *)(frame + 0xe94) = 0x1019560e0;  /* 0x10014e374 */
    *(uint64_t *)(frame + 0xe90) = 0x5bd7;  /* 0x10014e384 */
    *(uint64_t *)(frame + 0xe84) = 0x1019bd1b0;  /* 0x10014e388 */
    *(uint64_t *)(frame + 0xe74) = 0x1019560e0;  /* 0x10014e38c */
    *(uint64_t *)(frame + 0xe70) = 0x5bd9;  /* 0x10014e39c */
    *(uint64_t *)(frame + 0xe64) = 0x1019bd1c0;  /* 0x10014e3a0 */
    *(uint64_t *)(frame + 0xe54) = 0x1019bd1d0;  /* 0x10014e3b4 */
    *(uint64_t *)(frame + 0xe44) = 0x1019bd1e0;  /* 0x10014e3b8 */
    *(uint64_t *)(frame + 0xe34) = 0x1019560e0;  /* 0x10014e3bc */
    *(uint64_t *)(frame + 0xe30) = 0x5bdd;  /* 0x10014e3cc */
    *(uint64_t *)(frame + 0xe24) = 0x1019bd1f0;  /* 0x10014e3d0 */
    *(uint64_t *)(frame + 0xe14) = 0x1019bd200;  /* 0x10014e3dc */
    *(uint64_t *)(frame + 0xe04) = 0x1019560e0;  /* 0x10014e3e0 */
    *(uint64_t *)(frame + 0xe00) = 0x5be0;  /* 0x10014e3e8 */
    *(uint64_t *)(frame + 0xdf4) = 0x1019bd210;  /* 0x10014e3fc */
    *(uint64_t *)(frame + 0xde4) = 0x1019bd220;  /* 0x10014e400 */
    *(uint64_t *)(frame + 0xdd4) = 0x1019bd230;  /* 0x10014e40c */
    *(uint64_t *)(frame + 0xdc4) = 0x1019560e0;  /* 0x10014e410 */
    *(uint64_t *)(frame + 0xdc0) = 0x5be4;  /* 0x10014e418 */
    *(uint64_t *)(frame + 0xdb4) = 0x1019bd240;  /* 0x10014e42c */
    *(uint64_t *)(frame + 0xda4) = 0x1019bd250;  /* 0x10014e430 */
    *(uint64_t *)(frame + 0xd94) = 0x1019560e0;  /* 0x10014e434 */
    *(uint64_t *)(frame + 0xd90) = 0x5be7;  /* 0x10014e43c */
    *(uint64_t *)(frame + 0xd84) = 0x1019560e0;  /* 0x10014e440 */
    *(uint64_t *)(frame + 0xd80) = 0x5be9;  /* 0x10014e448 */
    *(uint64_t *)(frame + 0xd74) = 0x1019bd260;  /* 0x10014e45c */
    *(uint64_t *)(frame + 0xd64) = 0x1019bd270;  /* 0x10014e460 */
    *(uint64_t *)(frame + 0xd54) = 0x1019560e0;  /* 0x10014e464 */
    *(uint64_t *)(frame + 0xd50) = 0x5bec;  /* 0x10014e474 */
    *(uint64_t *)(frame + 0xd44) = 0x1019bd280;  /* 0x10014e478 */
    *(uint64_t *)(frame + 0xd34) = 0x1019bd290;  /* 0x10014e48c */
    *(uint64_t *)(frame + 0xd24) = 0x1019bd2a0;  /* 0x10014e490 */
    *(uint64_t *)(frame + 0xd14) = 0x1019560e0;  /* 0x10014e494 */
    *(uint64_t *)(frame + 0xd10) = 0x5bf0;  /* 0x10014e4a4 */
    *(uint64_t *)(frame + 0xd04) = 0x1019bd2b0;  /* 0x10014e4a8 */
    *(uint64_t *)(frame + 0xcf4) = 0x1019bd2c0;  /* 0x10014e4b4 */
    *(uint64_t *)(frame + 0xce4) = 0x1019560e0;  /* 0x10014e4b8 */
    *(uint64_t *)(frame + 0xce0) = 0x5c30;  /* 0x10014e4c0 */
    *(uint64_t *)(frame + 0xcd4) = 0x1019bd2d0;  /* 0x10014e4d4 */
    *(uint64_t *)(frame + 0xcc4) = 0x1019bd2e0;  /* 0x10014e4d8 */
    *(uint64_t *)(frame + 0xcb4) = 0x1019560e0;  /* 0x10014e4dc */
    *(uint64_t *)(frame + 0xcb0) = 0x5bf6;  /* 0x10014e4ec */
    *(uint64_t *)(frame + 0xca4) = 0x1019bd2f0;  /* 0x10014e4f0 */
    *(uint64_t *)(frame + 0xc94) = 0x1019bd300;  /* 0x10014e4fc */
    *(uint64_t *)(frame + 0xc84) = 0x1019560e0;  /* 0x10014e500 */
    *(uint64_t *)(frame + 0xc80) = 0x5bf9;  /* 0x10014e508 */
    *(uint64_t *)(frame + 0xc74) = 0x1019bd310;  /* 0x10014e51c */
    *(uint64_t *)(frame + 0xc64) = 0x1019bd320;  /* 0x10014e520 */
    *(uint64_t *)(frame + 0xc54) = 0x1019bd330;  /* 0x10014e534 */
    *(uint64_t *)(frame + 0xc44) = 0x1019bd340;  /* 0x10014e538 */
    *(uint64_t *)(frame + 0xc34) = 0x1019560e0;  /* 0x10014e53c */
    *(uint64_t *)(frame + 0xc30) = 0x5bff;  /* 0x10014e54c */
    *(uint64_t *)(frame + 0xc24) = 0x1019bd350;  /* 0x10014e550 */
    *(uint64_t *)(frame + 0xc14) = 0x1019bd360;  /* 0x10014e55c */
    *(uint64_t *)(frame + 0xc04) = 0x1019560e0;  /* 0x10014e560 */
    *(uint64_t *)(frame + 0xc00) = 0x5c03;  /* 0x10014e568 */
    *(uint64_t *)(frame + 0xbf4) = 0x1019bd370;  /* 0x10014e57c */
    *(uint64_t *)(frame + 0xbe4) = 0x1019bd380;  /* 0x10014e580 */
    *(uint64_t *)(frame + 0xbd4) = 0x1019560e0;  /* 0x10014e584 */
    *(uint64_t *)(frame + 0xbd0) = 0x5c06;  /* 0x10014e594 */
    *(uint64_t *)(frame + 0xbc4) = 0x1019bd390;  /* 0x10014e598 */
    *(uint64_t *)(frame + 0xbb4) = 0x1019bd3a0;  /* 0x10014e5ac */
    *(uint64_t *)(frame + 0xba4) = 0x1019bd3b0;  /* 0x10014e5b0 */
    *(uint64_t *)(frame + 0xb94) = 0x1019bd3c0;  /* 0x10014e5c4 */
    *(uint64_t *)(frame + 0xb84) = 0x1019bd3d0;  /* 0x10014e5c8 */
    *(uint64_t *)(frame + 0xb74) = 0x1019560e0;  /* 0x10014e5cc */
    *(uint64_t *)(frame + 0xb70) = 0x5c0d;  /* 0x10014e5dc */
    *(uint64_t *)(frame + 0xb64) = 0x1019bd3e0;  /* 0x10014e5e0 */
    *(uint64_t *)(frame + 0xb54) = 0x1019bd3f0;  /* 0x10014e5ec */
    *(uint64_t *)(frame + 0xb44) = 0x1019560e0;  /* 0x10014e5f0 */
    *(uint64_t *)(frame + 0xb40) = 0x5c10;  /* 0x10014e5f8 */
    *(uint64_t *)(frame + 0xb34) = 0x1019bd400;  /* 0x10014e60c */
    *(uint64_t *)(frame + 0xb24) = 0x1019bd410;  /* 0x10014e610 */
    *(uint64_t *)(frame + 0xb14) = 0x1019bd420;  /* 0x10014e61c */
    *(uint64_t *)(frame + 0xb04) = 0x1019560e0;  /* 0x10014e620 */
    *(uint64_t *)(frame + 0xb00) = 0x5c14;  /* 0x10014e628 */
    *(uint64_t *)(frame + 0xaf4) = 0x1019bd430;  /* 0x10014e63c */
    *(uint64_t *)(frame + 0xae4) = 0x1019bd440;  /* 0x10014e640 */
    *(uint64_t *)(frame + 0xad4) = 0x1019560e0;  /* 0x10014e644 */
    *(uint64_t *)(frame + 0xad0) = 0x5c2d;  /* 0x10014e64c */
    *(uint64_t *)(frame + 0xac4) = 0x1019560e0;  /* 0x10014e650 */
    *(uint64_t *)(frame + 0xac0) = 0x5c18;  /* 0x10014e658 */
    *(uint64_t *)(frame + 0xab4) = 0x1019bd450;  /* 0x10014e66c */
    *(uint64_t *)(frame + 0xaa4) = 0x1019bd460;  /* 0x10014e670 */
    *(uint64_t *)(frame + 0xa94) = 0x1019560e0;  /* 0x10014e674 */
    *(uint64_t *)(frame + 0xa90) = 0x5c2a;  /* 0x10014e67c */
    *(uint64_t *)(frame + 0xa84) = 0x1019560e0;  /* 0x10014e680 */
    *(uint64_t *)(frame + 0xa80) = 0x5c1c;  /* 0x10014e688 */
    *(uint64_t *)(frame + 0xa74) = 0x1019560e0;  /* 0x10014e68c */
    *(uint64_t *)(frame + 0xa70) = 0x5c29;  /* 0x10014e69c */
    *(uint64_t *)(frame + 0xa64) = 0x1019bd470;  /* 0x10014e6a0 */
    *(uint64_t *)(frame + 0xa54) = 0x1019bd480;  /* 0x10014e6ac */
    *(uint64_t *)(frame + 0xa44) = 0x1019560e0;  /* 0x10014e6b0 */
    *(uint64_t *)(frame + 0xa40) = 0x5c21;  /* 0x10014e6b8 */
    *(uint64_t *)(frame + 0xa30) = 0x5c22;  /* 0x10014e6c0 */
    *(uint64_t *)(frame + 0xa24) = 0x1019bd490;  /* 0x10014e6cc */
    *(uint64_t *)(frame + 0xa14) = 0x1019bd4a0;  /* 0x10014e6d8 */
    *(uint64_t *)(frame + 0xa34) = 0x1019560e0;  /* 0x10014e6e4 */
    *(uint64_t *)(frame + 0xa04) = 0x1019bd4b0;  /* 0x10014e6e8 */
    *(uint64_t *)(frame + 0x9f0) = 0x5c26;  /* 0x10014e6f0 */
    *(uint64_t *)(frame + 0x9f4) = 0x1019560e0;  /* 0x10014e6fc */
    *(uint64_t *)(frame + 0x9e4) = 0x1019bd4c0;  /* 0x10014e700 */
    *(uint64_t *)(frame + 0x9d4) = 0x1019bd4d0;  /* 0x10014e70c */
    *(uint64_t *)(frame + 0x9c4) = 0x1019560e0;  /* 0x10014e710 */
    *(uint64_t *)(frame + 0x9c0) = 0x5c29;  /* 0x10014e714 */
    *(uint64_t *)(frame + 0x9b4) = 0x1019560e0;  /* 0x10014e718 */
    *(uint64_t *)(frame + 0x9b0) = 0x5c2a;  /* 0x10014e71c */
    *(uint64_t *)(frame + 0x9a4) = 0x1019bd4e0;  /* 0x10014e728 */
    *(uint64_t *)(frame + 0x994) = 0x1019bd4f0;  /* 0x10014e734 */
    *(uint64_t *)(frame + 0x984) = 0x1019560e0;  /* 0x10014e738 */
    *(uint64_t *)(frame + 0x980) = 0x5c2d;  /* 0x10014e744 */
    *(uint64_t *)(frame + 0x974) = 0x1019bd500;  /* 0x10014e748 */
    *(uint64_t *)(frame + 0x964) = 0x1019bd510;  /* 0x10014e754 */
    *(uint64_t *)(frame + 0x954) = 0x1019560e0;  /* 0x10014e758 */
    *(uint64_t *)(frame + 0x950) = 0x5c30;  /* 0x10014e75c */
    *(uint64_t *)(frame + 0x944) = 0x1019bd520;  /* 0x10014e768 */
    *(uint64_t *)(frame + 0x934) = 0x1019bd530;  /* 0x10014e774 */
    *(uint64_t *)(frame + 0x924) = 0x1019560e0;  /* 0x10014e778 */
    *(uint64_t *)(frame + 0x920) = 0x5c34;  /* 0x10014e780 */
    *(uint64_t *)(frame + 0x914) = 0x1019bd540;  /* 0x10014e78c */
    *(uint64_t *)(frame + 0x904) = 0x1019bd550;  /* 0x10014e798 */
    *(uint64_t *)(frame + 0x8f4) = 0x1019bd560;  /* 0x10014e7a4 */
    *(uint64_t *)(frame + 0x8e4) = 0x1019bd570;  /* 0x10014e7b0 */
    *(uint64_t *)(frame + 0x8d4) = 0x1019bd580;  /* 0x10014e7bc */
    *(uint64_t *)(frame + 0x8c4) = 0x1019560e0;  /* 0x10014e7c0 */
    *(uint64_t *)(frame + 0x8c0) = 0x5c3a;  /* 0x10014e7c8 */
    *(uint64_t *)(frame + 0x8b4) = 0x1019bd590;  /* 0x10014e7d4 */
    *(uint64_t *)(frame + 0x8a4) = 0x1019bd5a0;  /* 0x10014e7e0 */
    *(uint64_t *)(frame + 0x894) = 0x1019bd5b0;  /* 0x10014e7ec */
    *(uint64_t *)(frame + 0x884) = 0x1019560e0;  /* 0x10014e7f0 */
    *(uint64_t *)(frame + 0x880) = 0x5c3e;  /* 0x10014e7f8 */
    *(uint64_t *)(frame + 0x874) = 0x1019560e0;  /* 0x10014e7fc */
    *(uint64_t *)(frame + 0x870) = 0x5c3f;  /* 0x10014e804 */
    *(uint64_t *)(frame + 0x864) = 0x1019bd5c0;  /* 0x10014e810 */
    *(uint64_t *)(frame + 0x854) = 0x1019bd5d0;  /* 0x10014e81c */
    *(uint64_t *)(frame + 0x844) = 0x1019bd5e0;  /* 0x10014e828 */
    *(uint64_t *)(frame + 0x834) = 0x1019bd5f0;  /* 0x10014e834 */
    *(uint64_t *)(frame + 0x824) = 0x1019bd600;  /* 0x10014e840 */
    *(uint64_t *)(frame + 0x814) = 0x1019bd610;  /* 0x10014e84c */
    *(uint64_t *)(frame + 0x804) = 0x1019bd620;  /* 0x10014e858 */
    *(uint64_t *)(frame + 0x7f4) = 0x1019bd630;  /* 0x10014e864 */
    *(uint64_t *)(frame + 0x7e4) = 0x1019560e0;  /* 0x10014e868 */
    *(uint64_t *)(frame + 0x7e0) = 0x5c48;  /* 0x10014e870 */
    *(uint64_t *)(frame + 0x7d4) = 0x1019bd640;  /* 0x10014e87c */
    *(uint64_t *)(frame + 0x7c4) = 0x1019bd650;  /* 0x10014e888 */
    *(uint64_t *)(frame + 0x7b4) = 0x1019560e0;  /* 0x10014e88c */
    *(uint64_t *)(frame + 0x7b0) = 0x5c4b;  /* 0x10014e894 */
    *(uint64_t *)(frame + 0x7a4) = 0x1019bd660;  /* 0x10014e8a0 */
    *(uint64_t *)(frame + 0x794) = 0x1019bd670;  /* 0x10014e8ac */
    *(uint64_t *)(frame + 0x784) = 0x1019bd680;  /* 0x10014e8b8 */
    *(uint64_t *)(frame + 0x774) = 0x1019bd690;  /* 0x10014e8c4 */
    *(uint64_t *)(frame + 0x764) = 0x1019bd6a0;  /* 0x10014e8d0 */
    *(uint64_t *)(frame + 0x754) = 0x1019560e0;  /* 0x10014e8d4 */
    *(uint64_t *)(frame + 0x750) = 0x5c51;  /* 0x10014e8dc */
    *(uint64_t *)(frame + 0x744) = 0x1019560e0;  /* 0x10014e8e0 */
    *(uint64_t *)(frame + 0x740) = 0x5c52;  /* 0x10014e8e8 */
    *(uint64_t *)(frame + 0x734) = 0x1019bd6b0;  /* 0x10014e8f4 */
    *(uint64_t *)(frame + 0x724) = 0x1019bd6c0;  /* 0x10014e900 */
    *(uint64_t *)(frame + 0x714) = 0x1019bd6d0;  /* 0x10014e90c */
    *(uint64_t *)(frame + 0x704) = 0x1019560e0;  /* 0x10014e910 */
    *(uint64_t *)(frame + 0x700) = 0x5c56;  /* 0x10014e918 */
    *(uint64_t *)(frame + 0x6f4) = 0x1019560e0;  /* 0x10014e91c */
    *(uint64_t *)(frame + 0x6f0) = 0x5c57;  /* 0x10014e924 */
    *(uint64_t *)(frame + 0x6e4) = 0x1019bd6e0;  /* 0x10014e930 */
    *(uint64_t *)(frame + 0x6d4) = 0x1019bd6f0;  /* 0x10014e93c */
    *(uint64_t *)(frame + 0x6c4) = 0x1019bd700;  /* 0x10014e948 */
    *(uint64_t *)(frame + 0x6b4) = 0x1019bd710;  /* 0x10014e954 */
    *(uint64_t *)(frame + 0x6a4) = 0x1019bd720;  /* 0x10014e960 */
    *(uint64_t *)(frame + 0x694) = 0x1019560e0;  /* 0x10014e964 */
    *(uint64_t *)(frame + 0x690) = 0x5c5d;  /* 0x10014e96c */
    *(uint64_t *)(frame + 0x684) = 0x1019bd730;  /* 0x10014e978 */
    *(uint64_t *)(frame + 0x674) = 0x1019bd740;  /* 0x10014e984 */
    *(uint64_t *)(frame + 0x664) = 0x1019560e0;  /* 0x10014e988 */
    *(uint64_t *)(frame + 0x660) = 0x5c60;  /* 0x10014e990 */
    *(uint64_t *)(frame + 0x654) = 0x1019bd750;  /* 0x10014e99c */
    *(uint64_t *)(frame + 0x644) = 0x1019bd760;  /* 0x10014e9a8 */
    *(uint64_t *)(frame + 0x634) = 0x1019bd770;  /* 0x10014e9b4 */
    *(uint64_t *)(frame + 0x624) = 0x1019560e0;  /* 0x10014e9b8 */
    *(uint64_t *)(frame + 0x620) = 0x5c64;  /* 0x10014e9c0 */
    *(uint64_t *)(frame + 0x614) = 0x1019bd780;  /* 0x10014e9cc */
    *(uint64_t *)(frame + 0x604) = 0x1019bd790;  /* 0x10014e9d8 */
    *(uint64_t *)(frame + 0x5f4) = 0x1019560e0;  /* 0x10014e9dc */
    *(uint64_t *)(frame + 0x5f0) = 0x5c67;  /* 0x10014e9e4 */
    *(uint64_t *)(frame + 0x5e4) = 0x1019bd7a0;  /* 0x10014e9f0 */
    *(uint64_t *)(frame + 0x5d4) = 0x1019bd7b0;  /* 0x10014e9fc */
    *(uint64_t *)(frame + 0x5c4) = 0x1019bd7c0;  /* 0x10014ea08 */
    *(uint64_t *)(frame + 0x5b4) = 0x1019bd7d0;  /* 0x10014ea14 */
    *(uint64_t *)(frame + 0x5a4) = 0x1019bd7e0;  /* 0x10014ea20 */
    *(uint64_t *)(frame + 0x594) = 0x1019bd7f0;  /* 0x10014ea2c */
    *(uint64_t *)(frame + 0x584) = 0x1019bd800;  /* 0x10014ea38 */
    *(uint64_t *)(frame + 0x574) = 0x1019560e0;  /* 0x10014ea3c */
    *(uint64_t *)(frame + 0x570) = 0x5c70;  /* 0x10014ea44 */
    *(uint64_t *)(frame + 0x564) = 0x1019bd810;  /* 0x10014ea50 */
    *(uint64_t *)(frame + 0x554) = 0x1019bd820;  /* 0x10014ea5c */
    *(uint64_t *)(frame + 0x544) = 0x1019560e0;  /* 0x10014ea60 */
    *(uint64_t *)(frame + 0x540) = 0x5c73;  /* 0x10014ea68 */
    *(uint64_t *)(frame + 0x534) = 0x1019bd830;  /* 0x10014ea74 */
    *(uint64_t *)(frame + 0x524) = 0x1019bd840;  /* 0x10014ea80 */
    *(uint64_t *)(frame + 0x514) = 0x1019bd850;  /* 0x10014ea8c */
    *(uint64_t *)(frame + 0x504) = 0x1019bd860;  /* 0x10014ea98 */
    *(uint64_t *)(frame + 0x4f4) = 0x1019bd870;  /* 0x10014eaa4 */
    *(uint64_t *)(frame + 0x4e4) = 0x1019bd880;  /* 0x10014eab0 */
    *(uint64_t *)(frame + 0x4d4) = 0x1019560e0;  /* 0x10014eab4 */
    *(uint64_t *)(frame + 0x4d0) = 0x5c7a;  /* 0x10014eabc */
    *(uint64_t *)(frame + 0x4c4) = 0x1019bd890;  /* 0x10014eac8 */
    *(uint64_t *)(frame + 0x4b4) = 0x1019bd8a0;  /* 0x10014ead4 */
    *(uint64_t *)(frame + 0x4a4) = 0x1019bd8b0;  /* 0x10014eae0 */
    *(uint64_t *)(frame + 0x494) = 0x1019560e0;  /* 0x10014eae4 */
    *(uint64_t *)(frame + 0x490) = 0x5c7e;  /* 0x10014eaec */
    *(uint64_t *)(frame + 0x484) = 0x1019560e0;  /* 0x10014eaf0 */
    *(uint64_t *)(frame + 0x480) = 0x5c30;  /* 0x10014eaf4 */
    *(uint64_t *)(frame + 0x474) = 0x1019bd8c0;  /* 0x10014eb00 */
    *(uint64_t *)(frame + 0x464) = 0x1019bd8d0;  /* 0x10014eb0c */
    *(uint64_t *)(frame + 0x454) = 0x1019560e0;  /* 0x10014eb10 */
    *(uint64_t *)(frame + 0x450) = 0x5c82;  /* 0x10014eb18 */
    *(uint64_t *)(frame + 0x444) = 0x1019bd8e0;  /* 0x10014eb24 */
    *(uint64_t *)(frame + 0x434) = 0x1019bd8f0;  /* 0x10014eb30 */
    *(uint64_t *)(frame + 0x424) = 0x1019560e0;  /* 0x10014eb34 */
    *(uint64_t *)(frame + 0x420) = 0x5bb8;  /* 0x10014eb3c */
    *(uint64_t *)(frame + 0x414) = 0x1019560e0;  /* 0x10014eb40 */
    *(uint64_t *)(frame + 0x410) = 0x5bbb;  /* 0x10014eb48 */
    *(uint64_t *)(frame + 0x404) = 0x1019560e0;  /* 0x10014eb4c */
    *(uint64_t *)(frame + 0x400) = 0x5bc0;  /* 0x10014eb54 */
    *(uint64_t *)(frame + 0x3f4) = 0x1019560e0;  /* 0x10014eb58 */
    *(uint64_t *)(frame + 0x3f0) = 0x5bc4;  /* 0x10014eb60 */
    *(uint64_t *)(frame + 0x3e4) = 0x1019560e0;  /* 0x10014eb64 */
    *(uint64_t *)(frame + 0x3e0) = 0x5bc7;  /* 0x10014eb6c */
    *(uint64_t *)(frame + 0x3d4) = 0x1019560e0;  /* 0x10014eb70 */
    *(uint64_t *)(frame + 0x3d0) = 0x5bca;  /* 0x10014eb78 */
    *(uint64_t *)(frame + 0x3c4) = 0x1019560e0;  /* 0x10014eb7c */
    *(uint64_t *)(frame + 0x3c0) = 0x5bce;  /* 0x10014eb84 */
    *(uint64_t *)(frame + 0x3b4) = 0x1019560e0;  /* 0x10014eb88 */
    *(uint64_t *)(frame + 0x3b0) = 0x5bd2;  /* 0x10014eb90 */
    *(uint64_t *)(frame + 0x3a4) = 0x1019560e0;  /* 0x10014eb94 */
    *(uint64_t *)(frame + 0x3a0) = 0x5bd5;  /* 0x10014eb9c */
    *(uint64_t *)(frame + 0x394) = 0x1019560e0;  /* 0x10014eba0 */
    *(uint64_t *)(frame + 0x390) = 0x5bdb;  /* 0x10014eba8 */
    *(uint64_t *)(frame + 0x384) = 0x1019560e0;  /* 0x10014ebac */
    *(uint64_t *)(frame + 0x380) = 0x5bde;  /* 0x10014ebb4 */
    *(uint64_t *)(frame + 0x374) = 0x1019560e0;  /* 0x10014ebb8 */
    *(uint64_t *)(frame + 0x370) = 0x5be2;  /* 0x10014ebc0 */
    *(uint64_t *)(frame + 0x364) = 0x1019560e0;  /* 0x10014ebc4 */
    *(uint64_t *)(frame + 0x360) = 0x5be5;  /* 0x10014ebcc */
    *(uint64_t *)(frame + 0x354) = 0x1019560e0;  /* 0x10014ebd0 */
    *(uint64_t *)(frame + 0x350) = 0x5bea;  /* 0x10014ebd8 */
    *(uint64_t *)(frame + 0x344) = 0x1019560e0;  /* 0x10014ebdc */
    *(uint64_t *)(frame + 0x340) = 0x5bed;  /* 0x10014ebe4 */
    *(uint64_t *)(frame + 0x334) = 0x1019560e0;  /* 0x10014ebe8 */
    *(uint64_t *)(frame + 0x330) = 0x5bf1;  /* 0x10014ebf0 */
    *(uint64_t *)(frame + 0x324) = 0x1019560e0;  /* 0x10014ebf4 */
    *(uint64_t *)(frame + 0x320) = 0x5bf4;  /* 0x10014ebfc */
    *(uint64_t *)(frame + 0x314) = 0x1019560e0;  /* 0x10014ec00 */
    *(uint64_t *)(frame + 0x310) = 0x5bf7;  /* 0x10014ec08 */
    *(uint64_t *)(frame + 0x304) = 0x1019560e0;  /* 0x10014ec0c */
    *(uint64_t *)(frame + 0x300) = 0x5bfa;  /* 0x10014ec14 */
    *(uint64_t *)(frame + 0x2f4) = 0x1019560e0;  /* 0x10014ec18 */
    *(uint64_t *)(frame + 0x2f0) = 0x5bfd;  /* 0x10014ec20 */
    *(uint64_t *)(frame + 0x2e4) = 0x1019560e0;  /* 0x10014ec24 */
    *(uint64_t *)(frame + 0x2e0) = 0x5c01;  /* 0x10014ec2c */
    *(uint64_t *)(frame + 0x2d4) = 0x1019560e0;  /* 0x10014ec30 */
    *(uint64_t *)(frame + 0x2d0) = 0x5c04;  /* 0x10014ec38 */
    *(uint64_t *)(frame + 0x2c4) = 0x1019560e0;  /* 0x10014ec3c */
    *(uint64_t *)(frame + 0x2c0) = 0x5c08;  /* 0x10014ec44 */
    *(uint64_t *)(frame + 0x2b4) = 0x1019560e0;  /* 0x10014ec48 */
    *(uint64_t *)(frame + 0x2b0) = 0x5c0b;  /* 0x10014ec50 */
    *(uint64_t *)(frame + 0x2a4) = 0x1019560e0;  /* 0x10014ec54 */
    *(uint64_t *)(frame + 0x2a0) = 0x5c0e;  /* 0x10014ec5c */
    *(uint64_t *)(frame + 0x294) = 0x1019560e0;  /* 0x10014ec60 */
    *(uint64_t *)(frame + 0x290) = 0x5c11;  /* 0x10014ec68 */
    *(uint64_t *)(frame + 0x284) = 0x1019560e0;  /* 0x10014ec6c */
    *(uint64_t *)(frame + 0x280) = 0x5c15;  /* 0x10014ec74 */
    *(uint64_t *)(frame + 0x274) = 0x1019560e0;  /* 0x10014ec78 */
    *(uint64_t *)(frame + 0x270) = 0x5c19;  /* 0x10014ec80 */
    *(uint64_t *)(frame + 0x264) = 0x1019560e0;  /* 0x10014ec84 */
    *(uint64_t *)(frame + 0x260) = 0x5c1e;  /* 0x10014ec8c */
    *(uint64_t *)(frame + 0x254) = 0x1019560e0;  /* 0x10014ec90 */
    *(uint64_t *)(frame + 0x250) = 0x5c23;  /* 0x10014ec98 */
    *(uint64_t *)(frame + 0x244) = 0x1019560e0;  /* 0x10014ec9c */
    *(uint64_t *)(frame + 0x240) = 0x5c27;  /* 0x10014eca4 */
    *(uint64_t *)(frame + 0x234) = 0x1019560e0;  /* 0x10014eca8 */
    *(uint64_t *)(frame + 0x230) = 0x5c2b;  /* 0x10014ecb0 */
    *(uint64_t *)(frame + 0x224) = 0x1019560e0;  /* 0x10014ecb4 */
    *(uint64_t *)(frame + 0x220) = 0x5c2e;  /* 0x10014ecbc */
    *(uint64_t *)(frame + 0x214) = 0x1019560e0;  /* 0x10014ecc0 */
    *(uint64_t *)(frame + 0x210) = 0x5c31;  /* 0x10014ecc8 */
    *(uint64_t *)(frame + 0x204) = 0x1019560e0;  /* 0x10014eccc */
    *(uint64_t *)(frame + 0x200) = 0x5c35;  /* 0x10014ecd4 */
    *(uint64_t *)(frame + 0x1f4) = 0x1019560e0;  /* 0x10014ecd8 */
    *(uint64_t *)(frame + 0x1f0) = 0x5c38;  /* 0x10014ece0 */
    *(uint64_t *)(frame + 0x1e4) = 0x1019560e0;  /* 0x10014ece4 */
    *(uint64_t *)(frame + 0x1e0) = 0x5c3b;  /* 0x10014ecec */
    *(uint64_t *)(frame + 0x1d4) = 0x1019560e0;  /* 0x10014ecf0 */
    *(uint64_t *)(frame + 0x1d0) = 0x5c40;  /* 0x10014ecf8 */
    *(uint64_t *)(frame + 0x1c4) = 0x1019560e0;  /* 0x10014ecfc */
    *(uint64_t *)(frame + 0x1c0) = 0x5c43;  /* 0x10014ed04 */
    *(uint64_t *)(frame + 0x1b4) = 0x1019560e0;  /* 0x10014ed08 */
    *(uint64_t *)(frame + 0x1b0) = 0x5c46;  /* 0x10014ed10 */
    *(uint64_t *)(frame + 0x1a4) = 0x1019560e0;  /* 0x10014ed14 */
    *(uint64_t *)(frame + 0x1a0) = 0x5c49;  /* 0x10014ed1c */
    *(uint64_t *)(frame + 0x194) = 0x1019560e0;  /* 0x10014ed20 */
    *(uint64_t *)(frame + 0x190) = 0x5c4c;  /* 0x10014ed28 */
    *(uint64_t *)(frame + 0x184) = 0x1019560e0;  /* 0x10014ed2c */
    *(uint64_t *)(frame + 0x180) = 0x5c4f;  /* 0x10014ed34 */
    *(uint64_t *)(frame + 0x174) = 0x1019560e0;  /* 0x10014ed38 */
    *(uint64_t *)(frame + 0x170) = 0x5c53;  /* 0x10014ed40 */
    *(uint64_t *)(frame + 0x164) = 0x1019560e0;  /* 0x10014ed44 */
    *(uint64_t *)(frame + 0x160) = 0x5c58;  /* 0x10014ed4c */
    *(uint64_t *)(frame + 0x154) = 0x1019560e0;  /* 0x10014ed50 */
    *(uint64_t *)(frame + 0x150) = 0x5c5b;  /* 0x10014ed58 */
    *(uint64_t *)(frame + 0x144) = 0x1019560e0;  /* 0x10014ed5c */
    *(uint64_t *)(frame + 0x140) = 0x5c5e;  /* 0x10014ed64 */
    *(uint64_t *)(frame + 0x134) = 0x1019560e0;  /* 0x10014ed68 */
    *(uint64_t *)(frame + 0x130) = 0x5c61;  /* 0x10014ed70 */
    *(uint64_t *)(frame + 0x124) = 0x1019560e0;  /* 0x10014ed74 */
    *(uint64_t *)(frame + 0x120) = 0x5c65;  /* 0x10014ed7c */
    *(uint64_t *)(frame + 0x114) = 0x1019560e0;  /* 0x10014ed80 */
    *(uint64_t *)(frame + 0x110) = 0x5c68;  /* 0x10014ed88 */
    *(uint64_t *)(frame + 0x104) = 0x1019560e0;  /* 0x10014ed8c */
    *(uint64_t *)(frame + 0x100) = 0x5c6b;  /* 0x10014ed94 */
    *(uint64_t *)(frame + 0xf4) = 0x1019560e0;  /* 0x10014ed98 */
    *(uint64_t *)(frame + 0xf0) = 0x5c6e;  /* 0x10014eda0 */
    *(uint64_t *)(frame + 0xe4) = 0x1019560e0;  /* 0x10014eda4 */
    *(uint64_t *)(frame + 0xe0) = 0x5c71;  /* 0x10014edac */
    *(uint64_t *)(frame + 0xd4) = 0x1019560e0;  /* 0x10014edb0 */
    *(uint64_t *)(frame + 0xd0) = 0x5c74;  /* 0x10014edb8 */
    *(uint64_t *)(frame + 0xc4) = 0x1019560e0;  /* 0x10014edbc */
    *(uint64_t *)(frame + 0xc0) = 0x5c77;  /* 0x10014edc4 */
    *(uint64_t *)(frame + 0xb4) = 0x1019560e0;  /* 0x10014edc8 */
    *(uint64_t *)(frame + 0xb0) = 0x5c7b;  /* 0x10014edd0 */
    *(uint64_t *)(frame + 0xa4) = 0x1019560e0;  /* 0x10014edd4 */
    *(uint64_t *)(frame + 0xa0) = 0x5c80;  /* 0x10014eddc */
    *(uint64_t *)(frame + 0x94) = 0x1019560e0;  /* 0x10014ede0 */
    *(uint64_t *)(frame + 0x90) = 0x5c83;  /* 0x10014ede8 */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x10014ee60 */
    goto L_100152580;  /* dispatch[1] */  /* 0x10014ee70 */
    /* 0x10014eea8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xbb0) = ((0x97d046 | ~ 0x70d83ffd) & (0x70d83ffd | ~ 0x97d046) >> 0x3c | 0x4f76d62 < 0x9b839cbf ? 1 : 0);  /* 0x10014eecc */
    uint64_t v8_eed4 = dispatch_table_1019bd3a0[((0x97d046 | ~ 0x70d83ffd) & (0x70d83ffd | ~ 0x97d046) >> 0x3c | 0x4f76d62 < 0x9b839cbf ? 1 : 0)];  /* 0x10014eed4 */
    goto *(v8_eed4);  /* unresolved indirect jump */  /* 0x10014eedc */
    *(uint64_t *)(frame + 0xba0) = ((0xce1b237f | w25) madd (0xce1b237f & w25) < 0x33bbf68f ? 1 : 0);  /* 0x10014ef58 */
    if (((0xce1b237f | w25) madd (0xce1b237f & w25) < 0x33bbf68f ) goto L_10014ef6c;  /* 0x10014ef68 */
    goto L_10014eee0;  /* 0x10014ef68 */
    _CC_SHA256_Update(*(uint64_t *)(frame + 0x84), x26, (a0 < 0x100 ? a0 : 0x100));  /* 0x10014ef78 */
    uint64_t v8_efc0 = (0xf0ec11d0 / 0xea6039dc) | ~ 0xc68b830f * 0xe3f5fb6a & ~ 0xc65a67ee - (0xc65a67ee & ~ (0xf0ec11d0 / 0xea6039dc) | ~ 0xc68b830f * 0xe3f5fb6a);  /* 0x10014efc0 */
    *(uint64_t *)(frame + 0xb90) = (v8_efc0 == 0x97e1e60b ? 1 : 0);  /* 0x10014efd4 */
    if ((v8_efc0 == 0x97e1e60b ) goto L_10014efe8;  /* 0x10014efe4 */
    goto L_10014efe8;  /* 0x10014efe4 */
    /* 0x10014f020: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xb80) = (0xc575e024 > (0xa4a99210 | w21) & ~ (0xa4a99210 & ~ w21) - 0x0 + 0x0 ? 1 : 0);  /* 0x10014f040 */
    if ((0xc575e024 > (0xa4a99210 | w21) & ~ (0xa4a99210 & ~ w21) - 0x0 + 0x0 ) goto L_10014f054;  /* 0x10014f050 */
    goto L_10014efe8;  /* 0x10014f050 */
    /* 0x10014f07c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xb60) = 0x0;  /* 0x10014f0a4 */
    goto L_10014f0b8;  /* dispatch[0] */  /* 0x10014f0b4 */
L_10014f0b8:;
    uint64_t v8_f108 = (w24 & ~ 0xbb06111d) | (0xbb06111d & ~ w24) ^ (w24 & ~ w22) | (w22 & ~ w24) | ~ (0xbb06111d | ~ w22) - 0x44800e9d - 0x4134428a;  /* 0x10014f108 */
    *(uint64_t *)(frame + 0xb50) = ((v8_f108 + 0x44800e9d) + (0xcfbe494a | ~ (v8_f108 + 0x44800e9d)) + 0x1 > 0xd94310b7 ? 1 : 0);  /* 0x10014f134 */
    if (((v8_f108 + 0x44800e9d) + (0xcfbe494a | ~ (v8_f108 + 0x44800e9d)) + 0x1 > 0xd94310b7 ) goto L_10014f1d8;  /* 0x10014f144 */
    goto L_10014f148;  /* 0x10014f144 */
    *(uint64_t *)(frame + 0xb30) = 0;  /* 0x10014f148 */
    /* 0x10014f190: umull x8, w8, w9 */
    uint64_t v8_f1a4 = ((0xb30f22c2 / 0x33cb0584) | 0xbf3097e6 | w23 madd (0xb30f22c2 / 0x33cb0584) | 0xbf3097e6 & w23 >> 0x3f < 0x1e7e9bc3 ? 1 : 0);  /* 0x10014f1a4 */
    *(uint64_t *)(frame + 0xb20) = v8_f1a4;  /* 0x10014f1a8 */
    goto *(dispatch_1019bd410[v8_f1a4]);  /* table 1019bd410, 64 entries; first: 0x10014f14c, 0x10014f1bc, 0x10014ee74, 0x100150fd4, 0x100150eb0, 0x100150eb0 ... */  /* 0x10014f1b8 */
    *(uint64_t *)(frame + 0xb10) = ((a0 - (a0 < 0x100 ? a0 : 0x100)) == 0x0 ? 1 : 0);  /* 0x10014f1c4 */
    if (((a0 - (a0 < 0x100 ? a0 : 0x100)) == 0x0 ) goto L_100150fd4;  /* 0x10014f1d4 */
    goto L_10014ee74;  /* 0x10014f1d4 */
    goto L_10014f0b8;  /* 0x10014f1d8 */
L_10014f1dc:;
L_10014f1e0:;
    *(uint64_t *)(frame + 0x9a0) = 0x1;  /* 0x10014f230 */
    *(uint64_t *)(frame + 0x990) = 0;  /* 0x10014f234 */
    goto *(0x80088e230014f248);  /* unresolved indirect jump */  /* 0x10014f244 */
    /* 0x10014f280: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x970) = ((0xeb5be6ec & ~ 0x415b60e4) >> 0x3c + 0x4a51a7b3 > 0xe647d5f5 ? 1 : 0);  /* 0x10014f2a4 */
    /* 0x10014f2dc: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x960) = ((0x7a564b72 & ~ 0x6a146314 - 0x7a564b72 + 0x10422866) >> 0x3b == 0x91d48263 ? 1 : 0);  /* 0x10014f2ec */
    if (((0x7a564b72 & ~ 0x6a146314 - 0x7a564b72 + 0x10422866) >> 0x3b == 0x91d48263 ) goto L_10014f2c0;  /* 0x10014f2fc */
    goto L_10014f300;  /* 0x10014f2fc */
L_10014f300:;
    *(uint64_t *)(frame + 0x940) = ((0x8080f8a56c638de9 & ~ 0x745e5a47) - (0x745e5a47 & ~ 0x8080f8a56c638de9) > 0x47bf9dd1 ? 1 : 0);  /* 0x10014f358 */
    uint64_t v8_f360 = dispatch_table_1019bd520[((0x8080f8a56c638de9 & ~ 0x745e5a47) - (0x745e5a47 & ~ 0x8080f8a56c638de9) > 0x47bf9dd1 ? 1 : 0)];  /* 0x10014f360 */
    goto *(v8_f360);  /* unresolved indirect jump */  /* 0x10014f36c */
    _objc_release(x24);  /* 0x10014f374 */
    _objc_release(x24);  /* 0x10014f3c4 */
    *(uint64_t *)(frame + 0x930) = ((0xa13a09fa | ~ 0xd25989bef02d9cfa + 0xd25989bef02d9cfa) + 0x1 > 0xb3f10ca1 ? 1 : 0);  /* 0x10014f3c8 */
    if (((0xa13a09fa | ~ 0xd25989bef02d9cfa + 0xd25989bef02d9cfa) + 0x1 > 0xb3f10ca1 ) goto L_10014f378;  /* 0x10014f3d8 */
    goto L_10014f3dc;  /* 0x10014f3d8 */
    __Unwind_Resume(0, x26, (a0 < 0x100 ? a0 : 0x100));  /* 0x10014f3e0 */
    *(uint64_t *)(frame + 0xd20) = ((a0 - (a0 < 0x100 ? a0 : 0x100)) >> 0x20 != 0x0 ? 1 : 0);  /* 0x10014f3f4 */
    if (((a0 - (a0 < 0x100 ? a0 : 0x100)) >> 0x20 != 0x0 ) goto L_1001507c8;  /* 0x10014f404 */
    goto L_10014f408;  /* 0x10014f404 */
    /* 0x10014f434: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xcd0) = 0x1;  /* 0x10014f458 */
    goto L_10014f46c;  /* dispatch[1] */  /* 0x10014f468 */
    uint64_t v10_f4a0 = (0x41df4f76 & ~ 0x6ff56fe9) | (0x6ff56fe9 & ~ 0x41df4f76) ^ (0x41df4f76 & ~ 0xa28a0d31) | (0xa28a0d31 & ~ 0x41df4f76) | ~ (0x6ff56fe9 | ~ 0xa28a0d31);  /* 0x10014f4a0 */
    *(uint64_t *)(frame + 0xcc0) = ((v10_f4a0 madd 0x616bbaf6) & 0xd71cfdae == 0x4d4e4634 ? 1 : 0);  /* 0x10014f4d4 */
    if (((v10_f4a0 madd 0x616bbaf6) & 0xd71cfdae == 0x4d4e4634 ) goto L_10014f46c;  /* 0x10014f4e4 */
    goto L_10014f4e8;  /* 0x10014f4e4 */
    uint64_t v14_f54c = (0x1bfffd47 & ~ 0x4328fb69) << 0x1 - 0x58d7062e + 0x41713da3 + 0x21ce7f46 - (0x1bfffd47 & ~ 0x4328fb69) << 0x1 - 0x58d7062e + 0x41713da3 & 0x21ce7f46;  /* 0x10014f54c */
    *(uint64_t *)(frame + 0xca0) = ((0xf781b48b & ~ v14_f54c) | (v14_f54c & ~ 0xf781b48b) != 0xbd42f189 ? 1 : 0);  /* 0x10014f574 */
    if (((0xf781b48b & ~ v14_f54c) | (v14_f54c & ~ 0xf781b48b) != 0xbd42f189 ) goto L_100152abc;  /* 0x10014f584 */
    goto L_100152abc;  /* 0x10014f584 */
    *(uint64_t *)(frame + 0x830) = ((0xffffffff32fb4a5b | w25) madd (0xffffffff32fb4a5b & w25) < 0xccce17df ? 1 : 0);  /* 0x10014f5dc */
    if (((0xffffffff32fb4a5b | w25) madd (0xffffffff32fb4a5b & w25) < 0xccce17df ) goto L_10014f5f8;  /* 0x10014f5f4 */
    goto L_10014f604;  /* 0x10014f5f4 */
    /* indirect call through *(uint64_t *)((0 + 0x1019315c0) + 0x8) */  /* 0x10014f600 */
    /* indirect call through *(uint64_t *)((0 + 0x1019315c0) + 0x8) */  /* 0x10014f60c */
    *(uint64_t *)(frame + 0x820) = 0;  /* 0x10014f610 */
    goto *(0x80088e230014f624);  /* unresolved indirect jump */  /* 0x10014f620 */
    *(uint64_t *)(frame + 0x810) = 0;  /* 0x10014f628 */
    goto *(dispatch_1019bd610[0]);  /* table 1019bd610, 64 entries; first: 0x100151e54, 0x10014f640, 0x10014f7c8, 0x10014f7d4, 0x10014f7d4, 0x10014f85c ... */  /* 0x10014f63c */
    uint64_t v8_f678 = (0xf3e7e7df ^ w24 + 0xf3e7e7df) - (0xf3e7e7df & ~ w24) + ((0xa13a09fa | ~ 0xd25989bef02d9cfa + 0xd25989bef02d9cfa) + 0x1 > 0xb3f10ca1 ? 1 : 0);  /* 0x10014f678 */
    /* 0x10014f68c: umull x8, w8, w9 */
    uint64_t v8_f6a0 = ((v8_f678 - 0xa13a09fa) - ((0xa13a09fa | ~ 0xd25989bef02d9cfa + 0xd25989bef02d9cfa) + 0x1 > 0xb3f10ca1 ? 1 : 0) >> 0x3e < 0x18d946cc ? 1 : 0);  /* 0x10014f6a0 */
    *(uint64_t *)(frame + 0x860) = v8_f6a0;  /* 0x10014f6a4 */
    /* 0x10014f6e4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x850) = ((0xe7fb9bfb | w26) & ~ (0xe7fb9bfb & w26) ^ 0x2e14fcb6 >> 0x3e < 0x52eac3c9 ? 1 : 0);  /* 0x10014f6fc */
    if (((0xe7fb9bfb | w26) & ~ (0xe7fb9bfb & w26) ^ 0x2e14fcb6 >> 0x3e < 0x52eac3c9 ) goto L_10014f710;  /* 0x10014f70c */
    goto L_10014f6a8;  /* 0x10014f70c */
    *(uint64_t *)(frame + 0x840) = ((0 & 0x1) + (0 | 0x1) == 0x5 ? 1 : 0);  /* 0x10014f718 */
    if (((0 & 0x1) + (0 | 0x1) == 0x5 ) goto L_10014f72c;  /* 0x10014f728 */
    goto L_10014f588;  /* 0x10014f728 */
    /* 0x10014f764: eon w8, w8, w10 */
    uint64_t v8_f76c = (0x9b2d0e88 & ~ 0x8a4797c4) | ~ 0x9b6f9fcc + (0x9b2d0e88 & ~ 0x8a4797c4) | ~ 0x9b6f9fcc - (0x9b2d0e88 & ~ 0x8a4797c4) | ~ 0x9b6f9fcc & ~ 0xc9a179bd;  /* 0x10014f76c */
    uint64_t v8_f798 = (v8_f76c | 0xe10a1923) & ~ (v8_f76c & ~ 0xe10a1923) ^ 0xd6025818 + (v8_f76c | 0xe10a1923) & ~ (v8_f76c & ~ 0xe10a1923) & 0xd6025818;  /* 0x10014f798 */
    *(uint64_t *)(frame + 0x800) = (v8_f798 > 0x970b547d ? 1 : 0);  /* 0x10014f7ac */
    if ((v8_f798 > 0x970b547d ) goto L_10014f7d4;  /* 0x10014f7c4 */
    goto L_10014f7c8;  /* 0x10014f7c4 */
    uint64_t t_f7c8 = sub_1000b5c8c(0, x26, (a0 < 0x100 ? a0 : 0x100), a3, a4, a5);  /* 0x10014f7c8 */
    _objc_retainAutoreleasedReturnValue(t_f7c8);  /* 0x10014f7d0 */
    uint64_t t_f808 = sub_1000b5c8c(0, x26, (a0 < 0x100 ? a0 : 0x100), a3, a4, a5);  /* 0x10014f808 */
    _objc_retainAutoreleasedReturnValue(t_f808);  /* 0x10014f810 */
    *(uint64_t *)(frame + 0x7f0) = ((0x499d97a7 & ~ (0xb908227d / 0x1b11b402)) | ~ 0x4342785b != 0x713dc8e9 ? 1 : 0);  /* 0x10014f848 */
    if (((0x499d97a7 & ~ (0xb908227d / 0x1b11b402)) | ~ 0x4342785b != 0x713dc8e9 ) goto L_10014f85c;  /* 0x10014f858 */
    goto L_10014f7d4;  /* 0x10014f858 */
    *(uint64_t *)(frame + 0x64) = 0;  /* 0x10014f85c */
    /* 0x10014f8a4: umull x8, w8, w9 */
    uint64_t v8_f8a8 = (0x4df2c610 & ~ 0x355ad7f7) | (0x355ad7f7 & ~ 0x4df2c610) ^ (0x4df2c610 & ~ 0x2a38086d) | (0x2a38086d & ~ 0x4df2c610) >> 0x3f;  /* 0x10014f8a8 */
    *(uint64_t *)(frame + 0x7d0) = ((v8_f8a8 | 0x1b60896) * 0x9112d2d0 > 0xd83847b3 ? 1 : 0);  /* 0x10014f8d4 */
    if (((v8_f8a8 | 0x1b60896) * 0x9112d2d0 > 0xd83847b3 ) goto L_10014f8e8;  /* 0x10014f8e4 */
    goto L_10014f8e8;  /* 0x10014f8e4 */
    *(uint64_t *)(frame + 0x7c0) = 0x1;  /* 0x10014f8ec */
    goto *(0x80088e230014f900);  /* unresolved indirect jump */  /* 0x10014f8fc */
    /* 0x10014f950: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x7a0) = 0x1;  /* 0x10014f968 */
    goto L_10014f97c;  /* dispatch[1] */  /* 0x10014f978 */
    /* 0x10014f998: umull x10, w10, w11 */
    /* 0x10014f9dc: ccmp x26, x24, #0, ls */
    *(uint64_t *)(frame + 0x790) = ((0x0 & ~ 0x81973b47) - (0x81973b47 & ~ 0x0) < 0xe0b5dd3b ? 1 : 0);  /* 0x10014f9e4 */
    if (((0x0 & ~ 0x81973b47) - (0x81973b47 & ~ 0x0) < 0xe0b5dd3b ) goto L_10014f9f8;  /* 0x10014f9f4 */
    goto L_10014f97c;  /* 0x10014f9f4 */
    *(uint64_t *)(frame + 0x780) = ((dispatch_table_101931718[(0x1019315c0 umulh 0xd79435e50d79435f) >> 0x4 msub 0x13]) < 0x41 ? 1 : 0);  /* 0x10014f9fc */
    uint64_t v8_fa04 = dispatch_table_1019bd680[((dispatch_table_101931718[(0x1019315c0 umulh 0xd79435e50d79435f) >> 0x4 msub 0x13]) < 0x41 ? 1 : 0)];  /* 0x10014fa04 */
    goto *(v8_fa04);  /* unresolved indirect jump */  /* 0x10014fa0c */
    /* 0x10014fa64: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x770) = 0x1;  /* 0x10014fa7c */
    goto L_10014fa94;  /* dispatch[1] */  /* 0x10014fa90 */
    *(uint64_t *)(frame + 0x760) = 0x0;  /* 0x10014faec */
    goto L_10014fb00;  /* dispatch[0] */  /* 0x10014fafc */
    *(uint64_t *)(frame + 0x730) = 0x0;  /* 0x10014fb40 */
    *(uint64_t *)(frame + 0x720) = ((0xb1bde9fe / 0x714d5b4b) + 0xb2098bff & 0x2aef17a * 0x73eace9 < 0xbad9417b ? 1 : 0);  /* 0x10014fb8c */
    if (((0xb1bde9fe / 0x714d5b4b) + 0xb2098bff & 0x2aef17a * 0x73eace9 < 0xbad9417b ) goto L_10014fba0;  /* 0x10014fb9c */
    goto L_10014fb6c;  /* 0x10014fb9c */
    uint64_t v9_fbac = ((dispatch_table_101931718[(0x1019315c0 umulh 0xd79435e50d79435f) >> 0x4 msub 0x13]) + 0x40 > (*(uint64_t *)((*(uint64_t *)(frame + 0x7c)) + 0x30)) + x24 ? 1 : 0);  /* 0x10014fbac */
    *(uint64_t *)(frame + 0x710) = v9_fbac;  /* 0x10014fbb8 */
    goto *(dispatch_1019bd6d0[v9_fbac]);  /* table 1019bd6d0, 64 entries; first: 0x10014fbd4, 0x1001507c8, 0x1001501e4, 0x1001501e4, 0x10015023c, 0x1001501e4 ... */  /* 0x10014fbd0 */
    /* 0x10014fbf4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x5b0) = 0x1;  /* 0x10014fc20 */
    goto L_10014fc3c;  /* dispatch[1] */  /* 0x10014fc34 */
    _objc_retainAutorelease(0, x26, (a0 < 0x100 ? a0 : 0x100));  /* 0x10014fc38 */
    uint64_t v8_fc84 = (0xdc5aef54 & ~ 0x4bf429e0) | (0x4bf429e0 & ~ 0xdc5aef54) ^ (0xdc5aef54 & ~ 0x5c5426af) | (0x5c5426af & ~ 0xdc5aef54) + 0xe26d08ed;  /* 0x10014fc84 */
    _objc_retainAutorelease(0, x26, (a0 < 0x100 ? a0 : 0x100));  /* 0x10014fca4 */
    *(uint64_t *)(frame + 0x5a0) = ((v8_fc84 * 0x3dfb058c) == 0x710ce139 ? 1 : 0);  /* 0x10014fca8 */
    if (((v8_fc84 * 0x3dfb058c) == 0x710ce139 ) goto L_10014fc38;  /* 0x10014fcb8 */
    goto L_10014fcbc;  /* 0x10014fcb8 */
    id r_fcc0 = objc_msgSend(0, ((0xa13a09fa | ~ 0xd25989bef02d9cfa + 0xd25989bef02d9cfa) + 0x1 > 0xb3f10ca1 ? 1 : 0));  /* 0x10014fcc0 */
    *(uint64_t *)(frame + 0x590) = 0x0;  /* 0x10014fd24 */
    goto L_10014fd54;  /* dispatch[0] */  /* 0x10014fd50 */
    /* 0x10014fd98: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x580) = 0x1;  /* 0x10014fdb4 */
    goto L_10014fdc8;  /* dispatch[1] */  /* 0x10014fdc4 */
    uint64_t v8_fdd4 = (dispatch_table_101931718[(0x1019315c0 umulh 0xd79435e50d79435f) >> 0x4 msub 0x13]) + x24 + (r_fcc0 + (*(uint64_t *)((*(uint64_t *)(frame + 0x7c)) + 0x20)));  /* 0x10014fdd4 */
    *(uint64_t *)(frame + 0x560) = 0;  /* 0x10014fddc */
    goto *(0x80088e230014fe20);  /* unresolved indirect jump */  /* 0x10014fe1c */
L_10014fe20:;
    uint64_t v10_fe68 = ((0x6b139a3c & ~ 0x54953fc1 + 0x42f8ad7) | 0xb6244666 madd (0x6b139a3c & ~ 0x54953fc1 + 0x42f8ad7) & 0xb6244666 == 0x9f0a0b8f ? 1 : 0);  /* 0x10014fe68 */
    /* 0x10014fe70: ccmp x0, #0, #4, ne */
    *(uint64_t *)(frame + 0x550) = v10_fe68;  /* 0x10014fe78 */
    goto *(dispatch_1019bd820[v10_fe68]);  /* table 1019bd820, 64 entries; first: 0x10014fe8c, 0x1001502e4, 0x10014fef0, 0x10014fef0, 0x10014ff4c, 0x10014fef0 ... */  /* 0x10014fe88 */
    /* 0x10014fecc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x530) = ((0xc3dccd5a & ~ 0x391ddd52 - 0xc3dccd5a + 0xfac11008) >> 0x3e > 0x6733a1d1 ? 1 : 0);  /* 0x10014fee4 */
    *(uint64_t *)(frame + 0x520) = ((0x2e8c0f07 | ~ 0xef075418) * 0xed79fe1c | 0xe4cc0f56 == 0xf07b595e ? 1 : 0);  /* 0x10014ff38 */
    if (((0x2e8c0f07 | ~ 0xef075418) * 0xed79fe1c | 0xe4cc0f56 == 0xf07b595e ) goto L_10014fef0;  /* 0x10014ff48 */
    goto L_10014ff4c;  /* 0x10014ff48 */
    *(uint64_t *)(frame + 0x510) = ((dispatch_table_101931718[(0x1019315c0 umulh 0xd79435e50d79435f) >> 0x4 msub 0x13]) == 0x0 ? 1 : 0);  /* 0x10014ff54 */
    uint64_t v9_ff5c = dispatch_table_1019bd850[((dispatch_table_101931718[(0x1019315c0 umulh 0xd79435e50d79435f) >> 0x4 msub 0x13]) == 0x0 ? 1 : 0)];  /* 0x10014ff5c */
    goto *(v9_ff5c);  /* unresolved indirect jump */  /* 0x10014ff7c */
    *(uint64_t *)(frame + 0x500) = 0x0;  /* 0x10014ffc8 */
    goto L_10014ffdc;  /* dispatch[0] */  /* 0x10014ffd8 */
    uint64_t v9_ffe4 = (*(uint8_t *)((v8_fdd4 + 0x1) + 0x0)) ^ (*(uint8_t *)((dispatch_table_101931718[(0x1019315c0 umulh 0xd79435e50d79435f) >> 0x4 msub 0x13]) + 0x0));  /* 0x10014ffe4 */
    *(uint64_t *)(frame + 0x4f0) = 0;  /* 0x10014fff8 */
    goto *(0x80088e2300150044);  /* unresolved indirect jump */  /* 0x100150008 */
    uint64_t v9_1c = (*(uint8_t *)((v8_fdd4 + 0x1) + 0x0)) ^ (*(uint8_t *)((dispatch_table_101931718[(0x1019315c0 umulh 0xd79435e50d79435f) >> 0x4 msub 0x13]) + 0x0));  /* 0x10015001c */
    *(uint64_t *)(frame + 0x4f0) = 0;  /* 0x100150030 */
    goto *(0x80088e2300150044);  /* unresolved indirect jump */  /* 0x100150040 */
    *(uint64_t *)(frame + 0x4e0) = 0x0;  /* 0x10015004c */
    goto L_10014ff80;  /* dispatch[0] */  /* 0x100150064 */
    uint64_t v8_a4 = (0xbf17f8b3 & ~ 0xc2680d3b) | (0xc2680d3b & ~ 0xbf17f8b3) ^ (0xbf17f8b3 & ~ 0x4e024a47) | (0x4e024a47 & ~ 0xbf17f8b3) | ~ (0xc2680d3b | ~ 0x4e024a47);  /* 0x1001500a4 */
    /* 0x1001500b0: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x4c0) = ((v8_a4 >> 0x3e) & 0xc964a407 + (v8_a4 >> 0x3e) | 0xc964a407 & 0xd2adab0c > 0xcce4a7a7 ? 1 : 0);  /* 0x1001500e8 */
    /* 0x100150108: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x4b0) = 0x0;  /* 0x100150138 */
    goto L_10015014c;  /* dispatch[0] */  /* 0x100150148 */
    *(uint64_t *)(frame + 0x4a0) = ((v9_1c & ~ 0x0) == 0xff ? 1 : 0);  /* 0x100150154 */
    if (((v9_1c & ~ 0x0) == 0xff ) goto L_100150168;  /* 0x100150164 */
    goto L_1001507c8;  /* 0x100150164 */
    /* 0x1001501c8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x6e0) = ((0xe6cb4537 & ~ 0x63cfe8ea4924bf) | (0x63cfe8ea4924bf & ~ 0xe6cb4537) >> 0x3f < 0x862a86 ? 1 : 0);  /* 0x1001501e0 */
    *(uint64_t *)(frame + 0x6d0) = ((0x7e9fbe1d & ~ 0x1856160b) - (0x1856160b & ~ 0x7e9fbe1d) * 0x5687817b == 0xca2513be ? 1 : 0);  /* 0x100150228 */
    if (((0x7e9fbe1d & ~ 0x1856160b) - (0x1856160b & ~ 0x7e9fbe1d) * 0x5687817b == 0xca2513be ) goto L_1001501e4;  /* 0x100150238 */
    goto L_10015023c;  /* 0x100150238 */
    *(uint64_t *)(frame + 0x6c0) = 0x0;  /* 0x100150244 */
    goto L_100150258;  /* dispatch[0] */  /* 0x100150254 */
    *(uint64_t *)(frame + 0x6b0) = 0x0;  /* 0x1001502d0 */
    goto L_1001502e8;  /* dispatch[0] */  /* 0x1001502e0 */
    goto L_10014fe20;  /* 0x1001502e4 */
L_1001502e8:;
    /* 0x100150334: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x6a0) = 0x0;  /* 0x10015039c */
    goto L_1001503b0;  /* dispatch[0] */  /* 0x1001503ac */
    uint64_t v10_3f8 = (0x38704fde & ~ 0xcdb01b57) | (0xcdb01b57 & ~ 0x38704fde) ^ (0x38704fde & ~ 0xd3fbde) | (0xd3fbde & ~ 0x38704fde) | ~ (0xcdb01b57 | ~ 0xd3fbde);  /* 0x1001503f8 */
    *(uint64_t *)(frame + 0x680) = ((v10_3f8 ^ 0x14a3bd44) * 0xb9ca5221 > 0x5d6bf425 ? 1 : 0);  /* 0x100150424 */
    if (((v10_3f8 ^ 0x14a3bd44) * 0xb9ca5221 > 0x5d6bf425 ) goto L_10015043c;  /* 0x100150438 */
    goto L_10015043c;  /* 0x100150438 */
    *(uint64_t *)(frame + 0x670) = 0x0;  /* 0x100150488 */
    goto L_10015049c;  /* dispatch[0] */  /* 0x100150498 */
    /* 0x1001504ec: umull x9, w9, w10 */
    uint64_t v9_500 = ((0x7f61c69b / 0x2abbbc40) | 0x487b7948 madd (0x7f61c69b / 0x2abbbc40) & 0x487b7948 | 0x7713365e >> 0x3d > 0x780d800f ? 1 : 0);  /* 0x100150500 */
    *(uint64_t *)(frame + 0x650) = v9_500;  /* 0x100150504 */
    goto *(dispatch_1019bd750[v9_500]);  /* table 1019bd750, 64 entries; first: 0x10015051c, 0x1001507c4, 0x1001505ac, 0x1001507c4, 0x1001505cc, 0x1001507c8 ... */  /* 0x100150514 */
    goto L_1001502e8;  /* 0x100150518 */
L_10015051c:;
    uint64_t v10_520 = ((dispatch_table_101931718[(*(uint64_t *)(frame + 0x6c) + 0x3) umulh 0xd79435e50d79435f >> 0x4 msub 0x13]) > 0x41 ? 1 : 0);  /* 0x100150520 */
    uint64_t v9_528 = ((dispatch_table_101931718[(*(uint64_t *)(frame + 0x6c) + 0x3) umulh 0xd79435e50d79435f >> 0x4 msub 0x13]) < 0x40 ? 1 : 0);  /* 0x100150528 */
    /* 0x100150548: umull x11, w11, w12 */
    uint64_t v12_56c = (0x0 | ~ 0xfef16cb0) & ~ (0x0 & ~ 0xfef16cb0) | ~ 0x4d69b81d * (0x0 | ~ 0xfef16cb0) & ~ (0x0 & ~ 0xfef16cb0) & ~ 0x4d69b81d;  /* 0x10015056c */
    uint64_t v11_578 = (0x4d69b81d | ~ (0x0 | ~ 0xfef16cb0) & ~ (0x0 & ~ 0xfef16cb0)) madd (0x4d69b81d & ~ (0x0 | ~ 0xfef16cb0) & ~ (0x0 & ~ 0xfef16cb0));  /* 0x100150578 */
    uint64_t v9_590 = ((dispatch_table_101931718[(*(uint64_t *)(frame + 0x6c) + 0x3) umulh 0xd79435e50d79435f >> 0x4 msub 0x13]) < x24 ? 0 : v9_528);  /* 0x100150590 */
    *(uint64_t *)(frame + 0x640) = (v11_578 == 0x520b4bd1 ? 1 : 0);  /* 0x100150598 */
    if ((v11_578 == 0x520b4bd1 ) goto L_1001507c4;  /* 0x1001505a8 */
    goto L_1001505ac;  /* 0x1001505a8 */
    *(uint64_t *)(frame + 0x630) = (v9_590 | (v10_520 csinc 0) ^ 0x1) ^ 0x1;  /* 0x1001505b8 */
    goto *(dispatch_1019bd770[(v9_590 | (v10_520 csinc 0) ^ 0x1) ^ 0x1]);  /* table 1019bd770, 64 entries; first: 0x1001505cc, 0x1001507c8, 0x100150674, 0x100150674, 0x100150688, 0x100150674 ... */  /* 0x1001505c8 */
    uint64_t v12_63c = (0x806ceaab & ~ 0xce44dc02) << 0x1 - 0x4e2836a9 | 0x410f52d4 ^ 0x6e5ad97f & 0x64cad415 | (0x806ceaab & ~ 0xce44dc02) << 0x1 - 0x4e2836a9 | 0x410f52d4 ^ 0x91a52680 & ~ 0x64cad415;  /* 0x10015063c */
    uint64_t v11_64c = (v12_63c ^ (0x64cad415 & ~ 0xddaf3403) | (0xddaf3403 & ~ 0x64cad415)) | ~ (0x806ceaab & ~ 0xce44dc02) << 0x1 - 0x4e2836a9 | 0x410f52d4 ^ 0x6e5ad97f | ~ 0xddaf3403;  /* 0x10015064c */
    *(uint64_t *)(frame + 0x610) = (v11_64c < 0x8250c9bb ? 1 : 0);  /* 0x100150660 */
    if ((v11_64c < 0x8250c9bb ) goto L_100150674;  /* 0x100150670 */
    goto L_100150674;  /* 0x100150670 */
    *(uint64_t *)(frame + 0x600) = 0;  /* 0x100150674 */
    goto *(0x80088e2300150688);  /* unresolved indirect jump */  /* 0x100150684 */
    /* 0x1001506d0: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x5e0) = 0x0;  /* 0x1001506e8 */
    goto L_100150704;  /* dispatch[0] */  /* 0x100150700 */
    *(uint64_t *)(frame + 0x5d0) = ((0x8ee9eeea & ~ 0x196cb5cf5 - 0x8ee9eeea + 0x11822b21f) != 0x4de73ac ? 1 : 0);  /* 0x100150740 */
    if (((0x8ee9eeea & ~ 0x196cb5cf5 - 0x8ee9eeea + 0x11822b21f) != 0x4de73ac ) goto L_1001507a4;  /* 0x100150750 */
    goto L_100150754;  /* 0x100150750 */
    *(uint64_t *)(frame + 0x5d0) = ((0x8ee9eeea & ~ 0x196cb5cf5 - 0x8ee9eeea + 0x11822b21f) != 0x4de73ac ? 1 : 0);  /* 0x100150790 */
    if (((0x8ee9eeea & ~ 0x196cb5cf5 - 0x8ee9eeea + 0x11822b21f) != 0x4de73ac ) goto L_1001507a4;  /* 0x1001507a0 */
    goto L_100150754;  /* 0x1001507a0 */
    uint64_t v9_7ac = ((dispatch_table_101931718[(*(uint64_t *)(frame + 0x6c) + 0x3) umulh 0xd79435e50d79435f >> 0x4 msub 0x13]) + 0x40 > (*(uint64_t *)((*(uint64_t *)(frame + 0x7c)) + 0x30)) + x24 ? 1 : 0);  /* 0x1001507ac */
    *(uint64_t *)(frame + 0x5c0) = v9_7ac;  /* 0x1001507b0 */
    goto *(dispatch_1019bd7c0[v9_7ac]);  /* table 1019bd7c0, 64 entries; first: 0x10014fbd4, 0x1001507c8, 0x10014fc38, 0x10014fc3c, 0x10014fcbc, 0x10014fc38 ... */  /* 0x1001507c0 */
    goto L_10015051c;  /* 0x1001507c4 */
L_1001507c8:;
    *(uint64_t *)(frame + 0x470) = 0x1;  /* 0x1001507cc */
    goto *(0x80088e23001507f4);  /* unresolved indirect jump */  /* 0x1001507e0 */
    goto L_10014f300;  /* 0x1001507e8 */
L_1001507ec:;
    _objc_release(0x0);  /* 0x1001507f0 */
    /* 0x100150828: umull x8, w8, w9 */
    _objc_release(0x0);  /* 0x100150844 */
    *(uint64_t *)(frame + 0x460) = 0x1;  /* 0x100150848 */
    goto L_100151e54;  /* dispatch[1] */  /* 0x100150858 */
    uint64_t t_860 = sub_100193438(0x51aa9b20, 0x7e24d8ea, 0x617b9663, 0x4d69b81d, 0x1c75d6f5, 0x1856160b);  /* 0x100150860 */
    *(uint64_t *)(frame + 0xe80) = t_860;  /* 0x100150868 */
    goto *(dispatch_1019bd1b0[t_860]);  /* table 1019bd1b0, 64 entries; first: 0x100151e54, 0x10015087c, 0x100151e54, 0x10015089c, 0x100150b88, 0x100150b88 ... */  /* 0x100150878 */
    uint64_t t_880 = sub_1000964dc(*(uint64_t *)(frame + 0x7c), 0x7e24d8ea, 0x617b9663, 0x4d69b81d, 0x1c75d6f5, 0x1856160b);  /* 0x100150880 */
    *(uint64_t *)(frame + 0xe60) = t_880;  /* 0x100150888 */
    goto *(dispatch_1019bd1c0[t_880]);  /* table 1019bd1c0, 64 entries; first: 0x100151e54, 0x10015089c, 0x100150b88, 0x100150b88, 0x100150bf4, 0x100150b88 ... */  /* 0x100150898 */
    *(uint64_t *)(frame + 0xe50) = 0x1;  /* 0x1001508fc */
    goto L_100150b88;  /* dispatch[1] */  /* 0x100150910 */
    *(uint64_t *)(frame + 0xa00) = 0x0;  /* 0x100150920 */
    goto L_100151e54;  /* dispatch[0] */  /* 0x100150930 */
    uint64_t t_938 = sub_10009ccbc(*(uint64_t *)(frame + 0x7c), 0x7e24d8ea, 0x617b9663, 0x4d69b81d, 0x1c75d6f5, 0x1856160b);  /* 0x100150938 */
    *(uint64_t *)(frame + 0x910) = ((0x38067887 & ~ 0x2f023fcc) | ~ 0x7987f8d7 + 0x85a5bba0 > 0x4183f9da ? 1 : 0);  /* 0x100150998 */
    *(uint64_t *)(frame + 0x900) = 0x0;  /* 0x1001509d8 */
    goto L_1001509ec;  /* dispatch[0] */  /* 0x1001509e8 */
    *(uint64_t *)(frame + 0x8f0) = t_938;  /* 0x1001509f0 */
    goto *(dispatch_1019bd560[t_938]);  /* table 1019bd560, 64 entries; first: 0x100151e54, 0x100150a04, 0x100152a64, 0x100152a5c, 0x100152a5c, 0x100152970 ... */  /* 0x100150a00 */
    /* 0x100150a44: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e0) = 0x0;  /* 0x100150a5c */
    goto L_100152a64;  /* dispatch[0] */  /* 0x100150a70 */
    /* 0x100150ac8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xab0) = 0x0;  /* 0x100150ae0 */
    *(uint64_t *)(frame + 0xaa0) = ((0xf97ff5fe & ~ 0x606b41d6) < 0x6b4328f6 ? 1 : 0);  /* 0x100150b2c */
    if (((0xf97ff5fe & ~ 0x606b41d6) < 0x6b4328f6 ) goto L_100150b04;  /* 0x100150b3c */
    goto L_100150b40;  /* 0x100150b3c */
    goto L_10014f1e0;  /* 0x100150b40 */
L_100150b44:;
    *(uint64_t *)(frame + 0x890) = t_938;  /* 0x100150b74 */
    goto *(dispatch_1019bd5b0[t_938]);  /* table 1019bd5b0, 64 entries; first: 0x100151e54, 0x10014f588, 0x10014f6a8, 0x10014f6a8, 0x10014f6a8, 0x10014f710 ... */  /* 0x100150b84 */
    uint64_t v8_bc8 = (0xe4faa63a & ~ 0x642e91bf - 0xe4faa63a + 0x80d43785) & 0x3bc34507 + 0xd3cf0b9f + 0x101951000 - (0xe4faa63a & ~ 0x642e91bf - 0xe4faa63a + 0x80d43785) & 0x3bc34507 + 0xd3cf0b9f & 0x101951000;  /* 0x100150bc8 */
    *(uint64_t *)(frame + 0xe40) = (v8_bc8 == 0x8270ea36 ? 1 : 0);  /* 0x100150be0 */
    if ((v8_bc8 == 0x8270ea36 ) goto L_100150b88;  /* 0x100150bf0 */
    goto L_100150bf4;  /* 0x100150bf0 */
    /* 0x100150c38: umull x11, w11, w12 */
    uint64_t v11_c58 = ((0x2da6ea13 & ~ 0xe9c5ad6d) & ~ 0x41156052 - (0x41156052 & ~ (0x2da6ea13 & ~ 0xe9c5ad6d)) >> 0x3d - 0xefb1169a > 0x363f78d1 ? 1 : 0);  /* 0x100150c58 */
    *(uint64_t *)(frame + 0xe20) = v11_c58;  /* 0x100150c5c */
    goto *(dispatch_1019bd1f0[v11_c58]);  /* table 1019bd1f0, 64 entries; first: 0x1001527b4, 0x1001527b4, 0x100151e30, 0x1001527b4, 0x100151e54, 0x100151354 ... */  /* 0x100150c6c */
    _CC_SHA256(t_938 + (*(uint64_t *)(t_938 + 0x18)), 0x51aa9b20, 0x617b9663);  /* 0x100150c78 */
    *(uint64_t *)(frame + 0xc50) = 0x0;  /* 0x100150cbc */
    *(uint64_t *)(frame + 0xc40) = 0x0;  /* 0x100150d00 */
    goto L_100150d14;  /* dispatch[0] */  /* 0x100150d10 */
    _CC_SHA256_Init(*(uint64_t *)(frame + 0x84), 0x51aa9b20, 0x617b9663);  /* 0x100150d18 */
    *(uint64_t *)(frame + 0xc20) = ((0x4a03c38055ea9b33 | ~ 0xd5923be5) madd 0x2236113c < 0xce010282 ? 1 : 0);  /* 0x100150d70 */
    *(uint64_t *)(frame + 0xc10) = ((0x1eaa7f373d82a3bc & ~ 0xb06223d7) << 0x1 - 0x1eaa7f378de0806b != 0x11a061ee ? 1 : 0);  /* 0x100150db4 */
    if (((0x1eaa7f373d82a3bc & ~ 0xb06223d7) << 0x1 - 0x1eaa7f378de0806b != 0x11a061ee ) goto L_100150dc8;  /* 0x100150dc4 */
    goto L_100150d8c;  /* 0x100150dc4 */
    *(uint64_t *)(frame + 0xbf0) = 0x1;  /* 0x100150e1c */
    goto L_1001528dc;  /* dispatch[1] */  /* 0x100150e2c */
    *(uint64_t *)(frame + 0xaf0) = ((0xffffffff5daff37b | ~ 0x604e4202) != 0x10e5036a ? 1 : 0);  /* 0x100150e8c */
    /* 0x100150ed4: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xae0) = 0x0;  /* 0x100150ee4 */
    goto L_10014f248;  /* dispatch[0] */  /* 0x100150ef4 */
    uint64_t v8_f4c = (0x4c7519ac & ~ (0x6ab8732c & ~ 0xe2228422) << 0x1 - 0x889af70e ^ 0x23235062 | 0x4454ab91) | (0x6ab8732c & ~ 0xe2228422) << 0x1 - 0x889af70e ^ 0x23235062 | 0x4454ab91 & ~ 0x4c7519ac;  /* 0x100150f4c */
    uint64_t v8_f78 = ((v8_f4c ^ 0xb57700a6) | ~ (0x6ab8732c & ~ 0xe2228422) << 0x1 - 0x889af70e ^ 0x23235062 | 0x4454ab91 | ~ 0xf9029b0b == 0xae34dc65 ? 1 : 0);  /* 0x100150f78 */
    *(uint64_t *)(frame + 0xf60) = v8_f78;  /* 0x100150f7c */
    goto *(dispatch_1019bd130[v8_f78]);  /* table 1019bd130, 64 entries; first: 0x100152400, 0x1001523fc, 0x1001523fc, 0x1001524bc, 0x100152460, 0x100152460 ... */  /* 0x100150f8c */
    *(uint64_t *)(frame + 0xbc0) = 0x0;  /* 0x100150fc0 */
    goto L_10014ee74;  /* dispatch[0] */  /* 0x100150fd0 */
    *(uint64_t *)(frame + 0xa60) = 0x1;  /* 0x100150fdc */
    *(uint64_t *)(frame + 0xa50) = 0x1;  /* 0x100151014 */
    goto L_100150ffc;  /* dispatch[1] */  /* 0x100151024 */
    _CC_SHA256_Final(0x97acd296, *(uint64_t *)(frame + 0x84), 0x617b9663);  /* 0x100151034 */
    /* 0x100151050: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x100151058: fmov x8, d0 */
    uint64_t v8_1060 = (*(uint64_t *)(frame + 0x74)) | (*(uint64_t *)(frame + 0x74)) | (*(uint64_t *)(frame + 0x74)) | (*(uint64_t *)(frame + 0x74));  /* 0x100151060 */
    /* 0x1001510ac: umull x8, w8, w9 */
    uint64_t v8_10c0 = ((0x3f302f4b & ~ 0x26339664 - 0x3f302f4b + 0x1903b92f) ^ 0x15210000 + 0xb4460000 >> (*(uint32_t *)(0x97acd296)) != 0x47280000 ? 1 : 0);  /* 0x1001510c0 */
    *(uint64_t *)(frame + 0xa20) = v8_10c0;  /* 0x1001510c4 */
    goto *(dispatch_1019bd490[v8_10c0]);  /* table 1019bd490, 64 entries; first: 0x1001510d8, 0x1001510e0, 0x100150914, 0x1001510e0, 0x100151e54, 0x100150934 ... */  /* 0x1001510d4 */
    _objc_release(0xf988c662);  /* 0x1001510dc */
    /* 0x1001510fc: umull x8, w8, w9 */
    _objc_release(0xf988c662);  /* 0x100151124 */
    *(uint64_t *)(frame + 0xa10) = ((0x46c334f / 0xd0f9a09b) >> (*(uint32_t *)(0x97acd296)) ^ 0xe74e0000 < 0xc7890000 ? 1 : 0);  /* 0x100151128 */
    if (((0x46c334f / 0xd0f9a09b) >> (*(uint32_t *)(0x97acd296)) ^ 0xe74e0000 < 0xc7890000 ) goto L_1001510e0;  /* 0x100151138 */
    goto L_100150914;  /* 0x100151138 */
    /* 0x10015117c: umull x11, w11, w12 */
    uint64_t v13_1198 = (0xa5a22f28 | ~ 0xf256256c + 0xf256256c) + (*(uint32_t *)(0x97acd296)) >> (*(uint32_t *)(0x97acd296)) ^ 0x805f0000 & 0xe8cc0000;  /* 0x100151198 */
    uint64_t v11_119c = (0xa5a22f28 | ~ 0xf256256c + 0xf256256c) + (*(uint32_t *)(0x97acd296)) >> (*(uint32_t *)(0x97acd296)) ^ 0x805f0000 ^ 0xe8cc0000;  /* 0x10015119c */
    *(uint64_t *)(frame + 0x9e0) = ((v11_119c + v13_1198) > 0x4ce10000 ? 1 : 0);  /* 0x1001511b4 */
    uint64_t v15_1208 = (0xa9a40000 & ~ 0xf77dfffe) | (0xf77dfffe & ~ 0xa9a40000) ^ (0xa9a40000 & ~ 0x63370000) | (0x63370000 & ~ 0xa9a40000) | ~ (0xf77dfffe | ~ 0x63370000);  /* 0x100151208 */
    *(uint64_t *)(frame + 0x9d0) = ((v15_1208 + 0x28d60000) - (v15_1208 & 0x28d60000) ^ 0x8160000 < 0xb6f40000 ? 1 : 0);  /* 0x100151224 */
    if (((v15_1208 + 0x28d60000) - (v15_1208 & 0x28d60000) ^ 0x8160000 < 0xb6f40000 ) goto L_1001511d0;  /* 0x100151234 */
    goto L_100151238;  /* 0x100151234 */
    goto L_10014f1e0;  /* 0x100151238 */
L_10015123c:;
    /* 0x10015126c: umull x12, w11, w12 */
    uint64_t v11_127c = (0x16620000 >> (*(uint32_t *)(0x97acd296))) + (0x16620000 >> (*(uint32_t *)(0x97acd296)) - 0x19638b04) >> (*(uint32_t *)(0x97acd296));  /* 0x10015127c */
    *(uint64_t *)(frame + 0xd40) = ((v11_127c * 0x12a10000) & 0xead10000 < 0x7a910000 ? 1 : 0);  /* 0x1001512a8 */
    *(uint64_t *)(frame + 0xd30) = ((0xaf2a0000 | ~ 0x28cfd93da6202 + 0x28cfd93da6202) + (*(uint32_t *)(0x97acd296)) & 0x4ecf0000 > 0x79e40000 ? 1 : 0);  /* 0x1001512e8 */
    uint64_t v15_12f0 = dispatch_table_1019bd290[((0xaf2a0000 | ~ 0x28cfd93da6202 + 0x28cfd93da6202) + (*(uint32_t *)(0x97acd296)) & 0x4ecf0000 > 0x79e40000 ? 1 : 0)];  /* 0x1001512f0 */
    goto *(v15_12f0);  /* unresolved indirect jump */  /* 0x1001512f8 */
    *(uint64_t *)(frame + 0xd60) = ((0xbd5e7000 | ~ 0x63070000) | 0x81ed0000 == 0x7cf70000 ? 1 : 0);  /* 0x100151340 */
    if (((0xbd5e7000 | ~ 0x63070000) | 0x81ed0000 == 0x7cf70000 ) goto L_1001512fc;  /* 0x100151350 */
    goto L_10015123c;  /* 0x100151350 */
    *(uint64_t *)(frame + 0xde0) = ((0xe2010000 & ~ 0x434e0000) << (*(uint32_t *)(0x97acd296)) - 0xa14f0000 - 0x139a0000 == 0x106e0000 ? 1 : 0);  /* 0x1001513b8 */
    uint64_t v8_13c0 = dispatch_table_1019bd220[((0xe2010000 & ~ 0x434e0000) << (*(uint32_t *)(0x97acd296)) - 0xa14f0000 - 0x139a0000 == 0x106e0000 ? 1 : 0)];  /* 0x1001513c0 */
    goto *(v8_13c0);  /* unresolved indirect jump */  /* 0x1001513c8 */
    *(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000) = (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) ^ (*(uint32_t *)(0x97acd296));  /* 0x1001513e8 */
    uint64_t v9_1400 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1)) & (*(uint32_t *)(0x97acd296));  /* 0x100151400 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1) = v9_1400;  /* 0x100151404 */
    uint64_t v9_1418 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2)) & (*(uint32_t *)(0x97acd296)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2)) & (*(uint32_t *)(0x97acd296));  /* 0x100151418 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2) = v9_1418;  /* 0x10015141c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3)) ^ (*(uint32_t *)(0x97acd296));  /* 0x10015142c */
    uint64_t v9_1440 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4)) & (*(uint32_t *)(0x97acd296)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4)) & (*(uint32_t *)(0x97acd296));  /* 0x100151440 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4) = v9_1440;  /* 0x100151448 */
    uint64_t v12_1460 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5)) | (*(uint32_t *)(0x97acd296)) & (*(uint32_t *)(0x97acd296)) | ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5));  /* 0x100151460 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5) = v12_1460;  /* 0x100151468 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151474 */
    uint64_t v12_148c = (*(uint32_t *)(0x97acd296)) | ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7)) & (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7)) | (*(uint32_t *)(0x97acd296));  /* 0x10015148c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7) = v12_148c;  /* 0x100151490 */
    uint64_t v12_14a8 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8)) & (*(uint32_t *)(0x97acd296));  /* 0x1001514a8 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8) = v12_14a8;  /* 0x1001514ac */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9)) ^ (*(uint32_t *)(0x97acd296));  /* 0x1001514bc */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xa) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xa)) ^ (*(uint32_t *)(0x97acd296));  /* 0x1001514cc */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb)) ^ (*(uint32_t *)(0x97acd296));  /* 0x1001514dc */
    uint64_t v12_14e8 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xc)) - (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xc)) & (*(uint32_t *)(0x97acd296));  /* 0x1001514e8 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xc) = v12_14e8 - (*(uint32_t *)(0x97acd296));  /* 0x1001514f0 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xd) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xd)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151500 */
    *(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xe)) ^ (*(uint32_t *)(0x97acd296));  /* 0x10015151c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1) = (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151540 */
    /* 0x100151544: bfxil w11, w14, #0, #3 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1)) ^ (*(uint32_t *)(0x97acd296));  /* 0x10015154c */
    uint64_t v10_1550 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2)) & (*(uint32_t *)(0x97acd296)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151550 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3) = v10_1550;  /* 0x100151564 */
    uint64_t v10_1568 = (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) - (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) & (*(uint32_t *)(0x97acd296));  /* 0x100151568 */
    *(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000) = v10_1568 + (*(uint32_t *)(0x97acd296));  /* 0x100151578 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151584 */
    uint64_t v12_159c = (*(uint32_t *)(0x97acd296)) | ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2)) & (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2)) | (*(uint32_t *)(0x97acd296));  /* 0x10015159c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2) = v12_159c;  /* 0x1001515a0 */
    uint64_t v12_15b4 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3)) | (*(uint32_t *)(0x97acd296)) & (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3)) | (*(uint32_t *)(0x97acd296));  /* 0x1001515b4 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3) = v12_15b4;  /* 0x1001515bc */
    uint64_t v12_15cc = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4)) - (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4)) & (*(uint32_t *)(0x97acd296));  /* 0x1001515cc */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4) = v12_15cc + (*(uint32_t *)(0x97acd296));  /* 0x1001515d4 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5)) ^ (*(uint32_t *)(0x97acd296));  /* 0x1001515e4 */
    uint64_t v12_15f0 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6)) - (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6)) & (*(uint32_t *)(0x97acd296));  /* 0x1001515f0 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6) = v12_15f0 + (*(uint32_t *)(0x97acd296));  /* 0x1001515f8 */
    uint64_t v12_160c = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7)) & (*(uint32_t *)(0x97acd296)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7)) & (*(uint32_t *)(0x97acd296));  /* 0x10015160c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7) = v12_160c ^ (*(uint32_t *)(0x97acd296));  /* 0x100151618 */
    uint64_t v12_1630 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8)) & (*(uint32_t *)(0x97acd296));  /* 0x100151630 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8) = v12_1630 ^ (*(uint32_t *)(0x97acd296));  /* 0x10015163c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9)) ^ (*(uint32_t *)(0x97acd296));  /* 0x10015164c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xa) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xa)) ^ (*(uint32_t *)(0x97acd296));  /* 0x10015165c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb)) ^ (*(uint32_t *)(0x97acd296));  /* 0x10015166c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xc) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xc)) ^ (*(uint32_t *)(0x97acd296));  /* 0x10015168c */
    uint64_t v12_1690 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xd)) & (*(uint32_t *)(0x97acd296)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xd)) & (*(uint32_t *)(0x97acd296));  /* 0x100151690 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xd) = v12_1690 ^ (*(uint32_t *)(0x97acd296));  /* 0x1001516a4 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xe) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xe)) ^ (*(uint32_t *)(0x97acd296));  /* 0x1001516bc */
    uint64_t v10_16c8 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) | (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) & (*(uint32_t *)(0x97acd296));  /* 0x1001516c8 */
    *(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000) = v10_16c8;  /* 0x1001516d4 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1)) ^ (*(uint32_t *)(0x97acd296));  /* 0x1001516e4 */
    uint64_t v10_16f4 = (*(uint32_t *)(0x97acd296)) ^ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2)) + (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2));  /* 0x1001516f4 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2) = v10_16f4;  /* 0x100151700 */
    uint64_t v10_170c = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3)) | (*(uint32_t *)(0x97acd296)) & (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3)) | (*(uint32_t *)(0x97acd296));  /* 0x10015170c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3) = v10_170c;  /* 0x100151714 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151730 */
    uint64_t v10_173c = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5)) & (*(uint32_t *)(0x97acd296));  /* 0x10015173c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5) = v10_173c;  /* 0x100151740 */
    uint64_t v10_1758 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6)) & (*(uint32_t *)(0x97acd296));  /* 0x100151758 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6) = v10_1758;  /* 0x10015175c */
    uint64_t v9_1770 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7)) & (*(uint32_t *)(0x97acd296));  /* 0x100151770 */
    /* 0x1001517b4: umull x14, w13, w14 */
    uint64_t v13_17dc = ((0x5b210000 | (0x35500000 >> (*(uint32_t *)(0x97acd296))) + (0x35500000 >> (*(uint32_t *)(0x97acd296)) - 0x937174e4)) == 0x94f40000 ? 1 : 0);  /* 0x1001517dc */
    *(uint64_t *)(frame + 0x0) = v13_17dc;  /* 0x1001517e0 */
    goto *(dispatch_1019bd0c0[v13_17dc]);  /* table 1019bd0c0, 64 entries; first: 0x100151ac4, 0x100151824, 0x100151f2c, 0x100151ac4, 0x10015266c, 0x10015266c ... */  /* 0x100151820 */
    *(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000) = v9_1770;  /* 0x100151824 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1) = (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151834 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151844 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151854 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151864 */
    uint64_t v17_187c = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4)) & (*(uint32_t *)(0x97acd296));  /* 0x10015187c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5) = v17_187c;  /* 0x100151880 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151890 */
    uint64_t v17_18a4 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) | (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) & (*(uint32_t *)(0x97acd296));  /* 0x1001518a4 */
    *(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000) = v17_18a4;  /* 0x1001518a8 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1)) ^ (*(uint32_t *)(0x97acd296));  /* 0x1001518b8 */
    uint64_t v17_18d0 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2)) & (*(uint32_t *)(0x97acd296));  /* 0x1001518d0 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2) = v17_18d0;  /* 0x1001518d4 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3)) ^ (*(uint32_t *)(0x97acd296));  /* 0x1001518e0 */
    uint64_t v17_18f4 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4)) | (*(uint32_t *)(0x97acd296)) & (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4)) | (*(uint32_t *)(0x97acd296));  /* 0x1001518f4 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4) = v17_18f4;  /* 0x1001518fc */
    uint64_t v17_1914 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5)) & (*(uint32_t *)(0x97acd296));  /* 0x100151914 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5) = v17_1914 ^ (*(uint32_t *)(0x97acd296));  /* 0x10015191c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6)) ^ (*(uint32_t *)(0x97acd296));  /* 0x10015192c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7)) ^ (*(uint32_t *)(0x97acd296));  /* 0x10015193c */
    uint64_t v17_1954 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8)) | (*(uint32_t *)(0x97acd296)) & (*(uint32_t *)(0x97acd296)) | ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8));  /* 0x100151954 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8) = v17_1954;  /* 0x10015195c */
    uint64_t v17_1970 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9)) & (*(uint32_t *)(0x97acd296));  /* 0x100151970 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9) = v17_1970;  /* 0x100151974 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xa) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xa)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151980 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151990 */
    uint64_t v17_19a4 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xc)) & (*(uint32_t *)(0x97acd296)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xc)) & (*(uint32_t *)(0x97acd296));  /* 0x1001519a4 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xc) = v17_19a4;  /* 0x1001519a8 */
    uint64_t v17_19c0 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xd)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xd)) & (*(uint32_t *)(0x97acd296));  /* 0x1001519c0 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xd) = v17_19c0 ^ (*(uint32_t *)(0x97acd296));  /* 0x1001519cc */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xe) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xe)) ^ (*(uint32_t *)(0x97acd296));  /* 0x1001519d8 */
    *(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000) = (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) ^ (*(uint32_t *)(0x97acd296));  /* 0x1001519e4 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1)) ^ (*(uint32_t *)(0x97acd296));  /* 0x1001519f4 */
    uint64_t v17_1a0c = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2)) | (*(uint32_t *)(0x97acd296)) & (*(uint32_t *)(0x97acd296)) | ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2));  /* 0x100151a0c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2) = v17_1a0c;  /* 0x100151a14 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151a20 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151a2c */
    uint64_t v17_1a3c = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5)) - (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5)) & (*(uint32_t *)(0x97acd296));  /* 0x100151a3c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5) = v17_1a3c + (*(uint32_t *)(0x97acd296));  /* 0x100151a44 */
    uint64_t v17_1a54 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6)) - (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6)) & (*(uint32_t *)(0x97acd296));  /* 0x100151a54 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6) = v17_1a54 - (*(uint32_t *)(0x97acd296));  /* 0x100151a5c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151a6c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151a90 */
    uint64_t v17_1a9c = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xa)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xa)) & (*(uint32_t *)(0x97acd296));  /* 0x100151a9c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151ab0 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xa) = v17_1a9c ^ (*(uint32_t *)(0x97acd296));  /* 0x100151ab4 */
    uint64_t v17_1ab8 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb)) - (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb)) & (*(uint32_t *)(0x97acd296));  /* 0x100151ab8 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb) = v17_1ab8 - (*(uint32_t *)(0x97acd296));  /* 0x100151ac0 */
    uint64_t v17_1ae0 = (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) - (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) & (*(uint32_t *)(0x97acd296));  /* 0x100151ae0 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1) = v17_1ae0 - (*(uint32_t *)(0x97acd296));  /* 0x100151af4 */
    uint64_t v17_1b00 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1)) & (*(uint32_t *)(0x97acd296));  /* 0x100151b00 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2) = v17_1b00;  /* 0x100151b04 */
    uint64_t v17_1b1c = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2)) & (*(uint32_t *)(0x97acd296));  /* 0x100151b1c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3) = v17_1b1c;  /* 0x100151b20 */
    uint64_t v3_1b38 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3)) & (*(uint32_t *)(0x97acd296));  /* 0x100151b38 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4) = v3_1b38;  /* 0x100151b3c */
    uint64_t v3_1b54 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4)) & (*(uint32_t *)(0x97acd296));  /* 0x100151b54 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5) = v3_1b54 ^ (*(uint32_t *)(0x97acd296));  /* 0x100151b5c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151b70 */
    uint64_t v5_1b80 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) | (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) & (*(uint32_t *)(0x97acd296));  /* 0x100151b80 */
    *(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000) = v5_1b80;  /* 0x100151b84 */
    uint64_t v5_1b9c = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1)) | (*(uint32_t *)(0x97acd296)) & (*(uint32_t *)(0x97acd296)) | ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1));  /* 0x100151b9c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1) = v5_1b9c;  /* 0x100151ba4 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151bb4 */
    uint64_t v5_1bc8 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3)) & (*(uint32_t *)(0x97acd296)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3)) & (*(uint32_t *)(0x97acd296));  /* 0x100151bc8 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3) = v5_1bc8;  /* 0x100151bd0 */
    /* 0x100151bdc: umull x3, w3, w5 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151be8 */
    uint64_t v5_1bf4 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5)) - (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5)) & (*(uint32_t *)(0x97acd296));  /* 0x100151bf4 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5) = v5_1bf4 - (*(uint32_t *)(0x97acd296));  /* 0x100151bfc */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151c14 */
    uint64_t v4_1c1c = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7)) | (*(uint32_t *)(0x97acd296)) & (*(uint32_t *)(0x97acd296)) | ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7));  /* 0x100151c1c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7) = v4_1c1c;  /* 0x100151c24 */
    uint64_t v4_1c3c = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8)) & (*(uint32_t *)(0x97acd296)) | (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8));  /* 0x100151c3c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8) = v4_1c3c;  /* 0x100151c44 */
    uint64_t v17_1c54 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9)) & (*(uint32_t *)(0x97acd296));  /* 0x100151c54 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9) = v17_1c54 ^ (*(uint32_t *)(0x97acd296));  /* 0x100151c60 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xa) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xa)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151c78 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151c90 */
    uint64_t v2_1c94 = 0x99250000 & ~ (0x32e7bdf2 >> (*(uint32_t *)(0x97acd296))) & 0xb9e80000 + (0x32e7bdf2 >> (*(uint32_t *)(0x97acd296))) | 0xb9e80000;  /* 0x100151c94 */
    uint64_t v3_1c98 = (0x32e7bdf2 >> (*(uint32_t *)(0x97acd296))) & 0xb9e80000 + (0x32e7bdf2 >> (*(uint32_t *)(0x97acd296))) | 0xb9e80000 & ~ 0x99250000;  /* 0x100151c98 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xc) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xc)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151ca8 */
    uint64_t v5_1cb8 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xd)) - (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xd)) & (*(uint32_t *)(0x97acd296));  /* 0x100151cb8 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xd) = v5_1cb8 + (*(uint32_t *)(0x97acd296));  /* 0x100151cc0 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xe) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xe)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151ccc */
    *(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000) = (*(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151ce8 */
    uint64_t v5_1cf0 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1)) & (*(uint32_t *)(0x97acd296));  /* 0x100151cf0 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x1) = v5_1cf0 ^ (*(uint32_t *)(0x97acd296));  /* 0x100151cfc */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x2)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151d18 */
    uint64_t v5_1d20 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3)) & (*(uint32_t *)(0x97acd296)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3)) & (*(uint32_t *)(0x97acd296));  /* 0x100151d20 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x3) = v5_1d20;  /* 0x100151d38 */
    uint64_t v5_1d44 = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5)) & (*(uint32_t *)(0x97acd296)) | (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5));  /* 0x100151d44 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x4)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151d54 */
    *(uint8_t *)(*(uint32_t *)(0x97acd296) + 0x101940000) = v9_1770;  /* 0x100151d64 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x5) = v5_1d44;  /* 0x100151d6c */
    uint64_t v5_1d70 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6)) & (*(uint32_t *)(0x97acd296));  /* 0x100151d70 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x6) = v5_1d70 ^ (*(uint32_t *)(0x97acd296));  /* 0x100151d7c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x7)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151d98 */
    uint64_t v5_1d9c = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8)) - (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8)) & (*(uint32_t *)(0x97acd296));  /* 0x100151d9c */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x8) = v5_1d9c + (*(uint32_t *)(0x97acd296));  /* 0x100151db0 */
    uint64_t v5_1dbc = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9)) & (*(uint32_t *)(0x97acd296));  /* 0x100151dbc */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x9) = v5_1dbc ^ (*(uint32_t *)(0x97acd296));  /* 0x100151dc8 */
    uint64_t v5_1de0 = (*(uint32_t *)(0x97acd296)) & ~ (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xa)) | (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xa)) & (*(uint32_t *)(0x97acd296));  /* 0x100151de0 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xa) = v5_1de0;  /* 0x100151de4 */
    *(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb) = (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb)) ^ (*(uint32_t *)(0x97acd296));  /* 0x100151dfc */
    uint64_t v17_1e04 = (0x32e7bdf2 >> (*(uint32_t *)(0x97acd296))) & 0xb9e80000 + (0x32e7bdf2 >> (*(uint32_t *)(0x97acd296))) | 0xb9e80000 | ~ 0x44760000;  /* 0x100151e04 */
    *(uint64_t *)(frame + 0xff0) = ((v2_1c94 | v3_1c98) ^ (0x99250000 & ~ 0x44760000) | (0x44760000 & ~ 0x99250000) | ~ v17_1e04 == 0xc6620000 ? 1 : 0);  /* 0x100151e1c */
    uint64_t v2_1e24 = dispatch_table_1019bd0d0[((v2_1c94 | v3_1c98) ^ (0x99250000 & ~ 0x44760000) | (0x44760000 & ~ 0x99250000) | ~ v17_1e04 == 0xc6620000 ? 1 : 0)];  /* 0x100151e24 */
    goto *(v2_1e24);  /* unresolved indirect jump */  /* 0x100151e2c */
    *(uint64_t *)(frame + 0xdf0) = (v8_13c0 > (*(uint64_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x10)) ? 1 : 0);  /* 0x100151e40 */
    if ((v8_13c0 > (*(uint64_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0x10)) ) goto L_100151354;  /* 0x100151e50 */
    goto L_100151e54;  /* 0x100151e50 */
    *(uint64_t *)(frame + 0x440) = ((0x410186c9 | ~ 0x9e316400) == 0xe2e30000 ? 1 : 0);  /* 0x100151e84 */
    /* 0x100151ec8: umull x14, w14, w12 */
    uint64_t v14_1ecc = (0xeffff5ef & ~ 0xc07e500) + 0xe1bc0000 & ~ (0xc7880000 ^ (0xeffff5ef & ~ 0xc07e500) + 0xe1bc0000) >> (*(uint32_t *)(0x97acd296));  /* 0x100151ecc */
    *(uint64_t *)(frame + 0x430) = (v14_1ecc == 0xf5fb0000 ? 1 : 0);  /* 0x100151ed8 */
    if ((v14_1ecc == 0xf5fb0000 ) goto L_100151ea8;  /* 0x100151ee8 */
    goto L_100151eec;  /* 0x100151ee8 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100151f28;  /* 0x100151f00 */
L_100151f04:;
    return (*(uint32_t *)(0x97acd296)) & (*(uint32_t *)(0x97acd296));  /* 0x100151f24 */
L_100151f28:;
    ___stack_chk_fail((*(uint32_t *)(0x97acd296)) & (*(uint32_t *)(0x97acd296)), *(uint32_t *)(0x97acd296) + 0x101940000, v2_1e24);  /* 0x100151f28 */
    *(uint64_t *)(*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) = *(uint32_t *)(0x97acd296);  /* 0x100151f30 */
    uint64_t v8_1f44 = (fp - (*(uint32_t *)(0x97acd296))) - (*(uint32_t *)(0x97acd296)) - (*(uint32_t *)(0x97acd296)) - (*(uint32_t *)(0x97acd296));  /* 0x100151f44 */
    *(uint64_t *)(frame + 0x84) = v8_1f44;  /* 0x100151f48 */
    *(uint64_t *)(frame + 0x4c) = 0;  /* 0x100151f64 */
    /* 0x100151f68: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x2c) = *(uint32_t *)(0x97acd296);  /* 0x100151f6c */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)(0x97acd296);  /* 0x100151f6c */
    *(uint64_t *)(frame + 0xc) = *(uint32_t *)(0x97acd296);  /* 0x100151f70 */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(0x97acd296);  /* 0x100151f70 */
    *(uint64_t *)(frame + 0xfc0) = 0x0;  /* 0x100151fc0 */
    goto L_10015266c;  /* dispatch[0] */  /* 0x100151fd0 */
    uint64_t v8_2018 = (0x3c4372fd / 0x495df1cf) & 0x10880000 + 0xf2b50000 & ~ 0x22740000 << (*(uint32_t *)(0x97acd296)) - (0x3c4372fd / 0x495df1cf) & 0x10880000 + 0xf2b50000 ^ 0x22740000;  /* 0x100152018 */
    *(uint64_t *)(frame + 0xd00) = (v8_2018 < 0x63fe0000 ? 1 : 0);  /* 0x10015202c */
    *(uint64_t *)(frame + 0xcf0) = *(uint32_t *)(0x97acd296);  /* 0x100152034 */
    goto *(0x80088e230014f300);  /* unresolved indirect jump */  /* 0x100152044 */
    uint64_t t_2048 = sub_1000b5c8c(0, *(uint32_t *)(0x97acd296) + 0x101940000, v2_1e24, (0x99250000 & ~ 0x44760000) | (0x44760000 & ~ 0x99250000), (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb)) ^ (*(uint32_t *)(0x97acd296)), *(uint32_t *)(0x97acd296));  /* 0x100152048 */
    _objc_retainAutoreleasedReturnValue(t_2048);  /* 0x100152050 */
    uint64_t t_208c = sub_1000b5c8c(0, *(uint32_t *)(0x97acd296) + 0x101940000, v2_1e24, (0x99250000 & ~ 0x44760000) | (0x44760000 & ~ 0x99250000), (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb)) ^ (*(uint32_t *)(0x97acd296)), *(uint32_t *)(0x97acd296));  /* 0x10015208c */
    _objc_retainAutoreleasedReturnValue(t_208c);  /* 0x100152094 */
    *(uint64_t *)(frame + 0xdd0) = ((0 | ~ 0x211010094 + 0x211010094) != 0xe3590000 ? 1 : 0);  /* 0x100152098 */
    if (((0 | ~ 0x211010094 + 0x211010094) != 0xe3590000 ) goto L_1001520ac;  /* 0x1001520a8 */
    goto L_100152048;  /* 0x1001520a8 */
    uint64_t v8_2110 = (0xb73e0000 & ~ (0x82a81448 | ~ (0xe6aa154f | ~ 0x8aed7ce8)) + 0x7c7c0000) | (0x82a81448 | ~ (0xe6aa154f | ~ 0x8aed7ce8)) + 0x7c7c0000 & 0x48c10000;  /* 0x100152110 */
    *(uint64_t *)(frame + 0xdb0) = ((v8_2110 + 0x544e0000) < 0x9db20000 ? 1 : 0);  /* 0x100152130 */
    if (((v8_2110 + 0x544e0000) < 0x9db20000 ) goto L_10015283c;  /* 0x100152140 */
    goto L_100152838;  /* 0x100152140 */
    uint64_t v9_218c = (0xdb648004 & ~ 0xd4f95452) | 0x3c390000 madd (0xdb648004 & ~ 0xd4f95452) & 0x3c390000 + (0xdb648004 & ~ 0xd4f95452) | 0x3c390000 madd (0xdb648004 & ~ 0xd4f95452) & 0x3c390000 ^ 0x8400000;  /* 0x10015218c */
    /* 0x10015219c: umull x9, w9, w10 */
    uint64_t v9_21a0 = (v9_218c - (0xdb648004 & ~ 0xd4f95452) | 0x3c390000 madd (0xdb648004 & ~ 0xd4f95452) & 0x3c390000 & ~ 0x8400000) >> (*(uint32_t *)(0x97acd296));  /* 0x1001521a0 */
    *(uint64_t *)(frame + 0xc70) = (v9_21a0 > 0x4d2a0000 ? 1 : 0);  /* 0x1001521b4 */
    *(uint64_t *)(frame + 0xc60) = ((0x936090cf | ~ 0x27147487) madd 0xed970000 > 0x95240000 ? 1 : 0);  /* 0x1001521f8 */
    if (((0x936090cf | ~ 0x27147487) madd 0xed970000 > 0x95240000 ) goto L_100150c70;  /* 0x100152208 */
    goto L_1001521d8;  /* 0x100152208 */
    *(uint64_t *)(frame + 0xeb0) = 0x0;  /* 0x10015227c */
    goto L_100152290;  /* dispatch[0] */  /* 0x10015228c */
    *(uint64_t *)(frame + 0xea0) = 0;  /* 0x100152290 */
    goto *(0x80088e230015085c);  /* unresolved indirect jump */  /* 0x1001522a0 */
    uint64_t v12_22f0 = ((0xba018b38 / 0xa0842e84) & 0x1f7a0000 | 0x7a090000 & ~ (0xba018b38 / 0xa0842e84) & 0x1f7a0000 ^ 0x7a090000 ^ 0x6cb30000 < 0x914c0000 ? 1 : 0);  /* 0x1001522f0 */
    *(uint64_t *)(frame + 0x50) = v12_22f0;  /* 0x1001522fc */
    /* 0x10015232c: umull x16, w16, w12 */
    *(uint64_t *)(frame + 0x40) = ((0x22882 >> (*(uint32_t *)(0x97acd296))) ^ 0x35880000 | 0x88720000 != 0xaceb0000 ? 1 : 0);  /* 0x100152344 */
    if (((0x22882 >> (*(uint32_t *)(0x97acd296))) ^ 0x35880000 | 0x88720000 != 0xaceb0000 ) goto L_100152358;  /* 0x100152354 */
    goto L_100152320;  /* 0x100152354 */
    *(uint64_t *)(frame + 0x30) = (0x1019bd190 == (*(uint32_t *)(0x97acd296)) ? 1 : 0);  /* 0x100152360 */
    if ((0x1019bd190 == (*(uint32_t *)(0x97acd296)) ) goto L_1001513cc;  /* 0x100152370 */
    goto L_100151f2c;  /* 0x100152370 */
    *(uint64_t *)(frame + 0x64) = dispatch_table_1019bd0a0[((0x22882 >> (*(uint32_t *)(0x97acd296))) ^ 0x35880000 | 0x88720000 != 0xaceb0000 ? 1 : 0)];  /* 0x10015237c */
    [dispatch_table_1019bd0a0[((0x22882 >> (*(uint32_t *)(0x97acd296))) ^ 0x35880000 | 0x88720000 != 0xaceb0000 ? 1 : 0)] bytes:v2_1e24];  /* 0x100152380 */
    *(uint64_t *)(frame + 0xd70) = 0x0;  /* 0x1001523e8 */
    goto L_1001512fc;  /* dispatch[0] */  /* 0x1001523f8 */
    uint64_t t_23fc = sub_101713278(0, @selector(bytes), *(uint64_t *)(frame + 0x74), (0x99250000 & ~ 0x44760000) | (0x44760000 & ~ 0x99250000), (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb)) ^ (*(uint32_t *)(0x97acd296)), *(uint32_t *)(0x97acd296));  /* 0x1001523fc */
    uint64_t t_2448 = sub_101713278(t_23fc, @selector(bytes), *(uint64_t *)(frame + 0x74), (0x99250000 & ~ 0x44760000) | (0x44760000 & ~ 0x99250000), (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb)) ^ (*(uint32_t *)(0x97acd296)), *(uint32_t *)(0x97acd296));  /* 0x100152448 */
    *(uint64_t *)(frame + 0xf50) = ((0xef220000 & ~ 0x1422bb0ee) | (0x1422bb0ee & ~ 0xef220000) + 0xbe8d0000 | 0x55a60000 != 0xebf00000 ? 1 : 0);  /* 0x10015244c */
    uint64_t v8_2454 = dispatch_table_1019bd140[((0xef220000 & ~ 0x1422bb0ee) | (0x1422bb0ee & ~ 0xef220000) + 0xbe8d0000 | 0x55a60000 != 0xebf00000 ? 1 : 0)];  /* 0x100152454 */
    goto *(v8_2454);  /* unresolved indirect jump */  /* 0x10015245c */
    uint64_t v12_2494 = (0x12a92e3dc & ~ 0xf5b20000) - (0xf5b20000 & ~ 0x12a92e3dc) | ~ v8_2454 + dispatch_table_1019bd260[0x0] - 0xebf00000 - dispatch_table_1019bd260[0x0];  /* 0x100152494 */
    *(uint64_t *)(frame + 0xf10) = (v12_2494 != 0xf25b0000 ? 1 : 0);  /* 0x1001524a8 */
    if ((v12_2494 != 0xf25b0000 ) goto L_1001524bc;  /* 0x1001524b8 */
    goto L_100152460;  /* 0x1001524b8 */
    *(uint64_t *)(frame + 0xee0) = 0;  /* 0x1001524d0 */
    goto *(0x80088e2300152610);  /* unresolved indirect jump */  /* 0x1001524e0 */
    *(uint64_t *)(frame + 0xf20) = 0x0;  /* 0x10015256c */
    goto L_100152460;  /* dispatch[0] */  /* 0x10015257c */
    uint64_t v13_25ac = (dispatch_table_1019bd150[0x0] & ~ 0x924c79f3) | (0x924c79f3 & ~ dispatch_table_1019bd150[0x0]) ^ (dispatch_table_1019bd150[0x0] & ~ 0x1878ea81) | (0x1878ea81 & ~ dispatch_table_1019bd150[0x0]);  /* 0x1001525ac */
    uint64_t v13_25d4 = (v13_25ac | ~ (0x924c79f3 | ~ 0x1878ea81)) | 0x9a3f0000 madd (v13_25ac | ~ (0x924c79f3 | ~ 0x1878ea81)) & 0x9a3f0000 >> (*(uint32_t *)(0x97acd296));  /* 0x1001525d4 */
    /* 0x1001525e0: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x70) = ((v13_25d4 >> (*(uint32_t *)(0x97acd296))) - 0xeee0000 != 0xd0b80000 ? 1 : 0);  /* 0x1001525fc */
    if (((v13_25d4 >> (*(uint32_t *)(0x97acd296))) - 0xeee0000 != 0xd0b80000 ) goto L_1001522a4;  /* 0x10015260c */
    goto L_100152580;  /* 0x10015260c */
    /* 0x100152640: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xed0) = ((0x7984c090 & ~ 0xba800000 - 0x13c898120) - 0xdce90000 >> (*(uint32_t *)(0x97acd296)) > 0x99050000 ? 1 : 0);  /* 0x100152658 */
    uint64_t v10_2660 = dispatch_table_1019bd180[((0x7984c090 & ~ 0xba800000 - 0x13c898120) - 0xdce90000 >> (*(uint32_t *)(0x97acd296)) > 0x99050000 ? 1 : 0)];  /* 0x100152660 */
    goto *(v10_2660);  /* unresolved indirect jump */  /* 0x100152668 */
    /* 0x1001526a0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xfb0) = ((0xa76f04588dbd2995 >> (*(uint32_t *)(0x97acd296))) + 0xfc80000 > 0x79b90000 ? 1 : 0);  /* 0x1001526c4 */
    if (((0xa76f04588dbd2995 >> (*(uint32_t *)(0x97acd296))) + 0xfc80000 > 0x79b90000 ) goto L_10015266c;  /* 0x1001526d4 */
    goto L_1001526d8;  /* 0x1001526d4 */
    *(uint64_t *)(frame + 0xf90) = ((0x240e8e373b19593e & ~ 0x240e8e37ddb3593e) madd 0xb5e80000 == 0x6bf20000 ? 1 : 0);  /* 0x100152740 */
    *(uint64_t *)(frame + 0xf80) = ((0x1ba60387 / 0x42b1572a) | 0x12e10000 ^ 0x38590000 + 0x5ff50000 < 0x83e90000 ? 1 : 0);  /* 0x100152784 */
    if (((0x1ba60387 / 0x42b1572a) | 0x12e10000 ^ 0x38590000 + 0x5ff50000 < 0x83e90000 ) goto L_100152764;  /* 0x100152794 */
    goto L_100152798;  /* 0x100152794 */
    *(uint64_t *)(frame + 0xf70) = (0xdce90000 == (*(uint32_t *)(0x97acd296)) ? 1 : 0);  /* 0x1001527a0 */
    if ((0xdce90000 == (*(uint32_t *)(0x97acd296)) ) goto L_1001524e4;  /* 0x1001527b0 */
    goto L_100150ef8;  /* 0x1001527b0 */
    uint64_t v11_27e0 = (0x101951000 & ~ 0x355fa9af) | (0x355fa9af & ~ 0x101951000) ^ (0x101951000 & ~ 0x80196658) | (0x80196658 & ~ 0x101951000);  /* 0x1001527e0 */
    uint64_t v11_2810 = (v11_27e0 | ~ (0x355fa9af | ~ 0x80196658)) | 0x1019bd120 madd (v11_27e0 | ~ (0x355fa9af | ~ 0x80196658)) & 0x1019bd120 ^ 0x76260000;  /* 0x100152810 */
    *(uint64_t *)(frame + 0xe10) = (v11_2810 < 0x7fe40000 ? 1 : 0);  /* 0x100152824 */
    if ((v11_2810 < 0x7fe40000 ) goto L_1001527b4;  /* 0x100152834 */
    goto L_100151e30;  /* 0x100152834 */
    _objc_retainAutorelease(0x1878ea81 & ~ dispatch_table_1019bd150[0x0], @selector(bytes), *(uint64_t *)(frame + 0x74));  /* 0x100152838 */
    /* 0x10015287c: umull x8, w8, w9 */
    uint64_t v8_2884 = (0x44522a0f78fc0000 >> (*(uint32_t *)(0x97acd296))) - ((0xef220000 & ~ 0x1422bb0ee) | (0x1422bb0ee & ~ 0xef220000) + 0xbe8d0000 | 0x55a60000 != 0xebf00000 ? 1 : 0);  /* 0x100152884 */
    uint64_t v9_2888 = ((0xef220000 & ~ 0x1422bb0ee) | (0x1422bb0ee & ~ 0xef220000) + 0xbe8d0000 | 0x55a60000 != 0xebf00000 ? 1 : 0) + 0x1fab0000;  /* 0x100152888 */
    _objc_retainAutorelease(0, @selector(bytes), *(uint64_t *)(frame + 0x74));  /* 0x1001528a0 */
    *(uint64_t *)(frame + 0xda0) = ((v8_2884 + v9_2888) > 0x958d0000 ? 1 : 0);  /* 0x1001528a4 */
    if (((v8_2884 + v9_2888) > 0x958d0000 ) goto L_100152838;  /* 0x1001528b4 */
    goto L_100152374;  /* 0x1001528b4 */
    /* 0x1001528b8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0xe0) = *(uint32_t *)(0x97acd296);  /* 0x1001528bc */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0xe8) = *(uint32_t *)(0x97acd296);  /* 0x1001528bc */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0xc0) = *(uint32_t *)(0x97acd296);  /* 0x1001528c0 */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0xc8) = *(uint32_t *)(0x97acd296);  /* 0x1001528c0 */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0xa0) = *(uint32_t *)(0x97acd296);  /* 0x1001528c4 */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0xa8) = *(uint32_t *)(0x97acd296);  /* 0x1001528c4 */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0x80) = *(uint32_t *)(0x97acd296);  /* 0x1001528c8 */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0x88) = *(uint32_t *)(0x97acd296);  /* 0x1001528c8 */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0x60) = *(uint32_t *)(0x97acd296);  /* 0x1001528cc */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0x68) = *(uint32_t *)(0x97acd296);  /* 0x1001528cc */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0x40) = *(uint32_t *)(0x97acd296);  /* 0x1001528d0 */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0x48) = *(uint32_t *)(0x97acd296);  /* 0x1001528d0 */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0x20) = *(uint32_t *)(0x97acd296);  /* 0x1001528d4 */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0x28) = *(uint32_t *)(0x97acd296);  /* 0x1001528d4 */
    *(uint64_t *)(v8_1f44 - (*(uint32_t *)(0x97acd296))) = *(uint32_t *)(0x97acd296);  /* 0x1001528d8 */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0x8) = *(uint32_t *)(0x97acd296);  /* 0x1001528d8 */
    /* 0x1001528f8: umull x10, w10, w11 */
    uint64_t v10_2910 = (dispatch_table_1019bd250[((v8_2884 + v9_2888) > 0x958d0000 ? 1 : 0)]) & ~ (0xf7caaff7 >> (*(uint32_t *)(0x97acd296))) | (0xf7caaff7 >> (*(uint32_t *)(0x97acd296))) & ~ (dispatch_table_1019bd250[((v8_2884 + v9_2888) > 0x958d0000 ? 1 : 0)]);  /* 0x100152910 */
    uint64_t v11_2914 = (dispatch_table_1019bd250[((v8_2884 + v9_2888) > 0x958d0000 ? 1 : 0)]) & ~ 0x958d0000 | (0x958d0000 & ~ (dispatch_table_1019bd250[((v8_2884 + v9_2888) > 0x958d0000 ? 1 : 0)]));  /* 0x100152914 */
    /* 0x100152938: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(v8_1f44 - (*(uint32_t *)(0x97acd296))) = *(uint32_t *)(0x97acd296);  /* 0x10015293c */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0x8) = *(uint32_t *)(0x97acd296);  /* 0x10015293c */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0x20) = *(uint32_t *)(0x97acd296);  /* 0x100152940 */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0x28) = *(uint32_t *)(0x97acd296);  /* 0x100152940 */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0x40) = *(uint32_t *)(0x97acd296);  /* 0x100152944 */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0x48) = *(uint32_t *)(0x97acd296);  /* 0x100152944 */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0x60) = *(uint32_t *)(0x97acd296);  /* 0x100152948 */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0x68) = *(uint32_t *)(0x97acd296);  /* 0x100152948 */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0x80) = *(uint32_t *)(0x97acd296);  /* 0x10015294c */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0x88) = *(uint32_t *)(0x97acd296);  /* 0x10015294c */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0xa0) = *(uint32_t *)(0x97acd296);  /* 0x100152950 */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0xa8) = *(uint32_t *)(0x97acd296);  /* 0x100152950 */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0xc0) = *(uint32_t *)(0x97acd296);  /* 0x100152954 */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0xc8) = *(uint32_t *)(0x97acd296);  /* 0x100152954 */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0xe0) = *(uint32_t *)(0x97acd296);  /* 0x100152958 */
    *(uint64_t *)((v8_1f44 - (*(uint32_t *)(0x97acd296))) + 0xe8) = *(uint32_t *)(0x97acd296);  /* 0x100152958 */
    *(uint64_t *)(frame + 0xbe0) = ((v10_2910 ^ v11_2914) + 0xe72f0000 > 0xa41e0000 ? 1 : 0);  /* 0x10015295c */
    if (((v10_2910 ^ v11_2914) + 0xe72f0000 > 0xa41e0000 ) goto L_1001528b8;  /* 0x10015296c */
    goto L_100150f90;  /* 0x10015296c */
    uint64_t v10_29c4 = (0x40140000 & ~ 0x3ecbb2ce) | (0x3ecbb2ce & ~ 0x40140000) ^ (0x40140000 & ~ 0x47d3b911) | (0x47d3b911 & ~ 0x40140000) | 0x441c0000;  /* 0x1001529c4 */
    *(uint64_t *)(frame + 0x8b0) = ((v10_29c4 + 0xc57e0000) ^ 0x235f0000 < 0xf1af0000 ? 1 : 0);  /* 0x1001529f0 */
    *(uint64_t *)(frame + 0x8a0) = 0x0;  /* 0x100152a48 */
    goto L_100150b44;  /* dispatch[0] */  /* 0x100152a58 */
    uint64_t t_2a60 = sub_1000b01c0(0x6f090000, @selector(bytes), *(uint64_t *)(frame + 0x74), (0x99250000 & ~ 0x44760000) | (0x44760000 & ~ 0x99250000), (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb)) ^ (*(uint32_t *)(0x97acd296)), *(uint32_t *)(0x97acd296));  /* 0x100152a60 */
    uint64_t t_2aa4 = sub_1000b01c0(0x6f090000, @selector(bytes), *(uint64_t *)(frame + 0x74), (0x99250000 & ~ 0x44760000) | (0x44760000 & ~ 0x99250000), (*(uint8_t *)((*(uint32_t *)(0x97acd296) + 0x101940000) + 0xb)) ^ (*(uint32_t *)(0x97acd296)), *(uint32_t *)(0x97acd296));  /* 0x100152aa4 */
    *(uint64_t *)(frame + 0x8d0) = ((0xff67000a & ~ 0x9445000a) != 0x173c0000 ? 1 : 0);  /* 0x100152aa8 */
    if (((0xff67000a & ~ 0x9445000a) != 0x173c0000 ) goto L_100152970;  /* 0x100152ab8 */
    goto L_100152a5c;  /* 0x100152ab8 */
    uint64_t v14_2b00 = (0x49be0000 & ~ (0x18febb036 & ~ 0x198d7b036)) | (0x18febb036 & ~ 0x198d7b036) & ~ 0x49be0000 ^ (0x49be0000 & ~ 0x101951000) | (0x101951000 & ~ 0x49be0000);  /* 0x100152b00 */
    *(uint64_t *)(frame + 0xc90) = ((v14_2b00 | ~ (0x18febb036 & ~ 0x198d7b036) | ~ 0x101951000) < 0x4c7f0000 ? 1 : 0);  /* 0x100152b1c */
    if (((v14_2b00 | ~ (0x18febb036 & ~ 0x198d7b036) | ~ 0x101951000) < 0x4c7f0000 ) goto L_100152abc;  /* 0x100152b2c */
    goto L_100152144;  /* 0x100152b2c */
}
