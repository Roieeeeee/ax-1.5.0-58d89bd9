// C / non-method helpers around 0x101040000 (3 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x10104012c..0x101042c84 (2774 insns) ----
uint64_t sub_10104012c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1c0];
    uint64_t r_554;
    uint64_t r_5d8;
    uint64_t r_5f0;
    uint64_t r_890;
    uint64_t r_8ec;
    uint64_t t_55c;
    uint64_t t_5ac;
    uint64_t t_5c0;
    uint64_t t_5e0;
    uint64_t t_5f8;
    uint64_t t_884;
    uint64_t v10_1cac;
    uint64_t v10_1ce8;
    uint64_t v10_1d00;
    uint64_t v10_1d40;
    uint64_t v10_c28;
    uint64_t v10_c48;
    uint64_t v10_c68;
    uint64_t v10_c9c;
    uint64_t v10_cb8;
    uint64_t v10_ce0;
    uint64_t v10_cf8;
    uint64_t v10_d24;
    uint64_t v15_3c0;
    uint64_t v15_3f0;
    uint64_t v17_112c;
    uint64_t v20_222c;
    uint64_t v21_1ffc;
    uint64_t v21_203c;
    uint64_t v21_2050;
    uint64_t v21_20c4;
    uint64_t v21_20f8;
    uint64_t v21_2110;
    uint64_t v21_2134;
    uint64_t v21_214c;
    uint64_t v21_2164;
    uint64_t v21_2174;
    uint64_t v21_2190;
    uint64_t v21_21a0;
    uint64_t v21_21b8;
    uint64_t v21_21d4;
    uint64_t v21_21ec;
    uint64_t v21_2214;
    uint64_t v22_115c;
    uint64_t v25_11a8;
    uint64_t v26_1178;
    uint64_t v6_2084;
    uint64_t v6_20a4;
    uint64_t v6_b60;
    uint64_t v7_11c0;
    uint64_t v7_11e8;
    uint64_t v7_1204;
    uint64_t v7_1224;
    uint64_t v7_1238;
    uint64_t v7_126c;
    uint64_t v7_1f9c;
    uint64_t v7_1fcc;
    uint64_t v7_1fe4;
    uint64_t v7_bc4;
    uint64_t v8_10d4;
    uint64_t v8_10f0;
    uint64_t v8_12a0;
    uint64_t v8_12f4;
    uint64_t v8_131c;
    uint64_t v8_1ddc;
    uint64_t v8_1e10;
    uint64_t v8_1e28;
    uint64_t v8_1e74;
    uint64_t v8_1e90;
    uint64_t v8_1eac;
    uint64_t v8_1ee4;
    uint64_t v8_1f0;
    uint64_t v8_1f50;
    uint64_t v8_1f64;
    uint64_t v8_2258;
    uint64_t v8_22b4;
    uint64_t v8_22c8;
    uint64_t v8_2308;
    uint64_t v8_2320;
    uint64_t v8_233c;
    uint64_t v8_2384;
    uint64_t v8_23a4;
    uint64_t v8_23bc;
    uint64_t v8_23d0;
    uint64_t v8_23f8;
    uint64_t v8_241c;
    uint64_t v8_2434;
    uint64_t v8_2454;
    uint64_t v8_2b50;
    uint64_t v8_2ba0;
    uint64_t v8_3a0;
    uint64_t v8_448;
    uint64_t v8_474;
    uint64_t v8_8d0;
    uint64_t v8_ddc;
    uint64_t v8_e14;
    uint64_t v9_1004;
    uint64_t v9_1020;
    uint64_t v9_107c;
    uint64_t v9_1b0;
    uint64_t v9_1d84;
    uint64_t v9_d58;
    uint64_t v9_d80;
    uint64_t v9_da0;
    uint64_t v9_e7c;
    uint64_t v9_eb8;
    uint64_t v9_ee4;
    uint64_t v9_f14;
    uint64_t v9_f58;
    uint64_t v9_f6c;
    uint64_t v9_f84;
    uint64_t v9_f98;
L_10104012c:;
    *(uint64_t *)(frame + 0x19c) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x101040164 */
    *(uint64_t *)(frame + 0x194) = 0x101e8faa8;  /* 0x101040170 */
    uint64_t v9_1b0 = (0x189afd8a & ~ 0x113de17f) | (0x113de17f & ~ 0x189afd8a) ^ (0x189afd8a & ~ 0x1654bbf8) | (0x1654bbf8 & ~ 0x189afd8a) | ~ (0x113de17f | ~ 0x1654bbf8);  /* 0x1010401b0 */
    uint64_t v8_1f0 = dispatch_table_101e8faa8[((v9_1b0 + 0x5166210a) - (v9_1b0 & 0x5166210a) * 0xcf9d5c10 & 0xc676aad0 != 0x755f1850 ? 1 : 0)];  /* 0x1010401f0 */
    *(uint64_t *)(frame + 0x190) = ((v9_1b0 + 0x5166210a) - (v9_1b0 & 0x5166210a) * 0xcf9d5c10 & 0xc676aad0 != 0x755f1850 ? 1 : 0);  /* 0x1010401fc */
    *(uint64_t *)(frame + 0x184) = 0x101e8fab8;  /* 0x101040200 */
    *(uint64_t *)(frame + 0x174) = 0x101e8fac8;  /* 0x101040214 */
    *(uint64_t *)(frame + 0x164) = 0x101e8fad8;  /* 0x101040218 */
    *(uint64_t *)(frame + 0x154) = 0x101e8fae8;  /* 0x10104022c */
    *(uint64_t *)(frame + 0x144) = 0x101e8e930;  /* 0x101040230 */
    *(uint64_t *)(frame + 0x140) = 0xf3;  /* 0x101040238 */
    *(uint64_t *)(frame + 0x134) = 0x101e8faf8;  /* 0x101040244 */
    *(uint64_t *)(frame + 0x124) = 0x101e8fb08;  /* 0x101040250 */
    *(uint64_t *)(frame + 0x114) = 0x101e8fb18;  /* 0x10104025c */
    *(uint64_t *)(frame + 0x104) = 0x101e8fb28;  /* 0x101040268 */
    *(uint64_t *)(frame + 0xf4) = 0x101e8fb38;  /* 0x101040274 */
    *(uint64_t *)(frame + 0xe4) = 0x101e8fb48;  /* 0x101040280 */
    *(uint64_t *)(frame + 0xd4) = 0x101e8fb58;  /* 0x10104028c */
    *(uint64_t *)(frame + 0xc4) = 0x101e8fb68;  /* 0x101040298 */
    *(uint64_t *)(frame + 0xb4) = 0x101e8fb78;  /* 0x1010402a4 */
    *(uint64_t *)(frame + 0xa4) = 0x101e8fb88;  /* 0x1010402b0 */
    *(uint64_t *)(frame + 0x94) = 0x101e8e930;  /* 0x1010402b4 */
    *(uint64_t *)(frame + 0x90) = 0xfe;  /* 0x1010402bc */
    *(uint64_t *)(frame + 0x84) = 0x101e8e930;  /* 0x1010402c0 */
    *(uint64_t *)(frame + 0x80) = 0xff;  /* 0x1010402c8 */
    *(uint64_t *)(frame + 0x74) = 0x101e8fb98;  /* 0x1010402d4 */
    *(uint64_t *)(frame + 0x64) = 0x101e8fba8;  /* 0x1010402e0 */
    *(uint64_t *)(frame + 0x54) = 0x101e8e930;  /* 0x1010402e4 */
    *(uint64_t *)(frame + 0x50) = 0xee;  /* 0x1010402ec */
    *(uint64_t *)(frame + 0x44) = 0x101e8e930;  /* 0x1010402f0 */
    *(uint64_t *)(frame + 0x40) = 0xf1;  /* 0x1010402f8 */
    *(uint64_t *)(frame + 0x34) = 0x101e8e930;  /* 0x1010402fc */
    *(uint64_t *)(frame + 0x30) = 0xf4;  /* 0x101040304 */
    *(uint64_t *)(frame + 0x24) = 0x101e8e930;  /* 0x101040318 */
    *(uint64_t *)(frame + 0x20) = 0xf8;  /* 0x101040320 */
    *(uint64_t *)(frame + 0x14) = 0x101e8e930;  /* 0x101040344 */
    *(uint64_t *)(frame + 0x10) = 0xfb;  /* 0x10104034c */
    *(uint64_t *)(frame + 0x4) = 0x101e8e930;  /* 0x101040350 */
    *(uint64_t *)(frame + 0x0) = 0x100;  /* 0x101040358 */
    goto *(v8_1f0);  /* unresolved indirect jump */  /* 0x101040368 */
    uint64_t v8_3a0 = (0x193a45f9 & ~ (0xb02ccb59 / 0xbfa4420f) - 0x6e02fe68 - 0x829c1ba0 + 0x6e02fe68) | (0xb02ccb59 / 0xbfa4420f) - 0x6e02fe68 - 0x829c1ba0 + 0x6e02fe68 & ~ 0x193a45f9;  /* 0x1010403a0 */
    /* 0x1010403ac: eon w8, w8, w15 */
    uint64_t v15_3c0 = (0xda9cc226 & ~ (v8_3a0 ^ (0x193a45f9 & ~ 0x1f995ff0) | (0x1f995ff0 & ~ 0x193a45f9))) | (v8_3a0 ^ (0x193a45f9 & ~ 0x1f995ff0) | (0x1f995ff0 & ~ 0x193a45f9)) & ~ 0xda9cc226;  /* 0x1010403c0 */
    *(uint64_t *)(frame + 0x180) = ((v15_3c0 ^ (0xda9cc226 & ~ 0x7122b299) | (0x7122b299 & ~ 0xda9cc226)) | ~ (v8_3a0 | ~ 0x7122b299) > 0x67f1e73d ? 1 : 0);  /* 0x1010403e8 */
    uint64_t v15_3f0 = dispatch_table_101e8fab8[((v15_3c0 ^ (0xda9cc226 & ~ 0x7122b299) | (0x7122b299 & ~ 0xda9cc226)) | ~ (v8_3a0 | ~ 0x7122b299) > 0x67f1e73d ? 1 : 0)];  /* 0x1010403f0 */
    goto *(v15_3f0);  /* unresolved indirect jump */  /* 0x1010403f8 */
    *(uint64_t *)(frame + 0x170) = ((*(uint32_t *)(0x102083d38)) == 0x0 ? 1 : 0);  /* 0x101040404 */
    if (((*(uint32_t *)(0x102083d38)) == 0x0 ) goto L_101040418;  /* 0x101040414 */
    goto L_101042b5c;  /* 0x101040414 */
    uint64_t v8_448 = (0x2b13d423 & ~ 0x34622992 - 0x2b13d423 + 0x1f71fdb1) & 0x7d2d34b2 + (0x2b13d423 & ~ 0x34622992 - 0x2b13d423 + 0x1f71fdb1) | 0x7d2d34b2;  /* 0x101040448 */
    uint64_t v8_474 = (v8_448 + 0x88c3bd9f) - (v8_448 & 0x88c3bd9f) & 0xc9d3092c | (v8_448 + 0x88c3bd9f) - (v8_448 & 0x88c3bd9f) & ~ 0xc9d3092c;  /* 0x101040474 */
    *(uint64_t *)(frame + 0x160) = (v8_474 != 0x123621b4 ? 1 : 0);  /* 0x101040488 */
    if ((v8_474 != 0x123621b4 ) goto L_101041a0c;  /* 0x1010404f4 */
    goto L_101040904;  /* 0x1010404f4 */
    *(uint64_t *)(frame + 0xa0) = ((0x7122b299 & ~ 0xda9cc226) == 0x0 ? 1 : 0);  /* 0x101040504 */
    /* ldr x9, [x28 + 0x20] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0x7122b299 & ~ 0xda9cc226) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101040514 */
    /* [x21 + 0x0] = 0x101e8e4d0; (untracked base) */  /* 0x101040530 */
    /* [x21 + 0x8] = 0x101e8e510; (untracked base) */  /* 0x101040530 */
    /* [x20 + 0x0] = 0x101e8e4f0; (untracked base) */  /* 0x101040534 */
    /* [x20 + 0x8] = 0x101e8e4f0; (untracked base) */  /* 0x101040534 */
    id r_554 = [0x4008000000000212 dictionaryWithObjects:x20 forKeys:x21 count:0x2];  /* 0x101040554 */
    uint64_t t_55c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_554);  /* 0x10104055c */
    /* indirect call through blraaz x22 */  /* 0x101040570 */
    _objc_release(t_55c);  /* 0x101040578 */
    goto L_101040768;  /* 0x10104057c */
L_101040580:;
    *(uint64_t *)(frame + 0x110) = (0 == 0x0 ? 1 : 0);  /* 0x10104058c */
    /* ldr x9, [x28 + 0x90] (untracked base) */
    goto *(*(uint64_t *)(x0 + (0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10104059c */
    uint64_t t_5ac = (uint64_t)_dlsym(0, 0x101e8e4b0);  /* 0x1010405ac */
    uint64_t t_5c0 = (uint64_t)_dlsym(0, 0x101e8e3c0);  /* 0x1010405c0 */
    id r_5d8 = [0x4008000000000215 mainBundle:t_55c];  /* 0x1010405d8 */
    uint64_t t_5e0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5d8);  /* 0x1010405e0 */
    id r_5f0 = [t_5e0 bundleIdentifier:t_55c];  /* 0x1010405f0 */
    uint64_t t_5f8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5f0);  /* 0x1010405f8 */
    _objc_release(t_5e0);  /* 0x101040604 */
    /* 0x10104060c: ccmp x22, #0, #4, ne */
    *(uint64_t *)(frame + 0x100) = (t_5ac != 0x0 ? 1 : 0);  /* 0x101040614 */
    /* ldr x9, [x28 + 0x80] (untracked base) */
    goto *(*(uint64_t *)(x0 + (t_5ac != 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101040624 */
    *(uint64_t *)(frame + 0xf0) = 0x0;  /* 0x101040688 */
    /* ldr x9, [x28 + 0x70] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x10104069c */
    /* indirect call through t_5ac */  /* 0x1010406ac */
    /* indirect call through t_5ac */  /* 0x1010406bc */
    *(uint64_t *)(frame + 0xb0) = 0x1;  /* 0x1010406c4 */
    /* ldr x8, [x28 + 0x30] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x8));  /* unresolved indirect jump */  /* 0x1010406d4 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint64_t *)(0x10193c000)) == 0x0 ? 1 : 0);  /* 0x1010406e0 */
    /* ldr x9, [x28 + 0x50] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((*(uint64_t *)(0x10193c000)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1010406f0 */
    *(uint64_t *)(frame + 0xc0) = 0x0;  /* 0x10104074c */
    /* ldr x9, [x28 + 0x40] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x101040764 */
L_101040768:;
    _objc_release(t_5f8);  /* 0x10104076c */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x1010407e4 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x101040838 */
    goto L_10104084c;  /* dispatch[1] */  /* 0x101040848 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_101040884;  /* 0x101040860 */
L_101040864:;
    return 0;  /* 0x101040880 */
L_101040884:;
    uint64_t t_884 = (uint64_t)___stack_chk_fail(0, 0x0, 0x0);  /* 0x101040884 */
    id r_890 = objc_msgSend(t_5f8, *(uint64_t *)(0x101930000 + 0x2b0));  /* 0x101040890 */
    /* 0x1010408bc: umull x8, w8, w9 */
    uint64_t v8_8d0 = (0xf325d237 / 0xc39e4688) | 0xb742ffe2 >> 0x3e + (0xf325d237 / 0xc39e4688) | 0xb742ffe2 >> 0x3e ^ 0xe57b3dd4 - (0xf325d237 / 0xc39e4688) | 0xb742ffe2 >> 0x3e & ~ 0xe57b3dd4;  /* 0x1010408d0 */
    id r_8ec = objc_msgSend(t_5f8, *(uint64_t *)(0x101930000 + 0x2b0));  /* 0x1010408ec */
    *(uint64_t *)(frame + 0xe0) = (v8_8d0 < 0x641a8e55 ? 1 : 0);  /* 0x1010408f0 */
    /* ldr x8, [x28 + 0x60] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v8_8d0 < 0x641a8e55 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101040900 */
    *(uint8_t *)(0x9a414486) = (*(uint8_t *)(0xdb566ec)) ^ 0xa3;  /* 0x101040910 */
    *(uint8_t *)(0x9a414486 + 0x1) = (*(uint8_t *)(0xdb566ec + 0x1)) ^ 0x2d;  /* 0x101040920 */
    *(uint8_t *)(0x9a414486 + 0x2) = (*(uint8_t *)(0xdb566ec + 0x2)) - (*(uint8_t *)(0xdb566ec + 0x2)) & 0xc + 0xc;  /* 0x101040934 */
    *(uint8_t *)(0x9a414486 + 0x3) = (*(uint8_t *)(0xdb566ec + 0x3)) - (*(uint8_t *)(0xdb566ec + 0x3)) & 0x3e - 0x42;  /* 0x101040948 */
    *(uint8_t *)(0x9a414486 + 0x4) = (0x52 & ~ (*(uint8_t *)(0xdb566ec + 0x4))) | (*(uint8_t *)(0xdb566ec + 0x4)) & 0xad ^ 0x8c;  /* 0x10104096c */
    *(uint8_t *)(0x9a414486 + 0x5) = (0x93 & ~ (*(uint8_t *)(0xdb566ec + 0x5))) | (*(uint8_t *)(0xdb566ec + 0x5)) & 0x6c ^ 0xc9;  /* 0x101040994 */
    *(uint8_t *)(0x9a414486 + 0x6) = (*(uint8_t *)(0xdb566ec + 0x6)) - (*(uint8_t *)(0xdb566ec + 0x6)) & 0xffffffe1 + 0x61;  /* 0x1010409a8 */
    *(uint8_t *)(0x9a414486 + 0x7) = (*(uint8_t *)(0xdb566ec + 0x7)) & 0x15 | (0xea & ~ (*(uint8_t *)(0xdb566ec + 0x7)));  /* 0x1010409c8 */
    *(uint8_t *)(0x9a414486 + 0x8) = (0xd7 & ~ (*(uint8_t *)(0xdb566ec + 0x8))) | (*(uint8_t *)(0xdb566ec + 0x8)) & 0x28;  /* 0x1010409e4 */
    *(uint8_t *)(0x9a414486 + 0x9) = (*(uint8_t *)(0xdb566ec + 0x9)) - (*(uint8_t *)(0xdb566ec + 0x9)) & 0x31 - 0x4f;  /* 0x1010409fc */
    *(uint8_t *)(0x9a414486 + 0xa) = (*(uint8_t *)(0xdb566ec + 0xa)) ^ 0x3d;  /* 0x101040a0c */
    *(uint8_t *)(0x9a414486 + 0xb) = (*(uint8_t *)(0xdb566ec + 0xb)) - (*(uint8_t *)(0xdb566ec + 0xb)) & 0x6a - 0x16;  /* 0x101040a24 */
    *(uint8_t *)(0x9a414486 + 0xc) = (*(uint8_t *)(0xdb566ec + 0xc)) ^ 0xc8;  /* 0x101040a34 */
    *(uint8_t *)(0x9a414486 + 0xd) = (*(uint8_t *)(0xdb566ec + 0xd)) ^ 0x6b;  /* 0x101040a44 */
    *(uint8_t *)(0x9a414486 + 0xe) = (*(uint8_t *)(0xdb566ec + 0xe)) ^ 0xcd;  /* 0x101040a54 */
    *(uint8_t *)(0x9a414486 + 0xf) = (*(uint8_t *)(0xdb566ec + 0xf)) - (*(uint8_t *)(0xdb566ec + 0xf)) & 0x2 - 0x7e;  /* 0x101040a68 */
    *(uint8_t *)(0x9a414486 + 0x10) = (0x12 & ~ (*(uint8_t *)(0xdb566ec + 0x10))) | (*(uint8_t *)(0xdb566ec + 0x10)) & 0xed;  /* 0x101040a84 */
    *(uint8_t *)(0x9a414486 + 0x11) = (*(uint8_t *)(0xdb566ec + 0x11)) - (*(uint8_t *)(0xdb566ec + 0x11)) & 0x3c - 0x44;  /* 0x101040a98 */
    *(uint8_t *)(0x9a414486 + 0x12) = (*(uint8_t *)(0xdb566ec + 0x12)) ^ 0xe9;  /* 0x101040aa8 */
    *(uint8_t *)(0x9a414486 + 0x13) = (*(uint8_t *)(0xdb566ec + 0x13)) ^ 0x94;  /* 0x101040ab8 */
    *(uint8_t *)(0x9a414486 + 0x14) = (*(uint8_t *)(0xdb566ec + 0x14)) ^ 0xca;  /* 0x101040ac8 */
    *(uint8_t *)(0x9a414486 + 0x15) = (*(uint8_t *)(0xdb566ec + 0x15)) & 0xffffffc1 | (0x3e & ~ (*(uint8_t *)(0xdb566ec + 0x15)));  /* 0x101040ae4 */
    *(uint8_t *)(0x9a414486 + 0x16) = (*(uint8_t *)(0xdb566ec + 0x16)) ^ 0xd4;  /* 0x101040af4 */
    *(uint8_t *)(0x9a414486 + 0x17) = (*(uint8_t *)(0xdb566ec + 0x17)) - (*(uint8_t *)(0xdb566ec + 0x17)) & 0x75 + 0x75;  /* 0x101040b0c */
    *(uint8_t *)(0x9a414486 + 0x18) = (*(uint8_t *)(0xdb566ec + 0x18)) ^ 0x71;  /* 0x101040b20 */
    *(uint8_t *)(0x9a414486 + 0x19) = (*(uint8_t *)(0xdb566ec + 0x19)) ^ 0x9c;  /* 0x101040b30 */
    *(uint8_t *)(0x101e8fba8) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1])) - (*(uint8_t *)(dispatch_table_101e8fba8[0x1])) & 0x42 + 0x42;  /* 0x101040b48 */
    uint64_t v6_b60 = (0xeb & ~ (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x1))) | (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x1)) & 0x14;  /* 0x101040b60 */
    *(uint8_t *)(0x101e8fba8 + 0x1) = v6_b60 ^ 0xffffffe1;  /* 0x101040b68 */
    *(uint8_t *)(0x101e8fba8 + 0x2) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x2)) ^ 0xb0;  /* 0x101040b78 */
    *(uint8_t *)(0x101e8fba8 + 0x3) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x3)) ^ 0x46;  /* 0x101040b88 */
    *(uint8_t *)(0x101e8fba8 + 0x4) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x4)) ^ 0x77777777;  /* 0x101040b94 */
    *(uint8_t *)(0x101e8fba8 + 0x5) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x5)) ^ 0x1e;  /* 0x101040ba0 */
    *(uint8_t *)(0x101e8fba8 + 0x6) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x6)) ^ 0x92;  /* 0x101040bb0 */
    uint64_t v7_bc4 = (0x75 & ~ (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x7))) | (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x7)) & 0x8a;  /* 0x101040bc4 */
    *(uint8_t *)(0x101e8fba8 + 0x7) = v7_bc4;  /* 0x101040bc8 */
    *(uint8_t *)(0x101e8fba8 + 0x8) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x8)) ^ 0x4;  /* 0x101040bd4 */
    *(uint8_t *)(0x101e8fba8 + 0x9) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x9)) ^ 0xfffffff9;  /* 0x101040be0 */
    *(uint8_t *)(0x101e8fba8 + 0xa) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0xa)) ^ 0x95;  /* 0x101040bf0 */
    *(uint8_t *)(0x101e8fba8 + 0xb) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0xb)) ^ 0x3d;  /* 0x101040bfc */
    *(uint8_t *)(0x101e8fba8 + 0xc) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0xc)) ^ 0x3f;  /* 0x101040c08 */
    uint64_t v10_c28 = (0x27 & ~ (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0xd))) | (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0xd)) & 0xd8;  /* 0x101040c28 */
    *(uint8_t *)(0x101e8fba8 + 0xd) = v10_c28 ^ 0x37;  /* 0x101040c34 */
    uint64_t v10_c48 = (0x8e | ~ (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0xe))) & (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0xe)) | 0x71;  /* 0x101040c48 */
    *(uint8_t *)(0x101e8fba8 + 0xe) = v10_c48;  /* 0x101040c4c */
    uint64_t v10_c68 = (0xbc & ~ (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0xf))) | (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0xf)) & 0x43;  /* 0x101040c68 */
    *(uint8_t *)(0x101e8fba8 + 0xf) = v10_c68;  /* 0x101040c6c */
    *(uint8_t *)(0x101e8fba8 + 0x10) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x10)) ^ 0x24;  /* 0x101040c7c */
    *(uint8_t *)(0x101e8fba8 + 0x11) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x11)) ^ 0x21;  /* 0x101040c8c */
    uint64_t v10_c9c = (0xd8 & ~ (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x12))) | (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x12)) & 0x27;  /* 0x101040c9c */
    *(uint8_t *)(0x101e8fba8 + 0x12) = v10_c9c ^ 0x10;  /* 0x101040ca4 */
    uint64_t v10_cb8 = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x13)) | 0xeeeeeeee & (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x13)) | 0x11111111;  /* 0x101040cb8 */
    *(uint8_t *)(0x101e8fba8 + 0x13) = v10_cb8;  /* 0x101040cbc */
    /* 0x101040cc8: bfxil w10, w21, #0, #7 */
    *(uint8_t *)(0x101e8fba8 + 0x14) = *(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x14);  /* 0x101040ccc */
    uint64_t v10_ce0 = (0x93 & ~ (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x15))) | (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x15)) & 0x6c;  /* 0x101040ce0 */
    *(uint8_t *)(0x101e8fba8 + 0x15) = v10_ce0;  /* 0x101040ce4 */
    uint64_t v10_cf8 = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x16)) - (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x16)) & 0x23 - 0x5d;  /* 0x101040cf8 */
    *(uint8_t *)(0x101e8fba8 + 0x16) = v10_cf8;  /* 0x101040cfc */
    *(uint8_t *)(0x101e8fba8 + 0x17) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x17)) - (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x17)) & 0x76 - 0xa;  /* 0x101040d14 */
    uint64_t v10_d24 = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x18)) - (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x18)) & 0xffffffcf + 0x4f;  /* 0x101040d24 */
    *(uint8_t *)(0x101e8fba8 + 0x18) = v10_d24;  /* 0x101040d28 */
    *(uint8_t *)(0x101e8fba8 + 0x19) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x19)) ^ 0xffffffe3;  /* 0x101040d34 */
    *(uint8_t *)(0x101e8fba8 + 0x1a) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x1a)) ^ 0x85;  /* 0x101040d44 */
    uint64_t v9_d58 = (0xca & ~ (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x1b))) | (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x1b)) & 0x35;  /* 0x101040d58 */
    *(uint8_t *)(0x101e8fba8 + 0x1b) = v9_d58;  /* 0x101040d5c */
    *(uint8_t *)(0x101e8fba8 + 0x1c) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x1c)) ^ 0x46;  /* 0x101040d68 */
    uint64_t v9_d80 = (0x69 & ~ (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x1d))) | (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x1d)) & 0x96;  /* 0x101040d80 */
    *(uint8_t *)(0x101e8fba8 + 0x1d) = v9_d80 ^ 0x74;  /* 0x101040d8c */
    uint64_t v9_da0 = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x1e)) & 0xbbbbbbbb | (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x1e)) & 0x44444444;  /* 0x101040da0 */
    *(uint8_t *)(0x101e8fba8 + 0x1e) = v9_da0 ^ 0x5b;  /* 0x101040dac */
    *(uint8_t *)(0x101e8fba8 + 0x1f) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x1f)) ^ 0x31;  /* 0x101040db8 */
    *(uint8_t *)(0x101e8fba8 + 0x20) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x20)) ^ 0x32;  /* 0x101040dc8 */
    uint64_t v8_ddc = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x21)) & 0x33333333 | (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x21)) & 0xcccccccc;  /* 0x101040ddc */
    *(uint8_t *)(0x101e8fba8 + 0x21) = v8_ddc ^ 0xda;  /* 0x101040dec */
    *(uint8_t *)(0x101e8fba8 + 0x22) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x22)) ^ 0x88888888;  /* 0x101040df8 */
    *(uint8_t *)(0x101e8fba8 + 0x23) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x23)) ^ 0xffffffef;  /* 0x101040e04 */
    uint64_t v8_e14 = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x24)) - (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x24)) & 0xdddddddd - 0x23;  /* 0x101040e14 */
    *(uint8_t *)(0x101e8fba8 + 0x24) = v8_e14;  /* 0x101040e18 */
    *(uint8_t *)(0x101e8fba8 + 0x25) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x25)) ^ 0xffffff87;  /* 0x101040e24 */
    *(uint8_t *)(0x101e8fba8 + 0x26) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x26)) - (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x26)) & 0xa - 0x76;  /* 0x101040e3c */
    *(uint8_t *)(0x101e8fba8 + 0x27) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x27)) ^ 0xfffffff9;  /* 0x101040e48 */
    *(uint8_t *)(0x101e8fba8 + 0x28) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x28)) ^ 0x62;  /* 0x101040e58 */
    *(uint8_t *)(0x101e8fba8 + 0x29) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x29)) ^ 0xb4;  /* 0x101040e68 */
    uint64_t v9_e7c = (0x25 & ~ (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x2a))) | (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x2a)) & 0xda;  /* 0x101040e7c */
    *(uint8_t *)(0x101e8fba8 + 0x2a) = v9_e7c;  /* 0x101040e80 */
    *(uint8_t *)(0x101e8fba8 + 0x2b) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x2b)) - (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x2b)) & 0x75 - 0xb;  /* 0x101040e94 */
    *(uint8_t *)(0x101e8fba8 + 0x2c) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x2c)) ^ 0x99999999;  /* 0x101040ea0 */
    uint64_t v9_eb8 = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x2d)) | 0xb1 & (0x4e | ~ (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x2d)));  /* 0x101040eb8 */
    *(uint8_t *)(0x101e8fba8 + 0x2d) = v9_eb8;  /* 0x101040ec0 */
    *(uint8_t *)(0x101e8fba8 + 0x2e) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x2e)) ^ 0x40;  /* 0x101040ecc */
    uint64_t v9_ee4 = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x2f)) | 0xba & (0x45 | ~ (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x2f)));  /* 0x101040ee4 */
    *(uint8_t *)(0x101e8fba8 + 0x2f) = v9_ee4;  /* 0x101040eec */
    *(uint8_t *)(0x101e8fba8 + 0x30) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x30)) - (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x30)) & 0x6 + 0x6;  /* 0x101040f00 */
    uint64_t v9_f14 = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x31)) - (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x31)) & 0x29 - 0x57;  /* 0x101040f14 */
    *(uint8_t *)(0x101e8fba8 + 0x31) = v9_f14;  /* 0x101040f18 */
    *(uint8_t *)(0x101e8fba8 + 0x32) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x32)) ^ 0x1a;  /* 0x101040f28 */
    *(uint8_t *)(0x101e8fba8 + 0x33) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x33)) ^ 0xbbbbbbbb;  /* 0x101040f34 */
    *(uint8_t *)(0x101e8fba8 + 0x34) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x34)) ^ 0xd5;  /* 0x101040f44 */
    uint64_t v9_f58 = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x35)) - (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x35)) & 0x39 + 0x39;  /* 0x101040f58 */
    *(uint8_t *)(0x101e8fba8 + 0x35) = v9_f58;  /* 0x101040f5c */
    uint64_t v9_f6c = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x36)) - (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x36)) & 0x21 + 0x21;  /* 0x101040f6c */
    *(uint8_t *)(0x101e8fba8 + 0x36) = v9_f6c;  /* 0x101040f70 */
    uint64_t v9_f84 = (0x45 & ~ (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x37))) | (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x37)) & 0xba;  /* 0x101040f84 */
    *(uint8_t *)(0x101e8fba8 + 0x37) = v9_f84;  /* 0x101040f88 */
    uint64_t v9_f98 = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x38)) - (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x38)) & 0x44444444 - 0x3c;  /* 0x101040f98 */
    *(uint8_t *)(0x101e8fba8 + 0x38) = v9_f98;  /* 0x101040f9c */
    *(uint8_t *)(0x101e8fba8 + 0x39) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x39)) ^ 0x60;  /* 0x101040fa8 */
    *(uint8_t *)(0x101e8fba8 + 0x3a) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x3a)) ^ 0x97;  /* 0x101040fb8 */
    *(uint8_t *)(0x101e8fba8 + 0x3b) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x3b)) ^ 0x45;  /* 0x101040fc4 */
    *(uint8_t *)(0x101e8fba8 + 0x3c) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x3c)) ^ 0xffffffbf;  /* 0x101040fd0 */
    *(uint8_t *)(0x101e8fba8 + 0x3d) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x3d)) ^ 0xa8;  /* 0x101040fe0 */
    *(uint8_t *)(0x101e8fba8 + 0x3e) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x3e)) ^ 0x8b;  /* 0x101040ff0 */
    uint64_t v9_1004 = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x3f)) & 0x60 | (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x3f)) & 0xffffff9f;  /* 0x101041004 */
    *(uint8_t *)(0x101e8fba8 + 0x3f) = v9_1004;  /* 0x10104100c */
    uint64_t v9_1020 = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x40)) - (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x40)) & 0x16 - 0x6a;  /* 0x101041020 */
    *(uint8_t *)(0x101e8fba8 + 0x40) = v9_1020;  /* 0x101041024 */
    *(uint8_t *)(0x7004492a) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e))) ^ 0xffffffe1;  /* 0x101041030 */
    *(uint8_t *)(0x7004492a + 0x1) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x1)) ^ 0xf8;  /* 0x10104103c */
    /* 0x101041048: bfxil w9, w23, #0, #4 */
    *(uint8_t *)(0x7004492a + 0x2) = *(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x2);  /* 0x10104104c */
    *(uint8_t *)(0x7004492a + 0x3) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x3)) ^ 0x6c;  /* 0x101041058 */
    *(uint8_t *)(0x7004492a + 0x4) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x4)) ^ 0x43;  /* 0x101041064 */
    uint64_t v9_107c = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x5)) | 0xd0 & (0x2f | ~ (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x5)));  /* 0x10104107c */
    *(uint8_t *)(0x7004492a + 0x5) = v9_107c;  /* 0x101041084 */
    *(uint8_t *)(0x7004492a + 0x6) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x6)) ^ 0x3c;  /* 0x101041090 */
    /* 0x1010410a0: bfxil w9, w23, #0, #5 */
    *(uint8_t *)(0x7004492a + 0x7) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x7)) & 0xe0 ^ 0x18;  /* 0x1010410a8 */
    *(uint8_t *)(0x7004492a + 0x8) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x8)) ^ 0x15;  /* 0x1010410b4 */
    *(uint8_t *)(0x7004492a + 0x9) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x9)) ^ 0x62;  /* 0x1010410c0 */
    uint64_t v8_10d4 = (0xd5 | ~ (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0xa))) & (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0xa)) | 0x2a;  /* 0x1010410d4 */
    *(uint8_t *)(0x7004492a + 0xa) = v8_10d4;  /* 0x1010410d8 */
    *(uint8_t *)(0x7004492a + 0xb) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0xb)) ^ 0x76;  /* 0x1010410e4 */
    uint64_t v8_10f0 = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0xc)) - (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0xc)) & 0x3c;  /* 0x1010410f0 */
    *(uint8_t *)(0x7004492a + 0xc) = v8_10f0 + 0x3c;  /* 0x1010410f8 */
    *(uint8_t *)(0x7004492a + 0xd) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0xd)) ^ 0xffffffe1;  /* 0x101041104 */
    *(uint8_t *)(0x7004492a + 0xe) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0xe)) ^ 0xae;  /* 0x101041114 */
    uint64_t v17_112c = (0xec & ~ (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0xf))) | (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0xf)) & 0x13;  /* 0x10104112c */
    *(uint8_t *)(0x7004492a + 0xf) = v17_112c ^ 0x3c;  /* 0x101041134 */
    *(uint8_t *)(0x7004492a + 0x10) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x10)) ^ 0xdb;  /* 0x101041144 */
    uint64_t v22_115c = (0x5e & ~ (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x11))) | (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x11)) & 0xa1;  /* 0x10104115c */
    *(uint8_t *)(0x7004492a + 0x11) = v22_115c;  /* 0x101041160 */
    uint64_t v26_1178 = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x12)) | 0x5a & (0xa5 | ~ (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x12)));  /* 0x101041178 */
    *(uint8_t *)(0x7004492a + 0x12) = v26_1178;  /* 0x101041180 */
    *(uint8_t *)(0x7004492a + 0x13) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x13)) ^ 0x59;  /* 0x101041190 */
    uint64_t v25_11a8 = (0xbd & ~ (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x14))) | (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x14)) & 0x42;  /* 0x1010411a8 */
    *(uint8_t *)(0x7004492a + 0x14) = v25_11a8;  /* 0x1010411ac */
    uint64_t v7_11c0 = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x15)) & 0x21 | (0xde & ~ (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x15)));  /* 0x1010411c0 */
    *(uint8_t *)(0x7004492a + 0x15) = v7_11c0;  /* 0x1010411c8 */
    *(uint8_t *)(0x7004492a + 0x16) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x16)) ^ 0x3b;  /* 0x1010411d8 */
    uint64_t v7_11e8 = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x17)) - (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x17)) & 0x48;  /* 0x1010411e8 */
    *(uint8_t *)(0x7004492a + 0x17) = v7_11e8 + 0x48;  /* 0x1010411f0 */
    uint64_t v7_1204 = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x18)) & 0xffffffc1 | (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x18)) & 0x3e;  /* 0x101041204 */
    *(uint8_t *)(0x7004492a + 0x18) = v7_1204;  /* 0x101041208 */
    *(uint8_t *)(0x7004492a + 0x19) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x19)) ^ 0x9e;  /* 0x101041218 */
    uint64_t v7_1224 = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x1a)) - (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x1a)) & 0x22222222;  /* 0x101041224 */
    *(uint8_t *)(0x7004492a + 0x1a) = v7_1224 + 0x22;  /* 0x10104122c */
    uint64_t v7_1238 = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x1b)) - (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x1b)) & 0xfffffffd;  /* 0x101041238 */
    *(uint8_t *)(0x7004492a + 0x1b) = v7_1238 - 0x3;  /* 0x101041240 */
    *(uint8_t *)(0x7004492a + 0x1c) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x1c)) - 0x80;  /* 0x10104124c */
    *(uint8_t *)(0x7004492a + 0x1d) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x1d)) ^ 0x24;  /* 0x101041258 */
    uint64_t v7_126c = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x1e)) | 0x75 & (0x8a | ~ (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x1e)));  /* 0x10104126c */
    *(uint8_t *)(0x7004492a + 0x1e) = v7_126c;  /* 0x101041274 */
    *(uint8_t *)(0x7004492a + 0x1f) = *(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x1f);  /* 0x101041280 */
    *(uint8_t *)(0x7004492a + 0x20) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x20)) ^ 0xea;  /* 0x101041290 */
    uint64_t v8_12a0 = (0x13 | ~ (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x21))) & (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x21)) | 0xec;  /* 0x1010412a0 */
    *(uint8_t *)(0x7004492a + 0x21) = v8_12a0;  /* 0x1010412a4 */
    *(uint8_t *)(0x7004492a + 0x22) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x22)) ^ 0x1b;  /* 0x1010412b4 */
    *(uint8_t *)(0x7004492a + 0x23) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x23)) ^ 0x80;  /* 0x1010412c0 */
    *(uint8_t *)(0x7004492a + 0x24) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x24)) ^ 0x9b;  /* 0x1010412d0 */
    *(uint8_t *)(0x7004492a + 0x25) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x25)) ^ 0xba;  /* 0x1010412dc */
    uint64_t v8_12f4 = (0x8e & ~ (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x26))) | (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x26)) & 0x71;  /* 0x1010412f4 */
    *(uint8_t *)(0x7004492a + 0x26) = v8_12f4;  /* 0x1010412f8 */
    *(uint8_t *)(0x7004492a + 0x27) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x27)) ^ 0x67;  /* 0x101041308 */
    uint64_t v8_131c = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x28)) | 0x38 & (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x28)) | 0xffffffc7;  /* 0x10104131c */
    *(uint8_t *)(0x7004492a + 0x28) = v8_131c;  /* 0x101041324 */
    *(uint8_t *)(0x7004492a + 0x29) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x29)) ^ 0x77777777;  /* 0x101041330 */
    *(uint8_t *)(*(uint64_t *)(0x101930000 + 0x2b0)) = 0x6b;  /* 0x101041344 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x1) = 0x57;  /* 0x10104135c */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x2) = 0xdddddd54;  /* 0x101041368 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x3) = 0x57;  /* 0x101041374 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x4) = 0xffffffffffffffef;  /* 0x101041388 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x5) = 0x46;  /* 0x101041398 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x6) = 0x69;  /* 0x1010413a4 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x7) = (0x4 & ~ 0xaf) | 0xab ^ 0xffffffef;  /* 0x1010413c0 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x8) = 0x61;  /* 0x1010413d0 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x9) = 0x74;  /* 0x1010413e0 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0xa) = 0x75;  /* 0x1010413f8 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0xb) = 0x55;  /* 0x101041408 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0xc) = 0x73;  /* 0x101041418 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0xd) = (0x98 & ~ 0xf9) | 0x61;  /* 0x101041430 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0xe) = 0xffffff67;  /* 0x10104143c */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0xf) = 0x7f;  /* 0x101041450 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x10) = 0x50;  /* 0x101041460 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x11) = (0x5e & ~ 0x31) | 0x21;  /* 0x101041474 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x12) = 0xbf & (0xd1 | ~ 0xbd);  /* 0x101041494 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x13) = (0xf6 & ~ 0x20) | 0x0 ^ 0xffffffbf;  /* 0x1010414b4 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x14) = 0x6f;  /* 0x1010414cc */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x15) = 0x79;  /* 0x1010414d8 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x16) = 0x0;  /* 0x1010414e8 */
    *(uint8_t *)(x21) = (*(uint8_t *)(0x0)) ^ 0xbe;  /* 0x1010414f8 */
    *(uint8_t *)(x21 + 0x1) = (*(uint8_t *)(0x0 + 0x1)) ^ 0x63;  /* 0x101041508 */
    *(uint8_t *)(x21 + 0x2) = (*(uint8_t *)(0x0 + 0x2)) ^ 0xffffffc1;  /* 0x101041514 */
    *(uint8_t *)(x21 + 0x3) = (*(uint8_t *)(0x0 + 0x3)) ^ 0x72;  /* 0x101041524 */
    *(uint8_t *)(x21 + 0x4) = (*(uint8_t *)(0x0 + 0x4)) - (*(uint8_t *)(0x0 + 0x4)) & 0x29 - 0x57;  /* 0x10104153c */
    *(uint8_t *)(x21 + 0x5) = (*(uint8_t *)(0x0 + 0x5)) ^ 0xb;  /* 0x10104154c */
    /* 0x101041558: bfxil w21, w20, #0, #3 */
    *(uint8_t *)(x21 + 0x6) = *(uint8_t *)(0x0 + 0x6);  /* 0x10104155c */
    *(uint8_t *)(x21 + 0x7) = (*(uint8_t *)(0x0 + 0x7)) & 0x77777777 | (*(uint8_t *)(0x0 + 0x7)) & 0x88888888 ^ 0x77777777;  /* 0x101041578 */
    *(uint8_t *)(x21 + 0x8) = (*(uint8_t *)(0x0 + 0x8)) ^ 0x84;  /* 0x101041588 */
    *(uint8_t *)(x21 + 0x9) = (*(uint8_t *)(0x0 + 0x9)) ^ 0xe4;  /* 0x101041598 */
    *(uint8_t *)(x21 + 0xa) = (*(uint8_t *)(0x0 + 0xa)) ^ 0x28;  /* 0x1010415a8 */
    *(uint8_t *)(x21 + 0xb) = (*(uint8_t *)(0x0 + 0xb)) - (*(uint8_t *)(0x0 + 0xb)) & 0xfffffff9 - 0x7;  /* 0x1010415bc */
    *(uint8_t *)(x21 + 0xc) = (*(uint8_t *)(0x0 + 0xc)) ^ 0x22222222;  /* 0x1010415c8 */
    *(uint8_t *)(x21 + 0xd) = (0x2d & ~ (*(uint8_t *)(0x0 + 0xd))) | (*(uint8_t *)(0x0 + 0xd)) & 0xd2;  /* 0x1010415e4 */
    *(uint8_t *)(x21 + 0xe) = (0x27 & ~ (*(uint8_t *)(0x0 + 0xe))) | (*(uint8_t *)(0x0 + 0xe)) & 0xd8 ^ 0xa4;  /* 0x101041608 */
    *(uint8_t *)(x21 + 0xf) = (*(uint8_t *)(0x0 + 0xf)) | 0xb0 & (0x4f | ~ (*(uint8_t *)(0x0 + 0xf)));  /* 0x101041628 */
    *(uint8_t *)(x21 + 0x10) = (*(uint8_t *)(0x0 + 0x10)) ^ 0xe0;  /* 0x101041634 */
    *(uint8_t *)(x21 + 0x11) = (*(uint8_t *)(0x0 + 0x11)) & 0x43 | (0xbc & ~ (*(uint8_t *)(0x0 + 0x11)));  /* 0x101041654 */
    *(uint8_t *)(x21 + 0x12) = (*(uint8_t *)(0x0 + 0x12)) | 0xcb & (0x34 | ~ (*(uint8_t *)(0x0 + 0x12)));  /* 0x101041674 */
    *(uint8_t *)(x21 + 0x13) = (*(uint8_t *)(0x0 + 0x13)) - (*(uint8_t *)(0x0 + 0x13)) & 0xd - 0x73;  /* 0x101041688 */
    *(uint8_t *)(x21 + 0x14) = (0xa5 & ~ (*(uint8_t *)(0x0 + 0x14))) | (*(uint8_t *)(0x0 + 0x14)) & 0x5a;  /* 0x1010416a0 */
    *(uint8_t *)(x21 + 0x15) = (*(uint8_t *)(0x0 + 0x15)) ^ 0x8c;  /* 0x1010416b0 */
    *(uint8_t *)(x21 + 0x16) = (*(uint8_t *)(0x0 + 0x16)) | 0x1b & (0xe4 | ~ (*(uint8_t *)(0x0 + 0x16)));  /* 0x1010416c8 */
    *(uint8_t *)(x21 + 0x17) = (*(uint8_t *)(0x0 + 0x17)) ^ 0x77777777;  /* 0x1010416d4 */
    *(uint8_t *)(x21 + 0x18) = (*(uint8_t *)(0x0 + 0x18)) ^ 0xc4;  /* 0x1010416e4 */
    *(uint8_t *)(x21 + 0x19) = (*(uint8_t *)(0x0 + 0x19)) ^ 0xe4;  /* 0x1010416f0 */
    *(uint8_t *)(x21 + 0x1a) = (0xd9 & ~ (*(uint8_t *)(0x0 + 0x1a))) | (*(uint8_t *)(0x0 + 0x1a)) & 0x26;  /* 0x10104170c */
    *(uint8_t *)(x21 + 0x1b) = (0x58 & ~ (*(uint8_t *)(0x0 + 0x1b))) | (*(uint8_t *)(0x0 + 0x1b)) & 0xa7;  /* 0x101041728 */
    *(uint8_t *)(x21 + 0x1c) = (*(uint8_t *)(0x0 + 0x1c)) ^ 0x97;  /* 0x101041738 */
    *(uint8_t *)(x21 + 0x1d) = (*(uint8_t *)(0x0 + 0x1d)) ^ 0x7a;  /* 0x101041748 */
    *(uint8_t *)(x21 + 0x1e) = (0x5e & ~ (*(uint8_t *)(0x0 + 0x1e))) | (*(uint8_t *)(0x0 + 0x1e)) & 0xa1;  /* 0x10104175c */
    *(uint8_t *)(x21 + 0x1f) = (0xbd & ~ (*(uint8_t *)(0x0 + 0x1f))) | (*(uint8_t *)(0x0 + 0x1f)) & 0x42 ^ 0x41;  /* 0x10104177c */
    *(uint8_t *)(x21 + 0x20) = (*(uint8_t *)(0x0 + 0x20)) - (*(uint8_t *)(0x0 + 0x20)) & 0x1c - 0x64;  /* 0x101041790 */
    *(uint8_t *)(x21 + 0x21) = (*(uint8_t *)(0x0 + 0x21)) ^ 0x32;  /* 0x1010417a0 */
    *(uint8_t *)(x21 + 0x22) = (*(uint8_t *)(0x0 + 0x22)) - (*(uint8_t *)(0x0 + 0x22)) & 0xfffffff7 + 0x77;  /* 0x1010417b4 */
    *(uint8_t *)(x21 + 0x23) = (*(uint8_t *)(0x0 + 0x23)) - (*(uint8_t *)(0x0 + 0x23)) & 0xffffffcf + 0x4f;  /* 0x1010417c8 */
    *(uint8_t *)(x21 + 0x24) = (*(uint8_t *)(0x0 + 0x24)) ^ 0x45;  /* 0x1010417d8 */
    *(uint8_t *)(x21 + 0x25) = (*(uint8_t *)(0x0 + 0x25)) ^ 0x29;  /* 0x1010417e4 */
    *(uint8_t *)(0x101e8e2d0) = (*(uint8_t *)(0x2)) - (*(uint8_t *)(0x2)) & 0x65 + 0x65;  /* 0x1010417fc */
    *(uint8_t *)(0x101e8e2d0 + 0x1) = (0xc & ~ (*(uint8_t *)(0x2 + 0x1))) | (*(uint8_t *)(0x2 + 0x1)) & 0xfffffff3 ^ 0xb0;  /* 0x101041818 */
    *(uint8_t *)(0x101e8e2d0 + 0x2) = (*(uint8_t *)(0x2 + 0x2)) ^ 0xec;  /* 0x101041824 */
    *(uint8_t *)(0x101e8e2d0 + 0x3) = (*(uint8_t *)(0x2 + 0x3)) ^ 0xfc;  /* 0x101041830 */
    *(uint8_t *)(0x101e8e2d0 + 0x4) = (*(uint8_t *)(0x2 + 0x4)) ^ 0xa2;  /* 0x101041840 */
    *(uint8_t *)(0x101e8e2d0 + 0x5) = (*(uint8_t *)(0x2 + 0x5)) & 0x77777777 | (*(uint8_t *)(0x2 + 0x5)) & 0x88888888;  /* 0x101041858 */
    *(uint8_t *)(0x101e8e2d0 + 0x6) = (*(uint8_t *)(0x2 + 0x6)) - (*(uint8_t *)(0x2 + 0x6)) & 0x11111111 + 0x11;  /* 0x10104186c */
    *(uint8_t *)(0x101e8e2d0 + 0x7) = (0x19 & ~ (*(uint8_t *)(0x2 + 0x7))) | (*(uint8_t *)(0x2 + 0x7)) & 0xe6 ^ 0x6c;  /* 0x101041890 */
    *(uint8_t *)(0x101e8e2d0 + 0x8) = (*(uint8_t *)(0x2 + 0x8)) | 0x90 & (0x6f | ~ (*(uint8_t *)(0x2 + 0x8)));  /* 0x1010418ac */
    *(uint8_t *)(0x101e8e2d0 + 0x9) = (0x25 & ~ (*(uint8_t *)(0x2 + 0x9))) | (*(uint8_t *)(0x2 + 0x9)) & 0xda;  /* 0x1010418c8 */
    *(uint8_t *)(0x101e8e2d0 + 0xa) = (0x6d & ~ (*(uint8_t *)(0x2 + 0xa))) | (*(uint8_t *)(0x2 + 0xa)) & 0x92;  /* 0x1010418e4 */
    *(uint8_t *)(0x101e8e2d0 + 0xb) = (*(uint8_t *)(0x2 + 0xb)) - (*(uint8_t *)(0x2 + 0xb)) & 0xbbbbbbbb - 0x45;  /* 0x1010418f8 */
    *(uint8_t *)(0x101e8e2d0 + 0xc) = (*(uint8_t *)(0x2 + 0xc)) ^ 0x16;  /* 0x101041908 */
    *(uint8_t *)(0x101e8e2d0 + 0xd) = (*(uint8_t *)(0x2 + 0xd)) - (*(uint8_t *)(0x2 + 0xd)) & 0x4a - 0x36;  /* 0x10104191c */
    *(uint8_t *)(0x101e8e2d0 + 0xe) = (*(uint8_t *)(0x2 + 0xe)) ^ 0xf2;  /* 0x10104192c */
    *(uint8_t *)(0x101e8e2d0 + 0xf) = (*(uint8_t *)(0x2 + 0xf)) ^ 0x59;  /* 0x101041938 */
    *(uint8_t *)(0x101e8e2d0 + 0x10) = (*(uint8_t *)(0x2 + 0x10)) ^ 0x79;  /* 0x101041948 */
    *(uint8_t *)(0x101e8e2d0 + 0x11) = (*(uint8_t *)(0x2 + 0x11)) ^ 0xbbbbbbbb;  /* 0x101041954 */
    *(uint8_t *)(0x101e8e2d0 + 0x12) = (*(uint8_t *)(0x2 + 0x12)) ^ 0x41;  /* 0x101041960 */
    *(uint8_t *)(0x101e8e2d0 + 0x13) = (*(uint8_t *)(0x2 + 0x13)) | 0x4b & (0xb4 | ~ (*(uint8_t *)(0x2 + 0x13)));  /* 0x101041980 */
    *(uint8_t *)(0x101e8e2d0 + 0x14) = (*(uint8_t *)(0x2 + 0x14)) ^ 0x91;  /* 0x101041990 */
    *(uint8_t *)(0x101e8e2d0 + 0x15) = (*(uint8_t *)(0x2 + 0x15)) ^ 0xaf;  /* 0x1010419a0 */
    *(uint8_t *)(0x101e8e2d0 + 0x16) = (*(uint8_t *)(0x2 + 0x16)) ^ 0x68;  /* 0x1010419b0 */
    *(uint8_t *)(0x101e8e2d0 + 0x17) = (0x41 & ~ (*(uint8_t *)(0x2 + 0x17))) | (*(uint8_t *)(0x2 + 0x17)) & 0xbe ^ 0xd6;  /* 0x1010419cc */
    *(uint8_t *)(0x101e8e2d0 + 0x18) = (*(uint8_t *)(0x2 + 0x18)) - (*(uint8_t *)(0x2 + 0x18)) & 0x2b - 0x55;  /* 0x1010419e4 */
    *(uint8_t *)(0x101e8e2d0 + 0x19) = (*(uint8_t *)(0x2 + 0x19)) - (*(uint8_t *)(0x2 + 0x19)) & 0x7c + 0x7c;  /* 0x1010419f8 */
    *(uint8_t *)(0x101e8e2d0 + 0x1a) = (*(uint8_t *)(0x2 + 0x1a)) ^ 0xe2;  /* 0x101041a08 */
    *(uint8_t *)(0x9a414486) = (*(uint8_t *)(0xdb566ec)) ^ 0xa3;  /* 0x101041a34 */
    *(uint8_t *)(0x9a414486 + 0x1) = (*(uint8_t *)(0xdb566ec + 0x1)) ^ 0x2d;  /* 0x101041a60 */
    *(uint8_t *)(0x9a414486 + 0x2) = (*(uint8_t *)(0xdb566ec + 0x2)) ^ 0xc;  /* 0x101041a80 */
    *(uint8_t *)(0x9a414486 + 0x3) = (*(uint8_t *)(0xdb566ec + 0x3)) ^ 0xbe;  /* 0x101041a9c */
    *(uint8_t *)(0x9a414486 + 0x4) = (*(uint8_t *)(0xdb566ec + 0x4)) ^ 0xde;  /* 0x101041aac */
    *(uint8_t *)(0x9a414486 + 0x5) = (0x5a & ~ (*(uint8_t *)(0xdb566ec + 0x5))) | (*(uint8_t *)(0xdb566ec + 0x5)) & 0xa5;  /* 0x101041ac8 */
    *(uint8_t *)(0x9a414486 + 0x6) = (*(uint8_t *)(0xdb566ec + 0x6)) - (*(uint8_t *)(0xdb566ec + 0x6)) & 0xffffffe1 + 0x61;  /* 0x101041adc */
    *(uint8_t *)(0x9a414486 + 0x7) = (*(uint8_t *)(0xdb566ec + 0x7)) ^ 0x15;  /* 0x101041aec */
    *(uint8_t *)(0x9a414486 + 0x8) = (*(uint8_t *)(0xdb566ec + 0x8)) & 0xd7 | (0x28 & ~ (*(uint8_t *)(0xdb566ec + 0x8)));  /* 0x101041b0c */
    *(uint8_t *)(0x9a414486 + 0x9) = (0xb1 & ~ (*(uint8_t *)(0xdb566ec + 0x9))) | (*(uint8_t *)(0xdb566ec + 0x9)) & 0x4e;  /* 0x101041b28 */
    *(uint8_t *)(0x9a414486 + 0xa) = (*(uint8_t *)(0xdb566ec + 0xa)) ^ 0x3d;  /* 0x101041b38 */
    *(uint8_t *)(0x9a414486 + 0xb) = (*(uint8_t *)(0xdb566ec + 0xb)) ^ 0xea;  /* 0x101041b48 */
    *(uint8_t *)(0x9a414486 + 0xc) = (0xc8 & ~ (*(uint8_t *)(0xdb566ec + 0xc))) | (*(uint8_t *)(0xdb566ec + 0xc)) & 0x37;  /* 0x101041b64 */
    *(uint8_t *)(0x9a414486 + 0xd) = (*(uint8_t *)(0xdb566ec + 0xd)) - (*(uint8_t *)(0xdb566ec + 0xd)) & 0x6b + 0x6b;  /* 0x101041b7c */
    *(uint8_t *)(0x9a414486 + 0xe) = (0xcd & ~ (*(uint8_t *)(0xdb566ec + 0xe))) | (*(uint8_t *)(0xdb566ec + 0xe)) & 0x32;  /* 0x101041b9c */
    *(uint8_t *)(0x9a414486 + 0xf) = (*(uint8_t *)(0xdb566ec + 0xf)) ^ 0x82;  /* 0x101041bac */
    *(uint8_t *)(0x9a414486 + 0x10) = (*(uint8_t *)(0xdb566ec + 0x10)) ^ 0x12;  /* 0x101041bbc */
    *(uint8_t *)(0x9a414486 + 0x11) = (*(uint8_t *)(0xdb566ec + 0x11)) ^ 0xbc;  /* 0x101041bd0 */
    *(uint8_t *)(0x9a414486 + 0x12) = (*(uint8_t *)(0xdb566ec + 0x12)) - (*(uint8_t *)(0xdb566ec + 0x12)) & 0x69 - 0x17;  /* 0x101041be8 */
    *(uint8_t *)(0x9a414486 + 0x13) = (*(uint8_t *)(0xdb566ec + 0x13)) ^ 0x94;  /* 0x101041bf8 */
    *(uint8_t *)(0x9a414486 + 0x14) = (*(uint8_t *)(0xdb566ec + 0x14)) ^ 0xca;  /* 0x101041c0c */
    *(uint8_t *)(0x9a414486 + 0x15) = (*(uint8_t *)(0xdb566ec + 0x15)) | 0x3e & (*(uint8_t *)(0xdb566ec + 0x15)) | 0xffffffc1;  /* 0x101041c28 */
    *(uint8_t *)(0x9a414486 + 0x16) = (*(uint8_t *)(0xdb566ec + 0x16)) - (*(uint8_t *)(0xdb566ec + 0x16)) & 0x54 - 0x2c;  /* 0x101041c40 */
    *(uint8_t *)(0x9a414486 + 0x17) = (*(uint8_t *)(0xdb566ec + 0x17)) ^ 0x75;  /* 0x101041c54 */
    *(uint8_t *)(0x9a414486 + 0x18) = (*(uint8_t *)(0xdb566ec + 0x18)) ^ 0x71;  /* 0x101041c68 */
    *(uint8_t *)(0x9a414486 + 0x19) = (*(uint8_t *)(0xdb566ec + 0x19)) & 0x9c | (0x63 & ~ (*(uint8_t *)(0xdb566ec + 0x19)));  /* 0x101041c88 */
    *(uint8_t *)(0x101e8fba8) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1])) ^ 0x42;  /* 0x101041c98 */
    uint64_t v10_1cac = (0x70 & ~ (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x1))) | (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x1)) & 0xffffff8f;  /* 0x101041cac */
    *(uint8_t *)(0x101e8fba8 + 0x1) = v10_1cac ^ 0x7a;  /* 0x101041cb8 */
    *(uint8_t *)(0x101e8fba8 + 0x2) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x2)) ^ 0xb0;  /* 0x101041cc8 */
    *(uint8_t *)(0x101e8fba8 + 0x3) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x3)) ^ 0x46;  /* 0x101041cd8 */
    uint64_t v10_1ce8 = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x4)) - (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x4)) & 0xfffffff7 + 0x77;  /* 0x101041ce8 */
    *(uint8_t *)(0x101e8fba8 + 0x4) = v10_1ce8;  /* 0x101041cec */
    uint64_t v10_1d00 = (0x1e & ~ (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x5))) | (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x5)) & 0xffffffe1;  /* 0x101041d00 */
    *(uint8_t *)(0x101e8fba8 + 0x5) = v10_1d00;  /* 0x101041d04 */
    *(uint8_t *)(0x101e8fba8 + 0x6) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x6)) ^ 0x92;  /* 0x101041d14 */
    *(uint8_t *)(0x101e8fba8 + 0x7) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x7)) ^ 0x75;  /* 0x101041d20 */
    *(uint8_t *)(0x101e8fba8 + 0x8) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x8)) ^ 0x4;  /* 0x101041d2c */
    uint64_t v10_1d40 = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x9)) & 0xfffffff9 | (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x9)) & 0x6;  /* 0x101041d40 */
    *(uint8_t *)(0x101e8fba8 + 0x9) = v10_1d40;  /* 0x101041d44 */
    *(uint8_t *)(0x101e8fba8 + 0xa) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0xa)) ^ 0x95;  /* 0x101041d54 */
    *(uint8_t *)(0x101e8fba8 + 0xb) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0xb)) ^ 0x3d;  /* 0x101041d60 */
    /* 0x101041d6c: bfxil w9, w10, #0, #6 */
    *(uint8_t *)(0x101e8fba8 + 0xc) = *(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0xc);  /* 0x101041d70 */
    uint64_t v9_1d84 = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0xd)) | 0xffffffef & (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0xd)) | 0x10;  /* 0x101041d84 */
    *(uint8_t *)(0x101e8fba8 + 0xd) = v9_1d84;  /* 0x101041d8c */
    *(uint8_t *)(0x101e8fba8 + 0xe) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0xe)) ^ 0x71;  /* 0x101041d98 */
    *(uint8_t *)(0x101e8fba8 + 0xf) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0xf)) - (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0xf)) & 0x3c - 0x44;  /* 0x101041dac */
    *(uint8_t *)(0x101e8fba8 + 0x10) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x10)) ^ 0x24;  /* 0x101041dbc */
    *(uint8_t *)(0x101e8fba8 + 0x11) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x11)) ^ 0x21;  /* 0x101041dcc */
    uint64_t v8_1ddc = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x12)) & 0xc8 | (0x37 & ~ (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x12)));  /* 0x101041ddc */
    *(uint8_t *)(0x101e8fba8 + 0x12) = v8_1ddc;  /* 0x101041de4 */
    *(uint8_t *)(0x101e8fba8 + 0x13) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x13)) ^ 0x11111111;  /* 0x101041df0 */
    *(uint8_t *)(0x101e8fba8 + 0x14) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x14)) ^ 0x7f;  /* 0x101041dfc */
    uint64_t v8_1e10 = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x15)) - (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x15)) & 0x13 - 0x6d;  /* 0x101041e10 */
    *(uint8_t *)(0x101e8fba8 + 0x15) = v8_1e10;  /* 0x101041e14 */
    uint64_t v8_1e28 = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x16)) - (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x16)) & 0x23 - 0x5d;  /* 0x101041e28 */
    *(uint8_t *)(0x101e8fba8 + 0x16) = v8_1e28;  /* 0x101041e2c */
    *(uint8_t *)(0x101e8fba8 + 0x17) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x17)) - (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x17)) & 0x76 - 0xa;  /* 0x101041e44 */
    *(uint8_t *)(0x101e8fba8 + 0x18) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x18)) ^ 0x4f;  /* 0x101041e54 */
    *(uint8_t *)(0x101e8fba8 + 0x19) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x19)) ^ 0xffffffe3;  /* 0x101041e60 */
    uint64_t v8_1e74 = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x1a)) & 0xffffff81 | (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x1a)) & 0x7e;  /* 0x101041e74 */
    *(uint8_t *)(0x101e8fba8 + 0x1a) = v8_1e74 ^ 0x4;  /* 0x101041e7c */
    uint64_t v8_1e90 = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x1b)) | 0x35 & (0xca | ~ (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x1b)));  /* 0x101041e90 */
    *(uint8_t *)(0x101e8fba8 + 0x1b) = v8_1e90;  /* 0x101041e98 */
    uint64_t v8_1eac = (0xb9 | ~ (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x1c))) & (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x1c)) | 0x46;  /* 0x101041eac */
    *(uint8_t *)(0x101e8fba8 + 0x1c) = v8_1eac;  /* 0x101041eb0 */
    *(uint8_t *)(0x101e8fba8 + 0x1d) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x1d)) ^ 0x1d;  /* 0x101041ec0 */
    *(uint8_t *)(0x101e8fba8 + 0x1e) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x1e)) ^ 0xe0;  /* 0x101041ecc */
    uint64_t v8_1ee4 = (0x31 & ~ (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x1f))) | (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x1f)) & 0xce;  /* 0x101041ee4 */
    *(uint8_t *)(0x101e8fba8 + 0x1f) = v8_1ee4;  /* 0x101041ee8 */
    *(uint8_t *)(0x101e8fba8 + 0x20) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x20)) ^ 0x32;  /* 0x101041ef4 */
    *(uint8_t *)(0x101e8fba8 + 0x21) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x21)) ^ 0xe9;  /* 0x101041f04 */
    *(uint8_t *)(0x101e8fba8 + 0x22) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x22)) - (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x22)) & 0x8 - 0x78;  /* 0x101041f18 */
    *(uint8_t *)(0x101e8fba8 + 0x23) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x23)) ^ 0xffffffef;  /* 0x101041f24 */
    *(uint8_t *)(0x101e8fba8 + 0x24) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x24)) ^ 0xdddddddd;  /* 0x101041f30 */
    *(uint8_t *)(0x101e8fba8 + 0x25) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x25)) ^ 0xffffff87;  /* 0x101041f3c */
    uint64_t v8_1f50 = (0x8a & ~ (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x26))) | (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x26)) & 0x75;  /* 0x101041f50 */
    *(uint8_t *)(0x101e8fba8 + 0x26) = v8_1f50;  /* 0x101041f54 */
    uint64_t v8_1f64 = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x27)) - (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x27)) & 0xfffffff9 - 0x7;  /* 0x101041f64 */
    *(uint8_t *)(0x101e8fba8 + 0x27) = v8_1f64;  /* 0x101041f68 */
    *(uint8_t *)(0x101e8fba8 + 0x28) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x28)) ^ 0x62;  /* 0x101041f78 */
    *(uint8_t *)(0x101e8fba8 + 0x29) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x29)) ^ 0xb4;  /* 0x101041f88 */
    uint64_t v7_1f9c = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x2a)) - (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x2a)) & 0x25 + 0x25;  /* 0x101041f9c */
    *(uint8_t *)(0x101e8fba8 + 0x2a) = v7_1f9c;  /* 0x101041fa0 */
    *(uint8_t *)(0x101e8fba8 + 0x2b) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x2b)) ^ 0xf5;  /* 0x101041fb0 */
    *(uint8_t *)(0x101e8fba8 + 0x2c) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x2c)) ^ 0x99999999;  /* 0x101041fbc */
    uint64_t v7_1fcc = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x2d)) - (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x2d)) & 0x4e + 0x4e;  /* 0x101041fcc */
    *(uint8_t *)(0x101e8fba8 + 0x2d) = v7_1fcc;  /* 0x101041fd0 */
    uint64_t v7_1fe4 = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x2e)) | 0xffffffbf & (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x2e)) | 0x40;  /* 0x101041fe4 */
    *(uint8_t *)(0x101e8fba8 + 0x2e) = v7_1fe4;  /* 0x101041fe8 */
    uint64_t v21_1ffc = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x2f)) - (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x2f)) & 0x45 + 0x45;  /* 0x101041ffc */
    *(uint8_t *)(0x101e8fba8 + 0x2f) = v21_1ffc;  /* 0x101042000 */
    *(uint8_t *)(0x101e8fba8 + 0x30) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x30)) - (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x30)) & 0x6 + 0x6;  /* 0x101042014 */
    *(uint8_t *)(0x101e8fba8 + 0x31) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x31)) ^ 0xa9;  /* 0x101042024 */
    uint64_t v21_203c = (0x1a & ~ (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x32))) | (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x32)) & 0xe5;  /* 0x10104203c */
    *(uint8_t *)(0x101e8fba8 + 0x32) = v21_203c;  /* 0x101042040 */
    uint64_t v21_2050 = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x33)) - (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x33)) & 0xbbbbbbbb - 0x45;  /* 0x101042050 */
    *(uint8_t *)(0x101e8fba8 + 0x33) = v21_2050;  /* 0x101042054 */
    *(uint8_t *)(0x101e8fba8 + 0x34) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x34)) ^ 0xd5;  /* 0x101042064 */
    *(uint8_t *)(0x101e8fba8 + 0x35) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x35)) ^ 0x39;  /* 0x101042074 */
    uint64_t v6_2084 = (0x21 & ~ (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x36))) | (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x36)) & 0xde;  /* 0x101042084 */
    *(uint8_t *)(0x101e8fba8 + 0x36) = v6_2084;  /* 0x101042088 */
    *(uint8_t *)(0x101e8fba8 + 0x37) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x37)) ^ 0x45;  /* 0x101042094 */
    uint64_t v6_20a4 = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x38)) - (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x38)) & 0x44444444 - 0x3c;  /* 0x1010420a4 */
    *(uint8_t *)(0x101e8fba8 + 0x38) = v6_20a4;  /* 0x1010420a8 */
    uint64_t v21_20c4 = (0x9b & ~ (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x39))) | (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x39)) & 0x64;  /* 0x1010420c4 */
    *(uint8_t *)(0x101e8fba8 + 0x39) = v21_20c4 ^ 0xfffffffb;  /* 0x1010420cc */
    *(uint8_t *)(0x101e8fba8 + 0x3a) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x3a)) ^ 0x97;  /* 0x1010420dc */
    *(uint8_t *)(0x101e8fba8 + 0x3b) = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x3b)) ^ 0x45;  /* 0x1010420e8 */
    uint64_t v21_20f8 = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x3c)) - (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x3c)) & 0x3f - 0x41;  /* 0x1010420f8 */
    *(uint8_t *)(0x101e8fba8 + 0x3c) = v21_20f8;  /* 0x1010420fc */
    uint64_t v21_2110 = (0x24 & ~ (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x3d))) | (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x3d)) & 0xdb;  /* 0x101042110 */
    *(uint8_t *)(0x101e8fba8 + 0x3d) = v21_2110 ^ 0x8c;  /* 0x10104211c */
    uint64_t v21_2134 = (0x8b & ~ (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x3e))) | (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x3e)) & 0x74;  /* 0x101042134 */
    *(uint8_t *)(0x101e8fba8 + 0x3e) = v21_2134;  /* 0x101042138 */
    uint64_t v21_214c = (0x60 & ~ (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x3f))) | (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x3f)) & 0xffffff9f;  /* 0x10104214c */
    *(uint8_t *)(0x101e8fba8 + 0x3f) = v21_214c;  /* 0x101042150 */
    uint64_t v21_2164 = (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x40)) - (*(uint8_t *)(dispatch_table_101e8fba8[0x1] + 0x40)) & 0x16 - 0x6a;  /* 0x101042164 */
    *(uint8_t *)(0x101e8fba8 + 0x40) = v21_2164;  /* 0x101042168 */
    uint64_t v21_2174 = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e))) - (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e))) & 0xffffffe1;  /* 0x101042174 */
    *(uint8_t *)(0x7004492a) = v21_2174 - 0x1f;  /* 0x10104217c */
    uint64_t v21_2190 = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x1)) | 0x7 & (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x1)) | 0xf8;  /* 0x101042190 */
    *(uint8_t *)(0x7004492a + 0x1) = v21_2190;  /* 0x101042194 */
    uint64_t v21_21a0 = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x2)) - (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x2)) & 0xf;  /* 0x1010421a0 */
    *(uint8_t *)(0x7004492a + 0x2) = v21_21a0 + 0xf;  /* 0x1010421a8 */
    uint64_t v21_21b8 = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x3)) - (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x3)) & 0x6c;  /* 0x1010421b8 */
    *(uint8_t *)(0x7004492a + 0x3) = v21_21b8 + 0x6c;  /* 0x1010421c0 */
    uint64_t v21_21d4 = (0x43 & ~ (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x4))) | (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x4)) & 0xbc;  /* 0x1010421d4 */
    *(uint8_t *)(0x7004492a + 0x4) = v21_21d4;  /* 0x1010421d8 */
    uint64_t v21_21ec = (0x30 & ~ (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x5))) | (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x5)) & 0xffffffcf;  /* 0x1010421ec */
    *(uint8_t *)(0x7004492a + 0x5) = v21_21ec ^ 0x1f;  /* 0x1010421f4 */
    *(uint8_t *)(0x7004492a + 0x6) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x6)) ^ 0x3c;  /* 0x101042200 */
    uint64_t v21_2214 = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x7)) | 0xf8 & (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x7)) | 0x7;  /* 0x101042214 */
    *(uint8_t *)(0x7004492a + 0x7) = v21_2214;  /* 0x10104221c */
    uint64_t v20_222c = (0x15 & ~ (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x8))) | (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x8)) & 0xea;  /* 0x10104222c */
    *(uint8_t *)(0x7004492a + 0x8) = v20_222c;  /* 0x101042230 */
    *(uint8_t *)(0x7004492a + 0x9) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x9)) ^ 0x62;  /* 0x10104223c */
    *(uint8_t *)(0x7004492a + 0xa) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0xa)) ^ 0x2a;  /* 0x10104224c */
    uint64_t v8_2258 = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0xb)) - (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0xb)) & 0x76;  /* 0x101042258 */
    *(uint8_t *)(0x7004492a + 0xb) = v8_2258 + 0x76;  /* 0x101042260 */
    *(uint8_t *)(0x7004492a + 0xc) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0xc)) ^ 0x3c;  /* 0x10104226c */
    *(uint8_t *)(0x7004492a + 0xd) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0xd)) ^ 0xffffffe1;  /* 0x101042278 */
    *(uint8_t *)(0x7004492a + 0xe) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0xe)) ^ 0xae;  /* 0x101042288 */
    *(uint8_t *)(0x7004492a + 0xf) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0xf)) ^ 0xd0;  /* 0x101042298 */
    *(uint8_t *)(0x7004492a + 0x10) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x10)) ^ 0xdb;  /* 0x1010422a4 */
    uint64_t v8_22b4 = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x11)) - (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x11)) & 0x5e;  /* 0x1010422b4 */
    *(uint8_t *)(0x7004492a + 0x11) = v8_22b4 + 0x5e;  /* 0x1010422bc */
    uint64_t v8_22c8 = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x12)) - (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x12)) & 0x25;  /* 0x1010422c8 */
    *(uint8_t *)(0x7004492a + 0x12) = v8_22c8 - 0x5b;  /* 0x1010422d0 */
    *(uint8_t *)(0x7004492a + 0x13) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x13)) ^ 0x59;  /* 0x1010422e0 */
    *(uint8_t *)(0x7004492a + 0x14) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x14)) ^ 0xbd;  /* 0x1010422f0 */
    *(uint8_t *)(0x7004492a + 0x15) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x15)) ^ 0x21;  /* 0x1010422fc */
    uint64_t v8_2308 = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x16)) - (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x16)) & 0xbbbbbbbb;  /* 0x101042308 */
    *(uint8_t *)(0x7004492a + 0x16) = v8_2308 + 0x3b;  /* 0x101042310 */
    uint64_t v8_2320 = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x17)) - (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x17)) & 0x48;  /* 0x101042320 */
    *(uint8_t *)(0x7004492a + 0x17) = v8_2320 + 0x48;  /* 0x101042328 */
    uint64_t v8_233c = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x18)) | 0x3e & (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x18)) | 0xffffffc1;  /* 0x10104233c */
    *(uint8_t *)(0x7004492a + 0x18) = v8_233c;  /* 0x101042344 */
    *(uint8_t *)(0x7004492a + 0x19) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x19)) ^ 0x9e;  /* 0x101042354 */
    *(uint8_t *)(0x7004492a + 0x1a) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x1a)) ^ 0x22222222;  /* 0x101042360 */
    *(uint8_t *)(0x7004492a + 0x1b) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x1b)) ^ 0xfffffffd;  /* 0x10104236c */
    *(uint8_t *)(0x7004492a + 0x1c) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x1c)) - 0x80;  /* 0x101042378 */
    uint64_t v8_2384 = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x1d)) - (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x1d)) & 0x24;  /* 0x101042384 */
    *(uint8_t *)(0x7004492a + 0x1d) = v8_2384 + 0x24;  /* 0x10104238c */
    uint64_t v8_23a4 = (0x96 & ~ (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x1e))) | (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x1e)) & 0x69;  /* 0x1010423a4 */
    *(uint8_t *)(0x7004492a + 0x1e) = v8_23a4 ^ 0x1c;  /* 0x1010423ac */
    uint64_t v8_23bc = (-1) ^ (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x1f)) + (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x1f));  /* 0x1010423bc */
    *(uint8_t *)(0x7004492a + 0x1f) = v8_23bc;  /* 0x1010423c0 */
    uint64_t v8_23d0 = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x20)) - (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x20)) & 0x6a;  /* 0x1010423d0 */
    *(uint8_t *)(0x7004492a + 0x20) = v8_23d0 - 0x16;  /* 0x1010423d8 */
    *(uint8_t *)(0x7004492a + 0x21) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x21)) ^ 0xec;  /* 0x1010423e8 */
    uint64_t v8_23f8 = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x22)) - (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x22)) & 0x1b;  /* 0x1010423f8 */
    *(uint8_t *)(0x7004492a + 0x22) = v8_23f8 + 0x1b;  /* 0x101042400 */
    *(uint8_t *)(0x7004492a + 0x23) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x23)) ^ 0x80;  /* 0x10104240c */
    uint64_t v8_241c = (0x9b & ~ (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x24))) | (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x24)) & 0x64;  /* 0x10104241c */
    *(uint8_t *)(0x7004492a + 0x24) = v8_241c;  /* 0x101042420 */
    uint64_t v8_2434 = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x25)) & 0xba | (0x45 & ~ (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x25)));  /* 0x101042434 */
    *(uint8_t *)(0x7004492a + 0x25) = v8_2434;  /* 0x10104243c */
    uint64_t v8_2454 = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x26)) & 0x8e | (0x71 & ~ (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x26)));  /* 0x101042454 */
    *(uint8_t *)(0x7004492a + 0x26) = v8_2454;  /* 0x10104245c */
    *(uint8_t *)(0x7004492a + 0x27) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x27)) ^ 0x67;  /* 0x10104246c */
    *(uint8_t *)(0x7004492a + 0x28) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x28)) ^ 0xffffffc7;  /* 0x101042478 */
    *(uint8_t *)(0x7004492a + 0x29) = (*(uint8_t *)((0x75177f2e & ~ 0xf0a4c92b) * (0xf0a4c92b & ~ 0x75177f2e) + 0x29)) ^ 0x77777777;  /* 0x101042484 */
    *(uint8_t *)(*(uint64_t *)(0x101930000 + 0x2b0)) = 0x6b;  /* 0x101042498 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x1) = 0x57;  /* 0x1010424b0 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x2) = 0x89;  /* 0x1010424cc */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x3) = 0x7f;  /* 0x1010424e0 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x4) = 0xffffffffffffffef;  /* 0x1010424f4 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x5) = 0x46;  /* 0x101042504 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x6) = 0x69;  /* 0x101042510 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x7) = 0xab | (0x14 & ~ 0xaf);  /* 0x101042530 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x8) = (0xa0 & ~ 0x77) | 0x57 ^ 0xb6;  /* 0x101042554 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x9) = 0x74;  /* 0x101042564 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0xa) = (0xc4 & ~ 0xd4) | 0x10 ^ 0x71;  /* 0x101042584 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0xb) = 0x55;  /* 0x101042594 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0xc) = (0xcb & ~ 0x39) | 0x30 ^ 0xffffff81;  /* 0x1010425b4 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0xd) = 0x61;  /* 0x1010425c4 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0xe) = 0x94;  /* 0x1010425e0 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0xf) = 0x65;  /* 0x1010425ec */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x10) = 0x50;  /* 0x1010425fc */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x11) = (0x70 & ~ 0x31) | 0x1 ^ 0x2e;  /* 0x10104261c */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x12) = 0x6c;  /* 0x10104262c */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x13) = 0x69;  /* 0x101042644 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x14) = 0xc | (0xf2 & ~ 0x6e);  /* 0x101042664 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x15) = 0x79;  /* 0x101042670 */
    *(uint8_t *)((*(uint64_t *)(0x101930000 + 0x2b0)) + 0x16) = 0x0;  /* 0x101042680 */
    *(uint8_t *)(x21) = (0x5f & ~ (*(uint8_t *)(0x0))) | (*(uint8_t *)(0x0)) & 0xa0 ^ 0xffffffe1;  /* 0x101042698 */
    *(uint8_t *)(x21 + 0x1) = (*(uint8_t *)(0x0 + 0x1)) ^ 0x63;  /* 0x1010426a8 */
    *(uint8_t *)(x21 + 0x2) = (*(uint8_t *)(0x0 + 0x2)) - (*(uint8_t *)(0x0 + 0x2)) & 0xffffffc1 - 0x3f;  /* 0x1010426bc */
    *(uint8_t *)(x21 + 0x3) = (*(uint8_t *)(0x0 + 0x3)) - (*(uint8_t *)(0x0 + 0x3)) & 0x72 + 0x72;  /* 0x1010426d4 */
    *(uint8_t *)(x21 + 0x4) = (*(uint8_t *)(0x0 + 0x4)) | 0x56 & (0xa9 | ~ (*(uint8_t *)(0x0 + 0x4)));  /* 0x1010426f4 */
    *(uint8_t *)(x21 + 0x5) = (*(uint8_t *)(0x0 + 0x5)) ^ 0xb;  /* 0x101042704 */
    *(uint8_t *)(x21 + 0x6) = (*(uint8_t *)(0x0 + 0x6)) ^ 0xf8;  /* 0x101042710 */
    *(uint8_t *)(x21 + 0x7) = *(uint8_t *)(0x0 + 0x7);  /* 0x101042718 */
    *(uint8_t *)(x21 + 0x8) = (*(uint8_t *)(0x0 + 0x8)) & 0x84 | (0x7b & ~ (*(uint8_t *)(0x0 + 0x8)));  /* 0x101042738 */
    *(uint8_t *)(x21 + 0x9) = (*(uint8_t *)(0x0 + 0x9)) ^ 0xe4;  /* 0x101042748 */
    *(uint8_t *)(x21 + 0xa) = (*(uint8_t *)(0x0 + 0xa)) ^ 0x28;  /* 0x101042758 */
    *(uint8_t *)(x21 + 0xb) = (*(uint8_t *)(0x0 + 0xb)) | 0x6 & (*(uint8_t *)(0x0 + 0xb)) | 0xfffffff9;  /* 0x101042770 */
    *(uint8_t *)(x21 + 0xc) = (*(uint8_t *)(0x0 + 0xc)) ^ 0x22222222;  /* 0x10104277c */
    *(uint8_t *)(x21 + 0xd) = (0x2d & ~ (*(uint8_t *)(0x0 + 0xd))) | (*(uint8_t *)(0x0 + 0xd)) & 0xd2;  /* 0x101042798 */
    *(uint8_t *)(x21 + 0xe) = (*(uint8_t *)(0x0 + 0xe)) | 0x7c & (*(uint8_t *)(0x0 + 0xe)) | 0xffffff83;  /* 0x1010427b4 */
    *(uint8_t *)(x21 + 0xf) = (*(uint8_t *)(0x0 + 0xf)) ^ 0x4f;  /* 0x1010427c4 */
    *(uint8_t *)(x21 + 0x10) = (*(uint8_t *)(0x0 + 0x10)) ^ 0xe0;  /* 0x1010427d0 */
    *(uint8_t *)(x21 + 0x11) = (*(uint8_t *)(0x0 + 0x11)) ^ 0x43;  /* 0x1010427e0 */
    *(uint8_t *)(x21 + 0x12) = (*(uint8_t *)(0x0 + 0x12)) ^ 0x34;  /* 0x1010427ec */
    *(uint8_t *)(x21 + 0x13) = (*(uint8_t *)(0x0 + 0x13)) ^ 0x8d;  /* 0x1010427fc */
    *(uint8_t *)(x21 + 0x14) = (*(uint8_t *)(0x0 + 0x14)) - (*(uint8_t *)(0x0 + 0x14)) & 0x25 - 0x5b;  /* 0x101042810 */
    *(uint8_t *)(x21 + 0x15) = (0x8c & ~ (*(uint8_t *)(0x0 + 0x15))) | (*(uint8_t *)(0x0 + 0x15)) & 0x73;  /* 0x10104282c */
    *(uint8_t *)(x21 + 0x16) = (0xe4 & ~ (*(uint8_t *)(0x0 + 0x16))) | (*(uint8_t *)(0x0 + 0x16)) & 0x1b;  /* 0x101042840 */
    *(uint8_t *)(x21 + 0x17) = (*(uint8_t *)(0x0 + 0x17)) ^ 0x77777777;  /* 0x10104284c */
    *(uint8_t *)(x21 + 0x18) = (*(uint8_t *)(0x0 + 0x18)) ^ 0xc4;  /* 0x101042858 */
    *(uint8_t *)(x21 + 0x19) = (*(uint8_t *)(0x0 + 0x19)) - (*(uint8_t *)(0x0 + 0x19)) & 0x64 - 0x1c;  /* 0x101042870 */
    *(uint8_t *)(x21 + 0x1a) = (*(uint8_t *)(0x0 + 0x1a)) ^ 0xd9;  /* 0x101042880 */
    *(uint8_t *)(x21 + 0x1b) = (*(uint8_t *)(0x0 + 0x1b)) ^ 0x58;  /* 0x101042890 */
    *(uint8_t *)(x21 + 0x1c) = (*(uint8_t *)(0x0 + 0x1c)) ^ 0x97;  /* 0x1010428a0 */
    *(uint8_t *)(x21 + 0x1d) = (*(uint8_t *)(0x0 + 0x1d)) ^ 0x7a;  /* 0x1010428b0 */
    *(uint8_t *)(x21 + 0x1e) = (*(uint8_t *)(0x0 + 0x1e)) - (*(uint8_t *)(0x0 + 0x1e)) & 0x5e + 0x5e;  /* 0x1010428c4 */
    *(uint8_t *)(x21 + 0x1f) = (*(uint8_t *)(0x0 + 0x1f)) ^ 0xfc;  /* 0x1010428d0 */
    *(uint8_t *)(x21 + 0x20) = (*(uint8_t *)(0x0 + 0x20)) ^ 0x9c;  /* 0x1010428e0 */
    *(uint8_t *)(x21 + 0x21) = (0x32 & ~ (*(uint8_t *)(0x0 + 0x21))) | (*(uint8_t *)(0x0 + 0x21)) & 0xcd;  /* 0x1010428fc */
    *(uint8_t *)(x21 + 0x22) = (*(uint8_t *)(0x0 + 0x22)) ^ 0x77777777;  /* 0x101042908 */
    *(uint8_t *)(x21 + 0x23) = (0x4f & ~ (*(uint8_t *)(0x0 + 0x23))) | (*(uint8_t *)(0x0 + 0x23)) & 0xb0;  /* 0x101042920 */
    *(uint8_t *)(x21 + 0x24) = (*(uint8_t *)(0x0 + 0x24)) ^ 0x45;  /* 0x10104292c */
    *(uint8_t *)(x21 + 0x25) = (*(uint8_t *)(0x0 + 0x25)) - (*(uint8_t *)(0x0 + 0x25)) & 0x29 + 0x29;  /* 0x101042944 */
    *(uint8_t *)(0x101e8e2d0) = (*(uint8_t *)(0x2)) ^ 0x65;  /* 0x101042954 */
    *(uint8_t *)(0x101e8e2d0 + 0x1) = (*(uint8_t *)(0x2 + 0x1)) ^ 0xbc;  /* 0x101042964 */
    *(uint8_t *)(0x101e8e2d0 + 0x2) = (0xda & ~ (*(uint8_t *)(0x2 + 0x2))) | (*(uint8_t *)(0x2 + 0x2)) & 0x25 ^ 0x36;  /* 0x101042984 */
    *(uint8_t *)(0x101e8e2d0 + 0x3) = (*(uint8_t *)(0x2 + 0x3)) - (*(uint8_t *)(0x2 + 0x3)) & 0x7c - 0x4;  /* 0x101042998 */
    *(uint8_t *)(0x101e8e2d0 + 0x4) = (*(uint8_t *)(0x2 + 0x4)) ^ 0xa2;  /* 0x1010429a8 */
    *(uint8_t *)(0x101e8e2d0 + 0x5) = (*(uint8_t *)(0x2 + 0x5)) ^ 0x77777777;  /* 0x1010429b4 */
    *(uint8_t *)(0x101e8e2d0 + 0x6) = (*(uint8_t *)(0x2 + 0x6)) ^ 0x11111111;  /* 0x1010429c0 */
    *(uint8_t *)(0x101e8e2d0 + 0x7) = (*(uint8_t *)(0x2 + 0x7)) ^ 0x75;  /* 0x1010429d0 */
    *(uint8_t *)(0x101e8e2d0 + 0x8) = (0x6f & ~ (*(uint8_t *)(0x2 + 0x8))) | (*(uint8_t *)(0x2 + 0x8)) & 0x90;  /* 0x1010429e8 */
    *(uint8_t *)(0x101e8e2d0 + 0x9) = (*(uint8_t *)(0x2 + 0x9)) ^ 0x25;  /* 0x1010429f4 */
    *(uint8_t *)(0x101e8e2d0 + 0xa) = (*(uint8_t *)(0x2 + 0xa)) ^ 0x6d;  /* 0x101042a04 */
    *(uint8_t *)(0x101e8e2d0 + 0xb) = (*(uint8_t *)(0x2 + 0xb)) & 0xbbbbbbbb | (*(uint8_t *)(0x2 + 0xb)) & 0x44444444;  /* 0x101042a1c */
    *(uint8_t *)(0x101e8e2d0 + 0xc) = (0x67 & ~ (*(uint8_t *)(0x2 + 0xc))) | (*(uint8_t *)(0x2 + 0xc)) & 0x98 ^ 0x71;  /* 0x101042a38 */
    *(uint8_t *)(0x101e8e2d0 + 0xd) = (*(uint8_t *)(0x2 + 0xd)) ^ 0xca;  /* 0x101042a48 */
    *(uint8_t *)(0x101e8e2d0 + 0xe) = (*(uint8_t *)(0x2 + 0xe)) ^ 0xf2;  /* 0x101042a54 */
    *(uint8_t *)(0x101e8e2d0 + 0xf) = (*(uint8_t *)(0x2 + 0xf)) ^ 0x59;  /* 0x101042a60 */
    *(uint8_t *)(0x101e8e2d0 + 0x10) = (0x86 | ~ (*(uint8_t *)(0x2 + 0x10))) & (*(uint8_t *)(0x2 + 0x10)) | 0x79;  /* 0x101042a7c */
    *(uint8_t *)(0x101e8e2d0 + 0x11) = (*(uint8_t *)(0x2 + 0x11)) - (*(uint8_t *)(0x2 + 0x11)) & 0xbbbbbbbb - 0x45;  /* 0x101042a90 */
    *(uint8_t *)(0x101e8e2d0 + 0x12) = (*(uint8_t *)(0x2 + 0x12)) ^ 0x41;  /* 0x101042aa0 */
    *(uint8_t *)(0x101e8e2d0 + 0x13) = (0x8d & ~ (*(uint8_t *)(0x2 + 0x13))) | (*(uint8_t *)(0x2 + 0x13)) & 0x72 ^ 0x39;  /* 0x101042abc */
    *(uint8_t *)(0x101e8e2d0 + 0x14) = (*(uint8_t *)(0x2 + 0x14)) ^ 0x91;  /* 0x101042acc */
    *(uint8_t *)(0x101e8e2d0 + 0x15) = (*(uint8_t *)(0x2 + 0x15)) ^ 0xaf;  /* 0x101042adc */
    *(uint8_t *)(0x101e8e2d0 + 0x16) = (*(uint8_t *)(0x2 + 0x16)) ^ 0x68;  /* 0x101042aec */
    *(uint8_t *)(0x101e8e2d0 + 0x17) = (0x97 & ~ (*(uint8_t *)(0x2 + 0x17))) | (*(uint8_t *)(0x2 + 0x17)) & 0x68;  /* 0x101042b00 */
    *(uint8_t *)(0x101e8e2d0 + 0x18) = (*(uint8_t *)(0x2 + 0x18)) & 0xab | (0x54 & ~ (*(uint8_t *)(0x2 + 0x18)));  /* 0x101042b20 */
    *(uint8_t *)(0x101e8e2d0 + 0x19) = (*(uint8_t *)(0x2 + 0x19)) ^ 0x7c;  /* 0x101042b2c */
    *(uint8_t *)(0x101e8e2d0 + 0x1a) = (*(uint8_t *)(0x2 + 0x1a)) ^ 0xe2;  /* 0x101042b40 */
    *(uint64_t *)(frame + 0x150) = ((0x9cf672a0788e505 & ~ 0xc10ecc88) | ~ (0x9cf672a0788e505 | ~ 0xc10ecc88) < 0x6149d979 ? 1 : 0);  /* 0x101042b44 */
    uint64_t v8_2b50 = dispatch_table_101e8fae8[((0x9cf672a0788e505 & ~ 0xc10ecc88) | ~ (0x9cf672a0788e505 | ~ 0xc10ecc88) < 0x6149d979 ? 1 : 0)];  /* 0x101042b50 */
    goto *(v8_2b50);  /* unresolved indirect jump */  /* 0x101042b58 */
    uint64_t v8_2ba0 = (0xdeb86a10 / 0xe1cbe92f) - 0xd432eb66 + 0xd85923d9 + 0x840f7cbc - (0xdeb86a10 / 0xe1cbe92f) - 0xd432eb66 + 0xd85923d9 & 0x840f7cbc;  /* 0x101042ba0 */
    *(uint64_t *)(frame + 0x130) = (v8_2ba0 > 0x6b0ad286 ? 1 : 0);  /* 0x101042bb4 */
    if ((v8_2ba0 > 0x6b0ad286 ) goto L_101042bfc;  /* 0x101042bd0 */
    goto L_101042bd4;  /* 0x101042bd0 */
    *(uint64_t *)(0x102083d38) = 0x1;  /* 0x101042bd8 */
    _dlopen(0x101e8e440, 0x5);  /* 0x101042bf8 */
    *(uint64_t *)(0x102083d38) = 0x1;  /* 0x101042c4c */
    _dlopen(0x101e8e440, 0x5);  /* 0x101042c6c */
    *(uint64_t *)(frame + 0x120) = ((0x38ea29df & ~ 0x4c82b08f - 0xad52c32f) | 0x6d4d33f9 * 0x23bed9d3 != 0x219c7dc9 ? 1 : 0);  /* 0x101042c70 */
    if (((0x38ea29df & ~ 0x4c82b08f - 0xad52c32f) | 0x6d4d33f9 * 0x23bed9d3 != 0x219c7dc9 ) goto L_101040580;  /* 0x101042c80 */
    goto L_101042bfc;  /* 0x101042c80 */
}

// ---- 0x101043344..0x1010434e8 (105 insns) ----
uint64_t sub_101043344(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_3444;
    uint64_t t_34d0;
    uint64_t v8_3470;
    uint64_t v8_3498;
L_101043344:;
    *(uint64_t *)(frame + 0x24) = 0x101f2ae78;  /* 0x101043388 */
    /* 0x1010433b4: umull x10, w9, w10 */
    /* 0x1010433cc: bfxil w10, w9, #0x1d, #3 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x1010433ec */
    *(uint64_t *)(frame + 0x14) = 0x101f2ae88;  /* 0x1010433fc */
    *(uint64_t *)(frame + 0x4) = 0x101eba490;  /* 0x101043408 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x10104340c */
    goto L_101043448;  /* dispatch[1] */  /* 0x10104341c */
    return a0;  /* 0x101043434 */
    uint64_t t_3444 = sub_1010434e8(0x1018e6e42, 0x81, a2, a3, a4, a5);  /* 0x101043444 */
    uint64_t v8_3470 = (0x8a41b05a & ~ 0x261fac70 - 0x8a41b05a + 0xac5e1c2a) & 0x6df12413 + (0x8a41b05a & ~ 0x261fac70 - 0x8a41b05a + 0xac5e1c2a) | 0x6df12413;  /* 0x101043470 */
    uint64_t v8_3498 = (0x2dbfefbf & ~ v8_3470) | (v8_3470 & ~ 0x2dbfefbf) ^ (0x2dbfefbf & ~ 0xdc349e8c) | (0xdc349e8c & ~ 0x2dbfefbf) | ~ (v8_3470 | ~ 0xdc349e8c);  /* 0x101043498 */
    uint64_t t_34d0 = sub_1010434e8(0x1018e6e42, 0x81, a2, a3, a4, a5);  /* 0x1010434d0 */
    *(uint64_t *)(frame + 0x80) = ((v8_3498 | 0xcba7008b) madd (v8_3498 & 0xcba7008b) > 0x3fd3c651 ? 1 : 0);  /* 0x1010434d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x84)) + ((v8_3498 | 0xcba7008b) madd (v8_3498 & 0xcba7008b) > 0x3fd3c651 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1010434e4 */
}

// ---- 0x1010434e8..0x10104379c (173 insns) ----
uint64_t sub_1010434e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_3690;
    uint64_t t_369c;
    uint64_t t_372c;
    uint64_t v8_36dc;
    uint64_t v8_3700;
L_1010434e8:;
    *(uint64_t *)(frame + 0x94) = 0x101f2ae98;  /* 0x10104351c */
    /* 0x10104354c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x90) = ((0x0 | ~ 0x482f326d) > 0x5f62efc7 ? 1 : 0);  /* 0x101043574 */
    *(uint64_t *)(frame + 0x84) = 0x101f2aea8;  /* 0x101043584 */
    *(uint64_t *)(frame + 0x74) = 0x101f2aeb8;  /* 0x101043590 */
    *(uint64_t *)(frame + 0x64) = 0x101f2aec8;  /* 0x10104359c */
    *(uint64_t *)(frame + 0x54) = 0x101f2aed8;  /* 0x1010435a8 */
    *(uint64_t *)(frame + 0x44) = 0x101f2aee8;  /* 0x1010435b4 */
    *(uint64_t *)(frame + 0x34) = 0x101f2aef8;  /* 0x1010435c0 */
    *(uint64_t *)(frame + 0x24) = 0x101eba490;  /* 0x1010435cc */
    *(uint64_t *)(frame + 0x20) = 0x3;  /* 0x1010435d4 */
    *(uint64_t *)(frame + 0x14) = 0x101eba490;  /* 0x1010435f0 */
    *(uint64_t *)(frame + 0x10) = 0x6;  /* 0x1010435f8 */
    *(uint64_t *)(frame + 0x4) = 0x101eba490;  /* 0x1010435fc */
    *(uint64_t *)(frame + 0x0) = 0x9;  /* 0x101043604 */
    if (((0x0 | ~ 0x482f326d) > 0x5f62efc7 ) goto L_1010436a8;  /* 0x10104360c */
    goto L_101043694;  /* 0x10104360c */
    return a0;  /* 0x101043628 */
    *(uint64_t *)(frame + 0x150) = 0x0;  /* 0x10104367c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x154)) + 0x0));  /* unresolved indirect jump */  /* 0x10104368c */
    uint64_t t_3690 = (uint64_t)_abort(a0, a1, a2);  /* 0x101043690 */
    uint64_t t_369c = sub_1013b4c60(a0, a1, a2, a3, a4, a5);  /* 0x10104369c */
    _objc_retainAutoreleasedReturnValue(t_369c);  /* 0x1010436a4 */
    uint64_t v8_36dc = (0x7e87a70e & ~ 0xf6e31265) | (0xf6e31265 & ~ 0x7e87a70e) ^ (0x7e87a70e & ~ 0xfe9920de) | (0xfe9920de & ~ 0x7e87a70e) | ~ (0xf6e31265 | ~ 0xfe9920de);  /* 0x1010436dc */
    uint64_t v8_3700 = (0xaf9c3c76 | ~ (v8_36dc | 0x3ded7f46) madd (v8_36dc & 0x3ded7f46)) & ~ (0xaf9c3c76 & ~ (v8_36dc | 0x3ded7f46) madd (v8_36dc & 0x3ded7f46));  /* 0x101043700 */
    uint64_t t_372c = sub_1013b4c60(a0, a1, a2, a3, a4, a5);  /* 0x10104372c */
    _objc_retainAutoreleasedReturnValue(t_372c);  /* 0x101043734 */
    *(uint64_t *)(frame + 0x80) = ((v8_3700 + 0xa89add9f) > 0xf9b581e9 ? 1 : 0);  /* 0x101043738 */
    if (((v8_3700 + 0xa89add9f) > 0xf9b581e9 ) goto L_101043694;  /* 0x101043748 */
    goto L_10104374c;  /* 0x101043748 */
    *(uint64_t *)(frame + 0x70) = (0 == 0x0 ? 1 : 0);  /* 0x101043754 */
    if ((0 == 0x0 ) goto L_10104362c;  /* 0x101043764 */
    goto L_101043768;  /* 0x101043764 */
    *(uint64_t *)(frame + 0x130) = 0x1;  /* 0x10104376c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x134)) + 0x8));  /* unresolved indirect jump */  /* 0x10104377c */
    _objc_autoreleaseReturnValue(0);  /* 0x101043780 */
    _objc_autoreleaseReturnValue(0);  /* 0x101043784 */
    *(uint64_t *)(frame + 0x120) = 0x1;  /* 0x101043788 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x8));  /* unresolved indirect jump */  /* 0x101043798 */
}
