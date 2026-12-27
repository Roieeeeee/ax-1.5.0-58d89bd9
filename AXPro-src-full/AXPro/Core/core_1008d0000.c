// C / non-method helpers around 0x1008d0000 (8 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1008d6a8c..0x1008d8078 (1403 insns) ----
uint64_t sub_1008d6a8c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x9a0];
    uint64_t r_78ac;
    uint64_t t_6af4;
    uint64_t t_7030;
    uint64_t t_7038;
    uint64_t t_72a0;
    uint64_t t_72a8;
    uint64_t t_74dc;
    uint64_t t_74e4;
    uint64_t t_77b0;
    uint64_t t_77b8;
    uint64_t t_78b4;
    uint64_t t_7d74;
    uint64_t t_7de8;
    uint64_t v10_76a8;
    uint64_t v10_7ab0;
    uint64_t v10_7f34;
    uint64_t v10_7f40;
    uint64_t v11_6fa0;
    uint64_t v11_7120;
    uint64_t v11_7b9c;
    uint64_t v12_6fa4;
    uint64_t v14_7204;
    uint64_t v14_7654;
    uint64_t v15_71f8;
    uint64_t v15_7bf8;
    uint64_t v15_7c10;
    uint64_t v8_7940;
    uint64_t v8_79b4;
    uint64_t v8_7a28;
    uint64_t v8_7c98;
    uint64_t v8_7e0c;
    uint64_t v8_7ec4;
    uint64_t v8_7f44;
    uint64_t v9_6fb4;
    uint64_t v9_72f8;
    uint64_t v9_7eb8;
    uint64_t v9_7f30;
L_1008d6a8c:;
    *(uint64_t *)(frame + 0x584) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1008d6ac0 */
    *(uint64_t *)(frame + 0x550) = 0x20f13;  /* 0x1008d6adc */
    uint64_t t_6af4 = sub_1001b04a0(0x1018dfd12, 0x91, a2, a3, a4, a5);  /* 0x1008d6af4 */
    _objc_retainAutoreleasedReturnValue(t_6af4);  /* 0x1008d6afc */
    *(uint64_t *)(frame + 0x544) = 0x101c3ac58;  /* 0x1008d6b10 */
    *(uint64_t *)(frame + 0x534) = 0x101c3ac68;  /* 0x1008d6b14 */
    *(uint64_t *)(frame + 0x520) = 0x20f16;  /* 0x1008d6b28 */
    *(uint64_t *)(frame + 0x514) = 0x101c3ac78;  /* 0x1008d6b2c */
    *(uint64_t *)(frame + 0x504) = 0x101c3ac88;  /* 0x1008d6b40 */
    *(uint64_t *)(frame + 0x4f4) = 0x101c3ac98;  /* 0x1008d6b44 */
    *(uint64_t *)(frame + 0x4e4) = 0x101c3aca8;  /* 0x1008d6b50 */
    *(uint64_t *)(frame + 0x4d0) = 0x20f1c;  /* 0x1008d6b5c */
    *(uint64_t *)(frame + 0x4c4) = 0x101c3acb8;  /* 0x1008d6b70 */
    *(uint64_t *)(frame + 0x4b4) = 0x101c3acc8;  /* 0x1008d6b74 */
    *(uint64_t *)(frame + 0x4a0) = 0x20f1f;  /* 0x1008d6b80 */
    *(uint64_t *)(frame + 0x490) = 0x20f21;  /* 0x1008d6b8c */
    *(uint64_t *)(frame + 0x480) = 0x20f22;  /* 0x1008d6ba0 */
    *(uint64_t *)(frame + 0x474) = 0x101c3acd8;  /* 0x1008d6ba4 */
    *(uint64_t *)(frame + 0x464) = 0x101c3ace8;  /* 0x1008d6bb8 */
    *(uint64_t *)(frame + 0x454) = 0x101c3acf8;  /* 0x1008d6bbc */
    *(uint64_t *)(frame + 0x444) = 0x101c3ad08;  /* 0x1008d6bc8 */
    *(uint64_t *)(frame + 0x430) = 0x20f28;  /* 0x1008d6bd4 */
    *(uint64_t *)(frame + 0x424) = 0x101c3ad18;  /* 0x1008d6be8 */
    *(uint64_t *)(frame + 0x414) = 0x101c3ad28;  /* 0x1008d6bec */
    *(uint64_t *)(frame + 0x400) = 0x20f2b;  /* 0x1008d6c00 */
    *(uint64_t *)(frame + 0x3f4) = 0x101c3ad38;  /* 0x1008d6c04 */
    *(uint64_t *)(frame + 0x3e4) = 0x101c3ad48;  /* 0x1008d6c10 */
    *(uint64_t *)(frame + 0x3d0) = 0x20f2f;  /* 0x1008d6c1c */
    *(uint64_t *)(frame + 0x3c4) = 0x101c3ad58;  /* 0x1008d6c30 */
    *(uint64_t *)(frame + 0x3b4) = 0x101c3ad68;  /* 0x1008d6c34 */
    *(uint64_t *)(frame + 0x3a0) = 0x20f32;  /* 0x1008d6c48 */
    *(uint64_t *)(frame + 0x394) = 0x101c3ad78;  /* 0x1008d6c4c */
    *(uint64_t *)(frame + 0x384) = 0x101c3ad88;  /* 0x1008d6c58 */
    *(uint64_t *)(frame + 0x370) = 0x20f36;  /* 0x1008d6c64 */
    *(uint64_t *)(frame + 0x364) = 0x101c3ad98;  /* 0x1008d6c78 */
    *(uint64_t *)(frame + 0x354) = 0x101c3ada8;  /* 0x1008d6c7c */
    *(uint64_t *)(frame + 0x340) = 0x20f39;  /* 0x1008d6c90 */
    *(uint64_t *)(frame + 0x334) = 0x101c3adb8;  /* 0x1008d6c94 */
    *(uint64_t *)(frame + 0x324) = 0x101c3adc8;  /* 0x1008d6ca0 */
    *(uint64_t *)(frame + 0x310) = 0x20f3d;  /* 0x1008d6cac */
    *(uint64_t *)(frame + 0x304) = 0x101c3add8;  /* 0x1008d6cc0 */
    *(uint64_t *)(frame + 0x2f4) = 0x101c3ade8;  /* 0x1008d6cc4 */
    *(uint64_t *)(frame + 0x2e0) = 0x20f58;  /* 0x1008d6cd0 */
    *(uint64_t *)(frame + 0x2d0) = 0x20f41;  /* 0x1008d6cdc */
    *(uint64_t *)(frame + 0x2c4) = 0x101c3adf8;  /* 0x1008d6cf0 */
    *(uint64_t *)(frame + 0x2b4) = 0x101c3ae08;  /* 0x1008d6cf4 */
    *(uint64_t *)(frame + 0x2a0) = 0x20f57;  /* 0x1008d6d00 */
    *(uint64_t *)(frame + 0x290) = 0x20f45;  /* 0x1008d6d0c */
    *(uint64_t *)(frame + 0x284) = 0x101c3ae18;  /* 0x1008d6d20 */
    *(uint64_t *)(frame + 0x274) = 0x101c3ae28;  /* 0x1008d6d24 */
    *(uint64_t *)(frame + 0x260) = 0x20f56;  /* 0x1008d6d30 */
    *(uint64_t *)(frame + 0x250) = 0x20f49;  /* 0x1008d6d38 */
    *(uint64_t *)(frame + 0x244) = 0x101c3ae38;  /* 0x1008d6d44 */
    *(uint64_t *)(frame + 0x234) = 0x101c3ae48;  /* 0x1008d6d54 */
    *(uint64_t *)(frame + 0x220) = 0x20f53;  /* 0x1008d6d5c */
    *(uint64_t *)(frame + 0x210) = 0x20f4d;  /* 0x1008d6d68 */
    *(uint64_t *)(frame + 0x204) = 0x101c3ae58;  /* 0x1008d6d74 */
    *(uint64_t *)(frame + 0x1f4) = 0x101c3ae68;  /* 0x1008d6d80 */
    *(uint64_t *)(frame + 0x1e0) = 0x20f50;  /* 0x1008d6d8c */
    *(uint64_t *)(frame + 0x1d4) = 0x101c3ae78;  /* 0x1008d6d98 */
    *(uint64_t *)(frame + 0x1c4) = 0x101c3ae88;  /* 0x1008d6da4 */
    *(uint64_t *)(frame + 0x1b0) = 0x20f53;  /* 0x1008d6dac */
    *(uint64_t *)(frame + 0x1a4) = 0x101c3ae98;  /* 0x1008d6db8 */
    *(uint64_t *)(frame + 0x194) = 0x101c3aea8;  /* 0x1008d6dc4 */
    *(uint64_t *)(frame + 0x180) = 0x20f56;  /* 0x1008d6dcc */
    *(uint64_t *)(frame + 0x170) = 0x20f57;  /* 0x1008d6dd4 */
    *(uint64_t *)(frame + 0x160) = 0x20f58;  /* 0x1008d6ddc */
    *(uint64_t *)(frame + 0x154) = 0x101c3aeb8;  /* 0x1008d6de8 */
    *(uint64_t *)(frame + 0x144) = 0x101c3aec8;  /* 0x1008d6df4 */
    *(uint64_t *)(frame + 0x130) = 0x20f14;  /* 0x1008d6e00 */
    *(uint64_t *)(frame + 0x120) = 0x20f17;  /* 0x1008d6e0c */
    *(uint64_t *)(frame + 0x110) = 0x20f1a;  /* 0x1008d6e18 */
    *(uint64_t *)(frame + 0x100) = 0x20f1d;  /* 0x1008d6e24 */
    *(uint64_t *)(frame + 0xf0) = 0x20f23;  /* 0x1008d6e30 */
    *(uint64_t *)(frame + 0xe0) = 0x20f26;  /* 0x1008d6e3c */
    *(uint64_t *)(frame + 0xd0) = 0x20f29;  /* 0x1008d6e48 */
    *(uint64_t *)(frame + 0xc0) = 0x20f2c;  /* 0x1008d6e54 */
    *(uint64_t *)(frame + 0xb0) = 0x20f30;  /* 0x1008d6e60 */
    *(uint64_t *)(frame + 0xa0) = 0x20f34;  /* 0x1008d6e6c */
    *(uint64_t *)(frame + 0x90) = 0x20f37;  /* 0x1008d6e78 */
    *(uint64_t *)(frame + 0x80) = 0x20f3a;  /* 0x1008d6e84 */
    *(uint64_t *)(frame + 0x70) = 0x20f3e;  /* 0x1008d6e90 */
    *(uint64_t *)(frame + 0x60) = 0x20f42;  /* 0x1008d6e9c */
    *(uint64_t *)(frame + 0x50) = 0x20f46;  /* 0x1008d6ea8 */
    *(uint64_t *)(frame + 0x40) = 0x20f4a;  /* 0x1008d6eb4 */
    *(uint64_t *)(frame + 0x30) = 0x20f4e;  /* 0x1008d6ec0 */
    *(uint64_t *)(frame + 0x20) = 0x20f51;  /* 0x1008d6ecc */
    *(uint64_t *)(frame + 0x10) = 0x20f54;  /* 0x1008d6ed8 */
    *(uint64_t *)(frame + 0x0) = 0x20f59;  /* 0x1008d6ee4 */
    *(uint64_t *)(frame + 0x540) = ((0xde217876 / 0x26acfb43) | 0xbc8c8b61 + 0xba899b41 > 0x10a5458b ? 1 : 0);  /* 0x1008d6f44 */
    if (((0xde217876 / 0x26acfb43) | 0xbc8c8b61 + 0xba899b41 > 0x10a5458b ) goto L_1008d7390;  /* 0x1008d6f54 */
    goto L_1008d738c;  /* 0x1008d6f54 */
L_1008d6f58:;
    uint64_t v11_6fa0 = 0xfb7a11d & ~ (0x56cf52d5 / 0xf2b7a41f) | 0x334af765 | 0x734b9dd4 madd (0x56cf52d5 / 0xf2b7a41f) | 0x334af765 & 0x734b9dd4;  /* 0x1008d6fa0 */
    uint64_t v12_6fa4 = (0x56cf52d5 / 0xf2b7a41f) | 0x334af765 | 0x734b9dd4 madd (0x56cf52d5 / 0xf2b7a41f) | 0x334af765 & 0x734b9dd4 & ~ 0xfb7a11d;  /* 0x1008d6fa4 */
    uint64_t v9_6fb4 = (0x56cf52d5 / 0xf2b7a41f) | 0x334af765 | 0x734b9dd4 madd (0x56cf52d5 / 0xf2b7a41f) | 0x334af765 & 0x734b9dd4 | 0xfb7a11d madd (0x56cf52d5 / 0xf2b7a41f) | 0x334af765 | 0x734b9dd4 madd (0x56cf52d5 / 0xf2b7a41f) | 0x334af765 & 0x734b9dd4 & 0xfb7a11d;  /* 0x1008d6fb4 */
    *(uint64_t *)(frame + 0x470) = (v9_6fb4 > 0x6fe1c442 ? 1 : 0);  /* 0x1008d6fd0 */
    *(uint64_t *)(frame + 0x460) = ((0xa6c1a8a6 / 0x57bf2b65) | 0x20720304 ^ 0x7180214 | 0xd881dcea > 0x2729518 ? 1 : 0);  /* 0x1008d7014 */
    if (((0xa6c1a8a6 / 0x57bf2b65) | 0x20720304 ^ 0x7180214 | 0xd881dcea > 0x2729518 ) goto L_1008d7028;  /* 0x1008d7024 */
    goto L_1008d6ff4;  /* 0x1008d7024 */
    uint64_t t_7030 = sub_1001b04a0(0x1bd16cd19, 0x91, a2, a3, a4, a5);  /* 0x1008d7030 */
    uint64_t t_7038 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7030);  /* 0x1008d7038 */
    /* 0x1008d7098: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x450) = ((0x167b6120d & ~ 0x6e07689f) >> 0x3c & 0x2 < 0xeae4c59a ? 1 : 0);  /* 0x1008d70b4 */
    if (((0x167b6120d & ~ 0x6e07689f) >> 0x3c & 0x2 < 0xeae4c59a ) goto L_1008d70c8;  /* 0x1008d70c4 */
    goto L_1008d70c8;  /* 0x1008d70c4 */
    /* 0x1008d70e4: umull x11, w11, w12 */
    uint64_t v11_7120 = ((0xd4760f3 & ~ 0x6d9ec15a) | (0x6d9ec15a & ~ 0xd4760f3) ^ (0xd4760f3 & ~ 0xfce525df) | (0xfce525df & ~ 0xd4760f3) == 0x923efab4 ? 1 : 0);  /* 0x1008d7120 */
    *(uint64_t *)(frame + 0x440) = v11_7120;  /* 0x1008d7124 */
    goto *(dispatch_101c3ad08[v11_7120]);  /* table 101c3ad08, 64 entries; first: 0x1008d7138, 0x1008d70c8, 0x1008d767c, 0x1008d7678, 0x1008d7678, 0x1008d76e0 ... */  /* 0x1008d7134 */
    *(uint64_t *)(frame + 0x420) = 0x0;  /* 0x1008d7190 */
    goto L_1008d767c;  /* dispatch[0] */  /* 0x1008d71a0 */
    *(uint64_t *)(frame + 0x280) = 0x1;  /* 0x1008d71b4 */
    uint64_t v15_71f8 = (0xc7fca542 & ~ (0x17c840bb | ~ 0x360539f4)) + 0xab097536 & ~ 0xcbc8f5aa * (0xcbc8f5aa & ~ (0xc7fca542 & ~ (0x17c840bb | ~ 0x360539f4)) + 0xab097536);  /* 0x1008d71f8 */
    uint64_t v14_7204 = (0xc7fca542 & ~ (0x17c840bb | ~ 0x360539f4)) + 0xab097536 | 0xcbc8f5aa madd (0xc7fca542 & ~ (0x17c840bb | ~ 0x360539f4)) + 0xab097536 & 0xcbc8f5aa;  /* 0x1008d7204 */
    *(uint64_t *)(frame + 0x270) = (v14_7204 < 0x2b4285a0 ? 1 : 0);  /* 0x1008d7210 */
    if ((v14_7204 < 0x2b4285a0 ) goto L_1008d7e40;  /* 0x1008d7220 */
    goto L_1008d71d8;  /* 0x1008d7220 */
    /* 0x1008d7240: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x360) = 0x0;  /* 0x1008d7280 */
    goto L_1008d805c;  /* dispatch[0] */  /* 0x1008d7290 */
    uint64_t t_72a0 = sub_1001b04a0(t_7038 + 0x23b4, 0x81, a2, a3, a4, a5);  /* 0x1008d72a0 */
    uint64_t t_72a8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_72a0);  /* 0x1008d72a8 */
    *(uint64_t *)(frame + 0x56c) = t_72a8;  /* 0x1008d72b0 */
    goto L_1008d6f58;  /* 0x1008d72b8 */
L_1008d72bc:;
    uint64_t v9_72f8 = (0x7e767543 & ~ 0x691e6d7) | (0x691e6d7 & ~ 0x7e767543) & 0xb8924379 | ~ (0x7e767543 & ~ 0x691e6d7) | (0x691e6d7 & ~ 0x7e767543) | ~ 0xb8924379;  /* 0x1008d72f8 */
    *(uint64_t *)(frame + 0x2c0) = ((v9_72f8 ^ 0x9ddc0eb5) + (v9_72f8 & 0x9ddc0eb5) | 0xd52e02b0 > 0x6192d0fb ? 1 : 0);  /* 0x1008d732c */
    /* 0x1008d7360: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x2b0) = 0x1;  /* 0x1008d7374 */
    goto L_1008d7388;  /* dispatch[1] */  /* 0x1008d7384 */
    goto L_1008d7e48;  /* 0x1008d7388 */
L_1008d738c:;
    /* 0x1008d73c0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x530) = 0x0;  /* 0x1008d73e0 */
    goto L_1008d73f4;  /* dispatch[0] */  /* 0x1008d73f0 */
    /* 0x1008d7450: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x510) = ((0x5cee5ac41b856b4c | ~ 0xf5a19f89) & ~ (0x5cee5ac41b856b4c & ~ 0xf5a19f89) >> 0x3f != 0x935fc0e7 ? 1 : 0);  /* 0x1008d7468 */
    /* 0x1008d7494: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x500) = ((0x5b31707e | ~ 0x7616748d) | ~ (0x7616748d | ~ 0x5b31707e) < 0x7d2e2c0b ? 1 : 0);  /* 0x1008d74c0 */
    if (((0x5b31707e | ~ 0x7616748d) | ~ (0x7616748d | ~ 0x5b31707e) < 0x7d2e2c0b ) goto L_1008d74d4;  /* 0x1008d74d0 */
    goto L_1008d7484;  /* 0x1008d74d0 */
    uint64_t t_74dc = sub_1001b04a0(t_72a8 + 0x2333, 0x81, a2, a3, a4, a5);  /* 0x1008d74dc */
    uint64_t t_74e4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_74dc);  /* 0x1008d74e4 */
    *(uint64_t *)(frame + 0x4f0) = 0x0;  /* 0x1008d7528 */
    goto L_1008d753c;  /* dispatch[0] */  /* 0x1008d7538 */
    *(uint64_t *)(frame + 0x4e0) = 0x0;  /* 0x1008d7578 */
    goto L_1008d758c;  /* dispatch[0] */  /* 0x1008d7588 */
    *(uint64_t *)(frame + 0x4c0) = 0x1;  /* 0x1008d75e8 */
    goto L_1008d7ff4;  /* dispatch[1] */  /* 0x1008d75f8 */
    *(uint64_t *)(frame + 0x300) = 0x1;  /* 0x1008d760c */
    /* 0x1008d7650: umull x14, w14, w12 */
    uint64_t v14_7654 = (0xe52f571 / 0x77239f36) * 0x348095c0 + (0x2a9062a4 & ~ (0xe52f571 / 0x77239f36) * 0x348095c0 ^ 0x2a9062a4 - 0x2a9062a4) >> 0x3f;  /* 0x1008d7654 */
    *(uint64_t *)(frame + 0x2f0) = (v14_7654 == 0x7200c7f ? 1 : 0);  /* 0x1008d7660 */
    if ((v14_7654 == 0x7200c7f ) goto L_1008d7630;  /* 0x1008d7670 */
    goto L_1008d7674;  /* 0x1008d7670 */
    goto L_1008d7e50;  /* 0x1008d7674 */
L_1008d7678:;
    uint64_t v10_76a8 = (0xf05a8a9a & ~ 0xd6b267a0) | (0xd6b267a0 & ~ 0xf05a8a9a) & 0xcc0924ec + (0x2a9062a4 | ~ (0xf05a8a9a & ~ 0xd6b267a0) | (0xd6b267a0 & ~ 0xf05a8a9a) & 0xcc0924ec);  /* 0x1008d76a8 */
    *(uint64_t *)(frame + 0x410) = ((v10_76a8 + 0x1) & ~ 0x101a27000 != 0xe5c19d13 ? 1 : 0);  /* 0x1008d76cc */
    if (((v10_76a8 + 0x1) & ~ 0x101a27000 != 0xe5c19d13 ) goto L_1008d76e0;  /* 0x1008d76dc */
    goto L_1008d7678;  /* 0x1008d76dc */
    /* 0x1008d772c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x3f0) = ((0xb4474869 | ~ 0x33989476 + 0xe788202e) | 0xa2ff4676 >> 0x3f > 0xb1efaf79 ? 1 : 0);  /* 0x1008d7744 */
    *(uint64_t *)(frame + 0x3e0) = 0x1;  /* 0x1008d7794 */
    goto L_1008d7760;  /* dispatch[1] */  /* 0x1008d77a4 */
    uint64_t t_77b0 = sub_1001b04a0(t_74e4 + 0x24c6, 0x91, a2, a3, a4, a5);  /* 0x1008d77b0 */
    uint64_t t_77b8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_77b0);  /* 0x1008d77b8 */
    *(uint64_t *)(frame + 0x3c0) = 0x1;  /* 0x1008d7830 */
    goto L_1008d7848;  /* dispatch[1] */  /* 0x1008d7840 */
    *(uint64_t *)(frame + 0x3b0) = ((0x6b0cf8ee & ~ 0xe7078d83 - 0x6b0cf8ee + 0x8c0b756d) & 0x8 != 0xa0b87d8f ? 1 : 0);  /* 0x1008d7888 */
    if (((0x6b0cf8ee & ~ 0xe7078d83 - 0x6b0cf8ee + 0x8c0b756d) & 0x8 != 0xa0b87d8f ) goto L_1008d789c;  /* 0x1008d7898 */
    goto L_1008d7848;  /* 0x1008d7898 */
    id r_78ac = [0x4008000000000216 arrayWithObjects:frame + 0x55c count:0x5];  /* 0x1008d78ac */
    uint64_t t_78b4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_78ac);  /* 0x1008d78b4 */
    /* 0x1008d792c: umull x8, w8, w9 */
    uint64_t v8_7940 = ((0xedd8e9e4 & ~ 0x44ba4be965c86ec) | (0x44ba4be965c86ec & ~ 0xedd8e9e4) ^ 0x3a8a20d * 0x3027e8d0 >> 0x3d < 0x3e1a3ceb ? 1 : 0);  /* 0x1008d7940 */
    *(uint64_t *)(frame + 0x390) = v8_7940;  /* 0x1008d7944 */
    goto *(dispatch_101c3ad78[v8_7940]);  /* table 101c3ad78, 64 entries; first: 0x1008d7ef0, 0x1008d7f00, 0x1008d7224, 0x1008d7ef0, 0x1008d805c, 0x1008d8054 ... */  /* 0x1008d7954 */
    uint64_t v8_79b4 = (0x7c50e283 | ~ 0xe296b227) & 0xcf9b0b91 | (0x7c50e283 | ~ 0xe296b227) & ~ 0xcf9b0b91 ^ 0xd0d7a2a9 & ~ 0x6ad5ed9e << 0x1 - (0x7c50e283 | ~ 0xe296b227) & 0xcf9b0b91 | (0x7c50e283 | ~ 0xe296b227) & ~ 0xcf9b0b91 ^ 0xd0d7a2a9 ^ 0x6ad5ed9e;  /* 0x1008d79b4 */
    *(uint64_t *)(frame + 0x200) = (v8_79b4 == 0x17471147 ? 1 : 0);  /* 0x1008d79c8 */
    if ((v8_79b4 == 0x17471147 ) goto L_1008d79dc;  /* 0x1008d79d8 */
    goto L_1008d79e4;  /* 0x1008d79d8 */
    _objc_release(t_77b8);  /* 0x1008d79e0 */
    /* 0x1008d7a0c: umull x8, w8, w9 */
    uint64_t v8_7a28 = (0x37588746 & ~ 0xd2bc8c78) << 0x1 - 0xe5e40b3e >> 0x3e * 0x726649d9 + 0x955cab9b - (0x955cab9b & (0x37588746 & ~ 0xd2bc8c78) << 0x1 - 0xe5e40b3e >> 0x3e * 0x726649d9);  /* 0x1008d7a28 */
    _objc_release(t_77b8);  /* 0x1008d7a40 */
    *(uint64_t *)(frame + 0x1f0) = (v8_7a28 < 0x967a958b ? 1 : 0);  /* 0x1008d7a44 */
    if ((v8_7a28 < 0x967a958b ) goto L_1008d79e4;  /* 0x1008d7a54 */
    goto L_1008d7a58;  /* 0x1008d7a54 */
    uint64_t v10_7ab0 = (0xffffffffff2bf203 & ~ 0x66ebb277 - 0xffffffff98ec3277) ^ 0x832118e0 + (0xffffffffff2bf203 & ~ 0x66ebb277 - 0xffffffff98ec3277) & 0x832118e0;  /* 0x1008d7ab0 */
    *(uint64_t *)(frame + 0x1d0) = (v10_7ab0 > 0xa11762bd ? 1 : 0);  /* 0x1008d7ac4 */
    *(uint64_t *)(frame + 0x1c0) = ((0x7a2fe108 & ~ 0x6c8706e5f8d2787b - 0x7a2fe108 + 0x6c8706e582fd9973) == 0xd6f6f7c7 ? 1 : 0);  /* 0x1008d7b24 */
    if (((0x7a2fe108 & ~ 0x6c8706e5f8d2787b - 0x7a2fe108 + 0x6c8706e582fd9973) == 0xd6f6f7c7 ) goto L_1008d7ae0;  /* 0x1008d7b34 */
    goto L_1008d7c30;  /* 0x1008d7b34 */
    uint64_t v11_7b9c = (0x548ef131 / 0xae7d02d5) + 0x9721a652 | 0x637cda29 madd (0x548ef131 / 0xae7d02d5) + 0x9721a652 & 0x637cda29 ^ 0xfe0fcba7;  /* 0x1008d7b9c */
    *(uint64_t *)(frame + 0x240) = (v11_7b9c > 0xff7d94fe ? 1 : 0);  /* 0x1008d7bb0 */
    uint64_t v15_7bf8 = (0x7197c5ed & ~ 0x2157dd36) | (0x2157dd36 & ~ 0x7197c5ed) ^ (0x7197c5ed & ~ 0x9e0e258f) | (0x9e0e258f & ~ 0x7197c5ed) | ~ (0x2157dd36 | ~ 0x9e0e258f);  /* 0x1008d7bf8 */
    uint64_t v15_7c10 = (v15_7bf8 * 0x237f864c) + 0x79c66be4 - (v15_7bf8 * 0x237f864c) & 0x79c66be4 + (0x4c2ffd0a | ~ (v15_7bf8 * 0x237f864c) + 0x79c66be4 - (v15_7bf8 * 0x237f864c) & 0x79c66be4);  /* 0x1008d7c10 */
    *(uint64_t *)(frame + 0x230) = (v15_7c10 == 0x17332630 ? 1 : 0);  /* 0x1008d7c1c */
    if ((v15_7c10 == 0x17332630 ) goto L_1008d7bcc;  /* 0x1008d7c2c */
    goto L_1008d7c30;  /* 0x1008d7c2c */
    /* 0x1008d7c84: umull x8, w8, w9 */
    uint64_t v8_7c98 = ((0x73bfffbe & ~ 0x52bd6d1e) & ~ 0xcbab0f52 - (0xcbab0f52 & ~ (0x73bfffbe & ~ 0x52bd6d1e)) ^ 0x60847f1c >> 0x3d < 0x1688f274 ? 1 : 0);  /* 0x1008d7c98 */
    *(uint64_t *)(frame + 0x1a0) = v8_7c98;  /* 0x1008d7c9c */
    goto *(dispatch_101c3ae98[v8_7c98]);  /* table 101c3ae98, 64 entries; first: 0x1008d7dec, 0x1008d7df4, 0x1008d7dec, 0x1008d7e40, 0x1008d7d78, 0x1008d7d80 ... */  /* 0x1008d7cac */
    _objc_release(t_74e4);  /* 0x1008d7cb4 */
    _objc_release(0);  /* 0x1008d7cbc */
    _objc_autoreleaseReturnValue(0);  /* 0x1008d7cc4 */
    _objc_release(t_74e4);  /* 0x1008d7d10 */
    _objc_release(0);  /* 0x1008d7d18 */
    _objc_autoreleaseReturnValue(0);  /* 0x1008d7d20 */
    *(uint64_t *)(frame + 0x320) = ((0xe7351db6 & ~ (0xd810019 ^ t_72a8) + (0xd810019 & t_72a8) & ~ t_7038) > 0x386198ed ? 1 : 0);  /* 0x1008d7d24 */
    if (((0xe7351db6 & ~ (0xd810019 ^ t_72a8) + (0xd810019 & t_72a8) & ~ t_7038) > 0x386198ed ) goto L_1008d7cb0;  /* 0x1008d7d34 */
    goto L_1008d7d38;  /* 0x1008d7d34 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1008d7d74;  /* 0x1008d7d4c */
L_1008d7d50:;
    return 0;  /* 0x1008d7d70 */
L_1008d7d74:;
    uint64_t t_7d74 = (uint64_t)___stack_chk_fail(0, 0x7197c5ed & ~ 0x9e0e258f, 0x9e0e258f & ~ 0x7197c5ed);  /* 0x1008d7d74 */
    _objc_release(0);  /* 0x1008d7d7c */
    _objc_release(0);  /* 0x1008d7dcc */
    *(uint64_t *)(frame + 0x6e0) = ((0x1f1bb013 / 0xb0ce8e9b) | 0x17177f5e * 0xd53687e7 & 0x298f0fdb > 0x1776f719 ? 1 : 0);  /* 0x1008d7dd0 */
    if (((0x1f1bb013 / 0xb0ce8e9b) | 0x17177f5e * 0xd53687e7 & 0x298f0fdb > 0x1776f719 ) goto L_1008d7d80;  /* 0x1008d7de0 */
    goto L_1008d7de4;  /* 0x1008d7de0 */
    uint64_t t_7de8 = (uint64_t)__Unwind_Resume(0, 0x7197c5ed & ~ 0x9e0e258f, 0x9e0e258f & ~ 0x7197c5ed);  /* 0x1008d7de8 */
    _objc_release(t_7038);  /* 0x1008d7df0 */
    uint64_t v8_7e0c = ((0xe7351db6 & ~ (0xd810019 ^ t_72a8) + (0xd810019 & t_72a8) & ~ t_7038) > 0x386198ed ? 1 : 0) | ~ 0xb5173731 + 0xb5173731;  /* 0x1008d7e0c */
    _objc_release(t_7038);  /* 0x1008d7e28 */
    *(uint64_t *)(frame + 0x730) = ((v8_7e0c - 0x10727de) != 0x14ac0844 ? 1 : 0);  /* 0x1008d7e2c */
    if (((v8_7e0c - 0x10727de) != 0x14ac0844 ) goto L_1008d7e40;  /* 0x1008d7e3c */
    goto L_1008d7dec;  /* 0x1008d7e3c */
    _objc_release(t_72a8);  /* 0x1008d7e44 */
L_1008d7e48:;
    _objc_release(((0x1f1bb013 / 0xb0ce8e9b) | 0x17177f5e * 0xd53687e7 & 0x298f0fdb > 0x1776f719 ? 1 : 0));  /* 0x1008d7e4c */
L_1008d7e50:;
    /* 0x1008d7eb0: umull x8, w8, w9 */
    uint64_t v9_7eb8 = (0x25b8a452 & ~ 0x10507b57) | (0x10507b57 & ~ 0x25b8a452) ^ 0x7dfc40c3 | ~ (0x10507b57 | ~ 0x5844e491) >> 0x39 & 0xaaaaaaaa;  /* 0x1008d7eb8 */
    uint64_t v8_7ec4 = (0x25b8a452 & ~ 0x10507b57) | (0x10507b57 & ~ 0x25b8a452) ^ 0x7dfc40c3 | ~ (0x10507b57 | ~ 0x5844e491) >> 0x39 | 0xa214b62a;  /* 0x1008d7ec4 */
    *(uint64_t *)(frame + 0x6f0) = ((v9_7eb8 + v8_7ec4) > 0x1962ca6e ? 1 : 0);  /* 0x1008d7edc */
    if (((v9_7eb8 + v8_7ec4) > 0x1962ca6e ) goto L_1008d7d80;  /* 0x1008d7eec */
    goto L_1008d7d78;  /* 0x1008d7eec */
    _objc_release(((0xe7351db6 & ~ (0xd810019 ^ t_72a8) + (0xd810019 & t_72a8) & ~ t_7038) > 0x386198ed ? 1 : 0));  /* 0x1008d7ef4 */
    _objc_release(t_7038);  /* 0x1008d7efc */
    uint64_t v9_7f30 = (0x6a061c6e | ~ (0x73c27af3 & ~ 0xff5e3110) - (0xff5e3110 & ~ 0x73c27af3) & ~ 0x10727de) & ~ ((v8_7e0c - 0x10727de) != 0x14ac0844 ? 1 : 0);  /* 0x1008d7f30 */
    uint64_t v10_7f34 = (0x6a061c6e | ~ (0x73c27af3 & ~ 0xff5e3110) - (0xff5e3110 & ~ 0x73c27af3) & ~ 0x10727de) | ~ ((v8_7e0c - 0x10727de) != 0x14ac0844 ? 1 : 0);  /* 0x1008d7f34 */
    uint64_t v10_7f40 = (0x6a061c6e | ~ (0x73c27af3 & ~ 0xff5e3110) - (0xff5e3110 & ~ 0x73c27af3) & ~ 0x10727de) & ((v8_7e0c - 0x10727de) != 0x14ac0844 ? 1 : 0);  /* 0x1008d7f40 */
    uint64_t v8_7f44 = (0x6a061c6e | ~ (0x73c27af3 & ~ 0xff5e3110) - (0xff5e3110 & ~ 0x73c27af3) & ~ 0x10727de) | ((v8_7e0c - 0x10727de) != 0x14ac0844 ? 1 : 0);  /* 0x1008d7f44 */
    _objc_release(((0xe7351db6 & ~ (0xd810019 ^ t_72a8) + (0xd810019 & t_72a8) & ~ t_7038) > 0x386198ed ? 1 : 0));  /* 0x1008d7f60 */
    _objc_release(t_7038);  /* 0x1008d7f68 */
    *(uint64_t *)(frame + 0x920) = ((v8_7f44 madd v10_7f40) == 0xaebaae9b ? 1 : 0);  /* 0x1008d7f6c */
    if (((v8_7f44 madd v10_7f40) == 0xaebaae9b ) goto L_1008d7ef0;  /* 0x1008d7f7c */
    goto L_1008d7224;  /* 0x1008d7f7c */
    /* 0x1008d7fac: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8d0) = ((0x67552246 / 0x833daf7e) >> 0x3e * 0x259ca030 & 0x48bbb460 > 0xd1ca4efb ? 1 : 0);  /* 0x1008d7fdc */
    if (((0x67552246 / 0x833daf7e) >> 0x3e * 0x259ca030 & 0x48bbb460 > 0xd1ca4efb ) goto L_1008d7cb0;  /* 0x1008d7fec */
    goto L_1008d7cc8;  /* 0x1008d7fec */
    /* 0x1008d8018: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xa50) = ((0x72fd76f3 & ~ 0x7dc57e4) >> 0x3d + 0xbfd48673 > 0x6c96c932 ? 1 : 0);  /* 0x1008d8040 */
    if (((0x72fd76f3 & ~ 0x7dc57e4) >> 0x3d + 0xbfd48673 > 0x6c96c932 ) goto L_1008d7294;  /* 0x1008d8050 */
    goto L_1008d7ff0;  /* 0x1008d8050 */
    _objc_release(0xfbb4d96f);  /* 0x1008d8058 */
    _objc_release(0xfbb4d96f);  /* 0x1008d8060 */
    *(uint64_t *)(frame + 0x8f0) = 0;  /* 0x1008d8064 */
    goto *(0x80084489008d7f80);  /* unresolved indirect jump */  /* 0x1008d8074 */
}

// ---- 0x1008d8078..0x1008d8da0 (842 insns) ----
uint64_t sub_1008d8078(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x540];
    uint64_t t_8410;
    uint64_t t_8418;
    uint64_t t_8594;
    uint64_t t_859c;
    uint64_t t_888c;
    uint64_t v10_8664;
    uint64_t v10_89e4;
    uint64_t v11_89e8;
    uint64_t v11_89f4;
    uint64_t v11_8d7c;
    uint64_t v22_8d88;
    uint64_t v8_8818;
    uint64_t v8_8920;
    uint64_t v8_8bf0;
    uint64_t v8_8c70;
    uint64_t v9_87b4;
    uint64_t v9_880c;
    uint64_t v9_88f4;
    uint64_t v9_89f8;
L_1008d8078:;
    *(uint64_t *)(frame + 0x340) = 0x20f6f;  /* 0x1008d80bc */
    _objc_retain(a1);  /* 0x1008d80c4 */
    *(uint64_t *)(frame + 0x334) = 0x101c3aed8;  /* 0x1008d80d0 */
    *(uint64_t *)(frame + 0x324) = 0x101c3aee8;  /* 0x1008d80dc */
    *(uint64_t *)(frame + 0x314) = 0x101c3aef8;  /* 0x1008d80e8 */
    *(uint64_t *)(frame + 0x304) = 0x101c3af08;  /* 0x1008d80f4 */
    *(uint64_t *)(frame + 0x2f0) = 0x20f75;  /* 0x1008d8100 */
    *(uint64_t *)(frame + 0x2e4) = 0x101c3af18;  /* 0x1008d810c */
    *(uint64_t *)(frame + 0x2d4) = 0x101c3af28;  /* 0x1008d8118 */
    *(uint64_t *)(frame + 0x2c0) = 0x20f79;  /* 0x1008d8124 */
    *(uint64_t *)(frame + 0x2b4) = 0x101c3af38;  /* 0x1008d8130 */
    *(uint64_t *)(frame + 0x2a4) = 0x101c3af48;  /* 0x1008d813c */
    *(uint64_t *)(frame + 0x290) = 0x20f7c;  /* 0x1008d8148 */
    *(uint64_t *)(frame + 0x284) = 0x101c3af58;  /* 0x1008d8154 */
    *(uint64_t *)(frame + 0x274) = 0x101c3af68;  /* 0x1008d8160 */
    *(uint64_t *)(frame + 0x264) = 0x101c3af78;  /* 0x1008d816c */
    *(uint64_t *)(frame + 0x254) = 0x101c3af88;  /* 0x1008d8178 */
    *(uint64_t *)(frame + 0x244) = 0x101c3af98;  /* 0x1008d8184 */
    *(uint64_t *)(frame + 0x230) = 0x20f82;  /* 0x1008d8190 */
    *(uint64_t *)(frame + 0x224) = 0x101c3afa8;  /* 0x1008d819c */
    *(uint64_t *)(frame + 0x214) = 0x101c3afb8;  /* 0x1008d81a8 */
    *(uint64_t *)(frame + 0x200) = 0x20f86;  /* 0x1008d81b4 */
    *(uint64_t *)(frame + 0x1f4) = 0x101c3afc8;  /* 0x1008d81c0 */
    *(uint64_t *)(frame + 0x1e4) = 0x101c3afd8;  /* 0x1008d81cc */
    *(uint64_t *)(frame + 0x1d0) = 0x20f89;  /* 0x1008d81d8 */
    *(uint64_t *)(frame + 0x1c0) = 0x20f95;  /* 0x1008d81e4 */
    *(uint64_t *)(frame + 0x1b0) = 0x20f8b;  /* 0x1008d81f0 */
    *(uint64_t *)(frame + 0x1a0) = 0x20f9b;  /* 0x1008d81fc */
    *(uint64_t *)(frame + 0x190) = 0x20f8d;  /* 0x1008d8208 */
    *(uint64_t *)(frame + 0x184) = 0x101c3afe8;  /* 0x1008d8214 */
    *(uint64_t *)(frame + 0x174) = 0x101c3aff8;  /* 0x1008d8220 */
    *(uint64_t *)(frame + 0x160) = 0x20f98;  /* 0x1008d8228 */
    *(uint64_t *)(frame + 0x150) = 0x20f91;  /* 0x1008d8230 */
    *(uint64_t *)(frame + 0x144) = 0x101c3b008;  /* 0x1008d8240 */
    *(uint64_t *)(frame + 0x134) = 0x101c3b018;  /* 0x1008d824c */
    *(uint64_t *)(frame + 0x120) = 0x20f94;  /* 0x1008d8258 */
    *(uint64_t *)(frame + 0x110) = 0x20f98;  /* 0x1008d8260 */
    *(uint64_t *)(frame + 0x104) = 0x101c3b028;  /* 0x1008d826c */
    *(uint64_t *)(frame + 0xf4) = 0x101c3b038;  /* 0x1008d8278 */
    *(uint64_t *)(frame + 0xe4) = 0x101c3b048;  /* 0x1008d8284 */
    *(uint64_t *)(frame + 0xd4) = 0x101c3b058;  /* 0x1008d8290 */
    *(uint64_t *)(frame + 0xc0) = 0x20f9b;  /* 0x1008d8298 */
    *(uint64_t *)(frame + 0xb0) = 0x20f70;  /* 0x1008d82a4 */
    *(uint64_t *)(frame + 0xa0) = 0x20f73;  /* 0x1008d82b0 */
    *(uint64_t *)(frame + 0x90) = 0x20f76;  /* 0x1008d82bc */
    *(uint64_t *)(frame + 0x80) = 0x20f7a;  /* 0x1008d82c8 */
    *(uint64_t *)(frame + 0x70) = 0x20f7d;  /* 0x1008d82d4 */
    *(uint64_t *)(frame + 0x60) = 0x20f80;  /* 0x1008d82e0 */
    *(uint64_t *)(frame + 0x50) = 0x20f83;  /* 0x1008d82ec */
    *(uint64_t *)(frame + 0x40) = 0x20f87;  /* 0x1008d82f8 */
    *(uint64_t *)(frame + 0x30) = 0x20f8e;  /* 0x1008d8304 */
    *(uint64_t *)(frame + 0x20) = 0x20f92;  /* 0x1008d8310 */
    *(uint64_t *)(frame + 0x10) = 0x20f96;  /* 0x1008d831c */
    *(uint64_t *)(frame + 0x0) = 0x20f99;  /* 0x1008d8328 */
    *(uint64_t *)(frame + 0x330) = 0x1;  /* 0x1008d8384 */
    *(uint64_t *)(frame + 0x320) = 0x0;  /* 0x1008d83f8 */
    goto L_1008d840c;  /* dispatch[0] */  /* 0x1008d8408 */
    uint64_t t_8410 = sub_1005ba7e4(a0, a1, a2, a3, a4, a5);  /* 0x1008d8410 */
    uint64_t t_8418 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8410);  /* 0x1008d8418 */
    *(uint64_t *)(frame + 0x310) = 0x1;  /* 0x1008d845c */
    *(uint64_t *)(frame + 0x300) = 0x0;  /* 0x1008d84bc */
    goto L_1008d8488;  /* dispatch[0] */  /* 0x1008d84cc */
    /* 0x1008d8504: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2e0) = ((0x897bd00b / 0x2e06f12b) + 0xe1245d85 >> 0x1 >> 0x3d + 0xb9f0be51 > 0xbdcdf849 ? 1 : 0);  /* 0x1008d852c */
    /* 0x1008d855c: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x2d0) = ((0xa29af058 & ~ 0x67dd92e0) | ~ (0xa29af058 | ~ 0x67dd92e0) < 0x2ce45c0c ? 1 : 0);  /* 0x1008d857c */
    if (((0xa29af058 & ~ 0x67dd92e0) | ~ (0xa29af058 | ~ 0x67dd92e0) < 0x2ce45c0c ) goto L_1008d854c;  /* 0x1008d858c */
    goto L_1008d8590;  /* 0x1008d858c */
    uint64_t t_8594 = sub_1005ba7e4(a1, a1, a2, a3, a4, a5);  /* 0x1008d8594 */
    uint64_t t_859c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8594);  /* 0x1008d859c */
    *(uint64_t *)(frame + 0x2b0) = 0x1;  /* 0x1008d860c */
    goto L_1008d8620;  /* dispatch[1] */  /* 0x1008d861c */
    uint64_t v10_8664 = ((0x10b21c8 | ~ 0x9e7cee8c) & 0x613fa9c8 & ~ 0xd84b0405 | ~ (0x10b21c8 | ~ 0x9e7cee8c) & 0x613fa9c8 | ~ 0xd84b0405 < 0xbe12d2a3 ? 1 : 0);  /* 0x1008d8664 */
    /* 0x1008d866c: ccmp x21, #0, #4, ne */
    *(uint64_t *)(frame + 0x2a0) = v10_8664;  /* 0x1008d8674 */
    goto *(dispatch_101c3af48[v10_8664]);  /* table 101c3af48, 64 entries; first: 0x1008d8620, 0x1008d8688, 0x1008d86e0, 0x1008d86e0, 0x1008d86e0, 0x1008d86f4 ... */  /* 0x1008d8684 */
    *(uint64_t *)(frame + 0x280) = ((0xffffffffec239ecb & ~ 0x71b0c72d) + 0x56a8f166 | 0x8ea20ced < 0x7dd3792 ? 1 : 0);  /* 0x1008d86d8 */
    *(uint64_t *)(frame + 0x270) = 0x1;  /* 0x1008d86e0 */
    goto *(0x8008ad4d008d86f4);  /* unresolved indirect jump */  /* 0x1008d86f0 */
    *(uint64_t *)(frame + 0x260) = (t_8418 != 0x0 ? 1 : 0);  /* 0x1008d86f8 */
    if ((t_8418 != 0x0 ) goto L_1008d870c;  /* 0x1008d8708 */
    goto L_1008d8c20;  /* 0x1008d8708 */
    uint64_t v9_87b4 = ((0x40344989 | (0x25859e1e68b3ee80 & ~ 0xc4364f9b)) ^ 0x2c870bf6 | ~ (0x25859e1e537c59ed | ~ 0xe8b1446d) < 0xb7441390 ? 1 : 0);  /* 0x1008d87b4 */
    *(uint64_t *)(frame + 0x250) = v9_87b4;  /* 0x1008d87b8 */
    goto *(dispatch_101c3af88[v9_87b4]);  /* table 101c3af88, 64 entries; first: 0x1008d89b8, 0x1008d89b8, 0x1008d89b8, 0x1008d8a24, 0x1008d8ab4, 0x1008d8ab4 ... */  /* 0x1008d87c8 */
    uint64_t v9_880c = (0xf5a6f7ff | ~ 0xe344bc90) & (0xe344bc90 | ~ 0xf5a6f7ff) & ~ 0xb3a2c7ba * (0xf5a6f7ff | ~ 0xe344bc90) & (0xe344bc90 | ~ 0xf5a6f7ff) & 0xb3a2c7ba;  /* 0x1008d880c */
    uint64_t v8_8818 = (0xb3a2c7ba | ~ (0xf5a6f7ff | ~ 0xe344bc90) & (0xe344bc90 | ~ 0xf5a6f7ff)) madd (0xb3a2c7ba & ~ (0xf5a6f7ff | ~ 0xe344bc90) & (0xe344bc90 | ~ 0xf5a6f7ff));  /* 0x1008d8818 */
    *(uint64_t *)(frame + 0x180) = (v8_8818 == 0x26bd596b ? 1 : 0);  /* 0x1008d882c */
    /* 0x1008d8854: umull x12, w12, w10 */
    *(uint64_t *)(frame + 0x170) = ((0x4feb65ff / 0x829c26d5) >> 0x3f == 0xc99ea2cb ? 1 : 0);  /* 0x1008d8864 */
    if (((0x4feb65ff / 0x829c26d5) >> 0x3f == 0xc99ea2cb ) goto L_1008d8848;  /* 0x1008d8874 */
    goto L_1008d895c;  /* 0x1008d8874 */
L_1008d8880:;
    _objc_release(a1);  /* 0x1008d8884 */
    uint64_t t_888c = (uint64_t)__Unwind_Resume(t_859c, a1, a2);  /* 0x1008d888c */
    uint64_t v9_88f4 = (0x691c60e37ef0d7e6 | ~ 0xf826729d) & (0xf826729d | ~ 0x691c60e37ef0d7e6) & 0x8732b5 | (0x691c60e37ef0d7e6 | ~ 0xf826729d) & (0xf826729d | ~ 0x691c60e37ef0d7e6) & ~ 0x8732b5;  /* 0x1008d88f4 */
    uint64_t v8_8920 = ((v9_88f4 ^ 0x848971f6) | ~ (0x691c60e37ef0d7e6 | ~ 0xf826729d) & (0xf826729d | ~ 0x691c60e37ef0d7e6) | ~ 0x840e4343 < 0x4939a929 ? 1 : 0);  /* 0x1008d8920 */
    *(uint64_t *)(frame + 0x140) = v8_8920;  /* 0x1008d8924 */
    goto *(dispatch_101c3b008[v8_8920]);  /* table 101c3b008, 64 entries; first: 0x1008d8940, 0x1008d8938, 0x1008d895c, 0x1008d8940, 0x1008d8cb4, 0x1008d8c9c ... */  /* 0x1008d8934 */
    _objc_release(t_859c);  /* 0x1008d893c */
    _objc_release(t_859c);  /* 0x1008d8944 */
    *(uint64_t *)(frame + 0x130) = 0;  /* 0x1008d8948 */
    goto *(0x8008ad4d008d895c);  /* unresolved indirect jump */  /* 0x1008d8958 */
    *(uint64_t *)(frame + 0xe0) = ((0xde0650e9 & ~ 0xaede5307) ^ 0xd7dde467 + 0x4c416856 < 0x8f26dba3 ? 1 : 0);  /* 0x1008d89a4 */
    if (((0xde0650e9 & ~ 0xaede5307) ^ 0xd7dde467 + 0x4c416856 < 0x8f26dba3 ) goto L_1008d8bb0;  /* 0x1008d89b4 */
    goto L_1008d8ba8;  /* 0x1008d89b4 */
    uint64_t v10_89e4 = 0x135fccc0f571bcdb & ~ (dispatch_table_101c3b048[((0xde0650e9 & ~ 0xaede5307) ^ 0xd7dde467 + 0x4c416856 < 0x8f26dba3 ? 1 : 0)]);  /* 0x1008d89e4 */
    uint64_t v11_89e8 = 0x135fccc0f571bcdb | ~ (dispatch_table_101c3b048[((0xde0650e9 & ~ 0xaede5307) ^ 0xd7dde467 + 0x4c416856 < 0x8f26dba3 ? 1 : 0)]);  /* 0x1008d89e8 */
    uint64_t v11_89f4 = 0x135fccc0f571bcdb & (dispatch_table_101c3b048[((0xde0650e9 & ~ 0xaede5307) ^ 0xd7dde467 + 0x4c416856 < 0x8f26dba3 ? 1 : 0)]);  /* 0x1008d89f4 */
    uint64_t v9_89f8 = 0x135fccc0f571bcdb | (dispatch_table_101c3b048[((0xde0650e9 & ~ 0xaede5307) ^ 0xd7dde467 + 0x4c416856 < 0x8f26dba3 ? 1 : 0)]);  /* 0x1008d89f8 */
    *(uint64_t *)(frame + 0x240) = ((v9_89f8 madd v11_89f4) < 0x2b3601cd ? 1 : 0);  /* 0x1008d8a10 */
    if (((v9_89f8 madd v11_89f4) < 0x2b3601cd ) goto L_1008d8a24;  /* 0x1008d8a20 */
    goto L_1008d89b8;  /* 0x1008d8a20 */
    *(uint64_t *)(frame + 0x220) = 0x0;  /* 0x1008d8a9c */
    *(uint64_t *)(frame + 0x210) = ((0x126262e5f & ~ 0x11a88d) & (-2104229888) >= 0xe2086d1e ? 1 : 0);  /* 0x1008d8ad4 */
    if (((0x126262e5f & ~ 0x11a88d) & (-2104229888) >= 0xe2086d1e ) goto L_1008d8ae8;  /* 0x1008d8ae4 */
    goto L_1008d8ab4;  /* 0x1008d8ae4 */
    [t_8418 timeIntervalSinceDate:0xddab896f];  /* 0x1008d8af0 */
    /* 0x1008d8af4: fabs d0, d0 */
    *(uint64_t *)(frame + 0x1f0) = ((0x59c7859ebcbee3e8 | ~ 0x14d93522) > 0x29712389 ? 1 : 0);  /* 0x1008d8b74 */
    if (((0x59c7859ebcbee3e8 | ~ 0x14d93522) > 0x29712389 ) goto L_1008d8d38;  /* 0x1008d8b84 */
    goto L_1008d8d38;  /* 0x1008d8b84 */
    return t_888c;  /* 0x1008d8ba4 */
    _objc_release(t_8418);  /* 0x1008d8bac */
    /* 0x1008d8bd0: eon w8, w8, w21 */
    uint64_t v8_8bf0 = (0x57495f47 | ~ 0x5d71417f) + (0x57495f47 | ~ 0x5d71417f) - (0x57495f47 | ~ 0x5d71417f) & ~ 0xddab896f | 0xdcde2632 + 0x70a4045b;  /* 0x1008d8bf0 */
    _objc_release(t_8418);  /* 0x1008d8c08 */
    *(uint64_t *)(frame + 0x420) = (v8_8bf0 < 0xe9343642 ? 1 : 0);  /* 0x1008d8c0c */
    if ((v8_8bf0 < 0xe9343642 ) goto L_1008d8880;  /* 0x1008d8c1c */
    goto L_1008d8ba8;  /* 0x1008d8c1c */
    uint64_t v8_8c70 = (0x53ddb0fd / 0x34f98a0a) & 0x3fbe3d + (0x135326f2 | ~ (0x53ddb0fd / 0x34f98a0a) & 0x3fbe3d) + 0x1 + 0x9c1c7b63 - 0xd0884dde;  /* 0x1008d8c70 */
    *(uint64_t *)(frame + 0x450) = ((v8_8c70 - 0x9c1c7b63) > 0x619aef16 ? 1 : 0);  /* 0x1008d8c88 */
    if (((v8_8c70 - 0x9c1c7b63) > 0x619aef16 ) goto L_1008d8c9c;  /* 0x1008d8c98 */
    goto L_1008d8cb4;  /* 0x1008d8c98 */
    _objc_release(0xddab896f);  /* 0x1008d8ca0 */
    _objc_release(t_8418);  /* 0x1008d8ca8 */
    _objc_release(a1);  /* 0x1008d8cb0 */
    _objc_release(0xddab896f);  /* 0x1008d8d10 */
    _objc_release(t_8418);  /* 0x1008d8d18 */
    _objc_release(a1);  /* 0x1008d8d20 */
    *(uint64_t *)(frame + 0x440) = 0x0;  /* 0x1008d8d24 */
    goto L_1008d8b88;  /* dispatch[0] */  /* 0x1008d8d34 */
    uint64_t v11_8d7c = ((0xd963adae79f774f3 & dispatch_table_101c3b038[0x0]) | ~ (0xd963adae79f774f3 | ~ dispatch_table_101c3b038[0x0]) > 0xcabf9395 ? 1 : 0);  /* 0x1008d8d7c */
    /* 0x1008d8d80: fmov d1, #1.00000000 */
    /* 0x1008d8d84: fcmp d0, d1 */
    uint64_t v22_8d88 = ((0xd963adae79f774f3 & dispatch_table_101c3b038[0x0]) | ~ (0xd963adae79f774f3 | ~ dispatch_table_101c3b038[0x0]) < 0 ? 1 : 0);  /* 0x1008d8d88 */
    *(uint64_t *)(frame + 0x530) = v11_8d7c;  /* 0x1008d8d8c */
    goto *(dispatch_101c3afd8[v11_8d7c]);  /* table 101c3afd8, 64 entries; first: 0x1008d8c20, 0x1008d8d38, 0x1008d8848, 0x1008d8848, 0x1008d895c, 0x1008d8848 ... */  /* 0x1008d8d9c */
}

// ---- 0x1008d8da0..0x1008d93a0 (384 insns) ----
uint64_t sub_1008d8da0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x190];
    uint64_t t_9118;
    uint64_t t_917c;
    uint64_t v14_9350;
L_1008d8da0:;
    *(uint64_t *)(frame + 0x134) = 0x101c3b068;  /* 0x1008d8dcc */
    *(uint64_t *)(frame + 0x130) = 0x1;  /* 0x1008d8e50 */
    *(uint64_t *)(frame + 0x124) = 0x101c3b078;  /* 0x1008d8e54 */
    *(uint64_t *)(frame + 0x114) = 0x101a2a2e0;  /* 0x1008d8e60 */
    *(uint64_t *)(frame + 0x110) = 0x20faa;  /* 0x1008d8e70 */
    *(uint64_t *)(frame + 0x104) = 0x101c3b088;  /* 0x1008d8e84 */
    *(uint64_t *)(frame + 0xf4) = 0x101c3b098;  /* 0x1008d8e88 */
    *(uint64_t *)(frame + 0xe4) = 0x101a2a2e0;  /* 0x1008d8e8c */
    *(uint64_t *)(frame + 0xe0) = 0x20fad;  /* 0x1008d8e98 */
    *(uint64_t *)(frame + 0xd4) = 0x101c3b0a8;  /* 0x1008d8ea4 */
    *(uint64_t *)(frame + 0xc4) = 0x101c3b0b8;  /* 0x1008d8eb0 */
    *(uint64_t *)(frame + 0xb4) = 0x101c3b0c8;  /* 0x1008d8ebc */
    *(uint64_t *)(frame + 0xa4) = 0x101c3b0d8;  /* 0x1008d8ec8 */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x1008d8ecc */
    *(uint64_t *)(frame + 0x90) = 0x20fb3;  /* 0x1008d8ed4 */
    *(uint64_t *)(frame + 0x84) = 0x101c3b0e8;  /* 0x1008d8ee0 */
    *(uint64_t *)(frame + 0x74) = 0x101c3b0f8;  /* 0x1008d8eec */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x1008d8ef0 */
    *(uint64_t *)(frame + 0x60) = 0x20fb7;  /* 0x1008d8ef8 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x1008d8efc */
    *(uint64_t *)(frame + 0x50) = 0x20fb8;  /* 0x1008d8f04 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x1008d8f08 */
    *(uint64_t *)(frame + 0x40) = 0x20fa8;  /* 0x1008d8f0c */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x1008d8f10 */
    *(uint64_t *)(frame + 0x30) = 0x20fab;  /* 0x1008d8f18 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1008d8f24 */
    *(uint64_t *)(frame + 0x20) = 0x20fae;  /* 0x1008d8f2c */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x1008d8f30 */
    *(uint64_t *)(frame + 0x10) = 0x20fb1;  /* 0x1008d8f38 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1008d8f3c */
    *(uint64_t *)(frame + 0x0) = 0x20fb4;  /* 0x1008d8f44 */
    goto L_1008d8f50;  /* dispatch[1] */  /* 0x1008d8f4c */
    *(uint64_t *)(frame + 0x120) = ((0xc274c2b0 | ~ (0xfe7fc7f2 | ~ 0xc274dabc)) == 0xeb870bec ? 1 : 0);  /* 0x1008d8f94 */
    if (((0xc274c2b0 | ~ (0xfe7fc7f2 | ~ 0xc274dabc)) == 0xeb870bec ) goto L_1008d8f50;  /* 0x1008d8fa4 */
    goto L_1008d8fa8;  /* 0x1008d8fa4 */
    *(uint64_t *)(frame + 0x100) = ((0x9009149 | (0xffffffff84f74c39 & ~ 0x6fc49159)) != 0x9a011789 ? 1 : 0);  /* 0x1008d9010 */
    if (((0x9009149 | (0xffffffff84f74c39 & ~ 0x6fc49159)) != 0x9a011789 ) goto L_1008d9024;  /* 0x1008d9020 */
    goto L_1008d9024;  /* 0x1008d9020 */
    *(uint64_t *)(frame + 0xf0) = 0x0;  /* 0x1008d9084 */
    goto L_1008d9024;  /* dispatch[0] */  /* 0x1008d9094 */
    *(uint64_t *)(frame + 0xd0) = ((0x12c08201 | ~ (0xd2fb66ff0c8ddc0 & ~ 0xf8d9bf13)) & 0x32c78619 < 0x31db150d ? 1 : 0);  /* 0x1008d90f0 */
    if (((0x12c08201 | ~ (0xd2fb66ff0c8ddc0 & ~ 0xf8d9bf13)) & 0x32c78619 < 0x31db150d ) goto L_1008d910c;  /* 0x1008d9108 */
    goto L_1008d9124;  /* 0x1008d9108 */
    uint64_t t_9118 = sub_1001b04a0(0x1018e01eb, 0xa1, a2, a3, a4, a5);  /* 0x1008d9118 */
    _objc_retainAutoreleasedReturnValue(t_9118);  /* 0x1008d9120 */
    /* 0x1008d9144: umull x8, w8, w9 */
    uint64_t t_917c = sub_1001b04a0(0x1018e01eb, 0xa1, a2, a3, a4, a5);  /* 0x1008d917c */
    _objc_retainAutoreleasedReturnValue(t_917c);  /* 0x1008d9184 */
    *(uint64_t *)(frame + 0xc0) = ((0xac02eb92 | ~ (0x0 | ~ 0x4b0883e1)) == 0x45819cdc ? 1 : 0);  /* 0x1008d918c */
    if (((0xac02eb92 | ~ (0x0 | ~ 0x4b0883e1)) == 0x45819cdc ) goto L_1008d9124;  /* 0x1008d919c */
    goto L_1008d91a0;  /* 0x1008d919c */
    /* indirect call through *(uint64_t *)(x19 + 0x10) */  /* 0x1008d91b8 */
    *(uint64_t *)(frame + 0xb0) = 0x0;  /* 0x1008d9218 */
    goto L_1008d9234;  /* dispatch[0] */  /* 0x1008d9228 */
    _objc_release(0);  /* 0x1008d9230 */
    _objc_release(0);  /* 0x1008d9280 */
    *(uint64_t *)(frame + 0xa0) = 0x0;  /* 0x1008d9284 */
    goto L_1008d9298;  /* dispatch[0] */  /* 0x1008d9294 */
    /* 0x1008d92c4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x1008d930c */
    /* 0x1008d9344: eon w15, w14, w8 */
    uint64_t v14_9350 = (0xae094352 | ~ (0x1ef7ec9afb4cbd70 & ~ 0x4a74c395) | ~ 0x1ef7ec9afb7cfff5) & ~ (0x1ef7ec9afb4cbd70 & ~ 0x4a74c395) ^ 0x60905e12;  /* 0x1008d9350 */
    *(uint64_t *)(frame + 0x70) = (v14_9350 < 0x9d22f521 ? 1 : 0);  /* 0x1008d935c */
    if ((v14_9350 < 0x9d22f521 ) goto L_1008d9328;  /* 0x1008d936c */
    goto L_1008d9370;  /* 0x1008d936c */
    return 0;  /* 0x1008d9388 */
    _objc_release(0);  /* 0x1008d9394 */
    __Unwind_Resume(0, -0x11559, 0);  /* 0x1008d939c */
}

// ---- 0x1008d93a0..0x1008d9820 (288 insns) ----
uint64_t sub_1008d93a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1f0];
    uint64_t t_94b4;
    uint64_t t_94bc;
    uint64_t v10_9508;
    uint64_t v14_979c;
    uint64_t v8_95bc;
    uint64_t v8_9618;
    uint64_t v8_96b8;
    uint64_t v8_9814;
L_1008d93a0:;
    *(uint64_t *)(frame + 0x104) = 0x101a2a2e0;  /* 0x1008d93cc */
    *(uint64_t *)(frame + 0x100) = 0x20fbe;  /* 0x1008d93d8 */
    *(uint64_t *)(frame + 0xf4) = 0x101a2a2e0;  /* 0x1008d93e0 */
    *(uint64_t *)(frame + 0xf0) = 0x20fbf;  /* 0x1008d93e8 */
    *(uint64_t *)(frame + 0xe4) = 0x101c3b108;  /* 0x1008d93f4 */
    *(uint64_t *)(frame + 0xd4) = 0x101c3b118;  /* 0x1008d9400 */
    *(uint64_t *)(frame + 0xc4) = 0x101c3b128;  /* 0x1008d940c */
    *(uint64_t *)(frame + 0xb4) = 0x101c3b138;  /* 0x1008d9418 */
    *(uint64_t *)(frame + 0xa4) = 0x101a2a2e0;  /* 0x1008d941c */
    *(uint64_t *)(frame + 0xa0) = 0x20fc5;  /* 0x1008d9424 */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x1008d9428 */
    *(uint64_t *)(frame + 0x90) = 0x20fc7;  /* 0x1008d9430 */
    *(uint64_t *)(frame + 0x84) = 0x101c3b148;  /* 0x1008d943c */
    *(uint64_t *)(frame + 0x74) = 0x101c3b158;  /* 0x1008d9448 */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x1008d944c */
    *(uint64_t *)(frame + 0x60) = 0x20fca;  /* 0x1008d9454 */
    *(uint64_t *)(frame + 0x54) = 0x101c3b168;  /* 0x1008d9460 */
    *(uint64_t *)(frame + 0x44) = 0x101c3b178;  /* 0x1008d946c */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x1008d9470 */
    *(uint64_t *)(frame + 0x30) = 0x20fc0;  /* 0x1008d9478 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1008d947c */
    *(uint64_t *)(frame + 0x20) = 0x20fc3;  /* 0x1008d9484 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x1008d9488 */
    *(uint64_t *)(frame + 0x10) = 0x20fc8;  /* 0x1008d9490 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1008d9494 */
    *(uint64_t *)(frame + 0x0) = 0x20fcb;  /* 0x1008d949c */
    uint64_t t_94b4 = sub_1001b04a0(0x1018e031d, 0xb1, a2, a3, a4, a5);  /* 0x1008d94b4 */
    uint64_t t_94bc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_94b4);  /* 0x1008d94bc */
    uint64_t v10_9508 = (0x712f7fb4 / 0x254ec0c5) & 0x2d494ee * 0x6818e90c + (0x712f7fb4 / 0x254ec0c5) & 0x2d494ee * 0x6818e90c & 0xc5d57c2c - 0xc5d57c2c;  /* 0x1008d9508 */
    *(uint64_t *)(frame + 0xe0) = (v10_9508 < 0x7a08674f ? 1 : 0);  /* 0x1008d951c */
    if ((v10_9508 < 0x7a08674f ) goto L_1008d9530;  /* 0x1008d952c */
    goto L_1008d9530;  /* 0x1008d952c */
    *(uint64_t *)(frame + 0xd0) = 0;  /* 0x1008d9530 */
    goto *(0x8008760e008d9544);  /* unresolved indirect jump */  /* 0x1008d9540 */
    /* indirect call through *(uint64_t *)(x20 + 0x10) */  /* 0x1008d9558 */
    /* 0x1008d95a4: umull x8, w8, w9 */
    uint64_t v8_95bc = (0x134b02e8 | ~ 0xa113243d + 0xa113243d) + 0x1 & 0x98a3926d >> 0x3c << 0x1 - (0x134b02e8 | ~ 0xa113243d + 0xa113243d) + 0x1 & 0x98a3926d >> 0x3c | 0x7abd9228;  /* 0x1008d95bc */
    *(uint64_t *)(frame + 0xc0) = (v8_95bc != 0x32b23b2c ? 1 : 0);  /* 0x1008d95d0 */
    if ((v8_95bc != 0x32b23b2c ) goto L_1008d95ec;  /* 0x1008d95e0 */
    goto L_1008d95e4;  /* 0x1008d95e0 */
    _objc_release(t_94bc);  /* 0x1008d95e8 */
    uint64_t v8_9618 = (0x854a58b6 / 0x3e879e93) + 0x1d8a55eb - (0x854a58b6 / 0x3e879e93) & 0x1d8a55eb + 0xeb630165 & 0x2943e042 + (0x854a58b6 / 0x3e879e93) + 0x1d8a55eb - (0x854a58b6 / 0x3e879e93) & 0x1d8a55eb + 0xeb630165 | 0x2943e042;  /* 0x1008d9618 */
    _objc_release(t_94bc);  /* 0x1008d9630 */
    *(uint64_t *)(frame + 0xb0) = (v8_9618 != 0xac47d55f ? 1 : 0);  /* 0x1008d9634 */
    if ((v8_9618 != 0xac47d55f ) goto L_1008d9648;  /* 0x1008d9644 */
    goto L_1008d95ec;  /* 0x1008d9644 */
    return 0;  /* 0x1008d9660 */
    uint64_t v8_96b8 = ((0xa2f710c5 & ~ 0xbf01af2d) + 0x6d965f2f - (0xa2f710c5 & ~ 0xbf01af2d) & 0x6d965f2f ^ 0xec6ad7d2 + 0x7f94a1c4 > 0x97da7a7d ? 1 : 0);  /* 0x1008d96b8 */
    *(uint64_t *)(frame + 0x1e0) = v8_96b8;  /* 0x1008d96bc */
    goto *(dispatch_101c3b148[v8_96b8]);  /* table 101c3b148, 64 entries; first: 0x1008d97b0, 0x1008d97a8, 0x1008d97a8, 0x1008d96e0, 0x1008d9764, 0x1008d9764 ... */  /* 0x1008d96d4 */
    __Unwind_Resume(0, -0x1155a, t_94bc);  /* 0x1008d96dc */
    *(uint64_t *)(frame + 0x1b0) = ((0x64f147f7 / 0x1412f4b3) | 0x9c02a062 + 0x92b6d0b6 - 0xec4b2667 - 0x92b6d0b6 & 0xb0c7cb0f > 0xb36324ee ? 1 : 0);  /* 0x1008d9740 */
    /* 0x1008d9778: umull x14, w14, w10 */
    /* 0x1008d9784: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1a0) = ((0xd0ff96cf & ~ 0x9087860b) >> 0x3c | 0x835d3752 >> 0x39 < 0xe936195e ? 1 : 0);  /* 0x1008d9794 */
    uint64_t v14_979c = *(uint64_t *)((*(uint64_t *)(frame + 0x1a4)) + ((0xd0ff96cf & ~ 0x9087860b) >> 0x3c | 0x835d3752 >> 0x39 < 0xe936195e ? 1 : 0));  /* 0x1008d979c */
    goto *(v14_979c);  /* unresolved indirect jump */  /* 0x1008d97a4 */
    _objc_release(t_94bc);  /* 0x1008d97ac */
    _objc_release(t_94bc);  /* 0x1008d9808 */
    *(uint64_t *)(frame + 0x1d0) = ((0x30970454b5a4c070 & ~ 0x410b10af - 0x612e08a9aa54914f) ^ 0x6a8d7fbd > 0x7ecdd52f ? 1 : 0);  /* 0x1008d980c */
    uint64_t v8_9814 = *(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + ((0x30970454b5a4c070 & ~ 0x410b10af - 0x612e08a9aa54914f) ^ 0x6a8d7fbd > 0x7ecdd52f ? 1 : 0));  /* 0x1008d9814 */
    goto *(v8_9814);  /* unresolved indirect jump */  /* 0x1008d981c */
}

// ---- 0x1008d9820..0x1008d9de4 (369 insns) ----
uint64_t sub_1008d9820(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x270];
    uint64_t t_9bb4;
    uint64_t t_9c10;
    uint64_t v10_9c74;
    uint64_t v8_9bf4;
    uint64_t v8_9d98;
L_1008d9820:;
    *(uint64_t *)(frame + 0x134) = 0x101a2a2e0;  /* 0x1008d9850 */
    *(uint64_t *)(frame + 0x130) = 0x20fd1;  /* 0x1008d985c */
    *(uint64_t *)(frame + 0x124) = 0x101c3b188;  /* 0x1008d986c */
    *(uint64_t *)(frame + 0x114) = 0x101c3b198;  /* 0x1008d9878 */
    *(uint64_t *)(frame + 0x104) = 0x101a2a2e0;  /* 0x1008d9880 */
    *(uint64_t *)(frame + 0x100) = 0x20fd4;  /* 0x1008d9890 */
    *(uint64_t *)(frame + 0xf4) = 0x101c3b1a8;  /* 0x1008d989c */
    *(uint64_t *)(frame + 0xe4) = 0x101c3b1b8;  /* 0x1008d98a8 */
    *(uint64_t *)(frame + 0xd4) = 0x101c3b1c8;  /* 0x1008d98b4 */
    *(uint64_t *)(frame + 0xc4) = 0x101c3b1d8;  /* 0x1008d98c0 */
    *(uint64_t *)(frame + 0xb0) = 0x20fda;  /* 0x1008d98cc */
    *(uint64_t *)(frame + 0xa4) = 0x101c3b1e8;  /* 0x1008d98d8 */
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x1008d98e4 */
    *(uint64_t *)(frame + 0x94) = 0x101c3b1f8;  /* 0x1008d98e8 */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x1008d98ec */
    *(uint64_t *)(frame + 0x80) = 0x20fde;  /* 0x1008d98f4 */
    *(uint64_t *)(frame + 0x70) = 0x20fdf;  /* 0x1008d98fc */
    *(uint64_t *)(frame + 0x64) = 0x101c3b208;  /* 0x1008d9908 */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x1008d9914 */
    *(uint64_t *)(frame + 0x54) = 0x101c3b218;  /* 0x1008d9918 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x1008d991c */
    *(uint64_t *)(frame + 0x40) = 0x20fd2;  /* 0x1008d9924 */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x1008d9928 */
    *(uint64_t *)(frame + 0x30) = 0x20fd5;  /* 0x1008d9930 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1008d9934 */
    *(uint64_t *)(frame + 0x20) = 0x20fd8;  /* 0x1008d993c */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x1008d9940 */
    *(uint64_t *)(frame + 0x10) = 0x20fdb;  /* 0x1008d994c */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1008d9950 */
    *(uint64_t *)(frame + 0x0) = 0x20fe0;  /* 0x1008d9958 */
    *(uint64_t *)(frame + 0x120) = 0x1;  /* 0x1008d9970 */
    goto *(0x80083a1b008d9bc0);  /* unresolved indirect jump */  /* 0x1008d9980 */
L_1008d9984:;
    *(uint64_t *)(frame + 0x60) = ((0xbaf7f706 & ~ 0xe247ef82 - 0x113a80f8a) ^ 0xbad93879 + 0x1025c453 > 0x25022428 ? 1 : 0);  /* 0x1008d99e0 */
    *(uint64_t *)(frame + 0x50) = ((0x7aafeed8 & ~ 0xd62676bf - 0x7aafeed8 + 0xb9e63a9e) < 0x31c4ef67 ? 1 : 0);  /* 0x1008d9a24 */
    if (((0x7aafeed8 & ~ 0xd62676bf - 0x7aafeed8 + 0xb9e63a9e) < 0x31c4ef67 ) goto L_1008d99fc;  /* 0x1008d9a34 */
    goto L_1008d9a38;  /* 0x1008d9a34 */
    __Unwind_Resume(x19, a1, a2);  /* 0x1008d9a3c */
    *(uint64_t *)(frame + 0xe0) = ((0xf97991cf ^ (*(uint32_t *)(0xd5ca237 + 0xe30))) & 0x24000 == 0x1929de87 ? 1 : 0);  /* 0x1008d9a74 */
    if (((0xf97991cf ^ (*(uint32_t *)(0xd5ca237 + 0xe30))) & 0x24000 == 0x1929de87 ) goto L_1008d9a88;  /* 0x1008d9a84 */
    goto L_1008d9ad0;  /* 0x1008d9a84 */
    *(uint64_t *)(frame + 0xe0) = ((0xf97991cf ^ (*(uint32_t *)(0xd5ca237 + 0xe30))) & 0x24000 == 0x1929de87 ? 1 : 0);  /* 0x1008d9abc */
    if (((0xf97991cf ^ (*(uint32_t *)(0xd5ca237 + 0xe30))) & 0x24000 == 0x1929de87 ) goto L_1008d9a88;  /* 0x1008d9acc */
    goto L_1008d9ad0;  /* 0x1008d9acc */
    /* indirect call through *(uint64_t *)(x19 + 0x10) */  /* 0x1008d9ae4 */
    *(uint64_t *)(frame + 0xd0) = 0x1;  /* 0x1008d9b68 */
    goto L_1008d9d68;  /* dispatch[1] */  /* 0x1008d9b78 */
    _objc_release(x20);  /* 0x1008d9b84 */
    goto L_1008d9984;  /* 0x1008d9b88 */
L_1008d9b8c:;
    return 0;  /* 0x1008d9ba8 */
    uint64_t t_9bb4 = sub_1001b04a0(0x381e462b, 0xa1, x20, 0x0, a4, a5);  /* 0x1008d9bb4 */
    _objc_retainAutoreleasedReturnValue(t_9bb4);  /* 0x1008d9bbc */
    uint64_t v8_9bf4 = (0x3a84a252 & ~ 0xeb59370f) | (0xeb59370f & ~ 0x3a84a252) + 0x60a6d713 - (0x60a6d713 & (0x3a84a252 & ~ 0xeb59370f) | (0xeb59370f & ~ 0x3a84a252));  /* 0x1008d9bf4 */
    uint64_t t_9c10 = sub_1001b04a0(0x381e462b, 0xa1, x20, 0x0, a4, a5);  /* 0x1008d9c10 */
    _objc_retainAutoreleasedReturnValue(t_9c10);  /* 0x1008d9c18 */
    *(uint64_t *)(frame + 0x110) = (v8_9bf4 < 0xa26d789d ? 1 : 0);  /* 0x1008d9c1c */
    if ((v8_9bf4 < 0xa26d789d ) goto L_1008d9bac;  /* 0x1008d9c2c */
    goto L_1008d9c30;  /* 0x1008d9c2c */
    uint64_t v10_9c74 = (0x4a0feee0 & ~ (0xbcf035f9 & ~ 0x8e4474ed) << 0x1 - 0x32b44114) | (0xbcf035f9 & ~ 0x8e4474ed) << 0x1 - 0x32b44114 & ~ 0x4a0feee0;  /* 0x1008d9c74 */
    *(uint64_t *)(frame + 0xf0) = ((v10_9c74 | 0x4dba76a3) * 0xeac361b7 < 0x8a962eb5 ? 1 : 0);  /* 0x1008d9ca0 */
    if (((v10_9c74 | 0x4dba76a3) * 0xeac361b7 < 0x8a962eb5 ) goto L_1008d9a88;  /* 0x1008d9cb8 */
    goto L_1008d9a40;  /* 0x1008d9cb8 */
    *(uint64_t *)(frame + 0x240) = ((0x16cb3f3e / 0x1b70bf83) + 0x4408fe6b | 0x3c2df17f > 0x2184b64b ? 1 : 0);  /* 0x1008d9d08 */
    *(uint64_t *)(frame + 0x230) = 0x0;  /* 0x1008d9d4c */
    goto L_1008d9b8c;  /* dispatch[0] */  /* 0x1008d9d5c */
    _objc_release(0);  /* 0x1008d9d64 */
    uint64_t v8_9d98 = (0x52137b21 & ~ (0xb4709298 / 0x91eea32)) | (0xb4709298 / 0x91eea32) & ~ 0x52137b21 ^ (0x52137b21 & ~ x19) | (x19 & ~ 0x52137b21);  /* 0x1008d9d98 */
    /* 0x1008d9dac: umull x8, w8, w9 */
    _objc_release(0);  /* 0x1008d9dcc */
    *(uint64_t *)(frame + 0x260) = ((v8_9d98 | ~ (0xb4709298 / 0x91eea32) | ~ x19) >> 0x3f + 0x381e1eb0 == 0x4c1091b7 ? 1 : 0);  /* 0x1008d9dd0 */
    if (((v8_9d98 | ~ (0xb4709298 / 0x91eea32) | ~ x19) >> 0x3f + 0x381e1eb0 == 0x4c1091b7 ) goto L_1008d9d60;  /* 0x1008d9de0 */
    goto L_1008d9cbc;  /* 0x1008d9de0 */
}

// ---- 0x1008d9de4..0x1008df898 (5805 insns) ----
uint64_t sub_1008d9de4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x780];
    uint64_t r_b1c8;
    uint64_t r_b2b8;
    uint64_t r_b58c;
    uint64_t r_b890;
    uint64_t r_ba04;
    uint64_t r_bcb4;
    uint64_t r_be80;
    uint64_t r_be9c;
    uint64_t r_d0f4;
    uint64_t r_d3d0;
    uint64_t r_d808;
    uint64_t r_d9fc;
    uint64_t r_dcac;
    uint64_t r_df94;
    uint64_t r_ed84;
    uint64_t r_f224;
    uint64_t t_b0d0;
    uint64_t t_b0d8;
    uint64_t t_b1d0;
    uint64_t t_b458;
    uint64_t t_b460;
    uint64_t t_b594;
    uint64_t t_b7d4;
    uint64_t t_b7dc;
    uint64_t t_b898;
    uint64_t t_bbe8;
    uint64_t t_bbf0;
    uint64_t t_bcbc;
    uint64_t t_bd78;
    uint64_t t_bd80;
    uint64_t t_be88;
    uint64_t t_cf2c;
    uint64_t t_cf34;
    uint64_t t_d1f4;
    uint64_t t_d2f0;
    uint64_t t_d2f8;
    uint64_t t_d3d8;
    uint64_t t_d750;
    uint64_t t_d758;
    uint64_t t_da04;
    uint64_t t_db10;
    uint64_t t_db18;
    uint64_t t_dcb4;
    uint64_t t_e14c;
    uint64_t t_e3a4;
    uint64_t t_e570;
    uint64_t t_e578;
    uint64_t t_f22c;
    uint64_t t_f548;
    uint64_t t_f550;
    uint64_t t_f7ac;
    uint64_t t_f810;
    uint64_t v0_c5d8;
    uint64_t v10_b710;
    uint64_t v10_c0c0;
    uint64_t v10_cbd0;
    uint64_t v10_d16c;
    uint64_t v10_e0bc;
    uint64_t v10_e2c4;
    uint64_t v10_eb9c;
    uint64_t v10_ec70;
    uint64_t v10_f1b0;
    uint64_t v10_f870;
    uint64_t v11_ec68;
    uint64_t v12_b878;
    uint64_t v12_d14c;
    uint64_t v13_b61c;
    uint64_t v13_c2ec;
    uint64_t v13_f20c;
    uint64_t v14_b374;
    uint64_t v14_b574;
    uint64_t v14_bf5c;
    uint64_t v14_c130;
    uint64_t v14_c210;
    uint64_t v14_c3c0;
    uint64_t v14_c49c;
    uint64_t v14_cffc;
    uint64_t v14_d018;
    uint64_t v14_df6c;
    uint64_t v14_e1ec;
    uint64_t v14_e220;
    uint64_t v14_e388;
    uint64_t v14_e61c;
    uint64_t v14_e9a4;
    uint64_t v14_f314;
    uint64_t v14_f534;
    uint64_t v14_f5fc;
    uint64_t v14_f6c0;
    uint64_t v15_b1b0;
    uint64_t v15_b444;
    uint64_t v15_be54;
    uint64_t v15_c6a4;
    uint64_t v15_c6c4;
    uint64_t v15_cfec;
    uint64_t v15_dae8;
    uint64_t v15_dd60;
    uint64_t v15_de68;
    uint64_t v15_de8c;
    uint64_t v15_df5c;
    uint64_t v15_e1e0;
    uint64_t v16_b688;
    uint64_t v16_b6a4;
    uint64_t v16_b6b4;
    uint64_t v16_c590;
    uint64_t v16_c5b4;
    uint64_t v16_cff0;
    uint64_t v16_cff8;
    uint64_t v16_dadc;
    uint64_t v16_df60;
    uint64_t v16_df68;
    uint64_t v17_be2c;
    uint64_t v22_e7d4;
    uint64_t v23_cc64;
    uint64_t v24_ee24;
    uint64_t v25_f0c4;
    uint64_t v8_9e50;
    uint64_t v8_b718;
    uint64_t v8_b768;
    uint64_t v8_c010;
    uint64_t v8_c854;
    uint64_t v8_c868;
    uint64_t v8_c8c0;
    uint64_t v8_c9c4;
    uint64_t v8_ca80;
    uint64_t v8_cab8;
    uint64_t v8_cafc;
    uint64_t v8_cb1c;
    uint64_t v8_cbdc;
    uint64_t v8_ccfc;
    uint64_t v8_cd70;
    uint64_t v8_cdec;
    uint64_t v8_d73c;
    uint64_t v8_d874;
    uint64_t v8_d8e4;
    uint64_t v8_d95c;
    uint64_t v8_d9e0;
    uint64_t v8_e4cc;
    uint64_t v8_e6b0;
    uint64_t v8_e77c;
    uint64_t v8_e8b0;
    uint64_t v8_e8e8;
    uint64_t v8_ea38;
    uint64_t v8_eb34;
    uint64_t v8_eba8;
    uint64_t v8_ef58;
    uint64_t v8_efd0;
    uint64_t v8_f0a8;
    uint64_t v8_f364;
    uint64_t v8_f394;
    uint64_t v8_f3f4;
    uint64_t v8_f464;
    uint64_t v8_f824;
    uint64_t v9_afb8;
    uint64_t v9_b040;
    uint64_t v9_b09c;
    uint64_t v9_b318;
    uint64_t v9_c8b0;
    uint64_t v9_c9b8;
    uint64_t v9_d150;
    uint64_t v9_d4f0;
    uint64_t v9_dd10;
    uint64_t v9_e9fc;
    uint64_t v9_f120;
L_1008d9de4:;
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1640) = 0x101c3b228;  /* 0x1008d9e20 */
    uint64_t v8_9e50 = (0x8675791a & ~ 0x14772f8a) - (0x14772f8a & ~ 0x8675791a) | 0x1a7e2967 & ~ (0x8675791a & ~ 0x14772f8a) - (0x14772f8a & ~ 0x8675791a) ^ 0x1a7e2967;  /* 0x1008d9e50 */
    *(uint64_t *)(frame + 0x90) = ((v8_9e50 + 0xc9325542) & 0xf821d439 != 0x50faa1c8 ? 1 : 0);  /* 0x1008d9e7c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1630) = 0x101c3b238;  /* 0x1008d9e90 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1620) = 0x101a2a2e0;  /* 0x1008d9e94 */
    *(uint64_t *)(frame + 0x70) = 0x20fe9;  /* 0x1008d9ea4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1610) = 0x101a2a2e0;  /* 0x1008d9ea8 */
    *(uint64_t *)(frame + 0x60) = 0x20fea;  /* 0x1008d9eb0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1600) = 0x101c3b248;  /* 0x1008d9ec4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x15f0) = 0x101c3b258;  /* 0x1008d9ec8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x15e0) = 0x101c3b268;  /* 0x1008d9edc */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x15d0) = 0x101c3b278;  /* 0x1008d9ee0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x15c0) = 0x101a2a2e0;  /* 0x1008d9ee4 */
    *(uint64_t *)(frame + 0x10) = 0x20ff0;  /* 0x1008d9ef4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x15b0) = 0x101c3b288;  /* 0x1008d9ef8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x15a0) = 0x101c3b298;  /* 0x1008d9f0c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1590) = 0x101c3b2a8;  /* 0x1008d9f10 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1580) = 0x101c3b2b8;  /* 0x1008d9f24 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1570) = 0x101c3b2c8;  /* 0x1008d9f28 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1560) = 0x101c3b2d8;  /* 0x1008d9f3c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1550) = 0x101c3b2e8;  /* 0x1008d9f40 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1540) = 0x101c3b2f8;  /* 0x1008d9f54 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1530) = 0x101c3b308;  /* 0x1008d9f58 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1520) = 0x101c3b318;  /* 0x1008d9f6c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1510) = 0x101c3b328;  /* 0x1008d9f70 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1500) = 0x101c3b338;  /* 0x1008d9f7c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x14f0) = 0x101a2a2e0;  /* 0x1008d9f80 */
    *(uint64_t *)((sp - 0x1) + 0x161c) = 0x20fff;  /* 0x1008d9f88 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x14e0) = 0x101c3b348;  /* 0x1008d9f9c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x14d0) = 0x101c3b358;  /* 0x1008d9fa0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x14c0) = 0x101c3b368;  /* 0x1008d9fb4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x14b0) = 0x101c3b378;  /* 0x1008d9fb8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x14a0) = 0x101a2a2e0;  /* 0x1008d9fbc */
    *(uint64_t *)((sp - 0x1) + 0x15cc) = 0x21005;  /* 0x1008d9fc8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1490) = 0x101c3b388;  /* 0x1008d9fd4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1480) = 0x101c3b398;  /* 0x1008d9fe0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1470) = 0x101a2a2e0;  /* 0x1008d9fec */
    *(uint64_t *)((sp - 0x1) + 0x159c) = 0x21008;  /* 0x1008d9ffc */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1460) = 0x101c3b3a8;  /* 0x1008da008 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1450) = 0x101c3b3b8;  /* 0x1008da014 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1440) = 0x101c3b3c8;  /* 0x1008da020 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1430) = 0x101c3b3d8;  /* 0x1008da02c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1420) = 0x101a2a2e0;  /* 0x1008da030 */
    *(uint64_t *)((sp - 0x1) + 0x154c) = 0x2100e;  /* 0x1008da038 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1410) = 0x101c3b3e8;  /* 0x1008da044 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1400) = 0x101c3b3f8;  /* 0x1008da050 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x13f0) = 0x101c3b408;  /* 0x1008da05c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x13e0) = 0x101c3b418;  /* 0x1008da068 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x13d0) = 0x101c3b428;  /* 0x1008da074 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x13c0) = 0x101a2a2e0;  /* 0x1008da078 */
    *(uint64_t *)((sp - 0x1) + 0x14ec) = 0x21015;  /* 0x1008da080 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x13b0) = 0x101c3b438;  /* 0x1008da08c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x13a0) = 0x101c3b448;  /* 0x1008da098 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1390) = 0x101a2a2e0;  /* 0x1008da09c */
    *(uint64_t *)((sp - 0x1) + 0x14bc) = 0x21019;  /* 0x1008da0a4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1380) = 0x101c3b458;  /* 0x1008da0b0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1370) = 0x101c3b468;  /* 0x1008da0bc */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1360) = 0x101c3b478;  /* 0x1008da0c8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1350) = 0x101c3b488;  /* 0x1008da0d4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1340) = 0x101a2a2e0;  /* 0x1008da0d8 */
    *(uint64_t *)((sp - 0x1) + 0x146c) = 0x2101f;  /* 0x1008da0e0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1330) = 0x101c3b498;  /* 0x1008da0ec */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1320) = 0x101a2a2e0;  /* 0x1008da0f0 */
    *(uint64_t *)((sp - 0x1) + 0x144c) = 0x21022;  /* 0x1008da0f8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1310) = 0x101c3b4a8;  /* 0x1008da104 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1300) = 0x101c3b4b8;  /* 0x1008da110 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x12f0) = 0x101c3b4c8;  /* 0x1008da11c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x12e0) = 0x101c3b4d8;  /* 0x1008da128 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x12d0) = 0x101a2a2e0;  /* 0x1008da12c */
    *(uint64_t *)((sp - 0x1) + 0x13fc) = 0x21028;  /* 0x1008da134 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x12c0) = 0x101c3b4e8;  /* 0x1008da140 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x12b0) = 0x101c3b4f8;  /* 0x1008da14c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x12a0) = 0x101a2a2e0;  /* 0x1008da150 */
    *(uint64_t *)((sp - 0x1) + 0x13cc) = 0x2102c;  /* 0x1008da158 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1290) = 0x101c3b508;  /* 0x1008da164 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1280) = 0x101c3b518;  /* 0x1008da170 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1270) = 0x101a2a2e0;  /* 0x1008da174 */
    *(uint64_t *)((sp - 0x1) + 0x139c) = 0x2102f;  /* 0x1008da17c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1260) = 0x101a2a2e0;  /* 0x1008da180 */
    *(uint64_t *)((sp - 0x1) + 0x138c) = 0x21031;  /* 0x1008da188 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1250) = 0x101c3b528;  /* 0x1008da194 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1240) = 0x101c3b538;  /* 0x1008da1a0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1230) = 0x101a2a2e0;  /* 0x1008da1a4 */
    *(uint64_t *)((sp - 0x1) + 0x135c) = 0x21035;  /* 0x1008da1ac */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1220) = 0x101a2a2e0;  /* 0x1008da1b0 */
    *(uint64_t *)((sp - 0x1) + 0x134c) = 0x21036;  /* 0x1008da1b8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1210) = 0x101c3b548;  /* 0x1008da1c4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1200) = 0x101c3b558;  /* 0x1008da1d0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x11f0) = 0x101c3b568;  /* 0x1008da1dc */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x11e0) = 0x101c3b578;  /* 0x1008da1e8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x11d0) = 0x101c3b588;  /* 0x1008da1f4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x11c0) = 0x101a2a2e0;  /* 0x1008da1f8 */
    *(uint64_t *)((sp - 0x1) + 0x12ec) = 0x2103d;  /* 0x1008da200 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x11b0) = 0x101c3b598;  /* 0x1008da20c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x11a0) = 0x101c3b5a8;  /* 0x1008da218 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1190) = 0x101c3b5b8;  /* 0x1008da224 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1180) = 0x101c3b5c8;  /* 0x1008da230 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1170) = 0x101a2a2e0;  /* 0x1008da234 */
    *(uint64_t *)((sp - 0x1) + 0x129c) = 0x21043;  /* 0x1008da23c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1160) = 0x101c3b5d8;  /* 0x1008da248 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1150) = 0x101c3b5e8;  /* 0x1008da254 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1140) = 0x101c3b5f8;  /* 0x1008da260 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1130) = 0x101c3b608;  /* 0x1008da26c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1120) = 0x101a2a2e0;  /* 0x1008da270 */
    *(uint64_t *)((sp - 0x1) + 0x124c) = 0x21049;  /* 0x1008da278 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1110) = 0x101c3b618;  /* 0x1008da284 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1100) = 0x101c3b628;  /* 0x1008da290 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x10f0) = 0x101a2a2e0;  /* 0x1008da294 */
    *(uint64_t *)((sp - 0x1) + 0x121c) = 0x2104c;  /* 0x1008da29c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x10e0) = 0x101a2a2e0;  /* 0x1008da2a0 */
    *(uint64_t *)((sp - 0x1) + 0x120c) = 0x2104e;  /* 0x1008da2a8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x10d0) = 0x101c3b638;  /* 0x1008da2b4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x10c0) = 0x101c3b648;  /* 0x1008da2c0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x10b0) = 0x101c3b658;  /* 0x1008da2cc */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x10a0) = 0x101c3b668;  /* 0x1008da2d8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1090) = 0x101a2a2e0;  /* 0x1008da2dc */
    *(uint64_t *)((sp - 0x1) + 0x11bc) = 0x21054;  /* 0x1008da2e4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1080) = 0x101c3b678;  /* 0x1008da2f0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1070) = 0x101c3b688;  /* 0x1008da2fc */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1060) = 0x101c3b698;  /* 0x1008da308 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1050) = 0x101c3b6a8;  /* 0x1008da314 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1040) = 0x101c3b6b8;  /* 0x1008da320 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1030) = 0x101c3b6c8;  /* 0x1008da32c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1020) = 0x101c3b6d8;  /* 0x1008da338 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1010) = 0x101a2a2e0;  /* 0x1008da33c */
    *(uint64_t *)((sp - 0x1) + 0x113c) = 0x2105d;  /* 0x1008da344 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1000) = 0x101a2a2e0;  /* 0x1008da348 */
    *(uint64_t *)((sp - 0x1) + 0x112c) = 0x2105f;  /* 0x1008da350 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xff0) = 0x101c3b6e8;  /* 0x1008da35c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xfe0) = 0x101c3b6f8;  /* 0x1008da368 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xfd0) = 0x101a2a2e0;  /* 0x1008da36c */
    *(uint64_t *)((sp - 0x1) + 0x10fc) = 0x21063;  /* 0x1008da374 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xfc0) = 0x101a2a2e0;  /* 0x1008da378 */
    *(uint64_t *)((sp - 0x1) + 0x10ec) = 0x21064;  /* 0x1008da380 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xfb0) = 0x101c3b708;  /* 0x1008da38c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xfa0) = 0x101c3b718;  /* 0x1008da398 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xf90) = 0x101a2a2e0;  /* 0x1008da39c */
    *(uint64_t *)((sp - 0x1) + 0x10bc) = 0x21068;  /* 0x1008da3a4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xf80) = 0x101c3b728;  /* 0x1008da3b0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xf70) = 0x101c3b738;  /* 0x1008da3bc */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xf60) = 0x101a2a2e0;  /* 0x1008da3c0 */
    *(uint64_t *)((sp - 0x1) + 0x108c) = 0x2106c;  /* 0x1008da3c8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xf50) = 0x101c3b748;  /* 0x1008da3d4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xf40) = 0x101c3b758;  /* 0x1008da3e0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xf30) = 0x101c3b768;  /* 0x1008da3ec */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xf20) = 0x101c3b778;  /* 0x1008da3f8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xf10) = 0x101c3b788;  /* 0x1008da404 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xf00) = 0x101a2a2e0;  /* 0x1008da408 */
    *(uint64_t *)((sp - 0x1) + 0x102c) = 0x21073;  /* 0x1008da410 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xef0) = 0x101c3b798;  /* 0x1008da41c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xee0) = 0x101c3b7a8;  /* 0x1008da428 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xed0) = 0x101a2a2e0;  /* 0x1008da42c */
    *(uint64_t *)((sp - 0x1) + 0xffc) = 0x21077;  /* 0x1008da434 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xec0) = 0x101a2a2e0;  /* 0x1008da438 */
    *(uint64_t *)((sp - 0x1) + 0xfec) = 0x21079;  /* 0x1008da440 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xeb0) = 0x101a2a2e0;  /* 0x1008da444 */
    *(uint64_t *)((sp - 0x1) + 0xfdc) = 0x2107a;  /* 0x1008da44c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xea0) = 0x101c3b7b8;  /* 0x1008da458 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xe90) = 0x101c3b7c8;  /* 0x1008da464 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xe80) = 0x101c3b7d8;  /* 0x1008da470 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xe70) = 0x101c3b7e8;  /* 0x1008da47c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xe60) = 0x101a2a2e0;  /* 0x1008da480 */
    *(uint64_t *)((sp - 0x1) + 0xf8c) = 0x21080;  /* 0x1008da488 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xe50) = 0x101c3b7f8;  /* 0x1008da494 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xe40) = 0x101c3b808;  /* 0x1008da4a0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xe30) = 0x101a2a2e0;  /* 0x1008da4a4 */
    *(uint64_t *)((sp - 0x1) + 0xf5c) = 0x21084;  /* 0x1008da4ac */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xe20) = 0x101c3b818;  /* 0x1008da4b8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xe10) = 0x101c3b828;  /* 0x1008da4c4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xe00) = 0x101a2a2e0;  /* 0x1008da4c8 */
    *(uint64_t *)((sp - 0x1) + 0xf2c) = 0x21088;  /* 0x1008da4d0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xdf0) = 0x101c3b838;  /* 0x1008da4dc */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xde0) = 0x101c3b848;  /* 0x1008da4e8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xdd0) = 0x101c3b858;  /* 0x1008da4f4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xdc0) = 0x101c3b868;  /* 0x1008da500 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xdb0) = 0x101a2a2e0;  /* 0x1008da504 */
    *(uint64_t *)((sp - 0x1) + 0xedc) = 0x2108e;  /* 0x1008da50c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xda0) = 0x101c3b878;  /* 0x1008da518 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xd90) = 0x101c3b888;  /* 0x1008da524 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xd80) = 0x101a2a2e0;  /* 0x1008da528 */
    *(uint64_t *)((sp - 0x1) + 0xeac) = 0x21091;  /* 0x1008da530 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xd70) = 0x101a2a2e0;  /* 0x1008da534 */
    *(uint64_t *)((sp - 0x1) + 0xe9c) = 0x21092;  /* 0x1008da53c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xd60) = 0x101a2a2e0;  /* 0x1008da540 */
    *(uint64_t *)((sp - 0x1) + 0xe8c) = 0x21093;  /* 0x1008da548 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xd50) = 0x101c3b898;  /* 0x1008da554 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xd40) = 0x101c3b8a8;  /* 0x1008da560 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xd30) = 0x101a2a2e0;  /* 0x1008da564 */
    *(uint64_t *)((sp - 0x1) + 0xe5c) = 0x21096;  /* 0x1008da56c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xd20) = 0x101c3b8b8;  /* 0x1008da578 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xd10) = 0x101c3b8c8;  /* 0x1008da584 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xd00) = 0x101a2a2e0;  /* 0x1008da588 */
    *(uint64_t *)((sp - 0x1) + 0xe2c) = 0x21099;  /* 0x1008da590 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xcf0) = 0x101c3b8d8;  /* 0x1008da59c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xce0) = 0x101c3b8e8;  /* 0x1008da5a8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xcd0) = 0x101a2a2e0;  /* 0x1008da5ac */
    *(uint64_t *)((sp - 0x1) + 0xdfc) = 0x2109c;  /* 0x1008da5b4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xcc0) = 0x101c3b8f8;  /* 0x1008da5c0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xcb0) = 0x101c3b908;  /* 0x1008da5cc */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xca0) = 0x101a2a2e0;  /* 0x1008da5d0 */
    *(uint64_t *)((sp - 0x1) + 0xdcc) = 0x2109f;  /* 0x1008da5d8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xc90) = 0x101c3b918;  /* 0x1008da5e4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xc80) = 0x101c3b928;  /* 0x1008da5f0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xc70) = 0x101a2a2e0;  /* 0x1008da5f4 */
    *(uint64_t *)((sp - 0x1) + 0xd9c) = 0x210a3;  /* 0x1008da5fc */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xc60) = 0x101c3b938;  /* 0x1008da608 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xc50) = 0x101c3b948;  /* 0x1008da614 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xc40) = 0x101a2a2e0;  /* 0x1008da618 */
    *(uint64_t *)((sp - 0x1) + 0xd6c) = 0x2111d;  /* 0x1008da620 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xc30) = 0x101a2a2e0;  /* 0x1008da624 */
    *(uint64_t *)((sp - 0x1) + 0xd5c) = 0x210a7;  /* 0x1008da62c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xc20) = 0x101c3b958;  /* 0x1008da638 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xc10) = 0x101c3b968;  /* 0x1008da644 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xc00) = 0x101a2a2e0;  /* 0x1008da648 */
    *(uint64_t *)((sp - 0x1) + 0xd2c) = 0x2111a;  /* 0x1008da650 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xbf0) = 0x101a2a2e0;  /* 0x1008da654 */
    *(uint64_t *)((sp - 0x1) + 0xd1c) = 0x210ab;  /* 0x1008da65c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xbe0) = 0x101c3b978;  /* 0x1008da668 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xbd0) = 0x101c3b988;  /* 0x1008da674 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xbc0) = 0x101a2a2e0;  /* 0x1008da678 */
    *(uint64_t *)((sp - 0x1) + 0xcec) = 0x21117;  /* 0x1008da680 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xbb0) = 0x101a2a2e0;  /* 0x1008da684 */
    *(uint64_t *)((sp - 0x1) + 0xcdc) = 0x210af;  /* 0x1008da68c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xba0) = 0x101a2a2e0;  /* 0x1008da690 */
    *(uint64_t *)((sp - 0x1) + 0xccc) = 0x21114;  /* 0x1008da698 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xb90) = 0x101a2a2e0;  /* 0x1008da69c */
    *(uint64_t *)((sp - 0x1) + 0xcbc) = 0x210b1;  /* 0x1008da6a4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xb80) = 0x101c3b998;  /* 0x1008da6b0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xb70) = 0x101c3b9a8;  /* 0x1008da6bc */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xb60) = 0x101a2a2e0;  /* 0x1008da6c0 */
    *(uint64_t *)((sp - 0x1) + 0xc8c) = 0x21111;  /* 0x1008da6c8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xb50) = 0x101a2a2e0;  /* 0x1008da6cc */
    *(uint64_t *)((sp - 0x1) + 0xc7c) = 0x210b5;  /* 0x1008da6d4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xb40) = 0x101c3b9b8;  /* 0x1008da6e0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xb30) = 0x101c3b9c8;  /* 0x1008da6ec */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xb20) = 0x101a2a2e0;  /* 0x1008da6f0 */
    *(uint64_t *)((sp - 0x1) + 0xc4c) = 0x21110;  /* 0x1008da6f8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xb10) = 0x101a2a2e0;  /* 0x1008da6fc */
    *(uint64_t *)((sp - 0x1) + 0xc3c) = 0x210b9;  /* 0x1008da704 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xb00) = 0x101c3b9d8;  /* 0x1008da710 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xaf0) = 0x101c3b9e8;  /* 0x1008da71c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xae0) = 0x101a2a2e0;  /* 0x1008da720 */
    *(uint64_t *)((sp - 0x1) + 0xc0c) = 0x2110f;  /* 0x1008da728 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xad0) = 0x101a2a2e0;  /* 0x1008da72c */
    *(uint64_t *)((sp - 0x1) + 0xbfc) = 0x210bd;  /* 0x1008da734 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xac0) = 0x101c3b9f8;  /* 0x1008da740 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xab0) = 0x101c3ba08;  /* 0x1008da74c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xaa0) = 0x101a2a2e0;  /* 0x1008da750 */
    *(uint64_t *)((sp - 0x1) + 0xbcc) = 0x2110c;  /* 0x1008da758 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xa90) = 0x101a2a2e0;  /* 0x1008da75c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x8b0) = 0x101a2a2e0;  /* 0x1008da760 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x870) = 0x101a2a2e0;  /* 0x1008da764 */
    *(uint64_t *)((sp - 0x1) + 0x9dc) = 0x210df;  /* 0x1008da76c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x880) = 0x101a2a2e0;  /* 0x1008da770 */
    *(uint64_t *)((sp - 0x1) + 0x9ac) = 0x210fb;  /* 0x1008da77c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x8a0) = 0x101c3baf8;  /* 0x1008da788 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x890) = 0x101c3bb08;  /* 0x1008da794 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x8f0) = 0x101a2a2e0;  /* 0x1008da798 */
    *(uint64_t *)((sp - 0x1) + 0xa1c) = 0x210db;  /* 0x1008da7a0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x8c0) = 0x101a2a2e0;  /* 0x1008da7a4 */
    *(uint64_t *)((sp - 0x1) + 0x9ec) = 0x210fe;  /* 0x1008da7ac */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x8e0) = 0x101c3bad8;  /* 0x1008da7b8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x8d0) = 0x101c3bae8;  /* 0x1008da7c4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x930) = 0x101a2a2e0;  /* 0x1008da7c8 */
    *(uint64_t *)((sp - 0x1) + 0xa5c) = 0x210d7;  /* 0x1008da7d0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x900) = 0x101a2a2e0;  /* 0x1008da7d4 */
    *(uint64_t *)((sp - 0x1) + 0xa2c) = 0x210ff;  /* 0x1008da7dc */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x920) = 0x101c3bab8;  /* 0x1008da7e8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x910) = 0x101c3bac8;  /* 0x1008da7f4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x970) = 0x101a2a2e0;  /* 0x1008da7f8 */
    *(uint64_t *)((sp - 0x1) + 0xa9c) = 0x210d3;  /* 0x1008da800 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x940) = 0x101a2a2e0;  /* 0x1008da804 */
    *(uint64_t *)((sp - 0x1) + 0xa6c) = 0x21100;  /* 0x1008da80c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x960) = 0x101c3ba98;  /* 0x1008da818 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x950) = 0x101c3baa8;  /* 0x1008da824 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x990) = 0x101a2a2e0;  /* 0x1008da828 */
    *(uint64_t *)((sp - 0x1) + 0xabc) = 0x210d1;  /* 0x1008da830 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x980) = 0x101a2a2e0;  /* 0x1008da834 */
    *(uint64_t *)((sp - 0x1) + 0xaac) = 0x21103;  /* 0x1008da83c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x9d0) = 0x101a2a2e0;  /* 0x1008da840 */
    *(uint64_t *)((sp - 0x1) + 0xafc) = 0x210cd;  /* 0x1008da848 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x9a0) = 0x101a2a2e0;  /* 0x1008da84c */
    *(uint64_t *)((sp - 0x1) + 0xacc) = 0x21106;  /* 0x1008da854 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x9c0) = 0x101c3ba78;  /* 0x1008da860 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x9b0) = 0x101c3ba88;  /* 0x1008da86c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xa10) = 0x101a2a2e0;  /* 0x1008da870 */
    *(uint64_t *)((sp - 0x1) + 0xb3c) = 0x210c9;  /* 0x1008da878 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x9e0) = 0x101a2a2e0;  /* 0x1008da87c */
    *(uint64_t *)((sp - 0x1) + 0xb0c) = 0x21107;  /* 0x1008da884 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xa50) = 0x101a2a2e0;  /* 0x1008da8a0 */
    *(uint64_t *)((sp - 0x1) + 0xb7c) = 0x210c5;  /* 0x1008da8a8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xa20) = 0x101a2a2e0;  /* 0x1008da8ac */
    *(uint64_t *)((sp - 0x1) + 0xb4c) = 0x21108;  /* 0x1008da8b4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xa60) = 0x101a2a2e0;  /* 0x1008da8dc */
    *(uint64_t *)((sp - 0x1) + 0xb8c) = 0x2110b;  /* 0x1008da8e4 */
    *(uint64_t *)((sp - 0x1) + 0xbbc) = 0x210c1;  /* 0x1008da8e8 */
    *(uint64_t *)((sp - 0x1) + 0x99c) = 0x210e3;  /* 0x1008da900 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x840) = 0x101a2a2e0;  /* 0x1008da91c */
    *(uint64_t *)((sp - 0x1) + 0x96c) = 0x210f8;  /* 0x1008da924 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x830) = 0x101a2a2e0;  /* 0x1008da928 */
    *(uint64_t *)((sp - 0x1) + 0x95c) = 0x210e7;  /* 0x1008da930 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x800) = 0x101a2a2e0;  /* 0x1008da94c */
    *(uint64_t *)((sp - 0x1) + 0x92c) = 0x210f5;  /* 0x1008da954 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x7f0) = 0x101a2a2e0;  /* 0x1008da958 */
    *(uint64_t *)((sp - 0x1) + 0x91c) = 0x210eb;  /* 0x1008da960 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x7e0) = 0x101a2a2e0;  /* 0x1008da964 */
    *(uint64_t *)((sp - 0x1) + 0x90c) = 0x210f4;  /* 0x1008da96c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x7d0) = 0x101a2a2e0;  /* 0x1008da970 */
    *(uint64_t *)((sp - 0x1) + 0x8fc) = 0x210ed;  /* 0x1008da978 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x7c0) = 0x101a2a2e0;  /* 0x1008da97c */
    *(uint64_t *)((sp - 0x1) + 0x8ec) = 0x210f1;  /* 0x1008da980 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x7b0) = 0x101a2a2e0;  /* 0x1008da984 */
    *(uint64_t *)((sp - 0x1) + 0x8dc) = 0x210ef;  /* 0x1008da98c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x7a0) = 0x101a2a2e0;  /* 0x1008da990 */
    *(uint64_t *)((sp - 0x1) + 0x8cc) = 0x210f0;  /* 0x1008da998 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x790) = 0x101a2a2e0;  /* 0x1008da99c */
    *(uint64_t *)((sp - 0x1) + 0x8bc) = 0x210f1;  /* 0x1008da9a8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x780) = 0x101c3bb58;  /* 0x1008da9ac */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x770) = 0x101c3bb68;  /* 0x1008da9b8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x760) = 0x101a2a2e0;  /* 0x1008da9bc */
    *(uint64_t *)((sp - 0x1) + 0x88c) = 0x210f4;  /* 0x1008da9c0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x750) = 0x101a2a2e0;  /* 0x1008da9c4 */
    *(uint64_t *)((sp - 0x1) + 0x87c) = 0x210f5;  /* 0x1008da9c8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x720) = 0x101a2a2e0;  /* 0x1008da9e4 */
    *(uint64_t *)((sp - 0x1) + 0x84c) = 0x210f8;  /* 0x1008da9f0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x6f0) = 0x101a2a2e0;  /* 0x1008daa04 */
    *(uint64_t *)((sp - 0x1) + 0x81c) = 0x210fb;  /* 0x1008daa08 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x6e0) = 0x101c3bbb8;  /* 0x1008daa14 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x6d0) = 0x101c3bbc8;  /* 0x1008daa20 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x6c0) = 0x101a2a2e0;  /* 0x1008daa24 */
    *(uint64_t *)((sp - 0x1) + 0x7ec) = 0x210fe;  /* 0x1008daa28 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x6b0) = 0x101a2a2e0;  /* 0x1008daa2c */
    *(uint64_t *)((sp - 0x1) + 0x7dc) = 0x210ff;  /* 0x1008daa30 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x6a0) = 0x101a2a2e0;  /* 0x1008daa34 */
    *(uint64_t *)((sp - 0x1) + 0x7cc) = 0x21100;  /* 0x1008daa38 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x690) = 0x101c3bbd8;  /* 0x1008daa44 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x680) = 0x101c3bbe8;  /* 0x1008daa50 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x670) = 0x101a2a2e0;  /* 0x1008daa54 */
    *(uint64_t *)((sp - 0x1) + 0x79c) = 0x21103;  /* 0x1008daa58 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x660) = 0x101c3bbf8;  /* 0x1008daa64 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x650) = 0x101c3bc08;  /* 0x1008daa70 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x640) = 0x101a2a2e0;  /* 0x1008daa74 */
    *(uint64_t *)((sp - 0x1) + 0x76c) = 0x21106;  /* 0x1008daa78 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x630) = 0x101a2a2e0;  /* 0x1008daa7c */
    *(uint64_t *)((sp - 0x1) + 0x75c) = 0x21107;  /* 0x1008daa80 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x620) = 0x101a2a2e0;  /* 0x1008daa84 */
    *(uint64_t *)((sp - 0x1) + 0x74c) = 0x21108;  /* 0x1008daa88 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x610) = 0x101c3bc18;  /* 0x1008daa94 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x600) = 0x101c3bc28;  /* 0x1008daaa0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x5f0) = 0x101a2a2e0;  /* 0x1008daaa4 */
    *(uint64_t *)((sp - 0x1) + 0x71c) = 0x2110b;  /* 0x1008daaa8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x5e0) = 0x101a2a2e0;  /* 0x1008daaac */
    *(uint64_t *)((sp - 0x1) + 0x70c) = 0x2110c;  /* 0x1008daab0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x5d0) = 0x101c3bc38;  /* 0x1008daabc */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x5c0) = 0x101c3bc48;  /* 0x1008daac8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x5b0) = 0x101a2a2e0;  /* 0x1008daacc */
    *(uint64_t *)((sp - 0x1) + 0x6dc) = 0x2110f;  /* 0x1008daad0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x5a0) = 0x101a2a2e0;  /* 0x1008daad4 */
    *(uint64_t *)((sp - 0x1) + 0x6cc) = 0x21110;  /* 0x1008daad8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x590) = 0x101a2a2e0;  /* 0x1008daadc */
    *(uint64_t *)((sp - 0x1) + 0x6bc) = 0x21111;  /* 0x1008daae0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x580) = 0x101c3bc58;  /* 0x1008daaec */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x570) = 0x101c3bc68;  /* 0x1008daaf8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x560) = 0x101a2a2e0;  /* 0x1008daafc */
    *(uint64_t *)((sp - 0x1) + 0x68c) = 0x21114;  /* 0x1008dab00 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x550) = 0x101c3bc78;  /* 0x1008dab0c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x540) = 0x101c3bc88;  /* 0x1008dab18 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x530) = 0x101a2a2e0;  /* 0x1008dab1c */
    *(uint64_t *)((sp - 0x1) + 0x65c) = 0x21117;  /* 0x1008dab28 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x520) = 0x101c3bc98;  /* 0x1008dab2c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x510) = 0x101c3bca8;  /* 0x1008dab38 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x500) = 0x101a2a2e0;  /* 0x1008dab3c */
    *(uint64_t *)((sp - 0x1) + 0x62c) = 0x2111a;  /* 0x1008dab40 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x4f0) = 0x101c3bcb8;  /* 0x1008dab4c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x4e0) = 0x101c3bcc8;  /* 0x1008dab58 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x4d0) = 0x101a2a2e0;  /* 0x1008dab5c */
    *(uint64_t *)((sp - 0x1) + 0x5fc) = 0x2111d;  /* 0x1008dab60 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x4c0) = 0x101c3bcd8;  /* 0x1008dab6c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x4b0) = 0x101c3bce8;  /* 0x1008dab78 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x4a0) = 0x101a2a2e0;  /* 0x1008dab7c */
    *(uint64_t *)((sp - 0x1) + 0x5cc) = 0x20fe7;  /* 0x1008dab84 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x490) = 0x101a2a2e0;  /* 0x1008dab88 */
    *(uint64_t *)((sp - 0x1) + 0x5bc) = 0x20feb;  /* 0x1008dab90 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x480) = 0x101a2a2e0;  /* 0x1008dab94 */
    *(uint64_t *)((sp - 0x1) + 0x5ac) = 0x20fee;  /* 0x1008dab9c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x470) = 0x101a2a2e0;  /* 0x1008daba0 */
    *(uint64_t *)((sp - 0x1) + 0x59c) = 0x20ff1;  /* 0x1008daba8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x460) = 0x101a2a2e0;  /* 0x1008dabac */
    *(uint64_t *)((sp - 0x1) + 0x58c) = 0x20ff4;  /* 0x1008dabb4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x450) = 0x101a2a2e0;  /* 0x1008dabb8 */
    *(uint64_t *)((sp - 0x1) + 0x57c) = 0x20ff7;  /* 0x1008dabc0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x440) = 0x101a2a2e0;  /* 0x1008dabc4 */
    *(uint64_t *)((sp - 0x1) + 0x56c) = 0x20ffa;  /* 0x1008dabcc */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x430) = 0x101a2a2e0;  /* 0x1008dabd0 */
    *(uint64_t *)((sp - 0x1) + 0x55c) = 0x20ffd;  /* 0x1008dabd8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x420) = 0x101a2a2e0;  /* 0x1008dabdc */
    *(uint64_t *)((sp - 0x1) + 0x54c) = 0x21000;  /* 0x1008dabe4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x410) = 0x101a2a2e0;  /* 0x1008dabe8 */
    *(uint64_t *)((sp - 0x1) + 0x53c) = 0x21003;  /* 0x1008dabf0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x400) = 0x101a2a2e0;  /* 0x1008dabf4 */
    *(uint64_t *)((sp - 0x1) + 0x52c) = 0x21006;  /* 0x1008dabfc */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x3f0) = 0x101a2a2e0;  /* 0x1008dac00 */
    *(uint64_t *)((sp - 0x1) + 0x51c) = 0x21009;  /* 0x1008dac08 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x3e0) = 0x101a2a2e0;  /* 0x1008dac0c */
    *(uint64_t *)((sp - 0x1) + 0x50c) = 0x2100c;  /* 0x1008dac14 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x3d0) = 0x101a2a2e0;  /* 0x1008dac18 */
    *(uint64_t *)((sp - 0x1) + 0x4fc) = 0x2100f;  /* 0x1008dac20 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x3c0) = 0x101a2a2e0;  /* 0x1008dac24 */
    *(uint64_t *)((sp - 0x1) + 0x4ec) = 0x21012;  /* 0x1008dac2c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x3b0) = 0x101a2a2e0;  /* 0x1008dac30 */
    *(uint64_t *)((sp - 0x1) + 0x4dc) = 0x21017;  /* 0x1008dac38 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x3a0) = 0x101a2a2e0;  /* 0x1008dac3c */
    *(uint64_t *)((sp - 0x1) + 0x4cc) = 0x2101a;  /* 0x1008dac44 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x390) = 0x101a2a2e0;  /* 0x1008dac48 */
    *(uint64_t *)((sp - 0x1) + 0x4bc) = 0x2101d;  /* 0x1008dac50 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x380) = 0x101a2a2e0;  /* 0x1008dac54 */
    *(uint64_t *)((sp - 0x1) + 0x4ac) = 0x21023;  /* 0x1008dac5c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x370) = 0x101a2a2e0;  /* 0x1008dac60 */
    *(uint64_t *)((sp - 0x1) + 0x49c) = 0x21026;  /* 0x1008dac68 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x360) = 0x101a2a2e0;  /* 0x1008dac6c */
    *(uint64_t *)((sp - 0x1) + 0x48c) = 0x2102a;  /* 0x1008dac74 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x350) = 0x101a2a2e0;  /* 0x1008dac78 */
    *(uint64_t *)((sp - 0x1) + 0x47c) = 0x2102d;  /* 0x1008dac80 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x340) = 0x101a2a2e0;  /* 0x1008dac84 */
    *(uint64_t *)((sp - 0x1) + 0x46c) = 0x21032;  /* 0x1008dac8c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x330) = 0x101a2a2e0;  /* 0x1008dac90 */
    *(uint64_t *)((sp - 0x1) + 0x45c) = 0x21037;  /* 0x1008dac98 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x320) = 0x101a2a2e0;  /* 0x1008dac9c */
    *(uint64_t *)((sp - 0x1) + 0x44c) = 0x2103a;  /* 0x1008daca4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x310) = 0x101a2a2e0;  /* 0x1008daca8 */
    *(uint64_t *)((sp - 0x1) + 0x43c) = 0x2103e;  /* 0x1008dacb0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x300) = 0x101a2a2e0;  /* 0x1008dacb4 */
    *(uint64_t *)((sp - 0x1) + 0x42c) = 0x21041;  /* 0x1008dacbc */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x2f0) = 0x101a2a2e0;  /* 0x1008dacc0 */
    *(uint64_t *)((sp - 0x1) + 0x41c) = 0x21044;  /* 0x1008dacc8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x2e0) = 0x101a2a2e0;  /* 0x1008daccc */
    *(uint64_t *)((sp - 0x1) + 0x40c) = 0x21047;  /* 0x1008dacd4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x2d0) = 0x101a2a2e0;  /* 0x1008dacd8 */
    *(uint64_t *)((sp - 0x1) + 0x3fc) = 0x2104a;  /* 0x1008dace0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x2c0) = 0x101a2a2e0;  /* 0x1008dace4 */
    *(uint64_t *)((sp - 0x1) + 0x3ec) = 0x2104f;  /* 0x1008dacec */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x2b0) = 0x101a2a2e0;  /* 0x1008dacf0 */
    *(uint64_t *)((sp - 0x1) + 0x3dc) = 0x21052;  /* 0x1008dacf8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x2a0) = 0x101a2a2e0;  /* 0x1008dacfc */
    *(uint64_t *)((sp - 0x1) + 0x3cc) = 0x21055;  /* 0x1008dad04 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x290) = 0x101a2a2e0;  /* 0x1008dad08 */
    *(uint64_t *)((sp - 0x1) + 0x3bc) = 0x21058;  /* 0x1008dad10 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x280) = 0x101a2a2e0;  /* 0x1008dad14 */
    *(uint64_t *)((sp - 0x1) + 0x3ac) = 0x2105b;  /* 0x1008dad1c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x270) = 0x101a2a2e0;  /* 0x1008dad20 */
    *(uint64_t *)((sp - 0x1) + 0x39c) = 0x21060;  /* 0x1008dad28 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x260) = 0x101a2a2e0;  /* 0x1008dad2c */
    *(uint64_t *)((sp - 0x1) + 0x38c) = 0x21065;  /* 0x1008dad34 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x250) = 0x101a2a2e0;  /* 0x1008dad38 */
    *(uint64_t *)((sp - 0x1) + 0x37c) = 0x21069;  /* 0x1008dad40 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x240) = 0x101a2a2e0;  /* 0x1008dad44 */
    *(uint64_t *)((sp - 0x1) + 0x36c) = 0x2106e;  /* 0x1008dad4c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x230) = 0x101a2a2e0;  /* 0x1008dad50 */
    *(uint64_t *)((sp - 0x1) + 0x35c) = 0x21071;  /* 0x1008dad58 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x220) = 0x101a2a2e0;  /* 0x1008dad5c */
    *(uint64_t *)((sp - 0x1) + 0x34c) = 0x21075;  /* 0x1008dad64 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x210) = 0x101a2a2e0;  /* 0x1008dad68 */
    *(uint64_t *)((sp - 0x1) + 0x33c) = 0x2107b;  /* 0x1008dad70 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x200) = 0x101a2a2e0;  /* 0x1008dad74 */
    *(uint64_t *)((sp - 0x1) + 0x32c) = 0x2107e;  /* 0x1008dad7c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1f0) = 0x101a2a2e0;  /* 0x1008dad80 */
    *(uint64_t *)((sp - 0x1) + 0x31c) = 0x21081;  /* 0x1008dad88 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1e0) = 0x101a2a2e0;  /* 0x1008dad8c */
    *(uint64_t *)((sp - 0x1) + 0x30c) = 0x21085;  /* 0x1008dad94 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1d0) = 0x101a2a2e0;  /* 0x1008dad98 */
    *(uint64_t *)((sp - 0x1) + 0x2fc) = 0x21089;  /* 0x1008dada0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1c0) = 0x101a2a2e0;  /* 0x1008dada4 */
    *(uint64_t *)((sp - 0x1) + 0x2ec) = 0x2108c;  /* 0x1008dadac */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1b0) = 0x101a2a2e0;  /* 0x1008dadb0 */
    *(uint64_t *)((sp - 0x1) + 0x2dc) = 0x2108f;  /* 0x1008dadb8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x1a0) = 0x101a2a2e0;  /* 0x1008dadbc */
    *(uint64_t *)((sp - 0x1) + 0x2cc) = 0x21094;  /* 0x1008dadc4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x190) = 0x101a2a2e0;  /* 0x1008dadc8 */
    *(uint64_t *)((sp - 0x1) + 0x2bc) = 0x21097;  /* 0x1008dadd0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x180) = 0x101a2a2e0;  /* 0x1008dadd4 */
    *(uint64_t *)((sp - 0x1) + 0x2ac) = 0x2109a;  /* 0x1008daddc */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x170) = 0x101a2a2e0;  /* 0x1008dade0 */
    *(uint64_t *)((sp - 0x1) + 0x29c) = 0x2109d;  /* 0x1008dade8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x160) = 0x101a2a2e0;  /* 0x1008dadec */
    *(uint64_t *)((sp - 0x1) + 0x28c) = 0x210a0;  /* 0x1008dadf4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x150) = 0x101a2a2e0;  /* 0x1008dadf8 */
    *(uint64_t *)((sp - 0x1) + 0x27c) = 0x210a4;  /* 0x1008dae00 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x140) = 0x101a2a2e0;  /* 0x1008dae04 */
    *(uint64_t *)((sp - 0x1) + 0x26c) = 0x210a8;  /* 0x1008dae0c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x130) = 0x101a2a2e0;  /* 0x1008dae10 */
    *(uint64_t *)((sp - 0x1) + 0x25c) = 0x210ac;  /* 0x1008dae18 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x120) = 0x101a2a2e0;  /* 0x1008dae1c */
    *(uint64_t *)((sp - 0x1) + 0x24c) = 0x210b2;  /* 0x1008dae24 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x110) = 0x101a2a2e0;  /* 0x1008dae28 */
    *(uint64_t *)((sp - 0x1) + 0x23c) = 0x210b6;  /* 0x1008dae30 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x100) = 0x101a2a2e0;  /* 0x1008dae34 */
    *(uint64_t *)((sp - 0x1) + 0x22c) = 0x210ba;  /* 0x1008dae3c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xf0) = 0x101a2a2e0;  /* 0x1008dae40 */
    *(uint64_t *)((sp - 0x1) + 0x21c) = 0x210be;  /* 0x1008dae48 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xe0) = 0x101a2a2e0;  /* 0x1008dae4c */
    *(uint64_t *)((sp - 0x1) + 0x20c) = 0x210c2;  /* 0x1008dae54 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xd0) = 0x101a2a2e0;  /* 0x1008dae58 */
    *(uint64_t *)((sp - 0x1) + 0x1fc) = 0x210c6;  /* 0x1008dae60 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xc0) = 0x101a2a2e0;  /* 0x1008dae64 */
    *(uint64_t *)((sp - 0x1) + 0x1ec) = 0x210ca;  /* 0x1008dae6c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xb0) = 0x101a2a2e0;  /* 0x1008dae70 */
    *(uint64_t *)((sp - 0x1) + 0x1dc) = 0x210ce;  /* 0x1008dae78 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0xa0) = 0x101a2a2e0;  /* 0x1008dae7c */
    *(uint64_t *)((sp - 0x1) + 0x1cc) = 0x210d4;  /* 0x1008dae84 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x90) = 0x101a2a2e0;  /* 0x1008dae88 */
    *(uint64_t *)((sp - 0x1) + 0x1bc) = 0x210d8;  /* 0x1008dae90 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x80) = 0x101a2a2e0;  /* 0x1008dae94 */
    *(uint64_t *)((sp - 0x1) + 0x1ac) = 0x210dc;  /* 0x1008dae9c */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x70) = 0x101a2a2e0;  /* 0x1008daea0 */
    *(uint64_t *)((sp - 0x1) + 0x19c) = 0x210e0;  /* 0x1008daea8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x60) = 0x101a2a2e0;  /* 0x1008daeac */
    *(uint64_t *)((sp - 0x1) + 0x18c) = 0x210e4;  /* 0x1008daeb4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x50) = 0x101a2a2e0;  /* 0x1008daeb8 */
    *(uint64_t *)((sp - 0x1) + 0x17c) = 0x210e8;  /* 0x1008daec0 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x40) = 0x101a2a2e0;  /* 0x1008daec4 */
    *(uint64_t *)((sp - 0x1) + 0x16c) = 0x210f2;  /* 0x1008daecc */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x30) = 0x101a2a2e0;  /* 0x1008daed0 */
    *(uint64_t *)((sp - 0x1) + 0x15c) = 0x210f6;  /* 0x1008daed8 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x20) = 0x101a2a2e0;  /* 0x1008daedc */
    *(uint64_t *)((sp - 0x1) + 0x14c) = 0x210f9;  /* 0x1008daee4 */
    *(uint64_t *)((sp - 0x1) + 0x130 + 0x10) = 0x101a2a2e0;  /* 0x1008daee8 */
    *(uint64_t *)((sp - 0x1) + 0x13c) = 0x210fc;  /* 0x1008daef0 */
    *(uint64_t *)((sp - 0x1) + 0x130) = 0x101a2a2e0;  /* 0x1008daef4 */
    *(uint64_t *)((sp - 0x1) + 0x12c) = 0x21101;  /* 0x1008daefc */
    *(uint64_t *)((sp - 0x1) + 0x120) = 0x101a2a2e0;  /* 0x1008daf00 */
    *(uint64_t *)((sp - 0x1) + 0x11c) = 0x21104;  /* 0x1008daf08 */
    *(uint64_t *)((sp - 0x1) + 0x110) = 0x101a2a2e0;  /* 0x1008daf0c */
    *(uint64_t *)((sp - 0x1) + 0x10c) = 0x21109;  /* 0x1008daf14 */
    *(uint64_t *)((sp - 0x1) + 0x100) = 0x101a2a2e0;  /* 0x1008daf18 */
    *(uint64_t *)((sp - 0x1) + 0xfc) = 0x2110d;  /* 0x1008daf20 */
    *(uint64_t *)((sp - 0x1) + 0xf0) = 0x101a2a2e0;  /* 0x1008daf24 */
    *(uint64_t *)((sp - 0x1) + 0xec) = 0x21112;  /* 0x1008daf2c */
    *(uint64_t *)((sp - 0x1) + 0xe0) = 0x101a2a2e0;  /* 0x1008daf30 */
    *(uint64_t *)((sp - 0x1) + 0xdc) = 0x21115;  /* 0x1008daf38 */
    *(uint64_t *)((sp - 0x1) + 0xd0) = 0x101a2a2e0;  /* 0x1008daf3c */
    *(uint64_t *)((sp - 0x1) + 0xcc) = 0x21118;  /* 0x1008daf44 */
    *(uint64_t *)((sp - 0x1) + 0xc0) = 0x101a2a2e0;  /* 0x1008daf48 */
    *(uint64_t *)((sp - 0x1) + 0xbc) = 0x2111b;  /* 0x1008daf50 */
    *(uint64_t *)((sp - 0x1) + 0xb0) = 0x101a2a2e0;  /* 0x1008daf54 */
    *(uint64_t *)((sp - 0x1) + 0xac) = 0x2111e;  /* 0x1008daf5c */
    if (((v8_9e50 + 0xc9325542) & 0xf821d439 != 0x50faa1c8 ) goto L_1008df7b8;  /* 0x1008daf64 */
    goto L_1008df7a8;  /* 0x1008daf64 */
    uint64_t v9_afb8 = (0x4754e74b & ~ (0xf08e3525 / 0x18a44a6f) | 0x2f7dcba7 madd (0xf08e3525 / 0x18a44a6f) & 0x2f7dcba7) | (0xf08e3525 / 0x18a44a6f) | 0x2f7dcba7 madd (0xf08e3525 / 0x18a44a6f) & 0x2f7dcba7 & ~ 0x4754e74b;  /* 0x1008dafb8 */
    *(uint64_t *)((sp - 0x1) + 0x15bc) = ((v9_afb8 | 0x88cbd304) < 0x8d90d12c ? 1 : 0);  /* 0x1008dafd8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1490)) + ((v9_afb8 | 0x88cbd304) < 0x8d90d12c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008dafe8 */
    uint64_t v9_b040 = ((0xce26c24e / 0x6e7f0f6f) & 0x382bc0b2 ^ 0x2e0ed93f + (0xce26c24e / 0x6e7f0f6f) & 0x382bc0b2 & 0x2e0ed93f + 0xabfdccfd > 0x5203920b ? 1 : 0);  /* 0x1008db040 */
    *(uint64_t *)((sp - 0x1) + 0x13bc) = v9_b040;  /* 0x1008db044 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1290)) + v9_b040));  /* unresolved indirect jump */  /* 0x1008db054 */
    uint64_t v9_b09c = (0x2116e11b & ~ 0xbc3a72c3) & 0x34d6a72d | 0x738af36d madd (0x2116e11b & ~ 0xbc3a72c3) & 0x34d6a72d & 0x738af36d + 0x5ec3f359;  /* 0x1008db09c */
    *(uint64_t *)((sp - 0x1) + 0x13ac) = (v9_b09c > 0x8c0502c6 ? 1 : 0);  /* 0x1008db0b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1280)) + (v9_b09c > 0x8c0502c6 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008db0c0 */
    uint64_t t_b0d0 = sub_1001b04a0(0x101c3decb, 0x81, 0x210fe, 0x210ff, 0x21100, 0x21106);  /* 0x1008db0d0 */
    uint64_t t_b0d8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b0d0);  /* 0x1008db0d8 */
    *(uint64_t *)((sp - 0x1) + 0x137c) = 0x0;  /* 0x1008db150 */
    *(uint64_t *)((sp - 0x1) + 0x136c) = ((0x8588640 | ~ (0xffffffffc8d887e3 | ~ 0x2e5aa65c)) ^ 0x960c000 | 0x76922f5f != 0xce1b7bf4 ? 1 : 0);  /* 0x1008db1a8 */
    uint64_t v15_b1b0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1240)) + ((0x8588640 | ~ (0xffffffffc8d887e3 | ~ 0x2e5aa65c)) ^ 0x960c000 | 0x76922f5f != 0xce1b7bf4 ? 1 : 0));  /* 0x1008db1b0 */
    goto *(v15_b1b0);  /* unresolved indirect jump */  /* 0x1008db1b8 */
    id r_b1c8 = objc_msgSend(a1, 0x101c3bba8);  /* 0x1008db1c8 */
    uint64_t t_b1d0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b1c8);  /* 0x1008db1d0 */
    *(uint64_t *)((sp - 0x1) + 0x78) = @selector(isEqual:);  /* 0x1008db1e0 */
    /* 0x1008db210: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x133c) = ((0xd24b221b & ~ 0xf398a97d) < 0x973449be ? 1 : 0);  /* 0x1008db250 */
    *(uint64_t *)((sp - 0x1) + 0x132c) = 0x1;  /* 0x1008db294 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1200)) + 0x1));  /* unresolved indirect jump */  /* 0x1008db2a4 */
    *(uint64_t *)((sp - 0x1) + 0x68) = t_b1d0;  /* 0x1008db2b0 */
    id r_b2b8 = objc_msgSend(0x2110b, *(uint64_t *)((sp - 0x1) + 0x78));  /* 0x1008db2b8 */
    /* 0x1008db304: umull x9, w9, w10 */
    uint64_t v9_b318 = ((0x83bc28df & ~ 0x83e98817) | ~ (0x83bc28df | ~ 0x83e98817) ^ 0x3d7a9879 + 0xdd63acf9 >> 0x1 >> 0x3a < 0x5c8ac3e5 ? 1 : 0);  /* 0x1008db318 */
    *(uint64_t *)((sp - 0x1) + 0x131c) = v9_b318;  /* 0x1008db31c */
    /* 0x1008db358: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x1) + 0x130c) = ((0x4ab12443 / 0xd1953336) | ~ 0xcf608b68 >> 0x3b + 0x337dddd > 0xa8f9c21d ? 1 : 0);  /* 0x1008db36c */
    uint64_t v14_b374 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x11e0)) + ((0x4ab12443 / 0xd1953336) | ~ 0xcf608b68 >> 0x3b + 0x337dddd > 0xa8f9c21d ? 1 : 0));  /* 0x1008db374 */
    goto *(v14_b374);  /* unresolved indirect jump */  /* 0x1008db37c */
    *(uint64_t *)((sp - 0x1) + 0xa0) = 0;  /* 0x1008db380 */
    *(uint64_t *)((sp - 0x1) + 0x12fc) = r_b2b8;  /* 0x1008db384 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x11d0)) + r_b2b8));  /* unresolved indirect jump */  /* 0x1008db394 */
    *(uint64_t *)((sp - 0x1) + 0x12dc) = 0x1;  /* 0x1008db3e8 */
    /* 0x1008db42c: umull x15, w15, w13 */
    *(uint64_t *)((sp - 0x1) + 0x12cc) = ((0x40044000 | ~ 0x571ffac6) + 0x419f8530 - (0x419f8530 & ~ (0x40044000 | ~ 0x571ffac6)) >> 0x3d < 0xdfc6fc00 ? 1 : 0);  /* 0x1008db43c */
    uint64_t v15_b444 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x11a0)) + ((0x40044000 | ~ 0x571ffac6) + 0x419f8530 - (0x419f8530 & ~ (0x40044000 | ~ 0x571ffac6)) >> 0x3d < 0xdfc6fc00 ? 1 : 0));  /* 0x1008db444 */
    goto *(v15_b444);  /* unresolved indirect jump */  /* 0x1008db44c */
    uint64_t t_b458 = sub_1001b04a0(0x101c3e1f1, 0x91, t_b1d0, 0x210ff, 0x21100, 0x21106);  /* 0x1008db458 */
    uint64_t t_b460 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b458);  /* 0x1008db460 */
    *(uint64_t *)((sp - 0x1) + 0x12bc) = 0x0;  /* 0x1008db4ac */
    /* 0x1008db4e8: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x1) + 0x12ac) = 0x0;  /* 0x1008db4fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1180)) + 0x0));  /* unresolved indirect jump */  /* 0x1008db50c */
    *(uint64_t *)((sp - 0x1) + 0x128c) = 0x1;  /* 0x1008db51c */
    *(uint64_t *)((sp - 0x1) + 0x127c) = ((0x152e73022 & ~ 0xaf0bcc51) << 0x1 - 0x1fdecfc73 + 0x15d2241e > 0x500b71e3 ? 1 : 0);  /* 0x1008db56c */
    uint64_t v14_b574 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1150)) + ((0x152e73022 & ~ 0xaf0bcc51) << 0x1 - 0x1fdecfc73 + 0x15d2241e > 0x500b71e3 ? 1 : 0));  /* 0x1008db574 */
    goto *(v14_b574);  /* unresolved indirect jump */  /* 0x1008db57c */
    id r_b58c = objc_msgSend(a0, 0x101c3bba8);  /* 0x1008db58c */
    uint64_t t_b594 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b58c);  /* 0x1008db594 */
    *(uint64_t *)((sp - 0x1) + 0x60) = t_b594;  /* 0x1008db598 */
    uint64_t v13_b61c = (0x36b66127 & ~ (0x627dab4a & ~ 0xb274d6d4) - 0x473a17bc + 0x857482af) | (0x627dab4a & ~ 0xb274d6d4) - 0x473a17bc + 0x857482af & ~ 0x36b66127;  /* 0x1008db61c */
    *(uint64_t *)((sp - 0x1) + 0x126c) = ((v13_b61c ^ 0x1bad58d2) | ~ (0x627dab4a & ~ 0xb274d6d4) - 0x473a17bc + 0x857482af | ~ 0x2d1b39f5 < 0xff18b53a ? 1 : 0);  /* 0x1008db64c */
    uint64_t v16_b688 = (0x81345a00 & ~ (0x4914358 / 0xc2797349)) | (0x4914358 / 0xc2797349) & ~ 0x81345a00 ^ (0x81345a00 & ~ 0x99e5ebc8) | (0x99e5ebc8 & ~ 0x81345a00);  /* 0x1008db688 */
    uint64_t v16_b6a4 = (0x2b452ce1 & ~ (v16_b688 | ~ (0x4914358 / 0xc2797349) | ~ 0x99e5ebc8)) | (v16_b688 | ~ (0x4914358 / 0xc2797349) | ~ 0x99e5ebc8) & ~ 0x2b452ce1;  /* 0x1008db6a4 */
    uint64_t v16_b6b4 = (v16_b6a4 ^ (0x2b452ce1 & ~ 0x6bd75c83) | (0x6bd75c83 & ~ 0x2b452ce1)) & ~ (0x957884c1 ^ (v16_b6a4 ^ (0x2b452ce1 & ~ 0x6bd75c83) | (0x6bd75c83 & ~ 0x2b452ce1)));  /* 0x1008db6b4 */
    *(uint64_t *)((sp - 0x1) + 0x125c) = (v16_b6b4 == 0x3a652699 ? 1 : 0);  /* 0x1008db6c0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1130)) + (v16_b6b4 == 0x3a652699 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008db6d0 */
    uint64_t v10_b710 = (0xd8a922ad & ~ 0xa59dc9d1 - 0x155de0e29) + 0xbddaebf5 - (0xd8a922ad & ~ 0xa59dc9d1 - 0x155de0e29) & 0xbddaebf5 & 0x6d7e6ff8;  /* 0x1008db710 */
    uint64_t v8_b718 = (0xd8a922ad & ~ 0xa59dc9d1 - 0x155de0e29) + 0xbddaebf5 - (0xd8a922ad & ~ 0xa59dc9d1 - 0x155de0e29) & 0xbddaebf5 + (v10_b710 - 0x6d7e6ff8);  /* 0x1008db718 */
    *(uint64_t *)((sp - 0x1) + 0x123c) = ((0x87dbd387 & ~ v8_b718) | (v8_b718 & ~ 0x87dbd387) ^ 0xf4214105 | ~ (v8_b718 | ~ 0x73fa9282) != 0x257e890f ? 1 : 0);  /* 0x1008db760 */
    uint64_t v8_b768 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1110)) + ((0x87dbd387 & ~ v8_b718) | (v8_b718 & ~ 0x87dbd387) ^ 0xf4214105 | ~ (v8_b718 | ~ 0x73fa9282) != 0x257e890f ? 1 : 0));  /* 0x1008db768 */
    goto *(v8_b768);  /* unresolved indirect jump */  /* 0x1008db770 */
    *(uint64_t *)((sp - 0x1) + 0x122c) = 0x1;  /* 0x1008db7b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1100)) + 0x1));  /* unresolved indirect jump */  /* 0x1008db7c0 */
    uint64_t t_b7d4 = sub_1001b04a0(0x101c3df4c, 0x81, 0x99e5ebc8 & ~ 0x81345a00, 0x210ff, 0x21100, 0x21106);  /* 0x1008db7d4 */
    uint64_t t_b7dc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b7d4);  /* 0x1008db7dc */
    *(uint64_t *)((sp - 0x1) + 0x58) = t_b7dc;  /* 0x1008db7e0 */
    *(uint64_t *)((sp - 0x1) + 0x11fc) = 0x0;  /* 0x1008db834 */
    *(uint64_t *)((sp - 0x1) + 0x11ec) = ((0x8605c0c1 / 0x711960d4 + 0xd6594fa) + 0x573 * 0xe2fceecb == 0x12b4c50 ? 1 : 0);  /* 0x1008db870 */
    uint64_t v12_b878 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x10c0)) + ((0x8605c0c1 / 0x711960d4 + 0xd6594fa) + 0x573 * 0xe2fceecb == 0x12b4c50 ? 1 : 0));  /* 0x1008db878 */
    goto *(v12_b878);  /* unresolved indirect jump */  /* 0x1008db880 */
    id r_b890 = objc_msgSend(a1, 0x101c3bba8);  /* 0x1008db890 */
    uint64_t t_b898 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b890);  /* 0x1008db898 */
    *(uint64_t *)((sp - 0x1) + 0x11dc) = 0x1;  /* 0x1008db8bc */
    *(uint64_t *)((sp - 0x1) + 0x11cc) = 0x1;  /* 0x1008db8f8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x10a0)) + 0x1));  /* unresolved indirect jump */  /* 0x1008db908 */
    *(uint64_t *)((sp - 0x1) + 0x11ac) = ((0x20610087 | (0x20eb0387 & ~ 0x3f757c87)) < 0xf514746c ? 1 : 0);  /* 0x1008db980 */
    /* 0x1008db9b8: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x1) + 0x119c) = 0x0;  /* 0x1008db9e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1070)) + 0x0));  /* unresolved indirect jump */  /* 0x1008db9f4 */
    *(uint64_t *)((sp - 0x1) + 0x50) = t_b898;  /* 0x1008dba00 */
    id r_ba04 = objc_msgSend(*(uint64_t *)((sp - 0x1) + 0x60), *(uint64_t *)((sp - 0x1) + 0x78));  /* 0x1008dba04 */
    /* 0x1008dba58: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x118c) = ((0xc2627c8f & ~ 0x1f3a445c22b4679a) | (0x1f3a445c22b4679a & ~ 0xc2627c8f) ^ 0x30d9f2b6 >> 0x3f < 0x5ae006f5 ? 1 : 0);  /* 0x1008dba70 */
    *(uint64_t *)((sp - 0x1) + 0x117c) = 0;  /* 0x1008dba74 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x130 + 0x1050)));  /* unresolved indirect jump */  /* 0x1008dba84 */
    *(uint64_t *)((sp - 0x1) + 0x116c) = r_ba04;  /* 0x1008dba88 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1040)) + r_ba04));  /* unresolved indirect jump */  /* 0x1008dba98 */
    *(uint64_t *)((sp - 0x1) + 0xa0) = 0;  /* 0x1008dba9c */
    *(uint64_t *)((sp - 0x1) + 0xe7c) = 0x1;  /* 0x1008dbaec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xd50)) + 0x1));  /* unresolved indirect jump */  /* 0x1008dbb04 */
    *(uint64_t *)((sp - 0x1) + 0x115c) = 0x1;  /* 0x1008dbb64 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1030)) + 0x1));  /* unresolved indirect jump */  /* 0x1008dbb74 */
    *(uint64_t *)((sp - 0x1) + 0x114c) = 0x1;  /* 0x1008dbbc8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1020)) + 0x1));  /* unresolved indirect jump */  /* 0x1008dbbd8 */
    uint64_t t_bbe8 = sub_1001b04a0(0x101c3e0ef, 0x81, t_b898, 0x210ff, 0x21100, 0x21106);  /* 0x1008dbbe8 */
    uint64_t t_bbf0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_bbe8);  /* 0x1008dbbf0 */
    *(uint64_t *)((sp - 0x1) + 0x111c) = 0x1;  /* 0x1008dbc4c */
    *(uint64_t *)((sp - 0x1) + 0x110c) = 0x1;  /* 0x1008dbc90 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xfe0)) + 0x1));  /* unresolved indirect jump */  /* 0x1008dbca0 */
    *(uint64_t *)((sp - 0x1) + 0x40) = t_bbf0;  /* 0x1008dbcac */
    id r_bcb4 = objc_msgSend(a0, 0x101c3bba8);  /* 0x1008dbcb4 */
    uint64_t t_bcbc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_bcb4);  /* 0x1008dbcbc */
    *(uint64_t *)((sp - 0x1) + 0x48) = t_bcbc;  /* 0x1008dbcc0 */
    *(uint64_t *)((sp - 0x1) + 0x10dc) = ((0xbffe97b4 & ~ 0x3e1494b4) & 0x467e4e27 > 0x5c637db1 ? 1 : 0);  /* 0x1008dbd14 */
    /* 0x1008dbd48: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x10cc) = 0x1;  /* 0x1008dbd5c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xfa0)) + 0x1));  /* unresolved indirect jump */  /* 0x1008dbd6c */
    uint64_t t_bd78 = sub_1001b04a0(0x101c3e0ef, 0x81, t_bbf0, 0x210ff, 0x21100, 0x21106);  /* 0x1008dbd78 */
    uint64_t t_bd80 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_bd78);  /* 0x1008dbd80 */
    /* 0x1008dbdc4: umull x12, w12, w13 */
    *(uint64_t *)((sp - 0x1) + 0x10ac) = 0x1;  /* 0x1008dbdf4 */
    uint64_t v17_be2c = (0x4c408d8 & ~ 0xffffffffd8f097b6) | (0xffffffffd8f097b6 & ~ 0x4c408d8) ^ (0x4c408d8 & ~ 0xc038a9fa) | (0xc038a9fa & ~ 0x4c408d8);  /* 0x1008dbe2c */
    /* 0x1008dbe30: eon w15, w15, w16 */
    uint64_t v15_be54 = (0x47f66575 & ~ v17_be2c) | (v17_be2c & ~ 0x47f66575) ^ (0x47f66575 & ~ 0x3e3a6b40) | (0x3e3a6b40 & ~ 0x47f66575) | ~ (0x4c408d8 & ~ 0xffffffffd8f097b6) | (0xffffffffd8f097b6 & ~ 0x4c408d8) | ~ 0x3e3a6b40;  /* 0x1008dbe54 */
    *(uint64_t *)((sp - 0x1) + 0x109c) = (v15_be54 == 0x5088b20c ? 1 : 0);  /* 0x1008dbe60 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xf70)) + (v15_be54 == 0x5088b20c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008dbe70 */
    *(uint64_t *)((sp - 0x1) + 0x30) = t_bd80;  /* 0x1008dbe7c */
    id r_be80 = objc_msgSend(a1, 0x101c3bba8);  /* 0x1008dbe80 */
    uint64_t t_be88 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_be80);  /* 0x1008dbe88 */
    *(uint64_t *)((sp - 0x1) + 0x38) = t_be88;  /* 0x1008dbe98 */
    id r_be9c = objc_msgSend(*(uint64_t *)((sp - 0x1) + 0x48), *(uint64_t *)((sp - 0x1) + 0x78));  /* 0x1008dbe9c */
    *(uint64_t *)((sp - 0x1) + 0x107c) = 0x1;  /* 0x1008dbf08 */
    *(uint64_t *)((sp - 0x1) + 0x106c) = ((0x40dae18c & ~ 0xa313743b) | (0xa313743b & ~ 0x40dae18c) ^ 0x8822c080 | 0x65d83635 > 0x21eeeae6 ? 1 : 0);  /* 0x1008dbf54 */
    uint64_t v14_bf5c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xf40)) + ((0x40dae18c & ~ 0xa313743b) | (0xa313743b & ~ 0x40dae18c) ^ 0x8822c080 | 0x65d83635 > 0x21eeeae6 ? 1 : 0));  /* 0x1008dbf5c */
    goto *(v14_bf5c);  /* unresolved indirect jump */  /* 0x1008dbf64 */
    *(uint64_t *)((sp - 0x1) + 0x105c) = r_be9c;  /* 0x1008dbf68 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xf30)) + r_be9c));  /* unresolved indirect jump */  /* 0x1008dbf78 */
    *(uint64_t *)((sp - 0x1) + 0xa0) = 0;  /* 0x1008dbf7c */
    goto L_1008dce18;  /* 0x1008dbf80 */
L_1008dbf84:;
    *(uint64_t *)((sp - 0x1) + 0x104c) = 0;  /* 0x1008dbf94 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x130 + 0xf20)));  /* unresolved indirect jump */  /* 0x1008dbfa4 */
    *(uint64_t *)((sp - 0x1) + 0xa0) = r_be9c;  /* 0x1008dbfb0 */
    /* 0x1008dbff0: umull x8, w8, w9 */
    uint64_t v8_c010 = ((0x71f548fb & ~ 0xc6a1b69b) + (0x71f548fb & ~ 0xc6a1b69b) & 0x6904be6 - 0x6904be6 >> 0x3e | 0xa6e324c5 < 0xd3ccef35 ? 1 : 0);  /* 0x1008dc010 */
    *(uint64_t *)((sp - 0x1) + 0xa0c) = v8_c010;  /* 0x1008dc014 */
    /* 0x1008dc048: umull x13, w13, w10 */
    *(uint64_t *)((sp - 0x1) + 0x9fc) = 0x1;  /* 0x1008dc05c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x8d0)) + 0x1));  /* unresolved indirect jump */  /* 0x1008dc06c */
    *(uint64_t *)((sp - 0x1) + 0xa0) = r_be9c;  /* 0x1008dc078 */
    uint64_t v10_c0c0 = (0x9b3dfc94 / 0x8043aac2) + (0x9b3dfc94 / 0x8043aac2) ^ 0xf33cf00d - (0x9b3dfc94 / 0x8043aac2) & ~ 0xf33cf00d + 0xa0e74017;  /* 0x1008dc0c0 */
    /* 0x1008dc0cc: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0xa4c) = ((v10_c0c0 >> 0x3d) != 0x9dd9929f ? 1 : 0);  /* 0x1008dc0e4 */
    uint64_t v14_c130 = ((0x72ffc58e / 0x1bd940af) madd 0x84142850 | 0xb808628e madd (0x72ffc58e / 0x1bd940af) madd 0x84142850 & 0xb808628e != 0xd198debb ? 1 : 0);  /* 0x1008dc130 */
    *(uint64_t *)((sp - 0x1) + 0xa3c) = v14_c130;  /* 0x1008dc134 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x910)) + v14_c130));  /* unresolved indirect jump */  /* 0x1008dc144 */
    goto L_1008dca18;  /* 0x1008dc148 */
L_1008dc14c:;
    *(uint64_t *)((sp - 0x1) + 0xa0) = r_be9c;  /* 0x1008dc154 */
    *(uint64_t *)((sp - 0x1) + 0xa8c) = ((0xf36df21d | ~ (0x4100980 | (0x9df7fb84545edb90 & ~ 0xaef9db82))) < 0x6e758fcf ? 1 : 0);  /* 0x1008dc1bc */
    *(uint64_t *)((sp - 0x1) + 0xa7c) = ((0x48471467 & ~ 0x16109330) | (0x16109330 & ~ 0x48471467) ^ 0x26509fe < 0x77cbbee5 ? 1 : 0);  /* 0x1008dc208 */
    uint64_t v14_c210 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x950)) + ((0x48471467 & ~ 0x16109330) | (0x16109330 & ~ 0x48471467) ^ 0x26509fe < 0x77cbbee5 ? 1 : 0));  /* 0x1008dc210 */
    goto *(v14_c210);  /* unresolved indirect jump */  /* 0x1008dc218 */
    goto L_1008dca20;  /* 0x1008dc21c */
L_1008dc220:;
    *(uint64_t *)((sp - 0x1) + 0xa0) = r_be9c;  /* 0x1008dc228 */
    *(uint64_t *)((sp - 0x1) + 0xaec) = 0x1;  /* 0x1008dc29c */
    *(uint64_t *)((sp - 0x1) + 0xadc) = ((0xe597b4a5 & ~ 0x8406a3c4 - 0x14728cc06) & 0x24e94890 + 0x13148c8d4 > 0x97bdf7c7 ? 1 : 0);  /* 0x1008dc2e4 */
    uint64_t v13_c2ec = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x9b0)) + ((0xe597b4a5 & ~ 0x8406a3c4 - 0x14728cc06) & 0x24e94890 + 0x13148c8d4 > 0x97bdf7c7 ? 1 : 0));  /* 0x1008dc2ec */
    goto *(v13_c2ec);  /* unresolved indirect jump */  /* 0x1008dc2f4 */
    *(uint64_t *)((sp - 0x1) + 0xa0) = r_be9c;  /* 0x1008dc300 */
    *(uint64_t *)((sp - 0x1) + 0xb2c) = 0x1;  /* 0x1008dc37c */
    uint64_t v14_c3c0 = ((0xe8767278 | ~ (0xf804bedc / 0xf0deef50) | ~ 0xc685013d & ~ (0xf804bedc / 0xf0deef50) & 0xc685013d) | 0x5893828b != 0xda21f253 ? 1 : 0);  /* 0x1008dc3c0 */
    *(uint64_t *)((sp - 0x1) + 0xb1c) = v14_c3c0;  /* 0x1008dc3c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x9f0)) + v14_c3c0));  /* unresolved indirect jump */  /* 0x1008dc3d4 */
    goto L_1008dcc8c;  /* 0x1008dc3d8 */
L_1008dc3dc:;
    *(uint64_t *)((sp - 0x1) + 0xa0) = r_be9c;  /* 0x1008dc3e4 */
    /* 0x1008dc43c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0xb6c) = ((0xa64838d1 | ~ 0xac19c718) + 0x6aa6f3df >> 0x3e < 0xb2b7b2e6 ? 1 : 0);  /* 0x1008dc454 */
    uint64_t v14_c49c = (0x7f9b5cfb | ~ 0x26033661) + 0x8fc0077d + (0x600848d9 & ~ (0x7f9b5cfb | ~ 0x26033661) + 0x8fc0077d ^ 0x600848d9 - 0x600848d9);  /* 0x1008dc49c */
    *(uint64_t *)((sp - 0x1) + 0xb5c) = ((v14_c49c & 0x5a4ae06f) > 0xd66ce037 ? 1 : 0);  /* 0x1008dc4ac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xa30)) + ((v14_c49c & 0x5a4ae06f) > 0xd66ce037 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008dc4bc */
    goto L_1008dc904;  /* 0x1008dc4c0 */
L_1008dc4c4:;
    *(uint64_t *)((sp - 0x1) + 0xa0) = r_be9c;  /* 0x1008dc4cc */
    goto L_1008dcb4c;  /* 0x1008dc4d0 */
L_1008dc4d4:;
    *(uint64_t *)((sp - 0x1) + 0xa0) = r_be9c;  /* 0x1008dc4d8 */
    /* 0x1008dc510: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x1) + 0xbec) = 0x0;  /* 0x1008dc540 */
    uint64_t v16_c590 = (0x548a4655 & ~ 0x74d38573) | (0x74d38573 & ~ 0x548a4655) ^ (0x548a4655 & ~ 0x16c243a6) | (0x16c243a6 & ~ 0x548a4655) | ~ (0x74d38573 | ~ 0x16c243a6);  /* 0x1008dc590 */
    uint64_t v16_c5b4 = (0x10012a8e & ~ (v16_c590 * 0xfb81f62c)) | (v16_c590 * 0xfb81f62c) & ~ 0x10012a8e ^ (0x10012a8e & ~ 0x79d62960) | (0x79d62960 & ~ 0x10012a8e);  /* 0x1008dc5b4 */
    /* 0x1008dc5c0: umull x16, w16, w14 */
    *(uint64_t *)((sp - 0x1) + 0xbdc) = ((v16_c5b4 | ~ (v16_c590 * 0xfb81f62c) | ~ 0x79d62960) >> 0x3f == 0x17f928c ? 1 : 0);  /* 0x1008dc5d0 */
    uint64_t v0_c5d8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xab0)) + ((v16_c5b4 | ~ (v16_c590 * 0xfb81f62c) | ~ 0x79d62960) >> 0x3f == 0x17f928c ? 1 : 0));  /* 0x1008dc5d8 */
    goto *(v0_c5d8);  /* unresolved indirect jump */  /* 0x1008dc5e0 */
    goto L_1008dc7e4;  /* 0x1008dc5e4 */
L_1008dc5e8:;
    *(uint64_t *)((sp - 0x1) + 0xa0) = v0_c5d8;  /* 0x1008dc5ec */
    *(uint64_t *)((sp - 0x1) + 0xc2c) = 0x0;  /* 0x1008dc654 */
    uint64_t v15_c6a4 = (0x55c4d13 & ~ (0xf7bade7f & ~ 0xf618de71) * 0x4fa3ddab) | (0xf7bade7f & ~ 0xf618de71) * 0x4fa3ddab & ~ 0x55c4d13 ^ (0x55c4d13 & ~ 0x9bfdcd43) | (0x9bfdcd43 & ~ 0x55c4d13);  /* 0x1008dc6a4 */
    *(uint64_t *)((sp - 0x1) + 0xc1c) = ((v15_c6a4 | ~ (0xf7bade7f & ~ 0xf618de71) * 0x4fa3ddab | ~ 0x9bfdcd43) & 0x21d2969e == 0x1355c81e ? 1 : 0);  /* 0x1008dc6bc */
    uint64_t v15_c6c4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xaf0)) + ((v15_c6a4 | ~ (0xf7bade7f & ~ 0xf618de71) * 0x4fa3ddab | ~ 0x9bfdcd43) & 0x21d2969e == 0x1355c81e ? 1 : 0));  /* 0x1008dc6c4 */
    goto *(v15_c6c4);  /* unresolved indirect jump */  /* 0x1008dc6cc */
    *(uint64_t *)((sp - 0x1) + 0xa0) = 0x55c4d13 & ~ 0x9bfdcd43;  /* 0x1008dc6d4 */
    *(uint64_t *)((sp - 0x1) + 0xbac) = ((0xb78225b1 & ~ 0x14f210390) | (0x14f210390 & ~ 0xb78225b1) != 0xf16ef55d ? 1 : 0);  /* 0x1008dc738 */
    /* 0x1008dc778: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0xb9c) = 0x1;  /* 0x1008dc7a0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xa70)) + 0x1));  /* unresolved indirect jump */  /* 0x1008dc7b0 */
    return 0xd6594fa;  /* 0x1008dc7d8 */
    __Unwind_Resume(*(uint64_t *)((sp - 0x1) + 0x1 + 0xa0), 0x9bfdcd43 & ~ 0x55c4d13, 0x79d62960 & ~ 0x10012a8e);  /* 0x1008dc7e0 */
L_1008dc7e4:;
    uint64_t v8_c854 = (0x6366a4a5 / 0xdbb651f8) | 0x447f96d8 madd (0x6366a4a5 / 0xdbb651f8) & 0x447f96d8 ^ 0x792f7fa + (0x6366a4a5 / 0xdbb651f8) | 0x447f96d8 madd (0x6366a4a5 / 0xdbb651f8) & 0x447f96d8 ^ 0x792f7fa ^ 0x71f089aa;  /* 0x1008dc854 */
    uint64_t v8_c868 = ((v8_c854 - (0x6366a4a5 / 0xdbb651f8) | 0x447f96d8 madd (0x6366a4a5 / 0xdbb651f8) & 0x447f96d8 ^ 0x792f7fa & ~ 0x71f089aa) < 0xdeded95f ? 1 : 0);  /* 0x1008dc868 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x6fc) = v8_c868;  /* 0x1008dc86c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x5d0)) + v8_c868));  /* unresolved indirect jump */  /* 0x1008dc87c */
    _objc_release(t_b0d8);  /* 0x1008dc884 */
    uint64_t v9_c8b0 = 0x89330f53 & ~ (0x610e8441 / 0xb2fe4f41) + 0xa451109d - (0xa451109d & (0x610e8441 / 0xb2fe4f41)) ^ 0x89330f53 - 0x89330f53;  /* 0x1008dc8b0 */
    uint64_t v8_c8c0 = (0x610e8441 / 0xb2fe4f41) + 0xa451109d - (0xa451109d & (0x610e8441 / 0xb2fe4f41)) + v9_c8b0 - 0xa6d18beb - 0x3b5c3d79 + 0xa6d18beb;  /* 0x1008dc8c0 */
    _objc_release(t_b0d8);  /* 0x1008dc8d8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x6ec) = (v8_c8c0 == 0x39663499 ? 1 : 0);  /* 0x1008dc8dc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x5c0)) + (v8_c8c0 == 0x39663499 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008dc8ec */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x10));  /* 0x1008dc8f4 */
L_1008dc8f8:;
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x70));  /* 0x1008dc8fc */
    goto L_1008dcea0;  /* 0x1008dc900 */
L_1008dc904:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x73c) = 0x0;  /* 0x1008dc964 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x610)) + 0x0));  /* unresolved indirect jump */  /* 0x1008dc974 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x20));  /* 0x1008dc97c */
    uint64_t v9_c9b8 = (0x16cd14ed / 0x91ddce3e) | 0x533ff9ab madd (0x16cd14ed / 0x91ddce3e) & 0x533ff9ab | ~ 0x45267d29 * (0x16cd14ed / 0x91ddce3e) | 0x533ff9ab madd (0x16cd14ed / 0x91ddce3e) & 0x533ff9ab & ~ 0x45267d29;  /* 0x1008dc9b8 */
    uint64_t v8_c9c4 = (0x16cd14ed / 0x91ddce3e) | 0x533ff9ab madd (0x16cd14ed / 0x91ddce3e) & 0x533ff9ab | 0x45267d29 madd (0x16cd14ed / 0x91ddce3e) | 0x533ff9ab madd (0x16cd14ed / 0x91ddce3e) & 0x533ff9ab & 0x45267d29;  /* 0x1008dc9c4 */
    /* 0x1008dc9d0: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x20));  /* 0x1008dc9ec */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x72c) = ((v8_c9c4 >> 0x3c) < 0xfcde7c67 ? 1 : 0);  /* 0x1008dc9f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x600)) + ((v8_c9c4 >> 0x3c) < 0xfcde7c67 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008dca00 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x68));  /* 0x1008dca08 */
    goto L_1008dc7e4;  /* 0x1008dca0c */
L_1008dca10:;
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x30));  /* 0x1008dca14 */
L_1008dca18:;
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x48));  /* 0x1008dca1c */
L_1008dca20:;
    uint64_t v8_ca80 = (0xcf3dd747 & ~ (0x4cd08c6c / 0xc5c8cb6e) * 0x25cd56d0) | (0x4cd08c6c / 0xc5c8cb6e) * 0x25cd56d0 & ~ 0xcf3dd747 ^ 0xe3bc2391;  /* 0x1008dca80 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x7bc) = ((v8_ca80 | ~ (0x4cd08c6c / 0xc5c8cb6e) * 0x25cd56d0 | ~ 0x2c81f4d6) * 0xb2149b4d < 0xadf0bf3d ? 1 : 0);  /* 0x1008dcab0 */
    uint64_t v8_cab8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x690)) + ((v8_ca80 | ~ (0x4cd08c6c / 0xc5c8cb6e) * 0x25cd56d0 | ~ 0x2c81f4d6) * 0xb2149b4d < 0xadf0bf3d ? 1 : 0));  /* 0x1008dcab8 */
    goto *(v8_cab8);  /* unresolved indirect jump */  /* 0x1008dcac0 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x40));  /* 0x1008dcac8 */
    uint64_t v8_cafc = (0x4639bdc2 & ~ (0x8ba1b1e6 / 0x58ed03f6)) | (0x8ba1b1e6 / 0x58ed03f6) & ~ 0x4639bdc2 ^ (0x4639bdc2 & ~ 0xe71703d1) | (0xe71703d1 & ~ 0x4639bdc2);  /* 0x1008dcafc */
    uint64_t v8_cb1c = (v8_cafc | ~ (0x8ba1b1e6 / 0x58ed03f6) | ~ 0xe71703d1) | ~ 0x9101c7a8 | ~ 0xdadc5a36 & ~ (v8_cafc | ~ (0x8ba1b1e6 / 0x58ed03f6) | ~ 0xe71703d1) | ~ 0x9101c7a8 & ~ 0xdadc5a36;  /* 0x1008dcb1c */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x40));  /* 0x1008dcb34 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x7ac) = (v8_cb1c != 0xe93d1666 ? 1 : 0);  /* 0x1008dcb38 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x680)) + (v8_cb1c != 0xe93d1666 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008dcb48 */
L_1008dcb4c:;
    uint64_t v10_cbd0 = (0x2b3182c3 & ~ 0x23fd1589) | (0x23fd1589 & ~ 0x2b3182c3) ^ 0x7f8e2b75 | ~ (0x23fd1589 | ~ 0x54bfa9b6) | ~ 0xb262f229 * (0x2b3182c3 & ~ 0x23fd1589) | (0x23fd1589 & ~ 0x2b3182c3) ^ 0x7f8e2b75 | ~ (0x23fd1589 | ~ 0x54bfa9b6) & ~ 0xb262f229;  /* 0x1008dcbd0 */
    uint64_t v8_cbdc = (0x2b3182c3 & ~ 0x23fd1589) | (0x23fd1589 & ~ 0x2b3182c3) ^ 0x7f8e2b75 | ~ (0x23fd1589 | ~ 0x54bfa9b6) | 0xb262f229 madd (0x2b3182c3 & ~ 0x23fd1589) | (0x23fd1589 & ~ 0x2b3182c3) ^ 0x7f8e2b75 | ~ (0x23fd1589 | ~ 0x54bfa9b6) & 0xb262f229;  /* 0x1008dcbdc */
    /* 0x1008dcbe8: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x78c) = ((v8_cbdc >> 0x39) < 0x87039c01 ? 1 : 0);  /* 0x1008dcc00 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x660)) + ((v8_cbdc >> 0x39) < 0x87039c01 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008dcc10 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x50));  /* 0x1008dcc18 */
    /* 0x1008dcc50: umull x8, w8, w9 */
    uint64_t v23_cc64 = ((0xb608fcfd & ~ 0xbb4be105) | (0xbb4be105 & ~ 0xb608fcfd) + 0x13c2fa615 - 0xa08bd964 - 0xe5b6899c >> 0x3c != 0x4bb52048 ? 1 : 0);  /* 0x1008dcc64 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x50));  /* 0x1008dcc6c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x77c) = v23_cc64;  /* 0x1008dcc70 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x650)) + v23_cc64));  /* unresolved indirect jump */  /* 0x1008dcc80 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x58));  /* 0x1008dcc88 */
L_1008dcc8c:;
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x60));  /* 0x1008dcc90 */
    goto L_1008dc904;  /* 0x1008dcc94 */
L_1008dcc98:;
    _objc_release(0xa451109d);  /* 0x1008dcc9c */
    _objc_release(0xa451109d);  /* 0x1008dccf0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xeec) = ((0xffffffffbdbbdb64 | v23_cc64) madd (0xffffffffbdbbdb64 & v23_cc64) > 0x8fad3872 ? 1 : 0);  /* 0x1008dccf4 */
    uint64_t v8_ccfc = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xdc0)) + ((0xffffffffbdbbdb64 | v23_cc64) madd (0xffffffffbdbbdb64 & v23_cc64) > 0x8fad3872 ? 1 : 0));  /* 0x1008dccfc */
    goto *(v8_ccfc);  /* unresolved indirect jump */  /* 0x1008dcd04 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xecc) = ((0x3b9393b5 / 0x478961d5) | 0x3444634 + 0x5210f35e | 0xf8c7d3f6 == 0xda08133b ? 1 : 0);  /* 0x1008dcd68 */
    uint64_t v8_cd70 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xda0)) + ((0x3b9393b5 / 0x478961d5) | 0x3444634 + 0x5210f35e | 0xf8c7d3f6 == 0xda08133b ? 1 : 0));  /* 0x1008dcd70 */
    goto *(v8_cd70);  /* unresolved indirect jump */  /* 0x1008dcd7c */
    _objc_release(0xa08bd964);  /* 0x1008dcd84 */
    _objc_release(0xa451109d);  /* 0x1008dcd8c */
    _objc_release(0xa08bd964);  /* 0x1008dcdd8 */
    _objc_release(0xa451109d);  /* 0x1008dcde0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xebc) = ((0x7d9ca0f8 / 0x2d6f827d) - 0xbbfe7637 + 0x198f60693 | ~ 0x5cd16597 != 0x38a8ce4c ? 1 : 0);  /* 0x1008dcde4 */
    uint64_t v8_cdec = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xd90)) + ((0x7d9ca0f8 / 0x2d6f827d) - 0xbbfe7637 + 0x198f60693 | ~ 0x5cd16597 != 0x38a8ce4c ? 1 : 0));  /* 0x1008dcdec */
    goto *(v8_cdec);  /* unresolved indirect jump */  /* 0x1008dcdfc */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x28));  /* 0x1008dce04 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x18));  /* 0x1008dce0c */
L_1008dce18:;
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x38));  /* 0x1008dce1c */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x30));  /* 0x1008dce24 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x48));  /* 0x1008dce2c */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x40));  /* 0x1008dce34 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xe7c) = 0x1;  /* 0x1008dce84 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xd50)) + 0x1));  /* unresolved indirect jump */  /* 0x1008dce9c */
L_1008dcea0:;
    /* 0x1008dcec4: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x6ac) = 0x1;  /* 0x1008dcef4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x580)) + 0x1));  /* unresolved indirect jump */  /* 0x1008dcf04 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa0) = 0;  /* 0x1008dcf08 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x14fc) = 0;  /* 0x1008dcf0c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x13d0)) + 0));  /* unresolved indirect jump */  /* 0x1008dcf1c */
    uint64_t t_cf2c = sub_1001b04a0(0xbbfe9c90, 0x91, 0x79d62960 & ~ 0x10012a8e, 0x16c243a6 & ~ 0x548a4655, 0x21100, 0x21106);  /* 0x1008dcf2c */
    uint64_t t_cf34 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_cf2c);  /* 0x1008dcf34 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x14dc) = 0x1;  /* 0x1008dcfa8 */
    uint64_t v15_cfec = 0x3a6cf536 & ~ (0x3079c9cc & ~ 0x26e28bd2 - 0x47150bea) | 0x78216fc1 & ~ (0x3079c9cc & ~ 0x26e28bd2 - 0x47150bea) & ~ 0x78216fc1;  /* 0x1008dcfec */
    uint64_t v16_cff0 = (0x3079c9cc & ~ 0x26e28bd2 - 0x47150bea) | 0x78216fc1 & ~ (0x3079c9cc & ~ 0x26e28bd2 - 0x47150bea) & ~ 0x78216fc1 & ~ 0x3a6cf536;  /* 0x1008dcff0 */
    uint64_t v16_cff8 = (0x3079c9cc & ~ 0x26e28bd2 - 0x47150bea) | 0x78216fc1 & ~ (0x3079c9cc & ~ 0x26e28bd2 - 0x47150bea) & ~ 0x78216fc1 & 0x3a6cf536;  /* 0x1008dcff8 */
    uint64_t v14_cffc = (0x3079c9cc & ~ 0x26e28bd2 - 0x47150bea) | 0x78216fc1 & ~ (0x3079c9cc & ~ 0x26e28bd2 - 0x47150bea) & ~ 0x78216fc1 | 0x3a6cf536;  /* 0x1008dcffc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x14cc) = ((v14_cffc madd v16_cff8) & 0x6c0c05e1 != 0x6e59ef25 ? 1 : 0);  /* 0x1008dd010 */
    uint64_t v14_d018 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x13a0)) + ((v14_cffc madd v16_cff8) & 0x6c0c05e1 != 0x6e59ef25 ? 1 : 0));  /* 0x1008dd018 */
    goto *(v14_d018);  /* unresolved indirect jump */  /* 0x1008dd020 */
    /* 0x1008dd050: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x14ac) = 0x1;  /* 0x1008dd080 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x149c) = 0x1;  /* 0x1008dd0d0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1370)) + 0x1));  /* unresolved indirect jump */  /* 0x1008dd0e0 */
    id r_d0f4 = objc_msgSend(a0, 0xa451109d);  /* 0x1008dd0f4 */
    _objc_retainAutoreleasedReturnValue(r_d0f4);  /* 0x1008dd0fc */
    uint64_t v12_d14c = 0x56e04395 & ~ (0x1d482268 / 0x593775da) ^ 0x10e07d86 & ~ 0x4f4d0801 << 0x1 - (0x1d482268 / 0x593775da) ^ 0x10e07d86 ^ 0x4f4d0801;  /* 0x1008dd14c */
    uint64_t v9_d150 = (0x1d482268 / 0x593775da) ^ 0x10e07d86 & ~ 0x4f4d0801 << 0x1 - (0x1d482268 / 0x593775da) ^ 0x10e07d86 ^ 0x4f4d0801 & ~ 0x56e04395;  /* 0x1008dd150 */
    uint64_t v10_d16c = (0x1d482268 / 0x593775da) ^ 0x10e07d86 & ~ 0x4f4d0801 << 0x1 - (0x1d482268 / 0x593775da) ^ 0x10e07d86 ^ 0x4f4d0801 | ~ 0xfc207bd7;  /* 0x1008dd16c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x148c) = ((v12_d14c | v9_d150) ^ 0xaac03842 | ~ v10_d16c < 0x521e6ce3 ? 1 : 0);  /* 0x1008dd188 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x147c) = 0x0;  /* 0x1008dd1dc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1350)) + 0x0));  /* unresolved indirect jump */  /* 0x1008dd1ec */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x88) = 0;  /* 0x1008dd1f0 */
    uint64_t t_d1f4 = sub_10089b8f0(0, 0xa451109d, t_cf34, 0x16c243a6 & ~ 0x548a4655, 0x21100, 0x21106);  /* 0x1008dd1f4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa0) = 0;  /* 0x1008dd1f8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x145c) = t_d1f4;  /* 0x1008dd1fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1330)) + t_d1f4));  /* unresolved indirect jump */  /* 0x1008dd20c */
    /* 0x1008dd238: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x143c) = ((0x3856e0cb & ~ 0xdefc3aa2 - 0x11f01bb34) < 0xbd5a3dd4 ? 1 : 0);  /* 0x1008dd274 */
    /* 0x1008dd2a8: umull x15, w15, w13 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x142c) = 0x0;  /* 0x1008dd2d4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1300)) + 0x0));  /* unresolved indirect jump */  /* 0x1008dd2e4 */
    uint64_t t_d2f0 = sub_1001b04a0(0xbbfe996a, 0x81, t_cf34, 0x16c243a6 & ~ 0x548a4655, 0x21100, 0x21106);  /* 0x1008dd2f0 */
    uint64_t t_d2f8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_d2f0);  /* 0x1008dd2f8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x141c) = 0x0;  /* 0x1008dd34c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x70) = t_d2f8;  /* 0x1008dd378 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x140c) = 0x1;  /* 0x1008dd3b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x12e0)) + 0x1));  /* unresolved indirect jump */  /* 0x1008dd3c0 */
    id r_d3d0 = objc_msgSend(a0, 0xa451109d);  /* 0x1008dd3d0 */
    uint64_t t_d3d8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d3d0);  /* 0x1008dd3d8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x13ec) = ((0x1152e10 | ~ (0xe8c3ffc31357ef14 | ~ 0xcd153e38)) == 0x4cfe9b22 ? 1 : 0);  /* 0x1008dd434 */
    /* 0x1008dd46c: umull x14, w14, w10 */
    /* 0x1008dd47c: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x13dc) = 0x0;  /* 0x1008dd48c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x12b0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008dd49c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa0) = t_d3d8;  /* 0x1008dd4a0 */
    /* 0x1008dd4c8: umull x9, w9, w10 */
    uint64_t v9_d4f0 = (0x573c6e40 / 0xe7b2ba4a) >> 0x3e * 0xb47f3d89 & 0x14957f88 | ~ (0x573c6e40 / 0xe7b2ba4a) >> 0x3e * 0xb47f3d89 | ~ 0x14957f88;  /* 0x1008dd4f0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc6c) = (v9_d4f0 > 0x380c5fb2 ? 1 : 0);  /* 0x1008dd508 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc5c) = 0x0;  /* 0x1008dd548 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xb30)) + 0x0));  /* unresolved indirect jump */  /* 0x1008dd558 */
    goto L_1008dc8f8;  /* 0x1008dd55c */
L_1008dd560:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa0) = t_d3d8;  /* 0x1008dd560 */
    goto L_1008df400;  /* 0x1008dd564 */
L_1008dd568:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa0) = t_d3d8;  /* 0x1008dd568 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xcac) = ((0xffffffffc5cc82e8 & ~ 0xa1e73e02) - (0xa1e73e02 & ~ 0xffffffffc5cc82e8) & 0xe5479a97 == 0x93554b3d ? 1 : 0);  /* 0x1008dd5d4 */
    /* 0x1008dd634: umull x15, w15, w13 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc9c) = 0x1;  /* 0x1008dd644 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xb70)) + 0x1));  /* unresolved indirect jump */  /* 0x1008dd654 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x28));  /* 0x1008dd65c */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x28));  /* 0x1008dd664 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x85c) = 0;  /* 0x1008dd668 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x130 + 0x730)));  /* unresolved indirect jump */  /* 0x1008dd678 */
    /* 0x1008dd698: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x83c) = ((0x0 | ~ 0x46382d2d) * 0x9f82a016 == 0xab27daa2 ? 1 : 0);  /* 0x1008dd6d0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x710)) + ((0x0 | ~ 0x46382d2d) * 0x9f82a016 == 0xab27daa2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008dd6e0 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x18));  /* 0x1008dd6e8 */
    /* 0x1008dd714: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x18));  /* 0x1008dd730 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x82c) = ((0xd251104f / 0x994f00c6) ^ 0x95b6b77f >> 0x3c != 0x15d7278d ? 1 : 0);  /* 0x1008dd734 */
    uint64_t v8_d73c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x700)) + ((0xd251104f / 0x994f00c6) ^ 0x95b6b77f >> 0x3c != 0x15d7278d ? 1 : 0));  /* 0x1008dd73c */
    goto *(v8_d73c);  /* unresolved indirect jump */  /* 0x1008dd744 */
    uint64_t t_d750 = sub_1006a7324(t_d2f8, 0xa451109d, t_d2f8, 0x16c243a6 & ~ 0x548a4655, 0x21100, 0x21106);  /* 0x1008dd750 */
    uint64_t t_d758 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_d750);  /* 0x1008dd758 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf1c) = ((0xb9d0376b / 0xf0d6a6f3) + 0x789b3fd0 & 0xc880d7ea - 0xbb04d785 == 0x76a094c1 ? 1 : 0);  /* 0x1008dd7a8 */
    /* 0x1008dd7d8: umull x12, w12, w10 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf0c) = 0x1;  /* 0x1008dd7e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xde0)) + 0x1));  /* unresolved indirect jump */  /* 0x1008dd7f8 */
    id r_d808 = objc_msgSend(*(uint64_t *)((sp - 0x1) + 0x1 + 0x28), *(uint64_t *)((sp - 0x1) + 0x1 + 0x78));  /* 0x1008dd808 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa0) = r_d808;  /* 0x1008dd80c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xefc) = ((0x45daee93 / 0xc4016912) & 0xae0e1ab3 + 0x35025430 > 0x498da813 ? 1 : 0);  /* 0x1008dd86c */
    uint64_t v8_d874 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xdd0)) + ((0x45daee93 / 0xc4016912) & 0xae0e1ab3 + 0x35025430 > 0x498da813 ? 1 : 0));  /* 0x1008dd874 */
    goto *(v8_d874);  /* unresolved indirect jump */  /* 0x1008dd87c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa0) = r_d808;  /* 0x1008dd880 */
    _objc_release(t_d758);  /* 0x1008dd888 */
    goto L_1008dd894;  /* 0x1008dd88c */
L_1008dd890:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa0) = 0;  /* 0x1008dd890 */
L_1008dd894:;
    /* 0x1008dd8d0: umull x8, w8, w9 */
    uint64_t v8_d8e4 = ((0xbaaaab1c / 0xd7a89153) * 0xa9d42c98 + (0x8dbf8a51 | ~ (0xbaaaab1c / 0xd7a89153) * 0xa9d42c98) + 0x1 >> 0x3c == 0xceea003 ? 1 : 0);  /* 0x1008dd8e4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x8ac) = v8_d8e4;  /* 0x1008dd8e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x780)) + v8_d8e4));  /* unresolved indirect jump */  /* 0x1008dd8f8 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x8));  /* 0x1008dd900 */
    /* 0x1008dd928: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x8));  /* 0x1008dd950 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x89c) = ((0xcc5a6c66 & ~ 0xc8228c12) - (0xc8228c12 & ~ 0xcc5a6c66) >> 0x3c * 0x186a80ca > 0x1bc86ff1 ? 1 : 0);  /* 0x1008dd954 */
    uint64_t v8_d95c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x770)) + ((0xcc5a6c66 & ~ 0xc8228c12) - (0xc8228c12 & ~ 0xcc5a6c66) >> 0x3c * 0x186a80ca > 0x1bc86ff1 ? 1 : 0));  /* 0x1008dd95c */
    goto *(v8_d95c);  /* unresolved indirect jump */  /* 0x1008dd964 */
    goto L_1008ddd84;  /* 0x1008dd968 */
L_1008dd96c:;
    /* 0x1008dd9b0: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x5ec) = ((0x95bbf61 & ~ 0x1a82ecff) | (0x1a82ecff & ~ 0x95bbf61) >> 0x3e & 0x2 * 0xb03f115e > 0xa05d0608 ? 1 : 0);  /* 0x1008dd9d8 */
    uint64_t v8_d9e0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x4c0)) + ((0x95bbf61 & ~ 0x1a82ecff) | (0x1a82ecff & ~ 0x95bbf61) >> 0x3e & 0x2 * 0xb03f115e > 0xa05d0608 ? 1 : 0));  /* 0x1008dd9e0 */
    goto *(v8_d9e0);  /* unresolved indirect jump */  /* 0x1008dd9e8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x18) = *(uint64_t *)((sp - 0x1) + 0x130 + 0xb70);  /* 0x1008dd9f4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x20) = 0x64186a88;  /* 0x1008dd9f4 */
    id r_d9fc = objc_msgSend(a0, 0x3f589703);  /* 0x1008dd9fc */
    uint64_t t_da04 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d9fc);  /* 0x1008dda04 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x28) = t_da04;  /* 0x1008dda08 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xfcc) = ((0x9f8ad74907c2d140 & ~ 0x73f55585) - (0x73f55585 & ~ 0x9f8ad74907c2d140) + 0x42f690de < 0x6c0321cb ? 1 : 0);  /* 0x1008dda88 */
    uint64_t v16_dadc = (0x95932eea | ~ (0x1d31fef | ~ 0x5103b7ce)) madd (0x95932eea & ~ (0x1d31fef | ~ 0x5103b7ce)) & 0x4bd01b8a & ~ 0x109793d5 * (0x109793d5 & ~ (0x95932eea | ~ (0x1d31fef | ~ 0x5103b7ce)) madd (0x95932eea & ~ (0x1d31fef | ~ 0x5103b7ce)) & 0x4bd01b8a);  /* 0x1008ddadc */
    uint64_t v15_dae8 = (0x95932eea | ~ (0x1d31fef | ~ 0x5103b7ce)) madd (0x95932eea & ~ (0x1d31fef | ~ 0x5103b7ce)) & 0x4bd01b8a | 0x109793d5 madd (0x95932eea | ~ (0x1d31fef | ~ 0x5103b7ce)) madd (0x95932eea & ~ (0x1d31fef | ~ 0x5103b7ce)) & 0x4bd01b8a & 0x109793d5;  /* 0x1008ddae8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xfbc) = (v15_dae8 != 0x9f4cb79a ? 1 : 0);  /* 0x1008ddaf4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xe90)) + (v15_dae8 != 0x9f4cb79a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008ddb04 */
    uint64_t t_db10 = sub_1001b04a0(0xbbfe9b8e, 0x81, *(uint64_t *)((sp - 0x1) + 0x130 + 0xb70), 0x16c243a6 & ~ 0x548a4655, 0x21100, 0x21106);  /* 0x1008ddb10 */
    uint64_t t_db18 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_db10);  /* 0x1008ddb18 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xfac) = 0x0;  /* 0x1008ddb78 */
    *(uint64_t *)((sp - 0x1) + 0x1) = t_db18;  /* 0x1008ddb94 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf9c) = ((0xc8722255 & ~ 0xcf100dc1) < 0x4d75ea8a ? 1 : 0);  /* 0x1008ddbbc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xe70)) + ((0xc8722255 & ~ 0xcf100dc1) < 0x4d75ea8a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008ddbcc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf7c) = 0x1;  /* 0x1008ddc34 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf6c) = 0x0;  /* 0x1008ddc8c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xe40)) + 0x0));  /* unresolved indirect jump */  /* 0x1008ddc9c */
    id r_dcac = objc_msgSend(a1, 0x3f589703);  /* 0x1008ddcac */
    uint64_t t_dcb4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_dcac);  /* 0x1008ddcb4 */
    uint64_t v9_dd10 = ((t_d758 & ~ 0x7bbbf7b8) | (0x7bbbf7b8 & ~ t_d758) ^ (t_d758 & ~ 0x1485c67a) | (0x1485c67a & ~ t_d758) != 0x3339af57 ? 1 : 0);  /* 0x1008ddd10 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf4c) = v9_dd10;  /* 0x1008ddd14 */
    uint64_t v15_dd60 = (0x48320e26 / 0xd9de188b) + 0x42a528ed ^ 0xa0d8fcd0 & ~ 0x299c69b9 - (0x48320e26 / 0xd9de188b) + 0x42a528ed ^ 0x1f27032f & 0x299c69b9;  /* 0x1008ddd60 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf3c) = (v15_dd60 < 0xa02017c2 ? 1 : 0);  /* 0x1008ddd6c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xe10)) + (v15_dd60 < 0xa02017c2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008ddd7c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa0) = t_dcb4;  /* 0x1008ddd80 */
L_1008ddd84:;
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1));  /* 0x1008ddd88 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x86c) = 0x1;  /* 0x1008ddd90 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x740)) + 0x8));  /* unresolved indirect jump */  /* 0x1008ddda0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa0) = 0;  /* 0x1008ddda4 */
    /* 0x1008dddf8: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x94c) = 0x0;  /* 0x1008dde1c */
    uint64_t v15_de68 = (0x3761a54e & ~ 0x221180d) | (0x221180d & ~ 0x3761a54e) ^ (0x3761a54e & ~ 0x4cadacfd) | (0x4cadacfd & ~ 0x3761a54e) | ~ (0x221180d | ~ 0x4cadacfd);  /* 0x1008dde68 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x93c) = ((v15_de68 ^ 0xb2f7b1d0) | 0x14ba5062 & ~ (v15_de68 ^ 0xb2f7b1d0) ^ 0x14ba5062 > 0xd2b58a70 ? 1 : 0);  /* 0x1008dde84 */
    uint64_t v15_de8c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x810)) + ((v15_de68 ^ 0xb2f7b1d0) | 0x14ba5062 & ~ (v15_de68 ^ 0xb2f7b1d0) ^ 0x14ba5062 > 0xd2b58a70 ? 1 : 0));  /* 0x1008dde8c */
    goto *(v15_de8c);  /* unresolved indirect jump */  /* 0x1008dde94 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x86c) = 0x1;  /* 0x1008dde9c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x740)) + 0x8));  /* unresolved indirect jump */  /* 0x1008ddeac */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa0) = 0x3761a54e & ~ 0x4cadacfd;  /* 0x1008ddeb0 */
    /* 0x1008ddefc: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x98c) = ((0x8a647910 & ~ 0x76419af7) | ~ (0x8a647910 | ~ 0x76419af7) - 0xabf4fd9 >> 0x3f * 0x4fbbeb50 < 0xe9a5ee6a ? 1 : 0);  /* 0x1008ddf20 */
    uint64_t v15_df5c = 0xdbedbd3d & ~ (0xac82cd7d / 0x4acdfcc3) - 0xc1eb6ccf | 0x72d922ec madd (0xac82cd7d / 0x4acdfcc3) - 0xc1eb6ccf & 0x72d922ec;  /* 0x1008ddf5c */
    uint64_t v16_df60 = (0xac82cd7d / 0x4acdfcc3) - 0xc1eb6ccf | 0x72d922ec madd (0xac82cd7d / 0x4acdfcc3) - 0xc1eb6ccf & 0x72d922ec & ~ 0xdbedbd3d;  /* 0x1008ddf60 */
    uint64_t v16_df68 = (0xac82cd7d / 0x4acdfcc3) - 0xc1eb6ccf | 0x72d922ec madd (0xac82cd7d / 0x4acdfcc3) - 0xc1eb6ccf & 0x72d922ec & 0xdbedbd3d;  /* 0x1008ddf68 */
    uint64_t v14_df6c = (0xac82cd7d / 0x4acdfcc3) - 0xc1eb6ccf | 0x72d922ec madd (0xac82cd7d / 0x4acdfcc3) - 0xc1eb6ccf & 0x72d922ec | 0xdbedbd3d;  /* 0x1008ddf6c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x97c) = ((v14_df6c madd v16_df68) == 0x86f66648 ? 1 : 0);  /* 0x1008ddf7c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x850)) + ((v14_df6c madd v16_df68) == 0x86f66648 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008ddf8c */
    id r_df94 = objc_msgSend(a0, 0x4cadacfd & ~ 0x3761a54e);  /* 0x1008ddf94 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x16bc) = 0x1;  /* 0x1008ddfe4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x16ac) = 0x0;  /* 0x1008de038 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1580)) + 0x0));  /* unresolved indirect jump */  /* 0x1008de048 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x169c) = r_df94;  /* 0x1008de050 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1570)) + r_df94));  /* unresolved indirect jump */  /* 0x1008de060 */
    uint64_t v10_e0bc = (0x7e62a5d9 & ~ (0x1095fa56f & ~ 0xf23f81fd) << 0x1 - 0x1fb602492) | (0x1095fa56f & ~ 0xf23f81fd) << 0x1 - 0x1fb602492 & ~ 0x7e62a5d9;  /* 0x1008de0bc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x168c) = ((v10_e0bc ^ 0xba261521) < 0x4f218654 ? 1 : 0);  /* 0x1008de0dc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x167c) = 0x0;  /* 0x1008de134 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1550)) + 0x0));  /* unresolved indirect jump */  /* 0x1008de144 */
    uint64_t t_e14c = sub_100875dd8(a1, 0x4cadacfd & ~ 0x3761a54e, t_db18, 0x16c243a6 & ~ 0x548a4655, 0x21100, 0x21106);  /* 0x1008de14c */
    /* 0x1008de180: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x166c) = 0x0;  /* 0x1008de1a4 */
    uint64_t v15_e1e0 = (0x80539013 & ~ 0xe54b2c7d) - (0xe54b2c7d & ~ 0x80539013) | ~ 0xb3c6c884 * (0x80539013 & ~ 0xe54b2c7d) - (0xe54b2c7d & ~ 0x80539013) & ~ 0xb3c6c884;  /* 0x1008de1e0 */
    uint64_t v14_e1ec = (0x80539013 & ~ 0xe54b2c7d) - (0xe54b2c7d & ~ 0x80539013) | 0xb3c6c884 madd (0x80539013 & ~ 0xe54b2c7d) - (0xe54b2c7d & ~ 0x80539013) & 0xb3c6c884;  /* 0x1008de1ec */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x165c) = ((v14_e1ec * 0x4f965637) | 0x9de7ed9a madd (v14_e1ec * 0x4f965637) & 0x9de7ed9a > 0x5578f29e ? 1 : 0);  /* 0x1008de218 */
    uint64_t v14_e220 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1530)) + ((v14_e1ec * 0x4f965637) | 0x9de7ed9a madd (v14_e1ec * 0x4f965637) & 0x9de7ed9a > 0x5578f29e ? 1 : 0));  /* 0x1008de220 */
    goto *(v14_e220);  /* unresolved indirect jump */  /* 0x1008de228 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x164c) = t_e14c;  /* 0x1008de230 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1520)) + t_e14c));  /* unresolved indirect jump */  /* 0x1008de240 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x163c) = ((0xc893aa4d00c30c2c & ~ 0x1157f5f5) - (0x1157f5f5 & ~ 0xc893aa4d00c30c2c) > 0xde300855 ? 1 : 0);  /* 0x1008de2bc */
    uint64_t v10_e2c4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1510)) + ((0xc893aa4d00c30c2c & ~ 0x1157f5f5) - (0x1157f5f5 & ~ 0xc893aa4d00c30c2c) > 0xde300855 ? 1 : 0));  /* 0x1008de2c4 */
    goto *(v10_e2c4);  /* unresolved indirect jump */  /* 0x1008de2cc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x153c) = ((0x8ba61abe & ~ 0x41e4622bcfdf3f7) | (0x41e4622bcfdf3f7 & ~ 0x8ba61abe) == 0x41d9dd21 ? 1 : 0);  /* 0x1008de330 */
    /* 0x1008de360: umull x14, w14, w11 */
    uint64_t v14_e388 = ((0x3263d6be / 0xb9e6bb47) >> 0x3c | 0xfa625da2 madd (0x3263d6be / 0xb9e6bb47) >> 0x3c & 0xfa625da2 & 0xfe1e3479 > 0xdbc7fb42 ? 1 : 0);  /* 0x1008de388 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x152c) = v14_e388;  /* 0x1008de38c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1400)) + v14_e388));  /* unresolved indirect jump */  /* 0x1008de39c */
    uint64_t t_e3a4 = sub_10089c458(t_dcb4, 0x4cadacfd & ~ 0x3761a54e, t_db18, 0x16c243a6 & ~ 0x548a4655, 0x21100, 0x21106);  /* 0x1008de3a4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x151c) = ((0x400a182 & ~ 0xabf4beb6 - 0xb3f4c0b6) > 0xb0ddae7d ? 1 : 0);  /* 0x1008de42c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x150c) = ((0xfdad0e34 & ~ 0x2ec509e0) < 0xa390c8de ? 1 : 0);  /* 0x1008de474 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x13e0)) + ((0xfdad0e34 & ~ 0x2ec509e0) < 0xa390c8de ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008de484 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa0) = t_e3a4;  /* 0x1008de48c */
    uint64_t v8_e4cc = (0xdc75f721 & ~ 0xcc29b7ca) | (0xcc29b7ca & ~ 0xdc75f721) ^ (0xdc75f721 & ~ 0xfb283979) | (0xfb283979 & ~ 0xdc75f721) | ~ (0xcc29b7ca | ~ 0xfb283979);  /* 0x1008de4cc */
    /* 0x1008de4f8: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xd0c) = ((v8_e4cc + 0x905b2ee6) + (v8_e4cc + 0x905b2ee6) & 0x17b4d8f2 - 0x17b4d8f2 >> 0x3c < 0x8b83ec4a ? 1 : 0);  /* 0x1008de510 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xcfc) = 0x0;  /* 0x1008de550 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xbd0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008de560 */
    uint64_t t_e570 = sub_1001b04a0(t_db18 + 0x26ea, 0x91, t_db18, 0x16c243a6 & ~ 0x548a4655, 0x21100, 0x21106);  /* 0x1008de570 */
    uint64_t t_e578 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e570);  /* 0x1008de578 */
    /* 0x1008de5b0: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x101c) = 0x1;  /* 0x1008de5d4 */
    uint64_t v14_e61c = (0xbf9cf477 / 0xc3199142) * 0xb00687e & ~ 0xa344d69d << 0x1 - (0xbf9cf477 / 0xc3199142) * 0xb00687e ^ 0xa344d69d * 0x8c03f051;  /* 0x1008de61c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x100c) = (v14_e61c > 0x24db6089 ? 1 : 0);  /* 0x1008de628 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xee0)) + (v14_e61c > 0x24db6089 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008de638 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa0) = t_e578;  /* 0x1008de644 */
    uint64_t v8_e6b0 = ((0x3ad142f8 & ~ 0x20801010) | (0x20801010 & ~ 0x3ad142f8) ^ 0x3538e66 | ~ (0x20801010 | ~ 0x3982cc9e) < 0xd60f4dab ? 1 : 0);  /* 0x1008de6b0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x9cc) = v8_e6b0;  /* 0x1008de6b4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x9bc) = 0x0;  /* 0x1008de700 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x890)) + 0x0));  /* unresolved indirect jump */  /* 0x1008de710 */
    /* 0x1008de72c: eon w8, w8, w9 */
    /* 0x1008de748: eon w8, w8, w10 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x80c) = ((0x80078af6 & ~ 0x6d81073a) & ~ 0x3d80c46a << 0x1 - (0x80078af6 & ~ 0x6d81073a) ^ 0x77e67129 > 0xe553a45b ? 1 : 0);  /* 0x1008de774 */
    uint64_t v8_e77c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x6e0)) + ((0x80078af6 & ~ 0x6d81073a) & ~ 0x3d80c46a << 0x1 - (0x80078af6 & ~ 0x6d81073a) ^ 0x77e67129 > 0xe553a45b ? 1 : 0));  /* 0x1008de77c */
    goto *(v8_e77c);  /* unresolved indirect jump */  /* 0x1008de784 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x38));  /* 0x1008de78c */
    uint64_t v22_e7d4 = ((0xf6e8623f / 0xdf009db6) | 0x7499fa58 + 0x2e85d1fd - (0x2e85d1fd & (0xf6e8623f / 0xdf009db6) | 0x7499fa58) | 0x3b69a6af < 0xfe5e7c2 ? 1 : 0);  /* 0x1008de7d4 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x38));  /* 0x1008de7dc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x7fc) = v22_e7d4;  /* 0x1008de7e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x6d0)) + v22_e7d4));  /* unresolved indirect jump */  /* 0x1008de7f0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x61c) = ((0x1feffaf77 & ~ 0x1505d18b7) > 0xe98ab98b ? 1 : 0);  /* 0x1008de850 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x4f0)) + ((0x1feffaf77 & ~ 0x1505d18b7) > 0xe98ab98b ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008de864 */
    _objc_release(a1);  /* 0x1008de86c */
    _objc_release(a0);  /* 0x1008de874 */
    /* 0x1008de8a0: umull x8, w8, w9 */
    uint64_t v8_e8b0 = (0x54c7501b | ~ 0xcaec47d2) & 0xdeef57db >> 0x3c & ~ 0x3f55f763 - (0x3f55f763 & ~ (0x54c7501b | ~ 0xcaec47d2) & 0xdeef57db >> 0x3c);  /* 0x1008de8b0 */
    _objc_release(a1);  /* 0x1008de8d4 */
    _objc_release(a0);  /* 0x1008de8dc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xdac) = ((v8_e8b0 + 0xf29b3d85) - (0xf29b3d85 & v8_e8b0) > 0x26a7ef63 ? 1 : 0);  /* 0x1008de8e0 */
    uint64_t v8_e8e8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xc80)) + ((v8_e8b0 + 0xf29b3d85) - (0xf29b3d85 & v8_e8b0) > 0x26a7ef63 ? 1 : 0));  /* 0x1008de8e8 */
    goto *(v8_e8e8);  /* unresolved indirect jump */  /* 0x1008de8f0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa0) = 0;  /* 0x1008de8f8 */
    /* 0x1008de934: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xd4c) = 0x0;  /* 0x1008de958 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xd3c) = ((0x2c60bb26 & ~ (0x4202b06 & ~ 0xcc100c92) | ~ 0x38fc9c32) < 0x82d3e2b4 ? 1 : 0);  /* 0x1008de99c */
    uint64_t v14_e9a4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xc10)) + ((0x2c60bb26 & ~ (0x4202b06 & ~ 0xcc100c92) | ~ 0x38fc9c32) < 0x82d3e2b4 ? 1 : 0));  /* 0x1008de9a4 */
    goto *(v14_e9a4);  /* unresolved indirect jump */  /* 0x1008de9ac */
    *(uint64_t *)(frame + 0x20) = ((0x21da41b4 & ~ 0x144f70573) | ~ 0x38fc9c32 * 0x8adebccd < 0xa83c451d ? 1 : 0);  /* 0x1008de9f4 */
    uint64_t v9_e9fc = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x15d0)) + ((0x21da41b4 & ~ 0x144f70573) | ~ 0x38fc9c32 * 0x8adebccd < 0xa83c451d ? 1 : 0));  /* 0x1008de9fc */
    goto *(v9_e9fc);  /* unresolved indirect jump */  /* 0x1008dea04 */
    uint64_t v8_ea38 = (0x122e1df0 & ~ 0xf6abe4bf) - (0xf6abe4bf & ~ 0x122e1df0) & ~ (0x122e1df0 & ~ 0xf6abe4bf) - (0xf6abe4bf & ~ 0x122e1df0) ^ 0x4ad59ab;  /* 0x1008dea38 */
    /* 0x1008dea44: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x0) = ((v8_ea38 >> 0x3c) == 0xc9ea3829 ? 1 : 0);  /* 0x1008dea5c */
    /* 0x1008dea9c: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x16cc) = 0x1;  /* 0x1008deaac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x15a0)) + 0x1));  /* unresolved indirect jump */  /* 0x1008deabc */
    _objc_release(0x3f55f763);  /* 0x1008deac4 */
    _objc_release(0x2a65054c);  /* 0x1008deacc */
    /* 0x1008deb04: umull x8, w8, w9 */
    _objc_release(0x3f55f763);  /* 0x1008deb20 */
    _objc_release(0x2a65054c);  /* 0x1008deb28 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xe0c) = ((0x3ea5b33b / 0xbbc094c6) ^ 0x8e5df21a - 0x64186a88 - t_db18 + 0x64186a88 >> 0x3f == 0x545fe7c5 ? 1 : 0);  /* 0x1008deb2c */
    uint64_t v8_eb34 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xce0)) + ((0x3ea5b33b / 0xbbc094c6) ^ 0x8e5df21a - 0x64186a88 - t_db18 + 0x64186a88 >> 0x3f == 0x545fe7c5 ? 1 : 0));  /* 0x1008deb34 */
    goto *(v8_eb34);  /* unresolved indirect jump */  /* 0x1008deb3c */
    uint64_t v10_eb9c = (0xcfffffa1 & ~ 0x8e074c51) << 0x1 - 0x41f8b3f0 | ~ 0x491dc56f * (0xcfffffa1 & ~ 0x8e074c51) << 0x1 - 0x41f8b3f0 & ~ 0x491dc56f;  /* 0x1008deb9c */
    uint64_t v8_eba8 = (0xcfffffa1 & ~ 0x8e074c51) << 0x1 - 0x41f8b3f0 | 0x491dc56f madd (0xcfffffa1 & ~ 0x8e074c51) << 0x1 - 0x41f8b3f0 & 0x491dc56f;  /* 0x1008deba8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xdec) = (v8_eba8 != 0xf8bf852d ? 1 : 0);  /* 0x1008debbc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xcc0)) + (v8_eba8 != 0xf8bf852d ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008debd4 */
    /* 0x1008debfc: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x64c) = 0x0;  /* 0x1008dec2c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x520)) + 0x0));  /* unresolved indirect jump */  /* 0x1008dec40 */
    uint64_t v11_ec68 = (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x520)) + 0x0)) + 0x4b394ff0 + 0x102e56c90 & (*(uint64_t *)((sp - 0x1) + 0x130 + 0x520));  /* 0x1008dec68 */
    uint64_t v10_ec70 = (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x520)) + 0x0)) + 0x4b394ff0 + 0x102e56c90 | ~ (*(uint64_t *)((sp - 0x1) + 0x130 + 0x520));  /* 0x1008dec70 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x103c) = ((v10_ec70 & ~ v11_ec68) < 0x481e8beb ? 1 : 0);  /* 0x1008dec88 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xf10)) + ((v10_ec70 & ~ v11_ec68) < 0x481e8beb ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008dec98 */
    /* 0x1008decdc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x1008ded0c */
    /* 0x1008ded58: umull x14, w14, w10 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x1008ded70 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x15f0)) + 0x1));  /* unresolved indirect jump */  /* 0x1008ded80 */
    id r_ed84 = [0x4008000000000212 class:t_db18];  /* 0x1008ded84 */
    *(uint64_t *)(frame + 0x30) = 0;  /* 0x1008ded94 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x130 + 0x15e0)));  /* unresolved indirect jump */  /* 0x1008deda4 */
    _objc_release(t_db18);  /* 0x1008dedac */
    _objc_release(*(uint32_t *)((sp - 0x1) + 0x1 + 0xa0));  /* 0x1008dedb4 */
    _objc_release(0x3f55f763);  /* 0x1008dedbc */
    _objc_release(0xf29b3d85);  /* 0x1008dedc4 */
    uint64_t v24_ee24 = ((0xe1952148 | ~ (0x7f96d58d & ~ 0x5d5d79ff2a084b53 - 0x7f96d58d + 0x5d5d79ff559e9ede) | ~ 0x64186a88) > 0x4af24826 ? 1 : 0);  /* 0x1008dee24 */
    _objc_release(t_db18);  /* 0x1008dee2c */
    _objc_release(*(uint32_t *)((sp - 0x1) + 0x1 + 0xa0));  /* 0x1008dee34 */
    _objc_release(0x3f55f763);  /* 0x1008dee3c */
    _objc_release(0xf29b3d85);  /* 0x1008dee44 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xe3c) = v24_ee24;  /* 0x1008dee48 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xd10)) + v24_ee24));  /* unresolved indirect jump */  /* 0x1008dee58 */
    /* 0x1008deec0: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xe1c) = 0x0;  /* 0x1008deed8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xcf0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008deef0 */
    _objc_release(0x3f55f763);  /* 0x1008deef8 */
    _objc_release(0x3f55f763);  /* 0x1008def4c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x63c) = ((0x7fb6dded & ~ (0x1204964 & ~ 0x7f96d58d)) < 0xa1e3d8a3 ? 1 : 0);  /* 0x1008def50 */
    uint64_t v8_ef58 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x510)) + ((0x7fb6dded & ~ (0x1204964 & ~ 0x7f96d58d)) < 0xa1e3d8a3 ? 1 : 0));  /* 0x1008def58 */
    goto *(v8_ef58);  /* unresolved indirect jump */  /* 0x1008def60 */
    _objc_release(0x3f55f763);  /* 0x1008def68 */
    _objc_release(0xf29b3d85);  /* 0x1008def70 */
    _objc_release(0x3f55f763);  /* 0x1008defbc */
    _objc_release(0xf29b3d85);  /* 0x1008defc4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xddc) = ((0x1892ea4e7fdfffed & ~ 0x1892ea4e77cdeb65) < 0x755d89f9 ? 1 : 0);  /* 0x1008defc8 */
    uint64_t v8_efd0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xcb0)) + ((0x1892ea4e7fdfffed & ~ 0x1892ea4e77cdeb65) < 0x755d89f9 ? 1 : 0));  /* 0x1008defd0 */
    goto *(v8_efd0);  /* unresolved indirect jump */  /* 0x1008defd8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xdbc) = 0;  /* 0x1008defec */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0x130 + 0xc90)));  /* unresolved indirect jump */  /* 0x1008deffc */
    _objc_release(0xc92b1639);  /* 0x1008df004 */
    _objc_release(0xc92b1639);  /* 0x1008df054 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x60c) = 0x1;  /* 0x1008df058 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x4e0)) + 0x1));  /* unresolved indirect jump */  /* 0x1008df068 */
    _objc_release(a1);  /* 0x1008df070 */
    _objc_release(a0);  /* 0x1008df078 */
    uint64_t v8_f0a8 = (0x3400b18d / 0x97b31d51) | 0x1 madd (0x3400b18d / 0x97b31d51) & 0x1 + ((0x1892ea4e7fdfffed & ~ 0x1892ea4e77cdeb65) < 0x755d89f9 ? 1 : 0);  /* 0x1008df0a8 */
    uint64_t v25_f0c4 = ((v8_f0a8 - 0xc92b1639) - ((0x1892ea4e7fdfffed & ~ 0x1892ea4e77cdeb65) < 0x755d89f9 ? 1 : 0) + 0xac54ce45 == 0xb5eb05b8 ? 1 : 0);  /* 0x1008df0c4 */
    _objc_release(a1);  /* 0x1008df0cc */
    _objc_release(a0);  /* 0x1008df0d4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x5dc) = v25_f0c4;  /* 0x1008df0d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x4b0)) + v25_f0c4));  /* unresolved indirect jump */  /* 0x1008df0e8 */
    /* 0x1008df11c: umull x9, w9, w10 */
    uint64_t v9_f120 = (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x4b0)) + v25_f0c4)) | ~ (0xd4d085fe | ~ 0xb08dcbad) | ~ 0xf4ddcfff >> 0x3f;  /* 0x1008df120 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x15ac) = ((v9_f120 | 0xbfc82216) < 0x779a425a ? 1 : 0);  /* 0x1008df140 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1480)) + ((v9_f120 | 0xbfc82216) < 0x779a425a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008df150 */
    /* 0x1008df1a0: umull x10, w10, w11 */
    uint64_t v10_f1b0 = (0x591c8d30 & ~ (0x7f815443 / 0xed08cad5)) | (0x7f815443 / 0xed08cad5) & ~ 0x591c8d30 ^ 0xd004e800 >> 0xb >> 0x23 ^ 0x1fec0cce;  /* 0x1008df1b0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x158c) = (v10_f1b0 < 0xe863298 ? 1 : 0);  /* 0x1008df1c8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x157c) = ((0x4911c9e2 | ~ 0xe56ab86e + 0xe56ab86e) madd 0x8e4275cd == 0x7cdf0c2f ? 1 : 0);  /* 0x1008df204 */
    uint64_t v13_f20c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1450)) + ((0x4911c9e2 | ~ 0xe56ab86e + 0xe56ab86e) madd 0x8e4275cd == 0x7cdf0c2f ? 1 : 0));  /* 0x1008df20c */
    goto *(v13_f20c);  /* unresolved indirect jump */  /* 0x1008df214 */
    id r_f224 = objc_msgSend(a0, v25_f0c4);  /* 0x1008df224 */
    uint64_t t_f22c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f224);  /* 0x1008df22c */
    /* 0x1008df298: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x156c) = 0x0;  /* 0x1008df2b0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x98) = t_f22c;  /* 0x1008df2dc */
    /* 0x1008df2fc: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x155c) = ((0x6bff9dfe & ~ 0x6bd3857e) ^ 0x3259b796 + 0x42488294 >> 0x3e < 0xba7c2fa3 ? 1 : 0);  /* 0x1008df30c */
    uint64_t v14_f314 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1430)) + ((0x6bff9dfe & ~ 0x6bd3857e) ^ 0x3259b796 + 0x42488294 >> 0x3e < 0xba7c2fa3 ? 1 : 0));  /* 0x1008df314 */
    goto *(v14_f314);  /* unresolved indirect jump */  /* 0x1008df31c */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x90));  /* 0x1008df324 */
    /* 0x1008df350: eon w8, w8, w9 */
    uint64_t v8_f364 = (0x1 & ~ 0xbef20917) | (0xbef20917 & ~ 0x1) & ~ ((0x1892ea4e7fdfffed & ~ 0x1892ea4e77cdeb65) < 0x755d89f9 ? 1 : 0) * 0x56250aa8;  /* 0x1008df364 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x90));  /* 0x1008df388 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x66c) = ((v8_f364 + v25_f0c4) - (v25_f0c4 & v8_f364) != 0x819ca04a ? 1 : 0);  /* 0x1008df38c */
    uint64_t v8_f394 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x540)) + ((v8_f364 + v25_f0c4) - (v25_f0c4 & v8_f364) != 0x819ca04a ? 1 : 0));  /* 0x1008df394 */
    goto *(v8_f394);  /* unresolved indirect jump */  /* 0x1008df39c */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x88));  /* 0x1008df3a4 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x88));  /* 0x1008df3e8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x69c) = ((0x2f655407 | ~ (0x31c4053a / 0xd4c4dad3) | ~ 0x1 & (0x1 | ~ (0x31c4053a / 0xd4c4dad3))) != 0x8388147e ? 1 : 0);  /* 0x1008df3ec */
    uint64_t v8_f3f4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x570)) + ((0x2f655407 | ~ (0x31c4053a / 0xd4c4dad3) | ~ 0x1 & (0x1 | ~ (0x31c4053a / 0xd4c4dad3))) != 0x8388147e ? 1 : 0));  /* 0x1008df3f4 */
    goto *(v8_f3f4);  /* unresolved indirect jump */  /* 0x1008df3fc */
L_1008df400:;
    uint64_t v8_f464 = ((0xb4658687 / 0xcf53b77f) + 0xa22ae245 | 0xac9ce8b0 madd (0xb4658687 / 0xcf53b77f) + 0xa22ae245 & 0xac9ce8b0 > 0x62bddec4 ? 1 : 0);  /* 0x1008df464 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x67c) = v8_f464;  /* 0x1008df468 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x550)) + v8_f464));  /* unresolved indirect jump */  /* 0x1008df478 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa0) = 0;  /* 0x1008df47c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xd8c) = ((0xf4173299 | ~ 0x628dd383) & ~ (0xf4173299 & ~ 0x628dd383) < 0x6b2d9ca1 ? 1 : 0);  /* 0x1008df4e4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xd7c) = ((0xb35ea9c2 & ~ 0x7f387b5f) << 0x1 - 0xcc66d29d & 0xbdce6650 + 0x78af111e > 0xef95dee1 ? 1 : 0);  /* 0x1008df52c */
    uint64_t v14_f534 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xc50)) + ((0xb35ea9c2 & ~ 0x7f387b5f) << 0x1 - 0xcc66d29d & 0xbdce6650 + 0x78af111e > 0xef95dee1 ? 1 : 0));  /* 0x1008df534 */
    goto *(v14_f534);  /* unresolved indirect jump */  /* 0x1008df53c */
    uint64_t t_f548 = sub_1001b04a0(((v8_f364 + v25_f0c4) - (v25_f0c4 & v8_f364) != 0x819ca04a ? 1 : 0) + 0xbdce6650, 0x81, 0xc92b1639, 0x16c243a6 & ~ 0x548a4655, 0x21100, 0x21106);  /* 0x1008df548 */
    uint64_t t_f550 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f548);  /* 0x1008df550 */
    /* 0x1008df594: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x15ec) = ((0x19aa093 | ~ 0x5680d678 + 0x5680d678) + 0x1 >> 0x3f * 0x1bf597d6 | 0x79afee48 < 0x56dc795e ? 1 : 0);  /* 0x1008df5c4 */
    uint64_t v14_f5fc = (0x803c3006 & ~ (0x684acaa4 / 0x60660ba9)) - (0x684acaa4 / 0x60660ba9) & ~ 0x803c3006 - 0x4ccd8281 - 0x1 | 0xdd4cebfe - (0x803c3006 & ~ (0x684acaa4 / 0x60660ba9)) - (0x684acaa4 / 0x60660ba9) & ~ 0x803c3006 - 0x4ccd8281;  /* 0x1008df5fc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x15dc) = (v14_f5fc != 0x1055f484 ? 1 : 0);  /* 0x1008df608 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x14b0)) + (v14_f5fc != 0x1055f484 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008df618 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x160c) = 0x1;  /* 0x1008df674 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x15fc) = ((0xa487eedd / 0xe6b20c1a) * 0x126c3aae | 0xfbf5efae < 0xb0ca41b4 ? 1 : 0);  /* 0x1008df6b8 */
    uint64_t v14_f6c0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x14d0)) + ((0xa487eedd / 0xe6b20c1a) * 0x126c3aae | 0xfbf5efae < 0xb0ca41b4 ? 1 : 0));  /* 0x1008df6c0 */
    goto *(v14_f6c0);  /* unresolved indirect jump */  /* 0x1008df6c8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xe4c) = 0x1;  /* 0x1008df6e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xd20)) + 0x8));  /* unresolved indirect jump */  /* 0x1008df6fc */
    _objc_release(0x33d7a499);  /* 0x1008df704 */
    _objc_release(0x1018dda70);  /* 0x1008df70c */
    _objc_release(t_f550);  /* 0x1008df714 */
    _objc_release(0x67319682);  /* 0x1008df71c */
    /* 0x1008df748: umull x9, w8, w9 */
    /* 0x1008df760: bfxil w9, w8, #0x1d, #3 */
    _objc_release(0x33d7a499);  /* 0x1008df778 */
    _objc_release(0x1018dda70);  /* 0x1008df780 */
    _objc_release(t_f550);  /* 0x1008df788 */
    _objc_release(0x67319682);  /* 0x1008df790 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xe6c) = 0x1;  /* 0x1008df794 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0xd40)) + 0x1));  /* unresolved indirect jump */  /* 0x1008df7a4 */
    uint64_t t_f7ac = (uint64_t)_objc_retain(a0);  /* 0x1008df7ac */
    _objc_retain(a1);  /* 0x1008df7b4 */
    uint64_t t_f810 = (uint64_t)_objc_retain(a0);  /* 0x1008df810 */
    _objc_retain(a1);  /* 0x1008df818 */
    *(uint64_t *)(frame + 0x80) = ((0xd620fb55 | ~ (0x101328b826d6add8 | ~ t_f550)) < 0xa3fdb81 ? 1 : 0);  /* 0x1008df81c */
    uint64_t v8_f824 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1630)) + ((0xd620fb55 | ~ (0x101328b826d6add8 | ~ t_f550)) < 0xa3fdb81 ? 1 : 0));  /* 0x1008df824 */
    goto *(v8_f824);  /* unresolved indirect jump */  /* 0x1008df82c */
    uint64_t v10_f870 = (0xfdbadc7f | v8_f824) madd (0xfdbadc7f & v8_f824) + 0xdceec24e | 0xa3fdb81 & ~ (0xfdbadc7f | v8_f824) madd (0xfdbadc7f & v8_f824) + 0xdceec24e ^ 0xa3fdb81;  /* 0x1008df870 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x162c) = (v10_f870 != 0x11cfa91d ? 1 : 0);  /* 0x1008df884 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0x130 + 0x1500)) + (v10_f870 != 0x11cfa91d ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008df894 */
}

// ---- 0x1008df898..0x1008dfd18 (288 insns) ----
uint64_t sub_1008df898(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1e0];
    uint64_t t_fa30;
    uint64_t t_fa38;
    uint64_t t_fc88;
    uint64_t v23_fcf8;
    uint64_t v8_fc0c;
L_1008df898:;
    *(uint64_t *)(frame + 0x104) = 0x101c3bcf8;  /* 0x1008df8c0 */
    *(uint64_t *)(frame + 0x100) = ((0x1fefeeb7b & ~ (0x1a5053eed & ~ 0xbec46a69)) < 0xc28f7898 ? 1 : 0);  /* 0x1008df920 */
    *(uint64_t *)(frame + 0xf4) = 0x101c3bd08;  /* 0x1008df930 */
    *(uint64_t *)(frame + 0xe4) = 0x101a2a2e0;  /* 0x1008df93c */
    *(uint64_t *)(frame + 0xe0) = 0x21175;  /* 0x1008df94c */
    *(uint64_t *)(frame + 0xd4) = 0x101a2a2e0;  /* 0x1008df950 */
    *(uint64_t *)(frame + 0xd0) = 0x21176;  /* 0x1008df958 */
    *(uint64_t *)(frame + 0xc4) = 0x101c3bd18;  /* 0x1008df964 */
    *(uint64_t *)(frame + 0xb4) = 0x101c3bd28;  /* 0x1008df970 */
    *(uint64_t *)(frame + 0xa4) = 0x101a2a2e0;  /* 0x1008df974 */
    *(uint64_t *)(frame + 0xa0) = 0x2117a;  /* 0x1008df97c */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x1008df980 */
    *(uint64_t *)(frame + 0x90) = 0x2117c;  /* 0x1008df988 */
    *(uint64_t *)(frame + 0x84) = 0x101c3bd38;  /* 0x1008df994 */
    *(uint64_t *)(frame + 0x74) = 0x101c3bd48;  /* 0x1008df9a0 */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x1008df9a4 */
    *(uint64_t *)(frame + 0x60) = 0x2117f;  /* 0x1008df9ac */
    *(uint64_t *)(frame + 0x54) = 0x101c3bd58;  /* 0x1008df9b8 */
    *(uint64_t *)(frame + 0x44) = 0x101c3bd68;  /* 0x1008df9c4 */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x1008df9c8 */
    *(uint64_t *)(frame + 0x30) = 0x21173;  /* 0x1008df9cc */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1008df9d0 */
    *(uint64_t *)(frame + 0x20) = 0x21178;  /* 0x1008df9d8 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x1008df9dc */
    *(uint64_t *)(frame + 0x10) = 0x2117d;  /* 0x1008df9e4 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1008df9e8 */
    *(uint64_t *)(frame + 0x0) = 0x21180;  /* 0x1008df9f0 */
    if (((0x1fefeeb7b & ~ (0x1a5053eed & ~ 0xbec46a69)) < 0xc28f7898 ) goto L_1008df9fc;  /* 0x1008df9f8 */
    goto L_1008df9fc;  /* 0x1008df9f8 */
    *(uint64_t *)(frame + 0xf0) = 0x1;  /* 0x1008dfa00 */
    goto *(0x8008532e008dfa14);  /* unresolved indirect jump */  /* 0x1008dfa10 */
    uint64_t t_fa30 = sub_1001b04a0(0x1018e044f, 0xa1, a2, a3, a4, a5);  /* 0x1008dfa30 */
    uint64_t t_fa38 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_fa30);  /* 0x1008dfa38 */
    /* ldr x8, [x20 + 0x10] (untracked base) */
    /* indirect call through x0 */  /* 0x1008dfa58 */
    /* 0x1008dfa94: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xc0) = 0x0;  /* 0x1008dfac0 */
    goto L_1008dfadc;  /* dispatch[0] */  /* 0x1008dfad0 */
    _objc_release(t_fa38);  /* 0x1008dfad8 */
    _objc_release(t_fa38);  /* 0x1008dfb30 */
    *(uint64_t *)(frame + 0xb0) = ((0x7237c71720300c61 & ~ 0x7237c7172adcd975) == 0x29464ad2 ? 1 : 0);  /* 0x1008dfb34 */
    if (((0x7237c71720300c61 & ~ 0x7237c7172adcd975) == 0x29464ad2 ) goto L_1008dfadc;  /* 0x1008dfb44 */
    goto L_1008dfb48;  /* 0x1008dfb44 */
    return 0;  /* 0x1008dfb5c */
    *(uint64_t *)(frame + 0x1d0) = 0x0;  /* 0x1008dfba4 */
    goto L_1008dfc94;  /* dispatch[0] */  /* 0x1008dfbc4 */
    uint64_t v8_fc0c = (0x5576e963 | ~ 0x49633bec + 0x49633bec) + 0x1 + 0x170a30263 & ~ 0xd7b0c50d - (0xd7b0c50d & ~ (0x5576e963 | ~ 0x49633bec + 0x49633bec) + 0x1 + 0x170a30263);  /* 0x1008dfc0c */
    *(uint64_t *)(frame + 0x1a0) = (v8_fc0c < 0xdce46826 ? 1 : 0);  /* 0x1008dfc20 */
    /* 0x1008dfc60: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x190) = 0x1;  /* 0x1008dfc70 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + 0x1));  /* unresolved indirect jump */  /* 0x1008dfc80 */
    uint64_t t_fc88 = (uint64_t)__Unwind_Resume(0, -0x1155a, t_fa38);  /* 0x1008dfc88 */
    _objc_release(t_fa38);  /* 0x1008dfc90 */
    uint64_t v23_fcf8 = ((0x69f6c557 | ~ (0x79c1da46dffee40 & ~ 0x323b9adf)) madd (0x69f6c557 & ~ (0x79c1da46dffee40 & ~ 0x323b9adf)) > 0x6f3f3147 ? 1 : 0);  /* 0x1008dfcf8 */
    _objc_release(t_fa38);  /* 0x1008dfd00 */
    *(uint64_t *)(frame + 0x1c0) = v23_fcf8;  /* 0x1008dfd04 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1c4)) + v23_fcf8));  /* unresolved indirect jump */  /* 0x1008dfd14 */
}

// ---- 0x1008dfd18..0x1008e023c (329 insns) ----
uint64_t sub_1008dfd18(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1a0];
    uint64_t t_104;
    uint64_t t_fea4;
    uint64_t t_ff18;
    uint64_t v8_ffa4;
L_1008dfd18:;
    *(uint64_t *)(frame + 0x134) = 0x101a2a2e0;  /* 0x1008dfd48 */
    *(uint64_t *)(frame + 0x130) = 0x21186;  /* 0x1008dfd54 */
    *(uint64_t *)(frame + 0x124) = 0x101c3bd78;  /* 0x1008dfd74 */
    *(uint64_t *)(frame + 0x114) = 0x101c3bd88;  /* 0x1008dfd80 */
    *(uint64_t *)(frame + 0x104) = 0x101a2a2e0;  /* 0x1008dfd84 */
    *(uint64_t *)(frame + 0x100) = 0x21189;  /* 0x1008dfd8c */
    *(uint64_t *)(frame + 0xf4) = 0x101c3bd98;  /* 0x1008dfd98 */
    *(uint64_t *)(frame + 0xe4) = 0x101c3bda8;  /* 0x1008dfda4 */
    *(uint64_t *)(frame + 0xd4) = 0x101a2a2e0;  /* 0x1008dfda8 */
    *(uint64_t *)(frame + 0xd0) = 0x2118d;  /* 0x1008dfdb0 */
    *(uint64_t *)(frame + 0xc4) = 0x101c3bdb8;  /* 0x1008dfdbc */
    *(uint64_t *)(frame + 0xb4) = 0x101c3bdc8;  /* 0x1008dfdc8 */
    *(uint64_t *)(frame + 0xa4) = 0x101a2a2e0;  /* 0x1008dfdcc */
    *(uint64_t *)(frame + 0xa0) = 0x21191;  /* 0x1008dfdd4 */
    *(uint64_t *)(frame + 0x94) = 0x101c3bdd8;  /* 0x1008dfde0 */
    *(uint64_t *)(frame + 0x84) = 0x101c3bde8;  /* 0x1008dfdec */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x1008dfdf0 */
    *(uint64_t *)(frame + 0x70) = 0x21194;  /* 0x1008dfdf8 */
    *(uint64_t *)(frame + 0x64) = 0x101c3bdf8;  /* 0x1008dfe04 */
    *(uint64_t *)(frame + 0x54) = 0x101c3be08;  /* 0x1008dfe10 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x1008dfe14 */
    *(uint64_t *)(frame + 0x40) = 0x21187;  /* 0x1008dfe1c */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x1008dfe20 */
    *(uint64_t *)(frame + 0x30) = 0x2118b;  /* 0x1008dfe28 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1008dfe2c */
    *(uint64_t *)(frame + 0x20) = 0x2118e;  /* 0x1008dfe34 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x1008dfe38 */
    *(uint64_t *)(frame + 0x10) = 0x21192;  /* 0x1008dfe40 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1008dfe44 */
    *(uint64_t *)(frame + 0x0) = 0x21195;  /* 0x1008dfe4c */
    *(uint64_t *)(frame + 0x120) = ((0xc714ea9e / 0xb3fb8f4) * 0x50d18467 != 0xf0f53562 ? 1 : 0);  /* 0x1008dfe88 */
    if (((0xc714ea9e / 0xb3fb8f4) * 0x50d18467 != 0xf0f53562 ) goto L_1008dfeb0;  /* 0x1008dfe98 */
    goto L_1008dfe9c;  /* 0x1008dfe98 */
    uint64_t t_fea4 = sub_1001b04a0(0x1018e04f0, 0xa1, a2, a3, a4, a5);  /* 0x1008dfea4 */
    _objc_retainAutoreleasedReturnValue(t_fea4);  /* 0x1008dfeac */
    uint64_t t_ff18 = sub_1001b04a0(0x1018e04f0, 0xa1, a2, a3, a4, a5);  /* 0x1008dff18 */
    _objc_retainAutoreleasedReturnValue(t_ff18);  /* 0x1008dff20 */
    *(uint64_t *)(frame + 0x110) = 0x0;  /* 0x1008dff24 */
    goto L_1008dff38;  /* dispatch[0] */  /* 0x1008dff34 */
    /* ldr x8, [x19 + 0x10] (untracked base) */
    /* indirect call through x0 */  /* 0x1008dff54 */
    uint64_t v8_ffa4 = (0x51c1510 / 0xe21a03b6) + 0x774a144 - 0xaada8c59 - 0x774a144 + (0xc5d10437 | ~ (0x51c1510 / 0xe21a03b6) + 0x774a144 - 0xaada8c59 - 0x774a144);  /* 0x1008dffa4 */
    *(uint64_t *)(frame + 0xf0) = ((v8_ffa4 madd 0x48ae2ce7) < 0x22861a1a ? 1 : 0);  /* 0x1008dffc4 */
    if (((v8_ffa4 madd 0x48ae2ce7) < 0x22861a1a ) goto L_1008e0108;  /* 0x1008dffd4 */
    goto L_1008e0110;  /* 0x1008dffd4 */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x1008dffe0 */
    goto *(0x80081bde008dfffc);  /* unresolved indirect jump */  /* 0x1008dfff0 */
    _objc_release(0);  /* 0x1008dfff8 */
    _objc_release(0);  /* 0x1008e003c */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x1008e0040 */
    goto L_1008e0054;  /* dispatch[1] */  /* 0x1008e0050 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x1008e00b4 */
    *(uint64_t *)(frame + 0x50) = ((0x23d10710 | ~ (0x308cc90176505cc3 | ~ 0xb67eff86) + 0x7b7fde45) == 0xae244ea8 ? 1 : 0);  /* 0x1008e00ec */
    if (((0x23d10710 | ~ (0x308cc90176505cc3 | ~ 0xb67eff86) + 0x7b7fde45) == 0xae244ea8 ) goto L_1008e00c8;  /* 0x1008e00fc */
    goto L_1008e0100;  /* 0x1008e00fc */
    uint64_t t_104 = (uint64_t)__Unwind_Resume(x19, -0x11559, 0);  /* 0x1008e0104 */
    _objc_release(0);  /* 0x1008e010c */
    _objc_release(0);  /* 0x1008e0160 */
    *(uint64_t *)(frame + 0xe0) = ((x19 - (x19 & ~ (0x3d33cdbe ^ x19)) + 0x3d33cdbe) < 0x23846611 ? 1 : 0);  /* 0x1008e0164 */
    if (((x19 - (x19 & ~ (0x3d33cdbe ^ x19)) + 0x3d33cdbe) < 0x23846611 ) goto L_1008e0108;  /* 0x1008e0174 */
    goto L_1008e0178;  /* 0x1008e0174 */
    *(uint64_t *)(frame + 0xc0) = ((0x633da85a / 0x2b16433c) * 0x6e61f79a & 0xa06898e2 == 0xc8a61d72 ? 1 : 0);  /* 0x1008e01c4 */
    *(uint64_t *)(frame + 0xb0) = ((0xbb759157 & ~ 0x3f2ffeaf) - (0x3f2ffeaf & ~ 0xbb759157) | 0xdb87d3d6 > 0x1b3f1a34 ? 1 : 0);  /* 0x1008e0208 */
    if (((0xbb759157 & ~ 0x3f2ffeaf) - (0x3f2ffeaf & ~ 0xbb759157) | 0xdb87d3d6 > 0x1b3f1a34 ) goto L_1008e021c;  /* 0x1008e0218 */
    goto L_1008e01e0;  /* 0x1008e0218 */
    return 0;  /* 0x1008e0238 */
}
