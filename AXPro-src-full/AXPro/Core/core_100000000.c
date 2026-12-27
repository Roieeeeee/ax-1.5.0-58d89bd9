// C / non-method helpers around 0x100000000 (5 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100008000..0x10000a4a4 (2345 insns) ----
uint64_t sub_100008000(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x920];
    uint64_t t_a2c4;
    uint64_t t_a310;
    uint64_t v10_9338;
    uint64_t v10_9578;
    uint64_t v10_97e8;
    uint64_t v10_a498;
    uint64_t v11_807c;
    uint64_t v11_94fc;
    uint64_t v12_87cc;
    uint64_t v12_a1a8;
    uint64_t v15_86f8;
    uint64_t v2_9a58;
    uint64_t v2_9a84;
    uint64_t v2_9ac8;
    uint64_t v2_9e48;
    uint64_t v2_9e64;
    uint64_t v2_9ebc;
    uint64_t v2_9ef0;
    uint64_t v2_9f1c;
    uint64_t v2_9f38;
    uint64_t v2_9f6c;
    uint64_t v2_9f88;
    uint64_t v4_9a08;
    uint64_t v8_88bc;
    uint64_t v8_8aa0;
    uint64_t v8_8b4c;
    uint64_t v8_9498;
    uint64_t v8_a2fc;
    uint64_t v9_8088;
    uint64_t v9_8798;
    uint64_t v9_972c;
    uint64_t v9_a1b4;
    uint64_t v9_a2f0;
L_100008000:;
    *(uint64_t *)(frame + 0x4f4) = 0x10198dbc0;  /* 0x100008034 */
    uint64_t v11_807c = (0x1a25eb41f & ~ 0xeb31a975) - (0xeb31a975 & ~ 0x1a25eb41f) & ~ 0xc0162710 * (0xc0162710 & ~ (0x1a25eb41f & ~ 0xeb31a975) - (0xeb31a975 & ~ 0x1a25eb41f));  /* 0x10000807c */
    uint64_t v9_8088 = (0x1a25eb41f & ~ 0xeb31a975) - (0xeb31a975 & ~ 0x1a25eb41f) | 0xc0162710 madd (0x1a25eb41f & ~ 0xeb31a975) - (0xeb31a975 & ~ 0x1a25eb41f) & 0xc0162710;  /* 0x100008088 */
    *(uint64_t *)(frame + 0x4f0) = (v9_8088 < 0xd3c0a95c ? 1 : 0);  /* 0x10000809c */
    *(uint64_t *)(frame + 0x4e4) = 0x10198dbd0;  /* 0x1000080ac */
    *(uint64_t *)(frame + 0x4d4) = 0x1019560e0;  /* 0x1000080b8 */
    *(uint64_t *)(frame + 0x4d0) = 0x2;  /* 0x1000080c8 */
    *(uint64_t *)(frame + 0x4c4) = 0x10198dbe0;  /* 0x1000080cc */
    *(uint64_t *)(frame + 0x4b4) = 0x10198dbf0;  /* 0x1000080d8 */
    *(uint64_t *)(frame + 0x4a4) = 0x1019560e0;  /* 0x1000080dc */
    *(uint64_t *)(frame + 0x4a0) = 0x5;  /* 0x1000080e4 */
    *(uint64_t *)(frame + 0x494) = 0x10198dc00;  /* 0x1000080f8 */
    *(uint64_t *)(frame + 0x484) = 0x10198dc10;  /* 0x1000080fc */
    *(uint64_t *)(frame + 0x474) = 0x10198dc20;  /* 0x100008108 */
    *(uint64_t *)(frame + 0x464) = 0x1019560e0;  /* 0x10000810c */
    *(uint64_t *)(frame + 0x460) = 0x9;  /* 0x100008114 */
    *(uint64_t *)(frame + 0x454) = 0x10198dc30;  /* 0x100008128 */
    *(uint64_t *)(frame + 0x444) = 0x10198dc40;  /* 0x10000812c */
    *(uint64_t *)(frame + 0x434) = 0x1019560e0;  /* 0x100008130 */
    *(uint64_t *)(frame + 0x430) = 0xc;  /* 0x100008140 */
    *(uint64_t *)(frame + 0x424) = 0x10198dc50;  /* 0x100008144 */
    *(uint64_t *)(frame + 0x414) = 0x10198dc60;  /* 0x100008150 */
    *(uint64_t *)(frame + 0x404) = 0x1019560e0;  /* 0x100008154 */
    *(uint64_t *)(frame + 0x400) = 0xf;  /* 0x10000815c */
    *(uint64_t *)(frame + 0x3f4) = 0x10198dc70;  /* 0x100008170 */
    *(uint64_t *)(frame + 0x3e4) = 0x10198dc80;  /* 0x100008174 */
    *(uint64_t *)(frame + 0x3d4) = 0x1019560e0;  /* 0x100008178 */
    *(uint64_t *)(frame + 0x3d0) = 0x12;  /* 0x100008188 */
    *(uint64_t *)(frame + 0x3c4) = 0x10198dc90;  /* 0x100008194 */
    *(uint64_t *)(frame + 0x3b4) = 0x10198dca0;  /* 0x1000081a0 */
    *(uint64_t *)(frame + 0x3a4) = 0x1019560e0;  /* 0x1000081ac */
    *(uint64_t *)(frame + 0x3a0) = 0x15;  /* 0x1000081b4 */
    *(uint64_t *)(frame + 0x394) = 0x10198dcb0;  /* 0x1000081c0 */
    *(uint64_t *)(frame + 0x384) = 0x10198dcc0;  /* 0x1000081cc */
    *(uint64_t *)(frame + 0x374) = 0x10198dcd0;  /* 0x1000081d8 */
    *(uint64_t *)(frame + 0x364) = 0x10198dce0;  /* 0x1000081e4 */
    *(uint64_t *)(frame + 0x354) = 0x10198dcf0;  /* 0x1000081f8 */
    *(uint64_t *)(frame + 0x344) = 0x1019560e0;  /* 0x1000081fc */
    *(uint64_t *)(frame + 0x340) = 0x1b;  /* 0x100008204 */
    *(uint64_t *)(frame + 0x334) = 0x1019560e0;  /* 0x100008208 */
    *(uint64_t *)(frame + 0x330) = 0x1c;  /* 0x100008210 */
    *(uint64_t *)(frame + 0x324) = 0x10198dd00;  /* 0x100008224 */
    *(uint64_t *)(frame + 0x314) = 0x10198dd10;  /* 0x100008228 */
    *(uint64_t *)(frame + 0x304) = 0x10198dd20;  /* 0x100008234 */
    *(uint64_t *)(frame + 0x2f4) = 0x1019560e0;  /* 0x100008238 */
    *(uint64_t *)(frame + 0x2f0) = 0x20;  /* 0x100008240 */
    *(uint64_t *)(frame + 0x2e4) = 0x10198dd30;  /* 0x100008254 */
    *(uint64_t *)(frame + 0x2d4) = 0x10198dd40;  /* 0x100008258 */
    *(uint64_t *)(frame + 0x2c4) = 0x1019560e0;  /* 0x10000825c */
    *(uint64_t *)(frame + 0x2c0) = 0x23;  /* 0x10000826c */
    *(uint64_t *)(frame + 0x2b4) = 0x10198dd50;  /* 0x100008270 */
    *(uint64_t *)(frame + 0x2a4) = 0x10198dd60;  /* 0x100008284 */
    *(uint64_t *)(frame + 0x294) = 0x10198dd70;  /* 0x100008288 */
    *(uint64_t *)(frame + 0x284) = 0x10198dd80;  /* 0x10000829c */
    *(uint64_t *)(frame + 0x274) = 0x10198dd90;  /* 0x1000082a0 */
    *(uint64_t *)(frame + 0x264) = 0x10198dda0;  /* 0x1000082b4 */
    *(uint64_t *)(frame + 0x254) = 0x10198ddb0;  /* 0x1000082b8 */
    *(uint64_t *)(frame + 0x244) = 0x10198ddc0;  /* 0x1000082c4 */
    *(uint64_t *)(frame + 0x234) = 0x1019560e0;  /* 0x1000082c8 */
    *(uint64_t *)(frame + 0x230) = 0x2c;  /* 0x1000082d0 */
    *(uint64_t *)(frame + 0x224) = 0x10198ddd0;  /* 0x1000082e4 */
    *(uint64_t *)(frame + 0x214) = 0x10198dde0;  /* 0x1000082e8 */
    *(uint64_t *)(frame + 0x204) = 0x1019560e0;  /* 0x1000082ec */
    *(uint64_t *)(frame + 0x200) = 0x2f;  /* 0x1000082fc */
    *(uint64_t *)(frame + 0x1f4) = 0x10198ddf0;  /* 0x100008300 */
    *(uint64_t *)(frame + 0x1e4) = 0x10198de00;  /* 0x100008314 */
    *(uint64_t *)(frame + 0x1d4) = 0x10198de10;  /* 0x100008318 */
    *(uint64_t *)(frame + 0x1c4) = 0x1019560e0;  /* 0x10000831c */
    *(uint64_t *)(frame + 0x1c0) = 0x33;  /* 0x10000832c */
    *(uint64_t *)(frame + 0x1b4) = 0x10198de20;  /* 0x100008330 */
    *(uint64_t *)(frame + 0x1a4) = 0x10198de30;  /* 0x100008344 */
    *(uint64_t *)(frame + 0x194) = 0x10198de40;  /* 0x100008348 */
    *(uint64_t *)(frame + 0x184) = 0x1019560e0;  /* 0x10000834c */
    *(uint64_t *)(frame + 0x180) = 0x37;  /* 0x10000835c */
    *(uint64_t *)(frame + 0x174) = 0x10198de50;  /* 0x100008360 */
    *(uint64_t *)(frame + 0x164) = 0x10198de60;  /* 0x10000836c */
    *(uint64_t *)(frame + 0x154) = 0x1019560e0;  /* 0x100008370 */
    *(uint64_t *)(frame + 0x150) = 0x3a;  /* 0x100008378 */
    *(uint64_t *)(frame + 0x144) = 0x10198de70;  /* 0x10000838c */
    *(uint64_t *)(frame + 0x134) = 0x10198de80;  /* 0x100008390 */
    *(uint64_t *)(frame + 0x124) = 0x1019560e0;  /* 0x100008394 */
    *(uint64_t *)(frame + 0x120) = 0;  /* 0x100008398 */
    *(uint64_t *)(frame + 0x114) = 0x1019560e0;  /* 0x10000839c */
    *(uint64_t *)(frame + 0x110) = 0x3;  /* 0x1000083a4 */
    *(uint64_t *)(frame + 0x104) = 0x1019560e0;  /* 0x1000083a8 */
    *(uint64_t *)(frame + 0x100) = 0x7;  /* 0x1000083b0 */
    *(uint64_t *)(frame + 0xf4) = 0x1019560e0;  /* 0x1000083b4 */
    *(uint64_t *)(frame + 0xf0) = 0xa;  /* 0x1000083bc */
    *(uint64_t *)(frame + 0xe4) = 0x1019560e0;  /* 0x1000083c0 */
    *(uint64_t *)(frame + 0xe0) = 0xd;  /* 0x1000083c8 */
    *(uint64_t *)(frame + 0xd4) = 0x1019560e0;  /* 0x1000083cc */
    *(uint64_t *)(frame + 0xd0) = 0x10;  /* 0x1000083d4 */
    *(uint64_t *)(frame + 0xc4) = 0x1019560e0;  /* 0x1000083d8 */
    *(uint64_t *)(frame + 0xc0) = 0x13;  /* 0x1000083e0 */
    *(uint64_t *)(frame + 0xb4) = 0x1019560e0;  /* 0x1000083e4 */
    *(uint64_t *)(frame + 0xb0) = 0x16;  /* 0x1000083ec */
    *(uint64_t *)(frame + 0xa4) = 0x1019560e0;  /* 0x1000083f0 */
    *(uint64_t *)(frame + 0xa0) = 0x19;  /* 0x1000083f8 */
    *(uint64_t *)(frame + 0x94) = 0x1019560e0;  /* 0x1000083fc */
    *(uint64_t *)(frame + 0x90) = 0x1e;  /* 0x100008404 */
    *(uint64_t *)(frame + 0x84) = 0x1019560e0;  /* 0x100008408 */
    *(uint64_t *)(frame + 0x80) = 0x21;  /* 0x100008410 */
    *(uint64_t *)(frame + 0x74) = 0x1019560e0;  /* 0x100008414 */
    *(uint64_t *)(frame + 0x70) = 0x24;  /* 0x10000841c */
    *(uint64_t *)(frame + 0x64) = 0x1019560e0;  /* 0x100008420 */
    *(uint64_t *)(frame + 0x60) = 0x27;  /* 0x100008428 */
    *(uint64_t *)(frame + 0x54) = 0x1019560e0;  /* 0x10000842c */
    *(uint64_t *)(frame + 0x50) = 0x2a;  /* 0x100008434 */
    *(uint64_t *)(frame + 0x44) = 0x1019560e0;  /* 0x100008438 */
    *(uint64_t *)(frame + 0x40) = 0x2d;  /* 0x100008440 */
    *(uint64_t *)(frame + 0x34) = 0x1019560e0;  /* 0x100008444 */
    *(uint64_t *)(frame + 0x30) = 0x30;  /* 0x10000844c */
    *(uint64_t *)(frame + 0x24) = 0x1019560e0;  /* 0x100008450 */
    *(uint64_t *)(frame + 0x20) = 0x35;  /* 0x100008458 */
    *(uint64_t *)(frame + 0x14) = 0x1019560e0;  /* 0x10000845c */
    *(uint64_t *)(frame + 0x10) = 0x38;  /* 0x100008464 */
    *(uint64_t *)(frame + 0x4) = 0x1019560e0;  /* 0x100008468 */
    *(uint64_t *)(frame + 0x0) = 0x3b;  /* 0x100008478 */
    if ((v9_8088 < 0xd3c0a95c ) goto L_100009704;  /* 0x100008480 */
    goto L_100009700;  /* 0x100008480 */
    return a0;  /* 0x1000084a0 */
    *(uint64_t *)(frame + 0x800) = 0x0;  /* 0x100008510 */
    goto L_100009544;  /* dispatch[0] */  /* 0x100008520 */
    /* 0x100008550: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x8e0) = ((0x60f2c905 | ~ 0xeca62d7c) >> 0x3e | 0x84a1952c ^ 0xf87bbb9d < 0xe63fd6a5 ? 1 : 0);  /* 0x100008580 */
    if (((0x60f2c905 | ~ 0xeca62d7c) >> 0x3e | 0x84a1952c ^ 0xf87bbb9d < 0xe63fd6a5 ) goto L_10000859c;  /* 0x100008598 */
    goto L_1000085f8;  /* 0x100008598 */
    *(uint64_t *)(frame + 0x8d0) = 0x0;  /* 0x1000085e4 */
    goto L_100008654;  /* dispatch[0] */  /* 0x1000085f4 */
    *(uint64_t *)(frame + 0x8d0) = 0x0;  /* 0x100008640 */
    goto L_100008654;  /* dispatch[0] */  /* 0x100008650 */
    /* 0x100008684: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x8b0) = 0x1;  /* 0x1000086a8 */
    uint64_t v15_86f8 = (0xe4eb4277 & ~ 0x40eed4ba) | (0x40eed4ba & ~ 0xe4eb4277) ^ (0xe4eb4277 & ~ 0x91ded44d) | (0x91ded44d & ~ 0xe4eb4277) + 0x765a40fb;  /* 0x1000086f8 */
    *(uint64_t *)(frame + 0x8a0) = ((v15_86f8 & 0xd5c36c63) * 0x6875f369 < 0xb5d5c83d ? 1 : 0);  /* 0x10000870c */
    if (((v15_86f8 & 0xd5c36c63) * 0x6875f369 < 0xb5d5c83d ) goto L_100008720;  /* 0x10000871c */
    goto L_1000086d4;  /* 0x10000871c */
    *(uint64_t *)(frame + 0x890) = (a0 == 0x0 ? 1 : 0);  /* 0x10000872c */
    if ((a0 == 0x0 ) goto L_100009784;  /* 0x10000873c */
    goto L_100008740;  /* 0x10000873c */
    /* 0x100008784: umull x9, w9, w10 */
    uint64_t v9_8798 = ((0x3929e395 / 0x35fa37a1) | ~ 0x1e49330b & (0x1e49330b | ~ (0x3929e395 / 0x35fa37a1)) ^ 0x5f4f8cd2 >> 0x3f == 0xb567266e ? 1 : 0);  /* 0x100008798 */
    *(uint64_t *)(frame + 0x880) = v9_8798;  /* 0x10000879c */
    goto *(dispatch_10198dce0[v9_8798]);  /* table 10198dce0, 64 entries; first: 0x10000a440, 0x10000a440, 0x10000a440, 0x10000a3fc, 0x10000a418, 0x100009784 ... */  /* 0x1000087b0 */
    uint64_t v12_87cc = (0x80081506 / (*(uint32_t *)((0x3929e395 / 0x35fa37a1) | ~ 0x1e49330b + 0xf78))) + 0x745c9526 | dispatch_table_10198dce0[v9_8798];  /* 0x1000087cc */
    *(uint64_t *)(0x44416f06) = 0x1;  /* 0x1000087f0 */
    *(uint64_t *)(frame + 0x900) = ((v12_87cc * 0x131b681) < 0x7d84e62c ? 1 : 0);  /* 0x1000087f4 */
    if (((v12_87cc * 0x131b681) < 0x7d84e62c ) goto L_10000936c;  /* 0x100008804 */
    goto L_100008524;  /* 0x100008804 */
    /* 0x100008838: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x7a0) = 0x0;  /* 0x100008854 */
    goto L_100008868;  /* dispatch[0] */  /* 0x100008864 */
L_100008868:;
    uint64_t v8_88bc = ((dispatch_table_10198dc80[((v12_87cc * 0x131b681) < 0x7d84e62c ? 1 : 0)] - 0xf533177f6763bd) & 0xe11238ea * 0x5ce934cb > 0xf678f76f ? 1 : 0);  /* 0x1000088bc */
    *(uint64_t *)(frame + 0x790) = v8_88bc;  /* 0x1000088c0 */
    goto *(dispatch_10198dd90[v8_88bc]);  /* table 10198dd90, 64 entries; first: 0x1000088d4, 0x100008bb0, 0x1000088f8, 0x100009784, 0x100008974, 0x100008974 ... */  /* 0x1000088d0 */
    *(uint64_t *)(frame + 0x780) = ((x24 + 0x1) == 0x5 ? 1 : 0);  /* 0x1000088e4 */
    if (((x24 + 0x1) == 0x5 ) goto L_100009784;  /* 0x1000088f4 */
    goto L_1000088f8;  /* 0x1000088f4 */
    *(uint64_t *)(frame + 0x770) = 0x0;  /* 0x100008960 */
    goto L_100008974;  /* dispatch[0] */  /* 0x100008970 */
    /* 0x100008990: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x760) = 0x0;  /* 0x1000089b4 */
    goto L_1000089c8;  /* dispatch[0] */  /* 0x1000089c4 */
    /* 0x100008a00: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x740) = ((0x696d96e2f9fb7efa & ~ 0x696d96e210f178fa) >> 0x3f > 0x91eeae11 ? 1 : 0);  /* 0x100008a18 */
    if (((0x696d96e2f9fb7efa & ~ 0x696d96e210f178fa) >> 0x3f > 0x91eeae11 ) goto L_100008a30;  /* 0x100008a2c */
    goto L_100008a3c;  /* 0x100008a2c */
    _strcmp(x25, x20);  /* 0x100008a38 */
    _strcmp(x25, x20);  /* 0x100008a94 */
    *(uint64_t *)(frame + 0x730) = ((0xa40ec557 / 0xd90b5f03) | w23 madd (0xa40ec557 / 0xd90b5f03) & w23 ^ 0x85c57990 & ~ w27 > 0x16ef85d4 ? 1 : 0);  /* 0x100008a98 */
    uint64_t v8_8aa0 = dispatch_table_10198dde0[((0xa40ec557 / 0xd90b5f03) | w23 madd (0xa40ec557 / 0xd90b5f03) & w23 ^ 0x85c57990 & ~ w27 > 0x16ef85d4 ? 1 : 0)];  /* 0x100008aa0 */
    goto *(v8_8aa0);  /* unresolved indirect jump */  /* 0x100008aa8 */
    *(uint64_t *)(frame + 0x710) = ((0xffffffff8bffd86f & ~ 0xffffffff8ba5586b) + 0xe3276b6c & 0x9d4c547 > 0xd280fbe ? 1 : 0);  /* 0x100008b0c */
    uint64_t v8_8b4c = (w22 & ~ 0x78e32cbf) | (0x78e32cbf & ~ w22) ^ (w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) | ~ (0x78e32cbf | ~ 0x2a122615);  /* 0x100008b4c */
    *(uint64_t *)(frame + 0x700) = ((w26 + (v8_8b4c ^ w28) - (v8_8b4c & ~ w28) - 0xe2c6052e) != 0xe11c1baa ? 1 : 0);  /* 0x100008b78 */
    if (((w26 + (v8_8b4c ^ w28) - (v8_8b4c & ~ w28) - 0xe2c6052e) != 0xe11c1baa ) goto L_100008b8c;  /* 0x100008b88 */
    goto L_100008b18;  /* 0x100008b88 */
    *(uint64_t *)(frame + 0x6f0) = (0 == 0x0 ? 1 : 0);  /* 0x100008b94 */
    if ((0 == 0x0 ) goto L_100008bb4;  /* 0x100008bac */
    goto L_100008808;  /* 0x100008bac */
    goto L_100008868;  /* 0x100008bb0 */
L_100008bb4:;
    *(uint64_t *)(frame + 0x6d0) = ((*(uint64_t *)(frame + 0x50c)) < 0x4 ? 1 : 0);  /* 0x100008bc0 */
    if (((*(uint64_t *)(frame + 0x50c)) < 0x4 ) goto L_100009434;  /* 0x100008bd0 */
    goto L_100009784;  /* 0x100008bd0 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22)) = 0x10198de20;  /* 0x100008bd4 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0x1) = (*(uint8_t *)(0x1c52e894)) - (*(uint8_t *)(0x1c52e894)) & 0x1c - 0x64;  /* 0x100008be8 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0x2) = (*(uint8_t *)(0x1c52e894 + 0x1)) ^ 0xfffffff7;  /* 0x100008bf4 */
    /* 0x100008c00: bfxil w15, w16, #0, #3 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0x3) = *(uint8_t *)(0x1c52e894 + 0x2);  /* 0x100008c04 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0x4) = (0x96 & ~ (*(uint8_t *)(0x1c52e894 + 0x3))) | (*(uint8_t *)(0x1c52e894 + 0x3)) & 0x69 ^ 0x20;  /* 0x100008c24 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0x5) = (*(uint8_t *)(0x1c52e894 + 0x4)) ^ 0x6d;  /* 0x100008c34 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0x6) = (0x62 & ~ (*(uint8_t *)(0x1c52e894 + 0x5))) | (*(uint8_t *)(0x1c52e894 + 0x5)) & 0x9d;  /* 0x100008c50 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0x7) = (0xc9 & ~ (*(uint8_t *)(0x1c52e894 + 0x6))) | (*(uint8_t *)(0x1c52e894 + 0x6)) & 0x36;  /* 0x100008c6c */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0x8) = (0xc6 & ~ (*(uint8_t *)(0x1c52e894 + 0x7))) | (*(uint8_t *)(0x1c52e894 + 0x7)) & 0x39;  /* 0x100008c88 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0x9) = (*(uint8_t *)(0x1c52e894 + 0x8)) ^ 0x5;  /* 0x100008c98 */
    /* 0x100008ca4: bfxil w0, w16, #0, #3 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0xa) = *(uint8_t *)(0x1c52e894 + 0x9);  /* 0x100008ca8 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0xb) = (*(uint8_t *)(0x1c52e894 + 0xa)) - (*(uint8_t *)(0x1c52e894 + 0xa)) & 0x1e + 0x1e;  /* 0x100008cbc */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0xc) = (*(uint8_t *)(0x1c52e894 + 0xb)) & 0x5d | (0xa2 & ~ (*(uint8_t *)(0x1c52e894 + 0xb)));  /* 0x100008cdc */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0xd) = (*(uint8_t *)(0x1c52e894 + 0xc)) - (*(uint8_t *)(0x1c52e894 + 0xc)) & 0x59 + 0x59;  /* 0x100008cf4 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0xe) = (*(uint8_t *)(0x1c52e894 + 0xd)) ^ 0x9d;  /* 0x100008d00 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0xf) = (*(uint8_t *)(0x1c52e894 + 0xe)) | 0x7e & (*(uint8_t *)(0x1c52e894 + 0xe)) | 0xffffff81;  /* 0x100008d1c */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0x10) = (*(uint8_t *)(0x1c52e894 + 0xf)) ^ 0x8b;  /* 0x100008d2c */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0x11) = (*(uint8_t *)(0x1c52e894 + 0x10)) - (*(uint8_t *)(0x1c52e894 + 0x10)) & 0x56 + 0x56;  /* 0x100008d44 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0x12) = (0x79 & ~ (*(uint8_t *)(0x1c52e894 + 0x11))) | (*(uint8_t *)(0x1c52e894 + 0x11)) & 0x86 ^ 0x6b;  /* 0x100008d68 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0x13) = (*(uint8_t *)(0x1c52e894 + 0x12)) & 0xcccccccc | (*(uint8_t *)(0x1c52e894 + 0x12)) & 0x33333333;  /* 0x100008d80 */
    *(uint8_t *)(0xe2c6052e) = (*(uint8_t *)(0x2a122615 & ~ w22)) & 0x78 | (*(uint8_t *)(0x2a122615 & ~ w22)) & 0xffffff87;  /* 0x100008d9c */
    *(uint8_t *)(0xe2c6052e + 0x1) = (*(uint8_t *)((0x2a122615 & ~ w22) + 0x1)) ^ 0xc5;  /* 0x100008dac */
    *(uint8_t *)(0xe2c6052e + 0x2) = (0x53 & ~ (*(uint8_t *)((0x2a122615 & ~ w22) + 0x2))) | (*(uint8_t *)((0x2a122615 & ~ w22) + 0x2)) & 0xac ^ 0x69;  /* 0x100008dcc */
    *(uint8_t *)(0xe2c6052e + 0x3) = (*(uint8_t *)((0x2a122615 & ~ w22) + 0x3)) ^ 0xbe;  /* 0x100008ddc */
    *(uint8_t *)(0xe2c6052e + 0x4) = (0x85 & ~ (*(uint8_t *)((0x2a122615 & ~ w22) + 0x4))) | (*(uint8_t *)((0x2a122615 & ~ w22) + 0x4)) & 0x7a;  /* 0x100008df8 */
    /* 0x100008e04: bfxil w15, w17, #0, #2 */
    *(uint8_t *)(0xe2c6052e + 0x5) = *(uint8_t *)((0x2a122615 & ~ w22) + 0x5);  /* 0x100008e08 */
    *(uint8_t *)(0xe2c6052e + 0x6) = (0xce & ~ (*(uint8_t *)((0x2a122615 & ~ w22) + 0x6))) | (*(uint8_t *)((0x2a122615 & ~ w22) + 0x6)) & 0x31;  /* 0x100008e24 */
    *(uint8_t *)(0xe2c6052e + 0x7) = (*(uint8_t *)((0x2a122615 & ~ w22) + 0x7)) ^ 0x3c;  /* 0x100008e30 */
    *(uint8_t *)(0xe2c6052e + 0x8) = (*(uint8_t *)((0x2a122615 & ~ w22) + 0x8)) ^ 0xd2;  /* 0x100008e40 */
    *(uint8_t *)(0xe2c6052e + 0x9) = (*(uint8_t *)((0x2a122615 & ~ w22) + 0x9)) - (*(uint8_t *)((0x2a122615 & ~ w22) + 0x9)) & 0x5b + 0x5b;  /* 0x100008e58 */
    *(uint8_t *)(0xe2c6052e + 0xa) = (*(uint8_t *)((0x2a122615 & ~ w22) + 0xa)) ^ 0xe;  /* 0x100008e64 */
    *(uint8_t *)(0xe2c6052e + 0xb) = (*(uint8_t *)((0x2a122615 & ~ w22) + 0xb)) ^ 0xe2;  /* 0x100008e74 */
    *(uint8_t *)(0xe2c6052e + 0xc) = (*(uint8_t *)((0x2a122615 & ~ w22) + 0xc)) ^ 0xffffff83;  /* 0x100008e80 */
    *(uint8_t *)(0xe2c6052e + 0xd) = (*(uint8_t *)((0x2a122615 & ~ w22) + 0xd)) - (*(uint8_t *)((0x2a122615 & ~ w22) + 0xd)) & 0x6b - 0x15;  /* 0x100008e94 */
    *(uint8_t *)(0xe2c6052e + 0xe) = (*(uint8_t *)((0x2a122615 & ~ w22) + 0xe)) ^ 0xa7;  /* 0x100008ea4 */
    *(uint8_t *)(0xe2c6052e + 0xf) = (*(uint8_t *)((0x2a122615 & ~ w22) + 0xf)) ^ 0x55555555;  /* 0x100008eb0 */
    *(uint8_t *)(0xe2c6052e + 0x10) = (0x51 & ~ (*(uint8_t *)((0x2a122615 & ~ w22) + 0x10))) | (*(uint8_t *)((0x2a122615 & ~ w22) + 0x10)) & 0xae;  /* 0x100008ecc */
    *(uint8_t *)(0xe2c6052e + 0x11) = (*(uint8_t *)((0x2a122615 & ~ w22) + 0x11)) ^ 0x47;  /* 0x100008edc */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0x1) = (0x9c & ~ (*(uint8_t *)(0x1c52e894))) | (*(uint8_t *)(0x1c52e894)) & 0x63;  /* 0x100008f08 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0x2) = (*(uint8_t *)(0x1c52e894 + 0x1)) & 0xfffffff7 | (0x8 & ~ (*(uint8_t *)(0x1c52e894 + 0x1)));  /* 0x100008f24 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0x3) = (*(uint8_t *)(0x1c52e894 + 0x2)) ^ 0x7;  /* 0x100008f34 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0x4) = (*(uint8_t *)(0x1c52e894 + 0x3)) - (*(uint8_t *)(0x1c52e894 + 0x3)) & 0x36 - 0x4a;  /* 0x100008f4c */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0x5) = (*(uint8_t *)(0x1c52e894 + 0x4)) ^ 0x6d;  /* 0x100008f64 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0x6) = (*(uint8_t *)(0x1c52e894 + 0x5)) ^ 0x62;  /* 0x100008f74 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0x7) = (*(uint8_t *)(0x1c52e894 + 0x6)) | 0x36 & (0xc9 | ~ (*(uint8_t *)(0x1c52e894 + 0x6)));  /* 0x100008f90 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0x8) = (*(uint8_t *)(0x1c52e894 + 0x7)) & 0xc6 | (0x39 & ~ (*(uint8_t *)(0x1c52e894 + 0x7)));  /* 0x100008fb0 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0x9) = (*(uint8_t *)(0x1c52e894 + 0x8)) ^ 0x5;  /* 0x100008fcc */
    /* 0x100008fd0: umull x15, w15, w17 */
    /* 0x100008fe0: bfxil w0, w17, #0, #3 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0xa) = *(uint8_t *)(0x1c52e894 + 0x9);  /* 0x100008fe4 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0xb) = (*(uint8_t *)(0x1c52e894 + 0xa)) ^ 0x1e;  /* 0x100008ff0 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0xc) = (0x5d & ~ (*(uint8_t *)(0x1c52e894 + 0xb))) | (*(uint8_t *)(0x1c52e894 + 0xb)) & 0xa2;  /* 0x10000900c */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22)) = 0x10198de20;  /* 0x10000902c */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0xd) = (0x59 & ~ (*(uint8_t *)(0x1c52e894 + 0xc))) | (*(uint8_t *)(0x1c52e894 + 0xc)) & 0xa6;  /* 0x100009038 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0xe) = (*(uint8_t *)(0x1c52e894 + 0xd)) ^ 0x9d;  /* 0x100009054 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0xf) = (*(uint8_t *)(0x1c52e894 + 0xe)) - (*(uint8_t *)(0x1c52e894 + 0xe)) & 0x1 - 0x7f;  /* 0x100009068 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0x10) = (*(uint8_t *)(0x1c52e894 + 0xf)) ^ 0x8b;  /* 0x100009080 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0x11) = (*(uint8_t *)(0x1c52e894 + 0x10)) ^ 0x56;  /* 0x100009090 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0x12) = (*(uint8_t *)(0x1c52e894 + 0x11)) ^ 0x12;  /* 0x1000090a0 */
    *(uint8_t *)((w22 & ~ 0x2a122615) | (0x2a122615 & ~ w22) + 0x13) = (*(uint8_t *)(0x1c52e894 + 0x12)) & 0xcccccccc | (*(uint8_t *)(0x1c52e894 + 0x12)) & 0x33333333;  /* 0x1000090b8 */
    *(uint8_t *)(0xe2c6052e) = (*(uint8_t *)(0x2a122615 & ~ w22)) ^ 0x78;  /* 0x1000090c4 */
    *(uint8_t *)(0xe2c6052e + 0x1) = (0x3b & ~ (*(uint8_t *)((0x2a122615 & ~ w22) + 0x1))) | (*(uint8_t *)((0x2a122615 & ~ w22) + 0x1)) & 0xc4 ^ 0xfe;  /* 0x1000090e4 */
    *(uint8_t *)(0xe2c6052e + 0x2) = (0x4c & ~ (*(uint8_t *)((0x2a122615 & ~ w22) + 0x2))) | (*(uint8_t *)((0x2a122615 & ~ w22) + 0x2)) & 0xb3 ^ 0x76;  /* 0x100009108 */
    *(uint8_t *)(0xe2c6052e + 0x3) = (0xbe & ~ (*(uint8_t *)((0x2a122615 & ~ w22) + 0x3))) | (*(uint8_t *)((0x2a122615 & ~ w22) + 0x3)) & 0x41;  /* 0x100009124 */
    *(uint8_t *)(0xe2c6052e + 0x4) = (*(uint8_t *)((0x2a122615 & ~ w22) + 0x4)) - (*(uint8_t *)((0x2a122615 & ~ w22) + 0x4)) & 0x5 - 0x7b;  /* 0x100009138 */
    *(uint8_t *)(0xe2c6052e + 0x5) = (*(uint8_t *)((0x2a122615 & ~ w22) + 0x5)) ^ 0x3;  /* 0x100009144 */
    *(uint8_t *)(0xe2c6052e + 0x6) = (*(uint8_t *)((0x2a122615 & ~ w22) + 0x6)) & 0xce | (0x31 & ~ (*(uint8_t *)((0x2a122615 & ~ w22) + 0x6)));  /* 0x100009164 */
    *(uint8_t *)(0xe2c6052e + 0x7) = (*(uint8_t *)((0x2a122615 & ~ w22) + 0x7)) ^ 0x3c;  /* 0x100009170 */
    *(uint8_t *)(0xe2c6052e + 0x8) = (*(uint8_t *)((0x2a122615 & ~ w22) + 0x8)) - (*(uint8_t *)((0x2a122615 & ~ w22) + 0x8)) & 0x52 - 0x2e;  /* 0x100009188 */
    *(uint8_t *)(0xe2c6052e + 0x9) = (*(uint8_t *)((0x2a122615 & ~ w22) + 0x9)) & 0x5b | (0xa4 & ~ (*(uint8_t *)((0x2a122615 & ~ w22) + 0x9)));  /* 0x1000091a8 */
    *(uint8_t *)(0xe2c6052e + 0xa) = (0xe & ~ (*(uint8_t *)((0x2a122615 & ~ w22) + 0xa))) | (*(uint8_t *)((0x2a122615 & ~ w22) + 0xa)) & 0xfffffff1;  /* 0x1000091c0 */
    *(uint8_t *)(0xe2c6052e + 0xb) = (0xe & ~ (*(uint8_t *)((0x2a122615 & ~ w22) + 0xb))) | (*(uint8_t *)((0x2a122615 & ~ w22) + 0xb)) & 0xfffffff1 ^ 0xec;  /* 0x1000091dc */
    *(uint8_t *)(0xe2c6052e + 0xc) = (*(uint8_t *)((0x2a122615 & ~ w22) + 0xc)) ^ 0xffffff83;  /* 0x1000091e8 */
    *(uint8_t *)(0xe2c6052e + 0xd) = (*(uint8_t *)((0x2a122615 & ~ w22) + 0xd)) ^ 0xeb;  /* 0x1000091f8 */
    *(uint8_t *)(0xe2c6052e + 0xe) = (0xa7 & ~ (*(uint8_t *)((0x2a122615 & ~ w22) + 0xe))) | (*(uint8_t *)((0x2a122615 & ~ w22) + 0xe)) & 0x58;  /* 0x100009214 */
    *(uint8_t *)(0xe2c6052e + 0xf) = (*(uint8_t *)((0x2a122615 & ~ w22) + 0xf)) - (*(uint8_t *)((0x2a122615 & ~ w22) + 0xf)) & 0x55555555 + 0x55;  /* 0x100009228 */
    *(uint8_t *)(0xe2c6052e + 0x10) = (0xae | ~ (*(uint8_t *)((0x2a122615 & ~ w22) + 0x10))) & (*(uint8_t *)((0x2a122615 & ~ w22) + 0x10)) | 0x51;  /* 0x100009244 */
    *(uint8_t *)(0xe2c6052e + 0x11) = (*(uint8_t *)((0x2a122615 & ~ w22) + 0x11)) ^ 0x47;  /* 0x100009254 */
    *(uint64_t *)(frame + 0x930) = ((0x0 & ~ 0x78e32cbf - 0x78e32cbf) != 0x2066b298 ? 1 : 0);  /* 0x100009258 */
    if (((0x0 & ~ 0x78e32cbf - 0x78e32cbf) != 0x2066b298 ) goto L_1000092ec;  /* 0x100009268 */
    goto L_100008ee0;  /* 0x100009268 */
    *(uint64_t *)(frame + 0x4b0) = 0x1;  /* 0x1000092bc */
    goto L_10000926c;  /* dispatch[1] */  /* 0x1000092cc */
    *(uint64_t *)(frame + 0x490) = 0x0;  /* 0x1000092d8 */
    goto L_1000092ec;  /* dispatch[0] */  /* 0x1000092e8 */
    /* 0x100009318: umull x10, w10, w11 */
    uint64_t v10_9338 = (0xa05818d6 & ~ 0x5198f32b) | (0x5198f32b & ~ 0xa05818d6) >> 0x3f * 0x7571f9af + (0x9dad182c | ~ (0xa05818d6 & ~ 0x5198f32b) | (0x5198f32b & ~ 0xa05818d6) >> 0x3f * 0x7571f9af);  /* 0x100009338 */
    *(uint64_t *)(frame + 0x910) = ((v10_9338 + 0x1) > 0x48e63082 ? 1 : 0);  /* 0x100009350 */
    if (((v10_9338 + 0x1) > 0x48e63082 ) goto L_10000936c;  /* 0x100009368 */
    goto L_1000087b4;  /* 0x100009368 */
    *(uint64_t *)(dispatch_table_10198de20[((*(uint64_t *)(frame + 0x50c)) < 0x4 ? 1 : 0)]) = 0x1;  /* 0x100009370 */
    *(uint64_t *)(dispatch_table_10198de20[((*(uint64_t *)(frame + 0x50c)) < 0x4 ? 1 : 0)]) = 0x1;  /* 0x1000093ac */
    *(uint64_t *)(frame + 0x900) = ((0x8e8962bf / 0x4f219ce2) + 0x745c9526 | 0x6b8e26cf * 0x131b681 < 0x7d84e62c ? 1 : 0);  /* 0x1000093b0 */
    if (((0x8e8962bf / 0x4f219ce2) + 0x745c9526 | 0x6b8e26cf * 0x131b681 < 0x7d84e62c ) goto L_10000936c;  /* 0x1000093c0 */
    goto L_100008524;  /* 0x1000093c0 */
    *(uint64_t *)(frame + 0x480) = 0;  /* 0x1000093cc */
    goto *(0x800824f40000a184);  /* unresolved indirect jump */  /* 0x1000093e0 */
    *(uint64_t *)(frame + 0x7b0) = 0x0;  /* 0x100009420 */
    goto L_100008808;  /* dispatch[0] */  /* 0x100009430 */
    uint64_t v8_9498 = ((0xbf9483ef80bc55e | ~ 0x7da35b03) & ~ (0xbf9483ef80bc55e & ~ 0x7da35b03) - 0x86eb4528 - 0x3f71064d != 0x95681579 ? 1 : 0);  /* 0x100009498 */
    *(uint64_t *)(frame + 0x6c0) = v8_9498;  /* 0x10000949c */
    goto *(dispatch_10198de30[v8_9498]);  /* table 10198de30, 64 entries; first: 0x10000a2c4, 0x10000a2c8, 0x10000a2c4, 0x10000a328, 0x10000a3c4, 0x10000a3c4 ... */  /* 0x1000094ac */
    uint64_t v11_94fc = (0x6a30f7da & ~ (0x955712f6 | ~ 0x10774f8a7 + 0x10774f8a7) madd 0x30ac808c) | (0x955712f6 | ~ 0x10774f8a7 + 0x10774f8a7) madd 0x30ac808c & ~ 0x6a30f7da;  /* 0x1000094fc */
    *(uint64_t *)(frame + 0x940) = (v11_94fc > 0x2f966925 ? 1 : 0);  /* 0x100009510 */
    if ((v11_94fc > 0x2f966925 ) goto L_100008bd4;  /* 0x100009540 */
    goto L_100008ee0;  /* 0x100009540 */
    uint64_t v10_9578 = (0x4c84b67071fb2980 ^ dispatch_table_10198de30[v8_9498] - 0xffffffb9) + (0x4c84b67071fb2980 & ~ dispatch_table_10198de30[v8_9498]);  /* 0x100009578 */
    *(uint64_t *)(frame + 0x7f0) = ((v10_9578 | 0xabbe037) < 0xbda38e51 ? 1 : 0);  /* 0x100009598 */
    if (((v10_9578 | 0xabbe037) < 0xbda38e51 ) goto L_100009544;  /* 0x1000095a8 */
    goto L_1000095ac;  /* 0x1000095a8 */
    *(uint64_t *)(frame + 0x7d0) = 0x0;  /* 0x100009624 */
    *(uint64_t *)(frame + 0x7c0) = ((0x7b0f987e | ~ 0xb28f0ad8) * 0x481e663f & ~ 0x417364cb & 0xca9d9f90 == 0x47ad117e ? 1 : 0);  /* 0x100009674 */
    if (((0x7b0f987e | ~ 0xb28f0ad8) * 0x481e663f & ~ 0x417364cb & 0xca9d9f90 == 0x47ad117e ) goto L_100009648;  /* 0x100009684 */
    goto L_1000093e4;  /* 0x100009684 */
    _strcmp(0xf1fea267, 0x10193f610);  /* 0x100009694 */
    _strcmp(0xf1fea267, 0x10193f610);  /* 0x1000096e8 */
    *(uint64_t *)(frame + 0x820) = ((w20 | ~ 0xf8eff6e5 + 0x1db53cd64) > 0x687ca592 ? 1 : 0);  /* 0x1000096ec */
    if (((w20 | ~ 0xf8eff6e5 + 0x1db53cd64) > 0x687ca592 ) goto L_1000084a4;  /* 0x1000096fc */
    goto L_100009698;  /* 0x1000096fc */
    uint64_t v9_972c = (0x6ed29bad & ~ 0xfbc23fd5) | (0xfbc23fd5 & ~ 0x6ed29bad) + 0xca9d9f90 + 0xe263d67f - (0xe263d67f & (0x6ed29bad & ~ 0xfbc23fd5) | (0xfbc23fd5 & ~ 0x6ed29bad) + 0xca9d9f90);  /* 0x10000972c */
    *(uint64_t *)(frame + 0x4e0) = ((v9_972c & ~ 0x481e663f) - (0x481e663f & ~ v9_972c) == 0x8e4ea374 ? 1 : 0);  /* 0x100009750 */
    if (((v9_972c & ~ 0x481e663f) - (0x481e663f & ~ v9_972c) == 0x8e4ea374 ) goto L_100009700;  /* 0x100009760 */
    goto L_100009764;  /* 0x100009760 */
    *(uint64_t *)(frame + 0x4c0) = 0x1;  /* 0x100009770 */
    goto *(0x800824f40000926c);  /* unresolved indirect jump */  /* 0x100009780 */
    uint64_t v10_97e8 = (0xfde1edbe & ~ 0xb001a91c) & ~ 0x589f7f0a << 0x1 - (0xfde1edbe & ~ 0xb001a91c) ^ 0x589f7f0a & 0x62434c12 + (0xfde1edbe & ~ 0xb001a91c) & ~ 0x589f7f0a << 0x1 - (0xfde1edbe & ~ 0xb001a91c) ^ 0x589f7f0a | 0x62434c12;  /* 0x1000097e8 */
    *(uint64_t *)(frame + 0x660) = ((v10_97e8 | 0x9ae79ee6) < 0x8a4dc4e4 ? 1 : 0);  /* 0x100009808 */
    *(uint64_t *)(frame + 0x650) = 0x0;  /* 0x10000985c */
    goto L_100008484;  /* dispatch[0] */  /* 0x10000986c */
    *(uint8_t *)(0x92b3231f) = 0x1c0f72ad;  /* 0x100009874 */
    /* 0x100009880: bfxil w17, w1, #0, #7 */
    *(uint8_t *)(0x92b3231f + 0x1) = *(uint8_t *)(0x5913dc6d);  /* 0x100009884 */
    *(uint8_t *)(0x92b3231f + 0x2) = (0x9c & ~ (*(uint8_t *)(0x5913dc6d + 0x1))) | (*(uint8_t *)(0x5913dc6d + 0x1)) & 0x63;  /* 0x1000098a0 */
    *(uint8_t *)(0x92b3231f + 0x3) = (*(uint8_t *)(0x5913dc6d + 0x2)) ^ 0x79;  /* 0x1000098b0 */
    *(uint8_t *)(0x92b3231f + 0x4) = (*(uint8_t *)(0x5913dc6d + 0x3)) ^ 0x9d;  /* 0x1000098c0 */
    *(uint8_t *)(0x92b3231f + 0x5) = (*(uint8_t *)(0x5913dc6d + 0x4)) - (*(uint8_t *)(0x5913dc6d + 0x4)) & 0x36 - 0x4a;  /* 0x1000098d8 */
    *(uint8_t *)(0x92b3231f + 0x6) = (*(uint8_t *)(0x5913dc6d + 0x5)) ^ 0xfe;  /* 0x1000098e4 */
    *(uint8_t *)(0x92b3231f + 0x7) = (*(uint8_t *)(0x5913dc6d + 0x6)) - (*(uint8_t *)(0x5913dc6d + 0x6)) & 0x5e + 0x5e;  /* 0x1000098fc */
    *(uint8_t *)(0x92b3231f + 0x8) = (0x2f & ~ (*(uint8_t *)(0x5913dc6d + 0x7))) | (*(uint8_t *)(0x5913dc6d + 0x7)) & 0xd0;  /* 0x100009918 */
    *(uint8_t *)(0x92b3231f + 0x9) = (*(uint8_t *)(0x5913dc6d + 0x8)) ^ 0x58;  /* 0x100009928 */
    *(uint8_t *)(0x92b3231f + 0xa) = (*(uint8_t *)(0x5913dc6d + 0x9)) ^ 0x9c;  /* 0x100009934 */
    *(uint8_t *)(0x92b3231f + 0xb) = (*(uint8_t *)(0x5913dc6d + 0xa)) ^ 0x59;  /* 0x100009944 */
    *(uint8_t *)(0x92b3231f + 0xc) = (*(uint8_t *)(0x5913dc6d + 0xb)) & 0xffffffc1 | (*(uint8_t *)(0x5913dc6d + 0xb)) & 0x3e ^ 0x7a;  /* 0x100009964 */
    *(uint8_t *)(0x92b3231f + 0xd) = (*(uint8_t *)(0x5913dc6d + 0xc)) ^ 0xb5;  /* 0x100009974 */
    *(uint8_t *)(0x92b3231f + 0xe) = (0xae & ~ (*(uint8_t *)(0x5913dc6d + 0xd))) | (*(uint8_t *)(0x5913dc6d + 0xd)) & 0x51 ^ 0xd;  /* 0x100009998 */
    *(uint8_t *)(0x92b3231f + 0xf) = (*(uint8_t *)(0x5913dc6d + 0xe)) & 0xdddddddd | (*(uint8_t *)(0x5913dc6d + 0xe)) & 0x22222222;  /* 0x1000099b0 */
    *(uint8_t *)(0x92b3231f + 0x10) = (*(uint8_t *)(0x5913dc6d + 0xf)) ^ 0xe6;  /* 0x1000099c0 */
    *(uint8_t *)(0x10198de80) = (*(uint8_t *)(dispatch_table_10198de80[0x0])) - (*(uint8_t *)(dispatch_table_10198de80[0x0])) & 0x26 - 0x5a;  /* 0x1000099d8 */
    *(uint8_t *)(0x10198de80 + 0x1) = (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x1)) ^ 0xaf;  /* 0x1000099e8 */
    *(uint8_t *)(0x10198de80 + 0x2) = (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x2)) ^ 0x2a;  /* 0x1000099f8 */
    uint64_t v4_9a08 = (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x3)) - (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x3)) & 0xfffffffb + 0x7b;  /* 0x100009a08 */
    *(uint8_t *)(0x10198de80 + 0x3) = v4_9a08;  /* 0x100009a0c */
    *(uint8_t *)(0x10198de80 + 0x4) = (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x4)) ^ 0x39;  /* 0x100009a1c */
    *(uint8_t *)(0x10198de80 + 0x5) = (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x5)) ^ 0x2f;  /* 0x100009a28 */
    *(uint8_t *)(0x10198de80 + 0x6) = (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x6)) - (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x6)) & 0x1b + 0x1b;  /* 0x100009a40 */
    uint64_t v2_9a58 = (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x7)) & 0x34 | (0xcb & ~ (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x7)));  /* 0x100009a58 */
    *(uint8_t *)(0x10198de80 + 0x7) = v2_9a58;  /* 0x100009a60 */
    *(uint8_t *)(0x10198de80 + 0x8) = (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x8)) ^ 0x96;  /* 0x100009a70 */
    uint64_t v2_9a84 = (0xd9 & ~ (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x9))) | (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x9)) & 0x26;  /* 0x100009a84 */
    *(uint8_t *)(0x10198de80 + 0x9) = v2_9a84;  /* 0x100009a88 */
    *(uint8_t *)(0x10198de80 + 0xa) = (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0xa)) - (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0xa)) & 0x51 - 0x2f;  /* 0x100009a9c */
    *(uint8_t *)(0x10198de80 + 0xb) = (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0xb)) ^ 0xf6;  /* 0x100009aac */
    *(uint8_t *)(0x10198de80 + 0xc) = (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0xc)) ^ 0x7c;  /* 0x100009ab8 */
    uint64_t v2_9ac8 = (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0xd)) - (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0xd)) & 0x66666666 - 0x1a;  /* 0x100009ac8 */
    *(uint8_t *)(0x10198de80 + 0xd) = v2_9ac8;  /* 0x100009acc */
    *(uint8_t *)(0x10198de80 + 0xe) = (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0xe)) - (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0xe)) & 0x68 - 0x18;  /* 0x100009ae4 */
    *(uint8_t *)(0x10198de80 + 0xf) = (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0xf)) ^ 0xc2;  /* 0x100009af4 */
    *(uint8_t *)(0x10198de80 + 0x10) = (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x10)) ^ 0x6;  /* 0x100009b00 */
    *(uint8_t *)(0x10198de80 + 0x11) = (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x11)) ^ 0x3;  /* 0x100009b0c */
    *(uint8_t *)(0) = (*(uint8_t *)(0x10d0)) ^ 0x64;  /* 0x100009b1c */
    *(uint8_t *)(0 + 0x1) = (*(uint8_t *)(0x10d0 + 0x1)) ^ 0x79;  /* 0x100009b28 */
    *(uint8_t *)(0 + 0x2) = (*(uint8_t *)(0x10d0 + 0x2)) - (*(uint8_t *)(0x10d0 + 0x2)) & 0x68 - 0x18;  /* 0x100009b3c */
    *(uint8_t *)(0 + 0x3) = (*(uint8_t *)(0x10d0 + 0x3)) ^ 0xffffffef;  /* 0x100009b48 */
    *(uint8_t *)(0 + 0x4) = (0x16 & ~ (*(uint8_t *)(0x10d0 + 0x4))) | (*(uint8_t *)(0x10d0 + 0x4)) & 0xe9 ^ 0x70;  /* 0x100009b68 */
    *(uint8_t *)(0 + 0x5) = (*(uint8_t *)(0x10d0 + 0x5)) ^ 0x9;  /* 0x100009b78 */
    *(uint8_t *)(0 + 0x6) = (0xd8 & ~ (*(uint8_t *)(0x10d0 + 0x6))) | (*(uint8_t *)(0x10d0 + 0x6)) & 0x27;  /* 0x100009b94 */
    *(uint8_t *)(0 + 0x7) = (*(uint8_t *)(0x10d0 + 0x7)) & 0xffffffef | (*(uint8_t *)(0x10d0 + 0x7)) & 0x10;  /* 0x100009bac */
    *(uint8_t *)(0 + 0x8) = (*(uint8_t *)(0x10d0 + 0x8)) ^ 0x6d;  /* 0x100009bbc */
    *(uint8_t *)(0 + 0x9) = (*(uint8_t *)(0x10d0 + 0x9)) & 0xffffffc3 | (*(uint8_t *)(0x10d0 + 0x9)) & 0x3c ^ 0x5b;  /* 0x100009bdc */
    *(uint8_t *)(0 + 0xa) = (*(uint8_t *)(0x10d0 + 0xa)) - (*(uint8_t *)(0x10d0 + 0xa)) & 0xa + 0xa;  /* 0x100009bf4 */
    *(uint8_t *)(0 + 0xb) = (*(uint8_t *)(0x10d0 + 0xb)) ^ 0xffffffe7;  /* 0x100009c00 */
    *(uint8_t *)(0 + 0xc) = (*(uint8_t *)(0x10d0 + 0xc)) ^ 0x5b;  /* 0x100009c0c */
    *(uint8_t *)(0 + 0xd) = (*(uint8_t *)(0x10d0 + 0xd)) & 0xffffff9f | (*(uint8_t *)(0x10d0 + 0xd)) & 0x60 ^ 0xfffffff9;  /* 0x100009c28 */
    *(uint8_t *)(0 + 0xe) = (*(uint8_t *)(0x10d0 + 0xe)) ^ 0x8e;  /* 0x100009c38 */
    *(uint8_t *)(0 + 0xf) = (0x12 & ~ (*(uint8_t *)(0x10d0 + 0xf))) | (*(uint8_t *)(0x10d0 + 0xf)) & 0xed;  /* 0x100009c54 */
    *(uint8_t *)(0 + 0x10) = (*(uint8_t *)(0x10d0 + 0x10)) ^ 0xbc;  /* 0x100009c64 */
    *(uint8_t *)(0 + 0x11) = (*(uint8_t *)(0x10d0 + 0x11)) - (*(uint8_t *)(0x10d0 + 0x11)) & 0x2d - 0x53;  /* 0x100009c7c */
    *(uint8_t *)(0 + 0x12) = (*(uint8_t *)(0x10d0 + 0x12)) ^ 0xd0;  /* 0x100009c88 */
    *(uint8_t *)(0x92b3231f) = 0x1c0f72ad;  /* 0x100009ca8 */
    *(uint8_t *)(0x92b3231f + 0x1) = (*(uint8_t *)(0x5913dc6d)) - (*(uint8_t *)(0x5913dc6d)) + 0x7f;  /* 0x100009cbc */
    *(uint8_t *)(0x92b3231f + 0x2) = (*(uint8_t *)(0x5913dc6d + 0x1)) ^ 0x9c;  /* 0x100009cd0 */
    *(uint8_t *)(0x92b3231f + 0x3) = (*(uint8_t *)(0x5913dc6d + 0x2)) ^ 0x79;  /* 0x100009ce0 */
    *(uint8_t *)(0x92b3231f + 0x4) = (0x62 | ~ (*(uint8_t *)(0x5913dc6d + 0x3))) & (*(uint8_t *)(0x5913dc6d + 0x3)) | 0x9d;  /* 0x100009cfc */
    *(uint8_t *)(0x92b3231f + 0x5) = (*(uint8_t *)(0x5913dc6d + 0x4)) ^ 0xb6;  /* 0x100009d0c */
    /* 0x100009d1c: bfxil w17, w1, #0, #1 */
    *(uint8_t *)(0x92b3231f + 0x6) = (*(uint8_t *)(0x5913dc6d + 0x5)) & 0xfe;  /* 0x100009d24 */
    *(uint8_t *)(0x92b3231f + 0x7) = (0xd & ~ (*(uint8_t *)(0x5913dc6d + 0x6))) | (*(uint8_t *)(0x5913dc6d + 0x6)) & 0xf2 ^ 0x53;  /* 0x100009d48 */
    *(uint8_t *)(0x92b3231f + 0x8) = (0xd0 | ~ (*(uint8_t *)(0x5913dc6d + 0x7))) & (*(uint8_t *)(0x5913dc6d + 0x7)) | 0x2f;  /* 0x100009d64 */
    *(uint8_t *)(0x92b3231f + 0x9) = (*(uint8_t *)(0x5913dc6d + 0x8)) ^ 0x58;  /* 0x100009d80 */
    *(uint8_t *)(0x92b3231f + 0xa) = (*(uint8_t *)(0x5913dc6d + 0x9)) ^ 0x9c;  /* 0x100009d8c */
    *(uint8_t *)(0x92b3231f + 0xb) = (*(uint8_t *)(0x5913dc6d + 0xa)) - (*(uint8_t *)(0x5913dc6d + 0xa)) & 0x59 + 0x59;  /* 0x100009da4 */
    *(uint8_t *)(0x92b3231f + 0xc) = (*(uint8_t *)(0x5913dc6d + 0xb)) & 0xbbbbbbbb | (*(uint8_t *)(0x5913dc6d + 0xb)) & 0x44444444;  /* 0x100009dbc */
    *(uint8_t *)(0x92b3231f + 0xd) = (*(uint8_t *)(0x5913dc6d + 0xc)) ^ 0xb5;  /* 0x100009dcc */
    *(uint8_t *)(0x92b3231f + 0xe) = (0xa3 & ~ (*(uint8_t *)(0x5913dc6d + 0xd))) | (*(uint8_t *)(0x5913dc6d + 0xd)) & 0x5c;  /* 0x100009de8 */
    *(uint8_t *)(0x92b3231f + 0xf) = (*(uint8_t *)(0x5913dc6d + 0xe)) ^ 0xdddddddd;  /* 0x100009df4 */
    *(uint8_t *)(0x92b3231f + 0x10) = (*(uint8_t *)(0x5913dc6d + 0xf)) ^ 0xe6;  /* 0x100009e04 */
    *(uint8_t *)(0x10198de80) = (0xa6 & ~ (*(uint8_t *)(dispatch_table_10198de80[0x0]))) | (*(uint8_t *)(dispatch_table_10198de80[0x0])) & 0x59;  /* 0x100009e1c */
    *(uint8_t *)(0x10198de80 + 0x1) = (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x1)) - (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x1)) & 0x2f - 0x51;  /* 0x100009e30 */
    uint64_t v2_9e48 = (0x2a & ~ (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x2))) | (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x2)) & 0xd5;  /* 0x100009e48 */
    *(uint8_t *)(0x10198de80 + 0x2) = v2_9e48;  /* 0x100009e4c */
    uint64_t v2_9e64 = (0x7b & ~ (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x3))) | (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x3)) & 0x84;  /* 0x100009e64 */
    *(uint8_t *)(0x10198de80 + 0x3) = v2_9e64;  /* 0x100009e68 */
    *(uint8_t *)(0x10198de80 + 0x4) = (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x4)) - (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x4)) & 0x39 + 0x39;  /* 0x100009e80 */
    *(uint8_t *)(0x10198de80 + 0x5) = (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x5)) - (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x5)) & 0x2f + 0x2f;  /* 0x100009e94 */
    *(uint8_t *)(0x10198de80 + 0x6) = (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x6)) ^ 0x1b;  /* 0x100009ea4 */
    uint64_t v2_9ebc = (0x34 & ~ (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x7))) | (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x7)) & 0xcb;  /* 0x100009ebc */
    *(uint8_t *)(0x10198de80 + 0x7) = v2_9ebc;  /* 0x100009ec0 */
    *(uint8_t *)(0x10198de80 + 0x8) = (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x8)) - (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x8)) & 0x16 - 0x6a;  /* 0x100009ed8 */
    uint64_t v2_9ef0 = (0x26 | ~ (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x9))) & (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x9)) | 0xd9;  /* 0x100009ef0 */
    *(uint8_t *)(0x10198de80 + 0x9) = v2_9ef0;  /* 0x100009ef4 */
    *(uint8_t *)(0x10198de80 + 0xa) = (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0xa)) ^ 0xd1;  /* 0x100009f04 */
    uint64_t v2_9f1c = (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0xb)) & 0xf6 | (0x9 & ~ (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0xb)));  /* 0x100009f1c */
    *(uint8_t *)(0x10198de80 + 0xb) = v2_9f1c;  /* 0x100009f24 */
    uint64_t v2_9f38 = (0x7c & ~ (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0xc))) | (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0xc)) & 0xffffff83;  /* 0x100009f38 */
    *(uint8_t *)(0x10198de80 + 0xc) = v2_9f38;  /* 0x100009f3c */
    /* 0x100009f4c: bfxil w2, w6, #0, #6 */
    *(uint8_t *)(0x10198de80 + 0xd) = (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0xd)) & 0xc0 ^ 0xd9;  /* 0x100009f54 */
    uint64_t v2_9f6c = (0xe8 & ~ (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0xe))) | (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0xe)) & 0x17;  /* 0x100009f6c */
    *(uint8_t *)(0x10198de80 + 0xe) = v2_9f6c;  /* 0x100009f70 */
    uint64_t v2_9f88 = (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0xf)) & 0xc2 | (0x3d & ~ (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0xf)));  /* 0x100009f88 */
    *(uint8_t *)(0x10198de80 + 0xf) = v2_9f88;  /* 0x100009f90 */
    *(uint8_t *)(0x10198de80 + 0x10) = (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x10)) - (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x10)) & 0x6 + 0x6;  /* 0x100009fa4 */
    *(uint8_t *)(0x10198de80 + 0x11) = (*(uint8_t *)(dispatch_table_10198de80[0x0] + 0x11)) ^ 0x3;  /* 0x100009fb0 */
    *(uint8_t *)(0) = (*(uint8_t *)(0x10d0)) - (*(uint8_t *)(0x10d0)) & 0x64 + 0x64;  /* 0x100009fc8 */
    *(uint8_t *)(0 + 0x1) = (0x4c & ~ (*(uint8_t *)(0x10d0 + 0x1))) | (*(uint8_t *)(0x10d0 + 0x1)) & 0xb3 ^ 0x35;  /* 0x100009fec */
    *(uint8_t *)(0 + 0x2) = (*(uint8_t *)(0x10d0 + 0x2)) ^ 0xe8;  /* 0x100009ffc */
    *(uint8_t *)(0 + 0x3) = (*(uint8_t *)(0x10d0 + 0x3)) | 0x10 & (*(uint8_t *)(0x10d0 + 0x3)) | 0xffffffef;  /* 0x10000a014 */
    *(uint8_t *)(0 + 0x4) = (*(uint8_t *)(0x10d0 + 0x4)) ^ 0x66666666;  /* 0x10000a020 */
    *(uint8_t *)(0 + 0x5) = (*(uint8_t *)(0x10d0 + 0x5)) & 0x9 | (0xf6 & ~ (*(uint8_t *)(0x10d0 + 0x5)));  /* 0x10000a038 */
    *(uint8_t *)(0 + 0x6) = (*(uint8_t *)(0x10d0 + 0x6)) | 0x27 & (0xd8 | ~ (*(uint8_t *)(0x10d0 + 0x6)));  /* 0x10000a058 */
    *(uint8_t *)(0 + 0x7) = (*(uint8_t *)(0x10d0 + 0x7)) ^ 0xffffffef;  /* 0x10000a064 */
    *(uint8_t *)(0 + 0x8) = (*(uint8_t *)(0x10d0 + 0x8)) - (*(uint8_t *)(0x10d0 + 0x8)) & 0x6d + 0x6d;  /* 0x10000a07c */
    *(uint8_t *)(0 + 0x9) = (*(uint8_t *)(0x10d0 + 0x9)) | 0x67 & (0x98 | ~ (*(uint8_t *)(0x10d0 + 0x9)));  /* 0x10000a09c */
    *(uint8_t *)(0 + 0xa) = (*(uint8_t *)(0x10d0 + 0xa)) ^ 0xa;  /* 0x10000a0ac */
    *(uint8_t *)(0 + 0xb) = (*(uint8_t *)(0x10d0 + 0xb)) & 0xffffffe7 | (*(uint8_t *)(0x10d0 + 0xb)) & 0x18;  /* 0x10000a0c4 */
    *(uint8_t *)(0 + 0xc) = (*(uint8_t *)(0x10d0 + 0xc)) - (*(uint8_t *)(0x10d0 + 0xc)) & 0x5b + 0x5b;  /* 0x10000a0dc */
    *(uint8_t *)(0 + 0xd) = (*(uint8_t *)(0x10d0 + 0xd)) ^ 0x66666666;  /* 0x10000a0e8 */
    *(uint8_t *)(0 + 0xe) = (*(uint8_t *)(0x10d0 + 0xe)) ^ 0x8e;  /* 0x10000a0f8 */
    *(uint8_t *)(0 + 0xf) = (*(uint8_t *)(0x10d0 + 0xf)) ^ 0x12;  /* 0x10000a108 */
    *(uint8_t *)(0 + 0x10) = (0x93 & ~ (*(uint8_t *)(0x10d0 + 0x10))) | (*(uint8_t *)(0x10d0 + 0x10)) & 0x6c ^ 0x2f;  /* 0x10000a128 */
    *(uint8_t *)(0 + 0x11) = (*(uint8_t *)(0x10d0 + 0x11)) - (*(uint8_t *)(0x10d0 + 0x11)) & 0x2d - 0x53;  /* 0x10000a140 */
    *(uint8_t *)(0 + 0x12) = (0xd0 & ~ (*(uint8_t *)(0x10d0 + 0x12))) | (*(uint8_t *)(0x10d0 + 0x12)) & 0x2f;  /* 0x10000a154 */
    *(uint64_t *)(frame + 0x960) = 0x1;  /* 0x10000a160 */
    goto L_1000094b0;  /* dispatch[1] */  /* 0x10000a170 */
    *(uint8_t *)(0x101942000 + 0x6d0) = 0x64;  /* 0x10000a180 */
    uint64_t v12_a1a8 = (0x66d8e86a & ~ 0x91db009d) | (0x91db009d & ~ 0x66d8e86a) & ~ 0x101942000 * (0x101942000 & ~ (0x66d8e86a & ~ 0x91db009d) | (0x91db009d & ~ 0x66d8e86a));  /* 0x10000a1a8 */
    uint64_t v9_a1b4 = (0x66d8e86a & ~ 0x91db009d) | (0x91db009d & ~ 0x66d8e86a) | 0x101942000 madd (0x66d8e86a & ~ 0x91db009d) | (0x91db009d & ~ 0x66d8e86a) & 0x101942000;  /* 0x10000a1b4 */
    *(uint8_t *)(0x101942000 + 0x6d0) = 0x60;  /* 0x10000a1fc */
    *(uint64_t *)(frame + 0x470) = ((v9_a1b4 ^ 0x339bdb55) * 0xed61b894 != 0x3809f633 ? 1 : 0);  /* 0x10000a204 */
    if (((v9_a1b4 ^ 0x339bdb55) * 0xed61b894 != 0x3809f633 ) goto L_10000a218;  /* 0x10000a214 */
    goto L_10000a174;  /* 0x10000a214 */
    *(uint64_t *)(frame + 0x970) = 0x1;  /* 0x10000a280 */
    goto L_100009c8c;  /* dispatch[1] */  /* 0x10000a2c0 */
    uint64_t t_a2c4 = sub_10000c94c(0x10193f610, dispatch_table_10198dc30[0x1], dispatch_table_10198dc40[0x1], *(uint8_t *)(0x10d0 + 0x12), (*(uint8_t *)(0x10d0 + 0x11)) & 0x2d, 0x6c);  /* 0x10000a2c4 */
    uint64_t v9_a2f0 = (0xed3df5fe & ~ ((w20 | ~ 0xf8eff6e5 + 0x1db53cd64) > 0x687ca592 ? 1 : 0)) * ((w20 | ~ 0xf8eff6e5 + 0x1db53cd64) > 0x687ca592 ? 1 : 0) & ~ 0xed3df5fe;  /* 0x10000a2f0 */
    uint64_t v8_a2fc = (0xed3df5fe | ((w20 | ~ 0xf8eff6e5 + 0x1db53cd64) > 0x687ca592 ? 1 : 0)) madd (0xed3df5fe & ((w20 | ~ 0xf8eff6e5 + 0x1db53cd64) > 0x687ca592 ? 1 : 0));  /* 0x10000a2fc */
    uint64_t t_a310 = sub_10000c94c(t_a2c4, dispatch_table_10198dc30[0x1], dispatch_table_10198dc40[0x1], *(uint8_t *)(0x10d0 + 0x12), (*(uint8_t *)(0x10d0 + 0x11)) & 0x2d, 0x6c);  /* 0x10000a310 */
    *(uint64_t *)(frame + 0x6b0) = (v8_a2fc != 0x1b86a88b ? 1 : 0);  /* 0x10000a314 */
    if ((v8_a2fc != 0x1b86a88b ) goto L_10000a328;  /* 0x10000a324 */
    goto L_10000a2c4;  /* 0x10000a324 */
    *(uint64_t *)(frame + 0x690) = 0x1;  /* 0x10000a3a8 */
    /* 0x10000a3d0: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x680) = ((0xe | ~ 0x9d16e3b8) == 0xddd81621 ? 1 : 0);  /* 0x10000a3e8 */
    if (((0xe | ~ 0x9d16e3b8) == 0xddd81621 ) goto L_10000a3c4;  /* 0x10000a3f8 */
    goto L_100009784;  /* 0x10000a3f8 */
    *(uint64_t *)(frame + 0x840) = 0x0;  /* 0x10000a404 */
    goto L_10000a418;  /* dispatch[0] */  /* 0x10000a414 */
    *(uint64_t *)(frame + 0x830) = 0;  /* 0x10000a428 */
    goto *(0x800824f400009698);  /* unresolved indirect jump */  /* 0x10000a43c */
    /* 0x10000a474: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x870) = ((0x8c38a188 | ~ (0x4fc9b56e41911d9c & ~ 0x800824f400009698)) >> 0x1 >> 0x3a < 0xcfd90ad2 ? 1 : 0);  /* 0x10000a490 */
    uint64_t v10_a498 = dispatch_table_10198dcf0[((0x8c38a188 | ~ (0x4fc9b56e41911d9c & ~ 0x800824f400009698)) >> 0x1 >> 0x3a < 0xcfd90ad2 ? 1 : 0)];  /* 0x10000a498 */
    goto *(v10_a498);  /* unresolved indirect jump */  /* 0x10000a4a0 */
}

// ---- 0x10000a4a4..0x10000c94c (2346 insns) ----
uint64_t sub_10000a4a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x880];
    uint64_t v0_ac88;
    uint64_t v11_aab4;
    uint64_t v14_b288;
    uint64_t v14_b550;
    uint64_t v15_b27c;
    uint64_t v17_ac94;
    uint64_t v19_b018;
    uint64_t v8_aed8;
    uint64_t v8_b18c;
    uint64_t v8_b1c8;
    uint64_t v8_b304;
    uint64_t v8_b360;
    uint64_t v9_a948;
    uint64_t v9_b140;
    uint64_t v9_b174;
L_10000a4a4:;
    *(uint64_t *)(frame + 0x490) = 0x1019560e0;  /* 0x10000a4d4 */
    *(uint64_t *)(frame + 0x48c) = 0x50;  /* 0x10000a4dc */
    *(uint64_t *)(frame + 0x480) = 0x10198de90;  /* 0x10000a4f4 */
    *(uint64_t *)(frame + 0x470) = 0x10198dea0;  /* 0x10000a500 */
    *(uint64_t *)(frame + 0x460) = 0x1019560e0;  /* 0x10000a504 */
    *(uint64_t *)(frame + 0x45c) = 0x53;  /* 0x10000a50c */
    *(uint64_t *)(frame + 0x450) = 0x10198deb0;  /* 0x10000a518 */
    *(uint64_t *)(frame + 0x440) = 0x10198dec0;  /* 0x10000a524 */
    *(uint64_t *)(frame + 0x430) = 0x10198ded0;  /* 0x10000a530 */
    *(uint64_t *)(frame + 0x420) = 0x1019560e0;  /* 0x10000a534 */
    *(uint64_t *)(frame + 0x41c) = 0x57;  /* 0x10000a53c */
    *(uint64_t *)(frame + 0x410) = 0x10198dee0;  /* 0x10000a548 */
    *(uint64_t *)(frame + 0x400) = 0x10198def0;  /* 0x10000a554 */
    *(uint64_t *)(frame + 0x3f0) = 0x1019560e0;  /* 0x10000a558 */
    *(uint64_t *)(frame + 0x3ec) = 0x5a;  /* 0x10000a560 */
    *(uint64_t *)(frame + 0x3e0) = 0x1019560e0;  /* 0x10000a564 */
    *(uint64_t *)(frame + 0x3dc) = 0x5b;  /* 0x10000a56c */
    *(uint64_t *)(frame + 0x3d0) = 0x10198df00;  /* 0x10000a578 */
    *(uint64_t *)(frame + 0x3c0) = 0x10198df10;  /* 0x10000a584 */
    *(uint64_t *)(frame + 0x3b0) = 0x1019560e0;  /* 0x10000a588 */
    *(uint64_t *)(frame + 0x3ac) = 0x5e;  /* 0x10000a590 */
    *(uint64_t *)(frame + 0x3a0) = 0x10198df20;  /* 0x10000a59c */
    *(uint64_t *)(frame + 0x390) = 0x10198df30;  /* 0x10000a5a8 */
    *(uint64_t *)(frame + 0x380) = 0x1019560e0;  /* 0x10000a5ac */
    *(uint64_t *)(frame + 0x37c) = 0x61;  /* 0x10000a5b4 */
    *(uint64_t *)(frame + 0x370) = 0x10198df40;  /* 0x10000a5c0 */
    *(uint64_t *)(frame + 0x360) = 0x10198df50;  /* 0x10000a5cc */
    *(uint64_t *)(frame + 0x350) = 0x10198df60;  /* 0x10000a5d8 */
    *(uint64_t *)(frame + 0x340) = 0x10198df70;  /* 0x10000a5e4 */
    *(uint64_t *)(frame + 0x330) = 0x10198df80;  /* 0x10000a5f0 */
    *(uint64_t *)(frame + 0x320) = 0x1019560e0;  /* 0x10000a5f4 */
    *(uint64_t *)(frame + 0x31c) = 0x67;  /* 0x10000a5fc */
    *(uint64_t *)(frame + 0x310) = 0x10198df90;  /* 0x10000a608 */
    *(uint64_t *)(frame + 0x300) = 0x10198dfa0;  /* 0x10000a614 */
    *(uint64_t *)(frame + 0x2f0) = 0x1019560e0;  /* 0x10000a618 */
    *(uint64_t *)(frame + 0x2ec) = 0x6a;  /* 0x10000a620 */
    *(uint64_t *)(frame + 0x2e0) = 0x10198dfb0;  /* 0x10000a62c */
    *(uint64_t *)(frame + 0x2d0) = 0x10198dfc0;  /* 0x10000a638 */
    *(uint64_t *)(frame + 0x2c0) = 0x10198dfd0;  /* 0x10000a644 */
    *(uint64_t *)(frame + 0x2b0) = 0x10198dfe0;  /* 0x10000a650 */
    *(uint64_t *)(frame + 0x2a0) = 0x10198dff0;  /* 0x10000a65c */
    *(uint64_t *)(frame + 0x290) = 0x1019560e0;  /* 0x10000a660 */
    *(uint64_t *)(frame + 0x28c) = 0x70;  /* 0x10000a668 */
    *(uint64_t *)(frame + 0x280) = 0x1019560e0;  /* 0x10000a66c */
    *(uint64_t *)(frame + 0x27c) = 0x71;  /* 0x10000a674 */
    *(uint64_t *)(frame + 0x270) = 0x10198e000;  /* 0x10000a680 */
    *(uint64_t *)(frame + 0x260) = 0x10198e010;  /* 0x10000a68c */
    *(uint64_t *)(frame + 0x250) = 0x10198e020;  /* 0x10000a698 */
    *(uint64_t *)(frame + 0x240) = 0x10198e030;  /* 0x10000a6a4 */
    *(uint64_t *)(frame + 0x230) = 0x10198e040;  /* 0x10000a6b0 */
    *(uint64_t *)(frame + 0x220) = 0x10198e050;  /* 0x10000a6bc */
    *(uint64_t *)(frame + 0x210) = 0x10198e060;  /* 0x10000a6c8 */
    *(uint64_t *)(frame + 0x200) = 0x10198e070;  /* 0x10000a6d4 */
    *(uint64_t *)(frame + 0x1f0) = 0x1019560e0;  /* 0x10000a6d8 */
    *(uint64_t *)(frame + 0x1ec) = 0x7a;  /* 0x10000a6e0 */
    *(uint64_t *)(frame + 0x1e0) = 0x10198e080;  /* 0x10000a6ec */
    *(uint64_t *)(frame + 0x1d0) = 0x10198e090;  /* 0x10000a6f8 */
    *(uint64_t *)(frame + 0x1c0) = 0x1019560e0;  /* 0x10000a6fc */
    *(uint64_t *)(frame + 0x1bc) = 0x7d;  /* 0x10000a704 */
    *(uint64_t *)(frame + 0x1b0) = 0x10198e0a0;  /* 0x10000a710 */
    *(uint64_t *)(frame + 0x1a0) = 0x10198e0b0;  /* 0x10000a71c */
    *(uint64_t *)(frame + 0x190) = 0x10198e0c0;  /* 0x10000a728 */
    *(uint64_t *)(frame + 0x180) = 0x1019560e0;  /* 0x10000a72c */
    *(uint64_t *)(frame + 0x17c) = 0x81;  /* 0x10000a734 */
    *(uint64_t *)(frame + 0x170) = 0x1019560e0;  /* 0x10000a738 */
    *(uint64_t *)(frame + 0x16c) = 0x82;  /* 0x10000a740 */
    *(uint64_t *)(frame + 0x160) = 0x10198e0d0;  /* 0x10000a74c */
    *(uint64_t *)(frame + 0x150) = 0x10198e0e0;  /* 0x10000a758 */
    *(uint64_t *)(frame + 0x140) = 0x1019560e0;  /* 0x10000a75c */
    *(uint64_t *)(frame + 0x13c) = 0x85;  /* 0x10000a764 */
    *(uint64_t *)(frame + 0x130) = 0x10198e0f0;  /* 0x10000a770 */
    *(uint64_t *)(frame + 0x120) = 0x10198e100;  /* 0x10000a77c */
    *(uint64_t *)(frame + 0x110) = 0x1019560e0;  /* 0x10000a780 */
    *(uint64_t *)(frame + 0x10c) = 0x51;  /* 0x10000a788 */
    *(uint64_t *)(frame + 0x100) = 0x1019560e0;  /* 0x10000a78c */
    *(uint64_t *)(frame + 0xfc) = 0x55;  /* 0x10000a794 */
    *(uint64_t *)(frame + 0xf0) = 0x1019560e0;  /* 0x10000a798 */
    *(uint64_t *)(frame + 0xec) = 0x58;  /* 0x10000a7a0 */
    *(uint64_t *)(frame + 0xe0) = 0x1019560e0;  /* 0x10000a7a4 */
    *(uint64_t *)(frame + 0xdc) = 0x5c;  /* 0x10000a7ac */
    *(uint64_t *)(frame + 0xd0) = 0x1019560e0;  /* 0x10000a7b0 */
    *(uint64_t *)(frame + 0xcc) = 0x5f;  /* 0x10000a7b8 */
    *(uint64_t *)(frame + 0xc0) = 0x1019560e0;  /* 0x10000a7bc */
    *(uint64_t *)(frame + 0xbc) = 0x62;  /* 0x10000a7c4 */
    *(uint64_t *)(frame + 0xb0) = 0x1019560e0;  /* 0x10000a7c8 */
    *(uint64_t *)(frame + 0xac) = 0x65;  /* 0x10000a7d0 */
    *(uint64_t *)(frame + 0xa0) = 0x1019560e0;  /* 0x10000a7d4 */
    *(uint64_t *)(frame + 0x9c) = 0x68;  /* 0x10000a7dc */
    *(uint64_t *)(frame + 0x90) = 0x1019560e0;  /* 0x10000a7e0 */
    *(uint64_t *)(frame + 0x8c) = 0x6b;  /* 0x10000a7e8 */
    *(uint64_t *)(frame + 0x80) = 0x1019560e0;  /* 0x10000a7ec */
    *(uint64_t *)(frame + 0x7c) = 0x6e;  /* 0x10000a7f4 */
    *(uint64_t *)(frame + 0x70) = 0x1019560e0;  /* 0x10000a7f8 */
    *(uint64_t *)(frame + 0x6c) = 0x72;  /* 0x10000a800 */
    *(uint64_t *)(frame + 0x60) = 0x1019560e0;  /* 0x10000a804 */
    *(uint64_t *)(frame + 0x5c) = 0x75;  /* 0x10000a80c */
    *(uint64_t *)(frame + 0x50) = 0x1019560e0;  /* 0x10000a810 */
    *(uint64_t *)(frame + 0x4c) = 0x78;  /* 0x10000a818 */
    *(uint64_t *)(frame + 0x40) = 0x1019560e0;  /* 0x10000a81c */
    *(uint64_t *)(frame + 0x3c) = 0x7b;  /* 0x10000a824 */
    *(uint64_t *)(frame + 0x30) = 0x1019560e0;  /* 0x10000a828 */
    *(uint64_t *)(frame + 0x2c) = 0x7e;  /* 0x10000a830 */
    *(uint64_t *)(frame + 0x20) = 0x1019560e0;  /* 0x10000a834 */
    *(uint64_t *)(frame + 0x1c) = 0x83;  /* 0x10000a83c */
    *(uint64_t *)(frame + 0x10) = 0x1019560e0;  /* 0x10000a840 */
    *(uint64_t *)(frame + 0xc) = 0x86;  /* 0x10000a848 */
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x10000a84c */
    *(uint64_t *)(frame + 0x47c) = 0x0;  /* 0x10000a8ac */
    goto L_10000a8c0;  /* dispatch[0] */  /* 0x10000a8bc */
    *(uint64_t *)(frame + 0x46c) = 0x1;  /* 0x10000a8c4 */
    goto *(0x8008df750000a8d8);  /* unresolved indirect jump */  /* 0x10000a8d4 */
    *(uint64_t *)(frame + 0x44c) = 0x1;  /* 0x10000a8e0 */
    goto L_10000a8f4;  /* dispatch[1] */  /* 0x10000a8f0 */
    uint64_t v9_a948 = dispatch_table_10198dec0[((0x8e80b4eb / 0xcd79bfa) + 0x9ec2bb9d - (0x8e80b4eb / 0xcd79bfa) & 0x9ec2bb9d == 0x31e9def3 ? 1 : 0)];  /* 0x10000a948 */
    *(uint64_t *)(frame + 0x43c) = ((0x8e80b4eb / 0xcd79bfa) + 0x9ec2bb9d - (0x8e80b4eb / 0xcd79bfa) & 0x9ec2bb9d == 0x31e9def3 ? 1 : 0);  /* 0x10000a94c */
    goto *(v9_a948);  /* unresolved indirect jump */  /* 0x10000a974 */
    *(uint64_t *)(frame + 0x2ac) = ((0x3e27e6ce / 0x22a9fac4) & 0x2c480300 + 0xd6164055 < 0x96913980 ? 1 : 0);  /* 0x10000a9c4 */
    if (((0x3e27e6ce / 0x22a9fac4) & 0x2c480300 + 0xd6164055 < 0x96913980 ) goto L_10000b310;  /* 0x10000a9d8 */
    goto L_10000b320;  /* 0x10000a9d8 */
    *(uint64_t *)(frame + 0x34c) = 0x0;  /* 0x10000a9e8 */
    goto L_10000a9fc;  /* dispatch[0] */  /* 0x10000a9f8 */
    *(uint64_t *)(frame + 0x33c) = 0x1;  /* 0x10000aa54 */
    goto L_10000aa6c;  /* dispatch[1] */  /* 0x10000aa68 */
    *(uint64_t *)(frame + 0x32c) = ((0xc6460297 / 0x4ffdadc0) - 0x68c5c742 - 0x6fa96f45 + 0x68c5c742 * 0x4b67fe80 > 0x4376ec7b ? 1 : 0);  /* 0x10000aaac */
    uint64_t v11_aab4 = dispatch_table_10198df80[((0xc6460297 / 0x4ffdadc0) - 0x68c5c742 - 0x6fa96f45 + 0x68c5c742 * 0x4b67fe80 > 0x4376ec7b ? 1 : 0)];  /* 0x10000aab4 */
    goto *(v11_aab4);  /* unresolved indirect jump */  /* 0x10000aabc */
    /* 0x10000ab30: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x30c) = 0x0;  /* 0x10000ab48 */
    goto L_10000ab5c;  /* dispatch[0] */  /* 0x10000ab58 */
    *(uint64_t *)(frame + 0x2fc) = 0x1;  /* 0x10000abb4 */
    goto L_10000abc8;  /* dispatch[1] */  /* 0x10000abc4 */
    *(uint64_t *)(frame + 0x2dc) = 0x0;  /* 0x10000ac3c */
    uint64_t v0_ac88 = (0x7ad43a4 / 0x2d9d8073) + (0x76284c41 & ~ (0x7ad43a4 / 0x2d9d8073) ^ 0x76284c41 - 0x76284c41) ^ 0xd815ad95 & ~ 0xed2d68d9;  /* 0x10000ac88 */
    uint64_t v17_ac94 = (0xed2d68d9 & (0x7ad43a4 / 0x2d9d8073) + (0x76284c41 & ~ (0x7ad43a4 / 0x2d9d8073) ^ 0x76284c41 - 0x76284c41) ^ 0x27ea526a) | v0_ac88;  /* 0x10000ac94 */
    *(uint64_t *)(frame + 0x2cc) = ((v17_ac94 ^ (0xed2d68d9 & ~ 0x8027fa8) | (0x8027fa8 & ~ 0xed2d68d9)) > 0x764c012b ? 1 : 0);  /* 0x10000aca8 */
    if (((v17_ac94 ^ (0xed2d68d9 & ~ 0x8027fa8) | (0x8027fa8 & ~ 0xed2d68d9)) > 0x764c012b ) goto L_10000acbc;  /* 0x10000acb8 */
    goto L_10000ac60;  /* 0x10000acb8 */
    *(uint64_t *)(frame + 0x2bc) = ((*(uint8_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x10000acc8 */
    if (((*(uint8_t *)(a0)) == 0x0 ) goto L_10000b4ac;  /* 0x10000acd8 */
    goto L_10000a978;  /* 0x10000acd8 */
    *(uint64_t *)(frame + 0x39c) = 0;  /* 0x10000acdc */
    goto *(0x8008df750000acfc);  /* unresolved indirect jump */  /* 0x10000acf8 */
    *(uint64_t *)(frame + 0x38c) = ((0x31db2711 / 0x80ee83d3) & 0x80c0e000 == 0xda394e2b ? 1 : 0);  /* 0x10000ad24 */
    if (((0x31db2711 / 0x80ee83d3) & 0x80c0e000 == 0xda394e2b ) goto L_10000ad38;  /* 0x10000ad34 */
    goto L_10000ad74;  /* 0x10000ad34 */
    *(uint64_t *)(frame + 0x38c) = ((0x31db2711 / 0x80ee83d3) & 0x80c0e000 == 0xda394e2b ? 1 : 0);  /* 0x10000ad60 */
    if (((0x31db2711 / 0x80ee83d3) & 0x80c0e000 == 0xda394e2b ) goto L_10000ad38;  /* 0x10000ad70 */
    goto L_10000ad74;  /* 0x10000ad70 */
    /* 0x10000ad9c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x36c) = 0x1;  /* 0x10000add0 */
    /* 0x10000ae10: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x35c) = ((0xdcceb13c / 0x2fc8b60a) madd 0x78020d4f >> 0x1 >> 0x3c > 0x9a6c5e81 ? 1 : 0);  /* 0x10000ae20 */
    if (((0xdcceb13c / 0x2fc8b60a) madd 0x78020d4f >> 0x1 >> 0x3c > 0x9a6c5e81 ) goto L_10000adfc;  /* 0x10000ae30 */
    goto L_10000a9dc;  /* 0x10000ae30 */
    *(uint64_t *)(frame + 0x23c) = ((0x4a9ce453 & ~ 0x1fdb5ffdb) | ~ (0x4a9ce453 | ~ 0x1fdb5ffdb) != 0xb3aeb02d ? 1 : 0);  /* 0x10000ae8c */
    if (((0x4a9ce453 & ~ 0x1fdb5ffdb) | ~ (0x4a9ce453 | ~ 0x1fdb5ffdb) != 0xb3aeb02d ) goto L_10000aea0;  /* 0x10000ae9c */
    goto L_10000aea0;  /* 0x10000ae9c */
    /* 0x10000aec4: eon w8, w8, w12 */
    uint64_t v8_aed8 = (0x488400c0 | (0xca9630cb & ~ 0x4ce50cd0)) + (0x27b75cf3 & ~ (0x488400c0 | (0xca9630cb & ~ 0x4ce50cd0))) + 0xb7a9230a & 0xbfbd12c1;  /* 0x10000aed8 */
    *(uint64_t *)(frame + 0x22c) = (v8_aed8 > 0x46d85700 ? 1 : 0);  /* 0x10000aeec */
    if ((v8_aed8 > 0x46d85700 ) goto L_10000af00;  /* 0x10000aefc */
    goto L_10000aea0;  /* 0x10000aefc */
    *(uint64_t *)(frame + 0x21c) = 0x0;  /* 0x10000af10 */
    goto L_10000af24;  /* dispatch[0] */  /* 0x10000af20 */
    *(uint64_t *)(frame + 0x20c) = ((0xf193162a & ~ 0x5ea942b - 0xf193162a + 0xf4798201) != 0x8a156853 ? 1 : 0);  /* 0x10000af88 */
    if (((0xf193162a & ~ 0x5ea942b - 0xf193162a + 0xf4798201) != 0x8a156853 ) goto L_10000afb4;  /* 0x10000afa4 */
    goto L_10000afa8;  /* 0x10000afa4 */
    _strcmp(x28, dispatch_table_101931208[0xa8f1ad3a]);  /* 0x10000afb0 */
    uint64_t v19_b018 = ((0xb1a5aff6 | w25) madd (0xb1a5aff6 & w25) & 0x66f10d80 + (0xb1a5aff6 | w25) madd (0xb1a5aff6 & w25) | 0x66f10d80 < 0x7a859e ? 1 : 0);  /* 0x10000b018 */
    _strcmp(x28, dispatch_table_101931208[0xa8f1ad3a]);  /* 0x10000b024 */
    *(uint64_t *)(frame + 0x1fc) = v19_b018;  /* 0x10000b028 */
    goto *(dispatch_10198e070[v19_b018]);  /* table 10198e070, 64 entries; first: 0x10000b03c, 0x10000afa8, 0x10000b098, 0x10000b21c, 0x10000b0fc, 0x10000b21c ... */  /* 0x10000b038 */
    *(uint64_t *)(frame + 0x1dc) = ((0x5eccf7bd & ~ 0x9d3d6897) & 0xc2000320 == 0x540f3cf3 ? 1 : 0);  /* 0x10000b084 */
    if (((0x5eccf7bd & ~ 0x9d3d6897) & 0xc2000320 == 0x540f3cf3 ) goto L_10000b21c;  /* 0x10000b094 */
    goto L_10000b098;  /* 0x10000b094 */
L_10000b098:;
    /* 0x10000b0c4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1cc) = ((0x4165c2d8 | ~ 0x6bf2fc39 + 0x13e898f5f) >> 0x3d ^ 0x8f05517f > 0xc35f4830 ? 1 : 0);  /* 0x10000b0e8 */
    if (((0x4165c2d8 | ~ 0x6bf2fc39 + 0x13e898f5f) >> 0x3d ^ 0x8f05517f > 0xc35f4830 ) goto L_10000b21c;  /* 0x10000b0f8 */
    goto L_10000b0fc;  /* 0x10000b0f8 */
    uint64_t v9_b140 = (0xe1c644f4 | ~ 0xbfb5f600) & 0x622cdcb4 | (0xe1c644f4 | ~ 0xbfb5f600) & ~ 0x622cdcb4 ^ (0x622cdcb4 & ~ 0xb427c922) | (0xb427c922 & ~ 0x622cdcb4);  /* 0x10000b140 */
    uint64_t v9_b174 = 0x4f532f8b & ~ (v9_b140 | ~ (0xe1c644f4 | ~ 0xbfb5f600) | ~ 0xb427c922) - 0xa4ca7f72 - 0x9ca9a100 + 0xa4ca7f72 ^ 0x4f532f8b;  /* 0x10000b174 */
    uint64_t v8_b18c = ((v9_b140 | ~ (0xe1c644f4 | ~ 0xbfb5f600) | ~ 0xb427c922) - 0xa4ca7f72 - 0x9ca9a100 + 0xa4ca7f72 + (v9_b174 - 0x4f532f8b) > 0x872d7c1c ? 1 : 0);  /* 0x10000b18c */
    *(uint64_t *)(frame + 0x1ac) = v8_b18c;  /* 0x10000b190 */
    /* 0x10000b1c4: eon w9, w21, w9 */
    uint64_t v8_b1c8 = (0xfede7d4f & w23) + (0xfede7d4f | w23) & w24 | ~ (0xfede7d4f & w23) + (0xfede7d4f | w23) | w24 & ~ (0xfede7d4f & w23) + (0xfede7d4f | w23) & w24 | ~ (0xfede7d4f & w23) + (0xfede7d4f | w23) | w24;  /* 0x10000b1c8 */
    *(uint64_t *)(frame + 0x19c) = (v8_b1c8 != 0x36357d7c ? 1 : 0);  /* 0x10000b1dc */
    if ((v8_b1c8 != 0x36357d7c ) goto L_10000b1f0;  /* 0x10000b1ec */
    goto L_10000b194;  /* 0x10000b1ec */
    *(uint64_t *)(frame + 0x18c) = (0 == 0x0 ? 1 : 0);  /* 0x10000b1f8 */
    if ((0 == 0x0 ) goto L_10000b220;  /* 0x10000b218 */
    goto L_10000ae34;  /* 0x10000b218 */
    goto L_10000b098;  /* 0x10000b21c */
L_10000b220:;
    *(uint64_t *)(frame + 0x15c) = 0x1;  /* 0x10000b23c */
    uint64_t v15_b27c = (0xdb90c34fff6ffff & ~ 0xdb90c34c93270ff) | 0xa0b709b1 & ~ 0xf487adcc * (0xf487adcc & ~ (0xdb90c34fff6ffff & ~ 0xdb90c34c93270ff) | 0xa0b709b1);  /* 0x10000b27c */
    uint64_t v14_b288 = (0xdb90c34fff6ffff & ~ 0xdb90c34c93270ff) | 0xa0b709b1 | 0xf487adcc madd (0xdb90c34fff6ffff & ~ 0xdb90c34c93270ff) | 0xa0b709b1 & 0xf487adcc;  /* 0x10000b288 */
    *(uint64_t *)(frame + 0x14c) = (v14_b288 < 0x7e18893b ? 1 : 0);  /* 0x10000b294 */
    if ((v14_b288 < 0x7e18893b ) goto L_10000b258;  /* 0x10000b2a4 */
    goto L_10000b4ac;  /* 0x10000b2a4 */
    *(uint64_t *)(0x7e18893b) = 0x1;  /* 0x10000b2ac */
    *(uint64_t *)(0x7e18893b) = 0x1;  /* 0x10000b2f8 */
    *(uint64_t *)(frame + 0x3bc) = ((0xa26ad6ba & ~ 0xbdf9b835 - 0xa26ad6ba + 0x1f936e8f) | 0xf487adcc ^ 0x6ec779eb - 0x101942000 < 0x424f25ca ? 1 : 0);  /* 0x10000b2fc */
    uint64_t v8_b304 = dispatch_table_10198df10[((0xa26ad6ba & ~ 0xbdf9b835 - 0xa26ad6ba + 0x1f936e8f) | 0xf487adcc ^ 0x6ec779eb - 0x101942000 < 0x424f25ca ? 1 : 0)];  /* 0x10000b304 */
    goto *(v8_b304);  /* unresolved indirect jump */  /* 0x10000b30c */
    _strcmp(x23, 0x10193f710);  /* 0x10000b31c */
    /* 0x10000b35c: umull x8, w8, w9 */
    uint64_t v8_b360 = (0x7d3f5ed1 & ~ 0xf54b0922 - 0x105b3b6c4) & ~ 0xa8f1ad3a << 0x1 - (0x7d3f5ed1 & ~ 0xf54b0922 - 0x105b3b6c4) ^ 0xa8f1ad3a >> 0x3c;  /* 0x10000b360 */
    _strcmp(x23, 0x10193f710);  /* 0x10000b380 */
    *(uint64_t *)(frame + 0x29c) = (v8_b360 != 0xb3222836 ? 1 : 0);  /* 0x10000b384 */
    if ((v8_b360 != 0xb3222836 ) goto L_10000b398;  /* 0x10000b394 */
    goto L_10000b310;  /* 0x10000b394 */
    /* 0x10000b3e0: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x26c) = 0x1;  /* 0x10000b404 */
    *(uint64_t *)(frame + 0x25c) = ((0x1701a782 & ~ 0xc8c4c61f) | ~ 0xdfc5e79f > 0x1711d39a ? 1 : 0);  /* 0x10000b444 */
    if (((0x1701a782 & ~ 0xc8c4c61f) | ~ 0xdfc5e79f > 0x1711d39a ) goto L_10000b458;  /* 0x10000b454 */
    goto L_10000b418;  /* 0x10000b454 */
    *(uint64_t *)(frame + 0x24c) = (0 == 0x0 ? 1 : 0);  /* 0x10000b484 */
    if ((0 == 0x0 ) goto L_10000b4ac;  /* 0x10000b4a8 */
    goto L_10000ae34;  /* 0x10000b4a8 */
    *(uint64_t *)(frame + 0x12c) = 0x1;  /* 0x10000b504 */
    /* 0x10000b540: eon w14, w14, w8 */
    uint64_t v14_b550 = (0xac2efffb | ~ 0xcbc810c0) + (0xac2efffb | ~ 0xcbc810c0) - (0xac2efffb | ~ 0xcbc810c0) & ~ 0xcbf16da2 & 0xe0a94d84 + 0x460f7328;  /* 0x10000b550 */
    *(uint64_t *)(frame + 0x11c) = (v14_b550 < 0x44e305da ? 1 : 0);  /* 0x10000b55c */
    if ((v14_b550 < 0x44e305da ) goto L_10000b570;  /* 0x10000b56c */
    goto L_10000b528;  /* 0x10000b56c */
    return 0x1;  /* 0x10000b58c */
    *(uint64_t *)(frame + 0x40c) = 0x1;  /* 0x10000b61c */
    goto L_10000c188;  /* dispatch[1] */  /* 0x10000b67c */
    *(uint8_t *)(0x10193f6d7) = (*(uint8_t *)(0xfe0b2281)) ^ 0x36;  /* 0x10000b68c */
    *(uint8_t *)(0x10193f6d7 + 0x1) = (*(uint8_t *)(0xfe0b2281 + 0x1)) ^ 0x95;  /* 0x10000b69c */
    *(uint8_t *)(0x10193f6d7 + 0x2) = (*(uint8_t *)(0xfe0b2281 + 0x2)) - (*(uint8_t *)(0xfe0b2281 + 0x2)) & 0x69 - 0x17;  /* 0x10000b6b4 */
    *(uint8_t *)(0x10193f6d7 + 0x3) = (*(uint8_t *)(0xfe0b2281 + 0x3)) ^ 0x55555555;  /* 0x10000b6c0 */
    *(uint8_t *)(0x10193f6d7 + 0x4) = (*(uint8_t *)(0xfe0b2281 + 0x4)) | 0xffffff81 & (*(uint8_t *)(0xfe0b2281 + 0x4)) | 0x7e;  /* 0x10000b6dc */
    *(uint8_t *)(0x10193f6d7 + 0x5) = (*(uint8_t *)(0xfe0b2281 + 0x5)) ^ 0xfffffffb;  /* 0x10000b6e8 */
    *(uint8_t *)(0x10193f6d7 + 0x6) = (*(uint8_t *)(0xfe0b2281 + 0x6)) ^ 0x25;  /* 0x10000b6f8 */
    *(uint8_t *)(0x10193f6d7 + 0x7) = (*(uint8_t *)(0xfe0b2281 + 0x7)) ^ 0x46;  /* 0x10000b708 */
    *(uint8_t *)(0x10193f6d7 + 0x8) = (*(uint8_t *)(0xfe0b2281 + 0x8)) ^ 0x57;  /* 0x10000b718 */
    *(uint8_t *)(0x10193f6d7 + 0x9) = (*(uint8_t *)(0xfe0b2281 + 0x9)) ^ 0x5d;  /* 0x10000b728 */
    *(uint8_t *)(0x10193f6d7 + 0xa) = (0xb3 | ~ (*(uint8_t *)(0xfe0b2281 + 0xa))) & (*(uint8_t *)(0xfe0b2281 + 0xa)) | 0x4c;  /* 0x10000b744 */
    *(uint8_t *)(0x10193f6d7 + 0xb) = (*(uint8_t *)(0xfe0b2281 + 0xb)) ^ 0xe9;  /* 0x10000b754 */
    *(uint8_t *)(0x10193f6d7 + 0xc) = (*(uint8_t *)(0xfe0b2281 + 0xc)) ^ 0x6a;  /* 0x10000b764 */
    *(uint8_t *)(0x10193f6d7 + 0xd) = (*(uint8_t *)(0xfe0b2281 + 0xd)) - (*(uint8_t *)(0xfe0b2281 + 0xd)) & 0x38 + 0x38;  /* 0x10000b778 */
    *(uint8_t *)(0x10193f6d7 + 0xe) = (*(uint8_t *)(0xfe0b2281 + 0xe)) - (*(uint8_t *)(0xfe0b2281 + 0xe)) & 0x5b + 0x5b;  /* 0x10000b790 */
    *(uint8_t *)(0x10193f6d7 + 0xf) = (*(uint8_t *)(0xfe0b2281 + 0xf)) - (*(uint8_t *)(0xfe0b2281 + 0xf)) & 0xfffffff9 + 0x79;  /* 0x10000b7a4 */
    *(uint8_t *)(0x10193f6d7 + 0x10) = (*(uint8_t *)(0xfe0b2281 + 0x10)) ^ 0x3;  /* 0x10000b7b0 */
    *(uint8_t *)(0x10193f6d7 + 0x11) = (*(uint8_t *)(0xfe0b2281 + 0x11)) - (*(uint8_t *)(0xfe0b2281 + 0x11)) & 0x4 + 0x4;  /* 0x10000b7c4 */
    *(uint8_t *)(0x10193f6d7 + 0x12) = (*(uint8_t *)(0xfe0b2281 + 0x12)) - (*(uint8_t *)(0xfe0b2281 + 0x12)) & 0x34 - 0x4c;  /* 0x10000b7dc */
    *(uint8_t *)(0x10193f5f0) = (0x4 & ~ 0x2a) | 0x2a;  /* 0x10000b7f4 */
    *(uint8_t *)(0x10193f5f0 + 0x1) = (0x78 & ~ 0x46) | 0x6;  /* 0x10000b80c */
    *(uint8_t *)(0x10193f5f0 + 0x2) = 0x53;  /* 0x10000b824 */
    *(uint8_t *)(0x10193f5f0 + 0x3) = (0x9c & ~ 0xf0) | 0x60;  /* 0x10000b834 */
    *(uint8_t *)(0x10193f5f0 + 0x4) = (0x79 & ~ 0x3c) | 0x4;  /* 0x10000b850 */
    *(uint8_t *)(0x10193f5f0 + 0x5) = (0x62 | ~ 0xd6) & 0xdf;  /* 0x10000b86c */
    *(uint8_t *)(0x10193f5f0 + 0x6) = 0x66;  /* 0x10000b87c */
    *(uint8_t *)(0x10193f6d7) = (0x36 & ~ (*(uint8_t *)(0xfe0b2281))) | (*(uint8_t *)(0xfe0b2281)) & 0xc9;  /* 0x10000b8a8 */
    *(uint8_t *)(0x10193f6d7 + 0x1) = (0x6a | ~ (*(uint8_t *)(0xfe0b2281 + 0x1))) & (*(uint8_t *)(0xfe0b2281 + 0x1)) | 0x95;  /* 0x10000b8c4 */
    *(uint8_t *)(0x10193f6d7 + 0x2) = (*(uint8_t *)(0xfe0b2281 + 0x2)) - (*(uint8_t *)(0xfe0b2281 + 0x2)) & 0x69 - 0x17;  /* 0x10000b8dc */
    *(uint8_t *)(0x10193f6d7 + 0x3) = (*(uint8_t *)(0xfe0b2281 + 0x3)) ^ 0x55555555;  /* 0x10000b8ec */
    *(uint8_t *)(0x10193f6d7 + 0x4) = (*(uint8_t *)(0xfe0b2281 + 0x4)) - (*(uint8_t *)(0xfe0b2281 + 0x4)) & 0x7e + 0x7e;  /* 0x10000b900 */
    *(uint8_t *)(0x10193f6d7 + 0x5) = (*(uint8_t *)(0xfe0b2281 + 0x5)) ^ 0xfffffffb;  /* 0x10000b918 */
    *(uint8_t *)(0x10193f6d7 + 0x6) = (*(uint8_t *)(0xfe0b2281 + 0x6)) ^ 0x25;  /* 0x10000b928 */
    *(uint8_t *)(0x10193f6d7 + 0x7) = (*(uint8_t *)(0xfe0b2281 + 0x7)) | 0xb9 & (0x46 | ~ (*(uint8_t *)(0xfe0b2281 + 0x7)));  /* 0x10000b948 */
    *(uint8_t *)(0x10193f6d7 + 0x8) = (*(uint8_t *)(0xfe0b2281 + 0x8)) ^ 0x57;  /* 0x10000b960 */
    *(uint8_t *)(0x10193f6d7 + 0x9) = (*(uint8_t *)(0xfe0b2281 + 0x9)) ^ 0x5d;  /* 0x10000b974 */
    *(uint8_t *)(0x10193f6d7 + 0xa) = (*(uint8_t *)(0xfe0b2281 + 0xa)) ^ 0x4c;  /* 0x10000b984 */
    *(uint8_t *)(0x10193f6d7 + 0xb) = (0x63 & ~ (*(uint8_t *)(0xfe0b2281 + 0xb))) | (*(uint8_t *)(0xfe0b2281 + 0xb)) & 0x9c ^ 0x8a;  /* 0x10000b9a8 */
    /* 0x10000b9b4: umull x8, w8, w17 */
    *(uint8_t *)(0x10193f6d7 + 0xc) = (*(uint8_t *)(0xfe0b2281 + 0xc)) ^ 0x6a;  /* 0x10000b9c4 */
    *(uint8_t *)(0x10193f6d7 + 0xd) = (*(uint8_t *)(0xfe0b2281 + 0xd)) ^ 0x38;  /* 0x10000b9d0 */
    *(uint8_t *)(0x10193f6d7 + 0xe) = (*(uint8_t *)(0xfe0b2281 + 0xe)) ^ 0x5b;  /* 0x10000b9e0 */
    *(uint8_t *)(0x10193f6d7 + 0xf) = (*(uint8_t *)(0xfe0b2281 + 0xf)) | 0x86 & (0x79 | ~ (*(uint8_t *)(0xfe0b2281 + 0xf)));  /* 0x10000ba00 */
    *(uint8_t *)(0x10193f6d7 + 0x10) = (0x2a & ~ (*(uint8_t *)(0xfe0b2281 + 0x10))) | (*(uint8_t *)(0xfe0b2281 + 0x10)) & 0xd5 ^ 0x29;  /* 0x10000ba24 */
    *(uint8_t *)(0x10193f6d7 + 0x11) = (*(uint8_t *)(0xfe0b2281 + 0x11)) ^ 0x4;  /* 0x10000ba38 */
    *(uint8_t *)(0x10193f6d7 + 0x12) = (*(uint8_t *)(0xfe0b2281 + 0x12)) ^ 0xb4;  /* 0x10000ba48 */
    *(uint8_t *)(0x10193f5f0) = (0xb6 & ~ 0x2a) | 0x8 ^ 0xb2;  /* 0x10000ba6c */
    *(uint8_t *)(0x10193f5f0 + 0x1) = 0x46;  /* 0x10000ba88 */
    *(uint8_t *)(0x10193f5f0 + 0x2) = 0x2c;  /* 0x10000baa0 */
    *(uint8_t *)(0x10193f5f0 + 0x3) = 0x6c;  /* 0x10000baac */
    *(uint8_t *)(0x10193f5f0 + 0x4) = (0x2e & ~ 0x3c) | 0x10 ^ 0x57;  /* 0x10000bacc */
    *(uint8_t *)(0x10193f5f0 + 0x5) = 0x5f;  /* 0x10000bae4 */
    *(uint8_t *)(0x10193f5f0 + 0x6) = 0x66;  /* 0x10000baf8 */
    *(uint64_t *)(frame + 0x42c) = 0x0;  /* 0x10000bb00 */
    goto L_10000b590;  /* dispatch[0] */  /* 0x10000bb10 */
    *(uint8_t *)(0x10193f6d7) = 0x33;  /* 0x10000bb18 */
    *(uint8_t *)(0x10193f6d7 + 0x1) = 0x74;  /* 0x10000bb28 */
    *(uint8_t *)(0x10193f6d7 + 0x2) = 0x69;  /* 0x10000bb38 */
    *(uint8_t *)(0x10193f6d7 + 0x3) = 0x74;  /* 0x10000bb48 */
    *(uint8_t *)(0x10193f6d7 + 0x4) = 0x6c;  /* 0x10000bb58 */
    *(uint8_t *)(0x10193f6d7 + 0x5) = 0x7d;  /* 0x10000bb70 */
    *(uint8_t *)(0x10193f6d7 + 0x6) = 0xbbbbbb6d;  /* 0x10000bb7c */
    *(uint8_t *)(0x10193f6d7 + 0x7) = 0x65;  /* 0x10000bb8c */
    *(uint8_t *)(0x10193f6d7 + 0x8) = (0x74 & ~ 0xcd) | 0x89 ^ 0xd7;  /* 0x10000bbb0 */
    *(uint8_t *)(0x10193f6d7 + 0x9) = 0xdddddd74;  /* 0x10000bbbc */
    *(uint8_t *)(0x10193f6d7 + 0xa) = (0x46 & ~ 0xe6) | 0xa0 ^ 0xa0;  /* 0x10000bbe0 */
    *(uint8_t *)(0x14) = (0x64 & ~ 0xd) | 0x9;  /* 0x10000bbfc */
    *(uint8_t *)(0x14 + 0x1) = 0x6e;  /* 0x10000bc0c */
    *(uint8_t *)(0x14 + 0x2) = (0x75 & ~ 0x9c) | 0x88 ^ 0x9d;  /* 0x10000bc30 */
    *(uint8_t *)(0x14 + 0x3) = 0xffffffffffffffef;  /* 0x10000bc44 */
    *(uint8_t *)(0x14 + 0x4) = 0x67;  /* 0x10000bc58 */
    *(uint8_t *)(0x14 + 0x5) = (0x9 & ~ 0x7b) | 0x72;  /* 0x10000bc74 */
    *(uint8_t *)(0x14 + 0x6) = 0x79;  /* 0x10000bc88 */
    *(uint8_t *)(0x14 + 0x7) = 0xffffff74;  /* 0x10000bc94 */
    *(uint8_t *)(0x14 + 0x8) = 0x79;  /* 0x10000bca4 */
    *(uint8_t *)(0x14 + 0x9) = 0x5f;  /* 0x10000bcb8 */
    *(uint8_t *)(0x14 + 0xa) = 0x65;  /* 0x10000bcc8 */
    *(uint8_t *)(0x14 + 0xb) = 0x91;  /* 0x10000bce4 */
    *(uint8_t *)(0x14 + 0xc) = 0x69;  /* 0x10000bcf4 */
    *(uint8_t *)(0x14 + 0xd) = 0x66666664;  /* 0x10000bd00 */
    *(uint8_t *)(0x14 + 0xe) = 0x65;  /* 0x10000bd10 */
    *(uint8_t *)(0x14 + 0xf) = 0x6e;  /* 0x10000bd20 */
    *(uint8_t *)(0x14 + 0x10) = 0x7f;  /* 0x10000bd34 */
    *(uint8_t *)(0x14 + 0x11) = 0x65;  /* 0x10000bd44 */
    *(uint8_t *)(0x14 + 0x12) = 0x0;  /* 0x10000bd54 */
    *(uint8_t *)(0xb6) = (*(uint8_t *)(0x2e & ~ 0x3c)) ^ 0xa6;  /* 0x10000bd64 */
    *(uint8_t *)(0xb6 + 0x1) = (*(uint8_t *)((0x2e & ~ 0x3c) + 0x1)) ^ 0xaf;  /* 0x10000bd74 */
    *(uint8_t *)(0xb6 + 0x2) = (*(uint8_t *)((0x2e & ~ 0x3c) + 0x2)) ^ 0x2a;  /* 0x10000bd84 */
    *(uint8_t *)(0xb6 + 0x3) = (*(uint8_t *)((0x2e & ~ 0x3c) + 0x3)) ^ 0x7b;  /* 0x10000bd94 */
    *(uint8_t *)(0xb6 + 0x4) = (0x39 & ~ (*(uint8_t *)((0x2e & ~ 0x3c) + 0x4))) | (*(uint8_t *)((0x2e & ~ 0x3c) + 0x4)) & 0xc6;  /* 0x10000bdb0 */
    *(uint8_t *)(0xb6 + 0x5) = (*(uint8_t *)((0x2e & ~ 0x3c) + 0x5)) - (*(uint8_t *)((0x2e & ~ 0x3c) + 0x5)) & 0x2f + 0x2f;  /* 0x10000bdc4 */
    *(uint8_t *)(0xb6 + 0x6) = (*(uint8_t *)((0x2e & ~ 0x3c) + 0x6)) ^ 0x1b;  /* 0x10000bdd4 */
    *(uint8_t *)(0xb6 + 0x7) = (*(uint8_t *)((0x2e & ~ 0x3c) + 0x7)) | 0xcb & (0x34 | ~ (*(uint8_t *)((0x2e & ~ 0x3c) + 0x7)));  /* 0x10000bdf4 */
    *(uint8_t *)(0xb6 + 0x8) = (0x96 & ~ (*(uint8_t *)((0x2e & ~ 0x3c) + 0x8))) | (*(uint8_t *)((0x2e & ~ 0x3c) + 0x8)) & 0x69;  /* 0x10000be10 */
    *(uint8_t *)(0xb6 + 0x9) = (*(uint8_t *)((0x2e & ~ 0x3c) + 0x9)) ^ 0xd9;  /* 0x10000be20 */
    *(uint8_t *)(0xb6 + 0xa) = (*(uint8_t *)((0x2e & ~ 0x3c) + 0xa)) & 0xd1 | (0x2e & ~ (*(uint8_t *)((0x2e & ~ 0x3c) + 0xa)));  /* 0x10000be40 */
    *(uint8_t *)(0xb6 + 0xb) = (0x2e & ~ (*(uint8_t *)((0x2e & ~ 0x3c) + 0xb))) | (*(uint8_t *)((0x2e & ~ 0x3c) + 0xb)) & 0xd1 ^ 0xd8;  /* 0x10000be5c */
    *(uint8_t *)(0xb6 + 0xc) = (*(uint8_t *)((0x2e & ~ 0x3c) + 0xc)) ^ 0x7c;  /* 0x10000be68 */
    *(uint8_t *)(0xb6 + 0xd) = (*(uint8_t *)((0x2e & ~ 0x3c) + 0xd)) ^ 0xe6;  /* 0x10000be78 */
    *(uint8_t *)(0xb6 + 0xe) = (*(uint8_t *)((0x2e & ~ 0x3c) + 0xe)) ^ 0xe8;  /* 0x10000be88 */
    *(uint8_t *)(0xb6 + 0xf) = (*(uint8_t *)((0x2e & ~ 0x3c) + 0xf)) ^ 0xc2;  /* 0x10000be98 */
    *(uint8_t *)(0xb6 + 0x10) = (*(uint8_t *)((0x2e & ~ 0x3c) + 0x10)) | 0xfffffff9 & (*(uint8_t *)((0x2e & ~ 0x3c) + 0x10)) | 0x6;  /* 0x10000beb4 */
    *(uint8_t *)(0xb6 + 0x11) = (*(uint8_t *)((0x2e & ~ 0x3c) + 0x11)) - (*(uint8_t *)((0x2e & ~ 0x3c) + 0x11)) & 0x3 + 0x3;  /* 0x10000bec8 */
    *(uint8_t *)(0x10193f5d0) = (*(uint8_t *)(0xd1)) ^ 0x78;  /* 0x10000bed4 */
    *(uint8_t *)(0x10193f5d0 + 0x1) = (*(uint8_t *)(0xd1 + 0x1)) ^ 0xc5;  /* 0x10000bee4 */
    *(uint8_t *)(0x10193f5d0 + 0x2) = (*(uint8_t *)(0xd1 + 0x2)) - (*(uint8_t *)(0xd1 + 0x2)) & 0x3a + 0x3a;  /* 0x10000befc */
    *(uint8_t *)(0x10193f5d0 + 0x3) = (0xbe & ~ (*(uint8_t *)(0xd1 + 0x3))) | (*(uint8_t *)(0xd1 + 0x3)) & 0x41;  /* 0x10000bf18 */
    *(uint8_t *)(0x10193f5d0 + 0x4) = (*(uint8_t *)(0xd1 + 0x4)) ^ 0x85;  /* 0x10000bf28 */
    *(uint8_t *)(0x10193f5d0 + 0x5) = (*(uint8_t *)(0xd1 + 0x5)) - (*(uint8_t *)(0xd1 + 0x5)) & 0x3 + 0x3;  /* 0x10000bf3c */
    *(uint8_t *)(0x10193f5d0 + 0x6) = (*(uint8_t *)(0xd1 + 0x6)) ^ 0xce;  /* 0x10000bf4c */
    *(uint8_t *)(0x10193f5d0 + 0x7) = (*(uint8_t *)(0xd1 + 0x7)) ^ 0x3c;  /* 0x10000bf58 */
    *(uint8_t *)(0x10193f5d0 + 0x8) = (*(uint8_t *)(0xd1 + 0x8)) - (*(uint8_t *)(0xd1 + 0x8)) & 0x52 - 0x2e;  /* 0x10000bf70 */
    *(uint8_t *)(0x10193f5d0 + 0x9) = (*(uint8_t *)(0xd1 + 0x9)) ^ 0x5b;  /* 0x10000bf7c */
    *(uint8_t *)(0x10193f5d0 + 0xa) = (*(uint8_t *)(0xd1 + 0xa)) & 0xe | (*(uint8_t *)(0xd1 + 0xa)) & 0xfffffff1;  /* 0x10000bf98 */
    *(uint8_t *)(0x10193f5d0 + 0xb) = (*(uint8_t *)(0xd1 + 0xb)) ^ 0xe2;  /* 0x10000bfa8 */
    *(uint8_t *)(0x10193f5d0 + 0xc) = (0xf4 & ~ (*(uint8_t *)(0xd1 + 0xc))) | (*(uint8_t *)(0xd1 + 0xc)) & 0xb ^ 0x77777777;  /* 0x10000bfc8 */
    *(uint8_t *)(0x10193f5d0 + 0xd) = (0xeb & ~ (*(uint8_t *)(0xd1 + 0xd))) | (*(uint8_t *)(0xd1 + 0xd)) & 0x14;  /* 0x10000bfe4 */
    *(uint8_t *)(0x10193f5d0 + 0xe) = (*(uint8_t *)(0xd1 + 0xe)) ^ 0xa7;  /* 0x10000bff4 */
    *(uint8_t *)(0x10193f5d0 + 0xf) = (*(uint8_t *)(0xd1 + 0xf)) ^ 0x55555555;  /* 0x10000c000 */
    *(uint8_t *)(0x10193f5d0 + 0x10) = (*(uint8_t *)(0xd1 + 0x10)) ^ 0x51;  /* 0x10000c010 */
    *(uint8_t *)(0x10193f5d0 + 0x11) = (*(uint8_t *)(0xd1 + 0x11)) - (*(uint8_t *)(0xd1 + 0x11)) & 0xffffffc7 + 0x47;  /* 0x10000c024 */
    *(uint8_t *)(0x10193f650) = 0x79;  /* 0x10000c038 */
    *(uint8_t *)(0x10193f650 + 0x1) = 0x6e;  /* 0x10000c044 */
    *(uint8_t *)(0x10193f650 + 0x2) = 0xffffff74;  /* 0x10000c050 */
    /* 0x10000c05c: bfxil w8, w10, #0, #3 */
    *(uint8_t *)(0x10193f650 + 0x3) = 0x62;  /* 0x10000c060 */
    *(uint8_t *)(0x10193f650 + 0x4) = 0xd9 & (0xb6 | ~ 0xd1);  /* 0x10000c080 */
    *(uint8_t *)(0x10193f650 + 0x5) = 0x72;  /* 0x10000c08c */
    *(uint8_t *)(0x10193f650 + 0x6) = 0x69;  /* 0x10000c09c */
    *(uint8_t *)(0x10193f650 + 0x7) = 0x74;  /* 0x10000c0ac */
    *(uint8_t *)(0x10193f650 + 0x8) = 0x7f;  /* 0x10000c0c0 */
    *(uint8_t *)(0x10193f650 + 0x9) = 0x0 | (0xfa & ~ 0x5a);  /* 0x10000c0e0 */
    /* 0x10000c0ec: bfxil w10, w8, #0, #3 */
    *(uint8_t *)(0x10193f650 + 0xa) = 0x8b;  /* 0x10000c0f0 */
    *(uint8_t *)(0x10193f650 + 0xb) = 0x69;  /* 0x10000c0fc */
    *(uint8_t *)(0x10193f650 + 0xc) = (0xa2 | ~ 0x3a) & 0x7f;  /* 0x10000c118 */
    *(uint8_t *)(0x10193f650 + 0xd) = (0xa6 | ~ 0x37) & 0x7f;  /* 0x10000c12c */
    *(uint8_t *)(0x10193f650 + 0xe) = 0x61;  /* 0x10000c138 */
    *(uint8_t *)(0x10193f650 + 0xf) = 0xffffff74;  /* 0x10000c144 */
    *(uint8_t *)(0x10193f650 + 0x10) = 0x75;  /* 0x10000c150 */
    *(uint8_t *)(0x10193f650 + 0x11) = 0x72;  /* 0x10000c160 */
    *(uint8_t *)(0x10193f650 + 0x12) = (0x12 & ~ 0x77) | 0x65;  /* 0x10000c178 */
    *(uint8_t *)(0x10193f650 + 0x13) = 0xcccccc00;  /* 0x10000c184 */
    *(uint8_t *)(0x10193f6d7) = 0x33;  /* 0x10000c1ac */
    *(uint8_t *)(0x10193f6d7 + 0x1) = 0x74;  /* 0x10000c1c0 */
    *(uint8_t *)(0x10193f6d7 + 0x2) = 0x69;  /* 0x10000c1d0 */
    *(uint8_t *)(0x10193f6d7 + 0x3) = 0x74;  /* 0x10000c1e0 */
    *(uint8_t *)(0x10193f6d7 + 0x4) = 0x90 | (0x63 & ~ 0xf0);  /* 0x10000c200 */
    *(uint8_t *)(0x10193f6d7 + 0x5) = 0x7d;  /* 0x10000c218 */
    *(uint8_t *)(0x10193f6d7 + 0x6) = 0xffffffffffffffff;  /* 0x10000c22c */
    *(uint8_t *)(0x10193f6d7 + 0x7) = (0xb5 & ~ 0xd0) | 0x40;  /* 0x10000c248 */
    *(uint8_t *)(0x10193f6d7 + 0x8) = 0x6f;  /* 0x10000c260 */
    *(uint8_t *)(0x10193f6d7 + 0x9) = 0xdddddd74;  /* 0x10000c26c */
    *(uint8_t *)(0x10193f6d7 + 0xa) = 0xff & (0xe6 | ~ 0xe6);  /* 0x10000c28c */
    *(uint8_t *)(0x14) = 0x69;  /* 0x10000c2ac */
    *(uint8_t *)(0x14 + 0x1) = 0x6e;  /* 0x10000c2cc */
    *(uint8_t *)(0x14 + 0x2) = 0x74;  /* 0x10000c2e0 */
    *(uint8_t *)(0x14 + 0x3) = 0x8a;  /* 0x10000c2fc */
    *(uint8_t *)(0x14 + 0x4) = 0x66666667;  /* 0x10000c314 */
    *(uint8_t *)(0x14 + 0x5) = 0x72;  /* 0x10000c32c */
    *(uint8_t *)(0x14 + 0x6) = 0x69;  /* 0x10000c344 */
    *(uint8_t *)(0x14 + 0x7) = 0x9b;  /* 0x10000c35c */
    *(uint8_t *)(0x14 + 0x8) = 0x79;  /* 0x10000c36c */
    *(uint8_t *)(0x14 + 0x9) = 0x80 | (0x67 & ~ 0xc7);  /* 0x10000c38c */
    *(uint8_t *)(0x14 + 0xa) = (0xf5 | ~ 0x6f) & 0x6f;  /* 0x10000c3a8 */
    *(uint8_t *)(0x14 + 0xb) = 0x91;  /* 0x10000c3c0 */
    *(uint8_t *)(0x14 + 0xc) = 0x69;  /* 0x10000c3d4 */
    *(uint8_t *)(0x14 + 0xd) = 0x66666664;  /* 0x10000c3e0 */
    *(uint8_t *)(0x14 + 0xe) = 0x65;  /* 0x10000c3f0 */
    *(uint8_t *)(0x14 + 0xf) = 0x6e;  /* 0x10000c400 */
    *(uint8_t *)(0x14 + 0x10) = (0xac & ~ 0xdf) | 0x53 ^ 0x10;  /* 0x10000c420 */
    *(uint8_t *)(0x14 + 0x11) = 0x65;  /* 0x10000c430 */
    *(uint8_t *)(0x14 + 0x12) = (0x41 & ~ 0xd0) | 0x90 ^ 0x91;  /* 0x10000c454 */
    *(uint8_t *)(0xb6) = (*(uint8_t *)(0x2e & ~ 0x3c)) - (*(uint8_t *)(0x2e & ~ 0x3c)) & 0x26 - 0x5a;  /* 0x10000c46c */
    *(uint8_t *)(0xb6 + 0x1) = (0xaf & ~ (*(uint8_t *)((0x2e & ~ 0x3c) + 0x1))) | (*(uint8_t *)((0x2e & ~ 0x3c) + 0x1)) & 0x50;  /* 0x10000c488 */
    *(uint8_t *)(0xb6 + 0x2) = (*(uint8_t *)((0x2e & ~ 0x3c) + 0x2)) ^ 0x2a;  /* 0x10000c498 */
    *(uint8_t *)(0xb6 + 0x3) = (*(uint8_t *)((0x2e & ~ 0x3c) + 0x3)) & 0x7b | (0x84 & ~ (*(uint8_t *)((0x2e & ~ 0x3c) + 0x3)));  /* 0x10000c4b8 */
    *(uint8_t *)(0xb6 + 0x4) = (*(uint8_t *)((0x2e & ~ 0x3c) + 0x4)) ^ 0x39;  /* 0x10000c4c8 */
    *(uint8_t *)(0xb6 + 0x5) = (*(uint8_t *)((0x2e & ~ 0x3c) + 0x5)) ^ 0x2f;  /* 0x10000c4d4 */
    *(uint8_t *)(0xb6 + 0x6) = (0x10 & ~ (*(uint8_t *)((0x2e & ~ 0x3c) + 0x6))) | (*(uint8_t *)((0x2e & ~ 0x3c) + 0x6)) & 0xffffffef ^ 0xb;  /* 0x10000c4f4 */
    *(uint8_t *)(0xb6 + 0x7) = (0x34 & ~ (*(uint8_t *)((0x2e & ~ 0x3c) + 0x7))) | (*(uint8_t *)((0x2e & ~ 0x3c) + 0x7)) & 0xcb;  /* 0x10000c510 */
    *(uint8_t *)(0xb6 + 0x8) = (*(uint8_t *)((0x2e & ~ 0x3c) + 0x8)) ^ 0x96;  /* 0x10000c520 */
    *(uint8_t *)(0xb6 + 0x9) = (*(uint8_t *)((0x2e & ~ 0x3c) + 0x9)) ^ 0xd9;  /* 0x10000c530 */
    *(uint8_t *)(0xb6 + 0xa) = (*(uint8_t *)((0x2e & ~ 0x3c) + 0xa)) - (*(uint8_t *)((0x2e & ~ 0x3c) + 0xa)) & 0x51 - 0x2f;  /* 0x10000c548 */
    *(uint8_t *)(0xb6 + 0xb) = (*(uint8_t *)((0x2e & ~ 0x3c) + 0xb)) ^ 0xf6;  /* 0x10000c558 */
    *(uint8_t *)(0xb6 + 0xc) = (*(uint8_t *)((0x2e & ~ 0x3c) + 0xc)) | 0xffffff83 & (*(uint8_t *)((0x2e & ~ 0x3c) + 0xc)) | 0x7c;  /* 0x10000c570 */
    *(uint8_t *)(0xb6 + 0xd) = (*(uint8_t *)((0x2e & ~ 0x3c) + 0xd)) ^ 0xe6;  /* 0x10000c57c */
    *(uint8_t *)(0xb6 + 0xe) = (0xe8 & ~ (*(uint8_t *)((0x2e & ~ 0x3c) + 0xe))) | (*(uint8_t *)((0x2e & ~ 0x3c) + 0xe)) & 0x17;  /* 0x10000c594 */
    *(uint8_t *)(0xb6 + 0xf) = (0xc2 & ~ (*(uint8_t *)((0x2e & ~ 0x3c) + 0xf))) | (*(uint8_t *)((0x2e & ~ 0x3c) + 0xf)) & 0x3d;  /* 0x10000c5b0 */
    *(uint8_t *)(0xb6 + 0x10) = (*(uint8_t *)((0x2e & ~ 0x3c) + 0x10)) ^ 0x6;  /* 0x10000c5bc */
    *(uint8_t *)(0xb6 + 0x11) = (*(uint8_t *)((0x2e & ~ 0x3c) + 0x11)) - (*(uint8_t *)((0x2e & ~ 0x3c) + 0x11)) & 0x3 + 0x3;  /* 0x10000c5d0 */
    *(uint8_t *)(0x10193f5d0) = (*(uint8_t *)(0xd1)) - (*(uint8_t *)(0xd1)) & 0x78 + 0x78;  /* 0x10000c5e4 */
    *(uint8_t *)(0x10193f5d0 + 0x1) = (*(uint8_t *)(0xd1 + 0x1)) ^ 0xc5;  /* 0x10000c5f4 */
    *(uint8_t *)(0x10193f5d0 + 0x2) = (0xc5 | ~ (*(uint8_t *)(0xd1 + 0x2))) & (*(uint8_t *)(0xd1 + 0x2)) | 0x3a;  /* 0x10000c60c */
    *(uint8_t *)(0x10193f5d0 + 0x3) = (*(uint8_t *)(0xd1 + 0x3)) ^ 0xbe;  /* 0x10000c618 */
    *(uint8_t *)(0x10193f5d0 + 0x4) = (*(uint8_t *)(0xd1 + 0x4)) ^ 0x85;  /* 0x10000c628 */
    *(uint8_t *)(0x10193f5d0 + 0x5) = (*(uint8_t *)(0xd1 + 0x5)) ^ 0x3;  /* 0x10000c634 */
    *(uint8_t *)(0x10193f5d0 + 0x6) = (*(uint8_t *)(0xd1 + 0x6)) ^ 0xce;  /* 0x10000c644 */
    *(uint8_t *)(0x10193f5d0 + 0x7) = (0x84 & ~ (*(uint8_t *)(0xd1 + 0x7))) | (*(uint8_t *)(0xd1 + 0x7)) & 0x7b ^ 0xb8;  /* 0x10000c660 */
    *(uint8_t *)(0x10193f5d0 + 0x8) = (*(uint8_t *)(0xd1 + 0x8)) ^ 0xd2;  /* 0x10000c670 */
    *(uint8_t *)(0x10193f5d0 + 0x9) = (0xa4 | ~ (*(uint8_t *)(0xd1 + 0x9))) & (*(uint8_t *)(0xd1 + 0x9)) | 0x5b;  /* 0x10000c688 */
    *(uint8_t *)(0x10193f5d0 + 0xa) = (*(uint8_t *)(0xd1 + 0xa)) ^ 0xe;  /* 0x10000c694 */
    *(uint8_t *)(0x10193f5d0 + 0xb) = (*(uint8_t *)(0xd1 + 0xb)) - (*(uint8_t *)(0xd1 + 0xb)) & 0x62 - 0x1e;  /* 0x10000c6ac */
    *(uint8_t *)(0x10193f5d0 + 0xc) = (0xd & ~ (*(uint8_t *)(0xd1 + 0xc))) | (*(uint8_t *)(0xd1 + 0xc)) & 0xf2 ^ 0x8e;  /* 0x10000c6cc */
    *(uint8_t *)(0x10193f5d0 + 0xd) = (*(uint8_t *)(0xd1 + 0xd)) ^ 0xeb;  /* 0x10000c6dc */
    *(uint8_t *)(0x10193f5d0 + 0xe) = (*(uint8_t *)(0xd1 + 0xe)) - (*(uint8_t *)(0xd1 + 0xe)) & 0x27 - 0x59;  /* 0x10000c6f4 */
    *(uint8_t *)(0x10193f5d0 + 0xf) = (*(uint8_t *)(0xd1 + 0xf)) - (*(uint8_t *)(0xd1 + 0xf)) & 0x55555555 + 0x55;  /* 0x10000c708 */
    *(uint8_t *)(0x10193f5d0 + 0x10) = (*(uint8_t *)(0xd1 + 0x10)) | 0xae & (0x51 | ~ (*(uint8_t *)(0xd1 + 0x10)));  /* 0x10000c724 */
    *(uint8_t *)(0x10193f5d0 + 0x11) = (*(uint8_t *)(0xd1 + 0x11)) ^ 0x47;  /* 0x10000c734 */
    /* 0x10000c740: bfxil w11, w8, #0, #3 */
    *(uint8_t *)(0x10193f650) = 0x91;  /* 0x10000c744 */
    *(uint8_t *)(0x10193f650 + 0x1) = 0x6e;  /* 0x10000c750 */
    *(uint8_t *)(0x10193f650 + 0x2) = 0xffffff74;  /* 0x10000c75c */
    *(uint8_t *)(0x10193f650 + 0x3) = 0x67;  /* 0x10000c770 */
    *(uint8_t *)(0x10193f650 + 0x4) = 0x67;  /* 0x10000c780 */
    *(uint8_t *)(0x10193f650 + 0x5) = (0x6d & ~ 0x1f) | 0x12;  /* 0x10000c798 */
    *(uint8_t *)(0x10193f650 + 0x6) = 0x2 | (0x9d & ~ 0xb);  /* 0x10000c7b4 */
    *(uint8_t *)(0x10193f650 + 0x7) = 0x7d;  /* 0x10000c7cc */
    *(uint8_t *)(0x10193f650 + 0x8) = 0x79;  /* 0x10000c7dc */
    *(uint8_t *)(0x10193f650 + 0x9) = 0x5f;  /* 0x10000c7f4 */
    *(uint8_t *)(0x10193f650 + 0xa) = 0x73;  /* 0x10000c800 */
    *(uint8_t *)(0x10193f650 + 0xb) = 0x77;  /* 0x10000c81c */
    *(uint8_t *)(0x10193f650 + 0xc) = 0x67;  /* 0x10000c82c */
    *(uint8_t *)(0x10193f650 + 0xd) = 0x6e;  /* 0x10000c838 */
    *(uint8_t *)(0x10193f650 + 0xe) = (0x62 | ~ 0xfc) & 0xfd;  /* 0x10000c84c */
    *(uint8_t *)(0x10193f650 + 0xf) = 0xf5;  /* 0x10000c864 */
    *(uint8_t *)(0x10193f650 + 0x10) = 0x7f;  /* 0x10000c878 */
    *(uint8_t *)(0x10193f650 + 0x11) = 0x72;  /* 0x10000c888 */
    *(uint8_t *)(0x10193f650 + 0x12) = (0x12 & ~ 0x77) | 0x65;  /* 0x10000c8a0 */
    *(uint8_t *)(0x10193f650 + 0x13) = (0x19 & ~ 0xcc) | 0xc4 ^ 0xd5;  /* 0x10000c8c0 */
    *(uint64_t *)(frame + 0x3fc) = 0x0;  /* 0x10000c8c4 */
    goto L_10000bb14;  /* dispatch[0] */  /* 0x10000c8d4 */
    *(uint64_t *)(frame + 0x86c) = ((0x4c4c928 / 0xe4e74dda) & 0x8f6dcb6e + 0xda2e04c2 | 0x52a8edb9 > 0xccb694b8 ? 1 : 0);  /* 0x10000c930 */
    if (((0x4c4c928 / 0xe4e74dda) & 0x8f6dcb6e + 0xda2e04c2 | 0x52a8edb9 > 0xccb694b8 ) goto L_10000b2b0;  /* 0x10000c948 */
    goto L_10000b2a8;  /* 0x10000c948 */
}

// ---- 0x10000c94c..0x10000d700 (877 insns) ----
uint64_t sub_10000c94c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x660];
    uint64_t t_c994;
    uint64_t t_ce60;
    uint64_t t_ce64;
    uint64_t t_d3a8;
    uint64_t t_d410;
    uint64_t t_d508;
    uint64_t t_d584;
    uint64_t v10_d484;
    uint64_t v25_d3fc;
    uint64_t v8_ccd0;
    uint64_t v8_d2a4;
    uint64_t v8_d65c;
    uint64_t v9_d0f0;
L_10000c94c:;
    *(uint64_t *)(frame + 0x380) = 0x99;  /* 0x10000c980 */
    uint64_t t_c994 = (uint64_t)_dispatch_time(0x0, 0x165a0bc00, a2);  /* 0x10000c994 */
    _dispatch_get_global_queue(0x21, 0x0, a2);  /* 0x10000c9a4 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10000c9ac */
    *(uint64_t *)(frame + 0x374) = 0x10198e110;  /* 0x10000c9b8 */
    *(uint64_t *)(frame + 0x364) = 0x10198e120;  /* 0x10000c9c4 */
    *(uint64_t *)(frame + 0x350) = 0x9c;  /* 0x10000c9d0 */
    *(uint64_t *)(frame + 0x344) = 0x10198e130;  /* 0x10000c9dc */
    *(uint64_t *)(frame + 0x334) = 0x10198e140;  /* 0x10000c9e8 */
    *(uint64_t *)(frame + 0x324) = 0x10198e150;  /* 0x10000c9f4 */
    *(uint64_t *)(frame + 0x314) = 0x10198e160;  /* 0x10000ca00 */
    *(uint64_t *)(frame + 0x300) = 0xa3;  /* 0x10000ca0c */
    *(uint64_t *)(frame + 0x2f4) = 0x10198e170;  /* 0x10000ca18 */
    *(uint64_t *)(frame + 0x2e4) = 0x10198e180;  /* 0x10000ca24 */
    *(uint64_t *)(frame + 0x2d0) = 0xa7;  /* 0x10000ca30 */
    *(uint64_t *)(frame + 0x2c4) = 0x10198e190;  /* 0x10000ca3c */
    *(uint64_t *)(frame + 0x2b4) = 0x10198e1a0;  /* 0x10000ca48 */
    *(uint64_t *)(frame + 0x2a0) = 0xaa;  /* 0x10000ca54 */
    *(uint64_t *)(frame + 0x294) = 0x10198e1b0;  /* 0x10000ca60 */
    *(uint64_t *)(frame + 0x284) = 0x10198e1c0;  /* 0x10000ca6c */
    *(uint64_t *)(frame + 0x274) = 0x10198e1d0;  /* 0x10000ca78 */
    *(uint64_t *)(frame + 0x260) = 0xae;  /* 0x10000ca84 */
    *(uint64_t *)(frame + 0x254) = 0x10198e1e0;  /* 0x10000ca90 */
    *(uint64_t *)(frame + 0x244) = 0x10198e1f0;  /* 0x10000ca9c */
    *(uint64_t *)(frame + 0x230) = 0xb1;  /* 0x10000caa8 */
    *(uint64_t *)(frame + 0x224) = 0x10198e200;  /* 0x10000cab4 */
    *(uint64_t *)(frame + 0x214) = 0x10198e210;  /* 0x10000cac0 */
    *(uint64_t *)(frame + 0x200) = 0x9f;  /* 0x10000cacc */
    *(uint64_t *)(frame + 0x1f0) = 0xb5;  /* 0x10000cad8 */
    *(uint64_t *)(frame + 0x1e4) = 0x10198e220;  /* 0x10000cae4 */
    *(uint64_t *)(frame + 0x1d4) = 0x10198e230;  /* 0x10000caf0 */
    *(uint64_t *)(frame + 0x1c0) = 0xb8;  /* 0x10000cafc */
    *(uint64_t *)(frame + 0x1b4) = 0x10198e240;  /* 0x10000cb08 */
    *(uint64_t *)(frame + 0x1a4) = 0x10198e250;  /* 0x10000cb14 */
    *(uint64_t *)(frame + 0x194) = 0x10198e260;  /* 0x10000cb20 */
    *(uint64_t *)(frame + 0x184) = 0x10198e270;  /* 0x10000cb2c */
    *(uint64_t *)(frame + 0x174) = 0x10198e280;  /* 0x10000cb38 */
    *(uint64_t *)(frame + 0x160) = 0xbe;  /* 0x10000cb44 */
    *(uint64_t *)(frame + 0x154) = 0x10198e290;  /* 0x10000cb50 */
    *(uint64_t *)(frame + 0x144) = 0x10198e2a0;  /* 0x10000cb5c */
    *(uint64_t *)(frame + 0x130) = 0xc1;  /* 0x10000cb68 */
    *(uint64_t *)(frame + 0x124) = 0x10198e2b0;  /* 0x10000cb74 */
    *(uint64_t *)(frame + 0x114) = 0x10198e2c0;  /* 0x10000cb80 */
    *(uint64_t *)(frame + 0x100) = 0xa2;  /* 0x10000cb8c */
    *(uint64_t *)(frame + 0xf4) = 0x10198e2d0;  /* 0x10000cb98 */
    *(uint64_t *)(frame + 0xe4) = 0x10198e2e0;  /* 0x10000cba4 */
    *(uint64_t *)(frame + 0xd0) = 0x9a;  /* 0x10000cbb0 */
    *(uint64_t *)(frame + 0xc0) = 0x9d;  /* 0x10000cbbc */
    *(uint64_t *)(frame + 0xb0) = 0xa0;  /* 0x10000cbc8 */
    *(uint64_t *)(frame + 0xa0) = 0xa4;  /* 0x10000cbd4 */
    *(uint64_t *)(frame + 0x90) = 0xa8;  /* 0x10000cbe0 */
    *(uint64_t *)(frame + 0x80) = 0xab;  /* 0x10000cbec */
    *(uint64_t *)(frame + 0x70) = 0xaf;  /* 0x10000cbf8 */
    *(uint64_t *)(frame + 0x60) = 0xb2;  /* 0x10000cc04 */
    *(uint64_t *)(frame + 0x50) = 0xb6;  /* 0x10000cc10 */
    *(uint64_t *)(frame + 0x40) = 0xb9;  /* 0x10000cc1c */
    *(uint64_t *)(frame + 0x30) = 0xbc;  /* 0x10000cc28 */
    *(uint64_t *)(frame + 0x20) = 0xbf;  /* 0x10000cc34 */
    *(uint64_t *)(frame + 0x10) = 0xc2;  /* 0x10000cc40 */
    *(uint64_t *)(frame + 0x0) = 0xc5;  /* 0x10000cc4c */
    /* 0x10000cc94: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x370) = ((0x26f62d0c / 0x53fdb028) madd 0x8430494b >> 0x3f != 0x47c1fb09 ? 1 : 0);  /* 0x10000ccac */
    if (((0x26f62d0c / 0x53fdb028) madd 0x8430494b >> 0x3f != 0x47c1fb09 ) goto L_10000d3b8;  /* 0x10000ccbc */
    goto L_10000d398;  /* 0x10000ccbc */
    *(uint64_t *)(frame + 0x190) = (0x0 == (dispatch_table_10198e110[((0x26f62d0c / 0x53fdb028) madd 0x8430494b >> 0x3f != 0x47c1fb09 ? 1 : 0)]) ? 1 : 0);  /* 0x10000ccc8 */
    uint64_t v8_ccd0 = dispatch_table_10198e260[(0x0 == (dispatch_table_10198e110[((0x26f62d0c / 0x53fdb028) madd 0x8430494b >> 0x3f != 0x47c1fb09 ? 1 : 0)]) ? 1 : 0)];  /* 0x10000ccd0 */
    goto *(v8_ccd0);  /* unresolved indirect jump */  /* 0x10000ccd8 */
    *(uint64_t *)(frame + 0x180) = ((0xc030020 | (0xcb7d2da285fe5764 & ~ 0xee0fc82a)) == 0xeb85a97f ? 1 : 0);  /* 0x10000cd48 */
    if (((0xc030020 | (0xcb7d2da285fe5764 & ~ 0xee0fc82a)) == 0xeb85a97f ) goto L_10000cdb0;  /* 0x10000cd60 */
    goto L_10000cd64;  /* 0x10000cd60 */
    *(uint64_t *)(frame + 0x170) = 0x0;  /* 0x10000cd9c */
    goto L_10000cdfc;  /* dispatch[0] */  /* 0x10000cdac */
    *(uint64_t *)(frame + 0x170) = 0x0;  /* 0x10000cde8 */
    goto L_10000cdfc;  /* dispatch[0] */  /* 0x10000cdf8 */
    /* 0x10000ce18: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x150) = ((0xd8c749da / 0xca117c05) >> 0x3d * 0x647607cb ^ 0x88d91551 > 0x819e45b4 ? 1 : 0);  /* 0x10000ce48 */
    if (((0xd8c749da / 0xca117c05) >> 0x3d * 0x647607cb ^ 0x88d91551 > 0x819e45b4 ) goto L_10000ce68;  /* 0x10000ce58 */
    goto L_10000ce5c;  /* 0x10000ce58 */
    uint64_t t_ce60 = (uint64_t)_objc_begin_catch(t_c994, 0x0, a2);  /* 0x10000ce60 */
    uint64_t t_ce64 = (uint64_t)_objc_end_catch(t_ce60, 0x0, a2);  /* 0x10000ce64 */
    _objc_begin_catch(t_c994, 0x0, a2);  /* 0x10000ce6c */
    _objc_end_catch(0, 0x0, a2);  /* 0x10000ce70 */
    *(uint64_t *)(frame + 0x140) = 0;  /* 0x10000ce74 */
    goto *(0x8008bae90000ce88);  /* unresolved indirect jump */  /* 0x10000ce84 */
    /* 0x10000cef4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x120) = 0x0;  /* 0x10000cf0c */
    *(uint64_t *)(frame + 0x110) = ((0x2f942fdef7ec3e8 & ~ 0x2f942fd85c0faa1) | 0x896ce031 < 0xa85e0207 ? 1 : 0);  /* 0x10000cf54 */
    if (((0x2f942fdef7ec3e8 & ~ 0x2f942fd85c0faa1) | 0x896ce031 < 0xa85e0207 ) goto L_10000cf28;  /* 0x10000cf64 */
    goto L_10000d588;  /* 0x10000cf64 */
L_10000cf68:;
    *(uint64_t *)(frame + 0x2f0) = ((0x130584 & ~ 0xf8318ce2) & 0xe602d5fb - 0xc7ce73f3 > 0xe231afb0 ? 1 : 0);  /* 0x10000cfc4 */
    /* 0x10000cff8: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x2e0) = ((0x0 | ~ 0xacfb5761) < 0x21cec542 ? 1 : 0);  /* 0x10000d010 */
    if (((0x0 | ~ 0xacfb5761) < 0x21cec542 ) goto L_10000cfe0;  /* 0x10000d020 */
    goto L_10000d024;  /* 0x10000d020 */
    return 0;  /* 0x10000d03c */
    *(uint64_t *)(frame + 0x530) = 0x0;  /* 0x10000d084 */
    goto L_10000ccc0;  /* dispatch[0] */  /* 0x10000d094 */
    uint64_t v9_d0f0 = (0xbf7096e2 | ~ (0x7647a857 / 0x3a18744e) | ~ 0xbaf4fe7a) madd (0xbf7096e2 & ~ (0x7647a857 / 0x3a18744e) | ~ 0xbaf4fe7a) + 0x13ba165;  /* 0x10000d0f0 */
    *(uint64_t *)(frame + 0x540) = ((v9_d0f0 - 0x50d43163) - 0x13ba165 > 0xafe24721 ? 1 : 0);  /* 0x10000d114 */
    if (((v9_d0f0 - 0x50d43163) - 0x13ba165 > 0xafe24721 ) goto L_10000d040;  /* 0x10000d124 */
    goto L_10000d040;  /* 0x10000d124 */
    /* 0x10000d144: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x640) = 0x1;  /* 0x10000d174 */
    goto L_10000d188;  /* dispatch[1] */  /* 0x10000d184 */
    *(uint64_t *)(frame + 0x620) = 0x0;  /* 0x10000d1c8 */
    goto L_10000d1dc;  /* dispatch[0] */  /* 0x10000d1d8 */
    *(uint64_t *)(frame + 0x610) = 0;  /* 0x10000d1dc */
    goto *(0x8008bae90000d1f0);  /* unresolved indirect jump */  /* 0x10000d1ec */
    *(uint64_t *)(frame + 0x600) = 0x0;  /* 0x10000d1f8 */
    goto L_10000d268;  /* dispatch[0] */  /* 0x10000d208 */
    _objc_begin_catch(0, 0x0, a2);  /* 0x10000d20c */
    *(uint64_t *)(frame + 0x5e0) = 0x0;  /* 0x10000d254 */
    goto L_10000d60c;  /* dispatch[0] */  /* 0x10000d264 */
    uint64_t v8_d2a4 = (0x6cabc91c / 0xd15e5a5f) + 0xdb37d3b6 | 0x48ec1d19 ^ 0x5de44537 + (0x6cabc91c / 0xd15e5a5f) + 0xdb37d3b6 | 0x48ec1d19 & 0x5de44537;  /* 0x10000d2a4 */
    *(uint64_t *)(frame + 0x480) = (v8_d2a4 > 0xe4bb942d ? 1 : 0);  /* 0x10000d2bc */
    *(uint64_t *)(frame + 0x470) = 0x1;  /* 0x10000d2f8 */
    goto L_10000d2dc;  /* dispatch[1] */  /* 0x10000d308 */
    __builtin_trap();  /* brk ##1 */  /* 0x10000d30c */
L_10000d310:;
    /* 0x10000d344: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x560) = ((0x101942000 & ~ 0x101942003) | ~ (0x101942000 | ~ 0x101942003) - 0x4c2 == 0xf3 ? 1 : 0);  /* 0x10000d370 */
    if (((0x101942000 & ~ 0x101942003) | ~ (0x101942000 | ~ 0x101942003) - 0x4c2 == 0xf3 ) goto L_10000d310;  /* 0x10000d380 */
    goto L_10000d098;  /* 0x10000d380 */
    *(uint64_t *)(frame + 0x650) = 0;  /* 0x10000d384 */
    goto *(0x8008bae90000d128);  /* unresolved indirect jump */  /* 0x10000d394 */
    uint64_t t_d3a8 = (uint64_t)_dispatch_after(t_c994, 0, 0x1019311c8);  /* 0x10000d3a8 */
    _objc_release(0);  /* 0x10000d3b0 */
    _objc_autoreleasePoolPush(0, 0, 0x1019311c8);  /* 0x10000d3b4 */
    uint64_t v25_d3fc = ((0x331d9241 & ~ (0x9a0f65ee | ~ 0xbf615271)) & ~ (0x9a0f65ee | ~ 0xbf615271) & ~ 0x331d9241 & 0x9e5024b1 | 0xdf157ca3 < 0x980e72fa ? 1 : 0);  /* 0x10000d3fc */
    uint64_t t_d410 = (uint64_t)_dispatch_after(t_c994, 0, 0x1019311c8);  /* 0x10000d410 */
    _objc_release(0);  /* 0x10000d418 */
    _objc_autoreleasePoolPush(0, 0, 0x1019311c8);  /* 0x10000d41c */
    *(uint64_t *)(frame + 0x360) = v25_d3fc;  /* 0x10000d420 */
    goto *(dispatch_10198e120[v25_d3fc]);  /* table 10198e120, 64 entries; first: 0x10000d434, 0x10000d398, 0x10000d4c8, 0x10000d4c8, 0x10000d508, 0x10000d4c8 ... */  /* 0x10000d430 */
    uint64_t v10_d484 = (0xa6aa7157 & ~ 0x8a28ed0b) | (0x8a28ed0b & ~ 0xa6aa7157) ^ (0xa6aa7157 & ~ 0xed153e7e) | (0xed153e7e & ~ 0xa6aa7157) + 0x4cae4a3c;  /* 0x10000d484 */
    *(uint64_t *)(frame + 0x340) = ((v10_d484 & 0x172db31a) < 0x7d0deb6c ? 1 : 0);  /* 0x10000d4a4 */
    /* 0x10000d4e0: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x330) = 0x0;  /* 0x10000d4f4 */
    goto L_10000d508;  /* dispatch[0] */  /* 0x10000d504 */
    uint64_t t_d508 = sub_10000e938(0, 0, 0x1019311c8, a3, a4, a5);  /* 0x10000d508 */
    *(uint64_t *)(frame + 0x320) = 0;  /* 0x10000d518 */
    /* 0x10000d558: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x310) = 0x0;  /* 0x10000d570 */
    goto L_10000d584;  /* dispatch[0] */  /* 0x10000d580 */
    uint64_t t_d584 = sub_1000100b8(t_d508, 0, 0x1019311c8, a3, a4, a5);  /* 0x10000d584 */
    _objc_autoreleasePoolPop(0, 0, 0x1019311c8);  /* 0x10000d58c */
    goto L_10000cf68;  /* 0x10000d590 */
L_10000d594:;
    /* 0x10000d5dc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x570) = 0x0;  /* 0x10000d5f4 */
    goto L_10000d310;  /* dispatch[0] */  /* 0x10000d604 */
    _objc_end_catch(0, 0, 0x1019311c8);  /* 0x10000d608 */
    _objc_end_catch(0, 0, 0x1019311c8);  /* 0x10000d60c */
    *(uint64_t *)(frame + 0x5d0) = 0x1;  /* 0x10000d614 */
    goto *(0x8008bae90000d628);  /* unresolved indirect jump */  /* 0x10000d624 */
    uint64_t v8_d65c = (0x16c8e96f & ~ 0xfeb4f659) | (0xfeb4f659 & ~ 0x16c8e96f) ^ (0x16c8e96f & ~ 0xca041fb4) | (0xca041fb4 & ~ 0x16c8e96f) + 0x43b;  /* 0x10000d65c */
    *(uint64_t *)(frame + 0x5b0) = ((v8_d65c + 0xf1a) | 0x92be1b62 madd (v8_d65c + 0xf1a) & 0x92be1b62 & 0x6dc1c81e == 0x65a19b76 ? 1 : 0);  /* 0x10000d6a0 */
    *(uint64_t *)(frame + 0x5a0) = 0x1;  /* 0x10000d6ec */
    goto L_10000d50c;  /* dispatch[1] */  /* 0x10000d6fc */
}

// ---- 0x10000d700..0x10000e938 (1166 insns) ----
uint64_t sub_10000d700(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x470];
    uint64_t t_dc64;
    uint64_t t_dcd0;
    uint64_t t_e820;
    uint64_t t_e868;
    uint64_t v10_db34;
    uint64_t v11_db1c;
    uint64_t v11_db28;
    uint64_t v20_e864;
    uint64_t v21_e480;
    uint64_t v8_dc1c;
    uint64_t v8_dc4c;
    uint64_t v8_dd4c;
    uint64_t v8_ddec;
    uint64_t v8_de7c;
    uint64_t v8_df64;
    uint64_t v8_dfcc;
    uint64_t v8_e290;
    uint64_t v8_e30c;
    uint64_t v8_e400;
    uint64_t v8_e4d8;
    uint64_t v8_e584;
    uint64_t v8_e6c0;
    uint64_t v8_e6e0;
    uint64_t v8_e790;
    uint64_t v9_dd40;
    uint64_t v9_e284;
    uint64_t v9_e3f8;
    uint64_t v9_e5e4;
    uint64_t v9_e648;
    uint64_t v9_e784;
L_10000d700:;
    *(uint64_t *)(frame + 0x470) = 0x10198e2f0;  /* 0x10000d734 */
    /* 0x10000d76c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x46c) = 0x1;  /* 0x10000d790 */
    *(uint64_t *)(frame + 0x460) = 0x10198e300;  /* 0x10000d7a0 */
    *(uint64_t *)(frame + 0x450) = 0x1019560e0;  /* 0x10000d7ac */
    *(uint64_t *)(frame + 0x44c) = 0xd7;  /* 0x10000d7bc */
    *(uint64_t *)(frame + 0x440) = 0x10198e310;  /* 0x10000d7c0 */
    *(uint64_t *)(frame + 0x430) = 0x10198e320;  /* 0x10000d7cc */
    *(uint64_t *)(frame + 0x420) = 0x1019560e0;  /* 0x10000d7d0 */
    *(uint64_t *)(frame + 0x41c) = 0xda;  /* 0x10000d7d8 */
    *(uint64_t *)(frame + 0x410) = 0x1019560e0;  /* 0x10000d7dc */
    *(uint64_t *)(frame + 0x40c) = 0xdb;  /* 0x10000d7ec */
    *(uint64_t *)(frame + 0x400) = 0x10198e330;  /* 0x10000d7f0 */
    *(uint64_t *)(frame + 0x3f0) = 0x10198e340;  /* 0x10000d7fc */
    *(uint64_t *)(frame + 0x3e0) = 0x1019560e0;  /* 0x10000d800 */
    *(uint64_t *)(frame + 0x3dc) = 0xde;  /* 0x10000d808 */
    *(uint64_t *)(frame + 0x3d0) = 0x10198e350;  /* 0x10000d81c */
    *(uint64_t *)(frame + 0x3c0) = 0x10198e360;  /* 0x10000d820 */
    *(uint64_t *)(frame + 0x3b0) = 0x1019560e0;  /* 0x10000d824 */
    *(uint64_t *)(frame + 0x3ac) = 0xe1;  /* 0x10000d834 */
    *(uint64_t *)(frame + 0x3a0) = 0x10198e370;  /* 0x10000d840 */
    *(uint64_t *)(frame + 0x390) = 0x10198e380;  /* 0x10000d84c */
    *(uint64_t *)(frame + 0x380) = 0x10198e390;  /* 0x10000d858 */
    *(uint64_t *)(frame + 0x370) = 0x1019560e0;  /* 0x10000d864 */
    *(uint64_t *)(frame + 0x36c) = 0xe5;  /* 0x10000d86c */
    *(uint64_t *)(frame + 0x360) = 0x10198e3a0;  /* 0x10000d878 */
    *(uint64_t *)(frame + 0x350) = 0x10198e3b0;  /* 0x10000d884 */
    *(uint64_t *)(frame + 0x340) = 0x1019560e0;  /* 0x10000d888 */
    *(uint64_t *)(frame + 0x33c) = 0xe8;  /* 0x10000d890 */
    *(uint64_t *)(frame + 0x330) = 0x10198e3c0;  /* 0x10000d89c */
    *(uint64_t *)(frame + 0x320) = 0x10198e3d0;  /* 0x10000d8a8 */
    *(uint64_t *)(frame + 0x310) = 0x1019560e0;  /* 0x10000d8ac */
    *(uint64_t *)(frame + 0x30c) = 0xeb;  /* 0x10000d8b4 */
    *(uint64_t *)(frame + 0x300) = 0x1019560e0;  /* 0x10000d8b8 */
    *(uint64_t *)(frame + 0x2fc) = 0xec;  /* 0x10000d8c0 */
    *(uint64_t *)(frame + 0x2f0) = 0x10198e3e0;  /* 0x10000d8cc */
    *(uint64_t *)(frame + 0x2e0) = 0x10198e3f0;  /* 0x10000d8d8 */
    *(uint64_t *)(frame + 0x2d0) = 0x1019560e0;  /* 0x10000d8dc */
    *(uint64_t *)(frame + 0x2cc) = 0xef;  /* 0x10000d8e4 */
    *(uint64_t *)(frame + 0x2c0) = 0x10198e400;  /* 0x10000d8f0 */
    *(uint64_t *)(frame + 0x2b0) = 0x10198e410;  /* 0x10000d8fc */
    *(uint64_t *)(frame + 0x2a0) = 0x1019560e0;  /* 0x10000d900 */
    *(uint64_t *)(frame + 0x29c) = 0xf2;  /* 0x10000d908 */
    *(uint64_t *)(frame + 0x290) = 0x10198e420;  /* 0x10000d914 */
    *(uint64_t *)(frame + 0x280) = 0x10198e430;  /* 0x10000d920 */
    *(uint64_t *)(frame + 0x270) = 0x1019560e0;  /* 0x10000d924 */
    *(uint64_t *)(frame + 0x26c) = 0xf5;  /* 0x10000d92c */
    *(uint64_t *)(frame + 0x260) = 0x10198e440;  /* 0x10000d938 */
    *(uint64_t *)(frame + 0x250) = 0x10198e450;  /* 0x10000d944 */
    *(uint64_t *)(frame + 0x240) = 0x10198e460;  /* 0x10000d950 */
    *(uint64_t *)(frame + 0x230) = 0x10198e470;  /* 0x10000d95c */
    *(uint64_t *)(frame + 0x220) = 0x10198e480;  /* 0x10000d968 */
    *(uint64_t *)(frame + 0x210) = 0x1019560e0;  /* 0x10000d96c */
    *(uint64_t *)(frame + 0x20c) = 0xfb;  /* 0x10000d974 */
    *(uint64_t *)(frame + 0x200) = 0x10198e490;  /* 0x10000d980 */
    *(uint64_t *)(frame + 0x1f0) = 0x10198e4a0;  /* 0x10000d98c */
    *(uint64_t *)(frame + 0x1e0) = 0x1019560e0;  /* 0x10000d990 */
    *(uint64_t *)(frame + 0x1dc) = 0xfe;  /* 0x10000d998 */
    *(uint64_t *)(frame + 0x1d0) = 0x10198e4b0;  /* 0x10000d9a4 */
    *(uint64_t *)(frame + 0x1c0) = 0x10198e4c0;  /* 0x10000d9b0 */
    *(uint64_t *)(frame + 0x1b0) = 0x10198e4d0;  /* 0x10000d9bc */
    *(uint64_t *)(frame + 0x1a0) = 0x10198e4e0;  /* 0x10000d9c8 */
    *(uint64_t *)(frame + 0x190) = 0x10198e4f0;  /* 0x10000d9d4 */
    *(uint64_t *)(frame + 0x180) = 0x1019560e0;  /* 0x10000d9d8 */
    *(uint64_t *)(frame + 0x17c) = 0x104;  /* 0x10000d9e0 */
    *(uint64_t *)(frame + 0x170) = 0x10198e500;  /* 0x10000d9ec */
    *(uint64_t *)(frame + 0x160) = 0x10198e510;  /* 0x10000d9f8 */
    *(uint64_t *)(frame + 0x150) = 0x1019560e0;  /* 0x10000d9fc */
    *(uint64_t *)(frame + 0x14c) = 0xdb;  /* 0x10000da00 */
    *(uint64_t *)(frame + 0x140) = 0x1019560e0;  /* 0x10000da04 */
    *(uint64_t *)(frame + 0x13c) = 0xd5;  /* 0x10000da0c */
    *(uint64_t *)(frame + 0x130) = 0x1019560e0;  /* 0x10000da10 */
    *(uint64_t *)(frame + 0x12c) = 0xd8;  /* 0x10000da18 */
    *(uint64_t *)(frame + 0x120) = 0x1019560e0;  /* 0x10000da1c */
    *(uint64_t *)(frame + 0x11c) = 0xdc;  /* 0x10000da24 */
    *(uint64_t *)(frame + 0x110) = 0x1019560e0;  /* 0x10000da28 */
    *(uint64_t *)(frame + 0x10c) = 0xdf;  /* 0x10000da30 */
    *(uint64_t *)(frame + 0x100) = 0x1019560e0;  /* 0x10000da34 */
    *(uint64_t *)(frame + 0xfc) = 0xe3;  /* 0x10000da3c */
    *(uint64_t *)(frame + 0xf0) = 0x1019560e0;  /* 0x10000da40 */
    *(uint64_t *)(frame + 0xec) = 0xe6;  /* 0x10000da48 */
    *(uint64_t *)(frame + 0xe0) = 0x1019560e0;  /* 0x10000da4c */
    *(uint64_t *)(frame + 0xdc) = 0xe9;  /* 0x10000da54 */
    *(uint64_t *)(frame + 0xd0) = 0x1019560e0;  /* 0x10000da58 */
    *(uint64_t *)(frame + 0xcc) = 0xed;  /* 0x10000da60 */
    *(uint64_t *)(frame + 0xc0) = 0x1019560e0;  /* 0x10000da64 */
    *(uint64_t *)(frame + 0xbc) = 0xf0;  /* 0x10000da6c */
    *(uint64_t *)(frame + 0xb0) = 0x1019560e0;  /* 0x10000da70 */
    *(uint64_t *)(frame + 0xac) = 0xf3;  /* 0x10000da78 */
    *(uint64_t *)(frame + 0xa0) = 0x1019560e0;  /* 0x10000da7c */
    *(uint64_t *)(frame + 0x9c) = 0xf6;  /* 0x10000da84 */
    *(uint64_t *)(frame + 0x90) = 0x1019560e0;  /* 0x10000da88 */
    *(uint64_t *)(frame + 0x8c) = 0xf9;  /* 0x10000da90 */
    *(uint64_t *)(frame + 0x80) = 0x1019560e0;  /* 0x10000da94 */
    *(uint64_t *)(frame + 0x7c) = 0xfc;  /* 0x10000da9c */
    *(uint64_t *)(frame + 0x70) = 0x1019560e0;  /* 0x10000daa0 */
    *(uint64_t *)(frame + 0x6c) = 0xff;  /* 0x10000daa8 */
    *(uint64_t *)(frame + 0x60) = 0x1019560e0;  /* 0x10000daac */
    *(uint64_t *)(frame + 0x5c) = 0x102;  /* 0x10000dab4 */
    *(uint64_t *)(frame + 0x50) = 0x1019560e0;  /* 0x10000dab8 */
    *(uint64_t *)(frame + 0x4c) = 0x105;  /* 0x10000dac0 */
    goto L_10000dadc;  /* dispatch[1] */  /* 0x10000dac8 */
    /* 0x10000db04: umull x11, w10, w11 */
    uint64_t v11_db1c = (0xf0b02bfc & ~ (0x1271fe6c / 0x82048dc7)) | ~ (0xf0b02bfc | ~ (0x1271fe6c / 0x82048dc7)) - 0x0 + 0x0 >> 0x1f & ~ 0x9296b343;  /* 0x10000db1c */
    uint64_t v11_db28 = (0x9296b343 | (0xf0b02bfc & ~ (0x1271fe6c / 0x82048dc7)) | ~ (0xf0b02bfc | ~ (0x1271fe6c / 0x82048dc7)) - 0x0 + 0x0) * v11_db1c;  /* 0x10000db28 */
    uint64_t v10_db34 = (0x9296b343 | (0xf0b02bfc & ~ (0x1271fe6c / 0x82048dc7)) | ~ (0xf0b02bfc | ~ (0x1271fe6c / 0x82048dc7)) - 0x0 + 0x0) madd (0x9296b343 & (0xf0b02bfc & ~ (0x1271fe6c / 0x82048dc7)) | ~ (0xf0b02bfc | ~ (0x1271fe6c / 0x82048dc7)) - 0x0 + 0x0);  /* 0x10000db34 */
    *(uint64_t *)(frame + 0x45c) = (v10_db34 < 0xa84685c5 ? 1 : 0);  /* 0x10000db58 */
    if ((v10_db34 < 0xa84685c5 ) goto L_10000db70;  /* 0x10000db6c */
    goto L_10000dadc;  /* 0x10000db6c */
    *(uint64_t *)(frame + 0x43c) = ((0x37e6550a | ~ 0x8f54852e) - 0xc1d72b4a ^ 0xdb72b823 + 0x54522216 > 0x24d28fb5 ? 1 : 0);  /* 0x10000dbc0 */
    if (((0x37e6550a | ~ 0x8f54852e) - 0xc1d72b4a ^ 0xdb72b823 + 0x54522216 > 0x24d28fb5 ) goto L_10000e824;  /* 0x10000dbd0 */
    goto L_10000e820;  /* 0x10000dbd0 */
L_10000dbd4:;
    uint64_t v8_dc1c = (0xff5d124e & ~ (0x92d87445 & ~ (0xafb1b007 / 0xdce26555)) | (0xafb1b007 / 0xdce26555) & ~ 0x92d87445) | (0x92d87445 & ~ (0xafb1b007 / 0xdce26555)) | (0xafb1b007 / 0xdce26555) & ~ 0x92d87445 & ~ 0xff5d124e;  /* 0x10000dc1c */
    *(uint64_t *)(frame + 0x3fc) = ((v8_dc1c ^ (0xff5d124e & ~ 0x7b0dcd48) | (0x7b0dcd48 & ~ 0xff5d124e)) & 0x5933741d != 0x9314168b ? 1 : 0);  /* 0x10000dc44 */
    uint64_t v8_dc4c = dispatch_table_10198e330[((v8_dc1c ^ (0xff5d124e & ~ 0x7b0dcd48) | (0x7b0dcd48 & ~ 0xff5d124e)) & 0x5933741d != 0x9314168b ? 1 : 0)];  /* 0x10000dc4c */
    goto *(v8_dc4c);  /* unresolved indirect jump */  /* 0x10000dc58 */
    /* ldr x8, [x260] (untracked base) */
    /* indirect call through x0 */  /* 0x10000dc60 */
    uint64_t t_dc64 = (uint64_t)_getpid();  /* 0x10000dc64 */
    /* 0x10000dcb8: umull x8, w8, w16 */
    /* ldr x8, [x260] (untracked base) */
    /* indirect call through x0 */  /* 0x10000dccc */
    uint64_t t_dcd0 = (uint64_t)_getpid();  /* 0x10000dcd0 */
    *(uint64_t *)(frame + 0x3ec) = ((0x883b4ad7 | ~ 0xa2af8176) & ~ (0x883b4ad7 & ~ 0xa2af8176) >> 0x3b < 0x84eadd3b ? 1 : 0);  /* 0x10000dd00 */
    if (((0x883b4ad7 | ~ 0xa2af8176) & ~ (0x883b4ad7 & ~ 0xa2af8176) >> 0x3b < 0x84eadd3b ) goto L_10000dd14;  /* 0x10000dd10 */
    goto L_10000dc90;  /* 0x10000dd10 */
    uint64_t v9_dd40 = (0x37ee1c99 & ~ 0x2f3f9c) - (0x2f3f9c & ~ 0x37ee1c99) & ~ 0x1cb3cbaf * (0x1cb3cbaf & ~ (0x37ee1c99 & ~ 0x2f3f9c) - (0x2f3f9c & ~ 0x37ee1c99));  /* 0x10000dd40 */
    uint64_t v8_dd4c = (0x37ee1c99 & ~ 0x2f3f9c) - (0x2f3f9c & ~ 0x37ee1c99) | 0x1cb3cbaf madd (0x37ee1c99 & ~ 0x2f3f9c) - (0x2f3f9c & ~ 0x37ee1c99) & 0x1cb3cbaf;  /* 0x10000dd4c */
    *(uint64_t *)(frame + 0x3cc) = ((v8_dd4c + 0x643515d3) - (v8_dd4c & 0x643515d3) & 0xbab9d8db != 0xd5b25b74 ? 1 : 0);  /* 0x10000dd80 */
    if (((v8_dd4c + 0x643515d3) - (v8_dd4c & 0x643515d3) & 0xbab9d8db != 0xd5b25b74 ) goto L_10000ddc4;  /* 0x10000ddc0 */
    goto L_10000ddc4;  /* 0x10000ddc0 */
    uint64_t v8_ddec = (0xb91013fd / 0xef4a1655) madd 0xade4dc60 - 0x41e09967 + 0x23929694 | 0x7c571db3 & ~ (0xb91013fd / 0xef4a1655) madd 0xade4dc60 - 0x41e09967 + 0x23929694 & ~ 0x7c571db3;  /* 0x10000ddec */
    *(uint64_t *)(frame + 0x3bc) = (v8_ddec > 0xf5b08872 ? 1 : 0);  /* 0x10000ddf8 */
    if ((v8_ddec > 0xf5b08872 ) goto L_10000de0c;  /* 0x10000de08 */
    goto L_10000ddc4;  /* 0x10000de08 */
    *(uint64_t *)(frame + 0x39c) = (t_dcd0 > 0x0 ? 1 : 0);  /* 0x10000de14 */
    if ((t_dcd0 > 0x0 ) goto L_10000de28;  /* 0x10000de24 */
    goto L_10000dfec;  /* 0x10000de24 */
    *(uint64_t *)(frame + 0x38c) = ((0x5862915f & ~ 0x9e8d8c8 - 0x5862915f + 0x518a4997) & 0x1e6a88a5 madd 0x59b8a5e0 < 0xc897caf8 ? 1 : 0);  /* 0x10000de74 */
    uint64_t v8_de7c = dispatch_table_10198e380[((0x5862915f & ~ 0x9e8d8c8 - 0x5862915f + 0x518a4997) & 0x1e6a88a5 madd 0x59b8a5e0 < 0xc897caf8 ? 1 : 0)];  /* 0x10000de7c */
    goto *(v8_de7c);  /* unresolved indirect jump */  /* 0x10000de90 */
    _kill(t_dcd0, 0x9, a2);  /* 0x10000de9c */
    _kill(t_dcd0, 0x9, a2);  /* 0x10000dee8 */
    *(uint64_t *)(frame + 0x37c) = ((0xfeffdff7 & ~ 0x6d48b76e) * 0xae097170 != 0x177ba17b ? 1 : 0);  /* 0x10000deec */
    if (((0xfeffdff7 & ~ 0x6d48b76e) * 0xae097170 != 0x177ba17b ) goto L_10000df08;  /* 0x10000df04 */
    goto L_10000dea0;  /* 0x10000df04 */
    uint64_t v8_df64 = (0x5a58043 | (0x621a3fac & ~ 0x25bfa847)) ^ (0x25bfa847 & ~ 0x3e1d8710) | (0x3e1d8710 & ~ 0x25bfa847) | ~ (0x9de5c053 | ~ 0x3e1d8710);  /* 0x10000df64 */
    *(uint64_t *)(frame + 0x35c) = (v8_df64 < 0xbe3124aa ? 1 : 0);  /* 0x10000df78 */
    /* 0x10000dfb8: eon w9, w8, w12 */
    uint64_t v8_dfcc = (0xe3f13 | ~ (0x3e5b8d59 & ~ 0xbf4c9524)) & ~ 0x97d4b22a ^ 0xc6ef6b6d + (0xe3f13 | ~ (0x3e5b8d59 & ~ 0xbf4c9524)) & ~ 0x97d4b22a & 0xc6ef6b6d;  /* 0x10000dfcc */
    *(uint64_t *)(frame + 0x34c) = (v8_dfcc > 0x523f4e05 ? 1 : 0);  /* 0x10000dfd8 */
    if ((v8_dfcc > 0x523f4e05 ) goto L_10000dfec;  /* 0x10000dfe8 */
    goto L_10000dfa4;  /* 0x10000dfe8 */
    *(uint64_t *)(frame + 0x32c) = 0x1;  /* 0x10000e04c */
    *(uint64_t *)(frame + 0x31c) = 0x1;  /* 0x10000e0b0 */
    goto L_10000e0c4;  /* dispatch[1] */  /* 0x10000e0c0 */
    *(uint64_t *)(0x93b76899) = *(uint32_t *)(frame + 0x20);  /* 0x10000e0c8 */
    *(uint64_t *)(frame + 0x2ec) = ((0xae3e0000 | ~ 0x84000000 + 0x84000000) + (*(uint32_t *)(frame + 0x20)) < 0xdfc80000 ? 1 : 0);  /* 0x10000e134 */
    *(uint64_t *)(frame + 0x2dc) = 0x0;  /* 0x10000e148 */
    goto L_10000e160;  /* dispatch[0] */  /* 0x10000e158 */
    goto L_10000e55c;  /* 0x10000e15c */
L_10000e160:;
    *(uint64_t *)(frame + 0x2bc) = ((0x21d2d16e & ~ 0x398382d5) + 0xed680000 ^ 0x48130000 < 0xc090000 ? 1 : 0);  /* 0x10000e1a0 */
    if (((0x21d2d16e & ~ 0x398382d5) + 0xed680000 ^ 0x48130000 < 0xc090000 ) goto L_10000e22c;  /* 0x10000e1b0 */
    goto L_10000e1b4;  /* 0x10000e1b0 */
L_10000e1b4:;
    _nanosleep(0x93b76899, 0x93b76899, a2);  /* 0x10000e214 */
    *(uint64_t *)(frame + 0x2ac) = 0x1;  /* 0x10000e218 */
    goto L_10000e23c;  /* dispatch[1] */  /* 0x10000e228 */
    _nanosleep(0x93b76899, 0x93b76899, a2);  /* 0x10000e234 */
    goto L_10000e1b4;  /* 0x10000e238 */
L_10000e23c:;
    uint64_t v9_e284 = (0xa92810 | (0x73fb38b1 & ~ 0x8ca9aa12)) ^ 0x6e720000 * 0x919d0000 & ~ 0x183b0000 * (0x183b0000 & ~ (0xa92810 | (0x73fb38b1 & ~ 0x8ca9aa12)) ^ 0x6e720000 * 0x919d0000);  /* 0x10000e284 */
    uint64_t v8_e290 = (0xa92810 | (0x73fb38b1 & ~ 0x8ca9aa12)) ^ 0x6e720000 * 0x919d0000 | 0x183b0000 madd (0xa92810 | (0x73fb38b1 & ~ 0x8ca9aa12)) ^ 0x6e720000 * 0x919d0000 & 0x183b0000;  /* 0x10000e290 */
    *(uint64_t *)(frame + 0x28c) = (v8_e290 != 0xb860000 ? 1 : 0);  /* 0x10000e2a4 */
    if ((v8_e290 != 0xb860000 ) goto L_10000e2d8;  /* 0x10000e2d4 */
    goto L_10000e2d8;  /* 0x10000e2d4 */
    uint64_t v8_e30c = ((0x69b9f87b / 0x476631e6) ^ 0x4a790000 | w28 madd (0x69b9f87b / 0x476631e6) ^ 0x4a790000 & w28 ^ 0x88040000 < 0xd1190000 ? 1 : 0);  /* 0x10000e30c */
    *(uint64_t *)(frame + 0x27c) = v8_e30c;  /* 0x10000e310 */
    goto *(dispatch_10198e430[v8_e30c]);  /* table 10198e430, 64 entries; first: 0x10000e2d8, 0x10000e324, 0x10000e36c, 0x10000e36c, 0x10000e36c, 0x10000e3a0 ... */  /* 0x10000e320 */
    *(uint64_t *)(frame + 0x25c) = *(uint32_t *)(frame + 0x20);  /* 0x10000e328 */
    /* 0x10000e37c: umull x8, w8, w14 */
    *(uint64_t *)(frame + 0x24c) = ((0x1fc7f2d8f9fc0000 >> (*(uint32_t *)(frame + 0x20))) < 0x486f0000 ? 1 : 0);  /* 0x10000e38c */
    if (((0x1fc7f2d8f9fc0000 >> (*(uint32_t *)(frame + 0x20))) < 0x486f0000 ) goto L_10000e3a0;  /* 0x10000e39c */
    goto L_10000e36c;  /* 0x10000e39c */
    *(uint64_t *)(frame + 0x23c) = (0 == (*(uint32_t *)(frame + 0x20)) ? 1 : 0);  /* 0x10000e3a8 */
    if ((0 == (*(uint32_t *)(frame + 0x20)) ) goto L_10000e3bc;  /* 0x10000e3b8 */
    goto L_10000e688;  /* 0x10000e3b8 */
    uint64_t v9_e3f8 = (0xcc7b7fe9 / 0xab22b7cf) & 0x609a0000 & ~ 0xc3770000 - (0xc3770000 & ~ (0xcc7b7fe9 / 0xab22b7cf) & 0x609a0000) & 0x27450000;  /* 0x10000e3f8 */
    uint64_t v8_e400 = (0xcc7b7fe9 / 0xab22b7cf) & 0x609a0000 & ~ 0xc3770000 - (0xc3770000 & ~ (0xcc7b7fe9 / 0xab22b7cf) & 0x609a0000) | ~ 0x27450000;  /* 0x10000e400 */
    *(uint64_t *)(frame + 0x22c) = ((v8_e400 & ~ v9_e3f8) == 0x6fe60000 ? 1 : 0);  /* 0x10000e418 */
    if (((v8_e400 & ~ v9_e3f8) == 0x6fe60000 ) goto L_10000e49c;  /* 0x10000e428 */
    goto L_10000e42c;  /* 0x10000e428 */
L_10000e42c:;
    uint64_t v21_e480 = ((0xba59c97f | ~ 0xfd1b0000) & ~ 0xa7500000 - (0xba59c97f | ~ 0xfd1b0000) & 0xa7500000 ^ 0x52230000 < 0x46260000 ? 1 : 0);  /* 0x10000e480 */
    ___error(0, 0x4fa00000, 0xbfd40000);  /* 0x10000e484 */
    *(uint64_t *)(frame + 0x21c) = v21_e480;  /* 0x10000e488 */
    goto *(dispatch_10198e480[v21_e480]);  /* table 10198e480, 64 entries; first: 0x10000e49c, 0x10000e4a4, 0x10000e55c, 0x10000e15c, 0x10000e5a8, 0x10000e15c ... */  /* 0x10000e498 */
    ___error(0, 0x4fa00000, 0xbfd40000);  /* 0x10000e49c */
    goto L_10000e42c;  /* 0x10000e4a0 */
L_10000e4a4:;
    uint64_t v8_e4d8 = (0x4a08f5d3 & ~ 0x5432f9de - 0x4a08f5d3 + 0x1e3a0c0d) | ~ 0x684e0000 & ~ (0x4a08f5d3 & ~ 0x5432f9de - 0x4a08f5d3 + 0x1e3a0c0d) & 0x684e0000;  /* 0x10000e4d8 */
    *(uint64_t *)(frame + 0x1fc) = ((v8_e4d8 + 0xff4f0000) - 0x2bb50000 - 0xff4f0000 & 0x959f0000 == 0x38b40000 ? 1 : 0);  /* 0x10000e518 */
    if (((v8_e4d8 + 0xff4f0000) - 0x2bb50000 - 0xff4f0000 & 0x959f0000 == 0x38b40000 ) goto L_10000e15c;  /* 0x10000e558 */
    goto L_10000e55c;  /* 0x10000e558 */
L_10000e55c:;
    /* 0x10000e568: umull x8, w8, w16 */
    uint64_t v8_e584 = (0x41042377 >> (*(uint32_t *)(frame + 0x20))) - 0xb3790000 - 0x139f0000 + 0xb3790000 + 0xfcc00000 - (0xfcc00000 & (0x41042377 >> (*(uint32_t *)(frame + 0x20))) - 0xb3790000 - 0x139f0000 + 0xb3790000);  /* 0x10000e584 */
    *(uint64_t *)(frame + 0x1ec) = (v8_e584 < 0x234f0000 ? 1 : 0);  /* 0x10000e594 */
    if ((v8_e584 < 0x234f0000 ) goto L_10000e15c;  /* 0x10000e5a4 */
    goto L_10000e5a8;  /* 0x10000e5a4 */
    uint64_t v9_e5e4 = (0xc5c864d8 / 0xd7953fc9) + 0x62f70000 & ~ 0x5290000 - (0x5290000 & ~ (0xc5c864d8 / 0xd7953fc9) + 0x62f70000) - 0x3950000;  /* 0x10000e5e4 */
    *(uint64_t *)(frame + 0x1cc) = ((v9_e5e4 - 0xe04f0000) + 0x3950000 != 0x26ac0000 ? 1 : 0);  /* 0x10000e608 */
    /* 0x10000e638: umull x10, w9, w24 */
    uint64_t v9_e648 = (0xfa8a94e9 >> (*(uint32_t *)(frame + 0x20))) + (0xfa8a94e9 >> (*(uint32_t *)(frame + 0x20)) - 0xd88880c8) >> (*(uint32_t *)(frame + 0x20));  /* 0x10000e648 */
    *(uint64_t *)(frame + 0x1bc) = ((v9_e648 madd w20) == w27 ? 1 : 0);  /* 0x10000e658 */
    if (((v9_e648 madd w20) == w27 ) goto L_10000e62c;  /* 0x10000e668 */
    goto L_10000e66c;  /* 0x10000e668 */
    *(uint64_t *)(frame + 0x1ac) = ((*(uint32_t *)(0)) == (*(uint32_t *)(frame + 0x20)) ? 1 : 0);  /* 0x10000e674 */
    if (((*(uint32_t *)(0)) == (*(uint32_t *)(frame + 0x20)) ) goto L_10000e160;  /* 0x10000e684 */
    goto L_10000e688;  /* 0x10000e684 */
    uint64_t v8_e6c0 = (0xd264b274 / 0x51444158) ^ 0x96760000 + (0xd264b274 / 0x51444158) & 0x96760000 & ~ 0xba020000 << (*(uint32_t *)(frame + 0x20));  /* 0x10000e6c0 */
    uint64_t v8_e6e0 = ((v8_e6c0 - (0xd264b274 / 0x51444158) ^ 0x96760000 + (0xd264b274 / 0x51444158) & 0x96760000 ^ 0xba020000) + 0x75500000 > 0x20d70000 ? 1 : 0);  /* 0x10000e6e0 */
    *(uint64_t *)(frame + 0x19c) = v8_e6e0;  /* 0x10000e6e4 */
    *(uint64_t *)(frame + 0x18c) = ((0xc061ca60 / 0x4d0b3130) + 0x7ad30000 ^ 0x40260000 & 0x4a270000 == 0x27c10000 ? 1 : 0);  /* 0x10000e730 */
    if (((0xc061ca60 / 0x4d0b3130) + 0x7ad30000 ^ 0x40260000 & 0x4a270000 == 0x27c10000 ) goto L_10000e710;  /* 0x10000e740 */
    goto L_10000e744;  /* 0x10000e740 */
    uint64_t v9_e784 = (0x16b5a859 / 0xa06c06b4) | ~ 0x8a0f0000 & ~ (0x16b5a859 / 0xa06c06b4) & ~ 0x8a0f0000 | ~ 0x280c0000 * (0x16b5a859 / 0xa06c06b4) | ~ 0x8a0f0000 & ~ (0x16b5a859 / 0xa06c06b4) & ~ 0x8a0f0000 & ~ 0x280c0000;  /* 0x10000e784 */
    uint64_t v8_e790 = (0x280c0000 | ~ (0x16b5a859 / 0xa06c06b4) | ~ 0x8a0f0000 & ~ (0x16b5a859 / 0xa06c06b4) & ~ 0x8a0f0000) madd (0x280c0000 & ~ (0x16b5a859 / 0xa06c06b4) | ~ 0x8a0f0000 & ~ (0x16b5a859 / 0xa06c06b4) & ~ 0x8a0f0000);  /* 0x10000e790 */
    *(uint64_t *)(frame + 0x16c) = ((v8_e790 | 0x3c8f0000) & ~ (v8_e790 & 0x3c8f0000) > 0x434b0000 ? 1 : 0);  /* 0x10000e7b8 */
    *(uint64_t *)(frame + 0x15c) = ((0x43d736fc39000000 | ~ 0x7377f5d1) == 0xbfd40000 ? 1 : 0);  /* 0x10000e80c */
    if (((0x43d736fc39000000 | ~ 0x7377f5d1) == 0xbfd40000 ) goto L_10000e7ec;  /* 0x10000e81c */
    goto L_10000dbd4;  /* 0x10000e81c */
    uint64_t t_e820 = sub_1001badf4(0x84ea0000, 0x4fa00000, 0xbfd40000, a3, a4, a5);  /* 0x10000e820 */
    /* 0x10000e850: umull x8, w8, w9 */
    uint64_t v20_e864 = ((0x4764394d / 0x9bcb2463) | 0x1dce0000 >> (*(uint32_t *)(frame + 0x20)) >> (*(uint32_t *)(frame + 0x20)) != 0x49000000 ? 1 : 0);  /* 0x10000e864 */
    uint64_t t_e868 = sub_1001badf4(t_e820, 0x4fa00000, 0xbfd40000, a3, a4, a5);  /* 0x10000e868 */
    *(uint64_t *)(frame + 0x42c) = v20_e864;  /* 0x10000e86c */
    goto *(dispatch_10198e320[v20_e864]);  /* table 10198e320, 64 entries; first: 0x10000e820, 0x10000e880, 0x10000dc5c, 0x10000dc90, 0x10000dc90, 0x10000dd14 ... */  /* 0x10000e87c */
    /* 0x10000e898: svc #0x80 */
    /* 0x10000e8a0: svc #0x80 */
    if ((*(uint32_t *)(frame + 0x20)) <= (*(uint32_t *)(frame + 0x20))) goto L_10000e8bc;  /* 0x10000e8a8 */
L_10000e8ac:;
    /* 0x10000e8b8: svc #0x80 */
L_10000e8bc:;
    *(uint64_t *)(v21_e480) = *(uint32_t *)(frame + 0x20) + 0x100152000;  /* 0x10000e8cc */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(*(uint32_t *)(frame + 0x20) + 0x1018eb000);  /* 0x10000e8dc */
    *(uint64_t *)(frame + 0x1c) = 0x2e570000;  /* 0x10000e8f0 */
    goto L_10000dbd4;  /* 0x10000e934 */
}

// ---- 0x10000e938..0x1000100b8 (1504 insns) ----
uint64_t sub_10000e938(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x600];
    uint64_t r_f308;
    uint64_t r_f524;
    uint64_t r_fe3c;
    uint64_t t_ef2c;
    uint64_t t_f028;
    uint64_t t_f084;
    uint64_t t_f310;
    uint64_t t_fa7c;
    uint64_t t_fe44;
    uint64_t v10_ee94;
    uint64_t v10_f8f4;
    uint64_t v10_fa08;
    uint64_t v10_fad0;
    uint64_t v11_feac;
    uint64_t v11_ffa8;
    uint64_t v12_f8e8;
    uint64_t v12_ff9c;
    uint64_t v14_f744;
    uint64_t v14_fb40;
    uint64_t v15_f164;
    uint64_t v15_f40c;
    uint64_t v8_efec;
    uint64_t v8_f4a4;
    uint64_t v8_f50c;
    uint64_t v8_f83c;
    uint64_t v8_f95c;
    uint64_t v8_fd88;
    uint64_t v9_f7a4;
    uint64_t v9_fbcc;
    uint64_t v9_fd74;
    uint64_t v9_fdf8;
L_10000e938:;
    *(uint64_t *)(frame + 0x5e8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x10000e96c */
    *(uint64_t *)(frame + 0x5d0) = 0x1019560e0;  /* 0x10000e97c */
    *(uint64_t *)(frame + 0x5cc) = 0x117;  /* 0x10000e984 */
    *(uint64_t *)(frame + 0x5c0) = 0x10198e520;  /* 0x10000e990 */
    *(uint64_t *)(frame + 0x5b0) = 0x10198e530;  /* 0x10000e99c */
    *(uint64_t *)(frame + 0x5a0) = 0x1019560e0;  /* 0x10000e9a0 */
    *(uint64_t *)(frame + 0x59c) = 0x11a;  /* 0x10000e9a8 */
    *(uint64_t *)(frame + 0x590) = 0x10198e540;  /* 0x10000e9b4 */
    *(uint64_t *)(frame + 0x580) = 0x10198e550;  /* 0x10000e9c0 */
    *(uint64_t *)(frame + 0x570) = 0x10198e560;  /* 0x10000e9cc */
    *(uint64_t *)(frame + 0x560) = 0x10198e570;  /* 0x10000e9d8 */
    *(uint64_t *)(frame + 0x550) = 0x10198e580;  /* 0x10000e9e4 */
    *(uint64_t *)(frame + 0x540) = 0x1019560e0;  /* 0x10000e9e8 */
    *(uint64_t *)(frame + 0x53c) = 0x120;  /* 0x10000e9f0 */
    *(uint64_t *)(frame + 0x530) = 0x10198e590;  /* 0x10000e9fc */
    *(uint64_t *)(frame + 0x520) = 0x10198e5a0;  /* 0x10000ea08 */
    *(uint64_t *)(frame + 0x510) = 0x1019560e0;  /* 0x10000ea0c */
    *(uint64_t *)(frame + 0x50c) = 0x123;  /* 0x10000ea14 */
    *(uint64_t *)(frame + 0x500) = 0x10198e5b0;  /* 0x10000ea20 */
    *(uint64_t *)(frame + 0x4f0) = 0x10198e5c0;  /* 0x10000ea2c */
    *(uint64_t *)(frame + 0x4e0) = 0x1019560e0;  /* 0x10000ea30 */
    *(uint64_t *)(frame + 0x4dc) = 0x127;  /* 0x10000ea38 */
    *(uint64_t *)(frame + 0x4d0) = 0x10198e5d0;  /* 0x10000ea44 */
    *(uint64_t *)(frame + 0x4c0) = 0x10198e5e0;  /* 0x10000ea50 */
    *(uint64_t *)(frame + 0x4b0) = 0x1019560e0;  /* 0x10000ea54 */
    *(uint64_t *)(frame + 0x4ac) = 0x12a;  /* 0x10000ea5c */
    *(uint64_t *)(frame + 0x4a0) = 0x10198e5f0;  /* 0x10000ea68 */
    *(uint64_t *)(frame + 0x490) = 0x10198e600;  /* 0x10000ea74 */
    *(uint64_t *)(frame + 0x480) = 0x10198e610;  /* 0x10000ea80 */
    *(uint64_t *)(frame + 0x470) = 0x10198e620;  /* 0x10000ea8c */
    *(uint64_t *)(frame + 0x460) = 0x1019560e0;  /* 0x10000ea90 */
    *(uint64_t *)(frame + 0x45c) = 0x130;  /* 0x10000ea98 */
    *(uint64_t *)(frame + 0x450) = 0x10198e630;  /* 0x10000eaa4 */
    *(uint64_t *)(frame + 0x440) = 0x10198e640;  /* 0x10000eab0 */
    *(uint64_t *)(frame + 0x430) = 0x1019560e0;  /* 0x10000eab4 */
    *(uint64_t *)(frame + 0x42c) = 0x133;  /* 0x10000eabc */
    *(uint64_t *)(frame + 0x420) = 0x10198e650;  /* 0x10000eac8 */
    *(uint64_t *)(frame + 0x410) = 0x10198e660;  /* 0x10000ead4 */
    *(uint64_t *)(frame + 0x400) = 0x1019560e0;  /* 0x10000ead8 */
    *(uint64_t *)(frame + 0x3fc) = 0x137;  /* 0x10000eae0 */
    *(uint64_t *)(frame + 0x3f0) = 0x10198e670;  /* 0x10000eaec */
    *(uint64_t *)(frame + 0x3e0) = 0x10198e680;  /* 0x10000eaf8 */
    *(uint64_t *)(frame + 0x3d0) = 0x10198e690;  /* 0x10000eb04 */
    *(uint64_t *)(frame + 0x3c0) = 0x10198e6a0;  /* 0x10000eb10 */
    *(uint64_t *)(frame + 0x3b0) = 0x1019560e0;  /* 0x10000eb14 */
    *(uint64_t *)(frame + 0x3ac) = 0x13e;  /* 0x10000eb1c */
    *(uint64_t *)(frame + 0x3a0) = 0x10198e6b0;  /* 0x10000eb28 */
    *(uint64_t *)(frame + 0x390) = 0x10198e6c0;  /* 0x10000eb34 */
    *(uint64_t *)(frame + 0x380) = 0x10198e6d0;  /* 0x10000eb40 */
    *(uint64_t *)(frame + 0x370) = 0x10198e6e0;  /* 0x10000eb4c */
    *(uint64_t *)(frame + 0x360) = 0x10198e6f0;  /* 0x10000eb58 */
    *(uint64_t *)(frame + 0x350) = 0x1019560e0;  /* 0x10000eb5c */
    *(uint64_t *)(frame + 0x34c) = 0x145;  /* 0x10000eb64 */
    *(uint64_t *)(frame + 0x340) = 0x10198e700;  /* 0x10000eb70 */
    *(uint64_t *)(frame + 0x330) = 0x10198e710;  /* 0x10000eb7c */
    *(uint64_t *)(frame + 0x320) = 0x1019560e0;  /* 0x10000eb80 */
    *(uint64_t *)(frame + 0x31c) = 0x160;  /* 0x10000eb88 */
    *(uint64_t *)(frame + 0x310) = 0x1019560e0;  /* 0x10000eb8c */
    *(uint64_t *)(frame + 0x30c) = 0x149;  /* 0x10000eb94 */
    *(uint64_t *)(frame + 0x300) = 0x1019560e0;  /* 0x10000eb98 */
    *(uint64_t *)(frame + 0x2fc) = 0x14a;  /* 0x10000eba0 */
    *(uint64_t *)(frame + 0x2f0) = 0x10198e720;  /* 0x10000ebac */
    *(uint64_t *)(frame + 0x2e0) = 0x10198e730;  /* 0x10000ebb8 */
    *(uint64_t *)(frame + 0x2d0) = 0x1019560e0;  /* 0x10000ebbc */
    *(uint64_t *)(frame + 0x2cc) = 0x160;  /* 0x10000ebc0 */
    *(uint64_t *)(frame + 0x2c0) = 0x1019560e0;  /* 0x10000ebc4 */
    *(uint64_t *)(frame + 0x2bc) = 0x14e;  /* 0x10000ebcc */
    *(uint64_t *)(frame + 0x2b0) = 0x10198e740;  /* 0x10000ebe0 */
    *(uint64_t *)(frame + 0x2a0) = 0x10198e750;  /* 0x10000ebe4 */
    *(uint64_t *)(frame + 0x290) = 0x1019560e0;  /* 0x10000ebe8 */
    *(uint64_t *)(frame + 0x28c) = 0x15d;  /* 0x10000ebf0 */
    *(uint64_t *)(frame + 0x280) = 0x1019560e0;  /* 0x10000ebf4 */
    *(uint64_t *)(frame + 0x27c) = 0x152;  /* 0x10000ebfc */
    *(uint64_t *)(frame + 0x270) = 0x10198e760;  /* 0x10000ec10 */
    *(uint64_t *)(frame + 0x260) = 0x10198e770;  /* 0x10000ec14 */
    *(uint64_t *)(frame + 0x250) = 0x1019560e0;  /* 0x10000ec18 */
    *(uint64_t *)(frame + 0x24c) = 0x15a;  /* 0x10000ec20 */
    *(uint64_t *)(frame + 0x23c) = 0x156;  /* 0x10000ec28 */
    *(uint64_t *)(frame + 0x230) = 0x10198e780;  /* 0x10000ec34 */
    *(uint64_t *)(frame + 0x240) = 0x1019560e0;  /* 0x10000ec40 */
    *(uint64_t *)(frame + 0x220) = 0x10198e790;  /* 0x10000ec44 */
    *(uint64_t *)(frame + 0x210) = 0x1019560e0;  /* 0x10000ec48 */
    *(uint64_t *)(frame + 0x20c) = 0x15a;  /* 0x10000ec4c */
    *(uint64_t *)(frame + 0x200) = 0x1019560e0;  /* 0x10000ec50 */
    *(uint64_t *)(frame + 0x1fc) = 0x163;  /* 0x10000ec58 */
    *(uint64_t *)(frame + 0x1f0) = 0x10198e7a0;  /* 0x10000ec64 */
    *(uint64_t *)(frame + 0x1e0) = 0x10198e7b0;  /* 0x10000ec70 */
    *(uint64_t *)(frame + 0x1d0) = 0x1019560e0;  /* 0x10000ec74 */
    *(uint64_t *)(frame + 0x1cc) = 0x15d;  /* 0x10000ec78 */
    *(uint64_t *)(frame + 0x1c0) = 0x10198e7c0;  /* 0x10000ec84 */
    *(uint64_t *)(frame + 0x1b0) = 0x10198e7d0;  /* 0x10000ec90 */
    *(uint64_t *)(frame + 0x1a0) = 0x1019560e0;  /* 0x10000ec94 */
    *(uint64_t *)(frame + 0x19c) = 0x160;  /* 0x10000eca0 */
    *(uint64_t *)(frame + 0x190) = 0x10198e7e0;  /* 0x10000eca4 */
    *(uint64_t *)(frame + 0x180) = 0x10198e7f0;  /* 0x10000ecb0 */
    *(uint64_t *)(frame + 0x170) = 0x1019560e0;  /* 0x10000ecb4 */
    *(uint64_t *)(frame + 0x16c) = 0x118;  /* 0x10000ecbc */
    *(uint64_t *)(frame + 0x160) = 0x1019560e0;  /* 0x10000ecc0 */
    *(uint64_t *)(frame + 0x15c) = 0x11b;  /* 0x10000ecc8 */
    *(uint64_t *)(frame + 0x150) = 0x1019560e0;  /* 0x10000eccc */
    *(uint64_t *)(frame + 0x14c) = 0x11e;  /* 0x10000ecd4 */
    *(uint64_t *)(frame + 0x140) = 0x1019560e0;  /* 0x10000ecd8 */
    *(uint64_t *)(frame + 0x13c) = 0x121;  /* 0x10000ece0 */
    *(uint64_t *)(frame + 0x130) = 0x1019560e0;  /* 0x10000ece4 */
    *(uint64_t *)(frame + 0x12c) = 0x125;  /* 0x10000ecec */
    *(uint64_t *)(frame + 0x120) = 0x1019560e0;  /* 0x10000ecf0 */
    *(uint64_t *)(frame + 0x11c) = 0x128;  /* 0x10000ecf8 */
    *(uint64_t *)(frame + 0x110) = 0x1019560e0;  /* 0x10000ecfc */
    *(uint64_t *)(frame + 0x10c) = 0x12b;  /* 0x10000ed04 */
    *(uint64_t *)(frame + 0x100) = 0x1019560e0;  /* 0x10000ed08 */
    *(uint64_t *)(frame + 0xfc) = 0x12e;  /* 0x10000ed10 */
    *(uint64_t *)(frame + 0xec) = 0x131;  /* 0x10000ed18 */
    *(uint64_t *)(frame + 0xdc) = 0x135;  /* 0x10000ed20 */
    *(uint64_t *)(frame + 0xcc) = 0x138;  /* 0x10000ed28 */
    *(uint64_t *)(frame + 0xbc) = 0x13b;  /* 0x10000ed30 */
    *(uint64_t *)(frame + 0xac) = 0x13f;  /* 0x10000ed38 */
    *(uint64_t *)(frame + 0x9c) = 0x142;  /* 0x10000ed40 */
    *(uint64_t *)(frame + 0x8c) = 0x146;  /* 0x10000ed48 */
    *(uint64_t *)(frame + 0x7c) = 0x14b;  /* 0x10000ed50 */
    *(uint64_t *)(frame + 0x6c) = 0x14f;  /* 0x10000ed58 */
    *(uint64_t *)(frame + 0x5c) = 0x153;  /* 0x10000ed60 */
    *(uint64_t *)(frame + 0x4c) = 0x157;  /* 0x10000ed68 */
    *(uint64_t *)(frame + 0x3c) = 0x15b;  /* 0x10000ed70 */
    *(uint64_t *)(frame + 0xf0) = 0x1019560e0;  /* 0x10000ed84 */
    *(uint64_t *)(frame + 0xe0) = 0x1019560e0;  /* 0x10000ed88 */
    *(uint64_t *)(frame + 0xd0) = 0x1019560e0;  /* 0x10000ed8c */
    *(uint64_t *)(frame + 0xc0) = 0x1019560e0;  /* 0x10000ed90 */
    *(uint64_t *)(frame + 0xb0) = 0x1019560e0;  /* 0x10000ed94 */
    *(uint64_t *)(frame + 0xa0) = 0x1019560e0;  /* 0x10000ed98 */
    *(uint64_t *)(frame + 0x90) = 0x1019560e0;  /* 0x10000ed9c */
    *(uint64_t *)(frame + 0x80) = 0x1019560e0;  /* 0x10000eda0 */
    *(uint64_t *)(frame + 0x70) = 0x1019560e0;  /* 0x10000eda4 */
    *(uint64_t *)(frame + 0x60) = 0x1019560e0;  /* 0x10000eda8 */
    *(uint64_t *)(frame + 0x50) = 0x1019560e0;  /* 0x10000edac */
    *(uint64_t *)(frame + 0x40) = 0x1019560e0;  /* 0x10000edb0 */
    *(uint64_t *)(frame + 0x30) = 0x1019560e0;  /* 0x10000edb4 */
    *(uint64_t *)(frame + 0x2c) = 0x15e;  /* 0x10000edc4 */
    *(uint64_t *)(frame + 0x20) = 0x1019560e0;  /* 0x10000edd4 */
    /* 0x10000ede0: umull x8, w9, w8 */
    *(uint64_t *)(frame + 0x1c) = 0x161;  /* 0x10000ede4 */
    *(uint64_t *)(frame + 0x5bc) = 0x1;  /* 0x10000ee08 */
    goto L_10000f034;  /* dispatch[1] */  /* 0x10000ee18 */
    *(uint64_t *)(frame + 0x37c) = (w23 == (-25299) ? 1 : 0);  /* 0x10000ee28 */
    if ((w23 == (-25299) ) goto L_10000ee3c;  /* 0x10000ee38 */
    goto L_10000ef34;  /* 0x10000ee38 */
    uint64_t v10_ee94 = (0x9a059599 & ~ 0x4e82c757 - 0x16e8ce867) ^ 0x3e839803 + 0xc77c06d6 & ~ 0x7a6b1306 - (0x7a6b1306 & ~ (0x9a059599 & ~ 0x4e82c757 - 0x16e8ce867) ^ 0x3e839803 + 0xc77c06d6);  /* 0x10000ee94 */
    *(uint64_t *)(frame + 0x36c) = (v10_ee94 > 0xd7d83ef4 ? 1 : 0);  /* 0x10000eea8 */
    *(uint64_t *)(frame + 0x35c) = 0x1;  /* 0x10000ef10 */
    goto L_10000eec4;  /* dispatch[1] */  /* 0x10000ef20 */
    uint64_t t_ef2c = (uint64_t)_SecItemUpdate(x20, x21, a2);  /* 0x10000ef2c */
    _objc_release(x22);  /* 0x10000ef38 */
    _objc_release(x21);  /* 0x10000ef40 */
    goto L_10000f20c;  /* 0x10000ef44 */
L_10000ef48:;
    *(uint64_t *)(frame + 0x18c) = 0;  /* 0x10000ef48 */
    goto *(0x800878610000ef64);  /* unresolved indirect jump */  /* 0x10000ef58 */
    _objc_release(x20);  /* 0x10000ef60 */
    _objc_release(x20);  /* 0x10000ef68 */
    *(uint64_t *)(frame + 0x17c) = 0x1;  /* 0x10000ef70 */
    goto *(0x800878610000ef84);  /* unresolved indirect jump */  /* 0x10000ef80 */
    __Unwind_Resume(t_ef2c, x21, a2);  /* 0x10000ef88 */
    uint64_t v8_efec = (0x1e344622 & ~ 0x43d3539e96c0000) | (0x43d3539e96c0000 & ~ 0x1e344622) ^ 0x20105420 | ~ (0x43d3539e96c0000 | ~ 0xba2e1383);  /* 0x10000efec */
    *(uint64_t *)(frame + 0x1ec) = ((v8_efec | 0xdecfa18b) > 0x99254ec6 ? 1 : 0);  /* 0x10000f00c */
    if (((v8_efec | 0xdecfa18b) > 0x99254ec6 ) goto L_10000fd48;  /* 0x10000f01c */
    goto L_10000fd40;  /* 0x10000f01c */
    uint64_t t_f028 = sub_10015398c(0, x21, a2, a3, a4, a5);  /* 0x10000f028 */
    _objc_retainAutoreleasedReturnValue(t_f028);  /* 0x10000f030 */
    uint64_t t_f084 = sub_10015398c(0, x21, a2, a3, a4, a5);  /* 0x10000f084 */
    _objc_retainAutoreleasedReturnValue(t_f084);  /* 0x10000f08c */
    *(uint64_t *)(frame + 0x5ac) = 0x0;  /* 0x10000f090 */
    goto L_10000f0a4;  /* dispatch[0] */  /* 0x10000f0a0 */
    /* 0x10000f0d4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x58c) = ((0x8600b6fd & ~ 0x0) + 0x1edf00a3 > 0xb9e6c2a0 ? 1 : 0);  /* 0x10000f104 */
    uint64_t v15_f164 = (0x74fb38ff & ~ 0xae618236cf6d46e) | (0xae618236cf6d46e & ~ 0x74fb38ff) ^ (0x74fb38ff & ~ 0x2c55346b) | (0x2c55346b & ~ 0x74fb38ff);  /* 0x10000f164 */
    *(uint64_t *)(frame + 0x57c) = ((v15_f164 * 0x9a744496) ^ 0xeb86af9d > 0xde8a497e ? 1 : 0);  /* 0x10000f178 */
    if (((v15_f164 * 0x9a744496) ^ 0xeb86af9d > 0xde8a497e ) goto L_10000f128;  /* 0x10000f188 */
    goto L_10000f18c;  /* 0x10000f188 */
    *(uint64_t *)(frame + 0x56c) = (0 == 0x0 ? 1 : 0);  /* 0x10000f194 */
    if ((0 == 0x0 ) goto L_10000f208;  /* 0x10000f1a4 */
    goto L_10000f1a8;  /* 0x10000f1a4 */
    /* 0x10000f1c4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x55c) = 0x1;  /* 0x10000f1f4 */
    goto L_10000ffdc;  /* dispatch[1] */  /* 0x10000f204 */
L_10000f20c:;
    _objc_release(0);  /* 0x10000f210 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_10000f250;  /* 0x10000f228 */
L_10000f22c:;
    return -26275;  /* 0x10000f24c */
L_10000f250:;
    ___stack_chk_fail(-26275, x21, a2);  /* 0x10000f250 */
    *(uint64_t *)(frame + 0x49c) = 0;  /* 0x10000f264 */
    goto *(0x800878610000f288);  /* unresolved indirect jump */  /* 0x10000f27c */
    *(uint64_t *)(frame + 0x5e0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfb8));  /* 0x10000f284 */
    *(uint64_t *)(frame + 0x5e0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfb8));  /* 0x10000f2d4 */
    *(uint64_t *)(frame + 0x48c) = 0x1;  /* 0x10000f2e0 */
    goto L_10000f2f4;  /* dispatch[1] */  /* 0x10000f2f0 */
    id r_f308 = [0x4008000000000212 dictionaryWithObjects:frame + 0x5d8 forKeys:(frame + 0x0) - 0x10 count:0x2];  /* 0x10000f308 */
    uint64_t t_f310 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f308);  /* 0x10000f310 */
    *(uint64_t *)(frame + 0x47c) = ((0x93ac8c25 & ~ 0x7a5abf315cc868e8) | (0x7a5abf315cc868e8 & ~ 0x93ac8c25) ^ 0xdad85cdd < 0xb84a64e9 ? 1 : 0);  /* 0x10000f3a4 */
    /* 0x10000f3d8: umull x16, w15, w13 */
    uint64_t v15_f40c = ((0xf01da21f & ~ 0x916edba4) | (0x2 & ~ 0xf01da21f) ^ (0xf01da21f & ~ 0x855f7e1d) | (0x855f7e1d & ~ 0xf01da21f) > 0xc0f57dee ? 1 : 0);  /* 0x10000f40c */
    *(uint64_t *)(frame + 0x46c) = v15_f40c;  /* 0x10000f410 */
    goto *(dispatch_10198e620[v15_f40c]);  /* table 10198e620, 64 entries; first: 0x10000f424, 0x10000f3c0, 0x10000f4b0, 0x10000f4b8, 0x10000f518, 0x10000f4b8 ... */  /* 0x10000f420 */
    /* 0x10000f484: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x44c) = ((0xd1c8d004 & ~ 0x6950a872) << 0x1 - 0xb8987876 - 0xc415b74d + 0x1097f3fde | 0xbaf964b9 >> 0x3d < 0x33bf6992 ? 1 : 0);  /* 0x10000f49c */
    uint64_t v8_f4a4 = dispatch_table_10198e630[((0xd1c8d004 & ~ 0x6950a872) << 0x1 - 0xb8987876 - 0xc415b74d + 0x1097f3fde | 0xbaf964b9 >> 0x3d < 0x33bf6992 ? 1 : 0)];  /* 0x10000f4a4 */
    goto *(v8_f4a4);  /* unresolved indirect jump */  /* 0x10000f4ac */
    _objc_release(0x0);  /* 0x10000f4b4 */
    /* 0x10000f4e0: umull x8, w8, w9 */
    _objc_release(0x0);  /* 0x10000f500 */
    *(uint64_t *)(frame + 0x43c) = ((0x5908c780 & ~ 0x9cf95600) - (0x9cf95600 & ~ 0x5908c780) >> 0x3c - 0x3bf59aaa < 0x63a4cfdf ? 1 : 0);  /* 0x10000f504 */
    uint64_t v8_f50c = dispatch_table_10198e640[((0x5908c780 & ~ 0x9cf95600) - (0x9cf95600 & ~ 0x5908c780) >> 0x3c - 0x3bf59aaa < 0x63a4cfdf ? 1 : 0)];  /* 0x10000f50c */
    goto *(v8_f50c);  /* unresolved indirect jump */  /* 0x10000f514 */
    id r_f524 = [0 mutableCopy:frame + 0x5d8];  /* 0x10000f524 */
    /* 0x10000f568: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x41c) = 0x0;  /* 0x10000f59c */
    goto L_10000ff70;  /* dispatch[0] */  /* 0x10000f5ac */
    *(uint64_t *)(frame + 0x2ac) = 0x1;  /* 0x10000f624 */
    /* 0x10000f660: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x29c) = 0x1;  /* 0x10000f67c */
    goto L_10000f7d8;  /* dispatch[1] */  /* 0x10000f68c */
    _objc_release(r_f524);  /* 0x10000f698 */
    /* 0x10000f6d8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2ec) = ((0xdce24946 / 0xe2d96ef3) | 0xedd41c1c + 0xc97e79e5 >> 0x3e == 0xb06a64b4 ? 1 : 0);  /* 0x10000f6f4 */
    /* 0x10000f73c: umull x15, w14, w12 */
    uint64_t v14_f744 = (0x4f8e466a / 0x88dcf023) | ~ 0x9196104e | ~ (0x4f8e466a / 0x88dcf023) | 0x9196104e + 0x63ac16d0 - (0x4f8e466a / 0x88dcf023) | ~ 0x9196104e >> 0x20;  /* 0x10000f744 */
    *(uint64_t *)(frame + 0x2dc) = (0x2d352a1e > (0x4f8e466a / 0x88dcf023) | ~ 0x9196104e >> 0x20 + v14_f744 ? 1 : 0);  /* 0x10000f754 */
    if ((0x2d352a1e > (0x4f8e466a / 0x88dcf023) | ~ 0x9196104e >> 0x20 + v14_f744 ) goto L_10000ef48;  /* 0x10000f764 */
    goto L_10000f714;  /* 0x10000f764 */
    uint64_t v9_f7a4 = (0x9a96f10 | ~ 0xc1d4e8b8 + 0xc1d4e8b8) + 0x1 & ~ (0x9a96f10 | ~ 0xc1d4e8b8 + 0xc1d4e8b8) + 0x1 ^ 0x46936f68 & 0x9d8606c9;  /* 0x10000f7a4 */
    *(uint64_t *)(frame + 0x4cc) = ((v9_f7a4 ^ 0xe7f154ec) < 0x2d92cc63 ? 1 : 0);  /* 0x10000f7c4 */
    if (((v9_f7a4 ^ 0xe7f154ec) < 0x2d92cc63 ) goto L_10000fdc4;  /* 0x10000f7d4 */
    goto L_10000fdc4;  /* 0x10000f7d4 */
    *(uint64_t *)(frame + 0x1bc) = 0;  /* 0x10000f7f0 */
    goto *(0x800878610000f80c);  /* unresolved indirect jump */  /* 0x10000f800 */
    _objc_release(t_f310);  /* 0x10000f808 */
    uint64_t v8_f83c = (0x64440565 & ~ 0xdff79e88 - 0x64440565 + 0xbbb39bed) & 0x950e6b74 | (0x64440565 & ~ 0xdff79e88 - 0x64440565 + 0xbbb39bed) & ~ 0x950e6b74;  /* 0x10000f83c */
    _objc_release(t_f310);  /* 0x10000f874 */
    *(uint64_t *)(frame + 0x1ac) = ((0x4a8e0eac | ~ v8_f83c) madd (0x4a8e0eac & ~ v8_f83c) == 0x90f2d013 ? 1 : 0);  /* 0x10000f878 */
    if (((0x4a8e0eac | ~ v8_f83c) madd (0x4a8e0eac & ~ v8_f83c) == 0x90f2d013 ) goto L_10000f80c;  /* 0x10000f888 */
    goto L_10000ef48;  /* 0x10000f888 */
    uint64_t v12_f8e8 = (0x195973232 & ~ 0x9eda1cf3) << 0x1 - 0x10b4d2ec1 & ~ 0xd3102e65 * (0xd3102e65 & ~ (0x195973232 & ~ 0x9eda1cf3) << 0x1 - 0x10b4d2ec1);  /* 0x10000f8e8 */
    uint64_t v10_f8f4 = (0x195973232 & ~ 0x9eda1cf3) << 0x1 - 0x10b4d2ec1 | 0xd3102e65 madd (0x195973232 & ~ 0x9eda1cf3) << 0x1 - 0x10b4d2ec1 & 0xd3102e65;  /* 0x10000f8f4 */
    *(uint64_t *)(frame + 0x52c) = (v10_f8f4 > 0xa011199 ? 1 : 0);  /* 0x10000f908 */
    if ((v10_f8f4 > 0xa011199 ) goto L_100010044;  /* 0x10000f918 */
    goto L_100010040;  /* 0x10000f918 */
    uint64_t v8_f95c = (0x7489a46f & ~ 0xad35d63b) & ~ (0xad35d63b & ~ 0x7489a46f) | 0x29cb5b67 & (0xd634a498 | ~ (0x7489a46f & ~ 0xad35d63b) & ~ (0xad35d63b & ~ 0x7489a46f));  /* 0x10000f95c */
    *(uint64_t *)(frame + 0x3ec) = ((v8_f95c ^ 0x193d3087) * 0x3bbe909c != 0xe59d8a61 ? 1 : 0);  /* 0x10000f988 */
    *(uint64_t *)(frame + 0x3dc) = 0x1;  /* 0x10000f990 */
    goto *(0x800878610000f9a4);  /* unresolved indirect jump */  /* 0x10000f9a0 */
    [0x950e6b74 addEntriesFromDictionary:t_f310];  /* 0x10000f9ac */
    uint64_t v10_fa08 = (0xb71f8e2d / 0x5a168dd6) + 0x73236322 | 0x8fcf4be2 madd (0xb71f8e2d / 0x5a168dd6) + 0x73236322 & 0x8fcf4be2 + 0x5e97e8e4;  /* 0x10000fa08 */
    *(uint64_t *)(frame + 0x3cc) = (v10_fa08 < 0x822588 ? 1 : 0);  /* 0x10000fa1c */
    *(uint64_t *)(frame + 0x3bc) = 0x0;  /* 0x10000fa60 */
    goto L_10000fa74;  /* dispatch[0] */  /* 0x10000fa70 */
    uint64_t t_fa7c = (uint64_t)_SecItemAdd(0x950e6b74, 0x0, t_f310);  /* 0x10000fa7c */
    uint64_t v10_fad0 = (0xd12b459a & ~ 0x270a599c - 0xd12b459a + 0xf6211c06) & 0x85aac8b3 | 0x81d0d894 & ~ (0xd12b459a & ~ 0x270a599c - 0xd12b459a + 0xf6211c06) & 0x85aac8b3 ^ 0x81d0d894;  /* 0x10000fad0 */
    *(uint64_t *)(frame + 0x39c) = ((v10_fad0 * 0xd8a312b3) < 0x42a4c5f0 ? 1 : 0);  /* 0x10000faf0 */
    *(uint64_t *)(frame + 0x38c) = ((0xffffffffb5d33e39 & ~ 0x9463cc3a - 0xfffffffed784303c) | 0xcc42a3bc * 0xda3dd4c9 > 0x52924a97 ? 1 : 0);  /* 0x10000fb38 */
    uint64_t v14_fb40 = dispatch_table_10198e6c0[((0xffffffffb5d33e39 & ~ 0x9463cc3a - 0xfffffffed784303c) | 0xcc42a3bc * 0xda3dd4c9 > 0x52924a97 ? 1 : 0)];  /* 0x10000fb40 */
    goto *(v14_fb40);  /* unresolved indirect jump */  /* 0x10000fb48 */
    uint64_t v9_fbcc = ((0x140c5a00 | (0xcb7edf1b & ~ 0x1d0d5f28)) ^ 0x71506410 | ~ (0xb6ac7a45 | ~ 0x6c592b9f) & 0x71daee50 < 0xf1c266e2 ? 1 : 0);  /* 0x10000fbcc */
    *(uint64_t *)(frame + 0x26c) = v9_fbcc;  /* 0x10000fbd0 */
    *(uint64_t *)(frame + 0x25c) = 0x0;  /* 0x10000fbe4 */
    goto L_10000ef8c;  /* dispatch[0] */  /* 0x10000fbf4 */
    *(uint64_t *)(frame + 0x22c) = 0x1;  /* 0x10000fc54 */
    *(uint64_t *)(frame + 0x21c) = ((0x766ed01835b6a8 | ~ 0x5e4438c2) ^ 0x20c512a3 < 0xa38c732 ? 1 : 0);  /* 0x10000fc9c */
    if (((0x766ed01835b6a8 | ~ 0x5e4438c2) ^ 0x20c512a3 < 0xa38c732 ) goto L_10000fc78;  /* 0x10000fcac */
    goto L_10000ef8c;  /* 0x10000fcac */
    *(uint64_t *)(t_f310 + 0x8) = 0xa40ec55791063cb2;  /* 0x10000fcb8 */
    *(uint64_t *)(t_f310 + 0x8) = 0xa40ec55791063cb2;  /* 0x10000fd28 */
    *(uint64_t *)(frame + 0x4ec) = 0x1;  /* 0x10000fd2c */
    goto L_10000fcb0;  /* dispatch[1] */  /* 0x10000fd3c */
    _objc_release(0x950e6b74);  /* 0x10000fd44 */
    uint64_t v9_fd74 = (0xfb7f69f4 & ~ (0x8b7f69e4 & ~ 0x7b1a4954)) | ~ 0x64440565 * (0xfb7f69f4 & ~ (0x8b7f69e4 & ~ 0x7b1a4954)) & ~ 0x64440565;  /* 0x10000fd74 */
    uint64_t v8_fd88 = (0xfb7f69f4 & ~ (0x8b7f69e4 & ~ 0x7b1a4954)) | 0x64440565 madd (0xfb7f69f4 & ~ (0x8b7f69e4 & ~ 0x7b1a4954)) & 0x64440565 | ~ 0x4a8e0eac;  /* 0x10000fd88 */
    _objc_release(0x950e6b74);  /* 0x10000fdac */
    *(uint64_t *)(frame + 0x1dc) = ((0x469b4271 & ~ v8_fd88) < 0x405a0aad ? 1 : 0);  /* 0x10000fdb0 */
    if (((0x469b4271 & ~ v8_fd88) < 0x405a0aad ) goto L_10000f7d8;  /* 0x10000fdc0 */
    goto L_10000fd40;  /* 0x10000fdc0 */
    uint64_t v9_fdf8 = (dispatch_table_10198e7b0[((0x469b4271 & ~ v8_fd88) < 0x405a0aad ? 1 : 0)]) & (0xaf8ea834 / 0x874a5d63) ^ 0x15fcae2d | (0xaf8ea834 / 0x874a5d63) ^ 0xea0351d2 & ~ (dispatch_table_10198e7b0[((0x469b4271 & ~ v8_fd88) < 0x405a0aad ? 1 : 0)]);  /* 0x10000fdf8 */
    *(uint64_t *)(frame + 0x4bc) = ((v9_fdf8 + 0xfbf83744) < 0x25506956 ? 1 : 0);  /* 0x10000fe18 */
    if (((v9_fdf8 + 0xfbf83744) < 0x25506956 ) goto L_10000fdc4;  /* 0x10000fe28 */
    goto L_10000f254;  /* 0x10000fe28 */
    id r_fe3c = [0 dataWithBytes:frame + 0x5cb length:0x1];  /* 0x10000fe3c */
    uint64_t t_fe44 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fe3c);  /* 0x10000fe44 */
    *(uint64_t *)(frame + 0x4fc) = ((0x132bac2c / 0xca43e81a) | 0xea770b5c & ~ (0x132bac2c / 0xca43e81a) & ~ 0xea770b5c + 0x497599de > 0x9f97fb87 ? 1 : 0);  /* 0x10000fea4 */
    uint64_t v11_feac = dispatch_table_10198e5b0[((0x132bac2c / 0xca43e81a) | 0xea770b5c & ~ (0x132bac2c / 0xca43e81a) & ~ 0xea770b5c + 0x497599de > 0x9f97fb87 ? 1 : 0)];  /* 0x10000feac */
    goto *(v11_feac);  /* unresolved indirect jump */  /* 0x10000febc */
    *(uint64_t *)(frame + 0x33c) = 0x0;  /* 0x10000ff10 */
    *(uint64_t *)(frame + 0x32c) = 0x0;  /* 0x10000ff5c */
    goto L_10000ef48;  /* dispatch[0] */  /* 0x10000ff6c */
    uint64_t v12_ff9c = (0x98d38172 / 0x8573578f) + (0x101942000 | ~ (0x98d38172 / 0x8573578f)) + 0x1 | ~ 0x3a9da45c * (0x98d38172 / 0x8573578f) + (0x101942000 | ~ (0x98d38172 / 0x8573578f)) + 0x1 & ~ 0x3a9da45c;  /* 0x10000ff9c */
    uint64_t v11_ffa8 = (0x98d38172 / 0x8573578f) + (0x101942000 | ~ (0x98d38172 / 0x8573578f)) + 0x1 | 0x3a9da45c madd (0x98d38172 / 0x8573578f) + (0x101942000 | ~ (0x98d38172 / 0x8573578f)) + 0x1 & 0x3a9da45c;  /* 0x10000ffa8 */
    *(uint64_t *)(frame + 0x40c) = ((v11_ffa8 + 0x101942000) == 0x4ab0387 ? 1 : 0);  /* 0x10000ffc0 */
    if (((v11_ffa8 + 0x101942000) == 0x4ab0387 ) goto L_10000ff70;  /* 0x10000ffd0 */
    goto L_10000f91c;  /* 0x10000ffd0 */
    *(uint64_t *)(frame + 0x5cb) = 0x2;  /* 0x10000ffd8 */
    *(uint64_t *)(frame + 0x5cb) = 0x2;  /* 0x100010028 */
    *(uint64_t *)(frame + 0x54c) = 0x0;  /* 0x10001002c */
    goto L_10000f88c;  /* dispatch[0] */  /* 0x10001003c */
    *(uint64_t *)(t_f310) = dispatch_table_10198e580[0x0];  /* 0x100010040 */
    *(uint64_t *)(t_f310) = dispatch_table_10198e580[0x0];  /* 0x100010098 */
    *(uint64_t *)(frame + 0x51c) = 0x0;  /* 0x1000100a4 */
    goto L_10000fe2c;  /* dispatch[0] */  /* 0x1000100b4 */
}
