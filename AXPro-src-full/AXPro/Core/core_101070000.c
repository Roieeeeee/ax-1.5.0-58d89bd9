// C / non-method helpers around 0x101070000 (1 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x101079c18..0x10107abf0 (1014 insns) ----
uint64_t sub_101079c18(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x440];
    uint64_t r_a088;
    uint64_t r_a0b8;
    uint64_t r_a194;
    uint64_t r_a310;
    uint64_t r_a4d0;
    uint64_t r_a5a8;
    uint64_t r_a8bc;
    uint64_t r_a8cc;
    uint64_t t_a0c0;
    uint64_t t_a4d8;
    uint64_t t_a8a8;
    uint64_t t_a9f0;
    uint64_t t_a9f8;
    uint64_t t_aa04;
    uint64_t t_aa0c;
    uint64_t v10_aaac;
    uint64_t v10_aaf0;
    uint64_t v11_aab8;
    uint64_t v25_a684;
    uint64_t v8_9fc8;
    uint64_t v8_a034;
    uint64_t v8_a11c;
    uint64_t v8_a20c;
    uint64_t v8_a348;
    uint64_t v8_a5f0;
    uint64_t v8_a810;
L_101079c18:;
    *(uint64_t *)(frame + 0x3d8) = 0x101f32f38;  /* 0x101079c50 */
    /* 0x101079c98: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x3d4) = 0x1;  /* 0x101079cb4 */
    *(uint64_t *)(frame + 0x3c8) = 0x101f32f48;  /* 0x101079cc0 */
    *(uint64_t *)(frame + 0x3b8) = 0x101f32f58;  /* 0x101079ccc */
    *(uint64_t *)(frame + 0x3a8) = 0x101f32f68;  /* 0x101079cd8 */
    *(uint64_t *)(frame + 0x398) = 0x101f32f78;  /* 0x101079ce4 */
    *(uint64_t *)(frame + 0x388) = 0x101f32f88;  /* 0x101079cf0 */
    *(uint64_t *)(frame + 0x378) = 0x101f32f98;  /* 0x101079cfc */
    *(uint64_t *)(frame + 0x368) = 0x101eba490;  /* 0x101079d08 */
    *(uint64_t *)(frame + 0x364) = 0xe0f;  /* 0x101079d10 */
    *(uint64_t *)(frame + 0x358) = 0x101f32fa8;  /* 0x101079d1c */
    *(uint64_t *)(frame + 0x348) = 0x101f32fb8;  /* 0x101079d28 */
    *(uint64_t *)(frame + 0x338) = 0x101f32fc8;  /* 0x101079d34 */
    *(uint64_t *)(frame + 0x328) = 0x101eba490;  /* 0x101079d38 */
    *(uint64_t *)(frame + 0x324) = 0xe32;  /* 0x101079d40 */
    *(uint64_t *)(frame + 0x318) = 0x101eba490;  /* 0x101079d44 */
    *(uint64_t *)(frame + 0x314) = 0xe31;  /* 0x101079d4c */
    *(uint64_t *)(frame + 0x308) = 0x101eba490;  /* 0x101079d50 */
    *(uint64_t *)(frame + 0x304) = 0xe30;  /* 0x101079d58 */
    *(uint64_t *)(frame + 0x2f8) = 0x101eba490;  /* 0x101079d5c */
    *(uint64_t *)(frame + 0x2f4) = 0xe30;  /* 0x101079d68 */
    *(uint64_t *)(frame + 0x2e8) = 0x101f32fd8;  /* 0x101079d74 */
    *(uint64_t *)(frame + 0x2d8) = 0x101f32fe8;  /* 0x101079d80 */
    *(uint64_t *)(frame + 0x2c8) = 0x101f32ff8;  /* 0x101079d8c */
    *(uint64_t *)(frame + 0x2b8) = 0x101f33008;  /* 0x101079d98 */
    *(uint64_t *)(frame + 0x2a8) = 0x101f33018;  /* 0x101079da4 */
    *(uint64_t *)(frame + 0x298) = 0x101eba490;  /* 0x101079da8 */
    *(uint64_t *)(frame + 0x294) = 0xe18;  /* 0x101079db0 */
    *(uint64_t *)(frame + 0x288) = 0x101f33028;  /* 0x101079dbc */
    *(uint64_t *)(frame + 0x278) = 0x101f33038;  /* 0x101079dc8 */
    *(uint64_t *)(frame + 0x268) = 0x101f33048;  /* 0x101079dd4 */
    *(uint64_t *)(frame + 0x258) = 0x101f33058;  /* 0x101079de0 */
    *(uint64_t *)(frame + 0x248) = 0x101f33068;  /* 0x101079dec */
    *(uint64_t *)(frame + 0x238) = 0x101f33078;  /* 0x101079df8 */
    *(uint64_t *)(frame + 0x228) = 0x101f33088;  /* 0x101079e04 */
    *(uint64_t *)(frame + 0x218) = 0x101f33098;  /* 0x101079e10 */
    *(uint64_t *)(frame + 0x208) = 0x101f330a8;  /* 0x101079e1c */
    *(uint64_t *)(frame + 0x1f8) = 0x101f330b8;  /* 0x101079e28 */
    *(uint64_t *)(frame + 0x1e8) = 0x101f330c8;  /* 0x101079e34 */
    *(uint64_t *)(frame + 0x1d8) = 0x101eba490;  /* 0x101079e38 */
    *(uint64_t *)(frame + 0x1d4) = 0xe27;  /* 0x101079e40 */
    *(uint64_t *)(frame + 0x1c8) = 0x101f330d8;  /* 0x101079e4c */
    *(uint64_t *)(frame + 0x1b8) = 0x101f330e8;  /* 0x101079e58 */
    *(uint64_t *)(frame + 0x1a8) = 0x101f330f8;  /* 0x101079e64 */
    *(uint64_t *)(frame + 0x198) = 0x101eba490;  /* 0x101079e68 */
    *(uint64_t *)(frame + 0x194) = 0xe30;  /* 0x101079e6c */
    *(uint64_t *)(frame + 0x188) = 0x101eba490;  /* 0x101079e70 */
    *(uint64_t *)(frame + 0x184) = 0xe30;  /* 0x101079e74 */
    *(uint64_t *)(frame + 0x178) = 0x101eba490;  /* 0x101079e78 */
    *(uint64_t *)(frame + 0x174) = 0xe30;  /* 0x101079e7c */
    *(uint64_t *)(frame + 0x168) = 0x101eba490;  /* 0x101079e80 */
    *(uint64_t *)(frame + 0x164) = 0xe30;  /* 0x101079e84 */
    *(uint64_t *)(frame + 0x158) = 0x101f33108;  /* 0x101079e90 */
    *(uint64_t *)(frame + 0x148) = 0x101eba490;  /* 0x101079e94 */
    *(uint64_t *)(frame + 0x144) = 0xe31;  /* 0x101079e98 */
    *(uint64_t *)(frame + 0x138) = 0x101eba490;  /* 0x101079e9c */
    *(uint64_t *)(frame + 0x134) = 0xe32;  /* 0x101079ea0 */
    *(uint64_t *)(frame + 0x128) = 0x101f33118;  /* 0x101079eac */
    *(uint64_t *)(frame + 0x118) = 0x101f33128;  /* 0x101079eb8 */
    *(uint64_t *)(frame + 0x108) = 0x101eba490;  /* 0x101079ebc */
    *(uint64_t *)(frame + 0x104) = 0xdfd;  /* 0x101079ec4 */
    *(uint64_t *)(frame + 0xf8) = 0x101eba490;  /* 0x101079ec8 */
    *(uint64_t *)(frame + 0xf4) = 0xe01;  /* 0x101079ed0 */
    *(uint64_t *)(frame + 0xe8) = 0x101eba490;  /* 0x101079ed4 */
    *(uint64_t *)(frame + 0xe4) = 0xe06;  /* 0x101079edc */
    *(uint64_t *)(frame + 0xd8) = 0x101eba490;  /* 0x101079ee0 */
    *(uint64_t *)(frame + 0xd4) = 0xe09;  /* 0x101079ee8 */
    *(uint64_t *)(frame + 0xc8) = 0x101eba490;  /* 0x101079eec */
    *(uint64_t *)(frame + 0xc4) = 0xe13;  /* 0x101079ef4 */
    *(uint64_t *)(frame + 0xb8) = 0x101eba490;  /* 0x101079ef8 */
    *(uint64_t *)(frame + 0xb4) = 0xe16;  /* 0x101079f00 */
    *(uint64_t *)(frame + 0xa8) = 0x101eba490;  /* 0x101079f04 */
    *(uint64_t *)(frame + 0xa4) = 0xe19;  /* 0x101079f0c */
    *(uint64_t *)(frame + 0x98) = 0x101eba490;  /* 0x101079f10 */
    *(uint64_t *)(frame + 0x94) = 0xe1c;  /* 0x101079f18 */
    *(uint64_t *)(frame + 0x88) = 0x101eba490;  /* 0x101079f1c */
    *(uint64_t *)(frame + 0x84) = 0xe1f;  /* 0x101079f24 */
    *(uint64_t *)(frame + 0x78) = 0x101eba490;  /* 0x101079f28 */
    *(uint64_t *)(frame + 0x74) = 0xe22;  /* 0x101079f30 */
    *(uint64_t *)(frame + 0x68) = 0x101eba490;  /* 0x101079f34 */
    *(uint64_t *)(frame + 0x64) = 0xe25;  /* 0x101079f3c */
    *(uint64_t *)(frame + 0x58) = 0x101eba490;  /* 0x101079f40 */
    *(uint64_t *)(frame + 0x54) = 0xe28;  /* 0x101079f48 */
    *(uint64_t *)(frame + 0x48) = 0x101eba490;  /* 0x101079f4c */
    *(uint64_t *)(frame + 0x44) = 0xe33;  /* 0x101079f54 */
    goto L_10107ab88;  /* dispatch[1] */  /* 0x101079f5c */
    *(uint64_t *)(frame + 0x154) = (0xe28 > x27 ? 1 : 0);  /* 0x101079f68 */
    if ((0xe28 > x27 ) goto L_10107a9a8;  /* 0x101079f7c */
    goto L_101079f80;  /* 0x101079f7c */
    /* 0x101079fb0: umull x8, w8, w9 */
    uint64_t v8_9fc8 = (0x9af117e0 & ~ (0xb8ffe37b & ~ 0x4f32861e) - (0x4f32861e & ~ 0xb8ffe37b) >> 0x3c) | ~ (0x9af117e0 | ~ (0xb8ffe37b & ~ 0x4f32861e) - (0x4f32861e & ~ 0xb8ffe37b) >> 0x3c);  /* 0x101079fc8 */
    *(uint64_t *)(frame + 0x354) = (v8_9fc8 != 0x4d6b2dcb ? 1 : 0);  /* 0x101079fdc */
    if ((v8_9fc8 != 0x4d6b2dcb ) goto L_10107a004;  /* 0x101079ffc */
    goto L_10107a004;  /* 0x101079ffc */
    goto L_10107a704;  /* 0x10107a000 */
L_10107a004:;
    uint64_t v8_a034 = (0x7c45f6f5 / 0xbcfb0c53 + 0x64077c2b) & 0xfc56e128 + (0x7c45f6f5 / 0xbcfb0c53 + 0x64077c2b) & 0xfc56e128 ^ 0xf42ffe2d - (0x7c45f6f5 / 0xbcfb0c53 + 0x64077c2b) & 0xfc56e128 & ~ 0xf42ffe2d;  /* 0x10107a034 */
    *(uint64_t *)(frame + 0x344) = (v8_a034 > 0x8ed3e13 ? 1 : 0);  /* 0x10107a048 */
    if ((v8_a034 > 0x8ed3e13 ) goto L_10107a05c;  /* 0x10107a058 */
    goto L_10107a004;  /* 0x10107a058 */
    *(uint64_t *)(frame + 0x334) = ((x23 + 0x1) == (*(uint64_t *)(frame + 0x8)) ? 1 : 0);  /* 0x10107a070 */
    if (((x23 + 0x1) == (*(uint64_t *)(frame + 0x8)) ) goto L_10107a9a8;  /* 0x10107a080 */
    goto L_10107a084;  /* 0x10107a080 */
    id r_a088 = objc_msgSend(*(uint64_t *)(frame + 0x18), a1);  /* 0x10107a088 */
    *(uint64_t *)(frame + 0x28) = 0;  /* 0x10107a08c */
    *(uint64_t *)(frame + 0x2e4) = ((x23 + 0x1) < r_a088 ? 1 : 0);  /* 0x10107a098 */
    if (((x23 + 0x1) < r_a088 ) goto L_10107a0ac;  /* 0x10107a0a8 */
    goto L_10107a2ac;  /* 0x10107a0a8 */
    id r_a0b8 = objc_msgSend(*(uint64_t *)(frame + 0x18), *(uint64_t *)(frame + 0x38));  /* 0x10107a0b8 */
    uint64_t t_a0c0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a0b8);  /* 0x10107a0c0 */
    uint64_t v8_a11c = (0xeacc7135 & ~ 0xffffffff41a8d46b - 0xeacc7135 + 0xffffffffab64a55e) + (0xf1008522 | ~ (0xeacc7135 & ~ 0xffffffff41a8d46b - 0xeacc7135 + 0xffffffffab64a55e));  /* 0x10107a11c */
    *(uint64_t *)(frame + 0x2d4) = ((v8_a11c + 0x1) > 0x2df4d7e0 ? 1 : 0);  /* 0x10107a134 */
    /* 0x10107a160: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2c4) = ((0xd1abf466 / 0x35c700) | 0x1e6ebd74 >> 0x3d != 0x36b6c6c1 ? 1 : 0);  /* 0x10107a178 */
    if (((0xd1abf466 / 0x35c700) | 0x1e6ebd74 >> 0x3d != 0x36b6c6c1 ) goto L_10107a18c;  /* 0x10107a188 */
    goto L_10107a138;  /* 0x10107a188 */
    id r_a194 = objc_msgSend(t_a0c0, *(uint64_t *)(frame + 0x30));  /* 0x10107a194 */
    *(uint64_t *)(frame + 0x28) = r_a194;  /* 0x10107a198 */
    uint64_t v8_a20c = (0x493629c2 & ~ 0x1047be36127e5272) << 0x1 - 0x493629c2 - 0x1047be365b487bb0 - 0xf2ab6acc - 0x1 & 0x7729ffae & ~ (0x493629c2 & ~ 0x1047be36127e5272) << 0x1 - 0x493629c2 - 0x1047be365b487bb0 - 0xf2ab6acc & ~ 0x7729ffae;  /* 0x10107a20c */
    *(uint64_t *)(frame + 0x2b4) = (v8_a20c != 0xd26fb700 ? 1 : 0);  /* 0x10107a220 */
    if ((v8_a20c != 0xd26fb700 ) goto L_10107a244;  /* 0x10107a238 */
    goto L_10107a23c;  /* 0x10107a238 */
    _objc_release(t_a0c0);  /* 0x10107a240 */
    _objc_release(t_a0c0);  /* 0x10107a294 */
    *(uint64_t *)(frame + 0x2a4) = ((0xffffffffb066b62f & a0) | (0xffffffff8f9949d0 & ~ a0) | ~ 0x3e8571dc < 0xc2b56357 ? 1 : 0);  /* 0x10107a298 */
    if (((0xffffffffb066b62f & a0) | (0xffffffff8f9949d0 & ~ a0) | ~ 0x3e8571dc < 0xc2b56357 ) goto L_10107a244;  /* 0x10107a2a8 */
    goto L_10107a2ac;  /* 0x10107a2a8 */
    *(uint64_t *)(frame + 0x284) = 0x1;  /* 0x10107a2b0 */
    *(uint64_t *)(frame + 0x274) = ((w24 - (w24 & ~ (0x9fc930a6 ^ w24)) + 0x9fc930a6) < 0x280254b5 ? 1 : 0);  /* 0x10107a2f4 */
    if (((w24 - (w24 & ~ (0x9fc930a6 ^ w24)) + 0x9fc930a6) < 0x280254b5 ) goto L_10107a2b4;  /* 0x10107a304 */
    goto L_10107a308;  /* 0x10107a304 */
    id r_a310 = objc_msgSend(*(uint64_t *)(frame + 0x10), *(uint64_t *)(frame + 0x20));  /* 0x10107a310 */
    uint64_t v8_a348 = (0x3fa1a735 & ~ (0x99d933a9 | ~ (0x80c5d216 | ~ 0x2750f7c6))) | (0x99d933a9 | ~ (0x80c5d216 | ~ 0x2750f7c6)) & ~ 0x3fa1a735;  /* 0x10107a348 */
    *(uint64_t *)(frame + 0x264) = ((v8_a348 + 0xc98bd647) < 0xa03b7443 ? 1 : 0);  /* 0x10107a368 */
    if (((v8_a348 + 0xc98bd647) < 0xa03b7443 ) goto L_10107a37c;  /* 0x10107a378 */
    goto L_10107a37c;  /* 0x10107a378 */
    *(uint64_t *)(frame + 0x254) = ((0x4f917c70dc6e7a0 & ~ 0xe880bb49) ^ 0x200800 | 0x25cf357f > 0x155aaa7d ? 1 : 0);  /* 0x10107a3d4 */
    if (((0x4f917c70dc6e7a0 & ~ 0xe880bb49) ^ 0x200800 | 0x25cf357f > 0x155aaa7d ) goto L_10107a3e8;  /* 0x10107a3e4 */
    goto L_10107a37c;  /* 0x10107a3e4 */
    *(uint64_t *)(frame + 0x244) = ((x23 + 0x1) < r_a310 ? 1 : 0);  /* 0x10107a3f4 */
    if (((x23 + 0x1) < r_a310 ) goto L_10107a408;  /* 0x10107a404 */
    goto L_10107a6ac;  /* 0x10107a404 */
    *(uint64_t *)(frame + 0x234) = ((0x23025280 & ~ (0x238b5280 & ~ 0xab025790)) > 0x7dce402f ? 1 : 0);  /* 0x10107a460 */
    *(uint64_t *)(frame + 0x224) = ((0x14084340 & ~ (0x10ea6d04e | ~ 0x40ce6a24)) | 0xe0e620ae < 0x68deed32 ? 1 : 0);  /* 0x10107a4b0 */
    if (((0x14084340 & ~ (0x10ea6d04e | ~ 0x40ce6a24)) | 0xe0e620ae < 0x68deed32 ) goto L_10107a46c;  /* 0x10107a4c0 */
    goto L_10107a4c4;  /* 0x10107a4c0 */
    id r_a4d0 = objc_msgSend(*(uint64_t *)(frame + 0x10), *(uint64_t *)(frame + 0x38));  /* 0x10107a4d0 */
    uint64_t t_a4d8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a4d0);  /* 0x10107a4d8 */
    *(uint64_t *)(frame + 0x214) = 0x0;  /* 0x10107a538 */
    *(uint64_t *)(frame + 0x204) = ((w26 - 0xe1c9976f) - 0x4466c820 + w26 * 0xd6d9b23b | ~ a1 * 0xe4553c2e != 0x918af2ef ? 1 : 0);  /* 0x10107a58c */
    if (((w26 - 0xe1c9976f) - 0x4466c820 + w26 * 0xd6d9b23b | ~ a1 * 0xe4553c2e != 0x918af2ef ) goto L_10107a5a0;  /* 0x10107a59c */
    goto L_10107a53c;  /* 0x10107a59c */
    id r_a5a8 = objc_msgSend(t_a4d8, *(uint64_t *)(frame + 0x30));  /* 0x10107a5a8 */
    uint64_t v8_a5f0 = (0x5fd8688e / 0xad1d2f02) & 0x827731a5 + 0xbc1b02f2 & ~ 0x4cebda0b << 0x1 - (0x5fd8688e / 0xad1d2f02) & 0x827731a5 + 0xbc1b02f2 ^ 0x4cebda0b;  /* 0x10107a5f0 */
    *(uint64_t *)(frame + 0x1f4) = (v8_a5f0 != 0xa4b597df ? 1 : 0);  /* 0x10107a604 */
    if ((v8_a5f0 != 0xa4b597df ) goto L_10107a620;  /* 0x10107a614 */
    goto L_10107a618;  /* 0x10107a614 */
    _objc_release(t_a4d8);  /* 0x10107a61c */
    uint64_t v25_a684 = ((0x442aa7a8 & ~ 0x88184234) & ~ (0x88184234 & ~ 0x442aa7a8) | ~ 0x7d6916a5 + 0xa7d50f14 - 0xbcb02b02 - 0xa7d50f14 > 0xef09fa55 ? 1 : 0);  /* 0x10107a684 */
    _objc_release(t_a4d8);  /* 0x10107a68c */
    *(uint64_t *)(frame + 0x1e4) = v25_a684;  /* 0x10107a690 */
    goto *(dispatch_101f330c8[v25_a684]);  /* table 101f330c8, 64 entries; first: 0x10107a6ac, 0x10107a618, 0x10107a704, 0x10107a000, 0x10107a77c, 0x10107a000 ... */  /* 0x10107a6a8 */
    *(uint64_t *)(frame + 0x1c4) = 0x0;  /* 0x10107a6e8 */
    goto L_10107a704;  /* dispatch[0] */  /* 0x10107a700 */
L_10107a704:;
    *(uint64_t *)(frame + 0x1b4) = 0x1;  /* 0x10107a768 */
    goto L_10107a000;  /* dispatch[1] */  /* 0x10107a778 */
    *(uint64_t *)(frame + 0x1a4) = (r_a194 < r_a5a8 ? 1 : 0);  /* 0x10107a788 */
    if ((r_a194 < r_a5a8 ) goto L_10107a9a8;  /* 0x10107a79c */
    goto L_101079f60;  /* 0x10107a79c */
    goto L_10107a7b4;  /* 0x10107a7a8 */
L_10107a7ac:;
L_10107a7b4:;
    _objc_release(r_a5a8);  /* 0x10107a7b4 */
    goto L_10107a7c4;  /* 0x10107a7b8 */
L_10107a7bc:;
L_10107a7c0:;
L_10107a7c4:;
    _objc_release(*(uint64_t *)(frame + 0x10));  /* 0x10107a7c8 */
L_10107a7cc:;
    _objc_release(*(uint64_t *)(frame + 0x18));  /* 0x10107a7d0 */
L_10107a7d4:;
    /* 0x10107a7f8: umull x8, w8, w9 */
    uint64_t v8_a810 = (0x716f7a86 & ~ (0xb928b494 & ~ 0x26db73f6) | (0x26db73f6 & ~ 0xb928b494) >> 0x3c) | (0xb928b494 & ~ 0x26db73f6) | (0x26db73f6 & ~ 0xb928b494) >> 0x3c & ~ 0x716f7a86;  /* 0x10107a810 */
    *(uint64_t *)(frame + 0x124) = (v8_a810 != 0xac9bb664 ? 1 : 0);  /* 0x10107a824 */
    if ((v8_a810 != 0xac9bb664 ) goto L_10107a850;  /* 0x10107a838 */
    goto L_10107a848;  /* 0x10107a838 */
    goto L_10107a7c0;  /* 0x10107a83c */
L_10107a840:;
    goto L_10107a7d4;  /* 0x10107a844 */
L_10107a848:;
    _objc_release(0x8c59a5a0);  /* 0x10107a84c */
    _objc_release(0x8c59a5a0);  /* 0x10107a88c */
    *(uint64_t *)(frame + 0x114) = 0x0;  /* 0x10107a890 */
    goto L_10107a848;  /* dispatch[0] */  /* 0x10107a8a0 */
    uint64_t t_a8a8 = (uint64_t)__Unwind_Resume(0, *(uint64_t *)(frame + 0x30), x23 + 0x1);  /* 0x10107a8a8 */
    *(uint64_t *)(frame + 0x20) = @selector(count);  /* 0x10107a8b8 */
    id r_a8bc = [*(uint64_t *)(frame + 0x18) count:x23 + 0x1];  /* 0x10107a8bc */
    id r_a8cc = [*(uint64_t *)(frame + 0x10) count:x23 + 0x1];  /* 0x10107a8cc */
    *(uint64_t *)(frame + 0x8) = (r_a8bc > r_a8cc ? r_a8bc : r_a8cc);  /* 0x10107a8dc */
    *(uint64_t *)(frame + 0x394) = ((r_a8bc > r_a8cc ? r_a8bc : r_a8cc) == 0x0 ? 1 : 0);  /* 0x10107a8e8 */
    if (((r_a8bc > r_a8cc ? r_a8bc : r_a8cc) == 0x0 ) goto L_10107a9a8;  /* 0x10107a8f8 */
    goto L_10107a8fc;  /* 0x10107a8f8 */
    *(uint64_t *)(frame + 0x384) = 0x1;  /* 0x10107a994 */
    goto L_10107aa90;  /* dispatch[1] */  /* 0x10107a9a4 */
    _objc_release(*(uint64_t *)(frame + 0x10));  /* 0x10107a9ac */
    _objc_release(*(uint64_t *)(frame + 0x18));  /* 0x10107a9b4 */
    _objc_release(*(uint64_t *)(frame + 0x0));  /* 0x10107a9bc */
    return 0x0;  /* 0x10107a9e0 */
    goto L_10107a7c0;  /* 0x10107a9e4 */
L_10107a9e8:;
    uint64_t t_a9f0 = sub_1013b5cec(0x8476846e, @selector(count), x23 + 0x1, a3, a4, a5);  /* 0x10107a9f0 */
    uint64_t t_a9f8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_a9f0);  /* 0x10107a9f8 */
    *(uint64_t *)(frame + 0x408) = t_a9f8;  /* 0x10107a9fc */
    uint64_t t_aa04 = sub_1013b5cec(0x8c59a5a0, @selector(count), x23 + 0x1, a3, a4, a5);  /* 0x10107aa04 */
    uint64_t t_aa0c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_aa04);  /* 0x10107aa0c */
    *(uint64_t *)(frame + 0x400) = t_aa0c;  /* 0x10107aa10 */
    *(uint64_t *)(frame + 0x3b4) = ((0x5fd2fefb & ~ 0x5642dee9) & 0xa163b93c != 0xc59997cb ? 1 : 0);  /* 0x10107aa74 */
    if (((0x5fd2fefb & ~ 0x5642dee9) & 0xa163b93c != 0xc59997cb ) goto L_10107ab20;  /* 0x10107aa84 */
    goto L_10107ab20;  /* 0x10107aa84 */
    goto L_10107a7cc;  /* 0x10107aa8c */
L_10107aa90:;
    uint64_t v10_aaac = (dispatch_table_101f32f58[((0x5fd2fefb & ~ 0x5642dee9) & 0xa163b93c != 0xc59997cb ? 1 : 0)]) & ~ 0x2013c7ec | (0x2013c7ec & ~ (dispatch_table_101f32f58[((0x5fd2fefb & ~ 0x5642dee9) & 0xa163b93c != 0xc59997cb ? 1 : 0)]));  /* 0x10107aaac */
    uint64_t v11_aab8 = (dispatch_table_101f32f58[((0x5fd2fefb & ~ 0x5642dee9) & 0xa163b93c != 0xc59997cb ? 1 : 0)]) & ~ 0xd7fca7e9 | (0xd7fca7e9 & ~ (dispatch_table_101f32f58[((0x5fd2fefb & ~ 0x5642dee9) & 0xa163b93c != 0xc59997cb ? 1 : 0)]));  /* 0x10107aab8 */
    uint64_t v10_aaf0 = ((v10_aaac ^ v11_aab8) & ~ 0x8cd05923 - (0x8cd05923 & ~ (v10_aaac ^ v11_aab8)) | 0x26285000 & 0x6e2853e2 < 0x28030bff ? 1 : 0);  /* 0x10107aaf0 */
    *(uint64_t *)(frame + 0x428) = @selector(objectAtIndexedSubscript:);  /* 0x10107aafc */
    *(uint64_t *)(frame + 0x374) = v10_aaf0;  /* 0x10107ab00 */
    *(uint64_t *)(frame + 0x420) = @selector(integerValue);  /* 0x10107ab14 */
    goto *(dispatch_101f32f98[v10_aaf0]);  /* table 101f32f98, 64 entries; first: 0x10107a084, 0x10107aa90, 0x10107a004, 0x10107a004, 0x10107a004, 0x10107a05c ... */  /* 0x10107ab1c */
    /* 0x10107ab34: eon w9, w9, w10 */
    *(uint64_t *)(frame + 0x3a4) = ((0xfefd5933 & ~ (0xc6f27eea & ~ 0x8cd05923)) + 0x30c0ecdf | 0x6fda4807 == 0x12e57436 ? 1 : 0);  /* 0x10107ab6c */
    if (((0xfefd5933 & ~ (0xc6f27eea & ~ 0x8cd05923)) + 0x30c0ecdf | 0x6fda4807 == 0x12e57436 ) goto L_10107ab20;  /* 0x10107ab7c */
    goto L_10107a8ac;  /* 0x10107ab7c */
    _objc_retain(0x8c59a5a0);  /* 0x10107ab84 */
    _objc_retain(0x8c59a5a0);  /* 0x10107abd8 */
    *(uint64_t *)(frame + 0x3c4) = ((0x6c8c7e69 & ~ 0x38c2ce99 - 0xc0db2f59) madd 0xb03d07c6 | 0xe382efcb < 0x2820cafd ? 1 : 0);  /* 0x10107abdc */
    if (((0x6c8c7e69 & ~ 0x38c2ce99 - 0xc0db2f59) madd 0xb03d07c6 | 0xe382efcb < 0x2820cafd ) goto L_10107ab80;  /* 0x10107abec */
    goto L_10107a9e8;  /* 0x10107abec */
}
