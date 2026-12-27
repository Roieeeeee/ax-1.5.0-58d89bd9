// C / non-method helpers around 0x100190000 (8 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100190c44..0x1001924e4 (1576 insns) ----
uint64_t sub_100190c44(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x5e0];
    uint64_t v10_15b8;
    uint64_t v10_1634;
    uint64_t v10_1670;
    uint64_t v10_18c4;
    uint64_t v10_19ac;
    uint64_t v10_1aec;
    uint64_t v10_2194;
    uint64_t v11_1194;
    uint64_t v11_19a0;
    uint64_t v11_1a3c;
    uint64_t v11_cd4;
    uint64_t v12_1a30;
    uint64_t v12_24a0;
    uint64_t v12_24b0;
    uint64_t v8_16f4;
    uint64_t v8_1de8;
    uint64_t v8_1e28;
    uint64_t v8_1e8c;
    uint64_t v8_2040;
    uint64_t v8_23bc;
    uint64_t v9_1368;
    uint64_t v9_147c;
    uint64_t v9_1c94;
    uint64_t v9_2034;
    uint64_t v9_21c4;
    uint64_t v9_2248;
L_100190c44:;
    *(uint64_t *)(frame + 0x5c0) = 0x1019c36d0;  /* 0x100190c78 */
    /* 0x100190cb0: umull x9, w9, w10 */
    uint64_t v11_cd4 = dispatch_table_1019c36d0[((0xc4e08ee9 | ~ 0x472b68b0) & ~ (0xc4e08ee9 & ~ 0x472b68b0) + 0x91dd0bef >> 0x39 ^ 0xcdc1f669 > 0xea53a747 ? 1 : 0)];  /* 0x100190cd4 */
    *(uint64_t *)(frame + 0x5bc) = ((0xc4e08ee9 | ~ 0x472b68b0) & ~ (0xc4e08ee9 & ~ 0x472b68b0) + 0x91dd0bef >> 0x39 ^ 0xcdc1f669 > 0xea53a747 ? 1 : 0);  /* 0x100190cd8 */
    *(uint64_t *)(frame + 0x5b0) = 0x1019c36e0;  /* 0x100190ce4 */
    *(uint64_t *)(frame + 0x5a0) = 0x1019560e0;  /* 0x100190cf0 */
    *(uint64_t *)(frame + 0x59c) = 0x6824;  /* 0x100190cf8 */
    *(uint64_t *)(frame + 0x590) = 0x1019c36f0;  /* 0x100190d04 */
    *(uint64_t *)(frame + 0x580) = 0x1019c3700;  /* 0x100190d10 */
    *(uint64_t *)(frame + 0x570) = 0x1019560e0;  /* 0x100190d14 */
    *(uint64_t *)(frame + 0x56c) = 0x6827;  /* 0x100190d1c */
    *(uint64_t *)(frame + 0x560) = 0x1019c3710;  /* 0x100190d28 */
    *(uint64_t *)(frame + 0x550) = 0x1019c3720;  /* 0x100190d34 */
    *(uint64_t *)(frame + 0x540) = 0x1019560e0;  /* 0x100190d38 */
    *(uint64_t *)(frame + 0x53c) = 0x682a;  /* 0x100190d40 */
    *(uint64_t *)(frame + 0x530) = 0x1019c3730;  /* 0x100190d4c */
    *(uint64_t *)(frame + 0x520) = 0x1019c3740;  /* 0x100190d58 */
    *(uint64_t *)(frame + 0x510) = 0x1019c3750;  /* 0x100190d64 */
    *(uint64_t *)(frame + 0x500) = 0x1019c3760;  /* 0x100190d70 */
    *(uint64_t *)(frame + 0x4f0) = 0x1019c3770;  /* 0x100190d7c */
    *(uint64_t *)(frame + 0x4e0) = 0x1019560e0;  /* 0x100190d80 */
    *(uint64_t *)(frame + 0x4dc) = 0x6830;  /* 0x100190d88 */
    *(uint64_t *)(frame + 0x4d0) = 0x1019560e0;  /* 0x100190d94 */
    *(uint64_t *)(frame + 0x4cc) = 0x685d;  /* 0x100190d9c */
    *(uint64_t *)(frame + 0x4c0) = 0x1019c3780;  /* 0x100190da8 */
    *(uint64_t *)(frame + 0x4b0) = 0x1019c3790;  /* 0x100190dbc */
    *(uint64_t *)(frame + 0x4a0) = 0x1019560e0;  /* 0x100190dd0 */
    *(uint64_t *)(frame + 0x49c) = 0x6834;  /* 0x100190dd8 */
    *(uint64_t *)(frame + 0x490) = 0x1019560e0;  /* 0x100190ddc */
    *(uint64_t *)(frame + 0x48c) = 0x6835;  /* 0x100190de4 */
    *(uint64_t *)(frame + 0x480) = 0x1019c37a0;  /* 0x100190df0 */
    *(uint64_t *)(frame + 0x470) = 0x1019c37b0;  /* 0x100190dfc */
    *(uint64_t *)(frame + 0x460) = 0x1019c37c0;  /* 0x100190e08 */
    *(uint64_t *)(frame + 0x450) = 0x1019c37d0;  /* 0x100190e14 */
    *(uint64_t *)(frame + 0x440) = 0x1019c37e0;  /* 0x100190e20 */
    *(uint64_t *)(frame + 0x430) = 0x1019560e0;  /* 0x100190e24 */
    *(uint64_t *)(frame + 0x42c) = 0x683b;  /* 0x100190e2c */
    *(uint64_t *)(frame + 0x420) = 0x1019c37f0;  /* 0x100190e38 */
    *(uint64_t *)(frame + 0x410) = 0x1019c3800;  /* 0x100190e44 */
    *(uint64_t *)(frame + 0x400) = 0x1019560e0;  /* 0x100190e48 */
    *(uint64_t *)(frame + 0x3fc) = 0x683e;  /* 0x100190e50 */
    *(uint64_t *)(frame + 0x3f0) = 0x1019c3810;  /* 0x100190e5c */
    *(uint64_t *)(frame + 0x3e0) = 0x1019c3820;  /* 0x100190e68 */
    *(uint64_t *)(frame + 0x3d0) = 0x1019c3830;  /* 0x100190e74 */
    *(uint64_t *)(frame + 0x3c0) = 0x1019c3840;  /* 0x100190e80 */
    *(uint64_t *)(frame + 0x3b0) = 0x1019c3850;  /* 0x100190e8c */
    *(uint64_t *)(frame + 0x3a0) = 0x1019560e0;  /* 0x100190e90 */
    *(uint64_t *)(frame + 0x39c) = 0x6844;  /* 0x100190e98 */
    *(uint64_t *)(frame + 0x390) = 0x1019c3860;  /* 0x100190ea4 */
    *(uint64_t *)(frame + 0x380) = 0x1019c3870;  /* 0x100190eb0 */
    *(uint64_t *)(frame + 0x370) = 0x1019560e0;  /* 0x100190eb4 */
    *(uint64_t *)(frame + 0x36c) = 0x6847;  /* 0x100190ebc */
    *(uint64_t *)(frame + 0x360) = 0x1019c3880;  /* 0x100190ec8 */
    *(uint64_t *)(frame + 0x350) = 0x1019c3890;  /* 0x100190ed4 */
    *(uint64_t *)(frame + 0x340) = 0x1019560e0;  /* 0x100190ed8 */
    *(uint64_t *)(frame + 0x33c) = 0x6860;  /* 0x100190ee0 */
    *(uint64_t *)(frame + 0x330) = 0x1019560e0;  /* 0x100190ee4 */
    *(uint64_t *)(frame + 0x32c) = 0x684b;  /* 0x100190eec */
    *(uint64_t *)(frame + 0x320) = 0x1019c38a0;  /* 0x100190ef8 */
    *(uint64_t *)(frame + 0x310) = 0x1019c38b0;  /* 0x100190f04 */
    *(uint64_t *)(frame + 0x300) = 0x1019560e0;  /* 0x100190f08 */
    *(uint64_t *)(frame + 0x2fc) = 0x684e;  /* 0x100190f10 */
    *(uint64_t *)(frame + 0x2f0) = 0x1019c38c0;  /* 0x100190f1c */
    *(uint64_t *)(frame + 0x2e0) = 0x1019c38d0;  /* 0x100190f28 */
    *(uint64_t *)(frame + 0x2d0) = 0x1019c38e0;  /* 0x100190f34 */
    *(uint64_t *)(frame + 0x2c0) = 0x1019560e0;  /* 0x100190f38 */
    *(uint64_t *)(frame + 0x2bc) = 0x6852;  /* 0x100190f40 */
    *(uint64_t *)(frame + 0x2b0) = 0x1019c38f0;  /* 0x100190f4c */
    *(uint64_t *)(frame + 0x2a0) = 0x1019c3900;  /* 0x100190f58 */
    *(uint64_t *)(frame + 0x290) = 0x1019560e0;  /* 0x100190f5c */
    *(uint64_t *)(frame + 0x28c) = 0x6855;  /* 0x100190f64 */
    *(uint64_t *)(frame + 0x280) = 0x1019c3910;  /* 0x100190f70 */
    *(uint64_t *)(frame + 0x270) = 0x1019c3920;  /* 0x100190f7c */
    *(uint64_t *)(frame + 0x260) = 0x1019c3930;  /* 0x100190f88 */
    *(uint64_t *)(frame + 0x250) = 0x1019560e0;  /* 0x100190f8c */
    *(uint64_t *)(frame + 0x24c) = 0x6859;  /* 0x100190f94 */
    *(uint64_t *)(frame + 0x240) = 0x1019560e0;  /* 0x100190f98 */
    *(uint64_t *)(frame + 0x23c) = 0x685a;  /* 0x100190fa0 */
    *(uint64_t *)(frame + 0x230) = 0x1019c3940;  /* 0x100190fac */
    *(uint64_t *)(frame + 0x220) = 0x1019c3950;  /* 0x100190fb8 */
    *(uint64_t *)(frame + 0x210) = 0x1019560e0;  /* 0x100190fbc */
    *(uint64_t *)(frame + 0x20c) = 0x6860;  /* 0x100190fc0 */
    *(uint64_t *)(frame + 0x200) = 0x1019c3960;  /* 0x100190fcc */
    *(uint64_t *)(frame + 0x1f0) = 0x1019c3970;  /* 0x100190fd8 */
    *(uint64_t *)(frame + 0x1e0) = 0x1019560e0;  /* 0x100190fdc */
    *(uint64_t *)(frame + 0x1dc) = 0x6867;  /* 0x100190fe4 */
    *(uint64_t *)(frame + 0x1d0) = 0x1019c3980;  /* 0x100190ff0 */
    *(uint64_t *)(frame + 0x1c0) = 0x1019c3990;  /* 0x100190ffc */
    *(uint64_t *)(frame + 0x1b0) = 0x1019560e0;  /* 0x100191000 */
    *(uint64_t *)(frame + 0x1ac) = 0x6863;  /* 0x100191008 */
    *(uint64_t *)(frame + 0x1a0) = 0x1019c39a0;  /* 0x100191014 */
    *(uint64_t *)(frame + 0x190) = 0x1019c39b0;  /* 0x100191020 */
    *(uint64_t *)(frame + 0x180) = 0x1019560e0;  /* 0x100191024 */
    *(uint64_t *)(frame + 0x17c) = 0x6866;  /* 0x10019102c */
    *(uint64_t *)(frame + 0x170) = 0x1019c39c0;  /* 0x100191038 */
    *(uint64_t *)(frame + 0x160) = 0x1019560e0;  /* 0x10019103c */
    *(uint64_t *)(frame + 0x15c) = 0x6822;  /* 0x100191044 */
    *(uint64_t *)(frame + 0x150) = 0x1019560e0;  /* 0x100191048 */
    *(uint64_t *)(frame + 0x14c) = 0x6825;  /* 0x100191050 */
    *(uint64_t *)(frame + 0x140) = 0x1019560e0;  /* 0x100191054 */
    *(uint64_t *)(frame + 0x13c) = 0x6828;  /* 0x10019105c */
    *(uint64_t *)(frame + 0x130) = 0x1019560e0;  /* 0x100191060 */
    *(uint64_t *)(frame + 0x12c) = 0x682b;  /* 0x100191068 */
    *(uint64_t *)(frame + 0x120) = 0x1019560e0;  /* 0x10019106c */
    *(uint64_t *)(frame + 0x11c) = 0x682e;  /* 0x100191074 */
    *(uint64_t *)(frame + 0x110) = 0x1019560e0;  /* 0x100191078 */
    *(uint64_t *)(frame + 0x10c) = 0x6832;  /* 0x100191080 */
    *(uint64_t *)(frame + 0x100) = 0x1019560e0;  /* 0x100191084 */
    *(uint64_t *)(frame + 0xfc) = 0x6836;  /* 0x10019108c */
    *(uint64_t *)(frame + 0xf0) = 0x1019560e0;  /* 0x100191090 */
    *(uint64_t *)(frame + 0xec) = 0x6839;  /* 0x100191098 */
    *(uint64_t *)(frame + 0xe0) = 0x1019560e0;  /* 0x10019109c */
    *(uint64_t *)(frame + 0xdc) = 0x683c;  /* 0x1001910a4 */
    *(uint64_t *)(frame + 0xd0) = 0x1019560e0;  /* 0x1001910a8 */
    *(uint64_t *)(frame + 0xcc) = 0x683f;  /* 0x1001910b0 */
    *(uint64_t *)(frame + 0xc0) = 0x1019560e0;  /* 0x1001910b4 */
    *(uint64_t *)(frame + 0xbc) = 0x6842;  /* 0x1001910bc */
    *(uint64_t *)(frame + 0xb0) = 0x1019560e0;  /* 0x1001910c0 */
    *(uint64_t *)(frame + 0xac) = 0x6845;  /* 0x1001910c8 */
    *(uint64_t *)(frame + 0xa0) = 0x1019560e0;  /* 0x1001910cc */
    *(uint64_t *)(frame + 0x9c) = 0x6848;  /* 0x1001910d4 */
    *(uint64_t *)(frame + 0x90) = 0x1019560e0;  /* 0x1001910d8 */
    *(uint64_t *)(frame + 0x8c) = 0x684c;  /* 0x1001910e0 */
    *(uint64_t *)(frame + 0x80) = 0x1019560e0;  /* 0x1001910e4 */
    *(uint64_t *)(frame + 0x7c) = 0x6850;  /* 0x1001910ec */
    *(uint64_t *)(frame + 0x70) = 0x1019560e0;  /* 0x1001910f0 */
    *(uint64_t *)(frame + 0x6c) = 0x6853;  /* 0x1001910f8 */
    *(uint64_t *)(frame + 0x60) = 0x1019560e0;  /* 0x1001910fc */
    *(uint64_t *)(frame + 0x5c) = 0x6856;  /* 0x100191104 */
    *(uint64_t *)(frame + 0x50) = 0x1019560e0;  /* 0x100191108 */
    *(uint64_t *)(frame + 0x4c) = 0x685b;  /* 0x100191110 */
    *(uint64_t *)(frame + 0x40) = 0x1019560e0;  /* 0x100191114 */
    *(uint64_t *)(frame + 0x3c) = 0x685e;  /* 0x10019111c */
    *(uint64_t *)(frame + 0x30) = 0x1019560e0;  /* 0x100191120 */
    *(uint64_t *)(frame + 0x2c) = 0x6861;  /* 0x100191128 */
    *(uint64_t *)(frame + 0x20) = 0x1019560e0;  /* 0x10019112c */
    *(uint64_t *)(frame + 0x1c) = 0x6864;  /* 0x100191134 */
    goto *(v11_cd4);  /* unresolved indirect jump */  /* 0x10019113c */
    uint64_t v11_1194 = ((0x48d5cbf3 & (0x5a12d939 | ~ 0xe4e538c9) & ~ 0x48fd64bf) | (0x5a12d939 | ~ 0xe4e538c9) & ~ 0x48fd64bf & ~ 0x48d5cbf3 != 0x7d1886a2 ? 1 : 0);  /* 0x100191194 */
    *(uint64_t *)(frame + 0x5ac) = v11_1194;  /* 0x1001911a8 */
    goto *(dispatch_1019c36e0[v11_1194]);  /* table 1019c36e0, 64 entries; first: 0x100191150, 0x1001911bc, 0x100192348, 0x100192330, 0x1001923c8, 0x100192330 ... */  /* 0x1001911b8 */
    /* 0x1001911e4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x58c) = 0x0;  /* 0x1001911fc */
    goto L_100192348;  /* dispatch[0] */  /* 0x10019120c */
    *(uint64_t *)(frame + 0x4bc) = ((0xf7d3bfff & ~ 0xf61397d2) + 0xe24c3398 & 0x398f72cf == 0xabc70174 ? 1 : 0);  /* 0x100191260 */
    if (((0xf7d3bfff & ~ 0xf61397d2) + 0xe24c3398 & 0x398f72cf == 0xabc70174 ) goto L_1001912cc;  /* 0x10019127c */
    goto L_100191280;  /* 0x10019127c */
    /* 0x1001912a0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x4ac) = ((0x24ff2642 / 0xbaeaa024) * 0xf0248b36 >> 0x3e == 0x17ffe6ce ? 1 : 0);  /* 0x1001912b8 */
    if (((0x24ff2642 / 0xbaeaa024) * 0xf0248b36 >> 0x3e == 0x17ffe6ce ) goto L_1001912cc;  /* 0x1001912c8 */
    goto L_100191318;  /* 0x1001912c8 */
    /* 0x1001912ec: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x4ac) = ((0x24ff2642 / 0xbaeaa024) * 0xf0248b36 >> 0x3e == 0x17ffe6ce ? 1 : 0);  /* 0x100191304 */
    if (((0x24ff2642 / 0xbaeaa024) * 0xf0248b36 >> 0x3e == 0x17ffe6ce ) goto L_1001912cc;  /* 0x100191314 */
    goto L_100191318;  /* 0x100191314 */
    /* ldr x8, [x270] (untracked base) */
    uint64_t v9_1368 = (0xe17e79b5 & ~ 0xd4c4c20d - 0xe17e79b5 + 0x35babbb8) & 0xa714c0eb + 0xa26960a2 & ~ (0xfaf7f5c6 ^ (0xe17e79b5 & ~ 0xd4c4c20d - 0xe17e79b5 + 0x35babbb8) & 0xa714c0eb + 0xa26960a2);  /* 0x100191368 */
    *(uint64_t *)(frame + 0x47c) = (v9_1368 < 0x1da756a7 ? 1 : 0);  /* 0x10019137c */
    if ((v9_1368 < 0x1da756a7 ) goto L_1001913b8;  /* 0x1001913b4 */
    goto L_1001913b8;  /* 0x1001913b4 */
    /* 0x1001913fc: ccmp x8, #0, #4, eq */
    *(uint64_t *)(frame + 0x46c) = 0x1;  /* 0x100191404 */
    goto L_1001913b8;  /* dispatch[1] */  /* 0x100191414 */
    *(uint64_t *)(frame + 0x45c) = (a0 == 0x0 ? 1 : 0);  /* 0x10019141c */
    if ((a0 == 0x0 ) goto L_100192254;  /* 0x10019142c */
    goto L_100191430;  /* 0x10019142c */
    /* 0x100191464: umull x9, w9, w10 */
    uint64_t v9_147c = (0x1b9c63397 & ~ 0x82a70f63) - (0x82a70f63 & ~ 0x1b9c63397) >> 0x1 >> 0x3c ^ 0xf7a1352d + (0x1b9c63397 & ~ 0x82a70f63) - (0x82a70f63 & ~ 0x1b9c63397) >> 0x1 >> 0x3c & 0xf7a1352d;  /* 0x10019147c */
    *(uint64_t *)(frame + 0x44c) = (v9_147c < 0xbafa7347 ? 1 : 0);  /* 0x100191490 */
    if ((v9_147c < 0xbafa7347 ) goto L_1001914a4;  /* 0x1001914a0 */
    goto L_1001914a4;  /* 0x1001914a0 */
    /* ldr w9, [x23 + 0x30] (untracked base) */
    *(uint64_t *)(frame + 0x43c) = ((0x124005a4 | ~ (0xf7f837ad | ~ 0x1a4405e6)) | 0xcf8b149b & 0xdffb95db > 0xc76f2720 ? 1 : 0);  /* 0x1001914f4 */
    if (((0x124005a4 | ~ (0xf7f837ad | ~ 0x1a4405e6)) | 0xcf8b149b & 0xdffb95db > 0xc76f2720 ) goto L_100191508;  /* 0x100191504 */
    goto L_1001914a4;  /* 0x100191504 */
    *(uint64_t *)(frame + 0x41c) = ((0xbff6bfbf & ~ 0x44036a9d + 0xffffffff4e0e7429) + 0xb1dccb4b > 0xe971f979 ? 1 : 0);  /* 0x100191564 */
    if (((0xbff6bfbf & ~ 0x44036a9d + 0xffffffff4e0e7429) + 0xb1dccb4b > 0xe971f979 ) goto L_100191578;  /* 0x100191574 */
    goto L_100191578;  /* 0x100191574 */
    uint64_t v10_15b8 = (0x4a969521 & ~ (0xffffffffdff5d7dc & ~ w26) << 0x1 - (0xffffffffdff5d7dc ^ w26)) | (0xffffffffdff5d7dc & ~ w26) << 0x1 - (0xffffffffdff5d7dc ^ w26) & ~ 0x4a969521;  /* 0x1001915b8 */
    *(uint64_t *)(frame + 0x40c) = (v10_15b8 != 0xa0d67af8 ? 1 : 0);  /* 0x1001915cc */
    if ((v10_15b8 != 0xa0d67af8 ) goto L_1001915e0;  /* 0x1001915dc */
    goto L_100191578;  /* 0x1001915dc */
    uint64_t v10_1634 = ((0x605330a / 0x1213fd96) * 0x4a9fbdf2 | ~ 0x5ca1dfb2 & ~ (0x605330a / 0x1213fd96) * 0x4a9fbdf2 & 0x5ca1dfb2 + 0x4e8af9d3 < 0x6172aac6 ? 1 : 0);  /* 0x100191634 */
    *(uint64_t *)(frame + 0x3ec) = v10_1634;  /* 0x100191638 */
    uint64_t v10_1670 = (0xad37296a / 0x693e01c0) | w20 madd (0xad37296a / 0x693e01c0) & w20 & ~ (0x6c1ede38 ^ (0xad37296a / 0x693e01c0) | w20 madd (0xad37296a / 0x693e01c0) & w20);  /* 0x100191670 */
    *(uint64_t *)(frame + 0x3dc) = ((v10_1670 ^ 0xc7167376) > 0x77e80a48 ? 1 : 0);  /* 0x100191690 */
    if (((v10_1670 ^ 0xc7167376) > 0x77e80a48 ) goto L_1001916a4;  /* 0x1001916a0 */
    goto L_10019163c;  /* 0x1001916a0 */
    *(uint64_t *)(frame + 0x3cc) = (x0 == 0x0 ? 1 : 0);  /* 0x1001916ac */
    if ((x0 == 0x0 ) goto L_100191760;  /* 0x1001916bc */
    goto L_1001916c0;  /* 0x1001916bc */
    uint64_t v8_16f4 = (0x55ed7a2a / 0x2505aa24) | 0x73cfbadd + (0xb621ddfb & ~ (0x55ed7a2a / 0x2505aa24) | 0x73cfbadd ^ 0xb621ddfb - 0xb621ddfb);  /* 0x1001916f4 */
    *(uint64_t *)(frame + 0x3bc) = (v8_16f4 < 0x83af5775 ? 1 : 0);  /* 0x100191708 */
    if ((v8_16f4 < 0x83af5775 ) goto L_100191fdc;  /* 0x100191718 */
    goto L_100191bec;  /* 0x100191718 */
    /* [x27 + 0x0] = 0; (untracked base) */  /* 0x10019171c */
    /* 0x100191720: movi v0.2d, #0000000000000000 */
    /* [x23 + 0x0] = q0; (untracked base) */  /* 0x100191724 */
    /* [x23 + 0x8] = q0; (untracked base) */  /* 0x100191724 */
    /* [x23 + 0x20] = q0; (untracked base) */  /* 0x100191728 */
    /* [x23 + 0x28] = q0; (untracked base) */  /* 0x100191728 */
    /* [x23 + 0x3c] = q0; (untracked base) */  /* 0x10019172c */
    /* [x28 + 0x0] = 0x13; (untracked base) */  /* 0x100191734 */
    _vm_region_recurse_64(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), (frame + 0x0) - 0x10 - 0x10, x27);  /* 0x100191758 */
    goto L_100192068;  /* 0x10019175c */
L_100191760:;
    /* ldr w9, [x230] (untracked base) */
    *(uint64_t *)(frame + 0x31c) = 0x0;  /* 0x1001917ac */
    goto L_1001917c0;  /* dispatch[0] */  /* 0x1001917bc */
L_1001917c0:;
    *(uint64_t *)(frame + 0x30c) = ((0x7716b839 & ~ 0xed504ae4 - 0x1115dab16) * 0x5df577a8 ^ 0x7a82c055 > 0x16fafdae ? 1 : 0);  /* 0x100191814 */
    if (((0x7716b839 & ~ 0xed504ae4 - 0x1115dab16) * 0x5df577a8 ^ 0x7a82c055 > 0x16fafdae ) goto L_10019182c;  /* 0x100191824 */
    goto L_100191828;  /* 0x100191824 */
    goto L_1001917c0;  /* 0x100191828 */
L_10019182c:;
    *(uint64_t *)(frame + 0x2ec) = ((x0 & 0x6) == 0x6 ? 1 : 0);  /* 0x10019183c */
    if (((x0 & 0x6) == 0x6 ) goto L_100192254;  /* 0x10019184c */
    goto L_100191850;  /* 0x10019184c */
    *(uint64_t *)(frame + 0x2dc) = 0x1;  /* 0x100191854 */
    goto *(0x80087df100191878);  /* unresolved indirect jump */  /* 0x100191874 */
    /* 0x1001918a4: umull x9, w9, w10 */
    uint64_t v10_18c4 = ((0x5ed6d645 & ~ (0xd3bffbff & ~ 0x62b65a63) >> 0x3b) | (0xd3bffbff & ~ 0x62b65a63) >> 0x3b & ~ 0x5ed6d645 < 0x4392618b ? 1 : 0);  /* 0x1001918c4 */
    *(uint64_t *)(frame + 0x2cc) = v10_18c4;  /* 0x1001918cc */
    goto *(dispatch_1019c38e0[v10_18c4]);  /* table 1019c38e0, 64 entries; first: 0x1001918e0, 0x100191878, 0x100191974, 0x100191974, 0x100191974, 0x1001919e8 ... */  /* 0x1001918dc */
    *(uint64_t *)(frame + 0x2ac) = 0x1;  /* 0x100191948 */
    goto L_100191974;  /* dispatch[1] */  /* 0x100191970 */
    uint64_t v11_19a0 = (0xa3b75206 & ~ 0x3264f220) << 0x1 - 0x91d3a026 | ~ 0xbb2abe54 * (0xa3b75206 & ~ 0x3264f220) << 0x1 - 0x91d3a026 & ~ 0xbb2abe54;  /* 0x1001919a0 */
    uint64_t v10_19ac = (0xa3b75206 & ~ 0x3264f220) << 0x1 - 0x91d3a026 | 0xbb2abe54 madd (0xa3b75206 & ~ 0x3264f220) << 0x1 - 0x91d3a026 & 0xbb2abe54;  /* 0x1001919ac */
    /* 0x1001919b8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x29c) = ((v10_19ac >> 0x3e) & 0x2d0fbe7c < 0x70c50e36 ? 1 : 0);  /* 0x1001919d4 */
    if (((v10_19ac >> 0x3e) & 0x2d0fbe7c < 0x70c50e36 ) goto L_1001919e8;  /* 0x1001919e4 */
    goto L_100191974;  /* 0x1001919e4 */
    /* 0x100191a18: umull x11, w11, w12 */
    uint64_t v12_1a30 = (0xe89afb0a | ~ 0xfdef21fb + 0xfdef21fb) + 0x1 >> 0x34 & ~ 0x791075f2 * (0x791075f2 & ~ (0xe89afb0a | ~ 0xfdef21fb + 0xfdef21fb) + 0x1 >> 0x34);  /* 0x100191a30 */
    uint64_t v11_1a3c = (0xe89afb0a | ~ 0xfdef21fb + 0xfdef21fb) + 0x1 >> 0x34 | 0x791075f2 madd (0xe89afb0a | ~ 0xfdef21fb + 0xfdef21fb) + 0x1 >> 0x34 & 0x791075f2;  /* 0x100191a3c */
    /* 0x100191a4c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x27c) = ((v11_1a3c >> 0x1) >> 0x3c > 0x1eeb7a0f ? 1 : 0);  /* 0x100191a64 */
    if (((v11_1a3c >> 0x1) >> 0x3c > 0x1eeb7a0f ) goto L_100191a80;  /* 0x100191a7c */
    goto L_100191a80;  /* 0x100191a7c */
    /* 0x100191aa0: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x26c) = 0x1;  /* 0x100191ad0 */
    goto L_100191ae4;  /* dispatch[1] */  /* 0x100191ae0 */
    uint64_t v10_1aec = ((*(uint64_t *)((frame + 0x0) - 0x10 - 0x10)) > (-1) ^ (*(uint64_t *)(0x101931000 + 0xb0)) + (*(uint64_t *)(0x101931000 + 0xb0)) ? 1 : 0);  /* 0x100191aec */
    *(uint64_t *)(frame + 0x25c) = v10_1aec;  /* 0x100191af0 */
    goto *(dispatch_1019c3930[v10_1aec]);  /* table 1019c3930, 64 entries; first: 0x100191b04, 0x100192254, 0x100191b88, 0x100191b88, 0x100191b88, 0x100191e34 ... */  /* 0x100191b00 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = (*(uint64_t *)(0x101931000 + 0xb0)) + (*(uint64_t *)((frame + 0x0) - 0x10 - 0x10));  /* 0x100191b08 */
    /* 0x100191b64: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x22c) = 0x1;  /* 0x100191b7c */
    *(uint64_t *)(frame + 0x21c) = ((0x1599bd95 | ~ 0x71af3c426d5edbd + 0x71af3c426d5edbd) + 0x1 < 0x1f0c6e63 ? 1 : 0);  /* 0x100191bd8 */
    if (((0x1599bd95 | ~ 0x71af3c426d5edbd + 0x71af3c426d5edbd) + 0x1 < 0x1f0c6e63 ) goto L_100191e34;  /* 0x100191be8 */
    goto L_100191b88;  /* 0x100191be8 */
L_100191bec:;
    *(uint64_t *)(frame + 0x3ac) = 0x0;  /* 0x100191c40 */
    goto L_100191c54;  /* dispatch[0] */  /* 0x100191c50 */
    uint64_t v9_1c94 = (0xc32acfc8 & ~ 0x118a4be6) | (0x118a4be6 & ~ 0xc32acfc8) ^ (0xc32acfc8 & ~ 0x73d020a6) | (0x73d020a6 & ~ 0xc32acfc8) | ~ (0x118a4be6 | ~ 0x73d020a6);  /* 0x100191c94 */
    *(uint64_t *)(frame + 0x38c) = ((v9_1c94 ^ 0xed4ba9b8 + 0x19187292a) > 0x8acaa62c ? 1 : 0);  /* 0x100191ccc */
    if (((v9_1c94 ^ 0xed4ba9b8 + 0x19187292a) > 0x8acaa62c ) goto L_100191ce8;  /* 0x100191ce4 */
    goto L_100191cec;  /* 0x100191ce4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10)) + 0x1;  /* 0x100191ce8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10)) + 0x1;  /* 0x100191d2c */
    *(uint64_t *)(frame + 0x37c) = 0x1;  /* 0x100191d30 */
    goto L_100191d44;  /* dispatch[1] */  /* 0x100191d40 */
    *(uint64_t *)(frame + 0x35c) = ((0xa2b8c3c5 & ~ 0x366ac92a5ce87be4 - 0xa2b8c3c5 + 0x366ac92afe50b821) == 0x76b05ebc ? 1 : 0);  /* 0x100191dac */
    uint64_t v8_1de8 = (0xcfa18e9a & ~ 0xeac0cd30 - 0xcfa18e9a + 0x256143aa) + 0xbbc17308 - (0xbbc17308 & (0xcfa18e9a & ~ 0xeac0cd30 - 0xcfa18e9a + 0x256143aa));  /* 0x100191de8 */
    *(uint64_t *)(frame + 0x34c) = ((v8_1de8 * 0x497a0ce0) | 0x5d8bc408 madd (v8_1de8 * 0x497a0ce0) & 0x5d8bc408 < 0xb4023200 ? 1 : 0);  /* 0x100191e20 */
    uint64_t v8_1e28 = dispatch_table_1019c3890[((v8_1de8 * 0x497a0ce0) | 0x5d8bc408 madd (v8_1de8 * 0x497a0ce0) & 0x5d8bc408 < 0xb4023200 ? 1 : 0)];  /* 0x100191e28 */
    goto *(v8_1e28);  /* unresolved indirect jump */  /* 0x100191e30 */
    uint64_t v8_1e8c = (0x355c6c0b & ~ 0xffffffffe2d82da6) | (0xffffffffe2d82da6 & ~ 0x355c6c0b) ^ (0x355c6c0b & ~ 0x9fd268d5) | (0x9fd268d5 & ~ 0x355c6c0b);  /* 0x100191e8c */
    *(uint64_t *)(frame + 0x1cc) = ((v8_1e8c | 0x76b9a179) != 0xfb02d3e4 ? 1 : 0);  /* 0x100191eac */
    *(uint64_t *)(frame + 0x1bc) = ((0x7d02957b / 0xa19685a1) - 0x69a9649e - 0xc778e50c + 0x12e17e19 > 0x7cc999c9 ? 1 : 0);  /* 0x100191ef8 */
    if (((0x7d02957b / 0xa19685a1) - 0x69a9649e - 0xc778e50c + 0x12e17e19 > 0x7cc999c9 ) goto L_100191f0c;  /* 0x100191f08 */
    goto L_100191ec0;  /* 0x100191f08 */
    *(uint64_t *)(frame + 0x19c) = 0x1;  /* 0x100191f44 */
    goto L_100191f68;  /* dispatch[1] */  /* 0x100191f64 */
    *(uint64_t *)(frame + 0x18c) = 0x1;  /* 0x100191fa0 */
    goto L_100191fb4;  /* dispatch[1] */  /* 0x100191fb0 */
    *(uint64_t *)(frame + 0x16c) = ((*(uint64_t *)(frame + 0x10)) + 0x1 == 0x10001 ? 1 : 0);  /* 0x100191fc8 */
    if (((*(uint64_t *)(frame + 0x10)) + 0x1 == 0x10001 ) goto L_100192310;  /* 0x100191fd8 */
    goto L_100191fe0;  /* 0x100191fd8 */
    goto L_100191bec;  /* 0x100191fdc */
L_100191fe0:;
    *(uint64_t *)(frame + 0x10) = (*(uint64_t *)(frame + 0x10)) + 0x1;  /* 0x100191fe0 */
    uint64_t v9_2034 = (0x96a4ca4c & ~ 0x1ff7baefd) | (0x1ff7baefd & ~ 0x96a4ca4c) | ~ 0x268b1486 * (0x96a4ca4c & ~ 0x1ff7baefd) | (0x1ff7baefd & ~ 0x96a4ca4c) & ~ 0x268b1486;  /* 0x100192034 */
    uint64_t v8_2040 = (0x96a4ca4c & ~ 0x1ff7baefd) | (0x1ff7baefd & ~ 0x96a4ca4c) | 0x268b1486 madd (0x96a4ca4c & ~ 0x1ff7baefd) | (0x1ff7baefd & ~ 0x96a4ca4c) & 0x268b1486;  /* 0x100192040 */
    *(uint64_t *)(frame + 0x52c) = (v8_2040 == 0x6b758c78 ? 1 : 0);  /* 0x100192054 */
    if ((v8_2040 == 0x6b758c78 ) goto L_10019171c;  /* 0x100192064 */
    goto L_100192068;  /* 0x100192064 */
L_100192068:;
    /* [x27 + 0x0] = 0; (untracked base) */  /* 0x1001920d4 */
    /* 0x1001920d8: movi v0.2d, #0000000000000000 */
    /* [x23 + 0x0] = q0; (untracked base) */  /* 0x1001920dc */
    /* [x23 + 0x8] = q0; (untracked base) */  /* 0x1001920dc */
    /* [x23 + 0x20] = q0; (untracked base) */  /* 0x1001920e0 */
    /* [x23 + 0x28] = q0; (untracked base) */  /* 0x1001920e0 */
    /* [x23 + 0x3c] = q0; (untracked base) */  /* 0x1001920e4 */
    /* [x28 + 0x0] = 0x13; (untracked base) */  /* 0x1001920ec */
    _vm_region_recurse_64(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), (frame + 0x0) - 0x10 - 0x10, x27);  /* 0x100192110 */
    *(uint64_t *)(frame + 0x51c) = 0x1;  /* 0x100192114 */
    goto L_10019171c;  /* dispatch[1] */  /* 0x100192124 */
    *(uint64_t *)(frame + 0x50c) = (0 == 0x1 ? 1 : 0);  /* 0x100192130 */
    if ((0 == 0x1 ) goto L_100192144;  /* 0x100192140 */
    goto L_100191210;  /* 0x100192140 */
    uint64_t v10_2194 = (0xaf2be407 & ~ 0x4203e82) << 0x1 - 0xab0bda85 ^ 0x5a69880c & 0x4598b579 | (0xaf2be407 & ~ 0x4203e82) << 0x1 - 0xab0bda85 ^ 0xa0064282 & ~ 0x4598b579;  /* 0x100192194 */
    uint64_t v9_21c4 = (v10_2194 ^ 0xd83ec789) | ~ (0xaf2be407 & ~ 0x4203e82) << 0x1 - 0xab0bda85 ^ 0x5a69880c | ~ 0x9da672f0 + 0x1ca65e9d - (v10_2194 ^ 0xd83ec789) | ~ (0xaf2be407 & ~ 0x4203e82) << 0x1 - 0xab0bda85 ^ 0x5a69880c | ~ 0x9da672f0 & 0x1ca65e9d;  /* 0x1001921c4 */
    *(uint64_t *)(frame + 0x4fc) = (v9_21c4 == 0x6ee260fe ? 1 : 0);  /* 0x1001921d8 */
    if ((v9_21c4 == 0x6ee260fe ) goto L_1001921f0;  /* 0x1001921ec */
    goto L_1001921f0;  /* 0x1001921ec */
    *(uint64_t *)(frame + 0x4ec) = ((0xa293441a & ~ 0xf1b87a29922687f2) | (0xf1b87a29922687f2 & ~ 0xa293441a) & 0x54e40f63 < 0xeee73b2c ? 1 : 0);  /* 0x100192240 */
    uint64_t v9_2248 = dispatch_table_1019c3770[((0xa293441a & ~ 0xf1b87a29922687f2) | (0xf1b87a29922687f2 & ~ 0xa293441a) & 0x54e40f63 < 0xeee73b2c ? 1 : 0)];  /* 0x100192248 */
    goto *(v9_2248);  /* unresolved indirect jump */  /* 0x100192250 */
    *(uint64_t *)(frame + 0x1fc) = 0x1;  /* 0x100192290 */
    /* 0x1001922e4: umull x15, w14, w12 */
    *(uint64_t *)(frame + 0x1ec) = 0x1;  /* 0x1001922fc */
    goto L_100192310;  /* dispatch[1] */  /* 0x10019230c */
    return ((*(uint64_t *)(frame + 0x10)) + 0x1 > 0x1 ? 1 : 0);  /* 0x10019232c */
    /* 0x100192374: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x57c) = ((0x81884d01 | (0x83a84d87 & ~ 0xe99b4f41)) >> 0x38 ^ 0x234cc281 & 0xffffffc3 > 0x96405b53 ? 1 : 0);  /* 0x1001923b4 */
    uint64_t v8_23bc = dispatch_table_1019c3700[((0x81884d01 | (0x83a84d87 & ~ 0xe99b4f41)) >> 0x38 ^ 0x234cc281 & 0xffffffc3 > 0x96405b53 ? 1 : 0)];  /* 0x1001923bc */
    goto *(v8_23bc);  /* unresolved indirect jump */  /* 0x1001923c4 */
    *(uint64_t *)(frame + 0x55c) = 0x0;  /* 0x100192424 */
    goto L_100192460;  /* dispatch[0] */  /* 0x100192454 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = 0;  /* 0x100192458 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = 0;  /* 0x10019245c */
    uint64_t v12_24a0 = (0x662d45fb & ~ (0xdac5dbc3 & ~ 0xa7ef38a9) | (0xa7ef38a9 & ~ 0xdac5dbc3)) | (0xdac5dbc3 & ~ 0xa7ef38a9) | (0xa7ef38a9 & ~ 0xdac5dbc3) & ~ 0x662d45fb;  /* 0x1001924a0 */
    uint64_t v12_24b0 = (v12_24a0 ^ (0x662d45fb & ~ 0xfb6f7073) | (0xfb6f7073 & ~ 0x662d45fb)) | ~ (0xdac5dbc3 & ~ 0xa7ef38a9) | (0xa7ef38a9 & ~ 0xdac5dbc3) | ~ 0xfb6f7073;  /* 0x1001924b0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = 0;  /* 0x1001924c4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = 0;  /* 0x1001924c8 */
    *(uint64_t *)(frame + 0x54c) = (v12_24b0 < 0xab27b3c9 ? 1 : 0);  /* 0x1001924cc */
    if ((v12_24b0 < 0xab27b3c9 ) goto L_100192458;  /* 0x1001924e0 */
    goto L_100191fe0;  /* 0x1001924e0 */
}

// ---- 0x1001924e4..0x100193438 (981 insns) ----
uint64_t sub_1001924e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x380];
    uint64_t t_2ae0;
    uint64_t t_2afc;
    uint64_t v10_2e84;
    uint64_t v10_3148;
    uint64_t v12_313c;
    uint64_t v8_2908;
    uint64_t v8_2918;
    uint64_t v8_29f8;
    uint64_t v8_2b58;
    uint64_t v8_2c3c;
    uint64_t v9_2d18;
    uint64_t v9_2e14;
    uint64_t v9_2e9c;
    uint64_t v9_3254;
L_1001924e4:;
    *(uint64_t *)(frame + 0x354) = 0x1019c39d0;  /* 0x100192518 */
    *(uint64_t *)(frame + 0x350) = ((0x785cac602750a60 & ~ 0x785cac648bf4ca3) | 0xd66872c8 == 0x11fc6f32 ? 1 : 0);  /* 0x100192580 */
    *(uint64_t *)(frame + 0x344) = 0x1019c39e0;  /* 0x100192590 */
    *(uint64_t *)(frame + 0x334) = 0x1019560e0;  /* 0x10019259c */
    *(uint64_t *)(frame + 0x330) = 0x687f;  /* 0x1001925ac */
    *(uint64_t *)(frame + 0x324) = 0x1019c39f0;  /* 0x1001925b0 */
    *(uint64_t *)(frame + 0x314) = 0x1019c3a00;  /* 0x1001925bc */
    *(uint64_t *)(frame + 0x304) = 0x1019560e0;  /* 0x1001925c0 */
    *(uint64_t *)(frame + 0x300) = 0x6882;  /* 0x1001925c8 */
    *(uint64_t *)(frame + 0x2f4) = 0x1019c3a10;  /* 0x1001925dc */
    *(uint64_t *)(frame + 0x2e4) = 0x1019c3a20;  /* 0x1001925e0 */
    *(uint64_t *)(frame + 0x2d4) = 0x1019c3a30;  /* 0x1001925ec */
    *(uint64_t *)(frame + 0x2c4) = 0x1019560e0;  /* 0x1001925f0 */
    *(uint64_t *)(frame + 0x2c0) = 0x6886;  /* 0x1001925f8 */
    *(uint64_t *)(frame + 0x2b4) = 0x1019c3a40;  /* 0x10019260c */
    *(uint64_t *)(frame + 0x2a4) = 0x1019c3a50;  /* 0x100192610 */
    *(uint64_t *)(frame + 0x294) = 0x1019560e0;  /* 0x100192614 */
    *(uint64_t *)(frame + 0x290) = 0x6889;  /* 0x100192624 */
    *(uint64_t *)(frame + 0x284) = 0x1019c3a60;  /* 0x100192628 */
    *(uint64_t *)(frame + 0x274) = 0x1019c3a70;  /* 0x10019263c */
    *(uint64_t *)(frame + 0x264) = 0x1019c3a80;  /* 0x100192640 */
    *(uint64_t *)(frame + 0x254) = 0x1019c3a90;  /* 0x100192654 */
    *(uint64_t *)(frame + 0x244) = 0x1019c3aa0;  /* 0x100192658 */
    *(uint64_t *)(frame + 0x234) = 0x1019c3ab0;  /* 0x10019266c */
    *(uint64_t *)(frame + 0x224) = 0x1019c3ac0;  /* 0x100192670 */
    *(uint64_t *)(frame + 0x214) = 0x1019c3ad0;  /* 0x10019267c */
    *(uint64_t *)(frame + 0x204) = 0x1019560e0;  /* 0x100192680 */
    *(uint64_t *)(frame + 0x200) = 0x6892;  /* 0x100192688 */
    *(uint64_t *)(frame + 0x1f4) = 0x1019c3ae0;  /* 0x10019269c */
    *(uint64_t *)(frame + 0x1e4) = 0x1019c3af0;  /* 0x1001926a0 */
    *(uint64_t *)(frame + 0x1d4) = 0x1019560e0;  /* 0x1001926ac */
    *(uint64_t *)(frame + 0x1d0) = 0x6895;  /* 0x1001926b4 */
    *(uint64_t *)(frame + 0x1c4) = 0x1019c3b00;  /* 0x1001926c0 */
    *(uint64_t *)(frame + 0x1b4) = 0x1019c3b10;  /* 0x1001926cc */
    *(uint64_t *)(frame + 0x1a4) = 0x1019c3b20;  /* 0x1001926d8 */
    *(uint64_t *)(frame + 0x194) = 0x1019c3b30;  /* 0x1001926e4 */
    *(uint64_t *)(frame + 0x184) = 0x1019c3b40;  /* 0x1001926f0 */
    *(uint64_t *)(frame + 0x174) = 0x1019560e0;  /* 0x1001926f4 */
    *(uint64_t *)(frame + 0x170) = 0x689b;  /* 0x1001926fc */
    *(uint64_t *)(frame + 0x164) = 0x1019c3b50;  /* 0x100192708 */
    *(uint64_t *)(frame + 0x154) = 0x1019c3b60;  /* 0x100192714 */
    *(uint64_t *)(frame + 0x144) = 0x1019560e0;  /* 0x100192718 */
    *(uint64_t *)(frame + 0x140) = 0x689e;  /* 0x100192720 */
    *(uint64_t *)(frame + 0x134) = 0x1019c3b70;  /* 0x10019272c */
    *(uint64_t *)(frame + 0x124) = 0x1019c3b80;  /* 0x100192738 */
    *(uint64_t *)(frame + 0x114) = 0x1019c3b90;  /* 0x100192744 */
    *(uint64_t *)(frame + 0x104) = 0x1019560e0;  /* 0x100192748 */
    *(uint64_t *)(frame + 0x100) = 0x68a2;  /* 0x100192750 */
    *(uint64_t *)(frame + 0xf4) = 0x1019c3ba0;  /* 0x10019275c */
    *(uint64_t *)(frame + 0xe4) = 0x1019c3bb0;  /* 0x100192768 */
    *(uint64_t *)(frame + 0xd4) = 0x1019560e0;  /* 0x10019276c */
    *(uint64_t *)(frame + 0xd0) = 0x687d;  /* 0x100192774 */
    *(uint64_t *)(frame + 0xc4) = 0x1019560e0;  /* 0x100192778 */
    *(uint64_t *)(frame + 0xc0) = 0x6880;  /* 0x100192780 */
    *(uint64_t *)(frame + 0xb4) = 0x1019560e0;  /* 0x100192784 */
    *(uint64_t *)(frame + 0xb0) = 0x6883;  /* 0x10019278c */
    *(uint64_t *)(frame + 0xa4) = 0x1019560e0;  /* 0x100192790 */
    *(uint64_t *)(frame + 0xa0) = 0x6887;  /* 0x100192798 */
    *(uint64_t *)(frame + 0x94) = 0x1019560e0;  /* 0x10019279c */
    *(uint64_t *)(frame + 0x90) = 0x688a;  /* 0x1001927a4 */
    *(uint64_t *)(frame + 0x84) = 0x1019560e0;  /* 0x1001927a8 */
    *(uint64_t *)(frame + 0x80) = 0x688d;  /* 0x1001927b0 */
    *(uint64_t *)(frame + 0x74) = 0x1019560e0;  /* 0x1001927b4 */
    *(uint64_t *)(frame + 0x70) = 0x6890;  /* 0x1001927bc */
    *(uint64_t *)(frame + 0x64) = 0x1019560e0;  /* 0x1001927c0 */
    *(uint64_t *)(frame + 0x60) = 0x6893;  /* 0x1001927c8 */
    *(uint64_t *)(frame + 0x54) = 0x1019560e0;  /* 0x1001927cc */
    *(uint64_t *)(frame + 0x50) = 0x6896;  /* 0x1001927d4 */
    *(uint64_t *)(frame + 0x44) = 0x1019560e0;  /* 0x1001927d8 */
    *(uint64_t *)(frame + 0x40) = 0x6899;  /* 0x1001927e0 */
    *(uint64_t *)(frame + 0x34) = 0x1019560e0;  /* 0x1001927e4 */
    *(uint64_t *)(frame + 0x30) = 0x689c;  /* 0x1001927ec */
    *(uint64_t *)(frame + 0x24) = 0x1019560e0;  /* 0x1001927f0 */
    *(uint64_t *)(frame + 0x20) = 0x689f;  /* 0x1001927f8 */
    *(uint64_t *)(frame + 0x14) = 0x1019560e0;  /* 0x1001927fc */
    *(uint64_t *)(frame + 0x10) = 0x68a3;  /* 0x100192804 */
    if (((0x785cac602750a60 & ~ 0x785cac648bf4ca3) | 0xd66872c8 == 0x11fc6f32 ) goto L_1001933cc;  /* 0x10019280c */
    goto L_1001933d4;  /* 0x10019280c */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100192810 */
    *(uint64_t *)(frame + 0x4) = 0;  /* 0x100192814 */
    *(uint64_t *)(frame + 0x2d0) = (x21 == 0x0 ? 1 : 0);  /* 0x100192848 */
    if ((x21 == 0x0 ) goto L_1001930e4;  /* 0x100192858 */
    goto L_10019285c;  /* 0x100192858 */
    *(uint64_t *)(frame + 0x250) = 0x1;  /* 0x1001928a4 */
    goto L_1001928c4;  /* dispatch[1] */  /* 0x1001928b4 */
    _dladdr(x21, x20, a2);  /* 0x1001928c0 */
    /* 0x1001928ec: umull x8, w8, w9 */
    uint64_t v8_2908 = (0xc87edac8 & ~ (0xb407547a / 0x7d2cd1b7) & 0xb2491c14 + (0xb407547a / 0x7d2cd1b7) | 0xb2491c14 >> 0x3d) | (0xb407547a / 0x7d2cd1b7) & 0xb2491c14 + (0xb407547a / 0x7d2cd1b7) | 0xb2491c14 >> 0x3d & ~ 0xc87edac8;  /* 0x100192908 */
    uint64_t v8_2918 = (v8_2908 ^ (0xc87edac8 & ~ 0xa9d1c368) | (0xa9d1c368 & ~ 0xc87edac8)) | ~ (0xb407547a / 0x7d2cd1b7) & 0xb2491c14 + (0xb407547a / 0x7d2cd1b7) | 0xb2491c14 >> 0x3d | ~ 0xa9d1c368;  /* 0x100192918 */
    _dladdr(x21, x20, a2);  /* 0x100192934 */
    *(uint64_t *)(frame + 0x240) = (v8_2918 > 0x1d4fb9a ? 1 : 0);  /* 0x100192938 */
    if ((v8_2918 > 0x1d4fb9a ) goto L_10019294c;  /* 0x100192948 */
    goto L_1001928c4;  /* 0x100192948 */
    *(uint64_t *)(frame + 0x230) = (0 == 0x0 ? 1 : 0);  /* 0x100192954 */
    if ((0 == 0x0 ) goto L_1001930e4;  /* 0x100192964 */
    goto L_100192968;  /* 0x100192964 */
    *(uint64_t *)(frame + 0x220) = 0x0;  /* 0x1001929b4 */
    goto L_1001929c8;  /* dispatch[0] */  /* 0x1001929c4 */
    uint64_t v8_29f8 = (0x3d14ad50 / 0xeb20ba72) + (0x20c62d05 & ~ (0x3d14ad50 / 0xeb20ba72) ^ 0x20c62d05 - 0x20c62d05) - 0xbd86d99f ^ 0x3dd6bef;  /* 0x1001929f8 */
    *(uint64_t *)(frame + 0x210) = (v8_29f8 < 0x17d81dd2 ? 1 : 0);  /* 0x100192a10 */
    if ((v8_29f8 < 0x17d81dd2 ) goto L_1001929c8;  /* 0x100192a20 */
    goto L_100192a24;  /* 0x100192a20 */
    *(uint64_t *)(frame + 0x1f0) = 0x1;  /* 0x100192a68 */
    goto L_100192af8;  /* dispatch[1] */  /* 0x100192a78 */
L_100192a7c:;
    uint64_t t_2ae0 = sub_10019d3d0(x21, x20, a2, a3, a4, a5);  /* 0x100192ae0 */
    *(uint64_t *)(frame + 0x1e0) = 0x1;  /* 0x100192ae4 */
    goto L_100192b04;  /* dispatch[1] */  /* 0x100192af4 */
    uint64_t t_2afc = sub_10019d3d0(x21, x20, a2, a3, a4, a5);  /* 0x100192afc */
    goto L_100192a7c;  /* 0x100192b00 */
L_100192b04:;
    uint64_t v8_2b58 = (0xa3915f3e & ~ (0xad74f82e / 0x800759) * 0xe54db410) | (0xad74f82e / 0x800759) * 0xe54db410 & ~ 0xa3915f3e ^ (0xa3915f3e & ~ 0xdd15e44b) | (0xdd15e44b & ~ 0xa3915f3e) ^ 0xd007ca20;  /* 0x100192b58 */
    *(uint64_t *)(frame + 0x1c0) = (v8_2b58 > 0x7f2e8561 ? 1 : 0);  /* 0x100192b6c */
    *(uint64_t *)(frame + 0x1b0) = 0x1;  /* 0x100192bc0 */
    goto L_100192bd4;  /* dispatch[1] */  /* 0x100192bd0 */
    *(uint64_t *)(frame + 0x1a0) = t_2afc;  /* 0x100192bd4 */
    goto *(dispatch_1019c3b20[t_2afc]);  /* table 1019c3b20, 64 entries; first: 0x1001930e4, 0x100192be8, 0x100192c54, 0x100192c54, 0x100192cb0, 0x100192c54 ... */  /* 0x100192be4 */
    uint64_t v8_2c3c = ((0xedb6348c | ~ 0x66c10641) & ~ (0xedb6348c & ~ 0x66c10641) + 0xb537d3ff - 0x77425fe - 0x13b328eb + 0x77425fe != 0x6c2f5363 ? 1 : 0);  /* 0x100192c3c */
    *(uint64_t *)(frame + 0x190) = v8_2c3c;  /* 0x100192c40 */
    goto *(dispatch_1019c3b30[v8_2c3c]);  /* table 1019c3b30, 64 entries; first: 0x100192c54, 0x100192c54, 0x100192cb0, 0x100192c54, 0x100192d5c, 0x100192d5c ... */  /* 0x100192c50 */
    *(uint64_t *)(frame + 0x180) = 0x0;  /* 0x100192c9c */
    goto L_100192cb0;  /* dispatch[0] */  /* 0x100192cac */
    uint64_t v9_2d18 = (0x5a3ebf13 & ~ 0x5e1ce614cabe14e5) | (0x5e1ce614cabe14e5 & ~ 0x5a3ebf13) ^ (0x5a3ebf13 & ~ 0x6a7fa8d4) | (0x6a7fa8d4 & ~ 0x5a3ebf13);  /* 0x100192d18 */
    *(uint64_t *)(frame + 0x160) = ((v9_2d18 | ~ (0x5e1ce614cabe14e5 | ~ 0x6a7fa8d4)) & 0x197b5818 < 0xb29037dc ? 1 : 0);  /* 0x100192d40 */
    if (((v9_2d18 | ~ (0x5e1ce614cabe14e5 | ~ 0x6a7fa8d4)) & 0x197b5818 < 0xb29037dc ) goto L_100192d5c;  /* 0x100192d58 */
    goto L_100192d5c;  /* 0x100192d58 */
    /* 0x100192da0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x150) = 0x1;  /* 0x100192dc0 */
    goto L_100192dd4;  /* dispatch[1] */  /* 0x100192dd0 */
    /* 0x100192e10: umull x9, w9, w10 */
    uint64_t v9_2e14 = (0x7422c559 & ~ 0xb5c34bb1) | (0xb5c34bb1 & ~ 0x7422c559) ^ (0x7422c559 & ~ 0xad7aec0c) | (0xad7aec0c & ~ 0x7422c559) >> 0x3e;  /* 0x100192e14 */
    *(uint64_t *)(frame + 0x130) = ((v9_2e14 & 0xd12f8870) | ~ (v9_2e14 | ~ 0xd12f8870) == 0xd11a4fe8 ? 1 : 0);  /* 0x100192e40 */
    if (((v9_2e14 & 0xd12f8870) | ~ (v9_2e14 | ~ 0xd12f8870) == 0xd11a4fe8 ) goto L_100192f80;  /* 0x100192e58 */
    goto L_100192e5c;  /* 0x100192e58 */
L_100192e5c:;
    uint64_t v10_2e84 = (0x9a6bfdfd & ~ (0x9a4afd9d & ~ 0x8a23697d)) & ~ 0x3a5c7877 * (0x3a5c7877 & ~ (0x9a6bfdfd & ~ (0x9a4afd9d & ~ 0x8a23697d)));  /* 0x100192e84 */
    uint64_t v9_2e9c = (0x9a6bfdfd & ~ (0x9a4afd9d & ~ 0x8a23697d)) | 0x3a5c7877 madd (0x9a6bfdfd & ~ (0x9a4afd9d & ~ 0x8a23697d)) & 0x3a5c7877 + 0xb8813b64;  /* 0x100192e9c */
    /* 0x100192ea8: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x120) = (0xe4dda220 < (v9_2e9c - 0x0 + 0x0) ? 1 : 0);  /* 0x100192ec8 */
    if ((0xe4dda220 < (v9_2e9c - 0x0 + 0x0) ) goto L_100192f80;  /* 0x100192ed8 */
    goto L_100192edc;  /* 0x100192ed8 */
    *(uint64_t *)(frame + 0x110) = 0x0;  /* 0x100192ee4 */
    goto L_100192f00;  /* dispatch[0] */  /* 0x100192efc */
    *(uint64_t *)(frame + 0x2b0) = 0x1;  /* 0x100192f64 */
    goto L_100192fe0;  /* dispatch[1] */  /* 0x100192f7c */
    goto L_100192e5c;  /* 0x100192f80 */
L_100192f84:;
    /* 0x100192fa8: umull x9, w9, w10 */
    /* 0x100192fc4: movi v0.2d, #0000000000000000 */
    /* [x20 + 0x0] = q0; (untracked base) */  /* 0x100192fc8 */
    /* [x20 + 0x8] = q0; (untracked base) */  /* 0x100192fc8 */
    *(uint64_t *)(frame + 0x2a0) = 0x1;  /* 0x100192fcc */
    goto L_100192fec;  /* dispatch[1] */  /* 0x100192fdc */
    /* 0x100192fe0: movi v0.2d, #0000000000000000 */
    /* [x20 + 0x0] = q0; (untracked base) */  /* 0x100192fe4 */
    /* [x20 + 0x8] = q0; (untracked base) */  /* 0x100192fe4 */
    goto L_100192f84;  /* 0x100192fe8 */
L_100192fec:;
    *(uint64_t *)(frame + 0x0) = 0x0;  /* 0x100192fec */
    /* 0x100193030: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x280) = 0x0;  /* 0x100193054 */
    goto L_100193068;  /* dispatch[0] */  /* 0x100193064 */
    /* 0x100193090: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x270) = ((0x0 | ~ 0x78c0f86d) != 0x57118d80 ? 1 : 0);  /* 0x1001930b0 */
    if (((0x0 | ~ 0x78c0f86d) != 0x57118d80 ) goto L_1001930c4;  /* 0x1001930c0 */
    goto L_100193068;  /* 0x1001930c0 */
    *(uint64_t *)(frame + 0x260) = (dispatch_table_101931668[0x1] == 0x0 ? 1 : 0);  /* 0x1001930cc */
    *(uint64_t *)(frame + 0x4) = 0x1;  /* 0x1001930d8 */
    if ((dispatch_table_101931668[0x1] == 0x0 ) goto L_1001930e4;  /* 0x1001930e0 */
    goto L_10019285c;  /* 0x1001930e0 */
L_1001930e8:;
    uint64_t v12_313c = (0x7b677cef & ~ 0x6fb1ddcf) << 0x1 - 0x14d6a120 & ~ 0x57eac6ca * (0x57eac6ca & ~ (0x7b677cef & ~ 0x6fb1ddcf) << 0x1 - 0x14d6a120);  /* 0x10019313c */
    uint64_t v10_3148 = (0x7b677cef & ~ 0x6fb1ddcf) << 0x1 - 0x14d6a120 | 0x57eac6ca madd (0x7b677cef & ~ 0x6fb1ddcf) << 0x1 - 0x14d6a120 & 0x57eac6ca;  /* 0x100193148 */
    *(uint64_t *)(frame + 0xf0) = ((v10_3148 & ~ (v10_3148 ^ 0x9b5d768b)) > 0x7f4d8e17 ? 1 : 0);  /* 0x10019316c */
    *(uint64_t *)(frame + 0xe0) = 0x0;  /* 0x1001931b0 */
    goto L_1001931c4;  /* dispatch[0] */  /* 0x1001931c0 */
    return 0x0;  /* 0x1001931e4 */
    goto L_1001930e8;  /* 0x1001931e8 */
L_1001931ec:;
    *(uint64_t *)(frame + 0x320) = ((0x9933fff7 & ~ 0x2d82863) | (0x2d82863 & ~ 0x9933fff7) & 0x10641d63 + 0x5bb80851 & 0x602c0161 < 0xaa35daad ? 1 : 0);  /* 0x10019324c */
    uint64_t v9_3254 = dispatch_table_1019c39f0[((0x9933fff7 & ~ 0x2d82863) | (0x2d82863 & ~ 0x9933fff7) & 0x10641d63 + 0x5bb80851 & 0x602c0161 < 0xaa35daad ? 1 : 0)];  /* 0x100193254 */
    goto *(v9_3254);  /* unresolved indirect jump */  /* 0x10019325c */
    /* 0x100193260: movi v0.2d, #0000000000000000 */
    /* [x20 + 0x0] = q0; (untracked base) */  /* 0x100193264 */
    /* [x20 + 0x8] = q0; (untracked base) */  /* 0x100193264 */
    /* 0x1001932ac: movi v0.2d, #0000000000000000 */
    /* [x20 + 0x0] = q0; (untracked base) */  /* 0x1001932b0 */
    /* [x20 + 0x8] = q0; (untracked base) */  /* 0x1001932b0 */
    *(uint64_t *)(frame + 0x310) = ((0x47f021a2 | ~ 0x4910984a + 0x4910984a) == 0x277e748c ? 1 : 0);  /* 0x1001932b4 */
    if (((0x47f021a2 | ~ 0x4910984a + 0x4910984a) == 0x277e748c ) goto L_100193268;  /* 0x1001932c4 */
    goto L_1001932c8;  /* 0x1001932c4 */
    *(uint64_t *)(frame + 0x2f0) = 0x0;  /* 0x100193300 */
    goto L_100193374;  /* dispatch[0] */  /* 0x100193318 */
    /* 0x100193348: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2e0) = 0x1;  /* 0x100193360 */
    goto L_100192810;  /* dispatch[1] */  /* 0x100193370 */
    /* 0x1001933a0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2e0) = 0x1;  /* 0x1001933b8 */
    goto L_100192810;  /* dispatch[1] */  /* 0x1001933c8 */
    *(uint64_t *)(frame + 0x340) = 0x0;  /* 0x100193424 */
    goto L_1001931ec;  /* dispatch[0] */  /* 0x100193434 */
}

// ---- 0x100193438..0x10019be10 (8822 insns) ----
uint64_t sub_100193438(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1360];
    uint64_t t_5c24;
    uint64_t t_6288;
    uint64_t t_628c;
    uint64_t t_6744;
    uint64_t t_6778;
    uint64_t t_6b28;
    uint64_t t_74c8;
    uint64_t t_7598;
    uint64_t t_7898;
    uint64_t t_7c48;
    uint64_t t_7c50;
    uint64_t t_7c68;
    uint64_t t_7c80;
    uint64_t t_8d5c;
    uint64_t t_9bd0;
    uint64_t t_9f14;
    uint64_t t_9f8c;
    uint64_t t_a028;
    uint64_t t_a088;
    uint64_t t_a0b4;
    uint64_t t_a2b8;
    uint64_t t_b894;
    uint64_t t_b8d4;
    uint64_t t_bc5c;
    uint64_t t_bca0;
    uint64_t t_bd90;
    uint64_t t_bd94;
    uint64_t v0_a74c;
    uint64_t v10_7244;
    uint64_t v10_77cc;
    uint64_t v10_7b00;
    uint64_t v10_87fc;
    uint64_t v10_9284;
    uint64_t v10_9524;
    uint64_t v10_9574;
    uint64_t v10_98a0;
    uint64_t v10_9b2c;
    uint64_t v10_a334;
    uint64_t v10_a554;
    uint64_t v10_a564;
    uint64_t v10_b5dc;
    uint64_t v10_b688;
    uint64_t v10_bdd8;
    uint64_t v11_77d0;
    uint64_t v11_87e0;
    uint64_t v11_8b78;
    uint64_t v11_961c;
    uint64_t v11_9de4;
    uint64_t v11_b604;
    uint64_t v11_b94c;
    uint64_t v12_4ca0;
    uint64_t v12_8c6c;
    uint64_t v12_a5cc;
    uint64_t v12_aaf8;
    uint64_t v12_bd00;
    uint64_t v13_7af8;
    uint64_t v13_8be8;
    uint64_t v13_8c00;
    uint64_t v13_8cd4;
    uint64_t v13_8f74;
    uint64_t v13_90fc;
    uint64_t v13_9204;
    uint64_t v13_b588;
    uint64_t v14_758c;
    uint64_t v14_967c;
    uint64_t v14_968c;
    uint64_t v14_9c88;
    uint64_t v14_9c8c;
    uint64_t v14_a5bc;
    uint64_t v14_b6fc;
    uint64_t v14_bc50;
    uint64_t v15_97b4;
    uint64_t v15_a3b4;
    uint64_t v15_a3c0;
    uint64_t v15_b6f0;
    uint64_t v15_b9cc;
    uint64_t v15_bbb0;
    uint64_t v15_bbd4;
    uint64_t v16_bd58;
    uint64_t v16_bd70;
    uint64_t v17_a6e8;
    uint64_t v17_a994;
    uint64_t v17_a9d0;
    uint64_t v17_aa7c;
    uint64_t v17_ab54;
    uint64_t v17_ab6c;
    uint64_t v17_ab90;
    uint64_t v17_aec8;
    uint64_t v17_aee8;
    uint64_t v17_aef8;
    uint64_t v17_af0c;
    uint64_t v17_af28;
    uint64_t v17_af3c;
    uint64_t v17_af4c;
    uint64_t v17_af5c;
    uint64_t v17_af68;
    uint64_t v17_af78;
    uint64_t v17_afa4;
    uint64_t v17_afc0;
    uint64_t v17_afe4;
    uint64_t v17_affc;
    uint64_t v17_b014;
    uint64_t v17_b038;
    uint64_t v17_b054;
    uint64_t v17_b068;
    uint64_t v17_b080;
    uint64_t v17_b41c;
    uint64_t v17_b420;
    uint64_t v17_b434;
    uint64_t v17_b440;
    uint64_t v17_b448;
    uint64_t v17_b458;
    uint64_t v17_b46c;
    uint64_t v17_b478;
    uint64_t v17_b48c;
    uint64_t v17_b494;
    uint64_t v17_bd68;
    uint64_t v1_93ac;
    uint64_t v1_99c4;
    uint64_t v1_a810;
    uint64_t v1_a830;
    uint64_t v1_a844;
    uint64_t v1_a85c;
    uint64_t v1_a888;
    uint64_t v1_a8b0;
    uint64_t v1_a8b4;
    uint64_t v1_a8d0;
    uint64_t v1_a8d4;
    uint64_t v1_a8f4;
    uint64_t v1_a9bc;
    uint64_t v1_a9f4;
    uint64_t v1_aa2c;
    uint64_t v1_aa3c;
    uint64_t v1_ae74;
    uint64_t v1_ae88;
    uint64_t v1_ae9c;
    uint64_t v1_aeb8;
    uint64_t v1_aed0;
    uint64_t v1_aef4;
    uint64_t v1_af08;
    uint64_t v1_af20;
    uint64_t v1_af58;
    uint64_t v1_af84;
    uint64_t v1_b2d4;
    uint64_t v1_b370;
    uint64_t v1_b380;
    uint64_t v1_b394;
    uint64_t v1_b3b0;
    uint64_t v20_99a4;
    uint64_t v21_a074;
    uint64_t v22_9f78;
    uint64_t v23_5dd4;
    uint64_t v23_5ef0;
    uint64_t v25_9f68;
    uint64_t v25_a2ac;
    uint64_t v27_9f88;
    uint64_t v2_a87c;
    uint64_t v2_a92c;
    uint64_t v2_aa54;
    uint64_t v2_ad24;
    uint64_t v2_ad44;
    uint64_t v2_ad5c;
    uint64_t v2_ad6c;
    uint64_t v2_ad78;
    uint64_t v2_ae98;
    uint64_t v2_aeb0;
    uint64_t v2_af90;
    uint64_t v2_b268;
    uint64_t v2_b2d8;
    uint64_t v2_b334;
    uint64_t v2_b34c;
    uint64_t v2_b390;
    uint64_t v2_b3a8;
    uint64_t v2_b3c8;
    uint64_t v2_b3d4;
    uint64_t v2_b3e8;
    uint64_t v2_b404;
    uint64_t v3_a928;
    uint64_t v3_a9fc;
    uint64_t v3_ab64;
    uint64_t v3_ab88;
    uint64_t v3_aba8;
    uint64_t v3_abbc;
    uint64_t v3_abd0;
    uint64_t v3_abe0;
    uint64_t v3_abf8;
    uint64_t v3_ac0c;
    uint64_t v3_ac1c;
    uint64_t v3_ac34;
    uint64_t v3_ac48;
    uint64_t v3_ac58;
    uint64_t v3_ac70;
    uint64_t v3_ac98;
    uint64_t v3_aca4;
    uint64_t v3_acb0;
    uint64_t v3_acc0;
    uint64_t v3_acd4;
    uint64_t v3_ace8;
    uint64_t v3_ad00;
    uint64_t v3_ad28;
    uint64_t v3_ad3c;
    uint64_t v3_ad8c;
    uint64_t v3_ad9c;
    uint64_t v3_adb4;
    uint64_t v3_adcc;
    uint64_t v3_addc;
    uint64_t v3_adf0;
    uint64_t v3_ae00;
    uint64_t v3_ae08;
    uint64_t v3_ae14;
    uint64_t v3_ae34;
    uint64_t v3_ae48;
    uint64_t v3_ae84;
    uint64_t v3_afc8;
    uint64_t v3_afdc;
    uint64_t v3_b00c;
    uint64_t v3_b030;
    uint64_t v3_b04c;
    uint64_t v3_b078;
    uint64_t v3_b098;
    uint64_t v3_b0b4;
    uint64_t v3_b28c;
    uint64_t v3_b290;
    uint64_t v3_b2c0;
    uint64_t v3_b2f4;
    uint64_t v3_b304;
    uint64_t v3_b31c;
    uint64_t v3_b344;
    uint64_t v3_b3e4;
    uint64_t v3_b3fc;
    uint64_t v4_abb8;
    uint64_t v4_abf0;
    uint64_t v4_ac2c;
    uint64_t v4_ac68;
    uint64_t v4_ac84;
    uint64_t v4_acf8;
    uint64_t v4_ad88;
    uint64_t v4_adac;
    uint64_t v4_ade0;
    uint64_t v4_ae40;
    uint64_t v4_ae60;
    uint64_t v4_b094;
    uint64_t v4_b0ac;
    uint64_t v4_b0d0;
    uint64_t v4_b0e8;
    uint64_t v4_b0fc;
    uint64_t v4_b128;
    uint64_t v4_b138;
    uint64_t v4_b14c;
    uint64_t v4_b15c;
    uint64_t v4_b16c;
    uint64_t v4_b17c;
    uint64_t v4_b18c;
    uint64_t v4_b1a4;
    uint64_t v4_b1c0;
    uint64_t v4_b1dc;
    uint64_t v4_b1e8;
    uint64_t v4_b1f8;
    uint64_t v4_b210;
    uint64_t v4_b228;
    uint64_t v4_b244;
    uint64_t v4_b2ac;
    uint64_t v4_b300;
    uint64_t v4_b314;
    uint64_t v5_acd0;
    uint64_t v5_b0e4;
    uint64_t v5_b0f8;
    uint64_t v5_b110;
    uint64_t v5_b134;
    uint64_t v5_b148;
    uint64_t v5_b19c;
    uint64_t v5_b1bc;
    uint64_t v5_b208;
    uint64_t v5_b224;
    uint64_t v5_b23c;
    uint64_t v5_b280;
    uint64_t v6_b0cc;
    uint64_t v8_34e4;
    uint64_t v8_5474;
    uint64_t v8_5558;
    uint64_t v8_5620;
    uint64_t v8_56a8;
    uint64_t v8_57ac;
    uint64_t v8_58f8;
    uint64_t v8_5a58;
    uint64_t v8_5c94;
    uint64_t v8_5e6c;
    uint64_t v8_61f0;
    uint64_t v8_6460;
    uint64_t v8_6588;
    uint64_t v8_6614;
    uint64_t v8_6944;
    uint64_t v8_69d8;
    uint64_t v8_6a54;
    uint64_t v8_6b08;
    uint64_t v8_6c00;
    uint64_t v8_6cf8;
    uint64_t v8_6dc0;
    uint64_t v8_6e9c;
    uint64_t v8_6f10;
    uint64_t v8_6f94;
    uint64_t v8_6ff8;
    uint64_t v8_701c;
    uint64_t v8_711c;
    uint64_t v8_7160;
    uint64_t v8_71b8;
    uint64_t v8_74d4;
    uint64_t v8_76b0;
    uint64_t v8_7738;
    uint64_t v8_7798;
    uint64_t v8_77c8;
    uint64_t v8_7864;
    uint64_t v8_79a4;
    uint64_t v8_79f0;
    uint64_t v8_7a98;
    uint64_t v8_7ba8;
    uint64_t v8_7f24;
    uint64_t v8_8040;
    uint64_t v8_80c8;
    uint64_t v8_8224;
    uint64_t v8_828c;
    uint64_t v8_83dc;
    uint64_t v8_8488;
    uint64_t v8_8508;
    uint64_t v8_851c;
    uint64_t v8_856c;
    uint64_t v8_8574;
    uint64_t v8_85ac;
    uint64_t v8_8654;
    uint64_t v8_8838;
    uint64_t v8_8884;
    uint64_t v8_893c;
    uint64_t v8_89b4;
    uint64_t v8_89d4;
    uint64_t v8_8a2c;
    uint64_t v8_8e94;
    uint64_t v8_8ee0;
    uint64_t v8_8f3c;
    uint64_t v8_8fc0;
    uint64_t v8_9060;
    uint64_t v8_9124;
    uint64_t v8_9184;
    uint64_t v8_919c;
    uint64_t v8_9304;
    uint64_t v8_9350;
    uint64_t v8_9354;
    uint64_t v8_93f0;
    uint64_t v8_9418;
    uint64_t v8_9430;
    uint64_t v8_9470;
    uint64_t v8_94c0;
    uint64_t v8_9594;
    uint64_t v8_97e4;
    uint64_t v8_9834;
    uint64_t v8_99b8;
    uint64_t v8_99f4;
    uint64_t v8_9a14;
    uint64_t v8_9a28;
    uint64_t v8_9aa4;
    uint64_t v8_9bb0;
    uint64_t v8_9f04;
    uint64_t v8_9f34;
    uint64_t v8_a148;
    uint64_t v8_a23c;
    uint64_t v8_a47c;
    uint64_t v8_a49c;
    uint64_t v8_a5fc;
    uint64_t v8_a60c;
    uint64_t v8_a66c;
    uint64_t v8_a684;
    uint64_t v8_a6a0;
    uint64_t v8_a6d4;
    uint64_t v8_a6d8;
    uint64_t v8_a6f4;
    uint64_t v8_a71c;
    uint64_t v8_a758;
    uint64_t v8_a788;
    uint64_t v8_a78c;
    uint64_t v8_a7b8;
    uint64_t v8_a7bc;
    uint64_t v8_a7ec;
    uint64_t v8_a9a4;
    uint64_t v8_aa20;
    uint64_t v8_b4cc;
    uint64_t v8_b4f4;
    uint64_t v8_b780;
    uint64_t v8_b83c;
    uint64_t v8_b860;
    uint64_t v9_4cac;
    uint64_t v9_5254;
    uint64_t v9_58ec;
    uint64_t v9_5d00;
    uint64_t v9_5ed0;
    uint64_t v9_645c;
    uint64_t v9_657c;
    uint64_t v9_6db4;
    uint64_t v9_71a0;
    uint64_t v9_7250;
    uint64_t v9_7294;
    uint64_t v9_72cc;
    uint64_t v9_77c4;
    uint64_t v9_7b8c;
    uint64_t v9_7f5c;
    uint64_t v9_80bc;
    uint64_t v9_86c8;
    uint64_t v9_8738;
    uint64_t v9_87e4;
    uint64_t v9_881c;
    uint64_t v9_8930;
    uint64_t v9_8b84;
    uint64_t v9_8c78;
    uint64_t v9_8e5c;
    uint64_t v9_92dc;
    uint64_t v9_9414;
    uint64_t v9_9628;
    uint64_t v9_9944;
    uint64_t v9_9964;
    uint64_t v9_9c2c;
    uint64_t v9_a000;
    uint64_t v9_a290;
    uint64_t v9_a448;
    uint64_t v9_b7a0;
    uint64_t v9_b800;
    uint64_t v9_b838;
L_100193438:;
    *(uint64_t *)(frame + 0x1f48) = 0x1019c3bc0;  /* 0x100193474 */
    *(uint64_t *)(frame + 0xf44) = ((0x7120560176391b5e & ~ 0xf085fb50) - (0xf085fb50 & ~ 0x7120560176391b5e) > 0x623c193c ? 1 : 0);  /* 0x1001934e0 */
    uint64_t v8_34e4 = dispatch_table_1019c3bc0[((0x7120560176391b5e & ~ 0xf085fb50) - (0xf085fb50 & ~ 0x7120560176391b5e) > 0x623c193c ? 1 : 0)];  /* 0x1001934e4 */
    *(uint64_t *)(frame + 0x1f38) = 0x1019c3bd0;  /* 0x1001934f0 */
    *(uint64_t *)(frame + 0x1f28) = 0x1019560e0;  /* 0x1001934fc */
    *(uint64_t *)(frame + 0xf24) = 0x68b4;  /* 0x100193504 */
    *(uint64_t *)(frame + 0x1f18) = 0x1019c3be0;  /* 0x100193510 */
    *(uint64_t *)(frame + 0x1f08) = 0x1019c3bf0;  /* 0x10019351c */
    *(uint64_t *)(frame + 0x1ef8) = 0x1019560e0;  /* 0x100193520 */
    *(uint64_t *)(frame + 0xef4) = 0x68b7;  /* 0x100193528 */
    *(uint64_t *)(frame + 0x1ee8) = 0x1019c3c00;  /* 0x100193534 */
    *(uint64_t *)(frame + 0x1ed8) = 0x1019560e0;  /* 0x100193538 */
    *(uint64_t *)(frame + 0xed4) = 0x68b9;  /* 0x100193540 */
    *(uint64_t *)(frame + 0x1ec8) = 0x1019c3c10;  /* 0x10019354c */
    *(uint64_t *)(frame + 0x1eb8) = 0x1019c3c20;  /* 0x100193558 */
    *(uint64_t *)(frame + 0x1ea8) = 0x1019560e0;  /* 0x10019355c */
    *(uint64_t *)(frame + 0x1ea4) = 0x68bc;  /* 0x100193564 */
    *(uint64_t *)(frame + 0x1e98) = 0x1019c3c30;  /* 0x100193570 */
    *(uint64_t *)(frame + 0x1e88) = 0x1019c3c40;  /* 0x10019357c */
    *(uint64_t *)(frame + 0x1e78) = 0x1019560e0;  /* 0x100193580 */
    *(uint64_t *)(frame + 0x1e74) = 0x68bf;  /* 0x100193588 */
    *(uint64_t *)(frame + 0x1e68) = 0x1019c3c50;  /* 0x100193594 */
    *(uint64_t *)(frame + 0x1e58) = 0x1019c3c60;  /* 0x1001935a0 */
    *(uint64_t *)(frame + 0x1e48) = 0x1019560e0;  /* 0x1001935a4 */
    *(uint64_t *)(frame + 0x1e44) = 0x68c2;  /* 0x1001935ac */
    *(uint64_t *)(frame + 0x1e38) = 0x1019c3c70;  /* 0x1001935b8 */
    *(uint64_t *)(frame + 0x1e28) = 0x1019c3c80;  /* 0x1001935c4 */
    *(uint64_t *)(frame + 0x1e18) = 0x1019560e0;  /* 0x1001935c8 */
    *(uint64_t *)(frame + 0x1e14) = 0x68c5;  /* 0x1001935d0 */
    *(uint64_t *)(frame + 0x1e08) = 0x1019c3c90;  /* 0x1001935dc */
    *(uint64_t *)(frame + 0x1df8) = 0x1019c3ca0;  /* 0x1001935e8 */
    *(uint64_t *)(frame + 0x1de8) = 0x1019560e0;  /* 0x1001935ec */
    *(uint64_t *)(frame + 0x1de4) = 0x68c8;  /* 0x1001935f4 */
    *(uint64_t *)(frame + 0x1dd8) = 0x1019c3cb0;  /* 0x100193600 */
    *(uint64_t *)(frame + 0x1dc8) = 0x1019c3cc0;  /* 0x10019360c */
    *(uint64_t *)(frame + 0x1db8) = 0x1019c3cd0;  /* 0x100193618 */
    *(uint64_t *)(frame + 0x1da8) = 0x1019c3ce0;  /* 0x100193624 */
    *(uint64_t *)(frame + 0x1d98) = 0x1019c3cf0;  /* 0x100193630 */
    *(uint64_t *)(frame + 0x1d88) = 0x1019560e0;  /* 0x100193634 */
    *(uint64_t *)(frame + 0x1d84) = 0x68ce;  /* 0x10019363c */
    *(uint64_t *)(frame + 0x1d78) = 0x1019c3d00;  /* 0x100193648 */
    *(uint64_t *)(frame + 0x1d68) = 0x1019c3d10;  /* 0x100193654 */
    *(uint64_t *)(frame + 0x1d58) = 0x1019560e0;  /* 0x100193658 */
    *(uint64_t *)(frame + 0x1d54) = 0x68d1;  /* 0x100193660 */
    *(uint64_t *)(frame + 0x1d48) = 0x1019c3d20;  /* 0x10019366c */
    *(uint64_t *)(frame + 0x1d38) = 0x1019c3d30;  /* 0x100193678 */
    *(uint64_t *)(frame + 0x1d28) = 0x1019c3d40;  /* 0x100193684 */
    *(uint64_t *)(frame + 0x1d18) = 0x1019c3d50;  /* 0x100193690 */
    *(uint64_t *)(frame + 0x1d08) = 0x1019c3d60;  /* 0x10019369c */
    *(uint64_t *)(frame + 0x1cf8) = 0x1019560e0;  /* 0x1001936a0 */
    *(uint64_t *)(frame + 0x1cf4) = 0x68d7;  /* 0x1001936a8 */
    *(uint64_t *)(frame + 0x1ce8) = 0x1019c3d70;  /* 0x1001936b4 */
    *(uint64_t *)(frame + 0x1cd8) = 0x1019560e0;  /* 0x1001936b8 */
    *(uint64_t *)(frame + 0x1cd4) = 0x68d9;  /* 0x1001936c0 */
    *(uint64_t *)(frame + 0x1cc8) = 0x1019560e0;  /* 0x1001936c4 */
    *(uint64_t *)(frame + 0x1cc4) = 0x68da;  /* 0x1001936cc */
    *(uint64_t *)(frame + 0x1cb8) = 0x1019560e0;  /* 0x1001936d0 */
    *(uint64_t *)(frame + 0x1cb4) = 0x68db;  /* 0x1001936d8 */
    *(uint64_t *)(frame + 0x1ca8) = 0x1019560e0;  /* 0x1001936dc */
    *(uint64_t *)(frame + 0x1ca4) = 0x68dc;  /* 0x1001936e4 */
    *(uint64_t *)(frame + 0x1c98) = 0x1019c3d80;  /* 0x1001936f0 */
    *(uint64_t *)(frame + 0x1c88) = 0x1019c3d90;  /* 0x1001936fc */
    *(uint64_t *)(frame + 0x1c78) = 0x1019c3da0;  /* 0x100193708 */
    *(uint64_t *)(frame + 0x1c68) = 0x1019c3db0;  /* 0x100193714 */
    *(uint64_t *)(frame + 0x1c58) = 0x1019c3dc0;  /* 0x100193720 */
    *(uint64_t *)(frame + 0x1c48) = 0x1019560e0;  /* 0x100193724 */
    *(uint64_t *)(frame + 0x1c44) = 0x68e2;  /* 0x10019372c */
    *(uint64_t *)(frame + 0x1c38) = 0x1019c3dd0;  /* 0x100193738 */
    *(uint64_t *)(frame + 0x1c28) = 0x1019c3de0;  /* 0x100193744 */
    *(uint64_t *)(frame + 0x1c18) = 0x1019560e0;  /* 0x100193748 */
    *(uint64_t *)(frame + 0x1c14) = 0x68e5;  /* 0x100193750 */
    *(uint64_t *)(frame + 0x1c08) = 0x1019c3df0;  /* 0x10019375c */
    *(uint64_t *)(frame + 0x1bf8) = 0x1019c3e00;  /* 0x100193768 */
    *(uint64_t *)(frame + 0x1be8) = 0x1019c3e10;  /* 0x100193774 */
    *(uint64_t *)(frame + 0x1bd8) = 0x1019560e0;  /* 0x100193778 */
    *(uint64_t *)(frame + 0x1bd4) = 0x68e9;  /* 0x100193780 */
    *(uint64_t *)(frame + 0x1bc8) = 0x1019c3e20;  /* 0x10019378c */
    *(uint64_t *)(frame + 0x1bb8) = 0x1019c3e30;  /* 0x100193798 */
    *(uint64_t *)(frame + 0x1ba8) = 0x1019c3e40;  /* 0x1001937a4 */
    *(uint64_t *)(frame + 0x1b98) = 0x1019560e0;  /* 0x1001937a8 */
    *(uint64_t *)(frame + 0x1b94) = 0x68ed;  /* 0x1001937b0 */
    *(uint64_t *)(frame + 0x1b88) = 0x1019560e0;  /* 0x1001937b4 */
    *(uint64_t *)(frame + 0x1b84) = 0x68ee;  /* 0x1001937bc */
    *(uint64_t *)(frame + 0x1b78) = 0x1019c3e50;  /* 0x1001937c8 */
    *(uint64_t *)(frame + 0x1b68) = 0x1019c3e60;  /* 0x1001937d4 */
    *(uint64_t *)(frame + 0x1b58) = 0x1019560e0;  /* 0x1001937d8 */
    *(uint64_t *)(frame + 0x1b54) = 0x68f2;  /* 0x1001937e0 */
    *(uint64_t *)(frame + 0x1b48) = 0x1019c3e70;  /* 0x1001937ec */
    *(uint64_t *)(frame + 0x1b38) = 0x1019c3e80;  /* 0x1001937f8 */
    *(uint64_t *)(frame + 0x1b28) = 0x1019560e0;  /* 0x1001937fc */
    *(uint64_t *)(frame + 0x1b24) = 0x68f5;  /* 0x100193804 */
    *(uint64_t *)(frame + 0x1b18) = 0x1019c3e90;  /* 0x100193810 */
    *(uint64_t *)(frame + 0x1b08) = 0x1019c3ea0;  /* 0x10019381c */
    *(uint64_t *)(frame + 0x1af8) = 0x1019560e0;  /* 0x100193820 */
    *(uint64_t *)(frame + 0x1af4) = 0x68fa;  /* 0x100193828 */
    *(uint64_t *)(frame + 0x1ae8) = 0x1019c3eb0;  /* 0x100193834 */
    *(uint64_t *)(frame + 0x1ad8) = 0x1019c3ec0;  /* 0x100193840 */
    *(uint64_t *)(frame + 0x1ac8) = 0x1019c3ed0;  /* 0x10019384c */
    *(uint64_t *)(frame + 0x1ab8) = 0x1019c3ee0;  /* 0x100193858 */
    *(uint64_t *)(frame + 0x1aa8) = 0x1019c3ef0;  /* 0x100193864 */
    *(uint64_t *)(frame + 0x1a98) = 0x1019c3f00;  /* 0x100193870 */
    *(uint64_t *)(frame + 0x1a88) = 0x1019c3f10;  /* 0x10019387c */
    *(uint64_t *)(frame + 0x1a78) = 0x1019560e0;  /* 0x100193880 */
    *(uint64_t *)(frame + 0x1a74) = 0x6903;  /* 0x100193888 */
    *(uint64_t *)(frame + 0x1a68) = 0x1019c3f20;  /* 0x100193894 */
    *(uint64_t *)(frame + 0x1a58) = 0x1019c3f30;  /* 0x1001938a0 */
    *(uint64_t *)(frame + 0x1a48) = 0x1019560e0;  /* 0x1001938a4 */
    *(uint64_t *)(frame + 0x1a44) = 0x6906;  /* 0x1001938ac */
    *(uint64_t *)(frame + 0x1a38) = 0x1019560e0;  /* 0x1001938b0 */
    *(uint64_t *)(frame + 0x1a34) = 0x6907;  /* 0x1001938b8 */
    *(uint64_t *)(frame + 0x1a28) = 0x1019c3f40;  /* 0x1001938c4 */
    *(uint64_t *)(frame + 0x1a18) = 0x1019c3f50;  /* 0x1001938d0 */
    *(uint64_t *)(frame + 0x1a08) = 0x1019560e0;  /* 0x1001938d4 */
    *(uint64_t *)(frame + 0x1a04) = 0x690b;  /* 0x1001938dc */
    *(uint64_t *)(frame + 0x19f8) = 0x1019c3f60;  /* 0x1001938e8 */
    *(uint64_t *)(frame + 0x19e8) = 0x1019c3f70;  /* 0x1001938f4 */
    *(uint64_t *)(frame + 0x19d8) = 0x1019c3f80;  /* 0x100193900 */
    *(uint64_t *)(frame + 0x19c8) = 0x1019c3f90;  /* 0x10019390c */
    *(uint64_t *)(frame + 0x19b8) = 0x1019c3fa0;  /* 0x100193918 */
    *(uint64_t *)(frame + 0x19a8) = 0x1019560e0;  /* 0x10019391c */
    *(uint64_t *)(frame + 0x19a4) = 0x6912;  /* 0x100193924 */
    *(uint64_t *)(frame + 0x1998) = 0x1019c3fb0;  /* 0x100193930 */
    *(uint64_t *)(frame + 0x1988) = 0x1019c3fc0;  /* 0x10019393c */
    *(uint64_t *)(frame + 0x1978) = 0x1019560e0;  /* 0x100193940 */
    *(uint64_t *)(frame + 0x1974) = 0x6915;  /* 0x100193948 */
    *(uint64_t *)(frame + 0x1968) = 0x1019c3fd0;  /* 0x100193954 */
    *(uint64_t *)(frame + 0x1958) = 0x1019c3fe0;  /* 0x100193960 */
    *(uint64_t *)(frame + 0x1948) = 0x1019c3ff0;  /* 0x10019396c */
    *(uint64_t *)(frame + 0x1938) = 0x1019c4000;  /* 0x100193978 */
    *(uint64_t *)(frame + 0x1928) = 0x1019c4010;  /* 0x100193984 */
    *(uint64_t *)(frame + 0x1918) = 0x1019560e0;  /* 0x100193988 */
    *(uint64_t *)(frame + 0x1914) = 0x691b;  /* 0x100193990 */
    *(uint64_t *)(frame + 0x1908) = 0x1019c4020;  /* 0x10019399c */
    *(uint64_t *)(frame + 0x18f8) = 0x1019c4030;  /* 0x1001939a8 */
    *(uint64_t *)(frame + 0x18e8) = 0x1019560e0;  /* 0x1001939ac */
    *(uint64_t *)(frame + 0x18e4) = 0x68f2;  /* 0x1001939b0 */
    *(uint64_t *)(frame + 0x18d8) = 0x1019560e0;  /* 0x1001939b4 */
    *(uint64_t *)(frame + 0x18d4) = 0x691f;  /* 0x1001939bc */
    *(uint64_t *)(frame + 0x18c8) = 0x1019c4040;  /* 0x1001939d0 */
    *(uint64_t *)(frame + 0x18b8) = 0x1019c4050;  /* 0x1001939d4 */
    *(uint64_t *)(frame + 0x18a8) = 0x1019560e0;  /* 0x1001939d8 */
    *(uint64_t *)(frame + 0x18a4) = 0x6922;  /* 0x1001939e0 */
    *(uint64_t *)(frame + 0x1898) = 0x1019560e0;  /* 0x1001939e4 */
    *(uint64_t *)(frame + 0x1894) = 0x68ef;  /* 0x1001939ec */
    *(uint64_t *)(frame + 0x1888) = 0x1019560e0;  /* 0x1001939f0 */
    *(uint64_t *)(frame + 0x1884) = 0x6924;  /* 0x100193a00 */
    *(uint64_t *)(frame + 0x1878) = 0x1019c4060;  /* 0x100193a04 */
    *(uint64_t *)(frame + 0x1868) = 0x1019c4070;  /* 0x100193a10 */
    *(uint64_t *)(frame + 0x1858) = 0x1019560e0;  /* 0x100193a14 */
    *(uint64_t *)(frame + 0x1854) = 0x692b;  /* 0x100193a1c */
    *(uint64_t *)(frame + 0x1848) = 0x1019560e0;  /* 0x100193a20 */
    *(uint64_t *)(frame + 0x1844) = 0x6928;  /* 0x100193a30 */
    *(uint64_t *)(frame + 0x1838) = 0x1019c4080;  /* 0x100193a34 */
    *(uint64_t *)(frame + 0x1828) = 0x1019c4090;  /* 0x100193a40 */
    *(uint64_t *)(frame + 0x1818) = 0x1019560e0;  /* 0x100193a44 */
    *(uint64_t *)(frame + 0x1814) = 0x692b;  /* 0x100193a48 */
    *(uint64_t *)(frame + 0x1808) = 0x1019c40a0;  /* 0x100193a54 */
    *(uint64_t *)(frame + 0x17f8) = 0x1019c40b0;  /* 0x100193a60 */
    *(uint64_t *)(frame + 0x17e8) = 0x1019c40c0;  /* 0x100193a6c */
    *(uint64_t *)(frame + 0x17d8) = 0x1019c40d0;  /* 0x100193a78 */
    *(uint64_t *)(frame + 0x17c8) = 0x1019c40e0;  /* 0x100193a84 */
    *(uint64_t *)(frame + 0x17b8) = 0x1019c40f0;  /* 0x100193a90 */
    *(uint64_t *)(frame + 0x17a8) = 0x1019c4100;  /* 0x100193a9c */
    *(uint64_t *)(frame + 0x1798) = 0x1019560e0;  /* 0x100193aa0 */
    *(uint64_t *)(frame + 0x1794) = 0x6934;  /* 0x100193aa8 */
    *(uint64_t *)(frame + 0x1788) = 0x1019c4110;  /* 0x100193ab4 */
    *(uint64_t *)(frame + 0x1778) = 0x1019c4120;  /* 0x100193ac0 */
    *(uint64_t *)(frame + 0x1768) = 0x1019560e0;  /* 0x100193ac4 */
    *(uint64_t *)(frame + 0x1764) = 0x6937;  /* 0x100193acc */
    *(uint64_t *)(frame + 0x1758) = 0x1019c4130;  /* 0x100193ad8 */
    *(uint64_t *)(frame + 0x1748) = 0x1019c4140;  /* 0x100193ae4 */
    *(uint64_t *)(frame + 0x1738) = 0x1019560e0;  /* 0x100193ae8 */
    *(uint64_t *)(frame + 0x1734) = 0x693a;  /* 0x100193af0 */
    *(uint64_t *)(frame + 0x1728) = 0x1019c4150;  /* 0x100193afc */
    *(uint64_t *)(frame + 0x1718) = 0x1019c4160;  /* 0x100193b08 */
    *(uint64_t *)(frame + 0x1708) = 0x1019560e0;  /* 0x100193b0c */
    *(uint64_t *)(frame + 0x1704) = 0x693d;  /* 0x100193b14 */
    *(uint64_t *)(frame + 0x16f8) = 0x1019560e0;  /* 0x100193b18 */
    *(uint64_t *)(frame + 0x16f4) = 0x693e;  /* 0x100193b20 */
    *(uint64_t *)(frame + 0x16e8) = 0x1019c4170;  /* 0x100193b2c */
    *(uint64_t *)(frame + 0x16d8) = 0x1019c4180;  /* 0x100193b38 */
    *(uint64_t *)(frame + 0x16c8) = 0x1019c4190;  /* 0x100193b44 */
    *(uint64_t *)(frame + 0x16b8) = 0x1019c41a0;  /* 0x100193b50 */
    *(uint64_t *)(frame + 0x16a8) = 0x1019c41b0;  /* 0x100193b5c */
    *(uint64_t *)(frame + 0x1698) = 0x1019560e0;  /* 0x100193b60 */
    *(uint64_t *)(frame + 0x1694) = 0x6944;  /* 0x100193b68 */
    *(uint64_t *)(frame + 0x1688) = 0x1019c41c0;  /* 0x100193b74 */
    *(uint64_t *)(frame + 0x1678) = 0x1019c41d0;  /* 0x100193b80 */
    *(uint64_t *)(frame + 0x1668) = 0x1019560e0;  /* 0x100193b84 */
    *(uint64_t *)(frame + 0x1664) = 0x6947;  /* 0x100193b8c */
    *(uint64_t *)(frame + 0x1658) = 0x1019c41e0;  /* 0x100193b98 */
    *(uint64_t *)(frame + 0x1648) = 0x1019c41f0;  /* 0x100193ba4 */
    *(uint64_t *)(frame + 0x1638) = 0x1019560e0;  /* 0x100193ba8 */
    *(uint64_t *)(frame + 0x1634) = 0x694a;  /* 0x100193bb0 */
    *(uint64_t *)(frame + 0x1628) = 0x1019560e0;  /* 0x100193bb4 */
    *(uint64_t *)(frame + 0x1624) = 0x694b;  /* 0x100193bbc */
    *(uint64_t *)(frame + 0x1618) = 0x1019c4200;  /* 0x100193bc8 */
    *(uint64_t *)(frame + 0x1608) = 0x1019c4210;  /* 0x100193bd4 */
    *(uint64_t *)(frame + 0x15f8) = 0x1019560e0;  /* 0x100193bd8 */
    *(uint64_t *)(frame + 0x15f4) = 0x694e;  /* 0x100193be0 */
    *(uint64_t *)(frame + 0x15e8) = 0x1019560e0;  /* 0x100193be4 */
    *(uint64_t *)(frame + 0x15e4) = 0x694f;  /* 0x100193bec */
    *(uint64_t *)(frame + 0x15d8) = 0x1019c4220;  /* 0x100193bf8 */
    *(uint64_t *)(frame + 0x15c8) = 0x1019c4230;  /* 0x100193c04 */
    *(uint64_t *)(frame + 0x15b8) = 0x1019560e0;  /* 0x100193c08 */
    *(uint64_t *)(frame + 0x15b4) = 0x6952;  /* 0x100193c10 */
    *(uint64_t *)(frame + 0x15a8) = 0x1019c4240;  /* 0x100193c1c */
    *(uint64_t *)(frame + 0x1598) = 0x1019c4250;  /* 0x100193c28 */
    *(uint64_t *)(frame + 0x1588) = 0x1019c4260;  /* 0x100193c34 */
    *(uint64_t *)(frame + 0x1578) = 0x1019560e0;  /* 0x100193c38 */
    *(uint64_t *)(frame + 0x1574) = 0x6956;  /* 0x100193c40 */
    *(uint64_t *)(frame + 0x1568) = 0x1019c4270;  /* 0x100193c4c */
    *(uint64_t *)(frame + 0x1558) = 0x1019c4280;  /* 0x100193c58 */
    *(uint64_t *)(frame + 0x1548) = 0x1019560e0;  /* 0x100193c5c */
    *(uint64_t *)(frame + 0x1544) = 0x6959;  /* 0x100193c64 */
    *(uint64_t *)(frame + 0x1538) = 0x1019c4290;  /* 0x100193c70 */
    *(uint64_t *)(frame + 0x1528) = 0x1019c42a0;  /* 0x100193c7c */
    *(uint64_t *)(frame + 0x1518) = 0x1019c42b0;  /* 0x100193c88 */
    *(uint64_t *)(frame + 0x1508) = 0x1019560e0;  /* 0x100193c8c */
    *(uint64_t *)(frame + 0x1504) = 0x695d;  /* 0x100193c94 */
    *(uint64_t *)(frame + 0x14f8) = 0x1019560e0;  /* 0x100193c98 */
    *(uint64_t *)(frame + 0x14f4) = 0x693a;  /* 0x100193c9c */
    *(uint64_t *)(frame + 0x14e8) = 0x1019560e0;  /* 0x100193ca0 */
    *(uint64_t *)(frame + 0x14e4) = 0x6960;  /* 0x100193ca8 */
    *(uint64_t *)(frame + 0x14d8) = 0x1019c42c0;  /* 0x100193cb4 */
    *(uint64_t *)(frame + 0x14c8) = 0x1019c42d0;  /* 0x100193cc0 */
    *(uint64_t *)(frame + 0x14b8) = 0x1019560e0;  /* 0x100193cc4 */
    *(uint64_t *)(frame + 0x14b4) = 0x6963;  /* 0x100193ccc */
    *(uint64_t *)(frame + 0x14a8) = 0x1019c42e0;  /* 0x100193cd8 */
    *(uint64_t *)(frame + 0x1498) = 0x1019c42f0;  /* 0x100193ce4 */
    *(uint64_t *)(frame + 0x1488) = 0x1019c4300;  /* 0x100193cf0 */
    *(uint64_t *)(frame + 0x1478) = 0x1019c4310;  /* 0x100193cfc */
    *(uint64_t *)(frame + 0x1468) = 0x1019560e0;  /* 0x100193d00 */
    *(uint64_t *)(frame + 0x1464) = 0x6969;  /* 0x100193d08 */
    *(uint64_t *)(frame + 0x1458) = 0x1019c4320;  /* 0x100193d14 */
    *(uint64_t *)(frame + 0x1448) = 0x1019c4330;  /* 0x100193d20 */
    *(uint64_t *)(frame + 0x1438) = 0x1019560e0;  /* 0x100193d24 */
    *(uint64_t *)(frame + 0x1434) = 0x696c;  /* 0x100193d2c */
    *(uint64_t *)(frame + 0x1428) = 0x1019c4340;  /* 0x100193d38 */
    *(uint64_t *)(frame + 0x1418) = 0x1019c4350;  /* 0x100193d44 */
    *(uint64_t *)(frame + 0x1408) = 0x1019c4360;  /* 0x100193d50 */
    *(uint64_t *)(frame + 0x13f8) = 0x1019c4370;  /* 0x100193d5c */
    *(uint64_t *)(frame + 0x13e8) = 0x1019c4380;  /* 0x100193d68 */
    *(uint64_t *)(frame + 0x13d4) = 0x6972;  /* 0x100193d78 */
    *(uint64_t *)(frame + 0x13c8) = 0x1019c4390;  /* 0x100193d7c */
    *(uint64_t *)(frame + 0x13b8) = 0x1019c43a0;  /* 0x100193d88 */
    *(uint64_t *)(frame + 0x1394) = 0x6976;  /* 0x100193d90 */
    *(uint64_t *)(frame + 0x1138) = 0x1019c4540;  /* 0x100193d9c */
    *(uint64_t *)(frame + 0x1008) = 0x1019c4630;  /* 0x100193da8 */
    *(uint64_t *)(frame + 0xd04) = 0x69e5;  /* 0x100193db0 */
    *(uint64_t *)(frame + 0xcf8) = 0x1019c4840;  /* 0x100193dbc */
    *(uint64_t *)(frame + 0x8c4) = 0x6a2b;  /* 0x100193dd4 */
    *(uint64_t *)(frame + 0x908) = 0x1019c4ae0;  /* 0x100193ddc */
    *(uint64_t *)(frame + 0x8d8) = 0x1019c4b10;  /* 0x100193de8 */
    *(uint64_t *)(frame + 0x8c8) = 0x1019560e0;  /* 0x100193dec */
    *(uint64_t *)(frame + 0x8f8) = 0x1019c4af0;  /* 0x100193df8 */
    *(uint64_t *)(frame + 0x8e8) = 0x1019c4b00;  /* 0x100193e04 */
    *(uint64_t *)(frame + 0x928) = 0x1019c4ad0;  /* 0x100193e10 */
    *(uint64_t *)(frame + 0x918) = 0x1019560e0;  /* 0x100193e14 */
    *(uint64_t *)(frame + 0x914) = 0x6a25;  /* 0x100193e1c */
    *(uint64_t *)(frame + 0x948) = 0x1019560e0;  /* 0x100193e20 */
    *(uint64_t *)(frame + 0x944) = 0x6a22;  /* 0x100193e28 */
    *(uint64_t *)(frame + 0x938) = 0x1019c4ac0;  /* 0x100193e34 */
    *(uint64_t *)(frame + 0x9e8) = 0x1019c4a50;  /* 0x100193e3c */
    *(uint64_t *)(frame + 0x964) = 0x6a20;  /* 0x100193e44 */
    *(uint64_t *)(frame + 0x958) = 0x1019560e0;  /* 0x100193e48 */
    *(uint64_t *)(frame + 0x954) = 0x69f5;  /* 0x100193e4c */
    *(uint64_t *)(frame + 0x9c4) = 0x6a1a;  /* 0x100193e54 */
    *(uint64_t *)(frame + 0x978) = 0x1019c4ab0;  /* 0x100193e60 */
    *(uint64_t *)(frame + 0x968) = 0x1019560e0;  /* 0x100193e64 */
    *(uint64_t *)(frame + 0x998) = 0x1019c4a90;  /* 0x100193e70 */
    *(uint64_t *)(frame + 0x988) = 0x1019c4aa0;  /* 0x100193e7c */
    *(uint64_t *)(frame + 0x9b8) = 0x1019c4a70;  /* 0x100193e88 */
    *(uint64_t *)(frame + 0x9a8) = 0x1019c4a80;  /* 0x100193e94 */
    *(uint64_t *)(frame + 0x9d8) = 0x1019c4a60;  /* 0x100193ea0 */
    *(uint64_t *)(frame + 0x9c8) = 0x1019560e0;  /* 0x100193eac */
    *(uint64_t *)(frame + 0xa28) = 0x1019c4a20;  /* 0x100193eb0 */
    *(uint64_t *)(frame + 0x9f4) = 0x6a17;  /* 0x100193eb8 */
    *(uint64_t *)(frame + 0x9f8) = 0x1019560e0;  /* 0x100193ec4 */
    *(uint64_t *)(frame + 0xa18) = 0x1019c4a30;  /* 0x100193ec8 */
    *(uint64_t *)(frame + 0xa08) = 0x1019c4a40;  /* 0x100193ed4 */
    *(uint64_t *)(frame + 0xa88) = 0x1019c49e0;  /* 0x100193ee0 */
    *(uint64_t *)(frame + 0xa64) = 0x6a10;  /* 0x100193ee8 */
    *(uint64_t *)(frame + 0xa38) = 0x1019560e0;  /* 0x100193eec */
    *(uint64_t *)(frame + 0xa34) = 0x6a13;  /* 0x100193ef4 */
    *(uint64_t *)(frame + 0xa58) = 0x1019c4a00;  /* 0x100193f00 */
    *(uint64_t *)(frame + 0xa48) = 0x1019c4a10;  /* 0x100193f0c */
    *(uint64_t *)(frame + 0xa78) = 0x1019c49f0;  /* 0x100193f18 */
    *(uint64_t *)(frame + 0xa68) = 0x1019560e0;  /* 0x100193f24 */
    *(uint64_t *)(frame + 0xae8) = 0x1019c49a0;  /* 0x100193f28 */
    *(uint64_t *)(frame + 0xac4) = 0x6a0a;  /* 0x100193f30 */
    *(uint64_t *)(frame + 0xa98) = 0x1019560e0;  /* 0x100193f34 */
    *(uint64_t *)(frame + 0xa94) = 0x6a0d;  /* 0x100193f3c */
    *(uint64_t *)(frame + 0xab8) = 0x1019c49c0;  /* 0x100193f48 */
    *(uint64_t *)(frame + 0xaa8) = 0x1019c49d0;  /* 0x100193f54 */
    *(uint64_t *)(frame + 0xad8) = 0x1019c49b0;  /* 0x100193f60 */
    *(uint64_t *)(frame + 0xac8) = 0x1019560e0;  /* 0x100193f6c */
    *(uint64_t *)(frame + 0xb48) = 0x1019c4960;  /* 0x100193f70 */
    *(uint64_t *)(frame + 0xb24) = 0x6a04;  /* 0x100193f78 */
    *(uint64_t *)(frame + 0xaf8) = 0x1019560e0;  /* 0x100193f7c */
    *(uint64_t *)(frame + 0xaf4) = 0x6a07;  /* 0x100193f84 */
    *(uint64_t *)(frame + 0xb18) = 0x1019c4980;  /* 0x100193f90 */
    *(uint64_t *)(frame + 0xb08) = 0x1019c4990;  /* 0x100193f9c */
    *(uint64_t *)(frame + 0xb38) = 0x1019c4970;  /* 0x100193fa8 */
    *(uint64_t *)(frame + 0xb28) = 0x1019560e0;  /* 0x100193fb4 */
    *(uint64_t *)(frame + 0xba8) = 0x1019c4910;  /* 0x100193fb8 */
    *(uint64_t *)(frame + 0xb54) = 0x6a01;  /* 0x100193fc0 */
    *(uint64_t *)(frame + 0xb58) = 0x1019560e0;  /* 0x100193fcc */
    *(uint64_t *)(frame + 0xb78) = 0x1019c4940;  /* 0x100193fd0 */
    *(uint64_t *)(frame + 0xb68) = 0x1019c4950;  /* 0x100193fdc */
    *(uint64_t *)(frame + 0xb98) = 0x1019c4920;  /* 0x100193fe8 */
    *(uint64_t *)(frame + 0xb88) = 0x1019c4930;  /* 0x100193ff4 */
    *(uint64_t *)(frame + 0xc08) = 0x1019c48d0;  /* 0x100194000 */
    *(uint64_t *)(frame + 0xbe4) = 0x69f8;  /* 0x100194008 */
    *(uint64_t *)(frame + 0xbb8) = 0x1019560e0;  /* 0x10019400c */
    *(uint64_t *)(frame + 0xbb4) = 0x69fb;  /* 0x100194014 */
    *(uint64_t *)(frame + 0xbd8) = 0x1019c48f0;  /* 0x100194020 */
    *(uint64_t *)(frame + 0xbc8) = 0x1019c4900;  /* 0x10019402c */
    *(uint64_t *)(frame + 0xbf8) = 0x1019c48e0;  /* 0x100194038 */
    *(uint64_t *)(frame + 0xbe8) = 0x1019560e0;  /* 0x100194044 */
    *(uint64_t *)(frame + 0xc38) = 0x1019c48b0;  /* 0x100194048 */
    *(uint64_t *)(frame + 0xc28) = 0x1019c48c0;  /* 0x100194054 */
    *(uint64_t *)(frame + 0xc18) = 0x1019560e0;  /* 0x100194058 */
    *(uint64_t *)(frame + 0xc14) = 0x69f5;  /* 0x10019405c */
    *(uint64_t *)(frame + 0xc74) = 0x69ef;  /* 0x100194068 */
    *(uint64_t *)(frame + 0xc48) = 0x1019560e0;  /* 0x10019406c */
    *(uint64_t *)(frame + 0xc44) = 0x69f2;  /* 0x100194074 */
    *(uint64_t *)(frame + 0xc68) = 0x1019c4890;  /* 0x100194080 */
    *(uint64_t *)(frame + 0xc58) = 0x1019c48a0;  /* 0x10019408c */
    *(uint64_t *)(frame + 0xcb8) = 0x1019560e0;  /* 0x100194090 */
    *(uint64_t *)(frame + 0xcb4) = 0x69ea;  /* 0x100194094 */
    *(uint64_t *)(frame + 0xc88) = 0x1019c4880;  /* 0x1001940a0 */
    *(uint64_t *)(frame + 0xc78) = 0x1019560e0;  /* 0x1001940a4 */
    *(uint64_t *)(frame + 0xca8) = 0x1019c4860;  /* 0x1001940b0 */
    *(uint64_t *)(frame + 0xc98) = 0x1019c4870;  /* 0x1001940bc */
    *(uint64_t *)(frame + 0xcd4) = 0x69ea;  /* 0x1001940c8 */
    *(uint64_t *)(frame + 0xcc8) = 0x1019560e0;  /* 0x1001940cc */
    *(uint64_t *)(frame + 0xcc4) = 0x69e9;  /* 0x1001940d4 */
    *(uint64_t *)(frame + 0xce8) = 0x1019c4850;  /* 0x1001940e0 */
    *(uint64_t *)(frame + 0xcd8) = 0x1019560e0;  /* 0x1001940ec */
    *(uint64_t *)(frame + 0xf88) = 0x1019c4690;  /* 0x1001940f0 */
    *(uint64_t *)(frame + 0xd14) = 0x69b4;  /* 0x1001940f8 */
    *(uint64_t *)(frame + 0xd18) = 0x1019560e0;  /* 0x100194100 */
    *(uint64_t *)(frame + 0xd08) = 0x1019560e0;  /* 0x100194104 */
    *(uint64_t *)(frame + 0xd34) = 0x69e2;  /* 0x100194108 */
    *(uint64_t *)(frame + 0xd24) = 0x69e3;  /* 0x100194110 */
    *(uint64_t *)(frame + 0xd28) = 0x1019560e0;  /* 0x10019411c */
    *(uint64_t *)(frame + 0xe18) = 0x1019c47a0;  /* 0x100194120 */
    *(uint64_t *)(frame + 0xd48) = 0x1019560e0;  /* 0x10019412c */
    *(uint64_t *)(frame + 0xd44) = 0x69b7;  /* 0x100194130 */
    *(uint64_t *)(frame + 0xd38) = 0x1019560e0;  /* 0x100194134 */
    *(uint64_t *)(frame + 0xd88) = 0x1019c4810;  /* 0x100194138 */
    *(uint64_t *)(frame + 0xd54) = 0x69e0;  /* 0x100194140 */
    *(uint64_t *)(frame + 0xd58) = 0x1019560e0;  /* 0x10019414c */
    *(uint64_t *)(frame + 0xd78) = 0x1019c4820;  /* 0x100194150 */
    *(uint64_t *)(frame + 0xd68) = 0x1019c4830;  /* 0x10019415c */
    *(uint64_t *)(frame + 0xde8) = 0x1019c47d0;  /* 0x100194168 */
    *(uint64_t *)(frame + 0xda4) = 0x69db;  /* 0x100194170 */
    *(uint64_t *)(frame + 0xd98) = 0x1019560e0;  /* 0x100194174 */
    *(uint64_t *)(frame + 0xd94) = 0x69dc;  /* 0x10019417c */
    *(uint64_t *)(frame + 0xdb8) = 0x1019c4800;  /* 0x100194188 */
    *(uint64_t *)(frame + 0xda8) = 0x1019560e0;  /* 0x100194194 */
    *(uint64_t *)(frame + 0xdd8) = 0x1019c47e0;  /* 0x100194198 */
    *(uint64_t *)(frame + 0xdc8) = 0x1019c47f0;  /* 0x1001941a4 */
    *(uint64_t *)(frame + 0x13d8) = 0x1019560e0;  /* 0x1001941b0 */
    *(uint64_t *)(frame + 0xe08) = 0x1019c47b0;  /* 0x1001941b4 */
    *(uint64_t *)(frame + 0xdf8) = 0x1019c47c0;  /* 0x1001941c0 */
    *(uint64_t *)(frame + 0xe54) = 0x69ce;  /* 0x1001941c8 */
    *(uint64_t *)(frame + 0xe24) = 0x69d2;  /* 0x1001941d0 */
    *(uint64_t *)(frame + 0xe28) = 0x1019560e0;  /* 0x1001941dc */
    *(uint64_t *)(frame + 0xe48) = 0x1019c4780;  /* 0x1001941e0 */
    *(uint64_t *)(frame + 0xe38) = 0x1019c4790;  /* 0x1001941ec */
    *(uint64_t *)(frame + 0xe78) = 0x1019c4760;  /* 0x1001941f8 */
    *(uint64_t *)(frame + 0xe68) = 0x1019c4770;  /* 0x100194204 */
    *(uint64_t *)(frame + 0xe58) = 0x1019560e0;  /* 0x10019420c */
    *(uint64_t *)(frame + 0xeb4) = 0x69c8;  /* 0x100194210 */
    *(uint64_t *)(frame + 0xe84) = 0x69cb;  /* 0x100194218 */
    *(uint64_t *)(frame + 0xe88) = 0x1019560e0;  /* 0x100194224 */
    *(uint64_t *)(frame + 0xea8) = 0x1019c4740;  /* 0x100194228 */
    *(uint64_t *)(frame + 0xe98) = 0x1019c4750;  /* 0x100194234 */
    *(uint64_t *)(frame + 0x13a8) = 0x1019560e0;  /* 0x100194240 */
    *(uint64_t *)(frame + 0xed8) = 0x1019c4720;  /* 0x100194244 */
    *(uint64_t *)(frame + 0xec8) = 0x1019c4730;  /* 0x100194250 */
    *(uint64_t *)(frame + 0xeb8) = 0x1019560e0;  /* 0x100194254 */
    *(uint64_t *)(frame + 0xef8) = 0x1019c4700;  /* 0x10019425c */
    *(uint64_t *)(frame + 0xee8) = 0x1019c4710;  /* 0x100194268 */
    *(uint64_t *)(frame + 0xf14) = 0x69c1;  /* 0x100194270 */
    *(uint64_t *)(frame + 0xf08) = 0x1019c46f0;  /* 0x10019427c */
    *(uint64_t *)(frame + 0x13a4) = 0x6977;  /* 0x100194288 */
    *(uint64_t *)(frame + 0xf58) = 0x1019c46b0;  /* 0x10019428c */
    *(uint64_t *)(frame + 0xf28) = 0x1019c46e0;  /* 0x100194298 */
    *(uint64_t *)(frame + 0xf18) = 0x1019560e0;  /* 0x10019429c */
    *(uint64_t *)(frame + 0xf48) = 0x1019c46c0;  /* 0x1001942a8 */
    *(uint64_t *)(frame + 0xf38) = 0x1019c46d0;  /* 0x1001942b4 */
    *(uint64_t *)(frame + 0xf78) = 0x1019c46a0;  /* 0x1001942c0 */
    *(uint64_t *)(frame + 0xf68) = 0x1019560e0;  /* 0x1001942c4 */
    *(uint64_t *)(frame + 0xf64) = 0x69ba;  /* 0x1001942cc */
    *(uint64_t *)(frame + 0xfe4) = 0x69b1;  /* 0x1001942d4 */
    *(uint64_t *)(frame + 0xf98) = 0x1019560e0;  /* 0x1001942e0 */
    *(uint64_t *)(frame + 0xf94) = 0x69b7;  /* 0x1001942e4 */
    *(uint64_t *)(frame + 0xfb8) = 0x1019c4670;  /* 0x1001942f0 */
    *(uint64_t *)(frame + 0xfa8) = 0x1019c4680;  /* 0x1001942fc */
    *(uint64_t *)(frame + 0xfd8) = 0x1019c4650;  /* 0x100194308 */
    *(uint64_t *)(frame + 0xfc8) = 0x1019c4660;  /* 0x100194314 */
    *(uint64_t *)(frame + 0xff8) = 0x1019c4640;  /* 0x100194320 */
    *(uint64_t *)(frame + 0xfe8) = 0x1019560e0;  /* 0x10019432c */
    *(uint64_t *)(frame + 0x1068) = 0x1019c45e0;  /* 0x100194330 */
    *(uint64_t *)(frame + 0x1014) = 0x69ae;  /* 0x100194338 */
    *(uint64_t *)(frame + 0x1018) = 0x1019560e0;  /* 0x100194344 */
    *(uint64_t *)(frame + 0x1038) = 0x1019c4610;  /* 0x100194348 */
    *(uint64_t *)(frame + 0x1028) = 0x1019c4620;  /* 0x100194354 */
    *(uint64_t *)(frame + 0x1058) = 0x1019c45f0;  /* 0x100194360 */
    *(uint64_t *)(frame + 0x1048) = 0x1019c4600;  /* 0x10019436c */
    *(uint64_t *)(frame + 0x10c8) = 0x1019c4590;  /* 0x100194378 */
    *(uint64_t *)(frame + 0x1074) = 0x69a8;  /* 0x100194380 */
    *(uint64_t *)(frame + 0x1078) = 0x1019560e0;  /* 0x10019438c */
    *(uint64_t *)(frame + 0x1098) = 0x1019c45c0;  /* 0x100194390 */
    *(uint64_t *)(frame + 0x1088) = 0x1019c45d0;  /* 0x10019439c */
    *(uint64_t *)(frame + 0x10b8) = 0x1019c45a0;  /* 0x1001943a8 */
    *(uint64_t *)(frame + 0x10a8) = 0x1019c45b0;  /* 0x1001943b4 */
    *(uint64_t *)(frame + 0x1108) = 0x1019c4570;  /* 0x1001943c0 */
    *(uint64_t *)(frame + 0x10e4) = 0x69a1;  /* 0x1001943c8 */
    *(uint64_t *)(frame + 0x10d8) = 0x1019560e0;  /* 0x1001943cc */
    *(uint64_t *)(frame + 0x10d4) = 0x69a2;  /* 0x1001943d4 */
    *(uint64_t *)(frame + 0x10f8) = 0x1019c4580;  /* 0x1001943e0 */
    *(uint64_t *)(frame + 0x10e8) = 0x1019560e0;  /* 0x1001943ec */
    *(uint64_t *)(frame + 0x1398) = 0x1019560e0;  /* 0x1001943f0 */
    *(uint64_t *)(frame + 0x1128) = 0x1019c4550;  /* 0x1001943f4 */
    *(uint64_t *)(frame + 0x1118) = 0x1019c4560;  /* 0x100194400 */
    *(uint64_t *)(frame + 0x1174) = 0x6998;  /* 0x100194408 */
    *(uint64_t *)(frame + 0x1144) = 0x699b;  /* 0x100194410 */
    *(uint64_t *)(frame + 0x1148) = 0x1019560e0;  /* 0x10019441c */
    *(uint64_t *)(frame + 0x1168) = 0x1019c4520;  /* 0x100194420 */
    *(uint64_t *)(frame + 0x1158) = 0x1019c4530;  /* 0x10019442c */
    *(uint64_t *)(frame + 0x1198) = 0x1019c4500;  /* 0x100194438 */
    *(uint64_t *)(frame + 0x1188) = 0x1019c4510;  /* 0x100194444 */
    *(uint64_t *)(frame + 0x1178) = 0x1019560e0;  /* 0x10019444c */
    *(uint64_t *)(frame + 0x1234) = 0x698c;  /* 0x100194450 */
    *(uint64_t *)(frame + 0x11d4) = 0x6992;  /* 0x100194458 */
    *(uint64_t *)(frame + 0x11a8) = 0x1019560e0;  /* 0x10019445c */
    *(uint64_t *)(frame + 0x11a4) = 0x6995;  /* 0x100194464 */
    *(uint64_t *)(frame + 0x11c8) = 0x1019c44e0;  /* 0x100194470 */
    *(uint64_t *)(frame + 0x11b8) = 0x1019c44f0;  /* 0x10019447c */
    *(uint64_t *)(frame + 0x1214) = 0x698e;  /* 0x100194484 */
    *(uint64_t *)(frame + 0x11e8) = 0x1019c44d0;  /* 0x100194490 */
    *(uint64_t *)(frame + 0x11d8) = 0x1019560e0;  /* 0x100194494 */
    *(uint64_t *)(frame + 0x1208) = 0x1019c44b0;  /* 0x1001944a0 */
    *(uint64_t *)(frame + 0x11f8) = 0x1019c44c0;  /* 0x1001944ac */
    *(uint64_t *)(frame + 0x1228) = 0x1019c44a0;  /* 0x1001944b8 */
    *(uint64_t *)(frame + 0x1218) = 0x1019560e0;  /* 0x1001944c4 */
    *(uint64_t *)(frame + 0x1258) = 0x1019c4480;  /* 0x1001944c8 */
    *(uint64_t *)(frame + 0x1248) = 0x1019c4490;  /* 0x1001944d4 */
    *(uint64_t *)(frame + 0x1238) = 0x1019560e0;  /* 0x1001944dc */
    *(uint64_t *)(frame + 0x12b4) = 0x6984;  /* 0x1001944e0 */
    *(uint64_t *)(frame + 0x1264) = 0x6989;  /* 0x1001944e8 */
    *(uint64_t *)(frame + 0x1268) = 0x1019560e0;  /* 0x1001944f4 */
    *(uint64_t *)(frame + 0x1288) = 0x1019c4460;  /* 0x1001944f8 */
    *(uint64_t *)(frame + 0x1278) = 0x1019c4470;  /* 0x100194504 */
    *(uint64_t *)(frame + 0x12a8) = 0x1019c4440;  /* 0x100194510 */
    *(uint64_t *)(frame + 0x1298) = 0x1019c4450;  /* 0x10019451c */
    *(uint64_t *)(frame + 0x1388) = 0x1019560e0;  /* 0x100194528 */
    *(uint64_t *)(frame + 0x12d8) = 0x1019c4420;  /* 0x10019452c */
    *(uint64_t *)(frame + 0x12c8) = 0x1019c4430;  /* 0x100194538 */
    *(uint64_t *)(frame + 0x12b8) = 0x1019560e0;  /* 0x10019453c */
    *(uint64_t *)(frame + 0x1318) = 0x1019c43f0;  /* 0x100194548 */
    *(uint64_t *)(frame + 0x12e8) = 0x1019560e0;  /* 0x10019454c */
    *(uint64_t *)(frame + 0x12e4) = 0x6981;  /* 0x100194554 */
    *(uint64_t *)(frame + 0x1308) = 0x1019c4400;  /* 0x100194560 */
    *(uint64_t *)(frame + 0x12f8) = 0x1019c4410;  /* 0x10019456c */
    *(uint64_t *)(frame + 0x1378) = 0x1019c43b0;  /* 0x100194570 */
    *(uint64_t *)(frame + 0x1354) = 0x697a;  /* 0x100194578 */
    *(uint64_t *)(frame + 0x1328) = 0x1019560e0;  /* 0x10019457c */
    *(uint64_t *)(frame + 0x1324) = 0x697d;  /* 0x100194584 */
    *(uint64_t *)(frame + 0x1348) = 0x1019c43d0;  /* 0x100194590 */
    *(uint64_t *)(frame + 0x1338) = 0x1019c43e0;  /* 0x10019459c */
    *(uint64_t *)(frame + 0x1368) = 0x1019c43c0;  /* 0x1001945a8 */
    *(uint64_t *)(frame + 0x1358) = 0x1019560e0;  /* 0x1001945ac */
    *(uint64_t *)(frame + 0x1384) = 0x6977;  /* 0x1001945b8 */
    *(uint64_t *)(frame + 0x8b8) = 0x1019c4b20;  /* 0x1001945bc */
    *(uint64_t *)(frame + 0x8a8) = 0x1019c4b30;  /* 0x1001945c8 */
    *(uint64_t *)(frame + 0x898) = 0x1019560e0;  /* 0x1001945cc */
    *(uint64_t *)(frame + 0x894) = 0x6a2e;  /* 0x1001945d4 */
    *(uint64_t *)(frame + 0x888) = 0x1019c4b40;  /* 0x1001945e8 */
    *(uint64_t *)(frame + 0x878) = 0x1019c4b50;  /* 0x1001945ec */
    *(uint64_t *)(frame + 0x868) = 0x1019c4b60;  /* 0x1001945f8 */
    *(uint64_t *)(frame + 0x858) = 0x1019560e0;  /* 0x1001945fc */
    *(uint64_t *)(frame + 0x854) = 0x6a32;  /* 0x100194604 */
    *(uint64_t *)(frame + 0x848) = 0x1019c4b70;  /* 0x100194618 */
    *(uint64_t *)(frame + 0x838) = 0x1019c4b80;  /* 0x10019461c */
    *(uint64_t *)(frame + 0x828) = 0x1019560e0;  /* 0x100194620 */
    *(uint64_t *)(frame + 0x824) = 0x6a3b;  /* 0x100194630 */
    *(uint64_t *)(frame + 0x818) = 0x1019c4b90;  /* 0x100194634 */
    *(uint64_t *)(frame + 0x808) = 0x1019c4ba0;  /* 0x100194640 */
    *(uint64_t *)(frame + 0x7f8) = 0x1019560e0;  /* 0x100194644 */
    *(uint64_t *)(frame + 0x7f4) = 0x6a38;  /* 0x10019464c */
    *(uint64_t *)(frame + 0x7e8) = 0x1019c4bb0;  /* 0x100194660 */
    *(uint64_t *)(frame + 0x7d8) = 0x1019c4bc0;  /* 0x100194664 */
    *(uint64_t *)(frame + 0x7c8) = 0x1019560e0;  /* 0x100194668 */
    *(uint64_t *)(frame + 0x7c4) = 0x6a3b;  /* 0x10019466c */
    *(uint64_t *)(frame + 0x7b8) = 0x1019560e0;  /* 0x100194670 */
    *(uint64_t *)(frame + 0x7b4) = 0x6a3c;  /* 0x100194678 */
    *(uint64_t *)(frame + 0x7a8) = 0x1019560e0;  /* 0x10019467c */
    *(uint64_t *)(frame + 0x7a4) = 0x6a3d;  /* 0x100194684 */
    *(uint64_t *)(frame + 0x798) = 0x1019c4bd0;  /* 0x100194690 */
    *(uint64_t *)(frame + 0x788) = 0x1019c4be0;  /* 0x10019469c */
    *(uint64_t *)(frame + 0x778) = 0x1019560e0;  /* 0x1001946a0 */
    *(uint64_t *)(frame + 0x774) = 0x6a40;  /* 0x1001946a8 */
    *(uint64_t *)(frame + 0x768) = 0x1019c4bf0;  /* 0x1001946b4 */
    *(uint64_t *)(frame + 0x758) = 0x1019c4c00;  /* 0x1001946c0 */
    *(uint64_t *)(frame + 0x748) = 0x1019560e0;  /* 0x1001946c4 */
    *(uint64_t *)(frame + 0x744) = 0x68b2;  /* 0x1001946cc */
    *(uint64_t *)(frame + 0x738) = 0x1019560e0;  /* 0x1001946d0 */
    *(uint64_t *)(frame + 0x734) = 0x68b5;  /* 0x1001946d8 */
    *(uint64_t *)(frame + 0x728) = 0x1019560e0;  /* 0x1001946dc */
    *(uint64_t *)(frame + 0x724) = 0x68ba;  /* 0x1001946e4 */
    *(uint64_t *)(frame + 0x718) = 0x1019560e0;  /* 0x1001946e8 */
    *(uint64_t *)(frame + 0x714) = 0x68bd;  /* 0x1001946f0 */
    *(uint64_t *)(frame + 0x708) = 0x1019560e0;  /* 0x1001946f4 */
    *(uint64_t *)(frame + 0x704) = 0x68c0;  /* 0x1001946fc */
    *(uint64_t *)(frame + 0x6f8) = 0x1019560e0;  /* 0x100194700 */
    *(uint64_t *)(frame + 0x6f4) = 0x68c3;  /* 0x100194708 */
    *(uint64_t *)(frame + 0x6e8) = 0x1019560e0;  /* 0x10019470c */
    *(uint64_t *)(frame + 0x6e4) = 0x68c6;  /* 0x100194714 */
    *(uint64_t *)(frame + 0x6d8) = 0x1019560e0;  /* 0x100194718 */
    *(uint64_t *)(frame + 0x6d4) = 0x68cb;  /* 0x100194720 */
    *(uint64_t *)(frame + 0x6c8) = 0x1019560e0;  /* 0x100194724 */
    *(uint64_t *)(frame + 0x6c4) = 0x68cf;  /* 0x10019472c */
    *(uint64_t *)(frame + 0x6b8) = 0x1019560e0;  /* 0x100194730 */
    *(uint64_t *)(frame + 0x6b4) = 0x68d2;  /* 0x100194738 */
    *(uint64_t *)(frame + 0x6a8) = 0x1019560e0;  /* 0x10019473c */
    *(uint64_t *)(frame + 0x6a4) = 0x68d5;  /* 0x100194744 */
    *(uint64_t *)(frame + 0x698) = 0x1019560e0;  /* 0x100194748 */
    *(uint64_t *)(frame + 0x694) = 0x68dd;  /* 0x100194750 */
    *(uint64_t *)(frame + 0x688) = 0x1019560e0;  /* 0x100194754 */
    *(uint64_t *)(frame + 0x684) = 0x68e0;  /* 0x10019475c */
    *(uint64_t *)(frame + 0x678) = 0x1019560e0;  /* 0x100194760 */
    *(uint64_t *)(frame + 0x674) = 0x68e3;  /* 0x100194768 */
    *(uint64_t *)(frame + 0x668) = 0x1019560e0;  /* 0x10019476c */
    *(uint64_t *)(frame + 0x664) = 0x68e6;  /* 0x100194774 */
    *(uint64_t *)(frame + 0x658) = 0x1019560e0;  /* 0x100194778 */
    *(uint64_t *)(frame + 0x654) = 0x68eb;  /* 0x100194780 */
    *(uint64_t *)(frame + 0x648) = 0x1019560e0;  /* 0x100194784 */
    *(uint64_t *)(frame + 0x644) = 0x68f0;  /* 0x10019478c */
    *(uint64_t *)(frame + 0x638) = 0x1019560e0;  /* 0x100194790 */
    *(uint64_t *)(frame + 0x634) = 0x68f3;  /* 0x100194798 */
    *(uint64_t *)(frame + 0x628) = 0x1019560e0;  /* 0x10019479c */
    *(uint64_t *)(frame + 0x624) = 0x68f8;  /* 0x1001947a4 */
    *(uint64_t *)(frame + 0x618) = 0x1019560e0;  /* 0x1001947a8 */
    *(uint64_t *)(frame + 0x614) = 0x68fb;  /* 0x1001947b0 */
    *(uint64_t *)(frame + 0x608) = 0x1019560e0;  /* 0x1001947b4 */
    *(uint64_t *)(frame + 0x604) = 0x68fe;  /* 0x1001947bc */
    *(uint64_t *)(frame + 0x5f8) = 0x1019560e0;  /* 0x1001947c0 */
    *(uint64_t *)(frame + 0x5f4) = 0x6901;  /* 0x1001947c8 */
    *(uint64_t *)(frame + 0x5e8) = 0x1019560e0;  /* 0x1001947cc */
    *(uint64_t *)(frame + 0x5e4) = 0x6904;  /* 0x1001947d4 */
    *(uint64_t *)(frame + 0x5d8) = 0x1019560e0;  /* 0x1001947d8 */
    *(uint64_t *)(frame + 0x5d4) = 0x6909;  /* 0x1001947e0 */
    *(uint64_t *)(frame + 0x5c8) = 0x1019560e0;  /* 0x1001947e4 */
    *(uint64_t *)(frame + 0x5c4) = 0x690c;  /* 0x1001947ec */
    *(uint64_t *)(frame + 0x5b8) = 0x1019560e0;  /* 0x1001947f0 */
    *(uint64_t *)(frame + 0x5b4) = 0x6910;  /* 0x1001947f8 */
    *(uint64_t *)(frame + 0x5a8) = 0x1019560e0;  /* 0x1001947fc */
    *(uint64_t *)(frame + 0x5a4) = 0x6913;  /* 0x100194804 */
    *(uint64_t *)(frame + 0x598) = 0x1019560e0;  /* 0x100194808 */
    *(uint64_t *)(frame + 0x594) = 0x6916;  /* 0x100194810 */
    *(uint64_t *)(frame + 0x588) = 0x1019560e0;  /* 0x100194814 */
    *(uint64_t *)(frame + 0x584) = 0x6919;  /* 0x10019481c */
    *(uint64_t *)(frame + 0x578) = 0x1019560e0;  /* 0x100194820 */
    *(uint64_t *)(frame + 0x574) = 0x691c;  /* 0x100194828 */
    *(uint64_t *)(frame + 0x568) = 0x1019560e0;  /* 0x10019482c */
    *(uint64_t *)(frame + 0x564) = 0x6920;  /* 0x100194834 */
    *(uint64_t *)(frame + 0x558) = 0x1019560e0;  /* 0x100194838 */
    *(uint64_t *)(frame + 0x554) = 0x6925;  /* 0x100194840 */
    *(uint64_t *)(frame + 0x548) = 0x1019560e0;  /* 0x100194844 */
    *(uint64_t *)(frame + 0x544) = 0x6929;  /* 0x10019484c */
    *(uint64_t *)(frame + 0x538) = 0x1019560e0;  /* 0x100194850 */
    *(uint64_t *)(frame + 0x534) = 0x692c;  /* 0x100194858 */
    *(uint64_t *)(frame + 0x528) = 0x1019560e0;  /* 0x10019485c */
    *(uint64_t *)(frame + 0x524) = 0x692f;  /* 0x100194864 */
    *(uint64_t *)(frame + 0x518) = 0x1019560e0;  /* 0x100194868 */
    *(uint64_t *)(frame + 0x514) = 0x6932;  /* 0x100194870 */
    *(uint64_t *)(frame + 0x508) = 0x1019560e0;  /* 0x100194874 */
    *(uint64_t *)(frame + 0x504) = 0x6935;  /* 0x10019487c */
    *(uint64_t *)(frame + 0x4f8) = 0x1019560e0;  /* 0x100194880 */
    *(uint64_t *)(frame + 0x4f4) = 0x6938;  /* 0x100194888 */
    *(uint64_t *)(frame + 0x4e8) = 0x1019560e0;  /* 0x10019488c */
    *(uint64_t *)(frame + 0x4e4) = 0x693b;  /* 0x100194894 */
    *(uint64_t *)(frame + 0x4d8) = 0x1019560e0;  /* 0x100194898 */
    *(uint64_t *)(frame + 0x4d4) = 0x693f;  /* 0x1001948a0 */
    *(uint64_t *)(frame + 0x4c8) = 0x1019560e0;  /* 0x1001948a4 */
    *(uint64_t *)(frame + 0x4c4) = 0x6942;  /* 0x1001948ac */
    *(uint64_t *)(frame + 0x4b8) = 0x1019560e0;  /* 0x1001948b0 */
    *(uint64_t *)(frame + 0x4b4) = 0x6945;  /* 0x1001948b8 */
    *(uint64_t *)(frame + 0x4a8) = 0x1019560e0;  /* 0x1001948bc */
    *(uint64_t *)(frame + 0x4a4) = 0x6948;  /* 0x1001948c4 */
    *(uint64_t *)(frame + 0x498) = 0x1019560e0;  /* 0x1001948c8 */
    *(uint64_t *)(frame + 0x494) = 0x694c;  /* 0x1001948d0 */
    *(uint64_t *)(frame + 0x488) = 0x1019560e0;  /* 0x1001948d4 */
    *(uint64_t *)(frame + 0x484) = 0x6950;  /* 0x1001948dc */
    *(uint64_t *)(frame + 0x478) = 0x1019560e0;  /* 0x1001948e0 */
    *(uint64_t *)(frame + 0x474) = 0x6954;  /* 0x1001948e8 */
    *(uint64_t *)(frame + 0x468) = 0x1019560e0;  /* 0x1001948ec */
    *(uint64_t *)(frame + 0x464) = 0x6957;  /* 0x1001948f4 */
    *(uint64_t *)(frame + 0x458) = 0x1019560e0;  /* 0x1001948f8 */
    *(uint64_t *)(frame + 0x454) = 0x695a;  /* 0x100194900 */
    *(uint64_t *)(frame + 0x448) = 0x1019560e0;  /* 0x100194904 */
    *(uint64_t *)(frame + 0x444) = 0x6961;  /* 0x10019490c */
    *(uint64_t *)(frame + 0x438) = 0x1019560e0;  /* 0x100194910 */
    *(uint64_t *)(frame + 0x434) = 0x6964;  /* 0x100194918 */
    *(uint64_t *)(frame + 0x428) = 0x1019560e0;  /* 0x10019491c */
    *(uint64_t *)(frame + 0x424) = 0x6967;  /* 0x100194924 */
    *(uint64_t *)(frame + 0x418) = 0x1019560e0;  /* 0x100194928 */
    *(uint64_t *)(frame + 0x414) = 0x696a;  /* 0x100194930 */
    *(uint64_t *)(frame + 0x408) = 0x1019560e0;  /* 0x100194934 */
    *(uint64_t *)(frame + 0x404) = 0x696d;  /* 0x10019493c */
    *(uint64_t *)(frame + 0x3f8) = 0x1019560e0;  /* 0x100194940 */
    *(uint64_t *)(frame + 0x3f4) = 0x6970;  /* 0x100194948 */
    *(uint64_t *)(frame + 0x3e8) = 0x1019560e0;  /* 0x10019494c */
    *(uint64_t *)(frame + 0x3e4) = 0x6973;  /* 0x100194954 */
    *(uint64_t *)(frame + 0x3d8) = 0x1019560e0;  /* 0x100194958 */
    *(uint64_t *)(frame + 0x3d4) = 0x6978;  /* 0x100194960 */
    *(uint64_t *)(frame + 0x3c8) = 0x1019560e0;  /* 0x100194964 */
    *(uint64_t *)(frame + 0x3c4) = 0x697b;  /* 0x10019496c */
    *(uint64_t *)(frame + 0x3b8) = 0x1019560e0;  /* 0x100194970 */
    *(uint64_t *)(frame + 0x3b4) = 0x697f;  /* 0x100194978 */
    *(uint64_t *)(frame + 0x3a8) = 0x1019560e0;  /* 0x10019497c */
    *(uint64_t *)(frame + 0x3a4) = 0x6982;  /* 0x100194984 */
    *(uint64_t *)(frame + 0x398) = 0x1019560e0;  /* 0x100194988 */
    *(uint64_t *)(frame + 0x394) = 0x698a;  /* 0x100194990 */
    *(uint64_t *)(frame + 0x388) = 0x1019560e0;  /* 0x100194994 */
    *(uint64_t *)(frame + 0x384) = 0x698f;  /* 0x10019499c */
    *(uint64_t *)(frame + 0x378) = 0x1019560e0;  /* 0x1001949a0 */
    *(uint64_t *)(frame + 0x374) = 0x6993;  /* 0x1001949a8 */
    *(uint64_t *)(frame + 0x368) = 0x1019560e0;  /* 0x1001949ac */
    *(uint64_t *)(frame + 0x364) = 0x6996;  /* 0x1001949b4 */
    *(uint64_t *)(frame + 0x358) = 0x1019560e0;  /* 0x1001949b8 */
    *(uint64_t *)(frame + 0x354) = 0x6999;  /* 0x1001949c0 */
    *(uint64_t *)(frame + 0x348) = 0x1019560e0;  /* 0x1001949c4 */
    *(uint64_t *)(frame + 0x344) = 0x699c;  /* 0x1001949cc */
    *(uint64_t *)(frame + 0x338) = 0x1019560e0;  /* 0x1001949d0 */
    *(uint64_t *)(frame + 0x334) = 0x699f;  /* 0x1001949d8 */
    *(uint64_t *)(frame + 0x328) = 0x1019560e0;  /* 0x1001949dc */
    *(uint64_t *)(frame + 0x324) = 0x69a3;  /* 0x1001949e4 */
    *(uint64_t *)(frame + 0x318) = 0x1019560e0;  /* 0x1001949e8 */
    *(uint64_t *)(frame + 0x314) = 0x69a6;  /* 0x1001949f0 */
    *(uint64_t *)(frame + 0x308) = 0x1019560e0;  /* 0x1001949f4 */
    *(uint64_t *)(frame + 0x304) = 0x69a9;  /* 0x1001949fc */
    *(uint64_t *)(frame + 0x2f8) = 0x1019560e0;  /* 0x100194a00 */
    *(uint64_t *)(frame + 0x2f4) = 0x69ac;  /* 0x100194a08 */
    *(uint64_t *)(frame + 0x2e8) = 0x1019560e0;  /* 0x100194a0c */
    *(uint64_t *)(frame + 0x2e4) = 0x69af;  /* 0x100194a14 */
    *(uint64_t *)(frame + 0x2d8) = 0x1019560e0;  /* 0x100194a18 */
    *(uint64_t *)(frame + 0x2d4) = 0x69b2;  /* 0x100194a20 */
    *(uint64_t *)(frame + 0x2c8) = 0x1019560e0;  /* 0x100194a24 */
    *(uint64_t *)(frame + 0x2c4) = 0x69b5;  /* 0x100194a2c */
    *(uint64_t *)(frame + 0x2b8) = 0x1019560e0;  /* 0x100194a30 */
    *(uint64_t *)(frame + 0x2b4) = 0x69b8;  /* 0x100194a38 */
    *(uint64_t *)(frame + 0x2a8) = 0x1019560e0;  /* 0x100194a3c */
    *(uint64_t *)(frame + 0x2a4) = 0x69bb;  /* 0x100194a44 */
    *(uint64_t *)(frame + 0x298) = 0x1019560e0;  /* 0x100194a48 */
    *(uint64_t *)(frame + 0x294) = 0x69be;  /* 0x100194a50 */
    *(uint64_t *)(frame + 0x288) = 0x1019560e0;  /* 0x100194a54 */
    *(uint64_t *)(frame + 0x284) = 0x69c2;  /* 0x100194a5c */
    *(uint64_t *)(frame + 0x278) = 0x1019560e0;  /* 0x100194a60 */
    *(uint64_t *)(frame + 0x274) = 0x69c5;  /* 0x100194a68 */
    *(uint64_t *)(frame + 0x268) = 0x1019560e0;  /* 0x100194a6c */
    *(uint64_t *)(frame + 0x264) = 0x69c9;  /* 0x100194a74 */
    *(uint64_t *)(frame + 0x258) = 0x1019560e0;  /* 0x100194a78 */
    *(uint64_t *)(frame + 0x254) = 0x69cc;  /* 0x100194a80 */
    *(uint64_t *)(frame + 0x248) = 0x1019560e0;  /* 0x100194a84 */
    *(uint64_t *)(frame + 0x244) = 0x69cf;  /* 0x100194a8c */
    *(uint64_t *)(frame + 0x238) = 0x1019560e0;  /* 0x100194a90 */
    *(uint64_t *)(frame + 0x234) = 0x69d3;  /* 0x100194a98 */
    *(uint64_t *)(frame + 0x228) = 0x1019560e0;  /* 0x100194a9c */
    *(uint64_t *)(frame + 0x224) = 0x69d6;  /* 0x100194aa4 */
    *(uint64_t *)(frame + 0x218) = 0x1019560e0;  /* 0x100194aa8 */
    *(uint64_t *)(frame + 0x214) = 0x69d9;  /* 0x100194ab0 */
    *(uint64_t *)(frame + 0x208) = 0x1019560e0;  /* 0x100194ab4 */
    *(uint64_t *)(frame + 0x204) = 0x69de;  /* 0x100194abc */
    *(uint64_t *)(frame + 0x1f8) = 0x1019560e0;  /* 0x100194ac0 */
    *(uint64_t *)(frame + 0x1f4) = 0x69e6;  /* 0x100194ac8 */
    *(uint64_t *)(frame + 0x1e8) = 0x1019560e0;  /* 0x100194acc */
    *(uint64_t *)(frame + 0x1e4) = 0x69ec;  /* 0x100194ad4 */
    *(uint64_t *)(frame + 0x1d8) = 0x1019560e0;  /* 0x100194ad8 */
    *(uint64_t *)(frame + 0x1d4) = 0x69f0;  /* 0x100194ae0 */
    *(uint64_t *)(frame + 0x1c8) = 0x1019560e0;  /* 0x100194ae4 */
    *(uint64_t *)(frame + 0x1c4) = 0x69f3;  /* 0x100194aec */
    *(uint64_t *)(frame + 0x1b8) = 0x1019560e0;  /* 0x100194af0 */
    *(uint64_t *)(frame + 0x1b4) = 0x69f6;  /* 0x100194af8 */
    *(uint64_t *)(frame + 0x1a8) = 0x1019560e0;  /* 0x100194afc */
    *(uint64_t *)(frame + 0x1a4) = 0x69f9;  /* 0x100194b04 */
    *(uint64_t *)(frame + 0x198) = 0x1019560e0;  /* 0x100194b08 */
    *(uint64_t *)(frame + 0x194) = 0x69fc;  /* 0x100194b10 */
    *(uint64_t *)(frame + 0x188) = 0x1019560e0;  /* 0x100194b14 */
    *(uint64_t *)(frame + 0x184) = 0x69ff;  /* 0x100194b1c */
    *(uint64_t *)(frame + 0x178) = 0x1019560e0;  /* 0x100194b20 */
    *(uint64_t *)(frame + 0x174) = 0x6a02;  /* 0x100194b28 */
    *(uint64_t *)(frame + 0x168) = 0x1019560e0;  /* 0x100194b2c */
    *(uint64_t *)(frame + 0x164) = 0x6a05;  /* 0x100194b34 */
    *(uint64_t *)(frame + 0x158) = 0x1019560e0;  /* 0x100194b38 */
    *(uint64_t *)(frame + 0x154) = 0x6a08;  /* 0x100194b40 */
    *(uint64_t *)(frame + 0x148) = 0x1019560e0;  /* 0x100194b44 */
    *(uint64_t *)(frame + 0x144) = 0x6a0b;  /* 0x100194b4c */
    *(uint64_t *)(frame + 0x138) = 0x1019560e0;  /* 0x100194b50 */
    *(uint64_t *)(frame + 0x134) = 0x6a0e;  /* 0x100194b58 */
    *(uint64_t *)(frame + 0x128) = 0x1019560e0;  /* 0x100194b5c */
    *(uint64_t *)(frame + 0x124) = 0x6a11;  /* 0x100194b64 */
    *(uint64_t *)(frame + 0x118) = 0x1019560e0;  /* 0x100194b68 */
    *(uint64_t *)(frame + 0x114) = 0x6a15;  /* 0x100194b70 */
    *(uint64_t *)(frame + 0x108) = 0x1019560e0;  /* 0x100194b74 */
    *(uint64_t *)(frame + 0x104) = 0x6a18;  /* 0x100194b7c */
    *(uint64_t *)(frame + 0xf8) = 0x1019560e0;  /* 0x100194b80 */
    *(uint64_t *)(frame + 0xf4) = 0x6a1b;  /* 0x100194b88 */
    *(uint64_t *)(frame + 0xe8) = 0x1019560e0;  /* 0x100194b8c */
    *(uint64_t *)(frame + 0xe4) = 0x6a1e;  /* 0x100194b94 */
    *(uint64_t *)(frame + 0xd8) = 0x1019560e0;  /* 0x100194b98 */
    *(uint64_t *)(frame + 0xd4) = 0x6a23;  /* 0x100194ba0 */
    *(uint64_t *)(frame + 0xc8) = 0x1019560e0;  /* 0x100194ba4 */
    *(uint64_t *)(frame + 0xc4) = 0x6a26;  /* 0x100194bac */
    *(uint64_t *)(frame + 0xb8) = 0x1019560e0;  /* 0x100194bb0 */
    *(uint64_t *)(frame + 0xb4) = 0x6a29;  /* 0x100194bb8 */
    *(uint64_t *)(frame + 0xa8) = 0x1019560e0;  /* 0x100194bbc */
    *(uint64_t *)(frame + 0xa4) = 0x6a2c;  /* 0x100194bc4 */
    *(uint64_t *)(frame + 0x98) = 0x1019560e0;  /* 0x100194bc8 */
    *(uint64_t *)(frame + 0x94) = 0x6a30;  /* 0x100194bd0 */
    *(uint64_t *)(frame + 0x88) = 0x1019560e0;  /* 0x100194bd4 */
    *(uint64_t *)(frame + 0x84) = 0x6a33;  /* 0x100194bdc */
    *(uint64_t *)(frame + 0x78) = 0x1019560e0;  /* 0x100194be0 */
    *(uint64_t *)(frame + 0x74) = 0x6a36;  /* 0x100194be8 */
    *(uint64_t *)(frame + 0x68) = 0x1019560e0;  /* 0x100194bec */
    *(uint64_t *)(frame + 0x64) = 0x6a39;  /* 0x100194bf4 */
    *(uint64_t *)(frame + 0x58) = 0x1019560e0;  /* 0x100194c00 */
    *(uint64_t *)(frame + 0x54) = 0x6a3e;  /* 0x100194c08 */
    *(uint64_t *)(frame + 0x48) = 0x1019560e0;  /* 0x100194c0c */
    *(uint64_t *)(frame + 0x44) = 0x6a41;  /* 0x100194c14 */
    goto *(v8_34e4);  /* unresolved indirect jump */  /* 0x100194c1c */
    *(uint64_t *)(frame + 0xf34) = 0x1;  /* 0x100194c28 */
    goto *(0x8008ef7200194c5c);  /* unresolved indirect jump */  /* 0x100194c38 */
    *(uint64_t *)(frame + 0xf34) = 0x1;  /* 0x100194c48 */
    goto *(0x8008ef7200194c5c);  /* unresolved indirect jump */  /* 0x100194c58 */
    uint64_t v12_4ca0 = (0xeba8aba & ~ 0xa135bd93) + 0xeb3770d8 ^ 0xb01aeb8a | ~ 0x16c740 * (0xeba8aba & ~ 0xa135bd93) + 0xeb3770d8 ^ 0xb01aeb8a & ~ 0x16c740;  /* 0x100194ca0 */
    uint64_t v9_4cac = (0xeba8aba & ~ 0xa135bd93) + 0xeb3770d8 ^ 0xb01aeb8a | 0x16c740 madd (0xeba8aba & ~ 0xa135bd93) + 0xeb3770d8 ^ 0xb01aeb8a & 0x16c740;  /* 0x100194cac */
    *(uint64_t *)(frame + 0xf14) = (v9_4cac < 0xac8053b5 ? 1 : 0);  /* 0x100194cc0 */
    if ((v9_4cac < 0xac8053b5 ) goto L_100194cdc;  /* 0x100194cd8 */
    goto L_100194d24;  /* 0x100194cd8 */
    *(uint64_t *)(frame + 0xf04) = 0x0;  /* 0x100194d10 */
    goto L_100194d6c;  /* dispatch[0] */  /* 0x100194d20 */
    *(uint64_t *)(frame + 0xf04) = 0x0;  /* 0x100194d58 */
    goto L_100194d6c;  /* dispatch[0] */  /* 0x100194d68 */
    *(uint64_t *)(frame + 0xee4) = 0x1;  /* 0x100194d74 */
    goto L_100194d88;  /* dispatch[1] */  /* 0x100194d84 */
    *(uint8_t *)(0x101941dd0) = 0x64;  /* 0x100194da4 */
    *(uint8_t *)(0x101941dd0 + 0x1) = 0xffffff65;  /* 0x100194db0 */
    *(uint8_t *)(0x101941dd0 + 0x2) = 0x7e;  /* 0x100194dc8 */
    *(uint8_t *)(0x101941dd0 + 0x3) = 0x75;  /* 0x100194dd8 */
    *(uint8_t *)(0x101941dd0 + 0x4) = 0x67;  /* 0x100194de8 */
    *(uint8_t *)(0x101941dd0 + 0x5) = (0x58 & ~ 0x3f) | 0x27;  /* 0x100194e04 */
    *(uint8_t *)(0x101941dd0 + 0x6) = 0x65;  /* 0x100194e14 */
    *(uint8_t *)(0x101941dd0 + 0x7) = 0x72;  /* 0x100194e24 */
    *(uint8_t *)(0x101941dd0 + 0x8) = 0x5f;  /* 0x100194e30 */
    *(uint8_t *)(0x101941dd0 + 0x9) = 0x71;  /* 0x100194e44 */
    *(uint8_t *)(0x101941dd0 + 0xa) = 0x74;  /* 0x100194e54 */
    *(uint8_t *)(0x101941dd0 + 0xb) = (0xae & ~ 0xda) | 0x50;  /* 0x100194e70 */
    *(uint8_t *)(0x101941dd0 + 0xc) = 0x61;  /* 0x100194e80 */
    *(uint8_t *)(0x101941dd0 + 0xd) = (0x46 | ~ 0xda) & 0xfb;  /* 0x100194e9c */
    *(uint8_t *)(0x101941dd0 + 0xe) = 0x68;  /* 0x100194eac */
    *(uint8_t *)(0x101941dd0 + 0xf) = 0x65;  /* 0x100194ebc */
    *(uint8_t *)(0x101941dd0 + 0x10) = 0x74;  /* 0x100194ed4 */
    *(uint8_t *)(0x101941dd0 + 0x11) = (0xe8 | ~ 0x17) & 0x17;  /* 0x100194ef8 */
    *(uint8_t *)(0x10193f6d0) = 0x64;  /* 0x100194f0c */
    *(uint8_t *)(0x10193f6d0 + 0x1) = 0xcf;  /* 0x100194f2c */
    *(uint8_t *)(0x10193f6d0 + 0x2) = 0x7f;  /* 0x100194f3c */
    *(uint8_t *)(0x10193f6d0 + 0x3) = 0x75;  /* 0x100194f4c */
    *(uint8_t *)(0x10193f6d0 + 0x4) = (0x79 & ~ 0x1e) | 0x6;  /* 0x100194f68 */
    *(uint8_t *)(0x10193f6d0 + 0x5) = (0x28 & ~ 0xc2) | 0xc2 ^ 0xb5;  /* 0x100194f8c */
    *(uint8_t *)(0x10193f6d0 + 0x6) = 0x65;  /* 0x100194f9c */
    *(uint8_t *)(0x10193f6d0 + 0x7) = 0x90;  /* 0x100194fb4 */
    *(uint8_t *)(0x10193f6d0 + 0x8) = 0x74;  /* 0x100194fc0 */
    *(uint8_t *)(0x10193f6d0 + 0x9) = (0xd0 | ~ 0x46) & 0x6f;  /* 0x100194fdc */
    *(uint8_t *)(0x10193f6d0 + 0xa) = 0x7c;  /* 0x100194ff0 */
    *(uint8_t *)(0x10193f6d0 + 0xb) = 0x6c;  /* 0x100194ffc */
    *(uint64_t *)(frame + 0xec4) = 0x0;  /* 0x1001950a8 */
    goto L_10019a7f4;  /* dispatch[0] */  /* 0x1001950c4 */
    /* 0x1001950f0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xf84) = 0x1;  /* 0x100195128 */
    goto L_100195140;  /* dispatch[1] */  /* 0x10019513c */
    *(uint64_t *)(frame + 0xf74) = ((0x3cf55c36 / 0x919a4d49) + 0xbc4d2165 > 0x9cd1176f ? 1 : 0);  /* 0x100195178 */
    if (((0x3cf55c36 / 0x919a4d49) + 0xbc4d2165 > 0x9cd1176f ) goto L_10019518c;  /* 0x100195188 */
    goto L_100195144;  /* 0x100195188 */
    /* 0x1001951b4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xf54) = ((0xddf2f9c0 & ~ 0x726c8052) << 0x1 - 0xaf9e7992 >> 0x39 + 0x30c0c62c ^ 0x7df800f > 0x95dccc0a ? 1 : 0);  /* 0x1001951e4 */
    *(uint64_t *)(frame + 0xf44) = ((0x87373c72 | ~ 0x2e4aeeaf) | ~ 0xaf7ffeff + 0x2b0e4fe8 ^ 0x22b00100 & 0x6bf229a6 < 0x936a037c ? 1 : 0);  /* 0x10019524c */
    uint64_t v9_5254 = dispatch_table_1019c46c0[((0x87373c72 | ~ 0x2e4aeeaf) | ~ 0xaf7ffeff + 0x2b0e4fe8 ^ 0x22b00100 & 0x6bf229a6 < 0x936a037c ? 1 : 0)];  /* 0x100195254 */
    goto *(v9_5254);  /* unresolved indirect jump */  /* 0x10019525c */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x18)) */  /* 0x100195260 */
    *(uint64_t *)(frame + 0xf34) = ((0xca4d880e & ~ 0x82a36f4e) ^ 0xcd649700 + (0xca4d880e & ~ 0x82a36f4e) & 0xcd649700 == 0x5840a637 ? 1 : 0);  /* 0x1001952a8 */
    *(uint64_t *)(frame + 0xf24) = ((0xc5b71388 / 0xe3c090e3) | 0xc2301652 ^ 0x7319ef23 - 0x3f07cea6 < 0x1a3155c3 ? 1 : 0);  /* 0x1001952f4 */
    if (((0xc5b71388 / 0xe3c090e3) | 0xc2301652 ^ 0x7319ef23 - 0x3f07cea6 < 0x1a3155c3 ) goto L_1001952bc;  /* 0x100195304 */
    goto L_100195308;  /* 0x100195304 */
    _getpid();  /* 0x100195308 */
    *(uint64_t *)(frame + 0xf04) = 0x1;  /* 0x100195350 */
    *(uint64_t *)(frame + 0xef4) = ((0x9d9f76ff & ~ 0xbf0831b4 - 0xc036be4a) == 0xd3a91c0c ? 1 : 0);  /* 0x1001953b8 */
    if (((0x9d9f76ff & ~ 0xbf0831b4 - 0xc036be4a) == 0xd3a91c0c ) goto L_10019536c;  /* 0x1001953c8 */
    goto L_1001953cc;  /* 0x1001953c8 */
    *(uint64_t *)(frame + 0xee4) = (0 > 0x0 ? 1 : 0);  /* 0x1001953d4 */
    if ((0 > 0x0 ) goto L_1001953e8;  /* 0x1001953e4 */
    goto L_100195494;  /* 0x1001953e4 */
    *(uint64_t *)(frame + 0xed4) = 0x1;  /* 0x100195418 */
    /* 0x100195460: umull x8, w8, w9 */
    uint64_t v8_5474 = ((0x4bfd1e18 / 0x807f865f) | 0x771544b2 & 0xb3bbdd9c | (0x4bfd1e18 / 0x807f865f) | 0x771544b2 & ~ 0xb3bbdd9c >> 0x3e == 0x1cf213d7 ? 1 : 0);  /* 0x100195474 */
    *(uint64_t *)(frame + 0xec4) = v8_5474;  /* 0x100195478 */
    goto *(dispatch_1019c4730[v8_5474]);  /* table 1019c4730, 64 entries; first: 0x10019548c, 0x100195424, 0x100195504, 0x1001954fc, 0x100195504, 0x100195578 ... */  /* 0x100195488 */
    _kill(0, 0x9, a2);  /* 0x100195490 */
    *(uint64_t *)(frame + 0xea4) = ((0x8b458932 | ~ 0xffffffff414cfaf5) & 0xbf5d89b2 | ~ 0xa700867b < 0x21609b66 ? 1 : 0);  /* 0x1001954dc */
    if (((0x8b458932 | ~ 0xffffffff414cfaf5) & 0xbf5d89b2 | ~ 0xa700867b < 0x21609b66 ) goto L_1001954fc;  /* 0x1001954f8 */
    goto L_100195504;  /* 0x1001954f8 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x10)) = 0x0;  /* 0x100195500 */
    uint64_t v8_5558 = ((w28 & ~ 0x121d0000) | (0x121d0000 & ~ w28) ^ (w28 & ~ 0x9e9c8c53) | (0x9e9c8c53 & ~ w28) + 0xa9790000 < 0xf5680000 ? 1 : 0);  /* 0x100195558 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x10)) = 0x0;  /* 0x100195560 */
    *(uint64_t *)(frame + 0xe94) = v8_5558;  /* 0x100195564 */
    goto *(dispatch_1019c4750[v8_5558]);  /* table 1019c4750, 64 entries; first: 0x100195504, 0x100195578, 0x1001955cc, 0x1001955cc, 0x100195630, 0x1001955cc ... */  /* 0x100195574 */
    *(uint64_t *)(frame + 0xe74) = 0x0;  /* 0x1001955c0 */
    *(uint64_t *)(frame + 0xe64) = ((0x2e19182d6b080000 & ~ 0xa1460000) - (0xa1460000 & ~ 0x2e19182d6b080000) == 0x9da20000 ? 1 : 0);  /* 0x100195618 */
    uint64_t v8_5620 = dispatch_table_1019c4770[((0x2e19182d6b080000 & ~ 0xa1460000) - (0xa1460000 & ~ 0x2e19182d6b080000) == 0x9da20000 ? 1 : 0)];  /* 0x100195620 */
    goto *(v8_5620);  /* unresolved indirect jump */  /* 0x100195628 */
    goto L_1001958ac;  /* 0x10019562c */
L_100195630:;
    /* 0x100195658: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe44) = 0x1;  /* 0x100195670 */
    /* 0x100195690: eon w9, w8, w21 */
    uint64_t v8_56a8 = (a0 | ~ (0x94480208 | ~ 0xffeaeeba)) & ~ 0xde4a423a & ~ w22 | ~ (a0 | ~ (0x94480208 | ~ 0xffeaeeba)) & ~ 0xde4a423a | w22;  /* 0x1001956a8 */
    *(uint64_t *)(frame + 0xe34) = ((v8_56a8 & ~ w25) | ~ (w25 | ~ v8_56a8) >= 0xab4f0000 ? 1 : 0);  /* 0x1001956c8 */
    if (((v8_56a8 & ~ w25) | ~ (w25 | ~ v8_56a8) >= 0xab4f0000 ) goto L_100195674;  /* 0x1001956d8 */
    goto L_1001956dc;  /* 0x1001956d8 */
    _nanosleep(*(uint64_t *)(frame + 0x10), *(uint64_t *)(frame + 0x10), a2);  /* 0x1001956e4 */
    *(uint64_t *)(frame + 0xe14) = ((0x76f4fff9 | ~ 0x90250000) + 0xbf640000 > 0x240d0000 ? 1 : 0);  /* 0x100195738 */
    *(uint64_t *)(frame + 0xe04) = 0;  /* 0x10019573c */
    goto *(0x8008ef7200195750);  /* unresolved indirect jump */  /* 0x10019574c */
    *(uint64_t *)(frame + 0xdf4) = (0 == 0x0 ? 1 : 0);  /* 0x100195758 */
    if ((0 == 0x0 ) goto L_10019576c;  /* 0x100195768 */
    goto L_100195940;  /* 0x100195768 */
    /* 0x100195794: umull x8, w8, w9 */
    uint64_t v8_57ac = (0x1ffad300 & ~ 0x86285ce0 - 0xb9cd62e0) >> 0x0 + 0x178e0000 - (0x178e0000 & (0x1ffad300 & ~ 0x86285ce0 - 0xb9cd62e0) >> 0x0);  /* 0x1001957ac */
    *(uint64_t *)(frame + 0xde4) = ((v8_57ac - 0xd3230000) - 0xd8140000 + 0xd3230000 > 0x71460000 ? 1 : 0);  /* 0x1001957dc */
    *(uint64_t *)(frame + 0xdd4) = ((0x95f90000 & ~ w24) - (w24 & ~ 0x95f90000) < 0xc9700000 ? 1 : 0);  /* 0x100195828 */
    if (((0x95f90000 & ~ w24) - (w24 & ~ 0x95f90000) < 0xc9700000 ) goto L_10019583c;  /* 0x100195838 */
    goto L_1001957e0;  /* 0x100195838 */
    ___error(0, *(uint64_t *)(frame + 0x10), a2);  /* 0x10019583c */
    *(uint64_t *)(frame + 0xdc4) = 0x0;  /* 0x100195898 */
    goto L_1001958ac;  /* dispatch[0] */  /* 0x1001958a8 */
L_1001958ac:;
    uint64_t v9_58ec = (0xcb295021 / 0x3b52f434) | 0x51040000 & ~ (0xcb295021 / 0x3b52f434) & ~ 0x51040000 | 0x96370000 & ~ w23 * (w23 & ~ (0xcb295021 / 0x3b52f434) | 0x51040000 & ~ (0xcb295021 / 0x3b52f434) & ~ 0x51040000 | 0x96370000);  /* 0x1001958ec */
    uint64_t v8_58f8 = (0xcb295021 / 0x3b52f434) | 0x51040000 & ~ (0xcb295021 / 0x3b52f434) & ~ 0x51040000 | 0x96370000 | w23 madd (0xcb295021 / 0x3b52f434) | 0x51040000 & ~ (0xcb295021 / 0x3b52f434) & ~ 0x51040000 | 0x96370000 & w23;  /* 0x1001958f8 */
    *(uint64_t *)(frame + 0xdb4) = (v8_58f8 < 0xf880000 ? 1 : 0);  /* 0x100195910 */
    if ((v8_58f8 < 0xf880000 ) goto L_10019562c;  /* 0x100195920 */
    goto L_100195924;  /* 0x100195920 */
    *(uint64_t *)(frame + 0xd84) = ((*(uint32_t *)(0)) == 0x0 ? 1 : 0);  /* 0x10019592c */
    if (((*(uint32_t *)(0)) == 0x0 ) goto L_100195630;  /* 0x10019593c */
    goto L_100195940;  /* 0x10019593c */
    *(uint64_t *)(frame + 0xd74) = ((0xf525b737 | ~ 0x42550000) < 0x1c990000 ? 1 : 0);  /* 0x100195994 */
    *(uint64_t *)(frame + 0xd64) = ((0xe65c85da & ~ 0x7f7baeb8) - 0xdf30000 madd 0xd21c0000 > 0xf570000 ? 1 : 0);  /* 0x1001959e0 */
    if (((0xe65c85da & ~ 0x7f7baeb8) - 0xdf30000 madd 0xd21c0000 > 0xf570000 ) goto L_1001950c8;  /* 0x1001959f0 */
    goto L_100195998;  /* 0x1001959f0 */
    *(uint64_t *)(frame + 0xca4) = *(uint32_t *)(frame + 0x38);  /* 0x1001959fc */
    goto *(dispatch_1019c4860[*(uint32_t *)(frame + 0x38)]);  /* table 1019c4860, 64 entries; first: 0x100198cf8, 0x100195b0c, 0x100195b80, 0x100195b80, 0x100195b80, 0x100195bcc ... */  /* 0x100195a0c */
    uint64_t v8_5a58 = (0x1d490000 & ~ (0x27911af3 / 0xe2293cde)) | (0x27911af3 / 0xe2293cde) & ~ 0x1d490000 ^ 0xf3f80000 | ~ (0x27911af3 / 0xe2293cde) | ~ 0xeeb10000;  /* 0x100195a58 */
    *(uint64_t *)(frame + 0xcf4) = ((v8_5a58 + 0x1d73f0000) > 0x83690000 ? 1 : 0);  /* 0x100195a8c */
    *(uint64_t *)(frame + 0xce4) = 0x0;  /* 0x100195ae0 */
    goto L_100195af4;  /* dispatch[0] */  /* 0x100195af0 */
    *(uint64_t *)(frame + 0xca4) = *(uint32_t *)(frame + 0x38);  /* 0x100195af8 */
    goto *(dispatch_1019c4860[*(uint32_t *)(frame + 0x38)]);  /* table 1019c4860, 64 entries; first: 0x100198cf8, 0x100195b0c, 0x100195b80, 0x100195b80, 0x100195b80, 0x100195bcc ... */  /* 0x100195b08 */
    *(uint64_t *)(frame + 0xc94) = 0x0;  /* 0x100195b64 */
    *(uint64_t *)(frame + 0xc84) = 0x1;  /* 0x100195bb8 */
    goto L_100195bcc;  /* dispatch[1] */  /* 0x100195bc8 */
    _objc_end_catch(0, *(uint64_t *)(frame + 0x10), a2);  /* 0x100195bcc */
    goto L_100198cf8;  /* 0x100195bd0 */
L_100195bd4:;
    *(uint64_t *)(frame + 0x934) = ((0xe22f0d53 / 0x6455fd3d) madd 0x2c920000 > 0xd9230000 ? 1 : 0);  /* 0x100195c0c */
    if (((0xe22f0d53 / 0x6455fd3d) madd 0x2c920000 > 0xd9230000 ) goto L_100195c24;  /* 0x100195c1c */
    goto L_100195c20;  /* 0x100195c1c */
    goto L_100198d5c;  /* 0x100195c20 */
L_100195c24:;
    uint64_t t_5c24 = sub_1001850e0(0, *(uint64_t *)(frame + 0x10), a2, a3, a4, a5);  /* 0x100195c24 */
L_100195c28:;
    *(uint64_t *)(frame + 0x1724) = ((0x95040000 & ~ 0x13ba664f49a35440) | (0x13ba664f49a35440 & ~ 0x95040000) * 0x650e0000 > 0x1ab80000 ? 1 : 0);  /* 0x100195c8c */
    uint64_t v8_5c94 = dispatch_table_1019c4150[((0x95040000 & ~ 0x13ba664f49a35440) | (0x13ba664f49a35440 & ~ 0x95040000) * 0x650e0000 > 0x1ab80000 ? 1 : 0)];  /* 0x100195c94 */
    goto *(v8_5c94);  /* unresolved indirect jump */  /* 0x100195c9c */
    /* 0x100195ce4: umull x9, w8, w9 */
    uint64_t v9_5d00 = (0x3f4b0000 < (0xbb0c9fe6 / 0x9a59ab5b) * 0x6c7d0000 | a0 madd (0xbb0c9fe6 / 0x9a59ab5b) * 0x6c7d0000 & a0 - 0x2f300000 + 0x2f300000 ? 1 : 0);  /* 0x100195d00 */
    *(uint64_t *)(frame + 0x1714) = v9_5d00;  /* 0x100195d08 */
    goto *(dispatch_1019c4160[v9_5d00]);  /* table 1019c4160, 46 entries; first: 0x100195d1c, 0x100195ca4, 0x100195d88, 0x100195e84, 0x100195df0, 0x100195e84 ... */  /* 0x100195d18 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x10)) */  /* 0x100195d1c */
    *(uint64_t *)(frame + 0x16e4) = ((0x382d3128 | ~ 0xf255cab8) | ~ 0xfa7dfbb8 ^ 0x4130000 madd 0xcf360000 > 0xc0a80000 ? 1 : 0);  /* 0x100195d74 */
    if (((0x382d3128 | ~ 0xf255cab8) | ~ 0xfa7dfbb8 ^ 0x4130000 madd 0xcf360000 > 0xc0a80000 ) goto L_100195e84;  /* 0x100195d84 */
    goto L_100195d88;  /* 0x100195d84 */
L_100195d88:;
    uint64_t v23_5dd4 = ((0x469b93c0 / 0xc6973211) ^ 0xefed0000 + 0x1d210000 - (0x1d210000 & (0x469b93c0 / 0xc6973211) ^ 0xefed0000) | 0x910d0000 == 0xf8250000 ? 1 : 0);  /* 0x100195dd4 */
    _getpid();  /* 0x100195dd8 */
    *(uint64_t *)(frame + 0x16d4) = v23_5dd4;  /* 0x100195ddc */
    goto *(dispatch_1019c4180[v23_5dd4]);  /* table 1019c4180, 42 entries; first: 0x100195df0, 0x100195e84, 0x100195ff0, 0x100195e10, 0x100195e8c, 0x100195f14 ... */  /* 0x100195dec */
    *(uint64_t *)(frame + 0x16c4) = (0 > 0x0 ? 1 : 0);  /* 0x100195dfc */
    if ((0 > 0x0 ) goto L_100195e10;  /* 0x100195e0c */
    goto L_100195ff0;  /* 0x100195e0c */
    /* 0x100195e2c: umull x8, w8, w9 */
    uint64_t v8_5e6c = ((0x29710000 & ~ 0x141c7802e) | (0x141c7802e & ~ 0x29710000) ^ (0x29710000 & ~ 0xee580000) | (0xee580000 & ~ 0x29710000) == 0xdd320000 ? 1 : 0);  /* 0x100195e6c */
    *(uint64_t *)(frame + 0x16b4) = v8_5e6c;  /* 0x100195e70 */
    goto *(dispatch_1019c41a0[v8_5e6c]);  /* table 1019c41a0, 38 entries; first: 0x100195e8c, 0x100195f14, 0x100195f14, 0x100195f24, 0x100195f94, 0x100195f94 ... */  /* 0x100195e80 */
    _getpid();  /* 0x100195e84 */
    goto L_100195d88;  /* 0x100195e88 */
L_100195e8c:;
    uint64_t v9_5ed0 = 0x52380000 & ~ (0xb3d38353 / 0x575fa819) | 0xdee40000 madd (0xb3d38353 / 0x575fa819) & 0xdee40000 ^ 0x52380000 - 0x52380000;  /* 0x100195ed0 */
    uint64_t v23_5ef0 = ((0xb3d38353 / 0x575fa819) | 0xdee40000 madd (0xb3d38353 / 0x575fa819) & 0xdee40000 + 0x3e670000 + v9_5ed0 < 0x718f0000 ? 1 : 0);  /* 0x100195ef0 */
    _kill(0, 0x0, a2);  /* 0x100195efc */
    *(uint64_t *)(frame + 0x16a4) = v23_5ef0;  /* 0x100195f00 */
    goto *(dispatch_1019c41b0[v23_5ef0]);  /* table 1019c41b0, 36 entries; first: 0x100195f14, 0x100195f24, 0x100195f94, 0x100195f94, 0x100195f94, 0x100195ff0 ... */  /* 0x100195f10 */
    _kill(0, 0x0, a2);  /* 0x100195f1c */
    goto L_100195e8c;  /* 0x100195f20 */
L_100195f24:;
    /* 0x100195f60: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1684) = 0x1;  /* 0x100195f78 */
    *(uint64_t *)(frame + 0x1674) = 0x1;  /* 0x100195fdc */
    goto L_100195ff0;  /* dispatch[1] */  /* 0x100195fec */
    *(uint64_t *)(frame + 0x1654) = ((0xf3c80000 | ~ (0x366892fe | ~ 0x16326032)) madd (0xf3c80000 & ~ (0x366892fe | ~ 0x16326032)) != 0x3ec60000 ? 1 : 0);  /* 0x100196040 */
    *(uint64_t *)(frame + 0x1644) = 0x0;  /* 0x100196090 */
    goto L_10019604c;  /* dispatch[0] */  /* 0x1001960a0 */
    *(uint64_t *)(0) = 0x8e7a461a;  /* 0x1001960b4 */
    /* 0x1001960e8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1614) = ((0x6fffdf3f >> 0x8e7a461a) + (0x38ee461a & ~ (0x6fffdf3f >> 0x8e7a461a) ^ 0x38ee461a - 0x38ee461a) < 0x8bb461a ? 1 : 0);  /* 0x100196118 */
    *(uint64_t *)(frame + 0x1604) = ((0xfffffffffe5f7e1f | w25) madd (0xfffffffffe5f7e1f & w25) + 0x9072461a < 0xc05461a ? 1 : 0);  /* 0x100196170 */
    if (((0xfffffffffe5f7e1f | w25) madd (0xfffffffffe5f7e1f & w25) + 0x9072461a < 0xc05461a ) goto L_10019611c;  /* 0x100196180 */
    goto L_100196184;  /* 0x100196180 */
    _nanosleep(0, 0, a2);  /* 0x10019618c */
    /* 0x1001961bc: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x15d4) = ((0x81b4461a | (0x8dee461a >> 0x8e7a461a) + (0x8dee461a >> 0x8e7a461a - 0xe19d56c)) != 0x8f6a461a ? 1 : 0);  /* 0x1001961e8 */
    uint64_t v8_61f0 = dispatch_table_1019c4220[((0x81b4461a | (0x8dee461a >> 0x8e7a461a) + (0x8dee461a >> 0x8e7a461a - 0xe19d56c)) != 0x8f6a461a ? 1 : 0)];  /* 0x1001961f0 */
    goto *(v8_61f0);  /* unresolved indirect jump */  /* 0x1001961f8 */
    *(uint64_t *)(frame + 0x15c4) = ((0x946350a8 / 0x4decea64) + 0xe6e8461a & ~ 0xd8c875bc ^ 0xb49f461a < 0x3d11461a ? 1 : 0);  /* 0x100196240 */
    if (((0x946350a8 / 0x4decea64) + 0xe6e8461a & ~ 0xd8c875bc ^ 0xb49f461a < 0x3d11461a ) goto L_1001961fc;  /* 0x100196250 */
    goto L_100196254;  /* 0x100196250 */
    *(uint64_t *)(frame + 0x15a4) = (0 == 0x8e7a461a ? 1 : 0);  /* 0x10019625c */
    if ((0 == 0x8e7a461a ) goto L_100196270;  /* 0x10019626c */
    goto L_10019640c;  /* 0x10019626c */
    *(uint64_t *)(frame + 0x1594) = 0x8e7a461a;  /* 0x100196274 */
    goto *(0x8008ef720019628c);  /* unresolved indirect jump */  /* 0x100196284 */
    uint64_t t_6288 = (uint64_t)___error(0, 0, a2);  /* 0x100196288 */
    uint64_t t_628c = (uint64_t)___error(t_6288, 0, a2);  /* 0x10019628c */
    *(uint64_t *)(frame + 0x1584) = 0;  /* 0x100196294 */
    goto *(0x8008ef72001962a8);  /* unresolved indirect jump */  /* 0x1001962a4 */
    *(uint64_t *)(frame + 0x1564) = ((0x17f7fc71b & ~ 0x17f69c301) + 0xbb7c461a ^ 0x4058461a < 0x80a9461a ? 1 : 0);  /* 0x1001962f8 */
    if (((0x17f7fc71b & ~ 0x17f69c301) + 0xbb7c461a ^ 0x4058461a < 0x80a9461a ) goto L_10019630c;  /* 0x100196308 */
    goto L_10019630c;  /* 0x100196308 */
    *(uint64_t *)(frame + 0x1554) = ((0xd8f6bf7f & ~ (w28 ^ 0xd8f6bf7f)) | 0x69ec461a + 0x8d6b461a > 0xf014461a ? 1 : 0);  /* 0x100196350 */
    if (((0xd8f6bf7f & ~ (w28 ^ 0xd8f6bf7f)) | 0x69ec461a + 0x8d6b461a > 0xf014461a ) goto L_10019630c;  /* 0x100196360 */
    goto L_100196364;  /* 0x100196360 */
    *(uint64_t *)(frame + 0x1534) = ((0x2674fb27 & ~ 0x931c461a - 0xdbddb864) ^ 0xe4c1461a > 0x97b7461a ? 1 : 0);  /* 0x1001963c0 */
    *(uint64_t *)(frame + 0x1524) = ((w22 - (w22 + w24)) > 0x612b461a ? 1 : 0);  /* 0x1001963dc */
    if (((w22 - (w22 + w24)) > 0x612b461a ) goto L_1001963f0;  /* 0x1001963ec */
    goto L_1001963c4;  /* 0x1001963ec */
    *(uint64_t *)(frame + 0x1514) = ((*(uint32_t *)(t_628c)) == 0x8e7a461a ? 1 : 0);  /* 0x1001963f8 */
    if (((*(uint32_t *)(t_628c)) == 0x8e7a461a ) goto L_100196184;  /* 0x100196408 */
    goto L_10019640c;  /* 0x100196408 */
    goto L_100195c28;  /* 0x100196410 */
L_100196414:;
    /* 0x100196434: umull x8, w8, w9 */
    uint64_t v9_645c = 0xb997461a & ~ (0xf7c4461a & ~ (0x7071355a / 0xa1701e66) >> 0x8e7a461a) & ~ (0x7071355a / 0xa1701e66) >> 0x8e7a461a & ~ 0xf7c4461a;  /* 0x10019645c */
    uint64_t v8_6460 = 0xb997461a | ~ (0xf7c4461a & ~ (0x7071355a / 0xa1701e66) >> 0x8e7a461a) & ~ (0x7071355a / 0xa1701e66) >> 0x8e7a461a & ~ 0xf7c4461a;  /* 0x100196460 */
    *(uint64_t *)(frame + 0x1db4) = ((v9_645c + v8_6460) == 0x47e7461a ? 1 : 0);  /* 0x100196478 */
    if (((v9_645c + v8_6460) == 0x47e7461a ) goto L_1001964f4;  /* 0x100196488 */
    goto L_10019648c;  /* 0x100196488 */
L_10019648c:;
    /* 0x1001964c4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1da4) = ((0x11b31cd79 | w24) madd (0x11b31cd79 & w24) >> 0x8e7a461a & 0x8e7a461a < 0x8ac4461a ? 1 : 0);  /* 0x1001964e0 */
    if (((0x11b31cd79 | w24) madd (0x11b31cd79 & w24) >> 0x8e7a461a & 0x8e7a461a < 0x8ac4461a ) goto L_1001964f8;  /* 0x1001964f0 */
    goto L_1001964f4;  /* 0x1001964f0 */
    goto L_10019648c;  /* 0x1001964f4 */
L_1001964f8:;
    *(uint64_t *)(frame + 0x1d94) = ((0 + 0x8e7a461a) == 0x8e7a461a ? 1 : 0);  /* 0x100196504 */
    if (((0 + 0x8e7a461a) == 0x8e7a461a ) goto L_100196748;  /* 0x100196514 */
    goto L_100196518;  /* 0x100196514 */
    *(uint64_t *)(frame + 0x28) = 0;  /* 0x100196518 */
    *(uint64_t *)(frame + 0x1d74) = 0;  /* 0x10019651c */
    goto *(0x8008ef7200196530);  /* unresolved indirect jump */  /* 0x10019652c */
L_100196530:;
    uint64_t v9_657c = (0x214655b6 & ~ 0x221eb452) | w25 madd (0x214655b6 & ~ 0x221eb452) & w25 + 0xb615461a | ~ 0xd6e70000 * (0x214655b6 & ~ 0x221eb452) | w25 madd (0x214655b6 & ~ 0x221eb452) & w25 + 0xb615461a & ~ 0xd6e70000;  /* 0x10019657c */
    uint64_t v8_6588 = (0x214655b6 & ~ 0x221eb452) | w25 madd (0x214655b6 & ~ 0x221eb452) & w25 + 0xb615461a | 0xd6e70000 madd (0x214655b6 & ~ 0x221eb452) | w25 madd (0x214655b6 & ~ 0x221eb452) & w25 + 0xb615461a & 0xd6e70000;  /* 0x100196588 */
    /* ldr x1, [x280] (untracked base) */
    _strcmp(0x1900e561a, x0);  /* 0x1001965a8 */
    *(uint64_t *)(frame + 0x1d64) = (v8_6588 > 0xcaeb461a ? 1 : 0);  /* 0x1001965ac */
    if ((v8_6588 > 0xcaeb461a ) goto L_1001965d4;  /* 0x1001965bc */
    goto L_1001965c0;  /* 0x1001965bc */
    /* ldr x1, [x280] (untracked base) */
    _strcmp(0x1900e561a, x0);  /* 0x1001965cc */
    goto L_100196530;  /* 0x1001965d0 */
L_1001965d4:;
    *(uint64_t *)(frame + 0x1d44) = 0x8e7a461a;  /* 0x1001965d8 */
    uint64_t v8_6614 = (0x7f386bda / 0x5ba66da4) | a0 madd (0x7f386bda / 0x5ba66da4) & a0 & ~ 0xd8c875bc - (0xd8c875bc & ~ (0x7f386bda / 0x5ba66da4) | a0 madd (0x7f386bda / 0x5ba66da4) & a0);  /* 0x100196614 */
    *(uint64_t *)(frame + 0x1d34) = (v8_6614 != 0x705a461a ? 1 : 0);  /* 0x100196628 */
    if ((v8_6614 != 0x705a461a ) goto L_10019663c;  /* 0x100196638 */
    goto L_1001965dc;  /* 0x100196638 */
    *(uint64_t *)(frame + 0x1d24) = (0 == 0x8e7a461a ? 1 : 0);  /* 0x100196644 */
    if ((0 == 0x8e7a461a ) goto L_100196658;  /* 0x100196654 */
    goto L_100196414;  /* 0x100196654 */
    *(uint64_t *)(frame + 0x1d14) = ((0xd9a60f53 / 0x23a63b44) * 0x9fb0461a | ~ 0xf768461a ^ 0x459f461a < 0xad93461a ? 1 : 0);  /* 0x1001966ac */
    if (((0xd9a60f53 / 0x23a63b44) * 0x9fb0461a | ~ 0xf768461a ^ 0x459f461a < 0xad93461a ) goto L_1001966c0;  /* 0x1001966bc */
    goto L_1001966c0;  /* 0x1001966bc */
    *(uint64_t *)(frame + 0x1d04) = 0x0;  /* 0x100196708 */
    goto L_10019671c;  /* dispatch[0] */  /* 0x100196718 */
    *(uint64_t *)(frame + 0x1ce4) = (0 < 0x8e7a461a ? 1 : 0);  /* 0x100196728 */
    if ((0 < 0x8e7a461a ) goto L_10019673c;  /* 0x100196738 */
    goto L_100196748;  /* 0x100196738 */
    uint64_t t_6744 = sub_100008000(0x1900e561a, x0, a2, a3, a4, a5);  /* 0x100196744 */
    uint64_t t_6778 = sub_1001badf4(t_6744, x0, a2, a3, a4, a5);  /* 0x100196778 */
    *(uint64_t *)(frame + 0x1c94) = 0x1;  /* 0x1001967c4 */
    goto L_1001975d8;  /* dispatch[1] */  /* 0x1001967d8 */
    *(uint64_t *)(frame + 0xc04) = 0x1;  /* 0x100196824 */
    goto L_10019683c;  /* dispatch[1] */  /* 0x100196834 */
    *(uint64_t *)(frame + 0xbf4) = ((0x46b845880e72cbf & dispatch_table_1019c4880[0x1]) < 0x71a4461a ? 1 : 0);  /* 0x10019688c */
    if (((0x46b845880e72cbf & dispatch_table_1019c4880[0x1]) < 0x71a4461a ) goto L_1001968a0;  /* 0x10019689c */
    goto L_10019683c;  /* 0x10019689c */
    *(uint64_t *)(frame + 0xbd4) = 0x1;  /* 0x1001968f8 */
    goto L_100196980;  /* dispatch[1] */  /* 0x100196908 */
L_10019690c:;
    uint64_t v8_6944 = (0xbd04461a & ~ (0x25be282 | ~ 0xf6fd47b5)) + (0xb954461a & ~ (0xbd04461a & ~ (0x25be282 | ~ 0xf6fd47b5)) ^ 0xb954461a - 0xb954461a);  /* 0x100196944 */
    /* indirect call through 0xf12461a */  /* 0x100196964 */
    _getpid();  /* 0x100196968 */
    *(uint64_t *)(frame + 0xbc4) = ((v8_6944 | 0x62a9461a) != 0x52e9461a ? 1 : 0);  /* 0x10019696c */
    if (((v8_6944 | 0x62a9461a) != 0x52e9461a ) goto L_10019698c;  /* 0x10019697c */
    goto L_100196980;  /* 0x10019697c */
    /* indirect call through 0xf12461a */  /* 0x100196980 */
    _getpid();  /* 0x100196984 */
    goto L_10019690c;  /* 0x100196988 */
L_10019698c:;
    uint64_t v8_69d8 = (0x14c4461a & ~ 0xb9ae69ff) | (0xb9ae69ff & ~ 0x14c4461a) ^ (0x14c4461a & ~ 0x2b01461a) | (0x2b01461a & ~ 0x14c4461a) | 0x302461a;  /* 0x1001969d8 */
    *(uint64_t *)(frame + 0xba4) = ((v8_69d8 & 0xa31a461a) < 0xdda4461a ? 1 : 0);  /* 0x1001969f8 */
    if (((v8_69d8 & 0xa31a461a) < 0xdda4461a ) goto L_100196a1c;  /* 0x100196a18 */
    goto L_100196a1c;  /* 0x100196a18 */
    uint64_t v8_6a54 = (0x92e8f7db / 0x68c3fbaa) + (0x4ab5461a | ~ (0x92e8f7db / 0x68c3fbaa)) + 0x8e7a461a | 0xf1f0461a + (w28 - (w28 & ~ (0x92e8f7db / 0x68c3fbaa) + (0x4ab5461a | ~ (0x92e8f7db / 0x68c3fbaa)) + 0x8e7a461a | 0xf1f0461a ^ w28));  /* 0x100196a54 */
    *(uint64_t *)(frame + 0xb94) = (v8_6a54 == 0xfe8b461a ? 1 : 0);  /* 0x100196a68 */
    if ((v8_6a54 == 0xfe8b461a ) goto L_100196a1c;  /* 0x100196a78 */
    goto L_100196a7c;  /* 0x100196a78 */
    *(uint64_t *)(frame + 0xb84) = (0 > 0x8e7a461a ? 1 : 0);  /* 0x100196a84 */
    if ((0 > 0x8e7a461a ) goto L_100196aa0;  /* 0x100196a9c */
    goto L_100196c3c;  /* 0x100196a9c */
    /* 0x100196aec: umull x9, w8, w9 */
    uint64_t v8_6b08 = (0xdcf7461a != (0x78e461a >> 0x8e7a461a) + (0xa09a8e33fd8e00d & ~ 0xe077461a - 0x141351c71f888624) - (0x78e461a >> 0x8e7a461a) ? 1 : 0);  /* 0x100196b08 */
    *(uint64_t *)(frame + 0xb74) = v8_6b08;  /* 0x100196b0c */
    goto *(dispatch_1019c4940[v8_6b08]);  /* table 1019c4940, 50 entries; first: 0x100196b20, 0x100196b2c, 0x100196b4c, 0x100196b2c, 0x100196bc4, 0x100196bc4 ... */  /* 0x100196b1c */
    uint64_t t_6b28 = (uint64_t)_kill(0, 0x8e7a461a, a2);  /* 0x100196b28 */
    _kill(0, 0x8e7a461a, a2);  /* 0x100196b34 */
    *(uint64_t *)(frame + 0xb64) = 0;  /* 0x100196b38 */
    goto *(0x8008ef7200196b4c);  /* unresolved indirect jump */  /* 0x100196b48 */
    /* 0x100196b90: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xb44) = (0xdc49461a < (0x11ab461a >> 0x8e7a461a) + (0x11ab461a >> 0x8e7a461a - 0x91f69546) ? 1 : 0);  /* 0x100196bb0 */
    uint64_t v8_6c00 = (0xabe9461a & ~ 0xfffffffff13cb861) | (0xfffffffff13cb861 & ~ 0xabe9461a) ^ (0xabe9461a & ~ 0x41f0461a) | (0x41f0461a & ~ 0xabe9461a);  /* 0x100196c00 */
    *(uint64_t *)(frame + 0xb34) = ((v8_6c00 | ~ (0xfffffffff13cb861 | ~ 0x41f0461a)) + 0x8d0e461a > 0x3a02461a ? 1 : 0);  /* 0x100196c28 */
    if (((v8_6c00 | ~ (0xfffffffff13cb861 | ~ 0x41f0461a)) + 0x8d0e461a > 0x3a02461a ) goto L_100196c3c;  /* 0x100196c38 */
    goto L_100196bc4;  /* 0x100196c38 */
    *(uint64_t *)(frame + 0xb14) = ((0x1f13dc8bc | ~ 0x51db461a) & ~ 0xc24018 < 0xb713461a ? 1 : 0);  /* 0x100196c98 */
    *(uint64_t *)(frame + 0xb04) = ((0x810084f1 & ~ 0x4b16c2eb) ^ 0xa042461a + (0x810084f1 & ~ 0x4b16c2eb) & 0xa042461a - 0xe666461a != 0x7ab7461a ? 1 : 0);  /* 0x100196cf0 */
    uint64_t v8_6cf8 = dispatch_table_1019c4990[((0x810084f1 & ~ 0x4b16c2eb) ^ 0xa042461a + (0x810084f1 & ~ 0x4b16c2eb) & 0xa042461a - 0xe666461a != 0x7ab7461a ? 1 : 0)];  /* 0x100196cf8 */
    goto *(v8_6cf8);  /* unresolved indirect jump */  /* 0x100196d00 */
    *(uint64_t *)(frame + 0xae4) = ((0xefde5e9f & ~ 0xec9a5c87) * 0x3d0c461a > 0x9e16461a ? 1 : 0);  /* 0x100196d5c */
    if (((0xefde5e9f & ~ 0xec9a5c87) * 0x3d0c461a > 0x9e16461a ) goto L_100196d80;  /* 0x100196d74 */
    goto L_100196d78;  /* 0x100196d74 */
    *(uint64_t *)(0x8e7a461a) = *(uint32_t *)(0x19008f61a);  /* 0x100196d7c */
    uint64_t v9_6db4 = (0x6f01461a & ~ 0x7c8d8c77bf01772e - 0x6f01461a + 0x7c8d8c77d0003134) & ~ 0xe7e3461a * (0xe7e3461a & ~ (0x6f01461a & ~ 0x7c8d8c77bf01772e - 0x6f01461a + 0x7c8d8c77d0003134));  /* 0x100196db4 */
    uint64_t v8_6dc0 = (0x6f01461a & ~ 0x7c8d8c77bf01772e - 0x6f01461a + 0x7c8d8c77d0003134) | 0xe7e3461a madd (0x6f01461a & ~ 0x7c8d8c77bf01772e - 0x6f01461a + 0x7c8d8c77d0003134) & 0xe7e3461a;  /* 0x100196dc0 */
    *(uint64_t *)(0x8e7a461a) = *(uint32_t *)(0x19008f61a);  /* 0x100196dd8 */
    *(uint64_t *)(frame + 0xad4) = (v8_6dc0 < 0xf5170000 ? 1 : 0);  /* 0x100196ddc */
    if ((v8_6dc0 < 0xf5170000 ) goto L_100196df0;  /* 0x100196dec */
    goto L_100196d78;  /* 0x100196dec */
    /* 0x100196e14: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xab4) = ((0xd6fbbe9d >> (*(uint32_t *)(0x19008f61a))) madd 0x13410000 < 0x7d0000 ? 1 : 0);  /* 0x100196e40 */
    *(uint64_t *)(frame + 0xaa4) = ((0x2e2320f4 / 0x575d259f) | 0xb91e0000 + (0x3bd20000 | ~ (0x2e2320f4 / 0x575d259f) | 0xb91e0000) == 0xdae60000 ? 1 : 0);  /* 0x100196e94 */
    uint64_t v8_6e9c = dispatch_table_1019c49d0[((0x2e2320f4 / 0x575d259f) | 0xb91e0000 + (0x3bd20000 | ~ (0x2e2320f4 / 0x575d259f) | 0xb91e0000) == 0xdae60000 ? 1 : 0)];  /* 0x100196e9c */
    goto *(v8_6e9c);  /* unresolved indirect jump */  /* 0x100196ea4 */
    ___error(0, 0x8e7a461a, a2);  /* 0x100196ea8 */
    goto L_1001970e8;  /* 0x100196eac */
L_100196eb0:;
    uint64_t v8_6f10 = ((0xc4150000 & ~ (0x5dde0fb8 / 0x433a8284) | 0xac2b0000 madd (0x5dde0fb8 / 0x433a8284) & 0xac2b0000 & ~ 0x4a020000) > 0x9da40000 ? 1 : 0);  /* 0x100196f10 */
    *(uint64_t *)(frame + 0xa84) = v8_6f10;  /* 0x100196f14 */
    goto *(dispatch_1019c49e0[v8_6f10]);  /* table 1019c49e0, 30 entries; first: 0x100196f28, 0x100196f34, 0x100196fa0, 0x100196f28, 0x100197028, 0x100197028 ... */  /* 0x100196f24 */
    _nanosleep(0x8e7a461a, 0x8e7a461a, a2);  /* 0x100196f30 */
    _nanosleep(0x8e7a461a, 0x8e7a461a, a2);  /* 0x100196f88 */
    *(uint64_t *)(frame + 0xa74) = ((0x9650097c / 0x3f05566) - 0xcae10000 - 0x39b60000 + 0xcae10000 | 0xa3200000 == 0x8c0b0000 ? 1 : 0);  /* 0x100196f8c */
    uint64_t v8_6f94 = dispatch_table_1019c49f0[((0x9650097c / 0x3f05566) - 0xcae10000 - 0x39b60000 + 0xcae10000 | 0xa3200000 == 0x8c0b0000 ? 1 : 0)];  /* 0x100196f94 */
    goto *(v8_6f94);  /* unresolved indirect jump */  /* 0x100196f9c */
    uint64_t v8_6ff8 = (0xe1a0000 & ~ (0x8e584b85 & ~ 0xb19ebe94) madd 0x36d80000) | (0x8e584b85 & ~ 0xb19ebe94) madd 0x36d80000 & ~ 0xe1a0000 ^ (0xe1a0000 & ~ 0xb7b10000) | (0xb7b10000 & ~ 0xe1a0000);  /* 0x100196ff8 */
    *(uint64_t *)(frame + 0xa54) = ((v8_6ff8 | ~ (0x8e584b85 & ~ 0xb19ebe94) madd 0x36d80000 | ~ 0xb7b10000) < 0x166f0000 ? 1 : 0);  /* 0x100197014 */
    uint64_t v8_701c = dispatch_table_1019c4a00[((v8_6ff8 | ~ (0x8e584b85 & ~ 0xb19ebe94) madd 0x36d80000 | ~ 0xb7b10000) < 0x166f0000 ? 1 : 0)];  /* 0x10019701c */
    goto *(v8_701c);  /* unresolved indirect jump */  /* 0x100197024 */
    /* 0x100197044: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xa44) = ((0x176a18415 >> (*(uint32_t *)(0x19008f61a))) | 0x71f60000 > 0x731e0000 ? 1 : 0);  /* 0x100197068 */
    if (((0x176a18415 >> (*(uint32_t *)(0x19008f61a))) | 0x71f60000 > 0x731e0000 ) goto L_100197028;  /* 0x100197078 */
    goto L_10019707c;  /* 0x100197078 */
    *(uint64_t *)(frame + 0xa24) = (0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100197084 */
    if ((0 == (*(uint32_t *)(0x19008f61a)) ) goto L_100197098;  /* 0x100197094 */
    goto L_10019731c;  /* 0x100197094 */
    *(uint64_t *)(frame + 0xa14) = 0x0;  /* 0x1001970d4 */
    goto L_1001970e8;  /* dispatch[0] */  /* 0x1001970e4 */
L_1001970e8:;
    uint64_t v8_711c = (0xe2f4461a & ~ 0x24406f3d) | (0x24406f3d & ~ 0xe2f4461a) ^ (0xe2f4461a & ~ 0xece756f0) | (0xece756f0 & ~ 0xe2f4461a) + 0x6ba60000;  /* 0x10019711c */
    ___error(0, 0x8e7a461a, a2);  /* 0x100197154 */
    *(uint64_t *)(frame + 0xa04) = ((v8_711c & ~ 0xc2ad0000) << (*(uint32_t *)(0x19008f61a)) - (v8_711c ^ 0xc2ad0000) & 0x9170000 > 0xbdf80000 ? 1 : 0);  /* 0x100197158 */
    uint64_t v8_7160 = dispatch_table_1019c4a40[((v8_711c & ~ 0xc2ad0000) << (*(uint32_t *)(0x19008f61a)) - (v8_711c ^ 0xc2ad0000) & 0x9170000 > 0xbdf80000 ? 1 : 0)];  /* 0x100197160 */
    goto *(v8_7160);  /* unresolved indirect jump */  /* 0x100197168 */
    uint64_t v9_71a0 = 0xee420000 & ~ (0xa3b6116d & ~ 0xd97c0dc) ^ 0x931e0000 + (0xa3b6116d & ~ 0xd97c0dc) & 0x931e0000 ^ 0xee420000 - 0xee420000;  /* 0x1001971a0 */
    uint64_t v8_71b8 = (0xa3b6116d & ~ 0xd97c0dc) ^ 0x931e0000 + (0xa3b6116d & ~ 0xd97c0dc) & 0x931e0000 + v9_71a0 + 0x2fac0000 - (0xa3b6116d & ~ 0xd97c0dc) ^ 0x931e0000 + (0xa3b6116d & ~ 0xd97c0dc) & 0x931e0000 + v9_71a0 & 0x2fac0000;  /* 0x1001971b8 */
    *(uint64_t *)(frame + 0x9e4) = (v8_71b8 < 0x29af0000 ? 1 : 0);  /* 0x1001971cc */
    if ((v8_71b8 < 0x29af0000 ) goto L_1001971f8;  /* 0x1001971dc */
    goto L_1001971e0;  /* 0x1001971dc */
    *(uint64_t *)(frame + 0x9d4) = 0;  /* 0x1001971e4 */
    goto *(0x8008ef7200197210);  /* unresolved indirect jump */  /* 0x1001971f4 */
    *(uint64_t *)(frame + 0x9d4) = 0;  /* 0x1001971fc */
    goto *(0x8008ef7200197210);  /* unresolved indirect jump */  /* 0x10019720c */
    uint64_t v10_7244 = (0x43a72b91 | ~ 0x362f3725) & (0x362f3725 | ~ 0x43a72b91) | ~ 0x3bc50000 * (0x43a72b91 | ~ 0x362f3725) & (0x362f3725 | ~ 0x43a72b91) & ~ 0x3bc50000;  /* 0x100197244 */
    uint64_t v9_7250 = (0x3bc50000 | ~ (0x43a72b91 | ~ 0x362f3725) & (0x362f3725 | ~ 0x43a72b91)) madd (0x3bc50000 & ~ (0x43a72b91 | ~ 0x362f3725) & (0x362f3725 | ~ 0x43a72b91));  /* 0x100197250 */
    *(uint64_t *)(frame + 0x9b4) = ((v9_7250 | 0x2bc10000) | 0xd70d0000 madd (v9_7250 | 0x2bc10000) & 0xd70d0000 < 0xeaa10000 ? 1 : 0);  /* 0x10019728c */
    uint64_t v9_7294 = dispatch_table_1019c4a70[((v9_7250 | 0x2bc10000) | 0xd70d0000 madd (v9_7250 | 0x2bc10000) & 0xd70d0000 < 0xeaa10000 ? 1 : 0)];  /* 0x100197294 */
    goto *(v9_7294);  /* unresolved indirect jump */  /* 0x10019729c */
    uint64_t v9_72cc = (0x1899461a & ~ (0xf0b3461a & ~ 0x186ca5ca0 - 0xf0b3461a + 0x176791aba)) | (0xf0b3461a & ~ 0x186ca5ca0 - 0xf0b3461a + 0x176791aba) & ~ 0x1899461a;  /* 0x1001972cc */
    *(uint64_t *)(frame + 0x9a4) = ((v9_72cc + 0x42690000) < 0x28920000 ? 1 : 0);  /* 0x1001972ec */
    if (((v9_72cc + 0x42690000) < 0x28920000 ) goto L_1001972a0;  /* 0x1001972fc */
    goto L_100197300;  /* 0x1001972fc */
    *(uint64_t *)(frame + 0x994) = ((*(uint32_t *)(0)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100197308 */
    if (((*(uint32_t *)(0)) == (*(uint32_t *)(0x19008f61a)) ) goto L_100196eb0;  /* 0x100197318 */
    goto L_10019731c;  /* 0x100197318 */
    *(uint64_t *)(frame + 0x984) = ((0x2568154b | ~ 0xb74f0000) | ~ 0xb76f154b + 0xd34e0000 | 0xeff10000 != 0x1dd0000 ? 1 : 0);  /* 0x100197378 */
    *(uint64_t *)(frame + 0x974) = ((0xfc000000 & ~ 0x2097c61a - 0xfc000000 + 0xdc97c61a) * 0xaed90000 != 0xd0050000 ? 1 : 0);  /* 0x1001973e4 */
    if (((0xfc000000 & ~ 0x2097c61a - 0xfc000000 + 0xdc97c61a) * 0xaed90000 != 0xd0050000 ) goto L_1001967dc;  /* 0x1001973f4 */
    goto L_100197398;  /* 0x1001973f4 */
    *(uint64_t *)(frame + 0x13f4) = ((0xc6671dca | ~ 0x2b071414) * 0x60e00000 | 0x1b4c0000 + 0x94090000 < 0x29420000 ? 1 : 0);  /* 0x100197458 */
    if (((0xc6671dca | ~ 0x2b071414) * 0x60e00000 | 0x1b4c0000 + 0x94090000 < 0x29420000 ) goto L_10019746c;  /* 0x100197468 */
    goto L_100197598;  /* 0x100197468 */
L_10019746c:;
    uint64_t t_74c8 = sub_1017135ec(0, 0x8e7a461a, a2, a3, a4, a5);  /* 0x1001974c8 */
    *(uint64_t *)(frame + 0x13e4) = ((0x3a1ce377000000 & ~ 0x8d90000) << (*(uint32_t *)(0x19008f61a)) - 0x3a1ce37fd90000 + 0x955c0000 < 0xd500000 ? 1 : 0);  /* 0x1001974cc */
    uint64_t v8_74d4 = dispatch_table_1019c4380[((0x3a1ce377000000 & ~ 0x8d90000) << (*(uint32_t *)(0x19008f61a)) - 0x3a1ce37fd90000 + 0x955c0000 < 0xd500000 ? 1 : 0)];  /* 0x1001974d4 */
    goto *(v8_74d4);  /* unresolved indirect jump */  /* 0x1001974dc */
    *(uint64_t *)(frame + 0x13c4) = ((0x1c00cebc | ~ 0x5ae59310) * 0xccd40000 == 0x6c350000 ? 1 : 0);  /* 0x100197520 */
    *(uint64_t *)(frame + 0x13b4) = ((0xcfd40000 & ~ 0x876fafcb5f4f16f) | (0x876fafcb5f4f16f & ~ 0xcfd40000) | 0xc80000 * 0x9f8d0000 != 0x9aa20000 ? 1 : 0);  /* 0x100197584 */
    uint64_t v14_758c = dispatch_table_1019c43a0[((0xcfd40000 & ~ 0x876fafcb5f4f16f) | (0x876fafcb5f4f16f & ~ 0xcfd40000) | 0xc80000 * 0x9f8d0000 != 0x9aa20000 ? 1 : 0)];  /* 0x10019758c */
    goto *(v14_758c);  /* unresolved indirect jump */  /* 0x100197594 */
    uint64_t t_7598 = sub_1017135ec(t_74c8, 0x8e7a461a, a2, a3, a4, a5);  /* 0x100197598 */
    goto L_10019746c;  /* 0x10019759c */
L_1001975a0:;
    /* 0x1001975b0: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x784) = ((0x3d40000 >> (*(uint32_t *)(0x19008f61a))) * 0x9f8d0000 != 0x9aa20000 ? 1 : 0);  /* 0x1001975c4 */
    if (((0x3d40000 >> (*(uint32_t *)(0x19008f61a))) * 0x9f8d0000 != 0x9aa20000 ) goto L_10019b63c;  /* 0x1001975d4 */
    goto L_1001975a0;  /* 0x1001975d4 */
L_1001975d8:;
    *(uint64_t *)(frame + 0x1c84) = 0x1;  /* 0x100197618 */
    goto L_10019762c;  /* dispatch[1] */  /* 0x100197628 */
    *(uint64_t *)(frame + 0x1c74) = ((*(uint32_t *)(0x19008f61a) + 0x8e7a461a) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100197638 */
    if (((*(uint32_t *)(0x19008f61a) + 0x8e7a461a) == (*(uint32_t *)(0x19008f61a)) ) goto L_100197970;  /* 0x100197648 */
    goto L_10019764c;  /* 0x100197648 */
    /* 0x100197698: umull x8, w8, w9 */
    uint64_t v8_76b0 = (0xc2430df3cfe30000 >> (*(uint32_t *)(0x19008f61a))) + 0x26570000 - (0x26570000 & (0xc2430df3cfe30000 >> (*(uint32_t *)(0x19008f61a))));  /* 0x1001976b0 */
    *(uint64_t *)(frame + 0x1c64) = (v8_76b0 == 0x988c0000 ? 1 : 0);  /* 0x1001976c4 */
    if ((v8_76b0 == 0x988c0000 ) goto L_1001976d8;  /* 0x1001976d4 */
    goto L_1001976d8;  /* 0x1001976d4 */
    /* 0x10019770c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1c54) = ((0x97c22ed6 | ~ 0xe2f4461a) | ~ 0xf7f66ede >> (*(uint32_t *)(0x19008f61a)) ^ 0x8af00000 > 0x27500000 ? 1 : 0);  /* 0x100197730 */
    uint64_t v8_7738 = dispatch_table_1019c3dc0[((0x97c22ed6 | ~ 0xe2f4461a) | ~ 0xf7f66ede >> (*(uint32_t *)(0x19008f61a)) ^ 0x8af00000 > 0x27500000 ? 1 : 0)];  /* 0x100197738 */
    goto *(v8_7738);  /* unresolved indirect jump */  /* 0x100197740 */
    /* 0x100197778: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1c34) = ((0x61b0e44c / 0xeefc3973) ^ 0xc1c00000 | 0x3c370000 >> (*(uint32_t *)(0x19008f61a)) > 0xebbb0000 ? 1 : 0);  /* 0x100197790 */
    uint64_t v8_7798 = dispatch_table_1019c3dd0[((0x61b0e44c / 0xeefc3973) ^ 0xc1c00000 | 0x3c370000 >> (*(uint32_t *)(0x19008f61a)) > 0xebbb0000 ? 1 : 0)];  /* 0x100197798 */
    goto *(v8_7798);  /* unresolved indirect jump */  /* 0x1001977a0 */
    uint64_t v9_77c4 = ((0x3a1ce377000000 & ~ 0x8d90000) << (*(uint32_t *)(0x19008f61a)) - 0x3a1ce37fd90000 + 0x955c0000 < 0xd500000 ? 1 : 0) & ~ 0xc8220000;  /* 0x1001977c4 */
    uint64_t v8_77c8 = 0xc8220000 & ~ ((0x3a1ce377000000 & ~ 0x8d90000) << (*(uint32_t *)(0x19008f61a)) - 0x3a1ce37fd90000 + 0x955c0000 < 0xd500000 ? 1 : 0);  /* 0x1001977c8 */
    uint64_t v10_77cc = ((0x3a1ce377000000 & ~ 0x8d90000) << (*(uint32_t *)(0x19008f61a)) - 0x3a1ce37fd90000 + 0x955c0000 < 0xd500000 ? 1 : 0) & ~ 0x3e40000;  /* 0x1001977cc */
    uint64_t v11_77d0 = 0x3e40000 & ~ ((0x3a1ce377000000 & ~ 0x8d90000) << (*(uint32_t *)(0x19008f61a)) - 0x3a1ce37fd90000 + 0x955c0000 < 0xd500000 ? 1 : 0);  /* 0x1001977d0 */
    *(uint64_t *)(frame + 0x1c24) = ((v9_77c4 | v8_77c8) ^ (v10_77cc | v11_77d0) + 0x8c050000 < 0x9f8d0000 ? 1 : 0);  /* 0x1001977f8 */
    if (((v9_77c4 | v8_77c8) ^ (v10_77cc | v11_77d0) + 0x8c050000 < 0x9f8d0000 ) goto L_1001977a4;  /* 0x100197808 */
    goto L_10019780c;  /* 0x100197808 */
    /* 0x100197860: umull x8, w8, w9 */
    uint64_t v8_7864 = (0x77100000 | ~ (0xd1c2e3fe & ~ 0x1bc5fa6)) madd (0x77100000 & ~ (0xd1c2e3fe & ~ 0x1bc5fa6)) | 0x64d0000 >> (*(uint32_t *)(0x19008f61a));  /* 0x100197864 */
    *(uint64_t *)(frame + 0x1c04) = (v8_7864 < 0x16ea0000 ? 1 : 0);  /* 0x100197878 */
    if ((v8_7864 < 0x16ea0000 ) goto L_10019789c;  /* 0x100197888 */
    goto L_10019788c;  /* 0x100197888 */
    uint64_t t_7898 = (uint64_t)_strcmp(*(uint32_t *)(0x19008f61a) + 0x101941000, 0x8d90000);  /* 0x100197898 */
    _strcmp(*(uint32_t *)(0x19008f61a) + 0x101941000, 0x8d90000);  /* 0x1001978a8 */
    *(uint64_t *)(frame + 0x1bf4) = *(uint32_t *)(0x19008f61a);  /* 0x1001978b0 */
    goto *(0x8008ef72001978c4);  /* unresolved indirect jump */  /* 0x1001978c0 */
    *(uint64_t *)(frame + 0x1be4) = (0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1001978cc */
    if ((0 == (*(uint32_t *)(0x19008f61a)) ) goto L_100197954;  /* 0x1001978dc */
    goto L_1001978e0;  /* 0x1001978dc */
    *(uint64_t *)(frame + 0x1c94) = 0x1;  /* 0x10019792c */
    goto L_1001975d8;  /* dispatch[1] */  /* 0x100197948 */
    goto L_1001975d8;  /* 0x100197950 */
L_100197954:;
    *(uint64_t *)(frame + 0x1bc4) = ((*(uint32_t *)(0x19008f61a) + 0x8e7a461a) < (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x10019795c */
    if (((*(uint32_t *)(0x19008f61a) + 0x8e7a461a) < (*(uint32_t *)(0x19008f61a)) ) goto L_100197b30;  /* 0x10019796c */
    goto L_100197970;  /* 0x10019796c */
    uint64_t v8_79a4 = (0x6ecb81cb & ~ 0xa1c471b3) | (0xa1c471b3 & ~ 0x6ecb81cb) + 0xdb50000 - (0x6ecb81cb & ~ 0xa1c471b3) | (0xa1c471b3 & ~ 0x6ecb81cb) & 0xdb50000;  /* 0x1001979a4 */
    /* 0x1001979d0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x17b4) = ((v8_79a4 | 0x66d0000) madd (v8_79a4 & 0x66d0000) >> (*(uint32_t *)(0x19008f61a)) < 0x8f150000 ? 1 : 0);  /* 0x1001979e8 */
    uint64_t v8_79f0 = dispatch_table_1019c40f0[((v8_79a4 | 0x66d0000) madd (v8_79a4 & 0x66d0000) >> (*(uint32_t *)(0x19008f61a)) < 0x8f150000 ? 1 : 0)];  /* 0x1001979f0 */
    goto *(v8_79f0);  /* unresolved indirect jump */  /* 0x1001979f8 */
    /* 0x100197a04: svc #0x80 */
    /* 0x100197a0c: svc #0x80 */
    if ((*(uint32_t *)(0x19008f61a)) <= (*(uint32_t *)(0x19008f61a))) goto L_100197a28;  /* 0x100197a14 */
L_100197a18:;
    /* 0x100197a24: svc #0x80 */
L_100197a28:;
    /* 0x100197a6c: svc #0x80 */
    /* 0x100197a74: svc #0x80 */
    if ((*(uint32_t *)(0x19008f61a)) <= (*(uint32_t *)(0x19008f61a))) goto L_100197a90;  /* 0x100197a7c */
L_100197a80:;
    /* 0x100197a8c: svc #0x80 */
L_100197a90:;
    *(uint64_t *)(frame + 0x17a4) = ((0x357520d6 & ~ 0xed83087) - (0xed83087 & ~ 0x357520d6) + 0x7d530000 * 0xbba30000 != 0x47d00000 ? 1 : 0);  /* 0x100197a90 */
    uint64_t v8_7a98 = dispatch_table_1019c4100[((0x357520d6 & ~ 0xed83087) - (0xed83087 & ~ 0x357520d6) + 0x7d530000 * 0xbba30000 != 0x47d00000 ? 1 : 0)];  /* 0x100197a98 */
    goto *(v8_7a98);  /* unresolved indirect jump */  /* 0x100197aa0 */
    uint64_t v13_7af8 = (0x3d9ef0e8 / 0x487bbd2d) * 0x7f920000 & 0x5d160000 | (0x3d9ef0e8 / 0x487bbd2d) * 0x7f920000 & ~ 0x5d160000 & ~ 0x95b40000;  /* 0x100197af8 */
    /* 0x100197afc: eon w10, w10, w12 */
    uint64_t v10_7b00 = (0x3d9ef0e8 / 0x487bbd2d) * 0x7f920000 & 0x5d160000 | (0x3d9ef0e8 / 0x487bbd2d) * 0x7f920000 & ~ 0x5d160000 + (0x3d9ef0e8 / 0x487bbd2d) * 0x7f920000 & 0x5d160000 | (0x3d9ef0e8 / 0x487bbd2d) * 0x7f920000 & ~ 0x5d160000;  /* 0x100197b00 */
    *(uint64_t *)(frame + 0x1784) = ((v10_7b00 - v13_7af8) > 0x494b0000 ? 1 : 0);  /* 0x100197b18 */
    if (((v10_7b00 - v13_7af8) > 0x494b0000 ) goto L_10019baa8;  /* 0x100197b2c */
    goto L_10019ba98;  /* 0x100197b2c */
    uint64_t v9_7b8c = (0x9933a233 & ~ 0x2e9fd038) | (0x2e9fd038 & ~ 0x9933a233) + 0xf78d0000 ^ 0xf1c40000 & 0x11290000 | (0x9933a233 & ~ 0x2e9fd038) | (0x2e9fd038 & ~ 0x9933a233) + 0xf78d0000 ^ 0xe120000 & ~ 0x11290000;  /* 0x100197b8c */
    uint64_t v8_7ba8 = (v9_7b8c ^ 0xe80e0000) | ~ (0x9933a233 & ~ 0x2e9fd038) | (0x2e9fd038 & ~ 0x9933a233) + 0xf78d0000 ^ 0xf1c40000 | ~ 0xf9270000;  /* 0x100197ba8 */
    *(uint64_t *)(frame + 0x1bb4) = (v8_7ba8 < 0x821f0000 ? 1 : 0);  /* 0x100197bbc */
    if ((v8_7ba8 < 0x821f0000 ) goto L_100197bd0;  /* 0x100197bcc */
    goto L_100197bdc;  /* 0x100197bcc */
    _dispatch_time(*(uint32_t *)(0x19008f61a), 0x165a00000, *(uint32_t *)(0x19008f61a));  /* 0x100197bd8 */
    _dispatch_time(*(uint32_t *)(0x19008f61a), 0x165a00000, *(uint32_t *)(0x19008f61a));  /* 0x100197c24 */
    *(uint64_t *)(frame + 0x1ba4) = ((0x1107260c1 ^ (*(uint32_t *)(0x19008f61a))) | 0x800000 & 0x2cd90000 > 0x4320000 ? 1 : 0);  /* 0x100197c28 */
    if (((0x1107260c1 ^ (*(uint32_t *)(0x19008f61a))) | 0x800000 & 0x2cd90000 > 0x4320000 ) goto L_100197bdc;  /* 0x100197c38 */
    goto L_100197c3c;  /* 0x100197c38 */
    uint64_t t_7c48 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0x19008f61a), *(uint32_t *)(0x19008f61a), *(uint32_t *)(0x19008f61a));  /* 0x100197c48 */
    uint64_t t_7c50 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7c48);  /* 0x100197c50 */
    uint64_t t_7c68 = (uint64_t)_dispatch_after(0, t_7c50, *(uint32_t *)(0x19008f61a) + 0x101931000);  /* 0x100197c68 */
    _objc_release(t_7c50);  /* 0x100197c70 */
    uint64_t t_7c80 = sub_100af9a94(*(uint32_t *)(0x19008f61a) + 0x101941000, *(uint64_t *)(frame + 0x0), *(uint32_t *)(0x19008f61a) + 0x101931000, a3, a4, a5);  /* 0x100197c80 */
    goto L_100197cd8;  /* 0x100197c88 */
L_100197c8c:;
    *(uint64_t *)(frame + 0x18c4) = ((0xf4ad845b / 0x817236cf) != 0xe4d60000 ? 1 : 0);  /* 0x100197cc4 */
    if (((0xf4ad845b / 0x817236cf) != 0xe4d60000 ) goto L_10019b814;  /* 0x100197cd4 */
    goto L_10019b80c;  /* 0x100197cd4 */
L_100197cd8:;
    *(uint64_t *)(frame + 0x38) = 0x1019c4040;  /* 0x100197cd8 */
    *(uint64_t *)(frame + 0x1b74) = 0x0;  /* 0x100197d64 */
    goto L_100197de0;  /* dispatch[0] */  /* 0x100197d9c */
    /* 0x100197da8: svc #0x80 */
    /* 0x100197db0: svc #0x80 */
    if ((*(uint32_t *)(0x19008f61a)) <= (*(uint32_t *)(0x19008f61a))) goto L_100197dcc;  /* 0x100197db8 */
L_100197dbc:;
    /* 0x100197dc8: svc #0x80 */
L_100197dcc:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x20)) = *(uint32_t *)(0x19008f61a) + 0x100152000;  /* 0x100197ddc */
    /* 0x100197e14: umull x8, w8, w9 */
    /* 0x100197e38: svc #0x80 */
    /* 0x100197e40: svc #0x80 */
    if ((*(uint32_t *)(0x19008f61a)) <= (*(uint32_t *)(0x19008f61a))) goto L_100197e5c;  /* 0x100197e48 */
L_100197e4c:;
    /* 0x100197e58: svc #0x80 */
L_100197e5c:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x20)) = *(uint32_t *)(0x19008f61a) + 0x100152000;  /* 0x100197e6c */
    *(uint64_t *)(frame + 0x1b64) = ((0x15124587e6430000 >> (*(uint32_t *)(0x19008f61a))) | 0xb63e0000 > 0xe1de0000 ? 1 : 0);  /* 0x100197e70 */
    if (((0x15124587e6430000 >> (*(uint32_t *)(0x19008f61a))) | 0xb63e0000 > 0xe1de0000 ) goto L_100197de0;  /* 0x100197e80 */
    goto L_100197e84;  /* 0x100197e80 */
    /* 0x100197eb8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1b44) = ((0x7984a7d6 >> (*(uint32_t *)(0x19008f61a))) > 0x77e00000 ? 1 : 0);  /* 0x100197ed0 */
    if (((0x7984a7d6 >> (*(uint32_t *)(0x19008f61a))) > 0x77e00000 ) goto L_100197ef8;  /* 0x100197ef4 */
    goto L_100197efc;  /* 0x100197ef4 */
    uint64_t v8_7f24 = (0x312de48c & ~ 0x9e68f444 - 0x312de48c + 0xaf4510c8) + 0xd6e0000 - (0x312de48c & ~ 0x9e68f444 - 0x312de48c + 0xaf4510c8) & 0xd6e0000;  /* 0x100197f24 */
    /* 0x100197f30: umull x8, w8, w9 */
    uint64_t v9_7f5c = ((v8_7f24 >> (*(uint32_t *)(0x19008f61a))) | 0x9bf50000 madd (v8_7f24 >> (*(uint32_t *)(0x19008f61a))) & 0x9bf50000 > 0x4af90000 ? 1 : 0);  /* 0x100197f5c */
    *(uint64_t *)(frame + 0x1b34) = v9_7f5c;  /* 0x100197f64 */
    goto *(dispatch_1019c3e80[v9_7f5c]);  /* table 1019c3e80, 64 entries; first: 0x100197f78, 0x100197efc, 0x100198014, 0x100198014, 0x100198014, 0x100198078 ... */  /* 0x100197f74 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x20)) */  /* 0x100197f78 */
    _getpid();  /* 0x100197f88 */
    *(uint64_t *)(frame + 0x1b14) = 0x0;  /* 0x100197ff0 */
    goto L_100198014;  /* dispatch[0] */  /* 0x100198010 */
    uint64_t v8_8040 = (0x5ae90000 & ~ 0x13537d434) | (0x13537d434 & ~ 0x5ae90000) & ~ 0x45cb0000 << (*(uint32_t *)(0x19008f61a)) - (0x5ae90000 & ~ 0x13537d434) | (0x13537d434 & ~ 0x5ae90000) ^ 0x45cb0000;  /* 0x100198040 */
    /* 0x10019804c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1b04) = ((v8_8040 >> (*(uint32_t *)(0x19008f61a))) != 0x1a3b0000 ? 1 : 0);  /* 0x100198064 */
    if (((v8_8040 >> (*(uint32_t *)(0x19008f61a))) != 0x1a3b0000 ) goto L_100198078;  /* 0x100198074 */
    goto L_100198014;  /* 0x100198074 */
    uint64_t v9_80bc = (0x840c595d / 0x9da5e894) - 0x8cf10000 + 0xbae10000 | ~ 0xc67f0000 * (0x840c595d / 0x9da5e894) - 0x8cf10000 + 0xbae10000 & ~ 0xc67f0000;  /* 0x1001980bc */
    uint64_t v8_80c8 = (0x840c595d / 0x9da5e894) - 0x8cf10000 + 0xbae10000 | 0xc67f0000 madd (0x840c595d / 0x9da5e894) - 0x8cf10000 + 0xbae10000 & 0xc67f0000;  /* 0x1001980c8 */
    *(uint64_t *)(frame + 0x1ae4) = ((v8_80c8 + 0xfb760000) < 0xc57d0000 ? 1 : 0);  /* 0x1001980e8 */
    *(uint64_t *)(frame + 0x1ad4) = 0x1;  /* 0x10019813c */
    goto L_100198150;  /* dispatch[1] */  /* 0x10019814c */
    *(uint64_t *)(frame + 0x1ac4) = (0 > (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100198158 */
    if ((0 > (*(uint32_t *)(0x19008f61a)) ) goto L_10019816c;  /* 0x100198168 */
    goto L_1001981c8;  /* 0x100198168 */
    *(uint64_t *)(frame + 0x1ab4) = 0;  /* 0x10019816c */
    *(uint64_t *)(frame + 0x1aa4) = 0x1;  /* 0x1001981ac */
    goto L_1001981c0;  /* dispatch[1] */  /* 0x1001981bc */
    _kill(0, *(uint32_t *)(0x19008f61a), *(uint32_t *)(0x19008f61a));  /* 0x1001981c4 */
    uint64_t v8_8224 = (0x12be0000 & (0x6f7ee74f & ~ 0x60240208) ^ 0x51280000) | (0x6f7ee74f & ~ 0x60240208) ^ 0xaed70000 & ~ 0x12be0000 ^ (0x12be0000 & ~ 0x374a0000) | (0x374a0000 & ~ 0x12be0000);  /* 0x100198224 */
    *(uint64_t *)(frame + 0x1a94) = ((v8_8224 + 0xff9e0000) < 0x39e70000 ? 1 : 0);  /* 0x100198244 */
    uint64_t v8_828c = (0x249fce45 & ~ 0x4ccdb721 + 0x7d19869c) & 0x8e5e0000 | 0x572a0000 & ~ (0x249fce45 & ~ 0x4ccdb721 + 0x7d19869c) & 0x8e5e0000 & 0x572a0000;  /* 0x10019828c */
    *(uint64_t *)(frame + 0x1a84) = (v8_828c > 0x96e50000 ? 1 : 0);  /* 0x1001982a0 */
    if ((v8_828c > 0x96e50000 ) goto L_1001982b4;  /* 0x1001982b0 */
    goto L_100198258;  /* 0x1001982b0 */
    *(uint64_t *)(frame + 0x1a64) = *(uint32_t *)(0x19008f61a);  /* 0x1001982b8 */
    goto *(0x8008ef72001982d4);  /* unresolved indirect jump */  /* 0x1001982d0 */
    *(uint64_t *)(0xb63e0000) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x10019831c */
    *(uint64_t *)(frame + 0x1a54) = 0x1;  /* 0x100198320 */
    goto L_100198334;  /* dispatch[1] */  /* 0x100198330 */
    *(uint64_t *)(0xb63e0000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x100198340 */
    *(uint64_t *)(0xb63e0000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x100198380 */
    *(uint64_t *)(frame + 0x1a54) = 0x1;  /* 0x100198384 */
    goto L_100198334;  /* dispatch[1] */  /* 0x100198394 */
    _nanosleep(0xb63e0000, 0xb63e0000, *(uint32_t *)(0x19008f61a));  /* 0x1001983a0 */
    uint64_t v8_83dc = (0xc8774e1782f80000 & ~ 0xad6b0000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1001983dc */
    *(uint64_t *)(frame + 0x1a24) = ((v8_83dc - 0xc8774e172f930000) == 0xbd2a0000 ? 1 : 0);  /* 0x1001983f4 */
    if (((v8_83dc - 0xc8774e172f930000) == 0xbd2a0000 ) goto L_100198844;  /* 0x100198404 */
    goto L_100198408;  /* 0x100198404 */
L_100198408:;
    uint64_t v8_8488 = (0x19260000 & ~ 0x7c834b3200000000) | (0x7c834b3200000000 & ~ 0x19260000) ^ (0x19260000 & ~ 0x5aee0000) | (0x5aee0000 & ~ 0x19260000);  /* 0x100198488 */
    *(uint64_t *)(frame + 0x1a14) = ((v8_8488 | ~ (0x7c834b3200000000 | ~ 0x5aee0000)) > 0xfef20000 ? 1 : 0);  /* 0x1001984a4 */
    if (((v8_8488 | ~ (0x7c834b3200000000 | ~ 0x5aee0000)) > 0xfef20000 ) goto L_100198844;  /* 0x1001984b4 */
    goto L_1001984b8;  /* 0x1001984b4 */
    uint64_t v8_8508 = (0x62731787f5623cf0 & ~ 0x6273178792583cf0) * 0x68bb0000 + (0x324f0000 | ~ (0x62731787f5623cf0 & ~ 0x6273178792583cf0) * 0x68bb0000);  /* 0x100198508 */
    uint64_t v8_851c = ((v8_8508 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) < 0x86760000 ? 1 : 0);  /* 0x10019851c */
    *(uint64_t *)(frame + 0x19f4) = v8_851c;  /* 0x100198520 */
    /* 0x100198564: umull x9, w8, w9 */
    uint64_t v8_856c = (0xd9bc0000 & ~ 0x5253428b) | (0x5253428b & ~ 0xd9bc0000) ^ (0xd9bc0000 & ~ 0xd0ac0000) | (0xd0ac0000 & ~ 0xd9bc0000) - (0x8b90000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)));  /* 0x10019856c */
    uint64_t v8_8574 = (0x8b90000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + v8_856c + 0x10fb0000;  /* 0x100198574 */
    *(uint64_t *)(frame + 0x19e4) = (v8_8574 != 0x75550000 ? 1 : 0);  /* 0x100198588 */
    if ((v8_8574 != 0x75550000 ) goto L_10019859c;  /* 0x100198598 */
    goto L_10019852c;  /* 0x100198598 */
    *(uint64_t *)(frame + 0x19d4) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1001985a4 */
    uint64_t v8_85ac = dispatch_table_1019c3f80[(0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x1001985ac */
    goto *(v8_85ac);  /* unresolved indirect jump */  /* 0x1001985b4 */
    ___error(0, 0xb63e0000, *(uint32_t *)(0x19008f61a));  /* 0x1001985b8 */
    *(uint64_t *)(frame + 0x19c4) = 0x1;  /* 0x100198614 */
    goto L_100198628;  /* dispatch[1] */  /* 0x100198624 */
    /* 0x100198644: umull x8, w8, w9 */
    uint64_t v8_8654 = (0xffffffffb6e810c1 ubfx (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) * 0x378e0000;  /* 0x100198654 */
    *(uint64_t *)(frame + 0x19b4) = (v8_8654 > 0x317c0000 ? 1 : 0);  /* 0x10019866c */
    if ((v8_8654 > 0x317c0000 ) goto L_100198628;  /* 0x10019867c */
    goto L_100198680;  /* 0x10019867c */
    uint64_t v9_86c8 = (0x3f54d2d8 & ~ 0xcf7d4d61 - 0x12f7e7291) & ~ 0xefb60000 + 0x15c30000 & 0xc9930000 + (0x3f54d2d8 & ~ 0xcf7d4d61 - 0x12f7e7291) & ~ 0xefb60000 + 0x15c30000 | 0xc9930000;  /* 0x1001986c8 */
    *(uint64_t *)(frame + 0x1994) = (v9_86c8 < 0x697b0000 ? 1 : 0);  /* 0x1001986dc */
    if ((v9_86c8 < 0x697b0000 ) goto L_1001986f8;  /* 0x1001986f4 */
    goto L_1001986f8;  /* 0x1001986f4 */
    uint64_t v9_8738 = ((0x9195cf1d & ~ 0xbf6ccf1d) & 0xaf120000 | ~ 0x145d0000 & ~ (0x9195cf1d & ~ 0xbf6ccf1d) & 0xaf120000 & ~ 0x145d0000 < 0xcbc30000 ? 1 : 0);  /* 0x100198738 */
    *(uint64_t *)(frame + 0x1984) = v9_8738;  /* 0x10019873c */
    goto *(dispatch_1019c3fc0[v9_8738]);  /* table 1019c3fc0, 64 entries; first: 0x100198750, 0x1001986f8, 0x1001987b0, 0x1001987b0, 0x1001987b0, 0x100198828 ... */  /* 0x10019874c */
    *(uint64_t *)(frame + 0x1964) = ((0xfdbccf83 & ~ 0xd0984202) | 0x71450000 madd 0xb4020000 - 0x77940000 - 0x340000 > 0x99030000 ? 1 : 0);  /* 0x1001987ac */
    uint64_t v11_87e0 = 0x35050000 & ~ (0xcbc4012c / 0xac2db0fd) & 0x15ad0000 + 0x51060000 - (0x51060000 & (0xcbc4012c / 0xac2db0fd) & 0x15ad0000);  /* 0x1001987e0 */
    uint64_t v9_87e4 = (0xcbc4012c / 0xac2db0fd) & 0x15ad0000 + 0x51060000 - (0x51060000 & (0xcbc4012c / 0xac2db0fd) & 0x15ad0000) & ~ 0x35050000;  /* 0x1001987e4 */
    uint64_t v10_87fc = (0xcbc4012c / 0xac2db0fd) & 0x15ad0000 + 0x51060000 - (0x51060000 & (0xcbc4012c / 0xac2db0fd) & 0x15ad0000) | ~ 0x3e430000;  /* 0x1001987fc */
    *(uint64_t *)(frame + 0x1954) = ((v11_87e0 | v9_87e4) ^ (0x35050000 & ~ 0x3e430000) | (0x3e430000 & ~ 0x35050000) | ~ v10_87fc < 0xea6a0000 ? 1 : 0);  /* 0x100198814 */
    uint64_t v9_881c = dispatch_table_1019c3fe0[((v11_87e0 | v9_87e4) ^ (0x35050000 & ~ 0x3e430000) | (0x3e430000 & ~ 0x35050000) | ~ v10_87fc < 0xea6a0000 ? 1 : 0)];  /* 0x10019881c */
    goto *(v9_881c);  /* unresolved indirect jump */  /* 0x100198824 */
    *(uint64_t *)(frame + 0x1944) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100198830 */
    uint64_t v8_8838 = dispatch_table_1019c3ff0[((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x100198838 */
    goto *(v8_8838);  /* unresolved indirect jump */  /* 0x100198840 */
    goto L_100198408;  /* 0x100198844 */
L_100198848:;
    /* 0x100198864: umull x8, w8, w9 */
    uint64_t v8_8884 = ((0xb312c18e >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | 0x9a1b0000 > 0xb48d0000 ? 1 : 0);  /* 0x100198884 */
    *(uint64_t *)(frame + 0x1934) = v8_8884;  /* 0x100198888 */
    *(uint64_t *)(frame + 0x1924) = 0x0;  /* 0x1001988d4 */
    goto L_1001988e8;  /* dispatch[0] */  /* 0x1001988e4 */
    uint64_t v9_8930 = (0xb2f8aa84 & ~ 0x560775f9) | (0x560775f9 & ~ 0xb2f8aa84) + 0xf4f20000 | ~ 0x765d0000 * (0xb2f8aa84 & ~ 0x560775f9) | (0x560775f9 & ~ 0xb2f8aa84) + 0xf4f20000 & ~ 0x765d0000;  /* 0x100198930 */
    uint64_t v8_893c = (0xb2f8aa84 & ~ 0x560775f9) | (0x560775f9 & ~ 0xb2f8aa84) + 0xf4f20000 | 0x765d0000 madd (0xb2f8aa84 & ~ 0x560775f9) | (0x560775f9 & ~ 0xb2f8aa84) + 0xf4f20000 & 0x765d0000;  /* 0x10019893c */
    *(uint64_t *)(frame + 0x1904) = (v8_893c != 0x39920000 ? 1 : 0);  /* 0x100198950 */
    uint64_t v8_89b4 = (0xd84c0000 & ~ 0x4767f9066b8c0000) | (0x4767f9066b8c0000 & ~ 0xd84c0000) ^ (0xd84c0000 & ~ 0xfb260000) | (0xfb260000 & ~ 0xd84c0000);  /* 0x1001989b4 */
    uint64_t v8_89d4 = (v8_89b4 | ~ (0x4767f9066b8c0000 | ~ 0xfb260000)) + (0x225f0000 & ~ (v8_89b4 | ~ (0x4767f9066b8c0000 | ~ 0xfb260000)) ^ 0x225f0000 - 0x225f0000);  /* 0x1001989d4 */
    *(uint64_t *)(frame + 0x18f4) = (v8_89d4 < 0x572e0000 ? 1 : 0);  /* 0x1001989e8 */
    if ((v8_89d4 < 0x572e0000 ) goto L_100198954;  /* 0x1001989f8 */
    goto L_100197e84;  /* 0x1001989f8 */
    uint64_t v8_8a2c = (0xab730000 | ~ 0x5290d938 + 0x5290d938) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100198a2c */
    *(uint64_t *)(frame + 0x1834) = ((0xcf640000 & ~ v8_8a2c) | (v8_8a2c & ~ 0xcf640000) ^ 0x10140000 & 0x95960000 < 0x5b680000 ? 1 : 0);  /* 0x100198a6c */
    *(uint64_t *)(frame + 0x1824) = ((0x9102212c | ~ 0x9fbaffee) + 0xf9a20000 != 0xa4680000 ? 1 : 0);  /* 0x100198aa8 */
    if (((0x9102212c | ~ 0x9fbaffee) + 0xf9a20000 != 0xa4680000 ) goto L_100198b34;  /* 0x100198ab8 */
    goto L_100198a84;  /* 0x100198ab8 */
    *(uint64_t *)(frame + 0x1874) = 0;  /* 0x100198acc */
    *(uint64_t *)(frame + 0x1864) = 0x1;  /* 0x100198b20 */
    goto L_100198b34;  /* dispatch[1] */  /* 0x100198b30 */
    uint64_t v11_8b78 = (0xf6509811 & ~ 0xcc7fe319) | (0xcc7fe319 & ~ 0xf6509811) ^ 0xad1a0000 | ~ 0xb0ad0000 * (0xf6509811 & ~ 0xcc7fe319) | (0xcc7fe319 & ~ 0xf6509811) ^ 0xad1a0000 & ~ 0xb0ad0000;  /* 0x100198b78 */
    uint64_t v9_8b84 = (0xf6509811 & ~ 0xcc7fe319) | (0xcc7fe319 & ~ 0xf6509811) ^ 0xad1a0000 | 0xb0ad0000 madd (0xf6509811 & ~ 0xcc7fe319) | (0xcc7fe319 & ~ 0xf6509811) ^ 0xad1a0000 & 0xb0ad0000;  /* 0x100198b84 */
    *(uint64_t *)(frame + 0x1804) = ((v9_8b84 + (v9_8b84 & 0xffb00000 - 0xffb00000)) > 0x3fc40000 ? 1 : 0);  /* 0x100198bac */
    /* 0x100198bdc: umull x13, w13, w11 */
    uint64_t v13_8be8 = (0xefe7a677 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x42720000) | 0x71320000;  /* 0x100198be8 */
    *(uint64_t *)(frame + 0x17f4) = (v13_8be8 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1b20000) ? 1 : 0);  /* 0x100198bf8 */
    uint64_t v13_8c00 = dispatch_table_1019c40b0[(v13_8be8 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1b20000) ? 1 : 0)];  /* 0x100198c00 */
    goto *(v13_8c00);  /* unresolved indirect jump */  /* 0x100198c08 */
    *(uint64_t *)(frame + 0x17e4) = 0x1019c4040;  /* 0x100198c10 */
    goto *(dispatch_1019c40c0[0x1019c4040]);  /* table 1019c40c0, 64 entries; first: 0x100198cf8, 0x100198c24, 0x100198cb8, 0x100198cb8, 0x100198cf4, 0x100198cb8 ... */  /* 0x100198c20 */
    uint64_t v12_8c6c = (0xe7b70000 & ~ 0x282acc241d8bdca5) | (0x282acc241d8bdca5 & ~ 0xe7b70000) & ~ 0x25260000 * (0x25260000 & ~ (0xe7b70000 & ~ 0x282acc241d8bdca5) | (0x282acc241d8bdca5 & ~ 0xe7b70000));  /* 0x100198c6c */
    uint64_t v9_8c78 = (0xe7b70000 & ~ 0x282acc241d8bdca5) | (0x282acc241d8bdca5 & ~ 0xe7b70000) | 0x25260000 madd (0xe7b70000 & ~ 0x282acc241d8bdca5) | (0x282acc241d8bdca5 & ~ 0xe7b70000) & 0x25260000;  /* 0x100198c78 */
    *(uint64_t *)(frame + 0x17d4) = ((v9_8c78 + 0x8b4d0000) < 0x9040000 ? 1 : 0);  /* 0x100198c98 */
    uint64_t v13_8cd4 = (0x851d02a3 / 0x8e99f866 + 0x2c9d0000) + (0xa6230000 & ~ (0x851d02a3 / 0x8e99f866 + 0x2c9d0000) ^ 0xa6230000 - 0xa6230000);  /* 0x100198cd4 */
    *(uint64_t *)(frame + 0x17c4) = (v13_8cd4 < 0x18ce0000 ? 1 : 0);  /* 0x100198ce0 */
    if ((v13_8cd4 < 0x18ce0000 ) goto L_100198cb8;  /* 0x100198cf0 */
    goto L_100198cf4;  /* 0x100198cf0 */
    _objc_end_catch(0, 0xb63e0000, *(uint32_t *)(0x19008f61a));  /* 0x100198cf4 */
L_100198cf8:;
    __Unwind_Resume(0, 0xb63e0000, *(uint32_t *)(0x19008f61a));  /* 0x100198cfc */
    *(uint64_t *)(frame + 0x14d4) = 0x0;  /* 0x100198d48 */
    goto L_100198d5c;  /* dispatch[0] */  /* 0x100198d58 */
L_100198d5c:;
    uint64_t t_8d5c = sub_1001850e0(0, 0xb63e0000, *(uint32_t *)(0x19008f61a), a3, a4, a5);  /* 0x100198d5c */
    *(uint64_t *)(frame + 0xc34) = ((0xffcfda97 & ~ (0xfbcfda97 & ~ 0xe2080000)) | 0x897f0000 > 0x8e70000 ? 1 : 0);  /* 0x100198de0 */
    if (((0xffcfda97 & ~ (0xfbcfda97 & ~ 0xe2080000)) | 0x897f0000 > 0x8e70000 ) goto L_100198e18;  /* 0x100198e04 */
    goto L_100198e08;  /* 0x100198e04 */
    *(uint64_t *)(0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x100152000;  /* 0x100198e14 */
    uint64_t v9_8e5c = ((0x564c0000 & ~ (0x5f50000 | ~ 0xfbaae9dd) & ~ 0xecc80000 | ~ (0x5f50000 | ~ 0xfbaae9dd) | ~ 0xecc80000) > 0x17f70000 ? 1 : 0);  /* 0x100198e5c */
    *(uint64_t *)(0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x100152000;  /* 0x100198e6c */
    *(uint64_t *)(frame + 0xc24) = v9_8e5c;  /* 0x100198e70 */
    goto *(dispatch_1019c48c0[v9_8e5c]);  /* table 1019c48c0, 64 entries; first: 0x1001967dc, 0x100198e18, 0x100196838, 0x10019683c, 0x10019683c, 0x1001968a0 ... */  /* 0x100198e80 */
    *(uint64_t *)(frame + 0x1044) = (0x6a570000 < (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100198e8c */
    uint64_t v8_8e94 = dispatch_table_1019c4600[(0x6a570000 < (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x100198e94 */
    goto *(v8_8e94);  /* unresolved indirect jump */  /* 0x100198e9c */
    uint64_t v8_8ee0 = (0x4c3b0000 | ~ 0xb9ce70a087911f1c + 0xb9ce70a087911f1c) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100198ee0 */
    *(uint64_t *)(frame + 0x1034) = ((v8_8ee0 | 0x2fbc0000) madd (v8_8ee0 & 0x2fbc0000) + 0xc9aa0000 - 0xf9c30000 - 0xc9aa0000 == 0x39310000 ? 1 : 0);  /* 0x100198f34 */
    uint64_t v8_8f3c = dispatch_table_1019c4610[((v8_8ee0 | 0x2fbc0000) madd (v8_8ee0 & 0x2fbc0000) + 0xc9aa0000 - 0xf9c30000 - 0xc9aa0000 == 0x39310000 ? 1 : 0)];  /* 0x100198f3c */
    goto *(v8_8f3c);  /* unresolved indirect jump */  /* 0x100198f44 */
    uint64_t v13_8f74 = ((*(uint32_t *)((v8_8ee0 & 0x2fbc0000) + 0xfd4)) * (*(uint32_t *)(0 + 0xfd8)) | 0xf9c30000 - 0x1019c4610 + 0x81550000 < 0x1c7e0000 ? 1 : 0);  /* 0x100198f74 */
    *(uint64_t *)(frame + 0x8a4) = v13_8f74;  /* 0x100198f78 */
    goto *(dispatch_1019c4b30[v13_8f74]);  /* table 1019c4b30, 64 entries; first: 0x100199e38, 0x1001997d4, 0x1001997f0, 0x10019985c, 0x10019bd90, 0x10019bd94 ... */  /* 0x100198f88 */
    /* 0x100198fbc: umull x8, w8, w11 */
    uint64_t v8_8fc0 = (0x5b7c4d67b1c8df5 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100198fc0 */
    *(uint64_t *)(frame + 0x8e4) = ((v8_8fc0 | 0x48900000) > 0xd0990000 ? 1 : 0);  /* 0x100198fe0 */
    if (((v8_8fc0 | 0x48900000) > 0xd0990000 ) goto L_100199d10;  /* 0x100198ff0 */
    goto L_100199d10;  /* 0x100198ff0 */
    uint64_t v8_9060 = ((0xf04268c3 & ~ 0x282368c3) + (0xf04268c3 & ~ 0x282368c3) ^ 0xda970000 - (0xf04268c3 & ~ 0x282368c3) & ~ 0xda970000 == 0x1df90000 ? 1 : 0);  /* 0x100199060 */
    *(uint64_t *)(frame + 0x1484) = v8_9060;  /* 0x100199064 */
    goto *(dispatch_1019c4300[v8_9060]);  /* table 1019c4300, 64 entries; first: 0x10019b4b4, 0x10019b4b4, 0x10019b530, 0x10019b4b4, 0x100199078, 0x100199078 ... */  /* 0x100199074 */
    *(uint64_t *)(frame + 0x1444) = 0x0;  /* 0x1001990b8 */
    goto L_1001990cc;  /* dispatch[0] */  /* 0x1001990c8 */
    *(uint64_t *)(frame + 0x1424) = 0;  /* 0x1001990d4 */
    uint64_t v13_90fc = (0xffffffffa74b989a & ~ 0x38d40000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1001990fc */
    *(uint64_t *)(frame + 0x1414) = ((v13_90fc - 0xffffffff9f9f989a) == 0xf0060000 ? 1 : 0);  /* 0x10019910c */
    if (((v13_90fc - 0xffffffff9f9f989a) == 0xf0060000 ) goto L_1001990e8;  /* 0x10019911c */
    goto L_100199120;  /* 0x10019911c */
    uint64_t v8_9124 = (dispatch_table_1019c4300[v8_9060] == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100199124 */
    *(uint64_t *)(frame + 0x1404) = v8_9124;  /* 0x100199128 */
    goto *(dispatch_1019c4360[v8_9124]);  /* table 1019c4360, 64 entries; first: 0x1001973f8, 0x10019913c, 0x100197598, 0x10019746c, 0x1001974e0, 0x10019746c ... */  /* 0x100199138 */
    uint64_t v8_9184 = (0x4660dcae | ~ 0x1fb799ea) | ~ 0x5ff7ddee + 0xd2a0000 & ~ (0x4660dcae | ~ 0x1fb799ea) | ~ 0x5ff7ddee + 0xd2a0000 ^ 0x195c0000;  /* 0x100199184 */
    uint64_t v8_919c = (v8_9184 & ~ 0x7d5b0000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) - (v8_9184 ^ 0x7d5b0000);  /* 0x10019919c */
    *(uint64_t *)(frame + 0x1374) = (v8_919c > 0xbee60000 ? 1 : 0);  /* 0x1001991b8 */
    if ((v8_919c > 0xbee60000 ) goto L_1001991e0;  /* 0x1001991dc */
    goto L_1001991e0;  /* 0x1001991dc */
    /* 0x1001991f4: umull x13, w13, w10 */
    uint64_t v13_9204 = ((0x11fd16933 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xab740000 != 0x9bc90000 ? 1 : 0);  /* 0x100199204 */
    *(uint64_t *)(frame + 0x1364) = v13_9204;  /* 0x100199208 */
    goto *(dispatch_1019c43c0[v13_9204]);  /* table 1019c43c0, 64 entries; first: 0x1001991e0, 0x10019921c, 0x10019b5a0, 0x10019b5a0, 0x10019b5a0, 0x10019b624 ... */  /* 0x100199218 */
    *(uint64_t *)(frame + 0x1344) = ((0xa70368183c600000 & ~ 0xf1f00000) - (0xf1f00000 & ~ 0xa70368183c600000) * 0xde890000 == 0xaf680000 ? 1 : 0);  /* 0x10019927c */
    uint64_t v10_9284 = dispatch_table_1019c43d0[((0xa70368183c600000 & ~ 0xf1f00000) - (0xf1f00000 & ~ 0xa70368183c600000) * 0xde890000 == 0xaf680000 ? 1 : 0)];  /* 0x100199284 */
    goto *(v10_9284);  /* unresolved indirect jump */  /* 0x10019928c */
    *(uint64_t *)(frame + 0x1dd4) = (t_8d5c < (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1001992d4 */
    uint64_t v9_92dc = dispatch_table_1019c3cb0[(t_8d5c < (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x1001992dc */
    goto *(v9_92dc);  /* unresolved indirect jump */  /* 0x1001992ec */
    *(uint64_t *)(frame + 0x1dc4) = (t_8d5c == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1001992fc */
    uint64_t v8_9304 = dispatch_table_1019c3cc0[(t_8d5c == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x100199304 */
    goto *(v8_9304);  /* unresolved indirect jump */  /* 0x10019930c */
    /* 0x100199338: umull x8, w8, w9 */
    uint64_t v8_9350 = (0x736bc888 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & ~ 0x1fdf0000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100199350 */
    uint64_t v8_9354 = v8_9350 - (0x736bc888 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) ^ 0x1fdf0000;  /* 0x100199354 */
    *(uint64_t *)(frame + 0x1104) = (v8_9354 < 0xbf0e0000 ? 1 : 0);  /* 0x100199368 */
    if ((v8_9354 < 0xbf0e0000 ) goto L_100199394;  /* 0x100199378 */
    goto L_10019937c;  /* 0x100199378 */
    *(uint64_t *)(frame + 0x10f4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x100199380 */
    goto *(0x8008ef72001993ac);  /* unresolved indirect jump */  /* 0x100199390 */
    *(uint64_t *)(frame + 0x10f4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x100199398 */
    goto *(0x8008ef72001993ac);  /* unresolved indirect jump */  /* 0x1001993a8 */
    uint64_t v1_93ac = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x101931000) + 0x47ea0000);  /* 0x1001993ac */
    _strcmp(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x101941000, v1_93ac);  /* 0x1001993b8 */
    uint64_t v8_93f0 = (0xcec60000 & ~ 0x27e03990) | (0x27e03990 & ~ 0xcec60000) ^ (0xcec60000 & ~ 0xca6551e0) | (0xca6551e0 & ~ 0xcec60000) | ~ (0x27e03990 | ~ 0xca6551e0);  /* 0x1001993f0 */
    uint64_t v9_9414 = (v8_93f0 & 0x4bdb0000) & ~ 0x87b40000 - (0x87b40000 & ~ (v8_93f0 & 0x4bdb0000)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100199414 */
    uint64_t v8_9418 = (v8_93f0 & 0x4bdb0000) & ~ 0x87b40000 - (0x87b40000 & ~ (v8_93f0 & 0x4bdb0000)) & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100199418 */
    uint64_t v8_9430 = ((v8_9418 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) - v9_9414 > 0x37550000 ? 1 : 0);  /* 0x100199430 */
    *(uint64_t *)(frame + 0x10c4) = v8_9430;  /* 0x100199434 */
    /* 0x10019946c: umull x8, w8, w9 */
    uint64_t v8_9470 = (0xb4d0000 & ~ 0xc45da07f) | (0xc45da07f & ~ 0xb4d0000) ^ (0xb4d0000 & ~ 0x5fea901c) | (0x5fea901c & ~ 0xb4d0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100199470 */
    *(uint64_t *)(frame + 0x10b4) = ((v8_9470 & ~ 0x581b0000) - (0x581b0000 & ~ v8_9470) | 0x96280000 != 0xdee50000 ? 1 : 0);  /* 0x10019949c */
    if (((v8_9470 & ~ 0x581b0000) - (0x581b0000 & ~ v8_9470) | 0x96280000 != 0xdee50000 ) goto L_1001994b0;  /* 0x1001994ac */
    goto L_100199438;  /* 0x1001994ac */
    *(uint64_t *)(frame + 0x10a4) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1001994b8 */
    uint64_t v8_94c0 = dispatch_table_1019c45b0[(0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x1001994c0 */
    goto *(v8_94c0);  /* unresolved indirect jump */  /* 0x1001994c8 */
    *(uint64_t *)(frame + 0x1134) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x1001994d4 */
    goto *(0x8008ef72001994f0);  /* unresolved indirect jump */  /* 0x1001994ec */
    /* 0x100199504: umull x10, w10, w11 */
    uint64_t v10_9524 = ((0x30807103 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | 0xfff50000 != 0xcc1f0000 ? 1 : 0);  /* 0x100199524 */
    *(uint64_t *)(frame + 0x1124) = v10_9524;  /* 0x10019952c */
    goto *(dispatch_1019c4550[v10_9524]);  /* table 1019c4550, 64 entries; first: 0x100199540, 0x100199590, 0x100199310, 0x1001995ac, 0x10019937c, 0x100199394 ... */  /* 0x10019953c */
    /* 0x100199554: umull x10, w10, w11 */
    uint64_t v10_9574 = ((0x30807103 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | 0xfff50000 != 0xcc1f0000 ? 1 : 0);  /* 0x100199574 */
    *(uint64_t *)(frame + 0x1124) = v10_9574;  /* 0x10019957c */
    goto *(dispatch_1019c4550[v10_9574]);  /* table 1019c4550, 64 entries; first: 0x100199540, 0x100199590, 0x100199310, 0x1001995ac, 0x10019937c, 0x100199394 ... */  /* 0x10019958c */
    uint64_t v8_9594 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x47ea0000) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100199594 */
    *(uint64_t *)(frame + 0x1114) = v8_9594;  /* 0x100199598 */
    goto *(dispatch_1019c4560[v8_9594]);  /* table 1019c4560, 64 entries; first: 0x100199310, 0x1001995ac, 0x10019937c, 0x100199394, 0x100199394, 0x1001993ac ... */  /* 0x1001995a8 */
    /* 0x1001995b4: svc #0x80 */
    /* 0x1001995bc: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) goto L_1001995d8;  /* 0x1001995c4 */
L_1001995c8:;
    /* 0x1001995d4: svc #0x80 */
L_1001995d8:;
    uint64_t v11_961c = (0xa202dee1 / 0x236c4aa3) ^ 0x21c00000 & 0xa5c60000 & ~ 0x49fc0000 * (0x49fc0000 & ~ (0xa202dee1 / 0x236c4aa3) ^ 0x21c00000 & 0xa5c60000);  /* 0x10019961c */
    uint64_t v9_9628 = (0xa202dee1 / 0x236c4aa3) ^ 0x21c00000 & 0xa5c60000 | 0x49fc0000 madd (0xa202dee1 / 0x236c4aa3) ^ 0x21c00000 & 0xa5c60000 & 0x49fc0000;  /* 0x100199628 */
    *(uint64_t *)(frame + 0xc64) = (v9_9628 != 0xc5960000 ? 1 : 0);  /* 0x100199640 */
    uint64_t v14_967c = (0x266c4a93 / 0x5881a33a) ^ 0xeca70000 + (0x266c4a93 / 0x5881a33a) & 0xeca70000 + 0x741e0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019967c */
    /* 0x100199680: umull x14, w14, w12 */
    uint64_t v14_968c = ((v14_967c >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) > 0x70b10000 ? 1 : 0);  /* 0x10019968c */
    *(uint64_t *)(frame + 0xc54) = v14_968c;  /* 0x100199690 */
    goto *(dispatch_1019c48a0[v14_968c]);  /* table 1019c48a0, 64 entries; first: 0x100198d60, 0x100199660, 0x100198e08, 0x100198e18, 0x1001967dc, 0x100198e18 ... */  /* 0x1001996a0 */
    *(uint64_t *)(frame + 0x1094) = 0x0;  /* 0x1001996f4 */
    goto L_100199708;  /* dispatch[0] */  /* 0x100199704 */
    *(uint64_t *)(frame + 0x1084) = 0;  /* 0x100199708 */
    goto *(0x8008ef7200199730);  /* unresolved indirect jump */  /* 0x100199718 */
    *(uint64_t *)(frame + 0x1084) = 0;  /* 0x10019971c */
    goto *(0x8008ef7200199730);  /* unresolved indirect jump */  /* 0x10019972c */
    *(uint64_t *)(frame + 0x1064) = 0;  /* 0x100199748 */
    uint64_t v15_97b4 = (0x5b9b0000 & ~ 0x49100000) | (0x49100000 & ~ 0x5b9b0000) ^ (0x5b9b0000 & ~ 0x18b50000) | (0x18b50000 & ~ 0x5b9b0000) | ~ (0x49100000 | ~ 0x18b50000);  /* 0x1001997b4 */
    *(uint64_t *)(frame + 0x1054) = (v15_97b4 < 0x1db60000 ? 1 : 0);  /* 0x1001997c0 */
    if ((v15_97b4 < 0x1db60000 ) goto L_100198e84;  /* 0x1001997d0 */
    goto L_100199764;  /* 0x1001997d0 */
    *(uint64_t *)(frame + 0x884) = (0x5b9b0000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1001997dc */
    uint64_t v8_97e4 = dispatch_table_1019c4b40[(0x5b9b0000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x1001997e4 */
    goto *(v8_97e4);  /* unresolved indirect jump */  /* 0x1001997ec */
    /* 0x100199830: umull x8, w8, w9 */
    uint64_t v8_9834 = (0xdfff65f1 & ~ 0x46080000 - 0x179f6cbe2) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100199834 */
    *(uint64_t *)(frame + 0x874) = (v8_9834 != 0x5950000 ? 1 : 0);  /* 0x100199848 */
    if ((v8_9834 != 0x5950000 ) goto L_10019bd94;  /* 0x100199858 */
    goto L_10019bd90;  /* 0x100199858 */
    /* 0x100199890: umull x10, w10, w11 */
    uint64_t v10_98a0 = (0x9daaaa81 & ~ 0xf60e7050) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ^ 0x45a40000;  /* 0x1001998a0 */
    *(uint64_t *)(frame + 0x814) = ((v10_98a0 * 0x22710000) > 0xec000000 ? 1 : 0);  /* 0x1001998c0 */
    if (((v10_98a0 * 0x22710000) > 0xec000000 ) goto L_10019bdb0;  /* 0x1001998d0 */
    goto L_10019bdb0;  /* 0x1001998d0 */
    uint64_t v9_9944 = (0x85630000 & ~ 0x3ab3097bb79e3188) | (0x3ab3097bb79e3188 & ~ 0x85630000) ^ 0x78090000 | ~ (0x3ab3097bb79e3188 | ~ 0xfd6a0000);  /* 0x100199944 */
    /* 0x100199950: umull x9, w9, w10 */
    uint64_t v9_9964 = ((v9_9944 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) > 0x7ff60000 ? 1 : 0);  /* 0x100199964 */
    *(uint64_t *)(frame + 0x794) = v9_9964;  /* 0x100199970 */
    goto *(dispatch_1019c4bd0[v9_9964]);  /* table 1019c4bd0, 64 entries; first: 0x1001975a0, 0x1001975a0, 0x1001975a0, 0x10019b63c, 0x10019b6b8, 0x10019b6b8 ... */  /* 0x10019999c */
    uint64_t v20_99a4 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1001999a4 */
    *(uint64_t *)(frame + 0x1274) = (v20_99a4 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1001999b0 */
    uint64_t v8_99b8 = dispatch_table_1019c4470[(v20_99a4 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x1001999b8 */
    goto *(v8_99b8);  /* unresolved indirect jump */  /* 0x1001999c0 */
    uint64_t v1_99c4 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x101931000) + v20_99a4);  /* 0x1001999c4 */
    _strcmp(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x101941000, v1_99c4);  /* 0x1001999d0 */
    uint64_t v8_99f4 = (0xba2f6548 & ~ 0xb4d0000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) - 0xb1626548;  /* 0x1001999f4 */
    /* 0x100199a0c: umull x9, w8, w9 */
    uint64_t v8_9a14 = (v8_99f4 * 0x16ed0000) - (0x9aa0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)));  /* 0x100199a14 */
    uint64_t v8_9a28 = (0x621d0000 < (0x9aa0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + v8_9a14 ? 1 : 0);  /* 0x100199a28 */
    *(uint64_t *)(frame + 0x1254) = v8_9a28;  /* 0x100199a2c */
    goto *(dispatch_1019c4480[v8_9a28]);  /* table 1019c4480, 64 entries; first: 0x100199a40, 0x100199a40, 0x100199a40, 0x100199a94, 0x1001999a0, 0x100199ab0 ... */  /* 0x100199a3c */
    *(uint64_t *)(frame + 0x1244) = 0x0;  /* 0x100199a80 */
    goto L_100199a40;  /* dispatch[0] */  /* 0x100199a90 */
    *(uint64_t *)(frame + 0x1224) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100199a9c */
    uint64_t v8_9aa4 = dispatch_table_1019c44a0[(0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x100199aa4 */
    goto *(v8_9aa4);  /* unresolved indirect jump */  /* 0x100199aac */
    uint64_t v10_9b2c = ((0x924f0000 & ~ 0xb6df2202) | (0xb6df2202 & ~ 0x924f0000) ^ 0xc0280000 | ~ (0xb6df2202 | ~ 0x56770000) + 0x4c50000 > 0xb8730000 ? 1 : 0);  /* 0x100199b2c */
    *(uint64_t *)(frame + 0x1204) = v10_9b2c;  /* 0x100199b30 */
    *(uint64_t *)(frame + 0x11f4) = 0x1;  /* 0x100199b98 */
    goto L_100199b4c;  /* dispatch[1] */  /* 0x100199ba8 */
    uint64_t v8_9bb0 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) < (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100199bb0 */
    *(uint64_t *)(frame + 0x11e4) = v8_9bb0;  /* 0x100199bb4 */
    goto *(dispatch_1019c44d0[v8_9bb0]);  /* table 1019c44d0, 64 entries; first: 0x100199cac, 0x100199bc8, 0x100199c54, 0x100199c54, 0x100199cac, 0x100199c54 ... */  /* 0x100199bc4 */
    uint64_t t_9bd0 = sub_100008000(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x101941000, v1_99c4, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), a3, a4, a5);  /* 0x100199bd0 */
    /* 0x100199c0c: umull x9, w9, w10 */
    uint64_t v9_9c2c = ((0x1ff92c0b8 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | 0xa9b20000 == 0xa2de0000 ? 1 : 0);  /* 0x100199c2c */
    *(uint64_t *)(frame + 0x11c4) = v9_9c2c;  /* 0x100199c30 */
    /* 0x100199c80: umull x15, w14, w12 */
    uint64_t v14_9c88 = (0xa5d00000 & ~ 0x1d2a38d07) & ~ (0x1d2a38d07 & ~ 0xa5d00000) + 0x7350000 - (0xa5d00000 & ~ 0x1d2a38d07) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100199c88 */
    uint64_t v14_9c8c = (0xa5d00000 & ~ 0x1d2a38d07) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + v14_9c88;  /* 0x100199c8c */
    *(uint64_t *)(frame + 0x11b4) = (0x23d90000 == v14_9c8c ? 1 : 0);  /* 0x100199c98 */
    if ((0x23d90000 == v14_9c8c ) goto L_100199c54;  /* 0x100199ca8 */
    goto L_100199cac;  /* 0x100199ca8 */
    *(uint64_t *)(frame + 0x1194) = 0x1;  /* 0x100199cfc */
    goto L_10019b898;  /* dispatch[1] */  /* 0x100199d0c */
    *(uint64_t *)(frame + 0x8d4) = 0x1;  /* 0x100199d80 */
    goto L_100199d94;  /* dispatch[1] */  /* 0x100199d90 */
    uint64_t v11_9de4 = (0x6c5c0000 | ~ 0xef22b642 + 0xef22b642) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100199de4 */
    *(uint64_t *)(frame + 0x8b4) = ((v11_9de4 | 0x1d6a0000) madd (v11_9de4 & 0x1d6a0000) > 0xde380000 ? 1 : 0);  /* 0x100199e1c */
    if (((v11_9de4 | 0x1d6a0000) madd (v11_9de4 & 0x1d6a0000) > 0xde380000 ) goto L_100198f48;  /* 0x100199e34 */
    goto L_100199e38;  /* 0x100199e34 */
    *(uint64_t *)(frame + 0x8a4) = 0x0;  /* 0x100199e68 */
    goto L_100199e38;  /* dispatch[0] */  /* 0x100199e78 */
    *(uint64_t *)(frame + 0x30) = 0x1019c44f0;  /* 0x100199e7c */
    *(uint64_t *)(frame + 0x38) = 0x1019c4b30;  /* 0x100199e7c */
    *(uint64_t *)(frame + 0x8) = dispatch_table_1019c4b30[0x0];  /* 0x100199e80 */
    *(uint64_t *)(frame + 0x18) = 0x101954000;  /* 0x100199e84 */
    *(uint64_t *)(frame + 0x1e04) = 0x1;  /* 0x100199ee8 */
    goto L_100199efc;  /* dispatch[1] */  /* 0x100199ef8 */
    uint64_t v8_9f04 = (sp - 0x1) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100199f04 */
    uint64_t t_9f14 = sub_100163054(t_9bd0, v1_99c4, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), a3, a4, a5);  /* 0x100199f14 */
    uint64_t v8_9f34 = (0x346c0000 | ~ 0xffdd77f7 + 0xffdd77f7) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100199f34 */
    uint64_t v25_9f68 = (v8_9f04 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100199f68 */
    uint64_t v22_9f78 = (v25_9f68 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100199f78 */
    uint64_t v27_9f88 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) : *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100199f88 */
    uint64_t t_9f8c = sub_100163054(t_9f14, v1_99c4, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), a3, a4, a5);  /* 0x100199f8c */
    *(uint64_t *)(frame + 0x1df4) = ((v8_9f34 | 0xe7e20000) madd (v8_9f34 & 0xe7e20000) | ~ 0x613d0000 > 0xd5f60000 ? 1 : 0);  /* 0x100199f90 */
    if (((v8_9f34 | 0xe7e20000) madd (v8_9f34 & 0xe7e20000) | ~ 0x613d0000 > 0xd5f60000 ) goto L_100199290;  /* 0x100199fa8 */
    goto L_100199f18;  /* 0x100199fa8 */
    uint64_t v9_a000 = ((0x105c0000 & ~ (0x67290000 | ~ 0x5fe7f43f) & ~ 0x81e0000 | ~ (0x67290000 | ~ 0x5fe7f43f) | ~ 0x81e0000) < 0x216c0000 ? 1 : 0);  /* 0x10019a000 */
    *(uint64_t *)(frame + 0x1e64) = v9_a000;  /* 0x10019a004 */
    goto *(dispatch_1019c3c50[v9_a000]);  /* table 1019c3c50, 64 entries; first: 0x10019b798, 0x10019b7a8, 0x10019b798, 0x10019a4b4, 0x10019a54c, 0x10019a56c ... */  /* 0x10019a014 */
    uint64_t t_a028 = (uint64_t)_dispatch_after(0x346c0000, v22_9f78, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x101931000);  /* 0x10019a028 */
    _objc_release(v22_9f78);  /* 0x10019a030 */
    uint64_t v21_a074 = ((0xfd72cc68 / 0x57320a83) ^ 0x82c0000 | 0x74d30000 & ~ (0xe7e20000 ^ (0xfd72cc68 / 0x57320a83) ^ 0x82c0000 | 0x74d30000) < 0x1bac0000 ? 1 : 0);  /* 0x10019a074 */
    uint64_t t_a088 = (uint64_t)_dispatch_after(0x346c0000, v22_9f78, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x101931000);  /* 0x10019a088 */
    _objc_release(v22_9f78);  /* 0x10019a090 */
    *(uint64_t *)(frame + 0xfc4) = v21_a074;  /* 0x10019a094 */
    goto *(dispatch_1019c4660[v21_a074]);  /* table 1019c4660, 64 entries; first: 0x10019a0a8, 0x10019a034, 0x10019a1b0, 0x10019a170, 0x10019a1b0, 0x1001950c8 ... */  /* 0x10019a0a4 */
    uint64_t t_a0b4 = sub_100af9a94(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x101941000, *(uint64_t *)(frame + 0x0), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x101931000, a3, a4, a5);  /* 0x10019a0b4 */
    *(uint64_t *)(frame + 0x38) = 0;  /* 0x10019a0b8 */
    goto L_10019a0cc;  /* 0x10019a0bc */
L_10019a0c0:;
    _objc_begin_catch(t_a0b4, *(uint64_t *)(frame + 0x0), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x101931000);  /* 0x10019a0c0 */
    *(uint64_t *)(frame + 0x38) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x10019a0c8 */
L_10019a0cc:;
    uint64_t v8_a148 = (0x1c595b68 / 0xe088ccad) + (0x1c595b68 / 0xe088ccad) ^ 0x4f5e0000 - (0x1c595b68 / 0xe088ccad) & ~ 0x4f5e0000 madd 0x8070000;  /* 0x10019a148 */
    *(uint64_t *)(frame + 0xfb4) = (v8_a148 < 0xb7110000 ? 1 : 0);  /* 0x10019a15c */
    if ((v8_a148 < 0xb7110000 ) goto L_10019a170;  /* 0x10019a16c */
    goto L_10019a1b0;  /* 0x10019a16c */
    /* 0x10019a178: svc #0x80 */
    /* 0x10019a180: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) goto L_10019a19c;  /* 0x10019a188 */
L_10019a18c:;
    /* 0x10019a198: svc #0x80 */
L_10019a19c:;
    *(uint64_t *)(0x101954000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x100152000;  /* 0x10019a1ac */
    /* 0x10019a1fc: svc #0x80 */
    /* 0x10019a204: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) goto L_10019a220;  /* 0x10019a20c */
L_10019a210:;
    /* 0x10019a21c: svc #0x80 */
L_10019a220:;
    *(uint64_t *)(0x101954000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x100152000;  /* 0x10019a230 */
    *(uint64_t *)(frame + 0xfa4) = ((0x62783d12 / 0x283da8c) + 0x9f640000 - (0x62783d12 / 0x283da8c) & 0x9f640000 + 0x96c50000 < 0x91ab0000 ? 1 : 0);  /* 0x10019a234 */
    uint64_t v8_a23c = dispatch_table_1019c4680[((0x62783d12 / 0x283da8c) + 0x9f640000 - (0x62783d12 / 0x283da8c) & 0x9f640000 + 0x96c50000 < 0x91ab0000 ? 1 : 0)];  /* 0x10019a23c */
    goto *(v8_a23c);  /* unresolved indirect jump */  /* 0x10019a244 */
    _dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), 0xeb0f0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a250 */
    uint64_t v9_a290 = (0x80060000 & ~ (0x9d4f0000 & ~ 0xa2960000)) & ~ 0x9f640000 * (0x9f640000 & ~ (0x80060000 & ~ (0x9d4f0000 & ~ 0xa2960000)));  /* 0x10019a290 */
    uint64_t v25_a2ac = ((0x80060000 & ~ (0x9d4f0000 & ~ 0xa2960000)) | 0x9f640000 madd (0x80060000 & ~ (0x9d4f0000 & ~ 0xa2960000)) & 0x9f640000 > 0x11ae0000 ? 1 : 0);  /* 0x10019a2ac */
    uint64_t t_a2b8 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), 0xeb0f0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a2b8 */
    _dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a2c8 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10019a2d0 */
    *(uint64_t *)(frame + 0x1024) = v25_a2ac;  /* 0x10019a2d4 */
    goto *(dispatch_1019c4620[v25_a2ac]);  /* table 1019c4620, 64 entries; first: 0x10019a248, 0x10019a2e8, 0x10019a390, 0x10019a390, 0x10019a3d8, 0x10019a390 ... */  /* 0x10019a2e4 */
    /* 0x10019a318: umull x10, w10, w11 */
    uint64_t v10_a334 = (0xfdff3fc8 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) - 0x5c4a0000 - 0x72e0000;  /* 0x10019a334 */
    *(uint64_t *)(frame + 0x1004) = ((v10_a334 + 0x5c4a0000) | 0x34c40000 madd (v10_a334 + 0x5c4a0000) & 0x34c40000 < 0x6d650000 ? 1 : 0);  /* 0x10019a36c */
    uint64_t v15_a3b4 = (0x8dc60e57 / 0x40170e2a) & 0xe39e0000 + (0x8dc60e57 / 0x40170e2a) | 0xe39e0000 ^ 0x5ba80000 + (0x8dc60e57 / 0x40170e2a) & 0xe39e0000 + (0x8dc60e57 / 0x40170e2a) | 0xe39e0000 ^ 0xa4570000 | 0x61330000;  /* 0x10019a3b4 */
    uint64_t v15_a3c0 = ((v15_a3b4 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) > 0xd6180000 ? 1 : 0);  /* 0x10019a3c0 */
    *(uint64_t *)(frame + 0xff4) = v15_a3c0;  /* 0x10019a3c4 */
    goto *(dispatch_1019c4640[v15_a3c0]);  /* table 1019c4640, 64 entries; first: 0x10019a3d8, 0x10019a390, 0x10019a034, 0x10019a018, 0x10019a0a8, 0x10019a034 ... */  /* 0x10019a3d4 */
    *(uint64_t *)(frame + 0xfd4) = 0x0;  /* 0x10019a430 */
    goto L_10019a034;  /* dispatch[0] */  /* 0x10019a440 */
    uint64_t v9_a448 = (dispatch_table_1019c4650[0x0] < (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10019a448 */
    *(uint64_t *)(frame + 0x12a4) = v9_a448;  /* 0x10019a44c */
    goto *(dispatch_1019c4440[v9_a448]);  /* table 1019c4440, 64 entries; first: 0x10019a460, 0x10019a494, 0x10019b63c, 0x1001999a0, 0x10019b63c, 0x100198f8c ... */  /* 0x10019a45c */
    uint64_t v8_a47c = (dispatch_table_1019c4650[0x0] == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10019a47c */
    *(uint64_t *)(frame + 0x1294) = v8_a47c;  /* 0x10019a480 */
    goto *(dispatch_1019c4450[v8_a47c]);  /* table 1019c4450, 64 entries; first: 0x10019b63c, 0x1001999a0, 0x10019b63c, 0x100198f8c, 0x1001999c4, 0x100199cac ... */  /* 0x10019a490 */
    uint64_t v8_a49c = (dispatch_table_1019c4450[v8_a47c] == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10019a49c */
    *(uint64_t *)(frame + 0x1284) = v8_a49c;  /* 0x10019a4a0 */
    goto *(dispatch_1019c4460[v8_a49c]);  /* table 1019c4460, 64 entries; first: 0x10019b63c, 0x100198f8c, 0x1001999c4, 0x100199cac, 0x100199a40, 0x100199a40 ... */  /* 0x10019a4b0 */
    *(uint64_t *)(frame + 0x20) = 0x5ba80000;  /* 0x10019a4b4 */
    *(uint64_t *)(frame + 0x1e34) = 0x1;  /* 0x10019a538 */
    goto L_10019a56c;  /* dispatch[1] */  /* 0x10019a548 */
    uint64_t v10_a554 = (v22_9f78 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a554 */
    uint64_t v10_a564 = (v10_a554 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a564 */
    uint64_t v14_a5bc = (v10_a564 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a5bc */
    uint64_t v12_a5cc = (v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a5cc */
    *(uint64_t *)(frame + 0x1e24) = ((0x7fff87df & ~ 0x362587df) < 0x765c0000 ? 1 : 0);  /* 0x10019a5d4 */
    if (((0x7fff87df & ~ 0x362587df) < 0x765c0000 ) goto L_100199e7c;  /* 0x10019a5e4 */
    goto L_10019a56c;  /* 0x10019a5e4 */
    uint64_t v8_a5fc = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v12_a5cc)) | (*(uint8_t *)(v12_a5cc)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a5fc */
    *(uint8_t *)(v10_a564 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) = v8_a5fc;  /* 0x10019a600 */
    uint64_t v8_a60c = (*(uint8_t *)(v12_a5cc + 0x1)) - (*(uint8_t *)(v12_a5cc + 0x1)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a60c */
    *(uint8_t *)((v10_a564 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1) = v8_a60c - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a614 */
    *(uint8_t *)((v10_a564 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x2) = (*(uint8_t *)(v12_a5cc + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a624 */
    *(uint8_t *)((v10_a564 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3) = (*(uint8_t *)(v12_a5cc + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a634 */
    *(uint8_t *)((v10_a564 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x4) = (*(uint8_t *)(v12_a5cc + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a640 */
    *(uint8_t *)((v10_a564 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x5) = (*(uint8_t *)(v12_a5cc + 0x5)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a650 */
    *(uint8_t *)(v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) = (*(uint8_t *)(v14_a5bc)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a660 */
    uint64_t v8_a66c = (*(uint8_t *)(v14_a5bc + 0x1)) - (*(uint8_t *)(v14_a5bc + 0x1)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a66c */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1) = v8_a66c + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a674 */
    uint64_t v8_a684 = (*(uint8_t *)(v14_a5bc + 0x2)) - (*(uint8_t *)(v14_a5bc + 0x2)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a684 */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x2) = v8_a684 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a68c */
    uint64_t v8_a6a0 = (*(uint8_t *)(v14_a5bc + 0x3)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & (*(uint8_t *)(v14_a5bc + 0x3)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a6a0 */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3) = v8_a6a0;  /* 0x10019a6a4 */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x4) = (*(uint8_t *)(v14_a5bc + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a6b0 */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x5) = (*(uint8_t *)(v14_a5bc + 0x5)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a6c0 */
    uint64_t v8_a6d4 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v14_a5bc + 0x6));  /* 0x10019a6d4 */
    uint64_t v8_a6d8 = v8_a6d4 | (*(uint8_t *)(v14_a5bc + 0x6)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a6d8 */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x6) = v8_a6d8;  /* 0x10019a6dc */
    uint64_t v17_a6e8 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v14_a5bc + 0x7));  /* 0x10019a6e8 */
    uint64_t v8_a6f4 = v17_a6e8 | (*(uint8_t *)(v14_a5bc + 0x7)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a6f4 */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x7) = v8_a6f4 ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a700 */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x8) = (*(uint8_t *)(v14_a5bc + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a710 */
    uint64_t v8_a71c = (*(uint8_t *)(v14_a5bc + 0x9)) - (*(uint8_t *)(v14_a5bc + 0x9)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a71c */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x9) = v8_a71c - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a724 */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xa) = (*(uint8_t *)(v14_a5bc + 0xa)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a734 */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xb) = (*(uint8_t *)(v14_a5bc + 0xb)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a740 */
    uint64_t v0_a74c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(v14_a5bc + 0xc));  /* 0x10019a74c */
    uint64_t v8_a758 = v0_a74c & (*(uint8_t *)(v14_a5bc + 0xc)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a758 */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xc) = v8_a758;  /* 0x10019a75c */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xd) = (*(uint8_t *)(v14_a5bc + 0xd)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a768 */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xe) = (*(uint8_t *)(v14_a5bc + 0xe)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a784 */
    uint64_t v8_a788 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v14_a5bc + 0xf));  /* 0x10019a788 */
    uint64_t v8_a78c = (*(uint8_t *)(v14_a5bc + 0xf)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | v8_a788;  /* 0x10019a78c */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xf) = v8_a78c;  /* 0x10019a794 */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x10) = (*(uint8_t *)(v14_a5bc + 0x10)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a7b4 */
    uint64_t v8_a7b8 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(v14_a5bc + 0x11));  /* 0x10019a7b8 */
    uint64_t v8_a7bc = (*(uint8_t *)(v14_a5bc + 0x11)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & v8_a7b8;  /* 0x10019a7bc */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x11) = v8_a7bc;  /* 0x10019a7e0 */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x12) = (*(uint8_t *)(v14_a5bc + 0x12)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a7e4 */
    uint64_t v8_a7ec = (0xc2 & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) - 0xc2) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a7ec */
    *(uint8_t *)(0x1019c4640 + 0x690) = v8_a7ec;  /* 0x10019a7f0 */
    uint64_t v1_a810 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v12_a5cc)) | (*(uint8_t *)(v12_a5cc)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a810 */
    *(uint8_t *)(v10_a564 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) = v1_a810 ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a81c */
    uint64_t v1_a830 = (*(uint8_t *)(v12_a5cc + 0x1)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | (*(uint8_t *)(v12_a5cc + 0x1)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a830 */
    *(uint8_t *)((v10_a564 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1) = v1_a830;  /* 0x10019a834 */
    uint64_t v1_a844 = (*(uint8_t *)(v12_a5cc + 0x2)) - (*(uint8_t *)(v12_a5cc + 0x2)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a844 */
    *(uint8_t *)((v10_a564 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x2) = v1_a844 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a84c */
    uint64_t v1_a85c = (*(uint8_t *)(v12_a5cc + 0x3)) - (*(uint8_t *)(v12_a5cc + 0x3)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a85c */
    *(uint8_t *)((v10_a564 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3) = v1_a85c - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a864 */
    *(uint8_t *)((v10_a564 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x4) = (*(uint8_t *)(v12_a5cc + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a870 */
    uint64_t v2_a87c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v12_a5cc + 0x5));  /* 0x10019a87c */
    uint64_t v1_a888 = v2_a87c | (*(uint8_t *)(v12_a5cc + 0x5)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a888 */
    *(uint8_t *)((v10_a564 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x5) = v1_a888;  /* 0x10019a88c */
    *(uint8_t *)(v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) = (*(uint8_t *)(v14_a5bc)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a89c */
    uint64_t v1_a8b0 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v14_a5bc + 0x1));  /* 0x10019a8b0 */
    uint64_t v1_a8b4 = (*(uint8_t *)(v14_a5bc + 0x1)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | v1_a8b0;  /* 0x10019a8b4 */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1) = v1_a8b4;  /* 0x10019a8bc */
    uint64_t v1_a8d0 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v14_a5bc + 0x2));  /* 0x10019a8d0 */
    uint64_t v1_a8d4 = (*(uint8_t *)(v14_a5bc + 0x2)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | v1_a8d0;  /* 0x10019a8d4 */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x2) = v1_a8d4;  /* 0x10019a8dc */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3) = (*(uint8_t *)(v14_a5bc + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a8e8 */
    uint64_t v1_a8f4 = (*(uint8_t *)(v14_a5bc + 0x4)) - (*(uint8_t *)(v14_a5bc + 0x4)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a8f4 */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x4) = v1_a8f4 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a8fc */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x5) = (*(uint8_t *)(v14_a5bc + 0x5)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a90c */
    uint64_t v3_a928 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v14_a5bc + 0x6));  /* 0x10019a928 */
    uint64_t v2_a92c = (*(uint8_t *)(v14_a5bc + 0x6)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | v3_a928;  /* 0x10019a92c */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x6) = v2_a92c;  /* 0x10019a934 */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x7) = (*(uint8_t *)(v14_a5bc + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a948 */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x8) = (*(uint8_t *)(v14_a5bc + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a960 */
    uint64_t v17_a994 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v14_a5bc + 0xd));  /* 0x10019a994 */
    uint64_t v8_a9a4 = v17_a994 | (*(uint8_t *)(v14_a5bc + 0xd)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a9a4 */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x9) = (*(uint8_t *)(v14_a5bc + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a9a8 */
    uint64_t v1_a9bc = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v14_a5bc + 0xe));  /* 0x10019a9bc */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xa) = (*(uint8_t *)(v14_a5bc + 0xa)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a9c0 */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xb) = (*(uint8_t *)(v14_a5bc + 0xb)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a9cc */
    uint64_t v17_a9d0 = v1_a9bc | (*(uint8_t *)(v14_a5bc + 0xe)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a9d0 */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xc) = (*(uint8_t *)(v14_a5bc + 0xc)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a9ec */
    uint64_t v1_a9f4 = (*(uint8_t *)(v14_a5bc + 0xf)) - (*(uint8_t *)(v14_a5bc + 0xf)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019a9f4 */
    uint64_t v3_a9fc = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v14_a5bc + 0x11));  /* 0x10019a9fc */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xd) = v8_a9a4 ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019aa00 */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xe) = v17_a9d0;  /* 0x10019aa0c */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xf) = v1_a9f4 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019aa1c */
    uint64_t v8_aa20 = v3_a9fc | (*(uint8_t *)(v14_a5bc + 0x11)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019aa20 */
    uint64_t v1_aa2c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v14_a5bc + 0x12));  /* 0x10019aa2c */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x10) = (*(uint8_t *)(v14_a5bc + 0x10)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019aa30 */
    uint64_t v1_aa3c = v1_aa2c | (*(uint8_t *)(v14_a5bc + 0x12)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019aa3c */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x11) = v8_aa20;  /* 0x10019aa40 */
    uint64_t v2_aa54 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019aa54 */
    *(uint8_t *)((v14_a5bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x12) = v1_aa3c;  /* 0x10019aa58 */
    *(uint8_t *)(0x1019c4640 + 0x690) = v2_aa54;  /* 0x10019aa60 */
    uint64_t v17_aa7c = (0x23d60000 & ~ 0x1be9dbf7d - 0x23d60000 + 0x19d4bbf7d) ^ 0x1019c3c80 + (0x23d60000 & ~ 0x1be9dbf7d - 0x23d60000 + 0x19d4bbf7d) & 0x1019c3c80;  /* 0x10019aa7c */
    *(uint64_t *)(frame + 0xeb4) = (v17_aa7c > 0x96750000 ? 1 : 0);  /* 0x10019aa88 */
    if ((v17_aa7c > 0x96750000 ) goto L_10019aa9c;  /* 0x10019aa98 */
    goto L_10019a5e8;  /* 0x10019aa98 */
    uint64_t v12_aaf8 = (0x9458021c | ~ 0x4a34b8d0) * 0x4f5d0000 | ~ 0xbdc10000 + (0xa090000 & ~ (0x9458021c | ~ 0x4a34b8d0) * 0x4f5d0000 | ~ 0xbdc10000 - 0xa090000);  /* 0x10019aaf8 */
    *(uint64_t *)(frame + 0x1e94) = (v12_aaf8 > 0x7bb40000 ? 1 : 0);  /* 0x10019ab0c */
    if ((v12_aaf8 > 0x7bb40000 ) goto L_10019afac;  /* 0x10019ab4c */
    goto L_10019ab50;  /* 0x10019ab4c */
    uint64_t v17_ab54 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ab54 */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) = v17_ab54;  /* 0x10019ab58 */
    uint64_t v3_ab64 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000));  /* 0x10019ab64 */
    uint64_t v17_ab6c = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ab6c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x1) = (v3_ab64 | v17_ab6c) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ab7c */
    uint64_t v3_ab88 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x1)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ab88 */
    uint64_t v17_ab90 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x1));  /* 0x10019ab90 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x2) = v3_ab88 & v17_ab90;  /* 0x10019ab9c */
    uint64_t v3_aba8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019aba8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x3) = v3_aba8;  /* 0x10019abac */
    uint64_t v4_abb8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x3)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019abb8 */
    uint64_t v3_abbc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x3)) - v4_abb8;  /* 0x10019abbc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x4) = v3_abbc + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019abc4 */
    uint64_t v3_abd0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019abd0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x5) = v3_abd0;  /* 0x10019abd4 */
    uint64_t v3_abe0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x5)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019abe0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x6) = v3_abe0;  /* 0x10019abe4 */
    uint64_t v4_abf0 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x6));  /* 0x10019abf0 */
    uint64_t v3_abf8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x6)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019abf8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x7) = v4_abf0 | v3_abf8;  /* 0x10019ac00 */
    uint64_t v3_ac0c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ac0c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x8) = v3_ac0c;  /* 0x10019ac10 */
    uint64_t v3_ac1c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ac1c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x9) = v3_ac1c;  /* 0x10019ac20 */
    uint64_t v4_ac2c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x9)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ac2c */
    uint64_t v3_ac34 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x9));  /* 0x10019ac34 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xa) = v4_ac2c & v3_ac34;  /* 0x10019ac40 */
    uint64_t v3_ac48 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xa)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ac48 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xb) = v3_ac48;  /* 0x10019ac4c */
    uint64_t v3_ac58 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xb)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ac58 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xc) = v3_ac58;  /* 0x10019ac5c */
    uint64_t v4_ac68 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xc));  /* 0x10019ac68 */
    uint64_t v3_ac70 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xc)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ac70 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xd) = v4_ac68 | v3_ac70;  /* 0x10019ac78 */
    uint64_t v4_ac84 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xd));  /* 0x10019ac84 */
    /* 0x10019ac88: bfxil w4, w3, #0, #2 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xe) = v4_ac84 ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ac90 */
    uint64_t v3_ac98 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xe)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ac98 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xf) = v3_ac98;  /* 0x10019ac9c */
    uint64_t v3_aca4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xf)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019aca4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x10) = v3_aca4;  /* 0x10019aca8 */
    uint64_t v3_acb0 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019acb0 */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) = v3_acb0;  /* 0x10019acb4 */
    uint64_t v3_acc0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019acc0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x1) = v3_acc0;  /* 0x10019acc4 */
    uint64_t v5_acd0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x2)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019acd0 */
    uint64_t v3_acd4 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x2));  /* 0x10019acd4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x2) = v3_acd4 & v5_acd0;  /* 0x10019acdc */
    uint64_t v3_ace8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ace8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x3) = v3_ace8;  /* 0x10019acec */
    uint64_t v4_acf8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x4)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019acf8 */
    uint64_t v3_ad00 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x4));  /* 0x10019ad00 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x4) = v4_acf8 | v3_ad00;  /* 0x10019ad0c */
    /* 0x10019ad18: bfxil w3, w4, #0, #2 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x5) = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x5);  /* 0x10019ad1c */
    uint64_t v2_ad24 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x6));  /* 0x10019ad24 */
    uint64_t v3_ad28 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x6)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ad28 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x6) = (v2_ad24 | v3_ad28) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ad34 */
    uint64_t v3_ad3c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x7)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ad3c */
    uint64_t v2_ad44 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x7)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ad44 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x7) = v3_ad3c | v2_ad44;  /* 0x10019ad50 */
    uint64_t v2_ad5c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ad5c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x8) = v2_ad5c;  /* 0x10019ad60 */
    uint64_t v2_ad6c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ad6c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x9) = v2_ad6c;  /* 0x10019ad70 */
    uint64_t v2_ad78 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xa)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ad78 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xa) = v2_ad78;  /* 0x10019ad7c */
    uint64_t v4_ad88 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xb)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ad88 */
    uint64_t v3_ad8c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xb)) - v4_ad88;  /* 0x10019ad8c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xb) = v3_ad8c - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ad94 */
    uint64_t v3_ad9c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xc)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ad9c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xc) = v3_ad9c;  /* 0x10019ada0 */
    uint64_t v4_adac = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xd)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019adac */
    uint64_t v3_adb4 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xd));  /* 0x10019adb4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xd) = v4_adac | v3_adb4;  /* 0x10019adc0 */
    uint64_t v3_adcc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xe)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019adcc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xe) = v3_adcc;  /* 0x10019add0 */
    uint64_t v3_addc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xf)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019addc */
    uint64_t v4_ade0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xf)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ade0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xf) = v3_addc & v4_ade0;  /* 0x10019adec */
    uint64_t v3_adf0 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x10);  /* 0x10019adf0 */
    uint64_t v3_ae00 = (v3_adf0 - (v3_adf0 & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ae00 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x10) = v3_ae00;  /* 0x10019ae04 */
    uint64_t v3_ae08 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x11);  /* 0x10019ae08 */
    uint64_t v3_ae14 = (v3_ae08 - (v3_ae08 & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ae14 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x11) = v3_ae14;  /* 0x10019ae18 */
    /* 0x10019ae24: bfxil w4, w3, #0, #3 */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) = *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000);  /* 0x10019ae28 */
    uint64_t v3_ae34 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ae34 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x1) = v3_ae34;  /* 0x10019ae38 */
    uint64_t v4_ae40 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x2)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ae40 */
    uint64_t v3_ae48 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x2));  /* 0x10019ae48 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x2) = v4_ae40 | v3_ae48;  /* 0x10019ae54 */
    uint64_t v4_ae60 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x3));  /* 0x10019ae60 */
    /* 0x10019ae64: bfxil w4, w3, #0, #3 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x3) = v4_ae60;  /* 0x10019ae6c */
    uint64_t v1_ae74 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ae74 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x4) = v1_ae74;  /* 0x10019ae78 */
    uint64_t v3_ae84 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x5)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ae84 */
    uint64_t v1_ae88 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x5)) - v3_ae84;  /* 0x10019ae88 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x5) = v1_ae88 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ae90 */
    uint64_t v2_ae98 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x6)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019ae98 */
    uint64_t v1_ae9c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x6)) - v2_ae98;  /* 0x10019ae9c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x6) = v1_ae9c + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019aea4 */
    uint64_t v2_aeb0 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x7));  /* 0x10019aeb0 */
    uint64_t v1_aeb8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x7)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019aeb8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x7) = v2_aeb0 | v1_aeb8;  /* 0x10019aec0 */
    uint64_t v17_aec8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x8)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019aec8 */
    uint64_t v1_aed0 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x8));  /* 0x10019aed0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x8) = v17_aec8 & v1_aed0;  /* 0x10019aedc */
    uint64_t v17_aee8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019aee8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x9) = v17_aee8;  /* 0x10019aeec */
    uint64_t v1_aef4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xa)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019aef4 */
    uint64_t v17_aef8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xa)) - v1_aef4;  /* 0x10019aef8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xa) = v17_aef8 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019af00 */
    uint64_t v1_af08 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xb)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019af08 */
    uint64_t v17_af0c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xb)) - v1_af08;  /* 0x10019af0c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xb) = v17_af0c + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019af14 */
    uint64_t v1_af20 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xc));  /* 0x10019af20 */
    uint64_t v17_af28 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xc)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019af28 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xc) = v1_af20 | v17_af28;  /* 0x10019af30 */
    uint64_t v17_af3c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xd)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019af3c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xd) = v17_af3c;  /* 0x10019af40 */
    uint64_t v17_af4c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xe)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019af4c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xe) = v17_af4c;  /* 0x10019af50 */
    uint64_t v1_af58 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xf)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019af58 */
    uint64_t v17_af5c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xf)) - v1_af58;  /* 0x10019af5c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xf) = v17_af5c - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019af64 */
    uint64_t v17_af68 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x10);  /* 0x10019af68 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x10) = v17_af68 ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019af74 */
    uint64_t v17_af78 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x11);  /* 0x10019af78 */
    uint64_t v1_af84 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x12);  /* 0x10019af84 */
    uint64_t v2_af90 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x13);  /* 0x10019af90 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x11) = v17_af78 ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019af98 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x12) = v1_af84 ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019af9c */
    uint64_t v17_afa4 = (v2_af90 - (v2_af90 & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)))) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019afa4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x13) = v17_afa4;  /* 0x10019afa8 */
    uint64_t v17_afc0 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x1));  /* 0x10019afc0 */
    uint64_t v3_afc8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x1)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019afc8 */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) = v17_afc0 & v3_afc8;  /* 0x10019afd0 */
    uint64_t v3_afdc = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019afdc */
    uint64_t v17_afe4 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000));  /* 0x10019afe4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x1) = v3_afdc | v17_afe4;  /* 0x10019aff0 */
    uint64_t v17_affc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019affc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x2) = v17_affc;  /* 0x10019b000 */
    uint64_t v3_b00c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x2));  /* 0x10019b00c */
    uint64_t v17_b014 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x2)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b014 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x3) = (v3_b00c | v17_b014) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b024 */
    uint64_t v3_b030 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x3));  /* 0x10019b030 */
    uint64_t v17_b038 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x3)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b038 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x4) = v3_b030 | v17_b038;  /* 0x10019b040 */
    uint64_t v3_b04c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x4));  /* 0x10019b04c */
    uint64_t v17_b054 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x4)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b054 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x5) = v3_b04c | v17_b054;  /* 0x10019b05c */
    uint64_t v17_b068 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x5)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b068 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x6) = v17_b068;  /* 0x10019b06c */
    uint64_t v3_b078 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x6));  /* 0x10019b078 */
    uint64_t v17_b080 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x6)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b080 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x7) = v3_b078 | v17_b080;  /* 0x10019b088 */
    uint64_t v4_b094 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x7)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b094 */
    uint64_t v3_b098 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x7)) - v4_b094;  /* 0x10019b098 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x8) = v3_b098 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b0a0 */
    uint64_t v4_b0ac = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x8));  /* 0x10019b0ac */
    uint64_t v3_b0b4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x8)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b0b4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x9) = v4_b0ac & v3_b0b4;  /* 0x10019b0bc */
    uint64_t v6_b0cc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x9)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b0cc */
    uint64_t v4_b0d0 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x9));  /* 0x10019b0d0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xa) = (v4_b0d0 | v6_b0cc) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b0dc */
    uint64_t v5_b0e4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xa)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b0e4 */
    uint64_t v4_b0e8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xa)) - v5_b0e4;  /* 0x10019b0e8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xb) = v4_b0e8 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b0f0 */
    uint64_t v5_b0f8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xb)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b0f8 */
    uint64_t v4_b0fc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xb)) - v5_b0f8;  /* 0x10019b0fc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xc) = v4_b0fc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b104 */
    uint64_t v5_b110 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xc));  /* 0x10019b110 */
    /* 0x10019b114: bfxil w5, w4, #0, #5 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xd) = v5_b110 ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b11c */
    uint64_t v4_b128 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xd)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b128 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xe) = v4_b128;  /* 0x10019b12c */
    uint64_t v5_b134 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xe)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b134 */
    uint64_t v4_b138 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xe)) - v5_b134;  /* 0x10019b138 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xf) = v4_b138 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b140 */
    uint64_t v5_b148 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xf)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b148 */
    uint64_t v4_b14c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xf)) - v5_b148;  /* 0x10019b14c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x10) = v4_b14c + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b154 */
    uint64_t v4_b15c = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b15c */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) = v4_b15c;  /* 0x10019b160 */
    uint64_t v4_b16c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b16c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x1) = v4_b16c;  /* 0x10019b170 */
    uint64_t v4_b17c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b17c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x2) = v4_b17c;  /* 0x10019b180 */
    uint64_t v4_b18c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b18c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x3) = v4_b18c;  /* 0x10019b190 */
    uint64_t v5_b19c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x4));  /* 0x10019b19c */
    uint64_t v4_b1a4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x4)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b1a4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x4) = (v5_b19c | v4_b1a4) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b1b0 */
    uint64_t v5_b1bc = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x5));  /* 0x10019b1bc */
    uint64_t v4_b1c0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x5)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b1c0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x5) = (v5_b1bc | v4_b1c0) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b1d0 */
    uint64_t v4_b1dc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x6)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b1dc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x6) = v4_b1dc;  /* 0x10019b1e0 */
    uint64_t v4_b1e8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b1e8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x7) = v4_b1e8;  /* 0x10019b1ec */
    uint64_t v4_b1f8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b1f8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x8) = v4_b1f8;  /* 0x10019b1fc */
    uint64_t v5_b208 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x9)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b208 */
    uint64_t v4_b210 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x9));  /* 0x10019b210 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x9) = v4_b210 | v5_b208;  /* 0x10019b218 */
    uint64_t v5_b224 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xa));  /* 0x10019b224 */
    uint64_t v4_b228 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xa)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b228 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xa) = v5_b224 | v4_b228;  /* 0x10019b230 */
    uint64_t v5_b23c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xb));  /* 0x10019b23c */
    uint64_t v4_b244 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xb)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b244 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xb) = (v5_b23c | v4_b244) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b254 */
    uint64_t v2_b268 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xc)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b268 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xc) = v2_b268;  /* 0x10019b26c */
    uint64_t v5_b280 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xd)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b280 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xd) = v5_b280;  /* 0x10019b284 */
    uint64_t v3_b28c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xe)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b28c */
    uint64_t v3_b290 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xe)) - v3_b28c;  /* 0x10019b290 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xe) = v3_b290 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b298 */
    uint64_t v4_b2ac = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xf)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b2ac */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xf) = v4_b2ac;  /* 0x10019b2b0 */
    uint64_t v3_b2c0 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x10);  /* 0x10019b2c0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x10) = v3_b2c0 ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b2cc */
    /* 0x10019b2d0: umull x1, w1, w2 */
    uint64_t v1_b2d4 = (0xa70b0000 | ~ (0xa042553e & ~ 0xc8e1249c)) madd (0xa70b0000 & ~ (0xa042553e & ~ 0xc8e1249c)) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b2d4 */
    uint64_t v2_b2d8 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x11);  /* 0x10019b2d8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x11) = v2_b2d8 ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b2e4 */
    uint64_t v3_b2f4 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b2f4 */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) = v3_b2f4;  /* 0x10019b2f8 */
    uint64_t v4_b300 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x1)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b300 */
    uint64_t v3_b304 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x1)) - v4_b300;  /* 0x10019b304 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x1) = v3_b304 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b30c */
    uint64_t v4_b314 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x2)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b314 */
    uint64_t v3_b31c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x2));  /* 0x10019b31c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x2) = v4_b314 | v3_b31c;  /* 0x10019b328 */
    uint64_t v2_b334 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b334 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x3) = v2_b334;  /* 0x10019b338 */
    uint64_t v3_b344 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x4));  /* 0x10019b344 */
    uint64_t v2_b34c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x4)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b34c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x4) = (v3_b344 | v2_b34c) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b358 */
    uint64_t v1_b370 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x5)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b370 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x5) = v1_b370;  /* 0x10019b374 */
    uint64_t v1_b380 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x6)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b380 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x6) = v1_b380;  /* 0x10019b384 */
    uint64_t v2_b390 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x7)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b390 */
    uint64_t v1_b394 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x7)) - v2_b390;  /* 0x10019b394 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x7) = v1_b394 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b39c */
    uint64_t v2_b3a8 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x8));  /* 0x10019b3a8 */
    uint64_t v1_b3b0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x8)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b3b0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x8) = v2_b3a8 | v1_b3b0;  /* 0x10019b3b8 */
    uint64_t v2_b3c8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b3c8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x9) = v2_b3c8;  /* 0x10019b3cc */
    uint64_t v2_b3d4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xa)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b3d4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xa) = v2_b3d4;  /* 0x10019b3d8 */
    uint64_t v3_b3e4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xb)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b3e4 */
    uint64_t v2_b3e8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xb)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b3e8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xb) = v3_b3e4 & v2_b3e8;  /* 0x10019b3f0 */
    uint64_t v3_b3fc = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xc));  /* 0x10019b3fc */
    uint64_t v2_b404 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xc)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b404 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xc) = (v3_b3fc | v2_b404) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b414 */
    uint64_t v17_b41c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xd)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b41c */
    uint64_t v17_b420 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xd)) - v17_b41c;  /* 0x10019b420 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xd) = v17_b420 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b428 */
    uint64_t v17_b434 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xe)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b434 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xe) = v17_b434;  /* 0x10019b438 */
    uint64_t v17_b440 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xf)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b440 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0xf) = v17_b440;  /* 0x10019b444 */
    uint64_t v17_b448 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x10);  /* 0x10019b448 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x10) = v17_b448 ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b454 */
    uint64_t v17_b458 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x11);  /* 0x10019b458 */
    uint64_t v17_b46c = (v17_b458 | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | ~ v17_b458;  /* 0x10019b46c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x11) = v17_b46c;  /* 0x10019b474 */
    uint64_t v17_b478 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x12);  /* 0x10019b478 */
    uint64_t v17_b48c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | ~ v17_b478 & (v17_b478 | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)));  /* 0x10019b48c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x12) = v17_b48c;  /* 0x10019b490 */
    uint64_t v17_b494 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x13);  /* 0x10019b494 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10193f000) + 0x13) = v17_b494 ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b49c */
    *(uint64_t *)(frame + 0x1e84) = ((v1_b2d4 | 0x3cc60000) & ~ (v1_b2d4 ^ 0x3cc60000) == 0xdc5c0000 ? 1 : 0);  /* 0x10019b4a0 */
    if (((v1_b2d4 | 0x3cc60000) & ~ (v1_b2d4 ^ 0x3cc60000) == 0xdc5c0000 ) goto L_10019afac;  /* 0x10019b4b0 */
    goto L_100199fac;  /* 0x10019b4b0 */
    uint64_t v8_b4cc = (dispatch_table_1019c3c80[((0x7fff87df & ~ 0x362587df) < 0x765c0000 ? 1 : 0)] + 0x418219c9) - 0xe2d7548c - (dispatch_table_1019c3c80[((0x7fff87df & ~ 0x362587df) < 0x765c0000 ? 1 : 0)]);  /* 0x10019b4cc */
    uint64_t v8_b4f4 = (0xa70b0000 & ~ v8_b4cc) | (v8_b4cc & ~ 0xa70b0000) ^ (0xa70b0000 & ~ 0x3cc60000) | (0x3cc60000 & ~ 0xa70b0000) + 0x90b10000;  /* 0x10019b4f4 */
    *(uint64_t *)(frame + 0x1474) = ((v8_b4f4 | 0x73e80000) > 0xc1cc0000 ? 1 : 0);  /* 0x10019b51c */
    if (((v8_b4f4 | 0x73e80000) > 0xc1cc0000 ) goto L_10019b4b4;  /* 0x10019b52c */
    goto L_10019b530;  /* 0x10019b52c */
    /* 0x10019b574: umull x13, w13, w14 */
    uint64_t v13_b588 = ((0x14537f44d91f7a66 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) > 0xe3260000 ? 1 : 0);  /* 0x10019b588 */
    *(uint64_t *)(frame + 0x1454) = v13_b588;  /* 0x10019b58c */
    goto *(dispatch_1019c4320[v13_b588]);  /* table 1019c4320, 64 entries; first: 0x100199078, 0x100199078, 0x1001990cc, 0x100199078, 0x1001990e8, 0x1001990e8 ... */  /* 0x10019b59c */
    /* 0x10019b5d8: umull x10, w10, w11 */
    uint64_t v10_b5dc = (0x5128d28872caea58 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b5dc */
    uint64_t v11_b604 = ((v10_b5dc | 0xf2c70000) & ~ (v10_b5dc & 0xf2c70000) | 0 & ~ (v10_b5dc | 0xf2c70000) & ~ (v10_b5dc & 0xf2c70000) ^ 0 < 0x5f810000 ? 1 : 0);  /* 0x10019b604 */
    *(uint64_t *)(frame + 0x1334) = v11_b604;  /* 0x10019b610 */
    goto *(dispatch_1019c43e0[v11_b604]);  /* table 1019c43e0, 64 entries; first: 0x10019b5a0, 0x10019b624, 0x10019b63c, 0x10019b73c, 0x10019bc60, 0x10019bc5c ... */  /* 0x10019b620 */
    *(uint64_t *)(frame + 0x1314) = 0;  /* 0x10019b628 */
    goto L_10019b63c;  /* dispatch[0] */  /* 0x10019b638 */
    uint64_t v10_b688 = (0x76ac0000 | ~ 0x1414558b00000000 + 0x1414558b00000000) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b688 */
    *(uint64_t *)(frame + 0x764) = (v10_b688 > 0xd3a40000 ? 1 : 0);  /* 0x10019b69c */
    uint64_t v15_b6f0 = (0x8c6f4a90 / 0x5313484c) | 0x47810000 madd (0x8c6f4a90 / 0x5313484c) & 0x47810000 & 0x95e80000 | ~ 0xadf00000 * (0x8c6f4a90 / 0x5313484c) | 0x47810000 madd (0x8c6f4a90 / 0x5313484c) & 0x47810000 & 0x95e80000 & ~ 0xadf00000;  /* 0x10019b6f0 */
    uint64_t v14_b6fc = (0x8c6f4a90 / 0x5313484c) | 0x47810000 madd (0x8c6f4a90 / 0x5313484c) & 0x47810000 & 0x95e80000 | 0xadf00000 madd (0x8c6f4a90 / 0x5313484c) | 0x47810000 madd (0x8c6f4a90 / 0x5313484c) & 0x47810000 & 0x95e80000 & 0xadf00000;  /* 0x10019b6fc */
    *(uint64_t *)(frame + 0x754) = (v14_b6fc != 0xd8f20000 ? 1 : 0);  /* 0x10019b708 */
    if ((v14_b6fc != 0xd8f20000 ) goto L_10019b71c;  /* 0x10019b718 */
    goto L_10019b6b8;  /* 0x10019b718 */
    return *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x10019b738 */
    /* 0x10019b760: umull x8, w8, w9 */
    uint64_t v8_b780 = ((0xaf62c8c ubfx (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) * 0x37ca0000 > 0x85b20000 ? 1 : 0);  /* 0x10019b780 */
    *(uint64_t *)(frame + 0x1304) = v8_b780;  /* 0x10019b784 */
    goto *(dispatch_1019c4400[v8_b780]);  /* table 1019c4400, 64 entries; first: 0x10019bc60, 0x10019bc5c, 0x10019bcb8, 0x10019bc5c, 0x10019bd30, 0x10019bd30 ... */  /* 0x10019b794 */
    *(uint64_t *)(0x101955000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x10019b79c */
    uint64_t v9_b7a0 = (fp - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b7a0 */
    *(uint64_t *)(0x101955000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x10019b7ec */
    *(uint64_t *)(frame + 0x1e54) = ((0x94402004 | dispatch_table_1019c4400[v8_b780]) + 0xf24f0000 & 0xd50a0000 != 0xc01c0000 ? 1 : 0);  /* 0x10019b7f8 */
    uint64_t v9_b800 = dispatch_table_1019c3c60[((0x94402004 | dispatch_table_1019c4400[v8_b780]) + 0xf24f0000 & 0xd50a0000 != 0xc01c0000 ? 1 : 0)];  /* 0x10019b800 */
    goto *(v9_b800);  /* unresolved indirect jump */  /* 0x10019b808 */
    _objc_begin_catch(0xb0370000, dispatch_table_1019c3c40[((v1_b2d4 | 0x3cc60000) & ~ (v1_b2d4 ^ 0x3cc60000) == 0xdc5c0000 ? 1 : 0)], (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | ~ v17_b478);  /* 0x10019b810 */
    /* 0x10019b830: umull x8, w8, w9 */
    uint64_t v9_b838 = 0xa2960000 & ~ (0xd5eed407 / 0xaa1c3dba) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b838 */
    uint64_t v8_b83c = (0xd5eed407 / 0xaa1c3dba) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ 0xa2960000;  /* 0x10019b83c */
    /* 0x10019b85c: umull x8, w8, w9 */
    uint64_t v8_b860 = (v9_b838 | v8_b83c) ^ (0xa2960000 & ~ 0) | (0 & ~ 0xa2960000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b860 */
    _objc_begin_catch(0xb0370000, dispatch_table_1019c3c40[((v1_b2d4 | 0x3cc60000) & ~ (v1_b2d4 ^ 0x3cc60000) == 0xdc5c0000 ? 1 : 0)], (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | ~ v17_b478);  /* 0x10019b878 */
    *(uint64_t *)(frame + 0x18b4) = (v8_b860 > 0x189d0000 ? 1 : 0);  /* 0x10019b87c */
    if ((v8_b860 > 0x189d0000 ) goto L_10019b80c;  /* 0x10019b890 */
    goto L_100197cd8;  /* 0x10019b890 */
    uint64_t t_b894 = sub_1001badf4(0, dispatch_table_1019c3c40[((v1_b2d4 | 0x3cc60000) & ~ (v1_b2d4 ^ 0x3cc60000) == 0xdc5c0000 ? 1 : 0)], (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | ~ v17_b478, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b894 */
    uint64_t t_b8d4 = sub_1001badf4(t_b894, dispatch_table_1019c3c40[((v1_b2d4 | 0x3cc60000) & ~ (v1_b2d4 ^ 0x3cc60000) == 0xdc5c0000 ? 1 : 0)], (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | ~ v17_b478, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019b8d4 */
    *(uint64_t *)(frame + 0x1184) = ((0x55eb4448 / 0x4073f70b) | 0x1e960000 & 0x5f9f0000 != 0x24e60000 ? 1 : 0);  /* 0x10019b8d8 */
    if (((0x55eb4448 / 0x4073f70b) | 0x1e960000 & 0x5f9f0000 != 0x24e60000 ) goto L_10019b8ec;  /* 0x10019b8e8 */
    goto L_10019b894;  /* 0x10019b8e8 */
    uint64_t v11_b94c = (0x97fa025f & ~ 0xecaa0000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) - 0x7b50025f;  /* 0x10019b94c */
    *(uint64_t *)(frame + 0x1164) = ((v11_b94c | 0x44350000) + 0xf8590000 < 0x8fe40000 ? 1 : 0);  /* 0x10019b978 */
    uint64_t v15_b9cc = ((0x21600000 & ~ 0x20420000) | (0x20420000 & ~ 0x21600000) ^ (0x21600000 & ~ 0xdcba0000) | (0xdcba0000 & ~ 0x21600000) < 0x82d30000 ? 1 : 0);  /* 0x10019b9cc */
    *(uint64_t *)(frame + 0x1154) = v15_b9cc;  /* 0x10019b9d0 */
    goto *(dispatch_1019c4530[v15_b9cc]);  /* table 1019c4530, 64 entries; first: 0x1001994cc, 0x10019b994, 0x100199540, 0x1001994f0, 0x100199540, 0x100199590 ... */  /* 0x10019b9e0 */
    *(uint64_t *)(frame + 0x7e4) = 0x0;  /* 0x10019ba44 */
    *(uint64_t *)(frame + 0x7d4) = 0x0;  /* 0x10019ba84 */
    goto L_1001998d4;  /* dispatch[0] */  /* 0x10019ba94 */
    *(uint64_t *)(dispatch_table_1019c3c40[((v1_b2d4 | 0x3cc60000) & ~ (v1_b2d4 ^ 0x3cc60000) == 0xdc5c0000 ? 1 : 0)]) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x100152000;  /* 0x10019baa4 */
    *(uint64_t *)(dispatch_table_1019c3c40[((v1_b2d4 | 0x3cc60000) & ~ (v1_b2d4 ^ 0x3cc60000) == 0xdc5c0000 ? 1 : 0)]) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x100152000;  /* 0x10019bb04 */
    *(uint64_t *)(frame + 0x1774) = ((0x534986dbb9a42000 | ~ 0x101955000) | ~ 0x534986dbb9b57000 != 0xcc1d0000 ? 1 : 0);  /* 0x10019bb08 */
    if (((0x534986dbb9a42000 | ~ 0x101955000) | ~ 0x534986dbb9b57000 != 0xcc1d0000 ) goto L_10019bb1c;  /* 0x10019bb18 */
    goto L_10019ba98;  /* 0x10019bb18 */
    *(uint64_t *)(frame + 0x1754) = 0;  /* 0x10019bb6c */
    uint64_t v15_bbb0 = (0xcaea0000 | ~ (0xf1d82f3 & ~ 0x53b08db2)) madd (0xcaea0000 & ~ (0xf1d82f3 & ~ 0x53b08db2)) & ~ (0xd1040000 ^ (0xcaea0000 | ~ (0xf1d82f3 & ~ 0x53b08db2)) madd (0xcaea0000 & ~ (0xf1d82f3 & ~ 0x53b08db2)));  /* 0x10019bbb0 */
    uint64_t v15_bbd4 = ((0x4e8f0000 & ~ v15_bbb0) | (v15_bbb0 & ~ 0x4e8f0000) ^ (0x4e8f0000 & ~ 0xa5b50000) | (0xa5b50000 & ~ 0x4e8f0000) == 0xd1840000 ? 1 : 0);  /* 0x10019bbd4 */
    *(uint64_t *)(frame + 0x1744) = v15_bbd4;  /* 0x10019bbd8 */
    goto *(dispatch_1019c4140[v15_bbd4]);  /* table 1019c4140, 50 entries; first: 0x100195c28, 0x10019bb80, 0x100195ca0, 0x100195ca4, 0x100195d1c, 0x100195ca4 ... */  /* 0x10019bbe8 */
    *(uint64_t *)(frame + 0x844) = 0;  /* 0x10019bbfc */
    *(uint64_t *)(frame + 0x834) = ((0xedc8dde7 | ~ 0xa06b1c76) & ~ 0xa0481c66 - 0xf50c0000 + 0xdbfc0000 * 0x8fb30000 < 0xa1e60000 ? 1 : 0);  /* 0x10019bc48 */
    uint64_t v14_bc50 = dispatch_table_1019c4b80[((0xedc8dde7 | ~ 0xa06b1c76) & ~ 0xa0481c66 - 0xf50c0000 + 0xdbfc0000 * 0x8fb30000 < 0xa1e60000 ? 1 : 0)];  /* 0x10019bc50 */
    goto *(v14_bc50);  /* unresolved indirect jump */  /* 0x10019bc58 */
    uint64_t t_bc5c = sub_100163054(0xa5b50000 & ~ 0x4e8f0000, dispatch_table_1019c3c40[((v1_b2d4 | 0x3cc60000) & ~ (v1_b2d4 ^ 0x3cc60000) == 0xdc5c0000 ? 1 : 0)], (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | ~ v17_b478, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019bc5c */
    uint64_t t_bca0 = sub_100163054(t_bc5c, dispatch_table_1019c3c40[((v1_b2d4 | 0x3cc60000) & ~ (v1_b2d4 ^ 0x3cc60000) == 0xdc5c0000 ? 1 : 0)], (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | ~ v17_b478, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019bca0 */
    *(uint64_t *)(frame + 0x12f4) = ((0x3df80000 & ~ (0x4180000 & ~ 0x31aa6d8) | ~ 0xa62e0000) == 0xae9f0000 ? 1 : 0);  /* 0x10019bca4 */
    if (((0x3df80000 & ~ (0x4180000 & ~ 0x31aa6d8) | ~ 0xa62e0000) == 0xae9f0000 ) goto L_10019bc5c;  /* 0x10019bcb4 */
    goto L_10019bcb8;  /* 0x10019bcb4 */
    /* 0x10019bcf0: umull x12, w12, w13 */
    uint64_t v12_bd00 = 0x20030000 & ~ (0x10f5faaa / 0xffa30db0) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019bd00 */
    *(uint64_t *)(frame + 0x12d4) = (v12_bd00 < 0x458f0000 ? 1 : 0);  /* 0x10019bd14 */
    uint64_t v16_bd58 = (0x40320000 & ~ 0x5128280) | (0x5128280 & ~ 0x40320000) ^ (0x40320000 & ~ 0x5eaa0000) | (0x5eaa0000 & ~ 0x40320000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019bd58 */
    /* 0x10019bd5c: umull x16, w16, w14 */
    uint64_t v17_bd68 = 0x5f8b0000 & ~ (v16_bd58 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) ^ 0x5f8b0000;  /* 0x10019bd68 */
    uint64_t v16_bd70 = (v16_bd58 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + (v17_bd68 - 0x5f8b0000);  /* 0x10019bd70 */
    *(uint64_t *)(frame + 0x12c4) = (v16_bd70 < 0xb8690000 ? 1 : 0);  /* 0x10019bd7c */
    if ((v16_bd70 < 0xb8690000 ) goto L_10019a444;  /* 0x10019bd8c */
    goto L_10019bd30;  /* 0x10019bd8c */
    uint64_t t_bd90 = sub_101713810(dispatch_table_1019c4430[(v16_bd70 < 0xb8690000 ? 1 : 0)], 0x5eaa0000 & ~ 0x40320000, (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | ~ v17_b478, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019bd90 */
    uint64_t t_bd94 = sub_101713810(t_bd90, 0x5eaa0000 & ~ 0x40320000, (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | ~ v17_b478, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10019bd94 */
    *(uint64_t *)(frame + 0x864) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x10019bd9c */
    goto *(0x8008ef720019bbec);  /* unresolved indirect jump */  /* 0x10019bdac */
    uint64_t v10_bdd8 = (0xd6e63a39 | ~ 0xe41a09e9) & 0xf6fe3bf9 + 0x8008ef720019bbec - (0xd6e63a39 | ~ 0xe41a09e9) & 0xf6fe3bf9 & 0x8008ef720019bbec;  /* 0x10019bdd8 */
    *(uint64_t *)(frame + 0x804) = ((v10_bdd8 & ~ 0x5f8b0000) | ~ (v10_bdd8 | 0x5f8b0000) != 0x59690000 ? 1 : 0);  /* 0x10019bdfc */
    if (((v10_bdd8 & ~ 0x5f8b0000) | ~ (v10_bdd8 | 0x5f8b0000) != 0x59690000 ) goto L_10019b9e4;  /* 0x10019be0c */
    goto L_10019bdb0;  /* 0x10019be0c */
}

// ---- 0x10019be10..0x10019d3d0 (1392 insns) ----
uint64_t sub_10019be10(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x850];
    uint64_t t_c460;
    uint64_t t_d05c;
    uint64_t t_d0bc;
    uint64_t v10_c26c;
    uint64_t v10_c770;
    uint64_t v10_ca94;
    uint64_t v10_cb2c;
    uint64_t v10_cddc;
    uint64_t v10_cea8;
    uint64_t v10_d348;
    uint64_t v11_c8d8;
    uint64_t v11_cb10;
    uint64_t v12_cb98;
    uint64_t v12_cbbc;
    uint64_t v12_cf24;
    uint64_t v12_d1c0;
    uint64_t v13_c3b4;
    uint64_t v13_c5fc;
    uint64_t v13_cb94;
    uint64_t v14_c3a0;
    uint64_t v14_ce34;
    uint64_t v14_d0fc;
    uint64_t v14_d12c;
    uint64_t v15_d114;
    uint64_t v8_c278;
    uint64_t v8_c384;
    uint64_t v8_ca58;
    uint64_t v8_cf38;
    uint64_t v8_d088;
    uint64_t v8_d184;
    uint64_t v8_d37c;
    uint64_t v8_d3c4;
    uint64_t v9_c6f8;
L_10019be10:;
    *(uint64_t *)(frame + 0x4a4) = 0x1019c4c10;  /* 0x10019be44 */
    *(uint64_t *)(frame + 0x4a0) = ((0x927c0cef & ~ 0x646cf4b4 - 0x1888d054a) & 0x141570af != 0x34192426 ? 1 : 0);  /* 0x10019be90 */
    *(uint64_t *)(frame + 0x494) = 0x1019c4c20;  /* 0x10019bea0 */
    *(uint64_t *)(frame + 0x484) = 0x1019560e0;  /* 0x10019beac */
    *(uint64_t *)(frame + 0x480) = 0x6ab6;  /* 0x10019bebc */
    *(uint64_t *)(frame + 0x474) = 0x1019c4c30;  /* 0x10019bec0 */
    *(uint64_t *)(frame + 0x464) = 0x1019c4c40;  /* 0x10019becc */
    *(uint64_t *)(frame + 0x454) = 0x1019560e0;  /* 0x10019bed0 */
    *(uint64_t *)(frame + 0x450) = 0x6ab9;  /* 0x10019bed8 */
    *(uint64_t *)(frame + 0x444) = 0x1019c4c50;  /* 0x10019beec */
    *(uint64_t *)(frame + 0x434) = 0x1019c4c60;  /* 0x10019bef0 */
    *(uint64_t *)(frame + 0x424) = 0x1019c4c70;  /* 0x10019bf04 */
    *(uint64_t *)(frame + 0x414) = 0x1019c4c80;  /* 0x10019bf08 */
    *(uint64_t *)(frame + 0x404) = 0x1019c4c90;  /* 0x10019bf14 */
    *(uint64_t *)(frame + 0x3f4) = 0x1019560e0;  /* 0x10019bf18 */
    *(uint64_t *)(frame + 0x3f0) = 0x6abf;  /* 0x10019bf20 */
    *(uint64_t *)(frame + 0x3e4) = 0x1019c4ca0;  /* 0x10019bf34 */
    *(uint64_t *)(frame + 0x3d4) = 0x1019c4cb0;  /* 0x10019bf38 */
    *(uint64_t *)(frame + 0x3c4) = 0x1019560e0;  /* 0x10019bf3c */
    *(uint64_t *)(frame + 0x3c0) = 0x6ac2;  /* 0x10019bf44 */
    *(uint64_t *)(frame + 0x3b4) = 0x1019560e0;  /* 0x10019bf50 */
    *(uint64_t *)(frame + 0x3b0) = 0x6ac3;  /* 0x10019bf58 */
    *(uint64_t *)(frame + 0x3a4) = 0x1019c4cc0;  /* 0x10019bf64 */
    *(uint64_t *)(frame + 0x394) = 0x1019c4cd0;  /* 0x10019bf70 */
    *(uint64_t *)(frame + 0x384) = 0x1019560e0;  /* 0x10019bf74 */
    *(uint64_t *)(frame + 0x380) = 0x6ac6;  /* 0x10019bf7c */
    *(uint64_t *)(frame + 0x374) = 0x1019c4ce0;  /* 0x10019bf88 */
    *(uint64_t *)(frame + 0x364) = 0x1019c4cf0;  /* 0x10019bf94 */
    *(uint64_t *)(frame + 0x354) = 0x1019560e0;  /* 0x10019bf98 */
    *(uint64_t *)(frame + 0x350) = 0x6ac9;  /* 0x10019bfa0 */
    *(uint64_t *)(frame + 0x344) = 0x1019c4d00;  /* 0x10019bfac */
    *(uint64_t *)(frame + 0x334) = 0x1019c4d10;  /* 0x10019bfb8 */
    *(uint64_t *)(frame + 0x324) = 0x1019c4d20;  /* 0x10019bfc4 */
    *(uint64_t *)(frame + 0x314) = 0x1019c4d30;  /* 0x10019bfd0 */
    *(uint64_t *)(frame + 0x304) = 0x1019c4d40;  /* 0x10019bfdc */
    *(uint64_t *)(frame + 0x2f4) = 0x1019560e0;  /* 0x10019bfe0 */
    *(uint64_t *)(frame + 0x2f0) = 0x6acf;  /* 0x10019bfe8 */
    *(uint64_t *)(frame + 0x2e4) = 0x1019560e0;  /* 0x10019bfec */
    *(uint64_t *)(frame + 0x2e0) = 0x6ad0;  /* 0x10019bff4 */
    *(uint64_t *)(frame + 0x2d4) = 0x1019c4d50;  /* 0x10019c000 */
    *(uint64_t *)(frame + 0x2c4) = 0x1019c4d60;  /* 0x10019c00c */
    *(uint64_t *)(frame + 0x2b4) = 0x1019c4d70;  /* 0x10019c018 */
    *(uint64_t *)(frame + 0x2a4) = 0x1019c4d80;  /* 0x10019c024 */
    *(uint64_t *)(frame + 0x294) = 0x1019c4d90;  /* 0x10019c030 */
    *(uint64_t *)(frame + 0x284) = 0x1019560e0;  /* 0x10019c034 */
    *(uint64_t *)(frame + 0x280) = 0x6ad6;  /* 0x10019c03c */
    *(uint64_t *)(frame + 0x274) = 0x1019560e0;  /* 0x10019c040 */
    *(uint64_t *)(frame + 0x270) = 0x6aea;  /* 0x10019c048 */
    *(uint64_t *)(frame + 0x264) = 0x1019c4da0;  /* 0x10019c054 */
    *(uint64_t *)(frame + 0x254) = 0x1019c4db0;  /* 0x10019c060 */
    *(uint64_t *)(frame + 0x244) = 0x1019560e0;  /* 0x10019c064 */
    *(uint64_t *)(frame + 0x240) = 0x6ada;  /* 0x10019c06c */
    *(uint64_t *)(frame + 0x234) = 0x1019c4dc0;  /* 0x10019c078 */
    *(uint64_t *)(frame + 0x224) = 0x1019c4dd0;  /* 0x10019c084 */
    *(uint64_t *)(frame + 0x214) = 0x1019c4de0;  /* 0x10019c090 */
    *(uint64_t *)(frame + 0x204) = 0x1019560e0;  /* 0x10019c094 */
    *(uint64_t *)(frame + 0x200) = 0x6ade;  /* 0x10019c09c */
    *(uint64_t *)(frame + 0x1f4) = 0x1019c4df0;  /* 0x10019c0a8 */
    *(uint64_t *)(frame + 0x1e4) = 0x1019c4e00;  /* 0x10019c0b4 */
    *(uint64_t *)(frame + 0x1d4) = 0x1019560e0;  /* 0x10019c0b8 */
    *(uint64_t *)(frame + 0x1d0) = 0x6ae1;  /* 0x10019c0c0 */
    *(uint64_t *)(frame + 0x1c4) = 0x1019c4e10;  /* 0x10019c0cc */
    *(uint64_t *)(frame + 0x1b4) = 0x1019c4e20;  /* 0x10019c0d8 */
    *(uint64_t *)(frame + 0x1a4) = 0x1019560e0;  /* 0x10019c0dc */
    *(uint64_t *)(frame + 0x1a0) = 0x6aea;  /* 0x10019c0e8 */
    *(uint64_t *)(frame + 0x194) = 0x1019c4e30;  /* 0x10019c0ec */
    *(uint64_t *)(frame + 0x184) = 0x1019c4e40;  /* 0x10019c0f8 */
    *(uint64_t *)(frame + 0x170) = 0x6ae7;  /* 0x10019c100 */
    *(uint64_t *)(frame + 0x164) = 0x1019c4e50;  /* 0x10019c10c */
    *(uint64_t *)(frame + 0x174) = 0x1019560e0;  /* 0x10019c118 */
    *(uint64_t *)(frame + 0x154) = 0x1019c4e60;  /* 0x10019c11c */
    *(uint64_t *)(frame + 0x144) = 0x1019560e0;  /* 0x10019c120 */
    *(uint64_t *)(frame + 0x140) = 0x6aea;  /* 0x10019c124 */
    *(uint64_t *)(frame + 0x134) = 0x1019c4e70;  /* 0x10019c130 */
    *(uint64_t *)(frame + 0x124) = 0x1019c4e80;  /* 0x10019c13c */
    *(uint64_t *)(frame + 0x114) = 0x1019560e0;  /* 0x10019c140 */
    *(uint64_t *)(frame + 0x110) = 0x6ab4;  /* 0x10019c148 */
    *(uint64_t *)(frame + 0x104) = 0x1019560e0;  /* 0x10019c14c */
    *(uint64_t *)(frame + 0x100) = 0x6ab7;  /* 0x10019c154 */
    *(uint64_t *)(frame + 0xf4) = 0x1019560e0;  /* 0x10019c158 */
    *(uint64_t *)(frame + 0xf0) = 0x6aba;  /* 0x10019c160 */
    *(uint64_t *)(frame + 0xe4) = 0x1019560e0;  /* 0x10019c164 */
    *(uint64_t *)(frame + 0xe0) = 0x6abd;  /* 0x10019c16c */
    *(uint64_t *)(frame + 0xd4) = 0x1019560e0;  /* 0x10019c170 */
    *(uint64_t *)(frame + 0xd0) = 0x6ac0;  /* 0x10019c178 */
    *(uint64_t *)(frame + 0xc4) = 0x1019560e0;  /* 0x10019c17c */
    *(uint64_t *)(frame + 0xc0) = 0x6ac4;  /* 0x10019c184 */
    *(uint64_t *)(frame + 0xb4) = 0x1019560e0;  /* 0x10019c188 */
    *(uint64_t *)(frame + 0xb0) = 0x6ac7;  /* 0x10019c190 */
    *(uint64_t *)(frame + 0xa4) = 0x1019560e0;  /* 0x10019c194 */
    *(uint64_t *)(frame + 0xa0) = 0x6aca;  /* 0x10019c19c */
    *(uint64_t *)(frame + 0x94) = 0x1019560e0;  /* 0x10019c1a0 */
    *(uint64_t *)(frame + 0x90) = 0x6acd;  /* 0x10019c1a8 */
    *(uint64_t *)(frame + 0x84) = 0x1019560e0;  /* 0x10019c1ac */
    *(uint64_t *)(frame + 0x80) = 0x6ad1;  /* 0x10019c1b4 */
    *(uint64_t *)(frame + 0x74) = 0x1019560e0;  /* 0x10019c1b8 */
    *(uint64_t *)(frame + 0x70) = 0x6ad4;  /* 0x10019c1c0 */
    *(uint64_t *)(frame + 0x64) = 0x1019560e0;  /* 0x10019c1c4 */
    *(uint64_t *)(frame + 0x60) = 0x6ad8;  /* 0x10019c1cc */
    *(uint64_t *)(frame + 0x54) = 0x1019560e0;  /* 0x10019c1d0 */
    *(uint64_t *)(frame + 0x50) = 0x6adc;  /* 0x10019c1d8 */
    *(uint64_t *)(frame + 0x44) = 0x1019560e0;  /* 0x10019c1dc */
    *(uint64_t *)(frame + 0x40) = 0x6adf;  /* 0x10019c1e4 */
    *(uint64_t *)(frame + 0x34) = 0x1019560e0;  /* 0x10019c1e8 */
    *(uint64_t *)(frame + 0x30) = 0x6ae2;  /* 0x10019c1f0 */
    *(uint64_t *)(frame + 0x24) = 0x1019560e0;  /* 0x10019c1f4 */
    *(uint64_t *)(frame + 0x20) = 0x6ae5;  /* 0x10019c1fc */
    *(uint64_t *)(frame + 0x14) = 0x1019560e0;  /* 0x10019c200 */
    *(uint64_t *)(frame + 0x10) = 0x6ae8;  /* 0x10019c208 */
    *(uint64_t *)(frame + 0x4) = 0x1019560e0;  /* 0x10019c20c */
    *(uint64_t *)(frame + 0x0) = 0x6aeb;  /* 0x10019c21c */
    if (((0x927c0cef & ~ 0x646cf4b4 - 0x1888d054a) & 0x141570af != 0x34192426 ) goto L_10019c22c;  /* 0x10019c224 */
    goto L_10019c228;  /* 0x10019c224 */
    /* 0x10019c258: umull x8, w8, w10 */
    uint64_t v10_c26c = (0x8c5858b0 | ~ 0x40c8c619 + 0x40c8c619) madd 0x1b8fc1fa >> 0x38 | ~ 0xfcd9ef92 * (0x8c5858b0 | ~ 0x40c8c619 + 0x40c8c619) madd 0x1b8fc1fa >> 0x38 & ~ 0xfcd9ef92;  /* 0x10019c26c */
    uint64_t v8_c278 = (0x8c5858b0 | ~ 0x40c8c619 + 0x40c8c619) madd 0x1b8fc1fa >> 0x38 | 0xfcd9ef92 madd (0x8c5858b0 | ~ 0x40c8c619 + 0x40c8c619) madd 0x1b8fc1fa >> 0x38 & 0xfcd9ef92;  /* 0x10019c278 */
    *(uint64_t *)(frame + 0x490) = (v8_c278 == 0xfb5f0c60 ? 1 : 0);  /* 0x10019c290 */
    if ((v8_c278 == 0xfb5f0c60 ) goto L_10019c22c;  /* 0x10019c2a0 */
    goto L_10019c2a4;  /* 0x10019c2a0 */
    *(uint64_t *)(frame + 0x470) = 0x1;  /* 0x10019c2fc */
    goto L_10019cb74;  /* dispatch[1] */  /* 0x10019c30c */
    *(uint64_t *)(frame + 0x190) = ((0x9bf54b62 & ~ 0x269767c571855e6) | (0x269767c571855e6 & ~ 0x9bf54b62) & 0xd77eb582 != 0x20873b4a ? 1 : 0);  /* 0x10019c37c */
    uint64_t v8_c384 = dispatch_table_1019c4e30[((0x9bf54b62 & ~ 0x269767c571855e6) | (0x269767c571855e6 & ~ 0x9bf54b62) & 0xd77eb582 != 0x20873b4a ? 1 : 0)];  /* 0x10019c384 */
    goto *(v8_c384);  /* unresolved indirect jump */  /* 0x10019c38c */
    uint64_t v14_c3a0 = (0x9bf54b62 & ~ 0x269767c571855e6) ^ (v8_c384 + (*(uint32_t *)(0x269a21a + 0xe4)) / (*(uint32_t *)(dispatch_table_1019c4c30[0x1] + 0xe8)));  /* 0x10019c3a0 */
    /* 0x10019c3b0: umull x13, w13, w14 */
    uint64_t v13_c3b4 = (v8_c384 + (*(uint32_t *)(0x269a21a + 0xe4)) / (*(uint32_t *)(dispatch_table_1019c4c30[0x1] + 0xe8))) & ~ v14_c3a0 >> 0x3e;  /* 0x10019c3b4 */
    *(uint64_t *)(frame + 0x250) = (v13_c3b4 > 0x85fd4485 ? 1 : 0);  /* 0x10019c3c8 */
    if ((v13_c3b4 > 0x85fd4485 ) goto L_10019c390;  /* 0x10019c3d8 */
    goto L_10019c3dc;  /* 0x10019c3d8 */
    *(uint64_t *)(frame + 0x230) = 0x0;  /* 0x10019c3e4 */
    goto L_10019c310;  /* dispatch[0] */  /* 0x10019c3f4 */
    *(uint64_t *)(frame + 0x220) = 0x0;  /* 0x10019c440 */
    goto L_10019c464;  /* dispatch[0] */  /* 0x10019c450 */
    uint64_t t_c460 = (uint64_t)_strcmp(a1, 0x101941df0);  /* 0x10019c460 */
    _strcmp(a1, 0x101941df0);  /* 0x10019c470 */
    *(uint64_t *)(frame + 0x210) = 0x1;  /* 0x10019c478 */
    goto *(0x80087ad30019c48c);  /* unresolved indirect jump */  /* 0x10019c488 */
    /* 0x10019c4dc: umull x8, w8, w12 */
    *(uint64_t *)(frame + 0x1f0) = 0x1;  /* 0x10019c4f4 */
    goto L_10019d160;  /* dispatch[1] */  /* 0x10019c504 */
    *(uint64_t *)(frame + 0x340) = 0;  /* 0x10019c530 */
    goto *(0x80087ad30019d0d4);  /* unresolved indirect jump */  /* 0x10019c540 */
    *(uint64_t *)(frame + 0x2b0) = (0 == 0xed74eb1b ? 1 : 0);  /* 0x10019c54c */
    if ((0 == 0xed74eb1b ) goto L_10019c614;  /* 0x10019c55c */
    goto L_10019c560;  /* 0x10019c55c */
    *(uint64_t *)(frame + 0x260) = 0x0;  /* 0x10019c5ac */
    goto L_10019c5c8;  /* dispatch[0] */  /* 0x10019c5c4 */
    /* 0x10019c5e8: umull x13, w13, w14 */
    uint64_t v13_c5fc = ((0x9e0a1b49 / 0x32833e99 + 0x98f3af3b) & ~ (0x675214a6 ^ (0x9e0a1b49 / 0x32833e99 + 0x98f3af3b)) >> 0x3e > 0x85fd4485 ? 1 : 0);  /* 0x10019c5fc */
    *(uint64_t *)(frame + 0x250) = v13_c5fc;  /* 0x10019c600 */
    goto *(dispatch_1019c4db0[v13_c5fc]);  /* table 1019c4db0, 64 entries; first: 0x10019c3dc, 0x10019c390, 0x10019c310, 0x10019c3f8, 0x10019c464, 0x10019c454 ... */  /* 0x10019c610 */
    /* 0x10019c678: umull x8, w8, w12 */
    *(uint64_t *)(frame + 0x2a0) = ((0x2656807fdee94ca & ~ 0x2656807f9ea14ca) | 0xbe8e2fc5 >> 0x3d != 0xa7c00bac ? 1 : 0);  /* 0x10019c690 */
    if (((0x2656807fdee94ca & ~ 0x2656807f9ea14ca) | 0xbe8e2fc5 >> 0x3d != 0xa7c00bac ) goto L_10019cf04;  /* 0x10019c6a0 */
    goto L_10019cf04;  /* 0x10019c6a0 */
    /* 0x10019c6e8: umull x9, w9, w10 */
    uint64_t v9_c6f8 = ((0xc6f1732d & ~ 0x1a07d2cc39962a90) | (0x1a07d2cc39962a90 & ~ 0xc6f1732d) & 0xaf97874a >> 0x3d - 0xd29 != 0xb51 ? 1 : 0);  /* 0x10019c6f8 */
    *(uint64_t *)(frame + 0x3e0) = v9_c6f8;  /* 0x10019c6fc */
    goto *(dispatch_1019c4ca0[v9_c6f8]);  /* table 1019c4ca0, 64 entries; first: 0x10019c710, 0x10019c710, 0x10019c77c, 0x10019c710, 0x10019d364, 0x10019d354 ... */  /* 0x10019c70c */
    /* 0x10019c744: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x3d0) = ((0xde8fb54b & ~ 0x34300af0 - 0x1c94f7506) | 0x6fd1e07d >> 0x3f + 0x79f28ad > 0x340028e3 ? 1 : 0);  /* 0x10019c768 */
    uint64_t v10_c770 = dispatch_table_1019c4cb0[((0xde8fb54b & ~ 0x34300af0 - 0x1c94f7506) | 0x6fd1e07d >> 0x3f + 0x79f28ad > 0x340028e3 ? 1 : 0)];  /* 0x10019c770 */
    goto *(v10_c770);  /* unresolved indirect jump */  /* 0x10019c778 */
    *(uint8_t *)(0x101941df6) = 0xffffff69;  /* 0x10019c788 */
    *(uint8_t *)(0x101941df6 + 0x1) = 0x62;  /* 0x10019c7a0 */
    *(uint8_t *)(0x101941df6 + 0x2) = 0x2f;  /* 0x10019c7b0 */
    *(uint8_t *)(0x101941df6 + 0x3) = 0x67;  /* 0x10019c7c8 */
    *(uint8_t *)(0x101941df6 + 0x4) = 0x79;  /* 0x10019c7d8 */
    *(uint8_t *)(0x101941df6 + 0x5) = 0x6c;  /* 0x10019c7e8 */
    *(uint8_t *)(0x101941df6 + 0x6) = 0x64;  /* 0x10019c7f8 */
    *(uint8_t *)(0x101941df6 + 0x7) = 0x0;  /* 0x10019c808 */
    goto L_10019c9c0;  /* 0x10019c80c */
L_10019c810:;
    *(uint64_t *)(frame + 0x310) = ((0x7db6bfbd & ~ 0x1d80be89) madd 0x5e5cf1ae | 0xc172ba10 != 0x8aacf04a ? 1 : 0);  /* 0x10019c874 */
    if (((0x7db6bfbd & ~ 0x1d80be89) madd 0x5e5cf1ae | 0xc172ba10 != 0x8aacf04a ) goto L_10019c888;  /* 0x10019c884 */
    goto L_10019c888;  /* 0x10019c884 */
    uint64_t v11_c8d8 = (0x6aafcc76 & ~ 0xdebffd22) | (0xdebffd22 & ~ 0x6aafcc76) ^ (0x6aafcc76 & ~ 0x3a166854) | (0x3a166854 & ~ 0x6aafcc76) | ~ (0xdebffd22 | ~ 0x3a166854);  /* 0x10019c8d8 */
    *(uint64_t *)(frame + 0x300) = (v11_c8d8 == 0xb0add31d ? 1 : 0);  /* 0x10019c8ec */
    if ((v11_c8d8 == 0xb0add31d ) goto L_10019c888;  /* 0x10019c8fc */
    goto L_10019c900;  /* 0x10019c8fc */
    *(uint64_t *)(frame + 0x2d0) = 0x0;  /* 0x10019c968 */
    goto L_10019c97c;  /* dispatch[0] */  /* 0x10019c978 */
    *(uint64_t *)(frame + 0x2c0) = 0x0;  /* 0x10019c990 */
    goto L_10019c544;  /* dispatch[0] */  /* 0x10019c9a0 */
    *(uint64_t *)(frame + 0x420) = 0x0;  /* 0x10019c9ac */
    goto L_10019c9c0;  /* dispatch[0] */  /* 0x10019c9bc */
L_10019c9c0:;
    *(uint64_t *)(frame + 0x3a0) = 0x0;  /* 0x10019ca18 */
    goto L_10019d364;  /* dispatch[0] */  /* 0x10019ca28 */
    uint64_t v8_ca58 = (0xc760d75e | ~ 0x21ef79ba + 0x21ef79ba) + 0x1 & 0x108d566d + (0xc760d75e | ~ 0x21ef79ba + 0x21ef79ba) + 0x1 | 0x108d566d;  /* 0x10019ca58 */
    *(uint64_t *)(frame + 0x410) = ((v8_ca58 + 0x56d002b8) + 0xed2ca13e - (v8_ca58 + 0x56d002b8) & 0xed2ca13e > 0xe92b21f0 ? 1 : 0);  /* 0x10019ca8c */
    uint64_t v10_ca94 = dispatch_table_1019c4c80[((v8_ca58 + 0x56d002b8) + 0xed2ca13e - (v8_ca58 + 0x56d002b8) & 0xed2ca13e > 0xe92b21f0 ? 1 : 0)];  /* 0x10019ca94 */
    goto *(v10_ca94);  /* unresolved indirect jump */  /* 0x10019caac */
    uint64_t v11_cb10 = (0x531d4db8 & ~ (0x1bd49cce / 0x9dc750ed)) | (0x1bd49cce / 0x9dc750ed) & ~ 0x531d4db8 ^ 0x1485ae6f & 0x6ce70696 | (0x531d4db8 & ~ (0x1bd49cce / 0x9dc750ed)) | (0x1bd49cce / 0x9dc750ed) & ~ 0x531d4db8 ^ 0x83185100 & ~ 0x6ce70696;  /* 0x10019cb10 */
    uint64_t v10_cb2c = (v11_cb10 ^ 0x2a3746ef) | ~ (0x531d4db8 & ~ (0x1bd49cce / 0x9dc750ed)) | (0x1bd49cce / 0x9dc750ed) & ~ 0x531d4db8 ^ 0x1485ae6f | ~ 0x46d04079;  /* 0x10019cb2c */
    *(uint64_t *)(frame + 0x370) = ((v10_cb2c | 0x6dc9dcbc) madd (v10_cb2c & 0x6dc9dcbc) > 0x95303c22 ? 1 : 0);  /* 0x10019cb60 */
    if (((v10_cb2c | 0x6dc9dcbc) madd (v10_cb2c & 0x6dc9dcbc) > 0x95303c22 ) goto L_10019ce80;  /* 0x10019cb70 */
    goto L_10019ce80;  /* 0x10019cb70 */
    uint64_t v13_cb94 = (0x26ef8775 / 0x2f948ff5) * 0xa6290a32 & (dispatch_table_1019c4ce0[((v10_cb2c | 0x6dc9dcbc) madd (v10_cb2c & 0x6dc9dcbc) > 0x95303c22 ? 1 : 0)]);  /* 0x10019cb94 */
    uint64_t v12_cb98 = (0x26ef8775 / 0x2f948ff5) * 0xa6290a32 + (dispatch_table_1019c4ce0[((v10_cb2c | 0x6dc9dcbc) madd (v10_cb2c & 0x6dc9dcbc) > 0x95303c22 ? 1 : 0)]);  /* 0x10019cb98 */
    uint64_t v12_cbbc = (0x1019c4ce0 & ~ (v12_cb98 - v13_cb94)) | (v12_cb98 - v13_cb94) & ~ 0x1019c4ce0 ^ (0x1019c4ce0 & ~ 0x438b667f) | (0x438b667f & ~ 0x1019c4ce0);  /* 0x10019cbbc */
    *(uint64_t *)(frame + 0x460) = ((v12_cbbc | ~ (v12_cb98 - v13_cb94) | ~ 0x438b667f) > 0x195b1eec ? 1 : 0);  /* 0x10019cbd8 */
    if (((v12_cbbc | ~ (v12_cb98 - v13_cb94) | ~ 0x438b667f) > 0x195b1eec ) goto L_10019cbec;  /* 0x10019cbe8 */
    goto L_10019cb74;  /* 0x10019cbe8 */
    /* 0x10019cc18: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x440) = ((0xc53f1fb6 | ~ (0xd25c9a42 | ~ 0x24628982)) >> 0x3b & ~ 0x89d94095 < 0x16ce094a ? 1 : 0);  /* 0x10019cc40 */
    /* 0x10019cc7c: umull x16, w15, w12 */
    *(uint64_t *)(frame + 0x430) = 0x1;  /* 0x10019cc98 */
    goto L_10019c9a4;  /* dispatch[1] */  /* 0x10019cca8 */
    *(uint64_t *)(frame + 0x1c0) = ((0xa960be0d | ~ 0x8cf14237 + 0x8cf14237) + 0x1 | 0x40018440 & 0xc5158dd6 > 0x64593fa ? 1 : 0);  /* 0x10019cd0c */
    *(uint64_t *)(frame + 0x1b0) = ((0xaeebc8b8 & ~ 0x8eebc0b8) > 0xe8c986a6 ? 1 : 0);  /* 0x10019cd60 */
    if (((0xaeebc8b8 & ~ 0x8eebc0b8) > 0xe8c986a6 ) goto L_10019cd30;  /* 0x10019cd70 */
    goto L_10019cd74;  /* 0x10019cd70 */
    uint64_t v10_cddc = ((0x9e7486f4 | ~ 0x336aacb7) madd 0xfb49630c | 0xa062edea madd (0x9e7486f4 | ~ 0x336aacb7) madd 0xfb49630c & 0xa062edea != 0x28369a32 ? 1 : 0);  /* 0x10019cddc */
    *(uint64_t *)(frame + 0x130) = v10_cddc;  /* 0x10019cde0 */
    *(uint64_t *)(frame + 0x120) = ((0xf2056450 & ~ 0xf05865c7) << 0x1 - 0x25d0197 + 0x5994aa6d | 0xe8ca3b05 + 0x59c09ac7 == 0x10207be87 ? 1 : 0);  /* 0x10019ce2c */
    uint64_t v14_ce34 = dispatch_table_1019c4e80[((0xf2056450 & ~ 0xf05865c7) << 0x1 - 0x25d0197 + 0x5994aa6d | 0xe8ca3b05 + 0x59c09ac7 == 0x10207be87 ? 1 : 0)];  /* 0x10019ce34 */
    goto *(v14_ce34);  /* unresolved indirect jump */  /* 0x10019ce3c */
    return 0xd5f69974;  /* 0x10019ce5c */
    *(uint64_t *)(frame + 0x7d0) = v14_ce34;  /* 0x10019ce6c */
    goto *(dispatch_1019c4d20[v14_ce34]);  /* table 1019c4d20, 64 entries; first: 0x10019cd74, 0x10019c810, 0x10019c888, 0x10019c888, 0x10019c900, 0x10019c888 ... */  /* 0x10019ce7c */
    uint64_t v10_cea8 = (0x2be703a5 & ~ 0x9b1d36e3 - 0xdce138eb) + dispatch_table_1019c4d20[v14_ce34] - (0x2be703a5 & ~ 0x9b1d36e3 - 0xdce138eb) & dispatch_table_1019c4d20[v14_ce34];  /* 0x10019cea8 */
    /* 0x10019cee8: ccmp x19, #0, #4, ne */
    *(uint64_t *)(frame + 0x810) = ((v10_cea8 | 0x0) madd (v10_cea8 & 0x0) ^ 0xcfef2cd0 < 0x1ba8ae14 ? 1 : 0);  /* 0x10019cef0 */
    if (((v10_cea8 | 0x0) madd (v10_cea8 & 0x0) ^ 0xcfef2cd0 < 0x1ba8ae14 ) goto L_10019ce80;  /* 0x10019cf00 */
    goto L_10019c508;  /* 0x10019cf00 */
    uint64_t v12_cf24 = (dispatch_table_1019c4cf0[((v10_cea8 | 0x0) madd (v10_cea8 & 0x0) ^ 0xcfef2cd0 < 0x1ba8ae14 ? 1 : 0)]) | ~ (0xea80ad5 / 0xcc3c6ed7) + 0xb16795f3;  /* 0x10019cf24 */
    uint64_t v8_cf38 = (0xea80ad5 / 0xcc3c6ed7) + 0xb16795f3 + v12_cf24 + 0x1 & ~ 0x1 - (0x1 & ~ (0xea80ad5 / 0xcc3c6ed7) + 0xb16795f3 + v12_cf24 + 0x1);  /* 0x10019cf38 */
    *(uint64_t *)(frame + 0x740) = (v8_cf38 < 0x16faffd8 ? 1 : 0);  /* 0x10019cf54 */
    if ((v8_cf38 < 0x16faffd8 ) goto L_10019cf04;  /* 0x10019cf64 */
    goto L_10019cd74;  /* 0x10019cf64 */
    *(uint64_t *)(frame + 0x610) = 0x0;  /* 0x10019cfec */
    *(uint64_t *)(frame + 0x600) = 0x0;  /* 0x10019d044 */
    goto L_10019d00c;  /* dispatch[0] */  /* 0x10019d054 */
    uint64_t t_d05c = sub_10019d3d0(a1, 0xfa090009, a2, a3, a4, a5);  /* 0x10019d05c */
    uint64_t v8_d088 = (0xd6cfe374 & ~ 0x7bb590dc) - (0x7bb590dc & ~ 0xd6cfe374) | ~ 0x954ca231 | ~ (0x954ca231 | ~ (0xd6cfe374 & ~ 0x7bb590dc) - (0x7bb590dc & ~ 0xd6cfe374));  /* 0x10019d088 */
    /* 0x10019d094: umull x8, w8, w9 */
    uint64_t t_d0bc = sub_10019d3d0(a1, 0xfa090009, a2, a3, a4, a5);  /* 0x10019d0bc */
    *(uint64_t *)(frame + 0x630) = ((v8_d088 >> 0x3c) & ~ 0xed74eb1b - (0xed74eb1b & ~ (v8_d088 >> 0x3c)) != 0x7695a86f ? 1 : 0);  /* 0x10019d0c0 */
    if (((v8_d088 >> 0x3c) & ~ 0xed74eb1b - (0xed74eb1b & ~ (v8_d088 >> 0x3c)) != 0x7695a86f ) goto L_10019cf68;  /* 0x10019d0d0 */
    goto L_10019d058;  /* 0x10019d0d0 */
    uint64_t v14_d0fc = (0x101955000 & ~ 0xa558b0ae) | (0xa558b0ae & ~ 0x101955000) ^ (0x101955000 & ~ 0x5ed11591) | (0x5ed11591 & ~ 0x101955000);  /* 0x10019d0fc */
    uint64_t v15_d114 = (0x101955000 & ~ (v8_d088 >> 0x3c) & ~ 0xed74eb1b - (0xed74eb1b & ~ (v8_d088 >> 0x3c))) | (v8_d088 >> 0x3c) & ~ 0xed74eb1b - (0xed74eb1b & ~ (v8_d088 >> 0x3c)) & ~ 0x101955000;  /* 0x10019d114 */
    uint64_t v14_d12c = (0x101955000 & ~ v14_d0fc) | (v14_d0fc & ~ 0x101955000) ^ v15_d114 madd 0xb1ad8d8e - (dispatch_table_1019c4e40[((v8_d088 >> 0x3c) & ~ 0xed74eb1b - (0xed74eb1b & ~ (v8_d088 >> 0x3c)) != 0x7695a86f ? 1 : 0)]);  /* 0x10019d12c */
    *(uint64_t *)(frame + 0x7e0) = ((v14_d12c + 0x33c58e80) != 0x61e2c3c9 ? 1 : 0);  /* 0x10019d14c */
    if (((v14_d12c + 0x33c58e80) != 0x61e2c3c9 ) goto L_10019ce60;  /* 0x10019d15c */
    goto L_10019d0d4;  /* 0x10019d15c */
    uint64_t v8_d184 = (0xe97f43c1 & ~ 0xd52ba018 - 0x125d4279a) + (0x7bb590dc & ~ 0xd6cfe374) - (dispatch_table_1019c4e40[((v8_d088 >> 0x3c) & ~ 0xed74eb1b - (0xed74eb1b & ~ (v8_d088 >> 0x3c)) != 0x7695a86f ? 1 : 0)]);  /* 0x10019d184 */
    /* 0x10019d1ac: umull x8, w8, w12 */
    uint64_t v12_d1c0 = ((v8_d184 - (0x7bb590dc & ~ 0xd6cfe374)) | 0x101955000 madd (v8_d184 - (0x7bb590dc & ~ 0xd6cfe374)) & 0x101955000 >> 0x3d > 0x15684b11 ? 1 : 0);  /* 0x10019d1c0 */
    *(uint64_t *)(frame + 0x690) = v12_d1c0;  /* 0x10019d1cc */
    goto *(dispatch_1019c4e00[v12_d1c0]);  /* table 1019c4e00, 64 entries; first: 0x10019ccac, 0x10019d160, 0x10019cd30, 0x10019cd30, 0x10019cd74, 0x10019cd30 ... */  /* 0x10019d1dc */
    *(uint8_t *)(dispatch_table_1019c4e40[((v8_d088 >> 0x3c) & ~ 0xed74eb1b - (0xed74eb1b & ~ (v8_d088 >> 0x3c)) != 0x7695a86f ? 1 : 0)]) = (*(uint8_t *)((t_d0bc == 0x0 ? 1 : 0))) ^ 0xd9;  /* 0x10019d1ec */
    *(uint8_t *)((dispatch_table_1019c4e40[((v8_d088 >> 0x3c) & ~ 0xed74eb1b - (0xed74eb1b & ~ (v8_d088 >> 0x3c)) != 0x7695a86f ? 1 : 0)]) + 0x1) = (*(uint8_t *)((t_d0bc == 0x0 ? 1 : 0) + 0x1)) - (*(uint8_t *)((t_d0bc == 0x0 ? 1 : 0) + 0x1)) & 0x35 + 0x35;  /* 0x10019d204 */
    *(uint8_t *)((dispatch_table_1019c4e40[((v8_d088 >> 0x3c) & ~ 0xed74eb1b - (0xed74eb1b & ~ (v8_d088 >> 0x3c)) != 0x7695a86f ? 1 : 0)]) + 0x2) = (*(uint8_t *)((t_d0bc == 0x0 ? 1 : 0) + 0x2)) - (*(uint8_t *)((t_d0bc == 0x0 ? 1 : 0) + 0x2)) & 0xffffffe1 - 0x1f;  /* 0x10019d218 */
    *(uint8_t *)((dispatch_table_1019c4e40[((v8_d088 >> 0x3c) & ~ 0xed74eb1b - (0xed74eb1b & ~ (v8_d088 >> 0x3c)) != 0x7695a86f ? 1 : 0)]) + 0x3) = (*(uint8_t *)((t_d0bc == 0x0 ? 1 : 0) + 0x3)) & 0xffffff83 | (*(uint8_t *)((t_d0bc == 0x0 ? 1 : 0) + 0x3)) & 0x7c ^ 0xed;  /* 0x10019d238 */
    *(uint8_t *)((dispatch_table_1019c4e40[((v8_d088 >> 0x3c) & ~ 0xed74eb1b - (0xed74eb1b & ~ (v8_d088 >> 0x3c)) != 0x7695a86f ? 1 : 0)]) + 0x4) = (*(uint8_t *)((t_d0bc == 0x0 ? 1 : 0) + 0x4)) ^ 0x6c;  /* 0x10019d248 */
    *(uint8_t *)((dispatch_table_1019c4e40[((v8_d088 >> 0x3c) & ~ 0xed74eb1b - (0xed74eb1b & ~ (v8_d088 >> 0x3c)) != 0x7695a86f ? 1 : 0)]) + 0x5) = (*(uint8_t *)((t_d0bc == 0x0 ? 1 : 0) + 0x5)) | 0x3c & (*(uint8_t *)((t_d0bc == 0x0 ? 1 : 0) + 0x5)) | 0xffffffc3;  /* 0x10019d260 */
    /* 0x10019d2a4: umull x10, w10, w11 */
    *(uint8_t *)(dispatch_table_1019c4e40[((v8_d088 >> 0x3c) & ~ 0xed74eb1b - (0xed74eb1b & ~ (v8_d088 >> 0x3c)) != 0x7695a86f ? 1 : 0)]) = (*(uint8_t *)((t_d0bc == 0x0 ? 1 : 0))) ^ 0xd9;  /* 0x10019d2c8 */
    *(uint8_t *)((dispatch_table_1019c4e40[((v8_d088 >> 0x3c) & ~ 0xed74eb1b - (0xed74eb1b & ~ (v8_d088 >> 0x3c)) != 0x7695a86f ? 1 : 0)]) + 0x1) = (*(uint8_t *)((t_d0bc == 0x0 ? 1 : 0) + 0x1)) - (*(uint8_t *)((t_d0bc == 0x0 ? 1 : 0) + 0x1)) & 0x35 + 0x35;  /* 0x10019d2e0 */
    *(uint8_t *)((dispatch_table_1019c4e40[((v8_d088 >> 0x3c) & ~ 0xed74eb1b - (0xed74eb1b & ~ (v8_d088 >> 0x3c)) != 0x7695a86f ? 1 : 0)]) + 0x2) = (*(uint8_t *)((t_d0bc == 0x0 ? 1 : 0) + 0x2)) & 0xffffffe1 | (*(uint8_t *)((t_d0bc == 0x0 ? 1 : 0) + 0x2)) & 0x1e;  /* 0x10019d2f8 */
    *(uint8_t *)((dispatch_table_1019c4e40[((v8_d088 >> 0x3c) & ~ 0xed74eb1b - (0xed74eb1b & ~ (v8_d088 >> 0x3c)) != 0x7695a86f ? 1 : 0)]) + 0x3) = (*(uint8_t *)((t_d0bc == 0x0 ? 1 : 0) + 0x3)) - (*(uint8_t *)((t_d0bc == 0x0 ? 1 : 0) + 0x3)) & 0xeeeeeeee + 0x6e;  /* 0x10019d30c */
    *(uint8_t *)((dispatch_table_1019c4e40[((v8_d088 >> 0x3c) & ~ 0xed74eb1b - (0xed74eb1b & ~ (v8_d088 >> 0x3c)) != 0x7695a86f ? 1 : 0)]) + 0x4) = (0x93 | ~ (*(uint8_t *)((t_d0bc == 0x0 ? 1 : 0) + 0x4))) & (*(uint8_t *)((t_d0bc == 0x0 ? 1 : 0) + 0x4)) | 0x6c;  /* 0x10019d328 */
    *(uint8_t *)((dispatch_table_1019c4e40[((v8_d088 >> 0x3c) & ~ 0xed74eb1b - (0xed74eb1b & ~ (v8_d088 >> 0x3c)) != 0x7695a86f ? 1 : 0)]) + 0x5) = (*(uint8_t *)((t_d0bc == 0x0 ? 1 : 0) + 0x5)) - (*(uint8_t *)((t_d0bc == 0x0 ? 1 : 0) + 0x5)) & 0xffffffc3 - 0x3d;  /* 0x10019d33c */
    *(uint64_t *)(frame + 0x400) = ((0x5ec40900 & ~ 0x227e9c52 - 0x5ec40900 + 0x7cba9552) ^ 0x7d781f36 + 0x33088f48 >> 0x3e != 0xf1b2a3c7 ? 1 : 0);  /* 0x10019d340 */
    uint64_t v10_d348 = dispatch_table_1019c4c90[((0x5ec40900 & ~ 0x227e9c52 - 0x5ec40900 + 0x7cba9552) ^ 0x7d781f36 + 0x33088f48 >> 0x3e != 0xf1b2a3c7 ? 1 : 0)];  /* 0x10019d348 */
    goto *(v10_d348);  /* unresolved indirect jump */  /* 0x10019d350 */
    *(uint64_t *)(0x24deda78) = 0x1;  /* 0x10019d358 */
    __dyld_get_image_header(0x0, 0xfa090009, a2);  /* 0x10019d360 */
    uint64_t v8_d37c = 0x212000e0 & ~ ((v8_d088 >> 0x3c) & ~ 0xed74eb1b - (0xed74eb1b & ~ (v8_d088 >> 0x3c)) != 0x7695a86f ? 1 : 0) ^ 0x212000e0;  /* 0x10019d37c */
    *(uint64_t *)(0x24deda78) = 0x1;  /* 0x10019d3b0 */
    __dyld_get_image_header(0x0, 0xfa090009, a2);  /* 0x10019d3b8 */
    *(uint64_t *)(frame + 0x840) = ((v8_d37c & 0xd2bc9442) | 0x954ca231 & ~ (v8_d37c & 0xd2bc9442) & ~ 0x954ca231 == 0xb10e0742 ? 1 : 0);  /* 0x10019d3bc */
    uint64_t v8_d3c4 = dispatch_table_1019c4cd0[((v8_d37c & 0xd2bc9442) | 0x954ca231 & ~ (v8_d37c & 0xd2bc9442) & ~ 0x954ca231 == 0xb10e0742 ? 1 : 0)];  /* 0x10019d3c4 */
    goto *(v8_d3c4);  /* unresolved indirect jump */  /* 0x10019d3cc */
}

// ---- 0x10019d3d0..0x10019e234 (921 insns) ----
uint64_t sub_10019d3d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x300];
    uint64_t t_d684;
    uint64_t t_d6cc;
    uint64_t t_d8c0;
    uint64_t t_d930;
    uint64_t v10_dcd8;
    uint64_t v10_dd38;
    uint64_t v10_e170;
    uint64_t v8_d834;
    uint64_t v8_d9c0;
    uint64_t v8_dc40;
    uint64_t v8_dfe0;
    uint64_t v9_dcb0;
    uint64_t v9_dce4;
    uint64_t v9_dd44;
L_10019d3d0:;
    *(uint64_t *)(frame + 0x2b0) = 0x1019c4e90;  /* 0x10019d404 */
    *(uint64_t *)(frame + 0x2ac) = ((0xa088d2e5 / 0x26e87b03) madd 0x49192b48 - 0x556d0b89 + 0x6f3a08ba < 0xf359dc6c ? 1 : 0);  /* 0x10019d460 */
    *(uint64_t *)(frame + 0x2a0) = 0x1019c4ea0;  /* 0x10019d478 */
    *(uint64_t *)(frame + 0x290) = 0x1019560e0;  /* 0x10019d47c */
    *(uint64_t *)(frame + 0x28c) = 0x6b01;  /* 0x10019d484 */
    *(uint64_t *)(frame + 0x280) = 0x1019c4eb0;  /* 0x10019d490 */
    *(uint64_t *)(frame + 0x270) = 0x1019c4ec0;  /* 0x10019d49c */
    *(uint64_t *)(frame + 0x260) = 0x1019c4ed0;  /* 0x10019d4a8 */
    *(uint64_t *)(frame + 0x250) = 0x1019c4ee0;  /* 0x10019d4b4 */
    *(uint64_t *)(frame + 0x240) = 0x1019c4ef0;  /* 0x10019d4c0 */
    *(uint64_t *)(frame + 0x230) = 0x1019560e0;  /* 0x10019d4c4 */
    *(uint64_t *)(frame + 0x22c) = 0x6b07;  /* 0x10019d4cc */
    *(uint64_t *)(frame + 0x220) = 0x1019c4f00;  /* 0x10019d4d8 */
    *(uint64_t *)(frame + 0x210) = 0x1019c4f10;  /* 0x10019d4e4 */
    *(uint64_t *)(frame + 0x200) = 0x1019c4f20;  /* 0x10019d4f0 */
    *(uint64_t *)(frame + 0x1f0) = 0x1019c4f30;  /* 0x10019d4fc */
    *(uint64_t *)(frame + 0x1e0) = 0x1019c4f40;  /* 0x10019d508 */
    *(uint64_t *)(frame + 0x1d0) = 0x1019c4f50;  /* 0x10019d514 */
    *(uint64_t *)(frame + 0x1c0) = 0x1019c4f60;  /* 0x10019d520 */
    *(uint64_t *)(frame + 0x1b0) = 0x1019c4f70;  /* 0x10019d52c */
    *(uint64_t *)(frame + 0x1a0) = 0x1019560e0;  /* 0x10019d530 */
    *(uint64_t *)(frame + 0x19c) = 0x6b10;  /* 0x10019d538 */
    *(uint64_t *)(frame + 0x190) = 0x1019c4f80;  /* 0x10019d544 */
    *(uint64_t *)(frame + 0x180) = 0x1019c4f90;  /* 0x10019d550 */
    *(uint64_t *)(frame + 0x170) = 0x1019560e0;  /* 0x10019d554 */
    *(uint64_t *)(frame + 0x16c) = 0x6b13;  /* 0x10019d55c */
    *(uint64_t *)(frame + 0x160) = 0x1019c4fa0;  /* 0x10019d568 */
    *(uint64_t *)(frame + 0x150) = 0x1019560e0;  /* 0x10019d56c */
    *(uint64_t *)(frame + 0x14c) = 0x6b15;  /* 0x10019d574 */
    *(uint64_t *)(frame + 0x140) = 0x1019c4fb0;  /* 0x10019d588 */
    *(uint64_t *)(frame + 0x130) = 0x1019c4fc0;  /* 0x10019d594 */
    *(uint64_t *)(frame + 0x120) = 0x1019560e0;  /* 0x10019d5a0 */
    *(uint64_t *)(frame + 0x11c) = 0x6b18;  /* 0x10019d5a8 */
    *(uint64_t *)(frame + 0x110) = 0x1019c4fd0;  /* 0x10019d5b4 */
    *(uint64_t *)(frame + 0x100) = 0x1019c4fe0;  /* 0x10019d5c0 */
    *(uint64_t *)(frame + 0xf0) = 0x1019c4ff0;  /* 0x10019d5cc */
    *(uint64_t *)(frame + 0xe0) = 0x1019c5000;  /* 0x10019d5d8 */
    *(uint64_t *)(frame + 0xd0) = 0x1019560e0;  /* 0x10019d5dc */
    *(uint64_t *)(frame + 0xcc) = 0x6b0a;  /* 0x10019d5e4 */
    *(uint64_t *)(frame + 0xc0) = 0x1019c5010;  /* 0x10019d5f0 */
    *(uint64_t *)(frame + 0xb0) = 0x1019c5020;  /* 0x10019d5fc */
    *(uint64_t *)(frame + 0xa0) = 0x1019560e0;  /* 0x10019d600 */
    *(uint64_t *)(frame + 0x9c) = 0x6aff;  /* 0x10019d608 */
    *(uint64_t *)(frame + 0x90) = 0x1019560e0;  /* 0x10019d60c */
    *(uint64_t *)(frame + 0x8c) = 0x6b02;  /* 0x10019d614 */
    *(uint64_t *)(frame + 0x80) = 0x1019560e0;  /* 0x10019d618 */
    *(uint64_t *)(frame + 0x7c) = 0x6b05;  /* 0x10019d620 */
    *(uint64_t *)(frame + 0x70) = 0x1019560e0;  /* 0x10019d624 */
    *(uint64_t *)(frame + 0x6c) = 0x6b08;  /* 0x10019d62c */
    *(uint64_t *)(frame + 0x60) = 0x1019560e0;  /* 0x10019d630 */
    *(uint64_t *)(frame + 0x5c) = 0x6b0b;  /* 0x10019d638 */
    *(uint64_t *)(frame + 0x50) = 0x1019560e0;  /* 0x10019d63c */
    *(uint64_t *)(frame + 0x4c) = 0x6b0e;  /* 0x10019d644 */
    *(uint64_t *)(frame + 0x40) = 0x1019560e0;  /* 0x10019d648 */
    *(uint64_t *)(frame + 0x3c) = 0x6b11;  /* 0x10019d650 */
    *(uint64_t *)(frame + 0x30) = 0x1019560e0;  /* 0x10019d654 */
    *(uint64_t *)(frame + 0x2c) = 0x6b16;  /* 0x10019d65c */
    *(uint64_t *)(frame + 0x20) = 0x1019560e0;  /* 0x10019d660 */
    *(uint64_t *)(frame + 0x1c) = 0x6b19;  /* 0x10019d668 */
    *(uint64_t *)(frame + 0x10) = 0x1019560e0;  /* 0x10019d66c */
    *(uint64_t *)(frame + 0xc) = 0x6b1e;  /* 0x10019d674 */
    if (((0xa088d2e5 / 0x26e87b03) madd 0x49192b48 - 0x556d0b89 + 0x6f3a08ba < 0xf359dc6c ) goto L_10019d688;  /* 0x10019d67c */
    goto L_10019d680;  /* 0x10019d67c */
    uint64_t t_d684 = sub_10017fc94(a0, a1, a2, a3, a4, a5);  /* 0x10019d684 */
    uint64_t t_d6cc = sub_10017fc94(a0, a1, a2, a3, a4, a5);  /* 0x10019d6cc */
    *(uint64_t *)(frame + 0x29c) = 0x0;  /* 0x10019d6d0 */
    goto L_10019d688;  /* dispatch[0] */  /* 0x10019d6e0 */
    /* 0x10019d724: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x27c) = 0x0;  /* 0x10019d73c */
    *(uint64_t *)(frame + 0x26c) = 0x1;  /* 0x10019d7a0 */
    goto L_10019d7b4;  /* dispatch[1] */  /* 0x10019d7b0 */
    *(uint64_t *)(frame + 0x25c) = t_d6cc;  /* 0x10019d7b4 */
    goto *(dispatch_1019c4ed0[t_d6cc]);  /* table 1019c4ed0, 64 entries; first: 0x10019de80, 0x10019d7c8, 0x10019df84, 0x10019df7c, 0x10019dd9c, 0x10019df7c ... */  /* 0x10019d7c4 */
    uint64_t v8_d834 = (0xd4f6412 & ~ 0x7cdc93ea) | ~ (0xd4f6412 | ~ 0x7cdc93ea) - 0x778c4cd7 - 0xaadee505 + 0xf3e7c036 + 0xb262e093 - (0xd4f6412 & ~ 0x7cdc93ea) | ~ (0xd4f6412 | ~ 0x7cdc93ea) - 0x778c4cd7 - 0xaadee505 + 0xf3e7c036 & 0xb262e093;  /* 0x10019d834 */
    *(uint64_t *)(frame + 0x24c) = (v8_d834 == 0x933b588f ? 1 : 0);  /* 0x10019d848 */
    if ((v8_d834 == 0x933b588f ) goto L_10019df7c;  /* 0x10019d858 */
    goto L_10019df84;  /* 0x10019d858 */
    *(uint64_t *)(frame + 0x0) = 0x1019c4ee0;  /* 0x10019d85c */
    *(uint64_t *)(frame + 0x1ec) = 0x1;  /* 0x10019d89c */
    goto L_10019d8d4;  /* dispatch[1] */  /* 0x10019d8b4 */
    uint64_t t_d8c0 = (uint64_t)_strlen(x27 + 0x1018ebe10);  /* 0x10019d8c0 */
    _strncmp(a0, x27 + 0x1018ebe10, t_d8c0);  /* 0x10019d8d0 */
    /* 0x10019d8f0: umull x8, w8, w9 */
    uint64_t t_d930 = (uint64_t)_strlen(x27 + 0x1018ebe10);  /* 0x10019d930 */
    _strncmp(a0, x27 + 0x1018ebe10, t_d930);  /* 0x10019d944 */
    *(uint64_t *)(frame + 0x1dc) = ((0xd929b543 & ~ (0x0 | ~ 0x4d7f70b8) & ~ (0x0 & ~ 0x4d7f70b8)) < 0x436369ae ? 1 : 0);  /* 0x10019d948 */
    if (((0xd929b543 & ~ (0x0 | ~ 0x4d7f70b8) & ~ (0x0 & ~ 0x4d7f70b8)) < 0x436369ae ) goto L_10019d8b8;  /* 0x10019d958 */
    goto L_10019d95c;  /* 0x10019d958 */
    *(uint64_t *)(frame + 0x1cc) = (0 == 0x0 ? 1 : 0);  /* 0x10019d964 */
    if ((0 == 0x0 ) goto L_10019d978;  /* 0x10019d974 */
    goto L_10019db64;  /* 0x10019d974 */
    uint64_t v8_d9c0 = (0xadadd2a5 & ~ 0x9a756638) | (0x9a756638 & ~ 0xadadd2a5) ^ (0xadadd2a5 & ~ 0x6d052bac) | (0x6d052bac & ~ 0xadadd2a5) | ~ (0x9a756638 | ~ 0x6d052bac);  /* 0x10019d9c0 */
    /* 0x10019d9d8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1bc) = ((v8_d9c0 + 0x9a3c263b) >> 0x3f == 0xa1f1b5ac ? 1 : 0);  /* 0x10019d9f0 */
    if (((v8_d9c0 + 0x9a3c263b) >> 0x3f == 0xa1f1b5ac ) goto L_10019da64;  /* 0x10019da00 */
    goto L_10019da04;  /* 0x10019da00 */
L_10019da04:;
    /* 0x10019da2c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1ac) = 0x1;  /* 0x10019da50 */
    goto L_10019da68;  /* dispatch[1] */  /* 0x10019da60 */
    goto L_10019da04;  /* 0x10019da64 */
L_10019da68:;
    *(uint64_t *)(frame + 0x18c) = 0x1;  /* 0x10019dab8 */
    goto L_10019dae4;  /* dispatch[1] */  /* 0x10019dae0 */
    *(uint64_t *)(frame + 0x17c) = ((0x2c9e5eaa2c3d11c0 | ~ 0x368389ec) > 0xafce9a60 ? 1 : 0);  /* 0x10019db34 */
    if (((0x2c9e5eaa2c3d11c0 | ~ 0x368389ec) > 0xafce9a60 ) goto L_10019db48;  /* 0x10019db44 */
    goto L_10019dae4;  /* 0x10019db44 */
    *(uint64_t *)(frame + 0x15c) = ((*(uint8_t *)(a0 + t_d930)) == 0x2f ? 1 : 0);  /* 0x10019db50 */
    if (((*(uint8_t *)(a0 + t_d930)) == 0x2f ) goto L_10019db8c;  /* 0x10019db60 */
    goto L_10019db64;  /* 0x10019db60 */
    *(uint64_t *)(frame + 0xdc) = w28 & 0x1;  /* 0x10019db68 */
    goto *(dispatch_1019c5000[x28 & 0x1]);  /* table 1019c5000, 64 entries; first: 0x10019de80, 0x10019d85c, 0x10019def8, 0x10019def8, 0x10019df58, 0x10019def8 ... */  /* 0x10019db88 */
    __dyld_shared_cache_contains_path(a0 + t_d930, x27 + 0x1018ebe10, t_d930);  /* 0x10019db90 */
    *(uint64_t *)(frame + 0x13c) = ((0xcc40fe9e4a233f88 | ~ 0xb65177b5) > 0xd14c7340 ? 1 : 0);  /* 0x10019dbe4 */
    if (((0xcc40fe9e4a233f88 | ~ 0xb65177b5) > 0xd14c7340 ) goto L_10019dd98;  /* 0x10019dbfc */
    goto L_10019dc00;  /* 0x10019dbfc */
L_10019dc00:;
    /* 0x10019dc2c: umull x8, w8, w9 */
    uint64_t v8_dc40 = (0x4e5a4bcc | ~ 0x11e2c358 + 0x11e2c358) madd 0xe5aafb8b >> 0x3d + (0x948177b3 & ~ (0x4e5a4bcc | ~ 0x11e2c358 + 0x11e2c358) madd 0xe5aafb8b >> 0x3d ^ 0x948177b3 - 0x948177b3);  /* 0x10019dc40 */
    *(uint64_t *)(frame + 0x12c) = (v8_dc40 < 0x5b1e38c1 ? 1 : 0);  /* 0x10019dc54 */
    if ((v8_dc40 < 0x5b1e38c1 ) goto L_10019dd98;  /* 0x10019dc64 */
    goto L_10019dc68;  /* 0x10019dc64 */
    uint64_t v9_dcb0 = (0x81a4ff04 & ~ (0xc9faf3fa / 0xd4a064bd)) | (0xc9faf3fa / 0xd4a064bd) & ~ 0x81a4ff04 ^ (0x81a4ff04 & ~ 0xac3f5f7e) | (0xac3f5f7e & ~ 0x81a4ff04);  /* 0x10019dcb0 */
    uint64_t v10_dcd8 = (v9_dcb0 | ~ (0xc9faf3fa / 0xd4a064bd) | ~ 0xac3f5f7e) & 0x469390d6 & ~ 0x212f369f * (0x212f369f & ~ (v9_dcb0 | ~ (0xc9faf3fa / 0xd4a064bd) | ~ 0xac3f5f7e) & 0x469390d6);  /* 0x10019dcd8 */
    uint64_t v9_dce4 = (v9_dcb0 | ~ (0xc9faf3fa / 0xd4a064bd) | ~ 0xac3f5f7e) & 0x469390d6 | 0x212f369f madd (v9_dcb0 | ~ (0xc9faf3fa / 0xd4a064bd) | ~ 0xac3f5f7e) & 0x469390d6 & 0x212f369f;  /* 0x10019dce4 */
    *(uint64_t *)(frame + 0x10c) = (v9_dce4 == 0xc87c4b2 ? 1 : 0);  /* 0x10019dcf8 */
    uint64_t v10_dd38 = (0xfc53a49e & ~ (0x1db1f190 & ~ 0x94d1127f) | ~ 0x9df1f3ff) & ~ 0x46612689 * (0x46612689 & ~ (0xfc53a49e & ~ (0x1db1f190 & ~ 0x94d1127f) | ~ 0x9df1f3ff));  /* 0x10019dd38 */
    uint64_t v9_dd44 = (0xfc53a49e & ~ (0x1db1f190 & ~ 0x94d1127f) | ~ 0x9df1f3ff) | 0x46612689 madd (0xfc53a49e & ~ (0x1db1f190 & ~ 0x94d1127f) | ~ 0x9df1f3ff) & 0x46612689;  /* 0x10019dd44 */
    *(uint64_t *)(frame + 0xfc) = ((v9_dd44 - 0xf35695d5) != 0x2d23dbca ? 1 : 0);  /* 0x10019dd5c */
    if (((v9_dd44 - 0xf35695d5) != 0x2d23dbca ) goto L_10019dd70;  /* 0x10019dd6c */
    goto L_10019dd04;  /* 0x10019dd6c */
    *(uint64_t *)(frame + 0xec) = (0x1019c4ee0 | 0) & 0x1;  /* 0x10019dd78 */
    goto *(dispatch_1019c4ff0[(0x1019c4ee0 | 0) & 0x1]);  /* table 1019c4ff0, 64 entries; first: 0x10019d85c, 0x10019de80, 0x10019de80, 0x10019d85c, 0x10019def8, 0x10019def8 ... */  /* 0x10019dd94 */
    goto L_10019dc00;  /* 0x10019dd98 */
L_10019dd9c:;
    *(uint64_t *)(frame + 0x21c) = ((0x82233483 & ~ 0xd1526d9d - 0xd5948da1) + 0xbf439d10 != 0xa821ea8a ? 1 : 0);  /* 0x10019ddf4 */
    /* 0x10019de34: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x20c) = ((0xdfddf5ec / 0xb4273977) + 0x32da102e | 0x25346c98 >> 0x3e < 0x7675f5a9 ? 1 : 0);  /* 0x10019de44 */
    if (((0xdfddf5ec / 0xb4273977) + 0x32da102e | 0x25346c98 >> 0x3e < 0x7675f5a9 ) goto L_10019de58;  /* 0x10019de54 */
    goto L_10019de20;  /* 0x10019de54 */
    *(uint64_t *)(frame + 0x1fc) = 0;  /* 0x10019de68 */
    goto *(dispatch_1019c4f20[0]);  /* table 1019c4f20, 64 entries; first: 0x10019d85c, 0x10019de80, 0x10019d8b8, 0x10019d8d4, 0x10019d95c, 0x10019d8b8 ... */  /* 0x10019de7c */
    /* 0x10019deac: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xbc) = ((0x3832975d | ~ 0x7 + 0x6) + 0x1 > 0xf1951477 ? 1 : 0);  /* 0x10019dedc */
    *(uint64_t *)(frame + 0xac) = 0x1;  /* 0x10019df44 */
    goto L_10019def8;  /* dispatch[1] */  /* 0x10019df54 */
    return t_d6cc;  /* 0x10019df78 */
    __dyld_shared_cache_contains_path(a0, x27 + 0x1018ebe10, t_d930);  /* 0x10019df80 */
    __dyld_shared_cache_contains_path(a0, x27 + 0x1018ebe10, t_d930);  /* 0x10019dfd4 */
    *(uint64_t *)(frame + 0x23c) = ((0x42bb7ec2 & ~ 0x9e6bff52 - 0x11f8c0052) + (x27 + 0x1018ebe10) - t_d930 - (x27 + 0x1018ebe10) < 0x307dd866 ? 1 : 0);  /* 0x10019dfd8 */
    uint64_t v8_dfe0 = dispatch_table_1019c4ef0[((0x42bb7ec2 & ~ 0x9e6bff52 - 0x11f8c0052) + (x27 + 0x1018ebe10) - t_d930 - (x27 + 0x1018ebe10) < 0x307dd866 ? 1 : 0)];  /* 0x10019dfe0 */
    goto *(v8_dfe0);  /* unresolved indirect jump */  /* 0x10019dfe8 */
    *(uint64_t *)(frame + 0x2b8) = 0x1019560e0;  /* 0x10019dff8 */
    *(uint64_t *)(frame + 0x2b4) = 0x6b2a;  /* 0x10019e000 */
    *(uint64_t *)(frame + 0x2a8) = 0x1019c5030;  /* 0x10019e010 */
    *(uint64_t *)(frame + 0x298) = 0x1019c5040;  /* 0x10019e01c */
    *(uint64_t *)(frame + 0x284) = 0x6b2d;  /* 0x10019e024 */
    *(uint64_t *)(frame + 0x278) = 0x1019c5050;  /* 0x10019e030 */
    *(uint64_t *)(frame + 0x288) = 0x1019560e0;  /* 0x10019e03c */
    *(uint64_t *)(frame + 0x268) = 0x1019c5060;  /* 0x10019e040 */
    *(uint64_t *)(frame + 0x258) = 0x1019560e0;  /* 0x10019e044 */
    *(uint64_t *)(frame + 0x254) = 0x6b2b;  /* 0x10019e04c */
    *(uint64_t *)(frame + 0x248) = 0x1019560e0;  /* 0x10019e050 */
    *(uint64_t *)(frame + 0x244) = 0x6b2e;  /* 0x10019e058 */
    *(uint64_t *)(frame + 0x2a4) = 0x0;  /* 0x10019e098 */
    goto L_10019e0ac;  /* dispatch[0] */  /* 0x10019e0a8 */
    /* 0x10019e0c8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x294) = ((0x5607ee98 / 0x775394bc) >> 0x3f | 0x976b5e88 * 0xd6529d37 != 0x94b2368a ? 1 : 0);  /* 0x10019e0f8 */
    if (((0x5607ee98 / 0x775394bc) >> 0x3f | 0x976b5e88 * 0xd6529d37 != 0x94b2368a ) goto L_10019e10c;  /* 0x10019e108 */
    goto L_10019e0ac;  /* 0x10019e108 */
    *(uint64_t *)(frame + 0x274) = ((0xc9f81d4b | (0xffffffffc9fd9d4b & ~ 0xceac4ffb)) & 0xc28bcc01 ^ 0x32f7e112 < 0x6a1ec896 ? 1 : 0);  /* 0x10019e168 */
    uint64_t v10_e170 = dispatch_table_1019c5050[((0xc9f81d4b | (0xffffffffc9fd9d4b & ~ 0xceac4ffb)) & 0xc28bcc01 ^ 0x32f7e112 < 0x6a1ec896 ? 1 : 0)];  /* 0x10019e170 */
    goto *(v10_e170);  /* unresolved indirect jump */  /* 0x10019e178 */
    return 0x0;  /* 0x10019e184 */
L_10019e188:;
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x20)) + 0x8)) + 0x18) = 0x1;  /* 0x10019e190 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x20)) + 0x8)) + 0x18) = 0x1;  /* 0x10019e1e4 */
    *(uint64_t *)(frame + 0x2e4) = 0x1;  /* 0x10019e1e8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2e8)) + 0x1));  /* unresolved indirect jump */  /* 0x10019e1f8 */
    *(uint64_t *)(frame + 0x2b8) = 0x1019560e0;  /* 0x10019e208 */
    *(uint64_t *)(frame + 0x2b4) = 0x6b32;  /* 0x10019e210 */
    *(uint64_t *)(frame + 0x2a8) = 0x1019560e0;  /* 0x10019e218 */
    *(uint64_t *)(frame + 0x2a4) = 0x6b33;  /* 0x10019e220 */
    goto L_1018da324;  /* 0x10019e230 */
}

// ---- 0x10019e234..0x10019e9fc (498 insns) ----
uint64_t sub_10019e234(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1c0];
    uint64_t v10_e8b8;
    uint64_t v11_e3b0;
    uint64_t v11_e40c;
    uint64_t v14_e918;
    uint64_t v14_e9d0;
    uint64_t v8_e474;
    uint64_t v8_e5e8;
    uint64_t v8_e7f4;
L_10019e234:;
    *(uint64_t *)(frame + 0x104) = 0x1019c5070;  /* 0x10019e25c */
    *(uint64_t *)(frame + 0x100) = ((0x10000 | ~ (0x28e809da | ~ 0x981046e)) > 0xcd47fd3f ? 1 : 0);  /* 0x10019e2c8 */
    *(uint64_t *)(frame + 0xf4) = 0x1019c5080;  /* 0x10019e2e0 */
    *(uint64_t *)(frame + 0xe4) = 0x1019560e0;  /* 0x10019e2e4 */
    *(uint64_t *)(frame + 0xe0) = 0x6b36;  /* 0x10019e2ec */
    *(uint64_t *)(frame + 0xd4) = 0x1019c5090;  /* 0x10019e2f8 */
    *(uint64_t *)(frame + 0xc4) = 0x1019c50a0;  /* 0x10019e304 */
    *(uint64_t *)(frame + 0xb4) = 0x1019560e0;  /* 0x10019e308 */
    *(uint64_t *)(frame + 0xb0) = 0x6b39;  /* 0x10019e310 */
    *(uint64_t *)(frame + 0xa4) = 0x1019c50b0;  /* 0x10019e31c */
    *(uint64_t *)(frame + 0x94) = 0x1019c50c0;  /* 0x10019e328 */
    *(uint64_t *)(frame + 0x84) = 0x1019560e0;  /* 0x10019e32c */
    *(uint64_t *)(frame + 0x80) = 0x6b34;  /* 0x10019e334 */
    *(uint64_t *)(frame + 0x74) = 0x1019560e0;  /* 0x10019e338 */
    *(uint64_t *)(frame + 0x70) = 0x6b37;  /* 0x10019e340 */
    *(uint64_t *)(frame + 0x64) = 0x1019560e0;  /* 0x10019e344 */
    *(uint64_t *)(frame + 0x60) = 0x6b3a;  /* 0x10019e34c */
    if (((0x10000 | ~ (0x28e809da | ~ 0x981046e)) > 0xcd47fd3f ) goto L_10019e3bc;  /* 0x10019e35c */
    goto L_10019e360;  /* 0x10019e35c */
    *(uint64_t *)(frame + 0xf0) = ((0x12728306 & ~ 0x465cb783) - (0x465cb783 & ~ 0x12728306) & 0xe5be2bf * 0xbc00db50 | 0x6fba083f < 0xa4f7e65f ? 1 : 0);  /* 0x10019e3a8 */
    uint64_t v11_e3b0 = dispatch_table_1019c5080[((0x12728306 & ~ 0x465cb783) - (0x465cb783 & ~ 0x12728306) & 0xe5be2bf * 0xbc00db50 | 0x6fba083f < 0xa4f7e65f ? 1 : 0)];  /* 0x10019e3b0 */
    goto *(v11_e3b0);  /* unresolved indirect jump */  /* 0x10019e3b8 */
    *(uint64_t *)(frame + 0xf0) = ((0x12728306 & ~ 0x465cb783) - (0x465cb783 & ~ 0x12728306) & 0xe5be2bf * 0xbc00db50 | 0x6fba083f < 0xa4f7e65f ? 1 : 0);  /* 0x10019e404 */
    uint64_t v11_e40c = dispatch_table_1019c5080[((0x12728306 & ~ 0x465cb783) - (0x465cb783 & ~ 0x12728306) & 0xe5be2bf * 0xbc00db50 | 0x6fba083f < 0xa4f7e65f ? 1 : 0)];  /* 0x10019e40c */
    goto *(v11_e40c);  /* unresolved indirect jump */  /* 0x10019e414 */
    uint64_t v8_e474 = ((0xefb03754 / 0x4ba07e81) | 0xc5ea8ecc & 0xf39b07bd | (0xefb03754 / 0x4ba07e81) | 0xc5ea8ecc & ~ 0xf39b07bd + 0x6aa9c2e9 < 0x9214de95 ? 1 : 0);  /* 0x10019e474 */
    *(uint64_t *)(frame + 0xd0) = v8_e474;  /* 0x10019e478 */
    goto *(dispatch_1019c5090[v8_e474]);  /* table 1019c5090, 64 entries; first: 0x10019e564, 0x10019e558, 0x10019e558, 0x10019e4a0, 0x10019e520, 0x10019e520 ... */  /* 0x10019e488 */
    return a0;  /* 0x10019e49c */
    /* 0x10019e4e4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x180) = ((0xc9cf053b & ~ 0xd99e05bb) + 0x2acf4d42 >> 0x3a != 0x45368071 ? 1 : 0);  /* 0x10019e4fc */
    *(uint64_t *)(frame + 0x170) = 0x0;  /* 0x10019e544 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x174)) + 0x0));  /* unresolved indirect jump */  /* 0x10019e554 */
    __Block_object_dispose(*(uint64_t *)(a0 + 0x20), 0x8, a2);  /* 0x10019e560 */
    /* 0x10019e5b4: umull x9, w8, w9 */
    __Block_object_dispose(*(uint64_t *)(a0 + 0x20), 0x8, a2);  /* 0x10019e5dc */
    *(uint64_t *)(frame + 0x1a0) = (0x2aecf4a5 > (0x90422000 & ~ 0x24e5ab69) << 0x1 - 0xb4a78b69 - 0x0 + 0x0 ? 1 : 0);  /* 0x10019e5e0 */
    uint64_t v8_e5e8 = *(uint64_t *)((*(uint64_t *)(frame + 0x1a4)) + (0x2aecf4a5 > (0x90422000 & ~ 0x24e5ab69) << 0x1 - 0xb4a78b69 - 0x0 + 0x0 ? 1 : 0));  /* 0x10019e5e8 */
    goto *(v8_e5e8);  /* unresolved indirect jump */  /* 0x10019e5f0 */
    *(uint64_t *)(frame + 0x124) = 0x1019560e0;  /* 0x10019e608 */
    *(uint64_t *)(frame + 0x120) = 0x6b3f;  /* 0x10019e618 */
    *(uint64_t *)(frame + 0x114) = 0x1019c50d0;  /* 0x10019e61c */
    *(uint64_t *)(frame + 0x104) = 0x1019c50e0;  /* 0x10019e630 */
    *(uint64_t *)(frame + 0xf4) = 0x1019c50f0;  /* 0x10019e634 */
    *(uint64_t *)(frame + 0xe4) = 0x1019c5100;  /* 0x10019e648 */
    *(uint64_t *)(frame + 0xd4) = 0x1019c5110;  /* 0x10019e64c */
    *(uint64_t *)(frame + 0xc4) = 0x1019c5120;  /* 0x10019e660 */
    *(uint64_t *)(frame + 0xb4) = 0x1019c5130;  /* 0x10019e664 */
    *(uint64_t *)(frame + 0xa4) = 0x1019c5140;  /* 0x10019e678 */
    *(uint64_t *)(frame + 0x94) = 0x1019c5150;  /* 0x10019e67c */
    *(uint64_t *)(frame + 0x84) = 0x1019c5160;  /* 0x10019e690 */
    *(uint64_t *)(frame + 0x74) = 0x1019c5170;  /* 0x10019e694 */
    *(uint64_t *)(frame + 0x64) = 0x1019c5180;  /* 0x10019e6a8 */
    *(uint64_t *)(frame + 0x54) = 0x1019c5190;  /* 0x10019e6ac */
    *(uint64_t *)(frame + 0x44) = 0x1019560e0;  /* 0x10019e6b0 */
    *(uint64_t *)(frame + 0x40) = 0x6b4d;  /* 0x10019e6c0 */
    *(uint64_t *)(frame + 0x34) = 0x1019c51a0;  /* 0x10019e6c4 */
    *(uint64_t *)(frame + 0x24) = 0x1019c51b0;  /* 0x10019e6d0 */
    *(uint64_t *)(frame + 0x14) = 0x1019560e0;  /* 0x10019e6d4 */
    *(uint64_t *)(frame + 0x10) = 0x6b4b;  /* 0x10019e6dc */
    *(uint64_t *)(frame + 0x4) = 0x1019560e0;  /* 0x10019e6e0 */
    *(uint64_t *)(frame + 0x0) = 0x6b4e;  /* 0x10019e6e8 */
    *(uint64_t *)(frame + 0x110) = (0 < 0xcefaedfe ? 1 : 0);  /* 0x10019e6fc */
    if ((0 < 0xcefaedfe ) goto L_10019e77c;  /* 0x10019e70c */
    goto L_10019e710;  /* 0x10019e70c */
    *(uint64_t *)(frame + 0x100) = (0 < 0xcffaedfe ? 1 : 0);  /* 0x10019e720 */
    if ((0 < 0xcffaedfe ) goto L_10019e7e8;  /* 0x10019e730 */
    goto L_10019e734;  /* 0x10019e730 */
    *(uint64_t *)(frame + 0xf0) = (0 < 0xfeedface ? 1 : 0);  /* 0x10019e744 */
    if ((0 < 0xfeedface ) goto L_10019e830;  /* 0x10019e754 */
    goto L_10019e758;  /* 0x10019e754 */
    *(uint64_t *)(frame + 0xe0) = (0 <= 0xfeedfacf ? 1 : 0);  /* 0x10019e764 */
    if ((0 <= 0xfeedfacf ) goto L_10019e924;  /* 0x10019e778 */
    goto L_10019e870;  /* 0x10019e778 */
    *(uint64_t *)(frame + 0xb0) = 0x1;  /* 0x10019e78c */
    goto *(*(uint64_t *)((*(uint64_t *)((dispatch_table_1019c5100[(0 <= 0xfeedfacf ? 1 : 0)]) + 0x30)) + 0x1));  /* unresolved indirect jump */  /* 0x10019e79c */
    *(uint64_t *)(frame + 0xa0) = 0x1;  /* 0x10019e7b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((dispatch_table_1019c5100[(0 <= 0xfeedfacf ? 1 : 0)]) + 0x20)) + 0x1));  /* unresolved indirect jump */  /* 0x10019e7c0 */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x10019e7d0 */
    goto *(*(uint64_t *)((*(uint64_t *)((dispatch_table_1019c5100[(0 <= 0xfeedfacf ? 1 : 0)]) + 0x10)) + 0x1));  /* unresolved indirect jump */  /* 0x10019e7e4 */
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x10019e7f0 */
    uint64_t v8_e7f4 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((dispatch_table_1019c5100[(0 <= 0xfeedfacf ? 1 : 0)]) + 0x10)) + 0x1)) + 0x40);  /* 0x10019e7f4 */
    goto *(*(uint64_t *)(v8_e7f4 + 0x1));  /* unresolved indirect jump */  /* 0x10019e804 */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x10019e818 */
    goto L_10019e870;  /* dispatch[0] */  /* 0x10019e82c */
    *(uint64_t *)(frame + 0xd0) = 0x0;  /* 0x10019e838 */
    goto *(*(uint64_t *)((*(uint64_t *)(dispatch_table_1019c5170[0x0] + 0x50)) + 0x0));  /* unresolved indirect jump */  /* 0x10019e84c */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x10019e858 */
    goto *(*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(dispatch_table_1019c5170[0x0] + 0x50)) + 0x0))) + 0x0));  /* unresolved indirect jump */  /* 0x10019e86c */
    uint64_t v10_e8b8 = ((0xf3826b61 / 0x2f6c719) * 0x6e2b1ecd + (0xf3826b61 / 0x2f6c719) * 0x6e2b1ecd & 0x58455a78 - 0x58455a78 < 0x96297fc8 ? 1 : 0);  /* 0x10019e8b8 */
    *(uint64_t *)(frame + 0x60) = v10_e8b8;  /* 0x10019e8c0 */
    /* 0x10019e900: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x50) = ((0x34f8663a & ~ 0xae2bf607) - (0xae2bf607 & ~ 0x34f8663a) & 0x2e2e144 - 0xf17c5485 >> 0x3b > 0xda7bcbfb ? 1 : 0);  /* 0x10019e910 */
    uint64_t v14_e918 = dispatch_table_1019c5190[((0x34f8663a & ~ 0xae2bf607) - (0xae2bf607 & ~ 0x34f8663a) & 0x2e2e144 - 0xf17c5485 >> 0x3b > 0xda7bcbfb ? 1 : 0)];  /* 0x10019e918 */
    goto *(v14_e918);  /* unresolved indirect jump */  /* 0x10019e920 */
    *(uint64_t *)(frame + 0x30) = ((0x10051234e & ~ 0x17ab7434e) - 0xc4f9902b - 0x82b5eb59 + 0xc4f9902b | 0xadcfc25e < 0xa6a5942b ? 1 : 0);  /* 0x10019e990 */
    /* 0x10019e9b8: umull x14, w14, w12 */
    uint64_t v14_e9d0 = (0xae819522 / 0x5888e94) >> 0x3f + 0xb8eb56dc & ~ 0x52e5d0e7 << 0x1 - (0xae819522 / 0x5888e94) >> 0x3f + 0xb8eb56dc ^ 0x52e5d0e7;  /* 0x10019e9d0 */
    *(uint64_t *)(frame + 0x20) = (v14_e9d0 == 0xf44aacf7 ? 1 : 0);  /* 0x10019e9dc */
    if ((v14_e9d0 == 0xf44aacf7 ) goto L_10019e9ac;  /* 0x10019e9ec */
    goto L_10019e9f0;  /* 0x10019e9ec */
    return 0x0;  /* 0x10019e9f8 */
}

// ---- 0x10019e9fc..0x10019eb24 (74 insns) ----
uint64_t sub_10019e9fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
L_10019e9fc:;
    *(uint64_t *)(frame + 0x34) = 0x1019560e0;  /* 0x10019ea18 */
    *(uint64_t *)(frame + 0x30) = 0x6b52;  /* 0x10019ea20 */
    __dyld_register_func_for_add_image(0x10019eb24, a1, a2);  /* 0x10019ea34 */
    *(uint64_t *)(frame + 0x24) = 0x1019c51c0;  /* 0x10019ea40 */
    *(uint64_t *)(frame + 0x14) = 0x1019c51d0;  /* 0x10019ea4c */
    *(uint64_t *)(frame + 0x0) = 0x6b53;  /* 0x10019ea58 */
    /* 0x10019ea94: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x20) = ((0x49423f1c / 0x893b777c) & 0xab3fea08 >> 0x3d + 0xfbcd6093 > 0xc68a8f21 ? 1 : 0);  /* 0x10019eab8 */
    /* 0x10019eaec: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x10) = 0x0;  /* 0x10019eb00 */
    goto L_10019eb14;  /* dispatch[0] */  /* 0x10019eb10 */
    return 0;  /* 0x10019eb20 */
}

// ---- 0x10019eb24..0x1001a1480 (2647 insns) ----
uint64_t sub_10019eb24(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x9b0];
    uint64_t t_584;
    uint64_t t_58c;
    uint64_t t_6e4;
    uint64_t t_758;
    uint64_t t_f380;
    uint64_t t_f3c8;
    uint64_t t_f728;
    uint64_t t_f7dc;
    uint64_t v10_5e0;
    uint64_t v10_f614;
    uint64_t v10_fd38;
    uint64_t v11_3c4;
    uint64_t v11_ff84;
    uint64_t v12_1010;
    uint64_t v12_b18;
    uint64_t v12_b7c;
    uint64_t v12_dc4;
    uint64_t v12_f8b4;
    uint64_t v12_fcc;
    uint64_t v12_fea0;
    uint64_t v12_ff70;
    uint64_t v13_e9c;
    uint64_t v13_f7b4;
    uint64_t v13_f8dc;
    uint64_t v14_11e8;
    uint64_t v14_8ec;
    uint64_t v14_ffc4;
    uint64_t v15_bf0;
    uint64_t v15_f52c;
    uint64_t v15_f550;
    uint64_t v16_be8;
    uint64_t v17_52c;
    uint64_t v17_bec;
    uint64_t v8_2d8;
    uint64_t v8_5ec;
    uint64_t v8_f364;
    uint64_t v8_f9fc;
    uint64_t v8_faf4;
    uint64_t v8_fbf4;
    uint64_t v8_fc4c;
    uint64_t v9_e68;
    uint64_t v9_f20;
    uint64_t v9_f24;
    uint64_t v9_fd64;
L_10019eb24:;
    *(uint64_t *)(frame + 0x988) = 0x1019c51e0;  /* 0x10019eb5c */
    *(uint64_t *)(frame + 0x984) = 0x1;  /* 0x10019eba4 */
    *(uint64_t *)(frame + 0x978) = 0x1019c51f0;  /* 0x10019ebb4 */
    *(uint64_t *)(frame + 0x968) = 0x1019560e0;  /* 0x10019ebc0 */
    *(uint64_t *)(frame + 0x964) = 0x6b58;  /* 0x10019ebc8 */
    *(uint64_t *)(frame + 0x958) = 0x1019c5200;  /* 0x10019ebdc */
    *(uint64_t *)(frame + 0x948) = 0x1019c5210;  /* 0x10019ebe0 */
    *(uint64_t *)(frame + 0x938) = 0x1019560e0;  /* 0x10019ebe4 */
    *(uint64_t *)(frame + 0x934) = 0x6b5b;  /* 0x10019ebf4 */
    *(uint64_t *)(frame + 0x928) = 0x1019c5220;  /* 0x10019ebf8 */
    *(uint64_t *)(frame + 0x918) = 0x1019c5230;  /* 0x10019ec0c */
    *(uint64_t *)(frame + 0x908) = 0x1019c5240;  /* 0x10019ec10 */
    *(uint64_t *)(frame + 0x8f8) = 0x1019c5250;  /* 0x10019ec24 */
    *(uint64_t *)(frame + 0x8e8) = 0x1019c5260;  /* 0x10019ec28 */
    *(uint64_t *)(frame + 0x8d8) = 0x1019560e0;  /* 0x10019ec2c */
    *(uint64_t *)(frame + 0x8d4) = 0x6b61;  /* 0x10019ec3c */
    *(uint64_t *)(frame + 0x8c8) = 0x1019c5270;  /* 0x10019ec40 */
    *(uint64_t *)(frame + 0x8b8) = 0x1019c5280;  /* 0x10019ec4c */
    *(uint64_t *)(frame + 0x8a8) = 0x1019560e0;  /* 0x10019ec60 */
    *(uint64_t *)(frame + 0x8a4) = 0x6b64;  /* 0x10019ec68 */
    *(uint64_t *)(frame + 0x898) = 0x1019c5290;  /* 0x10019ec7c */
    *(uint64_t *)(frame + 0x888) = 0x1019c52a0;  /* 0x10019ec88 */
    *(uint64_t *)(frame + 0x878) = 0x1019560e0;  /* 0x10019ec8c */
    *(uint64_t *)(frame + 0x874) = 0x6b67;  /* 0x10019ec94 */
    *(uint64_t *)(frame + 0x868) = 0x1019560e0;  /* 0x10019ec98 */
    *(uint64_t *)(frame + 0x864) = 0x6b68;  /* 0x10019eca8 */
    *(uint64_t *)(frame + 0x858) = 0x1019c52b0;  /* 0x10019ecac */
    *(uint64_t *)(frame + 0x848) = 0x1019c52c0;  /* 0x10019ecb8 */
    *(uint64_t *)(frame + 0x838) = 0x1019560e0;  /* 0x10019ecbc */
    *(uint64_t *)(frame + 0x834) = 0x6b6b;  /* 0x10019ecc4 */
    *(uint64_t *)(frame + 0x828) = 0x1019c52d0;  /* 0x10019ecd8 */
    *(uint64_t *)(frame + 0x818) = 0x1019c52e0;  /* 0x10019ecdc */
    *(uint64_t *)(frame + 0x808) = 0x1019c52f0;  /* 0x10019ece8 */
    *(uint64_t *)(frame + 0x7f8) = 0x1019560e0;  /* 0x10019ecec */
    *(uint64_t *)(frame + 0x7f4) = 0x6b6f;  /* 0x10019ecf4 */
    *(uint64_t *)(frame + 0x7e8) = 0x1019c5300;  /* 0x10019ed08 */
    *(uint64_t *)(frame + 0x7d8) = 0x1019c5310;  /* 0x10019ed0c */
    *(uint64_t *)(frame + 0x7c8) = 0x1019560e0;  /* 0x10019ed10 */
    *(uint64_t *)(frame + 0x7c4) = 0x6b72;  /* 0x10019ed20 */
    *(uint64_t *)(frame + 0x7b8) = 0x1019c5320;  /* 0x10019ed24 */
    *(uint64_t *)(frame + 0x7a8) = 0x1019c5330;  /* 0x10019ed38 */
    *(uint64_t *)(frame + 0x798) = 0x1019c5340;  /* 0x10019ed3c */
    *(uint64_t *)(frame + 0x788) = 0x1019c5350;  /* 0x10019ed50 */
    *(uint64_t *)(frame + 0x778) = 0x1019c5360;  /* 0x10019ed54 */
    *(uint64_t *)(frame + 0x768) = 0x1019560e0;  /* 0x10019ed58 */
    *(uint64_t *)(frame + 0x764) = 0x6b78;  /* 0x10019ed60 */
    *(uint64_t *)(frame + 0x758) = 0x1019560e0;  /* 0x10019ed64 */
    *(uint64_t *)(frame + 0x754) = 0x6b79;  /* 0x10019ed6c */
    *(uint64_t *)(frame + 0x748) = 0x1019c5370;  /* 0x10019ed80 */
    *(uint64_t *)(frame + 0x738) = 0x1019c5380;  /* 0x10019ed84 */
    *(uint64_t *)(frame + 0x728) = 0x1019c5390;  /* 0x10019ed98 */
    *(uint64_t *)(frame + 0x718) = 0x1019c53a0;  /* 0x10019ed9c */
    *(uint64_t *)(frame + 0x708) = 0x1019c53b0;  /* 0x10019eda8 */
    *(uint64_t *)(frame + 0x6f8) = 0x1019560e0;  /* 0x10019edac */
    *(uint64_t *)(frame + 0x6f4) = 0x6b7f;  /* 0x10019edb4 */
    *(uint64_t *)(frame + 0x6e8) = 0x1019c53c0;  /* 0x10019edc8 */
    *(uint64_t *)(frame + 0x6d8) = 0x1019c53d0;  /* 0x10019edcc */
    *(uint64_t *)(frame + 0x6c8) = 0x1019560e0;  /* 0x10019edd0 */
    *(uint64_t *)(frame + 0x6c4) = 0x6b82;  /* 0x10019ede0 */
    *(uint64_t *)(frame + 0x6b8) = 0x1019c53e0;  /* 0x10019ede4 */
    *(uint64_t *)(frame + 0x6a8) = 0x1019c53f0;  /* 0x10019edf8 */
    *(uint64_t *)(frame + 0x698) = 0x1019c5400;  /* 0x10019edfc */
    *(uint64_t *)(frame + 0x688) = 0x1019c5410;  /* 0x10019ee10 */
    *(uint64_t *)(frame + 0x678) = 0x1019c5420;  /* 0x10019ee14 */
    *(uint64_t *)(frame + 0x668) = 0x1019560e0;  /* 0x10019ee18 */
    *(uint64_t *)(frame + 0x664) = 0x6b88;  /* 0x10019ee20 */
    *(uint64_t *)(frame + 0x658) = 0x1019560e0;  /* 0x10019ee24 */
    *(uint64_t *)(frame + 0x654) = 0x6b89;  /* 0x10019ee2c */
    *(uint64_t *)(frame + 0x648) = 0x1019c5430;  /* 0x10019ee40 */
    *(uint64_t *)(frame + 0x638) = 0x1019c5440;  /* 0x10019ee44 */
    *(uint64_t *)(frame + 0x628) = 0x1019c5450;  /* 0x10019ee50 */
    *(uint64_t *)(frame + 0x618) = 0x1019560e0;  /* 0x10019ee54 */
    *(uint64_t *)(frame + 0x614) = 0x6b8d;  /* 0x10019ee5c */
    *(uint64_t *)(frame + 0x608) = 0x1019c5460;  /* 0x10019ee70 */
    *(uint64_t *)(frame + 0x5f8) = 0x1019c5470;  /* 0x10019ee74 */
    *(uint64_t *)(frame + 0x5e8) = 0x1019560e0;  /* 0x10019ee78 */
    *(uint64_t *)(frame + 0x5e4) = 0x6b90;  /* 0x10019ee88 */
    *(uint64_t *)(frame + 0x5d8) = 0x1019c5480;  /* 0x10019ee8c */
    *(uint64_t *)(frame + 0x5c8) = 0x1019c5490;  /* 0x10019eea0 */
    *(uint64_t *)(frame + 0x5b8) = 0x1019c54a0;  /* 0x10019eea4 */
    *(uint64_t *)(frame + 0x5a8) = 0x1019c54b0;  /* 0x10019eeb8 */
    *(uint64_t *)(frame + 0x598) = 0x1019c54c0;  /* 0x10019eebc */
    *(uint64_t *)(frame + 0x588) = 0x1019c54d0;  /* 0x10019eec8 */
    *(uint64_t *)(frame + 0x578) = 0x1019560e0;  /* 0x10019eecc */
    *(uint64_t *)(frame + 0x574) = 0x6b97;  /* 0x10019eed4 */
    *(uint64_t *)(frame + 0x568) = 0x1019c54e0;  /* 0x10019eee8 */
    *(uint64_t *)(frame + 0x558) = 0x1019c54f0;  /* 0x10019eeec */
    *(uint64_t *)(frame + 0x548) = 0x1019560e0;  /* 0x10019eef0 */
    *(uint64_t *)(frame + 0x544) = 0x6b9a;  /* 0x10019ef00 */
    *(uint64_t *)(frame + 0x538) = 0x1019c5500;  /* 0x10019ef04 */
    *(uint64_t *)(frame + 0x528) = 0x1019c5510;  /* 0x10019ef18 */
    *(uint64_t *)(frame + 0x518) = 0x1019c5520;  /* 0x10019ef1c */
    *(uint64_t *)(frame + 0x508) = 0x1019c5530;  /* 0x10019ef30 */
    *(uint64_t *)(frame + 0x4f8) = 0x1019c5540;  /* 0x10019ef34 */
    *(uint64_t *)(frame + 0x4e8) = 0x1019560e0;  /* 0x10019ef38 */
    *(uint64_t *)(frame + 0x4e4) = 0x6ba0;  /* 0x10019ef48 */
    *(uint64_t *)(frame + 0x4d8) = 0x1019c5550;  /* 0x10019ef4c */
    *(uint64_t *)(frame + 0x4c8) = 0x1019c5560;  /* 0x10019ef58 */
    *(uint64_t *)(frame + 0x4b8) = 0x1019560e0;  /* 0x10019ef5c */
    *(uint64_t *)(frame + 0x4b4) = 0x6ba3;  /* 0x10019ef64 */
    *(uint64_t *)(frame + 0x4a8) = 0x1019c5570;  /* 0x10019ef78 */
    *(uint64_t *)(frame + 0x498) = 0x1019c5580;  /* 0x10019ef7c */
    *(uint64_t *)(frame + 0x488) = 0x1019c5590;  /* 0x10019ef90 */
    *(uint64_t *)(frame + 0x478) = 0x1019c55a0;  /* 0x10019ef94 */
    *(uint64_t *)(frame + 0x468) = 0x1019560e0;  /* 0x10019ef98 */
    *(uint64_t *)(frame + 0x464) = 0x6ba8;  /* 0x10019efa8 */
    *(uint64_t *)(frame + 0x458) = 0x1019c55b0;  /* 0x10019efac */
    *(uint64_t *)(frame + 0x448) = 0x1019c55c0;  /* 0x10019efb8 */
    *(uint64_t *)(frame + 0x438) = 0x1019560e0;  /* 0x10019efbc */
    *(uint64_t *)(frame + 0x434) = 0x6bab;  /* 0x10019efc4 */
    *(uint64_t *)(frame + 0x428) = 0x1019c55d0;  /* 0x10019efd8 */
    *(uint64_t *)(frame + 0x418) = 0x1019c55e0;  /* 0x10019efdc */
    *(uint64_t *)(frame + 0x408) = 0x1019c55f0;  /* 0x10019eff0 */
    *(uint64_t *)(frame + 0x3f8) = 0x1019c5600;  /* 0x10019eff4 */
    *(uint64_t *)(frame + 0x3e8) = 0x1019c5610;  /* 0x10019f000 */
    *(uint64_t *)(frame + 0x3d8) = 0x1019560e0;  /* 0x10019f004 */
    *(uint64_t *)(frame + 0x3d4) = 0x6bb1;  /* 0x10019f00c */
    *(uint64_t *)(frame + 0x3c8) = 0x1019c5620;  /* 0x10019f020 */
    *(uint64_t *)(frame + 0x3b8) = 0x1019c5630;  /* 0x10019f024 */
    *(uint64_t *)(frame + 0x3a8) = 0x1019560e0;  /* 0x10019f028 */
    *(uint64_t *)(frame + 0x3a4) = 0x6bcb;  /* 0x10019f030 */
    *(uint64_t *)(frame + 0x398) = 0x1019560e0;  /* 0x10019f034 */
    *(uint64_t *)(frame + 0x394) = 0x6bb5;  /* 0x10019f03c */
    *(uint64_t *)(frame + 0x384) = 0x6bb6;  /* 0x10019f044 */
    *(uint64_t *)(frame + 0x378) = 0x1019c5640;  /* 0x10019f050 */
    *(uint64_t *)(frame + 0x368) = 0x1019c5650;  /* 0x10019f05c */
    *(uint64_t *)(frame + 0x388) = 0x1019560e0;  /* 0x10019f068 */
    *(uint64_t *)(frame + 0x358) = 0x1019c5660;  /* 0x10019f06c */
    *(uint64_t *)(frame + 0x348) = 0x1019560e0;  /* 0x10019f070 */
    *(uint64_t *)(frame + 0x344) = 0x6bba;  /* 0x10019f078 */
    *(uint64_t *)(frame + 0x334) = 0x6bc4;  /* 0x10019f080 */
    *(uint64_t *)(frame + 0x328) = 0x1019c5670;  /* 0x10019f08c */
    *(uint64_t *)(frame + 0x338) = 0x1019560e0;  /* 0x10019f098 */
    *(uint64_t *)(frame + 0x318) = 0x1019c5680;  /* 0x10019f09c */
    *(uint64_t *)(frame + 0x304) = 0x6bbe;  /* 0x10019f0a4 */
    *(uint64_t *)(frame + 0x308) = 0x1019560e0;  /* 0x10019f0b0 */
    *(uint64_t *)(frame + 0x2f8) = 0x1019c5690;  /* 0x10019f0b4 */
    *(uint64_t *)(frame + 0x2e8) = 0x1019c56a0;  /* 0x10019f0c0 */
    *(uint64_t *)(frame + 0x2d4) = 0x6bc1;  /* 0x10019f0c8 */
    *(uint64_t *)(frame + 0x2c8) = 0x1019c56b0;  /* 0x10019f0d4 */
    *(uint64_t *)(frame + 0x2d8) = 0x1019560e0;  /* 0x10019f0e0 */
    *(uint64_t *)(frame + 0x2b8) = 0x1019c56c0;  /* 0x10019f0e4 */
    *(uint64_t *)(frame + 0x2a8) = 0x1019c56d0;  /* 0x10019f0f0 */
    *(uint64_t *)(frame + 0x294) = 0x6bc5;  /* 0x10019f0f8 */
    *(uint64_t *)(frame + 0x288) = 0x1019c56e0;  /* 0x10019f104 */
    *(uint64_t *)(frame + 0x298) = 0x1019560e0;  /* 0x10019f110 */
    *(uint64_t *)(frame + 0x278) = 0x1019c56f0;  /* 0x10019f114 */
    *(uint64_t *)(frame + 0x264) = 0x6bc8;  /* 0x10019f11c */
    *(uint64_t *)(frame + 0x268) = 0x1019560e0;  /* 0x10019f128 */
    *(uint64_t *)(frame + 0x258) = 0x1019c5700;  /* 0x10019f12c */
    *(uint64_t *)(frame + 0x248) = 0x1019c5710;  /* 0x10019f138 */
    *(uint64_t *)(frame + 0x238) = 0x1019560e0;  /* 0x10019f13c */
    *(uint64_t *)(frame + 0x234) = 0x6bcb;  /* 0x10019f140 */
    *(uint64_t *)(frame + 0x228) = 0x1019560e0;  /* 0x10019f144 */
    *(uint64_t *)(frame + 0x224) = 0x6b56;  /* 0x10019f14c */
    *(uint64_t *)(frame + 0x218) = 0x1019560e0;  /* 0x10019f150 */
    *(uint64_t *)(frame + 0x214) = 0x6b59;  /* 0x10019f158 */
    *(uint64_t *)(frame + 0x208) = 0x1019560e0;  /* 0x10019f15c */
    *(uint64_t *)(frame + 0x204) = 0x6b5c;  /* 0x10019f164 */
    *(uint64_t *)(frame + 0x1f8) = 0x1019560e0;  /* 0x10019f168 */
    *(uint64_t *)(frame + 0x1f4) = 0x6b5f;  /* 0x10019f170 */
    *(uint64_t *)(frame + 0x1e8) = 0x1019560e0;  /* 0x10019f174 */
    *(uint64_t *)(frame + 0x1e4) = 0x6b62;  /* 0x10019f17c */
    *(uint64_t *)(frame + 0x1d8) = 0x1019560e0;  /* 0x10019f180 */
    *(uint64_t *)(frame + 0x1d4) = 0x6b65;  /* 0x10019f188 */
    *(uint64_t *)(frame + 0x1c8) = 0x1019560e0;  /* 0x10019f18c */
    *(uint64_t *)(frame + 0x1c4) = 0x6b69;  /* 0x10019f194 */
    *(uint64_t *)(frame + 0x1b8) = 0x1019560e0;  /* 0x10019f198 */
    *(uint64_t *)(frame + 0x1b4) = 0x6b6d;  /* 0x10019f1a0 */
    *(uint64_t *)(frame + 0x1a8) = 0x1019560e0;  /* 0x10019f1a4 */
    *(uint64_t *)(frame + 0x1a4) = 0x6b70;  /* 0x10019f1ac */
    *(uint64_t *)(frame + 0x198) = 0x1019560e0;  /* 0x10019f1b0 */
    *(uint64_t *)(frame + 0x194) = 0x6b73;  /* 0x10019f1b8 */
    *(uint64_t *)(frame + 0x188) = 0x1019560e0;  /* 0x10019f1bc */
    *(uint64_t *)(frame + 0x184) = 0x6b76;  /* 0x10019f1c4 */
    *(uint64_t *)(frame + 0x178) = 0x1019560e0;  /* 0x10019f1c8 */
    *(uint64_t *)(frame + 0x174) = 0x6b7a;  /* 0x10019f1d0 */
    *(uint64_t *)(frame + 0x168) = 0x1019560e0;  /* 0x10019f1d4 */
    *(uint64_t *)(frame + 0x164) = 0x6b7d;  /* 0x10019f1dc */
    *(uint64_t *)(frame + 0x158) = 0x1019560e0;  /* 0x10019f1e0 */
    *(uint64_t *)(frame + 0x154) = 0x6b80;  /* 0x10019f1e8 */
    *(uint64_t *)(frame + 0x148) = 0x1019560e0;  /* 0x10019f1ec */
    *(uint64_t *)(frame + 0x144) = 0x6b83;  /* 0x10019f1f4 */
    *(uint64_t *)(frame + 0x138) = 0x1019560e0;  /* 0x10019f1f8 */
    *(uint64_t *)(frame + 0x134) = 0x6b86;  /* 0x10019f200 */
    *(uint64_t *)(frame + 0x128) = 0x1019560e0;  /* 0x10019f204 */
    *(uint64_t *)(frame + 0x124) = 0x6b8a;  /* 0x10019f20c */
    *(uint64_t *)(frame + 0x118) = 0x1019560e0;  /* 0x10019f210 */
    *(uint64_t *)(frame + 0x114) = 0x6b8e;  /* 0x10019f218 */
    *(uint64_t *)(frame + 0x108) = 0x1019560e0;  /* 0x10019f21c */
    *(uint64_t *)(frame + 0x104) = 0x6b92;  /* 0x10019f224 */
    *(uint64_t *)(frame + 0xf8) = 0x1019560e0;  /* 0x10019f228 */
    *(uint64_t *)(frame + 0xf4) = 0x6b95;  /* 0x10019f230 */
    *(uint64_t *)(frame + 0xe8) = 0x1019560e0;  /* 0x10019f234 */
    *(uint64_t *)(frame + 0xe4) = 0x6b98;  /* 0x10019f23c */
    *(uint64_t *)(frame + 0xd8) = 0x1019560e0;  /* 0x10019f240 */
    *(uint64_t *)(frame + 0xd4) = 0x6b9b;  /* 0x10019f248 */
    *(uint64_t *)(frame + 0xc8) = 0x1019560e0;  /* 0x10019f24c */
    *(uint64_t *)(frame + 0xc4) = 0x6b9e;  /* 0x10019f254 */
    *(uint64_t *)(frame + 0xb8) = 0x1019560e0;  /* 0x10019f258 */
    *(uint64_t *)(frame + 0xb4) = 0x6ba1;  /* 0x10019f260 */
    *(uint64_t *)(frame + 0xa8) = 0x1019560e0;  /* 0x10019f264 */
    *(uint64_t *)(frame + 0xa4) = 0x6ba5;  /* 0x10019f26c */
    *(uint64_t *)(frame + 0x98) = 0x1019560e0;  /* 0x10019f270 */
    *(uint64_t *)(frame + 0x94) = 0x6ba9;  /* 0x10019f278 */
    *(uint64_t *)(frame + 0x88) = 0x1019560e0;  /* 0x10019f27c */
    *(uint64_t *)(frame + 0x84) = 0x6bac;  /* 0x10019f284 */
    *(uint64_t *)(frame + 0x78) = 0x1019560e0;  /* 0x10019f288 */
    *(uint64_t *)(frame + 0x74) = 0x6baf;  /* 0x10019f290 */
    *(uint64_t *)(frame + 0x68) = 0x1019560e0;  /* 0x10019f294 */
    *(uint64_t *)(frame + 0x64) = 0x6bb2;  /* 0x10019f29c */
    *(uint64_t *)(frame + 0x58) = 0x1019560e0;  /* 0x10019f2a0 */
    *(uint64_t *)(frame + 0x54) = 0x6bb7;  /* 0x10019f2a8 */
    *(uint64_t *)(frame + 0x48) = 0x1019560e0;  /* 0x10019f2ac */
    *(uint64_t *)(frame + 0x44) = 0x6bbc;  /* 0x10019f2b4 */
    *(uint64_t *)(frame + 0x38) = 0x1019560e0;  /* 0x10019f2b8 */
    *(uint64_t *)(frame + 0x34) = 0x6bbf;  /* 0x10019f2c0 */
    *(uint64_t *)(frame + 0x28) = 0x1019560e0;  /* 0x10019f2c4 */
    *(uint64_t *)(frame + 0x24) = 0x6bc2;  /* 0x10019f2cc */
    *(uint64_t *)(frame + 0x18) = 0x1019560e0;  /* 0x10019f2d0 */
    *(uint64_t *)(frame + 0x14) = 0x6bc6;  /* 0x10019f2d8 */
    *(uint64_t *)(frame + 0x8) = 0x1019560e0;  /* 0x10019f2dc */
    *(uint64_t *)(frame + 0x4) = 0x6bc9;  /* 0x10019f2ec */
    goto L_1001a0e30;  /* dispatch[1] */  /* 0x10019f2f4 */
    /* 0x10019f350: umull x8, w8, w9 */
    uint64_t v8_f364 = ((0xdc2d21db / 0xce9cf295) | 0x15b33490 madd (0xdc2d21db / 0xce9cf295) & 0x15b33490 ^ 0x398ce416 >> 0x38 < 0x695e5e4d ? 1 : 0);  /* 0x10019f364 */
    *(uint64_t *)(frame + 0x324) = v8_f364;  /* 0x10019f368 */
    goto *(dispatch_1019c5670[v8_f364]);  /* table 1019c5670, 64 entries; first: 0x10019f37c, 0x10019f384, 0x10019f384, 0x10019f3e0, 0x10019f448, 0x10019f448 ... */  /* 0x10019f378 */
    uint64_t t_f380 = sub_10017fc94(x22, a1, a2, a3, a4, a5);  /* 0x10019f380 */
    uint64_t t_f3c8 = sub_10017fc94(x22, a1, a2, a3, a4, a5);  /* 0x10019f3c8 */
    *(uint64_t *)(frame + 0x314) = 0x1;  /* 0x10019f3cc */
    goto L_10019f3e0;  /* dispatch[1] */  /* 0x10019f3dc */
    *(uint64_t *)(frame + 0x2f4) = 0x0;  /* 0x10019f41c */
    /* 0x10019f464: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x2e4) = 0x1;  /* 0x10019f478 */
    goto L_10019f48c;  /* dispatch[1] */  /* 0x10019f488 */
    *(uint64_t *)(frame + 0x2c4) = ((0xfb4ea4 / 0x1f741cdf) & 0x10181720 + 0xabe5677e - (0xfb4ea4 / 0x1f741cdf) & 0x10181720 & 0xfe0 < 0xfb9a3fd7 ? 1 : 0);  /* 0x10019f4e8 */
    uint64_t v15_f52c = (0xdb551fe5 & ~ 0x1039608f56465ffc) | (0x1039608f56465ffc & ~ 0xdb551fe5) ^ (0xdb551fe5 & ~ 0x760f8e01) | (0x760f8e01 & ~ 0xdb551fe5);  /* 0x10019f52c */
    *(uint64_t *)(frame + 0x2b4) = ((v15_f52c | ~ (0x1039608f56465ffc | ~ 0x760f8e01)) + 0x4b5c00b9 | 0xb692b969 != 0x938c1f70 ? 1 : 0);  /* 0x10019f548 */
    uint64_t v15_f550 = dispatch_table_1019c56c0[((v15_f52c | ~ (0x1039608f56465ffc | ~ 0x760f8e01)) + 0x4b5c00b9 | 0xb692b969 != 0x938c1f70 ? 1 : 0)];  /* 0x10019f550 */
    goto *(v15_f550);  /* unresolved indirect jump */  /* 0x10019f558 */
    *(uint64_t *)(frame + 0x2a4) = t_f3c8;  /* 0x10019f55c */
    goto *(dispatch_1019c56d0[t_f3c8]);  /* table 1019c56d0, 64 entries; first: 0x1001a056c, 0x1001a0778, 0x1001a062c, 0x1001a062c, 0x1001a0660, 0x1001a062c ... */  /* 0x10019f56c */
    *(uint64_t *)(frame + 0x694) = (dispatch_table_1019c56d0[t_f3c8] == 0x2 ? 1 : 0);  /* 0x10019f578 */
    if ((dispatch_table_1019c56d0[t_f3c8] == 0x2 ) goto L_1001a0778;  /* 0x10019f588 */
    goto L_1001a056c;  /* 0x10019f588 */
    *(uint64_t *)(frame + 0x354) = t_f3c8;  /* 0x10019f58c */
    goto *(dispatch_1019c5660[t_f3c8]);  /* table 1019c5660, 64 entries; first: 0x1001a056c, 0x1001a0778, 0x10019f37c, 0x10019f384, 0x10019f384, 0x10019f3e0 ... */  /* 0x10019f59c */
    _dladdr(0x577189d8, 0x2ee71657, 0x760f8e01 & ~ 0xdb551fe5);  /* 0x10019f5a8 */
    *(uint64_t *)(frame + 0x644) = 0x1;  /* 0x10019f5b8 */
    goto *(0x8008284e0019f5cc);  /* unresolved indirect jump */  /* 0x10019f5c8 */
    uint64_t v10_f614 = ((0x5286f7ef / 0xea639a15) ^ 0xabd76c0d | 0xe057c352 madd (0x5286f7ef / 0xea639a15) ^ 0xabd76c0d & 0xe057c352 != 0xe933bd6d ? 1 : 0);  /* 0x10019f614 */
    /* 0x10019f620: ccmp x22, #0, #4, ne */
    *(uint64_t *)(frame + 0x634) = v10_f614;  /* 0x10019f628 */
    goto *(dispatch_1019c5440[v10_f614]);  /* table 1019c5440, 64 entries; first: 0x10019f5cc, 0x10019f63c, 0x10019f650, 0x10019f7dc, 0x10019f87c, 0x10019f87c ... */  /* 0x10019f638 */
    *(uint64_t *)(frame + 0x624) = (0 == 0x0 ? 1 : 0);  /* 0x10019f63c */
    if ((0 == 0x0 ) goto L_10019f7dc;  /* 0x10019f64c */
    goto L_10019f650;  /* 0x10019f64c */
    *(uint64_t *)(frame + 0x494) = ((0xc6c51d50 / 0x3ac2e86) | 0x3e0a3f19 * 0xeaf66a9b ^ 0x1b8b37ef < 0x16502971 ? 1 : 0);  /* 0x10019f6a0 */
    if (((0xc6c51d50 / 0x3ac2e86) | 0x3e0a3f19 * 0xeaf66a9b ^ 0x1b8b37ef < 0x16502971 ) goto L_10019f6b4;  /* 0x10019f6b0 */
    goto L_10019f6b4;  /* 0x10019f6b0 */
    *(uint64_t *)(frame + 0x484) = 0x0;  /* 0x10019f6f4 */
    goto L_10019f6b4;  /* dispatch[0] */  /* 0x10019f704 */
    *(uint64_t *)(frame + 0x474) = ((*(uint32_t *)(0x577189d8 + 0xc)) == 0x7 ? 1 : 0);  /* 0x10019f710 */
    if (((*(uint32_t *)(0x577189d8 + 0xc)) == 0x7 ) goto L_10019fcc8;  /* 0x10019f720 */
    goto L_10019f724;  /* 0x10019f720 */
    uint64_t t_f728 = sub_10019d3d0(x22, 0x2ee71657, 0x760f8e01 & ~ 0xdb551fe5, a3, a4, a5);  /* 0x10019f728 */
    *(uint64_t *)(frame + 0x374) = ((0x1ea876561e804b37 | ~ 0x813ec2b4) * 0xad4d857f != 0x6654bf72 ? 1 : 0);  /* 0x10019f778 */
    uint64_t v13_f7b4 = (0x49492cc8 & ~ 0xd12cf791) << 0x1 - 0x9865db59 & ~ 0xe739f43f - (0xe739f43f & ~ (0x49492cc8 & ~ 0xd12cf791) << 0x1 - 0x9865db59);  /* 0x10019f7b4 */
    /* 0x10019f7b8: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x364) = ((v13_f7b4 >> 0x3f) == 0xa6e013f8 ? 1 : 0);  /* 0x10019f7c8 */
    if (((v13_f7b4 >> 0x3f) == 0xa6e013f8 ) goto L_10019f794;  /* 0x10019f7d8 */
    goto L_10019f58c;  /* 0x10019f7d8 */
    uint64_t t_f7dc = (uint64_t)__dyld_image_count(t_f728, 0x2ee71657, 0x760f8e01 & ~ 0xdb551fe5);  /* 0x10019f7dc */
    *(uint64_t *)(frame + 0x0) = t_f7dc;  /* 0x10019f7e0 */
    /* 0x10019f844: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x604) = 0x0;  /* 0x10019f868 */
    goto L_10019f87c;  /* dispatch[0] */  /* 0x10019f878 */
    /* 0x10019f8b0: umull x12, w12, w13 */
    uint64_t v12_f8b4 = (0x516e2614 & ~ 0x5878571b) | (0x5878571b & ~ 0x516e2614) ^ (0x516e2614 & ~ 0x35591266) | (0x35591266 & ~ 0x516e2614) >> 0x3d;  /* 0x10019f8b4 */
    uint64_t v13_f8dc = (v12_f8b4 | ~ 0xe74c5c69) & 0xfde1eba6 | (v12_f8b4 | ~ 0xe74c5c69) & ~ 0xfde1eba6 ^ (0xfde1eba6 & ~ 0xa9c0492d) | (0xa9c0492d & ~ 0xfde1eba6);  /* 0x10019f8dc */
    *(uint64_t *)(frame + 0x5f4) = ((v13_f8dc | ~ (v12_f8b4 | ~ 0xe74c5c69) | ~ 0xa9c0492d) != 0x1dc13c6a ? 1 : 0);  /* 0x10019f8f8 */
    if (((v13_f8dc | ~ (v12_f8b4 | ~ 0xe74c5c69) | ~ 0xa9c0492d) != 0x1dc13c6a ) goto L_10019f90c;  /* 0x10019f908 */
    goto L_10019f87c;  /* 0x10019f908 */
    *(uint64_t *)(frame + 0x5d4) = (t_f7dc == 0x0 ? 1 : 0);  /* 0x10019f944 */
    if ((t_f7dc == 0x0 ) goto L_1001a0260;  /* 0x10019f954 */
    goto L_10019f958;  /* 0x10019f954 */
    *(uint64_t *)(frame + 0x5c4) = ((0xd0a80445 | (0xfca8074f & ~ 0xd3af54c5)) + 0xc5c41652 < 0x9a92c916 ? 1 : 0);  /* 0x10019f998 */
    if (((0xd0a80445 | (0xfca8074f & ~ 0xd3af54c5)) + 0xc5c41652 < 0x9a92c916 ) goto L_10019fa2c;  /* 0x10019f9a8 */
    goto L_10019f9ac;  /* 0x10019f9a8 */
L_10019f9ac:;
    /* 0x10019f9c8: umull x8, w8, w9 */
    uint64_t v8_f9fc = (0x66b6f231 & ~ 0x0) | (0x0 & ~ 0x66b6f231) ^ (0x66b6f231 & ~ 0xf2e30ea2) | (0xf2e30ea2 & ~ 0x66b6f231) & ~ 0x93e1d41a | ~ (0x66b6f231 & ~ 0x0) | (0x0 & ~ 0x66b6f231) ^ (0x66b6f231 & ~ 0xf2e30ea2) | (0xf2e30ea2 & ~ 0x66b6f231) | ~ 0x93e1d41a;  /* 0x10019f9fc */
    __dyld_get_image_header(0x0, 0x2ee71657, 0x760f8e01 & ~ 0xdb551fe5);  /* 0x10019fa14 */
    *(uint64_t *)(frame + 0x5b4) = (v8_f9fc > 0x26b87743 ? 1 : 0);  /* 0x10019fa18 */
    if ((v8_f9fc > 0x26b87743 ) goto L_10019fa38;  /* 0x10019fa28 */
    goto L_10019fa2c;  /* 0x10019fa28 */
    __dyld_get_image_header(0x0, 0x2ee71657, 0x760f8e01 & ~ 0xdb551fe5);  /* 0x10019fa30 */
    goto L_10019f9ac;  /* 0x10019fa34 */
L_10019fa38:;
    *(uint64_t *)(frame + 0x5a4) = (0 == 0x577189d8 ? 1 : 0);  /* 0x10019fa40 */
    if ((0 == 0x577189d8 ) goto L_1001a005c;  /* 0x10019fa50 */
    goto L_10019fa54;  /* 0x10019fa50 */
    /* 0x10019fa70: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x594) = ((0x9d43498d | ~ 0x53158fbd) > 0x6c095c8f ? 1 : 0);  /* 0x10019faa4 */
    if (((0x9d43498d | ~ 0x53158fbd) > 0x6c095c8f ) goto L_10019fac8;  /* 0x10019fac4 */
    goto L_10019fac8;  /* 0x10019fac4 */
    uint64_t v8_faf4 = (0x26fdb7f8 / 0xcd1dad91) + 0x334a7745 - (0x334a7745 & (0x26fdb7f8 / 0xcd1dad91)) & 0x6f3c418f | (0x26fdb7f8 / 0xcd1dad91) + 0x334a7745 - (0x334a7745 & (0x26fdb7f8 / 0xcd1dad91)) & ~ 0x6f3c418f;  /* 0x10019faf4 */
    *(uint64_t *)(frame + 0x584) = ((0xfe234f98 & ~ v8_faf4) != 0xea80cb9e ? 1 : 0);  /* 0x10019fb14 */
    if (((0xfe234f98 & ~ v8_faf4) != 0xea80cb9e ) goto L_10019fb28;  /* 0x10019fb24 */
    goto L_10019fac8;  /* 0x10019fb24 */
    *(uint64_t *)(frame + 0x564) = ((0x1c01766a | ~ (0x1a012 | (0x82c6a07e101a83b & ~ 0x89df416))) > 0xb765a61b ? 1 : 0);  /* 0x10019fb80 */
    if (((0x1c01766a | ~ (0x1a012 | (0x82c6a07e101a83b & ~ 0x89df416))) > 0xb765a61b ) goto L_10019fb94;  /* 0x10019fb90 */
    goto L_10019fb94;  /* 0x10019fb90 */
    *(uint64_t *)(frame + 0x554) = ((0xbe4c260a7e7e171 & ~ 0x4f71f6ae - 0x17c984c1907df950) - 0x74b198f1 & 0x63a09061 > 0xc51da145 ? 1 : 0);  /* 0x10019fbec */
    uint64_t v8_fbf4 = dispatch_table_1019c54f0[((0xbe4c260a7e7e171 & ~ 0x4f71f6ae - 0x17c984c1907df950) - 0x74b198f1 & 0x63a09061 > 0xc51da145 ? 1 : 0)];  /* 0x10019fbf4 */
    goto *(v8_fbf4);  /* unresolved indirect jump */  /* 0x10019fbfc */
    uint64_t v8_fc4c = ((0x4f9936bf & ~ 0xa0926af) | 0x10ef03e6 & ~ (0x4f9936bf & ~ 0xa0926af) & ~ 0x10ef03e6 + 0xdc89d674 > 0xed9e60e3 ? 1 : 0);  /* 0x10019fc4c */
    *(uint64_t *)(frame + 0x534) = v8_fc4c;  /* 0x10019fc50 */
    *(uint64_t *)(frame + 0x524) = 0x0;  /* 0x10019fc94 */
    goto L_10019fca8;  /* dispatch[0] */  /* 0x10019fca4 */
    *(uint64_t *)(frame + 0x514) = (0x1 == t_f7dc ? 1 : 0);  /* 0x10019fcb4 */
    if ((0x1 == t_f7dc ) goto L_1001a0260;  /* 0x10019fcc4 */
    goto L_10019f958;  /* 0x10019fcc4 */
    _strcmp((v8_f9fc > 0x26b87743 ? 1 : 0), 0x101941e0c);  /* 0x10019fcd4 */
    uint64_t v10_fd38 = (0x2db18a51 | ~ 0xee7fbb7) & ~ (0x2db18a51 & ~ 0xee7fbb7) & 0xebc557d8 | (0x2db18a51 | ~ 0xee7fbb7) & ~ (0x2db18a51 & ~ 0xee7fbb7) & ~ 0xebc557d8;  /* 0x10019fd38 */
    uint64_t v9_fd64 = ((v10_fd38 ^ 0x983152e8) | ~ (0x2db18a51 | ~ 0xee7fbb7) & ~ (0x2db18a51 & ~ 0xee7fbb7) | ~ 0x73f40530 < 0xb29d9cb ? 1 : 0);  /* 0x10019fd64 */
    *(uint64_t *)(frame + 0x454) = v9_fd64;  /* 0x10019fd68 */
    goto *(dispatch_1019c55b0[v9_fd64]);  /* table 1019c55b0, 64 entries; first: 0x10019fd84, 0x10019fdd8, 0x10019fe2c, 0x10019fdd8, 0x10019feb8, 0x10019feb8 ... */  /* 0x10019fd80 */
    *(uint64_t *)(frame + 0x444) = 0x0;  /* 0x10019fdc4 */
    goto L_10019fe2c;  /* dispatch[0] */  /* 0x10019fdd4 */
    *(uint64_t *)(frame + 0x444) = 0x0;  /* 0x10019fe18 */
    goto L_10019fe2c;  /* dispatch[0] */  /* 0x10019fe28 */
    uint64_t v12_fea0 = ((0x12b609ea1 & ~ 0x1f92fcf40) | ~ 0xa3ebdaf4 & ~ (0x12b609ea1 & ~ 0x1f92fcf40) & ~ 0xa3ebdaf4 - 0xf2b4d9e4 == 0x10c5791c ? 1 : 0);  /* 0x10019fea0 */
    *(uint64_t *)(frame + 0x424) = v12_fea0;  /* 0x10019fea4 */
    *(uint64_t *)(frame + 0x414) = 0x0;  /* 0x10019fef4 */
    goto L_10019ff08;  /* dispatch[0] */  /* 0x10019ff04 */
    *(uint64_t *)(frame + 0x404) = (0 == 0x0 ? 1 : 0);  /* 0x10019ff10 */
    if ((0 == 0x0 ) goto L_10019ff24;  /* 0x10019ff20 */
    goto L_10019f2f8;  /* 0x10019ff20 */
    uint64_t v12_ff70 = 0x161ae460 | ~ (0x813692dc / 0x64642acc) + (0x813692dc / 0x64642acc) ^ 0xfed5824b - (0x813692dc / 0x64642acc) & ~ 0xfed5824b;  /* 0x10019ff70 */
    uint64_t v11_ff84 = ((0x813692dc / 0x64642acc) + (0x813692dc / 0x64642acc) ^ 0xfed5824b - (0x813692dc / 0x64642acc) & ~ 0xfed5824b + v12_ff70 == 0x6d762196 ? 1 : 0);  /* 0x10019ff84 */
    *(uint64_t *)(frame + 0x3f4) = v11_ff84;  /* 0x10019ff88 */
    uint64_t v14_ffc4 = ((0x40679dca / 0x7b7dda09) | 0xeb1664cc & ~ (0x40679dca / 0x7b7dda09) ^ 0xeb1664cc - 0x68dd171 & ~ 0xe8b4c61a > 0xe1d96aa7 ? 1 : 0);  /* 0x10019ffc4 */
    *(uint64_t *)(frame + 0x3e4) = v14_ffc4;  /* 0x10019ffc8 */
    goto *(dispatch_1019c5610[v14_ffc4]);  /* table 1019c5610, 64 entries; first: 0x10019ffdc, 0x10019ff9c, 0x1001a0048, 0x1001a0048, 0x1001a0048, 0x1001a0778 ... */  /* 0x10019ffd8 */
    *(uint64_t *)(frame + 0x3c4) = 0x0;  /* 0x1001a0040 */
    *(uint64_t *)(frame + 0x3b4) = 0x1;  /* 0x1001a0048 */
    goto *(0x8008284e001a0778);  /* unresolved indirect jump */  /* 0x1001a0058 */
    *(uint64_t *)(frame + 0x504) = 0x1;  /* 0x1001a00cc */
    goto L_1001a00e0;  /* dispatch[1] */  /* 0x1001a00dc */
    __dyld_get_image_name(0x1, 0x101941e0c, 0x760f8e01 & ~ 0xdb551fe5);  /* 0x1001a00e4 */
    /* 0x1001a0104: umull x8, w8, w9 */
    __dyld_get_image_name(0x1, 0x101941e0c, 0x760f8e01 & ~ 0xdb551fe5);  /* 0x1001a0138 */
    *(uint64_t *)(frame + 0x4f4) = 0x1;  /* 0x1001a013c */
    goto L_1001a0150;  /* dispatch[1] */  /* 0x1001a014c */
    /* 0x1001a01b8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x4d4) = 0x1;  /* 0x1001a01d0 */
    goto L_1001a01e4;  /* dispatch[1] */  /* 0x1001a01e0 */
    /* 0x1001a020c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x4c4) = ((0x0 & ~ 0x1963a1ef) - (0x1963a1ef & ~ 0x0) < 0x465c6c88 ? 1 : 0);  /* 0x1001a0230 */
    if (((0x0 & ~ 0x1963a1ef) - (0x1963a1ef & ~ 0x0) < 0x465c6c88 ) goto L_1001a01e4;  /* 0x1001a0240 */
    goto L_1001a0244;  /* 0x1001a0240 */
    *(uint64_t *)(frame + 0x4a4) = (0 == 0x0 ? 1 : 0);  /* 0x1001a024c */
    if ((0 == 0x0 ) goto L_1001a0260;  /* 0x1001a025c */
    goto L_10019f650;  /* 0x1001a025c */
    goto L_1001a056c;  /* 0x1001a0260 */
L_1001a0264:;
    *(uint64_t *)(frame + 0x824) = 0x0;  /* 0x1001a026c */
    goto L_1001a0280;  /* dispatch[0] */  /* 0x1001a027c */
    /* 0x1001a0290: eon w8, w8, w9 */
    /* 0x1001a02b0: eon w8, w8, w10 */
    uint64_t v8_2d8 = ((0x6d2a1120 & ~ 0x70151881) + (0x6d2a1120 & ~ 0x70151881) - (0x6d2a1120 & ~ 0x70151881) & ~ 0xef5a8806 | ~ 0x1372cde8 >= 0x7007a9d2 ? 1 : 0);  /* 0x1001a02d8 */
    *(uint64_t *)(frame + 0x814) = v8_2d8;  /* 0x1001a02dc */
    goto *(dispatch_1019c52e0[v8_2d8]);  /* table 1019c52e0, 64 entries; first: 0x1001a02f0, 0x1001a02f0, 0x1001a02f0, 0x1001a0354, 0x1001a0428, 0x1001a03d8 ... */  /* 0x1001a02ec */
    /* 0x1001a030c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x804) = 0x1;  /* 0x1001a0340 */
    goto L_1001a0354;  /* dispatch[1] */  /* 0x1001a0350 */
    /* 0x1001a0380: umull x9, w9, w10 */
    /* 0x1001a039c: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x7e4) = (0xd34bb957 != (0xa5f286d3 & ~ 0xfebbc0b5 - 0xa5f286d3 + 0x5b494666) >> 0x1 >> 0x3c + 0xa0fb592f - 0x0 + 0x0 ? 1 : 0);  /* 0x1001a03bc */
    uint64_t v11_3c4 = dispatch_table_1019c5300[(0xd34bb957 != (0xa5f286d3 & ~ 0xfebbc0b5 - 0xa5f286d3 + 0x5b494666) >> 0x1 >> 0x3c + 0xa0fb592f - 0x0 + 0x0 ? 1 : 0)];  /* 0x1001a03c4 */
    goto *(v11_3c4);  /* unresolved indirect jump */  /* 0x1001a03d4 */
    *(uint64_t *)(frame + 0x7d4) = 0x0;  /* 0x1001a0414 */
    goto L_1001a0478;  /* dispatch[0] */  /* 0x1001a0424 */
    *(uint64_t *)(frame + 0x7d4) = 0x0;  /* 0x1001a0464 */
    goto L_1001a0478;  /* dispatch[0] */  /* 0x1001a0474 */
    *(uint64_t *)(frame + 0x7b4) = 0x1;  /* 0x1001a04cc */
    /* 0x1001a0500: umull x17, w17, w14 */
    uint64_t v17_52c = (0x5e1f5413 & ~ 0x0) | (0x0 & ~ 0x5e1f5413) ^ (0x5e1f5413 & ~ 0x908d145c) | (0x908d145c & ~ 0x5e1f5413) | ~ (0x0 | ~ 0x908d145c);  /* 0x1001a052c */
    *(uint64_t *)(frame + 0x7a4) = ((v17_52c + 0x723dadfd) < 0x8808659d ? 1 : 0);  /* 0x1001a053c */
    if (((v17_52c + 0x723dadfd) < 0x8808659d ) goto L_1001a0550;  /* 0x1001a054c */
    goto L_1001a04f0;  /* 0x1001a054c */
    *(uint64_t *)(frame + 0x794) = ((*(uint32_t *)(0x577189d8)) == 0xfeedfacf ? 1 : 0);  /* 0x1001a0558 */
    if (((*(uint32_t *)(0x577189d8)) == 0xfeedfacf ) goto L_1001a0798;  /* 0x1001a0568 */
    goto L_1001a056c;  /* 0x1001a0568 */
L_1001a056c:;
    *(uint64_t *)(0x10207b060) = 0x1;  /* 0x1001a0578 */
    uint64_t t_584 = (uint64_t)_dispatch_get_global_queue(0x19, 0x0, 0x5e1f5413 & ~ 0x908d145c);  /* 0x1001a0584 */
    uint64_t t_58c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_584);  /* 0x1001a058c */
    uint64_t v10_5e0 = (0x9ffff9f7 & ~ (0x9bffa1e5 & ~ 0x9e46d8d6)) + 0xca3cbabf | ~ 0x1c2ee60f * (0x9ffff9f7 & ~ (0x9bffa1e5 & ~ 0x9e46d8d6)) + 0xca3cbabf & ~ 0x1c2ee60f;  /* 0x1001a05e0 */
    uint64_t v8_5ec = (0x9ffff9f7 & ~ (0x9bffa1e5 & ~ 0x9e46d8d6)) + 0xca3cbabf | 0x1c2ee60f madd (0x9ffff9f7 & ~ (0x9bffa1e5 & ~ 0x9e46d8d6)) + 0xca3cbabf & 0x1c2ee60f;  /* 0x1001a05ec */
    *(uint64_t *)(frame + 0x284) = (v8_5ec > 0xd88bfb42 ? 1 : 0);  /* 0x1001a0600 */
    *(uint64_t *)(frame + 0x274) = 0x0;  /* 0x1001a064c */
    goto L_1001a0660;  /* dispatch[0] */  /* 0x1001a065c */
    *(uint64_t *)(frame + 0x254) = 0x1;  /* 0x1001a06c4 */
    goto L_1001a06d8;  /* dispatch[1] */  /* 0x1001a06d4 */
    uint64_t t_6e4 = (uint64_t)_dispatch_async(t_58c, 0x1019316d8, 0x5e1f5413 & ~ 0x908d145c);  /* 0x1001a06e4 */
    _objc_release(t_58c);  /* 0x1001a06ec */
    uint64_t t_758 = (uint64_t)_dispatch_async(t_58c, 0x1019316d8, 0x5e1f5413 & ~ 0x908d145c);  /* 0x1001a0758 */
    _objc_release(t_58c);  /* 0x1001a0760 */
    *(uint64_t *)(frame + 0x244) = ((0x2bb494eaf4f11bbe & ~ 0xd4302f19 - 0x576929d515b25065) | 0x80d187c > 0x38350f61 ? 1 : 0);  /* 0x1001a0764 */
    if (((0x2bb494eaf4f11bbe & ~ 0xd4302f19 - 0x576929d515b25065) | 0x80d187c > 0x38350f61 ) goto L_1001a0778;  /* 0x1001a0774 */
    goto L_1001a06f0;  /* 0x1001a0774 */
    return 0;  /* 0x1001a0794 */
    *(uint64_t *)(frame + 0x784) = 0x1;  /* 0x1001a07b4 */
    goto *(0x8008284e001a07d0);  /* unresolved indirect jump */  /* 0x1001a07c4 */
    __dyld_get_image_header(0x0, 0x1019316d8, 0x5e1f5413 & ~ 0x908d145c);  /* 0x1001a07cc */
    __dyld_get_image_header(0x0, 0x1019316d8, 0x5e1f5413 & ~ 0x908d145c);  /* 0x1001a081c */
    *(uint64_t *)(frame + 0x774) = 0x0;  /* 0x1001a0820 */
    goto L_1001a0834;  /* dispatch[0] */  /* 0x1001a0830 */
    *(uint64_t *)(frame + 0x744) = 0x1;  /* 0x1001a0898 */
    uint64_t v14_8ec = ((0x1e278a75 & ~ 0x7bc308bc) & ~ 0x9282dd10 | ~ (0x1e278a75 & ~ 0x7bc308bc) | 0x9282dd10 + 0xf66caec2 & 0x248eb8fc > 0x74c1747f ? 1 : 0);  /* 0x1001a08ec */
    *(uint64_t *)(frame + 0x734) = v14_8ec;  /* 0x1001a08f0 */
    goto *(dispatch_1019c5380[v14_8ec]);  /* table 1019c5380, 64 entries; first: 0x1001a0904, 0x1001a08bc, 0x1001a0920, 0x1001a0984, 0x1001a09dc, 0x1001a09dc ... */  /* 0x1001a0900 */
    *(uint64_t *)(frame + 0x724) = (0 == t_58c ? 1 : 0);  /* 0x1001a090c */
    if ((0 == t_58c ) goto L_1001a0984;  /* 0x1001a091c */
    goto L_1001a0920;  /* 0x1001a091c */
    *(uint64_t *)(frame + 0x684) = 0x0;  /* 0x1001a0970 */
    goto L_1001a12f4;  /* dispatch[0] */  /* 0x1001a0980 */
    *(uint64_t *)(frame + 0x714) = ((0x6f6c1980 | ~ 0xa284cfd9) * 0xde96b423 | 0x714b854d == 0x463c823 ? 1 : 0);  /* 0x1001a09c8 */
    if (((0x6f6c1980 | ~ 0xa284cfd9) * 0xde96b423 | 0x714b854d == 0x463c823 ) goto L_1001a09dc;  /* 0x1001a09d8 */
    goto L_1001a09dc;  /* 0x1001a09d8 */
    /* 0x1001a0a0c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x704) = 0x0;  /* 0x1001a0a30 */
    goto L_1001a0a44;  /* dispatch[0] */  /* 0x1001a0a40 */
    *(uint64_t *)(frame + 0x6e4) = ((0x640897b5 | ~ (0x7fecf7b7 | ~ 0x641997f5)) + 0x8bfa8d0b ^ 0xa7d9f60 > 0x56ca733b ? 1 : 0);  /* 0x1001a0ab0 */
    if (((0x640897b5 | ~ (0x7fecf7b7 | ~ 0x641997f5)) + 0x8bfa8d0b ^ 0xa7d9f60 > 0x56ca733b ) goto L_1001a0ac4;  /* 0x1001a0ac0 */
    goto L_1001a0ac4;  /* 0x1001a0ac0 */
    *(uint64_t *)(frame + 0x6d4) = ((0x4ade3746 | ~ 0x21b21c31b7a3c61 + 0x21b21c38940e341) - 0xdca3776c - 0x6dc6a6e0 + 0x1 > 0xdd6324ff ? 1 : 0);  /* 0x1001a0b10 */
    uint64_t v12_b18 = dispatch_table_1019c53d0[((0x4ade3746 | ~ 0x21b21c31b7a3c61 + 0x21b21c38940e341) - 0xdca3776c - 0x6dc6a6e0 + 0x1 > 0xdd6324ff ? 1 : 0)];  /* 0x1001a0b18 */
    goto *(v12_b18);  /* unresolved indirect jump */  /* 0x1001a0b20 */
    uint64_t v12_b7c = (0x185d1e27 & ~ 0xf82ea1d5) - (0xf82ea1d5 & ~ 0x185d1e27) ^ 0xedb66624 + (0x185d1e27 & ~ 0xf82ea1d5) - (0xf82ea1d5 & ~ 0x185d1e27) ^ 0x2018843 | 0xbd4811b8;  /* 0x1001a0b7c */
    *(uint64_t *)(frame + 0x6b4) = ((v12_b7c + 0x1) + (0xd0347bab | ~ (v12_b7c + 0x1)) + 0x1 > 0x172aff06 ? 1 : 0);  /* 0x1001a0ba8 */
    uint64_t v16_be8 = (0x47f7befa & ~ 0x404655e8 - 0x4fa9aa0c) | ~ 0xb7792214 & (0x47f7befa & ~ 0x404655e8 - 0x4fa9aa0c) | 0xb7792214 & ~ 0xa718b38b;  /* 0x1001a0be8 */
    uint64_t v17_bec = (0x47f7befa & ~ 0x404655e8 - 0x4fa9aa0c) | ~ 0xb7792214 & (0x47f7befa & ~ 0x404655e8 - 0x4fa9aa0c) | 0xb7792214 ^ 0xa718b38b;  /* 0x1001a0bec */
    uint64_t v15_bf0 = (0x47f7befa & ~ 0x404655e8 - 0x4fa9aa0c) | ~ 0xb7792214 & (0x47f7befa & ~ 0x404655e8 - 0x4fa9aa0c) | 0xb7792214 + v17_bec;  /* 0x1001a0bf0 */
    *(uint64_t *)(frame + 0x6a4) = ((v15_bf0 - v16_be8) != 0xf7661e26 ? 1 : 0);  /* 0x1001a0c00 */
    if (((v15_bf0 - v16_be8) != 0xf7661e26 ) goto L_10019f570;  /* 0x1001a0c10 */
    goto L_1001a0bbc;  /* 0x1001a0c10 */
    *(uint64_t *)(frame + 0x924) = ((0xa1ce25ff96c8a104 | ~ 0x35ed4840) & ~ (0xa1ce25ff96c8a104 & ~ 0x35ed4840) >= 0x44fa54fa ? 1 : 0);  /* 0x1001a0c78 */
    *(uint64_t *)(frame + 0x914) = 0x1;  /* 0x1001a0cd4 */
    goto L_1001a0ce8;  /* dispatch[1] */  /* 0x1001a0ce4 */
    *(uint64_t *)(frame + 0x904) = 0x0;  /* 0x1001a0cf0 */
    goto L_1001a11f4;  /* dispatch[0] */  /* 0x1001a0d00 */
    /* 0x1001a0d40: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x8f4) = ((0x2883baa5 / 0x7defafc7) + 0x8f490d37 ^ 0xacd5ab84 >> 0x3c < 0x8027a1fc ? 1 : 0);  /* 0x1001a0d58 */
    if (((0x2883baa5 / 0x7defafc7) + 0x8f490d37 ^ 0xacd5ab84 >> 0x3c < 0x8027a1fc ) goto L_1001a13b8;  /* 0x1001a0d78 */
    goto L_1001a1354;  /* 0x1001a0d78 */
    uint64_t v12_dc4 = (0x44c94b9e | ~ (0x5aa2e491 & ~ 0x5c904992) << 0x1 - 0x632ad03) & (0x5aa2e491 & ~ 0x5c904992) << 0x1 - 0x632ad03 | 0xbb36b461;  /* 0x1001a0dc4 */
    /* 0x1001a0dd0: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x894) = ((v12_dc4 >> 0x3a) | 0x8e1ece38 madd (v12_dc4 >> 0x3a) & 0xfffffff8 > 0x63870a45 ? 1 : 0);  /* 0x1001a0e08 */
    if (((v12_dc4 >> 0x3a) | 0x8e1ece38 madd (v12_dc4 >> 0x3a) & 0xfffffff8 > 0x63870a45 ) goto L_1001a1114;  /* 0x1001a0e28 */
    goto L_1001a1144;  /* 0x1001a0e28 */
    uint64_t v9_e68 = (0x101941e17 & (0xe62515c14aaf579e | ~ 0xf69d3727) & ~ 0x428d1706) | (0xe62515c14aaf579e | ~ 0xf69d3727) & ~ 0x428d1706 & ~ 0x101941e17;  /* 0x1001a0e68 */
    *(uint64_t *)(frame + 0x974) = ((v9_e68 ^ (0x101941e17 & ~ 0x1fde37d9) | (0x1fde37d9 & ~ 0x101941e17)) + 0x1f42fa9a > 0x609da094 ? 1 : 0);  /* 0x1001a0e94 */
    uint64_t v13_e9c = dispatch_table_1019c51f0[((v9_e68 ^ (0x101941e17 & ~ 0x1fde37d9) | (0x1fde37d9 & ~ 0x101941e17)) + 0x1f42fa9a > 0x609da094 ? 1 : 0)];  /* 0x1001a0e9c */
    goto *(v13_e9c);  /* unresolved indirect jump */  /* 0x1001a0ea4 */
    *(uint64_t *)(frame + 0x954) = ((0x76fea9f8 & ~ 0x2200120) + 0x90486607 ^ 0x98054098 & 0x9b4554f9 != 0x34e5feaf ? 1 : 0);  /* 0x1001a0f08 */
    if (((0x76fea9f8 & ~ 0x2200120) + 0x90486607 ^ 0x98054098 & 0x9b4554f9 != 0x34e5feaf ) goto L_1001a0fa4;  /* 0x1001a0f18 */
    goto L_1001a0fa4;  /* 0x1001a0f18 */
    uint64_t v9_f20 = (dispatch_table_1019c5200[((0x76fea9f8 & ~ 0x2200120) + 0x90486607 ^ 0x98054098 & 0x9b4554f9 != 0x34e5feaf ? 1 : 0)]) & 0xb;  /* 0x1001a0f20 */
    uint64_t v9_f24 = (dispatch_table_1019c5200[((0x76fea9f8 & ~ 0x2200120) + 0x90486607 ^ 0x98054098 & 0x9b4554f9 != 0x34e5feaf ? 1 : 0)]) - v9_f20;  /* 0x1001a0f24 */
    /* 0x1001a0f50: umull x9, w9, w12 */
    *(uint64_t *)(frame + 0x8c4) = ((0xf576ea7d / 0xc0ff6c60) >> 0x3d + 0xc9959de3 | 0x54d34f24 != 0x4a580c41 ? 1 : 0);  /* 0x1001a0f80 */
    if (((0xf576ea7d / 0xc0ff6c60) >> 0x3d + 0xc9959de3 | 0x54d34f24 != 0x4a580c41 ) goto L_1001a1074;  /* 0x1001a0fa0 */
    goto L_1001a101c;  /* 0x1001a0fa0 */
    uint64_t v12_fcc = (v9_f24 - 0x75) & ~ 0xc1b97186 | (0xc1b97186 & ~ (v9_f24 - 0x75)) ^ (v9_f24 - 0x75) & ~ 0xcc66ef2f | (0xcc66ef2f & ~ (v9_f24 - 0x75));  /* 0x1001a0fcc */
    *(uint64_t *)(frame + 0x944) = ((v12_fcc & 0xd76449f7) | 0xf04acd96 madd (v12_fcc & 0xd76449f7) & 0xf04acd96 != 0xfb0996d ? 1 : 0);  /* 0x1001a1008 */
    uint64_t v12_1010 = dispatch_table_1019c5210[((v12_fcc & 0xd76449f7) | 0xf04acd96 madd (v12_fcc & 0xd76449f7) & 0xf04acd96 != 0xfb0996d ? 1 : 0)];  /* 0x1001a1010 */
    goto *(v12_1010);  /* unresolved indirect jump */  /* 0x1001a1018 */
    *(uint8_t *)(v12_1010) = v9_f24 - 0x75;  /* 0x1001a101c */
    *(uint8_t *)(v12_1010 + 0x1) = 0x2f;  /* 0x1001a1034 */
    *(uint8_t *)(v12_1010 + 0x2) = 0x2c;  /* 0x1001a1044 */
    /* 0x1001a1054: bfxil w14, w9, #0, #7 */
    *(uint8_t *)(v12_1010 + 0x3) = 0x80 & ~ 0x1a;  /* 0x1001a105c */
    *(uint8_t *)(v12_1010 + 0x4) = 0x3b;  /* 0x1001a1070 */
    *(uint8_t *)(v12_1010) = v9_f24 - 0x75;  /* 0x1001a10ac */
    *(uint8_t *)(v12_1010 + 0x1) = 0x2f;  /* 0x1001a10bc */
    *(uint8_t *)(v12_1010 + 0x2) = 0x2c;  /* 0x1001a10cc */
    *(uint8_t *)(v12_1010 + 0x3) = 0x1a;  /* 0x1001a10e4 */
    *(uint8_t *)(v12_1010 + 0x4) = 0x3b;  /* 0x1001a10f8 */
    *(uint64_t *)(frame + 0x8b4) = 0x0;  /* 0x1001a1100 */
    goto L_1001a0d7c;  /* dispatch[0] */  /* 0x1001a1110 */
    *(uint8_t *)(v12_1010) = 0xe6;  /* 0x1001a111c */
    *(uint8_t *)(v12_1010 + 0x1) = 0xffffff27;  /* 0x1001a1128 */
    *(uint8_t *)(v12_1010 + 0x2) = 0x5f;  /* 0x1001a1140 */
    /* 0x1001a1160: umull x15, w14, w15 */
    *(uint8_t *)(v12_1010) = 0xffffffffffffffee;  /* 0x1001a11b0 */
    *(uint8_t *)(v12_1010 + 0x1) = 0xffffff27;  /* 0x1001a11bc */
    *(uint8_t *)(v12_1010 + 0x2) = 0xb | (0xa4 & ~ 0xf);  /* 0x1001a11dc */
    *(uint64_t *)(frame + 0x884) = ((v9_f24 - 0x75) | 0xf676fd5b madd (v9_f24 - 0x75) & 0xf676fd5b + 0xf04acd96 > 0x8c62d1c7 ? 1 : 0);  /* 0x1001a11e0 */
    uint64_t v14_11e8 = dispatch_table_1019c52a0[((v9_f24 - 0x75) | 0xf676fd5b madd (v9_f24 - 0x75) & 0xf676fd5b + 0xf04acd96 > 0x8c62d1c7 ? 1 : 0)];  /* 0x1001a11e8 */
    goto *(v14_11e8);  /* unresolved indirect jump */  /* 0x1001a11f0 */
    *(uint64_t *)(*(uint32_t *)(t_58c + 0xc)) = 0x1;  /* 0x1001a11f8 */
    /* 0x1001a1234: umull x11, w11, w12 */
    /* 0x1001a124c: bfi w11, w12, #1, #1 */
    *(uint64_t *)(frame + 0x854) = ((0x3d65400e / 0x2f6c6052) >> 0x2 ubfx 0x35 ^ 0xb01bfbc9 > 0x9043ca9b ? 1 : 0);  /* 0x1001a1260 */
    if (((0x3d65400e / 0x2f6c6052) >> 0x2 ubfx 0x35 ^ 0xb01bfbc9 > 0x9043ca9b ) goto L_1001a127c;  /* 0x1001a1270 */
    goto L_1001a1274;  /* 0x1001a1270 */
    *(uint64_t *)(frame + 0x844) = 0x1;  /* 0x1001a12d8 */
    goto L_1001a0264;  /* dispatch[1] */  /* 0x1001a12e8 */
    /* 0x1001a12ec: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x998) - 0x20 - 0x20) = q0;  /* 0x1001a12f0 */
    *(uint64_t *)((frame + 0x998) - 0x20 - 0x20 + 0x8) = q0;  /* 0x1001a12f0 */
    /* 0x1001a1338: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x998) - 0x20 - 0x20) = q0;  /* 0x1001a133c */
    *(uint64_t *)((frame + 0x998) - 0x20 - 0x20 + 0x8) = q0;  /* 0x1001a133c */
    *(uint64_t *)(frame + 0x674) = 0x0;  /* 0x1001a1340 */
    goto L_10019f5a0;  /* dispatch[0] */  /* 0x1001a1350 */
    *(uint8_t *)(dispatch_table_1019c52c0[0x1]) = (*(uint8_t *)(0xe5901c49)) ^ 0x33333333;  /* 0x1001a135c */
    *(uint8_t *)(dispatch_table_1019c52c0[0x1] + 0x1) = (0x8d | ~ (*(uint8_t *)(0xe5901c49 + 0x1))) & (*(uint8_t *)(0xe5901c49 + 0x1)) | 0x72;  /* 0x1001a1378 */
    *(uint8_t *)(dispatch_table_1019c52c0[0x1] + 0x2) = (*(uint8_t *)(0xe5901c49 + 0x2)) ^ 0x5a;  /* 0x1001a1388 */
    *(uint8_t *)(dispatch_table_1019c52c0[0x1] + 0x3) = (*(uint8_t *)(0xe5901c49 + 0x3)) ^ 0xb5;  /* 0x1001a1398 */
    *(uint8_t *)(dispatch_table_1019c52c0[0x1] + 0x4) = (*(uint8_t *)(0xe5901c49 + 0x4)) ^ 0x30;  /* 0x1001a13a4 */
    *(uint8_t *)(dispatch_table_1019c52c0[0x1] + 0x5) = (*(uint8_t *)(0xe5901c49 + 0x5)) ^ 0x9c;  /* 0x1001a13b4 */
    *(uint8_t *)(dispatch_table_1019c52c0[0x1]) = (*(uint8_t *)(0xe5901c49)) - (*(uint8_t *)(0xe5901c49)) & 0x33333333 + 0x33;  /* 0x1001a1408 */
    *(uint8_t *)(dispatch_table_1019c52c0[0x1] + 0x1) = (*(uint8_t *)(0xe5901c49 + 0x1)) ^ 0x72;  /* 0x1001a1418 */
    *(uint8_t *)(dispatch_table_1019c52c0[0x1] + 0x2) = (*(uint8_t *)(0xe5901c49 + 0x2)) - (*(uint8_t *)(0xe5901c49 + 0x2)) & 0x5a + 0x5a;  /* 0x1001a1430 */
    *(uint8_t *)(dispatch_table_1019c52c0[0x1] + 0x3) = (*(uint8_t *)(0xe5901c49 + 0x3)) ^ 0xb5;  /* 0x1001a1440 */
    *(uint8_t *)(dispatch_table_1019c52c0[0x1] + 0x4) = (*(uint8_t *)(0xe5901c49 + 0x4)) - (*(uint8_t *)(0xe5901c49 + 0x4)) & 0x30 + 0x30;  /* 0x1001a1454 */
    *(uint8_t *)(dispatch_table_1019c52c0[0x1] + 0x5) = (*(uint8_t *)(0xe5901c49 + 0x5)) ^ 0x9c;  /* 0x1001a1464 */
    *(uint64_t *)(frame + 0x8e4) = 0x0;  /* 0x1001a146c */
    goto L_1001a0f1c;  /* dispatch[0] */  /* 0x1001a147c */
}
