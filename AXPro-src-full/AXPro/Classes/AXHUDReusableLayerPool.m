// AXHUDReusableLayerPool - implementation (9 methods, every body lifted)
#import "AXHUDReusableLayerPool.h"

@implementation AXHUDReusableLayerPool

- (id)init
{
    uint8_t frame[0x140];
    uint64_t r_9fa8;
    uint64_t r_a15c;
    uint64_t t_a070;
    uint64_t t_a164;
    uint64_t v12_a038;
    uint64_t v12_a124;
    uint64_t v14_a02c;
    uint64_t v8_a1d8;
L_101419f04:;
    *(uint64_t *)(frame + 0x84) = 0x101fc4588;  /* 0x101419f2c */
    *(uint64_t *)(frame + 0x6c) = self;  /* 0x101419f38 */
    *(uint64_t *)(frame + 0x74) = [AXHUDReusableLayerPool class];  /* 0x101419f38 */
    *(uint64_t *)(frame + 0x64) = 0x101fc4598;  /* 0x101419f4c */
    *(uint64_t *)(frame + 0x54) = 0x101fc45a8;  /* 0x101419f58 */
    *(uint64_t *)(frame + 0x44) = 0x101fc45b8;  /* 0x101419f64 */
    *(uint64_t *)(frame + 0x34) = 0x101fc45c8;  /* 0x101419f70 */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x101419f7c */
    *(uint64_t *)(frame + 0x20) = 0x2a;  /* 0x101419f84 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x101419f88 */
    *(uint64_t *)(frame + 0x10) = 0x24;  /* 0x101419f90 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x101419f94 */
    *(uint64_t *)(frame + 0x0) = 0x27;  /* 0x101419f9c */
    id r_9fa8 = [frame + 0x6c init:init];  /* 0x101419fa8 */
    *(uint64_t *)(frame + 0x80) = (r_9fa8 == 0x0 ? 1 : 0);  /* 0x101419fb8 */
    if ((r_9fa8 == 0x0 ) goto L_10141a074;  /* 0x101419fc8 */
    goto L_101419fcc;  /* 0x101419fc8 */
    uint64_t v14_a02c = (0xe635ec07 / 0xcd25bf8) ^ 0x31400082 | 0xc49aaa55 | ~ 0xfccc886b * (0xe635ec07 / 0xcd25bf8) ^ 0x31400082 | 0xc49aaa55 & ~ 0xfccc886b;  /* 0x10141a02c */
    uint64_t v12_a038 = (0xe635ec07 / 0xcd25bf8) ^ 0x31400082 | 0xc49aaa55 | 0xfccc886b madd (0xe635ec07 / 0xcd25bf8) ^ 0x31400082 | 0xc49aaa55 & 0xfccc886b;  /* 0x10141a038 */
    *(uint64_t *)(frame + 0x60) = (v12_a038 < 0xe9adfc3a ? 1 : 0);  /* 0x10141a04c */
    if ((v12_a038 < 0xe9adfc3a ) goto L_10141a0f8;  /* 0x10141a05c */
    goto L_10141a0f8;  /* 0x10141a05c */
    _objc_release(r_9fa8);  /* 0x10141a068 */
    uint64_t t_a070 = (uint64_t)__Unwind_Resume(r_9fa8, @selector(init), init);  /* 0x10141a070 */
    return r_9fa8;  /* 0x10141a08c */
    _objc_release(*(uint64_t *)(r_9fa8 + 0x20));  /* 0x10141a098 */
    _objc_release(*(uint64_t *)(r_9fa8 + 0x20));  /* 0x10141a0e0 */
    *(uint64_t *)(frame + 0x100) = ((w21 - w22) - 0x2050821 == 0xec0f9d31 ? 1 : 0);  /* 0x10141a0e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + ((w21 - w22) - 0x2050821 == 0xec0f9d31 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10141a0f4 */
    uint64_t v12_a124 = 0xfffffffeb834dae6 | ~ (*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + ((w21 - w22) - 0x2050821 == 0xec0f9d31 ? 1 : 0))) + 0xa1524a43;  /* 0x10141a124 */
    *(uint64_t *)(frame + 0x120) = (v12_a124 > 0xbb91dd61 ? 1 : 0);  /* 0x10141a140 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + (v12_a124 > 0xbb91dd61 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10141a150 */
    id r_a15c = [0x4008000000000226 array:init];  /* 0x10141a15c */
    uint64_t t_a164 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a15c);  /* 0x10141a164 */
    uint64_t v8_a1d8 = (0x1ba2fbe & ~ 0x2480b555) | (0x2480b555 & ~ 0x1ba2fbe) ^ 0x102571cf | ~ (0x2480b555 | ~ 0xd19f5e71) * 0x284a8274 | 0x696923d8;  /* 0x10141a1d8 */
    *(uint64_t *)(frame + 0x110) = (v8_a1d8 > 0x58a32d6f ? 1 : 0);  /* 0x10141a1ec */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x114)) + (v8_a1d8 > 0x58a32d6f ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10141a1fc */
}

- (id)dequeueLayerOfClass:(Class)dequeueLayerOfClass hostLayer:(id)hostLayer time:(double)time
{
    uint8_t frame[0x6b0];
    uint64_t r_ac60;
    uint64_t r_ac98;
    uint64_t r_ae14;
    uint64_t r_aff4;
    uint64_t r_b00c;
    uint64_t r_b0e8;
    uint64_t r_b288;
    uint64_t r_b358;
    uint64_t r_b414;
    uint64_t t_a854;
    uint64_t t_a988;
    uint64_t t_aca0;
    uint64_t t_ad4c;
    uint64_t t_ae1c;
    uint64_t t_affc;
    uint64_t t_b0f0;
    uint64_t t_b290;
    uint64_t v10_b480;
    uint64_t v10_b544;
    uint64_t v11_a74c;
    uint64_t v11_af60;
    uint64_t v11_b04c;
    uint64_t v11_b24c;
    uint64_t v11_b3a0;
    uint64_t v11_b3ec;
    uint64_t v13_ab78;
    uint64_t v14_ad18;
    uint64_t v14_ad28;
    uint64_t v14_afbc;
    uint64_t v14_afc8;
    uint64_t v15_a684;
    uint64_t v15_a718;
    uint64_t v15_abec;
    uint64_t v16_a820;
    uint64_t v1_b6e8;
    uint64_t v8_aa10;
    uint64_t v8_ac2c;
    uint64_t v8_aeb0;
    uint64_t v8_aec0;
    uint64_t v8_b208;
    uint64_t v8_b4dc;
    uint64_t v8_b638;
    uint64_t v8_b684;
    uint64_t v8_b6e0;
    uint64_t v8_b72c;
    uint64_t v9_a650;
    uint64_t v9_a690;
    uint64_t v9_a6f0;
    uint64_t v9_ad98;
    uint64_t v9_af6c;
    uint64_t v9_b058;
L_10141a200:;
    /* 0x10141a22c: fmov d8, d0 */
    *(uint64_t *)(frame + 0x444) = 0x101fc45d8;  /* 0x10141a244 */
    *(uint64_t *)(frame + 0x440) = ((0x50835639 & ~ 0xd4b66aea - 0xd4b8930c) madd 0x8a7d4dc6 > 0x6abe86f6 ? 1 : 0);  /* 0x10141a28c */
    *(uint64_t *)(frame + 0x434) = 0x101fc45e8;  /* 0x10141a2a4 */
    *(uint64_t *)(frame + 0x424) = 0x101fc45f8;  /* 0x10141a2a8 */
    *(uint64_t *)(frame + 0x414) = 0x101fc4608;  /* 0x10141a2bc */
    *(uint64_t *)(frame + 0x404) = 0x101fc4618;  /* 0x10141a2c0 */
    *(uint64_t *)(frame + 0x3f4) = 0x101fc4628;  /* 0x10141a2d4 */
    *(uint64_t *)(frame + 0x3e4) = 0x101fc4638;  /* 0x10141a2d8 */
    *(uint64_t *)(frame + 0x3d4) = 0x101fc4648;  /* 0x10141a2ec */
    *(uint64_t *)(frame + 0x3c4) = 0x101fc4658;  /* 0x10141a2f0 */
    *(uint64_t *)(frame + 0x3b4) = 0x101fc4668;  /* 0x10141a304 */
    *(uint64_t *)(frame + 0x3a4) = 0x101fc4678;  /* 0x10141a308 */
    *(uint64_t *)(frame + 0x394) = 0x101fb7d20;  /* 0x10141a314 */
    *(uint64_t *)(frame + 0x390) = 0x69;  /* 0x10141a31c */
    *(uint64_t *)(frame + 0x384) = 0x101fb7d20;  /* 0x10141a320 */
    *(uint64_t *)(frame + 0x380) = 0x70;  /* 0x10141a328 */
    *(uint64_t *)(frame + 0x374) = 0x101fb7d20;  /* 0x10141a32c */
    *(uint64_t *)(frame + 0x370) = 0x70;  /* 0x10141a330 */
    *(uint64_t *)(frame + 0x364) = 0x101fb7d20;  /* 0x10141a334 */
    *(uint64_t *)(frame + 0x360) = 0x70;  /* 0x10141a338 */
    *(uint64_t *)(frame + 0x354) = 0x101fc4688;  /* 0x10141a34c */
    *(uint64_t *)(frame + 0x344) = 0x101fc4698;  /* 0x10141a350 */
    *(uint64_t *)(frame + 0x334) = 0x101fc46a8;  /* 0x10141a364 */
    *(uint64_t *)(frame + 0x324) = 0x101fc46b8;  /* 0x10141a368 */
    *(uint64_t *)(frame + 0x314) = 0x101fc46c8;  /* 0x10141a37c */
    *(uint64_t *)(frame + 0x304) = 0x101fc46d8;  /* 0x10141a380 */
    *(uint64_t *)(frame + 0x2f4) = 0x101fc46e8;  /* 0x10141a38c */
    *(uint64_t *)(frame + 0x2e4) = 0x101fb7d20;  /* 0x10141a390 */
    *(uint64_t *)(frame + 0x2d4) = 0x101fc46f8;  /* 0x10141a3a0 */
    *(uint64_t *)(frame + 0x2c4) = 0x101fc4708;  /* 0x10141a3ac */
    *(uint64_t *)(frame + 0x2b4) = 0x101fc4718;  /* 0x10141a3b8 */
    *(uint64_t *)(frame + 0x2a4) = 0x101fc4728;  /* 0x10141a3c4 */
    *(uint64_t *)(frame + 0x294) = 0x101fc4738;  /* 0x10141a3d0 */
    *(uint64_t *)(frame + 0x284) = 0x101fc4748;  /* 0x10141a3dc */
    *(uint64_t *)(frame + 0x274) = 0x101fc4758;  /* 0x10141a3e8 */
    *(uint64_t *)(frame + 0x264) = 0x101fc4768;  /* 0x10141a3f4 */
    *(uint64_t *)(frame + 0x254) = 0x101fc4778;  /* 0x10141a400 */
    *(uint64_t *)(frame + 0x2e0) = 0x65;  /* 0x10141a40c */
    *(uint64_t *)(frame + 0x244) = 0x101fc4788;  /* 0x10141a410 */
    *(uint64_t *)(frame + 0x230) = 0x5b;  /* 0x10141a418 */
    *(uint64_t *)(frame + 0x224) = 0x101fc4798;  /* 0x10141a424 */
    *(uint64_t *)(frame + 0x214) = 0x101fc47a8;  /* 0x10141a430 */
    *(uint64_t *)(frame + 0x204) = 0x101fc47b8;  /* 0x10141a43c */
    *(uint64_t *)(frame + 0x1f4) = 0x101fc47c8;  /* 0x10141a448 */
    *(uint64_t *)(frame + 0x1e4) = 0x101fc47d8;  /* 0x10141a454 */
    *(uint64_t *)(frame + 0x1d4) = 0x101fc47e8;  /* 0x10141a460 */
    *(uint64_t *)(frame + 0x1c4) = 0x101fc47f8;  /* 0x10141a46c */
    *(uint64_t *)(frame + 0x1b4) = 0x101fc4808;  /* 0x10141a478 */
    *(uint64_t *)(frame + 0x234) = 0x101fb7d20;  /* 0x10141a484 */
    *(uint64_t *)(frame + 0x1a4) = 0x101fc4818;  /* 0x10141a488 */
    *(uint64_t *)(frame + 0x194) = 0x101fb7d20;  /* 0x10141a48c */
    *(uint64_t *)(frame + 0x190) = 0x65;  /* 0x10141a490 */
    *(uint64_t *)(frame + 0x184) = 0x101fc4828;  /* 0x10141a49c */
    *(uint64_t *)(frame + 0x174) = 0x101fc4838;  /* 0x10141a4a8 */
    *(uint64_t *)(frame + 0x164) = 0x101fb7d20;  /* 0x10141a4ac */
    *(uint64_t *)(frame + 0x160) = 0x70;  /* 0x10141a4b0 */
    *(uint64_t *)(frame + 0x154) = 0x101fc4848;  /* 0x10141a4bc */
    *(uint64_t *)(frame + 0x144) = 0x101fc4858;  /* 0x10141a4c8 */
    *(uint64_t *)(frame + 0x134) = 0x101fc4868;  /* 0x10141a4d4 */
    *(uint64_t *)(frame + 0x124) = 0x101fc4878;  /* 0x10141a4e0 */
    *(uint64_t *)(frame + 0x114) = 0x101fb7d20;  /* 0x10141a4e4 */
    *(uint64_t *)(frame + 0x110) = 0x2d;  /* 0x10141a4ec */
    *(uint64_t *)(frame + 0x104) = 0x101fb7d20;  /* 0x10141a4f0 */
    *(uint64_t *)(frame + 0x100) = 0x30;  /* 0x10141a4f8 */
    *(uint64_t *)(frame + 0xf4) = 0x101fb7d20;  /* 0x10141a4fc */
    *(uint64_t *)(frame + 0xf0) = 0x33;  /* 0x10141a504 */
    *(uint64_t *)(frame + 0xe4) = 0x101fb7d20;  /* 0x10141a508 */
    *(uint64_t *)(frame + 0xe0) = 0x37;  /* 0x10141a510 */
    *(uint64_t *)(frame + 0xd4) = 0x101fb7d20;  /* 0x10141a514 */
    *(uint64_t *)(frame + 0xd0) = 0x3b;  /* 0x10141a51c */
    *(uint64_t *)(frame + 0xc4) = 0x101fb7d20;  /* 0x10141a520 */
    *(uint64_t *)(frame + 0xc0) = 0x43;  /* 0x10141a528 */
    *(uint64_t *)(frame + 0xb4) = 0x101fb7d20;  /* 0x10141a52c */
    *(uint64_t *)(frame + 0xb0) = 0x46;  /* 0x10141a534 */
    *(uint64_t *)(frame + 0xa4) = 0x101fb7d20;  /* 0x10141a538 */
    *(uint64_t *)(frame + 0xa0) = 0x4a;  /* 0x10141a540 */
    *(uint64_t *)(frame + 0x94) = 0x101fb7d20;  /* 0x10141a544 */
    *(uint64_t *)(frame + 0x90) = 0x4f;  /* 0x10141a54c */
    *(uint64_t *)(frame + 0x84) = 0x101fb7d20;  /* 0x10141a550 */
    *(uint64_t *)(frame + 0x80) = 0x53;  /* 0x10141a558 */
    *(uint64_t *)(frame + 0x74) = 0x101fb7d20;  /* 0x10141a55c */
    *(uint64_t *)(frame + 0x70) = 0x56;  /* 0x10141a564 */
    *(uint64_t *)(frame + 0x64) = 0x101fb7d20;  /* 0x10141a568 */
    *(uint64_t *)(frame + 0x60) = 0x59;  /* 0x10141a570 */
    *(uint64_t *)(frame + 0x54) = 0x101fb7d20;  /* 0x10141a574 */
    *(uint64_t *)(frame + 0x50) = 0x5c;  /* 0x10141a57c */
    *(uint64_t *)(frame + 0x44) = 0x101fb7d20;  /* 0x10141a580 */
    *(uint64_t *)(frame + 0x40) = 0x5f;  /* 0x10141a588 */
    *(uint64_t *)(frame + 0x34) = 0x101fb7d20;  /* 0x10141a58c */
    *(uint64_t *)(frame + 0x30) = 0x63;  /* 0x10141a594 */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x10141a598 */
    *(uint64_t *)(frame + 0x20) = 0x66;  /* 0x10141a5a0 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x10141a5a4 */
    *(uint64_t *)(frame + 0x10) = 0x6b;  /* 0x10141a5ac */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x10141a5b0 */
    *(uint64_t *)(frame + 0x0) = 0x6e;  /* 0x10141a5b8 */
    if (((0x50835639 & ~ 0xd4b66aea - 0xd4b8930c) madd 0x8a7d4dc6 > 0x6abe86f6 ) goto L_10141b4b4;  /* 0x10141a5c0 */
    goto L_10141b4ac;  /* 0x10141a5c0 */
    *(uint64_t *)(frame + 0x2d0) = ((dequeueLayerOfClass - 0x6b) >> 0x3 + 0x1 >> 0x3d != 0x0 ? 1 : 0);  /* 0x10141a5e4 */
    if (((dequeueLayerOfClass - 0x6b) >> 0x3 + 0x1 >> 0x3d != 0x0 ) goto L_10141a8b4;  /* 0x10141a5f8 */
    goto L_10141a5fc;  /* 0x10141a5f8 */
    uint64_t v9_a650 = (0xa07ef6e6 & ~ 0x73ab4027) | (0x73ab4027 & ~ 0xa07ef6e6) ^ (0xa07ef6e6 & ~ 0x45ef1077) | (0x45ef1077 & ~ 0xa07ef6e6) | ~ (0x73ab4027 | ~ 0x45ef1077);  /* 0x10141a650 */
    uint64_t v15_a684 = (v9_a650 | 0x56643408) + (v9_a650 | 0x56643408) & 0x75cf9202 - 0x75cf9202 & ~ 0xc0a093e1 * (0xc0a093e1 & ~ (v9_a650 | 0x56643408) + (v9_a650 | 0x56643408) & 0x75cf9202 - 0x75cf9202);  /* 0x10141a684 */
    uint64_t v9_a690 = (v9_a650 | 0x56643408) + (v9_a650 | 0x56643408) & 0x75cf9202 - 0x75cf9202 | 0xc0a093e1 madd (v9_a650 | 0x56643408) + (v9_a650 | 0x56643408) & 0x75cf9202 - 0x75cf9202 & 0xc0a093e1;  /* 0x10141a690 */
    *(uint64_t *)(frame + 0x2a0) = (v9_a690 > 0xfbc755c7 ? 1 : 0);  /* 0x10141a6a4 */
    if ((v9_a690 > 0xfbc755c7 ) goto L_10141a6b8;  /* 0x10141a6b4 */
    goto L_10141a6b8;  /* 0x10141a6b4 */
    uint64_t v9_a6f0 = (0x67fea907 / 0x59284de5) | 0x9ff04cab + 0xd17f6091 & 0xff7e6baf | ~ (0x67fea907 / 0x59284de5) | 0x9ff04cab + 0xd17f6091 | ~ 0xff7e6baf;  /* 0x10141a6f0 */
    uint64_t v15_a718 = ((dequeueLayerOfClass - 0xcabbdb8ba7289b42) + 0x354424755ad3acf6 >> 0x2 > (dequeueLayerOfClass - 0x6b) >> 0x3 + 0x1 ? (dequeueLayerOfClass - 0xcabbdb8ba7289b42) + 0x354424755ad3acf6 >> 0x2 : (dequeueLayerOfClass - 0x6b) >> 0x3 + 0x1);  /* 0x10141a718 */
    *(uint64_t *)(frame + 0x290) = (v9_a6f0 != 0xcd276a5d ? 1 : 0);  /* 0x10141a72c */
    if ((v9_a6f0 != 0xcd276a5d ) goto L_10141a740;  /* 0x10141a73c */
    goto L_10141a6b8;  /* 0x10141a73c */
    uint64_t v11_a74c = (((dequeueLayerOfClass - 0xcabbdb8ba7289b42) + 0x354424755ad3acf6 < 0x7ffffffffffffff8 ? v15_a718 : 0x1fffffffffffffff) == 0x0 ? 1 : 0);  /* 0x10141a74c */
    *(uint64_t *)(frame + 0x280) = v11_a74c;  /* 0x10141a750 */
    goto *(dispatch_101fc4748[v11_a74c]);  /* table 101fc4748, 64 entries; first: 0x10141a764, 0x10141b140, 0x10141a7f8, 0x10141a7f8, 0x10141a850, 0x10141a7f8 ... */  /* 0x10141a760 */
    *(uint64_t *)(frame + 0x270) = 0x1;  /* 0x10141a7e4 */
    uint64_t v16_a820 = (0x6e5997d8 & ~ 0x29e25323 - 0x6e5997d8 + 0x47bbc4fb) | ~ 0x31d9d211 & ~ (0x6e5997d8 & ~ 0x29e25323 - 0x6e5997d8 + 0x47bbc4fb) & 0x31d9d211;  /* 0x10141a820 */
    *(uint64_t *)(frame + 0x260) = ((v16_a820 + 0x7f5eaa4d) - 0xd3a6319f - 0x7f5eaa4d < 0x3f8b0116 ? 1 : 0);  /* 0x10141a83c */
    if (((v16_a820 + 0x7f5eaa4d) - 0xd3a6319f - 0x7f5eaa4d < 0x3f8b0116 ) goto L_10141a7f8;  /* 0x10141a84c */
    goto L_10141a850;  /* 0x10141a84c */
    uint64_t t_a854 = sub_10148872c(self, ((dequeueLayerOfClass - 0xcabbdb8ba7289b42) + 0x354424755ad3acf6 < 0x7ffffffffffffff8 ? v15_a718 : 0x1fffffffffffffff), dequeueLayerOfClass, hostLayer, time, a5);  /* 0x10141a854 */
    *(uint64_t *)(frame + 0x250) = ((0xb0d215ea / 0xe6ed5179) * 0xe073db5a | 0xfa877857 == 0x39501df2 ? 1 : 0);  /* 0x10141a8a0 */
    if (((0xb0d215ea / 0xe6ed5179) * 0xe073db5a | 0xfa877857 == 0x39501df2 ) goto L_10141b518;  /* 0x10141a8b0 */
    goto L_10141b518;  /* 0x10141a8b0 */
    /* 0x10141a8f8: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x2c0) = 0x1;  /* 0x10141a928 */
    *(uint64_t *)(frame + 0x2b0) = ((0x8287e140b51c0 & ~ 0x8287e6e73fcfa) < 0x36d60976 ? 1 : 0);  /* 0x10141a970 */
    if (((0x8287e140b51c0 & ~ 0x8287e6e73fcfa) < 0x36d60976 ) goto L_10141a984;  /* 0x10141a980 */
    goto L_10141a94c;  /* 0x10141a980 */
    uint64_t t_a988 = sub_10148835c(t_a854, ((dequeueLayerOfClass - 0xcabbdb8ba7289b42) + 0x354424755ad3acf6 < 0x7ffffffffffffff8 ? v15_a718 : 0x1fffffffffffffff), dequeueLayerOfClass, hostLayer, time, a5);  /* 0x10141a988 */
    __builtin_trap();  /* brk ##1 */  /* 0x10141a98c */
L_10141a990:;
    /* 0x10141a9e4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1b0) = ((0xffdf164ba4f9f10 & ~ 0x4a9abc4d) - (0x4a9abc4d & ~ 0xffdf164ba4f9f10) >> 0x3c | 0x537138fc < 0xb626d8f4 ? 1 : 0);  /* 0x10141aa08 */
    uint64_t v8_aa10 = dispatch_table_101fc4808[((0xffdf164ba4f9f10 & ~ 0x4a9abc4d) - (0x4a9abc4d & ~ 0xffdf164ba4f9f10) >> 0x3c | 0x537138fc < 0xb626d8f4 ? 1 : 0)];  /* 0x10141aa10 */
    goto *(v8_aa10);  /* unresolved indirect jump */  /* 0x10141aa18 */
    *(uint64_t *)(frame + 0x140) = ((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ? 1 : 0);  /* 0x10141aa78 */
    if (((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ) goto L_10141aa1c;  /* 0x10141aa88 */
    goto L_10141aa8c;  /* 0x10141aa88 */
    [self setUsedCount:x21 + 0x1];  /* 0x10141aa9c */
    /* 0x10141aad4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x130) = 0x0;  /* 0x10141ab04 */
    goto L_10141b604;  /* dispatch[0] */  /* 0x10141ab14 */
    *(uint64_t *)(frame + 0x1f0) = ((0x101fc4858 & ~ 0xd1e13ea0d27800) | (0xd1e13ea0d27800 & ~ 0x101fc4858) * 0x8c2c589a < 0xf72eaeca ? 1 : 0);  /* 0x10141ab70 */
    uint64_t v13_ab78 = dispatch_table_101fc47c8[((0x101fc4858 & ~ 0xd1e13ea0d27800) | (0xd1e13ea0d27800 & ~ 0x101fc4858) * 0x8c2c589a < 0xf72eaeca ? 1 : 0)];  /* 0x10141ab78 */
    goto *(v13_ab78);  /* unresolved indirect jump */  /* 0x10141ab80 */
    *(uint64_t *)(0x101fc4868 + -0x8) = *(uint32_t *)((dispatch_table_101fc4858[((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ? 1 : 0)]) + -0x8);  /* 0x10141ab90 */
    *(uint64_t *)(frame + 0x1e0) = *(uint32_t *)((dispatch_table_101fc4858[((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ? 1 : 0)]) + -0x8);  /* 0x10141ab98 */
    goto *(0x800811760141abdc);  /* unresolved indirect jump */  /* 0x10141aba8 */
    *(uint64_t *)(0x101fc4868 + -0x8) = *(uint32_t *)((dispatch_table_101fc4858[((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ? 1 : 0)]) + -0x8);  /* 0x10141abb0 */
    *(uint64_t *)(0x101fc4868 + -0x8) = *(uint32_t *)((dispatch_table_101fc4858[((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ? 1 : 0)]) + -0x8);  /* 0x10141abc0 */
    *(uint64_t *)(frame + 0x1e0) = *(uint32_t *)((dispatch_table_101fc4858[((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ? 1 : 0)]) + -0x8);  /* 0x10141abc8 */
    goto *(0x800811760141abdc);  /* unresolved indirect jump */  /* 0x10141abd8 */
    *(uint64_t *)(frame + 0x1d0) = ((dispatch_table_101fc4858[((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ? 1 : 0)]) == 0x8bca1aae ? 1 : 0);  /* 0x10141abe4 */
    uint64_t v15_abec = dispatch_table_101fc47e8[((dispatch_table_101fc4858[((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ? 1 : 0)]) == 0x8bca1aae ? 1 : 0)];  /* 0x10141abec */
    goto *(v15_abec);  /* unresolved indirect jump */  /* 0x10141abfc */
    /* 0x10141ac28: umull x8, w8, w9 */
    uint64_t v8_ac2c = (0x451cdaa1 / 0xf2a4f33f) ^ 0x3d5c0000 >> (*(uint32_t *)((dispatch_table_101fc4858[((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ? 1 : 0)]) + -0x8));  /* 0x10141ac2c */
    *(uint64_t *)(frame + 0x3f0) = (v8_ac2c == 0x87e60000 ? 1 : 0);  /* 0x10141ac40 */
    if ((v8_ac2c == 0x87e60000 ) goto L_10141ac00;  /* 0x10141ac50 */
    goto L_10141ac54;  /* 0x10141ac50 */
    id r_ac60 = [0x1573009d count:x21 + 0x1];  /* 0x10141ac60 */
    _objc_release(0x1573009d);  /* 0x10141ac70 */
    *(uint64_t *)(frame + 0x3e0) = (0xd3bf15ab6d1a5b75 < r_ac60 ? 1 : 0);  /* 0x10141ac74 */
    if ((0xd3bf15ab6d1a5b75 < r_ac60 ) goto L_10141af28;  /* 0x10141ac84 */
    goto L_10141ac88;  /* 0x10141ac84 */
    id r_ac98 = [0x8bca1aae layer:x21 + 0x1];  /* 0x10141ac98 */
    uint64_t t_aca0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ac98);  /* 0x10141aca0 */
    *(uint64_t *)(frame + 0x350) = 0x1;  /* 0x10141acd4 */
    uint64_t v14_ad18 = (0x8df48da5 & ~ 0xe5104c11 - 0xf6d94f59) & ~ 0x5ae30000 << (*(uint32_t *)((dispatch_table_101fc4858[((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ? 1 : 0)]) + -0x8));  /* 0x10141ad18 */
    /* 0x10141ad24: umull x14, w14, w12 */
    uint64_t v14_ad28 = (v14_ad18 - (0x8df48da5 & ~ 0xe5104c11 - 0xf6d94f59) ^ 0x5ae30000) + 0xdb690000 >> (*(uint32_t *)((dispatch_table_101fc4858[((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ? 1 : 0)]) + -0x8));  /* 0x10141ad28 */
    *(uint64_t *)(frame + 0x340) = (v14_ad28 > 0xa2b20000 ? 1 : 0);  /* 0x10141ad34 */
    if ((v14_ad28 > 0xa2b20000 ) goto L_10141acf8;  /* 0x10141ad44 */
    goto L_10141ad48;  /* 0x10141ad44 */
    uint64_t t_ad4c = sub_10141b770(t_aca0, @selector(layer), x21 + 0x1, hostLayer, time, a5);  /* 0x10141ad4c */
    /* 0x10141ad94: umull x9, w9, w10 */
    uint64_t v9_ad98 = 0xf39f0000 >> (*(uint32_t *)((dispatch_table_101fc4858[((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ? 1 : 0)]) + -0x8));  /* 0x10141ad98 */
    *(uint64_t *)(frame + 0x330) = (v9_ad98 == 0xa6a70000 ? 1 : 0);  /* 0x10141adac */
    *(uint64_t *)(frame + 0x320) = ((0xcdf76f11 & ~ 0x8d566f11) | 0x73710000 & 0x7bf30000 > 0x56bc0000 ? 1 : 0);  /* 0x10141adf8 */
    if (((0xcdf76f11 & ~ 0x8d566f11) | 0x73710000 & 0x7bf30000 > 0x56bc0000 ) goto L_10141ae0c;  /* 0x10141ae08 */
    goto L_10141add0;  /* 0x10141ae08 */
    id r_ae14 = objc_msgSend(self, 0x22e7d100);  /* 0x10141ae14 */
    uint64_t t_ae1c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ae14);  /* 0x10141ae1c */
    [t_ae1c addObject:t_aca0];  /* 0x10141ae34 */
    *(uint64_t *)(frame + 0x310) = 0;  /* 0x10141ae58 */
    goto *(0x800811760141ae74);  /* unresolved indirect jump */  /* 0x10141ae68 */
    _objc_release(t_ae1c);  /* 0x10141ae70 */
    /* 0x10141ae94: eon w8, w8, w28 */
    uint64_t v8_aeb0 = (0x92150000 & ~ (0x4aa2adb2 / 0xf2755e2e) | ~ 0x1b1f0000 + (0x19780000 & ~ (0x4aa2adb2 / 0xf2755e2e) | ~ 0x1b1f0000)) | (0x4aa2adb2 / 0xf2755e2e) | ~ 0x1b1f0000 + (0x19780000 & ~ (0x4aa2adb2 / 0xf2755e2e) | ~ 0x1b1f0000) & ~ 0x92150000;  /* 0x10141aeb0 */
    uint64_t v8_aec0 = (v8_aeb0 ^ (0x92150000 & ~ 0x708e0000) | (0x708e0000 & ~ 0x92150000)) | ~ (0x4aa2adb2 / 0xf2755e2e) | ~ 0x1b1f0000 + (0x19780000 & ~ (0x4aa2adb2 / 0xf2755e2e) | ~ 0x1b1f0000) | ~ 0x708e0000;  /* 0x10141aec0 */
    _objc_release(t_ae1c);  /* 0x10141aed8 */
    *(uint64_t *)(frame + 0x300) = (v8_aec0 < 0xcecc0000 ? 1 : 0);  /* 0x10141aee8 */
    if ((v8_aec0 < 0xcecc0000 ) goto L_10141aefc;  /* 0x10141aef8 */
    goto L_10141ae74;  /* 0x10141aef8 */
    *(uint64_t *)(frame + 0x2f0) = ((*(uint64_t *)(self + -0x8)) < (*(uint64_t *)(self + 0x18)) ? 1 : 0);  /* 0x10141af04 */
    if (((*(uint64_t *)(self + -0x8)) < (*(uint64_t *)(self + 0x18)) ) goto L_10141af18;  /* 0x10141af14 */
    goto L_10141a5c4;  /* 0x10141af14 */
    goto L_10141b57c;  /* 0x10141af24 */
L_10141af28:;
    uint64_t v11_af60 = (0x9662dd31 & ~ 0x9320ff99) | (0x9320ff99 & ~ 0x9662dd31) | ~ 0x4bdd0000 * (0x9662dd31 & ~ 0x9320ff99) | (0x9320ff99 & ~ 0x9662dd31) & ~ 0x4bdd0000;  /* 0x10141af60 */
    uint64_t v9_af6c = (0x9662dd31 & ~ 0x9320ff99) | (0x9320ff99 & ~ 0x9662dd31) | 0x4bdd0000 madd (0x9662dd31 & ~ 0x9320ff99) | (0x9320ff99 & ~ 0x9662dd31) & 0x4bdd0000;  /* 0x10141af6c */
    *(uint64_t *)(frame + 0x3d0) = ((v9_af6c ^ 0x8de80000) < 0xe7a90000 ? 1 : 0);  /* 0x10141af8c */
    uint64_t v14_afbc = 0x40910000 >> (*(uint32_t *)((dispatch_table_101fc4858[((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ? 1 : 0)]) + -0x8));  /* 0x10141afbc */
    /* 0x10141afc0: umull x14, w14, w11 */
    uint64_t v14_afc8 = (v14_afbc >> (*(uint32_t *)((dispatch_table_101fc4858[((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ? 1 : 0)]) + -0x8))) & (*(uint32_t *)((dispatch_table_101fc4858[((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ? 1 : 0)]) + -0x8));  /* 0x10141afc8 */
    *(uint64_t *)(frame + 0x3c0) = (v14_afc8 > 0x539d0000 ? 1 : 0);  /* 0x10141afd4 */
    if ((v14_afc8 > 0x539d0000 ) goto L_10141afac;  /* 0x10141afe4 */
    goto L_10141afe8;  /* 0x10141afe4 */
    id r_aff4 = objc_msgSend(self, 0x92150000);  /* 0x10141aff4 */
    uint64_t t_affc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_aff4);  /* 0x10141affc */
    id r_b00c = objc_msgSend(self, 0x19780000);  /* 0x10141b00c */
    uint64_t v11_b04c = (0x3db96a2b & ~ 0xe7e88012) | (0xe7e88012 & ~ 0x3db96a2b) | ~ 0x5d420000 * (0x3db96a2b & ~ 0xe7e88012) | (0xe7e88012 & ~ 0x3db96a2b) & ~ 0x5d420000;  /* 0x10141b04c */
    uint64_t v9_b058 = (0x3db96a2b & ~ 0xe7e88012) | (0xe7e88012 & ~ 0x3db96a2b) | 0x5d420000 madd (0x3db96a2b & ~ 0xe7e88012) | (0xe7e88012 & ~ 0x3db96a2b) & 0x5d420000;  /* 0x10141b058 */
    *(uint64_t *)(frame + 0x3b0) = ((v9_b058 * 0x79bc0000) != 0x21740000 ? 1 : 0);  /* 0x10141b078 */
    if (((v9_b058 * 0x79bc0000) != 0x21740000 ) goto L_10141b08c;  /* 0x10141b088 */
    goto L_10141b08c;  /* 0x10141b088 */
    *(uint64_t *)(frame + 0x3a0) = ((0x6039ae6babdeb2cd & ~ 0x6039ae6b2156b2cd) != 0x8e860000 ? 1 : 0);  /* 0x10141b0c8 */
    if (((0x6039ae6babdeb2cd & ~ 0x6039ae6b2156b2cd) != 0x8e860000 ) goto L_10141b0dc;  /* 0x10141b0d8 */
    goto L_10141b08c;  /* 0x10141b0d8 */
    id r_b0e8 = [t_affc objectAtIndexedSubscript:r_b00c];  /* 0x10141b0e8 */
    uint64_t t_b0f0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b0e8);  /* 0x10141b0f0 */
    _objc_release(t_affc);  /* 0x10141b0fc */
    goto L_10141b40c;  /* 0x10141b100 */
L_10141b104:;
    _objc_release(t_ae1c);  /* 0x10141b10c */
    goto L_10141b124;  /* 0x10141b110 */
L_10141b114:;
L_10141b118:;
    goto L_10141b128;  /* 0x10141b11c */
L_10141b120:;
L_10141b124:;
L_10141b128:;
    _objc_release(t_b0f0);  /* 0x10141b12c */
    _objc_release(hostLayer);  /* 0x10141b134 */
    __Unwind_Resume(0, @selector(objectAtIndexedSubscript:), r_b00c);  /* 0x10141b13c */
    *(uint64_t *)(frame + 0x220) = *(uint32_t *)((dispatch_table_101fc4858[((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ? 1 : 0)]) + -0x8);  /* 0x10141b154 */
    goto *(0x800811760141b16c);  /* unresolved indirect jump */  /* 0x10141b164 */
    *(uint64_t *)(frame + 0x210) = 0x0;  /* 0x10141b1b4 */
    goto L_10141b1c8;  /* dispatch[0] */  /* 0x10141b1c4 */
    *(uint64_t *)(frame + 0x200) = (0x101fc4678 == t_ae1c ? 1 : 0);  /* 0x10141b1e4 */
    if ((0x101fc4678 == t_ae1c ) goto L_10141b1f8;  /* 0x10141b1f4 */
    goto L_10141ab18;  /* 0x10141b1f4 */
    *(uint64_t *)(0 + 0x8) = 0x193a8c000;  /* 0x10141b1f8 */
    *(uint64_t *)(0 + 0x10) = 0x193a8c000;  /* 0x10141b1f8 */
    *(uint64_t *)(0 + 0x18) = 0x203262ab9;  /* 0x10141b200 */
    uint64_t v8_b208 = (t_ae1c == (*(uint32_t *)((dispatch_table_101fc4858[((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ? 1 : 0)]) + -0x8)) ? 1 : 0);  /* 0x10141b208 */
    *(uint64_t *)(frame + 0x1c0) = v8_b208;  /* 0x10141b20c */
    goto *(dispatch_101fc47f8[v8_b208]);  /* table 101fc47f8, 64 entries; first: 0x10141a990, 0x10141b57c, 0x10141b690, 0x10141b69c, 0x10141b690, 0x10141b57c ... */  /* 0x10141b21c */
    uint64_t v11_b24c = (0x101fc47f8 & ~ 0x25342937) | (0x25342937 & ~ 0x101fc47f8) | ~ 0x101fc4678 | dispatch_table_101fc47f8[v8_b208] - (0x101fc47f8 & ~ 0x25342937) | (0x25342937 & ~ 0x101fc47f8) | ~ 0x101fc4678;  /* 0x10141b24c */
    *(uint64_t *)(frame + 0x410) = (v11_b24c > 0xf2750000 ? 1 : 0);  /* 0x10141b260 */
    if ((v11_b24c > 0xf2750000 ) goto L_10141b220;  /* 0x10141b270 */
    goto L_10141b274;  /* 0x10141b270 */
    id r_b288 = objc_msgSend(0, 0x92150000);  /* 0x10141b288 */
    uint64_t t_b290 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b288);  /* 0x10141b290 */
    *(uint64_t *)(frame + 0x400) = 0x1;  /* 0x10141b308 */
    goto L_10141ac00;  /* dispatch[1] */  /* 0x10141b318 */
    return *(uint32_t *)((dispatch_table_101fc4858[((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ? 1 : 0)]) + -0x8);  /* 0x10141b340 */
    id r_b358 = objc_msgSend(0, 0x19780000);  /* 0x10141b358 */
    /* 0x10141b39c: umull x11, w11, w12 */
    uint64_t v11_b3a0 = (0xfbe97d7f & ~ 0xd3697976) >> (*(uint32_t *)((dispatch_table_101fc4858[((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ? 1 : 0)]) + -0x8));  /* 0x10141b3a0 */
    *(uint64_t *)(frame + 0x420) = ((0x61a10000 & ~ v11_b3a0) | (v11_b3a0 & ~ 0x61a10000) ^ 0x1e8f0000 | v11_b3a0 + 0xce9b0000 > 0x6b9d0000 ? 1 : 0);  /* 0x10141b3e4 */
    uint64_t v11_b3ec = dispatch_table_101fc45f8[((0x61a10000 & ~ v11_b3a0) | (v11_b3a0 & ~ 0x61a10000) ^ 0x1e8f0000 | v11_b3a0 + 0xce9b0000 > 0x6b9d0000 ? 1 : 0)];  /* 0x10141b3ec */
    goto *(v11_b3ec);  /* unresolved indirect jump */  /* 0x10141b3f4 */
    [hostLayer addSublayer:*(uint32_t *)((dispatch_table_101fc4858[((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ? 1 : 0)]) + -0x8)];  /* 0x10141b408 */
L_10141b40c:;
    id r_b414 = objc_msgSend(0, 0x19780000);  /* 0x10141b414 */
    uint64_t v10_b480 = (0x9f268e33c9860000 & ~ 0x8880000) << (*(uint32_t *)((dispatch_table_101fc4858[((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ? 1 : 0)]) + -0x8));  /* 0x10141b480 */
    *(uint64_t *)(frame + 0x5b0) = ((v10_b480 - 0x9f268e33c10e0000) < 0xb1020000 ? 1 : 0);  /* 0x10141b498 */
    if (((v10_b480 - 0x9f268e33c10e0000) < 0xb1020000 ) goto L_10141aa1c;  /* 0x10141b4a8 */
    goto L_10141aa1c;  /* 0x10141b4a8 */
    _objc_retain(hostLayer);  /* 0x10141b4b0 */
    /* 0x10141b4d8: umull x8, w8, w9 */
    uint64_t v8_b4dc = (0x1ef6720 & ~ 0x9a294a22) | (0x9a294a22 & ~ 0x1ef6720) >> (*(uint32_t *)((dispatch_table_101fc4858[((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ? 1 : 0)]) + -0x8));  /* 0x10141b4dc */
    _objc_retain(hostLayer);  /* 0x10141b500 */
    *(uint64_t *)(frame + 0x430) = ((v8_b4dc ^ 0x418e0000) > 0xd2b60000 ? 1 : 0);  /* 0x10141b504 */
    if (((v8_b4dc ^ 0x418e0000) > 0xd2b60000 ) goto L_10141b4ac;  /* 0x10141b514 */
    goto L_10141b344;  /* 0x10141b514 */
    uint64_t v10_b544 = (0xaa0badec / 0xe9e8aefe) ^ 0xcb820000 + (0xd2b60000 & ~ (0xaa0badec / 0xe9e8aefe) ^ 0xcb820000 ^ 0xd2b60000 - 0xd2b60000);  /* 0x10141b544 */
    *(uint64_t *)(frame + 0x6a0) = ((v10_b544 & 0xea030000) < 0x652e0000 ? 1 : 0);  /* 0x10141b568 */
    if (((v10_b544 & 0xea030000) < 0x652e0000 ) goto L_10141b518;  /* 0x10141b578 */
    goto L_10141b140;  /* 0x10141b578 */
L_10141b57c:;
    *(uint64_t *)(frame + 0x5e0) = 0x0;  /* 0x10141b5d8 */
    goto L_10141b708;  /* dispatch[0] */  /* 0x10141b5e8 */
    _objc_release(hostLayer);  /* 0x10141b5f8 */
    _objc_autoreleaseReturnValue(*(uint32_t *)((dispatch_table_101fc4858[((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ? 1 : 0)]) + -0x8));  /* 0x10141b600 */
    /* 0x10141b634: umull x8, w8, w9 */
    uint64_t v8_b638 = 0x38369d7d546ac00 >> (*(uint32_t *)((dispatch_table_101fc4858[((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ? 1 : 0)]) + -0x8));  /* 0x10141b638 */
    _objc_release(hostLayer);  /* 0x10141b670 */
    _objc_autoreleaseReturnValue(*(uint32_t *)((dispatch_table_101fc4858[((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ? 1 : 0)]) + -0x8));  /* 0x10141b678 */
    *(uint64_t *)(frame + 0x580) = ((v8_b638 + t_b290) - (t_b290 & v8_b638) + 0x92150000 - (*(uint64_t *)(0 + 0x8)) - 0x92150000 > 0xa9b40000 ? 1 : 0);  /* 0x10141b67c */
    uint64_t v8_b684 = dispatch_table_101fc4878[((v8_b638 + t_b290) - (t_b290 & v8_b638) + 0x92150000 - (*(uint64_t *)(0 + 0x8)) - 0x92150000 > 0xa9b40000 ? 1 : 0)];  /* 0x10141b684 */
    goto *(v8_b684);  /* unresolved indirect jump */  /* 0x10141b68c */
    __ZdlPvm(*(uint64_t *)(0 + 0x8), *(uint64_t *)(0 + 0x8) - 0x92150000, *(uint32_t *)((dispatch_table_101fc4858[((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ? 1 : 0)]) + -0x8));  /* 0x10141b698 */
    uint64_t v8_b6e0 = ((v8_b638 + t_b290) - (t_b290 & v8_b638) + 0x92150000 - (*(uint64_t *)(0 + 0x8)) - 0x92150000 > 0xa9b40000 ? 1 : 0) + 0x92150000;  /* 0x10141b6e0 */
    uint64_t v1_b6e8 = (v8_b6e0 - (*(uint64_t *)(0 + 0x8))) - ((v8_b638 + t_b290) - (t_b290 & v8_b638) + 0x92150000 - (*(uint64_t *)(0 + 0x8)) - 0x92150000 > 0xa9b40000 ? 1 : 0);  /* 0x10141b6e8 */
    __ZdlPvm(*(uint64_t *)(0 + 0x8), v1_b6e8, *(uint32_t *)((dispatch_table_101fc4858[((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ? 1 : 0)]) + -0x8));  /* 0x10141b6f0 */
    *(uint64_t *)(frame + 0x600) = 0x1;  /* 0x10141b6f4 */
    goto L_10141b57c;  /* dispatch[1] */  /* 0x10141b704 */
    /* 0x10141b728: umull x8, w8, w9 */
    uint64_t v8_b72c = 0x7f9d65cf >> (*(uint32_t *)((dispatch_table_101fc4858[((0x9cc101ee4ae97800 | ~ v8_aa10) == 0x478a3651 ? 1 : 0)]) + -0x8));  /* 0x10141b72c */
    *(uint64_t *)(frame + 0x5d0) = ((v8_b72c ^ 0x653e0000) * 0x77dd0000 != 0x20710000 ? 1 : 0);  /* 0x10141b75c */
    if (((v8_b72c ^ 0x653e0000) * 0x77dd0000 != 0x20710000 ) goto L_10141b3f8;  /* 0x10141b76c */
    goto L_10141b708;  /* 0x10141b76c */
}

- (void)finishFrameAtTime:(double)finishFrameAtTime
{
    uint8_t frame[0x930];
    uint64_t r_c398;
    uint64_t r_c3ac;
    uint64_t r_c498;
    uint64_t r_c5c4;
    uint64_t r_c700;
    uint64_t r_c7e4;
    uint64_t r_ca98;
    uint64_t r_cbe0;
    uint64_t r_cbf8;
    uint64_t r_cc18;
    uint64_t r_ce2c;
    uint64_t r_cef0;
    uint64_t r_d008;
    uint64_t r_d0f8;
    uint64_t r_d2e4;
    uint64_t r_d2f4;
    uint64_t r_d534;
    uint64_t r_d620;
    uint64_t r_d630;
    uint64_t t_c3a0;
    uint64_t t_c3b4;
    uint64_t t_cbe8;
    uint64_t t_cc00;
    uint64_t t_d614;
    uint64_t v15_c8c4;
    uint64_t v15_c8d4;
    uint64_t v8_c3ec;
    uint64_t v8_c464;
    uint64_t v8_c484;
    uint64_t v8_c4e4;
    uint64_t v8_c61c;
    uint64_t v8_c634;
    uint64_t v8_c668;
    uint64_t v8_cadc;
    uint64_t v8_cb74;
    uint64_t v8_cbb8;
    uint64_t v8_ccd4;
    uint64_t v8_cd1c;
    uint64_t v8_cd94;
    uint64_t v8_ce00;
    uint64_t v8_ce88;
    uint64_t v8_cf30;
    uint64_t v8_cf6c;
    uint64_t v8_cfd0;
    uint64_t v8_d034;
    uint64_t v8_d070;
    uint64_t v8_d0e4;
    uint64_t v8_d334;
    uint64_t v8_d3c0;
    uint64_t v8_d3d0;
    uint64_t v8_d43c;
    uint64_t v8_d47c;
    uint64_t v8_d4d4;
    uint64_t v8_d504;
    uint64_t v9_c4d8;
    uint64_t v9_cd10;
    uint64_t v9_cd88;
    uint64_t v9_ce70;
    uint64_t v9_d328;
L_10141bed4:;
    /* 0x10141befc: fmov d8, d0 */
    *(uint64_t *)(frame + 0x4c8) = 0x101fc4938;  /* 0x10141bf10 */
    *(uint64_t *)(frame + 0x4c4) = 0x0;  /* 0x10141bf38 */
    *(uint64_t *)(frame + 0x4b8) = 0x101fc4948;  /* 0x10141bf44 */
    *(uint64_t *)(frame + 0x4a4) = 0x99;  /* 0x10141bf4c */
    *(uint64_t *)(frame + 0x498) = 0x101fc4958;  /* 0x10141bf58 */
    *(uint64_t *)(frame + 0x488) = 0x101fc4968;  /* 0x10141bf64 */
    *(uint64_t *)(frame + 0x478) = 0x101fc4978;  /* 0x10141bf70 */
    *(uint64_t *)(frame + 0x468) = 0x101fc4988;  /* 0x10141bf7c */
    *(uint64_t *)(frame + 0x458) = 0x101fc4998;  /* 0x10141bf88 */
    *(uint64_t *)(frame + 0x448) = 0x101fc49a8;  /* 0x10141bf94 */
    *(uint64_t *)(frame + 0x438) = 0x101fc49b8;  /* 0x10141bfa0 */
    *(uint64_t *)(frame + 0x424) = 0xc4;  /* 0x10141bfa8 */
    *(uint64_t *)(frame + 0x414) = 0xde;  /* 0x10141bfb0 */
    *(uint64_t *)(frame + 0x408) = 0x101fc49c8;  /* 0x10141bfc4 */
    *(uint64_t *)(frame + 0x3f8) = 0x101fc49d8;  /* 0x10141bfc8 */
    *(uint64_t *)(frame + 0x3e8) = 0x101fc49e8;  /* 0x10141bfdc */
    *(uint64_t *)(frame + 0x3d8) = 0x101fc49f8;  /* 0x10141bfe0 */
    *(uint64_t *)(frame + 0x3c8) = 0x101fc4a08;  /* 0x10141bff4 */
    *(uint64_t *)(frame + 0x3b8) = 0x101fc4a18;  /* 0x10141bff8 */
    *(uint64_t *)(frame + 0x3a8) = 0x101fc4a28;  /* 0x10141c00c */
    *(uint64_t *)(frame + 0x398) = 0x101fc4a38;  /* 0x10141c010 */
    *(uint64_t *)(frame + 0x388) = 0x101fc4a48;  /* 0x10141c024 */
    *(uint64_t *)(frame + 0x378) = 0x101fc4a58;  /* 0x10141c028 */
    *(uint64_t *)(frame + 0x368) = 0x101fc4a68;  /* 0x10141c03c */
    *(uint64_t *)(frame + 0x358) = 0x101fc4a78;  /* 0x10141c040 */
    *(uint64_t *)(frame + 0x348) = 0x101fc4a88;  /* 0x10141c054 */
    *(uint64_t *)(frame + 0x338) = 0x101fc4a98;  /* 0x10141c058 */
    *(uint64_t *)(frame + 0x324) = 0xde;  /* 0x10141c05c */
    *(uint64_t *)(frame + 0x314) = 0xde;  /* 0x10141c064 */
    *(uint64_t *)(frame + 0x308) = 0x101fc4aa8;  /* 0x10141c070 */
    *(uint64_t *)(frame + 0x2f8) = 0x101fc4ab8;  /* 0x10141c07c */
    *(uint64_t *)(frame + 0x2e8) = 0x101fc4ac8;  /* 0x10141c088 */
    *(uint64_t *)(frame + 0x2d8) = 0x101fc4ad8;  /* 0x10141c094 */
    *(uint64_t *)(frame + 0x2c8) = 0x101fc4ae8;  /* 0x10141c0a0 */
    *(uint64_t *)(frame + 0x2b8) = 0x101fc4af8;  /* 0x10141c0ac */
    *(uint64_t *)(frame + 0x2a8) = 0x101fc4b08;  /* 0x10141c0b8 */
    *(uint64_t *)(frame + 0x294) = 0x99;  /* 0x10141c0bc */
    *(uint64_t *)(frame + 0x288) = 0x101fc4b18;  /* 0x10141c0c8 */
    *(uint64_t *)(frame + 0x278) = 0x101fc4b28;  /* 0x10141c0d4 */
    *(uint64_t *)(frame + 0x268) = 0x101fc4b38;  /* 0x10141c0e0 */
    *(uint64_t *)(frame + 0x258) = 0x101fc4b48;  /* 0x10141c0ec */
    *(uint64_t *)(frame + 0x248) = 0x101fc4b58;  /* 0x10141c0f8 */
    *(uint64_t *)(frame + 0x238) = 0x101fc4b68;  /* 0x10141c104 */
    *(uint64_t *)(frame + 0x228) = 0x101fc4b78;  /* 0x10141c110 */
    *(uint64_t *)(frame + 0x218) = 0x101fc4b88;  /* 0x10141c11c */
    *(uint64_t *)(frame + 0x208) = 0x101fc4b98;  /* 0x10141c128 */
    *(uint64_t *)(frame + 0x1f8) = 0x101fc4ba8;  /* 0x10141c134 */
    *(uint64_t *)(frame + 0x1e8) = 0x101fc4bb8;  /* 0x10141c140 */
    *(uint64_t *)(frame + 0x1d8) = 0x101fc4bc8;  /* 0x10141c14c */
    *(uint64_t *)(frame + 0x1c4) = 0xc4;  /* 0x10141c150 */
    *(uint64_t *)(frame + 0x1b4) = 0xde;  /* 0x10141c154 */
    *(uint64_t *)(frame + 0x1a4) = 0xde;  /* 0x10141c158 */
    *(uint64_t *)(frame + 0x194) = 0xde;  /* 0x10141c15c */
    *(uint64_t *)(frame + 0x184) = 0xde;  /* 0x10141c168 */
    *(uint64_t *)(frame + 0x174) = 0xdb;  /* 0x10141c170 */
    *(uint64_t *)(frame + 0x168) = 0x101fc4bd8;  /* 0x10141c17c */
    *(uint64_t *)(frame + 0x158) = 0x101fc4be8;  /* 0x10141c188 */
    *(uint64_t *)(frame + 0x144) = 0x97;  /* 0x10141c190 */
    *(uint64_t *)(frame + 0x134) = 0x9a;  /* 0x10141c198 */
    *(uint64_t *)(frame + 0x124) = 0x9d;  /* 0x10141c1a0 */
    *(uint64_t *)(frame + 0x114) = 0xa0;  /* 0x10141c1a8 */
    *(uint64_t *)(frame + 0x104) = 0xa6;  /* 0x10141c1b0 */
    *(uint64_t *)(frame + 0xf4) = 0xa9;  /* 0x10141c1b8 */
    *(uint64_t *)(frame + 0xe4) = 0xac;  /* 0x10141c1c0 */
    *(uint64_t *)(frame + 0xd4) = 0xaf;  /* 0x10141c1c8 */
    *(uint64_t *)(frame + 0xc4) = 0xb2;  /* 0x10141c1d0 */
    *(uint64_t *)(frame + 0xb4) = 0xb5;  /* 0x10141c1d8 */
    *(uint64_t *)(frame + 0xa4) = 0xba;  /* 0x10141c1e0 */
    *(uint64_t *)(frame + 0x94) = 0xbe;  /* 0x10141c1e8 */
    *(uint64_t *)(frame + 0x84) = 0xc1;  /* 0x10141c1f0 */
    *(uint64_t *)(frame + 0x74) = 0xc5;  /* 0x10141c1f8 */
    *(uint64_t *)(frame + 0x64) = 0xc8;  /* 0x10141c200 */
    *(uint64_t *)(frame + 0x54) = 0xcc;  /* 0x10141c208 */
    *(uint64_t *)(frame + 0x44) = 0xd0;  /* 0x10141c210 */
    *(uint64_t *)(frame + 0x34) = 0xd3;  /* 0x10141c218 */
    *(uint64_t *)(frame + 0x4a8) = 0x101fb7d20;  /* 0x10141c224 */
    *(uint64_t *)(frame + 0x428) = 0x101fb7d20;  /* 0x10141c228 */
    *(uint64_t *)(frame + 0x418) = 0x101fb7d20;  /* 0x10141c22c */
    *(uint64_t *)(frame + 0x328) = 0x101fb7d20;  /* 0x10141c230 */
    *(uint64_t *)(frame + 0x318) = 0x101fb7d20;  /* 0x10141c234 */
    *(uint64_t *)(frame + 0x298) = 0x101fb7d20;  /* 0x10141c238 */
    *(uint64_t *)(frame + 0x1c8) = 0x101fb7d20;  /* 0x10141c23c */
    *(uint64_t *)(frame + 0x1b8) = 0x101fb7d20;  /* 0x10141c240 */
    *(uint64_t *)(frame + 0x1a8) = 0x101fb7d20;  /* 0x10141c244 */
    *(uint64_t *)(frame + 0x198) = 0x101fb7d20;  /* 0x10141c248 */
    *(uint64_t *)(frame + 0x188) = 0x101fb7d20;  /* 0x10141c24c */
    *(uint64_t *)(frame + 0x178) = 0x101fb7d20;  /* 0x10141c250 */
    *(uint64_t *)(frame + 0x148) = 0x101fb7d20;  /* 0x10141c254 */
    *(uint64_t *)(frame + 0x138) = 0x101fb7d20;  /* 0x10141c258 */
    *(uint64_t *)(frame + 0x128) = 0x101fb7d20;  /* 0x10141c25c */
    *(uint64_t *)(frame + 0x118) = 0x101fb7d20;  /* 0x10141c260 */
    *(uint64_t *)(frame + 0x108) = 0x101fb7d20;  /* 0x10141c264 */
    *(uint64_t *)(frame + 0xf8) = 0x101fb7d20;  /* 0x10141c268 */
    *(uint64_t *)(frame + 0xe8) = 0x101fb7d20;  /* 0x10141c26c */
    *(uint64_t *)(frame + 0xd8) = 0x101fb7d20;  /* 0x10141c270 */
    *(uint64_t *)(frame + 0xc8) = 0x101fb7d20;  /* 0x10141c274 */
    *(uint64_t *)(frame + 0xb8) = 0x101fb7d20;  /* 0x10141c278 */
    *(uint64_t *)(frame + 0xa8) = 0x101fb7d20;  /* 0x10141c27c */
    *(uint64_t *)(frame + 0x98) = 0x101fb7d20;  /* 0x10141c280 */
    *(uint64_t *)(frame + 0x88) = 0x101fb7d20;  /* 0x10141c284 */
    *(uint64_t *)(frame + 0x78) = 0x101fb7d20;  /* 0x10141c288 */
    *(uint64_t *)(frame + 0x68) = 0x101fb7d20;  /* 0x10141c28c */
    *(uint64_t *)(frame + 0x58) = 0x101fb7d20;  /* 0x10141c290 */
    *(uint64_t *)(frame + 0x48) = 0x101fb7d20;  /* 0x10141c294 */
    *(uint64_t *)(frame + 0x38) = 0x101fb7d20;  /* 0x10141c298 */
    *(uint64_t *)(frame + 0x28) = 0x101fb7d20;  /* 0x10141c29c */
    *(uint64_t *)(frame + 0x24) = 0xdc;  /* 0x10141c2a4 */
    goto L_10141d624;  /* dispatch[0] */  /* 0x10141c2c0 */
    *(uint64_t *)(frame + 0x234) = 0;  /* 0x10141c2c4 */
    goto *(0x800831790141c2e0);  /* unresolved indirect jump */  /* 0x10141c2d4 */
    _objc_release(0x161484b7);  /* 0x10141c2dc */
    _objc_release(0x161484b7);  /* 0x10141c354 */
    *(uint64_t *)(frame + 0x224) = ((0x5050aea73caf8b00 | w24) madd (0x5050aea73caf8b00 & w24) < 0x7fe73c33 ? 1 : 0);  /* 0x10141c358 */
    if (((0x5050aea73caf8b00 | w24) madd (0x5050aea73caf8b00 & w24) < 0x7fe73c33 ) goto L_10141c36c;  /* 0x10141c368 */
    goto L_10141c2e0;  /* 0x10141c368 */
    /* 0x10141c36c: fsub d0, d8, d9 */
    /* 0x10141c370: fmov d1, #5.00000000 */
    /* 0x10141c374: fcmp d0, d1 */
    *(uint64_t *)(frame + 0x214) = ((0x5050aea73caf8b00 | w24) madd (0x5050aea73caf8b00 & w24) < 0x7fe73c33 ? 1 : 0);  /* 0x10141c37c */
    if (((0x5050aea73caf8b00 | w24) madd (0x5050aea73caf8b00 & w24) < 0x7fe73c33 ) goto L_10141c80c;  /* 0x10141c38c */
    goto L_10141c390;  /* 0x10141c38c */
    id r_c398 = [self makeKeyAndVisible:finishFrameAtTime];  /* 0x10141c398 */
    uint64_t t_c3a0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c398);  /* 0x10141c3a0 */
    id r_c3ac = objc_msgSend(t_c3a0, *(uint64_t *)(frame + 0x18));  /* 0x10141c3ac */
    uint64_t t_c3b4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c3ac);  /* 0x10141c3b4 */
    uint64_t v8_c3ec = (0xbc982034 & ~ 0x4c260c82 - 0xbc982034 + 0xf0be2cb6) | 0xbab50000 & ~ (0xbc982034 & ~ 0x4c260c82 - 0xbc982034 + 0xf0be2cb6) ^ 0xbab50000;  /* 0x10141c3ec */
    *(uint64_t *)(frame + 0x204) = ((v8_c3ec ^ 0x81100000) & 0x97500000 != 0x80440000 ? 1 : 0);  /* 0x10141c418 */
    /* 0x10141c440: umull x8, w8, w9 */
    /* 0x10141c45c: umull x9, w8, w9 */
    uint64_t v8_c464 = (0x7eefdffc >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) | 0x9d880000 - (0x51a0000 >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8)));  /* 0x10141c464 */
    *(uint64_t *)(frame + 0x1f4) = (0x7d8c0000 == (0x51a0000 >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) + v8_c464 ? 1 : 0);  /* 0x10141c47c */
    uint64_t v8_c484 = dispatch_table_101fc4ba8[(0x7d8c0000 == (0x51a0000 >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) + v8_c464 ? 1 : 0)];  /* 0x10141c484 */
    goto *(v8_c484);  /* unresolved indirect jump */  /* 0x10141c48c */
    id r_c498 = objc_msgSend(t_c3b4, *(uint64_t *)(frame + 0x10));  /* 0x10141c498 */
    uint64_t v9_c4d8 = (0x4c330000 & ~ 0x28100100) | (0x28100100 & ~ 0x4c330000) | ~ 0x5d6c0000 * (0x4c330000 & ~ 0x28100100) | (0x28100100 & ~ 0x4c330000) & ~ 0x5d6c0000;  /* 0x10141c4d8 */
    uint64_t v8_c4e4 = (0x4c330000 & ~ 0x28100100) | (0x28100100 & ~ 0x4c330000) | 0x5d6c0000 madd (0x4c330000 & ~ 0x28100100) | (0x28100100 & ~ 0x4c330000) & 0x5d6c0000;  /* 0x10141c4e4 */
    *(uint64_t *)(frame + 0x1e4) = ((v8_c4e4 + 0x72ce0000) > 0x25080000 ? 1 : 0);  /* 0x10141c504 */
    if (((v8_c4e4 + 0x72ce0000) > 0x25080000 ) goto L_10141c53c;  /* 0x10141c514 */
    goto L_10141c518;  /* 0x10141c514 */
    _objc_release(t_c3b4);  /* 0x10141c51c */
    _objc_release(t_c3a0);  /* 0x10141c524 */
    [self makeKeyAndVisible:finishFrameAtTime];  /* 0x10141c530 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10141c538 */
    _objc_release(t_c3b4);  /* 0x10141c580 */
    _objc_release(t_c3a0);  /* 0x10141c588 */
    [self makeKeyAndVisible:finishFrameAtTime];  /* 0x10141c594 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10141c59c */
    *(uint64_t *)(frame + 0x1d4) = ((w25 - 0x1813b980d) | 0x172b0000 + 0x1de80000 < 0x390000 ? 1 : 0);  /* 0x10141c5a0 */
    if (((w25 - 0x1813b980d) | 0x172b0000 + 0x1de80000 < 0x390000 ) goto L_10141c53c;  /* 0x10141c5b8 */
    goto L_10141c5bc;  /* 0x10141c5b8 */
    id r_c5c4 = objc_msgSend(0, *(uint64_t *)(frame + 0x0));  /* 0x10141c5c4 */
    _objc_release(0);  /* 0x10141c5cc */
    *(uint64_t *)(self + 0x10) = (*(uint64_t *)(self + 0x10)) - (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8));  /* 0x10141c5d8 */
    uint64_t v8_c61c = (0x14d10000 & ~ 0xe9a67539) | (0xe9a67539 & ~ 0x14d10000) ^ (0x14d10000 & ~ 0x6cf79ac8) | (0x6cf79ac8 & ~ 0x14d10000) | ~ (0xe9a67539 | ~ 0x6cf79ac8);  /* 0x10141c61c */
    /* 0x10141c628: umull x9, w8, w9 */
    uint64_t v8_c634 = (0x10630000 >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) + (v8_c61c - (0x10630000 >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))));  /* 0x10141c634 */
    /* 0x10141c654: umull x8, w8, w9 */
    uint64_t v8_c668 = ((v8_c634 + 0x2acc0000) - (0x2acc0000 & v8_c634) >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8)) > 0x83d0000 ? 1 : 0);  /* 0x10141c668 */
    *(uint64_t *)(frame + 0x284) = v8_c668;  /* 0x10141c66c */
    goto *(dispatch_101fc4b18[v8_c668]);  /* table 101fc4b18, 64 entries; first: 0x10141c694, 0x10141c680, 0x10141c694, 0x10141c6f8, 0x10141c788, 0x10141c788 ... */  /* 0x10141c67c */
    [self makeKeyAndVisible:finishFrameAtTime];  /* 0x10141c688 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10141c690 */
    [self makeKeyAndVisible:finishFrameAtTime];  /* 0x10141c6d8 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10141c6e0 */
    *(uint64_t *)(frame + 0x274) = 0x1;  /* 0x10141c6e4 */
    goto L_10141c6f8;  /* dispatch[1] */  /* 0x10141c6f4 */
    id r_c700 = objc_msgSend(0, *(uint64_t *)(frame + 0x8));  /* 0x10141c700 */
    *(uint64_t *)(frame + 0x264) = 0x1;  /* 0x10141c77c */
    *(uint64_t *)(frame + 0x254) = ((w23 + 0x10ca5e0a4) - (w23 & 0x10ca5e0a4) == 0x4bba0000 ? 1 : 0);  /* 0x10141c7c8 */
    if (((w23 + 0x10ca5e0a4) - (w23 & 0x10ca5e0a4) == 0x4bba0000 ) goto L_10141c788;  /* 0x10141c7d8 */
    goto L_10141c7dc;  /* 0x10141c7d8 */
    id r_c7e4 = objc_msgSend(self, t_c3b4);  /* 0x10141c7e4 */
    *(uint64_t *)(frame + 0x244) = (r_c700 > r_c7e4 ? 1 : 0);  /* 0x10141c7f0 */
    if ((r_c700 > r_c7e4 ) goto L_10141c2c4;  /* 0x10141c800 */
    goto L_10141c804;  /* 0x10141c800 */
    _objc_release(0);  /* 0x10141c808 */
    *(uint64_t *)(frame + 0x164) = ((0x11585f643b80000 | ~ 0xe0850000) < 0xcb4d0000 ? 1 : 0);  /* 0x10141c87c */
    /* 0x10141c8ac: umull x15, w15, w12 */
    uint64_t v15_c8c4 = (0x6c390000 & ~ (0x7ae88b76 / 0x50d3ba8c) >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) | (0x7ae88b76 / 0x50d3ba8c) >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8)) & ~ 0x6c390000;  /* 0x10141c8c4 */
    /* 0x10141c8d0: umull x15, w15, w13 */
    uint64_t v15_c8d4 = (v15_c8c4 ^ (0x6c390000 & ~ 0xb3fd0000) | (0xb3fd0000 & ~ 0x6c390000)) >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8));  /* 0x10141c8d4 */
    *(uint64_t *)(frame + 0x154) = (v15_c8d4 == 0x2e470000 ? 1 : 0);  /* 0x10141c8e0 */
    if ((v15_c8d4 == 0x2e470000 ) goto L_10141c8a0;  /* 0x10141c8f0 */
    goto L_10141c8f4;  /* 0x10141c8f0 */
    return 0xb3fd0000 & ~ 0x6c390000;  /* 0x10141c914 */
    _objc_release(t_c3b4);  /* 0x10141c920 */
    goto L_10141c92c;  /* 0x10141c924 */
L_10141c928:;
L_10141c92c:;
    goto L_10141d608;  /* 0x10141c930 */
L_10141c934:;
    goto L_10141d604;  /* 0x10141c934 */
L_10141c938:;
    goto L_10141d604;  /* 0x10141c938 */
L_10141c93c:;
    *(uint64_t *)(frame + 0x4d8) = 0x101fc4be8;  /* 0x10141c93c */
    *(uint64_t *)(frame + 0x4e0) = t_c3b4;  /* 0x10141c93c */
    *(uint64_t *)(frame + 0x500) = dispatch_table_101fc4be8[(v15_c8d4 == 0x2e470000 ? 1 : 0)];  /* 0x10141c940 */
    *(uint64_t *)(frame + 0x508) = 0x2e470000;  /* 0x10141c940 */
    *(uint64_t *)(frame + 0x4e8) = 0xb0570000;  /* 0x10141c944 */
    *(uint64_t *)(frame + 0x4f0) = 0x478e0000;  /* 0x10141c944 */
    *(uint64_t *)(frame + 0x518) = 0x101fb2000;  /* 0x10141c948 */
    *(uint64_t *)(frame + 0x520) = 0;  /* 0x10141c948 */
    *(uint64_t *)(frame + 0x530) = 0x101fb2000;  /* 0x10141c94c */
    *(uint64_t *)(frame + 0x538) = 0x6c390000;  /* 0x10141c94c */
    *(uint64_t *)(frame + 0x548) = 0;  /* 0x10141c950 */
    *(uint64_t *)(frame + 0x514) = r_c700 + 0x1306a2f19;  /* 0x10141c970 */
L_10141c980:;
    *(uint64_t *)(frame + 0x494) = 0x1;  /* 0x10141c9f4 */
    goto L_10141ca1c;  /* dispatch[1] */  /* 0x10141ca04 */
    [0 makeKeyAndVisible:finishFrameAtTime];  /* 0x10141ca10 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10141ca18 */
    [0 makeKeyAndVisible:finishFrameAtTime];  /* 0x10141ca70 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10141ca78 */
    *(uint64_t *)(frame + 0x484) = ((0xf7a70000 & ~ 0xc0740000) < 0xb6170000 ? 1 : 0);  /* 0x10141ca7c */
    if (((0xf7a70000 & ~ 0xc0740000) < 0xb6170000 ) goto L_10141ca90;  /* 0x10141ca8c */
    goto L_10141ca08;  /* 0x10141ca8c */
    id r_ca98 = objc_msgSend(0, 0x6c390000);  /* 0x10141ca98 */
    *(uint64_t *)(frame + 0x540) = r_ca98;  /* 0x10141ca9c */
    uint64_t v8_cadc = (0x9eb0000 & ~ 0x999292d2) | (0x999292d2 & ~ 0x9eb0000) ^ (0x9eb0000 & ~ 0xfba00e8b) | (0xfba00e8b & ~ 0x9eb0000) | ~ (0x999292d2 | ~ 0xfba00e8b);  /* 0x10141cadc */
    *(uint64_t *)(frame + 0x474) = ((v8_cadc * 0x46ce0000) ^ 0xf910000 - 0xec090000 < 0x78100000 ? 1 : 0);  /* 0x10141cb14 */
    if (((v8_cadc * 0x46ce0000) ^ 0xf910000 - 0xec090000 < 0x78100000 ) goto L_10141cb58;  /* 0x10141cb4c */
    goto L_10141cb50;  /* 0x10141cb4c */
    _objc_release(0);  /* 0x10141cb54 */
    /* 0x10141cb64: umull x8, w8, w25 */
    uint64_t v8_cb74 = (0x4636617f >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) ^ 0xec500000 + (0x4636617f >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) & 0xec500000;  /* 0x10141cb74 */
    /* 0x10141cb78: umull x8, w8, w19 */
    _objc_release(0);  /* 0x10141cb8c */
    *(uint64_t *)(frame + 0x464) = ((v8_cb74 >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) < 0x55b0000 ? 1 : 0);  /* 0x10141cb90 */
    if (((v8_cb74 >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) < 0x55b0000 ) goto L_10141cba4;  /* 0x10141cba0 */
    goto L_10141cb58;  /* 0x10141cba0 */
    *(uint64_t *)(frame + 0x454) = (((v8_cb74 >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) < 0x55b0000 ? 1 : 0) < r_ca98 ? 1 : 0);  /* 0x10141cbb0 */
    uint64_t v8_cbb8 = dispatch_table_101fc4998[(((v8_cb74 >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) < 0x55b0000 ? 1 : 0) < r_ca98 ? 1 : 0)];  /* 0x10141cbb8 */
    goto *(v8_cbb8);  /* unresolved indirect jump */  /* 0x10141cbd0 */
    id r_cbe0 = objc_msgSend(0x30820000, 0x101fb2000);  /* 0x10141cbe0 */
    uint64_t t_cbe8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_cbe0);  /* 0x10141cbe8 */
    id r_cbf8 = objc_msgSend(t_cbe8, 0x101fb2000);  /* 0x10141cbf8 */
    uint64_t t_cc00 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_cbf8);  /* 0x10141cc00 */
    _objc_release(t_cbe8);  /* 0x10141cc0c */
    id r_cc18 = objc_msgSend(t_cc00, 0x101fb2000);  /* 0x10141cc18 */
    uint64_t v8_ccd4 = (0xc6ae0000 & ~ (0x69370000 | ~ (0xd666538f | ~ 0x38840000)) madd (0x69370000 & ~ (0xd666538f | ~ 0x38840000))) | (0x69370000 | ~ (0xd666538f | ~ 0x38840000)) madd (0x69370000 & ~ (0xd666538f | ~ 0x38840000)) & ~ 0xc6ae0000;  /* 0x10141ccd4 */
    *(uint64_t *)(frame + 0x934) = ((v8_ccd4 ^ (0xc6ae0000 & ~ 0xa6a00000) | (0xa6a00000 & ~ 0xc6ae0000)) == 0x7cc50000 ? 1 : 0);  /* 0x10141ccf0 */
    /* 0x10141cd00: umull x8, w8, w15 */
    uint64_t v9_cd10 = (0xd00fbc9a5fbca7b >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) & ~ t_c3b4 * (t_c3b4 & ~ (0xd00fbc9a5fbca7b >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))));  /* 0x10141cd10 */
    uint64_t v8_cd1c = (0xd00fbc9a5fbca7b >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) | t_c3b4 madd (0xd00fbc9a5fbca7b >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) & t_c3b4;  /* 0x10141cd1c */
    *(uint64_t *)(frame + 0x924) = ((v8_cd1c | 0xe7030000) < 0xc2420000 ? 1 : 0);  /* 0x10141cd2c */
    if (((v8_cd1c | 0xe7030000) < 0xc2420000 ) goto L_10141ccf4;  /* 0x10141cd3c */
    goto L_10141cd40;  /* 0x10141cd3c */
    *(uint64_t *)(frame + 0x914) = r_cc18;  /* 0x10141cd40 */
    goto *(dispatch_101fc49e8[r_cc18]);  /* table 101fc49e8, 64 entries; first: 0x10141cd54, 0x10141d538, 0x10141cdd8, 0x10141cdd8, 0x10141cdd8, 0x10141ce20 ... */  /* 0x10141cd50 */
    /* 0x10141cd70: umull x8, w8, w9 */
    uint64_t v9_cd88 = (0xf4822782 / 0x260e38e1) >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8)) & ~ 0xaca80000 * (0xaca80000 & ~ (0xf4822782 / 0x260e38e1) >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8)));  /* 0x10141cd88 */
    uint64_t v8_cd94 = (0xf4822782 / 0x260e38e1) >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8)) | 0xaca80000 madd (0xf4822782 / 0x260e38e1) >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8)) & 0xaca80000;  /* 0x10141cd94 */
    *(uint64_t *)(frame + 0x904) = ((v8_cd94 & 0x4870000) + (v8_cd94 | 0x4870000) > 0xcf120000 ? 1 : 0);  /* 0x10141cdbc */
    uint64_t v8_ce00 = (0xffdffbf6 & ~ (0x6f547b74 & ~ 0xdf9bb282)) - 0xf57e0000 + (r_c700 + 0x1306a2f19) - 0xf12c0000 - 0x16140000 + 0x67880000;  /* 0x10141ce00 */
    *(uint64_t *)(frame + 0x8f4) = (v8_ce00 < 0xba440000 ? 1 : 0);  /* 0x10141ce0c */
    if ((v8_ce00 < 0xba440000 ) goto L_10141ce20;  /* 0x10141ce1c */
    goto L_10141cdd8;  /* 0x10141ce1c */
    id r_ce2c = objc_msgSend(t_cc00, 0x478e0000);  /* 0x10141ce2c */
    uint64_t v9_ce70 = 0xb9e30000 & ~ (0x6b31094a / 0x8d687dd1) + 0x43420000 - (0x43420000 & (0x6b31094a / 0x8d687dd1)) & 0x94740000 ^ 0xb9e30000;  /* 0x10141ce70 */
    uint64_t v8_ce88 = ((0x6b31094a / 0x8d687dd1) + 0x43420000 - (0x43420000 & (0x6b31094a / 0x8d687dd1)) & 0x94740000 + (v9_ce70 - 0xb9e30000) < 0xd7650000 ? 1 : 0);  /* 0x10141ce88 */
    *(uint64_t *)(frame + 0x8e4) = v8_ce88;  /* 0x10141ce8c */
    *(uint64_t *)(frame + 0x8d4) = ((0xd2ac0000 & ~ (0x57a02e7ffc254de | ~ 0x8f7c0000) & ~ 0x8f400000) != 0x1b840000 ? 1 : 0);  /* 0x10141ced4 */
    if (((0xd2ac0000 & ~ (0x57a02e7ffc254de | ~ 0x8f7c0000) & ~ 0x8f400000) != 0x1b840000 ) goto L_10141cee8;  /* 0x10141cee4 */
    goto L_10141ceac;  /* 0x10141cee4 */
    id r_cef0 = objc_msgSend(t_cc00, 0xb0570000);  /* 0x10141cef0 */
    uint64_t v8_cf30 = (0xf84e0000 & ~ 0x784fb56d) | (0x784fb56d & ~ 0xf84e0000) ^ (0xf84e0000 & ~ 0xbc1f6c35) | (0xbc1f6c35 & ~ 0xf84e0000) | ~ (0x784fb56d | ~ 0xbc1f6c35);  /* 0x10141cf30 */
    uint64_t v8_cf6c = (v8_cf30 | 0x3d4c0000) madd (v8_cf30 & 0x3d4c0000) & ~ (0xbab0000 ^ (v8_cf30 | 0x3d4c0000) madd (v8_cf30 & 0x3d4c0000)) + 0x4fa50000;  /* 0x10141cf6c */
    *(uint64_t *)(frame + 0x8c4) = (v8_cf6c > 0x40350000 ? 1 : 0);  /* 0x10141cf80 */
    if ((v8_cf6c > 0x40350000 ) goto L_10141cf94;  /* 0x10141cf90 */
    goto L_10141cf94;  /* 0x10141cf90 */
    /* 0x10141cfb0: umull x8, w8, w9 */
    uint64_t v8_cfd0 = (0x82acc4702c1ab534 >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) | 0xb66b0000 + (0x19350000 | ~ (0x82acc4702c1ab534 >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) | 0xb66b0000);  /* 0x10141cfd0 */
    *(uint64_t *)(frame + 0x8b4) = ((v8_cfd0 + (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) > 0x11300000 ? 1 : 0);  /* 0x10141cff0 */
    if (((v8_cfd0 + (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) > 0x11300000 ) goto L_10141cf94;  /* 0x10141d000 */
    goto L_10141d004;  /* 0x10141d000 */
    id r_d008 = objc_msgSend(0x4008000000000259, 0x2e470000);  /* 0x10141d008 */
    /* 0x10141d030: umull x8, w8, w9 */
    uint64_t v8_d034 = (0x16f9864e >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8));  /* 0x10141d034 */
    /* 0x10141d05c: umull x8, w8, w9 */
    uint64_t v8_d070 = ((v8_d034 + 0x20060000) - 0x92470000 - 0x20060000 >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8)) == 0x16680000 ? 1 : 0);  /* 0x10141d070 */
    *(uint64_t *)(frame + 0x8a4) = v8_d070;  /* 0x10141d074 */
    /* 0x10141d0cc: umull x8, w8, w14 */
    *(uint64_t *)(frame + 0x894) = ((0x3f9dffc6ff770000 >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) > 0xdbbd0000 ? 1 : 0);  /* 0x10141d0dc */
    uint64_t v8_d0e4 = dispatch_table_101fc4a68[((0x3f9dffc6ff770000 >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) > 0xdbbd0000 ? 1 : 0)];  /* 0x10141d0e4 */
    goto *(v8_d0e4);  /* unresolved indirect jump */  /* 0x10141d0ec */
    id r_d0f8 = objc_msgSend(t_cc00, dispatch_table_101fc4be8[(v15_c8d4 == 0x2e470000 ? 1 : 0)]);  /* 0x10141d0f8 */
    *(uint64_t *)(frame + 0x884) = ((0x20c40000 | ~ 0x132fed1dc) | ~ 0xf8790000 & ~ (0x20c40000 | ~ 0x132fed1dc) & 0xf8790000 >= 0x2c790000 ? 1 : 0);  /* 0x10141d158 */
    *(uint64_t *)(frame + 0x874) = 0x1;  /* 0x10141d1b8 */
    goto L_10141d1cc;  /* dispatch[1] */  /* 0x10141d1c8 */
    *(uint64_t *)(frame + 0x864) = r_d0f8;  /* 0x10141d1cc */
    goto *(dispatch_101fc4a98[r_d0f8]);  /* table 101fc4a98, 64 entries; first: 0x10141d1e4, 0x10141d400, 0x10141d254, 0x10141d550, 0x10141d2e0, 0x10141d550 ... */  /* 0x10141d1e0 */
    *(uint64_t *)(frame + 0x834) = 0x0;  /* 0x10141d240 */
    goto L_10141d254;  /* dispatch[0] */  /* 0x10141d250 */
L_10141d254:;
    *(uint64_t *)(frame + 0x824) = 0x0;  /* 0x10141d2cc */
    goto L_10141d2e0;  /* dispatch[0] */  /* 0x10141d2dc */
    id r_d2e4 = objc_msgSend(0x4008000000000254, 0x2e470000);  /* 0x10141d2e4 */
    id r_d2f4 = objc_msgSend(t_cc00, dispatch_table_101fc4be8[(v15_c8d4 == 0x2e470000 ? 1 : 0)]);  /* 0x10141d2f4 */
    uint64_t v9_d328 = (0xf3c9026a & ~ 0xe3a08914) - (0xe3a08914 & ~ 0xf3c9026a) | ~ 0x554e0000 * (0xf3c9026a & ~ 0xe3a08914) - (0xe3a08914 & ~ 0xf3c9026a) & ~ 0x554e0000;  /* 0x10141d328 */
    uint64_t v8_d334 = (0xf3c9026a & ~ 0xe3a08914) - (0xe3a08914 & ~ 0xf3c9026a) | 0x554e0000 madd (0xf3c9026a & ~ 0xe3a08914) - (0xe3a08914 & ~ 0xf3c9026a) & 0x554e0000;  /* 0x10141d334 */
    *(uint64_t *)(frame + 0x814) = ((v8_d334 | 0xd0190000) madd (v8_d334 & 0xd0190000) + 0x8bf80000 < 0x723d0000 ? 1 : 0);  /* 0x10141d378 */
    /* 0x10141d3b0: umull x8, w8, w13 */
    uint64_t v8_d3c0 = (0x3b67e61303791d5d >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) & ~ 0x21360000 << (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8));  /* 0x10141d3c0 */
    uint64_t v8_d3d0 = ((v8_d3c0 - (0x3b67e61303791d5d >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) ^ 0x21360000) & 0x6cd20000 > 0xc14a0000 ? 1 : 0);  /* 0x10141d3d0 */
    *(uint64_t *)(frame + 0x804) = v8_d3d0;  /* 0x10141d3d4 */
    goto *(dispatch_101fc4ad8[v8_d3d0]);  /* table 101fc4ad8, 64 entries; first: 0x10141d3e8, 0x10141d3a4, 0x10141d538, 0x10141d400, 0x10141d4bc, 0x10141d4bc ... */  /* 0x10141d3e4 */
    *(uint64_t *)(frame + 0x7f4) = r_d2f4;  /* 0x10141d3e8 */
    goto *(dispatch_101fc4ae8[r_d2f4]);  /* table 101fc4ae8, 64 entries; first: 0x10141d538, 0x10141d400, 0x10141d4bc, 0x10141d4bc, 0x10141d4bc, 0x10141d52c ... */  /* 0x10141d3fc */
    uint64_t v8_d43c = (0x290f0000 & ~ 0x359bbba) | (0x359bbba & ~ 0x290f0000) ^ (0x290f0000 & ~ 0xe61fbe13) | (0xe61fbe13 & ~ 0x290f0000) | ~ (0x359bbba | ~ 0xe61fbe13);  /* 0x10141d43c */
    /* 0x10141d478: umull x8, w8, w9 */
    uint64_t v8_d47c = (v8_d43c & 0x90e10000) | 0x9e550000 madd (v8_d43c & 0x90e10000) & 0x9e550000 >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8));  /* 0x10141d47c */
    *(uint64_t *)(frame + 0x7e4) = (v8_d47c != 0x61fd0000 ? 1 : 0);  /* 0x10141d490 */
    /* 0x10141d4c8: umull x9, w8, w16 */
    uint64_t v8_d4d4 = (0xfd58bd88 >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) + (0xf8b10968 / 0xfd58bd88) - (0xfd58bd88 >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8)));  /* 0x10141d4d4 */
    uint64_t v8_d504 = (0x9f30000 & ~ (0x25a60000 | v8_d4d4) madd (0x25a60000 & v8_d4d4)) | (0x25a60000 | v8_d4d4) madd (0x25a60000 & v8_d4d4) & ~ 0x9f30000;  /* 0x10141d504 */
    *(uint64_t *)(frame + 0x7d4) = ((v8_d504 ^ (0x9f30000 & ~ 0x80db0000) | (0x80db0000 & ~ 0x9f30000)) < 0x858c0000 ? 1 : 0);  /* 0x10141d518 */
    if (((v8_d504 ^ (0x9f30000 & ~ 0x80db0000) | (0x80db0000 & ~ 0x9f30000)) < 0x858c0000 ) goto L_10141d52c;  /* 0x10141d528 */
    goto L_10141d4bc;  /* 0x10141d528 */
    id r_d534 = objc_msgSend(t_cc00, 0x101fc4be8);  /* 0x10141d534 */
    _objc_release(t_cc00);  /* 0x10141d53c */
    *(uint64_t *)(frame + 0x548) = 0 + (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8));  /* 0x10141d548 */
    goto L_10141c980;  /* 0x10141d54c */
L_10141d550:;
    goto L_10141d254;  /* 0x10141d550 */
L_10141d554:;
    *(uint64_t *)(frame + 0x444) = 0;  /* 0x10141d574 */
    goto *(0x800831790141d59c);  /* unresolved indirect jump */  /* 0x10141d598 */
    *(uint64_t *)(frame + 0x548) = @selector(lastObject);  /* 0x10141d5a0 */
    *(uint64_t *)(frame + 0x540) = @selector(removeFromSuperlayer);  /* 0x10141d5a8 */
    *(uint64_t *)(frame + 0x530) = @selector(removeLastObject);  /* 0x10141d5b0 */
    *(uint64_t *)(frame + 0x964) = 0;  /* 0x10141d5b4 */
    goto *(0x800831790141c5e0);  /* unresolved indirect jump */  /* 0x10141d5c4 */
    *(uint64_t *)(frame + 0x548) = @selector(lastObject);  /* 0x10141d5cc */
    *(uint64_t *)(frame + 0x540) = @selector(removeFromSuperlayer);  /* 0x10141d5d4 */
    *(uint64_t *)(frame + 0x530) = @selector(removeLastObject);  /* 0x10141d5dc */
    *(uint64_t *)(frame + 0x964) = 0;  /* 0x10141d5e0 */
    goto *(0x800831790141c5e0);  /* unresolved indirect jump */  /* 0x10141d5f0 */
    goto L_10141d608;  /* 0x10141d5fc */
L_10141d600:;
L_10141d604:;
L_10141d608:;
    _objc_release(0xd71b0000);  /* 0x10141d60c */
    uint64_t t_d614 = (uint64_t)__Unwind_Resume(0, 0x101fc4be8, *(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8));  /* 0x10141d614 */
    id r_d620 = objc_msgSend(0, 0xf58c31816a359540);  /* 0x10141d620 */
    id r_d630 = objc_msgSend(0, 0xf6230000);  /* 0x10141d630 */
    *(uint64_t *)(frame + 0x4b4) = *(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8);  /* 0x10141d680 */
    goto *(0x800831790141c93c);  /* unresolved indirect jump */  /* 0x10141d690 */
}

- (id)layers
{
    uint8_t frame[0x30];
    uint64_t v10_d760;
    uint64_t v8_d76c;
L_10141d694:;
    *(uint64_t *)(frame + 0x24) = 0x101fc4bf8;  /* 0x10141d6a8 */
    *(uint64_t *)(frame + 0x20) = ((0x4efe3a1b / 0x72d80ce7) + 0xb513c080 | 0x2584a38 + 0x602eae66 < 0xe19d9567 ? 1 : 0);  /* 0x10141d6f4 */
    *(uint64_t *)(frame + 0x14) = 0x101fc4c08;  /* 0x10141d704 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x10141d710 */
    *(uint64_t *)(frame + 0x0) = 0xf2;  /* 0x10141d718 */
    if (((0x4efe3a1b / 0x72d80ce7) + 0xb513c080 | 0x2584a38 + 0x602eae66 < 0xe19d9567 ) goto L_10141d724;  /* 0x10141d720 */
    goto L_10141d724;  /* 0x10141d720 */
    uint64_t v10_d760 = (0xe0c101b5 | ~ (0xeceb89f5 | ~ 0xf0c161b7)) madd 0x4a698015 & ~ 0xbd0805e7 * (0xbd0805e7 & ~ (0xe0c101b5 | ~ (0xeceb89f5 | ~ 0xf0c161b7)) madd 0x4a698015);  /* 0x10141d760 */
    uint64_t v8_d76c = (0xe0c101b5 | ~ (0xeceb89f5 | ~ 0xf0c161b7)) madd 0x4a698015 | 0xbd0805e7 madd (0xe0c101b5 | ~ (0xeceb89f5 | ~ 0xf0c161b7)) madd 0x4a698015 & 0xbd0805e7;  /* 0x10141d76c */
    *(uint64_t *)(frame + 0x10) = (v8_d76c == 0xd00a6312 ? 1 : 0);  /* 0x10141d784 */
    if ((v8_d76c == 0xd00a6312 ) goto L_10141d724;  /* 0x10141d794 */
    goto L_10141d798;  /* 0x10141d794 */
    return self->_layers;  /* 0x10141d7a0 */
}

- (void)setLayers:(id)setLayers
{
    uint8_t frame[0x60];
L_10141d7a4:;
    *(uint64_t *)(frame + 0x24) = 0x101fc4c18;  /* 0x10141d7cc */
    /* 0x10141d7f8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x10141d81c */
    *(uint64_t *)(frame + 0x14) = 0x101fc4c28;  /* 0x10141d82c */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x10141d838 */
    *(uint64_t *)(frame + 0x0) = 0xf5;  /* 0x10141d840 */
    goto L_10141d858;  /* dispatch[0] */  /* 0x10141d848 */
    _objc_storeStrong(self + 0x20, setLayers);  /* 0x10141d854 */
    _objc_storeStrong(self + 0x20, setLayers);  /* 0x10141d888 */
    *(uint64_t *)(frame + 0x10) = ((0x3a1c55b7 | ~ 0x104f7957 + 0x104f7957) == 0xeb4fe1eb ? 1 : 0);  /* 0x10141d88c */
    if (((0x3a1c55b7 | ~ 0x104f7957 + 0x104f7957) == 0xeb4fe1eb ) goto L_10141d858;  /* 0x10141d89c */
    goto L_10141d8a0;  /* 0x10141d89c */
    return 0;  /* 0x10141d8b0 */
}

- (unsigned long long)usedCount
{
    uint8_t frame[0x20];
L_10141d8b4:;
    return self->_usedCount;  /* 0x10141d8b8 */
}

- (void)setUsedCount:(unsigned long long)setUsedCount
{
    uint8_t frame[0x30];
    uint64_t v11_d9ac;
    uint64_t v12_d920;
L_10141d8bc:;
    *(uint64_t *)(frame + 0x24) = 0x101fc4c38;  /* 0x10141d8e0 */
    uint64_t v12_d920 = (0xf8e5ae35 / 0x3a27d25d) & 0x965446a1 & ~ 0x75492fbb - (0x75492fbb & ~ (0xf8e5ae35 / 0x3a27d25d) & 0x965446a1) + 0xe1dc288d;  /* 0x10141d920 */
    *(uint64_t *)(frame + 0x20) = (v12_d920 > 0x8069da70 ? 1 : 0);  /* 0x10141d934 */
    *(uint64_t *)(frame + 0x14) = 0x101fc4c48;  /* 0x10141d944 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x10141d950 */
    *(uint64_t *)(frame + 0x0) = 0xf8;  /* 0x10141d958 */
    if ((v12_d920 > 0x8069da70 ) goto L_10141d964;  /* 0x10141d960 */
    goto L_10141d968;  /* 0x10141d960 */
    self->_usedCount = setUsedCount;  /* 0x10141d964 */
    /* 0x10141d9a4: eon w11, w11, w10 */
    uint64_t v11_d9ac = (0x1b1d5638ba36b7c0 | ~ 0x9ba707c0) + (0x1b1d5638ba36b7c0 | ~ 0x9ba707c0) - (0x1b1d5638ba36b7c0 | ~ 0x9ba707c0) & ~ 0x8c2ad10c;  /* 0x10141d9ac */
    self->_usedCount = setUsedCount;  /* 0x10141d9c8 */
    *(uint64_t *)(frame + 0x10) = ((v11_d9ac + 0xc356f501) == 0x8a864841 ? 1 : 0);  /* 0x10141d9cc */
    if (((v11_d9ac + 0xc356f501) == 0x8a864841 ) goto L_10141d968;  /* 0x10141d9dc */
    goto L_10141d9e0;  /* 0x10141d9dc */
    return self;  /* 0x10141d9e4 */
}

- (void).cxx_destruct
{
    uint8_t frame[0x170];
    uint64_t v10_dcf0;
    uint64_t v11_da48;
    uint64_t v15_dd54;
    uint64_t v15_dd64;
    uint64_t v8_dbd0;
    uint64_t v8_dde0;
    uint64_t v9_da54;
L_10141d9e8:;
    *(uint64_t *)(frame + 0xa4) = 0x101fc4c58;  /* 0x10141da14 */
    uint64_t v11_da48 = (0xa128a052 | ~ 0xb84dc486 + 0xb84dc486) + 0x1 | ~ 0x1a350a39 * (0xa128a052 | ~ 0xb84dc486 + 0xb84dc486) + 0x1 & ~ 0x1a350a39;  /* 0x10141da48 */
    uint64_t v9_da54 = (0xa128a052 | ~ 0xb84dc486 + 0xb84dc486) + 0x1 | 0x1a350a39 madd (0xa128a052 | ~ 0xb84dc486 + 0xb84dc486) + 0x1 & 0x1a350a39;  /* 0x10141da54 */
    /* 0x10141da74: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xa0) = ((v9_da54 + 0x422d087f) - (v9_da54 & 0x422d087f) >> 0x3c < 0x9e626049 ? 1 : 0);  /* 0x10141da8c */
    *(uint64_t *)(frame + 0x94) = 0x101fc4c68;  /* 0x10141da9c */
    *(uint64_t *)(frame + 0x84) = 0x101fc4c78;  /* 0x10141daa8 */
    *(uint64_t *)(frame + 0x74) = 0x101fc4c88;  /* 0x10141dab4 */
    *(uint64_t *)(frame + 0x64) = 0x101fc4c98;  /* 0x10141dac0 */
    *(uint64_t *)(frame + 0x54) = 0x101fb7d20;  /* 0x10141dacc */
    *(uint64_t *)(frame + 0x50) = 0x100;  /* 0x10141dad4 */
    *(uint64_t *)(frame + 0x44) = 0x101fc4ca8;  /* 0x10141dae8 */
    *(uint64_t *)(frame + 0x34) = 0x101fc4cb8;  /* 0x10141daec */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x10141daf0 */
    *(uint64_t *)(frame + 0x20) = 0xfb;  /* 0x10141daf8 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x10141db04 */
    *(uint64_t *)(frame + 0x10) = 0xfe;  /* 0x10141db0c */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x10141db10 */
    *(uint64_t *)(frame + 0x0) = 0x101;  /* 0x10141db18 */
    if (((v9_da54 + 0x422d087f) - (v9_da54 & 0x422d087f) >> 0x3c < 0x9e626049 ) goto L_10141dd90;  /* 0x10141db20 */
    goto L_10141dd84;  /* 0x10141db20 */
    *(uint64_t *)(frame + 0x80) = (x20 == 0x0 ? 1 : 0);  /* 0x10141db2c */
    if ((x20 == 0x0 ) goto L_10141dc98;  /* 0x10141db3c */
    goto L_10141db40;  /* 0x10141db3c */
    *(uint64_t *)(frame + 0x70) = ((0x9c35113a / 0xed7e65db) + 0x6a3c2214 - 0x9d18bd3b - 0x129ac5f5 + 0x1 + 0x9d18bd3b | 0xa7fefaba < 0xbb3e0721 ? 1 : 0);  /* 0x10141dbc8 */
    uint64_t v8_dbd0 = dispatch_table_101fc4c88[((0x9c35113a / 0xed7e65db) + 0x6a3c2214 - 0x9d18bd3b - 0x129ac5f5 + 0x1 + 0x9d18bd3b | 0xa7fefaba < 0xbb3e0721 ? 1 : 0)];  /* 0x10141dbd0 */
    goto *(v8_dbd0);  /* unresolved indirect jump */  /* 0x10141dbd8 */
    return self;  /* 0x10141dbf0 */
    __ZdlPvm(x20, (*(uint64_t *)(self + 0x18)) + 0x579ddedbc38fbfba - x20 - 0x579ddedbc38fbfba, .cxx_destruct);  /* 0x10141dc0c */
    __ZdlPvm(x20, (*(uint64_t *)(self + 0x18)) + 0xa7271cad78706e9 - x20 - 0xa7271cad78706e9, .cxx_destruct);  /* 0x10141dc80 */
    *(uint64_t *)(frame + 0x150) = 0x0;  /* 0x10141dc84 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x154)) + 0x0));  /* unresolved indirect jump */  /* 0x10141dc94 */
    uint64_t v10_dcf0 = (0xedc02f0a & ~ 0xc457673b - 0x11757773b) & 0xf447a7f8 + (0xedc02f0a & ~ 0xc457673b - 0x11757773b) | 0xf447a7f8 | 0xdc2c5582;  /* 0x10141dcf0 */
    *(uint64_t *)(frame + 0x130) = (v10_dcf0 > 0x8354686a ? 1 : 0);  /* 0x10141dd04 */
    /* 0x10141dd34: umull x15, w15, w12 */
    uint64_t v15_dd54 = (0xbea1b994 & ~ (0x867f8feb / 0xea694467) >> 0x3d + 0x56729406) | (0x867f8feb / 0xea694467) >> 0x3d + 0x56729406 & ~ 0xbea1b994;  /* 0x10141dd54 */
    uint64_t v15_dd64 = (v15_dd54 ^ (0xbea1b994 & ~ 0xa2cba282) | (0xa2cba282 & ~ 0xbea1b994)) | ~ (0x867f8feb / 0xea694467) >> 0x3d + 0x56729406 | ~ 0xa2cba282;  /* 0x10141dd64 */
    *(uint64_t *)(frame + 0x120) = (v15_dd64 < 0xa116a99 ? 1 : 0);  /* 0x10141dd70 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + (v15_dd64 < 0xa116a99 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10141dd80 */
    _objc_storeStrong(self + 0x20, 0x0);  /* 0x10141dd8c */
    _objc_storeStrong(self + 0x20, 0x0);  /* 0x10141ddd0 */
    *(uint64_t *)(frame + 0x90) = ((0x50011b6c / 0x66ef567b) + 0x5a2ed125 | ~ 0xa7271cad78706e9 < 0xdfa479e9 ? 1 : 0);  /* 0x10141ddd8 */
    uint64_t v8_dde0 = *(uint64_t *)((*(uint64_t *)(0x579ddedbc38fbfba + 0x10)) + ((0x50011b6c / 0x66ef567b) + 0x5a2ed125 | ~ 0xa7271cad78706e9 < 0xdfa479e9 ? 1 : 0));  /* 0x10141dde0 */
    goto *(v8_dde0);  /* unresolved indirect jump */  /* 0x10141dde8 */
}

- (id).cxx_construct
{
    uint8_t frame[0x20];
L_10141ddec:;
    self->_lastUsedTimes = 0;  /* 0x10141ddec */
    *(uint64_t *)(self + 0x10) = 0;  /* 0x10141ddec */
    *(uint64_t *)(self + 0x18) = 0;  /* 0x10141ddf0 */
    return self;  /* 0x10141ddf4 */
}

@end