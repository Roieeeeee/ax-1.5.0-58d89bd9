// C / non-method helpers around 0x100eb0000 (9 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100eb04a4..0x100eb1a68 (1393 insns) ----
uint64_t sub_100eb04a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x470];
    uint64_t t_1254;
    uint64_t t_12c4;
    uint64_t t_19e0;
    uint64_t t_1a44;
    uint64_t t_c24;
    uint64_t t_c88;
    uint64_t v0_153c;
    uint64_t v0_15e0;
    uint64_t v10_10cc;
    uint64_t v10_1130;
    uint64_t v10_11ac;
    uint64_t v10_1454;
    uint64_t v10_1558;
    uint64_t v10_161c;
    uint64_t v10_d38;
    uint64_t v11_1380;
    uint64_t v11_13c0;
    uint64_t v11_148c;
    uint64_t v11_14b8;
    uint64_t v11_14c8;
    uint64_t v11_14d4;
    uint64_t v11_14f4;
    uint64_t v11_15b4;
    uint64_t v11_18a0;
    uint64_t v11_e38;
    uint64_t v11_e98;
    uint64_t v12_104c;
    uint64_t v12_108c;
    uint64_t v12_13ac;
    uint64_t v12_1574;
    uint64_t v12_159c;
    uint64_t v12_15a8;
    uint64_t v12_910;
    uint64_t v13_1580;
    uint64_t v13_158c;
    uint64_t v13_f24;
    uint64_t v13_fc8;
    uint64_t v17_1520;
    uint64_t v17_1540;
    uint64_t v17_15c4;
    uint64_t v17_15e4;
    uint64_t v17_167c;
    uint64_t v8_11c8;
    uint64_t v8_1274;
    uint64_t v8_1288;
    uint64_t v8_1548;
    uint64_t v8_1638;
    uint64_t v8_a74;
    uint64_t v8_b00;
    uint64_t v9_1550;
    uint64_t v9_160c;
    uint64_t v9_162c;
    uint64_t v9_163c;
    uint64_t v9_1660;
    uint64_t v9_538;
L_100eb04a4:;
    *(uint64_t *)(frame + 0x480) = 0x101e21df8;  /* 0x100eb04dc */
    uint64_t v9_538 = ((0xc306bbf / 0x4a9943a7) madd 0x91c7986f | 0xbcee2213 madd (0xc306bbf / 0x4a9943a7) madd 0x91c7986f & 0xbcee2213 == 0xd4d96ba9 ? 1 : 0);  /* 0x100eb0538 */
    *(uint64_t *)(frame + 0x47c) = v9_538;  /* 0x100eb053c */
    *(uint64_t *)(frame + 0x470) = 0x101e21e08;  /* 0x100eb0554 */
    *(uint64_t *)(frame + 0x460) = 0x101e06e80;  /* 0x100eb0558 */
    *(uint64_t *)(frame + 0x45c) = 0x15ef;  /* 0x100eb0560 */
    *(uint64_t *)(frame + 0x450) = 0x101e21e18;  /* 0x100eb056c */
    *(uint64_t *)(frame + 0x440) = 0x101e21e28;  /* 0x100eb0578 */
    *(uint64_t *)(frame + 0x430) = 0x101e21e38;  /* 0x100eb0584 */
    *(uint64_t *)(frame + 0x420) = 0x101e21e48;  /* 0x100eb0590 */
    *(uint64_t *)(frame + 0x410) = 0x101e21e58;  /* 0x100eb059c */
    *(uint64_t *)(frame + 0x400) = 0x101e21e68;  /* 0x100eb05a8 */
    *(uint64_t *)(frame + 0x3f0) = 0x101e21e78;  /* 0x100eb05b4 */
    *(uint64_t *)(frame + 0x3e0) = 0x101e21e88;  /* 0x100eb05c0 */
    *(uint64_t *)(frame + 0x3d0) = 0x101e21e98;  /* 0x100eb05cc */
    *(uint64_t *)(frame + 0x3c0) = 0x101e21ea8;  /* 0x100eb05d8 */
    *(uint64_t *)(frame + 0x3b0) = 0x101e21eb8;  /* 0x100eb05e4 */
    *(uint64_t *)(frame + 0x3a0) = 0x101e06e80;  /* 0x100eb05e8 */
    *(uint64_t *)(frame + 0x39c) = 0x1621;  /* 0x100eb05f0 */
    *(uint64_t *)(frame + 0x390) = 0x101e06e80;  /* 0x100eb05f4 */
    *(uint64_t *)(frame + 0x38c) = 0x1621;  /* 0x100eb05f8 */
    *(uint64_t *)(frame + 0x380) = 0x101e21ec8;  /* 0x100eb0604 */
    *(uint64_t *)(frame + 0x370) = 0x101e21ed8;  /* 0x100eb0610 */
    *(uint64_t *)(frame + 0x360) = 0x101e06e80;  /* 0x100eb0614 */
    *(uint64_t *)(frame + 0x35c) = 0x1621;  /* 0x100eb0618 */
    *(uint64_t *)(frame + 0x350) = 0x101e21ee8;  /* 0x100eb062c */
    *(uint64_t *)(frame + 0x340) = 0x101e21ef8;  /* 0x100eb0630 */
    *(uint64_t *)(frame + 0x330) = 0x101e21f08;  /* 0x100eb0644 */
    *(uint64_t *)(frame + 0x320) = 0x101e21f18;  /* 0x100eb0648 */
    *(uint64_t *)(frame + 0x310) = 0x101e21f28;  /* 0x100eb065c */
    *(uint64_t *)(frame + 0x300) = 0x101e21f38;  /* 0x100eb0660 */
    *(uint64_t *)(frame + 0x2f0) = 0x101e21f48;  /* 0x100eb0674 */
    *(uint64_t *)(frame + 0x2e0) = 0x101e21f58;  /* 0x100eb0678 */
    *(uint64_t *)(frame + 0x2d0) = 0x101e21f68;  /* 0x100eb068c */
    *(uint64_t *)(frame + 0x2c0) = 0x101e21f78;  /* 0x100eb0690 */
    *(uint64_t *)(frame + 0x2b0) = 0x101e21f88;  /* 0x100eb06a4 */
    *(uint64_t *)(frame + 0x2a0) = 0x101e21f98;  /* 0x100eb06a8 */
    *(uint64_t *)(frame + 0x290) = 0x101e06e80;  /* 0x100eb06ac */
    *(uint64_t *)(frame + 0x28c) = 0x1621;  /* 0x100eb06b0 */
    *(uint64_t *)(frame + 0x280) = 0x101e21fa8;  /* 0x100eb06bc */
    *(uint64_t *)(frame + 0x270) = 0x101e21fb8;  /* 0x100eb06c8 */
    *(uint64_t *)(frame + 0x260) = 0x101e21fc8;  /* 0x100eb06d4 */
    *(uint64_t *)(frame + 0x250) = 0x101e21fd8;  /* 0x100eb06e0 */
    *(uint64_t *)(frame + 0x240) = 0x101e21fe8;  /* 0x100eb06f4 */
    *(uint64_t *)(frame + 0x230) = 0x101e21ff8;  /* 0x100eb0700 */
    *(uint64_t *)(frame + 0x220) = 0x101e06e80;  /* 0x100eb0714 */
    *(uint64_t *)(frame + 0x21c) = 0x1613;  /* 0x100eb071c */
    *(uint64_t *)(frame + 0x210) = 0x101e22008;  /* 0x100eb0728 */
    *(uint64_t *)(frame + 0x200) = 0x101e22018;  /* 0x100eb0734 */
    *(uint64_t *)(frame + 0x1f0) = 0x101e22028;  /* 0x100eb0740 */
    *(uint64_t *)(frame + 0x1e0) = 0x101e22038;  /* 0x100eb074c */
    *(uint64_t *)(frame + 0x1d0) = 0x101e22048;  /* 0x100eb0758 */
    *(uint64_t *)(frame + 0x1c0) = 0x101e22058;  /* 0x100eb0764 */
    *(uint64_t *)(frame + 0x1b0) = 0x101e22068;  /* 0x100eb0770 */
    *(uint64_t *)(frame + 0x1a0) = 0x101e22078;  /* 0x100eb077c */
    *(uint64_t *)(frame + 0x190) = 0x101e22088;  /* 0x100eb0788 */
    *(uint64_t *)(frame + 0x180) = 0x101e06e80;  /* 0x100eb078c */
    *(uint64_t *)(frame + 0x17c) = 0x1621;  /* 0x100eb0790 */
    *(uint64_t *)(frame + 0x170) = 0x101e06e80;  /* 0x100eb0794 */
    *(uint64_t *)(frame + 0x16c) = 0x161e;  /* 0x100eb079c */
    *(uint64_t *)(frame + 0x160) = 0x101e22098;  /* 0x100eb07a8 */
    *(uint64_t *)(frame + 0x150) = 0x101e220a8;  /* 0x100eb07b4 */
    *(uint64_t *)(frame + 0x140) = 0x101e220b8;  /* 0x100eb07c0 */
    *(uint64_t *)(frame + 0x130) = 0x101e220c8;  /* 0x100eb07cc */
    *(uint64_t *)(frame + 0x120) = 0x101e220d8;  /* 0x100eb07d8 */
    *(uint64_t *)(frame + 0x110) = 0x101e06e80;  /* 0x100eb07dc */
    *(uint64_t *)(frame + 0x10c) = 0x15ed;  /* 0x100eb07e4 */
    *(uint64_t *)(frame + 0x100) = 0x101e06e80;  /* 0x100eb07e8 */
    *(uint64_t *)(frame + 0xfc) = 0x15f6;  /* 0x100eb07f0 */
    *(uint64_t *)(frame + 0xf0) = 0x101e06e80;  /* 0x100eb07f4 */
    *(uint64_t *)(frame + 0xec) = 0x15f9;  /* 0x100eb07fc */
    *(uint64_t *)(frame + 0xe0) = 0x101e06e80;  /* 0x100eb0800 */
    *(uint64_t *)(frame + 0xdc) = 0x15fd;  /* 0x100eb0808 */
    *(uint64_t *)(frame + 0xd0) = 0x101e06e80;  /* 0x100eb080c */
    *(uint64_t *)(frame + 0xcc) = 0x1600;  /* 0x100eb0814 */
    *(uint64_t *)(frame + 0xc0) = 0x101e06e80;  /* 0x100eb0818 */
    *(uint64_t *)(frame + 0xbc) = 0x1603;  /* 0x100eb0820 */
    *(uint64_t *)(frame + 0xb0) = 0x101e06e80;  /* 0x100eb0824 */
    *(uint64_t *)(frame + 0xac) = 0x1606;  /* 0x100eb082c */
    *(uint64_t *)(frame + 0xa0) = 0x101e06e80;  /* 0x100eb0830 */
    *(uint64_t *)(frame + 0x9c) = 0x1609;  /* 0x100eb0838 */
    *(uint64_t *)(frame + 0x90) = 0x101e06e80;  /* 0x100eb083c */
    *(uint64_t *)(frame + 0x8c) = 0x160e;  /* 0x100eb0844 */
    *(uint64_t *)(frame + 0x80) = 0x101e06e80;  /* 0x100eb0848 */
    *(uint64_t *)(frame + 0x7c) = 0x1611;  /* 0x100eb0850 */
    *(uint64_t *)(frame + 0x70) = 0x101e06e80;  /* 0x100eb0854 */
    *(uint64_t *)(frame + 0x6c) = 0x1614;  /* 0x100eb085c */
    *(uint64_t *)(frame + 0x60) = 0x101e06e80;  /* 0x100eb0860 */
    *(uint64_t *)(frame + 0x5c) = 0x1618;  /* 0x100eb0868 */
    *(uint64_t *)(frame + 0x50) = 0x101e06e80;  /* 0x100eb086c */
    *(uint64_t *)(frame + 0x4c) = 0x161b;  /* 0x100eb0874 */
    *(uint64_t *)(frame + 0x40) = 0x101e06e80;  /* 0x100eb0878 */
    *(uint64_t *)(frame + 0x3c) = 0x161f;  /* 0x100eb0880 */
    *(uint64_t *)(frame + 0x30) = 0x101e06e80;  /* 0x100eb0884 */
    *(uint64_t *)(frame + 0x2c) = 0x1622;  /* 0x100eb088c */
    goto *(dispatch_101e21df8[v9_538]);  /* table 101e21df8, 64 entries; first: 0x100eb08c8, 0x100eb0898, 0x100eb08c8, 0x100eb0958, 0x100eb098c, 0x100eb0a8c ... */  /* 0x100eb0894 */
    uint64_t v12_910 = ((0xea4d0253 | ~ 0xcc28fbc1) & ~ (0xea4d0253 & ~ 0xcc28fbc1) - 0xffffffff78111516 - 0x1670cda7 ^ 0x91a81ffc < 0x8dbe92eb ? 1 : 0);  /* 0x100eb0910 */
    *(uint64_t *)(frame + 0x46c) = v12_910;  /* 0x100eb0944 */
    goto *(dispatch_101e21e08[v12_910]);  /* table 101e21e08, 64 entries; first: 0x100eb08c8, 0x100eb0958, 0x100eb098c, 0x100eb0a8c, 0x100eb09a8, 0x100eb0c18 ... */  /* 0x100eb0954 */
    *(uint64_t *)(frame + 0x44c) = ((a1 - a0) >> 0x3 * (-0x5555555555555555) < 0x3 ? 1 : 0);  /* 0x100eb0974 */
    *(uint64_t *)(frame + 0x20) = a1;  /* 0x100eb0980 */
    if (((a1 - a0) >> 0x3 * (-0x5555555555555555) < 0x3 ) goto L_100eb0a8c;  /* 0x100eb0988 */
    goto L_100eb098c;  /* 0x100eb0988 */
    *(uint64_t *)(frame + 0x43c) = ((a1 - a0) >> 0x3 * (-0x5555555555555555) < 0x4 ? 1 : 0);  /* 0x100eb0994 */
    if (((a1 - a0) >> 0x3 * (-0x5555555555555555) < 0x4 ) goto L_100eb0c18;  /* 0x100eb09a4 */
    goto L_100eb09a8;  /* 0x100eb09a4 */
    *(uint64_t *)(frame + 0x42c) = ((a1 - a0) >> 0x3 * (-0x5555555555555555) < 0x5 ? 1 : 0);  /* 0x100eb09b0 */
    if (((a1 - a0) >> 0x3 * (-0x5555555555555555) < 0x5 ) goto L_100eb11ec;  /* 0x100eb09c0 */
    goto L_100eb09c4;  /* 0x100eb09c0 */
    *(uint64_t *)(frame + 0x41c) = ((a1 - a0) >> 0x3 * (-0x5555555555555555) == 0x5 ? 1 : 0);  /* 0x100eb09cc */
    if (((a1 - a0) >> 0x3 * (-0x5555555555555555) == 0x5 ) goto L_100eb09e0;  /* 0x100eb09dc */
    goto L_100eb0c50;  /* 0x100eb09dc */
    uint64_t v8_a74 = ((0xd8e19917 | ~ (0x9f9c63bd8b4a2b47 & ~ 0x766475f)) madd (0xd8e19917 & ~ (0x9f9c63bd8b4a2b47 & ~ 0x766475f)) < 0xbed5067d ? 1 : 0);  /* 0x100eb0a74 */
    *(uint64_t *)(frame + 0x34c) = v8_a74;  /* 0x100eb0a78 */
    goto *(dispatch_101e21ee8[v8_a74]);  /* table 101e21ee8, 64 entries; first: 0x100eb19d0, 0x100eb19e4, 0x100eb19b0, 0x100eb19d0, 0x100eb1794, 0x100eb13ec ... */  /* 0x100eb0a88 */
    *(uint64_t *)(frame + 0x40c) = (dispatch_table_101e21ee8[v8_a74] < 0x2 ? 1 : 0);  /* 0x100eb0a94 */
    if ((dispatch_table_101e21ee8[v8_a74] < 0x2 ) goto L_100eb0c30;  /* 0x100eb0aa4 */
    goto L_100eb0aa8;  /* 0x100eb0aa4 */
    /* 0x100eb0afc: umull x8, w8, w10 */
    uint64_t v8_b00 = (0xff1f130b | ~ (0x8b481f9a / 0x256fa68d) & ~ 0x34a15198) madd (0xff1f130b & ~ (0x8b481f9a / 0x256fa68d) & ~ 0x34a15198) >> 0x3d;  /* 0x100eb0b00 */
    *(uint64_t *)(frame + 0x3ec) = (v8_b00 < 0x3b167015 ? 1 : 0);  /* 0x100eb0b14 */
    if ((v8_b00 < 0x3b167015 ) goto L_100eb0b28;  /* 0x100eb0b24 */
    goto L_100eb0b28;  /* 0x100eb0b24 */
    /* 0x100eb0b5c: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x3dc) = 0x0;  /* 0x100eb0b80 */
    goto L_100eb0b94;  /* dispatch[0] */  /* 0x100eb0b90 */
    *(uint64_t *)(frame + 0x3cc) = ((*(uint64_t *)(a1 + -0x18)) < (*(uint64_t *)(a0)) ? 1 : 0);  /* 0x100eb0b9c */
    if (((*(uint64_t *)(a1 + -0x18)) < (*(uint64_t *)(a0)) ) goto L_100eb0bb4;  /* 0x100eb0bb0 */
    goto L_100eb1794;  /* 0x100eb0bb0 */
    *(uint64_t *)(frame + 0x3bc) = ((0xbf5b9551 | ~ 0x8fe43fad) == 0x328e63a9 ? 1 : 0);  /* 0x100eb0c04 */
    if (((0xbf5b9551 | ~ 0x8fe43fad) == 0x328e63a9 ) goto L_100eb1904;  /* 0x100eb0c14 */
    goto L_100eb192c;  /* 0x100eb0c14 */
    uint64_t t_c24 = sub_100eafb7c(a0, a0 + 0x18, a1 - 0x18, a3, a4, a5);  /* 0x100eb0c24 */
    goto L_100eb1794;  /* 0x100eb0c2c */
L_100eb0c30:;
    *(uint64_t *)(frame + 0x3fc) = (a1 >> 0x3f) ^ 0x1;  /* 0x100eb0c38 */
    goto *(dispatch_101e21e68[(a1 >> 0x3f) ^ 0x1]);  /* table 101e21e68, 64 entries; first: 0x100eb0c50, 0x100eb1794, 0x100eb0b28, 0x100eb0b28, 0x100eb0b94, 0x100eb0b28 ... */  /* 0x100eb0c4c */
    uint64_t t_c88 = sub_100eafb7c(a0, a0 + 0x18, a0 + 0x30, a3, a4, a5);  /* 0x100eb0c88 */
    *(uint64_t *)(frame + 0x27c) = ((a0 + 0x48) == a1 ? 1 : 0);  /* 0x100eb0cd8 */
    if (((a0 + 0x48) == a1 ) goto L_100eb1794;  /* 0x100eb0cec */
    goto L_100eb0cf0;  /* 0x100eb0cec */
    uint64_t v10_d38 = (0x33c490c0 & ~ 0x1ca64e6200c096bc) | (0x1ca64e6200c096bc & ~ 0x33c490c0) & 0x413435a6 | 0x50b91dcb & ~ (0x33c490c0 & ~ 0x1ca64e6200c096bc) | (0x1ca64e6200c096bc & ~ 0x33c490c0) & 0x413435a6 ^ 0x50b91dcb;  /* 0x100eb0d38 */
    *(uint64_t *)(frame + 0x26c) = (v10_d38 == 0xeff33c9d ? 1 : 0);  /* 0x100eb0d4c */
    if ((v10_d38 == 0xeff33c9d ) goto L_100eb0dd4;  /* 0x100eb0d5c */
    goto L_100eb0d60;  /* 0x100eb0d5c */
L_100eb0d60:;
    /* 0x100eb0da0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x25c) = ((0x3e4e3016b56e6488 ubfx 0x3d) < 0xbe8da3d4 ? 1 : 0);  /* 0x100eb0dc0 */
    if (((0x3e4e3016b56e6488 ubfx 0x3d) < 0xbe8da3d4 ) goto L_100eb0dd8;  /* 0x100eb0dd0 */
    goto L_100eb0dd4;  /* 0x100eb0dd0 */
    goto L_100eb0d60;  /* 0x100eb0dd4 */
L_100eb0dd8:;
    *(uint64_t *)(frame + 0x24c) = ((*(uint64_t *)(a0 + 0x48)) < (*(uint64_t *)(a0 + 0x30)) ? 1 : 0);  /* 0x100eb0de0 */
    if (((*(uint64_t *)(a0 + 0x48)) < (*(uint64_t *)(a0 + 0x30)) ) goto L_100eb0e00;  /* 0x100eb0df8 */
    goto L_100eb0dfc;  /* 0x100eb0df8 */
    goto L_100eb10e4;  /* 0x100eb0dfc */
L_100eb0e00:;
    uint64_t v11_e38 = (0x16b8f079 | ~ 0x415b00a5) ^ 0x46c588fd | 0x797af5e2 & ~ (0x16b8f079 | ~ 0x415b00a5) ^ 0x46c588fd & 0x797af5e2 ^ 0xa20a6efa;  /* 0x100eb0e38 */
    *(uint64_t *)(frame + 0x23c) = (v11_e38 > 0xec8cc4d ? 1 : 0);  /* 0x100eb0e4c */
    if ((v11_e38 > 0xec8cc4d ) goto L_100eb0e68;  /* 0x100eb0e5c */
    goto L_100eb0e60;  /* 0x100eb0e5c */
    *(uint64_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10) = *(uint32_t *)((a0 + 0x48) + 0x8);  /* 0x100eb0e64 */
    /* 0x100eb0e84: umull x11, w11, w12 */
    uint64_t v11_e98 = (0xefc5bcff >> (*(uint32_t *)((a0 + 0x48) + 0x8))) & 0x91c8fe73 | (0xefc5bcff >> (*(uint32_t *)((a0 + 0x48) + 0x8))) & ~ 0x91c8fe73;  /* 0x100eb0e98 */
    *(uint64_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10) = *(uint32_t *)((a0 + 0x48) + 0x8);  /* 0x100eb0ebc */
    *(uint64_t *)(frame + 0x22c) = ((v11_e98 ^ 0x81020000) > 0x5bc50000 ? 1 : 0);  /* 0x100eb0ec0 */
    if (((v11_e98 ^ 0x81020000) > 0x5bc50000 ) goto L_100eb0ed8;  /* 0x100eb0ed4 */
    goto L_100eb0e60;  /* 0x100eb0ed4 */
    uint64_t v13_f24 = (0xbfddbc28 & ~ 0x1ee787202861b) | (0x1ee787202861b & ~ 0xbfddbc28) ^ (0xbfddbc28 & ~ 0x23a99205) | (0x23a99205 & ~ 0xbfddbc28);  /* 0x100eb0f24 */
    *(uint64_t *)(frame + 0x20c) = ((v13_f24 | ~ (0x1ee787202861b | ~ 0x23a99205)) * 0x73c60000 != 0x6bd90000 ? 1 : 0);  /* 0x100eb0f4c */
    if (((v13_f24 | ~ (0x1ee787202861b | ~ 0x23a99205)) * 0x73c60000 != 0x6bd90000 ) goto L_100eb0f70;  /* 0x100eb0f5c */
    goto L_100eb0f60;  /* 0x100eb0f5c */
    *(uint64_t *)(a0 + 0x48) = *(uint32_t *)(a0 + 0x30);  /* 0x100eb0f64 */
    *(uint64_t *)((a0 + 0x48) + 0x10) = *(uint64_t *)((a0 + 0x30) + 0x10);  /* 0x100eb0f6c */
    /* 0x100eb0f84: eon w13, w13, w14 */
    *(uint64_t *)((a0 + 0x48) + 0x10) = *(uint64_t *)((a0 + 0x30) + 0x10);  /* 0x100eb0fb4 */
    *(uint64_t *)(a0 + 0x48) = *(uint32_t *)(a0 + 0x30);  /* 0x100eb0fbc */
    *(uint64_t *)(frame + 0x1fc) = ((0xd74fe87 | ~ 0x5c9a555) & 0xd7e9b757 - 0x2841c48a - 0x28f14c1e + 0x2841c48a != 0x15e70000 ? 1 : 0);  /* 0x100eb0fc0 */
    uint64_t v13_fc8 = dispatch_table_101e22018[((0xd74fe87 | ~ 0x5c9a555) & 0xd7e9b757 - 0x2841c48a - 0x28f14c1e + 0x2841c48a != 0x15e70000 ? 1 : 0)];  /* 0x100eb0fc8 */
    goto *(v13_fc8);  /* unresolved indirect jump */  /* 0x100eb0fd0 */
    *(uint64_t *)(frame + 0x1ec) = ((a0 + 0x30) == a0 ? 1 : 0);  /* 0x100eb0fdc */
    if (((a0 + 0x30) == a0 ) goto L_100eb1018;  /* 0x100eb0fec */
    goto L_100eb0ff0;  /* 0x100eb0fec */
    *(uint64_t *)(frame + 0x1dc) = ((*(uint64_t *)(a0 + 0x48)) < (*(uint64_t *)((a0 + 0x30) + -0x18)) ? 1 : 0);  /* 0x100eb1000 */
    if (((*(uint64_t *)(a0 + 0x48)) < (*(uint64_t *)((a0 + 0x30) + -0x18)) ) goto L_100eb0ed8;  /* 0x100eb1014 */
    goto L_100eb1018;  /* 0x100eb1014 */
    uint64_t v12_104c = (0x487de4ce & ~ 0x6c99329e) | (0x6c99329e & ~ 0x487de4ce) ^ (0x487de4ce & ~ 0x932e2d52) | (0x932e2d52 & ~ 0x487de4ce) | ~ (0x6c99329e | ~ 0x932e2d52);  /* 0x100eb104c */
    *(uint64_t *)(frame + 0x1cc) = ((v12_104c - 0xac4793eb) - 0x2a3812e8 + 0xac4793eb | 0x17380000 * 0x79f0000 < 0xd8f80000 ? 1 : 0);  /* 0x100eb1084 */
    uint64_t v12_108c = dispatch_table_101e22048[((v12_104c - 0xac4793eb) - 0x2a3812e8 + 0xac4793eb | 0x17380000 * 0x79f0000 < 0xd8f80000 ? 1 : 0)];  /* 0x100eb108c */
    goto *(v12_108c);  /* unresolved indirect jump */  /* 0x100eb1094 */
    *(uint64_t *)(a0 + 0x30) = *(uint64_t *)(a0 + 0x48);  /* 0x100eb1098 */
    *(uint64_t *)((a0 + 0x30) + 0x8) = *(uint32_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10);  /* 0x100eb10a0 */
    *(uint64_t *)(a0 + 0x30) = *(uint64_t *)(a0 + 0x48);  /* 0x100eb10a4 */
    *(uint64_t *)((a0 + 0x30) + 0x8) = *(uint32_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10);  /* 0x100eb10ac */
    *(uint64_t *)(frame + 0x1bc) = 0;  /* 0x100eb10b0 */
    goto *(0x80084e7b00eb10c4);  /* unresolved indirect jump */  /* 0x100eb10c0 */
    uint64_t v10_10cc = ((*(uint32_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10) + 0x0) == (*(uint32_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10)) ? 1 : 0);  /* 0x100eb10cc */
    *(uint64_t *)(frame + 0x1ac) = v10_10cc;  /* 0x100eb10d0 */
    goto *(dispatch_101e22068[v10_10cc]);  /* table 101e22068, 64 entries; first: 0x100eb10e4, 0x100eb12e4, 0x100eb1360, 0x100eb1360, 0x100eb1360, 0x100eb1794 ... */  /* 0x100eb10e0 */
L_100eb10e4:;
    uint64_t v10_1130 = (0xc2b30000 & ~ 0x7b65063b - 0xc2b30000 + 0xb9d6063b) | ~ 0x92850000 & 0x670d0000 | ~ (0xc2b30000 & ~ 0x7b65063b - 0xc2b30000 + 0xb9d6063b) | ~ 0x92850000 | 0x670d0000;  /* 0x100eb1130 */
    *(uint64_t *)(frame + 0x15c) = (v10_1130 < 0xd2f70000 ? 1 : 0);  /* 0x100eb1144 */
    if ((v10_1130 < 0xd2f70000 ) goto L_100eb1158;  /* 0x100eb1154 */
    goto L_100eb1158;  /* 0x100eb1154 */
    uint64_t v10_11ac = ((0xc3e34075 & ~ 0xaf3b141a) & ~ (0xaf3b141a & ~ 0xc3e34075) + 0x4e0f0000 | 0x80090000 & 0xe44f0000 < 0x17e80000 ? 1 : 0);  /* 0x100eb11ac */
    *(uint64_t *)(frame + 0x14c) = v10_11ac;  /* 0x100eb11b0 */
    goto *(dispatch_101e220a8[v10_11ac]);  /* table 101e220a8, 64 entries; first: 0x100eb11c4, 0x100eb1158, 0x100eb0cf0, 0x100eb1794, 0x100eb1818, 0x100eb1818 ... */  /* 0x100eb11c0 */
    uint64_t v8_11c8 = (a0 + 0x48) + (*(uint32_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10));  /* 0x100eb11c8 */
    *(uint64_t *)(frame + 0x13c) = (v8_11c8 == a1 ? 1 : 0);  /* 0x100eb11d4 */
    if ((v8_11c8 == a1 ) goto L_100eb1794;  /* 0x100eb11e8 */
    goto L_100eb0cf0;  /* 0x100eb11e8 */
    *(uint64_t *)(frame + 0x37c) = 0x0;  /* 0x100eb1230 */
    goto L_100eb125c;  /* dispatch[0] */  /* 0x100eb1240 */
    uint64_t t_1254 = sub_100eb1a68(a0, a0 + (*(uint32_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10)), a0 + (*(uint32_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10)), a1 - (*(uint32_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10)), 0x797af5e2, 0x50b91dcb);  /* 0x100eb1254 */
    uint64_t v8_1274 = (0xdb7bfe1b & ~ 0xdd3fd221) << (*(uint32_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10));  /* 0x100eb1274 */
    /* 0x100eb1284: umull x8, w8, w9 */
    uint64_t v8_1288 = (v8_1274 - 0x6442c3a) >> (*(uint32_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10));  /* 0x100eb1288 */
    uint64_t t_12c4 = sub_100eb1a68(a0, a0 + (*(uint32_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10)), a0 + (*(uint32_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10)), a1 - (*(uint32_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10)), 0x797af5e2, 0x50b91dcb);  /* 0x100eb12c4 */
    *(uint64_t *)(frame + 0x36c) = ((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0);  /* 0x100eb12cc */
    if (((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ) goto L_100eb125c;  /* 0x100eb12e0 */
    goto L_100eb1794;  /* 0x100eb12e0 */
    *(uint64_t *)(frame + 0x19c) = ((0x0 | ~ (0x4fc8790000000000 | ~ 0xb44d0000)) < 0x69400000 ? 1 : 0);  /* 0x100eb134c */
    if (((0x0 | ~ (0x4fc8790000000000 | ~ 0xb44d0000)) < 0x69400000 ) goto L_100eb1360;  /* 0x100eb135c */
    goto L_100eb1360;  /* 0x100eb135c */
    /* 0x100eb137c: umull x11, w11, w12 */
    uint64_t v11_1380 = 0x7fc244fe >> (*(uint32_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10));  /* 0x100eb1380 */
    uint64_t v12_13ac = (dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]) + (*(uint32_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10));  /* 0x100eb13ac */
    *(uint64_t *)(frame + 0x18c) = ((0x94c90000 & (v11_1380 & ~ 0x293d0000)) | (v11_1380 & ~ 0x293d0000) & ~ 0x94c90000 != 0x8b2e0000 ? 1 : 0);  /* 0x100eb13b8 */
    uint64_t v11_13c0 = dispatch_table_101e22088[((0x94c90000 & (v11_1380 & ~ 0x293d0000)) | (v11_1380 & ~ 0x293d0000) & ~ 0x94c90000 != 0x8b2e0000 ? 1 : 0)];  /* 0x100eb13c0 */
    goto *(v11_13c0);  /* unresolved indirect jump */  /* 0x100eb13c8 */
    return (v12_13ac == a1 ? 1 : 0);  /* 0x100eb13e8 */
    /* 0x100eb1450: umull x10, w10, w11 */
    uint64_t v10_1454 = 0x1a734ec400000000 >> (*(uint32_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20 - 0x20 - 0x10 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x10));  /* 0x100eb1454 */
    *(uint64_t *)(frame + 0x31c) = (v10_1454 > 0x279c0000 ? 1 : 0);  /* 0x100eb1468 */
    if ((v10_1454 > 0x279c0000 ) goto L_100eb147c;  /* 0x100eb1478 */
    goto L_100eb14a4;  /* 0x100eb1478 */
    *(uint64_t *)(0xbfddbc28) = *(uint32_t *)(a0 + 0x48);  /* 0x100eb1480 */
    *(uint64_t *)(0xbfddbc28 + 0x10) = *(uint64_t *)(a0 + 0x58);  /* 0x100eb1488 */
    uint64_t v11_148c = *(uint64_t *)((dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]) + 0x10);  /* 0x100eb148c */
    *(uint64_t *)(a0 + 0x48) = *(uint32_t *)(dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]);  /* 0x100eb1494 */
    *(uint64_t *)(a0 + 0x58) = v11_148c;  /* 0x100eb1498 */
    *(uint64_t *)(dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]) = *(uint32_t *)(dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]);  /* 0x100eb149c */
    *(uint64_t *)((dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]) + 0x10) = *(uint64_t *)(a0 + 0x58);  /* 0x100eb14a0 */
    uint64_t v11_14b8 = *(uint32_t *)(dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]);  /* 0x100eb14b8 */
    uint64_t v11_14c8 = *(uint32_t *)(dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]);  /* 0x100eb14c8 */
    uint64_t v11_14d4 = *(uint32_t *)(dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]);  /* 0x100eb14d4 */
    *(uint64_t *)(0xbfddbc28) = *(uint32_t *)(a0 + 0x48);  /* 0x100eb14e8 */
    *(uint64_t *)(0xbfddbc28 + 0x10) = *(uint64_t *)(a0 + 0x58);  /* 0x100eb14f0 */
    uint64_t v11_14f4 = *(uint64_t *)((dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]) + 0x10);  /* 0x100eb14f4 */
    *(uint64_t *)(a0 + 0x48) = *(uint32_t *)(dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]);  /* 0x100eb14fc */
    *(uint64_t *)(a0 + 0x58) = v11_14f4;  /* 0x100eb1500 */
    *(uint64_t *)(dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]) = *(uint32_t *)(dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]);  /* 0x100eb1504 */
    *(uint64_t *)((dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]) + 0x10) = *(uint64_t *)(a0 + 0x58);  /* 0x100eb1508 */
    *(uint64_t *)(frame + 0x30c) = 0x0;  /* 0x100eb1514 */
    uint64_t v17_1520 = *(uint32_t *)(dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]);  /* 0x100eb1520 */
    goto L_100eb1528;  /* dispatch[0] */  /* 0x100eb1524 */
    *(uint64_t *)(frame + 0x2fc) = ((*(uint64_t *)(a0 + 0x48)) < (*(uint64_t *)(a0 + 0x30)) ? 1 : 0);  /* 0x100eb1530 */
    uint64_t v0_153c = *(uint32_t *)(dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]);  /* 0x100eb153c */
    uint64_t v17_1540 = *(uint32_t *)(dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]);  /* 0x100eb1540 */
    if (((*(uint64_t *)(a0 + 0x48)) < (*(uint64_t *)(a0 + 0x30)) ) goto L_100eb1548;  /* 0x100eb1544 */
    goto L_100eb1794;  /* 0x100eb1544 */
    uint64_t v8_1548 = *(uint32_t *)(dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]);  /* 0x100eb1548 */
    uint64_t v9_1550 = *(uint32_t *)(dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]);  /* 0x100eb1550 */
    uint64_t v10_1558 = *(uint32_t *)(dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]);  /* 0x100eb1558 */
    uint64_t v12_1574 = *(uint32_t *)(dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]);  /* 0x100eb1574 */
    uint64_t v13_1580 = *(uint32_t *)(dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]);  /* 0x100eb1580 */
    uint64_t v13_158c = *(uint32_t *)(dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]);  /* 0x100eb158c */
    uint64_t v12_159c = *(uint32_t *)(dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]);  /* 0x100eb159c */
    uint64_t v12_15a8 = *(uint32_t *)(dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]);  /* 0x100eb15a8 */
    uint64_t v11_15b4 = ((0x9b1e8903 / 0x6d7d42f6) & 0x30110000 | ~ (0x9b1e8903 / 0x6d7d42f6) & 0x5820000 | ~ 0x58e0000 ^ 0x5b5b0000 > 0x6d0f0000 ? 1 : 0);  /* 0x100eb15b4 */
    *(uint64_t *)(frame + 0x2ec) = v11_15b4;  /* 0x100eb15b8 */
    uint64_t v17_15c4 = *(uint32_t *)(dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]);  /* 0x100eb15c4 */
    goto *(dispatch_101e21f48[v11_15b4]);  /* table 101e21f48, 64 entries; first: 0x100eb1870, 0x100eb1848, 0x100eb1848, 0x100eb15cc, 0x100eb1794, 0x100eb15ec ... */  /* 0x100eb15c8 */
    *(uint64_t *)(frame + 0x2cc) = (dispatch_table_101e21f48[v11_15b4] < 0x101e21f48 ? 1 : 0);  /* 0x100eb15d4 */
    uint64_t v0_15e0 = *(uint32_t *)(dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]);  /* 0x100eb15e0 */
    uint64_t v17_15e4 = *(uint32_t *)(dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]);  /* 0x100eb15e4 */
    if ((dispatch_table_101e21f48[v11_15b4] < 0x101e21f48 ) goto L_100eb15ec;  /* 0x100eb15e8 */
    goto L_100eb1794;  /* 0x100eb15e8 */
    uint64_t v9_160c = *(uint32_t *)(dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]);  /* 0x100eb160c */
    uint64_t v10_161c = *(uint32_t *)(dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]);  /* 0x100eb161c */
    uint64_t v9_162c = (0xfea9827e & ~ 0xb42cd199) | ~ (0xfea9827e | ~ 0xb42cd199) & ~ 0x81200000 & ~ 0x14e30000 * (0xfea9827e & ~ 0xb42cd199) | ~ (0xfea9827e | ~ 0xb42cd199) & ~ 0x81200000 & 0x14e30000;  /* 0x100eb162c */
    uint64_t v8_1638 = (0x14e30000 | ~ (0xfea9827e & ~ 0xb42cd199) | ~ (0xfea9827e | ~ 0xb42cd199) & ~ 0x81200000) madd (0x14e30000 & ~ (0xfea9827e & ~ 0xb42cd199) | ~ (0xfea9827e | ~ 0xb42cd199) & ~ 0x81200000);  /* 0x100eb1638 */
    uint64_t v9_163c = *(uint32_t *)(dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]);  /* 0x100eb163c */
    uint64_t v9_1660 = *(uint32_t *)(dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]);  /* 0x100eb1660 */
    *(uint64_t *)(frame + 0x2bc) = ((v8_1638 | 0xa83b0000) madd (v8_1638 & 0xa83b0000) < 0x78c70000 ? 1 : 0);  /* 0x100eb1670 */
    uint64_t v17_167c = *(uint32_t *)(dispatch_table_101e21ed8[((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)]);  /* 0x100eb167c */
    if (((v8_1638 | 0xa83b0000) madd (v8_1638 & 0xa83b0000) < 0x78c70000 ) goto L_100eb16ac;  /* 0x100eb1680 */
    goto L_100eb1684;  /* 0x100eb1680 */
    *(uint64_t *)(0x2841c48a) = *(uint32_t *)(a0 + 0x18);  /* 0x100eb1688 */
    *(uint64_t *)(0x2841c48a + 0x10) = *(uint64_t *)(a0 + 0x28);  /* 0x100eb1690 */
    *(uint64_t *)(a0 + 0x18) = *(uint32_t *)(a0 + 0x30);  /* 0x100eb1698 */
    *(uint64_t *)(a0 + 0x28) = *(uint64_t *)(a0 + 0x40);  /* 0x100eb16a0 */
    *(uint64_t *)(a0 + 0x30) = *(uint32_t *)(a0 + 0x30);  /* 0x100eb16a4 */
    *(uint64_t *)(a0 + 0x40) = *(uint64_t *)(a0 + 0x28);  /* 0x100eb16a8 */
    *(uint64_t *)(0x2841c48a) = *(uint32_t *)(a0 + 0x18);  /* 0x100eb170c */
    *(uint64_t *)(0x2841c48a + 0x10) = *(uint64_t *)(a0 + 0x28);  /* 0x100eb1714 */
    *(uint64_t *)(a0 + 0x18) = *(uint32_t *)(a0 + 0x30);  /* 0x100eb171c */
    *(uint64_t *)(a0 + 0x28) = *(uint64_t *)(a0 + 0x40);  /* 0x100eb1724 */
    *(uint64_t *)(a0 + 0x30) = *(uint32_t *)(a0 + 0x30);  /* 0x100eb1728 */
    *(uint64_t *)(a0 + 0x40) = *(uint64_t *)(a0 + 0x28);  /* 0x100eb172c */
    *(uint64_t *)(frame + 0x2ac) = 0x0;  /* 0x100eb1738 */
    goto L_100eb174c;  /* dispatch[0] */  /* 0x100eb1748 */
    *(uint64_t *)(frame + 0x29c) = ((*(uint64_t *)(a0 + 0x18)) < (*(uint64_t *)(a0)) ? 1 : 0);  /* 0x100eb1754 */
    if (((*(uint64_t *)(a0 + 0x18)) < (*(uint64_t *)(a0)) ) goto L_100eb176c;  /* 0x100eb1768 */
    goto L_100eb1794;  /* 0x100eb1768 */
    *(uint64_t *)(((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0)) = *(uint32_t *)(a0);  /* 0x100eb1770 */
    *(uint64_t *)(((v8_1288 | 0x41080000) & ~ (v8_1288 ^ 0x41080000) & 0x2c900000 == 0x1f5c0000 ? 1 : 0) + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb1778 */
    *(uint64_t *)(a0) = *(uint32_t *)(a0 + 0x18);  /* 0x100eb1780 */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a0 + 0x28);  /* 0x100eb1788 */
    *(uint64_t *)(a0 + 0x18) = *(uint32_t *)(a0 + 0x18);  /* 0x100eb178c */
    *(uint64_t *)(a0 + 0x28) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb1790 */
L_100eb1794:;
    *(uint64_t *)(frame + 0x12c) = ((0xfffffffffffe0000 & ~ 0xffffffff7c660000) > 0x495c0000 ? 1 : 0);  /* 0x100eb17fc */
    *(uint64_t *)(frame + 0x11c) = ((0x3d0e6c8a / 0x478817a3) | 0xccd90000 * 0xca0f0000 == 0x17920000 ? 1 : 0);  /* 0x100eb1834 */
    if (((0x3d0e6c8a / 0x478817a3) | 0xccd90000 * 0xca0f0000 == 0x17920000 ) goto L_100eb1818;  /* 0x100eb1844 */
    goto L_100eb13cc;  /* 0x100eb1844 */
    *(uint64_t *)(0x41080000) = *(uint32_t *)(a0 + 0x30);  /* 0x100eb184c */
    *(uint64_t *)(0x41080000 + 0x10) = *(uint64_t *)(a0 + 0x40);  /* 0x100eb1854 */
    *(uint64_t *)(a0 + 0x30) = *(uint32_t *)(a0 + 0x48);  /* 0x100eb185c */
    *(uint64_t *)(a0 + 0x40) = *(uint64_t *)(a0 + 0x58);  /* 0x100eb1864 */
    *(uint64_t *)(a0 + 0x48) = *(uint32_t *)(a0 + 0x48);  /* 0x100eb1868 */
    *(uint64_t *)(a0 + 0x58) = *(uint64_t *)(a0 + 0x40);  /* 0x100eb186c */
    uint64_t v11_18a0 = (0x1001000 & ~ (0xac1cf09003019c8a & ~ 0x101e05000)) + 0xccd90000 - (0xccd90000 & (0x1001000 & ~ (0xac1cf09003019c8a & ~ 0x101e05000)));  /* 0x100eb18a0 */
    *(uint64_t *)(0x41080000) = *(uint32_t *)(a0 + 0x30);  /* 0x100eb18c4 */
    *(uint64_t *)(0x41080000 + 0x10) = *(uint64_t *)(a0 + 0x40);  /* 0x100eb18cc */
    *(uint64_t *)(a0 + 0x30) = *(uint32_t *)(a0 + 0x48);  /* 0x100eb18d4 */
    *(uint64_t *)(a0 + 0x40) = *(uint64_t *)(a0 + 0x58);  /* 0x100eb18dc */
    *(uint64_t *)(a0 + 0x48) = *(uint32_t *)(a0 + 0x48);  /* 0x100eb18e0 */
    *(uint64_t *)(a0 + 0x58) = *(uint64_t *)(a0 + 0x40);  /* 0x100eb18e4 */
    *(uint64_t *)(frame + 0x2dc) = ((v11_18a0 | 0x101e05000) & ~ (v11_18a0 ^ 0x101e05000) < 0x713d0000 ? 1 : 0);  /* 0x100eb18f0 */
    if (((v11_18a0 | 0x101e05000) & ~ (v11_18a0 ^ 0x101e05000) < 0x713d0000 ) goto L_100eb15cc;  /* 0x100eb1900 */
    goto L_100eb1848;  /* 0x100eb1900 */
    *(uint64_t *)(0x101e05000) = *(uint32_t *)(a0);  /* 0x100eb1908 */
    *(uint64_t *)(0x101e05000 + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb1910 */
    *(uint64_t *)(a0) = *(uint32_t *)(0xccd90000);  /* 0x100eb191c */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(0xccd90000 + 0x10);  /* 0x100eb1920 */
    *(uint64_t *)(0xccd90000) = *(uint32_t *)(0xccd90000);  /* 0x100eb1924 */
    *(uint64_t *)(0xccd90000 + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb1928 */
    *(uint64_t *)(0x101e05000) = *(uint32_t *)(a0);  /* 0x100eb1974 */
    *(uint64_t *)(0x101e05000 + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb197c */
    *(uint64_t *)(a0) = *(uint32_t *)(0xccd90000);  /* 0x100eb1988 */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(0xccd90000 + 0x10);  /* 0x100eb198c */
    *(uint64_t *)(0xccd90000) = *(uint32_t *)(0xccd90000);  /* 0x100eb1990 */
    *(uint64_t *)(0xccd90000 + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb1994 */
    *(uint64_t *)(frame + 0x3ac) = ((0xf3273c17 / 0xb2383c0) + 0x85bd0000 | ~ 0x101e05000 ^ 0x3be40000 > 0xcdac0000 ? 1 : 0);  /* 0x100eb1998 */
    if (((0xf3273c17 / 0xb2383c0) + 0x85bd0000 | ~ 0x101e05000 ^ 0x3be40000 > 0xcdac0000 ) goto L_100eb1904;  /* 0x100eb19ac */
    goto L_100eb1794;  /* 0x100eb19ac */
    *(uint64_t *)(frame + 0x32c) = 0x0;  /* 0x100eb19b8 */
    goto L_100eb1794;  /* dispatch[0] */  /* 0x100eb19cc */
    uint64_t t_19e0 = sub_100eb1a68(a0, a0 + (*(uint32_t *)(0xccd90000)), a0 + (*(uint32_t *)(0xccd90000)), a0 + (*(uint32_t *)(0xccd90000)), 0x797af5e2, 0x50b91dcb);  /* 0x100eb19e0 */
    uint64_t t_1a44 = sub_100eb1a68(a0, a0 + (*(uint32_t *)(0xccd90000)), a0 + (*(uint32_t *)(0xccd90000)), a0 + (*(uint32_t *)(0xccd90000)), 0x797af5e2, 0x50b91dcb);  /* 0x100eb1a44 */
    *(uint64_t *)(frame + 0x33c) = ((0x374a8bad00 & ~ 0x37c4f6ad00 + 0x28f14c1e) == 0x59d70000 ? 1 : 0);  /* 0x100eb1a54 */
    if (((0x374a8bad00 & ~ 0x37c4f6ad00 + 0x28f14c1e) == 0x59d70000 ) goto L_100eb19d0;  /* 0x100eb1a64 */
    goto L_100eb19b0;  /* 0x100eb1a64 */
}

// ---- 0x100eb1a68..0x100eb2a1c (1005 insns) ----
uint64_t sub_100eb1a68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4f0];
    uint64_t t_1aa4;
    uint64_t v10_1e6c;
    uint64_t v10_1f3c;
    uint64_t v10_21d4;
    uint64_t v10_22ec;
    uint64_t v12_28b8;
    uint64_t v13_2394;
    uint64_t v13_28b0;
    uint64_t v13_2a10;
    uint64_t v14_2380;
    uint64_t v15_25b4;
    uint64_t v15_25e8;
    uint64_t v15_2644;
    uint64_t v15_2968;
    uint64_t v17_23c8;
    uint64_t v17_24b0;
    uint64_t v17_2540;
    uint64_t v17_25bc;
    uint64_t v3_2674;
    uint64_t v4_2560;
    uint64_t v4_2698;
    uint64_t v5_244c;
    uint64_t v5_24a4;
    uint64_t v5_24dc;
    uint64_t v5_2578;
    uint64_t v5_29a0;
    uint64_t v8_1d60;
    uint64_t v8_2250;
    uint64_t v8_2808;
    uint64_t v8_2838;
    uint64_t v9_1dd4;
    uint64_t v9_1ec8;
L_100eb1a68:;
    *(uint64_t *)(frame + 0x234) = 0x101e220e8;  /* 0x100eb1aa0 */
    uint64_t t_1aa4 = sub_100eafb7c(a0, a1, a2, a3, a4, a5);  /* 0x100eb1aa4 */
    *(uint64_t *)(frame + 0x230) = ((*(uint64_t *)(a3)) < (*(uint64_t *)(a2)) ? 1 : 0);  /* 0x100eb1ab8 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e220f8;  /* 0x100eb1acc */
    *(uint64_t *)(frame + 0x1d4) = 0x101e22108;  /* 0x100eb1ad8 */
    *(uint64_t *)(frame + 0x1c4) = 0x101e22118;  /* 0x100eb1ae4 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e22128;  /* 0x100eb1af0 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e22138;  /* 0x100eb1afc */
    *(uint64_t *)(frame + 0x194) = 0x101e22148;  /* 0x100eb1b08 */
    *(uint64_t *)(frame + 0x184) = 0x101e06e80;  /* 0x100eb1b14 */
    *(uint64_t *)(frame + 0x180) = 0x163a;  /* 0x100eb1b1c */
    *(uint64_t *)(frame + 0x174) = 0x101e22158;  /* 0x100eb1b28 */
    *(uint64_t *)(frame + 0x164) = 0x101e22168;  /* 0x100eb1b34 */
    *(uint64_t *)(frame + 0x154) = 0x101e06e80;  /* 0x100eb1b38 */
    *(uint64_t *)(frame + 0x150) = 0x1634;  /* 0x100eb1b40 */
    *(uint64_t *)(frame + 0x144) = 0x101e06e80;  /* 0x100eb1b44 */
    *(uint64_t *)(frame + 0x140) = 0x1638;  /* 0x100eb1b4c */
    *(uint64_t *)(frame + 0x134) = 0x101e06e80;  /* 0x100eb1b50 */
    *(uint64_t *)(frame + 0x130) = 0x163b;  /* 0x100eb1b58 */
    if (((*(uint64_t *)(a3)) < (*(uint64_t *)(a2)) ) goto L_100eb1b64;  /* 0x100eb1b60 */
    goto L_100eb1be8;  /* 0x100eb1b60 */
    *(uint64_t *)(frame + 0x1e0) = 0x1;  /* 0x100eb1bd4 */
    goto L_100eb1d78;  /* dispatch[1] */  /* 0x100eb1be4 */
    /* 0x100eb1c18: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x170) = 0x1;  /* 0x100eb1c30 */
    /* 0x100eb1c74: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x160) = ((0x7ac6016c & ~ 0x61bed26d - 0x963ed46d) >> 0x3d > 0x741acb6a ? 1 : 0);  /* 0x100eb1c84 */
    if (((0x7ac6016c & ~ 0x61bed26d - 0x963ed46d) >> 0x3d > 0x741acb6a ) goto L_100eb1c54;  /* 0x100eb1c94 */
    goto L_100eb1c98;  /* 0x100eb1c94 */
    return t_1aa4;  /* 0x100eb1cac */
    *(uint64_t *)(a1) = *(uint32_t *)(a2);  /* 0x100eb1cc0 */
    *(uint64_t *)(a1 + 0x10) = *(uint64_t *)(a2 + 0x10);  /* 0x100eb1cc4 */
    *(uint64_t *)(a2) = *(uint32_t *)(a2);  /* 0x100eb1cc8 */
    *(uint64_t *)(a2 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x100eb1ccc */
    *(uint64_t *)(frame + 0x300) = ((*(uint64_t *)(a1)) < (*(uint64_t *)(a0)) ? 1 : 0);  /* 0x100eb1ce0 */
    if (((*(uint64_t *)(a1)) < (*(uint64_t *)(a0)) ) goto L_100eb1cf4;  /* 0x100eb1cf0 */
    goto L_100eb1be8;  /* 0x100eb1cf0 */
    *(uint64_t *)(frame + 0x2f0) = ((0x1c791d9fb & ~ 0x1db97d9fb) != 0xa5480000 ? 1 : 0);  /* 0x100eb1d48 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2f4)) + ((0x1c791d9fb & ~ 0x1db97d9fb) != 0xa5480000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eb1d58 */
    uint64_t v8_1d60 = ((*(uint64_t *)((*(uint64_t *)(frame + 0x2f4)) + ((0x1c791d9fb & ~ 0x1db97d9fb) != 0xa5480000 ? 1 : 0))) < (*(uint64_t *)(frame + 0x2f4)) ? 1 : 0);  /* 0x100eb1d60 */
    *(uint64_t *)(frame + 0x310) = v8_1d60;  /* 0x100eb1d64 */
    goto *(dispatch_101e22118[v8_1d60]);  /* table 101e22118, 64 entries; first: 0x100eb1be8, 0x100eb1cb0, 0x100eb1be8, 0x100eb1cf4, 0x100eb1e30, 0x100eb1e50 ... */  /* 0x100eb1d74 */
    *(uint64_t *)(a2) = *(uint32_t *)(a3);  /* 0x100eb1d88 */
    *(uint64_t *)(a2 + 0x10) = *(uint64_t *)(a3 + 0x10);  /* 0x100eb1d8c */
    *(uint64_t *)(a3) = *(uint32_t *)(a3);  /* 0x100eb1d90 */
    *(uint64_t *)(a3 + 0x10) = *(uint64_t *)(a2 + 0x10);  /* 0x100eb1d94 */
    uint64_t v9_1dd4 = (0x706776a39522d5fa & dispatch_table_101e22118[v8_1d60]) + (0x706776a39522d5fa | dispatch_table_101e22118[v8_1d60]) + 0x93a90000;  /* 0x100eb1dd4 */
    *(uint64_t *)(a2) = *(uint32_t *)(a3);  /* 0x100eb1e04 */
    *(uint64_t *)(a2 + 0x10) = *(uint64_t *)(a3 + 0x10);  /* 0x100eb1e08 */
    *(uint64_t *)(a3) = *(uint32_t *)(a3);  /* 0x100eb1e0c */
    *(uint64_t *)(a3 + 0x10) = *(uint64_t *)(a2 + 0x10);  /* 0x100eb1e10 */
    *(uint64_t *)(frame + 0x1d0) = ((v9_1dd4 | 0xcd090000) < 0x66640000 ? 1 : 0);  /* 0x100eb1e1c */
    if (((v9_1dd4 | 0xcd090000) < 0x66640000 ) goto L_100eb1d78;  /* 0x100eb1e2c */
    goto L_100eb1d5c;  /* 0x100eb1e2c */
    *(uint64_t *)(a0) = *(uint32_t *)(a1);  /* 0x100eb1e40 */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x100eb1e44 */
    *(uint64_t *)(a1) = *(uint32_t *)(a1);  /* 0x100eb1e48 */
    *(uint64_t *)(a1 + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb1e4c */
    uint64_t v10_1e6c = dispatch_table_101e22118[v8_1d60] - (dispatch_table_101e22118[v8_1d60] & ~ (0x5af3e1dd ^ dispatch_table_101e22118[v8_1d60]));  /* 0x100eb1e6c */
    /* 0x100eb1e88: umull x9, w9, w10 */
    *(uint64_t *)(a0) = *(uint32_t *)(a1);  /* 0x100eb1eb0 */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x100eb1eb4 */
    *(uint64_t *)(a1) = *(uint32_t *)(a1);  /* 0x100eb1eb8 */
    *(uint64_t *)(a1 + 0x10) = *(uint64_t *)(a0 + 0x10);  /* 0x100eb1ebc */
    *(uint64_t *)(frame + 0x2e0) = ((v10_1e6c + 0x5af3e1dd) * 0x21330000 >> (*(uint32_t *)(a1)) == 0x1f960000 ? 1 : 0);  /* 0x100eb1ec0 */
    uint64_t v9_1ec8 = *(uint64_t *)((*(uint64_t *)(frame + 0x2e4)) + ((v10_1e6c + 0x5af3e1dd) * 0x21330000 >> (*(uint32_t *)(a1)) == 0x1f960000 ? 1 : 0));  /* 0x100eb1ec8 */
    goto *(v9_1ec8);  /* unresolved indirect jump */  /* 0x100eb1ed0 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x1f0) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb1ee8 */
    /* 0x100eb1f08: umull x10, w10, w11 */
    uint64_t v10_1f3c = ((0x792fd85a >> (*(uint32_t *)(a1))) ^ 0x0 + (0x792fd85a >> (*(uint32_t *)(a1))) ^ 0x0 - 0xc8420000 > 0x88e70000 ? 1 : 0);  /* 0x100eb1f3c */
    *(uint64_t *)(frame + 0x270) = v10_1f3c;  /* 0x100eb1f40 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x1e0) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb1f4c */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x1d0) = *(uint32_t *)(a1) + 0x101e06000;  /* 0x100eb1f58 */
    *(uint64_t *)(frame + 0x250) = *(uint32_t *)(a1);  /* 0x100eb1f60 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x1c0) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb1f6c */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x1b0) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb1f78 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x1a0) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb1f84 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x190) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb1f90 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x180) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb1f9c */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x170) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb1fa8 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x160) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb1fb4 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x150) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb1fc0 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x140) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb1fcc */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x130) = *(uint32_t *)(a1) + 0x101e06000;  /* 0x100eb1fd0 */
    *(uint64_t *)(frame + 0x1b0) = *(uint32_t *)(a1);  /* 0x100eb1fd8 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x120) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb1fe4 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x110) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb1ff0 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x100) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb1ffc */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xf0) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb2008 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xe0) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb2014 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xd0) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb2020 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xc0) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb202c */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xb0) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb2038 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xa0) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb2044 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x90) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb2050 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x80) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb205c */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x70) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb2068 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x60) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb2074 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x50) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb2080 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x40) = *(uint32_t *)(a1) + 0x101e06000;  /* 0x100eb2084 */
    *(uint64_t *)(frame + 0xc0) = *(uint32_t *)(a1);  /* 0x100eb2088 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x30) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb209c */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x20) = *(uint32_t *)(a1) + 0x101e22000;  /* 0x100eb20a0 */
    *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x10) = *(uint32_t *)(a1) + 0x101e06000;  /* 0x100eb20a4 */
    *(uint64_t *)(frame + 0x90) = *(uint32_t *)(a1);  /* 0x100eb20ac */
    *(uint64_t *)(sp + (*(uint32_t *)(a1))) = *(uint32_t *)(a1) + 0x101e06000;  /* 0x100eb20b0 */
    *(uint64_t *)(frame + 0x80) = *(uint32_t *)(a1);  /* 0x100eb20bc */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(a1) + 0x101e06000;  /* 0x100eb20d8 */
    *(uint64_t *)(frame + 0x70) = *(uint32_t *)(a1);  /* 0x100eb20e8 */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)(a1) + 0x101e06000;  /* 0x100eb20fc */
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)(a1);  /* 0x100eb210c */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(a1) + 0x101e06000;  /* 0x100eb2120 */
    *(uint64_t *)(frame + 0x50) = *(uint32_t *)(a1);  /* 0x100eb2128 */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)(a1) + 0x101e06000;  /* 0x100eb212c */
    *(uint64_t *)(frame + 0x40) = *(uint32_t *)(a1);  /* 0x100eb2134 */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)(a1) + 0x101e06000;  /* 0x100eb2138 */
    *(uint64_t *)(frame + 0x30) = *(uint32_t *)(a1);  /* 0x100eb2140 */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)(a1) + 0x101e06000;  /* 0x100eb2144 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(a1);  /* 0x100eb214c */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(a1) + 0x101e06000;  /* 0x100eb2150 */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)(a1);  /* 0x100eb2158 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)(a1) + 0x101e06000;  /* 0x100eb215c */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a1);  /* 0x100eb2164 */
    goto *(*(uint64_t *)((*(uint32_t *)(a1) + 0x101e22000) + v10_1f3c));  /* unresolved indirect jump */  /* 0x100eb216c */
    /* 0x100eb21b4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x140) = ((0x1777fcc90 & ~ 0x1777ecc90) ^ 0x2d4f0000 >> (*(uint32_t *)(a1)) == 0x9600000 ? 1 : 0);  /* 0x100eb21cc */
    uint64_t v10_21d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xc0)) + ((0x1777fcc90 & ~ 0x1777ecc90) ^ 0x2d4f0000 >> (*(uint32_t *)(a1)) == 0x9600000 ? 1 : 0));  /* 0x100eb21d4 */
    goto *(v10_21d4);  /* unresolved indirect jump */  /* 0x100eb21dc */
    return 0xb5f0000;  /* 0x100eb21ec */
L_100eb21f0:;
    *(uint64_t *)(frame + 0x3d0) = 0x1777ecc90;  /* 0x100eb21f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xd0)) + 0x1777ecc90));  /* unresolved indirect jump */  /* 0x100eb2204 */
    /* 0x100eb2244: umull x12, w8, w12 */
    uint64_t v8_2250 = (0x20260000 >> (*(uint32_t *)(a1))) + (0x31fdfdcc7fb7e3cc & ~ 0x31fdfdcc5fa7e3cc) | 0x543c0000 - (0x20260000 >> (*(uint32_t *)(a1)));  /* 0x100eb2250 */
    *(uint64_t *)(frame + 0x390) = (0x221a0000 != v8_2250 ? 1 : 0);  /* 0x100eb2264 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x90)) + (0x221a0000 != v8_2250 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eb2274 */
    *(uint64_t *)(frame + 0x380) = 0x0;  /* 0x100eb22c0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x80)) + 0x0));  /* unresolved indirect jump */  /* 0x100eb22d0 */
    uint64_t v10_22ec = ((a1 & ~ (*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xc0))) - (*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xc0)) & ~ a1 > (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xd0)) + 0x1777ecc90)) - a2 ? 1 : 0);  /* 0x100eb22ec */
    *(uint64_t *)(frame + 0x370) = v10_22ec;  /* 0x100eb22f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x70)) + v10_22ec));  /* unresolved indirect jump */  /* 0x100eb2300 */
    *(uint64_t *)(frame + 0x360) = *(uint32_t *)(a1);  /* 0x100eb2320 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x60)) + 0x8));  /* unresolved indirect jump */  /* 0x100eb2330 */
    uint64_t v14_2380 = (a1 & ~ (*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xc0))) - (*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xc0)) & ~ a1 - 0x96e3db924700000;  /* 0x100eb2380 */
    *(uint64_t *)(frame + 0x350) = ((0x8ed80000 | ~ 0xb5a1965480e80000 + 0xb5a1965480e80000) + (*(uint32_t *)(a1)) > 0xdce60000 ? 1 : 0);  /* 0x100eb238c */
    uint64_t v13_2394 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x50)) + ((0x8ed80000 | ~ 0xb5a1965480e80000 + 0xb5a1965480e80000) + (*(uint32_t *)(a1)) > 0xdce60000 ? 1 : 0));  /* 0x100eb2394 */
    goto *(v13_2394);  /* unresolved indirect jump */  /* 0x100eb239c */
    uint64_t v17_23c8 = (0x96e3db924700000 & ~ (0xdb485960 / 0x42529faf) | 0x8ed80000 & ~ (0xdb485960 / 0x42529faf) & 0x8ed80000) | (0xdb485960 / 0x42529faf) | 0x8ed80000 & ~ (0xdb485960 / 0x42529faf) & 0x8ed80000 & ~ 0x96e3db924700000;  /* 0x100eb23c8 */
    *(uint64_t *)(frame + 0x4b0) = ((v17_23c8 | 0x73e40000) < 0x17bf0000 ? 1 : 0);  /* 0x100eb23e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x1b0)) + ((v17_23c8 | 0x73e40000) < 0x17bf0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eb23f8 */
L_100eb23fc:;
    /* 0x100eb2428: umull x17, w17, w4 */
    *(uint64_t *)(frame + 0x4a0) = ((0x98bad32c00c00000 >> (*(uint32_t *)(a1))) >> (*(uint32_t *)(a1)) == 0xefd20000 ? 1 : 0);  /* 0x100eb2444 */
    uint64_t v5_244c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x1a0)) + ((0x98bad32c00c00000 >> (*(uint32_t *)(a1))) >> (*(uint32_t *)(a1)) == 0xefd20000 ? 1 : 0));  /* 0x100eb244c */
    goto *(v5_244c);  /* unresolved indirect jump */  /* 0x100eb2454 */
    *(uint64_t *)(frame + 0x490) = (a1 < (*(uint64_t *)(*(uint32_t *)(a1))) ? 1 : 0);  /* 0x100eb2460 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x190)) + (a1 < (*(uint64_t *)(*(uint32_t *)(a1))) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eb2470 */
    uint64_t v5_24a4 = (0xff47f14a | ~ 0xa5976336 + 0xfc096336) | ~ (*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x50)) * (0xff47f14a | ~ 0xa5976336 + 0xfc096336) & ~ (*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x50));  /* 0x100eb24a4 */
    uint64_t v17_24b0 = (0xff47f14a | ~ 0xa5976336 + 0xfc096336) | (*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x50)) madd (0xff47f14a | ~ 0xa5976336 + 0xfc096336) & (*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x50));  /* 0x100eb24b0 */
    /* 0x100eb24bc: umull x17, w17, w5 */
    *(uint64_t *)(frame + 0x480) = ((v17_24b0 >> (*(uint32_t *)(a1))) == 0xf47d0000 ? 1 : 0);  /* 0x100eb24d4 */
    uint64_t v5_24dc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x180)) + ((v17_24b0 >> (*(uint32_t *)(a1))) == 0xf47d0000 ? 1 : 0));  /* 0x100eb24dc */
    goto *(v5_24dc);  /* unresolved indirect jump */  /* 0x100eb24e4 */
    /* 0x100eb2524: umull x17, w17, w5 */
    uint64_t v17_2540 = ((0x311055fdc0000000 >> (*(uint32_t *)(a1))) + (v13_2394 | ~ (0x311055fdc0000000 >> (*(uint32_t *)(a1)))) == 0x9f830000 ? 1 : 0);  /* 0x100eb2540 */
    *(uint64_t *)(frame + 0x470) = v17_2540;  /* 0x100eb2544 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x170)) + v17_2540));  /* unresolved indirect jump */  /* 0x100eb2554 */
    uint64_t v4_2560 = (a1 + (v14_2380 + 0x96e3db924700000) + (*(uint64_t *)(0xb5f0000 + 0x10))) - (*(uint64_t *)(*(uint32_t *)(a1))) - (v14_2380 + 0x96e3db924700000) + (*(uint64_t *)(0xb5f0000 + 0x10));  /* 0x100eb2560 */
    *(uint64_t *)(frame + 0x460) = (v4_2560 > (*(uint32_t *)(a1) - 0x3ef10000) ? 1 : 0);  /* 0x100eb2570 */
    uint64_t v5_2578 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x160)) + (v4_2560 > (*(uint32_t *)(a1) - 0x3ef10000) ? 1 : 0));  /* 0x100eb2578 */
    goto *(v5_2578);  /* unresolved indirect jump */  /* 0x100eb2580 */
    uint64_t v15_25b4 = (0x79c12739 & ~ 0x8a7f3202) ^ 0x4810000 & (a1 & ~ (*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xc0))) - (*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xc0)) & ~ a1;  /* 0x100eb25b4 */
    uint64_t v17_25bc = (0x79c12739 & ~ 0x8a7f3202) ^ 0x49200000 & ~ (a1 & ~ (*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xc0))) - (*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xc0)) & ~ a1;  /* 0x100eb25bc */
    *(uint64_t *)(frame + 0x420) = ((0x4da10000 & ~ (v15_25b4 & ~ v17_25bc)) < 0xb5900000 ? 1 : 0);  /* 0x100eb25e0 */
    uint64_t v15_25e8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x120)) + ((0x4da10000 & ~ (v15_25b4 & ~ v17_25bc)) < 0xb5900000 ? 1 : 0));  /* 0x100eb25e8 */
    goto *(v15_25e8);  /* unresolved indirect jump */  /* 0x100eb25f0 */
    /* 0x100eb2630: umull x15, w15, w17 */
    uint64_t v15_2644 = ((0x8f0b2648 & ~ 0x14bc5031) - (0x14bc5031 & ~ 0x8f0b2648) ^ 0x8060000 | 0xc1d90000 >> (*(uint32_t *)(a1)) > 0x85380000 ? 1 : 0);  /* 0x100eb2644 */
    *(uint64_t *)(frame + 0x410) = v15_2644;  /* 0x100eb2648 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x110)) + v15_2644));  /* unresolved indirect jump */  /* 0x100eb2658 */
    *(uint64_t *)(frame + 0x400) = ((*(uint32_t *)(a1)) + (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100eb266c */
    uint64_t v3_2674 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x100)) + ((*(uint32_t *)(a1)) + (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)) ? 1 : 0));  /* 0x100eb2674 */
    goto *(v3_2674);  /* unresolved indirect jump */  /* 0x100eb267c */
    goto L_100eb23fc;  /* 0x100eb2680 */
L_100eb2684:;
    *(uint64_t *)(frame + 0x4c0) = ((*(uint64_t *)((*(uint32_t *)(a1)) + (*(uint32_t *)(a1)) + 0xb5f0000 + 0x10)) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100eb2690 */
    uint64_t v4_2698 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x1c0)) + ((*(uint64_t *)((*(uint32_t *)(a1)) + (*(uint32_t *)(a1)) + 0xb5f0000 + 0x10)) == (*(uint32_t *)(a1)) ? 1 : 0));  /* 0x100eb2698 */
    goto *(v4_2698);  /* unresolved indirect jump */  /* 0x100eb26a0 */
    *(uint64_t *)(frame + 0x3f0) = ((0x716f8f90 | ~ 0x95ba07e6) == 0x5e320000 ? 1 : 0);  /* 0x100eb26e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xf0)) + ((0x716f8f90 | ~ 0x95ba07e6) == 0x5e320000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eb26f4 */
    *(uint64_t *)(frame + 0x3e0) = 0x0;  /* 0x100eb2758 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xe0)) + 0x0));  /* unresolved indirect jump */  /* 0x100eb2768 */
    *(uint64_t *)(frame + 0x450) = 0x0;  /* 0x100eb27bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x150)) + 0x0));  /* unresolved indirect jump */  /* 0x100eb27cc */
    /* 0x100eb27ec: umull x8, w8, w11 */
    uint64_t v8_2808 = (0xc79132e2 >> (*(uint32_t *)(a1))) * 0xd3810000 + (0xb64f0000 | ~ (0xc79132e2 >> (*(uint32_t *)(a1))) * 0xd3810000) + (*(uint32_t *)(a1));  /* 0x100eb2808 */
    /* 0x100eb282c: ccmp x12, x3, #2, ls */
    /* 0x100eb2830: ccmp x8, #0, #4, lo */
    uint64_t v8_2838 = (v4_2698 == (*(uint64_t *)((*(uint32_t *)(a1)) + (*(uint32_t *)(a1)) + 0xb5f0000 + 0x10)) - a2 ? 0 : (*(uint64_t *)((*(uint32_t *)(a1)) + (*(uint32_t *)(a1)) + 0xb5f0000 + 0x8)) + v4_2698);  /* 0x100eb2838 */
    *(uint64_t *)(frame + 0x440) = (v8_2808 > 0xc3340000 ? 1 : 0);  /* 0x100eb283c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x140)) + (v8_2808 > 0xc3340000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eb284c */
    *(uint64_t *)(frame + 0x3a0) = *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x140);  /* 0x100eb2854 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xa0)) + *(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x140)));  /* unresolved indirect jump */  /* 0x100eb2864 */
    /* 0x100eb2894: umull x13, w12, w13 */
    uint64_t v13_28b0 = (0x4d670000 >> (*(uint32_t *)(a1))) + (0x4d670000 >> (*(uint32_t *)(a1)) - 0x9fe77df3) >> (*(uint32_t *)(a1)) & ~ 0x5b30000;  /* 0x100eb28b0 */
    uint64_t v12_28b8 = (0x5b30000 ^ (0x4d670000 >> (*(uint32_t *)(a1))) + (0x4d670000 >> (*(uint32_t *)(a1)) - 0x9fe77df3)) + (0x4d670000 >> (*(uint32_t *)(a1))) + (0x4d670000 >> (*(uint32_t *)(a1)) - 0x9fe77df3);  /* 0x100eb28b8 */
    *(uint64_t *)(frame + 0x330) = ((v12_28b8 - v13_28b0) > 0x50c60000 ? 1 : 0);  /* 0x100eb28d0 */
    *(uint64_t *)(frame + 0x320) = 0x1;  /* 0x100eb2938 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x20)) + 0x1));  /* unresolved indirect jump */  /* 0x100eb2948 */
    uint64_t v15_2968 = (*(uint64_t *)((*(uint32_t *)(a1)) + (*(uint32_t *)(a1)) + 0xb5f0000 + 0x10) + 0xda5e94ff447c8a2) - (0xda5e94ff447c8a2 & (*(uint64_t *)((*(uint32_t *)(a1)) + (*(uint32_t *)(a1)) + 0xb5f0000 + 0x10)));  /* 0x100eb2968 */
    *(uint64_t *)(frame + 0x4e0) = ((v15_2968 & v4_2698) + (v15_2968 | v4_2698) + 0x87b90000 > 0x7a020000 ? 1 : 0);  /* 0x100eb2998 */
    uint64_t v5_29a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0x1e0)) + ((v15_2968 & v4_2698) + (v15_2968 | v4_2698) + 0x87b90000 > 0x7a020000 ? 1 : 0));  /* 0x100eb29a0 */
    goto *(v5_29a0);  /* unresolved indirect jump */  /* 0x100eb29ac */
    /* 0x100eb2a00: ccmp x12, x10, #2, hs */
    *(uint64_t *)(frame + 0x3b0) = ((*(uint32_t *)(a1) + 0xe48c05e6) - 0x738c177f - (*(uint32_t *)(a1)) & 0x1ed00000 + 0x2d8f0000 < 0x466a0000 ? 1 : 0);  /* 0x100eb2a08 */
    uint64_t v13_2a10 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a1))) + 0xb0)) + ((*(uint32_t *)(a1) + 0xe48c05e6) - 0x738c177f - (*(uint32_t *)(a1)) & 0x1ed00000 + 0x2d8f0000 < 0x466a0000 ? 1 : 0));  /* 0x100eb2a10 */
    goto *(v13_2a10);  /* unresolved indirect jump */  /* 0x100eb2a18 */
}

// ---- 0x100eb2a1c..0x100eb37a8 (867 insns) ----
uint64_t sub_100eb2a1c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x590];
    uint64_t t_34dc;
    uint64_t t_3528;
    uint64_t v11_3364;
    uint64_t v11_33f8;
    uint64_t v12_3784;
    uint64_t v17_2eac;
    uint64_t v17_2f20;
    uint64_t v17_2f94;
    uint64_t v17_303c;
    uint64_t v17_36d8;
    uint64_t v17_36ec;
    uint64_t v22_3550;
    uint64_t v22_36cc;
    uint64_t v5_3030;
    uint64_t v7_2e38;
    uint64_t v7_2e58;
    uint64_t v7_2ea0;
    uint64_t v7_36c8;
    uint64_t v8_3230;
    uint64_t v8_34a4;
L_100eb2a1c:;
    *(uint64_t *)(frame + 0x324) = 0x101e22328;  /* 0x100eb2a58 */
    *(uint64_t *)(frame + 0x320) = 0x1;  /* 0x100eb2a78 */
    *(uint64_t *)(frame + 0x314) = 0x101e22338;  /* 0x100eb2a8c */
    *(uint64_t *)(frame + 0x304) = 0x101e06e80;  /* 0x100eb2a90 */
    *(uint64_t *)(frame + 0x300) = 0x166a;  /* 0x100eb2a98 */
    *(uint64_t *)(frame + 0x2f4) = 0x101e22348;  /* 0x100eb2aa4 */
    *(uint64_t *)(frame + 0x2e4) = 0x101e22358;  /* 0x100eb2ab0 */
    *(uint64_t *)(frame + 0x2d4) = 0x101e22368;  /* 0x100eb2abc */
    *(uint64_t *)(frame + 0x2c4) = 0x101e22378;  /* 0x100eb2ac8 */
    *(uint64_t *)(frame + 0x2b4) = 0x101e22388;  /* 0x100eb2ad4 */
    *(uint64_t *)(frame + 0x2a4) = 0x101e22398;  /* 0x100eb2ae0 */
    *(uint64_t *)(frame + 0x294) = 0x101e223a8;  /* 0x100eb2aec */
    *(uint64_t *)(frame + 0x284) = 0x101e223b8;  /* 0x100eb2af8 */
    *(uint64_t *)(frame + 0x274) = 0x101e223c8;  /* 0x100eb2b04 */
    *(uint64_t *)(frame + 0x264) = 0x101e223d8;  /* 0x100eb2b10 */
    *(uint64_t *)(frame + 0x254) = 0x101e223e8;  /* 0x100eb2b1c */
    *(uint64_t *)(frame + 0x244) = 0x101e223f8;  /* 0x100eb2b28 */
    *(uint64_t *)(frame + 0x234) = 0x101e22408;  /* 0x100eb2b34 */
    *(uint64_t *)(frame + 0x224) = 0x101e22418;  /* 0x100eb2b40 */
    *(uint64_t *)(frame + 0x214) = 0x101e22428;  /* 0x100eb2b4c */
    *(uint64_t *)(frame + 0x204) = 0x101e22438;  /* 0x100eb2b58 */
    *(uint64_t *)(frame + 0x1f4) = 0x101e22448;  /* 0x100eb2b64 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e22458;  /* 0x100eb2b70 */
    *(uint64_t *)(frame + 0x1d4) = 0x101e22468;  /* 0x100eb2b7c */
    *(uint64_t *)(frame + 0x1c4) = 0x101e22478;  /* 0x100eb2b88 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e22488;  /* 0x100eb2b94 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e22498;  /* 0x100eb2ba0 */
    *(uint64_t *)(frame + 0x194) = 0x101e224a8;  /* 0x100eb2bac */
    *(uint64_t *)(frame + 0x184) = 0x101e224b8;  /* 0x100eb2bb8 */
    *(uint64_t *)(frame + 0x174) = 0x101e224c8;  /* 0x100eb2bc4 */
    *(uint64_t *)(frame + 0x164) = 0x101e224d8;  /* 0x100eb2bd0 */
    *(uint64_t *)(frame + 0x154) = 0x101e06e80;  /* 0x100eb2bd4 */
    *(uint64_t *)(frame + 0x150) = 0x1685;  /* 0x100eb2bdc */
    *(uint64_t *)(frame + 0x144) = 0x101e224e8;  /* 0x100eb2be8 */
    *(uint64_t *)(frame + 0x134) = 0x101e224f8;  /* 0x100eb2bf4 */
    *(uint64_t *)(frame + 0x124) = 0x101e22508;  /* 0x100eb2c00 */
    *(uint64_t *)(frame + 0x114) = 0x101e22518;  /* 0x100eb2c0c */
    *(uint64_t *)(frame + 0x104) = 0x101e22528;  /* 0x100eb2c18 */
    *(uint64_t *)(frame + 0xf4) = 0x101e06e80;  /* 0x100eb2c1c */
    *(uint64_t *)(frame + 0xf0) = 0x168b;  /* 0x100eb2c24 */
    *(uint64_t *)(frame + 0xe4) = 0x101e22538;  /* 0x100eb2c30 */
    *(uint64_t *)(frame + 0xd4) = 0x101e22548;  /* 0x100eb2c3c */
    *(uint64_t *)(frame + 0xc4) = 0x101e06e80;  /* 0x100eb2c44 */
    *(uint64_t *)(frame + 0xc0) = 0x1668;  /* 0x100eb2c54 */
    *(uint64_t *)(frame + 0xb4) = 0x101e06e80;  /* 0x100eb2c68 */
    *(uint64_t *)(frame + 0xb0) = 0x166b;  /* 0x100eb2c78 */
    *(uint64_t *)(frame + 0xa4) = 0x101e06e80;  /* 0x100eb2c8c */
    *(uint64_t *)(frame + 0xa0) = 0x166e;  /* 0x100eb2c9c */
    *(uint64_t *)(frame + 0x94) = 0x101e06e80;  /* 0x100eb2cb0 */
    *(uint64_t *)(frame + 0x90) = 0x1671;  /* 0x100eb2cc0 */
    *(uint64_t *)(frame + 0x84) = 0x101e06e80;  /* 0x100eb2cd4 */
    *(uint64_t *)(frame + 0x80) = 0x1674;  /* 0x100eb2cdc */
    *(uint64_t *)(frame + 0x74) = 0x101e06e80;  /* 0x100eb2ce0 */
    *(uint64_t *)(frame + 0x70) = 0x1677;  /* 0x100eb2ce8 */
    *(uint64_t *)(frame + 0x64) = 0x101e06e80;  /* 0x100eb2cec */
    *(uint64_t *)(frame + 0x60) = 0x167a;  /* 0x100eb2cf4 */
    *(uint64_t *)(frame + 0x54) = 0x101e06e80;  /* 0x100eb2cf8 */
    *(uint64_t *)(frame + 0x50) = 0x167d;  /* 0x100eb2d00 */
    *(uint64_t *)(frame + 0x44) = 0x101e06e80;  /* 0x100eb2d04 */
    *(uint64_t *)(frame + 0x40) = 0x1680;  /* 0x100eb2d0c */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100eb2d10 */
    *(uint64_t *)(frame + 0x30) = 0x1683;  /* 0x100eb2d18 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100eb2d1c */
    *(uint64_t *)(frame + 0x20) = 0x1686;  /* 0x100eb2d24 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100eb2d28 */
    *(uint64_t *)(frame + 0x10) = 0x1689;  /* 0x100eb2d30 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100eb2d34 */
    *(uint64_t *)(frame + 0x0) = 0x168c;  /* 0x100eb2d3c */
    goto L_100eb36a8;  /* dispatch[1] */  /* 0x100eb2d44 */
    *(uint64_t *)(frame + 0x170) = 0x1;  /* 0x100eb2d4c */
    goto *(0x80084ed100eb2d60);  /* unresolved indirect jump */  /* 0x100eb2d5c */
    *(uint64_t *)(frame + 0x160) = 0;  /* 0x100eb2d68 */
    goto *(0x80084ed100eb3568);  /* unresolved indirect jump */  /* 0x100eb2d78 */
    /* 0x100eb2da4: umull x17, w17, w6 */
    *(uint64_t *)(frame + 0x2c0) = 0x0;  /* 0x100eb2dc0 */
    goto L_100eb2dd4;  /* dispatch[0] */  /* 0x100eb2dd0 */
L_100eb2dd4:;
    /* 0x100eb2dfc: umull x17, w17, w6 */
    /* 0x100eb2e14: umull x17, w17, w6 */
    *(uint64_t *)(frame + 0x2b0) = ((0xea91ec0a & ~ 0x490a8d01 - 0x18e2d4d15) >> 0x3d + 0x5345f941 >> 0x1 >> 0x3b < 0x4b928a80 ? 1 : 0);  /* 0x100eb2e30 */
    uint64_t v7_2e38 = dispatch_table_101e22388[((0xea91ec0a & ~ 0x490a8d01 - 0x18e2d4d15) >> 0x3d + 0x5345f941 >> 0x1 >> 0x3b < 0x4b928a80 ? 1 : 0)];  /* 0x100eb2e38 */
    goto *(v7_2e38);  /* unresolved indirect jump */  /* 0x100eb2e40 */
    goto L_100eb2dd4;  /* 0x100eb2e44 */
L_100eb2e48:;
    *(uint64_t *)(frame + 0x2a0) = ((0xea91ec0a & ~ 0x490a8d01 - 0x18e2d4d15) >> 0x3d + 0x5345f941 >> 0x1 >> 0x3b < 0x4b928a80 ? 1 : 0);  /* 0x100eb2e50 */
    uint64_t v7_2e58 = dispatch_table_101e22398[((0xea91ec0a & ~ 0x490a8d01 - 0x18e2d4d15) >> 0x3d + 0x5345f941 >> 0x1 >> 0x3b < 0x4b928a80 ? 1 : 0)];  /* 0x100eb2e58 */
    goto *(v7_2e58);  /* unresolved indirect jump */  /* 0x100eb2e60 */
    uint64_t v7_2ea0 = (0x1f3dfe7e5 & ~ (0x161d6a5e4 & ~ 0xb30f6601)) | ~ 0x340237fa * (0x1f3dfe7e5 & ~ (0x161d6a5e4 & ~ 0xb30f6601)) & ~ 0x340237fa;  /* 0x100eb2ea0 */
    uint64_t v17_2eac = (0x1f3dfe7e5 & ~ (0x161d6a5e4 & ~ 0xb30f6601)) | 0x340237fa madd (0x1f3dfe7e5 & ~ (0x161d6a5e4 & ~ 0xb30f6601)) & 0x340237fa;  /* 0x100eb2eac */
    *(uint64_t *)(frame + 0x290) = (v17_2eac < 0x5d7f3824 ? 1 : 0);  /* 0x100eb2ec0 */
    if ((v17_2eac < 0x5d7f3824 ) goto L_100eb2ed4;  /* 0x100eb2ed0 */
    goto L_100eb2ed4;  /* 0x100eb2ed0 */
    /* 0x100eb2f0c: umull x17, w17, w7 */
    uint64_t v17_2f20 = ((0xdaa43c9c / 0xb15fe646) | 0xf88a0915 ^ 0x246fd5b3 + (0xdaa43c9c / 0xb15fe646) | 0xf88a0915 & 0x246fd5b3 >> 0x1 >> 0x3e > 0xca990376 ? 1 : 0);  /* 0x100eb2f20 */
    *(uint64_t *)(frame + 0x280) = v17_2f20;  /* 0x100eb2f24 */
    goto *(dispatch_101e223b8[v17_2f20]);  /* table 101e223b8, 64 entries; first: 0x100eb2f38, 0x100eb2ed4, 0x100eb33a0, 0x100eb2f5c, 0x100eb371c, 0x100eb371c ... */  /* 0x100eb2f34 */
    *(uint64_t *)(frame + 0x270) = ((a1 subs (*(uint64_t *)(dispatch_table_101e22328[0x1]))) > 0x43a3bbfe ? 1 : 0);  /* 0x100eb2f48 */
    if (((a1 subs (*(uint64_t *)(dispatch_table_101e22328[0x1]))) > 0x43a3bbfe ) goto L_100eb2f5c;  /* 0x100eb2f58 */
    goto L_100eb33a0;  /* 0x100eb2f58 */
    /* 0x100eb2f90: umull x17, w17, w3 */
    uint64_t v17_2f94 = (0x80084ed100eb3568 & ~ (0x5778bea7 / 0x8b5bff3b)) | (0x5778bea7 / 0x8b5bff3b) & ~ 0x80084ed100eb3568 & 0xf52b9009 >> 0x3f;  /* 0x100eb2f94 */
    *(uint64_t *)(frame + 0x230) = (v17_2f94 < 0xe2de056c ? 1 : 0);  /* 0x100eb2fa8 */
    if ((v17_2f94 < 0xe2de056c ) goto L_100eb2fbc;  /* 0x100eb2fb8 */
    goto L_100eb2fbc;  /* 0x100eb2fb8 */
    *(uint64_t *)(frame + 0x220) = 0;  /* 0x100eb2fbc */
    goto *(0x80084ed100eb2fd0);  /* unresolved indirect jump */  /* 0x100eb2fcc */
    *(uint64_t *)(frame + 0x210) = 0x0;  /* 0x100eb2fe0 */
    goto L_100eb2ff4;  /* dispatch[0] */  /* 0x100eb2ff0 */
    uint64_t v5_3030 = (0x6cd06f5e | ~ 0xeffa7be6 + 0xeffa7be6) madd 0xff58a81f | ~ 0x1012734d * (0x6cd06f5e | ~ 0xeffa7be6 + 0xeffa7be6) madd 0xff58a81f & ~ 0x1012734d;  /* 0x100eb3030 */
    uint64_t v17_303c = (0x6cd06f5e | ~ 0xeffa7be6 + 0xeffa7be6) madd 0xff58a81f | 0x1012734d madd (0x6cd06f5e | ~ 0xeffa7be6 + 0xeffa7be6) madd 0xff58a81f & 0x1012734d;  /* 0x100eb303c */
    *(uint64_t *)(frame + 0x2f0) = (v17_303c == 0xaa6eddd7 ? 1 : 0);  /* 0x100eb3050 */
    if ((v17_303c == 0xaa6eddd7 ) goto L_100eb30d4;  /* 0x100eb3060 */
    goto L_100eb3064;  /* 0x100eb3060 */
L_100eb3064:;
    *(uint64_t *)(frame + 0x2e0) = 0x0;  /* 0x100eb30c0 */
    goto L_100eb30d4;  /* dispatch[0] */  /* 0x100eb30d0 */
    goto L_100eb3064;  /* 0x100eb30d4 */
L_100eb30d8:;
    *(uint64_t *)(frame + 0x2d0) = ((*(uint64_t *)((a0 + 0x16a1) + 0x10)) == 0x0 ? 1 : 0);  /* 0x100eb30e0 */
    if (((*(uint64_t *)((a0 + 0x16a1) + 0x10)) == 0x0 ) goto L_100eb30f4;  /* 0x100eb30f0 */
    goto L_100eb2d7c;  /* 0x100eb30f0 */
    *(uint64_t *)(frame + 0x200) = ((0x48622502 & ~ 0x5ad9c121) | 0xb1010a10 & 0xb3d18edc != 0x8ed0385d ? 1 : 0);  /* 0x100eb3148 */
    if (((0x48622502 & ~ 0x5ad9c121) | 0xb1010a10 & 0xb3d18edc != 0x8ed0385d ) goto L_100eb315c;  /* 0x100eb3158 */
    goto L_100eb315c;  /* 0x100eb3158 */
    *(uint64_t *)(frame + 0x1f0) = ((0x7ffc7fdf & ~ (0x83539524 & ~ 0xf7c551e)) < 0x425dcbe9 ? 1 : 0);  /* 0x100eb31b4 */
    if (((0x7ffc7fdf & ~ (0x83539524 & ~ 0xf7c551e)) < 0x425dcbe9 ) goto L_100eb315c;  /* 0x100eb31c4 */
    goto L_100eb31c8;  /* 0x100eb31c4 */
    *(uint64_t *)(frame + 0x1e0) = *(uint8_t *)(a0 + 0x28);  /* 0x100eb31cc */
    goto *(dispatch_101e22458[*(uint8_t *)(a0 + 0x28)]);  /* table 101e22458, 64 entries; first: 0x100eb31e0, 0x100eb35b4, 0x100eb3258, 0x100eb3258, 0x100eb3284, 0x100eb3258 ... */  /* 0x100eb31dc */
    uint64_t v8_3230 = (0x455f6334 & ~ 0x1c40b890) | (0x1c40b890 & ~ 0x455f6334) | 0x228b490e + 0x38b99116 - 0x82bfe985 - 0x38b99116 | ~ 0xd57817f5;  /* 0x100eb3230 */
    *(uint64_t *)(frame + 0x1d0) = (v8_3230 > 0xca3276a1 ? 1 : 0);  /* 0x100eb3244 */
    if ((v8_3230 > 0xca3276a1 ) goto L_100eb3258;  /* 0x100eb3254 */
    goto L_100eb3258;  /* 0x100eb3254 */
    /* 0x100eb3268: ccmp x10, x9, #2, hs */
    *(uint64_t *)(frame + 0x1c0) = 0;  /* 0x100eb3270 */
    goto *(0x80084ed100eb3284);  /* unresolved indirect jump */  /* 0x100eb3280 */
    *(uint64_t *)(frame + 0x1b0) = (v8_3230 >= 0xca3276a1 ? 1 : 0);  /* 0x100eb3288 */
    if ((v8_3230 >= 0xca3276a1 ) goto L_100eb35b4;  /* 0x100eb3298 */
    goto L_100eb329c;  /* 0x100eb3298 */
    *(uint64_t *)(frame + 0x1a0) = 0x1;  /* 0x100eb32f4 */
    goto L_100eb3308;  /* dispatch[1] */  /* 0x100eb3304 */
    *(uint64_t *)(frame + 0x190) = ((0x6592dc0b & ~ 0x50176c2e) + 0x7a66dc4e + 0x9b188c30 | 0x25a2daaf * 0x2aac357a > 0xc2c29867 ? 1 : 0);  /* 0x100eb335c */
    uint64_t v11_3364 = dispatch_table_101e224a8[((0x6592dc0b & ~ 0x50176c2e) + 0x7a66dc4e + 0x9b188c30 | 0x25a2daaf * 0x2aac357a > 0xc2c29867 ? 1 : 0)];  /* 0x100eb3364 */
    goto *(v11_3364);  /* unresolved indirect jump */  /* 0x100eb336c */
    *(uint64_t *)(frame + 0x180) = ((a1 subs (*(uint64_t *)(a0))) > (0x101e22468 & ~ a3) << 0x1 - (0x101e22468 ^ a3) ? 1 : 0);  /* 0x100eb338c */
    if (((a1 subs (*(uint64_t *)(a0))) > (0x101e22468 & ~ a3) << 0x1 - (0x101e22468 ^ a3) ) goto L_100eb35b4;  /* 0x100eb339c */
    goto L_100eb2d48;  /* 0x100eb339c */
    uint64_t v11_33f8 = (0x895b1202 & ~ 0xe75ac299) & 0x29ea6f38 + (0x895b1202 & ~ 0xe75ac299) & 0x29ea6f38 ^ 0x4542476 - (0x895b1202 & ~ 0xe75ac299) & 0x29ea6f38 & ~ 0x4542476;  /* 0x100eb33f8 */
    /* 0x100eb3404: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x260) = ((v11_33f8 >> 0x3e) > 0xbafd5fe8 ? 1 : 0);  /* 0x100eb341c */
    if (((v11_33f8 >> 0x3e) > 0xbafd5fe8 ) goto L_100eb371c;  /* 0x100eb342c */
    goto L_100eb371c;  /* 0x100eb342c */
    *(uint64_t *)(frame + 0x130) = 0x1;  /* 0x100eb3434 */
    goto *(0x80084ed100eb3594);  /* unresolved indirect jump */  /* 0x100eb3444 */
    uint64_t v8_34a4 = (0xa8800c20 | ~ (0xa8985c7c | ~ 0xfec30ea3)) + 0xb485ac92 ^ 0x1c001c00 & ~ 0x45f5fab3 | ~ (0xa8800c20 | ~ (0xa8985c7c | ~ 0xfec30ea3)) + 0xb485ac92 ^ 0x41e43890 | ~ 0x45f5fab3;  /* 0x100eb34a4 */
    *(uint64_t *)(frame + 0x110) = (v8_34a4 != 0x189baac1 ? 1 : 0);  /* 0x100eb34b8 */
    if ((v8_34a4 != 0x189baac1 ) goto L_100eb34e0;  /* 0x100eb34c8 */
    goto L_100eb34cc;  /* 0x100eb34c8 */
    uint64_t t_34dc = sub_1013e63c0((0x1f3dfe7e5 & ~ (0x161d6a5e4 & ~ 0xb30f6601)) & 0x340237fa, a2, a3, *(uint64_t *)(a4 + 0xb50), 0x16a1, *(uint64_t *)((a0 + 0x16a1) + 0x10));  /* 0x100eb34dc */
    uint64_t t_3528 = sub_1013e63c0((0x1f3dfe7e5 & ~ (0x161d6a5e4 & ~ 0xb30f6601)) & 0x340237fa, a2, a3, *(uint64_t *)(a4 + 0xb50), 0x16a1, *(uint64_t *)((a0 + 0x16a1) + 0x10));  /* 0x100eb3528 */
    *(uint64_t *)(frame + 0x100) = 0x1;  /* 0x100eb3530 */
    goto L_100eb35b4;  /* dispatch[1] */  /* 0x100eb3540 */
    uint64_t v22_3550 = (dispatch_table_101e223d8[((v11_33f8 >> 0x3e) > 0xbafd5fe8 ? 1 : 0)]) - dispatch_table_101e22528[0x1] + (dispatch_table_101e22368[((*(uint64_t *)((a0 + 0x16a1) + 0x10)) == 0x0 ? 1 : 0)]) + dispatch_table_101e22528[0x1];  /* 0x100eb3550 */
    *(uint64_t *)(frame + 0x240) = 0x101e223d8;  /* 0x100eb3554 */
    goto *(dispatch_101e223f8[0x101e223d8]);  /* table 101e223f8, 64 entries; first: 0x100eb3568, 0x100eb35b4, 0x100eb2fbc, 0x100eb2fbc, 0x100eb2fd0, 0x100eb2fbc ... */  /* 0x100eb3564 */
    *(uint64_t *)(frame + 0x140) = 0;  /* 0x100eb3568 */
    goto *(0x80084ed100eb3430);  /* unresolved indirect jump */  /* 0x100eb3578 */
    *(uint64_t *)(frame + 0x130) = 0x1;  /* 0x100eb3580 */
    goto *(0x80084ed100eb3594);  /* unresolved indirect jump */  /* 0x100eb3590 */
    *(uint64_t *)(frame + 0x120) = (v22_3550 == 0x0 ? 1 : 0);  /* 0x100eb35a0 */
    if ((v22_3550 == 0x0 ) goto L_100eb35b4;  /* 0x100eb35b0 */
    goto L_100eb3448;  /* 0x100eb35b0 */
    *(uint64_t *)(frame + 0xe0) = ((0x83afbdd7 & ~ 0x300b5d6) | 0xcc1a80a9 madd (0x83afbdd7 & ~ 0x300b5d6) & 0xcc1a80a9 == 0x9e11da2a ? 1 : 0);  /* 0x100eb3620 */
    /* 0x100eb3650: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0xd0) = ((0xdffd2923 & ~ 0xcef50923) < 0xe563a858 ? 1 : 0);  /* 0x100eb3670 */
    if (((0xdffd2923 & ~ 0xcef50923) < 0xe563a858 ) goto L_100eb3684;  /* 0x100eb3680 */
    goto L_100eb3644;  /* 0x100eb3680 */
    return 0x0;  /* 0x100eb36a4 */
    uint64_t v7_36c8 = (*(uint64_t *)((a0 + 0x16a1) + 0x10)) & ~ (dispatch_table_101e22368[((*(uint64_t *)((a0 + 0x16a1) + 0x10)) == 0x0 ? 1 : 0)]);  /* 0x100eb36c8 */
    uint64_t v22_36cc = (dispatch_table_101e22368[((*(uint64_t *)((a0 + 0x16a1) + 0x10)) == 0x0 ? 1 : 0)]) & ~ (*(uint64_t *)((a0 + 0x16a1) + 0x10));  /* 0x100eb36cc */
    uint64_t v17_36d8 = (*(uint64_t *)((a0 + 0x16a1) + 0x10)) & ~ 0x4102400 | (0x4102400 & ~ (*(uint64_t *)((a0 + 0x16a1) + 0x10))) ^ (v7_36c8 | v22_36cc);  /* 0x100eb36d8 */
    uint64_t v17_36ec = (v17_36d8 | ~ (0x4102400 | ~ (dispatch_table_101e22368[((*(uint64_t *)((a0 + 0x16a1) + 0x10)) == 0x0 ? 1 : 0)]))) ^ 0x8035df8d;  /* 0x100eb36ec */
    *(uint64_t *)(frame + 0x310) = (v17_36ec > 0x7f494926 ? 1 : 0);  /* 0x100eb3704 */
    if ((v17_36ec > 0x7f494926 ) goto L_100eb2ff4;  /* 0x100eb3718 */
    goto L_100eb36a8;  /* 0x100eb3718 */
    uint64_t v12_3784 = ((a3 - 0x1) >= (*(uint64_t *)((a0 + 0x16a1) + 0x10)) ? 1 : 0) ^ ((*(uint64_t *)(0x30 + 0x8)) == 0x0 ? 1 : 0) | ((a3 - 0x1) < (*(uint64_t *)((a0 + 0x16a1) + 0x10)) ? 1 : 0) csinc 0 ^ 0x1;  /* 0x100eb3784 */
    *(uint64_t *)(frame + 0x580) = ((0xc195587debfffcbb & ~ 0xc195587cea5facbb + 0x101e05000) == 0xbe3092a0 ? 1 : 0);  /* 0x100eb3794 */
    if (((0xc195587debfffcbb & ~ 0xc195587cea5facbb + 0x101e05000) == 0xbe3092a0 ) goto L_100eb371c;  /* 0x100eb37a4 */
    goto L_100eb3544;  /* 0x100eb37a4 */
}

// ---- 0x100eb37a8..0x100eb5cb0 (2370 insns) ----
uint64_t sub_100eb37a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x810];
    uint64_t t_3f68;
    uint64_t t_3fc8;
    uint64_t t_4178;
    uint64_t t_41f4;
    uint64_t t_462c;
    uint64_t t_4ffc;
    uint64_t t_5050;
    uint64_t t_5210;
    uint64_t t_527c;
    uint64_t t_5824;
    uint64_t t_58bc;
    uint64_t v0_58c8;
    uint64_t v10_4adc;
    uint64_t v10_4d44;
    uint64_t v10_4e30;
    uint64_t v10_4ecc;
    uint64_t v10_5664;
    uint64_t v10_5938;
    uint64_t v10_5a8c;
    uint64_t v10_5bdc;
    uint64_t v10_5c14;
    uint64_t v10_5c74;
    uint64_t v11_4904;
    uint64_t v11_4a40;
    uint64_t v11_4b98;
    uint64_t v11_51bc;
    uint64_t v11_534c;
    uint64_t v11_5384;
    uint64_t v11_54f0;
    uint64_t v11_5668;
    uint64_t v11_5674;
    uint64_t v11_56e8;
    uint64_t v11_5700;
    uint64_t v11_576c;
    uint64_t v11_5934;
    uint64_t v11_59ec;
    uint64_t v11_5a08;
    uint64_t v11_5a38;
    uint64_t v11_5c68;
    uint64_t v12_4a2c;
    uint64_t v12_4ad0;
    uint64_t v12_5760;
    uint64_t v12_5a04;
    uint64_t v13_48f8;
    uint64_t v13_4a30;
    uint64_t v13_4a3c;
    uint64_t v13_4d88;
    uint64_t v14_59f4;
    uint64_t v8_383c;
    uint64_t v8_3e64;
    uint64_t v8_3f3c;
    uint64_t v8_3fa0;
    uint64_t v8_4204;
    uint64_t v8_4280;
    uint64_t v8_46a0;
    uint64_t v8_4c34;
    uint64_t v8_4fa8;
    uint64_t v8_5444;
    uint64_t v8_5678;
    uint64_t v8_5878;
    uint64_t v8_5a98;
    uint64_t v9_3f94;
    uint64_t v9_435c;
    uint64_t v9_45d0;
    uint64_t v9_580c;
    uint64_t v9_586c;
    uint64_t v9_5940;
L_100eb37a8:;
    *(uint64_t *)(frame + 0x7f0) = 0x101e22558;  /* 0x100eb37e4 */
    /* 0x100eb3804: umull x10, w8, w10 */
    uint64_t v8_383c = (0xed154e7f & ~ (0xc76e2785 / 0x8af0b772) - 0x0 + 0x0) ^ 0x5092adde | ~ (0xbd87e3a1 | ~ (0xc76e2785 / 0x8af0b772) - 0x0 + 0x0);  /* 0x100eb383c */
    *(uint64_t *)(frame + 0x7ec) = ((v8_383c + 0x33f3a236) > 0xcae54dcd ? 1 : 0);  /* 0x100eb385c */
    *(uint64_t *)(frame + 0x7e0) = 0x101e22568;  /* 0x100eb3868 */
    *(uint64_t *)(frame + 0x7d0) = 0x101e22578;  /* 0x100eb3874 */
    *(uint64_t *)(frame + 0x7c0) = 0x101e22588;  /* 0x100eb3880 */
    *(uint64_t *)(frame + 0x7b0) = 0x101e22598;  /* 0x100eb388c */
    *(uint64_t *)(frame + 0x7a0) = 0x101e225a8;  /* 0x100eb3898 */
    *(uint64_t *)(frame + 0x790) = 0x101e225b8;  /* 0x100eb38a4 */
    *(uint64_t *)(frame + 0x780) = 0x101e225c8;  /* 0x100eb38b0 */
    *(uint64_t *)(frame + 0x770) = 0x101e225d8;  /* 0x100eb38bc */
    *(uint64_t *)(frame + 0x760) = 0x101e225e8;  /* 0x100eb38c8 */
    *(uint64_t *)(frame + 0x750) = 0x101e225f8;  /* 0x100eb38d4 */
    *(uint64_t *)(frame + 0x740) = 0x101e06e80;  /* 0x100eb38e0 */
    *(uint64_t *)(frame + 0x73c) = 0x16f6;  /* 0x100eb38e8 */
    *(uint64_t *)(frame + 0x730) = 0x101e22608;  /* 0x100eb38fc */
    *(uint64_t *)(frame + 0x720) = 0x101e22618;  /* 0x100eb3900 */
    *(uint64_t *)(frame + 0x710) = 0x101e22628;  /* 0x100eb3914 */
    *(uint64_t *)(frame + 0x700) = 0x101e22638;  /* 0x100eb3918 */
    *(uint64_t *)(frame + 0x6f0) = 0x101e22648;  /* 0x100eb392c */
    *(uint64_t *)(frame + 0x6e0) = 0x101e22658;  /* 0x100eb3930 */
    *(uint64_t *)(frame + 0x6d0) = 0x101e22668;  /* 0x100eb3944 */
    *(uint64_t *)(frame + 0x6c0) = 0x101e22678;  /* 0x100eb3948 */
    *(uint64_t *)(frame + 0x6b0) = 0x101e22688;  /* 0x100eb395c */
    *(uint64_t *)(frame + 0x6a0) = 0x101e22698;  /* 0x100eb3960 */
    *(uint64_t *)(frame + 0x690) = 0x101e226a8;  /* 0x100eb3974 */
    *(uint64_t *)(frame + 0x680) = 0x101e226b8;  /* 0x100eb3978 */
    *(uint64_t *)(frame + 0x670) = 0x101e226c8;  /* 0x100eb398c */
    *(uint64_t *)(frame + 0x660) = 0x101e226d8;  /* 0x100eb3990 */
    *(uint64_t *)(frame + 0x650) = 0x101e226e8;  /* 0x100eb39a4 */
    *(uint64_t *)(frame + 0x640) = 0x101e226f8;  /* 0x100eb39a8 */
    *(uint64_t *)(frame + 0x630) = 0x101e22708;  /* 0x100eb39bc */
    *(uint64_t *)(frame + 0x620) = 0x101e22718;  /* 0x100eb39c0 */
    *(uint64_t *)(frame + 0x610) = 0x101e22728;  /* 0x100eb39d4 */
    *(uint64_t *)(frame + 0x600) = 0x101e22738;  /* 0x100eb39d8 */
    *(uint64_t *)(frame + 0x5f0) = 0x101e22748;  /* 0x100eb39e4 */
    *(uint64_t *)(frame + 0x5e0) = 0x101e06e80;  /* 0x100eb39e8 */
    *(uint64_t *)(frame + 0x5dc) = 0x16f6;  /* 0x100eb39ec */
    *(uint64_t *)(frame + 0x5d0) = 0x101e22758;  /* 0x100eb39f8 */
    *(uint64_t *)(frame + 0x5c0) = 0x101e22768;  /* 0x100eb3a04 */
    *(uint64_t *)(frame + 0x5b0) = 0x101e06e80;  /* 0x100eb3a08 */
    *(uint64_t *)(frame + 0x5ac) = 0x16bf;  /* 0x100eb3a10 */
    *(uint64_t *)(frame + 0x5a0) = 0x101e22778;  /* 0x100eb3a1c */
    *(uint64_t *)(frame + 0x590) = 0x101e22788;  /* 0x100eb3a28 */
    *(uint64_t *)(frame + 0x580) = 0x101e22798;  /* 0x100eb3a34 */
    *(uint64_t *)(frame + 0x570) = 0x101e227a8;  /* 0x100eb3a40 */
    *(uint64_t *)(frame + 0x560) = 0x101e227b8;  /* 0x100eb3a4c */
    *(uint64_t *)(frame + 0x550) = 0x101e227c8;  /* 0x100eb3a58 */
    *(uint64_t *)(frame + 0x540) = 0x101e227d8;  /* 0x100eb3a64 */
    *(uint64_t *)(frame + 0x530) = 0x101e227e8;  /* 0x100eb3a70 */
    *(uint64_t *)(frame + 0x520) = 0x101e227f8;  /* 0x100eb3a7c */
    *(uint64_t *)(frame + 0x510) = 0x101e22808;  /* 0x100eb3a88 */
    *(uint64_t *)(frame + 0x500) = 0x101e22818;  /* 0x100eb3a94 */
    *(uint64_t *)(frame + 0x4f0) = 0x101e22828;  /* 0x100eb3aa0 */
    *(uint64_t *)(frame + 0x4e0) = 0x101e22838;  /* 0x100eb3aac */
    *(uint64_t *)(frame + 0x4d0) = 0x101e22848;  /* 0x100eb3ab8 */
    *(uint64_t *)(frame + 0x4c0) = 0x101e22858;  /* 0x100eb3ac4 */
    *(uint64_t *)(frame + 0x4b0) = 0x101e22868;  /* 0x100eb3ad0 */
    *(uint64_t *)(frame + 0x4a0) = 0x101e22878;  /* 0x100eb3adc */
    *(uint64_t *)(frame + 0x490) = 0x101e22888;  /* 0x100eb3ae8 */
    *(uint64_t *)(frame + 0x480) = 0x101e22898;  /* 0x100eb3af4 */
    *(uint64_t *)(frame + 0x470) = 0x101e228a8;  /* 0x100eb3b00 */
    *(uint64_t *)(frame + 0x460) = 0x101e228b8;  /* 0x100eb3b0c */
    *(uint64_t *)(frame + 0x450) = 0x101e228c8;  /* 0x100eb3b18 */
    *(uint64_t *)(frame + 0x440) = 0x101e228d8;  /* 0x100eb3b24 */
    *(uint64_t *)(frame + 0x430) = 0x101e228e8;  /* 0x100eb3b30 */
    *(uint64_t *)(frame + 0x420) = 0x101e228f8;  /* 0x100eb3b3c */
    *(uint64_t *)(frame + 0x410) = 0x101e22908;  /* 0x100eb3b48 */
    *(uint64_t *)(frame + 0x400) = 0x101e22918;  /* 0x100eb3b54 */
    *(uint64_t *)(frame + 0x3f0) = 0x101e22928;  /* 0x100eb3b60 */
    *(uint64_t *)(frame + 0x3e0) = 0x101e22938;  /* 0x100eb3b6c */
    *(uint64_t *)(frame + 0x3d0) = 0x101e22948;  /* 0x100eb3b78 */
    *(uint64_t *)(frame + 0x3c0) = 0x101e22958;  /* 0x100eb3b84 */
    *(uint64_t *)(frame + 0x3b0) = 0x101e22968;  /* 0x100eb3b90 */
    *(uint64_t *)(frame + 0x3a0) = 0x101e22978;  /* 0x100eb3b9c */
    *(uint64_t *)(frame + 0x390) = 0x101e22988;  /* 0x100eb3ba8 */
    *(uint64_t *)(frame + 0x380) = 0x101e22998;  /* 0x100eb3bb4 */
    *(uint64_t *)(frame + 0x370) = 0x101e229a8;  /* 0x100eb3bc0 */
    *(uint64_t *)(frame + 0x360) = 0x101e229b8;  /* 0x100eb3bcc */
    *(uint64_t *)(frame + 0x350) = 0x101e229c8;  /* 0x100eb3bd8 */
    *(uint64_t *)(frame + 0x340) = 0x101e229d8;  /* 0x100eb3be4 */
    *(uint64_t *)(frame + 0x330) = 0x101e229e8;  /* 0x100eb3bf0 */
    *(uint64_t *)(frame + 0x320) = 0x101e229f8;  /* 0x100eb3bfc */
    *(uint64_t *)(frame + 0x310) = 0x101e22a08;  /* 0x100eb3c08 */
    *(uint64_t *)(frame + 0x300) = 0x101e22a18;  /* 0x100eb3c14 */
    *(uint64_t *)(frame + 0x2f0) = 0x101e22a28;  /* 0x100eb3c20 */
    *(uint64_t *)(frame + 0x2e0) = 0x101e22a38;  /* 0x100eb3c2c */
    *(uint64_t *)(frame + 0x2d0) = 0x101e06e80;  /* 0x100eb3c30 */
    *(uint64_t *)(frame + 0x2cc) = 0x16ed;  /* 0x100eb3c38 */
    *(uint64_t *)(frame + 0x2c0) = 0x101e22a48;  /* 0x100eb3c44 */
    *(uint64_t *)(frame + 0x2b0) = 0x101e22a58;  /* 0x100eb3c50 */
    *(uint64_t *)(frame + 0x2a0) = 0x101e06e80;  /* 0x100eb3c54 */
    *(uint64_t *)(frame + 0x29c) = 0x16f6;  /* 0x100eb3c58 */
    *(uint64_t *)(frame + 0x290) = 0x101e22a68;  /* 0x100eb3c64 */
    *(uint64_t *)(frame + 0x280) = 0x101e22a78;  /* 0x100eb3c70 */
    *(uint64_t *)(frame + 0x270) = 0x101e22a88;  /* 0x100eb3c7c */
    *(uint64_t *)(frame + 0x260) = 0x101e22a98;  /* 0x100eb3c88 */
    *(uint64_t *)(frame + 0x250) = 0x101e22aa8;  /* 0x100eb3c94 */
    *(uint64_t *)(frame + 0x240) = 0x101e06e80;  /* 0x100eb3c98 */
    *(uint64_t *)(frame + 0x23c) = 0x16f6;  /* 0x100eb3ca4 */
    *(uint64_t *)(frame + 0x230) = 0x101e22ab8;  /* 0x100eb3ca8 */
    *(uint64_t *)(frame + 0x220) = 0x101e22ac8;  /* 0x100eb3cb4 */
    *(uint64_t *)(frame + 0x210) = 0x101e06e80;  /* 0x100eb3cb8 */
    *(uint64_t *)(frame + 0x20c) = 0x169b;  /* 0x100eb3cc0 */
    *(uint64_t *)(frame + 0x200) = 0x101e06e80;  /* 0x100eb3cc4 */
    *(uint64_t *)(frame + 0x1fc) = 0x169e;  /* 0x100eb3cd0 */
    *(uint64_t *)(frame + 0x1f0) = 0x101e06e80;  /* 0x100eb3ce4 */
    *(uint64_t *)(frame + 0x1ec) = 0x16a1;  /* 0x100eb3cec */
    *(uint64_t *)(frame + 0x1e0) = 0x101e06e80;  /* 0x100eb3cf0 */
    *(uint64_t *)(frame + 0x1dc) = 0x16a4;  /* 0x100eb3cf8 */
    *(uint64_t *)(frame + 0x1d0) = 0x101e06e80;  /* 0x100eb3cfc */
    *(uint64_t *)(frame + 0x1cc) = 0x16a7;  /* 0x100eb3d04 */
    *(uint64_t *)(frame + 0x1c0) = 0x101e06e80;  /* 0x100eb3d08 */
    *(uint64_t *)(frame + 0x1bc) = 0x16aa;  /* 0x100eb3d10 */
    *(uint64_t *)(frame + 0x1b0) = 0x101e06e80;  /* 0x100eb3d14 */
    *(uint64_t *)(frame + 0x1ac) = 0x16ad;  /* 0x100eb3d1c */
    *(uint64_t *)(frame + 0x1a0) = 0x101e06e80;  /* 0x100eb3d20 */
    *(uint64_t *)(frame + 0x19c) = 0x16b0;  /* 0x100eb3d28 */
    *(uint64_t *)(frame + 0x190) = 0x101e06e80;  /* 0x100eb3d2c */
    *(uint64_t *)(frame + 0x18c) = 0x16b3;  /* 0x100eb3d34 */
    *(uint64_t *)(frame + 0x180) = 0x101e06e80;  /* 0x100eb3d38 */
    *(uint64_t *)(frame + 0x17c) = 0x16b6;  /* 0x100eb3d40 */
    *(uint64_t *)(frame + 0x170) = 0x101e06e80;  /* 0x100eb3d44 */
    *(uint64_t *)(frame + 0x16c) = 0x16ba;  /* 0x100eb3d4c */
    *(uint64_t *)(frame + 0x160) = 0x101e06e80;  /* 0x100eb3d50 */
    *(uint64_t *)(frame + 0x15c) = 0x16bd;  /* 0x100eb3d58 */
    *(uint64_t *)(frame + 0x150) = 0x101e06e80;  /* 0x100eb3d5c */
    *(uint64_t *)(frame + 0x14c) = 0x16c0;  /* 0x100eb3d64 */
    *(uint64_t *)(frame + 0x140) = 0x101e06e80;  /* 0x100eb3d68 */
    *(uint64_t *)(frame + 0x13c) = 0x16c3;  /* 0x100eb3d70 */
    *(uint64_t *)(frame + 0x130) = 0x101e06e80;  /* 0x100eb3d74 */
    *(uint64_t *)(frame + 0x12c) = 0x16c6;  /* 0x100eb3d7c */
    *(uint64_t *)(frame + 0x120) = 0x101e06e80;  /* 0x100eb3d80 */
    *(uint64_t *)(frame + 0x11c) = 0x16ca;  /* 0x100eb3d88 */
    *(uint64_t *)(frame + 0x110) = 0x101e06e80;  /* 0x100eb3d8c */
    *(uint64_t *)(frame + 0x10c) = 0x16ce;  /* 0x100eb3d94 */
    *(uint64_t *)(frame + 0x100) = 0x101e06e80;  /* 0x100eb3d98 */
    *(uint64_t *)(frame + 0xfc) = 0x16d1;  /* 0x100eb3da0 */
    *(uint64_t *)(frame + 0xf0) = 0x101e06e80;  /* 0x100eb3da4 */
    *(uint64_t *)(frame + 0xec) = 0x16d4;  /* 0x100eb3dac */
    *(uint64_t *)(frame + 0xe0) = 0x101e06e80;  /* 0x100eb3db0 */
    *(uint64_t *)(frame + 0xdc) = 0x16d8;  /* 0x100eb3db8 */
    *(uint64_t *)(frame + 0xd0) = 0x101e06e80;  /* 0x100eb3dbc */
    *(uint64_t *)(frame + 0xcc) = 0x16db;  /* 0x100eb3dc4 */
    *(uint64_t *)(frame + 0xc0) = 0x101e06e80;  /* 0x100eb3dc8 */
    *(uint64_t *)(frame + 0xbc) = 0x16df;  /* 0x100eb3dd0 */
    *(uint64_t *)(frame + 0xb0) = 0x101e06e80;  /* 0x100eb3dd4 */
    *(uint64_t *)(frame + 0xac) = 0x16e2;  /* 0x100eb3ddc */
    *(uint64_t *)(frame + 0xa0) = 0x101e06e80;  /* 0x100eb3de0 */
    *(uint64_t *)(frame + 0x9c) = 0x16e7;  /* 0x100eb3de8 */
    *(uint64_t *)(frame + 0x90) = 0x101e06e80;  /* 0x100eb3dec */
    *(uint64_t *)(frame + 0x8c) = 0x16eb;  /* 0x100eb3df4 */
    *(uint64_t *)(frame + 0x80) = 0x101e06e80;  /* 0x100eb3df8 */
    *(uint64_t *)(frame + 0x7c) = 0x16ee;  /* 0x100eb3e00 */
    *(uint64_t *)(frame + 0x70) = 0x101e06e80;  /* 0x100eb3e04 */
    *(uint64_t *)(frame + 0x6c) = 0x16f1;  /* 0x100eb3e0c */
    *(uint64_t *)(frame + 0x60) = 0x101e06e80;  /* 0x100eb3e10 */
    *(uint64_t *)(frame + 0x5c) = 0x16f4;  /* 0x100eb3e18 */
    *(uint64_t *)(frame + 0x50) = 0x101e06e80;  /* 0x100eb3e1c */
    *(uint64_t *)(frame + 0x4c) = 0x16f7;  /* 0x100eb3e24 */
    if (((v8_383c + 0x33f3a236) > 0xcae54dcd ) goto L_100eb3e38;  /* 0x100eb3e2c */
    goto L_100eb3e30;  /* 0x100eb3e2c */
    uint64_t v8_3e64 = (0x3e46317c & ~ 0x5a483b05 - 0xa2543bf5) | 0xcc2c1a7f & ~ (0x3e46317c & ~ 0x5a483b05 - 0xa2543bf5) & 0xcc2c1a7f | 0xe821f0c5;  /* 0x100eb3e64 */
    *(uint64_t *)(frame + 0x7dc) = (v8_3e64 != 0x1d6998dc ? 1 : 0);  /* 0x100eb3e80 */
    if ((v8_3e64 != 0x1d6998dc ) goto L_100eb3e94;  /* 0x100eb3e90 */
    goto L_100eb3e38;  /* 0x100eb3e90 */
    *(uint64_t *)(frame + 0x28) = a3;  /* 0x100eb3e94 */
    *(uint64_t *)(frame + 0x30) = a2;  /* 0x100eb3e94 */
    *(uint64_t *)(frame + 0x7cc) = (a4 == 0x0 ? 1 : 0);  /* 0x100eb3ea0 */
    *(uint64_t *)(frame + 0x38) = a4;  /* 0x100eb3eac */
    *(uint64_t *)(frame + 0x40) = a0;  /* 0x100eb3eac */
    if ((a4 == 0x0 ) goto L_100eb3ed8;  /* 0x100eb3eb4 */
    goto L_100eb3eb8;  /* 0x100eb3eb4 */
    *(uint64_t *)(frame + 0x78c) = 0x1;  /* 0x100eb3ec4 */
    goto *(0x8008a01800eb5214);  /* unresolved indirect jump */  /* 0x100eb3ed4 */
    uint64_t v8_3f3c = (0xb7d379ce | ~ 0xa9ea725a) & ~ (0xb7d379ce & ~ 0xa9ea725a) * 0xd8244487 & ~ (0xb7d379ce | ~ 0xa9ea725a) & ~ (0xb7d379ce & ~ 0xa9ea725a) * 0xd8244487 ^ 0x16194e28;  /* 0x100eb3f3c */
    *(uint64_t *)(frame + 0x7bc) = (v8_3f3c > 0xc9472cde ? 1 : 0);  /* 0x100eb3f50 */
    if ((v8_3f3c > 0xc9472cde ) goto L_100eb3f64;  /* 0x100eb3f60 */
    goto L_100eb3f6c;  /* 0x100eb3f60 */
    uint64_t t_3f68 = sub_100e758dc(a1 + 0x10, a1, a2, a3, a4, a5);  /* 0x100eb3f68 */
    uint64_t v9_3f94 = (0x61e5a4f2 & ~ 0xc7641a18) | (0xc7641a18 & ~ 0x61e5a4f2) | 0x47d9a3c9 & ~ 0x7629f234 * (0x7629f234 & ~ (0x61e5a4f2 & ~ 0xc7641a18) | (0xc7641a18 & ~ 0x61e5a4f2) | 0x47d9a3c9);  /* 0x100eb3f94 */
    uint64_t v8_3fa0 = (0x61e5a4f2 & ~ 0xc7641a18) | (0xc7641a18 & ~ 0x61e5a4f2) | 0x47d9a3c9 | 0x7629f234 madd (0x61e5a4f2 & ~ 0xc7641a18) | (0xc7641a18 & ~ 0x61e5a4f2) | 0x47d9a3c9 & 0x7629f234;  /* 0x100eb3fa0 */
    uint64_t t_3fc8 = sub_100e758dc(a1 + 0x10, a1, a2, a3, a4, a5);  /* 0x100eb3fc8 */
    *(uint64_t *)(frame + 0x7ac) = ((v8_3fa0 - 0xeb843ee4) - 0x109d91b8 + 0xeb843ee4 < 0xf35df76b ? 1 : 0);  /* 0x100eb3fcc */
    if (((v8_3fa0 - 0xeb843ee4) - 0x109d91b8 + 0xeb843ee4 < 0xf35df76b ) goto L_100eb3fe0;  /* 0x100eb3fdc */
    goto L_100eb3f6c;  /* 0x100eb3fdc */
    *(uint64_t *)(frame + 0x79c) = t_3fc8;  /* 0x100eb3fe8 */
    goto *(dispatch_101e225a8[t_3fc8]);  /* table 101e225a8, 64 entries; first: 0x100eb5a58, 0x100eb4b04, 0x100eb5208, 0x100eb5214, 0x100eb51f4, 0x100eb5208 ... */  /* 0x100eb3ff8 */
    *(uint64_t *)(frame + 0x75c) = 0x0;  /* 0x100eb4054 */
    goto L_100eb4070;  /* dispatch[0] */  /* 0x100eb4064 */
    *(uint64_t *)(((v8_3fa0 - 0xeb843ee4) - 0x109d91b8 + 0xeb843ee4 < 0xf35df76b ? 1 : 0)) = 0x2;  /* 0x100eb406c */
    /* 0x100eb4090: umull x9, w9, w10 */
    *(uint64_t *)(((v8_3fa0 - 0xeb843ee4) - 0x109d91b8 + 0xeb843ee4 < 0xf35df76b ? 1 : 0)) = 0x2;  /* 0x100eb40c8 */
    *(uint64_t *)(frame + 0x74c) = ((0x0 | (0x0 & ~ 0x641b350b)) ^ 0x921f1c6b < 0xa2f3cfe7 ? 1 : 0);  /* 0x100eb40cc */
    if (((0x0 | (0x0 & ~ 0x641b350b)) ^ 0x921f1c6b < 0xa2f3cfe7 ) goto L_100eb5a58;  /* 0x100eb40dc */
    goto L_100eb4070;  /* 0x100eb40dc */
    *(uint64_t *)(frame + 0x42c) = 0x0;  /* 0x100eb40e8 */
    goto L_100eb4780;  /* dispatch[0] */  /* 0x100eb40f8 */
    /* 0x100eb4118: umull x8, w8, w9 */
    /* 0x100eb4134: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x53c) = 0x1;  /* 0x100eb414c */
    *(uint64_t *)(frame + 0x20) = 0x236e0b0;  /* 0x100eb4158 */
    goto L_100eb4180;  /* dispatch[1] */  /* 0x100eb4160 */
    uint64_t t_4178 = sub_1013e63c0(0x7860d2e4, (frame + 0x0) - 0x10, 0x8, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb4178 */
    uint64_t t_41f4 = sub_1013e63c0(0x763ff2b4, (frame + 0x0) - 0x10, 0x8, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb41f4 */
    *(uint64_t *)(frame + 0x52c) = ((0xfaef83ef & ~ 0x5b236a69) << 0x1 - 0xa1cce986 - 0xdab6512a - 0x3184106a + 0xdab6512a != 0x9e672df5 ? 1 : 0);  /* 0x100eb41fc */
    uint64_t v8_4204 = dispatch_table_101e227e8[((0xfaef83ef & ~ 0x5b236a69) << 0x1 - 0xa1cce986 - 0xdab6512a - 0x3184106a + 0xdab6512a != 0x9e672df5 ? 1 : 0)];  /* 0x100eb4204 */
    goto *(v8_4204);  /* unresolved indirect jump */  /* 0x100eb420c */
    *(uint64_t *)(frame + 0x51c) = t_41f4;  /* 0x100eb4210 */
    goto *(dispatch_101e227f8[t_41f4]);  /* table 101e227f8, 64 entries; first: 0x100eb5128, 0x100eb4244, 0x100eb5150, 0x100eb5558, 0x100eb42a8, 0x100eb42d4 ... */  /* 0x100eb4240 */
    uint64_t v8_4280 = (0xef99120fbdd27f2 & ~ (0xef99120a9dc05a2 & ~ 0x731d22d2)) & ~ 0xf121c5c0 - (0xf121c5c0 & ~ (0xef99120fbdd27f2 & ~ (0xef99120a9dc05a2 & ~ 0x731d22d2)));  /* 0x100eb4280 */
    *(uint64_t *)(frame + 0x4fc) = (v8_4280 == 0x97f54f8d ? 1 : 0);  /* 0x100eb4294 */
    if ((v8_4280 == 0x97f54f8d ) goto L_100eb42d4;  /* 0x100eb42a4 */
    goto L_100eb42a8;  /* 0x100eb42a4 */
    *(uint64_t *)(frame + 0x4ec) = 0x1;  /* 0x100eb42c0 */
    goto L_100eb4300;  /* dispatch[1] */  /* 0x100eb42d0 */
    *(uint64_t *)(frame + 0x4ec) = 0x1;  /* 0x100eb42ec */
    goto L_100eb4300;  /* dispatch[1] */  /* 0x100eb42fc */
    *(uint64_t *)(frame + 0x4dc) = 0x0;  /* 0x100eb4308 */
    goto L_100eb431c;  /* dispatch[0] */  /* 0x100eb4318 */
    uint64_t v9_435c = (0x2d289013 | ~ 0x4c8f2ee3 + 0x13f9e0d28) & ~ 0x81cadc39 - (0x81cadc39 & ~ (0x2d289013 | ~ 0x4c8f2ee3 + 0x13f9e0d28)) + 0x58128dc1;  /* 0x100eb435c */
    *(uint64_t *)(frame + 0x4bc) = (v9_435c < 0xae590de2 ? 1 : 0);  /* 0x100eb4370 */
    if ((v9_435c < 0xae590de2 ) goto L_100eb4384;  /* 0x100eb4380 */
    goto L_100eb4384;  /* 0x100eb4380 */
    /* 0x100eb43a0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x4ac) = ((0x5a022332 / 0xdab0fbf4) >> 0x3e ^ 0xbf695223 + 0x1a30f2cf == 0x24bfce45 ? 1 : 0);  /* 0x100eb43c8 */
    if (((0x5a022332 / 0xdab0fbf4) >> 0x3e ^ 0xbf695223 + 0x1a30f2cf == 0x24bfce45 ) goto L_100eb4384;  /* 0x100eb43d8 */
    goto L_100eb43dc;  /* 0x100eb43d8 */
    *(uint64_t *)(frame + 0x49c) = 0x0;  /* 0x100eb43e4 */
    goto L_100eb43f8;  /* dispatch[0] */  /* 0x100eb43f4 */
    /* 0x100eb4430: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x45c) = 0x0;  /* 0x100eb4448 */
    goto L_100eb4464;  /* dispatch[0] */  /* 0x100eb4460 */
    /* 0x100eb4484: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x44c) = 0x0;  /* 0x100eb449c */
    goto L_100eb44fc;  /* dispatch[0] */  /* 0x100eb44ac */
    /* 0x100eb44d0: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x44c) = 0x0;  /* 0x100eb44e8 */
    goto L_100eb44fc;  /* dispatch[0] */  /* 0x100eb44f8 */
    *(uint64_t *)(frame + 0x43c) = 0x0;  /* 0x100eb4504 */
    goto L_100eb4518;  /* dispatch[0] */  /* 0x100eb4514 */
    *(uint64_t *)(frame + 0x37c) = 0x1;  /* 0x100eb4568 */
    goto L_100eb457c;  /* dispatch[1] */  /* 0x100eb4578 */
    uint64_t v9_45d0 = ((0xffff38e7 & ~ 0xa1390c6 - 0x1f5ebe108) | a1 madd (0xffff38e7 & ~ 0xa1390c6 - 0x1f5ebe108) & a1 | 0xeb7f604b > 0x6d3190f4 ? 1 : 0);  /* 0x100eb45d0 */
    /* 0x100eb45e0: ccmp x8, x10, #0, ne */
    *(uint64_t *)(frame + 0x36c) = v9_45d0;  /* 0x100eb45e8 */
    goto *(dispatch_101e229a8[v9_45d0]);  /* table 101e229a8, 64 entries; first: 0x100eb457c, 0x100eb45fc, 0x100eb493c, 0x100eb4610, 0x100eb5150, 0x100eb5558 ... */  /* 0x100eb45f8 */
    *(uint64_t *)(frame + 0x35c) = 0x1;  /* 0x100eb45fc */
    goto L_100eb4610;  /* dispatch[1] */  /* 0x100eb460c */
    uint64_t t_462c = sub_100eb1ed4(a0, (0x7629f234 & (*(uint64_t *)(frame + 0x18))) | ~ (0x7629f234 | ~ (*(uint64_t *)(frame + 0x18))), 0x8, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb462c */
    *(uint64_t *)(frame + 0x33c) = (t_462c == 0x0 ? 1 : 0);  /* 0x100eb4638 */
    if ((t_462c == 0x0 ) goto L_100eb4964;  /* 0x100eb4648 */
    goto L_100eb464c;  /* 0x100eb4648 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0;  /* 0x100eb466c */
    *(uint64_t *)(frame + 0x2fc) = ((0x800198 >> (*(uint64_t *)(0xfb79bd430 + 0x10))) << 0x3 < t_462c ? 1 : 0);  /* 0x100eb467c */
    if (((0x800198 >> (*(uint64_t *)(0xfb79bd430 + 0x10))) << 0x3 < t_462c ) goto L_100eb40fc;  /* 0x100eb468c */
    goto L_100eb5128;  /* 0x100eb468c */
    *(uint64_t *)(frame + 0x4cc) = ((dispatch_table_101e22a18[((0x800198 >> (*(uint64_t *)(0xfb79bd430 + 0x10))) << 0x3 < t_462c ? 1 : 0)]) == 0x3 ? 1 : 0);  /* 0x100eb4698 */
    uint64_t v8_46a0 = dispatch_table_101e22848[((dispatch_table_101e22a18[((0x800198 >> (*(uint64_t *)(0xfb79bd430 + 0x10))) << 0x3 < t_462c ? 1 : 0)]) == 0x3 ? 1 : 0)];  /* 0x100eb46a0 */
    goto *(v8_46a0);  /* unresolved indirect jump */  /* 0x100eb46a8 */
    /* 0x100eb46ec: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x48c) = (0x7b899f67 > (0xc92cc25b / 0xad3d5171) | ~ 0x9110e23 ^ 0x18ed500 - 0x0 + 0x0 ? 1 : 0);  /* 0x100eb470c */
    *(uint64_t *)(frame + 0x47c) = ((0xd9cb6dea | ~ 0xe367d908) + 0xe973973a == 0x835d3520 ? 1 : 0);  /* 0x100eb4744 */
    if (((0xd9cb6dea | ~ 0xe367d908) + 0xe973973a == 0x835d3520 ) goto L_100eb4724;  /* 0x100eb4754 */
    goto L_100eb4758;  /* 0x100eb4754 */
    *(uint64_t *)(frame + 0x46c) = (a4 == 0x0 ? 1 : 0);  /* 0x100eb4768 */
    if ((a4 == 0x0 ) goto L_100eb5558;  /* 0x100eb477c */
    goto L_100eb5150;  /* 0x100eb477c */
    /* 0x100eb47e0: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x41c) = ((0xb7defffb & ~ 0x379bb42d - 0x138244bd1) >> 0x3e < 0xe5eb3703 ? 1 : 0);  /* 0x100eb47f8 */
    if (((0xb7defffb & ~ 0x379bb42d - 0x138244bd1) >> 0x3e < 0xe5eb3703 ) goto L_100eb480c;  /* 0x100eb4808 */
    goto L_100eb480c;  /* 0x100eb4808 */
    *(uint64_t *)(frame + 0x40c) = 0x1;  /* 0x100eb4858 */
    goto L_100eb480c;  /* dispatch[1] */  /* 0x100eb4868 */
    *(uint64_t *)(frame + 0x3fc) = ((frame + 0x0) - 0x10 & ~ (t_462c | ~ (*(uint64_t *)(frame + 0x18))) == 0x0 ? 1 : 0);  /* 0x100eb4884 */
    if (((frame + 0x0) - 0x10 & ~ (t_462c | ~ (*(uint64_t *)(frame + 0x18))) == 0x0 ) goto L_100eb4898;  /* 0x100eb4894 */
    goto L_100eb5530;  /* 0x100eb4894 */
    uint64_t v13_48f8 = (0xeffc6a25 / 0x66d15bba) | 0x10890eb6 madd (0xeffc6a25 / 0x66d15bba) & 0x10890eb6 & ~ 0xe9a67c82 * (0xe9a67c82 & ~ (0xeffc6a25 / 0x66d15bba) | 0x10890eb6 madd (0xeffc6a25 / 0x66d15bba) & 0x10890eb6);  /* 0x100eb48f8 */
    uint64_t v11_4904 = (0xeffc6a25 / 0x66d15bba) | 0x10890eb6 madd (0xeffc6a25 / 0x66d15bba) & 0x10890eb6 | 0xe9a67c82 madd (0xeffc6a25 / 0x66d15bba) | 0x10890eb6 madd (0xeffc6a25 / 0x66d15bba) & 0x10890eb6 & 0xe9a67c82;  /* 0x100eb4904 */
    *(uint64_t *)(frame + 0x3ec) = ((v11_4904 & ~ 0x8ddeede8) != 0xc9fd3ddb ? 1 : 0);  /* 0x100eb4928 */
    if (((v11_4904 & ~ 0x8ddeede8) != 0xc9fd3ddb ) goto L_100eb5738;  /* 0x100eb4938 */
    goto L_100eb5738;  /* 0x100eb4938 */
    *(uint64_t *)(frame + 0x34c) = (a4 == 0x0 ? 1 : 0);  /* 0x100eb494c */
    if ((a4 == 0x0 ) goto L_100eb5558;  /* 0x100eb4960 */
    goto L_100eb5150;  /* 0x100eb4960 */
    *(uint64_t *)(frame + 0x32c) = 0x1;  /* 0x100eb49b4 */
    *(uint64_t *)(frame + 0x31c) = 0x0;  /* 0x100eb49c8 */
    goto L_100eb49dc;  /* dispatch[0] */  /* 0x100eb49d8 */
    *(uint64_t *)(frame + 0x30c) = (a4 == 0x0 ? 1 : 0);  /* 0x100eb49ec */
    if ((a4 == 0x0 ) goto L_100eb5558;  /* 0x100eb4a00 */
    goto L_100eb5150;  /* 0x100eb4a00 */
    *(uint64_t *)(a4) = 0x6;  /* 0x100eb4a04 */
    uint64_t v12_4a2c = (dispatch_table_101e229f8[0x0] + 0x120000) - (dispatch_table_101e229f8[0x0] & 0x120000) & ~ (dispatch_table_101e22a08[(a4 == 0x0 ? 1 : 0)]);  /* 0x100eb4a2c */
    uint64_t v13_4a30 = (dispatch_table_101e229f8[0x0] + 0x120000) - (dispatch_table_101e229f8[0x0] & 0x120000) | ~ (dispatch_table_101e22a08[(a4 == 0x0 ? 1 : 0)]);  /* 0x100eb4a30 */
    uint64_t v13_4a3c = (dispatch_table_101e229f8[0x0] + 0x120000) - (dispatch_table_101e229f8[0x0] & 0x120000) & (dispatch_table_101e22a08[(a4 == 0x0 ? 1 : 0)]);  /* 0x100eb4a3c */
    uint64_t v11_4a40 = (dispatch_table_101e229f8[0x0] + 0x120000) - (dispatch_table_101e229f8[0x0] & 0x120000) | (dispatch_table_101e22a08[(a4 == 0x0 ? 1 : 0)]);  /* 0x100eb4a40 */
    *(uint64_t *)(a4) = 0x6;  /* 0x100eb4a64 */
    *(uint64_t *)(frame + 0x2dc) = ((v11_4a40 madd v13_4a3c) & 0x1f84bdc9 == 0xb7ece860 ? 1 : 0);  /* 0x100eb4a68 */
    if (((v11_4a40 madd v13_4a3c) & 0x1f84bdc9 == 0xb7ece860 ) goto L_100eb4a08;  /* 0x100eb4a78 */
    goto L_100eb5558;  /* 0x100eb4a78 */
    uint64_t v12_4ad0 = (0x5a78132f / 0xfc5622ea) ^ 0x94d069e4 + (0x5a78132f / 0xfc5622ea) & 0x94d069e4 + 0x6ff116ed & ~ 0xde5c4826 * (0xde5c4826 & ~ (0x5a78132f / 0xfc5622ea) ^ 0x94d069e4 + (0x5a78132f / 0xfc5622ea) & 0x94d069e4 + 0x6ff116ed);  /* 0x100eb4ad0 */
    uint64_t v10_4adc = (0x5a78132f / 0xfc5622ea) ^ 0x94d069e4 + (0x5a78132f / 0xfc5622ea) & 0x94d069e4 + 0x6ff116ed | 0xde5c4826 madd (0x5a78132f / 0xfc5622ea) ^ 0x94d069e4 + (0x5a78132f / 0xfc5622ea) & 0x94d069e4 + 0x6ff116ed & 0xde5c4826;  /* 0x100eb4adc */
    *(uint64_t *)(frame + 0x69c) = (v10_4adc > 0x3b11ef02 ? 1 : 0);  /* 0x100eb4af0 */
    if ((v10_4adc > 0x3b11ef02 ) goto L_100eb5bb0;  /* 0x100eb4b00 */
    goto L_100eb5bb0;  /* 0x100eb4b00 */
    /* 0x100eb4b38: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x72c) = ((0xbf76f922 & ~ 0x0) & 0xc7a2693b | 0x80640 ^ 0x5469139 | ~ (0xbf76f922 & ~ 0x0) | ~ 0xc2e5f886 > 0x4b3ea936 ? 1 : 0);  /* 0x100eb4b90 */
    uint64_t v11_4b98 = dispatch_table_101e22608[((0xbf76f922 & ~ 0x0) & 0xc7a2693b | 0x80640 ^ 0x5469139 | ~ (0xbf76f922 & ~ 0x0) | ~ 0xc2e5f886 > 0x4b3ea936 ? 1 : 0)];  /* 0x100eb4b98 */
    goto *(v11_4b98);  /* unresolved indirect jump */  /* 0x100eb4ba0 */
    *(uint64_t *)(frame + 0x71c) = ((0x7fe5c7b2 & ~ 0x3da5c7b2) + 0xf0e26f07 != 0xd2f726d6 ? 1 : 0);  /* 0x100eb4c10 */
    if (((0x7fe5c7b2 & ~ 0x3da5c7b2) + 0xf0e26f07 != 0xd2f726d6 ) goto L_100eb4c24;  /* 0x100eb4c20 */
    goto L_100eb4ba4;  /* 0x100eb4c20 */
    *(uint64_t *)(frame + 0x70c) = ((0x47d9a3ca | t_462c) == 0x0 ? 0 : 0x0) | ~ (0x1 csinc 0) & ((t_462c | 0x7) == (t_462c ^ 0xfffffffffffffff8) ? 1 : 0);  /* 0x100eb4c2c */
    uint64_t v8_4c34 = dispatch_table_101e22628[((0x47d9a3ca | t_462c) == 0x0 ? 0 : 0x0) | ~ (0x1 csinc 0) & ((t_462c | 0x7) == (t_462c ^ 0xfffffffffffffff8) ? 1 : 0)];  /* 0x100eb4c34 */
    goto *(v8_4c34);  /* unresolved indirect jump */  /* 0x100eb4c40 */
    *(uint64_t *)(frame + 0x60c) = (a4 == 0x0 ? 1 : 0);  /* 0x100eb4c54 */
    if ((a4 == 0x0 ) goto L_100eb5a58;  /* 0x100eb4c64 */
    goto L_100eb4c68;  /* 0x100eb4c64 */
    *(uint64_t *)(frame + 0x5fc) = 0x0;  /* 0x100eb4cd8 */
    goto L_100eb59c8;  /* dispatch[0] */  /* 0x100eb4ce8 */
    uint64_t v10_4d44 = (0x1bc1d1ad / 0x9960f01a) & 0xfedb88e2 | 0x5e738061 madd (0x1bc1d1ad / 0x9960f01a) & 0xfedb88e2 & 0x5e738061 & 0x351bb77e;  /* 0x100eb4d44 */
    *(uint64_t *)(frame + 0x6fc) = (v10_4d44 != 0xe7a0d92c ? 1 : 0);  /* 0x100eb4d58 */
    uint64_t v13_4d88 = (0xc119f893 & ~ 0xd6f42735) - (0xd6f42735 & ~ 0xc119f893) + 0xc3cbe226 - (0xc119f893 & ~ 0xd6f42735) - (0xd6f42735 & ~ 0xc119f893) & 0xc3cbe226;  /* 0x100eb4d88 */
    *(uint64_t *)(frame + 0x6ec) = ((v13_4d88 + (v13_4d88 ^ 0xadcce6e3)) - (v13_4d88 & ~ 0xadcce6e3) == 0xcd650e06 ? 1 : 0);  /* 0x100eb4da4 */
    if (((v13_4d88 + (v13_4d88 ^ 0xadcce6e3)) - (v13_4d88 & ~ 0xadcce6e3) == 0xcd650e06 ) goto L_100eb4d6c;  /* 0x100eb4db4 */
    goto L_100eb4db8;  /* 0x100eb4db4 */
    *(uint64_t *)(frame + 0x6dc) = (t_462c != 0x0 ? 1 : 0);  /* 0x100eb4dc0 */
    if ((t_462c != 0x0 ) goto L_100eb4dd4;  /* 0x100eb4dd0 */
    goto L_100eb4a7c;  /* 0x100eb4dd0 */
    *(uint64_t *)(frame + 0x6cc) = ((0xb73797d / 0x24b1839a) & 0xd243a8bd + (0xb73797d / 0x24b1839a) | 0xd243a8bd * 0x8451d69e == 0x18452ad6 ? 1 : 0);  /* 0x100eb4e28 */
    uint64_t v10_4e30 = dispatch_table_101e22668[((0xb73797d / 0x24b1839a) & 0xd243a8bd + (0xb73797d / 0x24b1839a) | 0xd243a8bd * 0x8451d69e == 0x18452ad6 ? 1 : 0)];  /* 0x100eb4e30 */
    goto *(v10_4e30);  /* unresolved indirect jump */  /* 0x100eb4e3c */
    /* 0x100eb4e80: umull x10, w10, w11 */
    /* 0x100eb4ec8: ccmp x12, x10, #4, ne */
    uint64_t v10_4ecc = ((*(uint64_t *)(a0 + 0x20)) != (-140737488355328) ? 0 : ((t_462c ^ (*(uint64_t *)(a0 + 0x20))) == (*(uint64_t *)(a0 + 0x20)) ? 1 : 0));  /* 0x100eb4ecc */
    *(uint64_t *)(frame + 0x6bc) = 0x1;  /* 0x100eb4ed8 */
    goto L_100eb4eec;  /* dispatch[1] */  /* 0x100eb4ee8 */
    *(uint64_t *)(frame + 0x6ac) = v10_4ecc;  /* 0x100eb4eec */
    goto *(dispatch_101e22688[v10_4ecc]);  /* table 101e22688, 64 entries; first: 0x100eb4c44, 0x100eb4f00, 0x100eb5bb0, 0x100eb5bb0, 0x100eb5bb0, 0x100eb5c20 ... */  /* 0x100eb4efc */
    *(uint64_t *)(frame + 0x63c) = 0x0;  /* 0x100eb4f50 */
    goto L_100eb56c4;  /* dispatch[0] */  /* 0x100eb4f60 */
    uint64_t v8_4fa8 = (0xc3822fdf & ~ (0x3f4dde55 & ~ 0x980e2f12 - 0xe691cf9c)) | (0x3f4dde55 & ~ 0x980e2f12 - 0xe691cf9c) & ~ 0xc3822fdf ^ 0x3455c563;  /* 0x100eb4fa8 */
    /* 0x100eb4fb4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x5cc) = ((0x41a36725 & ~ (v8_4fa8 >> 0x3c)) < 0x4cadf33b ? 1 : 0);  /* 0x100eb4fdc */
    if (((0x41a36725 & ~ (v8_4fa8 >> 0x3c)) < 0x4cadf33b ) goto L_100eb4ff0;  /* 0x100eb4fec */
    goto L_100eb5000;  /* 0x100eb4fec */
    uint64_t t_4ffc = sub_100eb1ed4(a0, 0x47d9a3ca, 0x8, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb4ffc */
    /* 0x100eb502c: umull x8, w8, w9 */
    uint64_t t_5050 = sub_100eb1ed4(a0, 0x47d9a3ca, 0x8, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb5050 */
    *(uint64_t *)(frame + 0x5bc) = 0x0;  /* 0x100eb5058 */
    goto L_100eb5080;  /* dispatch[0] */  /* 0x100eb5068 */
    *(uint64_t *)(frame + 0x61c) = dispatch_table_101e226f8[0x0];  /* 0x100eb506c */
    goto *(dispatch_101e22718[dispatch_table_101e226f8[0x0]]);  /* table 101e22718, 64 entries; first: 0x100eb4c44, 0x100eb5080, 0x100eb4c68, 0x100eb5a58, 0x100eb59c8, 0x100eb59c0 ... */  /* 0x100eb507c */
    *(uint64_t *)(frame + 0x59c) = 0x0;  /* 0x100eb50d8 */
    goto L_100eb5c3c;  /* dispatch[0] */  /* 0x100eb50e8 */
    *(uint64_t *)(frame + 0x54c) = ((0xb4dff3fd & ~ 0xa45a726d) >> 0x101e22778 << 0x3 < t_5050 ? 1 : 0);  /* 0x100eb5114 */
    if (((0xb4dff3fd & ~ 0xa45a726d) >> 0x101e22778 << 0x3 < t_5050 ) goto L_100eb40fc;  /* 0x100eb5124 */
    goto L_100eb5128;  /* 0x100eb5124 */
    *(uint64_t *)(frame + 0x50c) = (a4 == 0x0 ? 1 : 0);  /* 0x100eb5138 */
    if ((a4 == 0x0 ) goto L_100eb5558;  /* 0x100eb514c */
    goto L_100eb5150;  /* 0x100eb514c */
    /* 0x100eb51a8: umull x11, w11, w12 */
    uint64_t v11_51bc = ((0xbbffdd9f & ~ 0x82dbdc0d) + (0xbbffdd9f & ~ 0x82dbdc0d) & 0xe5570429 - 0xe5570429 >> 0x3 >> 0x38 > 0xf34b3f25 ? 1 : 0);  /* 0x100eb51bc */
    *(uint64_t *)(frame + 0x2ec) = v11_51bc;  /* 0x100eb51c0 */
    goto *(dispatch_101e22a28[v11_51bc]);  /* table 101e22a28, 64 entries; first: 0x100eb4a08, 0x100eb4a04, 0x100eb5558, 0x100eb4a08, 0x100eb55e8, 0x100eb55e8 ... */  /* 0x100eb51d0 */
    return 0x0;  /* 0x100eb51f0 */
    *(uint64_t *)(frame + 0x76c) = 0x0;  /* 0x100eb51f4 */
    goto L_100eb3ffc;  /* dispatch[0] */  /* 0x100eb5204 */
    *(uint64_t *)(0x0) = 0;  /* 0x100eb5208 */
    uint64_t t_5210 = sub_100e758dc(0xe72f6692, 0x47d9a3ca, 0x8, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb5210 */
    *(uint64_t *)(0x0) = 0;  /* 0x100eb5270 */
    uint64_t t_527c = sub_100e758dc(0xe72f6692, 0x47d9a3ca, 0x8, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb527c */
    *(uint64_t *)(frame + 0x77c) = 0x0;  /* 0x100eb5280 */
    goto L_100eb51f4;  /* dispatch[0] */  /* 0x100eb5290 */
    *(uint64_t *)(frame + 0x38c) = dispatch_table_101e225c8[0x0];  /* 0x100eb5294 */
    goto *(dispatch_101e22988[dispatch_table_101e225c8[0x0]]);  /* table 101e22988, 64 entries; first: 0x100eb5150, 0x100eb5558, 0x100eb457c, 0x100eb457c, 0x100eb457c, 0x100eb45fc ... */  /* 0x100eb52ac */
    *(uint64_t *)(frame + 0x57c) = 0x1;  /* 0x100eb52b8 */
    goto L_100eb53e4;  /* dispatch[1] */  /* 0x100eb52c8 */
    *(uint64_t *)(frame + 0x18) = (0x8531febd & ~ 0x7f7963b7) * (0x7f7963b7 & ~ 0x8531febd) & 0xffffffffffff;  /* 0x100eb52d4 */
    /* 0x100eb5320: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x56c) = ((0x544e0d06 & ~ 0x3991d8a3) - (0x3991d8a3 & ~ 0x544e0d06) + 0xc81bda96 >> 0x3d * 0x7dea3ee0 > 0xe7430645 ? 1 : 0);  /* 0x100eb5344 */
    uint64_t v11_534c = dispatch_table_101e227a8[((0x544e0d06 & ~ 0x3991d8a3) - (0x3991d8a3 & ~ 0x544e0d06) + 0xc81bda96 >> 0x3d * 0x7dea3ee0 > 0xe7430645 ? 1 : 0)];  /* 0x100eb534c */
    goto *(v11_534c);  /* unresolved indirect jump */  /* 0x100eb5354 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0;  /* 0x100eb5358 */
    uint64_t v11_5384 = (0xd558f031 & ~ 0x5d45001 - 0xd558f031 + 0xd08ca030) & ~ 0xa873e4fb - (0xa873e4fb & ~ (0xd558f031 & ~ 0x5d45001 - 0xd558f031 + 0xd08ca030));  /* 0x100eb5384 */
    /* 0x100eb5390: umull x12, w11, w12 */
    /* 0x100eb53c4: umaddl x11, w28, w11, x22 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0;  /* 0x100eb53cc */
    *(uint64_t *)(frame + 0x55c) = ((v11_5384 - 0x0 + 0x0 + 0xffffffffea499ef3) + 0x9533a31c < 0x2ef2d70c ? 1 : 0);  /* 0x100eb53d0 */
    if (((v11_5384 - 0x0 + 0x0 + 0xffffffffea499ef3) + 0x9533a31c < 0x2ef2d70c ) goto L_100eb535c;  /* 0x100eb53e0 */
    goto L_100eb50ec;  /* 0x100eb53e0 */
    /* 0x100eb5440: umull x8, w8, w9 */
    uint64_t v8_5444 = (0xe9d04432 & ~ 0xff106ffb) | (0xff106ffb & ~ 0xe9d04432) ^ 0x822007 | ~ (0xff106ffb | ~ 0xbb3a2465) & 0xa193ba87 >> 0x3c;  /* 0x100eb5444 */
    *(uint64_t *)(frame + 0x28c) = (v8_5444 != 0xe889f9fa ? 1 : 0);  /* 0x100eb5458 */
    *(uint64_t *)(frame + 0x27c) = 0x1;  /* 0x100eb5460 */
    goto *(0x8008a01800eb5474);  /* unresolved indirect jump */  /* 0x100eb5470 */
    *(uint64_t *)(frame + 0x26c) = (a4 == 0x0 ? 1 : 0);  /* 0x100eb5484 */
    if ((a4 == 0x0 ) goto L_100eb5a58;  /* 0x100eb5494 */
    goto L_100eb5498;  /* 0x100eb5494 */
    uint64_t v11_54f0 = (0x7ca6f3f6 | ~ (0xf3aae2b | ~ 0x73bdefba)) | 0xf9fff9ff & ~ (0x7ca6f3f6 | ~ (0xf3aae2b | ~ 0x73bdefba)) ^ 0xa8fd584d | 0x312efb2c;  /* 0x100eb54f0 */
    *(uint64_t *)(frame + 0x25c) = (v11_54f0 != 0x9a304e35 ? 1 : 0);  /* 0x100eb5504 */
    if ((v11_54f0 != 0x9a304e35 ) goto L_100eb5b50;  /* 0x100eb5514 */
    goto L_100eb5b48;  /* 0x100eb5514 */
    *(uint64_t *)(frame + 0x3cc) = (dispatch_table_101e22a98[(v11_54f0 != 0x9a304e35 ? 1 : 0)]) ^ 0x1;  /* 0x100eb551c */
    goto *(dispatch_101e22948[(dispatch_table_101e22a98[(v11_54f0 != 0x9a304e35 ? 1 : 0)]) ^ 0x1]);  /* table 101e22948, 64 entries; first: 0x100eb5530, 0x100eb5620, 0x100eb5150, 0x100eb5558, 0x100eb5828, 0x100eb57dc ... */  /* 0x100eb552c */
    *(uint64_t *)(frame + 0x3bc) = (a4 == 0x0 ? 1 : 0);  /* 0x100eb5540 */
    if ((a4 == 0x0 ) goto L_100eb5558;  /* 0x100eb5554 */
    goto L_100eb5150;  /* 0x100eb5554 */
    /* 0x100eb55a0: umull x10, w9, w10 */
    /* 0x100eb55b8: bfxil w10, w9, #0x1f, #1 */
    *(uint64_t *)(frame + 0x2bc) = 0x1;  /* 0x100eb55cc */
    *(uint64_t *)(frame + 0x2ac) = ((0x3f9ff999b287c41 & ~ 0x659036eb) | ~ 0x3f9ff99ffb87eeb < 0xe392c137 ? 1 : 0);  /* 0x100eb560c */
    if (((0x3f9ff999b287c41 & ~ 0x659036eb) | ~ 0x3f9ff99ffb87eeb < 0xe392c137 ) goto L_100eb5a58;  /* 0x100eb561c */
    goto L_100eb55e8;  /* 0x100eb561c */
    uint64_t v10_5664 = (0xc9e5d361 & ~ 0x79a981e) | (0x79a981e & ~ 0xc9e5d361) ^ (0xc9e5d361 & ~ 0x32b9fb50) | (0x32b9fb50 & ~ 0xc9e5d361) & ~ 0xa41b8b14;  /* 0x100eb5664 */
    uint64_t v11_5668 = (0xc9e5d361 & ~ 0x79a981e) | (0x79a981e & ~ 0xc9e5d361) ^ (0xc9e5d361 & ~ 0x32b9fb50) | (0x32b9fb50 & ~ 0xc9e5d361) | ~ 0xa41b8b14;  /* 0x100eb5668 */
    uint64_t v11_5674 = (0xc9e5d361 & ~ 0x79a981e) | (0x79a981e & ~ 0xc9e5d361) ^ (0xc9e5d361 & ~ 0x32b9fb50) | (0x32b9fb50 & ~ 0xc9e5d361) & 0xa41b8b14;  /* 0x100eb5674 */
    uint64_t v8_5678 = (0xc9e5d361 & ~ 0x79a981e) | (0x79a981e & ~ 0xc9e5d361) ^ (0xc9e5d361 & ~ 0x32b9fb50) | (0x32b9fb50 & ~ 0xc9e5d361) | 0xa41b8b14;  /* 0x100eb5678 */
    *(uint64_t *)(frame + 0x3ac) = ((v8_5678 madd v11_5674) madd 0x43bfccdb > 0xb0700b82 ? 1 : 0);  /* 0x100eb56a4 */
    if (((v8_5678 madd v11_5674) madd 0x43bfccdb > 0xb0700b82 ) goto L_100eb57dc;  /* 0x100eb56c0 */
    goto L_100eb5828;  /* 0x100eb56c0 */
    uint64_t v11_56e8 = (0x101c22040 | ~ (0x1afc376c3 | ~ 0x101e22968)) - (dispatch_table_101e22968[((v8_5678 madd v11_5674) madd 0x43bfccdb > 0xb0700b82 ? 1 : 0)]);  /* 0x100eb56e8 */
    /* 0x100eb56fc: umull x11, w11, w12 */
    uint64_t v11_5700 = (v11_56e8 - 0x33cd8c07) + (dispatch_table_101e22968[((v8_5678 madd v11_5674) madd 0x43bfccdb > 0xb0700b82 ? 1 : 0)]) >> 0x3e;  /* 0x100eb5700 */
    /* 0x100eb571c: ccmp x13, x21, #0, ls */
    *(uint64_t *)(frame + 0x62c) = (v11_5700 != 0x1bdb4a7b ? 1 : 0);  /* 0x100eb5724 */
    if ((v11_5700 != 0x1bdb4a7b ) goto L_100eb506c;  /* 0x100eb5734 */
    goto L_100eb56c4;  /* 0x100eb5734 */
    uint64_t v12_5760 = (0xfeffbadf | ~ (dispatch_table_101e22968[((v8_5678 madd v11_5674) madd 0x43bfccdb > 0xb0700b82 ? 1 : 0)])) * (0xfeffbadf & ~ (dispatch_table_101e22968[((v8_5678 madd v11_5674) madd 0x43bfccdb > 0xb0700b82 ? 1 : 0)]));  /* 0x100eb5760 */
    uint64_t v11_576c = (0xfeffbadf | (dispatch_table_101e22968[((v8_5678 madd v11_5674) madd 0x43bfccdb > 0xb0700b82 ? 1 : 0)])) madd (0xfeffbadf & (dispatch_table_101e22968[((v8_5678 madd v11_5674) madd 0x43bfccdb > 0xb0700b82 ? 1 : 0)]));  /* 0x100eb576c */
    /* 0x100eb57ac: ccmp x11, x13, #0, ne */
    *(uint64_t *)(frame + 0x3dc) = ((v11_576c - 0x33cd8c07) - 0x101e22968 + 0x33cd8c07 * 0xadbe6d73 > 0x1b33a810 ? 1 : 0);  /* 0x100eb57b4 */
    if (((v11_576c - 0x33cd8c07) - 0x101e22968 + 0x33cd8c07 * 0xadbe6d73 > 0x1b33a810 ) goto L_100eb5518;  /* 0x100eb57c4 */
    goto L_100eb5738;  /* 0x100eb57c4 */
    *(uint64_t *)(frame + 0x64c) = 0x101e22968;  /* 0x100eb57c8 */
    goto *(dispatch_101e226e8[0x101e22968]);  /* table 101e226e8, 64 entries; first: 0x100eb4c44, 0x100eb4f64, 0x100eb56c4, 0x100eb56c4, 0x100eb56c4, 0x100eb506c ... */  /* 0x100eb57d8 */
    /* 0x100eb57fc: eon x9, x11, x9 */
    uint64_t v9_580c = (0xe72f6692 & (0x8ffc022ea9f52a25 & ~ (frame + 0x0) - 0x10) | (frame + 0x0) - 0x10 & ~ 0x8ffc022ea9f52a25) | ~ (0xe72f6692 | ~ (0x8ffc022ea9f52a25 & ~ (frame + 0x0) - 0x10) | (frame + 0x0) - 0x10 & ~ 0x8ffc022ea9f52a25);  /* 0x100eb580c */
    uint64_t t_5824 = sub_100eb1ed4(0xe72f66b2, (v9_580c & t_5050) | ~ (frame + 0x0) - 0x10 | ~ 0x109d91b8, 0x1, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb5824 */
    uint64_t v9_586c = (0x1988022 | (0x7167b9c59398d8a2 & ~ 0x6dfc863f)) & ~ 0xdf13606c * (0xdf13606c & (0x1988022 | (0x7167b9c59398d8a2 & ~ 0x6dfc863f)));  /* 0x100eb586c */
    uint64_t v8_5878 = (0xdf13606c | ~ (0x1988022 | (0x7167b9c59398d8a2 & ~ 0x6dfc863f))) madd (0xdf13606c & ~ (0x1988022 | (0x7167b9c59398d8a2 & ~ 0x6dfc863f)));  /* 0x100eb5878 */
    /* 0x100eb5898: eon x8, x25, x24 */
    uint64_t t_58bc = sub_100eb1ed4(0xe72f66b2, (0xe72f6692 | ~ (frame + 0x0) - 0x10) & ~ (v8_5878 ^ 0xdf27c546) & t_5050 | (frame + 0x0) - 0x10 & 0x109d91b8, 0x1, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb58bc */
    uint64_t v0_58c8 = (t_58bc != 0x0 ? (0xe72f6692 | ~ (frame + 0x0) - 0x10) & ~ (v8_5878 ^ 0xdf27c546) & t_5050 | (frame + 0x0) - 0x10 & 0x109d91b8 : 0);  /* 0x100eb58c8 */
    *(uint64_t *)(frame + 0x39c) = ((v8_5878 ^ 0xdf27c546) < 0xf7f2eab2 ? 1 : 0);  /* 0x100eb58d0 */
    if (((v8_5878 ^ 0xdf27c546) < 0xf7f2eab2 ) goto L_100eb5294;  /* 0x100eb58e0 */
    goto L_100eb57dc;  /* 0x100eb58e0 */
    uint64_t v11_5934 = (0x2608f0d6 / 0xe692c4c2) * 0x10773aba | 0x8a2deb07 madd (0x2608f0d6 / 0xe692c4c2) * 0x10773aba & 0x8a2deb07 & ~ 0xbd8d7686;  /* 0x100eb5934 */
    uint64_t v10_5938 = (0x2608f0d6 / 0xe692c4c2) * 0x10773aba | 0x8a2deb07 madd (0x2608f0d6 / 0xe692c4c2) * 0x10773aba & 0x8a2deb07 ^ 0xbd8d7686;  /* 0x100eb5938 */
    uint64_t v9_5940 = (0x2608f0d6 / 0xe692c4c2) * 0x10773aba | 0x8a2deb07 madd (0x2608f0d6 / 0xe692c4c2) * 0x10773aba & 0x8a2deb07 + v10_5938 - v11_5934;  /* 0x100eb5940 */
    *(uint64_t *)(frame + 0x66c) = (v9_5940 > 0x8a527a0b ? 1 : 0);  /* 0x100eb5954 */
    if ((v9_5940 > 0x8a527a0b ) goto L_100eb5968;  /* 0x100eb5964 */
    goto L_100eb5968;  /* 0x100eb5964 */
    /* 0x100eb59a4: ccmp x11, x21, #0, ls */
    *(uint64_t *)(frame + 0x65c) = ((0x23187406460e64de | ~ 0x6adf4d23) != 0xd6a9f4e3 ? 1 : 0);  /* 0x100eb59ac */
    if (((0x23187406460e64de | ~ 0x6adf4d23) != 0xd6a9f4e3 ) goto L_100eb57c8;  /* 0x100eb59bc */
    goto L_100eb5968;  /* 0x100eb59bc */
    *(uint64_t *)(a4) = 0x3;  /* 0x100eb59c4 */
    uint64_t v11_59ec = (dispatch_table_101e226d8[((0x23187406460e64de | ~ 0x6adf4d23) != 0xd6a9f4e3 ? 1 : 0)]) & ~ 0xafa3bb6a | (0xafa3bb6a & ~ (dispatch_table_101e226d8[((0x23187406460e64de | ~ 0x6adf4d23) != 0xd6a9f4e3 ? 1 : 0)]));  /* 0x100eb59ec */
    uint64_t v14_59f4 = (dispatch_table_101e226d8[((0x23187406460e64de | ~ 0x6adf4d23) != 0xd6a9f4e3 ? 1 : 0)]) & ~ 0x8177272d | (0x8177272d & ~ (dispatch_table_101e226d8[((0x23187406460e64de | ~ 0x6adf4d23) != 0xd6a9f4e3 ? 1 : 0)]));  /* 0x100eb59f4 */
    uint64_t v12_5a04 = (v11_59ec ^ v14_59f4) | ~ (0xafa3bb6a | ~ 0x8177272d) ^ ((*(uint64_t *)(0xdf13606c + 0x18)) > ((v8_5878 ^ 0xdf27c546) < 0xf7f2eab2 ? 1 : 0) ? 1 : 0);  /* 0x100eb5a04 */
    uint64_t v11_5a08 = (v11_59ec ^ v14_59f4) | ~ (0xafa3bb6a | ~ 0x8177272d) | ((*(uint64_t *)(0xdf13606c + 0x18)) > ((v8_5878 ^ 0xdf27c546) < 0xf7f2eab2 ? 1 : 0) ? 1 : 0);  /* 0x100eb5a08 */
    uint64_t v11_5a38 = ((v11_5a08 & ~ v12_5a04) + (v11_5a08 & ~ v12_5a04) ^ 0x6adf4d23 - (v11_5a08 & ~ v12_5a04) & ~ 0x6adf4d23 ^ 0x3ec900a0 < 0x9cc1f2b ? 1 : 0);  /* 0x100eb5a38 */
    *(uint64_t *)(a4) = 0x3;  /* 0x100eb5a40 */
    *(uint64_t *)(frame + 0x5ec) = v11_5a38;  /* 0x100eb5a44 */
    goto *(dispatch_101e22748[v11_5a38]);  /* table 101e22748, 64 entries; first: 0x100eb5a58, 0x100eb59c0, 0x100eb5000, 0x100eb4ff0, 0x100eb5080, 0x100eb5000 ... */  /* 0x100eb5a54 */
    uint64_t v10_5a8c = (0x19d8ae90 & ~ 0xd8849d42) - (0xd8849d42 & ~ 0x19d8ae90) & ~ 0xa14d16c0 * (0xa14d16c0 & ~ (0x19d8ae90 & ~ 0xd8849d42) - (0xd8849d42 & ~ 0x19d8ae90));  /* 0x100eb5a8c */
    uint64_t v8_5a98 = (0x19d8ae90 & ~ 0xd8849d42) - (0xd8849d42 & ~ 0x19d8ae90) | 0xa14d16c0 madd (0x19d8ae90 & ~ 0xd8849d42) - (0xd8849d42 & ~ 0x19d8ae90) & 0xa14d16c0;  /* 0x100eb5a98 */
    /* 0x100eb5aa4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x22c) = ((v8_5a98 >> 0x3f) | 0xca29289e < 0xe567eb31 ? 1 : 0);  /* 0x100eb5ac8 */
    /* 0x100eb5b18: umull x14, w13, w10 */
    *(uint64_t *)(frame + 0x21c) = 0x0;  /* 0x100eb5b34 */
    goto L_100eb51d4;  /* dispatch[0] */  /* 0x100eb5b44 */
    *(uint64_t *)(0x101e22ac8) = 0x5;  /* 0x100eb5b4c */
    *(uint64_t *)(0x101e22ac8) = 0x5;  /* 0x100eb5b98 */
    *(uint64_t *)(frame + 0x24c) = 0x0;  /* 0x100eb5b9c */
    goto L_100eb5b48;  /* dispatch[0] */  /* 0x100eb5bac */
    uint64_t v10_5bdc = (0x6cc38e00 | ~ 0x39d3f2ff) & 0x7dd3feff + (0x6cc38e00 | ~ 0x39d3f2ff) & 0x7dd3feff ^ 0x101e06000 - (0x6cc38e00 | ~ 0x39d3f2ff) & 0x7dd3feff & ~ 0x101e06000;  /* 0x100eb5bdc */
    *(uint64_t *)(frame + 0x68c) = ((v10_5bdc + 0xd6bba057) & ~ 0x101e06000 << 0x1 - (v10_5bdc + 0xd6bba057) ^ 0x101e06000 > 0x12ee817d ? 1 : 0);  /* 0x100eb5c0c */
    uint64_t v10_5c14 = dispatch_table_101e226a8[((v10_5bdc + 0xd6bba057) & ~ 0x101e06000 << 0x1 - (v10_5bdc + 0xd6bba057) ^ 0x101e06000 > 0x12ee817d ? 1 : 0)];  /* 0x100eb5c14 */
    goto *(v10_5c14);  /* unresolved indirect jump */  /* 0x100eb5c1c */
    *(uint64_t *)(frame + 0x67c) = (((v8_5878 ^ 0xdf27c546) < 0xf7f2eab2 ? 1 : 0) < 0x1 ? 1 : 0);  /* 0x100eb5c28 */
    if ((((v8_5878 ^ 0xdf27c546) < 0xf7f2eab2 ? 1 : 0) < 0x1 ) goto L_100eb4c44;  /* 0x100eb5c38 */
    goto L_100eb58e4;  /* 0x100eb5c38 */
    uint64_t v11_5c68 = (0x131e22ebc | ~ (dispatch_table_101e226b8[(((v8_5878 ^ 0xdf27c546) < 0xf7f2eab2 ? 1 : 0) < 0x1 ? 1 : 0)])) * (0x131e22ebc & ~ (dispatch_table_101e226b8[(((v8_5878 ^ 0xdf27c546) < 0xf7f2eab2 ? 1 : 0) < 0x1 ? 1 : 0)]));  /* 0x100eb5c68 */
    uint64_t v10_5c74 = (0x131e22ebc | (dispatch_table_101e226b8[(((v8_5878 ^ 0xdf27c546) < 0xf7f2eab2 ? 1 : 0) < 0x1 ? 1 : 0)])) madd (0x131e22ebc & (dispatch_table_101e226b8[(((v8_5878 ^ 0xdf27c546) < 0xf7f2eab2 ? 1 : 0) < 0x1 ? 1 : 0)]));  /* 0x100eb5c74 */
    *(uint64_t *)(frame + 0x58c) = ((v10_5c74 * 0x8b767ac9) > 0xb29a7c37 ? 1 : 0);  /* 0x100eb5c9c */
    if (((v10_5c74 * 0x8b767ac9) > 0xb29a7c37 ) goto L_100eb52b0;  /* 0x100eb5cac */
    goto L_100eb5c3c;  /* 0x100eb5cac */
}

// ---- 0x100eb5cb0..0x100eb678c (695 insns) ----
uint64_t sub_100eb5cb0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x360];
    uint64_t t_6710;
    uint64_t t_6770;
    uint64_t v10_645c;
    uint64_t v10_64ac;
    uint64_t v12_6540;
    uint64_t v13_659c;
    uint64_t v14_65ac;
    uint64_t v15_6194;
    uint64_t v17_60c0;
    uint64_t v22_6640;
    uint64_t v8_66a0;
    uint64_t v9_6468;
    uint64_t v9_65ec;
    uint64_t v9_661c;
L_100eb5cb0:;
    *(uint64_t *)(frame + 0x234) = 0x101e06e80;  /* 0x100eb5ce8 */
    *(uint64_t *)(frame + 0x230) = 0x1716;  /* 0x100eb5cf0 */
    *(uint64_t *)(frame + 0x224) = 0x101e22ad8;  /* 0x100eb5cfc */
    *(uint64_t *)(frame + 0x214) = 0x101e22ae8;  /* 0x100eb5d08 */
    *(uint64_t *)(frame + 0x204) = 0x101e22af8;  /* 0x100eb5d14 */
    *(uint64_t *)(frame + 0x1f4) = 0x101e22b08;  /* 0x100eb5d20 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e22b18;  /* 0x100eb5d2c */
    *(uint64_t *)(frame + 0x1d4) = 0x101e22b28;  /* 0x100eb5d38 */
    *(uint64_t *)(frame + 0x1c4) = 0x101e22b38;  /* 0x100eb5d44 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e22b48;  /* 0x100eb5d50 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e22b58;  /* 0x100eb5d5c */
    *(uint64_t *)(frame + 0x194) = 0x101e22b68;  /* 0x100eb5d68 */
    *(uint64_t *)(frame + 0x184) = 0x101e22b78;  /* 0x100eb5d74 */
    *(uint64_t *)(frame + 0x174) = 0x101e22b88;  /* 0x100eb5d80 */
    *(uint64_t *)(frame + 0x164) = 0x101e22b98;  /* 0x100eb5d8c */
    *(uint64_t *)(frame + 0x154) = 0x101e22ba8;  /* 0x100eb5d98 */
    *(uint64_t *)(frame + 0x144) = 0x101e22bb8;  /* 0x100eb5da4 */
    *(uint64_t *)(frame + 0x134) = 0x101e22bc8;  /* 0x100eb5db0 */
    *(uint64_t *)(frame + 0x124) = 0x101e22bd8;  /* 0x100eb5dbc */
    *(uint64_t *)(frame + 0x114) = 0x101e22be8;  /* 0x100eb5dc8 */
    *(uint64_t *)(frame + 0x104) = 0x101e22bf8;  /* 0x100eb5dd4 */
    *(uint64_t *)(frame + 0xf4) = 0x101e22c08;  /* 0x100eb5de0 */
    *(uint64_t *)(frame + 0xe4) = 0x101e06e80;  /* 0x100eb5de4 */
    *(uint64_t *)(frame + 0xe0) = 0x172b;  /* 0x100eb5dec */
    *(uint64_t *)(frame + 0xd4) = 0x101e22c18;  /* 0x100eb5df8 */
    *(uint64_t *)(frame + 0xc4) = 0x101e22c28;  /* 0x100eb5e04 */
    *(uint64_t *)(frame + 0xb4) = 0x101e22c38;  /* 0x100eb5e10 */
    *(uint64_t *)(frame + 0xa4) = 0x101e22c48;  /* 0x100eb5e1c */
    *(uint64_t *)(frame + 0x94) = 0x101e22c58;  /* 0x100eb5e28 */
    *(uint64_t *)(frame + 0x84) = 0x101e06e80;  /* 0x100eb5e2c */
    *(uint64_t *)(frame + 0x80) = 0x1731;  /* 0x100eb5e3c */
    *(uint64_t *)(frame + 0x74) = 0x101e06e80;  /* 0x100eb5e50 */
    *(uint64_t *)(frame + 0x70) = 0x1718;  /* 0x100eb5e60 */
    *(uint64_t *)(frame + 0x64) = 0x101e06e80;  /* 0x100eb5e74 */
    *(uint64_t *)(frame + 0x60) = 0x171b;  /* 0x100eb5e84 */
    *(uint64_t *)(frame + 0x54) = 0x101e06e80;  /* 0x100eb5e98 */
    *(uint64_t *)(frame + 0x50) = 0x171e;  /* 0x100eb5ea8 */
    *(uint64_t *)(frame + 0x44) = 0x101e06e80;  /* 0x100eb5eb8 */
    *(uint64_t *)(frame + 0x40) = 0x1721;  /* 0x100eb5ec0 */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100eb5ec4 */
    *(uint64_t *)(frame + 0x30) = 0x1724;  /* 0x100eb5ecc */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100eb5ed0 */
    *(uint64_t *)(frame + 0x20) = 0x1727;  /* 0x100eb5ed8 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100eb5edc */
    *(uint64_t *)(frame + 0x10) = 0x172c;  /* 0x100eb5ee4 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100eb5ee8 */
    *(uint64_t *)(frame + 0x0) = 0x172f;  /* 0x100eb5ef0 */
    *(uint64_t *)(frame + 0x220) = ((*(uint64_t *)((a0 + 0x30) + 0x10)) == 0x0 ? 1 : 0);  /* 0x100eb5f04 */
    if (((*(uint64_t *)((a0 + 0x30) + 0x10)) == 0x0 ) goto L_100eb6220;  /* 0x100eb5f14 */
    goto L_100eb5f18;  /* 0x100eb5f14 */
    *(uint64_t *)(frame + 0x210) = ((0xffffffffcac5a7e3 & ~ 0xf6a8981c) << 0x1 - 0xffffffff3c6d3fff < 0x4e5e1de3 ? 1 : 0);  /* 0x100eb5f64 */
    goto *(x);  /* unresolved indirect jump */  /* 0x100eb5f7c */
    *(uint64_t *)(frame + 0x200) = ((0x5ce82782 & ~ 0x8217667c) - (0x8217667c & ~ 0x5ce82782) == 0x4068e86e ? 1 : 0);  /* 0x100eb5fb8 */
    goto *(x);  /* unresolved indirect jump */  /* 0x100eb5fc8 */
    *(uint64_t *)(frame + 0x200) = ((0x5ce82782 & ~ 0x8217667c) - (0x8217667c & ~ 0x5ce82782) == 0x4068e86e ? 1 : 0);  /* 0x100eb6004 */
    goto *(x);  /* unresolved indirect jump */  /* 0x100eb6014 */
    *(uint64_t *)(frame + 0x1f0) = ((0x5ce82782 & ~ 0x8217667c) - (0x8217667c & ~ 0x5ce82782) < 0x4068e86e ? 1 : 0);  /* 0x100eb6020 */
    goto *(0x101e06000);  /* unresolved indirect jump */  /* 0x100eb6030 */
    *(uint64_t *)(frame + 0x1e0) = ((0x164600c1 & ~ 0x3b3a1da5) - (0x3b3a1da5 & ~ 0x164600c1) & 0x57a81e50 != 0xadbac0d9 ? 1 : 0);  /* 0x100eb6070 */
    goto *(0xadbac0d9);  /* unresolved indirect jump */  /* 0x100eb6080 */
    /* 0x100eb60bc: umull x17, w17, w22 */
    uint64_t v17_60c0 = (0xb954ab2 & ~ 0xe3e5c362) | (0xe3e5c362 & ~ 0xb954ab2) ^ (0xb954ab2 & ~ 0x2566d6d4) | (0x2566d6d4 & ~ 0xb954ab2) >> 0x3b;  /* 0x100eb60c0 */
    *(uint64_t *)(frame + 0x1d0) = ((v17_60c0 & 0x6f3bebcf) > 0x556f2512 ? 1 : 0);  /* 0x100eb60d8 */
    goto *(0x556f2512);  /* unresolved indirect jump */  /* 0x100eb60e8 */
    *(uint64_t *)(frame + 0x1c0) = ((a1 subs 0x4068e86e) > (*(uint64_t *)((a0 + 0x30) + 0x10)) - 0x1 ? 1 : 0);  /* 0x100eb60f8 */
    goto *(0x556f2512);  /* unresolved indirect jump */  /* 0x100eb6108 */
    *(uint64_t *)(frame + 0x180) = 0x1;  /* 0x100eb614c */
    goto L_100eb6160;  /* dispatch[1] */  /* 0x100eb615c */
    uint64_t v15_6194 = (0xf4e9e2a0 & ~ 0x407b9c33) | (0x407b9c33 & ~ 0xf4e9e2a0) ^ (0xf4e9e2a0 & ~ 0xc87683b4) | (0xc87683b4 & ~ 0xf4e9e2a0) | ~ (0x407b9c33 | ~ 0xc87683b4);  /* 0x100eb6194 */
    *(uint64_t *)(frame + 0x170) = ((v15_6194 madd 0x50cec740) | 0x2697af03 > 0x9820faec ? 1 : 0);  /* 0x100eb61c0 */
    if (((v15_6194 madd 0x50cec740) | 0x2697af03 > 0x9820faec ) goto L_100eb61d4;  /* 0x100eb61d0 */
    goto L_100eb6160;  /* 0x100eb61d0 */
    *(uint64_t *)(frame + 0x160) = 0x0;  /* 0x100eb61e8 */
    goto L_100eb61fc;  /* dispatch[0] */  /* 0x100eb61f8 */
    *(uint64_t *)(frame + 0x220) = ((*(uint64_t *)((a0 + 0x38) + 0x10)) == 0x0 ? 1 : 0);  /* 0x100eb620c */
    if (((*(uint64_t *)((a0 + 0x38) + 0x10)) == 0x0 ) goto L_100eb6220;  /* 0x100eb621c */
    goto L_100eb5f18;  /* 0x100eb621c */
    *(uint64_t *)(frame + 0x150) = 0x1;  /* 0x100eb6278 */
    goto L_100eb6294;  /* dispatch[1] */  /* 0x100eb6290 */
    *(uint64_t *)(frame + 0x140) = 0x1;  /* 0x100eb62d0 */
    goto L_100eb6334;  /* dispatch[1] */  /* 0x100eb62e0 */
    *(uint64_t *)(frame + 0x140) = 0x1;  /* 0x100eb6320 */
    goto L_100eb6334;  /* dispatch[1] */  /* 0x100eb6330 */
    *(uint64_t *)(frame + 0x130) = *(uint8_t *)(a0 + 0x28);  /* 0x100eb6338 */
    goto *(dispatch_101e22bc8[*(uint8_t *)(a0 + 0x28)]);  /* table 101e22bc8, 64 entries; first: 0x100eb634c, 0x100eb64f0, 0x100eb6528, 0x100eb6528, 0x100eb6528, 0x100eb65d4 ... */  /* 0x100eb6348 */
    *(uint64_t *)(frame + 0x120) = ((0x7fb7cf7f & ~ 0x3aa48e1d) ^ 0x6dc49899 * 0xae6219ef < 0x1d0ff8d9 ? 1 : 0);  /* 0x100eb63a0 */
    if (((0x7fb7cf7f & ~ 0x3aa48e1d) ^ 0x6dc49899 * 0xae6219ef < 0x1d0ff8d9 ) goto L_100eb6528;  /* 0x100eb63b0 */
    goto L_100eb6528;  /* 0x100eb63b0 */
    /* 0x100eb63fc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1b0) = ((0xd0fef0ab & ~ 0x74f5284d) >> 0x3e < 0x2ce8afa6 ? 1 : 0);  /* 0x100eb6414 */
    if (((0xd0fef0ab & ~ 0x74f5284d) >> 0x3e < 0x2ce8afa6 ) goto L_100eb6428;  /* 0x100eb6424 */
    goto L_100eb6428;  /* 0x100eb6424 */
    uint64_t v10_645c = (0xdbbadfd6 & ~ 0x3955e80c) | ~ (0xdbbadfd6 | ~ 0x3955e80c) | 0x2a2cd0d7 | ~ 0xfa285482 * (0xdbbadfd6 & ~ 0x3955e80c) | ~ (0xdbbadfd6 | ~ 0x3955e80c) | 0x2a2cd0d7 & ~ 0xfa285482;  /* 0x100eb645c */
    uint64_t v9_6468 = (0xdbbadfd6 & ~ 0x3955e80c) | ~ (0xdbbadfd6 | ~ 0x3955e80c) | 0x2a2cd0d7 | 0xfa285482 madd (0xdbbadfd6 & ~ 0x3955e80c) | ~ (0xdbbadfd6 | ~ 0x3955e80c) | 0x2a2cd0d7 & 0xfa285482;  /* 0x100eb6468 */
    /* 0x100eb6474: umull x9, w9, w10 */
    uint64_t v10_64ac = ((a3 - 0x1) >= (*(uint64_t *)((a0 + 0x38) + 0x10)) ? 1 : 0) csinc 0 & ~ ((*(uint64_t *)((a0 + 0x38) + 0x8)) == 0x0 ? 0 : ((a3 - 0x1) < (*(uint64_t *)((a0 + 0x38) + 0x10)) ? 1 : 0));  /* 0x100eb64ac */
    *(uint64_t *)(frame + 0x1a0) = ((v9_6468 >> 0x39) < 0x9be05a3 ? 1 : 0);  /* 0x100eb64bc */
    if (((v9_6468 >> 0x39) < 0x9be05a3 ) goto L_100eb64d0;  /* 0x100eb64cc */
    goto L_100eb6428;  /* 0x100eb64cc */
    *(uint64_t *)(frame + 0x190) = v10_64ac csinc 0;  /* 0x100eb64d4 */
    goto *(dispatch_101e22b68[v10_64ac csinc 0]);  /* table 101e22b68, 64 entries; first: 0x100eb64e8, 0x100eb64f0, 0x100eb6160, 0x100eb6160, 0x100eb6160, 0x100eb61d4 ... */  /* 0x100eb64e4 */
    goto L_100eb6644;  /* 0x100eb64ec */
L_100eb64f0:;
    return 0x0;  /* 0x100eb650c */
    *(uint64_t *)(frame + 0x300) = 0x1;  /* 0x100eb6514 */
    goto *(0x8008e9ee00eb66c4);  /* unresolved indirect jump */  /* 0x100eb6524 */
    uint64_t v12_6540 = ((a3 - 0x1) >= (dispatch_table_101e22b58[((v9_6468 >> 0x39) < 0x9be05a3 ? 1 : 0)]) ? 0 : ((a3 - 0x1) >= (dispatch_table_101e22b58[((v9_6468 >> 0x39) < 0x9be05a3 ? 1 : 0)]) ? 1 : 0));  /* 0x100eb6540 */
    uint64_t v13_659c = (0x54609480 | (*(uint64_t *)((a0 + 0x38) + 0x8))) madd (0x54609480 & (*(uint64_t *)((a0 + 0x38) + 0x8))) ^ (v10_64ac csinc 0);  /* 0x100eb659c */
    uint64_t v14_65ac = (0x54609480 | (*(uint64_t *)((a0 + 0x38) + 0x8))) madd (0x54609480 & (*(uint64_t *)((a0 + 0x38) + 0x8))) + (v10_64ac csinc 0) - (v10_64ac csinc 0) & ~ v13_659c;  /* 0x100eb65ac */
    *(uint64_t *)(frame + 0x350) = (v14_65ac > 0x1e39dbbb ? 1 : 0);  /* 0x100eb65c0 */
    if ((v14_65ac > 0x1e39dbbb ) goto L_100eb65d4;  /* 0x100eb65d0 */
    goto L_100eb6528;  /* 0x100eb65d0 */
    *(uint64_t *)(frame + 0x340) = ((a3 - 0x1) < (dispatch_table_101e22b58[((v9_6468 >> 0x39) < 0x9be05a3 ? 1 : 0)]) ? 1 : 0) cinc hs - v12_6540 & 0x1;  /* 0x100eb65e0 */
    uint64_t v9_65ec = dispatch_table_101e22bf8[((a3 - 0x1) < (dispatch_table_101e22b58[((v9_6468 >> 0x39) < 0x9be05a3 ? 1 : 0)]) ? 1 : 0) cinc hs - v12_6540 & 0x1];  /* 0x100eb65ec */
    goto *(v9_65ec);  /* unresolved indirect jump */  /* 0x100eb65f4 */
    uint64_t v9_661c = ((a1 subs (*(uint64_t *)(0x0))) > (dispatch_table_101e22b58[((v9_6468 >> 0x39) < 0x9be05a3 ? 1 : 0)]) - 0xa876f00e8f72d153 - a3 + 0xa876f00e8f72d153 ? 1 : 0);  /* 0x100eb661c */
    *(uint64_t *)(frame + 0x330) = v9_661c;  /* 0x100eb6620 */
    goto *(dispatch_101e22c08[v9_661c]);  /* table 101e22c08, 64 entries; first: 0x100eb6634, 0x100eb64f0, 0x100eb66ac, 0x100eb6510, 0x100eb66ac, 0x100eb66c4 ... */  /* 0x100eb6630 */
    uint64_t v22_6640 = (*(uint64_t *)(0x0 + 0x10)) & (a1 subs (*(uint64_t *)(0x0))) + (*(uint64_t *)(0x0 + 0x10)) | (a1 subs (*(uint64_t *)(0x0)));  /* 0x100eb6640 */
L_100eb6644:;
    *(uint64_t *)(frame + 0x310) = ((0xf3ae2abd & ~ 0xbe4302ab) << 0x1 - 0x4ded2816 ^ 0xc0548611 & 0xc0dcd7db + 0x9fea6345 > 0x18a2327b ? 1 : 0);  /* 0x100eb6698 */
    uint64_t v8_66a0 = dispatch_table_101e22c18[((0xf3ae2abd & ~ 0xbe4302ab) << 0x1 - 0x4ded2816 ^ 0xc0548611 & 0xc0dcd7db + 0x9fea6345 > 0x18a2327b ? 1 : 0)];  /* 0x100eb66a0 */
    goto *(v8_66a0);  /* unresolved indirect jump */  /* 0x100eb66a8 */
    *(uint64_t *)(frame + 0x300) = 0x1;  /* 0x100eb66b0 */
    goto *(0x8008e9ee00eb66c4);  /* unresolved indirect jump */  /* 0x100eb66c0 */
    *(uint64_t *)(frame + 0x2f0) = (v22_6640 == 0x0 ? 1 : 0);  /* 0x100eb66d0 */
    if ((v22_6640 == 0x0 ) goto L_100eb64f0;  /* 0x100eb66e0 */
    goto L_100eb66e4;  /* 0x100eb66e0 */
    *(uint64_t *)(frame + 0x2e0) = 0;  /* 0x100eb66ec */
    goto *(0x8008e9ee00eb6714);  /* unresolved indirect jump */  /* 0x100eb66fc */
    uint64_t t_6710 = sub_1013e63c0(v22_6640, a2, a3, *(uint64_t *)(a4 + 0xb50), 0xb954ab2, *(uint64_t *)((a0 + 0x38) + 0x10));  /* 0x100eb6710 */
    /* 0x100eb6748: umull x8, w8, w9 */
    uint64_t t_6770 = sub_1013e63c0(v22_6640, a2, a3, *(uint64_t *)(a4 + 0xb50), 0xb954ab2, *(uint64_t *)((a0 + 0x38) + 0x10));  /* 0x100eb6770 */
    *(uint64_t *)(frame + 0x2d0) = 0x0;  /* 0x100eb6778 */
    goto L_100eb64f0;  /* dispatch[0] */  /* 0x100eb6788 */
}

// ---- 0x100eb678c..0x100eb82fc (1756 insns) ----
uint64_t sub_100eb678c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa70];
    uint64_t t_6e38;
    uint64_t t_6e94;
    uint64_t t_6fa8;
    uint64_t t_6ff4;
    uint64_t t_709c;
    uint64_t t_720c;
    uint64_t t_72b0;
    uint64_t t_7314;
    uint64_t t_7348;
    uint64_t t_8208;
    uint64_t t_8210;
    uint64_t v10_7bfc;
    uint64_t v10_7cdc;
    uint64_t v10_7d48;
    uint64_t v10_7dbc;
    uint64_t v10_7e0c;
    uint64_t v10_7f94;
    uint64_t v10_800c;
    uint64_t v10_803c;
    uint64_t v10_82bc;
    uint64_t v10_82d0;
    uint64_t v12_6a00;
    uint64_t v14_799c;
    uint64_t v15_74f8;
    uint64_t v8_6d34;
    uint64_t v8_6d44;
    uint64_t v8_6df0;
    uint64_t v8_7290;
    uint64_t v8_73ac;
    uint64_t v8_7400;
    uint64_t v8_760c;
    uint64_t v9_7a18;
L_100eb678c:;
    *(uint64_t *)(frame + 0x18) = a0;  /* 0x100eb67c8 */
    *(uint64_t *)(frame + 0x658) = 0x101e22c68;  /* 0x100eb67d8 */
    /* 0x100eb680c: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x654) = ((0x66604f07 & ~ 0xf722a92d) - (0xf722a92d & ~ 0x66604f07) >> 0x3f | ~ 0x67eb171f == 0x505e53ab ? 1 : 0);  /* 0x100eb6830 */
    *(uint64_t *)(frame + 0x648) = 0x101e22c78;  /* 0x100eb683c */
    *(uint64_t *)(frame + 0x638) = 0x101e22c88;  /* 0x100eb6848 */
    *(uint64_t *)(frame + 0x628) = 0x101e22c98;  /* 0x100eb6854 */
    *(uint64_t *)(frame + 0x618) = 0x101e22ca8;  /* 0x100eb6860 */
    *(uint64_t *)(frame + 0x608) = 0x101e22cb8;  /* 0x100eb686c */
    *(uint64_t *)(frame + 0x5f8) = 0x101e22cc8;  /* 0x100eb6878 */
    *(uint64_t *)(frame + 0x5e8) = 0x101e22cd8;  /* 0x100eb6884 */
    *(uint64_t *)(frame + 0x5d8) = 0x101e22ce8;  /* 0x100eb6890 */
    *(uint64_t *)(frame + 0x5c8) = 0x101e22cf8;  /* 0x100eb689c */
    *(uint64_t *)(frame + 0x5b8) = 0x101e22d08;  /* 0x100eb68a8 */
    *(uint64_t *)(frame + 0x5a8) = 0x101e22d18;  /* 0x100eb68b4 */
    *(uint64_t *)(frame + 0x598) = 0x101e22d28;  /* 0x100eb68c0 */
    *(uint64_t *)(frame + 0x588) = 0x101e22d38;  /* 0x100eb68cc */
    *(uint64_t *)(frame + 0x578) = 0x101e22d48;  /* 0x100eb68d8 */
    *(uint64_t *)(frame + 0x568) = 0x101e06e80;  /* 0x100eb68e4 */
    *(uint64_t *)(frame + 0x564) = 0x1749;  /* 0x100eb68ec */
    *(uint64_t *)(frame + 0x558) = 0x101e22d58;  /* 0x100eb68f8 */
    *(uint64_t *)(frame + 0x548) = 0x101e22d68;  /* 0x100eb6904 */
    *(uint64_t *)(frame + 0x538) = 0x101e06e80;  /* 0x100eb6908 */
    *(uint64_t *)(frame + 0x534) = 0x1785;  /* 0x100eb6910 */
    *(uint64_t *)(frame + 0x528) = 0x101e22d78;  /* 0x100eb691c */
    *(uint64_t *)(frame + 0x518) = 0x101e22d88;  /* 0x100eb6928 */
    *(uint64_t *)(frame + 0x508) = 0x101e22d98;  /* 0x100eb6934 */
    *(uint64_t *)(frame + 0x4f8) = 0x101e22da8;  /* 0x100eb6940 */
    *(uint64_t *)(frame + 0x4e8) = 0x101e22db8;  /* 0x100eb694c */
    *(uint64_t *)(frame + 0x4d8) = 0x101e22dc8;  /* 0x100eb6958 */
    *(uint64_t *)(frame + 0x4c8) = 0x101e22dd8;  /* 0x100eb6964 */
    *(uint64_t *)(frame + 0x4b8) = 0x101e06e80;  /* 0x100eb6968 */
    *(uint64_t *)(frame + 0x4b4) = 0x1754;  /* 0x100eb6970 */
    *(uint64_t *)(frame + 0x4a8) = 0x101e06e80;  /* 0x100eb6974 */
    *(uint64_t *)(frame + 0x4a4) = 0x1785;  /* 0x100eb6980 */
    *(uint64_t *)(frame + 0x498) = 0x101e22de8;  /* 0x100eb6984 */
    *(uint64_t *)(frame + 0x488) = 0x101e22df8;  /* 0x100eb6998 */
    *(uint64_t *)(frame + 0x478) = 0x101e22e08;  /* 0x100eb699c */
    *(uint64_t *)(frame + 0x468) = 0x101e22e18;  /* 0x100eb69b0 */
    *(uint64_t *)(frame + 0x458) = 0x101e22e28;  /* 0x100eb69b4 */
    *(uint64_t *)(frame + 0x448) = 0x101e22e38;  /* 0x100eb69c8 */
    *(uint64_t *)(frame + 0x438) = 0x101e22e48;  /* 0x100eb69cc */
    *(uint64_t *)(frame + 0x428) = 0x101e22e58;  /* 0x100eb69e0 */
    *(uint64_t *)(frame + 0x418) = 0x101e22e68;  /* 0x100eb69e4 */
    *(uint64_t *)(frame + 0x408) = 0x101e22e78;  /* 0x100eb69f0 */
    *(uint64_t *)(frame + 0x3f8) = 0x101e06e80;  /* 0x100eb69f4 */
    *(uint64_t *)(frame + 0x3f4) = 0x1760;  /* 0x100eb69fc */
    uint64_t v12_6a00 = dispatch_table_101e22c68[((0x66604f07 & ~ 0xf722a92d) - (0xf722a92d & ~ 0x66604f07) >> 0x3f | ~ 0x67eb171f == 0x505e53ab ? 1 : 0)];  /* 0x100eb6a00 */
    *(uint64_t *)(frame + 0x3e8) = 0x101e06e80;  /* 0x100eb6a04 */
    *(uint64_t *)(frame + 0x3e4) = 0x1785;  /* 0x100eb6a10 */
    *(uint64_t *)(frame + 0x3d8) = 0x101e22e88;  /* 0x100eb6a1c */
    *(uint64_t *)(frame + 0x3c8) = 0x101e22e98;  /* 0x100eb6a28 */
    *(uint64_t *)(frame + 0x3b8) = 0x101e22ea8;  /* 0x100eb6a34 */
    *(uint64_t *)(frame + 0x3a8) = 0x101e22eb8;  /* 0x100eb6a40 */
    *(uint64_t *)(frame + 0x398) = 0x101e22ec8;  /* 0x100eb6a4c */
    *(uint64_t *)(frame + 0x388) = 0x101e22ed8;  /* 0x100eb6a58 */
    *(uint64_t *)(frame + 0x378) = 0x101e22ee8;  /* 0x100eb6a64 */
    *(uint64_t *)(frame + 0x368) = 0x101e22ef8;  /* 0x100eb6a70 */
    *(uint64_t *)(frame + 0x358) = 0x101e22f08;  /* 0x100eb6a7c */
    *(uint64_t *)(frame + 0x348) = 0x101e22f18;  /* 0x100eb6a88 */
    *(uint64_t *)(frame + 0x338) = 0x101e06e80;  /* 0x100eb6a9c */
    *(uint64_t *)(frame + 0x334) = 0x176c;  /* 0x100eb6aa4 */
    *(uint64_t *)(frame + 0x328) = 0x101e22f28;  /* 0x100eb6ab0 */
    *(uint64_t *)(frame + 0x318) = 0x101e22f38;  /* 0x100eb6abc */
    *(uint64_t *)(frame + 0x308) = 0x101e06e80;  /* 0x100eb6ac0 */
    *(uint64_t *)(frame + 0x2f8) = 0x101e22f48;  /* 0x100eb6acc */
    *(uint64_t *)(frame + 0x2e8) = 0x101e22f58;  /* 0x100eb6ad8 */
    *(uint64_t *)(frame + 0x2d8) = 0x101e22f68;  /* 0x100eb6ae4 */
    *(uint64_t *)(frame + 0x2c8) = 0x101e22f78;  /* 0x100eb6af0 */
    *(uint64_t *)(frame + 0x2b8) = 0x101e22f88;  /* 0x100eb6afc */
    *(uint64_t *)(frame + 0x304) = 0x1785;  /* 0x100eb6b08 */
    *(uint64_t *)(frame + 0x2a8) = 0x101e22f98;  /* 0x100eb6b0c */
    *(uint64_t *)(frame + 0x298) = 0x101e22fa8;  /* 0x100eb6b18 */
    *(uint64_t *)(frame + 0x284) = 0x1777;  /* 0x100eb6b20 */
    *(uint64_t *)(frame + 0x278) = 0x101e22fb8;  /* 0x100eb6b2c */
    *(uint64_t *)(frame + 0x288) = 0x101e06e80;  /* 0x100eb6b38 */
    *(uint64_t *)(frame + 0x268) = 0x101e22fc8;  /* 0x100eb6b3c */
    *(uint64_t *)(frame + 0x258) = 0x101e06e80;  /* 0x100eb6b40 */
    *(uint64_t *)(frame + 0x254) = 0x1785;  /* 0x100eb6b44 */
    *(uint64_t *)(frame + 0x248) = 0x101e22fd8;  /* 0x100eb6b50 */
    *(uint64_t *)(frame + 0x238) = 0x101e22fe8;  /* 0x100eb6b5c */
    *(uint64_t *)(frame + 0x228) = 0x101e22ff8;  /* 0x100eb6b68 */
    *(uint64_t *)(frame + 0x218) = 0x101e23008;  /* 0x100eb6b74 */
    *(uint64_t *)(frame + 0x208) = 0x101e23018;  /* 0x100eb6b80 */
    *(uint64_t *)(frame + 0x1f8) = 0x101e23028;  /* 0x100eb6b8c */
    *(uint64_t *)(frame + 0x1e8) = 0x101e23038;  /* 0x100eb6b98 */
    *(uint64_t *)(frame + 0x1d8) = 0x101e06e80;  /* 0x100eb6b9c */
    *(uint64_t *)(frame + 0x1d4) = 0x1782;  /* 0x100eb6ba4 */
    *(uint64_t *)(frame + 0x1c8) = 0x101e23048;  /* 0x100eb6bb0 */
    *(uint64_t *)(frame + 0x1b8) = 0x101e23058;  /* 0x100eb6bbc */
    *(uint64_t *)(frame + 0x1a8) = 0x101e06e80;  /* 0x100eb6bc0 */
    *(uint64_t *)(frame + 0x1a4) = 0x1785;  /* 0x100eb6bc4 */
    *(uint64_t *)(frame + 0x198) = 0x101e23068;  /* 0x100eb6bd0 */
    *(uint64_t *)(frame + 0x188) = 0x101e23078;  /* 0x100eb6bdc */
    *(uint64_t *)(frame + 0x178) = 0x101e06e80;  /* 0x100eb6be0 */
    *(uint64_t *)(frame + 0x174) = 0x173a;  /* 0x100eb6be8 */
    *(uint64_t *)(frame + 0x168) = 0x101e06e80;  /* 0x100eb6bec */
    *(uint64_t *)(frame + 0x164) = 0x173e;  /* 0x100eb6bf4 */
    *(uint64_t *)(frame + 0x158) = 0x101e06e80;  /* 0x100eb6bf8 */
    *(uint64_t *)(frame + 0x154) = 0x1741;  /* 0x100eb6c00 */
    *(uint64_t *)(frame + 0x148) = 0x101e06e80;  /* 0x100eb6c04 */
    *(uint64_t *)(frame + 0x144) = 0x1744;  /* 0x100eb6c0c */
    *(uint64_t *)(frame + 0x138) = 0x101e06e80;  /* 0x100eb6c10 */
    *(uint64_t *)(frame + 0x134) = 0x1747;  /* 0x100eb6c18 */
    *(uint64_t *)(frame + 0x128) = 0x101e06e80;  /* 0x100eb6c1c */
    *(uint64_t *)(frame + 0x124) = 0x174a;  /* 0x100eb6c24 */
    *(uint64_t *)(frame + 0x118) = 0x101e06e80;  /* 0x100eb6c28 */
    *(uint64_t *)(frame + 0x114) = 0x174d;  /* 0x100eb6c30 */
    *(uint64_t *)(frame + 0x108) = 0x101e06e80;  /* 0x100eb6c34 */
    *(uint64_t *)(frame + 0x104) = 0x1751;  /* 0x100eb6c3c */
    *(uint64_t *)(frame + 0xf8) = 0x101e06e80;  /* 0x100eb6c40 */
    *(uint64_t *)(frame + 0xf4) = 0x1758;  /* 0x100eb6c48 */
    *(uint64_t *)(frame + 0xe8) = 0x101e06e80;  /* 0x100eb6c4c */
    *(uint64_t *)(frame + 0xe4) = 0x175b;  /* 0x100eb6c54 */
    *(uint64_t *)(frame + 0xd8) = 0x101e06e80;  /* 0x100eb6c58 */
    *(uint64_t *)(frame + 0xd4) = 0x175e;  /* 0x100eb6c60 */
    *(uint64_t *)(frame + 0xc8) = 0x101e06e80;  /* 0x100eb6c64 */
    *(uint64_t *)(frame + 0xc4) = 0x1762;  /* 0x100eb6c6c */
    *(uint64_t *)(frame + 0xb8) = 0x101e06e80;  /* 0x100eb6c70 */
    *(uint64_t *)(frame + 0xb4) = 0x1765;  /* 0x100eb6c78 */
    *(uint64_t *)(frame + 0xa8) = 0x101e06e80;  /* 0x100eb6c7c */
    *(uint64_t *)(frame + 0xa4) = 0x1768;  /* 0x100eb6c84 */
    *(uint64_t *)(frame + 0x98) = 0x101e06e80;  /* 0x100eb6c88 */
    *(uint64_t *)(frame + 0x94) = 0x176d;  /* 0x100eb6c90 */
    *(uint64_t *)(frame + 0x88) = 0x101e06e80;  /* 0x100eb6c94 */
    *(uint64_t *)(frame + 0x84) = 0x1771;  /* 0x100eb6c9c */
    *(uint64_t *)(frame + 0x78) = 0x101e06e80;  /* 0x100eb6ca0 */
    *(uint64_t *)(frame + 0x74) = 0x1775;  /* 0x100eb6ca8 */
    *(uint64_t *)(frame + 0x68) = 0x101e06e80;  /* 0x100eb6cac */
    *(uint64_t *)(frame + 0x64) = 0x1778;  /* 0x100eb6cb4 */
    *(uint64_t *)(frame + 0x58) = 0x101e06e80;  /* 0x100eb6cb8 */
    *(uint64_t *)(frame + 0x54) = 0x177d;  /* 0x100eb6cc0 */
    *(uint64_t *)(frame + 0x48) = 0x101e06e80;  /* 0x100eb6cc4 */
    *(uint64_t *)(frame + 0x44) = 0x1780;  /* 0x100eb6ccc */
    *(uint64_t *)(frame + 0x38) = 0x101e06e80;  /* 0x100eb6cd0 */
    *(uint64_t *)(frame + 0x34) = 0x1783;  /* 0x100eb6cd8 */
    *(uint64_t *)(frame + 0x28) = 0x101e06e80;  /* 0x100eb6cdc */
    *(uint64_t *)(frame + 0x24) = 0x1786;  /* 0x100eb6ce4 */
    goto *(v12_6a00);  /* unresolved indirect jump */  /* 0x100eb6cec */
    /* 0x100eb6d0c: umull x8, w8, w12 */
    uint64_t v8_6d34 = (0xc1197560 & ~ (0x9267ae13 / 0xf29fd097) >> 0x3b + 0x9da6e04 - (0x9da6e04 & (0x9267ae13 / 0xf29fd097) >> 0x3b)) | (0x9267ae13 / 0xf29fd097) >> 0x3b + 0x9da6e04 - (0x9da6e04 & (0x9267ae13 / 0xf29fd097) >> 0x3b) & ~ 0xc1197560;  /* 0x100eb6d34 */
    uint64_t v8_6d44 = (v8_6d34 ^ (0xc1197560 & ~ 0xf3f7cdf4) | (0xf3f7cdf4 & ~ 0xc1197560)) | ~ (0x9267ae13 / 0xf29fd097) >> 0x3b + 0x9da6e04 - (0x9da6e04 & (0x9267ae13 / 0xf29fd097) >> 0x3b) | ~ 0xf3f7cdf4;  /* 0x100eb6d44 */
    /* 0x100eb6d68: ccmp x8, x13, #0, ne */
    *(uint64_t *)(frame + 0x644) = (v8_6d44 == 0xa3255839 ? 1 : 0);  /* 0x100eb6d70 */
    if ((v8_6d44 == 0xa3255839 ) goto L_100eb6cf0;  /* 0x100eb6d80 */
    goto L_100eb6d84;  /* 0x100eb6d80 */
    *(uint64_t *)(frame + 0x634) = (a3 < 0x0 ? 1 : 0);  /* 0x100eb6d88 */
    if ((a3 < 0x0 ) goto L_100eb80fc;  /* 0x100eb6d98 */
    goto L_100eb6d9c;  /* 0x100eb6d98 */
    *(uint64_t *)(frame + 0x624) = (a6 == 0x0 ? 1 : 0);  /* 0x100eb6da4 */
    if ((a6 == 0x0 ) goto L_100eb6f38;  /* 0x100eb6db4 */
    goto L_100eb6db8;  /* 0x100eb6db4 */
    uint64_t v8_6df0 = (0x7264b6cf / 0x750cc6b6) + 0x357b8561 - (0x7264b6cf / 0x750cc6b6) & 0x357b8561 + 0x7db88d9f - (0x7264b6cf / 0x750cc6b6) + 0x357b8561 - (0x7264b6cf / 0x750cc6b6) & 0x357b8561 & 0x7db88d9f;  /* 0x100eb6df0 */
    *(uint64_t *)(frame + 0x5e4) = ((v8_6df0 & 0xadd72265) + (v8_6df0 | 0xadd72265) != 0xa0c1ee2 ? 1 : 0);  /* 0x100eb6e18 */
    if (((v8_6df0 & 0xadd72265) + (v8_6df0 | 0xadd72265) != 0xa0c1ee2 ) goto L_100eb6e3c;  /* 0x100eb6e2c */
    goto L_100eb6e30;  /* 0x100eb6e2c */
    *(uint64_t *)(a6) = 0;  /* 0x100eb6e30 */
    uint64_t t_6e38 = sub_100ea89b4(x20, a1, a2, a3, a4, a5);  /* 0x100eb6e38 */
    *(uint64_t *)(a6) = 0;  /* 0x100eb6e8c */
    uint64_t t_6e94 = sub_100ea89b4(x20, a1, a2, a3, a4, a5);  /* 0x100eb6e94 */
    *(uint64_t *)(frame + 0x5d4) = ((0xf7bbf1f7 & ~ 0x1011c155) + 0xdb7eadfe & 0xf9b849a2 + 0x9f10b571 < 0xc8b57632 ? 1 : 0);  /* 0x100eb6e98 */
    if (((0xf7bbf1f7 & ~ 0x1011c155) + 0xdb7eadfe & 0xf9b849a2 + 0x9f10b571 < 0xc8b57632 ) goto L_100eb6eac;  /* 0x100eb6ea8 */
    goto L_100eb6e3c;  /* 0x100eb6ea8 */
    *(uint64_t *)(frame + 0x5c4) = t_6e94;  /* 0x100eb6eac */
    goto *(dispatch_101e22cf8[t_6e94]);  /* table 101e22cf8, 64 entries; first: 0x100eb6ec0, 0x100eb7098, 0x100eb7cf4, 0x100eb7cf4, 0x100eb7d54, 0x100eb7cf4 ... */  /* 0x100eb6ebc */
    *(uint64_t *)(frame + 0x5b4) = 0x1;  /* 0x100eb6f24 */
    goto L_100eb7cf4;  /* dispatch[1] */  /* 0x100eb6f34 */
    *(uint64_t *)(frame + 0x614) = 0x0;  /* 0x100eb6f8c */
    goto L_100eb6fac;  /* dispatch[0] */  /* 0x100eb6fa0 */
    uint64_t t_6fa8 = sub_100ea89b4(x22, a1, a2, a3, a4, a5);  /* 0x100eb6fa8 */
    uint64_t t_6ff4 = sub_100ea89b4(x22, a1, a2, a3, a4, a5);  /* 0x100eb6ff4 */
    *(uint64_t *)(frame + 0x604) = ((0x26216f5b | ~ (0x13ad32229 | ~ 0xfe78c4c1)) == 0xee1a9651 ? 1 : 0);  /* 0x100eb6ff8 */
    if (((0x26216f5b | ~ (0x13ad32229 | ~ 0xfe78c4c1)) == 0xee1a9651 ) goto L_100eb6fac;  /* 0x100eb7008 */
    goto L_100eb700c;  /* 0x100eb7008 */
    *(uint64_t *)(frame + 0x5f4) = t_6ff4;  /* 0x100eb700c */
    goto *(dispatch_101e22cc8[t_6ff4]);  /* table 101e22cc8, 64 entries; first: 0x100eb7e80, 0x100eb7020, 0x100eb6e30, 0x100eb6e3c, 0x100eb6e3c, 0x100eb6eac ... */  /* 0x100eb701c */
    *(uint64_t *)(frame + 0x524) = ((0x1641d113 | (0x1589e6900 & ~ 0xf64bd3ff)) < 0x55709057 ? 1 : 0);  /* 0x100eb7084 */
    if (((0x1641d113 | (0x1589e6900 & ~ 0xf64bd3ff)) < 0x55709057 ) goto L_100eb820c;  /* 0x100eb7094 */
    goto L_100eb8204;  /* 0x100eb7094 */
    uint64_t t_709c = sub_100e758dc(a1 + 0x10, a1, a2, a3, a4, a5);  /* 0x100eb709c */
    *(uint64_t *)(frame + 0x4f4) = t_709c;  /* 0x100eb70a0 */
    goto *(dispatch_101e22da8[t_709c]);  /* table 101e22da8, 64 entries; first: 0x100eb70b4, 0x100eb7b8c, 0x100eb81a4, 0x100eb81a4, 0x100eb7f0c, 0x100eb81a4 ... */  /* 0x100eb70b0 */
    /* 0x100eb70e8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x4e4) = 0x1;  /* 0x100eb7128 */
    goto L_100eb81a4;  /* dispatch[1] */  /* 0x100eb7138 */
    /* 0x100eb7150: ccmp x8, x19, #0, hi */
    *(uint64_t *)(frame + 0x484) = 0x0;  /* 0x100eb7158 */
    goto L_100eb7174;  /* dispatch[0] */  /* 0x100eb7170 */
    /* 0x100eb71b0: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x3a4) = 0x1;  /* 0x100eb71d0 */
    goto L_100eb7218;  /* dispatch[1] */  /* 0x100eb71ec */
    uint64_t t_720c = sub_100eb82fc(a0, a1, (0x0 & a2) + (0x0 | a2), a5, a6, a5);  /* 0x100eb720c */
    uint64_t v8_7290 = (*(uint64_t *)(a1 + 0x10)) & ~ (*(uint64_t *)(a1 + 0x10)) + (*(uint64_t *)(a1 + 0x10)) | (a2 + 0x0) << 0x1 - (*(uint64_t *)(a1 + 0x10)) ^ (*(uint64_t *)(a1 + 0x10)) + (*(uint64_t *)(a1 + 0x10)) | (a2 + 0x0);  /* 0x100eb7290 */
    uint64_t t_72b0 = sub_100eb82fc(a0, a1, a2 + 0x0, a5, a6, a5);  /* 0x100eb72b0 */
    *(uint64_t *)(frame + 0x394) = 0x1;  /* 0x100eb72c0 */
    goto L_100eb72d4;  /* dispatch[1] */  /* 0x100eb72d0 */
    *(uint64_t *)(frame + 0x384) = (t_72b0 == 0x0 ? 1 : 0);  /* 0x100eb72e0 */
    if ((t_72b0 == 0x0 ) goto L_100eb7420;  /* 0x100eb72f4 */
    goto L_100eb72f8;  /* 0x100eb72f4 */
    uint64_t t_7314 = sub_100eb5cb0(a6, t_72b0, (*(uint64_t *)(frame + 0x0)) + 0x0, (v8_7290 < (a4 & ~ 0x0) << 0x1 - (a4 ^ 0x0) ? v8_7290 : (a4 & ~ 0x0) << 0x1 - (a4 ^ 0x0)), a5, a5);  /* 0x100eb7314 */
    *(uint64_t *)(frame + 0x2f4) = t_7314;  /* 0x100eb7318 */
    goto *(dispatch_101e22f48[t_7314]);  /* table 101e22f48, 64 entries; first: 0x100eb7654, 0x100eb7334, 0x100eb76c8, 0x100eb76c8, 0x100eb76fc, 0x100eb76c8 ... */  /* 0x100eb7330 */
    uint64_t t_7348 = sub_100eb82fc(a6, *(uint64_t *)(frame + 0x8), a2 + 0x0, a5, a5, a5);  /* 0x100eb7348 */
    *(uint64_t *)(frame + 0x244) = (t_7348 == t_72b0 ? 1 : 0);  /* 0x100eb7354 */
    if ((t_7348 == t_72b0 ) goto L_100eb736c;  /* 0x100eb7368 */
    goto L_100eb786c;  /* 0x100eb7368 */
    uint64_t v8_73ac = (0x29f7c9d6 & ~ (0xe138e210 / 0x91fd9459) + 0x357167a4 & ~ 0x7cbdbd76) + (0x29f7c9d6 | ~ (0xe138e210 / 0x91fd9459) + 0x357167a4 & ~ 0x7cbdbd76);  /* 0x100eb73ac */
    *(uint64_t *)(frame + 0x3d4) = (v8_73ac == 0xf875e607 ? 1 : 0);  /* 0x100eb73c0 */
    if ((v8_73ac == 0xf875e607 ) goto L_100eb73d4;  /* 0x100eb73d0 */
    goto L_100eb73d4;  /* 0x100eb73d0 */
    *(uint64_t *)(frame + 0x3c4) = 0x1;  /* 0x100eb73d8 */
    goto *(0x8008745e00eb73ec);  /* unresolved indirect jump */  /* 0x100eb73e8 */
    *(uint64_t *)(frame + 0x3b4) = ((v8_7290 < (a4 & ~ 0x0) << 0x1 - (a4 ^ 0x0) ? v8_7290 : (a4 & ~ 0x0) << 0x1 - (a4 ^ 0x0)) + 0x0 < a4 ? 1 : 0);  /* 0x100eb73f8 */
    uint64_t v8_7400 = dispatch_table_101e22ea8[((v8_7290 < (a4 & ~ 0x0) << 0x1 - (a4 ^ 0x0) ? v8_7290 : (a4 & ~ 0x0) << 0x1 - (a4 ^ 0x0)) + 0x0 < a4 ? 1 : 0)];  /* 0x100eb7400 */
    goto *(v8_7400);  /* unresolved indirect jump */  /* 0x100eb741c */
    /* 0x100eb7474: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x374) = 0x1;  /* 0x100eb7498 */
    *(uint64_t *)(frame + 0x364) = ((0x7db4f1e1 | ~ 0xedc7568b) & (0xedc7568b | ~ 0x7db4f1e1) * 0xaba79499 | 0x2171e12f < 0xf7b40f65 ? 1 : 0);  /* 0x100eb74f0 */
    uint64_t v15_74f8 = dispatch_table_101e22ef8[((0x7db4f1e1 | ~ 0xedc7568b) & (0xedc7568b | ~ 0x7db4f1e1) * 0xaba79499 | 0x2171e12f < 0xf7b40f65 ? 1 : 0)];  /* 0x100eb74f8 */
    goto *(v15_74f8);  /* unresolved indirect jump */  /* 0x100eb7500 */
    *(uint64_t *)(frame + 0x354) = ((frame + 0xa8) == 0x0 ? 1 : 0);  /* 0x100eb7510 */
    if (((frame + 0xa8) == 0x0 ) goto L_100eb7550;  /* 0x100eb7524 */
    goto L_100eb7528;  /* 0x100eb7524 */
    *(uint64_t *)(frame + 0x344) = 0x0;  /* 0x100eb7534 */
    goto L_100eb7550;  /* dispatch[0] */  /* 0x100eb7544 */
    *(uint64_t *)(frame + 0xa8) = 0x5;  /* 0x100eb754c */
    /* 0x100eb75a4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x324) = 0x0;  /* 0x100eb75bc */
    goto L_100eb75dc;  /* dispatch[0] */  /* 0x100eb75cc */
    _bzero(a5, frame + 0xa8);  /* 0x100eb75d8 */
    uint64_t v8_760c = (0xffffffffedfff7fb & ~ 0x400501a2) + (0x36ce164f & ~ (0xffffffffedfff7fb & ~ 0x400501a2) ^ 0x36ce164f - 0x36ce164f) >> 0x1;  /* 0x100eb760c */
    /* 0x100eb7618: umull x8, w8, w9 */
    _bzero(a5, frame + 0xa8);  /* 0x100eb7638 */
    *(uint64_t *)(frame + 0x314) = ((v8_760c >> 0x3d) > 0xfd898533 ? 1 : 0);  /* 0x100eb7640 */
    if (((v8_760c >> 0x3d) > 0xfd898533 ) goto L_100eb75dc;  /* 0x100eb7650 */
    goto L_100eb80fc;  /* 0x100eb7650 */
    *(uint64_t *)(frame + 0x2e4) = ((0x1643a4848 | ~ 0x983ee5ed) < 0xd1ddbaec ? 1 : 0);  /* 0x100eb76a8 */
    *(uint64_t *)(frame + 0x2d4) = ((0xb9946afb | ~ 0x31ca5e99) * 0xb4c0052 == 0x38101333 ? 1 : 0);  /* 0x100eb76e8 */
    if (((0xb9946afb | ~ 0x31ca5e99) * 0xb4c0052 == 0x38101333 ) goto L_100eb76c8;  /* 0x100eb76f8 */
    goto L_100eb76fc;  /* 0x100eb76f8 */
    *(uint64_t *)(frame + 0x2c4) = (((v8_760c >> 0x3d) > 0xfd898533 ? 1 : 0) == 0x0 ? 1 : 0);  /* 0x100eb7708 */
    if ((((v8_760c >> 0x3d) > 0xfd898533 ? 1 : 0) == 0x0 ) goto L_100eb77e0;  /* 0x100eb771c */
    goto L_100eb7720;  /* 0x100eb771c */
    *(uint64_t *)(frame + 0x2b4) = ((*(uint32_t *)(((v8_760c >> 0x3d) > 0xfd898533 ? 1 : 0))) == 0x0 ? 1 : 0);  /* 0x100eb772c */
    if (((*(uint32_t *)(((v8_760c >> 0x3d) > 0xfd898533 ? 1 : 0))) == 0x0 ) goto L_100eb7740;  /* 0x100eb773c */
    goto L_100eb77e0;  /* 0x100eb773c */
    *(uint64_t *)(frame + 0x2a4) = 0x1;  /* 0x100eb7784 */
    goto L_100eb77a0;  /* dispatch[1] */  /* 0x100eb7794 */
    *(uint64_t *)(((v8_760c >> 0x3d) > 0xfd898533 ? 1 : 0)) = 0x7;  /* 0x100eb779c */
    /* 0x100eb77ac: umull x9, w9, w10 */
    *(uint64_t *)(((v8_760c >> 0x3d) > 0xfd898533 ? 1 : 0)) = 0x7;  /* 0x100eb77c8 */
    *(uint64_t *)(frame + 0x294) = 0x1;  /* 0x100eb77cc */
    goto L_100eb77e0;  /* dispatch[1] */  /* 0x100eb77dc */
    *(uint64_t *)(frame + 0x274) = 0x1;  /* 0x100eb7858 */
    goto L_100eb807c;  /* dispatch[1] */  /* 0x100eb7868 */
    *(uint64_t *)(frame + 0x234) = (((v8_760c >> 0x3d) > 0xfd898533 ? 1 : 0) == 0x0 ? 1 : 0);  /* 0x100eb7878 */
    if ((((v8_760c >> 0x3d) > 0xfd898533 ? 1 : 0) == 0x0 ) goto L_100eb7aa0;  /* 0x100eb788c */
    goto L_100eb7890;  /* 0x100eb788c */
    /* 0x100eb78d4: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x224) = 0x0;  /* 0x100eb7910 */
    goto L_100eb7944;  /* dispatch[0] */  /* 0x100eb7920 */
    return 0x0;  /* 0x100eb7940 */
    *(uint64_t *)(frame + 0x884) = ((0xc1894676 & ~ 0x2d73c136 - 0x1ae83cdb6 + 0x1095831a2) - 0x290609a2 - 0x8ddcdb76 != 0x45195a0a ? 1 : 0);  /* 0x100eb7994 */
    uint64_t v14_799c = dispatch_table_101e23008[((0xc1894676 & ~ 0x2d73c136 - 0x1ae83cdb6 + 0x1095831a2) - 0x290609a2 - 0x8ddcdb76 != 0x45195a0a ? 1 : 0)];  /* 0x100eb799c */
    goto *(v14_799c);  /* unresolved indirect jump */  /* 0x100eb79a4 */
    *(uint64_t *)(frame + 0x874) = ((*(uint32_t *)(((v8_760c >> 0x3d) > 0xfd898533 ? 1 : 0))) == 0x0 ? 1 : 0);  /* 0x100eb79b0 */
    if (((*(uint32_t *)(((v8_760c >> 0x3d) > 0xfd898533 ? 1 : 0))) == 0x0 ) goto L_100eb79c4;  /* 0x100eb79c0 */
    goto L_100eb7aa0;  /* 0x100eb79c0 */
    uint64_t v9_7a18 = ((0x9c8fe5b8 / 0x8b3098fd) & 0x93986339 & 0x302ee86e + (0x9c8fe5b8 / 0x8b3098fd) & 0x93986339 | 0x302ee86e & 0x20894226 < 0x539bd26b ? 1 : 0);  /* 0x100eb7a18 */
    *(uint64_t *)(frame + 0x864) = v9_7a18;  /* 0x100eb7a1c */
    goto *(dispatch_101e23028[v9_7a18]);  /* table 101e23028, 64 entries; first: 0x100eb7a30, 0x100eb7a38, 0x100eb7aa0, 0x100eb7a38, 0x100eb822c, 0x100eb8238 ... */  /* 0x100eb7a2c */
    *(uint64_t *)(((v8_760c >> 0x3d) > 0xfd898533 ? 1 : 0)) = 0x8;  /* 0x100eb7a34 */
    /* 0x100eb7a54: umull x9, w9, w10 */
    *(uint64_t *)(((v8_760c >> 0x3d) > 0xfd898533 ? 1 : 0)) = 0x8;  /* 0x100eb7a88 */
    *(uint64_t *)(frame + 0x854) = ((0x0 | ~ 0x2cc9a129) * 0xe55c06d7 == 0x4a42ac1e ? 1 : 0);  /* 0x100eb7a8c */
    if (((0x0 | ~ 0x2cc9a129) * 0xe55c06d7 == 0x4a42ac1e ) goto L_100eb7a38;  /* 0x100eb7a9c */
    goto L_100eb7aa0;  /* 0x100eb7a9c */
    /* 0x100eb7ad0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x834) = 0x1;  /* 0x100eb7af4 */
    goto L_100eb8238;  /* dispatch[1] */  /* 0x100eb7b04 */
    _bzero(a2 + 0x0, frame + 0xa8);  /* 0x100eb7b10 */
    _bzero(a2 + 0x0, frame + 0xa8);  /* 0x100eb7b70 */
    *(uint64_t *)(frame + 0xbb4) = 0x0;  /* 0x100eb7b78 */
    goto L_100eb7b08;  /* dispatch[0] */  /* 0x100eb7b88 */
    *(uint64_t *)(frame + 0xb04) = ((*(uint64_t *)(t_72b0 + 0x18)) > 0x2ce81a66 ? 1 : 0);  /* 0x100eb7b98 */
    if (((*(uint64_t *)(t_72b0 + 0x18)) > 0x2ce81a66 ) goto L_100eb7bac;  /* 0x100eb7ba8 */
    goto L_100eb713c;  /* 0x100eb7ba8 */
    uint64_t v10_7bfc = (0xa3f6e07 / 0xf94ad2d9) + 0x9a62ca0f | ~ 0x7db99d4e & ~ 0xd7c8277b | ~ (0xa3f6e07 / 0xf94ad2d9) + 0x9a62ca0f | ~ 0x7db99d4e | ~ 0xd7c8277b;  /* 0x100eb7bfc */
    *(uint64_t *)(frame + 0xae4) = (v10_7bfc < 0xfb8fb3e1 ? 1 : 0);  /* 0x100eb7c10 */
    *(uint64_t *)(frame + 0xad4) = ((0xfdffffdf & ~ 0xb4b99c13) | ~ 0xfdffffdf == 0x8baf432a ? 1 : 0);  /* 0x100eb7c54 */
    if (((0xfdffffdf & ~ 0xb4b99c13) | ~ 0xfdffffdf == 0x8baf432a ) goto L_100eb7c24;  /* 0x100eb7c64 */
    goto L_100eb7c68;  /* 0x100eb7c64 */
    *(uint64_t *)(frame + 0xac4) = 0x1;  /* 0x100eb7c70 */
    goto L_100eb80ec;  /* dispatch[1] */  /* 0x100eb7c80 */
    uint64_t v10_7cdc = ((0x30c82251 & ~ 0x95a72dda) | ~ 0x32ccff71 | 0xa1653aa1 - (0x30c82251 & ~ 0x95a72dda) | ~ 0x32ccff71 < 0x70bd6b9a ? 1 : 0);  /* 0x100eb7cdc */
    *(uint64_t *)(frame + 0xab4) = v10_7cdc;  /* 0x100eb7ce0 */
    goto *(dispatch_101e22e38[v10_7cdc]);  /* table 101e22e38, 64 entries; first: 0x100eb82a0, 0x100eb82a0, 0x100eb7fb4, 0x100eb82a0, 0x100eb80ec, 0x100eb7fd0 ... */  /* 0x100eb7cf0 */
    *(uint64_t *)(frame + 0xc14) = ((0xfb8043bf | ~ 0xf6d7bf7b + 0xf6d7bf7b) + 0x1 | 0xb3c5e5de + 0x36603279 < 0xc99b04da ? 1 : 0);  /* 0x100eb7d40 */
    uint64_t v10_7d48 = dispatch_table_101e22d18[((0xfb8043bf | ~ 0xf6d7bf7b + 0xf6d7bf7b) + 0x1 | 0xb3c5e5de + 0x36603279 < 0xc99b04da ? 1 : 0)];  /* 0x100eb7d48 */
    goto *(v10_7d48);  /* unresolved indirect jump */  /* 0x100eb7d50 */
    *(uint64_t *)(frame + 0xc04) = ((*(uint32_t *)(0x0)) == 0x0 ? 1 : 0);  /* 0x100eb7d5c */
    if (((*(uint32_t *)(0x0)) == 0x0 ) goto L_100eb7d70;  /* 0x100eb7d6c */
    goto L_100eb7e80;  /* 0x100eb7d6c */
    uint64_t v10_7dbc = (0xeafd8236 & ~ 0x70b33f6e) | (0x70b33f6e & ~ 0xeafd8236) ^ (0xeafd8236 & ~ 0xfe59551e) | (0xfe59551e & ~ 0xeafd8236) | ~ (0x70b33f6e | ~ 0xfe59551e);  /* 0x100eb7dbc */
    *(uint64_t *)(frame + 0xbf4) = ((v10_7dbc & 0x120f2af0) ^ 0xb21a0dcb + 0x3e37f82c - 0x10e6a72c - 0x3e37f82c > 0x4bcfe8f3 ? 1 : 0);  /* 0x100eb7e04 */
    uint64_t v10_7e0c = dispatch_table_101e22d38[((v10_7dbc & 0x120f2af0) ^ 0xb21a0dcb + 0x3e37f82c - 0x10e6a72c - 0x3e37f82c > 0x4bcfe8f3 ? 1 : 0)];  /* 0x100eb7e0c */
    goto *(v10_7e0c);  /* unresolved indirect jump */  /* 0x100eb7e14 */
    *(uint64_t *)(0x0) = 0x1;  /* 0x100eb7e1c */
    *(uint64_t *)(0x0) = 0x1;  /* 0x100eb7e68 */
    *(uint64_t *)(frame + 0xbe4) = ((0x9a91147f & ~ 0xe66c3844) << 0x1 - 0x7cfd2c3b + 0xbcb88fe6 > 0x8235f55d ? 1 : 0);  /* 0x100eb7e6c */
    if (((0x9a91147f & ~ 0xe66c3844) << 0x1 - 0x7cfd2c3b + 0xbcb88fe6 > 0x8235f55d ) goto L_100eb7e20;  /* 0x100eb7e7c */
    goto L_100eb7e80;  /* 0x100eb7e7c */
    /* 0x100eb7ee0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xbc4) = ((0xc0c22b0 | ~ (0x1bd5daab4 | ~ 0xcae37b1)) >> 0x3f > 0x23c820b6 ? 1 : 0);  /* 0x100eb7ef8 */
    if (((0xc0c22b0 | ~ (0x1bd5daab4 | ~ 0xcae37b1)) >> 0x3f > 0x23c820b6 ) goto L_100eb7b08;  /* 0x100eb7f08 */
    goto L_100eb7b14;  /* 0x100eb7f08 */
    *(uint64_t *)(frame + 0xb34) = 0x0;  /* 0x100eb7f14 */
    goto L_100eb80ec;  /* dispatch[0] */  /* 0x100eb7f24 */
    *(uint64_t *)(0x0) = 0x2;  /* 0x100eb7f2c */
    goto L_100eb80ec;  /* 0x100eb7f30 */
L_100eb7f34:;
    *(uint64_t *)(0x0) = 0x3;  /* 0x100eb7f38 */
    uint64_t v10_7f94 = ((0x400950 | ~ (0x410b70 | ~ 0x101e22dd8)) | 0x2 madd (0x400950 | ~ (0x410b70 | ~ 0x101e22dd8)) & 0x2 < 0x904dde90 ? 1 : 0);  /* 0x100eb7f94 */
    *(uint64_t *)(0x0) = 0x3;  /* 0x100eb7f9c */
    *(uint64_t *)(frame + 0xa74) = v10_7f94;  /* 0x100eb7fa0 */
    goto *(dispatch_101e22e78[v10_7f94]);  /* table 101e22e78, 64 entries; first: 0x100eb80ec, 0x100eb7f34, 0x100eb73d4, 0x100eb73d4, 0x100eb73d4, 0x100eb73ec ... */  /* 0x100eb7fb0 */
    *(uint64_t *)(frame + 0xa94) = (dispatch_table_101e22e78[v10_7f94] == 0x0 ? 1 : 0);  /* 0x100eb7fbc */
    if ((dispatch_table_101e22e78[v10_7f94] == 0x0 ) goto L_100eb7fd0;  /* 0x100eb7fcc */
    goto L_100eb80ec;  /* 0x100eb7fcc */
    uint64_t v10_800c = (0x322cb8c1 & ~ 0x4c681910) - (0x4c681910 & ~ 0x322cb8c1) + (0x322cb8c1 & ~ 0x4c681910) - (0x4c681910 & ~ 0x322cb8c1) & 0x4d303dff - 0x4d303dff;  /* 0x100eb800c */
    uint64_t v10_803c = (0x259b342f & ~ (v10_800c - 0x4cbafe9a) - 0x6a125ee9 + 0x4cbafe9a) | (v10_800c - 0x4cbafe9a) - 0x6a125ee9 + 0x4cbafe9a & ~ 0x259b342f;  /* 0x100eb803c */
    *(uint64_t *)(frame + 0xa84) = ((v10_803c ^ 0x379c326f) < 0x5df29f41 ? 1 : 0);  /* 0x100eb805c */
    if (((v10_803c ^ 0x379c326f) < 0x5df29f41 ) goto L_100eb7f3c;  /* 0x100eb806c */
    goto L_100eb7f34;  /* 0x100eb806c */
    _bzero(0x0, frame + 0xa8);  /* 0x100eb8078 */
    _bzero(0x0, frame + 0xa8);  /* 0x100eb80bc */
    *(uint64_t *)(frame + 0x8d4) = 0x1;  /* 0x100eb80c4 */
    goto L_100eb8070;  /* dispatch[1] */  /* 0x100eb80d4 */
    *(uint64_t *)(frame + 0xb74) = 0x0;  /* 0x100eb80d8 */
    goto L_100eb80ec;  /* dispatch[0] */  /* 0x100eb80e8 */
L_100eb80ec:;
    _bzero(a2 + 0x0, frame + 0xa8);  /* 0x100eb80f4 */
    *(uint64_t *)(frame + 0x804) = ((0x254f30e3 / 0xd718a4d5) - 0x8c1e7c63 - 0xe0a690e6 + 0x8c1e7c63 & 0x10000 > 0xc82f5f61 ? 1 : 0);  /* 0x100eb8148 */
    *(uint64_t *)(frame + 0x7f4) = 0x0;  /* 0x100eb8190 */
    goto L_100eb7924;  /* dispatch[0] */  /* 0x100eb81a0 */
    *(uint64_t *)(frame + 0xb44) = ((0x5df7d577 | ~ 0x101e06000) + 0xf8d50db5 > 0x34a0a5f8 ? 1 : 0);  /* 0x100eb81f0 */
    if (((0x5df7d577 | ~ 0x101e06000) + 0xf8d50db5 > 0x34a0a5f8 ) goto L_100eb81a4;  /* 0x100eb8200 */
    goto L_100eb7f0c;  /* 0x100eb8200 */
    uint64_t t_8208 = sub_100e758dc(t_72b0 + 0x10, frame + 0xa8, a2 + 0x0, a5, a5, a5);  /* 0x100eb8208 */
    uint64_t t_8210 = sub_100e758dc(t_72b0 + 0x10, frame + 0xa8, a2 + 0x0, a5, a5, a5);  /* 0x100eb8210 */
    *(uint64_t *)(frame + 0xb84) = 0x1;  /* 0x100eb8218 */
    goto *(0x8008745e00eb80d8);  /* unresolved indirect jump */  /* 0x100eb8228 */
    _bzero(0xbb727651, frame + 0xa8);  /* 0x100eb8234 */
    /* 0x100eb8254: umull x8, w8, w9 */
    _bzero(0xbb727651, frame + 0xa8);  /* 0x100eb8284 */
    *(uint64_t *)(frame + 0x824) = ((0x2bc2c09d & ~ 0x0) | ~ 0xfef05cf2 >= 0xd78cf6ab ? 1 : 0);  /* 0x100eb828c */
    if (((0x2bc2c09d & ~ 0x0) | ~ 0xfef05cf2 >= 0xd78cf6ab ) goto L_100eb80fc;  /* 0x100eb829c */
    goto L_100eb822c;  /* 0x100eb829c */
    uint64_t v10_82bc = (0xff30bc3a & ~ 0x6eb6adab) | (0x6eb6adab & ~ 0xff30bc3a) - (dispatch_table_101e23058[((0x2bc2c09d & ~ 0x0) | ~ 0xfef05cf2 >= 0xd78cf6ab ? 1 : 0)]);  /* 0x100eb82bc */
    uint64_t v10_82d0 = (v10_82bc - 0xd78cf6ab) + (dispatch_table_101e23058[((0x2bc2c09d & ~ 0x0) | ~ 0xfef05cf2 >= 0xd78cf6ab ? 1 : 0)]) * 0xe70a71f4;  /* 0x100eb82d0 */
    *(uint64_t *)(frame + 0xaa4) = (v10_82d0 == 0xf2fc6aa3 ? 1 : 0);  /* 0x100eb82e8 */
    if ((v10_82d0 == 0xf2fc6aa3 ) goto L_100eb82a0;  /* 0x100eb82f8 */
    goto L_100eb7fb4;  /* 0x100eb82f8 */
}

// ---- 0x100eb82fc..0x100eba644 (2258 insns) ----
uint64_t sub_100eb82fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x7b0];
    uint64_t t_8ac0;
    uint64_t t_8ffc;
    uint64_t t_907c;
    uint64_t t_9588;
    uint64_t t_9634;
    uint64_t t_9df0;
    uint64_t t_9e78;
    uint64_t t_9e9c;
    uint64_t t_a24c;
    uint64_t t_a2a0;
    uint64_t v10_9404;
    uint64_t v10_9618;
    uint64_t v10_9c00;
    uint64_t v10_a2d8;
    uint64_t v10_a344;
    uint64_t v10_a540;
    uint64_t v10_a5c8;
    uint64_t v10_a638;
    uint64_t v11_8ddc;
    uint64_t v11_8e30;
    uint64_t v11_92c8;
    uint64_t v11_9d84;
    uint64_t v11_a23c;
    uint64_t v11_a370;
    uint64_t v12_a3bc;
    uint64_t v14_9cc4;
    uint64_t v14_a14c;
    uint64_t v15_9310;
    uint64_t v15_a488;
    uint64_t v15_a4a4;
    uint64_t v8_8968;
    uint64_t v8_8a18;
    uint64_t v8_8fc4;
    uint64_t v8_9090;
    uint64_t v8_9104;
    uint64_t v8_9178;
    uint64_t v8_9468;
    uint64_t v8_9578;
    uint64_t v8_961c;
    uint64_t v8_9700;
    uint64_t v8_9dd4;
    uint64_t v8_9e54;
    uint64_t v8_9e84;
    uint64_t v8_9ef4;
    uint64_t v8_a024;
    uint64_t v8_a16c;
    uint64_t v8_a3d0;
    uint64_t v8_a4c0;
    uint64_t v9_8f38;
    uint64_t v9_90f8;
    uint64_t v9_9574;
    uint64_t v9_964c;
    uint64_t v9_9680;
    uint64_t v9_9a34;
    uint64_t v9_9e3c;
    uint64_t v9_9e48;
    uint64_t v9_9f14;
    uint64_t v9_9f74;
    uint64_t v9_9fe0;
    uint64_t v9_a000;
    uint64_t v9_a064;
    uint64_t v9_a2ac;
    uint64_t v9_a2e4;
    uint64_t v9_a514;
L_100eb82fc:;
    *(uint64_t *)(frame + 0x30) = a3;  /* 0x100eb8324 */
    *(uint64_t *)(frame + 0x790) = 0x101e23088;  /* 0x100eb833c */
    /* 0x100eb8368: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x78c) = 0x1;  /* 0x100eb838c */
    *(uint64_t *)(frame + 0x780) = 0x101e23098;  /* 0x100eb8398 */
    *(uint64_t *)(frame + 0x770) = 0x101e230a8;  /* 0x100eb83a4 */
    *(uint64_t *)(frame + 0x760) = 0x101e230b8;  /* 0x100eb83b0 */
    *(uint64_t *)(frame + 0x750) = 0x101e230c8;  /* 0x100eb83bc */
    *(uint64_t *)(frame + 0x740) = 0x101e230d8;  /* 0x100eb83c8 */
    *(uint64_t *)(frame + 0x730) = 0x101e230e8;  /* 0x100eb83d4 */
    *(uint64_t *)(frame + 0x720) = 0x101e230f8;  /* 0x100eb83e0 */
    *(uint64_t *)(frame + 0x710) = 0x101e23108;  /* 0x100eb83ec */
    *(uint64_t *)(frame + 0x700) = 0x101e23118;  /* 0x100eb83f8 */
    *(uint64_t *)(frame + 0x6f0) = 0x101e23128;  /* 0x100eb8404 */
    *(uint64_t *)(frame + 0x6e0) = 0x101e06e80;  /* 0x100eb8410 */
    *(uint64_t *)(frame + 0x6dc) = 0x17f7;  /* 0x100eb8418 */
    *(uint64_t *)(frame + 0x6d0) = 0x101e23138;  /* 0x100eb8424 */
    *(uint64_t *)(frame + 0x6c0) = 0x101e23148;  /* 0x100eb8430 */
    *(uint64_t *)(frame + 0x6b0) = 0x101e23158;  /* 0x100eb843c */
    *(uint64_t *)(frame + 0x6a0) = 0x101e23168;  /* 0x100eb8448 */
    *(uint64_t *)(frame + 0x690) = 0x101e23178;  /* 0x100eb8454 */
    *(uint64_t *)(frame + 0x680) = 0x101e23188;  /* 0x100eb8460 */
    *(uint64_t *)(frame + 0x670) = 0x101e23198;  /* 0x100eb846c */
    *(uint64_t *)(frame + 0x660) = 0x101e231a8;  /* 0x100eb8478 */
    *(uint64_t *)(frame + 0x650) = 0x101e231b8;  /* 0x100eb8484 */
    *(uint64_t *)(frame + 0x640) = 0x101e231c8;  /* 0x100eb8490 */
    *(uint64_t *)(frame + 0x630) = 0x101e231d8;  /* 0x100eb849c */
    *(uint64_t *)(frame + 0x620) = 0x101e231e8;  /* 0x100eb84a8 */
    *(uint64_t *)(frame + 0x610) = 0x101e231f8;  /* 0x100eb84b4 */
    *(uint64_t *)(frame + 0x600) = 0x101e23208;  /* 0x100eb84c0 */
    *(uint64_t *)(frame + 0x5f0) = 0x101e23218;  /* 0x100eb84cc */
    *(uint64_t *)(frame + 0x5e0) = 0x101e23228;  /* 0x100eb84d8 */
    *(uint64_t *)(frame + 0x5d0) = 0x101e23238;  /* 0x100eb84e4 */
    *(uint64_t *)(frame + 0x5c0) = 0x101e23248;  /* 0x100eb84f0 */
    *(uint64_t *)(frame + 0x5b0) = 0x101e23258;  /* 0x100eb84fc */
    *(uint64_t *)(frame + 0x5a0) = 0x101e06e80;  /* 0x100eb8500 */
    *(uint64_t *)(frame + 0x59c) = 0x17f7;  /* 0x100eb8504 */
    *(uint64_t *)(frame + 0x58c) = 0x17be;  /* 0x100eb850c */
    *(uint64_t *)(frame + 0x580) = 0x101e23268;  /* 0x100eb8518 */
    *(uint64_t *)(frame + 0x570) = 0x101e23278;  /* 0x100eb8524 */
    *(uint64_t *)(frame + 0x560) = 0x101e23288;  /* 0x100eb8530 */
    *(uint64_t *)(frame + 0x550) = 0x101e23298;  /* 0x100eb853c */
    *(uint64_t *)(frame + 0x540) = 0x101e232a8;  /* 0x100eb8548 */
    *(uint64_t *)(frame + 0x530) = 0x101e232b8;  /* 0x100eb8554 */
    *(uint64_t *)(frame + 0x520) = 0x101e232c8;  /* 0x100eb8560 */
    *(uint64_t *)(frame + 0x510) = 0x101e232d8;  /* 0x100eb856c */
    *(uint64_t *)(frame + 0x500) = 0x101e232e8;  /* 0x100eb8578 */
    *(uint64_t *)(frame + 0x4f0) = 0x101e232f8;  /* 0x100eb8584 */
    *(uint64_t *)(frame + 0x4e0) = 0x101e23308;  /* 0x100eb8590 */
    *(uint64_t *)(frame + 0x4d0) = 0x101e23318;  /* 0x100eb859c */
    *(uint64_t *)(frame + 0x4c0) = 0x101e23328;  /* 0x100eb85a8 */
    *(uint64_t *)(frame + 0x4b0) = 0x101e23338;  /* 0x100eb85b4 */
    *(uint64_t *)(frame + 0x4a0) = 0x101e23348;  /* 0x100eb85c0 */
    *(uint64_t *)(frame + 0x490) = 0x101e23358;  /* 0x100eb85cc */
    *(uint64_t *)(frame + 0x480) = 0x101e23368;  /* 0x100eb85d8 */
    *(uint64_t *)(frame + 0x470) = 0x101e23378;  /* 0x100eb85e4 */
    *(uint64_t *)(frame + 0x460) = 0x101e23388;  /* 0x100eb85f0 */
    *(uint64_t *)(frame + 0x450) = 0x101e23398;  /* 0x100eb85fc */
    *(uint64_t *)(frame + 0x440) = 0x101e233a8;  /* 0x100eb8608 */
    *(uint64_t *)(frame + 0x430) = 0x101e233b8;  /* 0x100eb8614 */
    *(uint64_t *)(frame + 0x420) = 0x101e233c8;  /* 0x100eb8620 */
    *(uint64_t *)(frame + 0x410) = 0x101e233d8;  /* 0x100eb862c */
    *(uint64_t *)(frame + 0x400) = 0x101e233e8;  /* 0x100eb8638 */
    *(uint64_t *)(frame + 0x3f0) = 0x101e233f8;  /* 0x100eb8644 */
    *(uint64_t *)(frame + 0x3e0) = 0x101e23408;  /* 0x100eb8650 */
    *(uint64_t *)(frame + 0x3d0) = 0x101e23418;  /* 0x100eb865c */
    *(uint64_t *)(frame + 0x3c0) = 0x101e23428;  /* 0x100eb8668 */
    *(uint64_t *)(frame + 0x3b0) = 0x101e23438;  /* 0x100eb8674 */
    *(uint64_t *)(frame + 0x3a0) = 0x101e23448;  /* 0x100eb8680 */
    *(uint64_t *)(frame + 0x390) = 0x101e23458;  /* 0x100eb868c */
    *(uint64_t *)(frame + 0x380) = 0x101e23468;  /* 0x100eb8698 */
    *(uint64_t *)(frame + 0x370) = 0x101e23478;  /* 0x100eb86a4 */
    *(uint64_t *)(frame + 0x360) = 0x101e23488;  /* 0x100eb86b0 */
    *(uint64_t *)(frame + 0x350) = 0x101e23498;  /* 0x100eb86bc */
    *(uint64_t *)(frame + 0x340) = 0x101e234a8;  /* 0x100eb86c8 */
    *(uint64_t *)(frame + 0x330) = 0x101e234b8;  /* 0x100eb86d4 */
    *(uint64_t *)(frame + 0x320) = 0x101e234c8;  /* 0x100eb86e0 */
    *(uint64_t *)(frame + 0x310) = 0x101e234d8;  /* 0x100eb86ec */
    *(uint64_t *)(frame + 0x300) = 0x101e234e8;  /* 0x100eb86f8 */
    *(uint64_t *)(frame + 0x2f0) = 0x101e234f8;  /* 0x100eb8704 */
    *(uint64_t *)(frame + 0x2e0) = 0x101e23508;  /* 0x100eb8710 */
    *(uint64_t *)(frame + 0x2d0) = 0x101e23518;  /* 0x100eb871c */
    *(uint64_t *)(frame + 0x2c0) = 0x101e23528;  /* 0x100eb8728 */
    *(uint64_t *)(frame + 0x2b0) = 0x101e23538;  /* 0x100eb8734 */
    *(uint64_t *)(frame + 0x2a0) = 0x101e23548;  /* 0x100eb8740 */
    *(uint64_t *)(frame + 0x290) = 0x101e23558;  /* 0x100eb874c */
    *(uint64_t *)(frame + 0x590) = 0x101e06e80;  /* 0x100eb8758 */
    *(uint64_t *)(frame + 0x280) = 0x101e23568;  /* 0x100eb875c */
    *(uint64_t *)(frame + 0x26c) = 0x17f0;  /* 0x100eb8764 */
    *(uint64_t *)(frame + 0x270) = 0x101e06e80;  /* 0x100eb8770 */
    *(uint64_t *)(frame + 0x260) = 0x101e23578;  /* 0x100eb8774 */
    *(uint64_t *)(frame + 0x250) = 0x101e23588;  /* 0x100eb8784 */
    *(uint64_t *)(frame + 0x240) = 0x101e06e80;  /* 0x100eb8788 */
    *(uint64_t *)(frame + 0x23c) = 0x17f7;  /* 0x100eb8794 */
    *(uint64_t *)(frame + 0x230) = 0x101e23598;  /* 0x100eb87a0 */
    *(uint64_t *)(frame + 0x220) = 0x101e235a8;  /* 0x100eb87ac */
    *(uint64_t *)(frame + 0x210) = 0x101e235b8;  /* 0x100eb87b8 */
    *(uint64_t *)(frame + 0x200) = 0x101e06e80;  /* 0x100eb87bc */
    *(uint64_t *)(frame + 0x1fc) = 0x17f7;  /* 0x100eb87c0 */
    *(uint64_t *)(frame + 0x1f0) = 0x101e06e80;  /* 0x100eb87c4 */
    *(uint64_t *)(frame + 0x1ec) = 0x179e;  /* 0x100eb87cc */
    *(uint64_t *)(frame + 0x1e0) = 0x101e06e80;  /* 0x100eb87d0 */
    *(uint64_t *)(frame + 0x1dc) = 0x17a1;  /* 0x100eb87d8 */
    *(uint64_t *)(frame + 0x1d0) = 0x101e06e80;  /* 0x100eb87dc */
    *(uint64_t *)(frame + 0x1cc) = 0x17a4;  /* 0x100eb87e4 */
    *(uint64_t *)(frame + 0x1c0) = 0x101e06e80;  /* 0x100eb87e8 */
    *(uint64_t *)(frame + 0x1bc) = 0x17a7;  /* 0x100eb87f0 */
    *(uint64_t *)(frame + 0x1b0) = 0x101e06e80;  /* 0x100eb87f4 */
    *(uint64_t *)(frame + 0x1ac) = 0x17aa;  /* 0x100eb87fc */
    *(uint64_t *)(frame + 0x1a0) = 0x101e06e80;  /* 0x100eb8800 */
    *(uint64_t *)(frame + 0x19c) = 0x17ae;  /* 0x100eb8808 */
    *(uint64_t *)(frame + 0x190) = 0x101e06e80;  /* 0x100eb880c */
    *(uint64_t *)(frame + 0x18c) = 0x17b1;  /* 0x100eb8814 */
    *(uint64_t *)(frame + 0x180) = 0x101e06e80;  /* 0x100eb8818 */
    *(uint64_t *)(frame + 0x17c) = 0x17b4;  /* 0x100eb8820 */
    *(uint64_t *)(frame + 0x170) = 0x101e06e80;  /* 0x100eb8824 */
    *(uint64_t *)(frame + 0x16c) = 0x17b7;  /* 0x100eb882c */
    *(uint64_t *)(frame + 0x160) = 0x101e06e80;  /* 0x100eb8830 */
    *(uint64_t *)(frame + 0x15c) = 0x17ba;  /* 0x100eb8838 */
    *(uint64_t *)(frame + 0x150) = 0x101e06e80;  /* 0x100eb883c */
    *(uint64_t *)(frame + 0x14c) = 0x17bf;  /* 0x100eb8844 */
    *(uint64_t *)(frame + 0x140) = 0x101e06e80;  /* 0x100eb8848 */
    *(uint64_t *)(frame + 0x13c) = 0x17c2;  /* 0x100eb8850 */
    *(uint64_t *)(frame + 0x130) = 0x101e06e80;  /* 0x100eb8854 */
    *(uint64_t *)(frame + 0x12c) = 0x17c6;  /* 0x100eb885c */
    *(uint64_t *)(frame + 0x120) = 0x101e06e80;  /* 0x100eb8860 */
    *(uint64_t *)(frame + 0x11c) = 0x17c9;  /* 0x100eb8868 */
    *(uint64_t *)(frame + 0x110) = 0x101e06e80;  /* 0x100eb886c */
    *(uint64_t *)(frame + 0x10c) = 0x17cc;  /* 0x100eb8874 */
    *(uint64_t *)(frame + 0x100) = 0x101e06e80;  /* 0x100eb8878 */
    *(uint64_t *)(frame + 0xfc) = 0x17cf;  /* 0x100eb8880 */
    *(uint64_t *)(frame + 0xf0) = 0x101e06e80;  /* 0x100eb8884 */
    *(uint64_t *)(frame + 0xec) = 0x17d2;  /* 0x100eb888c */
    *(uint64_t *)(frame + 0xe0) = 0x101e06e80;  /* 0x100eb8890 */
    *(uint64_t *)(frame + 0xdc) = 0x17d5;  /* 0x100eb8898 */
    *(uint64_t *)(frame + 0xd0) = 0x101e06e80;  /* 0x100eb889c */
    *(uint64_t *)(frame + 0xcc) = 0x17d9;  /* 0x100eb88a4 */
    *(uint64_t *)(frame + 0xc0) = 0x101e06e80;  /* 0x100eb88a8 */
    *(uint64_t *)(frame + 0xbc) = 0x17de;  /* 0x100eb88b0 */
    *(uint64_t *)(frame + 0xb0) = 0x101e06e80;  /* 0x100eb88b4 */
    *(uint64_t *)(frame + 0xac) = 0x17e1;  /* 0x100eb88bc */
    *(uint64_t *)(frame + 0xa0) = 0x101e06e80;  /* 0x100eb88c0 */
    *(uint64_t *)(frame + 0x9c) = 0x17e5;  /* 0x100eb88c8 */
    *(uint64_t *)(frame + 0x90) = 0x101e06e80;  /* 0x100eb88cc */
    *(uint64_t *)(frame + 0x8c) = 0x17e8;  /* 0x100eb88d4 */
    *(uint64_t *)(frame + 0x80) = 0x101e06e80;  /* 0x100eb88d8 */
    *(uint64_t *)(frame + 0x7c) = 0x17eb;  /* 0x100eb88e0 */
    *(uint64_t *)(frame + 0x70) = 0x101e06e80;  /* 0x100eb88e4 */
    *(uint64_t *)(frame + 0x6c) = 0x17ee;  /* 0x100eb88ec */
    *(uint64_t *)(frame + 0x60) = 0x101e06e80;  /* 0x100eb88f0 */
    *(uint64_t *)(frame + 0x5c) = 0x17f1;  /* 0x100eb88f8 */
    *(uint64_t *)(frame + 0x50) = 0x101e06e80;  /* 0x100eb88fc */
    *(uint64_t *)(frame + 0x4c) = 0x17f4;  /* 0x100eb8904 */
    goto L_100eb8918;  /* dispatch[1] */  /* 0x100eb890c */
    *(uint64_t *)(frame + 0x77c) = ((0xbc5873d3 & ~ 0xc26cb9ce8eeb59fb - 0xbc5873d3 + 0xc26cb9ce32b32a28) | 0x99ac59ef == 0x318c0627 ? 1 : 0);  /* 0x100eb8960 */
    uint64_t v8_8968 = dispatch_table_101e23098[((0xbc5873d3 & ~ 0xc26cb9ce8eeb59fb - 0xbc5873d3 + 0xc26cb9ce32b32a28) | 0x99ac59ef == 0x318c0627 ? 1 : 0)];  /* 0x100eb8968 */
    goto *(v8_8968);  /* unresolved indirect jump */  /* 0x100eb8970 */
    *(uint64_t *)(frame + 0x76c) = (a4 == 0x0 ? 1 : 0);  /* 0x100eb897c */
    *(uint64_t *)(frame + 0x40) = a0;  /* 0x100eb8988 */
    if ((a4 == 0x0 ) goto L_100eb8a24;  /* 0x100eb8990 */
    goto L_100eb8994;  /* 0x100eb8990 */
    /* 0x100eb89e4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x72c) = ((0xeac9a4f7 & ~ (0x87400203 | ~ (0x9f4022eb | ~ 0x87d59203)) * 0xf9187e77 >> 0x3d) > 0x7d7a46a6 ? 1 : 0);  /* 0x100eb8a08 */
    uint64_t v8_8a18 = dispatch_table_101e230e8[((0xeac9a4f7 & ~ (0x87400203 | ~ (0x9f4022eb | ~ 0x87d59203)) * 0xf9187e77 >> 0x3d) > 0x7d7a46a6 ? 1 : 0)];  /* 0x100eb8a18 */
    goto *(v8_8a18);  /* unresolved indirect jump */  /* 0x100eb8a20 */
    *(uint64_t *)(frame + 0x75c) = 0x0;  /* 0x100eb8a80 */
    goto L_100eba250;  /* dispatch[0] */  /* 0x100eb8a90 */
    uint64_t t_8ac0 = sub_1013e63c0((dispatch_table_101e230b8[0x0] - 0x8cff51e98ca4dcad) + (a0 + 0x8cff51e98ca4dcad), (frame + 0x0) - 0x10, 0x8, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb8ac0 */
    *(uint64_t *)(frame + 0x51c) = t_8ac0;  /* 0x100eb8acc */
    goto *(dispatch_101e232c8[t_8ac0]);  /* table 101e232c8, 64 entries; first: 0x100eba070, 0x100eb8ae0, 0x100eba0f0, 0x100eba0f0, 0x100eb9b04, 0x100eba0f0 ... */  /* 0x100eb8adc */
    /* 0x100eb8afc: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x4dc) = 0x0;  /* 0x100eb8b4c */
    goto L_100eb8b78;  /* dispatch[0] */  /* 0x100eb8b74 */
L_100eb8b78:;
    *(uint64_t *)(frame + 0x4cc) = 0x0;  /* 0x100eb8be8 */
    goto L_100eb8bfc;  /* dispatch[0] */  /* 0x100eb8bf8 */
    *(uint64_t *)(frame + 0x4bc) = (a4 == 0x3 ? 1 : 0);  /* 0x100eb8c08 */
    if ((a4 == 0x3 ) goto L_100eb91ac;  /* 0x100eb8c28 */
    goto L_100eb8c2c;  /* 0x100eb8c28 */
    *(uint64_t *)(frame + 0x47c) = 0x1;  /* 0x100eb8c64 */
    goto L_100eb8c80;  /* dispatch[1] */  /* 0x100eb8c7c */
    *(uint64_t *)(frame + 0x46c) = ((0x63fdf9da & ~ 0x23b5c8da) | ~ 0xf0bbc73b == 0xb096d703 ? 1 : 0);  /* 0x100eb8cb8 */
    if (((0x63fdf9da & ~ 0x23b5c8da) | ~ 0xf0bbc73b == 0xb096d703 ) goto L_100eb8ccc;  /* 0x100eb8cc8 */
    goto L_100eb8d18;  /* 0x100eb8cc8 */
    *(uint64_t *)(frame + 0x46c) = ((0x63fdf9da & ~ 0x23b5c8da) | ~ 0xf0bbc73b == 0xb096d703 ? 1 : 0);  /* 0x100eb8d04 */
    if (((0x63fdf9da & ~ 0x23b5c8da) | ~ 0xf0bbc73b == 0xb096d703 ) goto L_100eb8ccc;  /* 0x100eb8d14 */
    goto L_100eb8d18;  /* 0x100eb8d14 */
    *(uint64_t *)(frame + 0x45c) = ((a1 ^ 0xfffffffffffffffe) & a1 == 0x0 ? 1 : 0);  /* 0x100eb8d20 */
    if (((a1 ^ 0xfffffffffffffffe) & a1 == 0x0 ) goto L_100eb97cc;  /* 0x100eb8d30 */
    goto L_100eb8d34;  /* 0x100eb8d30 */
    *(uint64_t *)(frame + 0x41c) = 0x0;  /* 0x100eb8d84 */
    goto L_100eb8db0;  /* dispatch[0] */  /* 0x100eb8dac */
    uint64_t v11_8ddc = (0x83baff03 & ~ 0x147d45c10) | (0x147d45c10 & ~ 0x83baff03) & 0x85fc4fea & ~ 0x342d3df1 - (0x342d3df1 & ~ (0x83baff03 & ~ 0x147d45c10) | (0x147d45c10 & ~ 0x83baff03) & 0x85fc4fea);  /* 0x100eb8ddc */
    *(uint64_t *)(frame + 0x40c) = (v11_8ddc == 0x2f2f43b6 ? 1 : 0);  /* 0x100eb8df0 */
    if ((v11_8ddc == 0x2f2f43b6 ) goto L_100eb8e04;  /* 0x100eb8e00 */
    goto L_100eb8e58;  /* 0x100eb8e00 */
    uint64_t v11_8e30 = (0x83baff03 & ~ 0x147d45c10) | (0x147d45c10 & ~ 0x83baff03) & 0x85fc4fea & ~ 0x342d3df1 - (0x342d3df1 & ~ (0x83baff03 & ~ 0x147d45c10) | (0x147d45c10 & ~ 0x83baff03) & 0x85fc4fea);  /* 0x100eb8e30 */
    *(uint64_t *)(frame + 0x40c) = (v11_8e30 == 0x2f2f43b6 ? 1 : 0);  /* 0x100eb8e44 */
    if ((v11_8e30 == 0x2f2f43b6 ) goto L_100eb8e04;  /* 0x100eb8e54 */
    goto L_100eb8e58;  /* 0x100eb8e54 */
    *(uint64_t *)(frame + 0x3fc) = ((a1 & 0x3) == 0x1 ? 1 : 0);  /* 0x100eb8e60 */
    if (((a1 & 0x3) == 0x1 ) goto L_100eb9218;  /* 0x100eb8e70 */
    goto L_100eb8e74;  /* 0x100eb8e70 */
    /* 0x100eb8ea0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x35c) = ((0xb16674f1 & ~ 0xb16674f1) == 0x87fed23c ? 1 : 0);  /* 0x100eb8ecc */
    if (((0xb16674f1 & ~ 0xb16674f1) == 0x87fed23c ) goto L_100eb8eec;  /* 0x100eb8ee8 */
    goto L_100eb8eec;  /* 0x100eb8ee8 */
    /* 0x100eb8f08: umull x8, w8, w9 */
    /* 0x100eb8f24: umull x8, w8, w9 */
    uint64_t v9_8f38 = ((0x782c6690 / 0x996b4532) >> 0x3d & ~ 0x7cc7bc8c - (0x7cc7bc8c & ~ (0x782c6690 / 0x996b4532) >> 0x3d) >> 0x3f < 0x46d3743f ? 1 : 0);  /* 0x100eb8f38 */
    /* 0x100eb8f48: ccmp x8, x10, #0, ne */
    *(uint64_t *)(frame + 0x34c) = v9_8f38;  /* 0x100eb8f50 */
    goto *(dispatch_101e23498[v9_8f38]);  /* table 101e23498, 64 entries; first: 0x100eb8eec, 0x100eb8f64, 0x100eb9234, 0x100eb8f78, 0x100eb9b2c, 0x100eb9c0c ... */  /* 0x100eb8f60 */
    *(uint64_t *)(frame + 0x33c) = (a1 != 0x3000 ? 1 : 0);  /* 0x100eb8f64 */
    if ((a1 != 0x3000 ) goto L_100eb8f78;  /* 0x100eb8f74 */
    goto L_100eb9234;  /* 0x100eb8f74 */
    uint64_t v8_8fc4 = (0xa6fda3bc & ~ 0x7c441729) << 0x1 - 0xdab9b495 + 0xd85c0fb3 + 0xc216c1ff - (0xc216c1ff & (0xa6fda3bc & ~ 0x7c441729) << 0x1 - 0xdab9b495 + 0xd85c0fb3);  /* 0x100eb8fc4 */
    *(uint64_t *)(frame + 0x31c) = (v8_8fc4 == 0x6d968c36 ? 1 : 0);  /* 0x100eb8fd8 */
    if ((v8_8fc4 == 0x6d968c36 ) goto L_100eb8ff0;  /* 0x100eb8fec */
    goto L_100eb9008;  /* 0x100eb8fec */
    uint64_t t_8ffc = sub_100eb1ed4(0xa7f291bf, a1 & 0xc0170ee4, 0x8, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb8ffc */
    uint64_t t_907c = sub_100eb1ed4(0xa7f291bf, (a1 & 0xc0170ee4) | ~ (a1 | ~ 0xc0170ee4), 0x8, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb907c */
    *(uint64_t *)(frame + 0x30c) = ((a2 & ~ 0x4c20) | (0x4c20 & ~ a2) ^ (a2 & ~ a4) | (a4 & ~ a2) | ~ (0x4c20 | ~ a4) ^ 0x82f16da9 > 0x8262830 ? 1 : 0);  /* 0x100eb9088 */
    uint64_t v8_9090 = dispatch_table_101e234d8[((a2 & ~ 0x4c20) | (0x4c20 & ~ a2) ^ (a2 & ~ a4) | (a4 & ~ a2) | ~ (0x4c20 | ~ a4) ^ 0x82f16da9 > 0x8262830 ? 1 : 0)];  /* 0x100eb9090 */
    goto *(v8_9090);  /* unresolved indirect jump */  /* 0x100eb9098 */
    *(uint64_t *)(frame + 0x2fc) = (t_907c == 0x0 ? 1 : 0);  /* 0x100eb90a4 */
    if ((t_907c == 0x0 ) goto L_100eb925c;  /* 0x100eb90b4 */
    goto L_100eb90b8;  /* 0x100eb90b4 */
    uint64_t v9_90f8 = (0x683ce52f & ~ 0xacab2a67) - (0xacab2a67 & ~ 0x683ce52f) | 0x9b65db20 | ~ 0x793c8485 * (0x683ce52f & ~ 0xacab2a67) - (0xacab2a67 & ~ 0x683ce52f) | 0x9b65db20 & ~ 0x793c8485;  /* 0x100eb90f8 */
    uint64_t v8_9104 = (0x683ce52f & ~ 0xacab2a67) - (0xacab2a67 & ~ 0x683ce52f) | 0x9b65db20 | 0x793c8485 madd (0x683ce52f & ~ 0xacab2a67) - (0xacab2a67 & ~ 0x683ce52f) | 0x9b65db20 & 0x793c8485;  /* 0x100eb9104 */
    *(uint64_t *)(frame + 0x2bc) = ((v8_9104 * 0x6faaa0f6) < 0x8aa47eae ? 1 : 0);  /* 0x100eb9124 */
    if (((v8_9104 * 0x6faaa0f6) < 0x8aa47eae ) goto L_100eb91a4;  /* 0x100eb9138 */
    goto L_100eb9140;  /* 0x100eb9138 */
    goto L_100eb8b78;  /* 0x100eb913c */
L_100eb9140:;
    *(uint64_t *)((frame + 0x0) - 0x10) = 0;  /* 0x100eb9150 */
    *(uint64_t *)(frame + 0x2ac) = 0;  /* 0x100eb9154 */
    goto *(0x800823ef00eb9168);  /* unresolved indirect jump */  /* 0x100eb9164 */
    uint64_t v8_9178 = (0x683ce52f & ~ 0xacab2a67) - (0xacab2a67 & ~ 0x683ce52f) | 0x9b65db20 & 0x793c8485 | ~ (*(uint64_t *)(frame + 0x38)) >> (*(uint64_t *)((a4 + 0x1) madd 0x38 + 0x10));  /* 0x100eb9178 */
    *(uint64_t *)(frame + 0x29c) = ((v8_9178 << 0x3) < t_907c ? 1 : 0);  /* 0x100eb918c */
    if (((v8_9178 << 0x3) < t_907c ) goto L_100eb8a94;  /* 0x100eb91a0 */
    goto L_100eba070;  /* 0x100eb91a0 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0;  /* 0x100eb91a4 */
    goto L_100eb9140;  /* 0x100eb91a8 */
L_100eb91ac:;
    *(uint64_t *)(frame + 0x4ac) = 0x1;  /* 0x100eb9204 */
    goto L_100eb9d4c;  /* dispatch[1] */  /* 0x100eb9214 */
    *(uint64_t *)(frame + 0x3ec) = ((a4 + 0x1) == 0x0 ? 1 : 0);  /* 0x100eb9220 */
    if (((a4 + 0x1) == 0x0 ) goto L_100eb94a0;  /* 0x100eb9230 */
    goto L_100eb9360;  /* 0x100eb9230 */
    *(uint64_t *)(frame + 0x32c) = (a4 == 0x0 ? 1 : 0);  /* 0x100eb9244 */
    if ((a4 == 0x0 ) goto L_100eb9c0c;  /* 0x100eb9258 */
    goto L_100eb9b2c;  /* 0x100eb9258 */
    uint64_t v11_92c8 = ((0xdff4ffed & ~ 0x4bd0efac) ^ 0xa4284ac4 + (0xdff4ffed & ~ 0x4bd0efac) & 0xa4284ac4 + 0x2790b993 ^ 0xb747f08d < 0xd5eadbd2 ? 1 : 0);  /* 0x100eb92c8 */
    *(uint64_t *)(frame + 0x2ec) = v11_92c8;  /* 0x100eb92cc */
    uint64_t v15_9310 = (0x12408050 | (0x525a8753 & ~ 0x16e1d0dc)) & ~ 0xce704547 - (0x12408050 | (0x525a8753 & ~ 0x16e1d0dc)) & 0xce704547 madd 0x7be658fd;  /* 0x100eb9310 */
    *(uint64_t *)(frame + 0x2dc) = ((v15_9310 - 0xd3f279a5) - 0x786bc839 == 0x6a189813 ? 1 : 0);  /* 0x100eb9324 */
    if (((v15_9310 - 0xd3f279a5) - 0x786bc839 == 0x6a189813 ) goto L_100eb92e8;  /* 0x100eb9334 */
    goto L_100eb9338;  /* 0x100eb9334 */
    *(uint64_t *)(frame + 0x2cc) = (a4 == 0x0 ? 1 : 0);  /* 0x100eb9348 */
    if ((a4 == 0x0 ) goto L_100eb9c0c;  /* 0x100eb935c */
    goto L_100eb9b2c;  /* 0x100eb935c */
    *(uint64_t *)(frame + 0x3dc) = ((0x4180b2e4 / 0x402c745d) ^ 0xf39679a1 + 0x675bec56 > 0x51b1d6d5 ? 1 : 0);  /* 0x100eb93ac */
    if (((0x4180b2e4 / 0x402c745d) ^ 0xf39679a1 + 0x675bec56 > 0x51b1d6d5 ) goto L_100eb93c4;  /* 0x100eb93c0 */
    goto L_100eb93c4;  /* 0x100eb93c0 */
    /* 0x100eb93ec: umull x10, w10, w11 */
    uint64_t v10_9404 = (0x6eefff33 & ~ 0x4d370cc5 - 0x6eefff33 + 0x23d8f3f6) >> 0x3e | ~ 0x5aa267ca & 0x30239caa | ~ (0x6eefff33 & ~ 0x4d370cc5 - 0x6eefff33 + 0x23d8f3f6) >> 0x3e | ~ 0x5aa267ca | 0x30239caa;  /* 0x100eb9404 */
    *(uint64_t *)(frame + 0x3cc) = (v10_9404 < 0x91d15763 ? 1 : 0);  /* 0x100eb9424 */
    if ((v10_9404 < 0x91d15763 ) goto L_100eb9438;  /* 0x100eb9434 */
    goto L_100eb93c4;  /* 0x100eb9434 */
    *(uint64_t *)(frame + 0x3bc) = ((a1 + (0xc0170ee4 | ~ a1)) + 0x1 | ~ 0xc0170ee4 & ~ (a1 + (0xc0170ee4 | ~ a1)) + 0x1 & 0xc0170ee4 == 0x0 ? 1 : 0);  /* 0x100eb9460 */
    uint64_t v8_9468 = dispatch_table_101e23428[((a1 + (0xc0170ee4 | ~ a1)) + 0x1 | ~ 0xc0170ee4 & ~ (a1 + (0xc0170ee4 | ~ a1)) + 0x1 & 0xc0170ee4 == 0x0 ? 1 : 0)];  /* 0x100eb9468 */
    goto *(v8_9468);  /* unresolved indirect jump */  /* 0x100eb9470 */
    /* 0x100eb9484: ccmp x8, x9, #0, ne */
    *(uint64_t *)(frame + 0x3ac) = (a1 != 0x3000 ? 1 : 0);  /* 0x100eb948c */
    if ((a1 != 0x3000 ) goto L_100eb94c8;  /* 0x100eb949c */
    goto L_100eb94a0;  /* 0x100eb949c */
    *(uint64_t *)(frame + 0x39c) = (a4 == 0x0 ? 1 : 0);  /* 0x100eb94b0 */
    if ((a4 == 0x0 ) goto L_100eb9c0c;  /* 0x100eb94c4 */
    goto L_100eb9b2c;  /* 0x100eb94c4 */
    *(uint64_t *)(frame + 0x38c) = ((0x39631e5f & ~ 0x1aa9aa20d) | 0x8298a000 == 0xe20043a0 ? 1 : 0);  /* 0x100eb9528 */
    if (((0x39631e5f & ~ 0x1aa9aa20d) | 0x8298a000 == 0xe20043a0 ) goto L_100eb9548;  /* 0x100eb9544 */
    goto L_100eb958c;  /* 0x100eb9544 */
    /* 0x100eb954c: eon x9, x22, x28 */
    uint64_t v9_9574 = (0xc0170ee4 | ~ (frame + 0x0) - 0x10) & ~ (0xc0170ee4 & (frame + 0x0) - 0x10) & ~ (0xc0170ee4 | ~ 0xc0170ee4) & ~ 0x101e23458 | ~ a1;  /* 0x100eb9574 */
    uint64_t v8_9578 = (0xc0170ee4 | ~ 0xc0170ee4) & ~ 0x101e23458 | ~ a1 + (0xc0170ee4 | ~ (frame + 0x0) - 0x10) & ~ (0xc0170ee4 & (frame + 0x0) - 0x10);  /* 0x100eb9578 */
    uint64_t t_9588 = sub_100eb1ed4(a0, v8_9578 - v9_9574, 0x1, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb9588 */
    /* 0x100eb95d8: umull x8, w8, w9 */
    uint64_t v10_9618 = (0xffffffffffffffff | ~ 0xc0170ee4 + 0xc0170ee4) + 0x1 & a1 & ~ (0xc0170ee4 | (frame + 0x0) - 0x10) & ~ (0xc0170ee4 ^ (frame + 0x0) - 0x10);  /* 0x100eb9618 */
    uint64_t v8_961c = (0xffffffffffffffff | ~ 0xc0170ee4 + 0xc0170ee4) + 0x1 & a1 ^ (0xc0170ee4 | (frame + 0x0) - 0x10) & ~ (0xc0170ee4 ^ (frame + 0x0) - 0x10);  /* 0x100eb961c */
    uint64_t t_9634 = sub_100eb1ed4(a0, (0xffffffffffffffff | ~ 0xc0170ee4 + 0xc0170ee4) + 0x1 & a1 + v8_961c - v10_9618, 0x1, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb9634 */
    *(uint64_t *)(frame + 0x37c) = ((0x58118194 | (0xfc13d1be & ~ 0x5911a5d5)) + 0x70205ccc & 0xe8188526 >> 0x3e < 0xc80ab97b ? 1 : 0);  /* 0x100eb9644 */
    uint64_t v9_964c = dispatch_table_101e23468[((0x58118194 | (0xfc13d1be & ~ 0x5911a5d5)) + 0x70205ccc & 0xe8188526 >> 0x3e < 0xc80ab97b ? 1 : 0)];  /* 0x100eb964c */
    goto *(v9_964c);  /* unresolved indirect jump */  /* 0x100eb9654 */
    *(uint64_t *)(frame + 0x36c) = (a4 == 0x0 ? 1 : 0) csinc 0;  /* 0x100eb9658 */
    goto *(dispatch_101e23478[(a4 == 0x0 ? 1 : 0) csinc 0]);  /* table 101e23478, 64 entries; first: 0x100eb9b2c, 0x100eb9c0c, 0x100eb8eec, 0x100eb8eec, 0x100eb8eec, 0x100eb8f64 ... */  /* 0x100eb966c */
    *(uint64_t *)(frame + 0x55c) = ((0xffffffffffffffff | ~ 0xc0170ee4 + 0xc0170ee4) + 0x1 & a1 + v8_961c - v10_9618 > 0x3 ? 1 : 0);  /* 0x100eb9678 */
    uint64_t v9_9680 = dispatch_table_101e23288[((0xffffffffffffffff | ~ 0xc0170ee4 + 0xc0170ee4) + 0x1 & a1 + v8_961c - v10_9618 > 0x3 ? 1 : 0)];  /* 0x100eb9680 */
    goto *(v9_9680);  /* unresolved indirect jump */  /* 0x100eb9688 */
    *(uint64_t *)(frame + 0x54c) = ((0xb0f1e5613de2fb7c | ~ 0xfe416a66) + 0x60e772b3 - 0xe5c9e07a - 0x60e772b3 & 0x222c8c44 == 0xe9f1a9f9 ? 1 : 0);  /* 0x100eb96f8 */
    uint64_t v8_9700 = dispatch_table_101e23298[((0xb0f1e5613de2fb7c | ~ 0xfe416a66) + 0x60e772b3 - 0xe5c9e07a - 0x60e772b3 & 0x222c8c44 == 0xe9f1a9f9 ? 1 : 0)];  /* 0x100eb9700 */
    goto *(v8_9700);  /* unresolved indirect jump */  /* 0x100eb9708 */
    *(uint64_t *)(frame + 0x22c) = 0x0;  /* 0x100eb9730 */
    *(uint64_t *)(frame + 0x21c) = 0x1;  /* 0x100eb9778 */
    goto L_100eb978c;  /* dispatch[1] */  /* 0x100eb9788 */
    *(uint64_t *)(frame + 0x20c) = (a4 == 0x0 ? 1 : 0);  /* 0x100eb9798 */
    if ((a4 == 0x0 ) goto L_100eba180;  /* 0x100eb97ac */
    goto L_100eba010;  /* 0x100eb97ac */
    *(uint64_t *)(frame + 0x48c) = 0x0;  /* 0x100eb97b8 */
    goto L_100eb97cc;  /* dispatch[0] */  /* 0x100eb97c8 */
    *(uint64_t *)(frame + 0x44c) = ((0xa61ee0c6 | ~ (0xe8df614 | ~ 0xaeeb117c) & (0xaeeb117c | ~ 0xe8df614)) + 0xd089fdb4 > 0xee32d71f ? 1 : 0);  /* 0x100eb9824 */
    *(uint64_t *)(frame + 0x43c) = ((0xcb6df7ad | ~ (0xf76bb887 & ~ 0xa6cf7be4)) + 0x2cbe30c9 > 0x46aaa6ef ? 1 : 0);  /* 0x100eb986c */
    if (((0xcb6df7ad | ~ (0xf76bb887 & ~ 0xa6cf7be4)) + 0x2cbe30c9 > 0x46aaa6ef ) goto L_100eb9848;  /* 0x100eb987c */
    goto L_100eb9880;  /* 0x100eb987c */
    *(uint64_t *)(frame + 0x42c) = (a4 == 0x0 ? 1 : 0);  /* 0x100eb9890 */
    if ((a4 == 0x0 ) goto L_100eb9c0c;  /* 0x100eb98a4 */
    goto L_100eb9b2c;  /* 0x100eb98a4 */
    /* 0x100eb9914: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x6fc) = 0x1;  /* 0x100eb992c */
    goto L_100eb9948;  /* dispatch[1] */  /* 0x100eb993c */
    *(uint64_t *)(a4) = 0x2;  /* 0x100eb9944 */
    /* 0x100eb9970: umull x10, w10, w11 */
    *(uint64_t *)(a4) = 0x2;  /* 0x100eb99b4 */
    *(uint64_t *)(frame + 0x6ec) = 0x1;  /* 0x100eb99b8 */
    goto L_100eba180;  /* dispatch[1] */  /* 0x100eb99c8 */
    *(uint64_t *)(frame + 0x66c) = 0x43b814f2;  /* 0x100eb99cc */
    goto *(dispatch_101e23198[0x43b814f2]);  /* table 101e23198, 64 entries; first: 0x100eba3dc, 0x100eb99e0, 0x100eb9f80, 0x100eb9f80, 0x100eb9f80, 0x100eb9a7c ... */  /* 0x100eb99dc */
    uint64_t v9_9a34 = (0x8094e0ef | (0x8b94e0ef & ~ 0xa2b9a282)) ^ (0x2ec0a3 | (0xc2ec0a3 & ~ 0xa2b9a282)) | ~ (0x8b94e0ef | ~ 0xc2ec0a3) | 0x6a6e4fff;  /* 0x100eb9a34 */
    *(uint64_t *)(frame + 0x5fc) = ((v9_9a34 | 0x9252570) madd (v9_9a34 & 0x9252570) < 0x82537d48 ? 1 : 0);  /* 0x100eb9a68 */
    if (((v9_9a34 | 0x9252570) madd (v9_9a34 & 0x9252570) < 0x82537d48 ) goto L_100eba4cc;  /* 0x100eb9a78 */
    goto L_100eba4cc;  /* 0x100eb9a78 */
    *(uint64_t *)(frame + 0x63c) = 0x0;  /* 0x100eb9a84 */
    goto L_100eb9a98;  /* dispatch[0] */  /* 0x100eb9a94 */
    *(uint64_t *)(frame + 0x62c) = 0x1;  /* 0x100eb9af0 */
    goto L_100eba5d4;  /* dispatch[1] */  /* 0x100eb9b00 */
    *(uint64_t *)(frame + 0x4ec) = (a4 == 0x0 ? 1 : 0);  /* 0x100eb9b14 */
    if ((a4 == 0x0 ) goto L_100eb9c0c;  /* 0x100eb9b28 */
    goto L_100eb9b2c;  /* 0x100eb9b28 */
    *(uint64_t *)(frame + 0x28c) = 0x0;  /* 0x100eb9b8c */
    goto L_100eb9ba4;  /* dispatch[0] */  /* 0x100eb9b9c */
    *(uint64_t *)(a4) = 0x4;  /* 0x100eb9ba0 */
    /* 0x100eb9bd0: umull x10, w10, w11 */
    *(uint64_t *)(a4) = 0x4;  /* 0x100eb9bf4 */
    *(uint64_t *)(frame + 0x27c) = ((0x5c5236e4 & ~ 0xaa50e953) - (0xaa50e953 & ~ 0x5c5236e4) | 0xfdbd8c8b >> 0x3e + 0xe76d9c89 > 0xda020353 ? 1 : 0);  /* 0x100eb9bf8 */
    uint64_t v10_9c00 = dispatch_table_101e23568[((0x5c5236e4 & ~ 0xaa50e953) - (0xaa50e953 & ~ 0x5c5236e4) | 0xfdbd8c8b >> 0x3e + 0xe76d9c89 > 0xda020353 ? 1 : 0)];  /* 0x100eb9c00 */
    goto *(v10_9c00);  /* unresolved indirect jump */  /* 0x100eb9c08 */
    /* 0x100eb9c50: umull x11, w10, w11 */
    /* 0x100eb9c68: bfxil w11, w10, #0x1e, #2 */
    *(uint64_t *)(frame + 0x25c) = 0x0;  /* 0x100eb9c7c */
    uint64_t v14_9cc4 = (0x73fbbb7e & ~ 0x32e9937e) | 0xb1376aa4 & ~ (0x73fbbb7e & ~ 0x32e9937e) ^ 0xb1376aa4 | 0x3cbd9181 & ~ 0x9cad9468 | ~ (0x73fbbb7e & ~ 0x32e9937e) | 0xb1376aa4 & ~ (0x73fbbb7e & ~ 0x32e9937e) ^ 0xb1376aa4 | 0x3cbd9181 | ~ 0x9cad9468;  /* 0x100eb9cc4 */
    *(uint64_t *)(frame + 0x24c) = (v14_9cc4 < 0x8c470caa ? 1 : 0);  /* 0x100eb9cd0 */
    if ((v14_9cc4 < 0x8c470caa ) goto L_100eb9c98;  /* 0x100eb9ce0 */
    goto L_100eba180;  /* 0x100eb9ce0 */
    *(uint64_t *)(frame + 0x68c) = ((0x7bcd821 | ~ 0xe9eea475 + 0x1b6df12a2) & 0x7f4f29d < 0xda804a7b ? 1 : 0);  /* 0x100eb9d38 */
    if (((0x7bcd821 | ~ 0xe9eea475 + 0x1b6df12a2) & 0x7f4f29d < 0xda804a7b ) goto L_100eba2b8;  /* 0x100eb9d48 */
    goto L_100eba2b8;  /* 0x100eb9d48 */
    /* 0x100eb9d68: umull x12, w11, w12 */
    uint64_t v11_9d84 = (dispatch_table_101e23178[((0x7bcd821 | ~ 0xe9eea475 + 0x1b6df12a2) & 0x7f4f29d < 0xda804a7b ? 1 : 0)] + 0x10b12e180) - (dispatch_table_101e23178[((0x7bcd821 | ~ 0xe9eea475 + 0x1b6df12a2) & 0x7f4f29d < 0xda804a7b ? 1 : 0)]) & 0x10b12e180;  /* 0x100eb9d84 */
    *(uint64_t *)(frame + 0x49c) = (v11_9d84 < 0xc0de1623 ? 1 : 0);  /* 0x100eb9d98 */
    if ((v11_9d84 < 0xc0de1623 ) goto L_100eb97b0;  /* 0x100eb9da8 */
    goto L_100eb9d4c;  /* 0x100eb9da8 */
    *(uint64_t *)(frame + 0x70c) = 0x0;  /* 0x100eb9db0 */
    goto L_100eb98a8;  /* dispatch[0] */  /* 0x100eb9dc8 */
    *(uint64_t *)(frame + 0x5dc) = dispatch_table_101e23178[((0x7bcd821 | ~ 0xe9eea475 + 0x1b6df12a2) & 0x7f4f29d < 0xda804a7b ? 1 : 0)];  /* 0x100eb9dcc */
    uint64_t v8_9dd4 = dispatch_table_101e23228[dispatch_table_101e23178[((0x7bcd821 | ~ 0xe9eea475 + 0x1b6df12a2) & 0x7f4f29d < 0xda804a7b ? 1 : 0)]];  /* 0x100eb9dd4 */
    goto *(v8_9dd4);  /* unresolved indirect jump */  /* 0x100eb9ddc */
    goto L_100eb9ea0;  /* 0x100eb9de4 */
L_100eb9de8:;
    *(uint64_t *)(a4) = 0;  /* 0x100eb9de8 */
    uint64_t t_9df0 = sub_100e758dc(a1 + 0x10, (0xffffffffffffffff | ~ 0xc0170ee4 + 0xc0170ee4) + 0x1 & a1 + v8_961c - v10_9618, 0x1, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb9df0 */
    uint64_t v9_9e3c = (0x33e76d32 & ~ 0x51feb389) | ~ (0x33e76d32 | ~ 0x51feb389) + 0xc0170ee4 - 0xbf41f8a2 - 0xc0170ee4 | ~ 0xccfd9985 & ~ 0x6;  /* 0x100eb9e3c */
    uint64_t v9_9e48 = (0x33e76d32 & ~ 0x51feb389) | ~ (0x33e76d32 | ~ 0x51feb389) + 0xc0170ee4 - 0xbf41f8a2 - 0xc0170ee4 | ~ 0xccfd9985 & 0x6 | v9_9e3c;  /* 0x100eb9e48 */
    uint64_t v8_9e54 = (0x33e76d32 & ~ 0x51feb389) | ~ (0x33e76d32 | ~ 0x51feb389) + 0xc0170ee4 - 0xbf41f8a2 - 0xc0170ee4 | ~ 0xccfd9985 | ~ 0x32e9937e;  /* 0x100eb9e54 */
    *(uint64_t *)(a4) = 0;  /* 0x100eb9e6c */
    uint64_t t_9e78 = sub_100e758dc(a1 + 0x10, (0xffffffffffffffff | ~ 0xc0170ee4 + 0xc0170ee4) + 0x1 & a1 + v8_961c - v10_9618, 0x1, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb9e78 */
    *(uint64_t *)(frame + 0x71c) = ((v9_9e48 ^ (0x6 & ~ 0x32e9937e) | (0x32e9937e & ~ 0x6)) | ~ v8_9e54 < 0xf093407b ? 1 : 0);  /* 0x100eb9e7c */
    uint64_t v8_9e84 = *(uint64_t *)((*(uint64_t *)((0xffffffffffffffff | ~ 0xc0170ee4 + 0xc0170ee4) + 0x1 & a1 + v8_961c - v10_9618 + 0x650)) + ((v9_9e48 ^ (0x6 & ~ 0x32e9937e) | (0x32e9937e & ~ 0x6)) | ~ v8_9e54 < 0xf093407b ? 1 : 0));  /* 0x100eb9e84 */
    goto *(v8_9e84);  /* unresolved indirect jump */  /* 0x100eb9e8c */
    uint64_t t_9e9c = sub_100eb1ed4(0x32e9937e, (0xffffffffffffffff | ~ 0xc0170ee4 + 0xc0170ee4) + 0x1 & a1 + v8_961c - v10_9618, 0x8, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eb9e9c */
L_100eb9ea0:;
    /* 0x100eb9ec8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x57c) = 0x1;  /* 0x100eb9eec */
    uint64_t v8_9ef4 = *(uint64_t *)((*(uint64_t *)(((v9_9e48 ^ (0x6 & ~ 0x32e9937e) | (0x32e9937e & ~ 0x6)) | ~ v8_9e54 < 0xf093407b ? 1 : 0) + 0x4b0)) + 0x1);  /* 0x100eb9ef4 */
    goto *(v8_9ef4);  /* unresolved indirect jump */  /* 0x100eb9efc */
    *(uint64_t *)(frame + 0x56c) = 0x1;  /* 0x100eb9f0c */
    uint64_t v9_9f14 = *(uint64_t *)((*(uint64_t *)(((v9_9e48 ^ (0x6 & ~ 0x32e9937e) | (0x32e9937e & ~ 0x6)) | ~ v8_9e54 < 0xf093407b ? 1 : 0) + 0x4a0)) + 0x8);  /* 0x100eb9f14 */
    goto *(v9_9f14);  /* unresolved indirect jump */  /* 0x100eb9f1c */
    *(uint64_t *)(frame + 0x65c) = ((0x221d6d26 & ~ 0x9879161d) - (0x9879161d & ~ 0x221d6d26) | 0x7bbddfb7 + 0x75d234c8 > 0xa92c281d ? 1 : 0);  /* 0x100eb9f6c */
    uint64_t v9_9f74 = *(uint64_t *)((*(uint64_t *)(((v9_9e48 ^ (0x6 & ~ 0x32e9937e) | (0x32e9937e & ~ 0x6)) | ~ v8_9e54 < 0xf093407b ? 1 : 0) + 0x590)) + ((0x221d6d26 & ~ 0x9879161d) - (0x9879161d & ~ 0x221d6d26) | 0x7bbddfb7 + 0x75d234c8 > 0xa92c281d ? 1 : 0));  /* 0x100eb9f74 */
    goto *(v9_9f74);  /* unresolved indirect jump */  /* 0x100eb9f7c */
    *(uint64_t *)(frame + 0x64c) = 0x0;  /* 0x100eb9fd8 */
    uint64_t v9_9fe0 = *(uint64_t *)((*(uint64_t *)(((v9_9e48 ^ (0x6 & ~ 0x32e9937e) | (0x32e9937e & ~ 0x6)) | ~ v8_9e54 < 0xf093407b ? 1 : 0) + 0x580)) + 0x0);  /* 0x100eb9fe0 */
    goto *(v9_9fe0);  /* unresolved indirect jump */  /* 0x100eb9fe8 */
    *(uint64_t *)(frame + 0x5ac) = (a4 == 0x0 ? 1 : 0);  /* 0x100eb9ff8 */
    uint64_t v9_a000 = *(uint64_t *)((*(uint64_t *)(((v9_9e48 ^ (0x6 & ~ 0x32e9937e) | (0x32e9937e & ~ 0x6)) | ~ v8_9e54 < 0xf093407b ? 1 : 0) + 0x4e0)) + (a4 == 0x0 ? 1 : 0));  /* 0x100eba000 */
    goto *(v9_a000);  /* unresolved indirect jump */  /* 0x100eba00c */
    *(uint64_t *)(a4) = 0x3;  /* 0x100eba014 */
    goto L_100eba180;  /* 0x100eba018 */
L_100eba01c:;
    *(uint64_t *)(frame + 0x60c) = v9_a000;  /* 0x100eba01c */
    uint64_t v8_a024 = *(uint64_t *)((*(uint64_t *)(((v9_9e48 ^ (0x6 & ~ 0x32e9937e) | (0x32e9937e & ~ 0x6)) | ~ v8_9e54 < 0xf093407b ? 1 : 0) + 0x540)) + v9_a000);  /* 0x100eba024 */
    goto *(v8_a024);  /* unresolved indirect jump */  /* 0x100eba02c */
    *(uint64_t *)(frame + 0x52c) = ((v8_a024 & (a1 + 0x10)) >> v9_a000 << 0x3 < 0x0 ? 1 : 0);  /* 0x100eba054 */
    uint64_t v9_a064 = *(uint64_t *)((*(uint64_t *)(((v9_9e48 ^ (0x6 & ~ 0x32e9937e) | (0x32e9937e & ~ 0x6)) | ~ v8_9e54 < 0xf093407b ? 1 : 0) + 0x460)) + ((v8_a024 & (a1 + 0x10)) >> v9_a000 << 0x3 < 0x0 ? 1 : 0));  /* 0x100eba064 */
    goto *(v9_a064);  /* unresolved indirect jump */  /* 0x100eba06c */
    /* 0x100eba0a8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x50c) = ((0xceddc3b2 & ~ 0x0) | (0x0 & ~ 0xceddc3b2) > 0xe5301b84 ? 1 : 0);  /* 0x100eba0d4 */
    *(uint64_t *)(frame + 0x4fc) = ((0x4be34a1c16ffff7f & ~ 0x4be34a1c02fba77c) > 0xc2bca894 ? 1 : 0);  /* 0x100eba144 */
    uint64_t v14_a14c = *(uint64_t *)((*(uint64_t *)(((v9_9e48 ^ (0x6 & ~ 0x32e9937e) | (0x32e9937e & ~ 0x6)) | ~ v8_9e54 < 0xf093407b ? 1 : 0) + 0x430)) + ((0x4be34a1c16ffff7f & ~ 0x4be34a1c02fba77c) > 0xc2bca894 ? 1 : 0));  /* 0x100eba14c */
    goto *(v14_a14c);  /* unresolved indirect jump */  /* 0x100eba154 */
    *(uint64_t *)(frame + 0x73c) = 0x0;  /* 0x100eba164 */
    uint64_t v8_a16c = *(uint64_t *)((*(uint64_t *)(((v9_9e48 ^ (0x6 & ~ 0x32e9937e) | (0x32e9937e & ~ 0x6)) | ~ v8_9e54 < 0xf093407b ? 1 : 0) + 0x670)) + 0x0);  /* 0x100eba16c */
    goto *(v8_a16c);  /* unresolved indirect jump */  /* 0x100eba17c */
L_100eba180:;
    return 0x0;  /* 0x100eba19c */
    *(uint64_t *)(frame + 0x6cc) = ((0x9aeef0d31c35340 & ~ 0xf9b47f33) - (0xf9b47f33 & ~ 0x9aeef0d31c35340) + 0x8b88fd79 < 0x9c1c3cfa ? 1 : 0);  /* 0x100eba234 */
    uint64_t v11_a23c = *(uint64_t *)((*(uint64_t *)(((v9_9e48 ^ (0x6 & ~ 0x32e9937e) | (0x32e9937e & ~ 0x6)) | ~ v8_9e54 < 0xf093407b ? 1 : 0) + 0x600)) + ((0x9aeef0d31c35340 & ~ 0xf9b47f33) - (0xf9b47f33 & ~ 0x9aeef0d31c35340) + 0x8b88fd79 < 0x9c1c3cfa ? 1 : 0));  /* 0x100eba23c */
    goto *(v11_a23c);  /* unresolved indirect jump */  /* 0x100eba244 */
    uint64_t t_a24c = sub_100e758dc(a1 + 0x10, (0xffffffffffffffff | ~ 0xc0170ee4 + 0xc0170ee4) + 0x1 & a1 + v8_961c - v10_9618, 0x8, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eba24c */
    uint64_t t_a2a0 = sub_100e758dc(a1 + 0x10, (0xffffffffffffffff | ~ 0xc0170ee4 + 0xc0170ee4) + 0x1 & a1 + v8_961c - v10_9618, 0x8, *(uint64_t *)(a3 + 0xb50), a4, a5);  /* 0x100eba2a0 */
    *(uint64_t *)(frame + 0x74c) = ((0x14383993f & ~ 0x14383993d) * 0x17945eeb < 0x5182cc0c ? 1 : 0);  /* 0x100eba2a4 */
    uint64_t v9_a2ac = *(uint64_t *)((*(uint64_t *)(((v9_9e48 ^ (0x6 & ~ 0x32e9937e) | (0x32e9937e & ~ 0x6)) | ~ v8_9e54 < 0xf093407b ? 1 : 0) + 0x680)) + ((0x14383993f & ~ 0x14383993d) * 0x17945eeb < 0x5182cc0c ? 1 : 0));  /* 0x100eba2ac */
    goto *(v9_a2ac);  /* unresolved indirect jump */  /* 0x100eba2b4 */
    uint64_t v10_a2d8 = (0xd1d96d95 / 0x1226d015) | ~ (0x14383993f & ~ 0x14383993d) * 0x17945eeb * (0xd1d96d95 / 0x1226d015) & ~ (0x14383993f & ~ 0x14383993d) * 0x17945eeb;  /* 0x100eba2d8 */
    uint64_t v9_a2e4 = (0xd1d96d95 / 0x1226d015) | (0x14383993f & ~ 0x14383993d) * 0x17945eeb madd (0xd1d96d95 / 0x1226d015) & (0x14383993f & ~ 0x14383993d) * 0x17945eeb;  /* 0x100eba2e4 */
    /* 0x100eba31c: ccmp x11, x12, #4, ne */
    /* 0x100eba32c: ccmp x11, x9, #0, eq */
    /* 0x100eba334: ccmp x28, x9, #0, eq */
    *(uint64_t *)(frame + 0x67c) = ((v9_a2e4 + 0xf1a5b716) < 0x49e3b027 ? 1 : 0);  /* 0x100eba33c */
    uint64_t v10_a344 = *(uint64_t *)((*(uint64_t *)(((v9_9e48 ^ (0x6 & ~ 0x32e9937e) | (0x32e9937e & ~ 0x6)) | ~ v8_9e54 < 0xf093407b ? 1 : 0) + 0x5b0)) + ((v9_a2e4 + 0xf1a5b716) < 0x49e3b027 ? 1 : 0));  /* 0x100eba344 */
    goto *(v10_a344);  /* unresolved indirect jump */  /* 0x100eba34c */
    uint64_t v11_a370 = (v10_a344 - (0x4d58947d / 0x71bbecc5) ^ (0x14383993f & ~ 0x14383993d) * 0x17945eeb) + (0x4d58947d / 0x71bbecc5) & ~ (0x14383993f & ~ 0x14383993d) * 0x17945eeb;  /* 0x100eba370 */
    /* 0x100eba3ac: ccmp x11, #0, #4, eq */
    *(uint64_t *)(frame + 0x6bc) = ((v11_a370 & ~ ((*(uint64_t *)(a0 + 0x20)) > (-140737488355328) ? 1 : 0)) > 0xea7ea258 ? 1 : 0);  /* 0x100eba3b4 */
    uint64_t v12_a3bc = *(uint64_t *)((*(uint64_t *)(((v9_9e48 ^ (0x6 & ~ 0x32e9937e) | (0x32e9937e & ~ 0x6)) | ~ v8_9e54 < 0xf093407b ? 1 : 0) + 0x5f0)) + ((v11_a370 & ~ ((*(uint64_t *)(a0 + 0x20)) > (-140737488355328) ? 1 : 0)) > 0xea7ea258 ? 1 : 0));  /* 0x100eba3bc */
    goto *(v12_a3bc);  /* unresolved indirect jump */  /* 0x100eba3c4 */
    *(uint64_t *)(frame + 0x6ac) = ((*(uint64_t *)(a1)) & 0x7 | (t_a2a0 | 0x7) & (t_a2a0 ^ 0xfffffffffffffff8) != 0x0 ? 1 : 0);  /* 0x100eba3c8 */
    uint64_t v8_a3d0 = *(uint64_t *)((*(uint64_t *)(((v9_9e48 ^ (0x6 & ~ 0x32e9937e) | (0x32e9937e & ~ 0x6)) | ~ v8_9e54 < 0xf093407b ? 1 : 0) + 0x5e0)) + ((*(uint64_t *)(a1)) & 0x7 | (t_a2a0 | 0x7) & (t_a2a0 ^ 0xfffffffffffffff8) != 0x0 ? 1 : 0));  /* 0x100eba3d0 */
    goto *(v8_a3d0);  /* unresolved indirect jump */  /* 0x100eba3d8 */
    *(uint64_t *)(frame + 0x5cc) = 0x0;  /* 0x100eba434 */
    uint64_t v15_a488 = (0xfd0dd3e4 & ~ 0xd7b9ddf8) | (0xd7b9ddf8 & ~ 0xfd0dd3e4) ^ (0xfd0dd3e4 & ~ 0x1008b93f) | (0x1008b93f & ~ 0xfd0dd3e4) | ~ (0xd7b9ddf8 | ~ 0x1008b93f);  /* 0x100eba488 */
    *(uint64_t *)(frame + 0x5bc) = ((v15_a488 | 0x88655243) + 0x559a3ec < 0x63dffd3a ? 1 : 0);  /* 0x100eba49c */
    uint64_t v15_a4a4 = *(uint64_t *)((*(uint64_t *)(((v9_9e48 ^ (0x6 & ~ 0x32e9937e) | (0x32e9937e & ~ 0x6)) | ~ v8_9e54 < 0xf093407b ? 1 : 0) + 0x4f0)) + ((v15_a488 | 0x88655243) + 0x559a3ec < 0x63dffd3a ? 1 : 0));  /* 0x100eba4a4 */
    goto *(v15_a4a4);  /* unresolved indirect jump */  /* 0x100eba4ac */
    *(uint64_t *)(frame + 0x69c) = ((0xfd0dd3e4 & ~ 0x1008b93f) != 0x0 ? 1 : 0);  /* 0x100eba4b8 */
    uint64_t v8_a4c0 = *(uint64_t *)((*(uint64_t *)(((v9_9e48 ^ (0x6 & ~ 0x32e9937e) | (0x32e9937e & ~ 0x6)) | ~ v8_9e54 < 0xf093407b ? 1 : 0) + 0x5d0)) + ((0xfd0dd3e4 & ~ 0x1008b93f) != 0x0 ? 1 : 0));  /* 0x100eba4c0 */
    goto *(v8_a4c0);  /* unresolved indirect jump */  /* 0x100eba4c8 */
    /* 0x100eba4fc: umull x10, w9, w10 */
    uint64_t v9_a514 = (v8_a4c0 + (0x7e733177 | ~ 0x7d8dfd69 + 0x7d8dfd69) + 0x1 | 0xdc29fe14 - 0x0 + 0x0) - (v8_a4c0 & (0x7e733177 | ~ 0x7d8dfd69 + 0x7d8dfd69) + 0x1 | 0xdc29fe14 - 0x0 + 0x0);  /* 0x100eba514 */
    /* 0x100eba530: ccmp x11, x28, #0, ls */
    *(uint64_t *)(frame + 0x5ec) = (v9_a514 < 0x1d540780 ? 1 : 0);  /* 0x100eba538 */
    uint64_t v10_a540 = *(uint64_t *)((*(uint64_t *)(((v9_9e48 ^ (0x6 & ~ 0x32e9937e) | (0x32e9937e & ~ 0x6)) | ~ v8_9e54 < 0xf093407b ? 1 : 0) + 0x520)) + (v9_a514 < 0x1d540780 ? 1 : 0));  /* 0x100eba540 */
    goto *(v10_a540);  /* unresolved indirect jump */  /* 0x100eba548 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0;  /* 0x100eba54c */
    /* 0x100eba5b4: umaddl x9, w23, w8, x22 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0;  /* 0x100eba5bc */
    *(uint64_t *)(frame + 0x53c) = 0x0;  /* 0x100eba5c0 */
    uint64_t v10_a5c8 = *(uint64_t *)((*(uint64_t *)(((v9_9e48 ^ (0x6 & ~ 0x32e9937e) | (0x32e9937e & ~ 0x6)) | ~ v8_9e54 < 0xf093407b ? 1 : 0) + 0x470)) + 0x0);  /* 0x100eba5c8 */
    goto *(v10_a5c8);  /* unresolved indirect jump */  /* 0x100eba5d0 */
    /* 0x100eba628: ccmp x11, x28, #0, ls */
    *(uint64_t *)(frame + 0x61c) = ((0xe1942048cdda4bf1 | ~ 0x38) > 0xe7a25fb ? 1 : 0);  /* 0x100eba630 */
    uint64_t v10_a638 = *(uint64_t *)((*(uint64_t *)(((v9_9e48 ^ (0x6 & ~ 0x32e9937e) | (0x32e9937e & ~ 0x6)) | ~ v8_9e54 < 0xf093407b ? 1 : 0) + 0x550)) + ((0xe1942048cdda4bf1 | ~ 0x38) > 0xe7a25fb ? 1 : 0));  /* 0x100eba638 */
    goto *(v10_a638);  /* unresolved indirect jump */  /* 0x100eba640 */
}

// ---- 0x100eba644..0x100eba9d0 (227 insns) ----
uint64_t sub_100eba644(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_a760;
    uint64_t t_a7d0;
    uint64_t v10_a854;
    uint64_t v10_a8e4;
    uint64_t v11_a984;
    uint64_t v12_a950;
L_100eba644:;
    *(uint64_t *)(frame + 0x88) = 0x101e235c8;  /* 0x100eba678 */
    *(uint64_t *)(frame + 0x84) = 0x1;  /* 0x100eba6d0 */
    *(uint64_t *)(frame + 0x78) = 0x101e235d8;  /* 0x100eba6d4 */
    *(uint64_t *)(frame + 0x68) = 0x101e235e8;  /* 0x100eba6e8 */
    *(uint64_t *)(frame + 0x58) = 0x101e235f8;  /* 0x100eba6ec */
    *(uint64_t *)(frame + 0x48) = 0x101e23608;  /* 0x100eba700 */
    *(uint64_t *)(frame + 0x38) = 0x101e06e80;  /* 0x100eba704 */
    *(uint64_t *)(frame + 0x34) = 0x1818;  /* 0x100eba70c */
    *(uint64_t *)(frame + 0x28) = 0x101e06e80;  /* 0x100eba720 */
    *(uint64_t *)(frame + 0x24) = 0x1813;  /* 0x100eba728 */
    *(uint64_t *)(frame + 0x18) = 0x101e06e80;  /* 0x100eba72c */
    *(uint64_t *)(frame + 0x14) = 0x1816;  /* 0x100eba734 */
    goto L_100eba764;  /* dispatch[1] */  /* 0x100eba73c */
    *(uint64_t *)(a2) = 0;  /* 0x100eba74c */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100eba750 */
    uint64_t t_a760 = sub_1013e63c0(a0, frame + 0x0, 0x8, a1, a4, a5);  /* 0x100eba760 */
    *(uint64_t *)(a2) = 0;  /* 0x100eba7b8 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100eba7bc */
    uint64_t t_a7d0 = sub_1013e63c0(a0, frame + 0x0, 0x8, a1, a4, a5);  /* 0x100eba7d0 */
    *(uint64_t *)(frame + 0x74) = ((0x3bd81c17 | ~ 0xfffffffff9fe9d6b + 0xfffffffff9fe9d6b) + 0x1 < 0x11d3c182 ? 1 : 0);  /* 0x100eba7d4 */
    if (((0x3bd81c17 | ~ 0xfffffffff9fe9d6b + 0xfffffffff9fe9d6b) + 0x1 < 0x11d3c182 ) goto L_100eba764;  /* 0x100eba7e4 */
    goto L_100eba7e8;  /* 0x100eba7e4 */
    *(uint64_t *)(frame + 0x64) = t_a7d0;  /* 0x100eba7f0 */
    goto *(dispatch_101e235e8[t_a7d0]);  /* table 101e235e8, 64 entries; first: 0x100eba9b4, 0x100eba804, 0x100eba8ec, 0x100eba89c, 0x100eba9b4, 0x100eba89c ... */  /* 0x100eba800 */
    uint64_t v10_a854 = (0x9d593e84 & ~ 0x375fbb29) | ~ 0xbf5fbfad + 0x7d90486a - (0x7d90486a & ~ (0x9d593e84 & ~ 0x375fbb29) | ~ 0xbf5fbfad) + 0x6f3bc5ec;  /* 0x100eba854 */
    *(uint64_t *)(frame + 0x54) = ((v10_a854 | 0x925b35b1) madd (v10_a854 & 0x925b35b1) < 0x6dd2ab79 ? 1 : 0);  /* 0x100eba888 */
    if (((v10_a854 | 0x925b35b1) madd (v10_a854 & 0x925b35b1) < 0x6dd2ab79 ) goto L_100eba89c;  /* 0x100eba898 */
    goto L_100eba8ec;  /* 0x100eba898 */
    uint64_t v10_a8e4 = ((a1 == (-140737488355328) ? 1 : 0) csinc 0 cinc ne + 0x1 | 0x0 != 0x1 ? 0 : a1) + 0 - (0 & ((a1 == (-140737488355328) ? 1 : 0) csinc 0 cinc ne + 0x1 | 0x0 != 0x1 ? 0 : a1));  /* 0x100eba8e4 */
    *(uint64_t *)(a2) = v10_a8e4;  /* 0x100eba8e8 */
    /* 0x100eba924: ccmp x20, x11, #4, ne */
    /* 0x100eba92c: ccmp x11, #0, #4, eq */
    uint64_t v12_a950 = (0x51221326 & ~ 0x4f75d8b2) | (0x4f75d8b2 & ~ 0x51221326) | ~ 0x9e8a50fa & ~ (0x51221326 & ~ 0x4f75d8b2) | (0x4f75d8b2 & ~ 0x51221326) & 0x9e8a50fa;  /* 0x100eba950 */
    /* 0x100eba960: umull x12, w12, w13 */
    uint64_t v11_a984 = ((a1 | 0xffffffbfffffffff) & (a1 ^ 0x4000000000) == (-549755813888) ? 0 : a1) & ~ 0 | ~ ((a1 | 0xffffffbfffffffff) & (a1 ^ 0x4000000000) == (-549755813888) ? 0 : a1) | 0;  /* 0x100eba984 */
    *(uint64_t *)(a2) = v11_a984;  /* 0x100eba98c */
    *(uint64_t *)(frame + 0x44) = ((v12_a950 >> 0x3d) > 0x7b3e8bad ? 1 : 0);  /* 0x100eba9a0 */
    if (((v12_a950 >> 0x3d) > 0x7b3e8bad ) goto L_100eba89c;  /* 0x100eba9b0 */
    goto L_100eba9b4;  /* 0x100eba9b0 */
    return (a1 == (-140737488355328) ? 1 : 0) csinc 0 & ~ (v11_a984 == a1 ? 1 : 0) ^ (a1 == (-140737488355328) ? 1 : 0) csinc 0;  /* 0x100eba9cc */
}

// ---- 0x100eba9d0..0x100ec0d98 (6386 insns) ----
uint64_t sub_100eba9d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1020];
    uint64_t t_260;
    uint64_t t_264;
    uint64_t t_7b4;
    uint64_t t_82c;
    uint64_t t_8ac;
    uint64_t t_a54;
    uint64_t t_aa4;
    uint64_t t_b24;
    uint64_t t_b7c;
    uint64_t t_bc8;
    uint64_t t_c18;
    uint64_t t_e25c;
    uint64_t t_f320;
    uint64_t t_f384;
    uint64_t t_fbbc;
    uint64_t t_fd60;
    uint64_t t_fdc8;
    uint64_t t_ff14;
    uint64_t t_ffe0;
    uint64_t v0_22c;
    uint64_t v0_4a4;
    uint64_t v0_4c4;
    uint64_t v10_120;
    uint64_t v10_188;
    uint64_t v10_4c;
    uint64_t v10_9f0;
    uint64_t v10_a18;
    uint64_t v10_ce8;
    uint64_t v10_d24;
    uint64_t v10_e128;
    uint64_t v10_e414;
    uint64_t v10_e704;
    uint64_t v10_e774;
    uint64_t v10_e77c;
    uint64_t v10_e868;
    uint64_t v10_e884;
    uint64_t v10_e8ac;
    uint64_t v10_e910;
    uint64_t v10_e958;
    uint64_t v10_ea40;
    uint64_t v10_ea90;
    uint64_t v10_ee9c;
    uint64_t v10_eec4;
    uint64_t v10_fe74;
    uint64_t v11_1d4;
    uint64_t v11_254;
    uint64_t v11_568;
    uint64_t v11_6d0;
    uint64_t v11_e078;
    uint64_t v11_e08c;
    uint64_t v11_edc0;
    uint64_t v12_968;
    uint64_t v12_99c;
    uint64_t v12_f654;
    uint64_t v13_96c;
    uint64_t v13_e85c;
    uint64_t v13_ec94;
    uint64_t v13_ece4;
    uint64_t v14_d88;
    uint64_t v14_e768;
    uint64_t v14_ecd8;
    uint64_t v14_ed24;
    uint64_t v14_ef9c;
    uint64_t v14_f1fc;
    uint64_t v14_fc58;
    uint64_t v14_fc80;
    uint64_t v15_544;
    uint64_t v15_c74;
    uint64_t v15_c8c;
    uint64_t v15_cb4;
    uint64_t v15_ee24;
    uint64_t v15_fc74;
    uint64_t v16_418;
    uint64_t v16_480;
    uint64_t v17_ebc4;
    uint64_t v17_ebd4;
    uint64_t v17_f8b4;
    uint64_t v17_f8f0;
    uint64_t v17_f9a8;
    uint64_t v17_fa80;
    uint64_t v25_aa0;
    uint64_t v2_f864;
    uint64_t v2_f8d8;
    uint64_t v2_fa28;
    uint64_t v2_fa74;
    uint64_t v8_738;
    uint64_t v8_788;
    uint64_t v8_798;
    uint64_t v8_7f4;
    uint64_t v8_804;
    uint64_t v8_880;
    uint64_t v8_8b8;
    uint64_t v8_a7c;
    uint64_t v8_ab0;
    uint64_t v8_af4;
    uint64_t v8_b10;
    uint64_t v8_ba4;
    uint64_t v8_ed4c;
    uint64_t v8_f418;
    uint64_t v8_f720;
    uint64_t v8_f764;
    uint64_t v8_fd04;
    uint64_t v8_fd34;
    uint64_t v9_35c;
    uint64_t v9_9b0;
    uint64_t v9_9fc;
    uint64_t v9_a28;
    uint64_t v9_a78;
    uint64_t v9_b50;
    uint64_t v9_b90;
    uint64_t v9_e4e4;
    uint64_t v9_e520;
    uint64_t v9_f104;
    uint64_t v9_f2a0;
    uint64_t v9_fb08;
    uint64_t v9_fb3c;
    uint64_t v9_fde0;
L_100eba9d0:;
    *(uint64_t *)(frame + 0x18) = a7;  /* 0x100eba9f8 */
    *(uint64_t *)(frame + 0x20) = a2;  /* 0x100eba9f8 */
    *(uint64_t *)(frame + 0x48) = a3;  /* 0x100eba9fc */
    *(uint64_t *)(frame + 0x50) = a6;  /* 0x100eba9fc */
    *(uint64_t *)(frame + 0x38) = a0;  /* 0x100ebaa00 */
    *(uint64_t *)(frame + 0x40) = a5;  /* 0x100ebaa00 */
    *(uint64_t *)(frame + 0x28) = a4;  /* 0x100ebaa04 */
    *(uint64_t *)(frame + 0x30) = a1;  /* 0x100ebaa04 */
    *(uint64_t *)(frame + 0xc20) = 0x101e23618;  /* 0x100ebaa14 */
    *(uint64_t *)(frame + 0xc1c) = ((*(uint32_t *)(0x1020822e0)) == 0x0 ? 1 : 0);  /* 0x100ebaa2c */
    *(uint64_t *)(frame + 0xc10) = 0x101e23628;  /* 0x100ebaa3c */
    *(uint64_t *)(frame + 0xc00) = 0x101e23638;  /* 0x100ebaa48 */
    *(uint64_t *)(frame + 0xbf0) = 0x101e06e80;  /* 0x100ebaa54 */
    *(uint64_t *)(frame + 0xbec) = 0x181e;  /* 0x100ebaa5c */
    *(uint64_t *)(frame + 0xbe0) = 0x101e23648;  /* 0x100ebaa70 */
    *(uint64_t *)(frame + 0xbd0) = 0x101e23658;  /* 0x100ebaa74 */
    *(uint64_t *)(frame + 0xbc0) = 0x101e23668;  /* 0x100ebaa88 */
    *(uint64_t *)(frame + 0xbb0) = 0x101e23678;  /* 0x100ebaa8c */
    *(uint64_t *)(frame + 0xba0) = 0x101e23688;  /* 0x100ebaa98 */
    *(uint64_t *)(frame + 0xb90) = 0x101e06e80;  /* 0x100ebaa9c */
    *(uint64_t *)(frame + 0xb8c) = 0x1824;  /* 0x100ebaaa4 */
    *(uint64_t *)(frame + 0xb80) = 0x101e23698;  /* 0x100ebaab8 */
    *(uint64_t *)(frame + 0xb70) = 0x101e236a8;  /* 0x100ebaabc */
    *(uint64_t *)(frame + 0xb60) = 0x101e236b8;  /* 0x100ebaad0 */
    *(uint64_t *)(frame + 0xb50) = 0x101e236c8;  /* 0x100ebaad4 */
    *(uint64_t *)(frame + 0xb40) = 0x101e236d8;  /* 0x100ebaae4 */
    *(uint64_t *)(frame + 0xb30) = 0x101e06e80;  /* 0x100ebaae8 */
    *(uint64_t *)(frame + 0xb2c) = 0x182a;  /* 0x100ebaaf0 */
    *(uint64_t *)(frame + 0xb20) = 0x101e236e8;  /* 0x100ebaafc */
    *(uint64_t *)(frame + 0xb10) = 0x101e236f8;  /* 0x100ebab08 */
    *(uint64_t *)(frame + 0xb00) = 0x101e23708;  /* 0x100ebab14 */
    *(uint64_t *)(frame + 0xaf0) = 0x101e23718;  /* 0x100ebab20 */
    *(uint64_t *)(frame + 0xae0) = 0x101e23728;  /* 0x100ebab2c */
    *(uint64_t *)(frame + 0xad0) = 0x101e23738;  /* 0x100ebab38 */
    *(uint64_t *)(frame + 0xac0) = 0x101e23748;  /* 0x100ebab44 */
    *(uint64_t *)(frame + 0xab0) = 0x101e23758;  /* 0x100ebab50 */
    *(uint64_t *)(frame + 0xaa0) = 0x101e23768;  /* 0x100ebab5c */
    *(uint64_t *)(frame + 0xa90) = 0x101e23778;  /* 0x100ebab68 */
    *(uint64_t *)(frame + 0xa80) = 0x101e23788;  /* 0x100ebab74 */
    *(uint64_t *)(frame + 0xa70) = 0x101e23798;  /* 0x100ebab80 */
    *(uint64_t *)(frame + 0xa60) = 0x101e237a8;  /* 0x100ebab8c */
    *(uint64_t *)(frame + 0xa50) = 0x101e237b8;  /* 0x100ebab98 */
    *(uint64_t *)(frame + 0xa40) = 0x101e237c8;  /* 0x100ebaba4 */
    *(uint64_t *)(frame + 0xa30) = 0x101e06e80;  /* 0x100ebaba8 */
    *(uint64_t *)(frame + 0xa2c) = 0x183a;  /* 0x100ebabb0 */
    *(uint64_t *)(frame + 0xa20) = 0x101e237d8;  /* 0x100ebabbc */
    *(uint64_t *)(frame + 0xa10) = 0x101e237e8;  /* 0x100ebabc8 */
    *(uint64_t *)(frame + 0xa00) = 0x101e237f8;  /* 0x100ebabd4 */
    *(uint64_t *)(frame + 0x9f0) = 0x101e23808;  /* 0x100ebabe0 */
    *(uint64_t *)(frame + 0x9e0) = 0x101e23818;  /* 0x100ebabec */
    *(uint64_t *)(frame + 0x9d0) = 0x101e23828;  /* 0x100ebabf8 */
    *(uint64_t *)(frame + 0x9c0) = 0x101e06e80;  /* 0x100ebabfc */
    *(uint64_t *)(frame + 0x9bc) = 0x18aa;  /* 0x100ebac04 */
    *(uint64_t *)(frame + 0x9b0) = 0x101e23838;  /* 0x100ebac10 */
    *(uint64_t *)(frame + 0x9a0) = 0x101e23848;  /* 0x100ebac1c */
    *(uint64_t *)(frame + 0x990) = 0x101e23858;  /* 0x100ebac28 */
    *(uint64_t *)(frame + 0x980) = 0x101e23868;  /* 0x100ebac34 */
    *(uint64_t *)(frame + 0x970) = 0x101e23878;  /* 0x100ebac40 */
    *(uint64_t *)(frame + 0x960) = 0x101e23888;  /* 0x100ebac4c */
    *(uint64_t *)(frame + 0x950) = 0x101e23898;  /* 0x100ebac58 */
    *(uint64_t *)(frame + 0x940) = 0x101e238a8;  /* 0x100ebac64 */
    *(uint64_t *)(frame + 0x930) = 0x101e238b8;  /* 0x100ebac70 */
    *(uint64_t *)(frame + 0x920) = 0x101e238c8;  /* 0x100ebac7c */
    *(uint64_t *)(frame + 0x910) = 0x101e238d8;  /* 0x100ebac88 */
    *(uint64_t *)(frame + 0x900) = 0x101e06e80;  /* 0x100ebac8c */
    *(uint64_t *)(frame + 0x8fc) = 0x18aa;  /* 0x100ebac90 */
    *(uint64_t *)(frame + 0x8f0) = 0x101e238e8;  /* 0x100ebac9c */
    *(uint64_t *)(frame + 0x8e0) = 0x101e238f8;  /* 0x100ebaca8 */
    *(uint64_t *)(frame + 0x8d0) = 0x101e23908;  /* 0x100ebacb4 */
    *(uint64_t *)(frame + 0x8c0) = 0x101e06e80;  /* 0x100ebacb8 */
    *(uint64_t *)(frame + 0x8bc) = 0x18a0;  /* 0x100ebacc0 */
    *(uint64_t *)(frame + 0x8b0) = 0x101e23918;  /* 0x100ebaccc */
    *(uint64_t *)(frame + 0x8a0) = 0x101e23928;  /* 0x100ebacd8 */
    *(uint64_t *)(frame + 0x890) = 0x101e23938;  /* 0x100ebace4 */
    *(uint64_t *)(frame + 0x880) = 0x101e23948;  /* 0x100ebacf0 */
    *(uint64_t *)(frame + 0x870) = 0x101e23958;  /* 0x100ebacfc */
    *(uint64_t *)(frame + 0x860) = 0x101e06e80;  /* 0x100ebad00 */
    *(uint64_t *)(frame + 0x85c) = 0x18a0;  /* 0x100ebad0c */
    *(uint64_t *)(frame + 0x850) = 0x101e23968;  /* 0x100ebad10 */
    *(uint64_t *)(frame + 0x840) = 0x101e23978;  /* 0x100ebad24 */
    *(uint64_t *)(frame + 0x830) = 0x101e23988;  /* 0x100ebad28 */
    *(uint64_t *)(frame + 0x820) = 0x101e23998;  /* 0x100ebad3c */
    *(uint64_t *)(frame + 0x810) = 0x101e239a8;  /* 0x100ebad40 */
    *(uint64_t *)(frame + 0x800) = 0x101e06e80;  /* 0x100ebad44 */
    *(uint64_t *)(frame + 0x7fc) = 0x18aa;  /* 0x100ebad48 */
    *(uint64_t *)(frame + 0x7f0) = 0x101e239b8;  /* 0x100ebad54 */
    *(uint64_t *)(frame + 0x7e0) = 0x101e239c8;  /* 0x100ebad60 */
    *(uint64_t *)(frame + 0x7d0) = 0x101e239d8;  /* 0x100ebad6c */
    *(uint64_t *)(frame + 0x7c0) = 0x101e239e8;  /* 0x100ebad78 */
    *(uint64_t *)(frame + 0x7b0) = 0x101e239f8;  /* 0x100ebad84 */
    *(uint64_t *)(frame + 0x7a0) = 0x101e06e80;  /* 0x100ebad88 */
    *(uint64_t *)(frame + 0x79c) = 0x18a0;  /* 0x100ebad8c */
    *(uint64_t *)(frame + 0x790) = 0x101e23a08;  /* 0x100ebad98 */
    *(uint64_t *)(frame + 0x780) = 0x101e23a18;  /* 0x100ebada4 */
    *(uint64_t *)(frame + 0x770) = 0x101e23a28;  /* 0x100ebadb0 */
    *(uint64_t *)(frame + 0x760) = 0x101e06e80;  /* 0x100ebadb4 */
    *(uint64_t *)(frame + 0x75c) = 0x1867;  /* 0x100ebadbc */
    *(uint64_t *)(frame + 0x750) = 0x101e23a38;  /* 0x100ebadc8 */
    *(uint64_t *)(frame + 0x740) = 0x101e06e80;  /* 0x100ebadcc */
    *(uint64_t *)(frame + 0x73c) = 0x1869;  /* 0x100ebadd4 */
    *(uint64_t *)(frame + 0x730) = 0x101e23a48;  /* 0x100ebade0 */
    *(uint64_t *)(frame + 0x720) = 0x101e23a58;  /* 0x100ebadec */
    *(uint64_t *)(frame + 0x710) = 0x101e23a68;  /* 0x100ebadf8 */
    *(uint64_t *)(frame + 0x700) = 0x101e23a78;  /* 0x100ebae04 */
    *(uint64_t *)(frame + 0x6f0) = 0x101e23a88;  /* 0x100ebae10 */
    *(uint64_t *)(frame + 0x6e0) = 0x101e23a98;  /* 0x100ebae1c */
    *(uint64_t *)(frame + 0x6d0) = 0x101e23aa8;  /* 0x100ebae28 */
    *(uint64_t *)(frame + 0x6c0) = 0x101e23ab8;  /* 0x100ebae34 */
    *(uint64_t *)(frame + 0x6b0) = 0x101e23ac8;  /* 0x100ebae40 */
    *(uint64_t *)(frame + 0x6a0) = 0x101e23ad8;  /* 0x100ebae4c */
    *(uint64_t *)(frame + 0x690) = 0x101e23ae8;  /* 0x100ebae58 */
    *(uint64_t *)(frame + 0x680) = 0x101e23af8;  /* 0x100ebae64 */
    *(uint64_t *)(frame + 0x670) = 0x101e23b08;  /* 0x100ebae70 */
    *(uint64_t *)(frame + 0x660) = 0x101e23b18;  /* 0x100ebae7c */
    *(uint64_t *)(frame + 0x650) = 0x101e23b28;  /* 0x100ebae88 */
    *(uint64_t *)(frame + 0x640) = 0x101e23b38;  /* 0x100ebae94 */
    *(uint64_t *)(frame + 0x630) = 0x101e23b48;  /* 0x100ebaea0 */
    *(uint64_t *)(frame + 0x620) = 0x101e23b58;  /* 0x100ebaeac */
    *(uint64_t *)(frame + 0x610) = 0x101e23b68;  /* 0x100ebaeb8 */
    *(uint64_t *)(frame + 0x600) = 0x101e23b78;  /* 0x100ebaec4 */
    *(uint64_t *)(frame + 0x5f0) = 0x101e23b88;  /* 0x100ebaed0 */
    *(uint64_t *)(frame + 0x5e0) = 0x101e23b98;  /* 0x100ebaedc */
    *(uint64_t *)(frame + 0x5d0) = 0x101e23ba8;  /* 0x100ebaee8 */
    *(uint64_t *)(frame + 0x5c0) = 0x101e23bb8;  /* 0x100ebaef4 */
    *(uint64_t *)(frame + 0x5b0) = 0x101e23bc8;  /* 0x100ebaf00 */
    *(uint64_t *)(frame + 0x5a0) = 0x101e23bd8;  /* 0x100ebaf0c */
    *(uint64_t *)(frame + 0x590) = 0x101e23be8;  /* 0x100ebaf18 */
    *(uint64_t *)(frame + 0x580) = 0x101e23bf8;  /* 0x100ebaf24 */
    *(uint64_t *)(frame + 0x570) = 0x101e23c08;  /* 0x100ebaf30 */
    *(uint64_t *)(frame + 0x560) = 0x101e06e80;  /* 0x100ebaf34 */
    *(uint64_t *)(frame + 0x55c) = 0x1887;  /* 0x100ebaf3c */
    *(uint64_t *)(frame + 0x550) = 0x101e23c18;  /* 0x100ebaf48 */
    *(uint64_t *)(frame + 0x540) = 0x101e23c28;  /* 0x100ebaf54 */
    *(uint64_t *)(frame + 0x530) = 0x101e23c38;  /* 0x100ebaf60 */
    *(uint64_t *)(frame + 0x520) = 0x101e23c48;  /* 0x100ebaf6c */
    *(uint64_t *)(frame + 0x510) = 0x101e23c58;  /* 0x100ebaf78 */
    *(uint64_t *)(frame + 0x500) = 0x101e23c68;  /* 0x100ebaf84 */
    *(uint64_t *)(frame + 0x4f0) = 0x101e23c78;  /* 0x100ebaf90 */
    *(uint64_t *)(frame + 0x4e0) = 0x101e23c88;  /* 0x100ebaf9c */
    *(uint64_t *)(frame + 0x4d0) = 0x101e23c98;  /* 0x100ebafa8 */
    *(uint64_t *)(frame + 0x4c0) = 0x101e23ca8;  /* 0x100ebafb4 */
    *(uint64_t *)(frame + 0x4b0) = 0x101e23cb8;  /* 0x100ebafc0 */
    *(uint64_t *)(frame + 0x4a0) = 0x101e23cc8;  /* 0x100ebafcc */
    *(uint64_t *)(frame + 0x490) = 0x101e23cd8;  /* 0x100ebafd8 */
    *(uint64_t *)(frame + 0x480) = 0x101e23ce8;  /* 0x100ebafe4 */
    *(uint64_t *)(frame + 0x470) = 0x101e23cf8;  /* 0x100ebaff0 */
    *(uint64_t *)(frame + 0x460) = 0x101e23d08;  /* 0x100ebaffc */
    *(uint64_t *)(frame + 0x450) = 0x101e23d18;  /* 0x100ebb008 */
    *(uint64_t *)(frame + 0x440) = 0x101e23d28;  /* 0x100ebb014 */
    *(uint64_t *)(frame + 0x430) = 0x101e23d38;  /* 0x100ebb020 */
    *(uint64_t *)(frame + 0x420) = 0x101e23d48;  /* 0x100ebb02c */
    *(uint64_t *)(frame + 0x410) = 0x101e23d58;  /* 0x100ebb038 */
    *(uint64_t *)(frame + 0x400) = 0x101e06e80;  /* 0x100ebb03c */
    *(uint64_t *)(frame + 0x3fc) = 0x189d;  /* 0x100ebb044 */
    *(uint64_t *)(frame + 0x3f0) = 0x101e23d68;  /* 0x100ebb050 */
    *(uint64_t *)(frame + 0x3e0) = 0x101e23d78;  /* 0x100ebb05c */
    *(uint64_t *)(frame + 0x3d0) = 0x101e06e80;  /* 0x100ebb060 */
    *(uint64_t *)(frame + 0x3cc) = 0x18a0;  /* 0x100ebb06c */
    *(uint64_t *)(frame + 0x3c0) = 0x101e23d88;  /* 0x100ebb070 */
    *(uint64_t *)(frame + 0x3b0) = 0x101e23d98;  /* 0x100ebb084 */
    *(uint64_t *)(frame + 0x3a0) = 0x101e23da8;  /* 0x100ebb088 */
    *(uint64_t *)(frame + 0x390) = 0x101e23db8;  /* 0x100ebb09c */
    *(uint64_t *)(frame + 0x380) = 0x101e23dc8;  /* 0x100ebb0a0 */
    *(uint64_t *)(frame + 0x370) = 0x101e06e80;  /* 0x100ebb0a4 */
    *(uint64_t *)(frame + 0x36c) = 0x18aa;  /* 0x100ebb0a8 */
    *(uint64_t *)(frame + 0x360) = 0x101e06e80;  /* 0x100ebb0ac */
    *(uint64_t *)(frame + 0x35c) = 0x18a7;  /* 0x100ebb0b4 */
    *(uint64_t *)(frame + 0x350) = 0x101e23dd8;  /* 0x100ebb0c0 */
    *(uint64_t *)(frame + 0x340) = 0x101e23de8;  /* 0x100ebb0cc */
    *(uint64_t *)(frame + 0x330) = 0x101e06e80;  /* 0x100ebb0d0 */
    *(uint64_t *)(frame + 0x32c) = 0x18aa;  /* 0x100ebb0d4 */
    *(uint64_t *)(frame + 0x320) = 0x101e23df8;  /* 0x100ebb0e0 */
    *(uint64_t *)(frame + 0x310) = 0x101e23e08;  /* 0x100ebb0ec */
    *(uint64_t *)(frame + 0x300) = 0x101e06e80;  /* 0x100ebb0f0 */
    *(uint64_t *)(frame + 0x2fc) = 0x181c;  /* 0x100ebb0f8 */
    *(uint64_t *)(frame + 0x2f0) = 0x101e06e80;  /* 0x100ebb0fc */
    *(uint64_t *)(frame + 0x2ec) = 0x181f;  /* 0x100ebb104 */
    *(uint64_t *)(frame + 0x2e0) = 0x101e06e80;  /* 0x100ebb108 */
    *(uint64_t *)(frame + 0x2dc) = 0x1822;  /* 0x100ebb110 */
    *(uint64_t *)(frame + 0x2d0) = 0x101e06e80;  /* 0x100ebb114 */
    *(uint64_t *)(frame + 0x2cc) = 0x1825;  /* 0x100ebb11c */
    *(uint64_t *)(frame + 0x2c0) = 0x101e06e80;  /* 0x100ebb120 */
    *(uint64_t *)(frame + 0x2bc) = 0x1828;  /* 0x100ebb128 */
    *(uint64_t *)(frame + 0x2b0) = 0x101e06e80;  /* 0x100ebb12c */
    *(uint64_t *)(frame + 0x2ac) = 0x182b;  /* 0x100ebb134 */
    *(uint64_t *)(frame + 0x2a0) = 0x101e06e80;  /* 0x100ebb138 */
    *(uint64_t *)(frame + 0x29c) = 0x182e;  /* 0x100ebb140 */
    *(uint64_t *)(frame + 0x290) = 0x101e06e80;  /* 0x100ebb144 */
    *(uint64_t *)(frame + 0x28c) = 0x1832;  /* 0x100ebb14c */
    *(uint64_t *)(frame + 0x280) = 0x101e06e80;  /* 0x100ebb150 */
    *(uint64_t *)(frame + 0x27c) = 0x1835;  /* 0x100ebb158 */
    *(uint64_t *)(frame + 0x270) = 0x101e06e80;  /* 0x100ebb15c */
    *(uint64_t *)(frame + 0x26c) = 0x1838;  /* 0x100ebb164 */
    *(uint64_t *)(frame + 0x260) = 0x101e06e80;  /* 0x100ebb168 */
    *(uint64_t *)(frame + 0x25c) = 0x183c;  /* 0x100ebb170 */
    *(uint64_t *)(frame + 0x250) = 0x101e06e80;  /* 0x100ebb174 */
    *(uint64_t *)(frame + 0x24c) = 0x183f;  /* 0x100ebb17c */
    *(uint64_t *)(frame + 0x240) = 0x101e06e80;  /* 0x100ebb180 */
    *(uint64_t *)(frame + 0x23c) = 0x1842;  /* 0x100ebb188 */
    *(uint64_t *)(frame + 0x230) = 0x101e06e80;  /* 0x100ebb18c */
    *(uint64_t *)(frame + 0x22c) = 0x1845;  /* 0x100ebb194 */
    *(uint64_t *)(frame + 0x220) = 0x101e06e80;  /* 0x100ebb198 */
    *(uint64_t *)(frame + 0x21c) = 0x1848;  /* 0x100ebb1a0 */
    *(uint64_t *)(frame + 0x210) = 0x101e06e80;  /* 0x100ebb1a4 */
    *(uint64_t *)(frame + 0x20c) = 0x184b;  /* 0x100ebb1ac */
    *(uint64_t *)(frame + 0x200) = 0x101e06e80;  /* 0x100ebb1b0 */
    *(uint64_t *)(frame + 0x1fc) = 0x184f;  /* 0x100ebb1b8 */
    *(uint64_t *)(frame + 0x1f0) = 0x101e06e80;  /* 0x100ebb1bc */
    *(uint64_t *)(frame + 0x1ec) = 0x1852;  /* 0x100ebb1c4 */
    *(uint64_t *)(frame + 0x1e0) = 0x101e06e80;  /* 0x100ebb1c8 */
    *(uint64_t *)(frame + 0x1dc) = 0x1855;  /* 0x100ebb1d0 */
    *(uint64_t *)(frame + 0x1d0) = 0x101e06e80;  /* 0x100ebb1d4 */
    *(uint64_t *)(frame + 0x1cc) = 0x1858;  /* 0x100ebb1dc */
    *(uint64_t *)(frame + 0x1c0) = 0x101e06e80;  /* 0x100ebb1e0 */
    *(uint64_t *)(frame + 0x1bc) = 0x185b;  /* 0x100ebb1e8 */
    *(uint64_t *)(frame + 0x1b0) = 0x101e06e80;  /* 0x100ebb1ec */
    *(uint64_t *)(frame + 0x1ac) = 0x185e;  /* 0x100ebb1f4 */
    *(uint64_t *)(frame + 0x1a0) = 0x101e06e80;  /* 0x100ebb1f8 */
    *(uint64_t *)(frame + 0x19c) = 0x1861;  /* 0x100ebb200 */
    *(uint64_t *)(frame + 0x190) = 0x101e06e80;  /* 0x100ebb204 */
    *(uint64_t *)(frame + 0x18c) = 0x1865;  /* 0x100ebb20c */
    *(uint64_t *)(frame + 0x180) = 0x101e06e80;  /* 0x100ebb210 */
    *(uint64_t *)(frame + 0x17c) = 0x186b;  /* 0x100ebb218 */
    *(uint64_t *)(frame + 0x170) = 0x101e06e80;  /* 0x100ebb21c */
    *(uint64_t *)(frame + 0x16c) = 0x186e;  /* 0x100ebb224 */
    *(uint64_t *)(frame + 0x160) = 0x101e06e80;  /* 0x100ebb228 */
    *(uint64_t *)(frame + 0x15c) = 0x1873;  /* 0x100ebb230 */
    *(uint64_t *)(frame + 0x150) = 0x101e06e80;  /* 0x100ebb234 */
    *(uint64_t *)(frame + 0x14c) = 0x1876;  /* 0x100ebb23c */
    *(uint64_t *)(frame + 0x140) = 0x101e06e80;  /* 0x100ebb240 */
    *(uint64_t *)(frame + 0x13c) = 0x1879;  /* 0x100ebb248 */
    *(uint64_t *)(frame + 0x130) = 0x101e06e80;  /* 0x100ebb24c */
    *(uint64_t *)(frame + 0x12c) = 0x187d;  /* 0x100ebb254 */
    *(uint64_t *)(frame + 0x120) = 0x101e06e80;  /* 0x100ebb258 */
    *(uint64_t *)(frame + 0x11c) = 0x1881;  /* 0x100ebb260 */
    *(uint64_t *)(frame + 0x110) = 0x101e06e80;  /* 0x100ebb264 */
    *(uint64_t *)(frame + 0x10c) = 0x1884;  /* 0x100ebb26c */
    *(uint64_t *)(frame + 0x100) = 0x101e06e80;  /* 0x100ebb270 */
    *(uint64_t *)(frame + 0xfc) = 0x1888;  /* 0x100ebb278 */
    *(uint64_t *)(frame + 0xf0) = 0x101e06e80;  /* 0x100ebb27c */
    *(uint64_t *)(frame + 0xec) = 0x188b;  /* 0x100ebb284 */
    *(uint64_t *)(frame + 0xe0) = 0x101e06e80;  /* 0x100ebb288 */
    *(uint64_t *)(frame + 0xdc) = 0x188e;  /* 0x100ebb290 */
    *(uint64_t *)(frame + 0xd0) = 0x101e06e80;  /* 0x100ebb294 */
    *(uint64_t *)(frame + 0xcc) = 0x1893;  /* 0x100ebb29c */
    *(uint64_t *)(frame + 0xc0) = 0x101e06e80;  /* 0x100ebb2a0 */
    *(uint64_t *)(frame + 0xbc) = 0x1896;  /* 0x100ebb2a8 */
    *(uint64_t *)(frame + 0xb0) = 0x101e06e80;  /* 0x100ebb2ac */
    *(uint64_t *)(frame + 0xac) = 0x189a;  /* 0x100ebb2b4 */
    *(uint64_t *)(frame + 0xa0) = 0x101e06e80;  /* 0x100ebb2b8 */
    *(uint64_t *)(frame + 0x9c) = 0x189e;  /* 0x100ebb2c0 */
    *(uint64_t *)(frame + 0x8c) = 0x18a1;  /* 0x100ebb2cc */
    *(uint64_t *)(frame + 0x7c) = 0x18a4;  /* 0x100ebb2d0 */
    *(uint64_t *)(frame + 0x6c) = 0x18a8;  /* 0x100ebb2e0 */
    *(uint64_t *)(frame + 0x90) = 0x101e06e80;  /* 0x100ebb304 */
    *(uint64_t *)(frame + 0x80) = 0x101e06e80;  /* 0x100ebb308 */
    *(uint64_t *)(frame + 0x70) = 0x101e06e80;  /* 0x100ebb30c */
    *(uint64_t *)(frame + 0x60) = 0x101e06e80;  /* 0x100ebb310 */
    *(uint64_t *)(frame + 0x5c) = 0x18ab;  /* 0x100ebb318 */
    if (((*(uint32_t *)(0x1020822e0)) == 0x0 ) goto L_100ebb324;  /* 0x100ebb320 */
    goto L_100ebde40;  /* 0x100ebb320 */
    *(uint64_t *)(frame + 0xc0c) = ((0x7f2a615eff9fefb & ~ (0x7f2a6150f607ebb & ~ 0xe0f9ac61)) != 0x243d0ed7 ? 1 : 0);  /* 0x100ebb39c */
    if (((0x7f2a615eff9fefb & ~ (0x7f2a6150f607ebb & ~ 0xe0f9ac61)) != 0x243d0ed7 ) goto L_100ebc8c0;  /* 0x100ebb3bc */
    goto L_100ebb3c0;  /* 0x100ebb3bc */
    *(uint8_t *)(0x101e013e0) = 0x70;  /* 0x100ebb3d0 */
    *(uint8_t *)(0x101e013e0 + 0x1) = 0x6f;  /* 0x100ebb3e8 */
    *(uint8_t *)(0x101e013e0 + 0x2) = (0xb0 & ~ 0xd1) | 0x41;  /* 0x100ebb408 */
    *(uint8_t *)(0x101e013e0 + 0x3) = 0xf7;  /* 0x100ebb428 */
    *(uint8_t *)(0x101e013e0 + 0x4) = (0x7b | ~ 0xaa) & 0xae;  /* 0x100ebb444 */
    *(uint8_t *)(0x101e013e0 + 0x5) = 0x6f;  /* 0x100ebb454 */
    *(uint8_t *)(0x101e013e0 + 0x6) = 0x11111170;  /* 0x100ebb460 */
    *(uint8_t *)(0x101e013e0 + 0x7) = 0x74;  /* 0x100ebb470 */
    *(uint8_t *)(0x101e013e0 + 0x8) = 0x69;  /* 0x100ebb480 */
    *(uint8_t *)(0x101e013e0 + 0x9) = 0xffffffffffffffef;  /* 0x100ebb494 */
    *(uint8_t *)(0x101e013e0 + 0xa) = 0x6e;  /* 0x100ebb4a0 */
    *(uint8_t *)(0x101e013e0 + 0xb) = 0xffffff61;  /* 0x100ebb4ac */
    *(uint8_t *)(0x101e013e0 + 0xc) = (0xa & ~ 0xab) | 0xa1 ^ 0xcd;  /* 0x100ebb4cc */
    *(uint8_t *)(0x101e013e0 + 0xd) = 0x5f;  /* 0x100ebb4e4 */
    *(uint8_t *)(0x101e013e0 + 0xe) = 0x9f & (0xed | ~ 0x9d);  /* 0x100ebb504 */
    *(uint8_t *)(0x101e013e0 + 0xf) = 0x6f;  /* 0x100ebb518 */
    *(uint8_t *)(0x101e013e0 + 0x10) = 0x7d;  /* 0x100ebb530 */
    *(uint8_t *)(0x101e013e0 + 0x11) = 0x6e;  /* 0x100ebb540 */
    *(uint8_t *)(0x101e013e0 + 0x12) = (0x4f | ~ 0xc4) & 0xf4;  /* 0x100ebb554 */
    *(uint8_t *)(0x101e013e0 + 0x13) = 0x65;  /* 0x100ebb564 */
    *(uint8_t *)(0x101e013e0 + 0x14) = 0x7b;  /* 0x100ebb578 */
    *(uint8_t *)(0x101e013e0 + 0x15) = 0x87;  /* 0x100ebb590 */
    *(uint8_t *)(0x101e013a0) = 0x70;  /* 0x100ebb5a8 */
    *(uint8_t *)(0x101e013a0 + 0x1) = (0xb3 & ~ 0xde) | 0x4c;  /* 0x100ebb5c4 */
    *(uint8_t *)(0x101e013a0 + 0x2) = 0x61;  /* 0x100ebb5d8 */
    *(uint8_t *)(0x101e013a0 + 0x3) = 0x74;  /* 0x100ebb5f0 */
    *(uint8_t *)(0x101e013a0 + 0x4) = 0xcccccc2e;  /* 0x100ebb5fc */
    *(uint8_t *)(0x101e013a0 + 0x5) = 0x8e | (0x61 & ~ 0xee);  /* 0x100ebb61c */
    *(uint8_t *)(0x101e013a0 + 0x6) = 0x7f;  /* 0x100ebb630 */
    *(uint8_t *)(0x101e013a0 + 0x7) = 0x5f;  /* 0x100ebb644 */
    *(uint8_t *)(0x101e013a0 + 0x8) = 0x1f;  /* 0x100ebb660 */
    *(uint8_t *)(0x101e013a0 + 0x9) = 0x74;  /* 0x100ebb66c */
    *(uint8_t *)(0x101e013a0 + 0xa) = 0x74;  /* 0x100ebb67c */
    *(uint8_t *)(0x101e013a0 + 0xb) = 0x72;  /* 0x100ebb688 */
    *(uint8_t *)(0x101e013a0 + 0xc) = 0x2e;  /* 0x100ebb694 */
    *(uint8_t *)(0x101e013a0 + 0xd) = 0x6d;  /* 0x100ebb6a8 */
    *(uint8_t *)(0x101e013a0 + 0xe) = (0x95 & ~ 0xbc) | 0x28 ^ 0x40;  /* 0x100ebb6cc */
    *(uint8_t *)(0x101e013a0 + 0xf) = (0xb4 & ~ 0xa2) | 0x2 ^ 0x65;  /* 0x100ebb6f4 */
    *(uint8_t *)(0x101e013a0 + 0x10) = 0x73;  /* 0x100ebb704 */
    *(uint8_t *)(0x101e013a0 + 0x11) = 0x69;  /* 0x100ebb718 */
    *(uint8_t *)(0x101e013a0 + 0x12) = 0x6e;  /* 0x100ebb724 */
    *(uint8_t *)(0x101e013a0 + 0x13) = (0x6b & ~ 0xdc) | 0x94 ^ 0xd0;  /* 0x100ebb748 */
    *(uint8_t *)(0x101e013a0 + 0x14) = 0x0;  /* 0x100ebb75c */
    *(uint8_t *)(0x101e012e0) = 0x70;  /* 0x100ebb77c */
    *(uint8_t *)(0x101e012e0 + 0x1) = 0x74;  /* 0x100ebb78c */
    *(uint8_t *)(0x101e012e0 + 0x2) = (0xb6 & ~ 0xeb) | 0x49 ^ 0x3c;  /* 0x100ebb7ac */
    *(uint8_t *)(0x101e012e0 + 0x3) = 0x12;  /* 0x100ebb7c8 */
    *(uint8_t *)(0x101e012e0 + 0x4) = (0xc4 & ~ 0x5c) | 0x18 ^ 0xf4;  /* 0x100ebb7ec */
    *(uint8_t *)(0x101e012e0 + 0x5) = 0x82;  /* 0x100ebb804 */
    *(uint8_t *)(0x101e012e0 + 0x6) = 0x76;  /* 0x100ebb810 */
    *(uint8_t *)(0x101e012e0 + 0x7) = 0x65;  /* 0x100ebb81c */
    *(uint8_t *)(0x101e012e0 + 0x8) = 0x6c;  /* 0x100ebb828 */
    *(uint8_t *)(0x101e012e0 + 0x9) = 0x5f;  /* 0x100ebb83c */
    *(uint8_t *)(0x101e012e0 + 0xa) = (0x18 & ~ 0x20) | 0x20 ^ 0x51;  /* 0x100ebb85c */
    *(uint8_t *)(0x101e012e0 + 0xb) = 0x6e;  /* 0x100ebb870 */
    *(uint8_t *)(0x101e012e0 + 0xc) = 0x7f;  /* 0x100ebb884 */
    *(uint8_t *)(0x101e012e0 + 0xd) = 0x6f;  /* 0x100ebb894 */
    *(uint8_t *)(0x101e012e0 + 0xe) = 0x2f;  /* 0x100ebb8ac */
    *(uint8_t *)(0x101e012e0 + 0xf) = 0x72;  /* 0x100ebb8b8 */
    *(uint8_t *)(0x101e012e0 + 0x10) = (0xaf & ~ 0xca) | 0x40;  /* 0x100ebb8d4 */
    *(uint8_t *)(0x101e012e0 + 0x11) = 0x69;  /* 0x100ebb8e8 */
    *(uint8_t *)(0x101e012e0 + 0x12) = 0x64;  /* 0x100ebb8f8 */
    *(uint8_t *)(0x101e012e0 + 0x13) = (0x6b & ~ 0x6b) | 0x0;  /* 0x100ebb90c */
    *(uint8_t *)(0x101e01253) = 0x70;  /* 0x100ebb92c */
    *(uint8_t *)(0x101e01253 + 0x1) = 0x3;  /* 0x100ebb944 */
    *(uint8_t *)(0x101e01253 + 0x2) = 0x6f;  /* 0x100ebb958 */
    *(uint8_t *)(0x101e01253 + 0x3) = 0xfb & (0x95 | ~ 0xbb);  /* 0x100ebb970 */
    *(uint8_t *)(0x101e01253 + 0x4) = 0x7f;  /* 0x100ebb984 */
    *(uint8_t *)(0x101e01253 + 0x5) = (0xbc & ~ 0xdd) | 0x41;  /* 0x100ebb9a0 */
    *(uint8_t *)(0x101e01253 + 0x6) = 0x78;  /* 0x100ebb9b0 */
    *(uint8_t *)(0x101e01253 + 0x7) = 0x9999995f;  /* 0x100ebb9bc */
    *(uint8_t *)(0x101e01253 + 0x8) = 0x91 | (0x46 & ~ 0xd5);  /* 0x100ebb9d8 */
    *(uint8_t *)(0x101e01253 + 0x9) = (0x68 & ~ 0xfd) | 0x95 ^ 0xf0;  /* 0x100ebb9f4 */
    *(uint8_t *)(0x101e01253 + 0xa) = 0xfffffffffffffff7;  /* 0x100ebba08 */
    *(uint8_t *)(0x101e01253 + 0xb) = 0xfffffffffffffffd;  /* 0x100ebba1c */
    *(uint8_t *)(0x101e01253 + 0xc) = 0x6c;  /* 0x100ebba2c */
    *(uint8_t *)(0x101e01253 + 0xd) = 0x0;  /* 0x100ebba3c */
    *(uint8_t *)(0x101e01360) = 0x6e;  /* 0x100ebba4c */
    *(uint8_t *)(0x101e01360 + 0x1) = (0xcb & ~ 0xaa) | 0x20;  /* 0x100ebba68 */
    *(uint8_t *)(0x101e01360 + 0x2) = 0x74;  /* 0x100ebba78 */
    *(uint8_t *)(0x101e01360 + 0x3) = 0xdf & (0xb6 | ~ 0xdf);  /* 0x100ebba90 */
    *(uint8_t *)(0x101e01360 + 0x4) = 0x76;  /* 0x100ebba98 */
    *(uint8_t *)(0x101e01360 + 0x5) = 0x65;  /* 0x100ebbaa4 */
    *(uint8_t *)(0x101e01360 + 0x6) = 0x2e;  /* 0x100ebbab4 */
    *(uint8_t *)(0x101e01360 + 0x7) = 0x67;  /* 0x100ebbacc */
    *(uint8_t *)(0x101e01360 + 0x8) = 0x65;  /* 0x100ebbadc */
    *(uint8_t *)(0x101e01360 + 0x9) = 0x80 | (0x5a & ~ 0xca);  /* 0x100ebbaf8 */
    *(uint8_t *)(0x101e01360 + 0xa) = 0x6d;  /* 0x100ebbb0c */
    *(uint8_t *)(0x101e01360 + 0xb) = (0x58 & ~ 0xab) | 0xa3 ^ 0x96;  /* 0x100ebbb34 */
    *(uint8_t *)(0x101e01360 + 0xc) = (0xab & ~ 0xdf) | 0x54;  /* 0x100ebbb50 */
    /* 0x100ebbb60: bfxil w13, w5, #0, #7 */
    *(uint8_t *)(0x101e01360 + 0xd) = 0x3e;  /* 0x100ebbb68 */
    *(uint8_t *)(0x101e01360 + 0xe) = 0xb8;  /* 0x100ebbb84 */
    *(uint8_t *)(0x101e01360 + 0xf) = 0xc;  /* 0x100ebbb9c */
    *(uint8_t *)(0x101e01360 + 0x10) = 0x75;  /* 0x100ebbbac */
    *(uint8_t *)(0x101e01360 + 0x11) = (0x72 & ~ 0x5c) | 0xc ^ 0x40;  /* 0x100ebbbc8 */
    *(uint8_t *)(0x101e01360 + 0x12) = (0xeb | ~ 0x62) & 0x76;  /* 0x100ebbbdc */
    *(uint8_t *)(0x101e01360 + 0x13) = 0x65;  /* 0x100ebbbe8 */
    *(uint8_t *)(0x101e01360 + 0x14) = (0xe6 & ~ 0x97) | 0x11 ^ 0x3;  /* 0x100ebbc04 */
    *(uint8_t *)(0x101e01360 + 0x15) = 0x69;  /* 0x100ebbc14 */
    *(uint8_t *)(0x101e01360 + 0x16) = 0x66;  /* 0x100ebbc24 */
    *(uint8_t *)(0x101e01360 + 0x17) = 0x79;  /* 0x100ebbc3c */
    /* 0x100ebbc4c: bfxil w13, w5, #0, #2 */
    *(uint8_t *)(0x101e01360 + 0x18) = 0x64;  /* 0x100ebbc58 */
    *(uint8_t *)(0x101e01360 + 0x19) = 0x64;  /* 0x100ebbc64 */
    *(uint8_t *)(0x101e01360 + 0x1a) = 0x0;  /* 0x100ebbc74 */
    *(uint8_t *)(0x101e01460) = 0xcf;  /* 0x100ebbc9c */
    *(uint8_t *)(0x101e01460 + 0x1) = 0x7f;  /* 0x100ebbcb0 */
    *(uint8_t *)(0x101e01460 + 0x2) = 0x77;  /* 0x100ebbcc8 */
    *(uint8_t *)(0x101e01460 + 0x3) = (0x9a & ~ 0xea) | 0x60;  /* 0x100ebbce0 */
    *(uint8_t *)(0x101e01460 + 0x4) = 0x2f;  /* 0x100ebbcf4 */
    *(uint8_t *)(0x101e01460 + 0x5) = (0xb4 | ~ 0x2c) & 0x6f;  /* 0x100ebbd08 */
    *(uint8_t *)(0x101e01460 + 0x6) = 0x67;  /* 0x100ebbd20 */
    *(uint8_t *)(0x101e01460 + 0x7) = 0x6f;  /* 0x100ebbd30 */
    *(uint8_t *)(0x101e01460 + 0x8) = 0x83;  /* 0x100ebbd48 */
    *(uint8_t *)(0x101e01460 + 0x9) = 0x65;  /* 0x100ebbd54 */
    *(uint8_t *)(0x101e01460 + 0xa) = 0x74;  /* 0x100ebbd60 */
    *(uint8_t *)(0x101e01460 + 0xb) = 0x72;  /* 0x100ebbd6c */
    *(uint8_t *)(0x101e01460 + 0xc) = 0x79;  /* 0x100ebbd78 */
    *(uint8_t *)(0x101e01460 + 0xd) = 0x7f;  /* 0x100ebbd90 */
    *(uint8_t *)(0x101e01460 + 0xe) = 0x62;  /* 0x100ebbda0 */
    *(uint8_t *)(0x101e01460 + 0xf) = 0x6f;  /* 0x100ebbdac */
    *(uint8_t *)(0x101e01460 + 0x10) = 0xffffff75;  /* 0x100ebbdb8 */
    *(uint8_t *)(0x101e01460 + 0x11) = 0x7e;  /* 0x100ebbdd0 */
    *(uint8_t *)(0x101e01460 + 0x12) = 0x64;  /* 0x100ebbde0 */
    *(uint8_t *)(0x101e01460 + 0x13) = 0x73;  /* 0x100ebbdf0 */
    *(uint8_t *)(0x101e01460 + 0x14) = 0x0;  /* 0x100ebbdfc */
    *(uint8_t *)(0x101e01420) = (0xea | ~ 0x7b) & 0x7f;  /* 0x100ebbe14 */
    *(uint8_t *)(0x101e01420 + 0x1) = 0x61;  /* 0x100ebbe24 */
    *(uint8_t *)(0x101e01420 + 0x2) = 0x74;  /* 0x100ebbe34 */
    *(uint8_t *)(0x101e01420 + 0x3) = 0x69;  /* 0x100ebbe44 */
    *(uint8_t *)(0x101e01420 + 0x4) = 0x76;  /* 0x100ebbe5c */
    *(uint8_t *)(0x101e01420 + 0x5) = 0x7d;  /* 0x100ebbe74 */
    *(uint8_t *)(0x101e01420 + 0x6) = 0x2e;  /* 0x100ebbe80 */
    *(uint8_t *)(0x101e01420 + 0x7) = 0x67;  /* 0x100ebbe90 */
    *(uint8_t *)(0x101e01420 + 0x8) = 0x65;  /* 0x100ebbea0 */
    *(uint8_t *)(0x101e01420 + 0x9) = 0xffffffffffffffef;  /* 0x100ebbeb4 */
    *(uint8_t *)(0x101e01420 + 0xa) = 0xde & (0xb3 | ~ 0xde);  /* 0x100ebbed4 */
    *(uint8_t *)(0x101e01420 + 0xb) = (0x94 | ~ 0xe) & 0x6f;  /* 0x100ebbee8 */
    *(uint8_t *)(0x101e01420 + 0xc) = 0xffffff74;  /* 0x100ebbef4 */
    *(uint8_t *)(0x101e01420 + 0xd) = 0x72;  /* 0x100ebbf04 */
    *(uint8_t *)(0x101e01420 + 0xe) = 0x19;  /* 0x100ebbf1c */
    *(uint8_t *)(0x101e01420 + 0xf) = 0x2e;  /* 0x100ebbf28 */
    *(uint8_t *)(0x101e01420 + 0x10) = (0x41 & ~ 0x2c) | 0x2c;  /* 0x100ebbf44 */
    *(uint8_t *)(0x101e01420 + 0x11) = 0x69;  /* 0x100ebbf50 */
    *(uint8_t *)(0x101e01420 + 0x12) = 0x73;  /* 0x100ebbf60 */
    *(uint8_t *)(0x101e01420 + 0x13) = 0x26;  /* 0x100ebbf7c */
    *(uint8_t *)(0x101e01420 + 0x14) = 0x2 | (0xbc & ~ 0x2a);  /* 0x100ebbf9c */
    *(uint8_t *)(0x101e01420 + 0x15) = 0xfd & (0x12 | ~ 0x7c);  /* 0x100ebbfbc */
    *(uint8_t *)(0x101e01420 + 0x16) = 0x77;  /* 0x100ebbfd0 */
    *(uint8_t *)(0x101e01420 + 0x17) = 0x0;  /* 0x100ebbfe0 */
    *(uint8_t *)(0x101e012a0) = 0x70;  /* 0x100ebbffc */
    *(uint8_t *)(0x101e012a0 + 0x1) = 0x75;  /* 0x100ebc010 */
    *(uint8_t *)(0x101e012a0 + 0x2) = 0x61;  /* 0x100ebc01c */
    *(uint8_t *)(0x101e012a0 + 0x3) = 0x2e;  /* 0x100ebc028 */
    *(uint8_t *)(0x101e012a0 + 0x4) = 0xdb & (0x34 | ~ 0x58);  /* 0x100ebc044 */
    *(uint8_t *)(0x101e012a0 + 0x5) = (0x4d & ~ 0x7a) | 0x32 ^ 0x52;  /* 0x100ebc068 */
    *(uint8_t *)(0x101e012a0 + 0x6) = 0x76;  /* 0x100ebc078 */
    *(uint8_t *)(0x101e012a0 + 0x7) = (0x43 & ~ 0xc7) | 0x84 ^ 0xffffffe1;  /* 0x100ebc090 */
    *(uint8_t *)(0x101e012a0 + 0x8) = 0x6c;  /* 0x100ebc098 */
    *(uint8_t *)(0x101e012a0 + 0x9) = 0x5f;  /* 0x100ebc0ac */
    *(uint8_t *)(0x101e012a0 + 0xa) = 0x69;  /* 0x100ebc0bc */
    *(uint8_t *)(0x101e012a0 + 0xb) = 0x6e;  /* 0x100ebc0c8 */
    *(uint8_t *)(0x101e012a0 + 0xc) = 0x99 | (0x40 & ~ 0xd9);  /* 0x100ebc0e4 */
    *(uint8_t *)(0x101e012a0 + 0xd) = 0x7f;  /* 0x100ebc0f8 */
    *(uint8_t *)(0x101e012a0 + 0xe) = 0x2e;  /* 0x100ebc108 */
    *(uint8_t *)(0x101e012a0 + 0xf) = 0x72;  /* 0x100ebc110 */
    *(uint8_t *)(0x101e012a0 + 0x10) = 0x61;  /* 0x100ebc120 */
    *(uint8_t *)(0x101e012a0 + 0x11) = (0xa6 & ~ 0xc8) | 0x48;  /* 0x100ebc13c */
    *(uint8_t *)(0x101e012a0 + 0x12) = (0xd3 & ~ 0x92) | 0x0 ^ 0x26;  /* 0x100ebc158 */
    *(uint8_t *)(0x101e012a0 + 0x13) = 0x65;  /* 0x100ebc168 */
    *(uint8_t *)(0x101e012a0 + 0x14) = 0x0;  /* 0x100ebc178 */
    *(uint8_t *)(0x101e01320) = 0x70;  /* 0x100ebc198 */
    *(uint8_t *)(0x101e01320 + 0x1) = 0x74;  /* 0x100ebc1a8 */
    *(uint8_t *)(0x101e01320 + 0x2) = 0x77777761;  /* 0x100ebc1b4 */
    *(uint8_t *)(0x101e01320 + 0x3) = 0x6e;  /* 0x100ebc1cc */
    *(uint8_t *)(0x101e01320 + 0x4) = 0x6f;  /* 0x100ebc1e4 */
    *(uint8_t *)(0x101e01320 + 0x5) = (0x4e & ~ 0x2b) | 0x21;  /* 0x100ebc1f8 */
    *(uint8_t *)(0x101e01320 + 0x6) = (0x2f & ~ 0x2e) | 0x0 ^ 0x6e;  /* 0x100ebc220 */
    *(uint8_t *)(0x101e01320 + 0x7) = 0x6d;  /* 0x100ebc22c */
    *(uint8_t *)(0x101e01320 + 0x8) = (0x9d & ~ 0xf8) | 0x60;  /* 0x100ebc244 */
    *(uint8_t *)(0x101e01320 + 0x9) = 0x99999974;  /* 0x100ebc250 */
    *(uint8_t *)(0x101e01320 + 0xa) = 0x7a;  /* 0x100ebc264 */
    *(uint8_t *)(0x101e01320 + 0xb) = 0x79;  /* 0x100ebc274 */
    *(uint8_t *)(0x101e01320 + 0xc) = (0xea & ~ 0xc4) | 0x4;  /* 0x100ebc288 */
    *(uint8_t *)(0x101e01320 + 0xd) = 0xa6;  /* 0x100ebc2a0 */
    *(uint8_t *)(0x101e01320 + 0xe) = 0x91;  /* 0x100ebc2bc */
    *(uint8_t *)(0x101e01320 + 0xf) = (0x5a | ~ 0xc0) & 0xe5;  /* 0x100ebc2dc */
    *(uint8_t *)(0x101e01320 + 0x10) = 0x6c;  /* 0x100ebc2ec */
    *(uint8_t *)(0x101e01320 + 0x11) = 0x6f;  /* 0x100ebc300 */
    *(uint8_t *)(0x101e01320 + 0x12) = 0x73;  /* 0x100ebc314 */
    *(uint8_t *)(0x101e01320 + 0x13) = 0x44;  /* 0x100ebc330 */
    *(uint8_t *)(0x101e011d0) = 0x70;  /* 0x100ebc350 */
    *(uint8_t *)(0x101e011d0 + 0x1) = 0x74;  /* 0x100ebc35c */
    *(uint8_t *)(0x101e011d0 + 0x2) = 0x25;  /* 0x100ebc37c */
    *(uint8_t *)(0x101e011d0 + 0x3) = (0x37 & ~ 0xa7) | 0x80 ^ 0xbe;  /* 0x100ebc39c */
    *(uint8_t *)(0x101e011d0 + 0x4) = 0x68;  /* 0x100ebc3a8 */
    *(uint8_t *)(0x101e011d0 + 0x5) = 0x65;  /* 0x100ebc3b8 */
    *(uint8_t *)(0x101e011d0 + 0x6) = (0x58 & ~ 0x39) | 0x21;  /* 0x100ebc3d0 */
    *(uint8_t *)(0x101e011d0 + 0x7) = 0x64;  /* 0x100ebc3e0 */
    *(uint8_t *)(0x101e011d0 + 0x8) = 0x65;  /* 0x100ebc3f0 */
    *(uint8_t *)(0x101e011d0 + 0x9) = 0x72;  /* 0x100ebc3fc */
    *(uint8_t *)(0x101e011d0 + 0xa) = 0x2e;  /* 0x100ebc40c */
    *(uint8_t *)(0x101e011d0 + 0xb) = 0x7f;  /* 0x100ebc424 */
    *(uint8_t *)(0x101e011d0 + 0xc) = 0x61;  /* 0x100ebc430 */
    *(uint8_t *)(0x101e011d0 + 0xd) = 0x6e;  /* 0x100ebc440 */
    /* 0x100ebc44c: bfxil w11, w9, #0, #2 */
    *(uint8_t *)(0x101e011d0 + 0xe) = 0x9b;  /* 0x100ebc450 */
    *(uint8_t *)(0x101e011d0 + 0xf) = 0x65;  /* 0x100ebc460 */
    *(uint8_t *)(0x101e011d0 + 0x10) = 0xff & (0xe6 | ~ 0xe6);  /* 0x100ebc47c */
    *(uint8_t *)(0x101e0126f) = (0x5f & ~ 0x2f) | 0x20;  /* 0x100ebc4a8 */
    *(uint8_t *)(0x101e0126f + 0x1) = 0x74;  /* 0x100ebc4b8 */
    *(uint8_t *)(0x101e0126f + 0x2) = 0x61;  /* 0x100ebc4c8 */
    *(uint8_t *)(0x101e0126f + 0x3) = 0x7f;  /* 0x100ebc4e0 */
    *(uint8_t *)(0x101e0126f + 0x4) = 0xffffff70;  /* 0x100ebc4ec */
    *(uint8_t *)(0x101e0126f + 0x5) = 0x75;  /* 0x100ebc500 */
    *(uint8_t *)(0x101e0126f + 0x6) = 0x67;  /* 0x100ebc50c */
    *(uint8_t *)(0x101e0126f + 0x7) = 0x77;  /* 0x100ebc524 */
    *(uint8_t *)(0x101e0126f + 0x8) = (0x8d & ~ 0xb9) | 0x30 ^ 0x6b;  /* 0x100ebc544 */
    *(uint8_t *)(0x101e0126f + 0x9) = (0x47 & ~ 0x99) | 0x98 ^ 0xad;  /* 0x100ebc564 */
    *(uint8_t *)(0x101e0126f + 0xa) = 0x69;  /* 0x100ebc574 */
    *(uint8_t *)(0x101e0126f + 0xb) = 0x7b;  /* 0x100ebc58c */
    *(uint8_t *)(0x101e0126f + 0xc) = (0x9b & ~ 0xfe) | 0x64;  /* 0x100ebc5a8 */
    *(uint8_t *)(0x101e0126f + 0xd) = 0xffffff00;  /* 0x100ebc5b4 */
    *(uint8_t *)(0x101e01236) = 0x70;  /* 0x100ebc5d0 */
    *(uint8_t *)(0x101e01236 + 0x1) = 0xffffff74;  /* 0x100ebc5dc */
    *(uint8_t *)(0x101e01236 + 0x2) = 0x65;  /* 0x100ebc5f0 */
    *(uint8_t *)(0x101e01236 + 0x3) = 0x2e;  /* 0x100ebc5f8 */
    *(uint8_t *)(0x101e01236 + 0x4) = (0xcd & ~ 0xbf) | 0x32;  /* 0x100ebc614 */
    *(uint8_t *)(0x101e01236 + 0x5) = 0x6f;  /* 0x100ebc620 */
    *(uint8_t *)(0x101e01236 + 0x6) = (0x41 | ~ 0xd1) & 0xff;  /* 0x100ebc634 */
    *(uint8_t *)(0x101e01236 + 0x7) = 0x77;  /* 0x100ebc648 */
    *(uint8_t *)(0x101e01236 + 0x8) = 0xde;  /* 0x100ebc660 */
    *(uint8_t *)(0x101e01236 + 0x9) = 0x6c;  /* 0x100ebc66c */
    *(uint8_t *)(0x101e01236 + 0xa) = 0x6d;  /* 0x100ebc680 */
    *(uint8_t *)(0x101e01236 + 0xb) = 0x76;  /* 0x100ebc690 */
    *(uint8_t *)(0x101e01236 + 0xc) = 0x65;  /* 0x100ebc69c */
    *(uint8_t *)(0x101e01236 + 0xd) = 0xef;  /* 0x100ebc6b4 */
    *(uint8_t *)(0x101e01236 + 0xe) = 0xffffff00;  /* 0x100ebc6c0 */
    *(uint8_t *)(0x101e01210) = 0x70;  /* 0x100ebc6e4 */
    *(uint8_t *)(0x101e01210 + 0x1) = 0xffffffffffffffff;  /* 0x100ebc6f8 */
    *(uint8_t *)(0x101e01210 + 0x2) = 0x61;  /* 0x100ebc704 */
    *(uint8_t *)(0x101e01210 + 0x3) = 0xffffff2e;  /* 0x100ebc710 */
    *(uint8_t *)(0x101e01210 + 0x4) = 0x7f;  /* 0x100ebc724 */
    *(uint8_t *)(0x101e01210 + 0x5) = 0x65;  /* 0x100ebc734 */
    *(uint8_t *)(0x101e01210 + 0x6) = (0xc4 & ~ 0xb2) | 0x32;  /* 0x100ebc750 */
    *(uint8_t *)(0x101e01210 + 0x7) = 0x6d;  /* 0x100ebc768 */
    *(uint8_t *)(0x101e01210 + 0x8) = (0xbc & ~ 0x64) | 0x40 ^ 0xb4;  /* 0x100ebc78c */
    *(uint8_t *)(0x101e01210 + 0x9) = 0x5f;  /* 0x100ebc79c */
    *(uint8_t *)(0x101e01210 + 0xa) = 0xffffff69;  /* 0x100ebc7a8 */
    *(uint8_t *)(0x101e01210 + 0xb) = 0x6e;  /* 0x100ebc7b4 */
    *(uint8_t *)(0x101e01210 + 0xc) = 0x66;  /* 0x100ebc7c0 */
    *(uint8_t *)(0x101e01210 + 0xd) = 0x6f;  /* 0x100ebc7d0 */
    *(uint8_t *)(0x101e01210 + 0xe) = 0xffffff2e;  /* 0x100ebc7dc */
    *(uint8_t *)(0x101e01210 + 0xf) = (0x7c & ~ 0xc) | 0x0;  /* 0x100ebc7f4 */
    *(uint8_t *)(0x101e01210 + 0x10) = 0xffffff6f;  /* 0x100ebc800 */
    *(uint8_t *)(0x101e01210 + 0x11) = 0xffffff69;  /* 0x100ebc80c */
    *(uint8_t *)(0x101e01210 + 0x12) = 0x6f;  /* 0x100ebc828 */
    *(uint8_t *)(0x101e01210 + 0x13) = 0x7e;  /* 0x100ebc83c */
    *(uint8_t *)(0x101e01210 + 0x14) = 0xffffff65;  /* 0x100ebc848 */
    *(uint8_t *)(0x101e01210 + 0x15) = 0x72;  /* 0x100ebc854 */
    *(uint8_t *)(0x101e01210 + 0x16) = 0x99999900;  /* 0x100ebc860 */
    *(uint8_t *)(0x101e011a5) = 0x6e;  /* 0x100ebc878 */
    *(uint8_t *)(0x101e011a5 + 0x1) = 0x6f;  /* 0x100ebc888 */
    *(uint8_t *)(0x101e011a5 + 0x2) = 0x6e;  /* 0x100ebc894 */
    *(uint8_t *)(0x101e011a5 + 0x3) = 0xa6;  /* 0x100ebc8b0 */
    *(uint8_t *)(0x101e011a5 + 0x4) = 0x0;  /* 0x100ebc8bc */
    /* 0x100ebc8e0: bfxil w12, w8, #0, #1 */
    *(uint8_t *)(0x101e013e0) = 0x8e;  /* 0x100ebc8e4 */
    *(uint8_t *)(0x101e013e0 + 0x1) = 0x6f;  /* 0x100ebc8fc */
    *(uint8_t *)(0x101e013e0 + 0x2) = 0x71;  /* 0x100ebc910 */
    *(uint8_t *)(0x101e013e0 + 0x3) = 0x72;  /* 0x100ebc928 */
    *(uint8_t *)(0x101e013e0 + 0x4) = 0xfb & (0x84 | ~ 0xaa);  /* 0x100ebc94c */
    *(uint8_t *)(0x101e013e0 + 0x5) = (0x21 & ~ 0xe3) | 0xc2 ^ 0xad;  /* 0x100ebc970 */
    *(uint8_t *)(0x101e013e0 + 0x6) = 0x61;  /* 0x100ebc98c */
    *(uint8_t *)(0x101e013e0 + 0x7) = 0x74;  /* 0x100ebc99c */
    *(uint8_t *)(0x101e013e0 + 0x8) = 0xd6 & (0x29 | ~ 0x40);  /* 0x100ebc9bc */
    *(uint8_t *)(0x101e013e0 + 0x9) = 0xffffff6f;  /* 0x100ebc9c8 */
    *(uint8_t *)(0x101e013e0 + 0xa) = 0x6e;  /* 0x100ebc9d8 */
    *(uint8_t *)(0x101e013e0 + 0xb) = 0xffffff61;  /* 0x100ebc9f4 */
    *(uint8_t *)(0x101e013e0 + 0xc) = 0xffffff6c;  /* 0x100ebca00 */
    *(uint8_t *)(0x101e013e0 + 0xd) = (0xd3 & ~ 0x1) | 0x0 ^ 0x8d;  /* 0x100ebca24 */
    *(uint8_t *)(0x101e013e0 + 0xe) = 0x70;  /* 0x100ebca40 */
    /* 0x100ebca44: umull x9, w9, w11 */
    *(uint8_t *)(0x101e013e0 + 0xf) = 0x6f;  /* 0x100ebca5c */
    *(uint8_t *)(0x101e013e0 + 0x10) = 0x69;  /* 0x100ebca84 */
    *(uint8_t *)(0x101e013e0 + 0x11) = 0x6e;  /* 0x100ebca98 */
    *(uint8_t *)(0x101e013e0 + 0x12) = 0x74;  /* 0x100ebcaac */
    *(uint8_t *)(0x101e013e0 + 0x13) = (0x68 & ~ 0xd) | 0x5;  /* 0x100ebcac8 */
    *(uint8_t *)(0x101e013e0 + 0x14) = 0x72;  /* 0x100ebcad8 */
    *(uint8_t *)(0x101e013e0 + 0x15) = 0x7;  /* 0x100ebcaec */
    *(uint8_t *)(0x101e013a0) = 0x70;  /* 0x100ebcb04 */
    *(uint8_t *)(0x101e013a0 + 0x1) = (0x4d & ~ 0xde) | 0x92 ^ 0xfe;  /* 0x100ebcb24 */
    *(uint8_t *)(0x101e013a0 + 0x2) = 0x61;  /* 0x100ebcb30 */
    *(uint8_t *)(0x101e013a0 + 0x3) = 0x70;  /* 0x100ebcb40 */
    *(uint8_t *)(0x101e013a0 + 0x4) = 0xe2;  /* 0x100ebcb5c */
    *(uint8_t *)(0x101e013a0 + 0x5) = 0x7e;  /* 0x100ebcb70 */
    *(uint8_t *)(0x101e013a0 + 0x6) = 0xfb;  /* 0x100ebcb90 */
    *(uint8_t *)(0x101e013a0 + 0x7) = 0x5f;  /* 0x100ebcb9c */
    *(uint8_t *)(0x101e013a0 + 0x8) = (0x7e & ~ 0x1f) | 0x1;  /* 0x100ebcbb4 */
    *(uint8_t *)(0x101e013a0 + 0x9) = 0x74;  /* 0x100ebcbc0 */
    *(uint8_t *)(0x101e013a0 + 0xa) = (0xdb & ~ 0xaf) | 0x24;  /* 0x100ebcbdc */
    *(uint8_t *)(0x101e013a0 + 0xb) = (0xb0 | ~ 0x3d) & 0x7f;  /* 0x100ebcbf4 */
    *(uint8_t *)(0x101e013a0 + 0xc) = 0x2e;  /* 0x100ebcc00 */
    *(uint8_t *)(0x101e013a0 + 0xd) = (0x64 & ~ 0x9) | 0x9;  /* 0x100ebcc1c */
    *(uint8_t *)(0x101e013a0 + 0xe) = 0x69;  /* 0x100ebcc2c */
    *(uint8_t *)(0x101e013a0 + 0xf) = 0x73;  /* 0x100ebcc3c */
    *(uint8_t *)(0x101e013a0 + 0x10) = 0x73;  /* 0x100ebcc4c */
    *(uint8_t *)(0x101e013a0 + 0x11) = (0xbc & ~ 0x9) | 0x1 ^ 0xdc;  /* 0x100ebcc70 */
    *(uint8_t *)(0x101e013a0 + 0x12) = 0x6e;  /* 0x100ebcc84 */
    *(uint8_t *)(0x101e013a0 + 0x13) = 0xdc;  /* 0x100ebcc9c */
    *(uint8_t *)(0x101e013a0 + 0x14) = 0x0;  /* 0x100ebccac */
    *(uint8_t *)(0x101e012e0) = 0x70;  /* 0x100ebcccc */
    *(uint8_t *)(0x101e012e0 + 0x1) = 0x74;  /* 0x100ebccdc */
    *(uint8_t *)(0x101e012e0 + 0x2) = 0x61;  /* 0x100ebccec */
    *(uint8_t *)(0x101e012e0 + 0x3) = 0x3e;  /* 0x100ebcd00 */
    *(uint8_t *)(0x101e012e0 + 0x4) = 0x6c;  /* 0x100ebcd0c */
    *(uint8_t *)(0x101e012e0 + 0x5) = (0x5f & ~ 0x82) | 0x80 ^ 0xb8;  /* 0x100ebcd2c */
    *(uint8_t *)(0x101e012e0 + 0x6) = 0x48;  /* 0x100ebcd48 */
    *(uint8_t *)(0x101e012e0 + 0x7) = 0x65;  /* 0x100ebcd54 */
    *(uint8_t *)(0x101e012e0 + 0x8) = (0x84 & ~ 0xe8) | 0x68;  /* 0x100ebcd68 */
    *(uint8_t *)(0x101e012e0 + 0x9) = 0x7f;  /* 0x100ebcd80 */
    *(uint8_t *)(0x101e012e0 + 0xa) = 0x69;  /* 0x100ebcd90 */
    *(uint8_t *)(0x101e012e0 + 0xb) = (0x1a & ~ 0x1c) | 0x4 ^ 0x68;  /* 0x100ebcdb0 */
    *(uint8_t *)(0x101e012e0 + 0xc) = 0x66;  /* 0x100ebcdc0 */
    *(uint8_t *)(0x101e012e0 + 0xd) = 0x6f;  /* 0x100ebcdd0 */
    *(uint8_t *)(0x101e012e0 + 0xe) = 0x2f;  /* 0x100ebcde8 */
    *(uint8_t *)(0x101e012e0 + 0xf) = (0x51 & ~ 0x23) | 0x22;  /* 0x100ebce04 */
    *(uint8_t *)(0x101e012e0 + 0x10) = 0x6f;  /* 0x100ebce1c */
    *(uint8_t *)(0x101e012e0 + 0x11) = 0x61;  /* 0x100ebce28 */
    *(uint8_t *)(0x101e012e0 + 0x12) = 0x64;  /* 0x100ebce38 */
    *(uint8_t *)(0x101e012e0 + 0x13) = 0x0;  /* 0x100ebce48 */
    *(uint8_t *)(0x101e01253) = (0x62 & ~ 0x45) | 0x5 ^ 0x57;  /* 0x100ebce78 */
    *(uint8_t *)(0x101e01253 + 0x1) = 0x3;  /* 0x100ebce94 */
    *(uint8_t *)(0x101e01253 + 0x2) = 0xee;  /* 0x100ebceac */
    *(uint8_t *)(0x101e01253 + 0x3) = (0x95 & ~ 0xbb) | 0x2a;  /* 0x100ebcec8 */
    *(uint8_t *)(0x101e01253 + 0x4) = 0x73;  /* 0x100ebcee4 */
    *(uint8_t *)(0x101e01253 + 0x5) = (0x19 & ~ 0xdd) | 0xc4 ^ 0xa5;  /* 0x100ebcf00 */
    *(uint8_t *)(0x101e01253 + 0x6) = 0x79;  /* 0x100ebcf14 */
    *(uint8_t *)(0x101e01253 + 0x7) = 0xc6;  /* 0x100ebcf2c */
    *(uint8_t *)(0x101e01253 + 0x8) = 0x6c;  /* 0x100ebcf40 */
    *(uint8_t *)(0x101e01253 + 0x9) = (0x6e & ~ 0xfd) | 0x91 ^ 0xf6;  /* 0x100ebcf68 */
    *(uint8_t *)(0x101e01253 + 0xa) = 0x85;  /* 0x100ebcf80 */
    *(uint8_t *)(0x101e01253 + 0xb) = 0xffffff65;  /* 0x100ebcf8c */
    *(uint8_t *)(0x101e01253 + 0xc) = 0x6c;  /* 0x100ebcf9c */
    *(uint8_t *)(0x101e01253 + 0xd) = 0x0;  /* 0x100ebcfac */
    *(uint8_t *)(0x101e01360) = (0x4e & ~ 0x20) | 0x20;  /* 0x100ebcfc8 */
    *(uint8_t *)(0x101e01360 + 0x1) = 0x61;  /* 0x100ebcfd8 */
    *(uint8_t *)(0x101e01360 + 0x2) = 0x74;  /* 0x100ebcfe4 */
    *(uint8_t *)(0x101e01360 + 0x3) = (0x13 & ~ 0xdf) | 0xcc ^ 0xa5;  /* 0x100ebd004 */
    *(uint8_t *)(0x101e01360 + 0x4) = 0x76;  /* 0x100ebd00c */
    *(uint8_t *)(0x101e01360 + 0x5) = (0x46 & ~ 0x23) | 0x21;  /* 0x100ebd024 */
    *(uint8_t *)(0x101e01360 + 0x6) = 0x2e;  /* 0x100ebd034 */
    *(uint8_t *)(0x101e01360 + 0x7) = 0x67;  /* 0x100ebd04c */
    *(uint8_t *)(0x101e01360 + 0x8) = 0x65;  /* 0x100ebd060 */
    *(uint8_t *)(0x101e01360 + 0x9) = (0x8d & ~ 0xca) | 0x42 ^ 0x28;  /* 0x100ebd084 */
    *(uint8_t *)(0x101e01360 + 0xa) = (0xc9 & ~ 0xa4) | 0x24;  /* 0x100ebd0a0 */
    *(uint8_t *)(0x101e01360 + 0xb) = 0x65;  /* 0x100ebd0b0 */
    *(uint8_t *)(0x101e01360 + 0xc) = 0x74;  /* 0x100ebd0c0 */
    *(uint8_t *)(0x101e01360 + 0xd) = (0x41 & ~ 0x33) | 0x32;  /* 0x100ebd0dc */
    *(uint8_t *)(0x101e01360 + 0xe) = (0x97 & ~ 0xb8) | 0x28 ^ 0x56;  /* 0x100ebd0f8 */
    *(uint8_t *)(0x101e01360 + 0xf) = 0x2222222e;  /* 0x100ebd104 */
    *(uint8_t *)(0x101e01360 + 0x10) = 0x75;  /* 0x100ebd110 */
    *(uint8_t *)(0x101e01360 + 0x11) = (0x9 & ~ 0x5c) | 0x54 ^ 0x3b;  /* 0x100ebd130 */
    *(uint8_t *)(0x101e01360 + 0x12) = 0x76;  /* 0x100ebd140 */
    *(uint8_t *)(0x101e01360 + 0x13) = 0x65;  /* 0x100ebd14c */
    *(uint8_t *)(0x101e01360 + 0x14) = (0xe5 & ~ 0x97) | 0x12;  /* 0x100ebd160 */
    *(uint8_t *)(0x101e01360 + 0x15) = 0x69;  /* 0x100ebd16c */
    *(uint8_t *)(0x101e01360 + 0x16) = 0x66;  /* 0x100ebd178 */
    *(uint8_t *)(0x101e01360 + 0x17) = 0x69;  /* 0x100ebd184 */
    *(uint8_t *)(0x101e01360 + 0x18) = 0x65;  /* 0x100ebd194 */
    *(uint8_t *)(0x101e01360 + 0x19) = 0x64;  /* 0x100ebd1a0 */
    *(uint8_t *)(0x101e01360 + 0x1a) = 0x1c;  /* 0x100ebd1b4 */
    *(uint8_t *)(0x101e01460) = 0xcf;  /* 0x100ebd1dc */
    *(uint8_t *)(0x101e01460 + 0x1) = 0x92 | (0x40 & ~ 0xd2);  /* 0x100ebd1f8 */
    *(uint8_t *)(0x101e01460 + 0x2) = 0x61;  /* 0x100ebd208 */
    *(uint8_t *)(0x101e01460 + 0x3) = 0x70;  /* 0x100ebd218 */
    *(uint8_t *)(0x101e01460 + 0x4) = 0xffffff2e;  /* 0x100ebd224 */
    *(uint8_t *)(0x101e01460 + 0x5) = 0x67;  /* 0x100ebd234 */
    *(uint8_t *)(0x101e01460 + 0x6) = 0x30;  /* 0x100ebd250 */
    *(uint8_t *)(0x101e01460 + 0x7) = 0x6f;  /* 0x100ebd268 */
    *(uint8_t *)(0x101e01460 + 0x8) = 0xffffffffffffffef;  /* 0x100ebd27c */
    *(uint8_t *)(0x101e01460 + 0x9) = (0x9b | ~ 0x1) & 0x65;  /* 0x100ebd298 */
    *(uint8_t *)(0x101e01460 + 0xa) = 0x76;  /* 0x100ebd2ac */
    *(uint8_t *)(0x101e01460 + 0xb) = 0x72;  /* 0x100ebd2bc */
    *(uint8_t *)(0x101e01460 + 0xc) = 0x79;  /* 0x100ebd2c8 */
    *(uint8_t *)(0x101e01460 + 0xd) = 0x2e;  /* 0x100ebd2d4 */
    *(uint8_t *)(0x101e01460 + 0xe) = 0x72;  /* 0x100ebd2ec */
    *(uint8_t *)(0x101e01460 + 0xf) = 0x6f;  /* 0x100ebd2f8 */
    *(uint8_t *)(0x101e01460 + 0x10) = 0xffffff75;  /* 0x100ebd304 */
    *(uint8_t *)(0x101e01460 + 0x11) = 0x6e;  /* 0x100ebd314 */
    *(uint8_t *)(0x101e01460 + 0x12) = 0x64;  /* 0x100ebd328 */
    *(uint8_t *)(0x101e01460 + 0x13) = 0x73;  /* 0x100ebd338 */
    *(uint8_t *)(0x101e01460 + 0x14) = 0x0;  /* 0x100ebd344 */
    *(uint8_t *)(0x101e01420) = 0x6e;  /* 0x100ebd354 */
    *(uint8_t *)(0x101e01420 + 0x1) = 0xde & (0xb1 | ~ 0xd0);  /* 0x100ebd36c */
    *(uint8_t *)(0x101e01420 + 0x2) = 0xcf & (0xba | ~ 0xce);  /* 0x100ebd38c */
    *(uint8_t *)(0x101e01420 + 0x3) = 0x69;  /* 0x100ebd39c */
    *(uint8_t *)(0x101e01420 + 0x4) = 0x76;  /* 0x100ebd3b4 */
    *(uint8_t *)(0x101e01420 + 0x5) = (0xd8 & ~ 0xbd) | 0x25;  /* 0x100ebd3d0 */
    *(uint8_t *)(0x101e01420 + 0x6) = 0x2e;  /* 0x100ebd3dc */
    *(uint8_t *)(0x101e01420 + 0x7) = 0xdb & (0x2c | ~ 0x4b);  /* 0x100ebd3f8 */
    *(uint8_t *)(0x101e01420 + 0x8) = 0x65;  /* 0x100ebd408 */
    *(uint8_t *)(0x101e01420 + 0x9) = 0xffffffffffffffef;  /* 0x100ebd41c */
    *(uint8_t *)(0x101e01420 + 0xa) = (0xb3 & ~ 0xde) | 0x4c;  /* 0x100ebd440 */
    *(uint8_t *)(0x101e01420 + 0xb) = (0xda & ~ 0xe) | 0x4 ^ 0xb1;  /* 0x100ebd45c */
    *(uint8_t *)(0x101e01420 + 0xc) = 0x83;  /* 0x100ebd474 */
    *(uint8_t *)(0x101e01420 + 0xd) = 0x72;  /* 0x100ebd484 */
    *(uint8_t *)(0x101e01420 + 0xe) = (0x60 & ~ 0x19) | 0x19;  /* 0x100ebd49c */
    *(uint8_t *)(0x101e01420 + 0xf) = 0x2e;  /* 0x100ebd4a8 */
    *(uint8_t *)(0x101e01420 + 0x10) = 0x6d;  /* 0x100ebd4b4 */
    *(uint8_t *)(0x101e01420 + 0x11) = 0x69;  /* 0x100ebd4c0 */
    *(uint8_t *)(0x101e01420 + 0x12) = 0x73;  /* 0x100ebd4cc */
    *(uint8_t *)(0x101e01420 + 0x13) = 0xffffff73;  /* 0x100ebd4d8 */
    *(uint8_t *)(0x101e01420 + 0x14) = 0x69;  /* 0x100ebd4e8 */
    *(uint8_t *)(0x101e01420 + 0x15) = 0x6e;  /* 0x100ebd4f8 */
    *(uint8_t *)(0x101e01420 + 0x16) = 0x67;  /* 0x100ebd504 */
    *(uint8_t *)(0x101e01420 + 0x17) = 0x0;  /* 0x100ebd514 */
    *(uint8_t *)(0x101e012a0) = 0x70;  /* 0x100ebd534 */
    *(uint8_t *)(0x101e012a0 + 0x1) = (0x91 & ~ 0xe5) | 0x64;  /* 0x100ebd54c */
    *(uint8_t *)(0x101e012a0 + 0x2) = 0x61;  /* 0x100ebd558 */
    *(uint8_t *)(0x101e012a0 + 0x3) = 0x2e;  /* 0x100ebd568 */
    *(uint8_t *)(0x101e012a0 + 0x4) = 0x6c;  /* 0x100ebd578 */
    *(uint8_t *)(0x101e012a0 + 0x5) = 0x65;  /* 0x100ebd584 */
    *(uint8_t *)(0x101e012a0 + 0x6) = (0xb7 & ~ 0xc1) | 0x40;  /* 0x100ebd598 */
    *(uint8_t *)(0x101e012a0 + 0x7) = 0x67;  /* 0x100ebd5ac */
    *(uint8_t *)(0x101e012a0 + 0x8) = 0x6c;  /* 0x100ebd5b4 */
    *(uint8_t *)(0x101e012a0 + 0x9) = 0x8888885f;  /* 0x100ebd5c0 */
    *(uint8_t *)(0x101e012a0 + 0xa) = (0x3d & ~ 0x54) | 0x40;  /* 0x100ebd5dc */
    *(uint8_t *)(0x101e012a0 + 0xb) = (0x1c & ~ 0x1a) | 0x2 ^ 0x68;  /* 0x100ebd5f8 */
    *(uint8_t *)(0x101e012a0 + 0xc) = 0x7f;  /* 0x100ebd60c */
    *(uint8_t *)(0x101e012a0 + 0xd) = 0x7f;  /* 0x100ebd620 */
    *(uint8_t *)(0x101e012a0 + 0xe) = 0x3f;  /* 0x100ebd638 */
    *(uint8_t *)(0x101e012a0 + 0xf) = 0x72;  /* 0x100ebd640 */
    *(uint8_t *)(0x101e012a0 + 0x10) = 0x61;  /* 0x100ebd650 */
    *(uint8_t *)(0x101e012a0 + 0x11) = 0x6e;  /* 0x100ebd660 */
    *(uint8_t *)(0x101e012a0 + 0x12) = 0x67;  /* 0x100ebd66c */
    *(uint8_t *)(0x101e012a0 + 0x13) = 0x65;  /* 0x100ebd67c */
    *(uint8_t *)(0x101e012a0 + 0x14) = 0xff & (0xe9 | ~ 0xe9);  /* 0x100ebd69c */
    *(uint8_t *)(0x101e01320) = (0xb8 & ~ 0xc8) | 0x40;  /* 0x100ebd6c8 */
    *(uint8_t *)(0x101e01320 + 0x1) = 0x74;  /* 0x100ebd6d8 */
    *(uint8_t *)(0x101e01320 + 0x2) = 0x77777761;  /* 0x100ebd6e4 */
    *(uint8_t *)(0x101e01320 + 0x3) = 0xdd & (0xe2 | ~ 0xcc);  /* 0x100ebd704 */
    *(uint8_t *)(0x101e01320 + 0x4) = (0xd7 | ~ 0x4f) & 0x6f;  /* 0x100ebd720 */
    *(uint8_t *)(0x101e01320 + 0x5) = 0x65;  /* 0x100ebd72c */
    *(uint8_t *)(0x101e01320 + 0x6) = 0x6f;  /* 0x100ebd738 */
    *(uint8_t *)(0x101e01320 + 0x7) = 0x6d;  /* 0x100ebd744 */
    *(uint8_t *)(0x101e01320 + 0x8) = 0x98 | (0x62 & ~ 0xf8);  /* 0x100ebd764 */
    *(uint8_t *)(0x101e01320 + 0x9) = 0x99999974;  /* 0x100ebd770 */
    *(uint8_t *)(0x101e01320 + 0xa) = (0x13 & ~ 0xa8) | 0xa8 ^ 0xc9;  /* 0x100ebd790 */
    *(uint8_t *)(0x101e01320 + 0xb) = (0xb9 & ~ 0xcf) | 0x46 ^ 0xf;  /* 0x100ebd7b0 */
    *(uint8_t *)(0x101e01320 + 0xc) = 0x2e;  /* 0x100ebd7bc */
    *(uint8_t *)(0x101e01320 + 0xd) = 0x66;  /* 0x100ebd7d0 */
    *(uint8_t *)(0x101e01320 + 0xe) = 0x69;  /* 0x100ebd7dc */
    *(uint8_t *)(0x101e01320 + 0xf) = 0x65;  /* 0x100ebd7f0 */
    *(uint8_t *)(0x101e01320 + 0x10) = 0x6c;  /* 0x100ebd7fc */
    *(uint8_t *)(0x101e01320 + 0x11) = 0xbb & (0x4f | ~ 0x2b);  /* 0x100ebd81c */
    *(uint8_t *)(0x101e01320 + 0x12) = (0xbe & ~ 0x51) | 0x41 ^ 0x9c;  /* 0x100ebd83c */
    *(uint8_t *)(0x101e01320 + 0x13) = 0x44444400;  /* 0x100ebd848 */
    *(uint8_t *)(0x101e011d0) = (0x82 & ~ 0xf2) | 0x70;  /* 0x100ebd874 */
    *(uint8_t *)(0x101e011d0 + 0x1) = 0x7c;  /* 0x100ebd890 */
    *(uint8_t *)(0x101e011d0 + 0x2) = 0x61;  /* 0x100ebd8a0 */
    *(uint8_t *)(0x101e011d0 + 0x3) = (0x89 & ~ 0xa7) | 0x26;  /* 0x100ebd8bc */
    *(uint8_t *)(0x101e011d0 + 0x4) = 0x6d;  /* 0x100ebd8d0 */
    *(uint8_t *)(0x101e011d0 + 0x5) = 0x7f;  /* 0x100ebd8e4 */
    *(uint8_t *)(0x101e011d0 + 0x6) = 0x79;  /* 0x100ebd8fc */
    *(uint8_t *)(0x101e011d0 + 0x7) = 0x64;  /* 0x100ebd90c */
    *(uint8_t *)(0x101e011d0 + 0x8) = 0x65;  /* 0x100ebd91c */
    *(uint8_t *)(0x101e011d0 + 0x9) = 0x72;  /* 0x100ebd928 */
    *(uint8_t *)(0x101e011d0 + 0xa) = 0x2e;  /* 0x100ebd934 */
    *(uint8_t *)(0x101e011d0 + 0xb) = 0x72;  /* 0x100ebd944 */
    *(uint8_t *)(0x101e011d0 + 0xc) = 0x6d;  /* 0x100ebd958 */
    *(uint8_t *)(0x101e011d0 + 0xd) = 0x6e;  /* 0x100ebd968 */
    *(uint8_t *)(0x101e011d0 + 0xe) = 0x67;  /* 0x100ebd974 */
    *(uint8_t *)(0x101e011d0 + 0xf) = 0x65;  /* 0x100ebd984 */
    *(uint8_t *)(0x101e011d0 + 0x10) = (0x39 & ~ 0xe6) | 0xc6 ^ 0xffffffdf;  /* 0x100ebd9a8 */
    *(uint8_t *)(0x101e0126f) = 0x70;  /* 0x100ebd9c8 */
    *(uint8_t *)(0x101e0126f + 0x1) = 0x74;  /* 0x100ebd9d8 */
    *(uint8_t *)(0x101e0126f + 0x2) = 0x75;  /* 0x100ebd9ec */
    *(uint8_t *)(0x101e0126f + 0x3) = 0x2e;  /* 0x100ebd9fc */
    *(uint8_t *)(0x101e0126f + 0x4) = 0xffffff70;  /* 0x100ebda08 */
    *(uint8_t *)(0x101e0126f + 0x5) = (0xf4 & ~ 0x95) | 0x1;  /* 0x100ebda20 */
    *(uint8_t *)(0x101e0126f + 0x6) = 0x67;  /* 0x100ebda2c */
    *(uint8_t *)(0x101e0126f + 0x7) = (0x13 & ~ 0xb2) | 0xa0 ^ 0xc4;  /* 0x100ebda48 */
    *(uint8_t *)(0x101e0126f + 0x8) = 0x5f;  /* 0x100ebda58 */
    *(uint8_t *)(0x101e0126f + 0x9) = 0x9d & (0xea | ~ 0x99);  /* 0x100ebda70 */
    *(uint8_t *)(0x101e0126f + 0xa) = 0x69;  /* 0x100ebda7c */
    *(uint8_t *)(0x101e0126f + 0xb) = (0x1d & ~ 0xb1) | 0xa0 ^ 0xd6;  /* 0x100ebda98 */
    *(uint8_t *)(0x101e0126f + 0xc) = 0x7f;  /* 0x100ebdab0 */
    *(uint8_t *)(0x101e0126f + 0xd) = 0xffffff00;  /* 0x100ebdabc */
    *(uint8_t *)(0x101e01236) = 0x70;  /* 0x100ebdad8 */
    *(uint8_t *)(0x101e01236 + 0x1) = 0xffffff74;  /* 0x100ebdae4 */
    *(uint8_t *)(0x101e01236 + 0x2) = 0x25;  /* 0x100ebdb04 */
    *(uint8_t *)(0x101e01236 + 0x3) = 0x2e;  /* 0x100ebdb0c */
    *(uint8_t *)(0x101e01236 + 0x4) = 0xbf & (0xcd | ~ 0xbf);  /* 0x100ebdb2c */
    *(uint8_t *)(0x101e01236 + 0x5) = 0x6f;  /* 0x100ebdb38 */
    *(uint8_t *)(0x101e01236 + 0x6) = 0x6f;  /* 0x100ebdb44 */
    *(uint8_t *)(0x101e01236 + 0x7) = 0xb3;  /* 0x100ebdb64 */
    *(uint8_t *)(0x101e01236 + 0x8) = 0xffffff5f;  /* 0x100ebdb70 */
    *(uint8_t *)(0x101e01236 + 0x9) = (0x18 & ~ 0x9c) | 0x84 ^ 0xe8;  /* 0x100ebdb90 */
    *(uint8_t *)(0x101e01236 + 0xa) = 0x65;  /* 0x100ebdb9c */
    *(uint8_t *)(0x101e01236 + 0xb) = 0x76;  /* 0x100ebdba8 */
    *(uint8_t *)(0x101e01236 + 0xc) = 0x7d;  /* 0x100ebdbc0 */
    *(uint8_t *)(0x101e01236 + 0xd) = 0xffffff6c;  /* 0x100ebdbcc */
    *(uint8_t *)(0x101e01236 + 0xe) = 0xf1;  /* 0x100ebdbe8 */
    *(uint8_t *)(0x101e01210) = 0x70;  /* 0x100ebdc04 */
    *(uint8_t *)(0x101e01210 + 0x1) = 0xffffffffffffffff;  /* 0x100ebdc18 */
    *(uint8_t *)(0x101e01210 + 0x2) = 0x9f & (0x62 | ~ 0x3);  /* 0x100ebdc30 */
    *(uint8_t *)(0x101e01210 + 0x3) = 0xc1 | (0x3c & ~ 0xed);  /* 0x100ebdc4c */
    *(uint8_t *)(0x101e01210 + 0x4) = 0x6c;  /* 0x100ebdc60 */
    *(uint8_t *)(0x101e01210 + 0x5) = 0x65;  /* 0x100ebdc70 */
    *(uint8_t *)(0x101e01210 + 0x6) = 0x76;  /* 0x100ebdc84 */
    *(uint8_t *)(0x101e01210 + 0x7) = 0x65;  /* 0x100ebdc94 */
    *(uint8_t *)(0x101e01210 + 0x8) = 0x6c;  /* 0x100ebdca0 */
    *(uint8_t *)(0x101e01210 + 0x9) = 0x5f;  /* 0x100ebdcb0 */
    *(uint8_t *)(0x101e01210 + 0xa) = 0xffffffffffffffef;  /* 0x100ebdcc4 */
    *(uint8_t *)(0x101e01210 + 0xb) = 0x4e;  /* 0x100ebdce0 */
    *(uint8_t *)(0x101e01210 + 0xc) = 0x10 | (0x8d & ~ 0x14);  /* 0x100ebdd00 */
    *(uint8_t *)(0x101e01210 + 0xd) = 0x6f;  /* 0x100ebdd0c */
    *(uint8_t *)(0x101e01210 + 0xe) = 0xffffff2e;  /* 0x100ebdd18 */
    *(uint8_t *)(0x101e01210 + 0xf) = (0x7c & ~ 0xc) | 0x0;  /* 0x100ebdd30 */
    *(uint8_t *)(0x101e01210 + 0x10) = 0x9c;  /* 0x100ebdd48 */
    *(uint8_t *)(0x101e01210 + 0x11) = 0xffffffffffffffeb;  /* 0x100ebdd5c */
    *(uint8_t *)(0x101e01210 + 0x12) = 0x6f;  /* 0x100ebdd74 */
    *(uint8_t *)(0x101e01210 + 0x13) = 0x74;  /* 0x100ebdd84 */
    *(uint8_t *)(0x101e01210 + 0x14) = 0xffffff65;  /* 0x100ebdd90 */
    *(uint8_t *)(0x101e01210 + 0x15) = 0x76;  /* 0x100ebdda8 */
    *(uint8_t *)(0x101e01210 + 0x16) = 0x99999900;  /* 0x100ebddb4 */
    *(uint8_t *)(0x101e011a5) = 0x10 | (0xed & ~ 0x7c);  /* 0x100ebdddc */
    *(uint8_t *)(0x101e011a5 + 0x1) = (0xf5 & ~ 0x9a) | 0xa;  /* 0x100ebddfc */
    *(uint8_t *)(0x101e011a5 + 0x2) = 0x6e;  /* 0x100ebde0c */
    *(uint8_t *)(0x101e011a5 + 0x3) = 0x65;  /* 0x100ebde1c */
    *(uint8_t *)(0x101e011a5 + 0x4) = 0x0;  /* 0x100ebde28 */
    *(uint64_t *)(frame + 0xbfc) = 0x0;  /* 0x100ebde30 */
    goto L_100ebde40;  /* dispatch[0] */  /* 0x100ebde3c */
    *(uint64_t *)(frame + 0xbdc) = 0x0;  /* 0x100ebde98 */
    goto L_100ebdef0;  /* dispatch[0] */  /* 0x100ebdeb4 */
    *(uint64_t *)(0x1020822e0) = 0x1;  /* 0x100ebdebc */
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x100ebdeec */
    *(uint64_t *)(0x1020822e0) = 0x1;  /* 0x100ebdf50 */
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x100ebdf80 */
    *(uint64_t *)(frame + 0xbcc) = ((0x521eaeef & ~ 0xbf2574015dd18ae - 0x521eaeef + 0xbf25740670fdb68) > 0xc3a4c70e ? 1 : 0);  /* 0x100ebdf84 */
    if (((0x521eaeef & ~ 0xbf2574015dd18ae - 0x521eaeef + 0xbf25740670fdb68) > 0xc3a4c70e ) goto L_100ebdef0;  /* 0x100ebdf94 */
    goto L_100ebdf98;  /* 0x100ebdf94 */
    *(uint64_t *)(frame + 0xbbc) = (a6 == 0x0 ? 1 : 0);  /* 0x100ebdfa4 */
    if ((a6 == 0x0 ) goto L_100ebe0c4;  /* 0x100ebdfb4 */
    goto L_100ebdfb8;  /* 0x100ebdfb4 */
    *(uint64_t *)(frame + 0xbac) = ((0x2532b786 / 0x7b75b384) ^ 0xce0483fa * 0x6dadd4cf & 0x90da05ae < 0xb1c033bd ? 1 : 0);  /* 0x100ebe018 */
    if (((0x2532b786 / 0x7b75b384) ^ 0xce0483fa * 0x6dadd4cf & 0x90da05ae < 0xb1c033bd ) goto L_100ebe030;  /* 0x100ebe028 */
    goto L_100ebe02c;  /* 0x100ebe028 */
    *(uint64_t *)(a6) = 0x101e011a5;  /* 0x100ebe02c */
    uint64_t v11_e078 = (0xfabd7e7d & ~ 0x1ddb6443a25bc7c0) | (0x1ddb6443a25bc7c0 & ~ 0xfabd7e7d) ^ (0xfabd7e7d & ~ 0xe5dc8d94) | (0xe5dc8d94 & ~ 0xfabd7e7d);  /* 0x100ebe078 */
    uint64_t v11_e08c = (v11_e078 | ~ (0x1ddb6443a25bc7c0 | ~ 0xe5dc8d94)) + 0xe7ce1029 - (v11_e078 | ~ (0x1ddb6443a25bc7c0 | ~ 0xe5dc8d94)) & 0xe7ce1029;  /* 0x100ebe08c */
    *(uint64_t *)(a6) = 0x101e011a5;  /* 0x100ebe0ac */
    *(uint64_t *)(frame + 0xb9c) = ((v11_e08c ^ 0xec3f5309) > 0xc100ffdd ? 1 : 0);  /* 0x100ebe0b0 */
    if (((v11_e08c ^ 0xec3f5309) > 0xc100ffdd ) goto L_100ebe0c4;  /* 0x100ebe0c0 */
    goto L_100ebe030;  /* 0x100ebe0c0 */
    /* 0x100ebe0fc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xb7c) = ((0xd0a1a9bb & ~ 0xc42177b9) | (0xc42177b9 & ~ 0xd0a1a9bb) >> 0x3a | 0xb3336ce0 > 0xfc0ea87 ? 1 : 0);  /* 0x100ebe120 */
    uint64_t v10_e128 = dispatch_table_101e23698[((0xd0a1a9bb & ~ 0xc42177b9) | (0xc42177b9 & ~ 0xd0a1a9bb) >> 0x3a | 0xb3336ce0 > 0xfc0ea87 ? 1 : 0)];  /* 0x100ebe128 */
    goto *(v10_e128);  /* unresolved indirect jump */  /* 0x100ebe138 */
    /* 0x100ebe13c: ldaprb wzr, [x9] */
    /* 0x100ebe198: ldaprb w10, [x9] */
    *(uint64_t *)(frame + 0xb6c) = 0x0;  /* 0x100ebe19c */
    goto L_100ebe1b0;  /* dispatch[0] */  /* 0x100ebe1ac */
    *(uint64_t *)(frame + 0xb5c) = 0x0;  /* 0x100ebe1c8 */
    goto L_100ec0abc;  /* dispatch[0] */  /* 0x100ebe1d8 */
    *(uint64_t *)(frame + 0xb4c) = 0x1;  /* 0x100ebe240 */
    goto L_100ec0a58;  /* dispatch[1] */  /* 0x100ebe250 */
    uint64_t t_e25c = sub_1013e63c0(0x101e011a5, a0, 0xe0, 0x101e01420, 0x62, 0x101e01261);  /* 0x100ebe25c */
    *(uint64_t *)(frame + 0x4ac) = t_e25c;  /* 0x100ebe260 */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x0) - 0x10 + 0x3d0)) + t_e25c));  /* unresolved indirect jump */  /* 0x100ebe274 */
    /* 0x100ebe2a8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x49c) = 0x0;  /* 0x100ebe2cc */
    /* 0x100ebe300: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x48c) = ((0x1b & ~ 0x5f60519e) << 0x1 - 0x5f605185 + 0xe78a0990 < 0x851f20e5 ? 1 : 0);  /* 0x100ebe324 */
    if (((0x1b & ~ 0x5f60519e) << 0x1 - 0x5f605185 + 0xe78a0990 < 0x851f20e5 ) goto L_100ebe2f0;  /* 0x100ebe334 */
    goto L_100ebe338;  /* 0x100ebe334 */
    *(uint64_t *)(frame + 0x47c) = 0x0;  /* 0x100ebe344 */
    goto L_100ebfacc;  /* dispatch[0] */  /* 0x100ebe35c */
    *(uint64_t *)(frame + 0x46c) = 0x1;  /* 0x100ebe398 */
    goto L_100ec0bcc;  /* dispatch[1] */  /* 0x100ebe3b0 */
    *(uint64_t *)(frame + 0xa4c) = ((0x258587c9 & ~ 0x9ce58b34) | (0x9ce58b34 & ~ 0x258587c9) - 0xc2e6fcbe + 0x30880bd7 & 0x1fe80445 < 0xc60f00f6 ? 1 : 0);  /* 0x100ebe40c */
    uint64_t v10_e414 = dispatch_table_101e237b8[((0x258587c9 & ~ 0x9ce58b34) | (0x9ce58b34 & ~ 0x258587c9) - 0xc2e6fcbe + 0x30880bd7 & 0x1fe80445 < 0xc60f00f6 ? 1 : 0)];  /* 0x100ebe414 */
    goto *(v10_e414);  /* unresolved indirect jump */  /* 0x100ebe41c */
    *(uint8_t *)(0x101e01420) = 0;  /* 0x100ebe420 */
    *(uint8_t *)(0x101e01420) = 0;  /* 0x100ebe464 */
    *(uint64_t *)(frame + 0xa3c) = 0x0;  /* 0x100ebe468 */
    goto L_100ebeab8;  /* dispatch[0] */  /* 0x100ebe478 */
    *(uint64_t *)(frame + 0x67c) = 0x0;  /* 0x100ebe484 */
    goto L_100ebfacc;  /* dispatch[0] */  /* 0x100ebe49c */
    uint64_t v9_e4e4 = (0x390bfce5 & ~ 0x3dc414d4) | (0x3dc414d4 & ~ 0x390bfce5) ^ (0x390bfce5 & ~ 0x11a6cc4f) | (0x11a6cc4f & ~ 0x390bfce5) | ~ (0x3dc414d4 | ~ 0x11a6cc4f);  /* 0x100ebe4e4 */
    *(uint64_t *)(frame + 0x87c) = ((0xb4231fab & ~ (v9_e4e4 * 0x34487457)) | (v9_e4e4 * 0x34487457) & ~ 0xb4231fab != 0x6e72879 ? 1 : 0);  /* 0x100ebe518 */
    uint64_t v9_e520 = dispatch_table_101e23948[((0xb4231fab & ~ (v9_e4e4 * 0x34487457)) | (v9_e4e4 * 0x34487457) & ~ 0xb4231fab != 0x6e72879 ? 1 : 0)];  /* 0x100ebe520 */
    goto *(v9_e520);  /* unresolved indirect jump */  /* 0x100ebe528 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x20) = 0xec0bb8;  /* 0x100ebe534 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x28) = 0xec0bb8;  /* 0x100ebe534 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = 0xec0bb8;  /* 0x100ebe538 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x8) = 0xec0bb8;  /* 0x100ebe538 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x60) = 0xec0680;  /* 0x100ebe544 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x68) = 0xec0680;  /* 0x100ebe544 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x40) = 0xec0680;  /* 0x100ebe548 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x48) = 0xec0680;  /* 0x100ebe548 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0xa0) = 0xec0830;  /* 0x100ebe554 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0xa8) = 0xec0830;  /* 0x100ebe554 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x80) = 0xec0830;  /* 0x100ebe558 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x88) = 0xec0830;  /* 0x100ebe558 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0xe0) = 0xec08ec;  /* 0x100ebe564 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0xe8) = 0xec08ec;  /* 0x100ebe564 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0xc0) = 0xec08ec;  /* 0x100ebe568 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0xc8) = 0xec08ec;  /* 0x100ebe568 */
    /* 0x100ebe5a0: umull x9, w9, w10 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x20) = 0xebe338;  /* 0x100ebe5c0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x28) = 0xebe338;  /* 0x100ebe5c0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = 0xebe338;  /* 0x100ebe5c4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x8) = 0xebe338;  /* 0x100ebe5c4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x60) = 0xec05ac;  /* 0x100ebe5d0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x68) = 0xec05ac;  /* 0x100ebe5d0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x40) = 0xec05ac;  /* 0x100ebe5d4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x48) = 0xec05ac;  /* 0x100ebe5d4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0xa0) = 0xec074c;  /* 0x100ebe5e0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0xa8) = 0xec074c;  /* 0x100ebe5e0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x80) = 0xec074c;  /* 0x100ebe5e4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x88) = 0xec074c;  /* 0x100ebe5e4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0xe0) = 0xec0b9c;  /* 0x100ebe5f0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0xe8) = 0xec0b9c;  /* 0x100ebe5f0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0xc0) = 0xec0b9c;  /* 0x100ebe5f4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0xc8) = 0xec0b9c;  /* 0x100ebe5f4 */
    *(uint64_t *)(frame + 0x86c) = ((0xefbf28fd & ~ 0x29c883d8) - (0x29c883d8 & ~ 0xefbf28fd) >> 0xec08ec > 0x351308ec ? 1 : 0);  /* 0x100ebe5f8 */
    if (((0xefbf28fd & ~ 0x29c883d8) - (0x29c883d8 & ~ 0xefbf28fd) >> 0xec08ec > 0x351308ec ) goto L_100ebe56c;  /* 0x100ebe608 */
    goto L_100ebf6bc;  /* 0x100ebe608 */
    *(uint64_t *)(frame + 0x40) = 0x390bfce5 & ~ 0x11a6cc4f;  /* 0x100ebe60c */
    *(uint64_t *)(frame + 0x56c) = 0x101e23958;  /* 0x100ebe610 */
    goto *(dispatch_101e23c08[0x101e23958]);  /* table 101e23c08, 64 entries; first: 0x100ebe624, 0x100ebe9a4, 0x100ebe714, 0x100ebe714, 0x100ebe774, 0x100ebe714 ... */  /* 0x100ebe620 */
L_100ebe68c:;
    *(uint64_t *)(frame + 0x54c) = ((0x93d20b9c & ~ 0x9203eab166269e4) | (0x9203eab166269e4 & ~ 0x93d20b9c) < 0xef310b9c ? 1 : 0);  /* 0x100ebe6f8 */
    uint64_t v10_e704 = *(uint64_t *)((*(uint64_t *)(frame + 0xec101c)) + ((0x93d20b9c & ~ 0x9203eab166269e4) | (0x9203eab166269e4 & ~ 0x93d20b9c) < 0xef310b9c ? 1 : 0));  /* 0x100ebe704 */
    goto *(v10_e704);  /* unresolved indirect jump */  /* 0x100ebe710 */
    *(uint64_t *)(frame + 0x53c) = ((0x661b906e & ~ 0xfbe2a83b - 0x10414c8c3) | 0xb7240b9c & 0x72840b9c > 0x9ed40b9c ? 1 : 0);  /* 0x100ebe760 */
    uint64_t v14_e768 = *(uint64_t *)((*(uint64_t *)(frame + 0xec100c)) + ((0x661b906e & ~ 0xfbe2a83b - 0x10414c8c3) | 0xb7240b9c & 0x72840b9c > 0x9ed40b9c ? 1 : 0));  /* 0x100ebe768 */
    goto *(v14_e768);  /* unresolved indirect jump */  /* 0x100ebe770 */
    uint64_t v10_e774 = ((0x661b906e & ~ 0xfbe2a83b - 0x10414c8c3) | 0xb7240b9c & 0x72840b9c < 0x9ed40b9c ? 1 : 0) ^ ((0x661b906e & ~ 0xfbe2a83b - 0x10414c8c3) | 0xb7240b9c & 0x72840b9c < 0x9ed40b9c ? 1 : 0);  /* 0x100ebe774 */
    uint64_t v10_e77c = v10_e774 | ((0x661b906e & ~ 0xfbe2a83b - 0x10414c8c3) | 0xb7240b9c & 0x72840b9c >= 0x9ed40b9c ? 1 : 0) csinc 0 ^ 0xec0b9c;  /* 0x100ebe77c */
    *(uint64_t *)(frame + 0x52c) = v10_e77c;  /* 0x100ebe780 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec0ffc)) + v10_e77c));  /* unresolved indirect jump */  /* 0x100ebe790 */
    *(uint64_t *)(frame + 0x51c) = 0x0;  /* 0x100ebe800 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec0fec)) + 0x0));  /* unresolved indirect jump */  /* 0x100ebe838 */
    uint64_t v13_e85c = (0xe3393e6c | ~ 0x638e9e5d) & ~ (0xe3393e6c & ~ 0x638e9e5d) & ~ 0x4f6f0b9c * (0x4f6f0b9c & (0xe3393e6c | ~ 0x638e9e5d) & ~ (0xe3393e6c & ~ 0x638e9e5d));  /* 0x100ebe85c */
    uint64_t v10_e868 = (0x4f6f0b9c | ~ (0xe3393e6c | ~ 0x638e9e5d) & ~ (0xe3393e6c & ~ 0x638e9e5d)) madd (0x4f6f0b9c & ~ (0xe3393e6c | ~ 0x638e9e5d) & ~ (0xe3393e6c & ~ 0x638e9e5d));  /* 0x100ebe868 */
    uint64_t v10_e884 = ((v10_e868 - 0xcfe80b9c) - 0x22e0b9c + 0xcfe80b9c & ~ (0xa2a70b9c ^ (v10_e868 - 0xcfe80b9c) - 0x22e0b9c + 0xcfe80b9c) < 0x48510b9c ? 1 : 0);  /* 0x100ebe884 */
    *(uint64_t *)(frame + 0x50c) = v10_e884;  /* 0x100ebe888 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec0fdc)) + v10_e884));  /* unresolved indirect jump */  /* 0x100ebe898 */
    *(uint64_t *)(frame + 0x4fc) = ((t_e25c - 0x248446ee) subs (*(uint64_t *)(a3 + 0xec0b9c)) > (0x390bfce5 & ~ 0x11a6cc4f) subs 0xec0b9c ? 1 : 0);  /* 0x100ebe8a4 */
    uint64_t v10_e8ac = *(uint64_t *)((*(uint64_t *)(frame + 0xec0fcc)) + ((t_e25c - 0x248446ee) subs (*(uint64_t *)(a3 + 0xec0b9c)) > (0x390bfce5 & ~ 0x11a6cc4f) subs 0xec0b9c ? 1 : 0));  /* 0x100ebe8ac */
    goto *(v10_e8ac);  /* unresolved indirect jump */  /* 0x100ebe8c4 */
    /* 0x100ebe8fc: umull x10, w10, w8 */
    uint64_t v10_e910 = (0xce9fff79 & ~ 0x41ee170) + (0x53450b9c | ~ (0xce9fff79 & ~ 0x41ee170)) + 0xec0b9c >> 0xec0b9c & ~ (0x5d530b9c ^ (0xce9fff79 & ~ 0x41ee170) + (0x53450b9c | ~ (0xce9fff79 & ~ 0x41ee170)) + 0xec0b9c >> 0xec0b9c);  /* 0x100ebe910 */
    *(uint64_t *)(frame + 0x4ec) = (v10_e910 < 0xe3f60b9c ? 1 : 0);  /* 0x100ebe924 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec0fbc)) + (v10_e910 < 0xe3f60b9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ebe934 */
    /* 0x100ebe954: umull x10, w10, w11 */
    uint64_t v10_e958 = (0x67997a08 / 0x46a9c9b3) + (0x67997a08 / 0x46a9c9b3) ^ 0xbd840b9c - (0x67997a08 / 0x46a9c9b3) & ~ 0xbd840b9c >> 0xec0b9c;  /* 0x100ebe958 */
    *(uint64_t *)(frame + 0x4dc) = ((v10_e958 & ~ 0x52c50b9c) > 0xbf800b9c ? 1 : 0);  /* 0x100ebe96c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec0fac)) + ((v10_e958 & ~ 0x52c50b9c) > 0xbf800b9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ebe97c */
    *(uint64_t *)(frame + 0x4cc) = 0x0;  /* 0x100ebe98c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec0f9c)) + 0x0));  /* unresolved indirect jump */  /* 0x100ebe99c */
    goto L_100ebe68c;  /* 0x100ebe9a0 */
L_100ebe9a4:;
    *(uint64_t *)(frame + 0x4bc) = 0x0;  /* 0x100ebe9b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec0f8c)) + 0x0));  /* unresolved indirect jump */  /* 0x100ebe9cc */
    *(uint64_t *)(frame + 0x77c) = ((0xa3750b9c & ~ 0x102485798) | (0x102485798 & ~ 0xa3750b9c) != 0xadcb0b9c ? 1 : 0);  /* 0x100ebea38 */
    uint64_t v10_ea40 = *(uint64_t *)((*(uint64_t *)(frame + 0xec124c)) + ((0xa3750b9c & ~ 0x102485798) | (0x102485798 & ~ 0xa3750b9c) != 0xadcb0b9c ? 1 : 0));  /* 0x100ebea40 */
    goto *(v10_ea40);  /* unresolved indirect jump */  /* 0x100ebea48 */
    *(uint64_t *)(0x101e06000) = *(uint64_t *)(frame + 0xec0f9c);  /* 0x100ebea4c */
    *(uint64_t *)(0x101e06000) = *(uint64_t *)(frame + 0xec0f9c);  /* 0x100ebea84 */
    *(uint64_t *)(frame + 0x76c) = ((0xf34a6f5d & ~ 0xfc5b0b9c) | ~ (0xf34a6f5d | ~ 0xfc5b0b9c) + 0xbce10b9c != 0xb49d0b9c ? 1 : 0);  /* 0x100ebea88 */
    uint64_t v10_ea90 = *(uint64_t *)((*(uint64_t *)(frame + 0xec123c)) + ((0xf34a6f5d & ~ 0xfc5b0b9c) | ~ (0xf34a6f5d | ~ 0xfc5b0b9c) + 0xbce10b9c != 0xb49d0b9c ? 1 : 0));  /* 0x100ebea90 */
    goto *(v10_ea90);  /* unresolved indirect jump */  /* 0x100ebea98 */
    *(uint64_t *)(frame + 0xa5c) = (0xbce10b9c != v10_ea90 ? 1 : 0);  /* 0x100ebeaa4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec152c)) + (0xbce10b9c != v10_ea90 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ebeab4 */
    *(uint64_t *)(frame + 0xa1c) = 0x0;  /* 0x100ebeac8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec14ec)) + 0x0));  /* unresolved indirect jump */  /* 0x100ebead8 */
    *(uint64_t *)(frame + 0x9ac) = 0x0;  /* 0x100ebeb7c */
    uint64_t v17_ebc4 = (0xc9ba0b9c & ~ (0xeff06177 & ~ 0xe7910b9c) - (0xe7910b9c & ~ 0xeff06177)) | (0xeff06177 & ~ 0xe7910b9c) - (0xe7910b9c & ~ 0xeff06177) & ~ 0xc9ba0b9c;  /* 0x100ebebc4 */
    uint64_t v17_ebd4 = (v17_ebc4 ^ (0xc9ba0b9c & ~ 0x68580b9c) | (0x68580b9c & ~ 0xc9ba0b9c)) | ~ (0xeff06177 & ~ 0xe7910b9c) - (0xe7910b9c & ~ 0xeff06177) | ~ 0x68580b9c;  /* 0x100ebebd4 */
    *(uint64_t *)(frame + 0x99c) = ((v17_ebd4 - 0xa85d0b9c) < 0x59fa0b9c ? 1 : 0);  /* 0x100ebebe4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec146c)) + ((v17_ebd4 - 0xa85d0b9c) < 0x59fa0b9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ebebf4 */
    *(uint64_t *)(frame + 0x98c) = 0x1;  /* 0x100ebec00 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec145c)) + 0x1));  /* unresolved indirect jump */  /* 0x100ebec1c */
    *(uint64_t *)(frame + 0x97c) = ((0xa0060198 | ~ (0x1a45f25f9 | ~ 0xa3060b9c)) & 0x8b030b9c > 0x7e830b9c ? 1 : 0);  /* 0x100ebec8c */
    uint64_t v13_ec94 = *(uint64_t *)((*(uint64_t *)(frame + 0xec144c)) + ((0xa0060198 | ~ (0x1a45f25f9 | ~ 0xa3060b9c)) & 0x8b030b9c > 0x7e830b9c ? 1 : 0));  /* 0x100ebec94 */
    goto *(v13_ec94);  /* unresolved indirect jump */  /* 0x100ebec9c */
    uint64_t v14_ecd8 = (0x9c06d92b / 0x1d1c8dbe) + 0xb52d0b9c - 0xa7370b9c - 0xb52d0b9c + 0xafab0b9c | ~ 0xb1a30b9c * (0x9c06d92b / 0x1d1c8dbe) + 0xb52d0b9c - 0xa7370b9c - 0xb52d0b9c + 0xafab0b9c & ~ 0xb1a30b9c;  /* 0x100ebecd8 */
    uint64_t v13_ece4 = (0x9c06d92b / 0x1d1c8dbe) + 0xb52d0b9c - 0xa7370b9c - 0xb52d0b9c + 0xafab0b9c | 0xb1a30b9c madd (0x9c06d92b / 0x1d1c8dbe) + 0xb52d0b9c - 0xa7370b9c - 0xb52d0b9c + 0xafab0b9c & 0xb1a30b9c;  /* 0x100ebece4 */
    /* 0x100ebed10: ccmp x13, x17, #4, ne */
    uint64_t v14_ed24 = ((*(uint64_t *)((t_e25c - 0x248446ee) + 0xb50)) | ~ 0xfc5b0b9c == (*(uint64_t *)((t_e25c - 0x248446ee) + 0xb50)) ? 1 : 0);  /* 0x100ebed24 */
    *(uint64_t *)(frame + 0x96c) = (v13_ece4 == 0x50f0b9c ? 1 : 0);  /* 0x100ebed28 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec143c)) + (v13_ece4 == 0x50f0b9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ebed38 */
    *(uint64_t *)(frame + 0x95c) = v14_ed24 & ~ ((*(uint64_t *)((t_e25c - 0x248446ee) + 0xb50)) == 0xec0b9c ? 1 : 0) ^ v14_ed24;  /* 0x100ebed44 */
    uint64_t v8_ed4c = *(uint64_t *)((*(uint64_t *)(frame + 0xec142c)) + v14_ed24 & ~ ((*(uint64_t *)((t_e25c - 0x248446ee) + 0xb50)) == 0xec0b9c ? 1 : 0) ^ v14_ed24);  /* 0x100ebed4c */
    goto *(v8_ed4c);  /* unresolved indirect jump */  /* 0x100ebed54 */
    uint64_t v11_edc0 = ((0xb3e38152 / 0x42e2cb11) ^ 0x22220b9c & ~ 0x95dc0b9c - (0xb3e38152 / 0x42e2cb11) ^ 0x1d80b9c & 0x95dc0b9c + 0x6ff00b9c > 0x102f0b9c ? 1 : 0);  /* 0x100ebedc0 */
    *(uint64_t *)(frame + 0x94c) = v11_edc0;  /* 0x100ebedc8 */
    *(uint64_t *)(frame + 0x93c) = ((0xcfe60b9c | ~ (0x86410b9c & ~ 0xf8fe3bbc) & ~ (0xf8fe3bbc & ~ 0x86410b9c)) != 0xce730b9c ? 1 : 0);  /* 0x100ebee1c */
    uint64_t v15_ee24 = *(uint64_t *)((*(uint64_t *)(frame + 0xec140c)) + ((0xcfe60b9c | ~ (0x86410b9c & ~ 0xf8fe3bbc) & ~ (0xf8fe3bbc & ~ 0x86410b9c)) != 0xce730b9c ? 1 : 0));  /* 0x100ebee24 */
    goto *(v15_ee24);  /* unresolved indirect jump */  /* 0x100ebee2c */
    *(uint64_t *)(frame + 0x92c) = 0x0;  /* 0x100ebee3c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec13fc)) + 0x0));  /* unresolved indirect jump */  /* 0x100ebee4c */
    uint64_t v10_ee9c = (0x72f20b9c & ~ (0x52fbc35c & ~ 0xb1cfa287) | (0xb1cfa287 & ~ 0x52fbc35c) | 0xa9cd0b9c) | (0x52fbc35c & ~ 0xb1cfa287) | (0xb1cfa287 & ~ 0x52fbc35c) | 0xa9cd0b9c & ~ 0x72f20b9c;  /* 0x100ebee9c */
    uint64_t v10_eec4 = (v10_ee9c ^ 0xf20b9c) | ~ (0x52fbc35c & ~ 0xb1cfa287) | (0xb1cfa287 & ~ 0x52fbc35c) | 0xa9cd0b9c | ~ 0xfa0c0b9c * 0x17ef0b9c;  /* 0x100ebeec4 */
    *(uint64_t *)(frame + 0x91c) = (v10_eec4 > 0xb02f0b9c ? 1 : 0);  /* 0x100ebeed8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec13ec)) + (v10_eec4 > 0xb02f0b9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ebeee8 */
    *(uint64_t *)(frame + 0xa0c) = ((0x18c11200 & ~ 0x60750b9c) << 0xec0b9c - 0x78b4199c + 0x506e0b9c > 0xaaa60b9c ? 1 : 0);  /* 0x100ebef48 */
    /* 0x100ebef78: umull x14, w14, w11 */
    /* 0x100ebef90: umull x14, w14, w12 */
    uint64_t v14_ef9c = ((0x2e01d4c0 >> 0xec0b9c) + (0x2e01d4c0 >> 0xec0b9c) ^ 0xd4010b9c - (0x2e01d4c0 >> 0xec0b9c) & ~ 0xd4010b9c >> 0xec0b9c < 0x28830b9c ? 1 : 0);  /* 0x100ebef9c */
    *(uint64_t *)(frame + 0x9fc) = v14_ef9c;  /* 0x100ebefa0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec14cc)) + v14_ef9c));  /* unresolved indirect jump */  /* 0x100ebefb0 */
    *(uint64_t *)(frame + 0x9ec) = 0x0;  /* 0x100ebefc0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec14bc)) + 0x0));  /* unresolved indirect jump */  /* 0x100ebefd8 */
    *(uint64_t *)(frame + 0x9dc) = 0x1;  /* 0x100ebf038 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec14ac)) + 0x1));  /* unresolved indirect jump */  /* 0x100ebf048 */
    *(uint64_t *)(frame + 0x8ec) = 0x0;  /* 0x100ebf054 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec13bc)) + 0x0));  /* unresolved indirect jump */  /* 0x100ebf064 */
    *(uint64_t *)(frame + 0x8ac) = 0x0;  /* 0x100ebf0b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec137c)) + 0x0));  /* unresolved indirect jump */  /* 0x100ebf0c8 */
    /* 0x100ebf0f8: umull x10, w9, w10 */
    uint64_t v9_f104 = (0x31af0b9c >> 0xec0b9c) + (0x969c60dc / 0x5862e1c6) | ~ 0xc69b0b9c & (0x969c60dc / 0x5862e1c6) | 0xc69b0b9c - (0x31af0b9c >> 0xec0b9c);  /* 0x100ebf104 */
    *(uint64_t *)(frame + 0x89c) = ((v9_f104 >> 0xec0b9c) * 0xb3f0b9c > 0x66b30b9c ? 1 : 0);  /* 0x100ebf128 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec136c)) + ((v9_f104 >> 0xec0b9c) * 0xb3f0b9c > 0x66b30b9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ebf138 */
    *(uint64_t *)(frame + 0x88c) = (a7 == 0xec0b9c ? 1 : 0);  /* 0x100ebf148 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec135c)) + (a7 == 0xec0b9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ebf158 */
    *(uint64_t *)(frame + 0x84c) = 0x1;  /* 0x100ebf1a0 */
    /* 0x100ebf1d0: umull x14, w14, w11 */
    uint64_t v14_f1fc = ((0xe0f834 / 0x43693711) >> 0xec0b9c | 0x54630b9c madd (0xe0f834 / 0x43693711) >> 0xec0b9c & 0x54630b9c & 0x4c860b9c > 0x8c520b9c ? 1 : 0);  /* 0x100ebf1fc */
    *(uint64_t *)(frame + 0x83c) = v14_f1fc;  /* 0x100ebf200 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec130c)) + v14_f1fc));  /* unresolved indirect jump */  /* 0x100ebf210 */
    *(uint64_t *)(frame + 0x82c) = 0x0;  /* 0x100ebf220 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec12fc)) + 0x0));  /* unresolved indirect jump */  /* 0x100ebf240 */
    /* 0x100ebf280: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x81c) = ((0xffffffffc85bc500 & ~ 0xa2df0b9c) << 0xec0b9c - 0xffffffff6a84ce9c >> 0xec0b9c == 0x83e20b9c ? 1 : 0);  /* 0x100ebf298 */
    uint64_t v9_f2a0 = *(uint64_t *)((*(uint64_t *)(frame + 0xec12ec)) + ((0xffffffffc85bc500 & ~ 0xa2df0b9c) << 0xec0b9c - 0xffffffff6a84ce9c >> 0xec0b9c == 0x83e20b9c ? 1 : 0));  /* 0x100ebf2a0 */
    goto *(v9_f2a0);  /* unresolved indirect jump */  /* 0x100ebf2a8 */
    /* 0x100ebf2e8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x7ec) = ((0x9f90e9a5 >> 0xec0b9c) != 0x78dc0b9c ? 1 : 0);  /* 0x100ebf300 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec12bc)) + ((0x9f90e9a5 >> 0xec0b9c) != 0x78dc0b9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ebf310 */
    uint64_t t_f320 = sub_100ec10cc(0x102f42b9c, frame + 0x0, (0xc9ba0b9c & ~ 0x68580b9c) | (0x68580b9c & ~ 0xc9ba0b9c), 0xc9ba0b9c & ~ 0x68580b9c, 0x68580b9c & ~ 0xc9ba0b9c, t_e25c - 0x248446ee);  /* 0x100ebf320 */
    uint64_t t_f384 = sub_100ec10cc(0x102f42b9c, frame + 0x0, (0xc9ba0b9c & ~ 0x68580b9c) | (0x68580b9c & ~ 0xc9ba0b9c), 0xc9ba0b9c & ~ 0x68580b9c, 0x68580b9c & ~ 0xc9ba0b9c, t_e25c - 0x248446ee);  /* 0x100ebf384 */
    *(uint64_t *)(frame + 0x7dc) = 0x0;  /* 0x100ebf388 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec12ac)) + 0x0));  /* unresolved indirect jump */  /* 0x100ebf398 */
    *(uint64_t *)(frame + 0x7cc) = (t_f384 == 0xec0b9c ? 1 : 0);  /* 0x100ebf3a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec129c)) + (t_f384 == 0xec0b9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ebf3b4 */
    /* 0x100ebf404: umull x8, w8, w9 */
    uint64_t v8_f418 = ((0xd64886ce / 0x2607665e) & 0xcbdf0b9c | 0x426a0b9c madd (0xd64886ce / 0x2607665e) & 0xcbdf0b9c & 0x426a0b9c >> 0xec0b9c > 0x76560b9c ? 1 : 0);  /* 0x100ebf418 */
    *(uint64_t *)(frame + 0x7bc) = v8_f418;  /* 0x100ebf41c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec128c)) + v8_f418));  /* unresolved indirect jump */  /* 0x100ebf434 */
    *(uint64_t *)(0x101e06000 + 0x20) = *(uint32_t *)(t_f384 + 0x48);  /* 0x100ebf44c */
    *(uint64_t *)(0x101e06000 + 0x28) = *(uint32_t *)(t_f384 + 0x48);  /* 0x100ebf44c */
    *(uint64_t *)(0x101e06000) = *(uint32_t *)(t_f384 + 0x48);  /* 0x100ebf450 */
    *(uint64_t *)(0x101e06000 + 0x8) = *(uint32_t *)(t_f384 + 0x48);  /* 0x100ebf450 */
    *(uint64_t *)(0x101e06000 + 0x60) = *(uint32_t *)(t_f384 + 0x88);  /* 0x100ebf464 */
    *(uint64_t *)(0x101e06000 + 0x68) = *(uint32_t *)(t_f384 + 0x88);  /* 0x100ebf464 */
    *(uint64_t *)(0x101e06000 + 0x40) = *(uint32_t *)(t_f384 + 0x88);  /* 0x100ebf468 */
    *(uint64_t *)(0x101e06000 + 0x48) = *(uint32_t *)(t_f384 + 0x88);  /* 0x100ebf468 */
    *(uint64_t *)(0x101e06000 + 0xa0) = *(uint32_t *)(t_f384 + 0xc8);  /* 0x100ebf47c */
    *(uint64_t *)(0x101e06000 + 0xa8) = *(uint32_t *)(t_f384 + 0xc8);  /* 0x100ebf47c */
    *(uint64_t *)(0x101e06000 + 0x80) = *(uint32_t *)(t_f384 + 0xc8);  /* 0x100ebf480 */
    *(uint64_t *)(0x101e06000 + 0x88) = *(uint32_t *)(t_f384 + 0xc8);  /* 0x100ebf480 */
    *(uint64_t *)(0x101e06000 + 0xe0) = *(uint32_t *)((t_f384 + 0xec0b9c) + 0xf0);  /* 0x100ebf494 */
    *(uint64_t *)(0x101e06000 + 0xe8) = *(uint32_t *)((t_f384 + 0xec0b9c) + 0xf0);  /* 0x100ebf494 */
    *(uint64_t *)(0x101e06000 + 0xc0) = *(uint32_t *)((t_f384 + 0xec0b9c) + 0xf0);  /* 0x100ebf498 */
    *(uint64_t *)(0x101e06000 + 0xc8) = *(uint32_t *)((t_f384 + 0xec0b9c) + 0xf0);  /* 0x100ebf498 */
    *(uint64_t *)(0x101e06000 + 0x20) = *(uint32_t *)(t_f384 + 0x18);  /* 0x100ebf4b0 */
    *(uint64_t *)(0x101e06000 + 0x28) = *(uint32_t *)(t_f384 + 0x18);  /* 0x100ebf4b0 */
    *(uint64_t *)(0x101e06000) = *(uint32_t *)(t_f384 + 0x18);  /* 0x100ebf4b4 */
    *(uint64_t *)(0x101e06000 + 0x8) = *(uint32_t *)(t_f384 + 0x18);  /* 0x100ebf4b4 */
    *(uint64_t *)(0x101e06000 + 0x60) = *(uint32_t *)(t_f384 + 0x58);  /* 0x100ebf4c8 */
    *(uint64_t *)(0x101e06000 + 0x68) = *(uint32_t *)(t_f384 + 0x58);  /* 0x100ebf4c8 */
    *(uint64_t *)(0x101e06000 + 0x40) = *(uint32_t *)(t_f384 + 0x58);  /* 0x100ebf4cc */
    *(uint64_t *)(0x101e06000 + 0x48) = *(uint32_t *)(t_f384 + 0x58);  /* 0x100ebf4cc */
    *(uint64_t *)(0x101e06000 + 0xa0) = *(uint32_t *)(t_f384 + 0x98);  /* 0x100ebf4e0 */
    *(uint64_t *)(0x101e06000 + 0xa8) = *(uint32_t *)(t_f384 + 0x98);  /* 0x100ebf4e0 */
    *(uint64_t *)(0x101e06000 + 0x80) = *(uint32_t *)(t_f384 + 0x98);  /* 0x100ebf4e4 */
    *(uint64_t *)(0x101e06000 + 0x88) = *(uint32_t *)(t_f384 + 0x98);  /* 0x100ebf4e4 */
    *(uint64_t *)(0x101e06000 + 0xe0) = *(uint32_t *)(t_f384 + 0xd8);  /* 0x100ebf4f8 */
    *(uint64_t *)(0x101e06000 + 0xe8) = *(uint32_t *)(t_f384 + 0xd8);  /* 0x100ebf4f8 */
    *(uint64_t *)(0x101e06000 + 0xc0) = *(uint32_t *)(t_f384 + 0xd8);  /* 0x100ebf4fc */
    *(uint64_t *)(0x101e06000 + 0xc8) = *(uint32_t *)(t_f384 + 0xd8);  /* 0x100ebf4fc */
    *(uint64_t *)(frame + 0x7ac) = *(uint32_t *)(t_f384 + 0xd8);  /* 0x100ebf504 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec127c)) + 0x8));  /* unresolved indirect jump */  /* 0x100ebf514 */
    *(uint64_t *)(frame + 0x8dc) = 0x0;  /* 0x100ebf5b4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec13ac)) + 0x0));  /* unresolved indirect jump */  /* 0x100ebf5cc */
    *(uint64_t *)(0x101e06000 + 0x20) = *(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0x20);  /* 0x100ebf5d8 */
    *(uint64_t *)(0x101e06000 + 0x28) = *(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0x20);  /* 0x100ebf5d8 */
    *(uint64_t *)(0x101e06000) = *(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0x20);  /* 0x100ebf5dc */
    *(uint64_t *)(0x101e06000 + 0x8) = *(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0x20);  /* 0x100ebf5dc */
    *(uint64_t *)(0x101e06000 + 0x60) = *(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0x60);  /* 0x100ebf5e8 */
    *(uint64_t *)(0x101e06000 + 0x68) = *(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0x60);  /* 0x100ebf5e8 */
    *(uint64_t *)(0x101e06000 + 0x40) = *(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0x60);  /* 0x100ebf5ec */
    *(uint64_t *)(0x101e06000 + 0x48) = *(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0x60);  /* 0x100ebf5ec */
    *(uint64_t *)(0x101e06000 + 0xa0) = *(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0xa0);  /* 0x100ebf5f8 */
    *(uint64_t *)(0x101e06000 + 0xa8) = *(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0xa0);  /* 0x100ebf5f8 */
    *(uint64_t *)(0x101e06000 + 0x80) = *(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0xa0);  /* 0x100ebf5fc */
    *(uint64_t *)(0x101e06000 + 0x88) = *(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0xa0);  /* 0x100ebf5fc */
    *(uint64_t *)(0x101e06000 + 0xe0) = *(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0xe0);  /* 0x100ebf608 */
    *(uint64_t *)(0x101e06000 + 0xe8) = *(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0xe0);  /* 0x100ebf608 */
    *(uint64_t *)(0x101e06000 + 0xc0) = *(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0xe0);  /* 0x100ebf60c */
    *(uint64_t *)(0x101e06000 + 0xc8) = *(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0xe0);  /* 0x100ebf60c */
    uint64_t v12_f654 = (0xab950000 & ~ 0xffffdfff) | (0xffffdfff & ~ 0xab950000) ^ (0xab950000 & ~ 0x6a8b0000) | (0x6a8b0000 & ~ 0xab950000) * 0x8cbf0000;  /* 0x100ebf654 */
    *(uint64_t *)(0x101e06000 + 0x20) = *(uint32_t *)(*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000);  /* 0x100ebf670 */
    *(uint64_t *)(0x101e06000 + 0x28) = *(uint32_t *)(*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000);  /* 0x100ebf670 */
    *(uint64_t *)(0x101e06000) = *(uint32_t *)(*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000);  /* 0x100ebf674 */
    *(uint64_t *)(0x101e06000 + 0x8) = *(uint32_t *)(*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000);  /* 0x100ebf674 */
    *(uint64_t *)(0x101e06000 + 0x60) = *(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0x40);  /* 0x100ebf680 */
    *(uint64_t *)(0x101e06000 + 0x68) = *(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0x40);  /* 0x100ebf680 */
    *(uint64_t *)(0x101e06000 + 0x40) = *(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0x40);  /* 0x100ebf684 */
    *(uint64_t *)(0x101e06000 + 0x48) = *(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0x40);  /* 0x100ebf684 */
    *(uint64_t *)(0x101e06000 + 0xa0) = *(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0x80);  /* 0x100ebf690 */
    *(uint64_t *)(0x101e06000 + 0xa8) = *(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0x80);  /* 0x100ebf690 */
    *(uint64_t *)(0x101e06000 + 0x80) = *(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0x80);  /* 0x100ebf694 */
    *(uint64_t *)(0x101e06000 + 0x88) = *(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0x80);  /* 0x100ebf694 */
    *(uint64_t *)(0x101e06000 + 0xe0) = *(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0xc0);  /* 0x100ebf6a0 */
    *(uint64_t *)(0x101e06000 + 0xe8) = *(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0xc0);  /* 0x100ebf6a0 */
    *(uint64_t *)(0x101e06000 + 0xc0) = *(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0xc0);  /* 0x100ebf6a4 */
    *(uint64_t *)(0x101e06000 + 0xc8) = *(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0xc0);  /* 0x100ebf6a4 */
    *(uint64_t *)(frame + 0x8cc) = (v12_f654 < 0x3ed60000 ? 1 : 0);  /* 0x100ebf6a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec139c)) + (v12_f654 < 0x3ed60000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ebf6b8 */
    /* 0x100ebf71c: umull x8, w8, w9 */
    uint64_t v8_f720 = (0x94f73bbda3f60000 >> (*(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0xc0))) >> (*(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0xc0));  /* 0x100ebf720 */
    *(uint64_t *)(frame + 0x3bc) = (v8_f720 > 0x9fc00000 ? 1 : 0);  /* 0x100ebf734 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec0e8c)) + (v8_f720 > 0x9fc00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ebf748 */
    *(uint64_t *)(frame + 0x78c) = (0xa6000000 == (*(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0xc0)) ? 1 : 0);  /* 0x100ebf75c */
    uint64_t v8_f764 = *(uint64_t *)((*(uint64_t *)(frame + 0xec125c)) + (0xa6000000 == (*(uint32_t *)((*(uint32_t *)(t_f384 + 0xd8) + 0x101dff000) + 0xc0)) ? 1 : 0));  /* 0x100ebf764 */
    goto *(v8_f764);  /* unresolved indirect jump */  /* 0x100ebf774 */
    *(uint64_t *)(frame + 0xec0bac) = 0;  /* 0x100ebf778 */
    *(uint64_t *)(0x5de60000) = 0;  /* 0x100ebf77c */
    *(uint64_t *)(0x101e06000) = 0;  /* 0x100ebf780 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100) = 0x4000;  /* 0x100ebf78c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x10) = 0x4000;  /* 0x100ebf794 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x18) = 0x4000;  /* 0x100ebf79c */
    /* 0x100ebf7a0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20) = 0x4000;  /* 0x100ebf7a8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x30) = 0x4000;  /* 0x100ebf7ac */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x38) = 0x4000;  /* 0x100ebf7ac */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x50) = 0x4000;  /* 0x100ebf7b0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x58) = 0x4000;  /* 0x100ebf7b0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x70) = 0x4000;  /* 0x100ebf7b4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x78) = 0x4000;  /* 0x100ebf7b4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x90) = 0x4000;  /* 0x100ebf7b8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x98) = 0x4000;  /* 0x100ebf7b8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0xb0) = 0x4000;  /* 0x100ebf7bc */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0xb8) = 0x4000;  /* 0x100ebf7bc */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0xd0) = 0x4000;  /* 0x100ebf7c0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0xd8) = 0x4000;  /* 0x100ebf7c0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0xf0) = 0x4000;  /* 0x100ebf7c4 */
    /* 0x100ebf7cc: ccmp x6, x20, #0, eq */
    *(uint64_t *)(frame + 0x74c) = (a0 < 0x4000 ? 1 : 0);  /* 0x100ebf7d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec121c)) + (a0 < 0x4000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ebf7e8 */
    /* 0x100ebf854: ccmp x1, x17, #0, hs */
    *(uint64_t *)(frame + 0x72c) = ((a0 - 0x5e010bff0f474000) - 0xf8db0000 + 0x5e010bff0f474000 < (*(uint64_t *)(a3 + 0x4000)) ? 1 : 0);  /* 0x100ebf85c */
    uint64_t v2_f864 = *(uint64_t *)((*(uint64_t *)(frame + 0xec11fc)) + ((a0 - 0x5e010bff0f474000) - 0xf8db0000 + 0x5e010bff0f474000 < (*(uint64_t *)(a3 + 0x4000)) ? 1 : 0));  /* 0x100ebf864 */
    goto *(v2_f864);  /* unresolved indirect jump */  /* 0x100ebf86c */
    uint64_t v17_f8b4 = (0x51234000 & ~ (0xcedfefc6 & ~ 0xb8ae4000) | ~ 0xfeffefc6 * 0x77db4000) | (0xcedfefc6 & ~ 0xb8ae4000) | ~ 0xfeffefc6 * 0x77db4000 & ~ 0x51234000;  /* 0x100ebf8b4 */
    *(uint64_t *)(frame + 0x70c) = ((v17_f8b4 ^ (0x51234000 & ~ 0x95fc4000) | (0x95fc4000 & ~ 0x51234000)) > 0x47d14000 ? 1 : 0);  /* 0x100ebf8d0 */
    uint64_t v2_f8d8 = *(uint64_t *)((*(uint64_t *)(frame + 0xec11dc)) + ((v17_f8b4 ^ (0x51234000 & ~ 0x95fc4000) | (0x95fc4000 & ~ 0x51234000)) > 0x47d14000 ? 1 : 0));  /* 0x100ebf8d8 */
    goto *(v2_f8d8);  /* unresolved indirect jump */  /* 0x100ebf8e0 */
    uint64_t v17_f8f0 = ((a0 - 0x5e010bff0f474000) - 0xf8db0000 + 0x5e010bff0f474000 - (*(uint64_t *)(a3 + 0x4000)) > (frame + 0x0) - 0x4000 ? 1 : 0);  /* 0x100ebf8f0 */
    *(uint64_t *)(frame + 0x6fc) = v17_f8f0;  /* 0x100ebf8f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec11cc)) + v17_f8f0));  /* unresolved indirect jump */  /* 0x100ebf904 */
    /* 0x100ebf93c: umull x17, w17, w0 */
    *(uint64_t *)(frame + 0x6ec) = ((0x2b992f1df63c21 >> 0x4000) | 0x9fee4000 > 0x6e4c4000 ? 1 : 0);  /* 0x100ebf960 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec11bc)) + ((0x2b992f1df63c21 >> 0x4000) | 0x9fee4000 > 0x6e4c4000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ebf970 */
    uint64_t v17_f9a8 = (0x2db14000 & ~ 0x3b82b861) | (0x3b82b861 & ~ 0x2db14000) ^ (0x2db14000 & ~ 0xfda0552e) | (0xfda0552e & ~ 0x2db14000) | ~ (0x3b82b861 | ~ 0xfda0552e);  /* 0x100ebf9a8 */
    *(uint64_t *)(frame + 0x6dc) = ((v17_f9a8 ^ 0xb024000) | 0x746d4000 > 0x79ad4000 ? 1 : 0);  /* 0x100ebf9d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec11ac)) + ((v17_f9a8 ^ 0xb024000) | 0x746d4000 > 0x79ad4000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ebf9e4 */
    *(uint64_t *)(frame + 0x6cc) = 0x0;  /* 0x100ebf9f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec119c)) + 0x0));  /* unresolved indirect jump */  /* 0x100ebfa04 */
    /* 0x100ebfa18: ccmp x1, x17, #0, hs */
    *(uint64_t *)(frame + 0x72c) = ((a0 - 0x5e010bff0f474000) - 0xf8db0000 + 0x5e010bff0f474000 < (*(uint64_t *)(a3 + 0x8000)) ? 1 : 0);  /* 0x100ebfa20 */
    uint64_t v2_fa28 = *(uint64_t *)((*(uint64_t *)(frame + 0xec11fc)) + ((a0 - 0x5e010bff0f474000) - 0xf8db0000 + 0x5e010bff0f474000 < (*(uint64_t *)(a3 + 0x8000)) ? 1 : 0));  /* 0x100ebfa28 */
    goto *(v2_fa28);  /* unresolved indirect jump */  /* 0x100ebfa30 */
    uint64_t v2_fa74 = (0xf904000 | ~ 0xfcbcb7c1 + 0xfcbcb7c1) + 0x4000 | ~ 0x62154000 | ~ 0x41f54000 * (0xf904000 | ~ 0xfcbcb7c1 + 0xfcbcb7c1) + 0x4000 | ~ 0x62154000 & ~ 0x41f54000;  /* 0x100ebfa74 */
    uint64_t v17_fa80 = (0x41f54000 | ~ (0xf904000 | ~ 0xfcbcb7c1 + 0xfcbcb7c1) + 0x4000 | ~ 0x62154000) madd (0x41f54000 & ~ (0xf904000 | ~ 0xfcbcb7c1 + 0xfcbcb7c1) + 0x4000 | ~ 0x62154000);  /* 0x100ebfa80 */
    *(uint64_t *)(frame + 0x71c) = (v17_fa80 > 0xe43c4000 ? 1 : 0);  /* 0x100ebfa94 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec11ec)) + (v17_fa80 > 0xe43c4000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ebfaa4 */
    *(uint64_t *)(frame + 0x6bc) = 0x0;  /* 0x100ebfab0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec118c)) + 0x0));  /* unresolved indirect jump */  /* 0x100ebfac8 */
    *(uint64_t *)(0xa6000000) = 0x101e05000;  /* 0x100ebfacc */
    uint64_t v9_fb08 = (0x9c0b4000 & ~ (0x4a4ad384 & ~ 0x1f5f5801) - (0x1f5f5801 & ~ 0x4a4ad384)) | (0x4a4ad384 & ~ 0x1f5f5801) - (0x1f5f5801 & ~ 0x4a4ad384) & ~ 0x9c0b4000;  /* 0x100ebfb08 */
    uint64_t v9_fb3c = (v9_fb08 ^ 0x60204000) | ~ (0x4a4ad384 & ~ 0x1f5f5801) - (0x1f5f5801 & ~ 0x4a4ad384) | ~ 0x65784000 | 0x19d74000 * 0xc5264000;  /* 0x100ebfb3c */
    *(uint64_t *)(frame + 0x34c) = (v9_fb3c == 0x12ee4000 ? 1 : 0);  /* 0x100ebfb50 */
    *(uint64_t *)(frame + 0x33c) = 0x1;  /* 0x100ebfb94 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec0e0c)) + 0x1));  /* unresolved indirect jump */  /* 0x100ebfba4 */
    *(uint64_t *)(frame + 0x40) = a0;  /* 0x100ebfbac */
    uint64_t t_fbbc = sub_1013e63c0(a0, frame + 0xec0bac, 0x4000, *(uint64_t *)(a3 + 0xb50), 0xfda0552e & ~ 0x2db14000, a3);  /* 0x100ebfbbc */
    *(uint64_t *)(frame + 0x6ac) = t_fbbc;  /* 0x100ebfbc0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec117c)) + t_fbbc));  /* unresolved indirect jump */  /* 0x100ebfbd0 */
    *(uint64_t *)(frame + 0x69c) = 0x1;  /* 0x100ebfc20 */
    /* 0x100ebfc4c: eon w14, w14, w9 */
    uint64_t v14_fc58 = (0x951c2530 | ~ 0x7990dec4) & ~ (0x951c2530 & ~ 0x7990dec4) & ~ 0x60864000 << 0x4000 - (0x951c2530 | ~ 0x7990dec4) & ~ (0x951c2530 & ~ 0x7990dec4);  /* 0x100ebfc58 */
    uint64_t v15_fc74 = (v14_fc58 + (0x45624000 | ~ v14_fc58)) + 0x4000 | ~ 0xd3224000 * (v14_fc58 + (0x45624000 | ~ v14_fc58)) + 0x4000 & ~ 0xd3224000;  /* 0x100ebfc74 */
    uint64_t v14_fc80 = (v14_fc58 + (0x45624000 | ~ v14_fc58)) + 0x4000 | 0xd3224000 madd (v14_fc58 + (0x45624000 | ~ v14_fc58)) + 0x4000 & 0xd3224000;  /* 0x100ebfc80 */
    *(uint64_t *)(frame + 0x68c) = (v14_fc80 == 0xe1a14000 ? 1 : 0);  /* 0x100ebfc8c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec115c)) + (v14_fc80 == 0xe1a14000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ebfc9c */
    /* 0x100ebfcc0: eon w8, w8, w9 */
    /* 0x100ebfcfc: umull x9, w8, w9 */
    uint64_t v8_fd04 = (0x263e4000 & ~ 0xe42ad6e4) | (0xe42ad6e4 & ~ 0x263e4000) ^ 0xc2ad4000 | ~ (0x92b74a7c | ~ 0xe4934000) - (0x125d4000 >> 0x4000);  /* 0x100ebfd04 */
    *(uint64_t *)(frame + 0x66c) = ((0x125d4000 >> 0x4000) + v8_fd04 >> 0x4000 * 0x8e304000 != 0x6a9d4000 ? 1 : 0);  /* 0x100ebfd2c */
    uint64_t v8_fd34 = *(uint64_t *)((*(uint64_t *)(frame + 0xec113c)) + ((0x125d4000 >> 0x4000) + v8_fd04 >> 0x4000 * 0x8e304000 != 0x6a9d4000 ? 1 : 0));  /* 0x100ebfd34 */
    goto *(v8_fd34);  /* unresolved indirect jump */  /* 0x100ebfd40 */
    uint64_t t_fd60 = sub_1013e63c0(0xa6004000, 0x5de60000, 0x4000, *(uint64_t *)(a3 + 0xb50), 0xfda0552e & ~ 0x2db14000, a3);  /* 0x100ebfd60 */
    /* 0x100ebfd8c: umull x8, w8, w9 */
    uint64_t t_fdc8 = sub_1013e63c0(0xa6004000, 0x5de60000, 0x4000, *(uint64_t *)(a3 + 0xb50), 0xfda0552e & ~ 0x2db14000, a3);  /* 0x100ebfdc8 */
    *(uint64_t *)(frame + 0x65c) = ((0xff2b7868 & ~ 0x31f0a8f2) << 0x4000 - 0xcedbd09a >> 0x4000 & 0x52264000 | 0x5cdd4000 < 0xcecd4000 ? 1 : 0);  /* 0x100ebfdd8 */
    uint64_t v9_fde0 = *(uint64_t *)((*(uint64_t *)(frame + 0xec112c)) + ((0xff2b7868 & ~ 0x31f0a8f2) << 0x4000 - 0xcedbd09a >> 0x4000 & 0x52264000 | 0x5cdd4000 < 0xcecd4000 ? 1 : 0));  /* 0x100ebfde0 */
    goto *(v9_fde0);  /* unresolved indirect jump */  /* 0x100ebfdf0 */
    *(uint64_t *)(frame + 0x64c) = ((*(uint32_t *)(0x5de60000)) >= 0x4000 ? 0 : t_fdc8);  /* 0x100ebfdf4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec111c)) + ((*(uint32_t *)(0x5de60000)) >= 0x4000 ? 0 : t_fdc8)));  /* unresolved indirect jump */  /* 0x100ebfe08 */
    /* 0x100ebfe54: umull x10, w10, w11 */
    uint64_t v10_fe74 = (0xadf777ee & ~ 0x5ae84000) | ~ (0xadf777ee | ~ 0x5ae84000) >> 0x4000 | 0x131b4000 ^ 0x815e4000 | (0xadf777ee & ~ 0x5ae84000) | ~ (0xadf777ee | ~ 0x5ae84000) >> 0x4000;  /* 0x100ebfe74 */
    *(uint64_t *)(frame + 0x63c) = (v10_fe74 > 0x40d14000 ? 1 : 0);  /* 0x100ebfe88 */
    *(uint64_t *)(frame + 0x62c) = ((0x101dd5acc & ~ 0x1cef11acc) > 0x974a4000 ? 1 : 0);  /* 0x100ebfecc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec10fc)) + ((0x101dd5acc & ~ 0x1cef11acc) > 0x974a4000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ebfedc */
    *(uint64_t *)(frame + 0x61c) = 0x0;  /* 0x100ebfee8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec10ec)) + 0x0));  /* unresolved indirect jump */  /* 0x100ebff00 */
    uint64_t t_ff14 = sub_1013e63c0(0xa6004000, 0x101e06000, 0x4000, *(uint64_t *)(0x52264000 + 0xb50), 0xfda0552e & ~ 0x2db14000, a3);  /* 0x100ebff14 */
    *(uint64_t *)(frame + 0x60c) = 0;  /* 0x100ebff24 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec10dc)) + 0));  /* unresolved indirect jump */  /* 0x100ebff38 */
    *(uint64_t *)(frame + 0x5fc) = 0x1;  /* 0x100ebff8c */
    *(uint64_t *)(frame + 0x5ec) = 0x4000;  /* 0x100ebff94 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec10bc)) + 0x8));  /* unresolved indirect jump */  /* 0x100ebffa4 */
    *(uint64_t *)(frame + 0x5dc) = 0x0;  /* 0x100ebffb0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec10ac)) + 0x0));  /* unresolved indirect jump */  /* 0x100ebffc8 */
    uint64_t t_ffe0 = sub_1013e63c0(a0 + 0x4000, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100, 0x4000, *(uint64_t *)(0x52264000 + 0xb50), 0xfda0552e & ~ 0x2db14000, a3);  /* 0x100ebffe0 */
    *(uint64_t *)(frame + 0x5cc) = t_ffe0;  /* 0x100ebffe4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec109c)) + t_ffe0));  /* unresolved indirect jump */  /* 0x100ebfff4 */
    uint64_t v10_4c = (0x237612e69e2b23ff & ~ 0xf5d34000) << 0x4000 - 0x237612e66bf863ff + 0x32314000 - (0x237612e69e2b23ff & ~ 0xf5d34000) << 0x4000 - 0x237612e66bf863ff & 0x32314000;  /* 0x100ec004c */
    *(uint64_t *)(frame + 0x5bc) = (v10_4c > 0x59894000 ? 1 : 0);  /* 0x100ec0060 */
    *(uint64_t *)(frame + 0x5ac) = 0x0;  /* 0x100ec009c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec107c)) + 0x0));  /* unresolved indirect jump */  /* 0x100ec00ac */
    *(uint64_t *)(frame + 0x59c) = 0x0;  /* 0x100ec00b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec106c)) + 0x0));  /* unresolved indirect jump */  /* 0x100ec00d0 */
    uint64_t v10_120 = (0x411f4000 & ~ (0x5b5120d9 / 0x7b9aaafc) ^ 0x17f64000 + 0xa7594000) | (0x5b5120d9 / 0x7b9aaafc) ^ 0x17f64000 + 0xa7594000 & ~ 0x411f4000;  /* 0x100ec0120 */
    *(uint64_t *)(frame + 0x58c) = (v10_120 < 0x72b04000 ? 1 : 0);  /* 0x100ec0134 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec105c)) + (v10_120 < 0x72b04000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ec0148 */
    /* 0x100ec0164: ccmp x12, x13, #4, ne */
    uint64_t v10_188 = (((*(uint64_t *)(a3 + 0xb50)) == 0x4000 ? 1 : 0) ^ 0x4000 csinc 0 != 0x4000 ? 0 : *(uint64_t *)(a3 + 0xb50)) | (*(uint64_t *)(frame + 0xec0bac));  /* 0x100ec0188 */
    *(uint64_t *)(frame + 0xec0bac) = v10_188;  /* 0x100ec018c */
    uint64_t v11_1d4 = (0x17cc9c63 / 0x9170de30) ^ 0x6a854000 & 0xc23c4000 | (0x17cc9c63 / 0x9170de30) ^ 0x957a4000 & ~ 0xc23c4000 ^ (0xc23c4000 & ~ 0xbafa4000) | (0xbafa4000 & ~ 0xc23c4000);  /* 0x100ec01d4 */
    /* 0x100ec0214: ccmp x14, x12, #4, ne */
    /* 0x100ec021c: ccmp x12, #0, #4, eq */
    uint64_t v0_22c = ((*(uint64_t *)(a3 + 0xb50)) & 0x4000 == 0x4000 ? 0 : *(uint64_t *)(a3 + 0xb50)) + (*(uint64_t *)(frame + 0xec0bac)) - (*(uint64_t *)(frame + 0xec0bac)) & ((*(uint64_t *)(a3 + 0xb50)) & 0x4000 == 0x4000 ? 0 : *(uint64_t *)(a3 + 0xb50));  /* 0x100ec022c */
    *(uint64_t *)(frame + 0xec0bac) = v0_22c;  /* 0x100ec0230 */
    /* 0x100ec0244: ccmp x0, x20, #0, eq */
    *(uint64_t *)(frame + 0x57c) = ((v11_1d4 | ~ (0x17cc9c63 / 0x9170de30) ^ 0x6a854000 | ~ 0xbafa4000) ^ 0x890e4000 > 0x57134000 ? 1 : 0);  /* 0x100ec024c */
    uint64_t v11_254 = *(uint64_t *)((*(uint64_t *)(frame + 0xec104c)) + ((v11_1d4 | ~ (0x17cc9c63 / 0x9170de30) ^ 0x6a854000 | ~ 0xbafa4000) ^ 0x890e4000 > 0x57134000 ? 1 : 0));  /* 0x100ec0254 */
    goto *(v11_254);  /* unresolved indirect jump */  /* 0x100ec025c */
    uint64_t t_260 = sub_1013e5c88(v0_22c, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100, 0x4000, *(uint64_t *)(0x52264000 + 0xb50), 0xfda0552e & ~ 0x2db14000, a3);  /* 0x100ec0260 */
    uint64_t t_264 = sub_1013e5c88(t_260, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100, 0x4000, *(uint64_t *)(0x52264000 + 0xb50), 0xfda0552e & ~ 0x2db14000, a3);  /* 0x100ec0264 */
    /* 0x100ec0270: ccmp x8, x0, #0, ne */
    *(uint64_t *)(frame + 0xb0c) = 0;  /* 0x100ec0278 */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0xec15dc)));  /* unresolved indirect jump */  /* 0x100ec0288 */
    *(uint64_t *)(frame + 0xafc) = (a0 >= 0x4000 ? 1 : 0);  /* 0x100ec028c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec15cc)) + (a0 >= 0x4000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ec02a4 */
    *(uint64_t *)(frame + 0xaec) = 0x1;  /* 0x100ec02fc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec15bc)) + 0x1));  /* unresolved indirect jump */  /* 0x100ec030c */
    /* 0x100ec032c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xadc) = ((0x5bb5c4ec / 0x24289739) >> 0x4000 | 0x54484000 < 0x6beb4000 ? 1 : 0);  /* 0x100ec0354 */
    uint64_t v9_35c = *(uint64_t *)((*(uint64_t *)(frame + 0xec15ac)) + ((0x5bb5c4ec / 0x24289739) >> 0x4000 | 0x54484000 < 0x6beb4000 ? 1 : 0));  /* 0x100ec035c */
    goto *(v9_35c);  /* unresolved indirect jump */  /* 0x100ec0364 */
    *(uint64_t *)(frame + 0xacc) = ((*(uint32_t *)(a3 + 0xb48)) == 0x4000 ? 1 : 0);  /* 0x100ec039c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec159c)) + ((*(uint32_t *)(a3 + 0xb48)) == 0x4000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ec03ac */
    *(uint64_t *)(frame + 0xabc) = ((*(uint64_t *)(a3 + 0x4000)) == (a0 - t_264) ? 1 : 0);  /* 0x100ec03bc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec158c)) + ((*(uint64_t *)(a3 + 0x4000)) == (a0 - t_264) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ec03cc */
    /* 0x100ec03f8: umull x16, w16, w17 */
    uint64_t v16_418 = (0x128eb1575 >> 0x4000) >> 0x4000 | 0xaae44000 & ~ 0xb8964000 << 0x4000 - (0x128eb1575 >> 0x4000) >> 0x4000 | 0xaae44000 ^ 0xb8964000;  /* 0x100ec0418 */
    *(uint64_t *)(frame + 0xaac) = (v16_418 != 0xa44a4000 ? 1 : 0);  /* 0x100ec042c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec157c)) + (v16_418 != 0xa44a4000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ec043c */
    /* 0x100ec0464: umull x16, w16, w17 */
    uint64_t v16_480 = (0x10e64000 & ~ (0xd63d5b26 | ~ 0xc16b4c8f + 0xc16b4c8f) + 0x4000 >> 0x4000 & 0x4000) | (0xd63d5b26 | ~ 0xc16b4c8f + 0xc16b4c8f) + 0x4000 >> 0x4000 & 0x4000 & ~ 0x10e64000;  /* 0x100ec0480 */
    *(uint64_t *)(frame + 0xa9c) = ((v16_480 ^ (0x10e64000 & ~ 0xb42d4000) | (0xb42d4000 & ~ 0x10e64000)) < 0x55b54000 ? 1 : 0);  /* 0x100ec049c */
    uint64_t v0_4a4 = *(uint64_t *)((*(uint64_t *)(frame + 0xec156c)) + ((v16_480 ^ (0x10e64000 & ~ 0xb42d4000) | (0xb42d4000 & ~ 0x10e64000)) < 0x55b54000 ? 1 : 0));  /* 0x100ec04a4 */
    goto *(v0_4a4);  /* unresolved indirect jump */  /* 0x100ec04ac */
    *(uint64_t *)(frame + 0xa8c) = ((a3 + 0x4000) + 0x4000 == (a3 + 0x4000) + (*(uint32_t *)(a3 + 0xb48)) ? 1 : 0);  /* 0x100ec04bc */
    uint64_t v0_4c4 = *(uint64_t *)((*(uint64_t *)(frame + 0xec155c)) + ((a3 + 0x4000) + 0x4000 == (a3 + 0x4000) + (*(uint32_t *)(a3 + 0xb48)) ? 1 : 0));  /* 0x100ec04c4 */
    goto *(v0_4c4);  /* unresolved indirect jump */  /* 0x100ec04cc */
    *(uint64_t *)(frame + 0xa7c) = ((0xb4c1db7f / 0x24e5a0b3) + 0xa59f4000 - 0x6ad54000 - 0xa59f4000 * 0x69364000 != 0x7af04000 ? 1 : 0);  /* 0x100ec053c */
    uint64_t v15_544 = *(uint64_t *)((*(uint64_t *)(frame + 0xec154c)) + ((0xb4c1db7f / 0x24e5a0b3) + 0xa59f4000 - 0x6ad54000 - 0xa59f4000 * 0x69364000 != 0x7af04000 ? 1 : 0));  /* 0x100ec0544 */
    goto *(v15_544);  /* unresolved indirect jump */  /* 0x100ec054c */
    uint64_t v11_568 = (*(uint32_t *)((a3 + 0x4000) + 0x4000 + 0x7b0)) - (*(uint32_t *)((a3 + 0x4000) + (*(uint32_t *)(a3 + 0xb48)) + 0x7b4)) ^ 0x28674000;  /* 0x100ec0568 */
    *(uint64_t *)(0x52264000) = 0x25e14000;  /* 0x100ec0580 */
    *(uint64_t *)(frame + 0x37c) = ((v11_568 | a0) == 0xbcbf4000 ? 1 : 0);  /* 0x100ec0584 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec0e4c)) + ((v11_568 | a0) == 0xbcbf4000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ec0594 */
    *(uint64_t *)(frame + 0x44c) = 0x4000;  /* 0x100ec0598 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xec0f1c)) + 0x4000));  /* unresolved indirect jump */  /* 0x100ec05a8 */
    *(uint64_t *)(frame + 0x43c) = 0x0;  /* 0x100ec05b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x4370)) + 0x0));  /* unresolved indirect jump */  /* 0x100ec05d4 */
    *(uint64_t *)(frame + 0x42c) = 0x0;  /* 0x100ec0624 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x4360)) + 0x0));  /* unresolved indirect jump */  /* 0x100ec063c */
    *(uint64_t *)(a4 + 0xc0) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0xc0);  /* 0x100ec0644 */
    *(uint64_t *)(a4 + 0xc8) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0xc0);  /* 0x100ec0644 */
    *(uint64_t *)(a4 + 0xe0) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0xe0);  /* 0x100ec064c */
    *(uint64_t *)(a4 + 0xe8) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0xe0);  /* 0x100ec064c */
    *(uint64_t *)(a4 + 0x80) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x80);  /* 0x100ec0654 */
    *(uint64_t *)(a4 + 0x88) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x80);  /* 0x100ec0654 */
    *(uint64_t *)(a4 + 0xa0) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0xa0);  /* 0x100ec065c */
    *(uint64_t *)(a4 + 0xa8) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0xa0);  /* 0x100ec065c */
    *(uint64_t *)(a4 + 0x40) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x40);  /* 0x100ec0664 */
    *(uint64_t *)(a4 + 0x48) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x40);  /* 0x100ec0664 */
    *(uint64_t *)(a4 + 0x60) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x60);  /* 0x100ec066c */
    *(uint64_t *)(a4 + 0x68) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x60);  /* 0x100ec066c */
    *(uint64_t *)(a4) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100);  /* 0x100ec0674 */
    *(uint64_t *)(a4 + 0x8) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100);  /* 0x100ec0674 */
    *(uint64_t *)(a4 + 0x20) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20);  /* 0x100ec067c */
    *(uint64_t *)(a4 + 0x28) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20);  /* 0x100ec067c */
    *(uint64_t *)(a4 + 0xc0) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0xc0);  /* 0x100ec06bc */
    *(uint64_t *)(a4 + 0xc8) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0xc0);  /* 0x100ec06bc */
    uint64_t v11_6d0 = ((0x1a1b8820e & ~ 0x8ddd4000) << (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0xc0)) - 0x12c65c20e == 0x94f70000 ? 1 : 0);  /* 0x100ec06d0 */
    *(uint64_t *)(a4 + 0xe0) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0xe0);  /* 0x100ec06d8 */
    *(uint64_t *)(a4 + 0xe8) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0xe0);  /* 0x100ec06d8 */
    *(uint64_t *)(a4 + 0x80) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x80);  /* 0x100ec06e0 */
    *(uint64_t *)(a4 + 0x88) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x80);  /* 0x100ec06e0 */
    *(uint64_t *)(a4 + 0xa0) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0xa0);  /* 0x100ec06e8 */
    *(uint64_t *)(a4 + 0xa8) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0xa0);  /* 0x100ec06e8 */
    *(uint64_t *)(a4 + 0x40) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x40);  /* 0x100ec06f0 */
    *(uint64_t *)(a4 + 0x48) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x40);  /* 0x100ec06f0 */
    *(uint64_t *)(a4 + 0x60) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x60);  /* 0x100ec06f8 */
    *(uint64_t *)(a4 + 0x68) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x60);  /* 0x100ec06f8 */
    *(uint64_t *)(a4) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100);  /* 0x100ec0700 */
    *(uint64_t *)(a4 + 0x8) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100);  /* 0x100ec0700 */
    *(uint64_t *)(a4 + 0x20) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20);  /* 0x100ec0708 */
    *(uint64_t *)(a4 + 0x28) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20);  /* 0x100ec0708 */
    *(uint64_t *)(frame + 0x41c) = v11_6d0;  /* 0x100ec0714 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x4350)) + v11_6d0));  /* unresolved indirect jump */  /* 0x100ec0724 */
    *(uint64_t *)(frame + 0x40c) = (0 > (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20)) ? 1 : 0);  /* 0x100ec0730 */
    uint64_t v8_738 = *(uint64_t *)((*(uint64_t *)(frame + 0x4340)) + (0 > (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20)) ? 1 : 0));  /* 0x100ec0738 */
    goto *(v8_738);  /* unresolved indirect jump */  /* 0x100ec0748 */
    /* 0x100ec0768: umull x8, w8, w9 */
    uint64_t v8_788 = ((0x6623945ae2290f23 >> (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20))) - 0x6a420000 == 0x64950000 ? 1 : 0);  /* 0x100ec0788 */
    *(uint64_t *)(frame + 0x3ec) = v8_788;  /* 0x100ec078c */
    uint64_t v8_798 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20))) + 0x310)) + v8_788);  /* 0x100ec0798 */
    goto *(v8_798);  /* unresolved indirect jump */  /* 0x100ec07a8 */
    uint64_t t_7b4 = sub_100ec20a8(*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20) + 0x102082000, 0xb42d4000 & ~ 0x10e64000, 0x4000, a0, 0xfda0552e & ~ 0x2db14000, a3);  /* 0x100ec07b4 */
    /* 0x100ec07d4: umull x8, w8, w9 */
    uint64_t v8_7f4 = ((0x6623945ae2290f23 >> (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20))) - 0x6a420000 == 0x64950000 ? 1 : 0);  /* 0x100ec07f4 */
    *(uint64_t *)(frame + 0x3ec) = v8_7f4;  /* 0x100ec07f8 */
    uint64_t v8_804 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20))) + 0x310)) + v8_7f4);  /* 0x100ec0804 */
    goto *(v8_804);  /* unresolved indirect jump */  /* 0x100ec0814 */
    uint64_t t_82c = sub_100ec2720(*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20) + 0x102082000, frame + 0x0, frame + 0x0, 0x101e06000, 0xfda0552e & ~ 0x2db14000, a3);  /* 0x100ec082c */
    /* 0x100ec0878: umull x9, w8, w9 */
    uint64_t v8_880 = (0x12980dc6dbf3d6e8 & ~ 0x12980dc653b2d6e8) + 0xcc8e0000 - (0x2c560000 >> (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20)));  /* 0x100ec0880 */
    uint64_t t_8ac = sub_100ec2720(*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20) + 0x102082000, frame + 0x0, frame + 0x0, 0x101e06000, 0xfda0552e & ~ 0x2db14000, a3);  /* 0x100ec08ac */
    *(uint64_t *)(frame + 0x3dc) = (0xa89a0000 > (0x2c560000 >> (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20))) + v8_880 ? 1 : 0);  /* 0x100ec08b0 */
    uint64_t v8_8b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20))) + 0x300)) + (0xa89a0000 > (0x2c560000 >> (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20))) + v8_880 ? 1 : 0));  /* 0x100ec08b8 */
    goto *(v8_8b8);  /* unresolved indirect jump */  /* 0x100ec08c0 */
    *(uint64_t *)(frame + 0x38c) = *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20);  /* 0x100ec08d0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20))) + 0x2b0)) + 0x8));  /* unresolved indirect jump */  /* 0x100ec08e8 */
    *(uint64_t *)(0x52264000) = frame + 0x4010;  /* 0x100ec08f0 */
    *(uint64_t *)(0x52264000) = frame + 0x4010;  /* 0x100ec0920 */
    *(uint64_t *)(frame + 0x37c) = 0x0;  /* 0x100ec0924 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20))) + 0x2a0)) + 0x0));  /* unresolved indirect jump */  /* 0x100ec0934 */
    *(uint64_t *)(0x52264000) = a4;  /* 0x100ec0938 */
    uint64_t v12_968 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20))) + 0x2a0)) + 0x0)) & (0x15faeacc3 | ~ 0x7e470000);  /* 0x100ec0968 */
    uint64_t v13_96c = (0x15faeacc3 | ~ 0x7e470000) & ~ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20))) + 0x2a0)) + 0x0));  /* 0x100ec096c */
    *(uint64_t *)(0x52264000) = a4;  /* 0x100ec0990 */
    *(uint64_t *)(frame + 0x9cc) = ((v12_968 | v13_96c) + 0x101e06000 - (v12_968 | v13_96c) & 0x101e06000 > 0x2d410000 ? 1 : 0);  /* 0x100ec0994 */
    uint64_t v12_99c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20))) + 0x8f0)) + ((v12_968 | v13_96c) + 0x101e06000 - (v12_968 | v13_96c) & 0x101e06000 > 0x2d410000 ? 1 : 0));  /* 0x100ec099c */
    goto *(v12_99c);  /* unresolved indirect jump */  /* 0x100ec09a4 */
    uint64_t v9_9b0 = ((*(uint32_t *)(a3 + 0x144)) == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20)) ? *(uint64_t *)((sp + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20))) + 0x8f0) : v12_99c);  /* 0x100ec09b0 */
    *(uint64_t *)(0x52264000) = v9_9b0;  /* 0x100ec09b4 */
    uint64_t v10_9f0 = (0x2e274ee3 / 0x6feec6c1) ^ 0x15320000 * 0x1c50000 & ~ 0x7e470000 * (0x7e470000 & ~ (0x2e274ee3 / 0x6feec6c1) ^ 0x15320000 * 0x1c50000);  /* 0x100ec09f0 */
    uint64_t v9_9fc = (0x2e274ee3 / 0x6feec6c1) ^ 0x15320000 * 0x1c50000 | 0x7e470000 madd (0x2e274ee3 / 0x6feec6c1) ^ 0x15320000 * 0x1c50000 & 0x7e470000;  /* 0x100ec09fc */
    uint64_t v10_a18 = ((*(uint32_t *)(a3 + 0x144)) == (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20)) ? *(uint64_t *)((sp + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20))) + 0x8f0) : v12_99c);  /* 0x100ec0a18 */
    *(uint64_t *)(0x52264000) = v10_a18;  /* 0x100ec0a1c */
    *(uint64_t *)(frame + 0x80c) = (v9_9fc > 0xb7f50000 ? 1 : 0);  /* 0x100ec0a20 */
    uint64_t v9_a28 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20))) + 0x730)) + (v9_9fc > 0xb7f50000 ? 1 : 0));  /* 0x100ec0a28 */
    goto *(v9_a28);  /* unresolved indirect jump */  /* 0x100ec0a30 */
    return *(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20);  /* 0x100ec0a50 */
    uint64_t t_a54 = sub_1018d1e7c(*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20), frame + 0x0, frame + 0x0, 0x101e06000, 0xfda0552e & ~ 0x2db14000, a3);  /* 0x100ec0a54 */
    uint64_t v9_a78 = (0x89f30000 & ~ 0x11a80a9ae) | (0x11a80a9ae & ~ 0x89f30000) ^ (0xa89a0000 > (0x2c560000 >> (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20))) + v8_880 ? 1 : 0);  /* 0x100ec0a78 */
    uint64_t v8_a7c = (0x89f30000 & ~ 0x11a80a9ae) | (0x11a80a9ae & ~ 0x89f30000) & ~ (0xa89a0000 > (0x2c560000 >> (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20))) + v8_880 ? 1 : 0);  /* 0x100ec0a7c */
    uint64_t v25_aa0 = ((v8_a7c << (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20))) - v9_a78 ^ 0xd7e00000 < 0xe43b0000 ? 1 : 0);  /* 0x100ec0aa0 */
    uint64_t t_aa4 = sub_1018d1e7c(t_a54, frame + 0x0, frame + 0x0, 0x101e06000, 0xfda0552e & ~ 0x2db14000, a3);  /* 0x100ec0aa4 */
    *(uint64_t *)(frame + 0xb3c) = v25_aa0;  /* 0x100ec0aa8 */
    uint64_t v8_ab0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20))) + 0xa60)) + v25_aa0);  /* 0x100ec0ab0 */
    goto *(v8_ab0);  /* unresolved indirect jump */  /* 0x100ec0ab8 */
    uint64_t v8_af4 = (0x2c11eb98 / 0xefaa4a8) | 0xa360000 & ~ (0x2c11eb98 / 0xefaa4a8) ^ 0xa360000 + 0x2c60000 - (0x2c11eb98 / 0xefaa4a8) | 0xa360000 & ~ (0x2c11eb98 / 0xefaa4a8) ^ 0xa360000 & 0x2c60000;  /* 0x100ec0af4 */
    *(uint64_t *)(frame + 0xb1c) = (v8_af4 != 0x5fd00000 ? 1 : 0);  /* 0x100ec0b08 */
    uint64_t v8_b10 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20))) + 0xa40)) + (v8_af4 != 0x5fd00000 ? 1 : 0));  /* 0x100ec0b10 */
    goto *(v8_b10);  /* unresolved indirect jump */  /* 0x100ec0b18 */
    uint64_t t_b24 = sub_100e758dc(0x101e06000, frame + 0x0, frame + 0x0, 0x101e06000, 0xfda0552e & ~ 0x2db14000, a3);  /* 0x100ec0b24 */
    uint64_t v9_b50 = (0xa89a0000 > (0x2c560000 >> (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20))) + v8_880 ? 1 : 0) ^ 0x13de874329f9c;  /* 0x100ec0b50 */
    uint64_t t_b7c = sub_100e758dc(0x101e06000, frame + 0x0, frame + 0x0, 0x101e06000, 0xfda0552e & ~ 0x2db14000, a3);  /* 0x100ec0b7c */
    *(uint64_t *)(frame + 0x3ac) = ((0x13de874329f9c & ~ v9_b50) - 0x101e06000 + 0x18bd36000 == 0x8a460000 ? 1 : 0);  /* 0x100ec0b88 */
    uint64_t v9_b90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20))) + 0x2d0)) + ((0x13de874329f9c & ~ v9_b50) - 0x101e06000 + 0x18bd36000 == 0x8a460000 ? 1 : 0));  /* 0x100ec0b90 */
    goto *(v9_b90);  /* unresolved indirect jump */  /* 0x100ec0b98 */
    *(uint64_t *)(frame + 0x39c) = t_b7c csinc 0;  /* 0x100ec0b9c */
    uint64_t v8_ba4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20))) + 0x2c0)) + t_b7c csinc 0);  /* 0x100ec0ba4 */
    goto *(v8_ba4);  /* unresolved indirect jump */  /* 0x100ec0bb4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x18) = 0xc1799466;  /* 0x100ec0bbc */
    uint64_t t_bc8 = sub_100e758dc((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100, frame + 0x0, frame + 0x0, 0x101e06000, 0xfda0552e & ~ 0x2db14000, a3);  /* 0x100ec0bc8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x18) = 0xc1799466;  /* 0x100ec0bfc */
    uint64_t t_c18 = sub_100e758dc((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100, frame + 0x0, frame + 0x0, 0x101e06000, 0xfda0552e & ~ 0x2db14000, a3);  /* 0x100ec0c18 */
    *(uint64_t *)(frame + 0x45c) = 0x1;  /* 0x100ec0c1c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20))) + 0x380)) + 0x1));  /* unresolved indirect jump */  /* 0x100ec0c2c */
    *(uint8_t *)(0x101e06000) = (0xc6ab0000 != (0x80530046 & ~ 0x1e8e2075) * (0x1e8e2075 & ~ 0x80530046) ? 1 : 0);  /* 0x100ec0c38 */
    uint64_t v15_c74 = (a4 & ~ 0xadde342e) | (0xadde342e & ~ a4) ^ (a4 & ~ 0x7c6113d0) | (0x7c6113d0 & ~ a4) | ~ (0xadde342e | ~ 0x7c6113d0) - 0x20044;  /* 0x100ec0c74 */
    uint64_t v15_c8c = (v15_c74 - (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20) + 0x101e01000)) + 0x20044 & v12_99c ^ 0x54f00000;  /* 0x100ec0c8c */
    *(uint8_t *)(0x101e06000) = (0xc6ab0000 != (0x80530046 & ~ 0x1e8e2075) * (0x1e8e2075 & ~ 0x80530046) ? 1 : 0);  /* 0x100ec0ca8 */
    *(uint64_t *)(frame + 0xa6c) = (v15_c8c > 0x2310000 ? 1 : 0);  /* 0x100ec0cac */
    uint64_t v15_cb4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20))) + 0x990)) + (v15_c8c > 0x2310000 ? 1 : 0));  /* 0x100ec0cb4 */
    goto *(v15_cb4);  /* unresolved indirect jump */  /* 0x100ec0cbc */
    *(uint64_t *)(v25_aa0) = a4 & ~ 0x7c6113d0;  /* 0x100ec0cc0 */
    uint64_t v10_ce8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20))) + 0x380)) + 0x1) - 0x1c69eeb7d;  /* 0x100ec0ce8 */
    *(uint64_t *)(v25_aa0) = a4 & ~ 0x7c6113d0;  /* 0x100ec0d18 */
    *(uint64_t *)(frame + 0x90c) = ((v10_ce8 - 0xc6ab0000) + 0xa5cc0000 ^ 0x7e870000 < 0xde8b0000 ? 1 : 0);  /* 0x100ec0d1c */
    uint64_t v10_d24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20))) + 0x830)) + ((v10_ce8 - 0xc6ab0000) + 0xa5cc0000 ^ 0x7e870000 < 0xde8b0000 ? 1 : 0));  /* 0x100ec0d24 */
    goto *(v10_d24);  /* unresolved indirect jump */  /* 0x100ec0d2c */
    *(uint64_t *)(frame + 0x31c) = 0;  /* 0x100ec0d38 */
    *(uint64_t *)(frame + 0x30c) = ((0xe2390000 & ~ (0x4203f0f & ~ 0x3d985688)) + 0xd0f90000 ^ 0xe10000 < 0xf41d0000 ? 1 : 0);  /* 0x100ec0d80 */
    uint64_t v14_d88 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x100 + 0x20))) + 0x230)) + ((0xe2390000 & ~ (0x4203f0f & ~ 0x3d985688)) + 0xd0f90000 ^ 0xe10000 < 0xf41d0000 ? 1 : 0));  /* 0x100ec0d88 */
    goto *(v14_d88);  /* unresolved indirect jump */  /* 0x100ec0d90 */
}
