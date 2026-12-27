// C / non-method helpers around 0x100e90000 (17 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100e903cc..0x100e91770 (1257 insns) ----
uint64_t sub_100e903cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x470];
    uint64_t t_1118;
    uint64_t t_119c;
    uint64_t t_166c;
    uint64_t t_16d0;
    uint64_t t_9f0;
    uint64_t t_a30;
    uint64_t t_aec;
    uint64_t t_b44;
    uint64_t v10_11d4;
    uint64_t v10_11f8;
    uint64_t v10_ff4;
    uint64_t v11_fe8;
    uint64_t v12_968;
    uint64_t v12_9bc;
    uint64_t v17_db8;
    uint64_t v17_e18;
    uint64_t v17_ebc;
    uint64_t v1_1340;
    uint64_t v25_1330;
    uint64_t v8_105c;
    uint64_t v8_10f0;
    uint64_t v8_1174;
    uint64_t v8_1224;
    uint64_t v8_13b8;
    uint64_t v8_1468;
    uint64_t v8_1568;
    uint64_t v8_1630;
    uint64_t v8_448;
    uint64_t v9_133c;
    uint64_t v9_d0c;
L_100e903cc:;
    *(uint64_t *)(frame + 0x20) = a0;  /* 0x100e903f8 */
    *(uint64_t *)(frame + 0x450) = 0x101e1df18;  /* 0x100e90408 */
    uint64_t v8_448 = (0x2ed860c7 & ~ (0x63c926be / 0xc7e1db5a) + 0xa312e67e) | (0x63c926be / 0xc7e1db5a) + 0xa312e67e & ~ 0x2ed860c7 ^ 0xcc37d861;  /* 0x100e90448 */
    /* 0x100e90454: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x44c) = ((v8_448 >> 0x3e) > 0x2544342a ? 1 : 0);  /* 0x100e9046c */
    *(uint64_t *)(frame + 0x440) = 0x101e1df28;  /* 0x100e90478 */
    *(uint64_t *)(frame + 0x430) = 0x101e1df38;  /* 0x100e90484 */
    *(uint64_t *)(frame + 0x420) = 0x101e1df48;  /* 0x100e90490 */
    *(uint64_t *)(frame + 0x410) = 0x101e1df58;  /* 0x100e9049c */
    *(uint64_t *)(frame + 0x400) = 0x101e1df68;  /* 0x100e904a8 */
    *(uint64_t *)(frame + 0x3f0) = 0x101e1df78;  /* 0x100e904b4 */
    *(uint64_t *)(frame + 0x3e0) = 0x101e1df88;  /* 0x100e904c0 */
    *(uint64_t *)(frame + 0x3d0) = 0x101e06e80;  /* 0x100e904cc */
    *(uint64_t *)(frame + 0x3cc) = 0xfcc;  /* 0x100e904d4 */
    *(uint64_t *)(frame + 0x3c0) = 0x101e1df98;  /* 0x100e904e0 */
    *(uint64_t *)(frame + 0x3b0) = 0x101e1dfa8;  /* 0x100e904ec */
    *(uint64_t *)(frame + 0x3a0) = 0x101e1dfb8;  /* 0x100e904f8 */
    *(uint64_t *)(frame + 0x390) = 0x101e1dfc8;  /* 0x100e90504 */
    *(uint64_t *)(frame + 0x380) = 0x101e1dfd8;  /* 0x100e90510 */
    *(uint64_t *)(frame + 0x370) = 0x101e1dfe8;  /* 0x100e9051c */
    *(uint64_t *)(frame + 0x360) = 0x101e1dff8;  /* 0x100e90528 */
    *(uint64_t *)(frame + 0x350) = 0x101e1e008;  /* 0x100e90534 */
    *(uint64_t *)(frame + 0x340) = 0x101e1e018;  /* 0x100e90540 */
    *(uint64_t *)(frame + 0x330) = 0x101e1e028;  /* 0x100e9054c */
    *(uint64_t *)(frame + 0x320) = 0x101e1e038;  /* 0x100e90558 */
    *(uint64_t *)(frame + 0x310) = 0x101e1e048;  /* 0x100e90564 */
    *(uint64_t *)(frame + 0x300) = 0x101e1e058;  /* 0x100e90570 */
    *(uint64_t *)(frame + 0x2f0) = 0x101e1e068;  /* 0x100e9057c */
    *(uint64_t *)(frame + 0x2e0) = 0x101e1e078;  /* 0x100e90588 */
    *(uint64_t *)(frame + 0x2d0) = 0x101e1e088;  /* 0x100e90594 */
    *(uint64_t *)(frame + 0x2c0) = 0x101e1e098;  /* 0x100e905a0 */
    *(uint64_t *)(frame + 0x2b0) = 0x101e1e0a8;  /* 0x100e905ac */
    *(uint64_t *)(frame + 0x2a0) = 0x101e1e0b8;  /* 0x100e905b8 */
    *(uint64_t *)(frame + 0x290) = 0x101e1e0c8;  /* 0x100e905c4 */
    *(uint64_t *)(frame + 0x280) = 0x101e1e0d8;  /* 0x100e905d0 */
    *(uint64_t *)(frame + 0x270) = 0x101e1e0e8;  /* 0x100e905dc */
    *(uint64_t *)(frame + 0x260) = 0x101e06e80;  /* 0x100e905e0 */
    *(uint64_t *)(frame + 0x250) = 0x101e1e0f8;  /* 0x100e905ec */
    *(uint64_t *)(frame + 0x240) = 0x101e1e108;  /* 0x100e905f8 */
    *(uint64_t *)(frame + 0x230) = 0x101e1e118;  /* 0x100e90604 */
    *(uint64_t *)(frame + 0x220) = 0x101e1e128;  /* 0x100e90610 */
    *(uint64_t *)(frame + 0x210) = 0x101e1e138;  /* 0x100e9061c */
    *(uint64_t *)(frame + 0x200) = 0x101e1e148;  /* 0x100e90628 */
    *(uint64_t *)(frame + 0x1f0) = 0x101e1e158;  /* 0x100e90634 */
    *(uint64_t *)(frame + 0x25c) = 0xfeb;  /* 0x100e9063c */
    *(uint64_t *)(frame + 0x1dc) = 0xfeb;  /* 0x100e90640 */
    *(uint64_t *)(frame + 0x1d0) = 0x101e1e168;  /* 0x100e9064c */
    *(uint64_t *)(frame + 0x1e0) = 0x101e06e80;  /* 0x100e90658 */
    *(uint64_t *)(frame + 0x1c0) = 0x101e1e178;  /* 0x100e9065c */
    *(uint64_t *)(frame + 0x1ac) = 0xfee;  /* 0x100e90664 */
    *(uint64_t *)(frame + 0x1b0) = 0x101e06e80;  /* 0x100e90670 */
    *(uint64_t *)(frame + 0x1a0) = 0x101e1e188;  /* 0x100e90674 */
    *(uint64_t *)(frame + 0x190) = 0x101e1e198;  /* 0x100e90680 */
    *(uint64_t *)(frame + 0x17c) = 0xff1;  /* 0x100e90688 */
    *(uint64_t *)(frame + 0x170) = 0x101e1e1a8;  /* 0x100e90694 */
    *(uint64_t *)(frame + 0x160) = 0x101e1e1b8;  /* 0x100e906a0 */
    *(uint64_t *)(frame + 0x150) = 0x101e1e1c8;  /* 0x100e906ac */
    *(uint64_t *)(frame + 0x180) = 0x101e06e80;  /* 0x100e906b8 */
    *(uint64_t *)(frame + 0x140) = 0x101e1e1d8;  /* 0x100e906bc */
    *(uint64_t *)(frame + 0x130) = 0x101e1e1e8;  /* 0x100e906cc */
    *(uint64_t *)(frame + 0x120) = 0x101e06e80;  /* 0x100e906d0 */
    *(uint64_t *)(frame + 0x11c) = 0xfc4;  /* 0x100e906d8 */
    *(uint64_t *)(frame + 0x110) = 0x101e06e80;  /* 0x100e906dc */
    *(uint64_t *)(frame + 0x10c) = 0xfc7;  /* 0x100e906e4 */
    *(uint64_t *)(frame + 0x100) = 0x101e06e80;  /* 0x100e906e8 */
    *(uint64_t *)(frame + 0xfc) = 0xfca;  /* 0x100e906f0 */
    *(uint64_t *)(frame + 0xf0) = 0x101e06e80;  /* 0x100e906f4 */
    *(uint64_t *)(frame + 0xec) = 0xfd0;  /* 0x100e906fc */
    *(uint64_t *)(frame + 0xe0) = 0x101e06e80;  /* 0x100e90700 */
    *(uint64_t *)(frame + 0xdc) = 0xfd3;  /* 0x100e90708 */
    *(uint64_t *)(frame + 0xd0) = 0x101e06e80;  /* 0x100e9070c */
    *(uint64_t *)(frame + 0xcc) = 0xfd6;  /* 0x100e90714 */
    *(uint64_t *)(frame + 0xc0) = 0x101e06e80;  /* 0x100e90718 */
    *(uint64_t *)(frame + 0xbc) = 0xfd9;  /* 0x100e90720 */
    *(uint64_t *)(frame + 0xb0) = 0x101e06e80;  /* 0x100e90724 */
    *(uint64_t *)(frame + 0xac) = 0xfdc;  /* 0x100e9072c */
    *(uint64_t *)(frame + 0xa0) = 0x101e06e80;  /* 0x100e90730 */
    *(uint64_t *)(frame + 0x9c) = 0xfdf;  /* 0x100e90738 */
    *(uint64_t *)(frame + 0x90) = 0x101e06e80;  /* 0x100e9073c */
    *(uint64_t *)(frame + 0x8c) = 0xfe4;  /* 0x100e90744 */
    *(uint64_t *)(frame + 0x80) = 0x101e06e80;  /* 0x100e90748 */
    *(uint64_t *)(frame + 0x7c) = 0xfe9;  /* 0x100e90750 */
    *(uint64_t *)(frame + 0x70) = 0x101e06e80;  /* 0x100e90754 */
    *(uint64_t *)(frame + 0x6c) = 0xfec;  /* 0x100e9075c */
    *(uint64_t *)(frame + 0x60) = 0x101e06e80;  /* 0x100e90760 */
    *(uint64_t *)(frame + 0x5c) = 0xfef;  /* 0x100e90768 */
    *(uint64_t *)(frame + 0x50) = 0x101e06e80;  /* 0x100e9076c */
    *(uint64_t *)(frame + 0x4c) = 0xff2;  /* 0x100e90774 */
    *(uint64_t *)(frame + 0x40) = 0x101e06e80;  /* 0x100e90778 */
    *(uint64_t *)(frame + 0x3c) = 0xff5;  /* 0x100e90780 */
    if (((v8_448 >> 0x3e) > 0x2544342a ) goto L_100e9165c;  /* 0x100e90790 */
    goto L_100e91670;  /* 0x100e90790 */
    *(uint64_t *)(frame + 0x41c) = 0x1;  /* 0x100e9080c */
    goto L_100e90820;  /* dispatch[1] */  /* 0x100e9081c */
    *(uint64_t *)(frame + 0x40c) = ((0x267e2c & ~ 0x39b61664) == 0x319ad7cd ? 1 : 0);  /* 0x100e9086c */
    if (((0x267e2c & ~ 0x39b61664) == 0x319ad7cd ) goto L_100e90820;  /* 0x100e9087c */
    goto L_100e90880;  /* 0x100e9087c */
    *(uint64_t *)(frame + 0x3fc) = (((a1 - a0) > 0x80 ? a1 - 0x80 : a0) + 0x4 > a1 ? 1 : 0);  /* 0x100e9088c */
    if ((((a1 - a0) > 0x80 ? a1 - 0x80 : a0) + 0x4 > a1 ) goto L_100e91704;  /* 0x100e9089c */
    goto L_100e908a0;  /* 0x100e9089c */
    *(uint64_t *)(frame + 0x3ec) = ((0x2c48855e / 0xc2adbbd8) - 0x92106fdf - 0x3540bc6d + 0xc2e5d2b5 < 0x4cc4f305 ? 1 : 0);  /* 0x100e9091c */
    if (((0x2c48855e / 0xc2adbbd8) - 0x92106fdf - 0x3540bc6d + 0xc2e5d2b5 < 0x4cc4f305 ) goto L_100e90990;  /* 0x100e90938 */
    goto L_100e9093c;  /* 0x100e90938 */
    uint64_t v12_968 = (0xd4795da2 & ~ (0x558fd9ca / 0x58095bf8) | ~ 0x6e895067 * 0x1e82bd13) | (0x558fd9ca / 0x58095bf8) | ~ 0x6e895067 * 0x1e82bd13 & ~ 0xd4795da2;  /* 0x100e90968 */
    *(uint64_t *)(frame + 0x3dc) = (v12_968 > 0xb4b30c7f ? 1 : 0);  /* 0x100e9097c */
    if ((v12_968 > 0xb4b30c7f ) goto L_100e909e4;  /* 0x100e9098c */
    goto L_100e90990;  /* 0x100e9098c */
    uint64_t v12_9bc = (0xd4795da2 & ~ (0x558fd9ca / 0x58095bf8) | ~ 0x6e895067 * 0x1e82bd13) | (0x558fd9ca / 0x58095bf8) | ~ 0x6e895067 * 0x1e82bd13 & ~ 0xd4795da2;  /* 0x100e909bc */
    *(uint64_t *)(frame + 0x3dc) = (v12_9bc > 0xb4b30c7f ? 1 : 0);  /* 0x100e909d0 */
    if ((v12_9bc > 0xb4b30c7f ) goto L_100e909e4;  /* 0x100e909e0 */
    goto L_100e90990;  /* 0x100e909e0 */
    uint64_t t_9f0 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), a1 - 0x4, a2, a3, a4, a5);  /* 0x100e909f0 */
    *(uint64_t *)(frame + 0x3bc) = ((t_9f0 + (t_9f0 | 0xfc000000)) == (-1811939329) ? 1 : 0);  /* 0x100e90a0c */
    if (((t_9f0 + (t_9f0 | 0xfc000000)) == (-1811939329) ) goto L_100e90a20;  /* 0x100e90a1c */
    goto L_100e91518;  /* 0x100e90a1c */
    /* [x22 + 0x0] = 0; (untracked base) */  /* 0x100e90a20 */
    uint64_t t_a30 = sub_101700f68(t_9f0, a1 - 0x4, x22, 0x0, a4, a5);  /* 0x100e90a30 */
    *(uint64_t *)(frame + 0x3ac) = (t_a30 == 0x0 ? 1 : 0);  /* 0x100e90a3c */
    if ((t_a30 == 0x0 ) goto L_100e90a50;  /* 0x100e90a4c */
    goto L_100e91428;  /* 0x100e90a4c */
    *(uint64_t *)(frame + 0x39c) = 0x0;  /* 0x100e90a5c */
    goto L_100e90a70;  /* dispatch[0] */  /* 0x100e90a6c */
    *(uint64_t *)(frame + 0x38c) = 0x0;  /* 0x100e90ac0 */
    goto L_100e90af0;  /* dispatch[0] */  /* 0x100e90ae0 */
    uint64_t t_aec = sub_1016fea54(*(uint64_t *)(0x1020f89f0 + 0x80), 0x1020f89f0, x22, 0x0, a4, a5);  /* 0x100e90aec */
    uint64_t t_b44 = sub_1016fea54(*(uint64_t *)(0x1020f89f0 + 0x80), 0x1020f89f0, x22, 0x0, a4, a5);  /* 0x100e90b44 */
    *(uint64_t *)(frame + 0x37c) = ((0x20181732 | ~ (0x7e3bcad375183f72 | ~ 0x2a7a173b)) + 0xc3e9bdf < 0x288af2e4 ? 1 : 0);  /* 0x100e90b48 */
    if (((0x20181732 | ~ (0x7e3bcad375183f72 | ~ 0x2a7a173b)) + 0xc3e9bdf < 0x288af2e4 ) goto L_100e90af0;  /* 0x100e90b58 */
    goto L_100e90b5c;  /* 0x100e90b58 */
    *(uint64_t *)(frame + 0x36c) = t_b44;  /* 0x100e90b5c */
    goto *(dispatch_101e1dfe8[t_b44]);  /* table 101e1dfe8, 64 entries; first: 0x100e91428, 0x100e90b70, 0x100e90bcc, 0x100e90bcc, 0x100e90bcc, 0x100e90c2c ... */  /* 0x100e90b6c */
    /* 0x100e90b9c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x35c) = 0x0;  /* 0x100e90bb4 */
    goto L_100e90bcc;  /* dispatch[0] */  /* 0x100e90bc8 */
    *(uint64_t *)(frame + 0x34c) = 0x0;  /* 0x100e90c18 */
    goto L_100e90bcc;  /* dispatch[0] */  /* 0x100e90c28 */
    *(uint64_t *)(frame + 0x33c) = 0x0;  /* 0x100e90c3c */
    goto L_100e91428;  /* dispatch[0] */  /* 0x100e90c4c */
    *(uint64_t *)(frame + 0x32c) = 0x0;  /* 0x100e90ca8 */
    goto L_100e90cbc;  /* dispatch[0] */  /* 0x100e90cb8 */
    *(uint64_t *)(frame + 0x31c) = ((0x2f7ed314 & ~ 0xe301cb56) - (0xe301cb56 & ~ 0x2f7ed314) + 0x196bbdf81 & 0xd19de595 > 0xe2399a98 ? 1 : 0);  /* 0x100e90d04 */
    uint64_t v9_d0c = dispatch_table_101e1e038[((0x2f7ed314 & ~ 0xe301cb56) - (0xe301cb56 & ~ 0x2f7ed314) + 0x196bbdf81 & 0xd19de595 > 0xe2399a98 ? 1 : 0)];  /* 0x100e90d0c */
    goto *(v9_d0c);  /* unresolved indirect jump */  /* 0x100e90d14 */
    *(uint64_t *)(frame + 0x30c) = 0x0;  /* 0x100e90d68 */
    goto L_100e90d80;  /* dispatch[0] */  /* 0x100e90d7c */
    uint64_t v17_db8 = (0xb315abfd & ~ (0xda15755b & ~ 0x1a8f9ca85 - 0xda15755b + 0x172ecbfde)) | (0xda15755b & ~ 0x1a8f9ca85 - 0xda15755b + 0x172ecbfde) & ~ 0xb315abfd;  /* 0x100e90db8 */
    *(uint64_t *)(frame + 0x2fc) = (v17_db8 < 0x95c7146f ? 1 : 0);  /* 0x100e90dcc */
    if ((v17_db8 < 0x95c7146f ) goto L_100e90de0;  /* 0x100e90ddc */
    goto L_100e90de0;  /* 0x100e90ddc */
    uint64_t v17_e18 = (0xf14962b6 & ~ 0x5521349d) | (0x5521349d & ~ 0xf14962b6) ^ (0xf14962b6 & ~ 0x69bb23dc) | (0x69bb23dc & ~ 0xf14962b6) | ~ (0x5521349d | ~ 0x69bb23dc);  /* 0x100e90e18 */
    /* 0x100e90e28: umull x17, w17, w1 */
    *(uint64_t *)(frame + 0x2ec) = ((v17_e18 | 0x71817cc7) >> 0x3e != 0x179f85bc ? 1 : 0);  /* 0x100e90e44 */
    if (((v17_e18 | 0x71817cc7) >> 0x3e != 0x179f85bc ) goto L_100e90e58;  /* 0x100e90e54 */
    goto L_100e90de0;  /* 0x100e90e54 */
    *(uint64_t *)(frame + 0x2dc) = ((*(uint64_t *)(0x1020f89f0)) == 0x1020f89f0 ? 1 : 0);  /* 0x100e90e60 */
    if (((*(uint64_t *)(0x1020f89f0)) == 0x1020f89f0 ) goto L_100e90fa4;  /* 0x100e90e70 */
    goto L_100e90e74;  /* 0x100e90e70 */
    uint64_t v17_ebc = ((0x21943b23 & ~ 0x88808837 - 0x21943b23 + 0xa914b314) & 0x3b068c0e - 0xfb7722cb - 0xc407374c + 0xfb7722cb | 0x29c4636 < 0x997e50d ? 1 : 0);  /* 0x100e90ebc */
    *(uint64_t *)(frame + 0x2cc) = v17_ebc;  /* 0x100e90ec0 */
    goto *(dispatch_101e1e088[v17_ebc]);  /* table 101e1e088, 64 entries; first: 0x100e90edc, 0x100e90f30, 0x100e90f30, 0x100e90f84, 0x100e90d80, 0x100e91050 ... */  /* 0x100e90ed8 */
    *(uint64_t *)(frame + 0x2bc) = 0x1;  /* 0x100e90f1c */
    goto L_100e90f84;  /* dispatch[1] */  /* 0x100e90f2c */
    *(uint64_t *)(frame + 0x2bc) = 0x1;  /* 0x100e90f70 */
    goto L_100e90f84;  /* dispatch[1] */  /* 0x100e90f80 */
    *(uint64_t *)(frame + 0x2ac) = 0x0;  /* 0x100e90f8c */
    goto L_100e90d80;  /* dispatch[0] */  /* 0x100e90fa0 */
    *(uint64_t *)(frame + 0x29c) = 0;  /* 0x100e90fac */
    goto *(0x8008487c00e90fc0);  /* unresolved indirect jump */  /* 0x100e90fbc */
    uint64_t v11_fe8 = (0x33e25989 | ~ 0x191a0911 + 0x191a0911) + 0x1 | ~ 0xcbdff302 * (0x33e25989 | ~ 0x191a0911 + 0x191a0911) + 0x1 & ~ 0xcbdff302;  /* 0x100e90fe8 */
    uint64_t v10_ff4 = (0x33e25989 | ~ 0x191a0911 + 0x191a0911) + 0x1 | 0xcbdff302 madd (0x33e25989 | ~ 0x191a0911 + 0x191a0911) + 0x1 & 0xcbdff302;  /* 0x100e90ff4 */
    *(uint64_t *)(frame + 0x28c) = ((v10_ff4 & 0xce29d3e7) + 0xcd6cbd6d < 0x2dd24dde ? 1 : 0);  /* 0x100e91020 */
    if (((v10_ff4 & 0xce29d3e7) + 0xcd6cbd6d < 0x2dd24dde ) goto L_100e90fc0;  /* 0x100e91030 */
    goto L_100e91034;  /* 0x100e91030 */
    *(uint64_t *)(frame + 0x27c) = 0x0;  /* 0x100e9103c */
    goto L_100e91428;  /* dispatch[0] */  /* 0x100e9104c */
    uint64_t v8_105c = (0x2a7a173b < (*(uint64_t *)(((0x20181732 | ~ (0x7e3bcad375183f72 | ~ 0x2a7a173b)) + 0xc3e9bdf < 0x288af2e4 ? 1 : 0) + 0x10)) ? 1 : 0);  /* 0x100e9105c */
    *(uint64_t *)(frame + 0x26c) = v8_105c;  /* 0x100e91060 */
    goto *(dispatch_101e1e0e8[v8_105c]);  /* table 101e1e0e8, 64 entries; first: 0x100e91074, 0x100e910e8, 0x100e910f0, 0x100e91128, 0x100e910f0, 0x100e911d0 ... */  /* 0x100e91070 */
    *(uint64_t *)(frame + 0x24c) = ((0x164cf7156 | ~ 0xae0217b7) > 0x6665362b ? 1 : 0);  /* 0x100e910cc */
    *(uint64_t *)(frame + 0x10) = 0x1fffffffe50d51a9;  /* 0x100e910d8 */
    *(uint64_t *)(frame + 0x18) = 0xffffffff286a8d4b;  /* 0x100e910d8 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(((0x20181732 | ~ (0x7e3bcad375183f72 | ~ 0x2a7a173b)) + 0xc3e9bdf < 0x288af2e4 ? 1 : 0) + 0x10);  /* 0x100e910dc */
    *(uint64_t *)(frame + 0x8) = ((0x20181732 | ~ (0x7e3bcad375183f72 | ~ 0x2a7a173b)) + 0xc3e9bdf < 0x288af2e4 ? 1 : 0);  /* 0x100e910dc */
    if (((0x164cf7156 | ~ 0xae0217b7) > 0x6665362b ) goto L_100e91128;  /* 0x100e910e4 */
    goto L_100e910f0;  /* 0x100e910e4 */
    goto L_100e9136c;  /* 0x100e910ec */
L_100e910f0:;
    uint64_t v8_10f0 = (*(uint64_t *)(((0x20181732 | ~ (0x7e3bcad375183f72 | ~ 0x2a7a173b)) + 0xc3e9bdf < 0x288af2e4 ? 1 : 0) + 0x10)) - 0x1020f89f0;  /* 0x100e910f0 */
    uint64_t t_1118 = sub_100e9bf4c(((0x20181732 | ~ (0x7e3bcad375183f72 | ~ 0x2a7a173b)) + 0xc3e9bdf < 0x288af2e4 ? 1 : 0), (v8_10f0 < 0x7ffffffffffffff8 ? (v8_10f0 >> 0x2) csinc 0x1fffffffe50d51a9 : 0x1fffffffffffffff), 0x101e04000, 0x1020f89f8, dispatch_table_101e1e098[0x1], 0xffffffff286a8d4b);  /* 0x100e91118 */
    *(uint64_t *)(frame + 0x28) = 0x1;  /* 0x100e91170 */
    uint64_t v8_1174 = (*(uint64_t *)(((0x20181732 | ~ (0x7e3bcad375183f72 | ~ 0x2a7a173b)) + 0xc3e9bdf < 0x288af2e4 ? 1 : 0) + 0x10)) - 0x1020f89f0;  /* 0x100e91174 */
    uint64_t t_119c = sub_100e9bf4c(((0x20181732 | ~ (0x7e3bcad375183f72 | ~ 0x2a7a173b)) + 0xc3e9bdf < 0x288af2e4 ? 1 : 0), (v8_1174 < 0x7ffffffffffffff8 ? (v8_1174 >> 0x2) csinc 0x1fffffffe50d51a9 : 0x1fffffffffffffff), 0x101e04000, 0x1020f89f8, dispatch_table_101e1e098[0x1], 0xffffffff286a8d4b);  /* 0x100e9119c */
    *(uint64_t *)(frame + 0x23c) = 0x1;  /* 0x100e911bc */
    goto L_100e911d0;  /* dispatch[1] */  /* 0x100e911cc */
    uint64_t v10_11d4 = ((v8_1174 >> 0x2) csinc 0x1fffffffe50d51a9 == (*(uint64_t *)(((0x20181732 | ~ (0x7e3bcad375183f72 | ~ 0x2a7a173b)) + 0xc3e9bdf < 0x288af2e4 ? 1 : 0))) ? 1 : 0);  /* 0x100e911d4 */
    *(uint64_t *)(frame + 0x22c) = v10_11d4;  /* 0x100e911d8 */
    goto *(dispatch_101e1e118[v10_11d4]);  /* table 101e1e118, 64 entries; first: 0x100e911ec, 0x100e91210, 0x100e911ec, 0x100e91210, 0x100e9123c, 0x100e9136c ... */  /* 0x100e911e8 */
    *(uint64_t *)((t_119c + 0x1fffffffffffffff) + -0x8) = *(uint64_t *)((v8_1174 >> 0x2) csinc 0x1fffffffe50d51a9 + -0x8);  /* 0x100e911f0 */
    uint64_t v10_11f8 = ((v8_1174 >> 0x2) csinc 0x1fffffffe50d51a9 == (*(uint64_t *)(((0x20181732 | ~ (0x7e3bcad375183f72 | ~ 0x2a7a173b)) + 0xc3e9bdf < 0x288af2e4 ? 1 : 0))) ? 1 : 0);  /* 0x100e911f8 */
    *(uint64_t *)(frame + 0x21c) = v10_11f8;  /* 0x100e911fc */
    goto *(dispatch_101e1e128[v10_11f8]);  /* table 101e1e128, 64 entries; first: 0x100e911ec, 0x100e91210, 0x100e9123c, 0x100e9136c, 0x100e912e8, 0x100e912d8 ... */  /* 0x100e9120c */
    *(uint64_t *)(((0x20181732 | ~ (0x7e3bcad375183f72 | ~ 0x2a7a173b)) + 0xc3e9bdf < 0x288af2e4 ? 1 : 0)) = t_119c + 0x1fffffffffffffff;  /* 0x100e91214 */
    *(uint64_t *)(((0x20181732 | ~ (0x7e3bcad375183f72 | ~ 0x2a7a173b)) + 0xc3e9bdf < 0x288af2e4 ? 1 : 0) + 0x8) = t_119c + 0x1fffffffffffffff;  /* 0x100e91214 */
    *(uint64_t *)(((0x20181732 | ~ (0x7e3bcad375183f72 | ~ 0x2a7a173b)) + 0xc3e9bdf < 0x288af2e4 ? 1 : 0) + 0x10) = t_119c + (v8_1174 < 0x7ffffffffffffff8 ? (v8_1174 >> 0x2) csinc 0x1fffffffe50d51a9 : 0x1fffffffffffffff);  /* 0x100e9121c */
    uint64_t v8_1224 = ((*(uint64_t *)(((0x20181732 | ~ (0x7e3bcad375183f72 | ~ 0x2a7a173b)) + 0xc3e9bdf < 0x288af2e4 ? 1 : 0))) == 0x0 ? 1 : 0);  /* 0x100e91224 */
    *(uint64_t *)(frame + 0x20c) = v8_1224;  /* 0x100e91228 */
    goto *(dispatch_101e1e138[v8_1224]);  /* table 101e1e138, 64 entries; first: 0x100e9123c, 0x100e9136c, 0x100e912e8, 0x100e912d8, 0x100e912e8, 0x100e9136c ... */  /* 0x100e91238 */
    /* 0x100e91298: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1fc) = ((0xd | ~ 0xaba010d4) < 0xd4dab4a9 ? 1 : 0);  /* 0x100e912c0 */
    *(uint64_t *)(frame + 0x28) = *(uint64_t *)(((0x20181732 | ~ (0x7e3bcad375183f72 | ~ 0x2a7a173b)) + 0xc3e9bdf < 0x288af2e4 ? 1 : 0));  /* 0x100e912cc */
    if (((0xd | ~ 0xaba010d4) < 0xd4dab4a9 ) goto L_100e912d8;  /* 0x100e912d4 */
    goto L_100e912e8;  /* 0x100e912d4 */
    __ZdlPvm(*(uint64_t *)(((0x20181732 | ~ (0x7e3bcad375183f72 | ~ 0x2a7a173b)) + 0xc3e9bdf < 0x288af2e4 ? 1 : 0)), *(uint64_t *)(((0x20181732 | ~ (0x7e3bcad375183f72 | ~ 0x2a7a173b)) + 0xc3e9bdf < 0x288af2e4 ? 1 : 0)) - 0x1020f89f0, 0x101e04000);  /* 0x100e912e0 */
    uint64_t v25_1330 = ((0xf7c96d6a / 0x4e8a1bed) & 0x324c5555 | ~ (0xf7c96d6a / 0x4e8a1bed) | ~ 0x324c5555 + 0xebda26b ^ 0x6b315036 > 0x44e6c063 ? 1 : 0);  /* 0x100e91330 */
    uint64_t v9_133c = (0x1020f89f0 & ~ (*(uint64_t *)(((0x20181732 | ~ (0x7e3bcad375183f72 | ~ 0x2a7a173b)) + 0xc3e9bdf < 0x288af2e4 ? 1 : 0)))) << 0x1;  /* 0x100e9133c */
    uint64_t v1_1340 = v9_133c - (0x1020f89f0 ^ (*(uint64_t *)(((0x20181732 | ~ (0x7e3bcad375183f72 | ~ 0x2a7a173b)) + 0xc3e9bdf < 0x288af2e4 ? 1 : 0))));  /* 0x100e91340 */
    __ZdlPvm(*(uint64_t *)(((0x20181732 | ~ (0x7e3bcad375183f72 | ~ 0x2a7a173b)) + 0xc3e9bdf < 0x288af2e4 ? 1 : 0)), v1_1340, 0x101e04000);  /* 0x100e91348 */
    *(uint64_t *)(frame + 0x1ec) = v25_1330;  /* 0x100e91350 */
    goto *(dispatch_101e1e158[v25_1330]);  /* table 101e1e158, 64 entries; first: 0x100e912e8, 0x100e9136c, 0x100e913c8, 0x100e913c4, 0x100e91428, 0x100e913c8 ... */  /* 0x100e91368 */
L_100e9136c:;
    *(uint64_t *)(frame + 0x1cc) = ((0xb2b95e46 / 0x8a3fdb74) + 0xd57d92af - (0xb2b95e46 / 0x8a3fdb74) & 0xd57d92af & 0x78f1334c == 0xa592631b ? 1 : 0);  /* 0x100e913b0 */
    uint64_t v8_13b8 = dispatch_table_101e1e168[((0xb2b95e46 / 0x8a3fdb74) + 0xd57d92af - (0xb2b95e46 / 0x8a3fdb74) & 0xd57d92af & 0x78f1334c == 0xa592631b ? 1 : 0)];  /* 0x100e913b8 */
    goto *(v8_13b8);  /* unresolved indirect jump */  /* 0x100e913c0 */
    *(uint64_t *)(frame + 0x1bc) = 0x0;  /* 0x100e91414 */
    goto L_100e91428;  /* dispatch[0] */  /* 0x100e91424 */
    uint64_t v8_1468 = (0x135656fa | ~ 0x875413ae + 0xb9c621ba) + 0xb3fbaaec - (0xb3fbaaec & (0x135656fa | ~ 0x875413ae + 0xb9c621ba)) + 0x8b0fda28;  /* 0x100e91468 */
    *(uint64_t *)(frame + 0x19c) = (v8_1468 > 0xb3ea20ea ? 1 : 0);  /* 0x100e9147c */
    *(uint64_t *)(frame + 0x18c) = 0x0;  /* 0x100e91504 */
    goto L_100e914a4;  /* dispatch[0] */  /* 0x100e91514 */
    uint64_t v8_1568 = (0x3f42bcb0 & ~ 0x3be106bb) | (0x3be106bb & ~ 0x3f42bcb0) ^ (0x3f42bcb0 & ~ 0x8fae22ab) | (0x8fae22ab & ~ 0x3f42bcb0) | ~ (0x3be106bb | ~ 0x8fae22ab);  /* 0x100e91568 */
    *(uint64_t *)(frame + 0x16c) = (v8_1568 < 0x6b1f04df ? 1 : 0);  /* 0x100e9157c */
    if ((v8_1568 < 0x6b1f04df ) goto L_100e9161c;  /* 0x100e915a4 */
    goto L_100e915a8;  /* 0x100e915a4 */
L_100e915a8:;
    *(uint64_t *)(frame + 0x15c) = ((0x208d0a56 | ~ 0x44060703e90bf22f + 0x44060703e90bf22f) + 0x1 < 0x4c8ffd05 ? 1 : 0);  /* 0x100e91608 */
    if (((0x208d0a56 | ~ 0x44060703e90bf22f + 0x44060703e90bf22f) + 0x1 < 0x4c8ffd05 ) goto L_100e91620;  /* 0x100e91618 */
    goto L_100e9161c;  /* 0x100e91618 */
    goto L_100e915a8;  /* 0x100e9161c */
L_100e91620:;
    *(uint64_t *)(frame + 0x14c) = ((a1 - 0x4) < ((0x20181732 | ~ (0x7e3bcad375183f72 | ~ 0x2a7a173b)) + 0xc3e9bdf < 0x288af2e4 ? 1 : 0) ? 1 : 0);  /* 0x100e91628 */
    uint64_t v8_1630 = dispatch_table_101e1e1c8[((a1 - 0x4) < ((0x20181732 | ~ (0x7e3bcad375183f72 | ~ 0x2a7a173b)) + 0xc3e9bdf < 0x288af2e4 ? 1 : 0) ? 1 : 0)];  /* 0x100e91630 */
    goto *(v8_1630);  /* unresolved indirect jump */  /* 0x100e91638 */
    return 0;  /* 0x100e91658 */
    uint64_t t_166c = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), a1 - 0x4, 0x101e04000, 0x1020f89f8, dispatch_table_101e1e098[0x1], 0xffffffff286a8d4b);  /* 0x100e9166c */
    uint64_t t_16d0 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), a1 - 0x4, 0x101e04000, 0x1020f89f8, dispatch_table_101e1e098[0x1], 0xffffffff286a8d4b);  /* 0x100e916d0 */
    *(uint64_t *)(frame + 0x43c) = 0x1;  /* 0x100e916d4 */
    goto L_100e916e8;  /* dispatch[1] */  /* 0x100e916e4 */
    *(uint64_t *)(frame + 0x42c) = (t_16d0 == 0x0 ? 1 : 0);  /* 0x100e916f0 */
    if ((t_16d0 == 0x0 ) goto L_100e91704;  /* 0x100e91700 */
    goto L_100e90794;  /* 0x100e91700 */
    *(uint64_t *)(frame + 0x13c) = 0;  /* 0x100e91710 */
    /* 0x100e91740: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x12c) = ((0x29120e0f | ~ 0x7 + 0x7) + 0x1 < 0xffa2928e ? 1 : 0);  /* 0x100e9175c */
    if (((0x29120e0f | ~ 0x7 + 0x7) + 0x1 < 0xffa2928e ) goto L_100e9163c;  /* 0x100e9176c */
    goto L_100e91730;  /* 0x100e9176c */
}

// ---- 0x100e91770..0x100e929ec (1183 insns) ----
uint64_t sub_100e91770(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x410];
    uint64_t t_1af0;
    uint64_t t_1b44;
    uint64_t t_1c50;
    uint64_t t_1cb4;
    uint64_t t_1dd8;
    uint64_t t_1f08;
    uint64_t t_1fa0;
    uint64_t t_22e0;
    uint64_t t_23a8;
    uint64_t v11_2190;
    uint64_t v12_256c;
    uint64_t v13_24d4;
    uint64_t v1_22d4;
    uint64_t v1_239c;
    uint64_t v23_1b30;
    uint64_t v8_1bf0;
    uint64_t v8_1c8c;
    uint64_t v8_1d54;
    uint64_t v8_1fd8;
    uint64_t v8_2018;
    uint64_t v8_2358;
    uint64_t v9_2958;
    uint64_t v9_29a8;
L_100e91770:;
    *(uint64_t *)(frame + 0x40) = a0;  /* 0x100e9179c */
    *(uint64_t *)(frame + 0x3f0) = 0x101e1e1f8;  /* 0x100e917ac */
    /* 0x100e917cc: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x3ec) = 0x1;  /* 0x100e91804 */
    *(uint64_t *)(frame + 0x3e0) = 0x101e1e208;  /* 0x100e91810 */
    *(uint64_t *)(frame + 0x3d0) = 0x101e1e218;  /* 0x100e9181c */
    *(uint64_t *)(frame + 0x3c0) = 0x101e1e228;  /* 0x100e91828 */
    *(uint64_t *)(frame + 0x3b0) = 0x101e1e238;  /* 0x100e91834 */
    *(uint64_t *)(frame + 0x3a0) = 0x101e1e248;  /* 0x100e91840 */
    *(uint64_t *)(frame + 0x390) = 0x101e1e258;  /* 0x100e9184c */
    *(uint64_t *)(frame + 0x380) = 0x101e1e268;  /* 0x100e91858 */
    *(uint64_t *)(frame + 0x370) = 0x101e06e80;  /* 0x100e91864 */
    *(uint64_t *)(frame + 0x36c) = 0x100e;  /* 0x100e9186c */
    *(uint64_t *)(frame + 0x360) = 0x101e1e278;  /* 0x100e91880 */
    *(uint64_t *)(frame + 0x350) = 0x101e1e288;  /* 0x100e91884 */
    *(uint64_t *)(frame + 0x340) = 0x101e1e298;  /* 0x100e91898 */
    *(uint64_t *)(frame + 0x330) = 0x101e1e2a8;  /* 0x100e9189c */
    *(uint64_t *)(frame + 0x320) = 0x101e1e2b8;  /* 0x100e918b0 */
    *(uint64_t *)(frame + 0x310) = 0x101e1e2c8;  /* 0x100e918b4 */
    *(uint64_t *)(frame + 0x300) = 0x101e1e2d8;  /* 0x100e918c8 */
    *(uint64_t *)(frame + 0x2f0) = 0x101e1e2e8;  /* 0x100e918cc */
    *(uint64_t *)(frame + 0x2e0) = 0x101e1e2f8;  /* 0x100e918e0 */
    *(uint64_t *)(frame + 0x2d0) = 0x101e1e308;  /* 0x100e918e4 */
    *(uint64_t *)(frame + 0x2c0) = 0x101e1e318;  /* 0x100e918f8 */
    *(uint64_t *)(frame + 0x2b0) = 0x101e1e328;  /* 0x100e918fc */
    *(uint64_t *)(frame + 0x2a0) = 0x101e1e338;  /* 0x100e91910 */
    *(uint64_t *)(frame + 0x290) = 0x101e1e348;  /* 0x100e91914 */
    *(uint64_t *)(frame + 0x280) = 0x101e1e358;  /* 0x100e91928 */
    *(uint64_t *)(frame + 0x270) = 0x101e1e368;  /* 0x100e9192c */
    *(uint64_t *)(frame + 0x260) = 0x101e1e378;  /* 0x100e91940 */
    *(uint64_t *)(frame + 0x250) = 0x101e1e388;  /* 0x100e91944 */
    *(uint64_t *)(frame + 0x240) = 0x101e1e398;  /* 0x100e91958 */
    *(uint64_t *)(frame + 0x230) = 0x101e1e3a8;  /* 0x100e9195c */
    *(uint64_t *)(frame + 0x220) = 0x101e06e80;  /* 0x100e91960 */
    *(uint64_t *)(frame + 0x210) = 0x101e1e3b8;  /* 0x100e9196c */
    *(uint64_t *)(frame + 0x200) = 0x101e1e3c8;  /* 0x100e91978 */
    *(uint64_t *)(frame + 0x1f0) = 0x101e1e3d8;  /* 0x100e91984 */
    *(uint64_t *)(frame + 0x1e0) = 0x101e1e3e8;  /* 0x100e91990 */
    *(uint64_t *)(frame + 0x1d0) = 0x101e1e3f8;  /* 0x100e9199c */
    *(uint64_t *)(frame + 0x1c0) = 0x101e1e408;  /* 0x100e919a8 */
    *(uint64_t *)(frame + 0x1b0) = 0x101e1e418;  /* 0x100e919b4 */
    *(uint64_t *)(frame + 0x1a0) = 0x101e1e428;  /* 0x100e919c0 */
    *(uint64_t *)(frame + 0x21c) = 0x102d;  /* 0x100e919d0 */
    *(uint64_t *)(frame + 0x190) = 0x101e1e438;  /* 0x100e919d4 */
    *(uint64_t *)(frame + 0x180) = 0x101e06e80;  /* 0x100e919d8 */
    *(uint64_t *)(frame + 0x17c) = 0x102d;  /* 0x100e919dc */
    *(uint64_t *)(frame + 0x170) = 0x101e1e448;  /* 0x100e919e8 */
    *(uint64_t *)(frame + 0x160) = 0x101e1e458;  /* 0x100e919f4 */
    *(uint64_t *)(frame + 0x150) = 0x101e06e80;  /* 0x100e919f8 */
    *(uint64_t *)(frame + 0x14c) = 0x1030;  /* 0x100e91a00 */
    *(uint64_t *)(frame + 0x140) = 0x101e1e468;  /* 0x100e91a0c */
    *(uint64_t *)(frame + 0x130) = 0x101e1e478;  /* 0x100e91a18 */
    *(uint64_t *)(frame + 0x120) = 0x101e1e488;  /* 0x100e91a24 */
    *(uint64_t *)(frame + 0x110) = 0x101e06e80;  /* 0x100e91a2c */
    *(uint64_t *)(frame + 0x10c) = 0x1006;  /* 0x100e91a3c */
    *(uint64_t *)(frame + 0x100) = 0x101e06e80;  /* 0x100e91a40 */
    *(uint64_t *)(frame + 0xfc) = 0x1009;  /* 0x100e91a48 */
    *(uint64_t *)(frame + 0xf0) = 0x101e06e80;  /* 0x100e91a4c */
    *(uint64_t *)(frame + 0xec) = 0x100c;  /* 0x100e91a54 */
    *(uint64_t *)(frame + 0xe0) = 0x101e06e80;  /* 0x100e91a58 */
    *(uint64_t *)(frame + 0xdc) = 0x100f;  /* 0x100e91a60 */
    *(uint64_t *)(frame + 0xd0) = 0x101e06e80;  /* 0x100e91a64 */
    *(uint64_t *)(frame + 0xcc) = 0x1012;  /* 0x100e91a6c */
    *(uint64_t *)(frame + 0xc0) = 0x101e06e80;  /* 0x100e91a70 */
    *(uint64_t *)(frame + 0xbc) = 0x1015;  /* 0x100e91a78 */
    *(uint64_t *)(frame + 0xb0) = 0x101e06e80;  /* 0x100e91a7c */
    *(uint64_t *)(frame + 0xac) = 0x1019;  /* 0x100e91a84 */
    *(uint64_t *)(frame + 0xa0) = 0x101e06e80;  /* 0x100e91a88 */
    *(uint64_t *)(frame + 0x9c) = 0x1020;  /* 0x100e91a90 */
    *(uint64_t *)(frame + 0x90) = 0x101e06e80;  /* 0x100e91a94 */
    *(uint64_t *)(frame + 0x8c) = 0x1024;  /* 0x100e91a9c */
    *(uint64_t *)(frame + 0x80) = 0x101e06e80;  /* 0x100e91aa0 */
    *(uint64_t *)(frame + 0x7c) = 0x1027;  /* 0x100e91aa8 */
    *(uint64_t *)(frame + 0x70) = 0x101e06e80;  /* 0x100e91aac */
    *(uint64_t *)(frame + 0x6c) = 0x102a;  /* 0x100e91ab4 */
    *(uint64_t *)(frame + 0x60) = 0x101e06e80;  /* 0x100e91ab8 */
    *(uint64_t *)(frame + 0x5c) = 0x102e;  /* 0x100e91ac0 */
    *(uint64_t *)(frame + 0x50) = 0x101e06e80;  /* 0x100e91ac4 */
    *(uint64_t *)(frame + 0x4c) = 0x1032;  /* 0x100e91acc */
    goto L_100e91af4;  /* dispatch[1] */  /* 0x100e91adc */
    uint64_t t_1af0 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), a1, a2, a3, a4, a5);  /* 0x100e91af0 */
    uint64_t v23_1b30 = ((0x7fdeccf1 | ~ 0x1455263 + 0xa0bec329) + (0xcfc58c40 | ~ (0x7fdeccf1 | ~ 0x1455263 + 0xa0bec329)) + 0x1 > 0x7f88157f ? 1 : 0);  /* 0x100e91b30 */
    uint64_t t_1b44 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), a1, a2, a3, a4, a5);  /* 0x100e91b44 */
    *(uint64_t *)(frame + 0x3dc) = v23_1b30;  /* 0x100e91b48 */
    goto *(dispatch_101e1e208[v23_1b30]);  /* table 101e1e208, 64 entries; first: 0x100e91af4, 0x100e91b5c, 0x100e91b78, 0x100e927a4, 0x100e92964, 0x100e92964 ... */  /* 0x100e91b58 */
    *(uint64_t *)(frame + 0x3cc) = (t_1b44 == 0x0 ? 1 : 0);  /* 0x100e91b64 */
    if ((t_1b44 == 0x0 ) goto L_100e927a4;  /* 0x100e91b74 */
    goto L_100e91b78;  /* 0x100e91b74 */
    *(uint64_t *)(frame + 0x3bc) = 0x0;  /* 0x100e91bb0 */
    goto L_100e92964;  /* dispatch[0] */  /* 0x100e91bc0 */
    uint64_t v8_1bf0 = (0xc17c21b0 & ~ 0xd156cb1b) | (0xd156cb1b & ~ 0xc17c21b0) & ~ 0x43310fa0 - (0x43310fa0 & ~ (0xc17c21b0 & ~ 0xd156cb1b) | (0xd156cb1b & ~ 0xc17c21b0));  /* 0x100e91bf0 */
    *(uint64_t *)(frame + 0x35c) = ((v8_1bf0 | 0x6f14c8b5) madd (v8_1bf0 & 0x6f14c8b5) & 0x7523b39c < 0x6f9715a4 ? 1 : 0);  /* 0x100e91c34 */
    if (((v8_1bf0 | 0x6f14c8b5) madd (v8_1bf0 & 0x6f14c8b5) & 0x7523b39c < 0x6f9715a4 ) goto L_100e91c58;  /* 0x100e91c44 */
    goto L_100e91c48;  /* 0x100e91c44 */
    uint64_t t_1c50 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), v23_1b30, a2, a3, a4, a5);  /* 0x100e91c50 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0;  /* 0x100e91c54 */
    uint64_t v8_1c8c = (0x323a9525 & ~ 0x58195af2) | (0x58195af2 & ~ 0x323a9525) * 0x4a192a8c | ~ w28 | ~ (w28 | ~ (0x323a9525 & ~ 0x58195af2) | (0x58195af2 & ~ 0x323a9525) * 0x4a192a8c);  /* 0x100e91c8c */
    uint64_t t_1cb4 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), v23_1b30, a2, a3, a4, a5);  /* 0x100e91cb4 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0;  /* 0x100e91cb8 */
    *(uint64_t *)(frame + 0x34c) = ((v8_1c8c | 0xadc4269c) != 0x946a45dc ? 1 : 0);  /* 0x100e91cbc */
    if (((v8_1c8c | 0xadc4269c) != 0x946a45dc ) goto L_100e91cd0;  /* 0x100e91ccc */
    goto L_100e91c48;  /* 0x100e91ccc */
    *(uint64_t *)(frame + 0x33c) = ((t_1cb4 & 0xfc000000) == (-1811939328) ? 1 : 0);  /* 0x100e91ce4 */
    if (((t_1cb4 & 0xfc000000) == (-1811939328) ) goto L_100e91cf8;  /* 0x100e91cf4 */
    goto L_100e92758;  /* 0x100e91cf4 */
    *(uint64_t *)(frame + 0x32c) = ((0xf86078c3 & ~ (0x5033a149 & ~ 0x9600286) & ~ (0x9600286 & ~ 0x5033a149)) + 0x8d3f096c < 0x6fa2d823 ? 1 : 0);  /* 0x100e91d4c */
    uint64_t v8_1d54 = dispatch_table_101e1e2a8[((0xf86078c3 & ~ (0x5033a149 & ~ 0x9600286) & ~ (0x9600286 & ~ 0x5033a149)) + 0x8d3f096c < 0x6fa2d823 ? 1 : 0)];  /* 0x100e91d54 */
    goto *(v8_1d54);  /* unresolved indirect jump */  /* 0x100e91d64 */
L_100e91d68:;
    uint64_t t_1dd8 = sub_101700f68(t_1cb4, v23_1b30, (frame + 0x0) - 0x10, 0x0, a4, a5);  /* 0x100e91dd8 */
    *(uint64_t *)(frame + 0x31c) = 0x1;  /* 0x100e91ddc */
    goto L_100e91f90;  /* dispatch[1] */  /* 0x100e91dec */
    *(uint64_t *)(frame + 0x30c) = (t_1dd8 == 0x0 ? 1 : 0);  /* 0x100e91df8 */
    if ((t_1dd8 == 0x0 ) goto L_100e91e0c;  /* 0x100e91e08 */
    goto L_100e92758;  /* 0x100e91e08 */
    *(uint64_t *)(frame + 0x2fc) = ((0x7dceab5891302700 | ~ 0xe775f606) + 0x5304c950 < 0x24048fa9 ? 1 : 0);  /* 0x100e91e70 */
    if (((0x7dceab5891302700 | ~ 0xe775f606) + 0x5304c950 < 0x24048fa9 ) goto L_100e91e84;  /* 0x100e91e80 */
    goto L_100e91e84;  /* 0x100e91e80 */
    *(uint64_t *)(frame + 0x2ec) = ((w25 + 0x460a4010) - (w25 & 0x460a4010) ^ 0x10004010 & 0x314a6010 > 0x84abd475 ? 1 : 0);  /* 0x100e91ed0 */
    if (((w25 + 0x460a4010) - (w25 & 0x460a4010) ^ 0x10004010 & 0x314a6010 > 0x84abd475 ) goto L_100e91e84;  /* 0x100e91ee0 */
    goto L_100e91ee4;  /* 0x100e91ee0 */
    *(uint64_t *)(frame + 0x2dc) = (t_1cb4 == 0x0 ? 1 : 0);  /* 0x100e91eec */
    if ((t_1cb4 == 0x0 ) goto L_100e92758;  /* 0x100e91efc */
    goto L_100e91f00;  /* 0x100e91efc */
    uint64_t t_1f08 = sub_1016fea54(*(uint64_t *)(0x1020f89f0 + 0x80), t_1cb4, (frame + 0x0) - 0x10, 0x0, a4, a5);  /* 0x100e91f08 */
    *(uint64_t *)(frame + 0x2cc) = t_1f08;  /* 0x100e91f0c */
    goto *(dispatch_101e1e308[t_1f08]);  /* table 101e1e308, 64 entries; first: 0x100e92758, 0x100e91f20, 0x100e91fa8, 0x100e920a8, 0x100e92024, 0x100e920a8 ... */  /* 0x100e91f1c */
    *(uint64_t *)(frame + 0x2bc) = 0x1;  /* 0x100e91f58 */
    goto L_100e920a8;  /* dispatch[1] */  /* 0x100e91f8c */
    uint64_t t_1fa0 = sub_101700f68(t_1cb4, v23_1b30, (frame + 0x0) - 0x10, 0x0, a4, a5);  /* 0x100e91fa0 */
    goto L_100e91d68;  /* 0x100e91fa4 */
L_100e91fa8:;
    uint64_t v8_1fd8 = (0xeae6856a & ~ (0xd014234a / 0xb04f4148)) | (0xd014234a / 0xb04f4148) & ~ 0xeae6856a ^ (0xeae6856a & ~ t_1fa0) | (t_1fa0 & ~ 0xeae6856a);  /* 0x100e91fd8 */
    *(uint64_t *)(frame + 0x2ac) = ((v8_1fd8 | ~ (0xd014234a / 0xb04f4148) | ~ t_1fa0) madd 0x2defeda1 - 0xb93157d4 - 0xafeb1e28 < 0xc31e92e0 ? 1 : 0);  /* 0x100e92010 */
    uint64_t v8_2018 = dispatch_table_101e1e328[((v8_1fd8 | ~ (0xd014234a / 0xb04f4148) | ~ t_1fa0) madd 0x2defeda1 - 0xb93157d4 - 0xafeb1e28 < 0xc31e92e0 ? 1 : 0)];  /* 0x100e92018 */
    goto *(v8_2018);  /* unresolved indirect jump */  /* 0x100e92020 */
    *(uint64_t *)(frame + 0x29c) = ((*(uint64_t *)(0xa4accd9b) - 0x1) >> 0x3 < 0x40 ? 1 : 0);  /* 0x100e92034 */
    if (((*(uint64_t *)(0xa4accd9b) - 0x1) >> 0x3 < 0x40 ) goto L_100e92048;  /* 0x100e92044 */
    goto L_100e92758;  /* 0x100e92044 */
    *(uint64_t *)(frame + 0x28c) = ((*(uint64_t *)(0xa4accd9b)) == 0x1 ? 1 : 0);  /* 0x100e92050 */
    if (((*(uint64_t *)(0xa4accd9b)) == 0x1 ) goto L_100e920c8;  /* 0x100e92064 */
    goto L_100e92068;  /* 0x100e92064 */
    *(uint64_t *)(frame + 0x27c) = ((*(uint64_t *)(*(uint64_t *)(0xa4accd9b))) == t_1cb4 ? 1 : 0);  /* 0x100e92074 */
    if (((*(uint64_t *)(*(uint64_t *)(0xa4accd9b))) == t_1cb4 ) goto L_100e920ac;  /* 0x100e92084 */
    goto L_100e92088;  /* 0x100e92084 */
    *(uint64_t *)(frame + 0x26c) = ((*(uint64_t *)(0xa4accd9b)) + 0x8 == 0x1 ? 1 : 0);  /* 0x100e92094 */
    if (((*(uint64_t *)(0xa4accd9b)) + 0x8 == 0x1 ) goto L_100e920c8;  /* 0x100e920a4 */
    goto L_100e92068;  /* 0x100e920a4 */
    goto L_100e91fa8;  /* 0x100e920a8 */
L_100e920ac:;
    *(uint64_t *)(frame + 0x25c) = ((*(uint64_t *)(0xa4accd9b)) + 0x8 == 0x1 ? 1 : 0);  /* 0x100e920b4 */
    if (((*(uint64_t *)(0xa4accd9b)) + 0x8 == 0x1 ) goto L_100e920c8;  /* 0x100e920c4 */
    goto L_100e92758;  /* 0x100e920c4 */
    *(uint64_t *)(frame + 0x24c) = 0x1;  /* 0x100e92130 */
    goto L_100e92144;  /* dispatch[1] */  /* 0x100e92140 */
    uint64_t v11_2190 = ((0x50416331 / 0xa6b2e585) | 0x72b8ffd2 madd (0x50416331 / 0xa6b2e585) & 0x72b8ffd2 & ~ 0xe9853810 + 0x4420f01b < 0xfe7230d9 ? 1 : 0);  /* 0x100e92190 */
    *(uint64_t *)(frame + 0x23c) = v11_2190;  /* 0x100e9219c */
    goto *(dispatch_101e1e398[v11_2190]);  /* table 101e1e398, 64 entries; first: 0x100e92144, 0x100e921b0, 0x100e921d0, 0x100e92250, 0x100e922b4, 0x100e922f8 ... */  /* 0x100e921ac */
    *(uint64_t *)(frame + 0x22c) = (0x1 < (*(uint64_t *)(0xa4accd9b + 0x10)) ? 1 : 0);  /* 0x100e921b8 */
    *(uint64_t *)(frame + 0x38) = (*(uint64_t *)(0xa4accd9b) - 0x1) >> 0x3;  /* 0x100e921c4 */
    if ((0x1 < (*(uint64_t *)(0xa4accd9b + 0x10)) ) goto L_100e92250;  /* 0x100e921cc */
    goto L_100e921d0;  /* 0x100e921cc */
    *(uint64_t *)(frame + 0x20c) = 0x1;  /* 0x100e92234 */
    *(uint64_t *)(frame + 0x20) = 0xa4accd9b;  /* 0x100e92240 */
    *(uint64_t *)(frame + 0x28) = *(uint64_t *)(0xa4accd9b);  /* 0x100e92240 */
    *(uint64_t *)(frame + 0x18) = *(uint64_t *)(0xa4accd9b + 0x10);  /* 0x100e92244 */
    goto L_100e922f8;  /* dispatch[1] */  /* 0x100e9224c */
    *(uint64_t *)(frame + 0x16c) = 0x0;  /* 0x100e922a0 */
    goto L_100e926e4;  /* dispatch[0] */  /* 0x100e922b0 */
    uint64_t v1_22d4 = ((*(uint64_t *)(0xa4accd9b + 0x10)) - (*(uint64_t *)(0xa4accd9b)) < 0x7ffffffffffffff8 ? (*(uint64_t *)(0xa4accd9b + 0x10)) - (*(uint64_t *)(0xa4accd9b)) >> 0x2 csinc (*(uint64_t *)(0xa4accd9b) - 0x1) >> 0x3 : 0x1fffffffffffffff);  /* 0x100e922d4 */
    uint64_t t_22e0 = sub_100e9bf4c(0xa4accd9b, v1_22d4, *(uint64_t *)(0xa4accd9b), 0x0, a4, a5);  /* 0x100e922e0 */
    /* 0x100e9231c: umull x8, w8, w9 */
    uint64_t v8_2358 = (0xf9dc8fd1 & ~ 0x0) | (0x0 & ~ 0xf9dc8fd1) ^ (0xf9dc8fd1 & ~ 0x4d950adb) | (0x4d950adb & ~ 0xf9dc8fd1) | ~ (0x0 | ~ 0x4d950adb);  /* 0x100e92358 */
    *(uint64_t *)(frame + 0x34) = ((v8_2358 * 0x72f0e4c) < 0xf2145187 ? 1 : 0);  /* 0x100e92378 */
    uint64_t v1_239c = ((*(uint64_t *)(0xa4accd9b + 0x10)) - (*(uint64_t *)(0xa4accd9b)) < 0x7ffffffffffffff8 ? (*(uint64_t *)(0xa4accd9b + 0x10)) - (*(uint64_t *)(0xa4accd9b)) >> 0x2 csinc (*(uint64_t *)(0xa4accd9b) - 0x1) >> 0x3 : 0x1fffffffffffffff);  /* 0x100e9239c */
    uint64_t t_23a8 = sub_100e9bf4c(0xa4accd9b, v1_239c, *(uint64_t *)(0xa4accd9b), 0x0, a4, a5);  /* 0x100e923a8 */
    *(uint64_t *)(frame + 0x1fc) = ((v8_2358 * 0x72f0e4c) < 0xf2145187 ? 1 : 0);  /* 0x100e923d4 */
    if (((v8_2358 * 0x72f0e4c) < 0xf2145187 ) goto L_100e923e8;  /* 0x100e923e4 */
    goto L_100e922b4;  /* 0x100e923e4 */
    *(uint64_t *)(frame + 0x1ec) = (0x7ffffffffffffff8 == (*(uint64_t *)(0xa4accd9b)) ? 1 : 0);  /* 0x100e923f0 */
    if ((0x7ffffffffffffff8 == (*(uint64_t *)(0xa4accd9b)) ) goto L_100e92504;  /* 0x100e92400 */
    goto L_100e92404;  /* 0x100e92400 */
    *(uint64_t *)(frame + 0x1dc) = 0x0;  /* 0x100e9244c */
    goto L_100e92460;  /* dispatch[0] */  /* 0x100e9245c */
    *(uint64_t *)((t_23a8 + (*(uint64_t *)(0xa4accd9b) - 0x1)) + -0x8) = *(uint64_t *)(0x7ffffffffffffff8 + -0x8);  /* 0x100e92464 */
    *(uint64_t *)((t_23a8 + (*(uint64_t *)(0xa4accd9b) - 0x1)) + -0x8) = *(uint64_t *)(0x7ffffffffffffff8 + -0x8);  /* 0x100e924c8 */
    *(uint64_t *)(frame + 0x1cc) = ((0xa26d6ef7 & ~ 0x82fcd871 - 0xc2ff257d) + 0x2ad76f9e | 0x549d8729 * 0x141546cd < 0x58b574fb ? 1 : 0);  /* 0x100e924cc */
    uint64_t v13_24d4 = dispatch_table_101e1e3f8[((0xa26d6ef7 & ~ 0x82fcd871 - 0xc2ff257d) + 0x2ad76f9e | 0x549d8729 * 0x141546cd < 0x58b574fb ? 1 : 0)];  /* 0x100e924d4 */
    goto *(v13_24d4);  /* unresolved indirect jump */  /* 0x100e924dc */
    *(uint64_t *)(frame + 0x1bc) = (0x7ffffffffffffff8 == (*(uint64_t *)(0xa4accd9b)) ? 1 : 0);  /* 0x100e924e8 */
    if ((0x7ffffffffffffff8 == (*(uint64_t *)(0xa4accd9b)) ) goto L_100e92504;  /* 0x100e92500 */
    goto L_100e92404;  /* 0x100e92500 */
    uint64_t v12_256c = ((0xfcdd7eb7 & ~ 0x3ccc5ea0) + 0x93461c72 - (0xfcdd7eb7 & ~ 0x3ccc5ea0) & 0x93461c72 - 0x9f71b28 | 0x1fb11389 != 0xc3d04158 ? 1 : 0);  /* 0x100e9256c */
    *(uint64_t *)(frame + 0x1ac) = v12_256c;  /* 0x100e92570 */
    goto *(dispatch_101e1e418[v12_256c]);  /* table 101e1e418, 64 entries; first: 0x100e92584, 0x100e9258c, 0x100e92584, 0x100e925fc, 0x100e92618, 0x100e92680 ... */  /* 0x100e92580 */
    *(uint64_t *)(0xa4accd9b) = t_23a8 + (*(uint64_t *)(0xa4accd9b) - 0x1);  /* 0x100e92584 */
    *(uint64_t *)(0xa4accd9b + 0x8) = t_23a8 + (*(uint64_t *)(0xa4accd9b) - 0x1);  /* 0x100e92584 */
    *(uint64_t *)(0xa4accd9b + 0x10) = t_23a8 + v1_239c;  /* 0x100e92588 */
    /* 0x100e925a8: umull x13, w12, w13 */
    *(uint64_t *)(0xa4accd9b) = t_23a8 + (*(uint64_t *)(0xa4accd9b) - 0x1);  /* 0x100e925dc */
    *(uint64_t *)(0xa4accd9b + 0x8) = t_23a8 + (*(uint64_t *)(0xa4accd9b) - 0x1);  /* 0x100e925dc */
    *(uint64_t *)(0xa4accd9b + 0x10) = t_23a8 + v1_239c;  /* 0x100e925e4 */
    *(uint64_t *)(frame + 0x19c) = ((0x40073b7c & ~ 0x1f30aed9 - 0x40073b7ca04530e5) != 0x2a20190b ? 1 : 0);  /* 0x100e925e8 */
    if (((0x40073b7c & ~ 0x1f30aed9 - 0x40073b7ca04530e5) != 0x2a20190b ) goto L_100e925fc;  /* 0x100e925f8 */
    goto L_100e92584;  /* 0x100e925f8 */
    *(uint64_t *)(frame + 0x18c) = ((*(uint64_t *)(0xa4accd9b)) == 0x0 ? 1 : 0);  /* 0x100e92604 */
    if (((*(uint64_t *)(0xa4accd9b)) == 0x0 ) goto L_100e92680;  /* 0x100e92614 */
    goto L_100e92618;  /* 0x100e92614 */
    __ZdlPvm(*(uint64_t *)(0xa4accd9b), (*(uint64_t *)(0xa4accd9b + 0x10)) - (*(uint64_t *)(0xa4accd9b)), *(uint64_t *)(0xa4accd9b));  /* 0x100e9261c */
    *(uint64_t *)(frame + 0x16c) = 0x0;  /* 0x100e9266c */
    goto L_100e926e4;  /* dispatch[0] */  /* 0x100e9267c */
    *(uint64_t *)(frame + 0x16c) = 0x0;  /* 0x100e926cc */
    goto L_100e926e4;  /* dispatch[0] */  /* 0x100e926dc */
    /* 0x100e92704: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x15c) = 0x1;  /* 0x100e92744 */
    goto L_100e926e4;  /* dispatch[1] */  /* 0x100e92754 */
    *(uint64_t *)(frame + 0x13c) = ((v23_1b30 & 0x4) + (v23_1b30 | 0x4) < a1 ? 1 : 0);  /* 0x100e9276c */
    if (((v23_1b30 & 0x4) + (v23_1b30 | 0x4) < a1 ) goto L_100e91bc4;  /* 0x100e92784 */
    goto L_100e927a4;  /* 0x100e92784 */
    *(uint64_t *)(frame + 0x39c) = ((v23_1b30 & 0x4) + (v23_1b30 | 0x4) < a1 ? 1 : 0);  /* 0x100e92790 */
    if (((v23_1b30 & 0x4) + (v23_1b30 | 0x4) < a1 ) goto L_100e92890;  /* 0x100e927a0 */
    goto L_100e927a4;  /* 0x100e927a0 */
    /* 0x100e927c8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x12c) = 0x0;  /* 0x100e92810 */
    *(uint64_t *)(frame + 0x11c) = 0x1;  /* 0x100e9285c */
    goto L_100e92870;  /* dispatch[1] */  /* 0x100e9286c */
    return 0;  /* 0x100e9288c */
    *(uint64_t *)(frame + 0x38c) = ((0xffffffff0dca4d5c | ~ 0xd3f729e6) < 0xe70a6fad ? 1 : 0);  /* 0x100e928f0 */
    if (((0xffffffff0dca4d5c | ~ 0xd3f729e6) < 0xe70a6fad ) goto L_100e92904;  /* 0x100e92900 */
    goto L_100e92904;  /* 0x100e92900 */
    /* 0x100e92938: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x37c) = ((0x7622bdc3 & ~ 0x2668b6d5fe9ff3ee) | (0x2668b6d5fe9ff3ee & ~ 0x7622bdc3) >> 0x3f > 0x914cd299 ? 1 : 0);  /* 0x100e92950 */
    uint64_t v9_2958 = dispatch_table_101e1e268[((0x7622bdc3 & ~ 0x2668b6d5fe9ff3ee) | (0x2668b6d5fe9ff3ee & ~ 0x7622bdc3) >> 0x3f > 0x914cd299 ? 1 : 0)];  /* 0x100e92958 */
    goto *(v9_2958);  /* unresolved indirect jump */  /* 0x100e92960 */
    /* 0x100e92988: umull x10, w9, w10 */
    uint64_t v9_29a8 = (0x6251059c | ~ 0x3972d9dc) - 0x0 + 0x0 >> 0x1f & ~ 0x7622bdc3 << 0x1 - (0x7622bdc3 ^ (0x6251059c | ~ 0x3972d9dc) - 0x0 + 0x0);  /* 0x100e929a8 */
    *(uint64_t *)(frame + 0x3ac) = ((v9_29a8 & 0x675633a5) > 0x68d9e476 ? 1 : 0);  /* 0x100e929d8 */
    if (((v9_29a8 & 0x675633a5) > 0x68d9e476 ) goto L_100e92964;  /* 0x100e929e8 */
    goto L_100e92788;  /* 0x100e929e8 */
}

// ---- 0x100e929ec..0x100e97cc8 (5303 insns) ----
uint64_t sub_100e929ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x760];
    uint64_t v0_7548;
    uint64_t v10_3bd0;
    uint64_t v10_3c30;
    uint64_t v10_4978;
    uint64_t v10_4bc4;
    uint64_t v10_530c;
    uint64_t v10_5340;
    uint64_t v10_548c;
    uint64_t v10_551c;
    uint64_t v10_5678;
    uint64_t v10_570c;
    uint64_t v10_5cd8;
    uint64_t v10_5ce0;
    uint64_t v10_6754;
    uint64_t v10_6794;
    uint64_t v10_6998;
    uint64_t v10_6ae0;
    uint64_t v10_6d08;
    uint64_t v10_726c;
    uint64_t v10_7804;
    uint64_t v10_7944;
    uint64_t v11_3b68;
    uint64_t v11_41c0;
    uint64_t v11_4204;
    uint64_t v11_428c;
    uint64_t v11_429c;
    uint64_t v11_559c;
    uint64_t v11_5fa4;
    uint64_t v11_675c;
    uint64_t v11_6ab4;
    uint64_t v11_6b1c;
    uint64_t v12_41f8;
    uint64_t v12_43f0;
    uint64_t v12_4668;
    uint64_t v12_46b0;
    uint64_t v12_4b68;
    uint64_t v12_4f0c;
    uint64_t v12_585c;
    uint64_t v12_6524;
    uint64_t v12_6580;
    uint64_t v12_69d0;
    uint64_t v12_79d0;
    uint64_t v13_3a2c;
    uint64_t v13_42e0;
    uint64_t v13_46a0;
    uint64_t v13_4efc;
    uint64_t v13_4f14;
    uint64_t v13_4f2c;
    uint64_t v13_611c;
    uint64_t v13_6620;
    uint64_t v13_71d4;
    uint64_t v14_46a4;
    uint64_t v14_46ac;
    uint64_t v14_4b58;
    uint64_t v14_5460;
    uint64_t v14_5f7c;
    uint64_t v14_72b4;
    uint64_t v14_72f8;
    uint64_t v15_4544;
    uint64_t v15_4c1c;
    uint64_t v15_4c3c;
    uint64_t v15_4c40;
    uint64_t v15_4cf4;
    uint64_t v15_4dc4;
    uint64_t v15_72a8;
    uint64_t v15_74c4;
    uint64_t v16_5f6c;
    uint64_t v16_5fb0;
    uint64_t v17_4fb8;
    uint64_t v8_3c34;
    uint64_t v8_3d4c;
    uint64_t v8_4614;
    uint64_t v8_4a94;
    uint64_t v8_4fac;
    uint64_t v8_51dc;
    uint64_t v8_592c;
    uint64_t v8_5ce4;
    uint64_t v8_5d7c;
    uint64_t v8_5fb4;
    uint64_t v8_5fd0;
    uint64_t v8_62c8;
    uint64_t v8_642c;
    uint64_t v8_6c30;
    uint64_t v8_6d14;
    uint64_t v8_6d34;
    uint64_t v8_6df8;
    uint64_t v8_7c54;
    uint64_t v9_38c8;
    uint64_t v9_3bf0;
    uint64_t v9_3c00;
    uint64_t v9_4838;
    uint64_t v9_4870;
    uint64_t v9_4a88;
    uint64_t v9_50b8;
    uint64_t v9_50c8;
    uint64_t v9_51a4;
    uint64_t v9_51c0;
    uint64_t v9_5230;
    uint64_t v9_5288;
    uint64_t v9_52c4;
    uint64_t v9_5318;
    uint64_t v9_533c;
    uint64_t v9_53d8;
    uint64_t v9_542c;
    uint64_t v9_5920;
    uint64_t v9_59a0;
    uint64_t v9_59c8;
    uint64_t v9_59e8;
    uint64_t v9_5ae8;
    uint64_t v9_5cd4;
    uint64_t v9_62cc;
    uint64_t v9_6920;
    uint64_t v9_6990;
    uint64_t v9_6f78;
    uint64_t v9_6ff8;
    uint64_t v9_7164;
    uint64_t v9_7810;
    uint64_t v9_787c;
    uint64_t v9_7884;
    uint64_t v9_7c48;
L_100e929ec:;
    *(uint64_t *)(frame + 0xe95780) = a3;  /* 0x100e92a18 */
    *(uint64_t *)(frame + 0xe957b8) = a0;  /* 0x100e92a1c */
    *(uint64_t *)(frame + 0xe957c0) = a1;  /* 0x100e92a1c */
    *(uint64_t *)(frame + 0xe96a80) = 0x101e1e498;  /* 0x100e92a2c */
    *(uint64_t *)(frame + 0xe95a7c) = 0x0;  /* 0x100e92a80 */
    *(uint64_t *)(frame + 0xe96a70) = 0x101e1e4a8;  /* 0x100e92a8c */
    *(uint64_t *)(frame + 0xe96a60) = 0x101e06e80;  /* 0x100e92a98 */
    *(uint64_t *)(frame + 0xe95a5c) = 0x1043;  /* 0x100e92aa0 */
    *(uint64_t *)(frame + 0xe96a50) = 0x101e1e4b8;  /* 0x100e92aac */
    *(uint64_t *)(frame + 0xe96a40) = 0x101e1e4c8;  /* 0x100e92ab8 */
    *(uint64_t *)(frame + 0xe96a30) = 0x101e1e4d8;  /* 0x100e92ac4 */
    *(uint64_t *)(frame + 0xe96a20) = 0x101e1e4e8;  /* 0x100e92ad0 */
    *(uint64_t *)(frame + 0xe96a10) = 0x101e1e4f8;  /* 0x100e92adc */
    *(uint64_t *)(frame + 0xe96a00) = 0x101e06e80;  /* 0x100e92ae0 */
    *(uint64_t *)(frame + 0xe959fc) = 0x1049;  /* 0x100e92ae8 */
    *(uint64_t *)(frame + 0xe969f0) = 0x101e1e508;  /* 0x100e92af4 */
    *(uint64_t *)(frame + 0xe969e0) = 0x101e1e518;  /* 0x100e92b00 */
    *(uint64_t *)(frame + 0xe969d0) = 0x101e1e528;  /* 0x100e92b0c */
    *(uint64_t *)(frame + 0xe969c0) = 0x101e06e80;  /* 0x100e92b10 */
    *(uint64_t *)(frame + 0xe969bc) = 0x104d;  /* 0x100e92b18 */
    *(uint64_t *)(frame + 0xe969b0) = 0x101e1e538;  /* 0x100e92b24 */
    *(uint64_t *)(frame + 0xe969a0) = 0x101e1e548;  /* 0x100e92b30 */
    *(uint64_t *)(frame + 0xe96990) = 0x101e06e80;  /* 0x100e92b34 */
    *(uint64_t *)(frame + 0xe9698c) = 0x1050;  /* 0x100e92b3c */
    *(uint64_t *)(frame + 0xe96980) = 0x101e1e558;  /* 0x100e92b48 */
    *(uint64_t *)(frame + 0xe96970) = 0x101e1e568;  /* 0x100e92b54 */
    *(uint64_t *)(frame + 0xe96960) = 0x101e1e578;  /* 0x100e92b60 */
    *(uint64_t *)(frame + 0xe96950) = 0x101e1e588;  /* 0x100e92b6c */
    *(uint64_t *)(frame + 0xe96940) = 0x101e1e598;  /* 0x100e92b78 */
    *(uint64_t *)(frame + 0xe96930) = 0x101e1e5a8;  /* 0x100e92b84 */
    *(uint64_t *)(frame + 0xe96920) = 0x101e1e5b8;  /* 0x100e92b90 */
    *(uint64_t *)(frame + 0xe96910) = 0x101e1e5c8;  /* 0x100e92b9c */
    *(uint64_t *)(frame + 0xe96900) = 0x101e1e5d8;  /* 0x100e92ba8 */
    *(uint64_t *)(frame + 0xe968f0) = 0x101e1e5e8;  /* 0x100e92bb4 */
    *(uint64_t *)(frame + 0xe968e0) = 0x101e1e5f8;  /* 0x100e92bc0 */
    *(uint64_t *)(frame + 0xe968d0) = 0x101e06e80;  /* 0x100e92bc8 */
    *(uint64_t *)(frame + 0xe968cc) = 0x105c;  /* 0x100e92bd0 */
    *(uint64_t *)(frame + 0xe968c0) = 0x101e1e608;  /* 0x100e92be4 */
    *(uint64_t *)(frame + 0xe968b0) = 0x101e1e618;  /* 0x100e92be8 */
    *(uint64_t *)(frame + 0xe968a0) = 0x101e1e628;  /* 0x100e92bf4 */
    *(uint64_t *)(frame + 0xe96890) = 0x101e06e80;  /* 0x100e92c08 */
    *(uint64_t *)(frame + 0xe9688c) = 0x1114;  /* 0x100e92c10 */
    *(uint64_t *)(frame + 0xe96880) = 0x101e1e638;  /* 0x100e92c1c */
    *(uint64_t *)(frame + 0xe96870) = 0x101e1e648;  /* 0x100e92c28 */
    *(uint64_t *)(frame + 0xe96860) = 0x101e1e658;  /* 0x100e92c34 */
    *(uint64_t *)(frame + 0xe96850) = 0x101e1e668;  /* 0x100e92c40 */
    *(uint64_t *)(frame + 0xe96840) = 0x101e1e678;  /* 0x100e92c54 */
    *(uint64_t *)(frame + 0xe96830) = 0x101e06e80;  /* 0x100e92c58 */
    *(uint64_t *)(frame + 0xe9682c) = 0x1114;  /* 0x100e92c5c */
    *(uint64_t *)(frame + 0xe96820) = 0x101e1e688;  /* 0x100e92c68 */
    *(uint64_t *)(frame + 0xe96810) = 0x101e1e698;  /* 0x100e92c7c */
    *(uint64_t *)(frame + 0xe96800) = 0x101e06e80;  /* 0x100e92c90 */
    *(uint64_t *)(frame + 0xe967fc) = 0x1069;  /* 0x100e92c98 */
    *(uint64_t *)(frame + 0xe967f0) = 0x101e1e6a8;  /* 0x100e92ca4 */
    *(uint64_t *)(frame + 0xe967e0) = 0x101e1e6b8;  /* 0x100e92cb0 */
    *(uint64_t *)(frame + 0xe967d0) = 0x101e1e6c8;  /* 0x100e92cbc */
    *(uint64_t *)(frame + 0xe967c0) = 0x101e1e6d8;  /* 0x100e92cc8 */
    *(uint64_t *)(frame + 0xe967b0) = 0x101e1e6e8;  /* 0x100e92cd4 */
    *(uint64_t *)(frame + 0xe967a0) = 0x101e1e6f8;  /* 0x100e92ce0 */
    *(uint64_t *)(frame + 0xe96790) = 0x101e1e708;  /* 0x100e92cec */
    *(uint64_t *)(frame + 0xe96780) = 0x101e1e718;  /* 0x100e92cf8 */
    *(uint64_t *)(frame + 0xe96770) = 0x101e1e728;  /* 0x100e92d04 */
    *(uint64_t *)(frame + 0xe96760) = 0x101e1e738;  /* 0x100e92d10 */
    *(uint64_t *)(frame + 0xe96750) = 0x101e06e80;  /* 0x100e92d14 */
    *(uint64_t *)(frame + 0xe9674c) = 0x108c;  /* 0x100e92d1c */
    *(uint64_t *)(frame + 0xe96740) = 0x101e1e748;  /* 0x100e92d28 */
    *(uint64_t *)(frame + 0xe96730) = 0x101e1e758;  /* 0x100e92d34 */
    *(uint64_t *)(frame + 0xe96720) = 0x101e1e768;  /* 0x100e92d40 */
    *(uint64_t *)(frame + 0xe96710) = 0x101e1e778;  /* 0x100e92d4c */
    *(uint64_t *)(frame + 0xe96700) = 0x101e1e788;  /* 0x100e92d58 */
    *(uint64_t *)(frame + 0xe966f0) = 0x101e1e798;  /* 0x100e92d64 */
    *(uint64_t *)(frame + 0xe966e0) = 0x101e1e7a8;  /* 0x100e92d70 */
    *(uint64_t *)(frame + 0xe966d0) = 0x101e1e7b8;  /* 0x100e92d7c */
    *(uint64_t *)(frame + 0xe966c0) = 0x101e1e7c8;  /* 0x100e92d88 */
    *(uint64_t *)(frame + 0xe966b0) = 0x101e1e7d8;  /* 0x100e92d94 */
    *(uint64_t *)(frame + 0xe966a0) = 0x101e1e7e8;  /* 0x100e92da0 */
    *(uint64_t *)(frame + 0xe96690) = 0x101e06e80;  /* 0x100e92da4 */
    *(uint64_t *)(frame + 0xe9668c) = 0x1080;  /* 0x100e92dac */
    *(uint64_t *)(frame + 0xe96680) = 0x101e1e7f8;  /* 0x100e92db8 */
    *(uint64_t *)(frame + 0xe96670) = 0x101e1e808;  /* 0x100e92dc4 */
    *(uint64_t *)(frame + 0xe96660) = 0x101e1e818;  /* 0x100e92dd0 */
    *(uint64_t *)(frame + 0xe96650) = 0x101e06e80;  /* 0x100e92dd4 */
    *(uint64_t *)(frame + 0xe9664c) = 0x108c;  /* 0x100e92dd8 */
    *(uint64_t *)(frame + 0xe96640) = 0x101e1e828;  /* 0x100e92de4 */
    *(uint64_t *)(frame + 0xe96630) = 0x101e1e838;  /* 0x100e92df0 */
    *(uint64_t *)(frame + 0xe96620) = 0x101e1e848;  /* 0x100e92dfc */
    *(uint64_t *)(frame + 0xe96610) = 0x101e06e80;  /* 0x100e92e00 */
    *(uint64_t *)(frame + 0xe9660c) = 0x108c;  /* 0x100e92e04 */
    *(uint64_t *)(frame + 0xe96600) = 0x101e1e858;  /* 0x100e92e18 */
    *(uint64_t *)(frame + 0xe965f0) = 0x101e1e868;  /* 0x100e92e1c */
    *(uint64_t *)(frame + 0xe965e0) = 0x101e1e878;  /* 0x100e92e28 */
    *(uint64_t *)(frame + 0xe965d0) = 0x101e06e80;  /* 0x100e92e2c */
    *(uint64_t *)(frame + 0xe965cc) = 0x108c;  /* 0x100e92e30 */
    *(uint64_t *)(frame + 0xe965c0) = 0x101e1e888;  /* 0x100e92e3c */
    *(uint64_t *)(frame + 0xe965b0) = 0x101e1e898;  /* 0x100e92e48 */
    *(uint64_t *)(frame + 0xe965a0) = 0x101e06e80;  /* 0x100e92e4c */
    *(uint64_t *)(frame + 0xe9659c) = 0x1114;  /* 0x100e92e50 */
    *(uint64_t *)(frame + 0xe96590) = 0x101e1e8a8;  /* 0x100e92e5c */
    *(uint64_t *)(frame + 0xe96580) = 0x101e1e8b8;  /* 0x100e92e68 */
    *(uint64_t *)(frame + 0xe96570) = 0x101e06e80;  /* 0x100e92e6c */
    *(uint64_t *)(frame + 0xe9656c) = 0x1092;  /* 0x100e92e74 */
    *(uint64_t *)(frame + 0xe96560) = 0x101e1e8c8;  /* 0x100e92e80 */
    *(uint64_t *)(frame + 0xe96550) = 0x101e1e8d8;  /* 0x100e92e8c */
    *(uint64_t *)(frame + 0xe96540) = 0x101e1e8e8;  /* 0x100e92e98 */
    *(uint64_t *)(frame + 0xe96530) = 0x101e1e8f8;  /* 0x100e92ea4 */
    *(uint64_t *)(frame + 0xe96520) = 0x101e1e908;  /* 0x100e92eb0 */
    *(uint64_t *)(frame + 0xe96510) = 0x101e1e918;  /* 0x100e92ebc */
    *(uint64_t *)(frame + 0xe96500) = 0x101e1e928;  /* 0x100e92ec8 */
    *(uint64_t *)(frame + 0xe964f0) = 0x101e1e938;  /* 0x100e92ed4 */
    *(uint64_t *)(frame + 0xe964e0) = 0x101e1e948;  /* 0x100e92ee0 */
    *(uint64_t *)(frame + 0xe964d0) = 0x101e1e958;  /* 0x100e92eec */
    *(uint64_t *)(frame + 0xe964c0) = 0x101e1e968;  /* 0x100e92ef8 */
    *(uint64_t *)(frame + 0xe964b0) = 0x101e1e978;  /* 0x100e92f04 */
    *(uint64_t *)(frame + 0xe964a0) = 0x101e06e80;  /* 0x100e92f08 */
    *(uint64_t *)(frame + 0xe9649c) = 0x10bf;  /* 0x100e92f10 */
    *(uint64_t *)(frame + 0xe96490) = 0x101e1e988;  /* 0x100e92f1c */
    *(uint64_t *)(frame + 0xe96480) = 0x101e1e998;  /* 0x100e92f28 */
    *(uint64_t *)(frame + 0xe96470) = 0x101e1e9a8;  /* 0x100e92f34 */
    *(uint64_t *)(frame + 0xe96460) = 0x101e1e9b8;  /* 0x100e92f40 */
    *(uint64_t *)(frame + 0xe96450) = 0x101e1e9c8;  /* 0x100e92f4c */
    *(uint64_t *)(frame + 0xe96440) = 0x101e1e9d8;  /* 0x100e92f58 */
    *(uint64_t *)(frame + 0xe96430) = 0x101e1e9e8;  /* 0x100e92f64 */
    *(uint64_t *)(frame + 0xe96420) = 0x101e1e9f8;  /* 0x100e92f70 */
    *(uint64_t *)(frame + 0xe96410) = 0x101e1ea08;  /* 0x100e92f7c */
    *(uint64_t *)(frame + 0xe96400) = 0x101e1ea18;  /* 0x100e92f88 */
    *(uint64_t *)(frame + 0xe963f0) = 0x101e1ea28;  /* 0x100e92f94 */
    *(uint64_t *)(frame + 0xe963e0) = 0x101e1ea38;  /* 0x100e92fa0 */
    *(uint64_t *)(frame + 0xe963d0) = 0x101e1ea48;  /* 0x100e92fac */
    *(uint64_t *)(frame + 0xe963c0) = 0x101e06e80;  /* 0x100e92fb0 */
    *(uint64_t *)(frame + 0xe963bc) = 0x10ad;  /* 0x100e92fb8 */
    *(uint64_t *)(frame + 0xe963b0) = 0x101e1ea58;  /* 0x100e92fc4 */
    *(uint64_t *)(frame + 0xe963a0) = 0x101e1ea68;  /* 0x100e92fd0 */
    *(uint64_t *)(frame + 0xe96390) = 0x101e1ea78;  /* 0x100e92fdc */
    *(uint64_t *)(frame + 0xe96380) = 0x101e1ea88;  /* 0x100e92fe8 */
    *(uint64_t *)(frame + 0xe96370) = 0x101e1ea98;  /* 0x100e92ff4 */
    *(uint64_t *)(frame + 0xe96360) = 0x101e06e80;  /* 0x100e92ff8 */
    *(uint64_t *)(frame + 0xe9635c) = 0x10bf;  /* 0x100e92ffc */
    *(uint64_t *)(frame + 0xe96350) = 0x101e1eaa8;  /* 0x100e93010 */
    *(uint64_t *)(frame + 0xe96340) = 0x101e1eab8;  /* 0x100e93014 */
    *(uint64_t *)(frame + 0xe96330) = 0x101e1eac8;  /* 0x100e93028 */
    *(uint64_t *)(frame + 0xe96320) = 0x101e1ead8;  /* 0x100e9302c */
    *(uint64_t *)(frame + 0xe96310) = 0x101e1eae8;  /* 0x100e93038 */
    *(uint64_t *)(frame + 0xe96300) = 0x101e06e80;  /* 0x100e9303c */
    *(uint64_t *)(frame + 0xe962fc) = 0x10bf;  /* 0x100e93040 */
    *(uint64_t *)(frame + 0xe962f0) = 0x101e1eaf8;  /* 0x100e9304c */
    *(uint64_t *)(frame + 0xe962e0) = 0x101e1eb08;  /* 0x100e93058 */
    *(uint64_t *)(frame + 0xe962d0) = 0x101e1eb18;  /* 0x100e93064 */
    *(uint64_t *)(frame + 0xe962c0) = 0x101e1eb28;  /* 0x100e93070 */
    *(uint64_t *)(frame + 0xe962b0) = 0x101e1eb38;  /* 0x100e9307c */
    *(uint64_t *)(frame + 0xe962a0) = 0x101e06e80;  /* 0x100e93080 */
    *(uint64_t *)(frame + 0xe9629c) = 0x10bf;  /* 0x100e93084 */
    *(uint64_t *)(frame + 0xe96290) = 0x101e06e80;  /* 0x100e93088 */
    *(uint64_t *)(frame + 0xe9628c) = 0x1114;  /* 0x100e9308c */
    *(uint64_t *)(frame + 0xe96280) = 0x101e1eb48;  /* 0x100e930a0 */
    *(uint64_t *)(frame + 0xe96270) = 0x101e1eb58;  /* 0x100e930a4 */
    *(uint64_t *)(frame + 0xe96260) = 0x101e06e80;  /* 0x100e930a8 */
    *(uint64_t *)(frame + 0xe9625c) = 0x10c3;  /* 0x100e930b8 */
    *(uint64_t *)(frame + 0xe96250) = 0x101e1eb68;  /* 0x100e930bc */
    *(uint64_t *)(frame + 0xe96240) = 0x101e1eb78;  /* 0x100e930d0 */
    *(uint64_t *)(frame + 0xe96230) = 0x101e1eb88;  /* 0x100e930d4 */
    *(uint64_t *)(frame + 0xe96220) = 0x101e1eb98;  /* 0x100e930e8 */
    *(uint64_t *)(frame + 0xe96210) = 0x101e1eba8;  /* 0x100e930ec */
    *(uint64_t *)(frame + 0xe96200) = 0x101e06e80;  /* 0x100e930f0 */
    *(uint64_t *)(frame + 0xe961fc) = 0x10c9;  /* 0x100e93100 */
    *(uint64_t *)(frame + 0xe961f0) = 0x101e1ebb8;  /* 0x100e93104 */
    *(uint64_t *)(frame + 0xe961e0) = 0x101e1ebc8;  /* 0x100e93118 */
    *(uint64_t *)(frame + 0xe961d0) = 0x101e1ebd8;  /* 0x100e9311c */
    *(uint64_t *)(frame + 0xe961c0) = 0x101e1ebe8;  /* 0x100e93130 */
    *(uint64_t *)(frame + 0xe961b0) = 0x101e1ebf8;  /* 0x100e93134 */
    *(uint64_t *)(frame + 0xe961a0) = 0x101e06e80;  /* 0x100e93138 */
    *(uint64_t *)(frame + 0xe9619c) = 0x10e2;  /* 0x100e93148 */
    *(uint64_t *)(frame + 0xe96190) = 0x101e1ec08;  /* 0x100e9314c */
    *(uint64_t *)(frame + 0xe96180) = 0x101e1ec18;  /* 0x100e93160 */
    *(uint64_t *)(frame + 0xe96170) = 0x101e1ec28;  /* 0x100e93164 */
    *(uint64_t *)(frame + 0xe96160) = 0x101e1ec38;  /* 0x100e93178 */
    *(uint64_t *)(frame + 0xe96150) = 0x101e1ec48;  /* 0x100e9317c */
    *(uint64_t *)(frame + 0xe96140) = 0x101e1ec58;  /* 0x100e93190 */
    *(uint64_t *)(frame + 0xe96130) = 0x101e1ec68;  /* 0x100e93194 */
    *(uint64_t *)(frame + 0xe96120) = 0x101e1ec78;  /* 0x100e931a0 */
    *(uint64_t *)(frame + 0xe96110) = 0x101e06e80;  /* 0x100e931a4 */
    *(uint64_t *)(frame + 0xe9610c) = 0x10d8;  /* 0x100e931ac */
    *(uint64_t *)(frame + 0xe96100) = 0x101e1ec88;  /* 0x100e931c0 */
    *(uint64_t *)(frame + 0xe960f0) = 0x101e1ec98;  /* 0x100e931c4 */
    *(uint64_t *)(frame + 0xe960e0) = 0x101e06e80;  /* 0x100e931c8 */
    *(uint64_t *)(frame + 0xe960dc) = 0x10de;  /* 0x100e931d8 */
    *(uint64_t *)(frame + 0xe960d0) = 0x101e1eca8;  /* 0x100e931dc */
    *(uint64_t *)(frame + 0xe960c0) = 0x101e1ecb8;  /* 0x100e931e8 */
    *(uint64_t *)(frame + 0xe960b0) = 0x101e06e80;  /* 0x100e931ec */
    *(uint64_t *)(frame + 0xe960ac) = 0x10de;  /* 0x100e931f0 */
    *(uint64_t *)(frame + 0xe960a0) = 0x101e1ecc8;  /* 0x100e931fc */
    *(uint64_t *)(frame + 0xe96090) = 0x101e1ecd8;  /* 0x100e93208 */
    *(uint64_t *)(frame + 0xe96080) = 0x101e1ece8;  /* 0x100e93214 */
    *(uint64_t *)(frame + 0xe96070) = 0x101e06e80;  /* 0x100e93218 */
    *(uint64_t *)(frame + 0xe9606c) = 0x10e2;  /* 0x100e9321c */
    *(uint64_t *)(frame + 0xe96060) = 0x101e1ecf8;  /* 0x100e93228 */
    *(uint64_t *)(frame + 0xe96050) = 0x101e1ed08;  /* 0x100e93234 */
    *(uint64_t *)(frame + 0xe96040) = 0x101e06e80;  /* 0x100e93238 */
    *(uint64_t *)(frame + 0xe9603c) = 0x1114;  /* 0x100e9323c */
    *(uint64_t *)(frame + 0xe96030) = 0x101e1ed18;  /* 0x100e93250 */
    *(uint64_t *)(frame + 0xe96020) = 0x101e1ed28;  /* 0x100e93254 */
    *(uint64_t *)(frame + 0xe96010) = 0x101e1ed38;  /* 0x100e93268 */
    *(uint64_t *)(frame + 0xe96000) = 0x101e1ed48;  /* 0x100e9326c */
    *(uint64_t *)(frame + 0xe95ff0) = 0x101e06e80;  /* 0x100e93270 */
    *(uint64_t *)(frame + 0xe95fec) = 0x1114;  /* 0x100e93274 */
    *(uint64_t *)(frame + 0xe95fe0) = 0x101e1ed58;  /* 0x100e93280 */
    *(uint64_t *)(frame + 0xe95fd0) = 0x101e1ed68;  /* 0x100e9328c */
    *(uint64_t *)(frame + 0xe95fc0) = 0x101e06e80;  /* 0x100e93290 */
    *(uint64_t *)(frame + 0xe95fbc) = 0x1114;  /* 0x100e93294 */
    *(uint64_t *)(frame + 0xe95fb0) = 0x101e1ed78;  /* 0x100e932a0 */
    *(uint64_t *)(frame + 0xe95fa0) = 0x101e1ed88;  /* 0x100e932ac */
    *(uint64_t *)(frame + 0xe95f90) = 0x101e06e80;  /* 0x100e932b0 */
    *(uint64_t *)(frame + 0xe95f8c) = 0x10f0;  /* 0x100e932b8 */
    *(uint64_t *)(frame + 0xe95f80) = 0x101e1ed98;  /* 0x100e932c4 */
    *(uint64_t *)(frame + 0xe95f70) = 0x101e1eda8;  /* 0x100e932d0 */
    *(uint64_t *)(frame + 0xe95f60) = 0x101e1edb8;  /* 0x100e932dc */
    *(uint64_t *)(frame + 0xe95f50) = 0x101e1edc8;  /* 0x100e932e8 */
    *(uint64_t *)(frame + 0xe95f40) = 0x101e1edd8;  /* 0x100e932f4 */
    *(uint64_t *)(frame + 0xe95f30) = 0x101e1ede8;  /* 0x100e93300 */
    *(uint64_t *)(frame + 0xe95f20) = 0x101e1edf8;  /* 0x100e9330c */
    *(uint64_t *)(frame + 0xe95f10) = 0x101e1ee08;  /* 0x100e93318 */
    *(uint64_t *)(frame + 0xe95f00) = 0x101e1ee18;  /* 0x100e93324 */
    *(uint64_t *)(frame + 0xe95ef0) = 0x101e1ee28;  /* 0x100e93330 */
    *(uint64_t *)(frame + 0xe95ee0) = 0x101e1ee38;  /* 0x100e9333c */
    *(uint64_t *)(frame + 0xe95ed0) = 0x101e1ee48;  /* 0x100e93348 */
    *(uint64_t *)(frame + 0xe95ec0) = 0x101e1ee58;  /* 0x100e93354 */
    *(uint64_t *)(frame + 0xe95eb0) = 0x101e1ee68;  /* 0x100e93360 */
    *(uint64_t *)(frame + 0xe95ea0) = 0x101e1ee78;  /* 0x100e9336c */
    *(uint64_t *)(frame + 0xe95e90) = 0x101e1ee88;  /* 0x100e93378 */
    *(uint64_t *)(frame + 0xe95e80) = 0x101e1ee98;  /* 0x100e93384 */
    *(uint64_t *)(frame + 0xe95e70) = 0x101e06e80;  /* 0x100e93388 */
    *(uint64_t *)(frame + 0xe95e6c) = 0x1102;  /* 0x100e93390 */
    *(uint64_t *)(frame + 0xe95e60) = 0x101e1eea8;  /* 0x100e9339c */
    *(uint64_t *)(frame + 0xe95e50) = 0x101e1eeb8;  /* 0x100e933a8 */
    *(uint64_t *)(frame + 0xe95e40) = 0x101e06e80;  /* 0x100e933ac */
    *(uint64_t *)(frame + 0xe95e3c) = 0x1105;  /* 0x100e933b4 */
    *(uint64_t *)(frame + 0xe95e30) = 0x101e06e80;  /* 0x100e933b8 */
    *(uint64_t *)(frame + 0xe95e2c) = 0x1114;  /* 0x100e933bc */
    *(uint64_t *)(frame + 0xe95e20) = 0x101e1eec8;  /* 0x100e933c8 */
    *(uint64_t *)(frame + 0xe95e10) = 0x101e06e80;  /* 0x100e933cc */
    *(uint64_t *)(frame + 0xe95e0c) = 0x1108;  /* 0x100e933d4 */
    *(uint64_t *)(frame + 0xe95e00) = 0x101e1eed8;  /* 0x100e933e8 */
    *(uint64_t *)(frame + 0xe95df0) = 0x101e1eee8;  /* 0x100e933ec */
    *(uint64_t *)(frame + 0xe95de0) = 0x101e1eef8;  /* 0x100e93400 */
    *(uint64_t *)(frame + 0xe95dd0) = 0x101e1ef08;  /* 0x100e93404 */
    *(uint64_t *)(frame + 0xe95dc0) = 0x101e1ef18;  /* 0x100e93418 */
    *(uint64_t *)(frame + 0xe95db0) = 0x101e1ef28;  /* 0x100e9341c */
    *(uint64_t *)(frame + 0xe95da0) = 0x101e1ef38;  /* 0x100e93430 */
    *(uint64_t *)(frame + 0xe95d90) = 0x101e1ef48;  /* 0x100e93434 */
    *(uint64_t *)(frame + 0xe95d80) = 0x101e06e80;  /* 0x100e93438 */
    *(uint64_t *)(frame + 0xe95d7c) = 0x1114;  /* 0x100e9343c */
    *(uint64_t *)(frame + 0xe95d70) = 0x101e1ef58;  /* 0x100e93448 */
    *(uint64_t *)(frame + 0xe95d60) = 0x101e1ef68;  /* 0x100e93454 */
    *(uint64_t *)(frame + 0xe95d50) = 0x101e06e80;  /* 0x100e93458 */
    *(uint64_t *)(frame + 0xe95d4c) = 0x1117;  /* 0x100e93460 */
    *(uint64_t *)(frame + 0xe95d40) = 0x101e1ef78;  /* 0x100e9346c */
    *(uint64_t *)(frame + 0xe95d30) = 0x101e1ef88;  /* 0x100e93478 */
    *(uint64_t *)(frame + 0xe95d20) = 0x101e1ef98;  /* 0x100e93484 */
    *(uint64_t *)(frame + 0xe95d10) = 0x101e1efa8;  /* 0x100e93490 */
    *(uint64_t *)(frame + 0xe95d00) = 0x101e1efb8;  /* 0x100e9349c */
    *(uint64_t *)(frame + 0xe95cf0) = 0x101e1efc8;  /* 0x100e934a8 */
    *(uint64_t *)(frame + 0xe95ce0) = 0x101e1efd8;  /* 0x100e934b4 */
    *(uint64_t *)(frame + 0xe95cd0) = 0x101e1efe8;  /* 0x100e934c0 */
    *(uint64_t *)(frame + 0xe95cc0) = 0x101e1eff8;  /* 0x100e934cc */
    *(uint64_t *)(frame + 0xe95cb0) = 0x101e1f008;  /* 0x100e934d8 */
    *(uint64_t *)(frame + 0xe95ca0) = 0x101e1f018;  /* 0x100e934e4 */
    *(uint64_t *)(frame + 0xe95c90) = 0x101e1f028;  /* 0x100e934f0 */
    *(uint64_t *)(frame + 0xe95c80) = 0x101e1f038;  /* 0x100e934fc */
    *(uint64_t *)(frame + 0xe95c70) = 0x101e1f048;  /* 0x100e93508 */
    *(uint64_t *)(frame + 0xe95c60) = 0x101e1f058;  /* 0x100e93514 */
    *(uint64_t *)(frame + 0xe95c50) = 0x101e1f068;  /* 0x100e93520 */
    *(uint64_t *)(frame + 0xe95c40) = 0x101e1f078;  /* 0x100e9352c */
    *(uint64_t *)(frame + 0xe95c30) = 0x101e06e80;  /* 0x100e93530 */
    *(uint64_t *)(frame + 0xe95c2c) = 0x1126;  /* 0x100e93538 */
    *(uint64_t *)(frame + 0xe95c20) = 0x101e1f088;  /* 0x100e93544 */
    *(uint64_t *)(frame + 0xe95c10) = 0x101e1f098;  /* 0x100e93550 */
    *(uint64_t *)(frame + 0xe95c00) = 0x101e1f0a8;  /* 0x100e9355c */
    *(uint64_t *)(frame + 0xe95bf0) = 0x101e06e80;  /* 0x100e93560 */
    *(uint64_t *)(frame + 0xe95bec) = 0x112b;  /* 0x100e93568 */
    *(uint64_t *)(frame + 0xe95be0) = 0x101e06e80;  /* 0x100e9356c */
    *(uint64_t *)(frame + 0xe95bdc) = 0x112b;  /* 0x100e93570 */
    *(uint64_t *)(frame + 0xe95bd0) = 0x101e1f0b8;  /* 0x100e9357c */
    *(uint64_t *)(frame + 0xe95bc0) = 0x101e1f0c8;  /* 0x100e93588 */
    *(uint64_t *)(frame + 0xe95bb0) = 0x101e06e80;  /* 0x100e9358c */
    *(uint64_t *)(frame + 0xe95bac) = 0x1041;  /* 0x100e93594 */
    *(uint64_t *)(frame + 0xe95ba0) = 0x101e06e80;  /* 0x100e93598 */
    *(uint64_t *)(frame + 0xe95b9c) = 0x1044;  /* 0x100e935a0 */
    *(uint64_t *)(frame + 0xe95b90) = 0x101e06e80;  /* 0x100e935a4 */
    *(uint64_t *)(frame + 0xe95b8c) = 0x1047;  /* 0x100e935ac */
    *(uint64_t *)(frame + 0xe95b80) = 0x101e06e80;  /* 0x100e935b0 */
    *(uint64_t *)(frame + 0xe95b7c) = 0x104a;  /* 0x100e935b8 */
    *(uint64_t *)(frame + 0xe95b70) = 0x101e06e80;  /* 0x100e935bc */
    *(uint64_t *)(frame + 0xe95b6c) = 0x1054;  /* 0x100e935c4 */
    *(uint64_t *)(frame + 0xe95b60) = 0x101e06e80;  /* 0x100e935c8 */
    *(uint64_t *)(frame + 0xe95b5c) = 0x1057;  /* 0x100e935d0 */
    *(uint64_t *)(frame + 0xe95b50) = 0x101e06e80;  /* 0x100e935d4 */
    *(uint64_t *)(frame + 0xe95b4c) = 0x105a;  /* 0x100e935dc */
    *(uint64_t *)(frame + 0xe95b40) = 0x101e06e80;  /* 0x100e935e0 */
    *(uint64_t *)(frame + 0xe95b3c) = 0x1061;  /* 0x100e935e8 */
    *(uint64_t *)(frame + 0xe95b30) = 0x101e06e80;  /* 0x100e935ec */
    *(uint64_t *)(frame + 0xe95b2c) = 0x1064;  /* 0x100e935f4 */
    *(uint64_t *)(frame + 0xe95b20) = 0x101e06e80;  /* 0x100e935f8 */
    *(uint64_t *)(frame + 0xe95b1c) = 0x1067;  /* 0x100e93600 */
    *(uint64_t *)(frame + 0xe95b10) = 0x101e06e80;  /* 0x100e93604 */
    *(uint64_t *)(frame + 0xe95b0c) = 0x106d;  /* 0x100e9360c */
    *(uint64_t *)(frame + 0xe95b00) = 0x101e06e80;  /* 0x100e93610 */
    *(uint64_t *)(frame + 0xe95afc) = 0x1071;  /* 0x100e93618 */
    *(uint64_t *)(frame + 0xe95af0) = 0x101e06e80;  /* 0x100e9361c */
    *(uint64_t *)(frame + 0xe95aec) = 0x1075;  /* 0x100e93624 */
    *(uint64_t *)(frame + 0xe95ae0) = 0x101e06e80;  /* 0x100e93628 */
    *(uint64_t *)(frame + 0xe95adc) = 0x1078;  /* 0x100e93630 */
    *(uint64_t *)(frame + 0xe95ad0) = 0x101e06e80;  /* 0x100e93634 */
    *(uint64_t *)(frame + 0xe95acc) = 0x107b;  /* 0x100e9363c */
    *(uint64_t *)(frame + 0xe95ac0) = 0x101e06e80;  /* 0x100e93640 */
    *(uint64_t *)(frame + 0xe95abc) = 0x1081;  /* 0x100e93648 */
    *(uint64_t *)(frame + 0xe95ab0) = 0x101e06e80;  /* 0x100e9364c */
    *(uint64_t *)(frame + 0xe95aac) = 0x1086;  /* 0x100e93654 */
    *(uint64_t *)(frame + 0xe95aa0) = 0x101e06e80;  /* 0x100e93658 */
    *(uint64_t *)(frame + 0xe95a9c) = 0x1089;  /* 0x100e93660 */
    *(uint64_t *)(frame + 0xe95a90) = 0x101e06e80;  /* 0x100e93664 */
    *(uint64_t *)(frame + 0xe95a8c) = 0x108d;  /* 0x100e9366c */
    *(uint64_t *)(frame + 0xe95a80) = 0x101e06e80;  /* 0x100e93670 */
    *(uint64_t *)(frame + 0xe95a7c) = 0x1090;  /* 0x100e93678 */
    *(uint64_t *)(frame + 0xe95a70) = 0x101e06e80;  /* 0x100e9367c */
    *(uint64_t *)(frame + 0xe95a6c) = 0x1096;  /* 0x100e93684 */
    *(uint64_t *)(frame + 0xe95a60) = 0x101e06e80;  /* 0x100e93688 */
    *(uint64_t *)(frame + 0xe95a5c) = 0x109a;  /* 0x100e93690 */
    *(uint64_t *)(frame + 0xe95a50) = 0x101e06e80;  /* 0x100e93694 */
    *(uint64_t *)(frame + 0xe95a4c) = 0x109d;  /* 0x100e9369c */
    *(uint64_t *)(frame + 0xe95a40) = 0x101e06e80;  /* 0x100e936a0 */
    *(uint64_t *)(frame + 0xe95a3c) = 0x10a2;  /* 0x100e936a8 */
    *(uint64_t *)(frame + 0xe95a30) = 0x101e06e80;  /* 0x100e936ac */
    *(uint64_t *)(frame + 0xe95a2c) = 0x10a5;  /* 0x100e936b4 */
    *(uint64_t *)(frame + 0xe95a20) = 0x101e06e80;  /* 0x100e936b8 */
    *(uint64_t *)(frame + 0xe95a1c) = 0x10a8;  /* 0x100e936c0 */
    *(uint64_t *)(frame + 0xe95a10) = 0x101e06e80;  /* 0x100e936c4 */
    *(uint64_t *)(frame + 0xe95a0c) = 0x10ab;  /* 0x100e936cc */
    *(uint64_t *)(frame + 0xe95a00) = 0x101e06e80;  /* 0x100e936d0 */
    *(uint64_t *)(frame + 0xe959fc) = 0x10ae;  /* 0x100e936d8 */
    *(uint64_t *)(frame + 0xe959f0) = 0x101e06e80;  /* 0x100e936dc */
    *(uint64_t *)(frame + 0xe959ec) = 0x10b1;  /* 0x100e936e4 */
    *(uint64_t *)(frame + 0xe959e0) = 0x101e06e80;  /* 0x100e936e8 */
    *(uint64_t *)(frame + 0xe959dc) = 0x10b4;  /* 0x100e936f0 */
    *(uint64_t *)(frame + 0xe959d0) = 0x101e06e80;  /* 0x100e936f4 */
    *(uint64_t *)(frame + 0xe959cc) = 0x10b7;  /* 0x100e936fc */
    *(uint64_t *)(frame + 0xe959c0) = 0x101e06e80;  /* 0x100e93700 */
    *(uint64_t *)(frame + 0xe959bc) = 0x10ba;  /* 0x100e93708 */
    *(uint64_t *)(frame + 0xe959b0) = 0x101e06e80;  /* 0x100e9370c */
    *(uint64_t *)(frame + 0xe959ac) = 0x10bd;  /* 0x100e93714 */
    *(uint64_t *)(frame + 0xe959a0) = 0x101e06e80;  /* 0x100e93718 */
    *(uint64_t *)(frame + 0xe9599c) = 0x10c1;  /* 0x100e93720 */
    *(uint64_t *)(frame + 0xe95990) = 0x101e06e80;  /* 0x100e93724 */
    *(uint64_t *)(frame + 0xe9598c) = 0x10c7;  /* 0x100e9372c */
    *(uint64_t *)(frame + 0xe95980) = 0x101e06e80;  /* 0x100e93730 */
    *(uint64_t *)(frame + 0xe9597c) = 0x10cd;  /* 0x100e93738 */
    *(uint64_t *)(frame + 0xe95970) = 0x101e06e80;  /* 0x100e9373c */
    *(uint64_t *)(frame + 0xe9596c) = 0x10d2;  /* 0x100e93744 */
    *(uint64_t *)(frame + 0xe95960) = 0x101e06e80;  /* 0x100e93748 */
    *(uint64_t *)(frame + 0xe9595c) = 0x10d6;  /* 0x100e93750 */
    *(uint64_t *)(frame + 0xe95950) = 0x101e06e80;  /* 0x100e93754 */
    *(uint64_t *)(frame + 0xe9594c) = 0x10d9;  /* 0x100e9375c */
    *(uint64_t *)(frame + 0xe95940) = 0x101e06e80;  /* 0x100e93760 */
    *(uint64_t *)(frame + 0xe9593c) = 0x10dc;  /* 0x100e93768 */
    *(uint64_t *)(frame + 0xe95930) = 0x101e06e80;  /* 0x100e9376c */
    *(uint64_t *)(frame + 0xe9592c) = 0x10e0;  /* 0x100e93774 */
    *(uint64_t *)(frame + 0xe95920) = 0x101e06e80;  /* 0x100e93778 */
    *(uint64_t *)(frame + 0xe9591c) = 0x10e3;  /* 0x100e93780 */
    *(uint64_t *)(frame + 0xe95910) = 0x101e06e80;  /* 0x100e93784 */
    *(uint64_t *)(frame + 0xe9590c) = 0x10e7;  /* 0x100e9378c */
    *(uint64_t *)(frame + 0xe95900) = 0x101e06e80;  /* 0x100e93790 */
    *(uint64_t *)(frame + 0xe958fc) = 0x10eb;  /* 0x100e93798 */
    *(uint64_t *)(frame + 0xe958f0) = 0x101e06e80;  /* 0x100e9379c */
    *(uint64_t *)(frame + 0xe958ec) = 0x10ee;  /* 0x100e937a4 */
    *(uint64_t *)(frame + 0xe958e0) = 0x101e06e80;  /* 0x100e937a8 */
    *(uint64_t *)(frame + 0xe958dc) = 0x10f4;  /* 0x100e937b0 */
    *(uint64_t *)(frame + 0xe958d0) = 0x101e06e80;  /* 0x100e937b4 */
    *(uint64_t *)(frame + 0xe958cc) = 0x10f7;  /* 0x100e937bc */
    *(uint64_t *)(frame + 0xe958c0) = 0x101e06e80;  /* 0x100e937c0 */
    *(uint64_t *)(frame + 0xe958bc) = 0x10fa;  /* 0x100e937c8 */
    *(uint64_t *)(frame + 0xe958b0) = 0x101e06e80;  /* 0x100e937cc */
    *(uint64_t *)(frame + 0xe958ac) = 0x10fd;  /* 0x100e937d4 */
    *(uint64_t *)(frame + 0xe958a0) = 0x101e06e80;  /* 0x100e937d8 */
    *(uint64_t *)(frame + 0xe9589c) = 0x1100;  /* 0x100e937e0 */
    *(uint64_t *)(frame + 0xe95890) = 0x101e06e80;  /* 0x100e937e4 */
    *(uint64_t *)(frame + 0xe9588c) = 0x1103;  /* 0x100e937ec */
    *(uint64_t *)(frame + 0xe95880) = 0x101e06e80;  /* 0x100e937f0 */
    *(uint64_t *)(frame + 0xe9587c) = 0x110c;  /* 0x100e937f8 */
    *(uint64_t *)(frame + 0xe95870) = 0x101e06e80;  /* 0x100e937fc */
    *(uint64_t *)(frame + 0xe9586c) = 0x110f;  /* 0x100e93804 */
    *(uint64_t *)(frame + 0xe95860) = 0x101e06e80;  /* 0x100e93808 */
    *(uint64_t *)(frame + 0xe9585c) = 0x1112;  /* 0x100e93810 */
    *(uint64_t *)(frame + 0xe95850) = 0x101e06e80;  /* 0x100e93814 */
    *(uint64_t *)(frame + 0xe9584c) = 0x1115;  /* 0x100e9381c */
    *(uint64_t *)(frame + 0xe95840) = 0x101e06e80;  /* 0x100e93820 */
    *(uint64_t *)(frame + 0xe9583c) = 0x1118;  /* 0x100e93828 */
    *(uint64_t *)(frame + 0xe95830) = 0x101e06e80;  /* 0x100e9382c */
    *(uint64_t *)(frame + 0xe9582c) = 0x111b;  /* 0x100e93834 */
    *(uint64_t *)(frame + 0xe95820) = 0x101e06e80;  /* 0x100e93838 */
    *(uint64_t *)(frame + 0xe9581c) = 0x111e;  /* 0x100e93840 */
    *(uint64_t *)(frame + 0xe95810) = 0x101e06e80;  /* 0x100e93844 */
    *(uint64_t *)(frame + 0xe9580c) = 0x1121;  /* 0x100e9384c */
    *(uint64_t *)(frame + 0xe95800) = 0x101e06e80;  /* 0x100e93850 */
    *(uint64_t *)(frame + 0xe957fc) = 0x1128;  /* 0x100e93858 */
    *(uint64_t *)(frame + 0xe957f0) = 0x101e06e80;  /* 0x100e9385c */
    *(uint64_t *)(frame + 0xe957ec) = 0x112c;  /* 0x100e93864 */
    *(uint64_t *)(frame + 0xe957a0) = a2;  /* 0x100e93868 */
    goto L_100e97c18;  /* dispatch[0] */  /* 0x100e93870 */
L_100e93874:;
    *(uint64_t *)(*(uint64_t *)(frame + 0xe957e0)) = 0;  /* 0x100e93878 */
    *(uint64_t *)(frame + 0xe957c8) = a0 + 0x101e1ef38;  /* 0x100e93884 */
    *(uint64_t *)(frame + 0xe957d0) = 0x101e1ef38;  /* 0x100e93884 */
    /* indirect call through 0x112c */  /* 0x100e93888 */
    *(uint64_t *)(frame + 0xe969ac) = a0 + 0x101e1ef38;  /* 0x100e9388c */
    goto *(dispatch_101e1e538[a0 + 0x101e1ef38]);  /* table 101e1e538, 64 entries; first: 0x100e97128, 0x100e938a8, 0x100e938e0, 0x100e97128, 0x100e93908, 0x100e93924 ... */  /* 0x100e938a4 */
    uint64_t v9_38c8 = ((*(uint32_t *)(*(uint64_t *)(frame + 0xe957e0))) + (*(uint32_t *)(*(uint64_t *)(frame + 0xe957e0))) | 0xfffffbff + 0x1 == 0xffffffffd65f0bff ? 1 : 0);  /* 0x100e938c8 */
    *(uint64_t *)(frame + 0xe9699c) = v9_38c8;  /* 0x100e938cc */
    goto *(dispatch_101e1e548[v9_38c8]);  /* table 101e1e548, 64 entries; first: 0x100e938e0, 0x100e97128, 0x100e93908, 0x100e93924, 0x100e93944, 0x100e97128 ... */  /* 0x100e938dc */
    *(uint64_t *)(frame + 0xe9697c) = ((*(uint32_t *)(*(uint64_t *)(frame + 0xe957e0))) & 0xfffffc1f < (-698417152) ? 1 : 0);  /* 0x100e938f4 */
    if (((*(uint32_t *)(*(uint64_t *)(frame + 0xe957e0))) & 0xfffffc1f < (-698417152) ) goto L_100e93924;  /* 0x100e93904 */
    goto L_100e93908;  /* 0x100e93904 */
    *(uint64_t *)(frame + 0xe9696c) = ((*(uint32_t *)(*(uint64_t *)(frame + 0xe957e0))) & 0xfffffc1f == (-698417152) ? 1 : 0);  /* 0x100e93910 */
    if (((*(uint32_t *)(*(uint64_t *)(frame + 0xe957e0))) & 0xfffffc1f == (-698417152) ) goto L_100e97128;  /* 0x100e93920 */
    goto L_100e93944;  /* 0x100e93920 */
    *(uint64_t *)(frame + 0xe9695c) = ((*(uint32_t *)(*(uint64_t *)(frame + 0xe957e0))) & 0xfffffc1f == 0xffffffffd63efe00 ? 1 : 0);  /* 0x100e93930 */
    if (((*(uint32_t *)(*(uint64_t *)(frame + 0xe957e0))) & 0xfffffc1f == 0xffffffffd63efe00 ) goto L_100e97128;  /* 0x100e93940 */
    goto L_100e93944;  /* 0x100e93940 */
    /* 0x100e9396c: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0xe9694c) = ((0xd6989505 / 0xf874d0c5) * 0x14e43650 >> 0x3f ^ 0x8609d3af > 0x8496b585 ? 1 : 0);  /* 0x100e93990 */
    if (((0xd6989505 / 0xf874d0c5) * 0x14e43650 >> 0x3f ^ 0x8609d3af > 0x8496b585 ) goto L_100e939d0;  /* 0x100e939cc */
    goto L_100e939d0;  /* 0x100e939cc */
    /* 0x100e93a28: ccmp w11, w16, #4, ne */
    uint64_t v13_3a2c = ((*(uint32_t *)(*(uint64_t *)(frame + 0xe957e0))) ^ 0x3ffffff & (*(uint32_t *)(*(uint64_t *)(frame + 0xe957e0))) == (-1811939328) ? 1 : 0);  /* 0x100e93a2c */
    *(uint64_t *)(frame + 0xe9693c) = 0x0;  /* 0x100e93a30 */
    goto L_100e93a44;  /* dispatch[0] */  /* 0x100e93a40 */
    *(uint64_t *)(frame + 0xe9692c) = v13_3a2c;  /* 0x100e93a48 */
    goto *(dispatch_101e1e5a8[v13_3a2c]);  /* table 101e1e5a8, 64 entries; first: 0x100e93a9c, 0x100e93cc4, 0x100e93d38, 0x100e93d2c, 0x100e93d80, 0x100e93d38 ... */  /* 0x100e93a98 */
    *(uint64_t *)(frame + 0xe968ec) = 0x1;  /* 0x100e93aec */
    goto L_100e93b18;  /* dispatch[1] */  /* 0x100e93b14 */
    /* 0x100e93b28: umull x11, w11, w0 */
    *(uint64_t *)(frame + 0xe968dc) = ((0x0 & ~ 0x2821bf45) < 0xa98b32ab ? 1 : 0);  /* 0x100e93b44 */
    if (((0x0 & ~ 0x2821bf45) < 0xa98b32ab ) goto L_100e93b18;  /* 0x100e93b54 */
    goto L_100e93b58;  /* 0x100e93b54 */
    uint64_t v11_3b68 = (*(uint32_t *)(*(uint64_t *)(frame + 0xe957e0))) & (-1627389952) | ~ (*(uint32_t *)(*(uint64_t *)(frame + 0xe957e0))) | ~ (-1627389952);  /* 0x100e93b68 */
    *(uint64_t *)(frame + 0xe968bc) = (v11_3b68 < 0x10000000 ? 1 : 0);  /* 0x100e93b74 */
    /* 0x100e93b80: umaddl x15, w10, w20, x24 */
    if ((v11_3b68 < 0x10000000 ) goto L_100e93da0;  /* 0x100e93b88 */
    goto L_100e93b8c;  /* 0x100e93b88 */
    *(uint64_t *)(frame + 0xe968ac) = (v11_3b68 == 0x10000000 ? 1 : 0);  /* 0x100e93b94 */
    if ((v11_3b68 == 0x10000000 ) goto L_100e93bbc;  /* 0x100e93bb8 */
    goto L_100e93ddc;  /* 0x100e93bb8 */
    uint64_t v10_3bd0 = (*(uint32_t *)(*(uint64_t *)(frame + 0xe957e0))) >> 0x1d | 0x3 & (*(uint32_t *)(*(uint64_t *)(frame + 0xe957e0))) >> 0x1d ^ 0xfffffffc;  /* 0x100e93bd0 */
    uint64_t v9_3bf0 = (0xac1e62c5 & ~ (*(uint32_t *)(*(uint64_t *)(frame + 0xe957e0))) >> 0x3 & 0x1ffffc) | (*(uint32_t *)(*(uint64_t *)(frame + 0xe957e0))) >> 0x3 & 0x1ffffc & ~ 0xac1e62c5;  /* 0x100e93bf0 */
    uint64_t v9_3c00 = (v9_3bf0 ^ (0xac1e62c5 & ~ v10_3bd0) | (v10_3bd0 & ~ 0xac1e62c5)) | ~ (*(uint32_t *)(*(uint64_t *)(frame + 0xe957e0))) >> 0x3 & 0x1ffffc | ~ v10_3bd0;  /* 0x100e93c00 */
    uint64_t v10_3c30 = (v9_3c00 < 0x100 ? 0 : -2097152) | v9_3c00 << ((*(uint32_t *)(*(uint64_t *)(frame + 0xe957e0))) >= 0x0 ? 0 : 0xc) & ((*(uint32_t *)(*(uint64_t *)(frame + 0xe957e0))) >= 0x0 ? a0 + 0x101e1ef38 : (a0 + 0x101e1ef38) & 0xfffffffffffff000);  /* 0x100e93c30 */
    uint64_t v8_3c34 = (v9_3c00 < 0x100 ? 0 : -2097152) | v9_3c00 << ((*(uint32_t *)(*(uint64_t *)(frame + 0xe957e0))) >= 0x0 ? 0 : 0xc) ^ ((*(uint32_t *)(*(uint64_t *)(frame + 0xe957e0))) >= 0x0 ? a0 + 0x101e1ef38 : (a0 + 0x101e1ef38) & 0xfffffffffffff000);  /* 0x100e93c34 */
    *(uint64_t *)(0x101e04000) = 0x1;  /* 0x100e93c40 */
    *(uint64_t *)(0x101e04000 + 0x8) = v8_3c34 + v10_3c30;  /* 0x100e93c44 */
    *(uint64_t *)(0x101e04000 + 0x10) = 0;  /* 0x100e93c44 */
    /* 0x100e93c64: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe95d3c) = 0x0;  /* 0x100e93c94 */
    goto L_100e970bc;  /* dispatch[0] */  /* 0x100e93cc0 */
    /* 0x100e93ce4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe9691c) = 0x0;  /* 0x100e93d18 */
    goto L_100e93d38;  /* dispatch[0] */  /* 0x100e93d28 */
    *(uint64_t *)(0xe5996ba14c4dc000) = 0;  /* 0x100e93d30 */
    *(uint64_t *)(0xe5996ba14c4dc000 + 0x8) = 0;  /* 0x100e93d34 */
    *(uint64_t *)(0xe5996ba14c4dc000 + 0x10) = 0;  /* 0x100e93d34 */
    uint64_t v8_3d4c = (*(uint32_t *)(0xf96caf2e + 0xa80)) * (*(uint32_t *)(0x624e91e4 + 0xa84)) & ~ 0x2fbd7748 - (0x2fbd7748 & ~ (*(uint32_t *)(0xf96caf2e + 0xa80)) * (*(uint32_t *)(0x624e91e4 + 0xa84)));  /* 0x100e93d4c */
    *(uint64_t *)(0xe5996ba14c4dc000) = 0;  /* 0x100e93d64 */
    *(uint64_t *)(0xe5996ba14c4dc000 + 0x8) = 0;  /* 0x100e93d68 */
    *(uint64_t *)(0xe5996ba14c4dc000 + 0x10) = 0;  /* 0x100e93d68 */
    *(uint64_t *)(frame + 0xe9690c) = ((v8_3d4c * w26) | 0xe05410b9 < 0x34f56c81 ? 1 : 0);  /* 0x100e93d6c */
    if (((v8_3d4c * w26) | 0xe05410b9 < 0x34f56c81 ) goto L_100e93d38;  /* 0x100e93d7c */
    goto L_100e93d80;  /* 0x100e93d7c */
    *(uint64_t *)(frame + 0xe968fc) = 0x0;  /* 0x100e93d8c */
    goto L_100e93cc4;  /* dispatch[0] */  /* 0x100e93d9c */
    *(uint64_t *)(frame + 0xe9689c) = 0x0;  /* 0x100e93db4 */
    goto L_100e93ddc;  /* dispatch[0] */  /* 0x100e93dd8 */
    *(uint64_t *)(frame + 0xe9687c) = 0x1;  /* 0x100e93e20 */
    goto L_100e93e34;  /* dispatch[1] */  /* 0x100e93e30 */
    *(uint64_t *)(frame + 0xe9686c) = 0;  /* 0x100e93e3c */
    goto *(0x8008678c00e93e6c);  /* unresolved indirect jump */  /* 0x100e93e4c */
    *(uint64_t *)(frame + 0xe9686c) = 0;  /* 0x100e93e58 */
    goto *(0x8008678c00e93e6c);  /* unresolved indirect jump */  /* 0x100e93e68 */
    *(uint64_t *)(frame + 0xe9685c) = ((dispatch_table_101e1e5d8[0x0] & (-2031648)) == 0xaa0003e0 ? 1 : 0);  /* 0x100e93e7c */
    if (((dispatch_table_101e1e5d8[0x0] & (-2031648)) == 0xaa0003e0 ) goto L_100e94444;  /* 0x100e93e90 */
    goto L_100e93e94;  /* 0x100e93e90 */
    *(uint64_t *)(frame + 0xe95778) = 0x101e04000;  /* 0x100e93e94 */
    /* 0x100e93ed4: umull x11, w11, w14 */
    *(uint64_t *)(frame + 0xe9681c) = 0x1;  /* 0x100e93eec */
    *(uint64_t *)(frame + 0xe95788) = 0x101e1e5d8;  /* 0x100e93ef8 */
    goto L_100e93f04;  /* dispatch[1] */  /* 0x100e93f00 */
    /* 0x100e93f2c: umull x11, w11, w0 */
    *(uint64_t *)(frame + 0xe9680c) = 0x1;  /* 0x100e93f3c */
    goto L_100e93f50;  /* dispatch[1] */  /* 0x100e93f4c */
    *(uint64_t *)(frame + 0xe967ec) = ((dispatch_table_101e1e5d8[0x0] & 0xffc00000) < (-113246208) ? 1 : 0);  /* 0x100e93f60 */
    /* 0x100e93f6c: umaddl x11, w9, w20, x24 */
    if (((dispatch_table_101e1e5d8[0x0] & 0xffc00000) < (-113246208) ) goto L_100e944b0;  /* 0x100e93f78 */
    goto L_100e93f7c;  /* 0x100e93f78 */
    *(uint64_t *)(frame + 0xe967dc) = ((dispatch_table_101e1e5d8[0x0] & 0xffc00000) == (-113246208) ? 1 : 0);  /* 0x100e93f84 */
    if (((dispatch_table_101e1e5d8[0x0] & 0xffc00000) == (-113246208) ) goto L_100e93fc0;  /* 0x100e93fbc */
    goto L_100e944f8;  /* 0x100e93fbc */
    *(uint64_t *)(frame + 0xe957c8) = dispatch_table_101e1e5d8[0x0] ubfx 0xa;  /* 0x100e93fc0 */
    *(uint64_t *)(frame + 0xe967bc) = 0x1;  /* 0x100e94000 */
    goto L_100e94040;  /* dispatch[1] */  /* 0x100e9403c */
    *(uint64_t *)(frame + 0xe967ac) = 0x1;  /* 0x100e94084 */
    goto L_100e94098;  /* dispatch[1] */  /* 0x100e94094 */
    *(uint64_t *)(frame + 0xe9679c) = (0x0 csinc 0) ^ 0x1;  /* 0x100e940a4 */
    goto *(dispatch_101e1e6f8[(0x0 csinc 0) ^ 0x1]);  /* table 101e1e6f8, 64 entries; first: 0x100e940b8, 0x100e9457c, 0x100e94a50, 0x100e945a0, 0x100e949a4, 0x100e94a20 ... */  /* 0x100e940b4 */
    *(uint64_t *)(frame + 0xe9673c) = ((*(uint32_t *)(frame + 0xe95764)) > 0xbc7cb271 ? 1 : 0);  /* 0x100e940cc */
    if (((*(uint32_t *)(frame + 0xe95764)) > 0xbc7cb271 ) goto L_100e94158;  /* 0x100e94104 */
    goto L_100e94108;  /* 0x100e94104 */
    *(uint64_t *)(frame + 0xe9672c) = 0x0;  /* 0x100e94144 */
    goto L_100e94158;  /* dispatch[0] */  /* 0x100e94154 */
    *(uint64_t *)(frame + 0xe9672c) = 0x0;  /* 0x100e94194 */
    goto L_100e94158;  /* dispatch[0] */  /* 0x100e941a4 */
    *(uint64_t *)(frame + 0xe9671c) = ((*(uint32_t *)(((dispatch_table_101e1e5d8[0x0] & 0xffc00000) < (-113246208) ? 1 : 0))) == 0x2 ? 1 : 0);  /* 0x100e941b8 */
    uint64_t v11_41c0 = dispatch_table_101e1e768[((*(uint32_t *)(((dispatch_table_101e1e5d8[0x0] & 0xffc00000) < (-113246208) ? 1 : 0))) == 0x2 ? 1 : 0)];  /* 0x100e941c0 */
    goto *(v11_41c0);  /* unresolved indirect jump */  /* 0x100e941c8 */
    uint64_t v12_41f8 = (0xb773e728 | ~ 0x2c196052 + 0x2c196052) + 0x1 & ~ 0x6a600d85 * (0x6a600d85 & ~ (0xb773e728 | ~ 0x2c196052 + 0x2c196052) + 0x1);  /* 0x100e941f8 */
    uint64_t v11_4204 = (0xb773e728 | ~ 0x2c196052 + 0x2c196052) + 0x1 | 0x6a600d85 madd (0xb773e728 | ~ 0x2c196052 + 0x2c196052) + 0x1 & 0x6a600d85;  /* 0x100e94204 */
    /* 0x100e94234: umull x12, w11, w12 */
    *(uint64_t *)(frame + 0xe9670c) = (0x3bb5bf4f == (v11_4204 | 0xfff92426) madd (v11_4204 & 0xfff92426) - 0x0 + 0x0 ? 1 : 0);  /* 0x100e94254 */
    if ((0x3bb5bf4f == (v11_4204 | 0xfff92426) madd (v11_4204 & 0xfff92426) - 0x0 + 0x0 ) goto L_100e94268;  /* 0x100e94264 */
    goto L_100e94268;  /* 0x100e94264 */
    /* 0x100e9427c: umull x11, w11, w4 */
    uint64_t v11_428c = (0xa6df0b57 & ~ 0xec683325) | (0xec683325 & ~ 0xa6df0b57) >> 0x3c + 0xbe51e890 - (0xa6df0b57 & ~ 0xec683325) | (0xec683325 & ~ 0xa6df0b57) >> 0x3c & 0xbe51e890;  /* 0x100e9428c */
    uint64_t v11_429c = (dispatch_table_101e1e5d8[0x0] ubfx 0xa) << (0x2 cinc ne) adds (dispatch_table_101e1e6b8[((dispatch_table_101e1e5d8[0x0] & 0xffc00000) == (-113246208) ? 1 : 0)]);  /* 0x100e9429c */
    *(uint64_t *)(frame + 0xe966fc) = ((v11_428c ^ 0x69847c4c) < 0x7e869fb0 ? 1 : 0);  /* 0x100e942a4 */
    if (((v11_428c ^ 0x69847c4c) < 0x7e869fb0 ) goto L_100e94268;  /* 0x100e942b4 */
    goto L_100e942b8;  /* 0x100e942b4 */
    *(uint64_t *)(frame + 0xe966ec) = ((v11_428c ^ 0x69847c4c) != 0x7e869fb0 ? 0 : 0x0);  /* 0x100e942bc */
    goto *(dispatch_101e1e798[((v11_428c ^ 0x69847c4c) != 0x7e869fb0 ? 0 : 0x0)]);  /* table 101e1e798, 64 entries; first: 0x100e942d8, 0x100e94a58, 0x100e943d8, 0x100e943d8, 0x100e9441c, 0x100e943d8 ... */  /* 0x100e942d4 */
    uint64_t v13_42e0 = ((*(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0x0)) == (*(uint64_t *)(((dispatch_table_101e1e5d8[0x0] & 0xffc00000) < (-113246208) ? 1 : 0) + 0x8)) ? 1 : 0);  /* 0x100e942e0 */
    *(uint64_t *)(frame + 0xe966ac) = v13_42e0;  /* 0x100e942e4 */
    goto *(dispatch_101e1e7d8[v13_42e0]);  /* table 101e1e7d8, 64 entries; first: 0x100e94320, 0x100e94624, 0x100e9433c, 0x100e94620, 0x100e94690, 0x100e94690 ... */  /* 0x100e9431c */
    *(uint64_t *)(frame + 0xe9669c) = ((*(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0x0)) == 0x0 ? 1 : 0);  /* 0x100e94328 */
    if (((*(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0x0)) == 0x0 ) goto L_100e94620;  /* 0x100e94338 */
    goto L_100e9433c;  /* 0x100e94338 */
    /* 0x100e94384: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0xe966dc) = 0x0;  /* 0x100e9439c */
    goto L_100e943d8;  /* dispatch[0] */  /* 0x100e943d4 */
    uint64_t v12_43f0 = (0x2cdf3b7a & ~ 0x882f8d51) | (0x882f8d51 & ~ 0x2cdf3b7a) + (0x712a21e0 | ~ (0x2cdf3b7a & ~ 0x882f8d51) | (0x882f8d51 & ~ 0x2cdf3b7a));  /* 0x100e943f0 */
    *(uint64_t *)(frame + 0xe966cc) = ((v12_43f0 + 0x1) | 0xa19647a2 * 0xfa768c9d == 0x60097d24 ? 1 : 0);  /* 0x100e94408 */
    if (((v12_43f0 + 0x1) | 0xa19647a2 * 0xfa768c9d == 0x60097d24 ) goto L_100e943d8;  /* 0x100e94418 */
    goto L_100e9441c;  /* 0x100e94418 */
    *(uint64_t *)(frame + 0xe966bc) = 0x0;  /* 0x100e94430 */
    goto L_100e942d8;  /* dispatch[0] */  /* 0x100e94440 */
    /* 0x100e94484: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xe9684c) = 0x1;  /* 0x100e9449c */
    goto L_100e94918;  /* dispatch[1] */  /* 0x100e944ac */
    *(uint64_t *)(frame + 0xe967cc) = 0x0;  /* 0x100e944bc */
    goto L_100e944f8;  /* dispatch[0] */  /* 0x100e944f4 */
    uint64_t v15_4544 = (0xa5185656 & ~ 0x79134070b4486ab) | (0x79134070b4486ab & ~ 0xa5185656) ^ 0x7d4e9362 + 0x1da27a15 - 0x54690c03 - 0x1da27a15;  /* 0x100e94544 */
    *(uint64_t *)(frame + 0xe9658c) = ((v15_4544 + 0x20c7b6bf) > 0x26f4585c ? 1 : 0);  /* 0x100e94564 */
    if (((v15_4544 + 0x20c7b6bf) > 0x26f4585c ) goto L_100e94bd8;  /* 0x100e94578 */
    goto L_100e94bd8;  /* 0x100e94578 */
    *(uint64_t *)(frame + 0xe9678c) = 0x0;  /* 0x100e94588 */
    *(uint64_t *)(frame + 0xe957c8) = 0xffffffffb9400010;  /* 0x100e94594 */
    goto L_100e94a50;  /* dispatch[0] */  /* 0x100e9459c */
    *(uint64_t *)(frame + 0xe9677c) = ((0xae380a01ba2e3384 | ~ 0xfd057c80) & ~ (0xae380a01ba2e3384 & ~ 0xfd057c80) == 0xafcc655d ? 1 : 0);  /* 0x100e9460c */
    uint64_t v8_4614 = dispatch_table_101e1e718[((0xae380a01ba2e3384 | ~ 0xfd057c80) & ~ (0xae380a01ba2e3384 & ~ 0xfd057c80) == 0xafcc655d ? 1 : 0)];  /* 0x100e94614 */
    goto *(v8_4614);  /* unresolved indirect jump */  /* 0x100e9461c */
    *(uint64_t *)(*(uint64_t *)(frame + 0xe957d8) + v8_4614) = 0x101e1e718;  /* 0x100e94620 */
    uint64_t v12_4668 = 0x3997069a | ~ (0x6c493b6a / 0x79170477) | 0x56b10320 | ~ 0x1a04a84c & (0x200a844 | ~ (0x6c493b6a / 0x79170477) | 0x56b10320);  /* 0x100e94668 */
    *(uint64_t *)(frame + 0xe9667c) = (v12_4668 < 0x7ec1ef89 ? 1 : 0);  /* 0x100e9467c */
    if ((v12_4668 < 0x7ec1ef89 ) goto L_100e94690;  /* 0x100e9468c */
    goto L_100e94690;  /* 0x100e9468c */
    uint64_t v13_46a0 = (dispatch_table_101e1e8a8[((v15_4544 + 0x20c7b6bf) > 0x26f4585c ? 1 : 0)]) & ~ (0xd7555dae | (*(uint32_t *)(0xa19647a2 + 0xb24))) + (-130023424);  /* 0x100e946a0 */
    uint64_t v14_46a4 = (0xd7555dae | (*(uint32_t *)(0xa19647a2 + 0xb24))) + (-130023424) & ~ (dispatch_table_101e1e8a8[((v15_4544 + 0x20c7b6bf) > 0x26f4585c ? 1 : 0)]);  /* 0x100e946a4 */
    uint64_t v14_46ac = (0xd7555dae | (*(uint32_t *)(0xa19647a2 + 0xb24))) + (-130023424) & (dispatch_table_101e1e8a8[((v15_4544 + 0x20c7b6bf) > 0x26f4585c ? 1 : 0)]);  /* 0x100e946ac */
    uint64_t v12_46b0 = (0xd7555dae | (*(uint32_t *)(0xa19647a2 + 0xb24))) + (-130023424) | (dispatch_table_101e1e8a8[((v15_4544 + 0x20c7b6bf) > 0x26f4585c ? 1 : 0)]);  /* 0x100e946b0 */
    /* 0x100e946cc: ccmp x11, #0, #0, ne */
    *(uint64_t *)(frame + 0xe9666c) = ((v12_46b0 madd v14_46ac) & ~ 0x101e1e8a8 != 0x8cc7d4d ? 1 : 0);  /* 0x100e946d4 */
    if (((v12_46b0 madd v14_46ac) & ~ 0x101e1e8a8 != 0x8cc7d4d ) goto L_100e946e8;  /* 0x100e946e4 */
    goto L_100e94690;  /* 0x100e946e4 */
    *(uint64_t *)(frame + 0xe9665c) = 0x0;  /* 0x100e946e8 */
    goto L_100e946fc;  /* dispatch[0] */  /* 0x100e946f8 */
    /* 0x100e94700: ccmp x11, #8, #0, ne */
    *(uint64_t *)(frame + 0xe9663c) = 0x0;  /* 0x100e94708 */
    goto L_100e9471c;  /* dispatch[0] */  /* 0x100e94718 */
    *(uint64_t *)(frame + 0xe965fc) = 0x1;  /* 0x100e94780 */
    goto L_100e94ba0;  /* dispatch[1] */  /* 0x100e947b8 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xe95768) + v8_4614) = (*(uint32_t *)((*(uint64_t *)(frame + 0xe95768)) + v8_4614)) | 0x1;  /* 0x100e947c8 */
L_100e947d0:;
    goto L_100e94a58;  /* 0x100e947d4 */
L_100e947d8:;
    uint64_t v9_4838 = (0x510113 | ~ (0xfbfed04175c557 | ~ 0xb459099b)) | ~ 0xc117e28 & (0x510113 | ~ (0xfbfed04175c557 | ~ 0xb459099b)) | 0xc117e28;  /* 0x100e94838 */
    *(uint64_t *)(frame + 0xe9662c) = (v9_4838 > 0xb87910b3 ? 1 : 0);  /* 0x100e9484c */
    if ((v9_4838 > 0xb87910b3 ) goto L_100e94860;  /* 0x100e9485c */
    goto L_100e9487c;  /* 0x100e9485c */
    uint64_t v9_4870 = (*(uint32_t *)((*(uint64_t *)(frame + 0xe95768)) + v8_4614)) + (*(uint32_t *)((*(uint64_t *)(frame + 0xe95768)) + v8_4614)) ^ 0x2;  /* 0x100e94870 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xe95768) + v8_4614) = v9_4870 - (*(uint32_t *)((*(uint64_t *)(frame + 0xe95768)) + v8_4614)) & 0xfffffffd;  /* 0x100e94878 */
    /* 0x100e948a0: umull x9, w9, w10 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xe95768) + v8_4614) = (*(uint32_t *)((*(uint64_t *)(frame + 0xe95768)) + v8_4614)) | 0x2;  /* 0x100e948ec */
    *(uint64_t *)(frame + 0xe9661c) = 0x1;  /* 0x100e948f0 */
    goto L_100e94a58;  /* dispatch[1] */  /* 0x100e94900 */
    /* 0x100e94904: umaddl x9, w13, w20, x24 */
    *(uint64_t *)(0x90316a82 + 0x10) = *(uint64_t *)(dispatch_table_101e1e848[0x1] + 0x10);  /* 0x100e94910 */
    *(uint64_t *)(0x90316a82) = *(uint32_t *)(dispatch_table_101e1e848[0x1]);  /* 0x100e94914 */
    uint64_t v10_4978 = (v8_4614 >> (*(uint32_t *)(dispatch_table_101e1e848[0x1]))) | (*(uint32_t *)(dispatch_table_101e1e848[0x1])) & (v8_4614 >> (*(uint32_t *)(dispatch_table_101e1e848[0x1]))) ^ (*(uint32_t *)(dispatch_table_101e1e848[0x1]));  /* 0x100e94978 */
    /* 0x100e9497c: umaddl x10, w10, w20, x24 */
    *(uint64_t *)(0x90316a82 + 0x10) = *(uint64_t *)(v10_4978 + 0x10);  /* 0x100e94988 */
    *(uint64_t *)(0x90316a82) = *(uint32_t *)(v10_4978);  /* 0x100e9498c */
    *(uint64_t *)(frame + 0xe9683c) = 0x0;  /* 0x100e94990 */
    goto L_100e96e18;  /* dispatch[0] */  /* 0x100e949a0 */
L_100e949a4:;
    *(uint64_t *)(frame + 0xe95788) = 0x1;  /* 0x100e949f4 */
    /* indirect call through a2 */  /* 0x100e94a00 */
    *(uint64_t *)(frame + 0xe9676c) = 0x1;  /* 0x100e94a0c */
    goto L_100e94a34;  /* dispatch[1] */  /* 0x100e94a1c */
    /* indirect call through a2 */  /* 0x100e94a28 */
    goto L_100e949a4;  /* 0x100e94a30 */
L_100e94a34:;
    *(uint64_t *)(frame + 0xe9675c) = 0xffffffffb9400010;  /* 0x100e94a34 */
    goto *(dispatch_101e1e738[0xffffffffb9400010]);  /* table 101e1e738, 64 entries; first: 0x100e94a50, 0x100e94a58, 0x100e94108, 0x100e94158, 0x100e94158, 0x100e941a8 ... */  /* 0x100e94a4c */
L_100e94a58:;
    uint64_t v9_4a88 = (0xca02c70 | ~ 0x849c165d + 0x849c165d) + (*(uint32_t *)(v10_4978)) | ~ 0x60de0000 * (0xca02c70 | ~ 0x849c165d + 0x849c165d) + (*(uint32_t *)(v10_4978)) & ~ 0x60de0000;  /* 0x100e94a88 */
    uint64_t v8_4a94 = (0xca02c70 | ~ 0x849c165d + 0x849c165d) + (*(uint32_t *)(v10_4978)) | 0x60de0000 madd (0xca02c70 | ~ 0x849c165d + 0x849c165d) + (*(uint32_t *)(v10_4978)) & 0x60de0000;  /* 0x100e94a94 */
    /* 0x100e94aa0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe965bc) = ((v8_4a94 >> (*(uint32_t *)(v10_4978))) | 0x37ee0000 > 0x22af0000 ? 1 : 0);  /* 0x100e94ac4 */
    if (((v8_4a94 >> (*(uint32_t *)(v10_4978))) | 0x37ee0000 > 0x22af0000 ) goto L_100e94ae4;  /* 0x100e94ad8 */
    goto L_100e94adc;  /* 0x100e94ad8 */
    *(uint64_t *)(0x101e04000) = *(uint32_t *)(v10_4978);  /* 0x100e94adc */
    *(uint64_t *)(0x101e04000 + 0x8) = *(uint32_t *)(v10_4978);  /* 0x100e94ae0 */
    *(uint64_t *)(0x101e04000 + 0x10) = 0;  /* 0x100e94ae0 */
    *(uint64_t *)(0x101e04000) = *(uint32_t *)(v10_4978);  /* 0x100e94b2c */
    *(uint64_t *)(0x101e04000 + 0x8) = *(uint32_t *)(v10_4978);  /* 0x100e94b30 */
    *(uint64_t *)(0x101e04000 + 0x10) = 0;  /* 0x100e94b30 */
    *(uint64_t *)(frame + 0xe965ac) = ((0xa6cb2fa1 / 0xbb12073d) * 0x87ec0000 ^ 0x8200000 | 0xf5ce0000 > 0x6870000 ? 1 : 0);  /* 0x100e94b34 */
    if (((0xa6cb2fa1 / 0xbb12073d) * 0x87ec0000 ^ 0x8200000 | 0xf5ce0000 > 0x6870000 ) goto L_100e96e18;  /* 0x100e94b44 */
    goto L_100e94ae4;  /* 0x100e94b44 */
L_100e94b48:;
    uint64_t v14_4b58 = (*(uint32_t *)(0xffffffffb9400010 + 0xb40)) & ~ 0xab6bf07e * (0xab6bf07e & ~ (*(uint32_t *)(0xffffffffb9400010 + 0xb40)));  /* 0x100e94b58 */
    uint64_t v12_4b68 = (*(uint32_t *)(0xffffffffb9400010 + 0xb40)) | 0xab6bf07e madd (*(uint32_t *)(0xffffffffb9400010 + 0xb40)) & 0xab6bf07e | 0x59ff287;  /* 0x100e94b68 */
    /* 0x100e94b6c: umull x12, w12, w2 */
    /* 0x100e94b84: ccmp x11, #0x10, #0, eq */
    *(uint64_t *)(frame + 0xe965ec) = ((v12_4b68 >> (*(uint32_t *)(v10_4978))) + 0xeafe6e53 > 0x36f54727 ? 1 : 0);  /* 0x100e94b8c */
    if (((v12_4b68 >> (*(uint32_t *)(v10_4978))) + 0xeafe6e53 > 0x36f54727 ) goto L_100e94ba4;  /* 0x100e94b9c */
    goto L_100e94ba0;  /* 0x100e94b9c */
    goto L_100e94b48;  /* 0x100e94ba0 */
L_100e94ba4:;
    *(uint64_t *)(frame + 0xe965dc) = (0x101e04000 != (*(uint32_t *)(v10_4978)) ? 1 : 0);  /* 0x100e94bac */
    if ((0x101e04000 != (*(uint32_t *)(v10_4978)) ) goto L_100e94a58;  /* 0x100e94bbc */
    goto L_100e94bc0;  /* 0x100e94bbc */
    uint64_t v10_4bc4 = *(uint32_t *)((*(uint64_t *)(frame + 0xe95768)) + dispatch_table_101e1e898[((0xa6cb2fa1 / 0xbb12073d) * 0x87ec0000 ^ 0x8200000 | 0xf5ce0000 > 0x6870000 ? 1 : 0)]);  /* 0x100e94bc4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xe95768) + dispatch_table_101e1e898[((0xa6cb2fa1 / 0xbb12073d) * 0x87ec0000 ^ 0x8200000 | 0xf5ce0000 > 0x6870000 ? 1 : 0)]) = v10_4bc4 | (*(uint32_t *)(v10_4978));  /* 0x100e94bcc */
    goto L_100e947d0;  /* 0x100e94bd4 */
L_100e94bd8:;
    /* 0x100e94c08: umull x15, w15, w16 */
    uint64_t v15_4c1c = ((*(uint32_t *)(0xffffffffb9400010 + 0xb60)) / 0x2e3ebf7 + 0x534f0000 ^ 0x2c300000 >> (*(uint32_t *)(v10_4978)) < 0xe2020000 ? 1 : 0);  /* 0x100e94c1c */
    *(uint64_t *)(frame + 0xe9657c) = v15_4c1c;  /* 0x100e94c20 */
    goto *(dispatch_101e1e8b8[v15_4c1c]);  /* table 101e1e8b8, 64 entries; first: 0x100e94bd8, 0x100e94c34, 0x100e94c64, 0x100e94cec, 0x100e94d14, 0x100e94c88 ... */  /* 0x100e94c30 */
    uint64_t v15_4c3c = 0xffe00000 | ~ (dispatch_table_101e1e898[((0xa6cb2fa1 / 0xbb12073d) * 0x87ec0000 ^ 0x8200000 | 0xf5ce0000 > 0x6870000 ? 1 : 0)]);  /* 0x100e94c3c */
    uint64_t v15_4c40 = (dispatch_table_101e1e898[((0xa6cb2fa1 / 0xbb12073d) * 0x87ec0000 ^ 0x8200000 | 0xf5ce0000 > 0x6870000 ? 1 : 0)]) + v15_4c3c;  /* 0x100e94c40 */
    *(uint64_t *)(frame + 0xe9655c) = ((v15_4c40 + (*(uint32_t *)(v10_4978))) < 0x2ed13c55 ? 1 : 0);  /* 0x100e94c50 */
    if (((v15_4c40 + (*(uint32_t *)(v10_4978))) < 0x2ed13c55 ) goto L_100e94cec;  /* 0x100e94c60 */
    goto L_100e94c64;  /* 0x100e94c60 */
    *(uint64_t *)(frame + 0xe9654c) = ((v15_4c40 + (*(uint32_t *)(v10_4978))) == 0x2ed13c55 ? 1 : 0);  /* 0x100e94c6c */
    if (((v15_4c40 + (*(uint32_t *)(v10_4978))) == 0x2ed13c55 ) goto L_100e94c88;  /* 0x100e94c84 */
    goto L_100e94d14;  /* 0x100e94c84 */
    *(uint64_t *)(frame + 0xe9652c) = 0x0;  /* 0x100e94cd8 */
    goto L_100e95f0c;  /* dispatch[0] */  /* 0x100e94ce8 */
    uint64_t v15_4cf4 = ((dispatch_table_101e1e8d8[((v15_4c40 + (*(uint32_t *)(v10_4978))) == 0x2ed13c55 ? 1 : 0)]) == (*(uint32_t *)(v10_4978)) ? 1 : 0);  /* 0x100e94cf4 */
    *(uint64_t *)(frame + 0xe9653c) = v15_4cf4;  /* 0x100e94cf8 */
    goto *(dispatch_101e1e8e8[v15_4cf4]);  /* table 101e1e8e8, 64 entries; first: 0x100e94d14, 0x100e94c88, 0x100e95f0c, 0x100e95f0c, 0x100e95f0c, 0x100e95f9c ... */  /* 0x100e94d10 */
    *(uint64_t *)(frame + 0xe9627c) = ((0x9b2e8f1000000000 & ~ 0x5e650000) != 0xda60000 ? 1 : 0);  /* 0x100e94d74 */
    if (((0x9b2e8f1000000000 & ~ 0x5e650000) != 0xda60000 ) goto L_100e94d90;  /* 0x100e94d8c */
    goto L_100e94d90;  /* 0x100e94d8c */
    /* 0x100e94da0: umull x15, w15, w4 */
    *(uint64_t *)(frame + 0xe9626c) = ((0x517d29abfff7018 >> (*(uint32_t *)(v10_4978))) == 0x36f54727 ? 1 : 0);  /* 0x100e94db0 */
    if (((0x517d29abfff7018 >> (*(uint32_t *)(v10_4978))) == 0x36f54727 ) goto L_100e94d90;  /* 0x100e94dc0 */
    goto L_100e94dc4;  /* 0x100e94dc0 */
    uint64_t v15_4dc4 = (dispatch_table_101e1e898[((0xa6cb2fa1 / 0xbb12073d) * 0x87ec0000 ^ 0x8200000 | 0xf5ce0000 > 0x6870000 ? 1 : 0)]) & (*(uint32_t *)(v10_4978));  /* 0x100e94dc4 */
    *(uint64_t *)(frame + 0xe9624c) = (v15_4dc4 < (*(uint32_t *)(v10_4978)) ? 1 : 0);  /* 0x100e94dd4 */
    if ((v15_4dc4 < (*(uint32_t *)(v10_4978)) ) goto L_100e95208;  /* 0x100e94de8 */
    goto L_100e94dec;  /* 0x100e94de8 */
    *(uint64_t *)(frame + 0xe9623c) = (v15_4dc4 == (*(uint32_t *)(v10_4978)) ? 1 : 0);  /* 0x100e94df4 */
    if ((v15_4dc4 == (*(uint32_t *)(v10_4978)) ) goto L_100e94e10;  /* 0x100e94e0c */
    goto L_100e95230;  /* 0x100e94e0c */
    *(uint64_t *)(frame + 0xe957c8) = 0x101e1e868;  /* 0x100e94e10 */
    *(uint64_t *)(frame + 0xe95738) = 0x101e1e8f8;  /* 0x100e94e14 */
    *(uint64_t *)(frame + 0xe9621c) = 0x1;  /* 0x100e94e88 */
    goto L_100e94ed0;  /* dispatch[1] */  /* 0x100e94ecc */
    /* 0x100e94ef4: eon w12, w12, w13 */
    uint64_t v13_4efc = (0x1e290000 & ~ 0xd14a2ed5) | (0xd14a2ed5 & ~ 0x1e290000) ^ (0x1e290000 & ~ 0x43157cbb) | (0x43157cbb & ~ 0x1e290000) | 0x55b00000;  /* 0x100e94efc */
    uint64_t v12_4f0c = (0x7e2e0000 & ~ (0x1e290000 & ~ 0xd14a2ed5) | (0xd14a2ed5 & ~ 0x1e290000) & ~ 0x55b00000 | ~ v13_4efc) + (0x7e2e0000 | ~ (0x1e290000 & ~ 0xd14a2ed5) | (0xd14a2ed5 & ~ 0x1e290000) & ~ 0x55b00000 | ~ v13_4efc);  /* 0x100e94f0c */
    /* 0x100e94f10: umull x13, w12, w14 */
    uint64_t v13_4f14 = (0x7e2e0000 & ~ (0x1e290000 & ~ 0xd14a2ed5) | (0xd14a2ed5 & ~ 0x1e290000) & ~ 0x55b00000 | ~ v13_4efc) >> (*(uint32_t *)(v10_4978));  /* 0x100e94f14 */
    uint64_t v13_4f2c = ((dispatch_table_101e1e898[((0xa6cb2fa1 / 0xbb12073d) * 0x87ec0000 ^ 0x8200000 | 0xf5ce0000 > 0x6870000 ? 1 : 0)]) == (*(uint32_t *)(v10_4978)) ? 0 : *(uint32_t *)(v10_4978));  /* 0x100e94f2c */
    *(uint64_t *)(frame + 0xe9620c) = (0xba20000 != (v13_4f14 + (v12_4f0c - v13_4f14)) ? 1 : 0);  /* 0x100e94f38 */
    if ((0xba20000 != (v13_4f14 + (v12_4f0c - v13_4f14)) ) goto L_100e94f4c;  /* 0x100e94f48 */
    goto L_100e94ed0;  /* 0x100e94f48 */
    *(uint64_t *)(frame + 0xe961ec) = ((*(uint32_t *)(*(uint64_t *)(frame + 0xe95768))) < (*(uint32_t *)(v10_4978)) ? 1 : 0);  /* 0x100e94f60 */
    if (((*(uint32_t *)(*(uint64_t *)(frame + 0xe95768))) < (*(uint32_t *)(v10_4978)) ) goto L_100e9574c;  /* 0x100e94f74 */
    goto L_100e94f78;  /* 0x100e94f74 */
    *(uint64_t *)(frame + 0xe961dc) = ((*(uint32_t *)(*(uint64_t *)(frame + 0xe95768))) == (*(uint32_t *)(v10_4978)) ? 1 : 0);  /* 0x100e94f8c */
    if (((*(uint32_t *)(*(uint64_t *)(frame + 0xe95768))) == (*(uint32_t *)(v10_4978)) ) goto L_100e94fa4;  /* 0x100e94fa0 */
    goto L_100e96d4c;  /* 0x100e94fa0 */
    uint64_t v8_4fac = (dispatch_table_101e1e898[((0xa6cb2fa1 / 0xbb12073d) * 0x87ec0000 ^ 0x8200000 | 0xf5ce0000 > 0x6870000 ? 1 : 0)]) ands (*(uint32_t *)(v10_4978));  /* 0x100e94fac */
    uint64_t v17_4fb8 = ((0x101e1e868 << v13_4f2c) != (*(uint32_t *)(v10_4978)) ? 0 : ((*(uint32_t *)(*(uint64_t *)(frame + 0xe95768))) == (*(uint32_t *)(v10_4978)) ? 1 : 0));  /* 0x100e94fb8 */
    *(uint64_t *)(frame + 0xe9618c) = 0;  /* 0x100e94fcc */
    goto L_100e94ffc;  /* dispatch[0] */  /* 0x100e94ff8 */
    *(uint64_t *)(frame + 0xe960cc) = ((*(uint32_t *)(frame + 0xe95744) + 0xffffffff1cc90000) > 0x770f0000 ? 1 : 0);  /* 0x100e9505c */
    if (((*(uint32_t *)(frame + 0xe95744) + 0xffffffff1cc90000) > 0x770f0000 ) goto L_100e95070;  /* 0x100e9506c */
    goto L_100e95070;  /* 0x100e9506c */
    /* 0x100e9508c: umull x9, w9, w10 */
    uint64_t v9_50b8 = (0x43010000 & ~ (0x40efb48b70ded82e >> (*(uint32_t *)(v10_4978)))) | (0x40efb48b70ded82e >> (*(uint32_t *)(v10_4978))) & ~ 0x43010000;  /* 0x100e950b8 */
    uint64_t v9_50c8 = (v9_50b8 ^ (0x43010000 & ~ 0x127c0000) | (0x127c0000 & ~ 0x43010000)) | ~ (0x40efb48b70ded82e >> (*(uint32_t *)(v10_4978))) | ~ 0x127c0000;  /* 0x100e950c8 */
    /* 0x100e950ec: cneg x10, x16, ne */
    *(uint64_t *)(frame + 0xe960bc) = ((v9_50c8 & 0x38ed0000) > 0x11f0000 ? 1 : 0);  /* 0x100e950f4 */
    if (((v9_50c8 & 0x38ed0000) > 0x11f0000 ) goto L_100e96c4c;  /* 0x100e95104 */
    goto L_100e95070;  /* 0x100e95104 */
    *(uint64_t *)(frame + 0xe9616c) = ((0xab8d0000 & ~ 0x62670000) | ~ 0xeb440000 == 0xdbe30000 ? 1 : 0);  /* 0x100e95150 */
    if (((0xab8d0000 & ~ 0x62670000) | ~ 0xeb440000 == 0xdbe30000 ) goto L_100e95174;  /* 0x100e95170 */
    goto L_100e95174;  /* 0x100e95170 */
    *(uint64_t *)(frame + 0xe9615c) = ((*(uint32_t *)(frame + 0xe9574c) + 0x7fafbede) ^ 0x85a30000 + 0xd7a20000 > 0x23380000 ? 1 : 0);  /* 0x100e9519c */
    uint64_t v9_51a4 = dispatch_table_101e1ec38[((*(uint32_t *)(frame + 0xe9574c) + 0x7fafbede) ^ 0x85a30000 + 0xd7a20000 > 0x23380000 ? 1 : 0)];  /* 0x100e951a4 */
    goto *(v9_51a4);  /* unresolved indirect jump */  /* 0x100e951ac */
    *(uint64_t *)(frame + 0xe9614c) = ((*(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0x43010000 & ~ 0x127c0000)) == (0x127c0000 & ~ 0x43010000) ? 1 : 0);  /* 0x100e951b8 */
    uint64_t v9_51c0 = dispatch_table_101e1ec48[((*(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0x43010000 & ~ 0x127c0000)) == (0x127c0000 & ~ 0x43010000) ? 1 : 0)];  /* 0x100e951c0 */
    goto *(v9_51c0);  /* unresolved indirect jump */  /* 0x100e951c8 */
    *(uint64_t *)(frame + 0xe9613c) = ((*(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0x43010000 & ~ 0x127c0000)) == (*(uint32_t *)(v10_4978)) ? 1 : 0);  /* 0x100e951d4 */
    uint64_t v8_51dc = dispatch_table_101e1ec58[((*(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0x43010000 & ~ 0x127c0000)) == (*(uint32_t *)(v10_4978)) ? 1 : 0)];  /* 0x100e951dc */
    goto *(v8_51dc);  /* unresolved indirect jump */  /* 0x100e951e4 */
    *(uint64_t *)(frame + 0xe9617c) = ((0x43010000 & ~ 0x127c0000) + (*(uint32_t *)(v10_4978)) == (*(uint32_t *)(v10_4978)) ? 1 : 0);  /* 0x100e951f4 */
    if (((0x43010000 & ~ 0x127c0000) + (*(uint32_t *)(v10_4978)) == (*(uint32_t *)(v10_4978)) ) goto L_100e96c4c;  /* 0x100e95204 */
    goto L_100e95108;  /* 0x100e95204 */
    *(uint64_t *)(frame + 0xe9622c) = ((0x127c0000 & ~ 0x43010000) == (*(uint32_t *)(v10_4978)) ? 1 : 0);  /* 0x100e95214 */
    if (((0x127c0000 & ~ 0x43010000) == (*(uint32_t *)(v10_4978)) ) goto L_100e94e10;  /* 0x100e9522c */
    goto L_100e95230;  /* 0x100e9522c */
    uint64_t v9_5230 = (dispatch_table_101e1ec18[((0x43010000 & ~ 0x127c0000) + (*(uint32_t *)(v10_4978)) == (*(uint32_t *)(v10_4978)) ? 1 : 0)]) & (*(uint32_t *)(v10_4978));  /* 0x100e95230 */
    *(uint64_t *)(frame + 0xe9602c) = (v9_5230 == (*(uint32_t *)(v10_4978)) ? 1 : 0);  /* 0x100e95240 */
    if ((v9_5230 == (*(uint32_t *)(v10_4978)) ) goto L_100e957c4;  /* 0x100e95258 */
    goto L_100e9525c;  /* 0x100e95258 */
    uint64_t v9_5288 = (0x31a30000 | ~ (0x3f472e8d | ~ 0x81fab81b) & ~ (0x3f472e8d & ~ 0x81fab81b)) & ~ (0x3f472e8d | ~ 0x81fab81b) & ~ (0x3f472e8d & ~ 0x81fab81b) & ~ 0x31a30000;  /* 0x100e95288 */
    *(uint64_t *)(frame + 0xe95fac) = ((v9_5288 + 0x9b460000) | 0xbb600000 & ~ (v9_5288 + 0x9b460000) ^ 0xbb600000 < 0x444e0000 ? 1 : 0);  /* 0x100e952bc */
    uint64_t v9_52c4 = dispatch_table_101e1ed78[((v9_5288 + 0x9b460000) | 0xbb600000 & ~ (v9_5288 + 0x9b460000) ^ 0xbb600000 < 0x444e0000 ? 1 : 0)];  /* 0x100e952c4 */
    goto *(v9_52c4);  /* unresolved indirect jump */  /* 0x100e952e4 */
    uint64_t v10_530c = (0x42f8f8b3 | ~ 0xa50ad43b) ^ 0x8a400000 & 0xbe4f0000 | ~ 0xbad90000 * (0x42f8f8b3 | ~ 0xa50ad43b) ^ 0x8a400000 & 0xbe4f0000 & ~ 0xbad90000;  /* 0x100e9530c */
    uint64_t v9_5318 = (0x42f8f8b3 | ~ 0xa50ad43b) ^ 0x8a400000 & 0xbe4f0000 | 0xbad90000 madd (0x42f8f8b3 | ~ 0xa50ad43b) ^ 0x8a400000 & 0xbe4f0000 & 0xbad90000;  /* 0x100e95318 */
    *(uint64_t *)(frame + 0xe95f9c) = (v9_5318 < 0xd2420000 ? 1 : 0);  /* 0x100e95324 */
    if ((v9_5318 < 0xd2420000 ) goto L_100e95338;  /* 0x100e95334 */
    goto L_100e952e8;  /* 0x100e95334 */
    uint64_t v9_533c = (dispatch_table_101e1ec18[((0x43010000 & ~ 0x127c0000) + (*(uint32_t *)(v10_4978)) == (*(uint32_t *)(v10_4978)) ? 1 : 0)]) ^ (*(uint32_t *)(v10_4978));  /* 0x100e9533c */
    uint64_t v10_5340 = (dispatch_table_101e1ec18[((0x43010000 & ~ 0x127c0000) + (*(uint32_t *)(v10_4978)) == (*(uint32_t *)(v10_4978)) ? 1 : 0)]) | (*(uint32_t *)(v10_4978));  /* 0x100e95340 */
    *(uint64_t *)(frame + 0xe95f7c) = ((v10_5340 & ~ v9_533c) < (*(uint32_t *)(v10_4978)) ? 1 : 0);  /* 0x100e95354 */
    if (((v10_5340 & ~ v9_533c) < (*(uint32_t *)(v10_4978)) ) goto L_100e95970;  /* 0x100e95364 */
    goto L_100e95368;  /* 0x100e95364 */
    *(uint64_t *)(frame + 0xe95f6c) = ((v10_5340 & ~ v9_533c) == (*(uint32_t *)(v10_4978)) ? 1 : 0);  /* 0x100e95370 */
    if (((v10_5340 & ~ v9_533c) == (*(uint32_t *)(v10_4978)) ) goto L_100e95384;  /* 0x100e95380 */
    goto L_100e95990;  /* 0x100e95380 */
    *(uint64_t *)(frame + 0xe95f4c) = ((0x2a2b182 & ~ 0x4ce49fbd) | (0x4ce49fbd & ~ 0x2a2b182) madd 0xa1e60000 & 0xa2a50000 > 0x40c60000 ? 1 : 0);  /* 0x100e953d0 */
    uint64_t v9_53d8 = dispatch_table_101e1edc8[((0x2a2b182 & ~ 0x4ce49fbd) | (0x4ce49fbd & ~ 0x2a2b182) madd 0xa1e60000 & 0xa2a50000 > 0x40c60000 ? 1 : 0)];  /* 0x100e953d8 */
    goto *(v9_53d8);  /* unresolved indirect jump */  /* 0x100e953fc */
    uint64_t v9_542c = (0x31070000 & ~ 0x30132a2) | (0x30132a2 & ~ 0x31070000) ^ (0x31070000 & ~ 0x6e360987) | (0x6e360987 & ~ 0x31070000) | ~ (0x30132a2 | ~ 0x6e360987);  /* 0x100e9542c */
    /* 0x100e9544c: umaddl x14, w13, w20, x24 */
    /* 0x100e95458: ccmp w15, #5, #0, eq */
    uint64_t v14_5460 = (dispatch_table_101e1ec18[((0x43010000 & ~ 0x127c0000) + (*(uint32_t *)(v10_4978)) == (*(uint32_t *)(v10_4978)) ? 1 : 0)]) & (*(uint32_t *)(v10_4978));  /* 0x100e95460 */
    /* 0x100e95468: ccmp x9, x10, #0, eq */
    /* 0x100e9546c: ccmp w14, w5, #0, eq */
    *(uint64_t *)(frame + 0xe95f3c) = ((v9_542c + 0x71da0000) * 0x101e04000 & 0x101e04000 != 0x275e0000 ? 1 : 0);  /* 0x100e95474 */
    if (((v9_542c + 0x71da0000) * 0x101e04000 & 0x101e04000 != 0x275e0000 ) goto L_100e95488;  /* 0x100e95484 */
    goto L_100e95400;  /* 0x100e95484 */
    uint64_t v10_548c = ((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0xe95768)) + 0x8))) != (*(uint32_t *)(v10_4978)) ? 1 : 0) ^ (*(uint32_t *)(v10_4978));  /* 0x100e9548c */
    *(uint64_t *)(frame + 0xe95f2c) = v10_548c;  /* 0x100e95490 */
    goto *(dispatch_101e1ede8[v10_548c]);  /* table 101e1ede8, 64 entries; first: 0x100e97034, 0x100e954c4, 0x100e956e8, 0x100e956e8, 0x100e956e8, 0x100e9572c ... */  /* 0x100e954c0 */
    *(uint64_t *)(frame + 0xe95eec) = ((*(uint32_t *)(frame + 0xe95760) + 0xffffffff5eaf483f) & 0xc3490000 * 0x36840000 < 0x30510000 ? 1 : 0);  /* 0x100e95514 */
    uint64_t v10_551c = dispatch_table_101e1ee28[((*(uint32_t *)(frame + 0xe95760) + 0xffffffff5eaf483f) & 0xc3490000 * 0x36840000 < 0x30510000 ? 1 : 0)];  /* 0x100e9551c */
    goto *(v10_551c);  /* unresolved indirect jump */  /* 0x100e95524 */
L_100e95528:;
    *(uint64_t *)(frame + 0xe95edc) = ((*(uint32_t *)(frame + 0xe95774) + 0x25e41ea5f7fef20d) != 0xec870000 ? 1 : 0);  /* 0x100e95580 */
    if (((*(uint32_t *)(frame + 0xe95774) + 0x25e41ea5f7fef20d) != 0xec870000 ) goto L_100e95598;  /* 0x100e95590 */
    goto L_100e95594;  /* 0x100e95590 */
    goto L_100e95528;  /* 0x100e95594 */
L_100e95598:;
    uint64_t v11_559c = ((*(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + *(uint32_t *)(v10_4978))) == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xe95768)) + 0x8)) + 0x8)) ? 1 : 0);  /* 0x100e9559c */
    *(uint64_t *)(frame + 0xe95ecc) = v11_559c;  /* 0x100e955a0 */
    goto *(dispatch_101e1ee48[v11_559c]);  /* table 101e1ee48, 64 entries; first: 0x100e955b4, 0x100e96f18, 0x100e95654, 0x100e95640, 0x100e95668, 0x100e95654 ... */  /* 0x100e955b0 */
    /* 0x100e95614: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xe95ebc) = ((0x4c4b832428000000 >> (*(uint32_t *)(v10_4978))) != 0x39f00000 ? 1 : 0);  /* 0x100e9562c */
    if (((0x4c4b832428000000 >> (*(uint32_t *)(v10_4978))) != 0x39f00000 ) goto L_100e95640;  /* 0x100e9563c */
    goto L_100e95654;  /* 0x100e9563c */
    *(uint64_t *)(frame + 0xe95eac) = 0;  /* 0x100e95640 */
    goto *(0x8008678c00e95668);  /* unresolved indirect jump */  /* 0x100e95650 */
    *(uint64_t *)(frame + 0xe95eac) = 0;  /* 0x100e95654 */
    goto *(0x8008678c00e95668);  /* unresolved indirect jump */  /* 0x100e95664 */
    *(uint64_t *)(frame + 0xe95e9c) = ((*(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + *(uint32_t *)(v10_4978))) == (*(uint32_t *)(v10_4978)) ? 1 : 0);  /* 0x100e95670 */
    uint64_t v10_5678 = dispatch_table_101e1ee78[((*(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + *(uint32_t *)(v10_4978))) == (*(uint32_t *)(v10_4978)) ? 1 : 0)];  /* 0x100e95678 */
    goto *(v10_5678);  /* unresolved indirect jump */  /* 0x100e95688 */
    /* 0x100e956bc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xe95f1c) = ((0x9fcfb395 & ~ 0x8d4bb395) ubfx (*(uint32_t *)(v10_4978)) < 0xd5930000 ? 1 : 0);  /* 0x100e956d4 */
    if (((0x9fcfb395 & ~ 0x8d4bb395) ubfx (*(uint32_t *)(v10_4978)) < 0xd5930000 ) goto L_100e956e8;  /* 0x100e956e4 */
    goto L_100e956e8;  /* 0x100e956e4 */
    uint64_t v10_570c = (0xa8510000 & ~ 0x7bbadf7f - 0xa8510000 + 0xd3ebdf7f) - 0x32780000 & ~ (0x688e0000 ^ (0xa8510000 & ~ 0x7bbadf7f - 0xa8510000 + 0xd3ebdf7f) - 0x32780000);  /* 0x100e9570c */
    *(uint64_t *)(frame + 0xe95f0c) = (v10_570c != 0x77ae0000 ? 1 : 0);  /* 0x100e95718 */
    if ((v10_570c != 0x77ae0000 ) goto L_100e9572c;  /* 0x100e95728 */
    goto L_100e956e8;  /* 0x100e95728 */
    *(uint64_t *)(frame + 0xe95efc) = ((*(uint32_t *)(v10_4978)) + (*(uint32_t *)(v10_4978)) == (*(uint32_t *)(v10_4978)) ? 1 : 0);  /* 0x100e95738 */
    if (((*(uint32_t *)(v10_4978)) + (*(uint32_t *)(v10_4978)) == (*(uint32_t *)(v10_4978)) ) goto L_100e97034;  /* 0x100e95748 */
    goto L_100e954c4;  /* 0x100e95748 */
    *(uint64_t *)(frame + 0xe961cc) = (0x77ae0000 == (*(uint32_t *)(v10_4978)) ? 1 : 0);  /* 0x100e95760 */
    if ((0x77ae0000 == (*(uint32_t *)(v10_4978)) ) goto L_100e95774;  /* 0x100e95770 */
    goto L_100e96d4c;  /* 0x100e95770 */
    *(uint64_t *)(frame + 0xe961bc) = 0x1;  /* 0x100e957b0 */
    goto L_100e96b48;  /* dispatch[1] */  /* 0x100e957c0 */
    *(uint64_t *)(frame + 0xe9601c) = 0x0;  /* 0x100e957fc */
    goto L_100e95830;  /* dispatch[0] */  /* 0x100e9582c */
    uint64_t v12_585c = (*(uint32_t *)(v10_4978)) + (*(uint32_t *)(v10_4978)) | (*(uint32_t *)(v10_4978)) & (*(uint32_t *)(v10_4978)) + (*(uint32_t *)(v10_4978)) ^ (*(uint32_t *)(v10_4978));  /* 0x100e9585c */
    /* 0x100e95864: ccmp w9, #3, #0, eq */
    *(uint64_t *)(frame + 0xe9600c) = 0x1;  /* 0x100e9586c */
    goto L_100e95880;  /* dispatch[1] */  /* 0x100e9587c */
    *(uint64_t *)(frame + 0xe95ffc) = (v12_585c == (*(uint32_t *)(v10_4978)) ? 1 : 0);  /* 0x100e95880 */
    if ((v12_585c == (*(uint32_t *)(v10_4978)) ) goto L_100e95a28;  /* 0x100e95890 */
    goto L_100e95894;  /* 0x100e95890 */
    *(uint64_t *)(frame + 0xe95fdc) = ((0x87744949 / 0xc5581892) | 0xd4e30000 == 0x5d110000 ? 1 : 0);  /* 0x100e958c4 */
    if (((0x87744949 / 0xc5581892) | 0xd4e30000 == 0x5d110000 ) goto L_100e958dc;  /* 0x100e958d8 */
    goto L_100e958e4;  /* 0x100e958d8 */
    *(uint64_t *)(0x101e04000) = 0;  /* 0x100e958dc */
    *(uint64_t *)(0x101e04000 + 0x8) = 0;  /* 0x100e958e0 */
    *(uint64_t *)(0x101e04000 + 0x10) = 0;  /* 0x100e958e0 */
    uint64_t v9_5920 = (0xefeef9be & ~ 0x9e6d0000) - (0x9e6d0000 & ~ 0xefeef9be) | ~ 0x4aa90000 * (0xefeef9be & ~ 0x9e6d0000) - (0x9e6d0000 & ~ 0xefeef9be) & ~ 0x4aa90000;  /* 0x100e95920 */
    uint64_t v8_592c = (0xefeef9be & ~ 0x9e6d0000) - (0x9e6d0000 & ~ 0xefeef9be) | 0x4aa90000 madd (0xefeef9be & ~ 0x9e6d0000) - (0x9e6d0000 & ~ 0xefeef9be) & 0x4aa90000;  /* 0x100e9592c */
    *(uint64_t *)(0x101e04000) = 0;  /* 0x100e95954 */
    *(uint64_t *)(0x101e04000 + 0x8) = 0;  /* 0x100e95958 */
    *(uint64_t *)(0x101e04000 + 0x10) = 0;  /* 0x100e95958 */
    *(uint64_t *)(frame + 0xe95fcc) = ((0xaac00000 & ~ v8_592c) | (v8_592c & ~ 0xaac00000) == 0xc1d70000 ? 1 : 0);  /* 0x100e9595c */
    if (((0xaac00000 & ~ v8_592c) | (v8_592c & ~ 0xaac00000) == 0xc1d70000 ) goto L_100e958e4;  /* 0x100e9596c */
    goto L_100e96e18;  /* 0x100e9596c */
    *(uint64_t *)(frame + 0xe95f5c) = (0x101e1ed68 == (*(uint32_t *)(v10_4978)) ? 1 : 0);  /* 0x100e9597c */
    if ((0x101e1ed68 == (*(uint32_t *)(v10_4978)) ) goto L_100e95384;  /* 0x100e9598c */
    goto L_100e95990;  /* 0x100e9598c */
    uint64_t v9_59a0 = (dispatch_table_101e1ed68[((0xaac00000 & ~ v8_592c) | (v8_592c & ~ 0xaac00000) == 0xc1d70000 ? 1 : 0)]) | 0xff000000 & ~ (dispatch_table_101e1ed68[((0xaac00000 & ~ v8_592c) | (v8_592c & ~ 0xaac00000) == 0xc1d70000 ? 1 : 0)]) ^ 0xff000000;  /* 0x100e959a0 */
    uint64_t v9_59c8 = (0x101e04000 == (*(uint32_t *)(v10_4978)) ? 1 : 0) cinc (*(uint32_t *)(v10_4978)) - (0x101e04000 != (*(uint32_t *)(v10_4978)) ? 0 : (v9_59a0 == (*(uint32_t *)(v10_4978)) ? 1 : 0));  /* 0x100e959c8 */
    *(uint64_t *)(frame + 0xe95e1c) = v9_59c8 & (*(uint32_t *)(v10_4978));  /* 0x100e959d0 */
    goto *(dispatch_101e1eec8[v9_59c8 & (*(uint32_t *)(v10_4978))]);  /* table 101e1eec8, 64 entries; first: 0x100e959e8, 0x100e96e18, 0x100e95a0c, 0x100e95ae0, 0x100e95b00, 0x100e96e18 ... */  /* 0x100e959e4 */
    uint64_t v9_59e8 = (dispatch_table_101e1ed68[((0xaac00000 & ~ v8_592c) | (v8_592c & ~ 0xaac00000) == 0xc1d70000 ? 1 : 0)]) & (*(uint32_t *)(v10_4978));  /* 0x100e959e8 */
    *(uint64_t *)(frame + 0xe95dfc) = (v9_59e8 < (*(uint32_t *)(v10_4978)) ? 1 : 0);  /* 0x100e959f8 */
    if ((v9_59e8 < (*(uint32_t *)(v10_4978)) ) goto L_100e95ae0;  /* 0x100e95a08 */
    goto L_100e95a0c;  /* 0x100e95a08 */
    *(uint64_t *)(frame + 0xe95dec) = (v9_59e8 == (*(uint32_t *)(v10_4978)) ? 1 : 0);  /* 0x100e95a14 */
    if ((v9_59e8 == (*(uint32_t *)(v10_4978)) ) goto L_100e96e18;  /* 0x100e95a24 */
    goto L_100e95b00;  /* 0x100e95a24 */
    *(uint64_t *)(0x101e04000) = *(uint32_t *)(v10_4978);  /* 0x100e95a3c */
    *(uint64_t *)(0x101e04000 + 0x8) = 0x8008678c;  /* 0x100e95a3c */
    *(uint64_t *)(0x101e04000 + 0x8) = 0xe95ae0;  /* 0x100e95a44 */
    /* 0x100e95a48: fmov x8, d0 */
    /* 0x100e95a4c: ccmp x9, x8, #4, ne */
    *(uint64_t *)(frame + 0xe95794) = ((*(uint64_t *)(frame + 0xe95798)) != (*(uint32_t *)(v10_4978)) ? 1 : 0) | (*(uint32_t *)(frame + 0xe95794));  /* 0x100e95a5c */
    /* 0x100e95a7c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xe95d3c) = ((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ? 1 : 0);  /* 0x100e95aac */
    *(uint64_t *)(frame + 0xe95798) = 0x8008678c;  /* 0x100e95ab8 */
    if (((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ) goto L_100e970f4;  /* 0x100e95adc */
    goto L_100e970bc;  /* 0x100e95adc */
    uint64_t v9_5ae8 = ((dispatch_table_101e1ef78[((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ? 1 : 0)]) == 0xe95ae0 ? 1 : 0);  /* 0x100e95ae8 */
    *(uint64_t *)(frame + 0xe95ddc) = v9_5ae8;  /* 0x100e95aec */
    goto *(dispatch_101e1eef8[v9_5ae8]);  /* table 101e1eef8, 64 entries; first: 0x100e95b00, 0x100e96e18, 0x100e95b98, 0x100e95b98, 0x100e95b98, 0x100e95c04 ... */  /* 0x100e95afc */
    /* 0x100e95b1c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xe95dcc) = ((0xc25efc58 >> 0xe95ae0) + 0xb0655ae0 | 0x8d1a5ae0 > 0xb03b5ae0 ? 1 : 0);  /* 0x100e95b4c */
    if (((0xc25efc58 >> 0xe95ae0) + 0xb0655ae0 | 0x8d1a5ae0 > 0xb03b5ae0 ) goto L_100e95b98;  /* 0x100e95b94 */
    goto L_100e95b98;  /* 0x100e95b94 */
    /* 0x100e95bc4: umull x9, w9, w0 */
    /* 0x100e95be8: ccmp w9, w4, #4, ne */
    *(uint64_t *)(frame + 0xe95dbc) = ((0x40c688f7f27ee0 >> 0xe95ae0) < 0x3abb5ae0 ? 1 : 0);  /* 0x100e95bf0 */
    if (((0x40c688f7f27ee0 >> 0xe95ae0) < 0x3abb5ae0 ) goto L_100e95c04;  /* 0x100e95c00 */
    goto L_100e95b98;  /* 0x100e95c00 */
    *(uint64_t *)(frame + 0xe95dac) = 0x0;  /* 0x100e95c04 */
    goto L_100e95c1c;  /* dispatch[0] */  /* 0x100e95c18 */
    /* 0x100e95c48: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe95d9c) = ((0x474fb4dd | ~ 0xfacc7c2 + 0x6ed722a2) >> 0xe95ae0 | 0xbb4a5ae0 == 0xa33c5ae0 ? 1 : 0);  /* 0x100e95c6c */
    if (((0x474fb4dd | ~ 0xfacc7c2 + 0x6ed722a2) >> 0xe95ae0 | 0xbb4a5ae0 == 0xa33c5ae0 ) goto L_100e95c80;  /* 0x100e95c7c */
    goto L_100e95c88;  /* 0x100e95c7c */
    *(uint64_t *)(0x101e04000) = 0;  /* 0x100e95c80 */
    *(uint64_t *)(0x101e04000 + 0x8) = 0;  /* 0x100e95c84 */
    *(uint64_t *)(0x101e04000 + 0x10) = 0;  /* 0x100e95c84 */
    uint64_t v9_5cd4 = 0xefa85ae0 & ~ (0x8b065e8d / 0x6e7b2f41) ^ 0xb21d5ae0 | 0x24565ae0 madd (0x8b065e8d / 0x6e7b2f41) ^ 0xb21d5ae0 & 0x24565ae0;  /* 0x100e95cd4 */
    uint64_t v10_5cd8 = (0x8b065e8d / 0x6e7b2f41) ^ 0xb21d5ae0 | 0x24565ae0 madd (0x8b065e8d / 0x6e7b2f41) ^ 0xb21d5ae0 & 0x24565ae0 & ~ 0xefa85ae0;  /* 0x100e95cd8 */
    uint64_t v10_5ce0 = (0x8b065e8d / 0x6e7b2f41) ^ 0xb21d5ae0 | 0x24565ae0 madd (0x8b065e8d / 0x6e7b2f41) ^ 0xb21d5ae0 & 0x24565ae0 & 0xefa85ae0;  /* 0x100e95ce0 */
    uint64_t v8_5ce4 = (0x8b065e8d / 0x6e7b2f41) ^ 0xb21d5ae0 | 0x24565ae0 madd (0x8b065e8d / 0x6e7b2f41) ^ 0xb21d5ae0 & 0x24565ae0 | 0xefa85ae0;  /* 0x100e95ce4 */
    *(uint64_t *)(0x101e04000) = 0;  /* 0x100e95cfc */
    *(uint64_t *)(0x101e04000 + 0x8) = 0;  /* 0x100e95d00 */
    *(uint64_t *)(0x101e04000 + 0x10) = 0;  /* 0x100e95d00 */
    *(uint64_t *)(frame + 0xe95d8c) = ((v8_5ce4 madd v10_5ce0) != 0xacd05ae0 ? 1 : 0);  /* 0x100e95d04 */
    if (((v8_5ce4 madd v10_5ce0) != 0xacd05ae0 ) goto L_100e96e18;  /* 0x100e95d14 */
    goto L_100e95c88;  /* 0x100e95d14 */
    uint64_t v8_5d7c = ((0x6b485ae0 | ~ (0xc2d8cabb | ~ 0x43e45ae0)) madd (0x6b485ae0 & ~ (0xc2d8cabb | ~ 0x43e45ae0)) & 0xfcde5ae0 > 0x83445ae0 ? 1 : 0);  /* 0x100e95d7c */
    *(uint64_t *)(frame + 0xe9612c) = v8_5d7c;  /* 0x100e95d80 */
    goto *(dispatch_101e1ec68[v8_5d7c]);  /* table 101e1ec68, 64 entries; first: 0x100e95de8, 0x100e95d94, 0x100e95e40, 0x100e95de8, 0x100e96bb0, 0x100e96c3c ... */  /* 0x100e95d90 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xe957d8) + 0x101e04000) = 0xefa85ae0;  /* 0x100e95dd0 */
    *(uint64_t *)(frame + 0xe9611c) = ((0x9eb7f385 / 0x9285df7e) | 0xff775ae0 & 0xff7f5ae0 < 0x38c45ae0 ? 1 : 0);  /* 0x100e95dd4 */
    if (((0x9eb7f385 / 0x9285df7e) | 0xff775ae0 & 0xff7f5ae0 < 0x38c45ae0 ) goto L_100e95de8;  /* 0x100e95de4 */
    goto L_100e95e40;  /* 0x100e95de4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xe957d8) + 0x101e04000) = 0xefa85ae0;  /* 0x100e95de8 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xe957d8) + 0x101e04000) = 0xefa85ae0;  /* 0x100e95e28 */
    *(uint64_t *)(frame + 0xe9611c) = ((0x9eb7f385 / 0x9285df7e) | 0xff775ae0 & 0xff7f5ae0 < 0x38c45ae0 ? 1 : 0);  /* 0x100e95e2c */
    if (((0x9eb7f385 / 0x9285df7e) | 0xff775ae0 & 0xff7f5ae0 < 0x38c45ae0 ) goto L_100e95de8;  /* 0x100e95e3c */
    goto L_100e95e40;  /* 0x100e95e3c */
    /* 0x100e95e5c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe960fc) = ((0xd2b52d83 >> 0xe95ae0) | 0xca8d5ae0 + 0x204f5ae0 < 0xd0005ae0 ? 1 : 0);  /* 0x100e95e8c */
    if (((0xd2b52d83 >> 0xe95ae0) | 0xca8d5ae0 + 0x204f5ae0 < 0xd0005ae0 ) goto L_100e96c3c;  /* 0x100e95e9c */
    goto L_100e96bb0;  /* 0x100e95e9c */
    *(uint64_t *)(frame + 0xe95e8c) = 0x1;  /* 0x100e95ef8 */
    goto L_100e96e98;  /* dispatch[1] */  /* 0x100e95f08 */
    /* 0x100e95f28: umull x9, w9, w10 */
    uint64_t v16_5f6c = ((0xffffffff47b94c2d >> 0xe95ae0) | 0x6e075ae0 madd (0xffffffff47b94c2d >> 0xe95ae0) & 0x6e075ae0 + 0x28ce5ae0 < 0x318b5ae0 ? 1 : 0);  /* 0x100e95f6c */
    uint64_t v14_5f7c = ((0xffffffff47b94c2d >> 0xe95ae0) | 0x6e075ae0 madd (0xffffffff47b94c2d >> 0xe95ae0) & 0x6e075ae0 + 0x28ce5ae0 == 0x318b5ae0 ? 1 : 0);  /* 0x100e95f7c */
    *(uint64_t *)(frame + 0xe9651c) = v16_5f6c;  /* 0x100e95f88 */
    goto *(dispatch_101e1e908[v16_5f6c]);  /* table 101e1e908, 64 entries; first: 0x100e95f0c, 0x100e95f9c, 0x100e96018, 0x100e962c8, 0x100e963f4, 0x100e96314 ... */  /* 0x100e95f98 */
    uint64_t v11_5fa4 = (0xe95ae0 | ~ (dispatch_table_101e1ec88[((0xd2b52d83 >> 0xe95ae0) | 0xca8d5ae0 + 0x204f5ae0 < 0xd0005ae0 ? 1 : 0)])) + (dispatch_table_101e1ec88[((0xd2b52d83 >> 0xe95ae0) | 0xca8d5ae0 + 0x204f5ae0 < 0xd0005ae0 ? 1 : 0)]);  /* 0x100e95fa4 */
    uint64_t v16_5fb0 = (dispatch_table_101e1ec88[((0xd2b52d83 >> 0xe95ae0) | 0xca8d5ae0 + 0x204f5ae0 < 0xd0005ae0 ? 1 : 0)]) >> 0xe95ae0 ^ 0xe95ae0;  /* 0x100e95fb0 */
    uint64_t v8_5fb4 = (dispatch_table_101e1ec88[((0xd2b52d83 >> 0xe95ae0) | 0xca8d5ae0 + 0x204f5ae0 < 0xd0005ae0 ? 1 : 0)]) >> 0xe95ae0 | 0xe95ae0;  /* 0x100e95fb4 */
    uint64_t v8_5fd0 = (v14_5f7c ^ 0x0) & (dispatch_table_101e1ec88[((0xd2b52d83 >> 0xe95ae0) | 0xca8d5ae0 + 0x204f5ae0 < 0xd0005ae0 ? 1 : 0)]) ands 0xe95ae0;  /* 0x100e95fd0 */
    *(uint64_t *)(frame + 0xe9650c) = v8_5fd0;  /* 0x100e95fd4 */
    goto *(dispatch_101e1e918[v8_5fd0]);  /* table 101e1e918, 64 entries; first: 0x100e96018, 0x100e962c8, 0x100e963f4, 0x100e96314, 0x100e96338, 0x100e96328 ... */  /* 0x100e96014 */
    *(uint64_t *)(frame + 0xe9648c) = 0x0;  /* 0x100e96028 */
    goto L_100e96444;  /* dispatch[0] */  /* 0x100e96038 */
    *(uint64_t *)(frame + 0xe9647c) = 0;  /* 0x100e96048 */
    goto L_100e96064;  /* dispatch[0] */  /* 0x100e96060 */
    *(uint64_t *)(frame + 0xe9643c) = ((0xddc989fd | ~ 0x403f5ae0) * 0x25ea5ae0 & 0xb6005ae0 > 0xd3715ae0 ? 1 : 0);  /* 0x100e960bc */
    if (((0xddc989fd | ~ 0x403f5ae0) * 0x25ea5ae0 & 0xb6005ae0 > 0xd3715ae0 ) goto L_100e960e8;  /* 0x100e960e4 */
    goto L_100e960e8;  /* 0x100e960e4 */
    *(uint64_t *)(frame + 0xe9642c) = ((0x92845ae0 & ~ 0x7eb5fff0) | (0x7eb5fff0 & ~ 0x92845ae0) ^ 0x47245ae0 + 0xa2a95ae0 > 0x637e5ae0 ? 1 : 0);  /* 0x100e96114 */
    uint64_t v13_611c = dispatch_table_101e1e9e8[((0x92845ae0 & ~ 0x7eb5fff0) | (0x7eb5fff0 & ~ 0x92845ae0) ^ 0x47245ae0 + 0xa2a95ae0 > 0x637e5ae0 ? 1 : 0)];  /* 0x100e9611c */
    goto *(v13_611c);  /* unresolved indirect jump */  /* 0x100e96124 */
    *(uint64_t *)(frame + 0xe9641c) = ((*(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0xe95ae0)) == 0x8008678c00e96e98 ? 1 : 0);  /* 0x100e96130 */
    if (((*(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0xe95ae0)) == 0x8008678c00e96e98 ) goto L_100e965ac;  /* 0x100e96158 */
    goto L_100e9615c;  /* 0x100e96158 */
    *(uint64_t *)(frame + 0xe9640c) = 0x0;  /* 0x100e96174 */
    goto L_100e96188;  /* dispatch[0] */  /* 0x100e96184 */
    *(uint64_t *)(frame + 0xe963fc) = 0x1;  /* 0x100e961b0 */
    goto L_100e961c4;  /* dispatch[1] */  /* 0x100e961c0 */
    *(uint64_t *)(frame + 0xe963ec) = ((*(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0xe95ae0)) == 0xe95ae0 ? 1 : 0);  /* 0x100e961cc */
    if (((*(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0xe95ae0)) == 0xe95ae0 ) goto L_100e964cc;  /* 0x100e961dc */
    goto L_100e961e0;  /* 0x100e961dc */
    /* 0x100e961fc: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0xe9646c) = ((0x1471516ac >> 0xe95ae0) * 0xc3f35ae0 & 0xfc8c5ae0 == 0xb2a45ae0 ? 1 : 0);  /* 0x100e9622c */
    if (((0x1471516ac >> 0xe95ae0) * 0xc3f35ae0 & 0xfc8c5ae0 == 0xb2a45ae0 ) goto L_100e96258;  /* 0x100e96254 */
    goto L_100e96258;  /* 0x100e96254 */
    *(uint64_t *)(frame + 0xe9645c) = 0x1;  /* 0x100e9628c */
    goto L_100e962a0;  /* dispatch[1] */  /* 0x100e9629c */
    *(uint64_t *)(frame + 0xe9644c) = 0x0;  /* 0x100e962b4 */
    goto L_100e96064;  /* dispatch[0] */  /* 0x100e962c4 */
    uint64_t v8_62c8 = 0x8008678c00e96e98 & (0x6e075ae0 adds (v11_5fa4 + 0xe95ae0) & ~ (v8_5fb4 & v16_5fb0) - (v11_5fa4 + 0xe95ae0) & (v8_5fb4 & v16_5fb0));  /* 0x100e962c8 */
    uint64_t v9_62cc = 0x8008678c00e96e98 | (0x6e075ae0 adds (v11_5fa4 + 0xe95ae0) & ~ (v8_5fb4 & v16_5fb0) - (v11_5fa4 + 0xe95ae0) & (v8_5fb4 & v16_5fb0));  /* 0x100e962cc */
    *(uint64_t *)(frame + 0xe964fc) = ((v8_62c8 + v9_62cc) == 0xe95ae0 ? 1 : 0);  /* 0x100e962dc */
    *(uint64_t *)(frame + 0xe95788) = v8_62c8 + v9_62cc;  /* 0x100e96308 */
    if (((v8_62c8 + v9_62cc) == 0xe95ae0 ) goto L_100e96314;  /* 0x100e96310 */
    goto L_100e963f4;  /* 0x100e96310 */
    *(uint64_t *)(frame + 0xe964ec) = 0;  /* 0x100e96314 */
    goto *(0x8008678c00e96338);  /* unresolved indirect jump */  /* 0x100e96324 */
    /* indirect call through a2 */  /* 0x100e96330 */
    *(uint64_t *)(frame + 0xe957c8) = ((0x22b95ae0 | ~ 0x8d01b320) & ~ (0x22b95ae0 & ~ 0x8d01b320) > 0x7cf55ae0 ? 1 : 0);  /* 0x100e96388 */
    /* indirect call through a2 */  /* 0x100e96394 */
    *(uint64_t *)(frame + 0xe964dc) = ((0x22b95ae0 | ~ 0x8d01b320) & ~ (0x22b95ae0 & ~ 0x8d01b320) > 0x7cf55ae0 ? 1 : 0);  /* 0x100e963a0 */
    if (((0x22b95ae0 | ~ 0x8d01b320) & ~ (0x22b95ae0 & ~ 0x8d01b320) > 0x7cf55ae0 ) goto L_100e96338;  /* 0x100e963b0 */
    goto L_100e963b4;  /* 0x100e963b0 */
    *(uint64_t *)(frame + 0xe964cc) = v8_62c8 + v9_62cc;  /* 0x100e963b4 */
    goto *(dispatch_101e1e958[v8_62c8 + v9_62cc]);  /* table 101e1e958, 64 entries; first: 0x100e963f4, 0x100e96444, 0x100e963fc, 0x100e963fc, 0x100e96444, 0x100e963fc ... */  /* 0x100e963f0 */
    *(uint64_t *)(frame + 0xe964bc) = 0xe95ae0;  /* 0x100e963f8 */
    /* 0x100e96414: umull x9, w8, w14 */
    uint64_t v8_642c = ((*(uint32_t *)(frame + 0xe957b4)) | ~ (0xc725978a >> 0xe95ae0) + (0xc725978a >> 0xe95ae0 - 0x1abd2c50a) < 0xcfe55ae0 ? 1 : 0);  /* 0x100e9642c */
    *(uint64_t *)(frame + 0xe964ac) = v8_642c;  /* 0x100e96430 */
    goto *(dispatch_101e1e978[v8_642c]);  /* table 101e1e978, 64 entries; first: 0x100e96444, 0x100e963fc, 0x100e96444, 0x100e9603c, 0x100e96064, 0x100e96444 ... */  /* 0x100e96440 */
    *(uint64_t *)(0x101e04000) = 0xe95ae0;  /* 0x100e96448 */
    *(uint64_t *)(0x101e04000 + 0x8) = 0xe95ae0;  /* 0x100e9644c */
    *(uint64_t *)(0x101e04000 + 0x10) = 0;  /* 0x100e9644c */
    /* 0x100e9646c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe95d3c) = ((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ? 1 : 0);  /* 0x100e9649c */
    if (((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ) goto L_100e970f4;  /* 0x100e964c8 */
    goto L_100e970bc;  /* 0x100e964c8 */
    *(uint64_t *)(frame + 0xe963dc) = ((0x89ff5ae0 | ~ 0x57215207 + 0x57215207) + 0xe95ae0 | 0xb9095ae0 & 0xbfa95ae0 == 0xe4e45ae0 ? 1 : 0);  /* 0x100e9651c */
    uint64_t v12_6524 = dispatch_table_101e1ea38[((0x89ff5ae0 | ~ 0x57215207 + 0x57215207) + 0xe95ae0 | 0xb9095ae0 & 0xbfa95ae0 == 0xe4e45ae0 ? 1 : 0)];  /* 0x100e96524 */
    goto *(v12_6524);  /* unresolved indirect jump */  /* 0x100e9652c */
    *(uint64_t *)(*(uint64_t *)(frame + 0xe957d8) + dispatch_table_101e1ef78[((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ? 1 : 0)]) = 0x101e1ef78;  /* 0x100e96530 */
    /* 0x100e96550: umull x12, w12, w13 */
    uint64_t v12_6580 = (0xf5f9ed03 >> 0xe95ae0) + (0x7e5d5ae0 | ~ (0xf5f9ed03 >> 0xe95ae0)) + 0xe95ae0 & ~ 0xacae5ae0 << 0xe95ae0 - (0xf5f9ed03 >> 0xe95ae0) + (0x7e5d5ae0 | ~ (0xf5f9ed03 >> 0xe95ae0)) + 0xe95ae0 ^ 0xacae5ae0;  /* 0x100e96580 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xe957d8) + dispatch_table_101e1ef78[((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ? 1 : 0)]) = 0x101e1ef78;  /* 0x100e96594 */
    *(uint64_t *)(frame + 0xe963cc) = (v12_6580 < 0x1165ae0 ? 1 : 0);  /* 0x100e96598 */
    if ((v12_6580 < 0x1165ae0 ) goto L_100e96534;  /* 0x100e965a8 */
    goto L_100e965ac;  /* 0x100e965a8 */
    *(uint64_t *)(frame + 0xe963ac) = 0;  /* 0x100e965ac */
    goto *(0x8008678c00e965e0);  /* unresolved indirect jump */  /* 0x100e965dc */
    /* 0x100e96610: ccmp x11, #0, #0, ne */
    *(uint64_t *)(frame + 0xe9639c) = ((0xe6f15ae0 & ~ 0xef4ffb4a) & ~ (0xef4ffb4a & ~ 0xe6f15ae0) + 0x391d5ae0 < 0xd2e15ae0 ? 1 : 0);  /* 0x100e96618 */
    uint64_t v13_6620 = dispatch_table_101e1ea68[((0xe6f15ae0 & ~ 0xef4ffb4a) & ~ (0xef4ffb4a & ~ 0xe6f15ae0) + 0x391d5ae0 < 0xd2e15ae0 ? 1 : 0)];  /* 0x100e96620 */
    goto *(v13_6620);  /* unresolved indirect jump */  /* 0x100e96628 */
    *(uint64_t *)(frame + 0xe9638c) = ((*(uint64_t *)(frame + 0xe957a8)) == 0xe95ae0 ? 1 : 0);  /* 0x100e9662c */
    if (((*(uint64_t *)(frame + 0xe957a8)) == 0xe95ae0 ) goto L_100e966c0;  /* 0x100e9663c */
    goto L_100e96640;  /* 0x100e9663c */
    *(uint64_t *)(frame + 0xe9634c) = ((0x3936cc6f6b9f500 & ~ 0x29eb5ae0 - 0x726d98dd60ca4e0) + 0x6c7e5ae0 < 0xcc275ae0 ? 1 : 0);  /* 0x100e96694 */
    if (((0x3936cc6f6b9f500 & ~ 0x29eb5ae0 - 0x726d98dd60ca4e0) + 0x6c7e5ae0 < 0xcc275ae0 ) goto L_100e96898;  /* 0x100e966bc */
    goto L_100e967a4;  /* 0x100e966bc */
    *(uint64_t *)(frame + 0xe9637c) = ((*(uint32_t *)(frame + 0xe9573c)) < 0x161d5ae0 ? 1 : 0);  /* 0x100e966d4 */
    if (((*(uint32_t *)(frame + 0xe9573c)) < 0x161d5ae0 ) goto L_100e96790;  /* 0x100e966e4 */
    goto L_100e966e8;  /* 0x100e966e4 */
L_100e966e8:;
    /* 0x100e96718: umull x11, w10, w11 */
    uint64_t v10_6754 = ((0x30095ae0 >> 0xe95ae0) + (0x30095ae0 >> 0xe95ae0 - 0x3b4219c9) >> 0xe95ae0 - 0xcfe75ae0 - 0xae275ae0 + 0xcfe75ae0 < 0x7b6b5ae0 ? 1 : 0);  /* 0x100e96754 */
    uint64_t v11_675c = *(uint32_t *)((*(uint64_t *)(frame + 0xe95768)) + dispatch_table_101e1ef78[((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ? 1 : 0)]);  /* 0x100e9675c */
    *(uint64_t *)(*(uint64_t *)(frame + 0xe95768) + dispatch_table_101e1ef78[((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ? 1 : 0)]) = (v11_675c + (v11_675c ^ 0xe95ae0)) - (v11_675c & 0xe95ae0);  /* 0x100e96770 */
    *(uint64_t *)(frame + 0xe9636c) = v10_6754;  /* 0x100e96774 */
    goto *(dispatch_101e1ea98[v10_6754]);  /* table 101e1ea98, 64 entries; first: 0x100e96790, 0x100e96444, 0x100e967a4, 0x100e96898, 0x100e967f8, 0x100e96898 ... */  /* 0x100e9678c */
    uint64_t v10_6794 = *(uint32_t *)((*(uint64_t *)(frame + 0xe95768)) + dispatch_table_101e1ef78[((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ? 1 : 0)]);  /* 0x100e96794 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xe95768) + dispatch_table_101e1ef78[((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ? 1 : 0)]) = v10_6794 | 0xe95ae0;  /* 0x100e9679c */
    goto L_100e966e8;  /* 0x100e967a0 */
L_100e967a4:;
    /* 0x100e967dc: ccmp x11, #8, #0, ne */
    *(uint64_t *)(frame + 0xe9633c) = 0x0;  /* 0x100e967e4 */
    goto L_100e967f8;  /* dispatch[0] */  /* 0x100e967f4 */
    *(uint64_t *)(frame + 0xe9632c) = ((v10_6794 | 0xe95ae0) == 0xe95ae0 ? 1 : 0);  /* 0x100e967f8 */
    if (((v10_6794 | 0xe95ae0) == 0xe95ae0 ) goto L_100e9689c;  /* 0x100e96808 */
    goto L_100e9680c;  /* 0x100e96808 */
    *(uint64_t *)(frame + 0xe962ec) = 0x0;  /* 0x100e9685c */
    goto L_100e969b8;  /* dispatch[0] */  /* 0x100e96894 */
    goto L_100e967a4;  /* 0x100e96898 */
L_100e9689c:;
    /* 0x100e968e4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xe9631c) = ((0x5f931877ac653d80 >> 0xe95ae0) | 0x92415ae0 != 0x4b3a5ae0 ? 1 : 0);  /* 0x100e96908 */
    if (((0x5f931877ac653d80 >> 0xe95ae0) | 0x92415ae0 != 0x4b3a5ae0 ) goto L_100e9692c;  /* 0x100e96918 */
    goto L_100e9691c;  /* 0x100e96918 */
    uint64_t v9_6920 = *(uint32_t *)((*(uint64_t *)(frame + 0xe95768)) + dispatch_table_101e1ef78[((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ? 1 : 0)]);  /* 0x100e96920 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xe95768) + dispatch_table_101e1ef78[((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ? 1 : 0)]) = v9_6920 | 0xe95ae0;  /* 0x100e96928 */
    /* 0x100e96944: eon w9, w9, w10 */
    uint64_t v9_6990 = ((0x2bb55ae0 | ~ (0x89b6d0fe | ~ 0x58b15ae0)) madd (0x2bb55ae0 & ~ (0x89b6d0fe | ~ 0x58b15ae0)) | 0x65bb5ae0 < 0x1b465ae0 ? 1 : 0);  /* 0x100e96990 */
    uint64_t v10_6998 = *(uint32_t *)((*(uint64_t *)(frame + 0xe95768)) + dispatch_table_101e1ef78[((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ? 1 : 0)]);  /* 0x100e96998 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xe95768) + dispatch_table_101e1ef78[((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ? 1 : 0)]) = v10_6998 | 0xe95ae0;  /* 0x100e969a0 */
    *(uint64_t *)(frame + 0xe9630c) = v9_6990;  /* 0x100e969a4 */
    goto *(dispatch_101e1eae8[v9_6990]);  /* table 101e1eae8, 64 entries; first: 0x100e96444, 0x100e9691c, 0x100e969b8, 0x100e96b44, 0x100e96a04, 0x100e96b44 ... */  /* 0x100e969b4 */
L_100e969b8:;
    uint64_t v12_69d0 = (*(uint32_t *)(0xe95ae0 + 0xc20)) + (0x398fe7dd & ~ (*(uint32_t *)(0xe95ae0 + 0xc20)) ^ 0x398fe7dd - 0x398fe7dd) | 0x78ad5ae0;  /* 0x100e969d0 */
    /* 0x100e969e8: ccmp x11, #0x10, #0, eq */
    *(uint64_t *)(frame + 0xe962dc) = ((v12_69d0 & 0xc79a5ae0) + 0xe0d85ae0 < 0x1e645ae0 ? 1 : 0);  /* 0x100e969f0 */
    if (((v12_69d0 & 0xc79a5ae0) + 0xe0d85ae0 < 0x1e645ae0 ) goto L_100e96b44;  /* 0x100e96a00 */
    goto L_100e96a04;  /* 0x100e96a00 */
    *(uint64_t *)(frame + 0xe962cc) = 0x1;  /* 0x100e96a0c */
    goto L_100e96444;  /* dispatch[1] */  /* 0x100e96a1c */
    /* 0x100e96a48: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xe962bc) = ((0xb8e32aa1f228660 >> 0xe95ae0) ^ 0xec2b5ae0 > 0xcf5a5ae0 ? 1 : 0);  /* 0x100e96a6c */
    if (((0xb8e32aa1f228660 >> 0xe95ae0) ^ 0xec2b5ae0 > 0xcf5a5ae0 ) goto L_100e96a80;  /* 0x100e96a7c */
    goto L_100e96adc;  /* 0x100e96a7c */
    uint64_t v11_6ab4 = *(uint32_t *)((*(uint64_t *)(frame + 0xe95768)) + dispatch_table_101e1ef78[((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ? 1 : 0)]);  /* 0x100e96ab4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xe95768) + dispatch_table_101e1ef78[((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ? 1 : 0)]) = v11_6ab4 | 0xe95ae0;  /* 0x100e96abc */
    *(uint64_t *)(frame + 0xe962ac) = 0x0;  /* 0x100e96ac0 */
    goto L_100e96adc;  /* dispatch[0] */  /* 0x100e96ad8 */
    uint64_t v10_6ae0 = *(uint32_t *)((*(uint64_t *)(frame + 0xe95768)) + dispatch_table_101e1ef78[((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ? 1 : 0)]);  /* 0x100e96ae0 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xe95768) + dispatch_table_101e1ef78[((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ? 1 : 0)]) = v10_6ae0 | 0xe95ae0;  /* 0x100e96ae8 */
    uint64_t v11_6b1c = *(uint32_t *)((*(uint64_t *)(frame + 0xe95768)) + dispatch_table_101e1ef78[((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ? 1 : 0)]);  /* 0x100e96b1c */
    *(uint64_t *)(*(uint64_t *)(frame + 0xe95768) + dispatch_table_101e1ef78[((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ? 1 : 0)]) = v11_6b1c | 0xe95ae0;  /* 0x100e96b24 */
    *(uint64_t *)(frame + 0xe962ac) = 0x0;  /* 0x100e96b28 */
    goto L_100e96adc;  /* dispatch[0] */  /* 0x100e96b40 */
    goto L_100e969b8;  /* 0x100e96b44 */
L_100e96b48:;
    /* 0x100e96b8c: cneg x10, x16, ne */
    *(uint64_t *)(frame + 0xe961ac) = ((0xdf5ae0 | ~ 0xf4b325fab314ca80 + 0xf4b325fab314ca80) != 0xc7a5ae0 ? 1 : 0);  /* 0x100e96b94 */
    if (((0xdf5ae0 | ~ 0xf4b325fab314ca80 + 0xf4b325fab314ca80) != 0xc7a5ae0 ) goto L_100e96d4c;  /* 0x100e96bac */
    goto L_100e96b48;  /* 0x100e96bac */
L_100e96bb0:;
    /* 0x100e96be4: umull x8, w8, w9 */
    *(uint8_t *)(*(uint64_t *)(frame + 0xe95758) + 0xe95ae0) = 0xe95ae0;  /* 0x100e96c24 */
    *(uint64_t *)(frame + 0xe960ec) = ((0x8735ebcad26b8ee0 >> 0xe95ae0) - 0x84745ae0 + (*(uint32_t *)(frame + 0xe95748)) ^ 0x7bf5ae0 > 0x50b75ae0 ? 1 : 0);  /* 0x100e96c28 */
    uint64_t v8_6c30 = dispatch_table_101e1ec98[((0x8735ebcad26b8ee0 >> 0xe95ae0) - 0x84745ae0 + (*(uint32_t *)(frame + 0xe95748)) ^ 0x7bf5ae0 > 0x50b75ae0 ? 1 : 0)];  /* 0x100e96c30 */
    goto *(v8_6c30);  /* unresolved indirect jump */  /* 0x100e96c38 */
    *(uint8_t *)(*(uint64_t *)(frame + 0xe95758) + 0xe95ae0) = 0xe95ae0;  /* 0x100e96c44 */
    goto L_100e96bb0;  /* 0x100e96c48 */
L_100e96c4c:;
    *(uint64_t *)(frame + 0xe9609c) = 0x0;  /* 0x100e96c58 */
    goto L_100e96d4c;  /* dispatch[0] */  /* 0x100e96c90 */
    *(uint64_t *)(frame + 0xe9608c) = ((0xd1645ae0 & ~ 0x3272b2f0) | (0x3272b2f0 & ~ 0xd1645ae0) + (*(uint32_t *)(frame + 0xe95740)) < 0x1f0e5ae0 ? 1 : 0);  /* 0x100e96ce4 */
    uint64_t v10_6d08 = (*(uint32_t *)(0x5d8e5ae0 + 0xcb0)) | ~ (*(uint32_t *)(0x11e65ae0 + 0xcb4)) * (*(uint32_t *)(0x5d8e5ae0 + 0xcb0)) & ~ (*(uint32_t *)(0x11e65ae0 + 0xcb4));  /* 0x100e96d08 */
    uint64_t v8_6d14 = (*(uint32_t *)(0x5d8e5ae0 + 0xcb0)) | (*(uint32_t *)(0x11e65ae0 + 0xcb4)) madd (*(uint32_t *)(0x5d8e5ae0 + 0xcb0)) & (*(uint32_t *)(0x11e65ae0 + 0xcb4));  /* 0x100e96d14 */
    uint64_t v8_6d34 = ((v8_6d14 + 0x1955ae0) + 0x25325ae0 + (0x63ae5ae0 & ~ (v8_6d14 + 0x1955ae0) ^ 0x63ae5ae0 - 0x63ae5ae0) < 0x6ede5ae0 ? 1 : 0);  /* 0x100e96d34 */
    *(uint64_t *)(frame + 0xe9607c) = v8_6d34;  /* 0x100e96d38 */
    goto *(dispatch_101e1ece8[v8_6d34]);  /* table 101e1ece8, 64 entries; first: 0x100e96ce8, 0x100e96d4c, 0x100e96da0, 0x100e96da8, 0x100e96da0, 0x100e96e18 ... */  /* 0x100e96d48 */
    *(uint64_t *)(frame + 0xe9605c) = 0x1;  /* 0x100e96d88 */
    goto L_100e96da8;  /* dispatch[1] */  /* 0x100e96d9c */
    *(uint64_t *)(0x101e04000) = 0xe95ae0;  /* 0x100e96da0 */
    *(uint64_t *)(0x101e04000 + 0x8) = 0xe95ae0;  /* 0x100e96da0 */
    *(uint64_t *)(0x101e04000 + 0x8) = 0xe95ae0;  /* 0x100e96da4 */
    *(uint64_t *)(0x101e04000 + 0x10) = 0xe95ae0;  /* 0x100e96da4 */
    /* 0x100e96dc4: umull x8, w8, w9 */
    uint64_t v8_6df8 = ((0xffffffff3264d6a6 >> 0xe95ae0) + (0xcb795ae0 | ~ (0xffffffff3264d6a6 >> 0xe95ae0)) + 0xe95ae0 & 0xfa535ae0 < 0x3fe5ae0 ? 1 : 0);  /* 0x100e96df8 */
    *(uint64_t *)(0x101e04000) = 0xe95ae0;  /* 0x100e96dfc */
    *(uint64_t *)(0x101e04000 + 0x8) = 0xe95ae0;  /* 0x100e96dfc */
    *(uint64_t *)(0x101e04000 + 0x8) = 0xe95ae0;  /* 0x100e96e00 */
    *(uint64_t *)(0x101e04000 + 0x10) = 0xe95ae0;  /* 0x100e96e00 */
    *(uint64_t *)(frame + 0xe9604c) = v8_6df8;  /* 0x100e96e04 */
    goto *(dispatch_101e1ed08[v8_6df8]);  /* table 101e1ed08, 64 entries; first: 0x100e96da0, 0x100e96e18, 0x100e9525c, 0x100e957c4, 0x100e95830, 0x100e95830 ... */  /* 0x100e96e14 */
    /* 0x100e96e34: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe95d3c) = ((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ? 1 : 0);  /* 0x100e96e64 */
    if (((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ) goto L_100e970f4;  /* 0x100e96e90 */
    goto L_100e970bc;  /* 0x100e96e90 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xe957d8) + dispatch_table_101e1ef78[((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ? 1 : 0)]) = 0x101e1ef78;  /* 0x100e96e94 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xe957d8) + dispatch_table_101e1ef78[((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ? 1 : 0)]) = 0x101e1ef78;  /* 0x100e96f00 */
    *(uint64_t *)(frame + 0xe95e7c) = 0x1;  /* 0x100e96f04 */
    goto L_100e96f18;  /* dispatch[1] */  /* 0x100e96f14 */
    /* 0x100e96f64: umull x9, w9, w10 */
    uint64_t v9_6f78 = ((0x8bdd424c / 0x8efd2727) | 0x73055ae0 madd (0x8bdd424c / 0x8efd2727) & 0x73055ae0 + 0x94eb5ae0 >> 0xe95ae0 < 0x51065ae0 ? 1 : 0);  /* 0x100e96f78 */
    *(uint64_t *)(frame + 0xe95e5c) = v9_6f78;  /* 0x100e96f7c */
    goto *(dispatch_101e1eea8[v9_6f78]);  /* table 101e1eea8, 64 entries; first: 0x100e96f90, 0x100e96f9c, 0x100e97034, 0x100e96f90, 0x100e959e8, 0x100e96e18 ... */  /* 0x100e96f8c */
    *(uint8_t *)(*(uint64_t *)(frame + 0xe95750) + dispatch_table_101e1ef78[((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ? 1 : 0)]) = 0xe95ae0;  /* 0x100e96f98 */
    uint64_t v9_6ff8 = (0x76a05ae0 & ~ (0x6099ac44 | ~ 0x5dbc8ee) madd 0x2ff45ae0) | (0x6099ac44 | ~ 0x5dbc8ee) madd 0x2ff45ae0 & ~ 0x76a05ae0 ^ (0x76a05ae0 & ~ 0x84b55ae0) | (0x84b55ae0 & ~ 0x76a05ae0);  /* 0x100e96ff8 */
    *(uint8_t *)(*(uint64_t *)(frame + 0xe95750) + dispatch_table_101e1ef78[((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ? 1 : 0)]) = 0xe95ae0;  /* 0x100e9701c */
    *(uint64_t *)(frame + 0xe95e4c) = ((v9_6ff8 | ~ (0x6099ac44 | ~ 0x5dbc8ee) madd 0x2ff45ae0 | ~ 0x84b55ae0) < 0xa3715ae0 ? 1 : 0);  /* 0x100e97020 */
    if (((v9_6ff8 | ~ (0x6099ac44 | ~ 0x5dbc8ee) madd 0x2ff45ae0 | ~ 0x84b55ae0) < 0xa3715ae0 ) goto L_100e96f90;  /* 0x100e97030 */
    goto L_100e97034;  /* 0x100e97030 */
    *(uint64_t *)(0x101e04000) = 0;  /* 0x100e97038 */
    *(uint64_t *)(0x101e04000 + 0x8) = 0;  /* 0x100e9703c */
    *(uint64_t *)(0x101e04000 + 0x10) = 0;  /* 0x100e9703c */
    /* 0x100e9705c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe95d3c) = ((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ? 1 : 0);  /* 0x100e9708c */
    if (((0x90e800c4 >> 0xe95ae0) | 0x2365ae0 * 0x1bc55ae0 < 0x5a615ae0 ) goto L_100e970f4;  /* 0x100e970b8 */
    goto L_100e970bc;  /* 0x100e970b8 */
L_100e970bc:;
    /* 0x100e970c8: umull x8, w8, w13 */
    /* [x24 + 0x2e8] = 0; (untracked base) */  /* 0x100e970d8 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xe957a8)) = 0;  /* 0x100e970dc */
    *(uint64_t *)((*(uint64_t *)(frame + 0xe957a8)) + 0x8) = 0;  /* 0x100e970dc */
    *(uint64_t *)(frame + 0xe95d2c) = ((0x194e0172fd42a084 >> 0xe95ae0) != 0x557d5ae0 ? 1 : 0);  /* 0x100e970e0 */
    if (((0x194e0172fd42a084 >> 0xe95ae0) != 0x557d5ae0 ) goto L_100e97100;  /* 0x100e970f0 */
    goto L_100e970f4;  /* 0x100e970f0 */
    /* [x24 + 0x2e8] = 0; (untracked base) */  /* 0x100e970f4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xe957a8)) = 0;  /* 0x100e970f8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xe957a8)) + 0x8) = 0;  /* 0x100e970f8 */
    goto L_100e970bc;  /* 0x100e970fc */
L_100e97100:;
    *(uint64_t *)(frame + 0xe95d1c) = 0x0;  /* 0x100e97110 */
    goto L_100e97124;  /* dispatch[0] */  /* 0x100e97120 */
    goto L_100e93874;  /* 0x100e97124 */
L_100e97128:;
    uint64_t v9_7164 = (0xfaed9fdf & ~ 0x4c785ae0) - (0x4c785ae0 & ~ 0xfaed9fdf) & ~ (0xfaed9fdf & ~ 0x4c785ae0) - (0x4c785ae0 & ~ 0xfaed9fdf) ^ 0x6fc85ae0;  /* 0x100e97164 */
    /* 0x100e97170: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xe95d6c) = ((v9_7164 >> 0xe95ae0) != 0x255e5ae0 ? 1 : 0);  /* 0x100e97188 */
    *(uint64_t *)(frame + 0xe95d5c) = ((0xdf49280a & ~ 0xfb632c8f) | ~ (0xdf49280a | ~ 0xfb632c8f) | 0xfed15ae0 + 0x8f15ae0 < 0xb94c5ae0 ? 1 : 0);  /* 0x100e971cc */
    uint64_t v13_71d4 = dispatch_table_101e1ef68[((0xdf49280a & ~ 0xfb632c8f) | ~ (0xdf49280a | ~ 0xfb632c8f) | 0xfed15ae0 + 0x8f15ae0 < 0xb94c5ae0 ? 1 : 0)];  /* 0x100e971d4 */
    goto *(v13_71d4);  /* unresolved indirect jump */  /* 0x100e971dc */
    *(uint64_t *)(frame + 0xe95d0c) = 0;  /* 0x100e971e8 */
    goto *(0x8008678c00e97214);  /* unresolved indirect jump */  /* 0x100e97204 */
    *(uint64_t *)(a3) = 0;  /* 0x100e9720c */
    *(uint64_t *)(a3 + 0x8) = 0;  /* 0x100e9720c */
    *(uint8_t *)(a3 + 0x10) = ((*(uint64_t *)(frame + 0xe95798)) != (*(uint32_t *)(v10_4978)) ? 1 : 0) | (*(uint32_t *)(frame + 0xe95794)) & 0xe95ae0;  /* 0x100e97210 */
    *(uint64_t *)(a3) = 0;  /* 0x100e97254 */
    *(uint64_t *)(a3 + 0x8) = 0;  /* 0x100e97254 */
    *(uint8_t *)(a3 + 0x10) = ((*(uint64_t *)(frame + 0xe95798)) != (*(uint32_t *)(v10_4978)) ? 1 : 0) | (*(uint32_t *)(frame + 0xe95794)) & 0xe95ae0;  /* 0x100e97258 */
    *(uint64_t *)(frame + 0xe95cfc) = ((0xe4b20269 / 0xd802ae9b) + 0x20ef5ae0 - (0x20ef5ae0 & (0xe4b20269 / 0xd802ae9b)) + 0xc71a5ae0 < 0xc2865ae0 ? 1 : 0);  /* 0x100e97264 */
    uint64_t v10_726c = dispatch_table_101e1efb8[((0xe4b20269 / 0xd802ae9b) + 0x20ef5ae0 - (0x20ef5ae0 & (0xe4b20269 / 0xd802ae9b)) + 0xc71a5ae0 < 0xc2865ae0 ? 1 : 0)];  /* 0x100e9726c */
    goto *(v10_726c);  /* unresolved indirect jump */  /* 0x100e97274 */
    uint64_t v15_72a8 = (0x0 | ((*(uint64_t *)(frame + 0xe95798)) != (*(uint32_t *)(v10_4978)) ? 1 : 0) | (*(uint32_t *)(frame + 0xe95794))) & 0xe95ae0;  /* 0x100e972a8 */
    *(uint64_t *)(frame + 0xe95cec) = v15_72a8;  /* 0x100e972ac */
    uint64_t v14_72b4 = (0x0 | ((*(uint64_t *)(frame + 0xe95798)) != (*(uint32_t *)(v10_4978)) ? 1 : 0) | (*(uint32_t *)(frame + 0xe95794))) & 0xe95ae0;  /* 0x100e972b4 */
    goto *(dispatch_101e1efc8[v14_72b4]);  /* table 101e1efc8, 64 entries; first: 0x100e972c4, 0x100e975fc, 0x100e97338, 0x100e97338, 0x100e97384, 0x100e97338 ... */  /* 0x100e972c0 */
    uint64_t v14_72f8 = (0xd0685ae0 & ~ 0x89e88459) | (0x89e88459 & ~ 0xd0685ae0) ^ (0xd0685ae0 & ~ 0xb775172a) | (0xb775172a & ~ 0xd0685ae0) + 0x52165ae0;  /* 0x100e972f8 */
    *(uint64_t *)(frame + 0xe95cdc) = ((v14_72f8 ^ 0x82065ae0) & 0xa61f5ae0 == 0x23945ae0 ? 1 : 0);  /* 0x100e97324 */
    if (((v14_72f8 ^ 0x82065ae0) & 0xa61f5ae0 == 0x23945ae0 ) goto L_100e97338;  /* 0x100e97334 */
    goto L_100e97338;  /* 0x100e97334 */
    *(uint64_t *)(frame + 0xe95ccc) = ((0x82844bd2 / 0x41ff5a9e) | 0x3c0b5ae0 == 0x2f5c5ae0 ? 1 : 0);  /* 0x100e97370 */
    if (((0x82844bd2 / 0x41ff5a9e) | 0x3c0b5ae0 == 0x2f5c5ae0 ) goto L_100e97338;  /* 0x100e97380 */
    goto L_100e97384;  /* 0x100e97380 */
    *(uint64_t *)(frame + 0xe95cbc) = ((*(uint32_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0xe95ae0 + 0x8)) == 0xe95ae0 ? 1 : 0);  /* 0x100e9738c */
    if (((*(uint32_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0xe95ae0 + 0x8)) == 0xe95ae0 ) goto L_100e973a0;  /* 0x100e9739c */
    goto L_100e975d0;  /* 0x100e9739c */
    *(uint64_t *)(frame + 0xe95cac) = ((0xd99e5ae0 & ~ 0x4c885ae0 - 0x95160000) != 0xfa525ae0 ? 1 : 0);  /* 0x100e973c4 */
    if (((0xd99e5ae0 & ~ 0x4c885ae0 - 0x95160000) != 0xfa525ae0 ) goto L_100e973e0;  /* 0x100e973dc */
    goto L_100e97424;  /* 0x100e973dc */
    *(uint64_t *)(frame + 0xe95c9c) = 0x1;  /* 0x100e97410 */
    goto L_100e97468;  /* dispatch[1] */  /* 0x100e97420 */
    *(uint64_t *)(frame + 0xe95c9c) = 0x1;  /* 0x100e97454 */
    goto L_100e97468;  /* dispatch[1] */  /* 0x100e97464 */
    *(uint64_t *)(frame + 0xe95c8c) = *(uint8_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0xe95ae0 + 0xc);  /* 0x100e97468 */
    goto *(dispatch_101e1f028[*(uint8_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0xe95ae0 + 0xc)]);  /* table 101e1f028, 64 entries; first: 0x100e975d0, 0x100e9747c, 0x100e974dc, 0x100e974dc, 0x100e974dc, 0x100e97554 ... */  /* 0x100e97478 */
    /* 0x100e974b0: umull x15, w15, w16 */
    uint64_t v15_74c4 = ((0x18fabd2f / 0x37499dd5) + (0x49515ae0 | ~ (0x18fabd2f / 0x37499dd5)) + 0xe95ae0 & 0x611c5ae0 >> 0xe95ae0 < 0x39995ae0 ? 1 : 0);  /* 0x100e974c4 */
    *(uint64_t *)(frame + 0xe95c7c) = v15_74c4;  /* 0x100e974c8 */
    goto *(dispatch_101e1f038[v15_74c4]);  /* table 101e1f038, 64 entries; first: 0x100e974dc, 0x100e974dc, 0x100e974dc, 0x100e97554, 0x100e975d0, 0x100e97568 ... */  /* 0x100e974d8 */
    /* 0x100e9750c: umull x15, w15, w16 */
    *(uint64_t *)(frame + 0xe95c6c) = ((0x76584cc3 | ~ 0xeaa8aee0) | ~ 0xfef8eee3 >> 0xe95ae0 + 0xe09a5ae0 ^ 0x28ba5ae0 > 0x2ee05ae0 ? 1 : 0);  /* 0x100e97540 */
    uint64_t v0_7548 = dispatch_table_101e1f048[((0x76584cc3 | ~ 0xeaa8aee0) | ~ 0xfef8eee3 >> 0xe95ae0 + 0xe09a5ae0 ^ 0x28ba5ae0 > 0x2ee05ae0 ? 1 : 0)];  /* 0x100e97548 */
    goto *(v0_7548);  /* unresolved indirect jump */  /* 0x100e97550 */
    *(uint64_t *)(frame + 0xe95c5c) = *(uint8_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0xe95ae0 + 0xd);  /* 0x100e97554 */
    goto *(dispatch_101e1f058[*(uint8_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0xe95ae0 + 0xd)]);  /* table 101e1f058, 64 entries; first: 0x100e975d0, 0x100e97568, 0x100e97588, 0x100e975d0, 0x100e976d8, 0x100e975a8 ... */  /* 0x100e97564 */
    *(uint64_t *)(frame + 0xe95c4c) = ((*(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0xe95ae0)) == 0x8008678c ? 1 : 0);  /* 0x100e97574 */
    if (((*(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0xe95ae0)) == 0x8008678c ) goto L_100e975d0;  /* 0x100e97584 */
    goto L_100e97588;  /* 0x100e97584 */
    /* 0x100e9758c: ccmp x13, x14, #4, ne */
    *(uint64_t *)(frame + 0xe95c3c) = 0x1;  /* 0x100e97594 */
    goto L_100e975a8;  /* dispatch[1] */  /* 0x100e975a4 */
    *(uint64_t *)(a3) = *(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0xe95ae0);  /* 0x100e975a8 */
    *(uint64_t *)(frame + 0xe95c1c) = 0x0;  /* 0x100e975b8 */
    goto L_100e972c4;  /* dispatch[0] */  /* 0x100e975cc */
    *(uint64_t *)(frame + 0xe95c1c) = 0x0;  /* 0x100e975dc */
    goto L_100e972c4;  /* dispatch[0] */  /* 0x100e975ec */
    *(uint64_t *)(a3 + 0x8) = 0x8008678c;  /* 0x100e975f0 */
    *(uint64_t *)(frame + 0xe95bcc) = ((0x6b215ae0 | ~ (0xffffffff9f30fbdc | ~ 0x6bef5ae0)) != 0xa1295ae0 ? 1 : 0);  /* 0x100e97664 */
    *(uint64_t *)(frame + 0xe95bbc) = ((0x5220bb4a & ~ 0xd1f1e1aa) > 0xa0e65ae0 ? 1 : 0);  /* 0x100e976a4 */
    if (((0x5220bb4a & ~ 0xd1f1e1aa) > 0xa0e65ae0 ) goto L_100e97680;  /* 0x100e976b4 */
    goto L_100e976b8;  /* 0x100e976b4 */
    return ((*(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0xe95ae0)) != 0xe95ae0 ? 1 : 0);  /* 0x100e976d4 */
    *(uint64_t *)(frame + 0xe95c0c) = ((0x40151062 | ~ 0xfff75bff) + 0x76eb5ae0 | 0x36f85ae0 ^ 0x1f195ae0 < 0x86705ae0 ? 1 : 0);  /* 0x100e97734 */
    if (((0x40151062 | ~ 0xfff75bff) + 0x76eb5ae0 | 0x36f85ae0 ^ 0x1f195ae0 < 0x86705ae0 ) goto L_100e97750;  /* 0x100e97744 */
    goto L_100e97748;  /* 0x100e97744 */
    *(uint8_t *)(a3 + 0x10) = 0xe95ae0;  /* 0x100e9774c */
    /* 0x100e97798: umull x9, w9, w10 */
    *(uint8_t *)(a3 + 0x10) = 0xe95ae0;  /* 0x100e977b4 */
    *(uint64_t *)(frame + 0xe95bfc) = ((0x26ad08e897800 >> 0xe95ae0) < 0x1a55ae0 ? 1 : 0);  /* 0x100e977b8 */
    if (((0x26ad08e897800 >> 0xe95ae0) < 0x1a55ae0 ) goto L_100e975fc;  /* 0x100e977c8 */
    goto L_100e97750;  /* 0x100e977c8 */
    uint64_t v10_7804 = (0x2fbd7748 & ~ 0x18505b430 - 0x2fbd7748 + 0x1aab8c378) * 0x750c5ae0 & ~ 0xe05410b9 * (0xe05410b9 & ~ (0x2fbd7748 & ~ 0x18505b430 - 0x2fbd7748 + 0x1aab8c378) * 0x750c5ae0);  /* 0x100e97804 */
    uint64_t v9_7810 = (0x2fbd7748 & ~ 0x18505b430 - 0x2fbd7748 + 0x1aab8c378) * 0x750c5ae0 | 0xe05410b9 madd (0x2fbd7748 & ~ 0x18505b430 - 0x2fbd7748 + 0x1aab8c378) * 0x750c5ae0 & 0xe05410b9;  /* 0x100e97810 */
    *(uint64_t *)(frame + 0xe95a4c) = (v9_7810 > 0xb1935ae0 ? 1 : 0);  /* 0x100e97824 */
    if ((v9_7810 > 0xb1935ae0 ) goto L_100e97844;  /* 0x100e97834 */
    goto L_100e97838;  /* 0x100e97834 */
    *(uint64_t *)(x24 + 0xe2c5ae0) = 0;  /* 0x100e9783c */
    *(uint64_t *)((x24 + 0xe2c5ae0) + 0x8) = 0;  /* 0x100e97840 */
    *(uint64_t *)((x24 + 0xe2c5ae0) + 0x10) = 0;  /* 0x100e97840 */
    /* 0x100e97878: eon w9, w9, w22 */
    uint64_t v9_787c = 0x624e91e4 & ~ (0x7aaa6786 & ~ 0x4608f440) + 0xd04f5ae0 & 0xe3edd4b7 | ~ (0x7aaa6786 & ~ 0x4608f440) + 0xd04f5ae0 | 0xe3edd4b7;  /* 0x100e9787c */
    uint64_t v9_7884 = (0x7aaa6786 & ~ 0x4608f440) + 0xd04f5ae0 & 0xe3edd4b7 | ~ (0x7aaa6786 & ~ 0x4608f440) + 0xd04f5ae0 | 0xe3edd4b7 + (v9_787c - 0x624e91e4);  /* 0x100e97884 */
    *(uint64_t *)(x24 + 0xe2c5ae0) = 0;  /* 0x100e9789c */
    *(uint64_t *)((x24 + 0xe2c5ae0) + 0x8) = 0;  /* 0x100e978a0 */
    *(uint64_t *)((x24 + 0xe2c5ae0) + 0x10) = 0;  /* 0x100e978a0 */
    *(uint64_t *)(frame + 0xe95a3c) = (v9_7884 == 0xff935ae0 ? 1 : 0);  /* 0x100e978a4 */
    if ((v9_7884 == 0xff935ae0 ) goto L_100e97838;  /* 0x100e978b4 */
    goto L_100e978b8;  /* 0x100e978b4 */
    *(uint64_t *)(frame + 0xe95a2c) = 0x0;  /* 0x100e978c4 */
    goto L_100e977cc;  /* dispatch[0] */  /* 0x100e978d4 */
    uint64_t v10_7944 = (0xd6515ae0 & ~ (0xf73772b1 & ~ 0x26872851)) | (0xf73772b1 & ~ 0x26872851) & ~ 0xd6515ae0 ^ 0x8015ae0 | ~ (0xf73772b1 & ~ 0x26872851) | ~ 0x5c545ae0;  /* 0x100e97944 */
    *(uint64_t *)(frame + 0xe95a1c) = ((v10_7944 | ~ 0x4c995ae0) < 0x20575ae0 ? 1 : 0);  /* 0x100e97968 */
    if (((v10_7944 | ~ 0x4c995ae0) < 0x20575ae0 ) goto L_100e97980;  /* 0x100e9797c */
    goto L_100e97994;  /* 0x100e9797c */
    /* 0x100e97980: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0x60) = 0xe95ae0;  /* 0x100e97984 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0x68) = 0xe95ae0;  /* 0x100e97984 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0x40) = 0xe95ae0;  /* 0x100e97988 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0x48) = 0xe95ae0;  /* 0x100e97988 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0x20) = 0xe95ae0;  /* 0x100e9798c */
    *(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0x28) = 0xe95ae0;  /* 0x100e9798c */
    *(uint64_t *)(*(uint64_t *)(frame + 0xe957d8)) = 0xe95ae0;  /* 0x100e97990 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0x8) = 0xe95ae0;  /* 0x100e97990 */
    uint64_t v12_79d0 = (0x853c2552 | ~ 0x5adcbb10) & ~ (0x853c2552 & ~ 0x5adcbb10) ^ 0x8e045ae0 + (0x853c2552 | ~ 0x5adcbb10) & ~ (0x853c2552 & ~ 0x5adcbb10) ^ 0x71fb5ae0 | 0x33cc5ae0;  /* 0x100e979d0 */
    /* 0x100e979e4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xe957d8)) = 0xe95ae0;  /* 0x100e979e8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0x8) = 0xe95ae0;  /* 0x100e979e8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0x20) = 0xe95ae0;  /* 0x100e979ec */
    *(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0x28) = 0xe95ae0;  /* 0x100e979ec */
    *(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0x40) = 0xe95ae0;  /* 0x100e979f0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0x48) = 0xe95ae0;  /* 0x100e979f0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0x60) = 0xe95ae0;  /* 0x100e979f4 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0x68) = 0xe95ae0;  /* 0x100e979f4 */
    *(uint64_t *)(frame + 0xe95a0c) = (v12_79d0 == 0x5d855ae0 ? 1 : 0);  /* 0x100e979f8 */
    if ((v12_79d0 == 0x5d855ae0 ) goto L_100e97994;  /* 0x100e97a08 */
    goto L_100e97a0c;  /* 0x100e97a08 */
    *(uint64_t *)(frame + 0xe959ec) = 0x0;  /* 0x100e97a5c */
    goto L_100e97a70;  /* dispatch[0] */  /* 0x100e97a6c */
    *(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0xe95ae0) = 0;  /* 0x100e97a78 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0xe95ae0 + 0x6) = 0;  /* 0x100e97a7c */
    *(uint64_t *)(frame + 0xe969dc) = 0;  /* 0x100e97a80 */
    goto *(0x8008678c00e97ac0);  /* unresolved indirect jump */  /* 0x100e97a90 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0xe95ae0 + 0x6) = 0;  /* 0x100e97a98 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0xe95ae0) = 0;  /* 0x100e97a9c */
    *(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0xe95ae0) = 0;  /* 0x100e97aa4 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xe957d8)) + 0xe95ae0 + 0x6) = 0;  /* 0x100e97aa8 */
    *(uint64_t *)(frame + 0xe969dc) = 0;  /* 0x100e97aac */
    goto *(0x8008678c00e97ac0);  /* unresolved indirect jump */  /* 0x100e97abc */
    *(uint64_t *)(frame + 0xe969cc) = 0x0;  /* 0x100e97ac8 */
    goto L_100e97a0c;  /* dispatch[0] */  /* 0x100e97adc */
    *(uint64_t *)(frame + 0xe95798) = 0;  /* 0x100e97ae4 */
    *(uint64_t *)(frame + 0xe95794) = 0;  /* 0x100e97ae8 */
    *(uint64_t *)(frame + 0xe95760) = 0x18776b5c0;  /* 0x100e97b18 */
    *(uint64_t *)(frame + 0xe95774) = 0xebc25ae0;  /* 0x100e97b20 */
    *(uint64_t *)(frame + 0xe95744) = 0x7174b5c0;  /* 0x100e97b48 */
    *(uint64_t *)(frame + 0xe95740) = 0x15fe2b5c0;  /* 0x100e97b60 */
    *(uint64_t *)(frame + 0xe9574c) = 0x16d51b5c0;  /* 0x100e97b68 */
    *(uint64_t *)(frame + 0xe95748) = 0x12877b5c0;  /* 0x100e97b80 */
    *(uint64_t *)(frame + 0xe9573c) = 0xec290000;  /* 0x100e97b98 */
    *(uint64_t *)(frame + 0xe957b4) = 0x3b085ae0;  /* 0x100e97ba8 */
    *(uint64_t *)(frame + 0xe95764) = 0x0;  /* 0x100e97bb8 */
    *(uint64_t *)(frame + 0xe957a8) = x24 + 0xe95ae0;  /* 0x100e97bc0 */
    *(uint64_t *)(frame + 0xe95768) = (*(uint64_t *)(frame + 0xe957d8)) + 0xe95ae0;  /* 0x100e97bc8 */
    *(uint64_t *)(frame + 0xe95750) = (*(uint64_t *)(frame + 0xe957d8)) + 0xe95ae0;  /* 0x100e97bd4 */
    *(uint64_t *)(frame + 0xe95758) = (*(uint64_t *)(frame + 0xe957d8)) + 0xe95ae0;  /* 0x100e97bd4 */
    goto L_100e93874;  /* 0x100e97bf4 */
L_100e97bf8:;
    _bzero((frame + 0x0) - 0xe95ae0, 0xe95ae0);  /* 0x100e97c14 */
    uint64_t v9_7c48 = (0xadaebd46 / 0xbe677e95) + 0x77f65ae0 - 0x8e8e5ae0 - 0x77f65ae0 & ~ 0x101e04000 * (0x101e04000 & ~ (0xadaebd46 / 0xbe677e95) + 0x77f65ae0 - 0x8e8e5ae0 - 0x77f65ae0);  /* 0x100e97c48 */
    uint64_t v8_7c54 = (0xadaebd46 / 0xbe677e95) + 0x77f65ae0 - 0x8e8e5ae0 - 0x77f65ae0 | 0x101e04000 madd (0xadaebd46 / 0xbe677e95) + 0x77f65ae0 - 0x8e8e5ae0 - 0x77f65ae0 & 0x101e04000;  /* 0x100e97c54 */
    *(uint64_t *)(frame + 0xe957d8) = (frame + 0x0) - 0xe95ae0 - 0xe95ae0 - 0xe95ae0 - 0xe95ae0 - 0xe95ae0;  /* 0x100e97c90 */
    *(uint64_t *)(frame + 0xe957e0) = (frame + 0x0) - 0xe95ae0 - 0xe95ae0 - 0xe95ae0 - 0xe95ae0 - 0xe95ae0 - 0xe95ae0;  /* 0x100e97c9c */
    _bzero((frame + 0x0) - 0xe95ae0 - 0xe95ae0 - 0xe95ae0 - 0xe95ae0, 0xe95ae0);  /* 0x100e97cac */
    *(uint64_t *)(frame + 0xe95a6c) = ((v8_7c54 + 0xa19a5ae0) - 0x6b495ae0 - 0xa19a5ae0 != 0xb38a5ae0 ? 1 : 0);  /* 0x100e97cb4 */
    if (((v8_7c54 + 0xa19a5ae0) - 0x6b495ae0 - 0xa19a5ae0 != 0xb38a5ae0 ) goto L_100e977cc;  /* 0x100e97cc4 */
    goto L_100e97bf8;  /* 0x100e97cc4 */
}

// ---- 0x100e97cc8..0x100e98304 (399 insns) ----
uint64_t sub_100e97cc8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1b0];
    uint64_t t_7e48;
    uint64_t v10_80e0;
    uint64_t v10_81f4;
    uint64_t v12_7f88;
    uint64_t v13_814c;
    uint64_t v13_818c;
    uint64_t v13_81ac;
    uint64_t v13_81d4;
    uint64_t v14_7f84;
    uint64_t v14_7f90;
    uint64_t v14_8188;
    uint64_t v8_7f94;
L_100e97cc8:;
    *(uint64_t *)(frame + 0xf4) = 0x101e1f0d8;  /* 0x100e97cf0 */
    *(uint64_t *)(frame + 0xf0) = 0x0;  /* 0x100e97d5c */
    *(uint64_t *)(frame + 0xe4) = 0x101e1f0e8;  /* 0x100e97d6c */
    *(uint64_t *)(frame + 0xd4) = 0x101e1f0f8;  /* 0x100e97d78 */
    *(uint64_t *)(frame + 0xc4) = 0x101e1f108;  /* 0x100e97d84 */
    *(uint64_t *)(frame + 0xb4) = 0x101e1f118;  /* 0x100e97d90 */
    *(uint64_t *)(frame + 0xa4) = 0x101e1f128;  /* 0x100e97d9c */
    *(uint64_t *)(frame + 0x94) = 0x101e1f138;  /* 0x100e97da8 */
    *(uint64_t *)(frame + 0x84) = 0x101e1f148;  /* 0x100e97db4 */
    *(uint64_t *)(frame + 0x74) = 0x101e1f158;  /* 0x100e97dc0 */
    *(uint64_t *)(frame + 0x64) = 0x101e06e80;  /* 0x100e97dcc */
    *(uint64_t *)(frame + 0x60) = 0x1174;  /* 0x100e97dd4 */
    *(uint64_t *)(frame + 0x54) = 0x101e1f168;  /* 0x100e97de8 */
    *(uint64_t *)(frame + 0x44) = 0x101e1f178;  /* 0x100e97dec */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100e97df0 */
    *(uint64_t *)(frame + 0x30) = 0x116b;  /* 0x100e97df8 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e97dfc */
    *(uint64_t *)(frame + 0x20) = 0x116e;  /* 0x100e97e04 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e97e28 */
    *(uint64_t *)(frame + 0x10) = 0x1171;  /* 0x100e97e30 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e97e34 */
    *(uint64_t *)(frame + 0x0) = 0x1175;  /* 0x100e97e3c */
    goto L_100e98158;  /* dispatch[0] */  /* 0x100e97e44 */
    uint64_t t_7e48 = sub_1016fe020(a0, a0, a2, a3, a4, a5);  /* 0x100e97e48 */
    *(uint64_t *)(a1) = t_7e48;  /* 0x100e97e4c */
    *(uint64_t *)(frame + 0x50) = ((0x80020013 & ~ 0xab7adb0d - 0xab7adb31) * 0xe5dee5d0 | 0x5b4518fe < 0x10bc52a0 ? 1 : 0);  /* 0x100e97eb8 */
    *(uint64_t *)(frame + 0x40) = ((0xcab881fb / 0xb8938343) | 0xb73bb6fc - 0xcf342d46 + 0x10b195a56 != 0x766a0720 ? 1 : 0);  /* 0x100e97ef8 */
    if (((0xcab881fb / 0xb8938343) | 0xb73bb6fc - 0xcf342d46 + 0x10b195a56 != 0x766a0720 ) goto L_100e97f0c;  /* 0x100e97f08 */
    goto L_100e97ed8;  /* 0x100e97f08 */
    return 0x1;  /* 0x100e97f1c */
    uint64_t v14_7f84 = (0x4449b7ba & ~ 0x9f7ffd7b) | (0x9f7ffd7b & ~ 0x4449b7ba) ^ 0x45402001 | ~ (0x9f7ffd7b | ~ 0x11090933) | ~ 0xcd462135 & 0x8e6aa52a;  /* 0x100e97f84 */
    uint64_t v12_7f88 = (0x4449b7ba & ~ 0x9f7ffd7b) | (0x9f7ffd7b & ~ 0x4449b7ba) ^ 0x45402001 | ~ (0x9f7ffd7b | ~ 0x11090933) | ~ 0xcd462135 & ~ 0x8e6aa52a;  /* 0x100e97f88 */
    uint64_t v14_7f90 = 0x8e6aa52a & ~ (0x4449b7ba & ~ 0x9f7ffd7b) | (0x9f7ffd7b & ~ 0x4449b7ba) ^ 0x45402001 | ~ (0x9f7ffd7b | ~ 0x11090933) | ~ 0xcd462135;  /* 0x100e97f90 */
    uint64_t v8_7f94 = 0x8e6aa52a | ~ (0x4449b7ba & ~ 0x9f7ffd7b) | (0x9f7ffd7b & ~ 0x4449b7ba) ^ 0x45402001 | ~ (0x9f7ffd7b | ~ 0x11090933) | ~ 0xcd462135;  /* 0x100e97f94 */
    *(uint64_t *)(frame + 0x90) = ((v8_7f94 madd v14_7f90) > 0xa4bd9b2b ? 1 : 0);  /* 0x100e97fac */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcf342d46 + 0x10)) + ((v8_7f94 madd v14_7f90) > 0xa4bd9b2b ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e97fbc */
    *(uint64_t *)(frame + 0xa0) = *(uint64_t *)(0xcf342d46 + 0x10);  /* 0x100e97fc4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcf342d46 + 0x20)) + *(uint64_t *)(0xcf342d46 + 0x10)));  /* unresolved indirect jump */  /* 0x100e97fd4 */
    *(uint64_t *)(frame + 0x190) = 0x1;  /* 0x100e97fe8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + 0x1));  /* unresolved indirect jump */  /* 0x100e97ff8 */
    /* 0x100e98018: umull x12, w8, w12 */
    /* 0x100e9803c: umull x8, w8, w12 */
    *(uint64_t *)(frame + 0x1a0) = 0x0;  /* 0x100e98054 */
    goto *(*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + 0x1))) + 0x0));  /* unresolved indirect jump */  /* 0x100e98064 */
    *(uint64_t *)(frame + 0xc0) = ((0xe376b738ee85e6ad & ~ 0x94c63b57) - (0x94c63b57 & ~ 0xe376b738ee85e6ad) < 0x1a03be04 ? 1 : 0);  /* 0x100e980d8 */
    uint64_t v10_80e0 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + 0x1)) + 0x40)) + ((0xe376b738ee85e6ad & ~ 0x94c63b57) - (0x94c63b57 & ~ 0xe376b738ee85e6ad) < 0x1a03be04 ? 1 : 0));  /* 0x100e980e0 */
    goto *(v10_80e0);  /* unresolved indirect jump */  /* 0x100e980e8 */
    /* 0x100e9811c: umull x10, w10, w11 */
    /* 0x100e9813c: ccmp x10, #4, #0, hs */
    *(uint64_t *)(frame + 0xb0) = ((0x5ccfdf4f | ~ 0x5e8d0f4e) >> 0x3f == 0xbad91917 ? 1 : 0);  /* 0x100e98144 */
    uint64_t v13_814c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + 0x1)) + 0x30)) + ((0x5ccfdf4f | ~ 0x5e8d0f4e) >> 0x3f == 0xbad91917 ? 1 : 0));  /* 0x100e9814c */
    goto *(v13_814c);  /* unresolved indirect jump */  /* 0x100e98154 */
    uint64_t v14_8188 = (0x390a09f4 | (0x5ccfdf4f | ~ 0x5e8d0f4e) >> 0x3f) madd (0x390a09f4 & (0x5ccfdf4f | ~ 0x5e8d0f4e) >> 0x3f) & ((0x5ccfdf4f | ~ 0x5e8d0f4e) >> 0x3f < 0xbad91917 ? 1 : 0);  /* 0x100e98188 */
    uint64_t v13_818c = (0x390a09f4 | (0x5ccfdf4f | ~ 0x5e8d0f4e) >> 0x3f) madd (0x390a09f4 & (0x5ccfdf4f | ~ 0x5e8d0f4e) >> 0x3f) ^ ((0x5ccfdf4f | ~ 0x5e8d0f4e) >> 0x3f < 0xbad91917 ? 1 : 0);  /* 0x100e9818c */
    uint64_t v13_81ac = (0x5e8d0f4e & ~ (v13_818c + v14_8188)) | (v13_818c + v14_8188) & ~ 0x5e8d0f4e ^ (0x5e8d0f4e & ~ (a0 subs (*(uint64_t *)(0x1 + 0x48)))) | (a0 subs (*(uint64_t *)(0x1 + 0x48))) & ~ 0x5e8d0f4e;  /* 0x100e981ac */
    *(uint64_t *)(frame + 0xe0) = (v13_81ac > 0x1584aa23 ? 1 : 0);  /* 0x100e981cc */
    uint64_t v13_81d4 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + 0x1)) + 0x60)) + (v13_81ac > 0x1584aa23 ? 1 : 0));  /* 0x100e981d4 */
    goto *(v13_81d4);  /* unresolved indirect jump */  /* 0x100e981dc */
    *(uint64_t *)(frame + 0xd0) = ((*(uint64_t *)(0x1020f89f0 + 0x80)) == 0x0 ? 1 : 0);  /* 0x100e981ec */
    uint64_t v10_81f4 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + 0x1)) + 0x50)) + ((*(uint64_t *)(0x1020f89f0 + 0x80)) == 0x0 ? 1 : 0));  /* 0x100e981f4 */
    goto *(v10_81f4);  /* unresolved indirect jump */  /* 0x100e981fc */
    *(uint64_t *)(frame + 0x114) = 0x101e1f188;  /* 0x100e98214 */
    *(uint64_t *)(frame + 0x110) = ((0xabeb3226 / 0xd23ced17) | 0xa9fd7dd3 - 0x4f03c1f1 + 0x13098d408 < 0x9552f052 ? 1 : 0);  /* 0x100e98264 */
    *(uint64_t *)(frame + 0x104) = 0x101e1f198;  /* 0x100e98274 */
    *(uint64_t *)(frame + 0xf4) = 0x101e06e80;  /* 0x100e98280 */
    *(uint64_t *)(frame + 0xf0) = 0x117b;  /* 0x100e98288 */
    if (((0xabeb3226 / 0xd23ced17) | 0xa9fd7dd3 - 0x4f03c1f1 + 0x13098d408 < 0x9552f052 ) goto L_100e9829c;  /* 0x100e98290 */
    goto L_100e98294;  /* 0x100e98290 */
    *(uint64_t *)((*(uint64_t *)(0x1020f89f0 + 0x80)) + 0x30) = *(uint32_t *)(a0 + 0x30);  /* 0x100e98298 */
    *(uint64_t *)((*(uint64_t *)(0x1020f89f0 + 0x80)) + 0x30) = *(uint32_t *)(a0 + 0x30);  /* 0x100e982e0 */
    *(uint64_t *)(frame + 0x100) = 0x0;  /* 0x100e982e4 */
    goto L_100e982f8;  /* dispatch[0] */  /* 0x100e982f4 */
    return *(uint64_t *)(0x1020f89f0 + 0x80);  /* 0x100e982fc */
L_100e98300:;
    return *(uint64_t *)(0x1020f89f0 + 0x80);  /* 0x100e98300 */
}

// ---- 0x100e98304..0x100e989dc (438 insns) ----
uint64_t sub_100e98304(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x250];
    uint64_t t_86c0;
    uint64_t v10_872c;
    uint64_t v10_876c;
    uint64_t v10_87ec;
    uint64_t v11_87dc;
    uint64_t v12_8760;
    uint64_t v12_87e0;
    uint64_t v12_87e8;
    uint64_t v12_883c;
    uint64_t v12_8864;
    uint64_t v12_8888;
    uint64_t v12_88b8;
    uint64_t v12_88f4;
    uint64_t v13_8928;
    uint64_t v13_8948;
    uint64_t v13_895c;
    uint64_t v13_897c;
    uint64_t v13_89a0;
    uint64_t v13_89bc;
    uint64_t v8_86a4;
L_100e98304:;
    *(uint64_t *)(frame + 0x154) = 0x101e1f1a8;  /* 0x100e98330 */
    *(uint64_t *)(frame + 0x150) = 0x1;  /* 0x100e98338 */
    *(uint64_t *)(frame + 0x144) = 0x101e1f1b8;  /* 0x100e98348 */
    *(uint64_t *)(frame + 0x134) = 0x101e1f1c8;  /* 0x100e9835c */
    *(uint64_t *)(frame + 0x124) = 0x101e1f1d8;  /* 0x100e98360 */
    *(uint64_t *)(frame + 0x114) = 0x101e1f1e8;  /* 0x100e98374 */
    *(uint64_t *)(frame + 0x104) = 0x101e06e80;  /* 0x100e98378 */
    *(uint64_t *)(frame + 0x100) = 0x1183;  /* 0x100e98380 */
    *(uint64_t *)(frame + 0xf4) = 0x101e1f1f8;  /* 0x100e9838c */
    *(uint64_t *)(frame + 0xe4) = 0x101e06e80;  /* 0x100e98390 */
    *(uint64_t *)(frame + 0xe0) = 0x118c;  /* 0x100e98398 */
    *(uint64_t *)(frame + 0xd4) = 0x101e1f208;  /* 0x100e983a4 */
    *(uint64_t *)(frame + 0xc4) = 0x101e1f218;  /* 0x100e983b0 */
    *(uint64_t *)(frame + 0xb4) = 0x101e1f228;  /* 0x100e983bc */
    *(uint64_t *)(frame + 0xa4) = 0x101e1f238;  /* 0x100e983c8 */
    *(uint64_t *)(frame + 0x94) = 0x101e1f248;  /* 0x100e983dc */
    *(uint64_t *)(frame + 0x84) = 0x101e1f258;  /* 0x100e983e8 */
    *(uint64_t *)(frame + 0x74) = 0x101e06e80;  /* 0x100e983ec */
    *(uint64_t *)(frame + 0x70) = 0x118c;  /* 0x100e983f0 */
    *(uint64_t *)(frame + 0x64) = 0x101e1f268;  /* 0x100e983fc */
    *(uint64_t *)(frame + 0x54) = 0x101e1f278;  /* 0x100e98408 */
    *(uint64_t *)(frame + 0x44) = 0x101e06e80;  /* 0x100e9840c */
    *(uint64_t *)(frame + 0x40) = 0x117e;  /* 0x100e98414 */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100e98418 */
    *(uint64_t *)(frame + 0x30) = 0x1181;  /* 0x100e98420 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e98424 */
    *(uint64_t *)(frame + 0x20) = 0x1186;  /* 0x100e9842c */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e98430 */
    *(uint64_t *)(frame + 0x10) = 0x118a;  /* 0x100e98438 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e9843c */
    *(uint64_t *)(frame + 0x0) = 0x118d;  /* 0x100e9844c */
    goto *(0x800812e000e9845c);  /* unresolved indirect jump */  /* 0x100e98454 */
    *(uint64_t *)(frame + 0x140) = ((0x24bbc372 / 0x65e07280 + 0x18cfc9cdd) ^ 0x7ce7d8f8 > 0xc1e10497 ? 1 : 0);  /* 0x100e984a0 */
    if (((0x24bbc372 / 0x65e07280 + 0x18cfc9cdd) ^ 0x7ce7d8f8 > 0xc1e10497 ) goto L_100e984b4;  /* 0x100e984b0 */
    goto L_100e9845c;  /* 0x100e984b0 */
    *(uint64_t *)(frame + 0x130) = 0x1;  /* 0x100e984bc */
    goto L_100e984d0;  /* dispatch[1] */  /* 0x100e984cc */
    *(uint64_t *)(frame + 0x120) = 0x1;  /* 0x100e984dc */
    goto *(0x800812e000e988c0);  /* unresolved indirect jump */  /* 0x100e984fc */
    return a0;  /* 0x100e98510 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x30) = *(uint32_t *)(a3);  /* 0x100e98520 */
    /* 0x100e98540: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1f0) = ((0x677176eb >> (*(uint32_t *)(a3))) + 0xdf730000 | 0xd9430000 < 0xfe650000 ? 1 : 0);  /* 0x100e98570 */
    *(uint64_t *)(frame + 0x1e0) = 0x0;  /* 0x100e985bc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1e4)) + 0x0));  /* unresolved indirect jump */  /* 0x100e985cc */
    *(uint64_t *)(0x101e04000) = *(uint32_t *)(a3);  /* 0x100e985d4 */
    /* 0x100e985e4: ccmp w1, w8, #0, ne */
    *(uint64_t *)(frame + 0xf0) = ((a1 >> (*(uint32_t *)(a3))) == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100e985ec */
    if (((a1 >> (*(uint32_t *)(a3))) == (*(uint32_t *)(a3)) ) goto L_100e98514;  /* 0x100e985fc */
    goto L_100e98600;  /* 0x100e985fc */
    *(uint64_t *)(frame + 0xd0) = 0;  /* 0x100e98608 */
    goto *(0x800812e000e9861c);  /* unresolved indirect jump */  /* 0x100e98618 */
    /* 0x100e98650: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc0) = ((0x12120000 >> (*(uint32_t *)(a3))) == 0x96780000 ? 1 : 0);  /* 0x100e98680 */
    if (((0x12120000 >> (*(uint32_t *)(a3))) == 0x96780000 ) goto L_100e9861c;  /* 0x100e98690 */
    goto L_100e98694;  /* 0x100e98690 */
    *(uint64_t *)(frame + 0x240) = (a1 <= 0x0 ? 1 : 0) csinc 0 ^ (*(uint32_t *)(a3)) | (a1 != (*(uint32_t *)(a3)) ? 0 : (a1 > 0x0 ? 1 : 0));  /* 0x100e9869c */
    uint64_t v8_86a4 = dispatch_table_101e1f228[(a1 <= 0x0 ? 1 : 0) csinc 0 ^ (*(uint32_t *)(a3)) | (a1 != (*(uint32_t *)(a3)) ? 0 : (a1 > 0x0 ? 1 : 0))];  /* 0x100e986a4 */
    goto *(v8_86a4);  /* unresolved indirect jump */  /* 0x100e986ac */
    uint64_t t_86c0 = (uint64_t)_strncmp(a3 + (*(uint32_t *)(a3)), *(uint32_t *)(a3) + 0x101e00000, *(uint32_t *)(a3));  /* 0x100e986c0 */
    *(uint64_t *)(frame + 0x230) = (t_86c0 == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100e986cc */
    if ((t_86c0 == (*(uint32_t *)(a3)) ) goto L_100e986e0;  /* 0x100e986dc */
    goto L_100e98524;  /* 0x100e986dc */
    uint64_t v10_872c = (0xfb830000 & ~ 0x6c616e32) | (0x6c616e32 & ~ 0xfb830000) ^ (0xfb830000 & ~ 0xf1d3c430) | (0xf1d3c430 & ~ 0xfb830000) | ~ (0x6c616e32 | ~ 0xf1d3c430);  /* 0x100e9872c */
    uint64_t v12_8760 = (v10_872c + (v10_872c & 0x11a60000 - 0x11a60000)) & 0xfb710000 & ~ 0xc0670000 * (0xc0670000 & ~ (v10_872c + (v10_872c & 0x11a60000 - 0x11a60000)) & 0xfb710000);  /* 0x100e98760 */
    uint64_t v10_876c = (v10_872c + (v10_872c & 0x11a60000 - 0x11a60000)) & 0xfb710000 | 0xc0670000 madd (v10_872c + (v10_872c & 0x11a60000 - 0x11a60000)) & 0xfb710000 & 0xc0670000;  /* 0x100e9876c */
    *(uint64_t *)(frame + 0x220) = (v10_876c < 0xd3a40000 ? 1 : 0);  /* 0x100e98780 */
    if ((v10_876c < 0xd3a40000 ) goto L_100e987a4;  /* 0x100e98790 */
    goto L_100e98794;  /* 0x100e98790 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x8)) + 0x18) = *(uint64_t *)(a3 + 0x18);  /* 0x100e987a0 */
    uint64_t v11_87dc = 0x595b0000 & ~ (0x68689924 / 0xbb2c9dd3) ^ 0x66a80000 + (0x68689924 / 0xbb2c9dd3) ^ 0x99570000 | 0xec3c0000 + (*(uint32_t *)(a3));  /* 0x100e987dc */
    uint64_t v12_87e0 = (0x68689924 / 0xbb2c9dd3) ^ 0x66a80000 + (0x68689924 / 0xbb2c9dd3) ^ 0x99570000 | 0xec3c0000 + (*(uint32_t *)(a3)) & ~ 0x595b0000;  /* 0x100e987e0 */
    uint64_t v12_87e8 = (0x68689924 / 0xbb2c9dd3) ^ 0x66a80000 + (0x68689924 / 0xbb2c9dd3) ^ 0x99570000 | 0xec3c0000 + (*(uint32_t *)(a3)) & 0x595b0000;  /* 0x100e987e8 */
    uint64_t v10_87ec = (0x68689924 / 0xbb2c9dd3) ^ 0x66a80000 + (0x68689924 / 0xbb2c9dd3) ^ 0x99570000 | 0xec3c0000 + (*(uint32_t *)(a3)) | 0x595b0000;  /* 0x100e987ec */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x8)) + 0x18) = *(uint64_t *)(a3 + 0x18);  /* 0x100e98810 */
    *(uint64_t *)(frame + 0x210) = ((v10_87ec madd v12_87e8) > 0x8840000 ? 1 : 0);  /* 0x100e98814 */
    if (((v10_87ec madd v12_87e8) > 0x8840000 ) goto L_100e98524;  /* 0x100e98824 */
    goto L_100e987a4;  /* 0x100e98824 */
    uint64_t v12_883c = (*(uint32_t *)(a3)) & ~ (*(uint8_t *)(dispatch_table_101e1f258[((v10_87ec madd v12_87e8) > 0x8840000 ? 1 : 0)])) | (*(uint8_t *)(dispatch_table_101e1f258[((v10_87ec madd v12_87e8) > 0x8840000 ? 1 : 0)])) & (*(uint32_t *)(a3));  /* 0x100e9883c */
    *(uint8_t *)(0x101e1f258) = v12_883c;  /* 0x100e98840 */
    *(uint8_t *)(0x101e1f258 + 0x1) = (*(uint8_t *)((dispatch_table_101e1f258[((v10_87ec madd v12_87e8) > 0x8840000 ? 1 : 0)]) + 0x1)) ^ (*(uint32_t *)(a3));  /* 0x100e98850 */
    uint64_t v12_8864 = (*(uint8_t *)((dispatch_table_101e1f258[((v10_87ec madd v12_87e8) > 0x8840000 ? 1 : 0)]) + 0x2)) & (*(uint32_t *)(a3)) | (*(uint8_t *)((dispatch_table_101e1f258[((v10_87ec madd v12_87e8) > 0x8840000 ? 1 : 0)]) + 0x2)) & (*(uint32_t *)(a3));  /* 0x100e98864 */
    *(uint8_t *)(0x101e1f258 + 0x2) = v12_8864;  /* 0x100e98868 */
    *(uint8_t *)(0x101e1f258 + 0x3) = (*(uint8_t *)((dispatch_table_101e1f258[((v10_87ec madd v12_87e8) > 0x8840000 ? 1 : 0)]) + 0x3)) ^ (*(uint32_t *)(a3));  /* 0x100e98878 */
    uint64_t v12_8888 = (*(uint8_t *)((dispatch_table_101e1f258[((v10_87ec madd v12_87e8) > 0x8840000 ? 1 : 0)]) + 0x4)) - (*(uint8_t *)((dispatch_table_101e1f258[((v10_87ec madd v12_87e8) > 0x8840000 ? 1 : 0)]) + 0x4)) & (*(uint32_t *)(a3));  /* 0x100e98888 */
    *(uint8_t *)(0x101e1f258 + 0x4) = v12_8888 - (*(uint32_t *)(a3));  /* 0x100e98890 */
    *(uint8_t *)(0x101e1f258 + 0x5) = (*(uint8_t *)((dispatch_table_101e1f258[((v10_87ec madd v12_87e8) > 0x8840000 ? 1 : 0)]) + 0x5)) ^ (*(uint32_t *)(a3));  /* 0x100e988a0 */
    uint64_t v12_88b8 = (*(uint32_t *)(a3)) & ~ (*(uint8_t *)((dispatch_table_101e1f258[((v10_87ec madd v12_87e8) > 0x8840000 ? 1 : 0)]) + 0x6)) | (*(uint8_t *)((dispatch_table_101e1f258[((v10_87ec madd v12_87e8) > 0x8840000 ? 1 : 0)]) + 0x6)) & (*(uint32_t *)(a3));  /* 0x100e988b8 */
    *(uint8_t *)(0x101e1f258 + 0x6) = v12_88b8;  /* 0x100e988bc */
    uint64_t v12_88f4 = (0xed702eef / 0xe847c06f) + 0x1dbe0000 + (0x595b0000 | ~ (0xed702eef / 0xe847c06f) + 0x1dbe0000) + (*(uint32_t *)(a3)) | 0xc92d0000;  /* 0x100e988f4 */
    *(uint8_t *)(0x101e1f258) = (*(uint8_t *)(dispatch_table_101e1f258[((v10_87ec madd v12_87e8) > 0x8840000 ? 1 : 0)])) ^ (*(uint32_t *)(a3));  /* 0x100e98914 */
    uint64_t v13_8928 = (*(uint8_t *)((dispatch_table_101e1f258[((v10_87ec madd v12_87e8) > 0x8840000 ? 1 : 0)]) + 0x1)) & (*(uint32_t *)(a3)) | (*(uint8_t *)((dispatch_table_101e1f258[((v10_87ec madd v12_87e8) > 0x8840000 ? 1 : 0)]) + 0x1)) & (*(uint32_t *)(a3));  /* 0x100e98928 */
    *(uint8_t *)(0x101e1f258 + 0x1) = v13_8928 ^ (*(uint32_t *)(a3));  /* 0x100e98934 */
    uint64_t v13_8948 = (*(uint8_t *)((dispatch_table_101e1f258[((v10_87ec madd v12_87e8) > 0x8840000 ? 1 : 0)]) + 0x2)) | (*(uint32_t *)(a3)) & (*(uint8_t *)((dispatch_table_101e1f258[((v10_87ec madd v12_87e8) > 0x8840000 ? 1 : 0)]) + 0x2)) | (*(uint32_t *)(a3));  /* 0x100e98948 */
    *(uint8_t *)(0x101e1f258 + 0x2) = v13_8948;  /* 0x100e98950 */
    uint64_t v13_895c = (*(uint8_t *)((dispatch_table_101e1f258[((v10_87ec madd v12_87e8) > 0x8840000 ? 1 : 0)]) + 0x3)) - (*(uint8_t *)((dispatch_table_101e1f258[((v10_87ec madd v12_87e8) > 0x8840000 ? 1 : 0)]) + 0x3)) & (*(uint32_t *)(a3));  /* 0x100e9895c */
    *(uint8_t *)(0x101e1f258 + 0x3) = v13_895c + (*(uint32_t *)(a3));  /* 0x100e98964 */
    uint64_t v13_897c = (*(uint32_t *)(a3)) & ~ (*(uint8_t *)((dispatch_table_101e1f258[((v10_87ec madd v12_87e8) > 0x8840000 ? 1 : 0)]) + 0x4)) | (*(uint8_t *)((dispatch_table_101e1f258[((v10_87ec madd v12_87e8) > 0x8840000 ? 1 : 0)]) + 0x4)) & (*(uint32_t *)(a3));  /* 0x100e9897c */
    *(uint8_t *)(0x101e1f258 + 0x4) = v13_897c ^ (*(uint32_t *)(a3));  /* 0x100e98988 */
    uint64_t v13_89a0 = (*(uint32_t *)(a3)) & ~ (*(uint8_t *)((dispatch_table_101e1f258[((v10_87ec madd v12_87e8) > 0x8840000 ? 1 : 0)]) + 0x5)) | (*(uint8_t *)((dispatch_table_101e1f258[((v10_87ec madd v12_87e8) > 0x8840000 ? 1 : 0)]) + 0x5)) & (*(uint32_t *)(a3));  /* 0x100e989a0 */
    *(uint8_t *)(0x101e1f258 + 0x5) = v13_89a0;  /* 0x100e989a4 */
    uint64_t v13_89bc = (*(uint8_t *)((dispatch_table_101e1f258[((v10_87ec madd v12_87e8) > 0x8840000 ? 1 : 0)]) + 0x6)) | (*(uint32_t *)(a3)) & (*(uint32_t *)(a3)) | ~ (*(uint8_t *)((dispatch_table_101e1f258[((v10_87ec madd v12_87e8) > 0x8840000 ? 1 : 0)]) + 0x6));  /* 0x100e989bc */
    *(uint8_t *)(0x101e1f258 + 0x6) = v13_89bc;  /* 0x100e989c4 */
    *(uint64_t *)(frame + 0x110) = (v12_88f4 < 0x5a6c0000 ? 1 : 0);  /* 0x100e989c8 */
    if ((v12_88f4 < 0x5a6c0000 ) goto L_100e98828;  /* 0x100e989d8 */
    goto L_100e985d0;  /* 0x100e989d8 */
}

// ---- 0x100e989dc..0x100e98a2c (20 insns) ----
uint64_t sub_100e989dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_8a00;
L_100e989dc:;
    uint64_t t_8a00 = (uint64_t)__Block_object_assign(a0 + 0x20, *(uint64_t *)(a1 + 0x20), 0x8);  /* 0x100e98a00 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100e98a28;  /* 0x100e98a20 */
L_100e98a24:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100e98a24 */
L_100e98a28:;
    goto L_1018da324;  /* 0x100e98a28 */
}

// ---- 0x100e98a2c..0x100e98b7c (84 insns) ----
uint64_t sub_100e98a2c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_8ae4;
    uint64_t t_8b44;
    uint64_t v8_8b5c;
L_100e98a2c:;
    *(uint64_t *)(frame + 0x24) = 0x101e1f288;  /* 0x100e98a58 */
    *(uint64_t *)(frame + 0x20) = ((0xfdbffd3f & ~ 0x5d9d743b) | 0x13c387b9 + 0xaa698ca3 < 0xc47ba66 ? 1 : 0);  /* 0x100e98aac */
    *(uint64_t *)(frame + 0x14) = 0x101e1f298;  /* 0x100e98abc */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e98ac8 */
    *(uint64_t *)(frame + 0x0) = 0x1194;  /* 0x100e98ad0 */
    if (((0xfdbffd3f & ~ 0x5d9d743b) | 0x13c387b9 + 0xaa698ca3 < 0xc47ba66 ) goto L_100e98adc;  /* 0x100e98ad8 */
    goto L_100e98af4;  /* 0x100e98ad8 */
    uint64_t t_8ae4 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x28), 0x8, a2);  /* 0x100e98ae4 */
    __Block_object_dispose(*(uint64_t *)(a0 + 0x20), 0x8, a2);  /* 0x100e98af0 */
    uint64_t t_8b44 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x28), 0x8, a2);  /* 0x100e98b44 */
    __Block_object_dispose(*(uint64_t *)(a0 + 0x20), 0x8, a2);  /* 0x100e98b50 */
    *(uint64_t *)(frame + 0x10) = ((0x295a2093 & ~ 0x567fa0021296201e) | (0x567fa0021296201e & ~ 0x295a2093) ^ 0x5d3a0408 > 0x3de12c85 ? 1 : 0);  /* 0x100e98b54 */
    uint64_t v8_8b5c = dispatch_table_101e1f298[((0x295a2093 & ~ 0x567fa0021296201e) | (0x567fa0021296201e & ~ 0x295a2093) ^ 0x5d3a0408 > 0x3de12c85 ? 1 : 0)];  /* 0x100e98b5c */
    goto *(v8_8b5c);  /* unresolved indirect jump */  /* 0x100e98b64 */
    return 0;  /* 0x100e98b78 */
}

// ---- 0x100e98b7c..0x100e9a9ac (1932 insns) ----
uint64_t sub_100e98b7c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x8e0];
    uint64_t t_9870;
    uint64_t t_a2b4;
    uint64_t t_a2c0;
    uint64_t t_a744;
    uint64_t v10_9c34;
    uint64_t v10_9cc0;
    uint64_t v10_a1bc;
    uint64_t v10_a6cc;
    uint64_t v10_a84c;
    uint64_t v12_9a68;
    uint64_t v12_9e54;
    uint64_t v12_9ed0;
    uint64_t v12_9f40;
    uint64_t v13_a078;
    uint64_t v14_9810;
    uint64_t v14_a728;
    uint64_t v15_a978;
    uint64_t v15_a9a0;
    uint64_t v22_a650;
    uint64_t v28_95b4;
    uint64_t v8_972c;
    uint64_t v8_a3f0;
    uint64_t v9_9610;
    uint64_t v9_9960;
    uint64_t v9_9d44;
    uint64_t v9_a0d4;
L_100e98b7c:;
    *(uint64_t *)(frame + 0x6a0) = 0x101e1f2a8;  /* 0x100e98bb0 */
    *(uint64_t *)(a3 + 0x8) = *(uint64_t *)(a3);  /* 0x100e98bb8 */
    *(uint64_t *)(frame + 0x678) = 0x101e1f2b8;  /* 0x100e98bc4 */
    *(uint64_t *)(frame + 0x668) = 0x101e1f2c8;  /* 0x100e98bd0 */
    *(uint64_t *)(frame + 0x654) = 0x119a;  /* 0x100e98be0 */
    *(uint64_t *)(frame + 0x648) = 0x101e1f2d8;  /* 0x100e98be4 */
    *(uint64_t *)(frame + 0x638) = 0x101e1f2e8;  /* 0x100e98bf0 */
    *(uint64_t *)(frame + 0x624) = 0x119d;  /* 0x100e98bf8 */
    *(uint64_t *)(frame + 0x618) = 0x101e1f2f8;  /* 0x100e98c04 */
    *(uint64_t *)(frame + 0x608) = 0x101e1f308;  /* 0x100e98c10 */
    *(uint64_t *)(frame + 0x5f8) = 0x101e1f318;  /* 0x100e98c1c */
    *(uint64_t *)(frame + 0x5e8) = 0x101e1f328;  /* 0x100e98c28 */
    *(uint64_t *)(frame + 0x5d8) = 0x101e1f338;  /* 0x100e98c34 */
    *(uint64_t *)(frame + 0x5c8) = 0x101e1f348;  /* 0x100e98c40 */
    *(uint64_t *)(frame + 0x5b8) = 0x101e1f358;  /* 0x100e98c4c */
    *(uint64_t *)(frame + 0x5a8) = 0x101e1f368;  /* 0x100e98c58 */
    *(uint64_t *)(frame + 0x598) = 0x101e1f378;  /* 0x100e98c64 */
    *(uint64_t *)(frame + 0x588) = 0x101e1f388;  /* 0x100e98c70 */
    *(uint64_t *)(frame + 0x578) = 0x101e1f398;  /* 0x100e98c7c */
    *(uint64_t *)(frame + 0x568) = 0x101e1f3a8;  /* 0x100e98c88 */
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x100e98c8c */
    *(uint64_t *)(frame + 0x8) = a2;  /* 0x100e98c8c */
    /* 0x100e98ca8: ccmn x9, #1, #0, eq */
    /* 0x100e98cac: ccmp x0, #0, #4, eq */
    *(uint64_t *)(frame + 0x69c) = ((a1 - 0x1) >> 0x15 != 0x0 ? 1 : 0);  /* 0x100e98cbc */
    *(uint64_t *)(frame + 0x558) = 0x101e1f3b8;  /* 0x100e98cc0 */
    *(uint64_t *)(frame + 0x548) = 0x101e1f3c8;  /* 0x100e98ccc */
    *(uint64_t *)(frame + 0x534) = 0x11dd;  /* 0x100e98cd4 */
    *(uint64_t *)(frame + 0x658) = 0x101e06e80;  /* 0x100e98ce0 */
    *(uint64_t *)(frame + 0x628) = 0x101e06e80;  /* 0x100e98ce4 */
    *(uint64_t *)(frame + 0x538) = 0x101e06e80;  /* 0x100e98ce8 */
    *(uint64_t *)(frame + 0x528) = 0x101e06e80;  /* 0x100e98cf0 */
    *(uint64_t *)(frame + 0x524) = 0x11af;  /* 0x100e98cf8 */
    *(uint64_t *)(frame + 0x518) = 0x101e06e80;  /* 0x100e98cfc */
    *(uint64_t *)(frame + 0x514) = 0x11af;  /* 0x100e98d00 */
    *(uint64_t *)(frame + 0x508) = 0x101e1f3d8;  /* 0x100e98d0c */
    *(uint64_t *)(frame + 0x4f8) = 0x101e1f3e8;  /* 0x100e98d18 */
    *(uint64_t *)(frame + 0x4e8) = 0x101e1f3f8;  /* 0x100e98d24 */
    *(uint64_t *)(frame + 0x4d8) = 0x101e1f408;  /* 0x100e98d30 */
    *(uint64_t *)(frame + 0x4c8) = 0x101e1f418;  /* 0x100e98d3c */
    *(uint64_t *)(frame + 0x4b8) = 0x101e06e80;  /* 0x100e98d40 */
    *(uint64_t *)(frame + 0x4b4) = 0x11b5;  /* 0x100e98d48 */
    *(uint64_t *)(frame + 0x4a8) = 0x101e1f428;  /* 0x100e98d54 */
    *(uint64_t *)(frame + 0x498) = 0x101e1f438;  /* 0x100e98d60 */
    *(uint64_t *)(frame + 0x488) = 0x101e1f448;  /* 0x100e98d6c */
    *(uint64_t *)(frame + 0x478) = 0x101e1f458;  /* 0x100e98d78 */
    *(uint64_t *)(frame + 0x468) = 0x101e1f468;  /* 0x100e98d84 */
    *(uint64_t *)(frame + 0x458) = 0x101e1f478;  /* 0x100e98d90 */
    *(uint64_t *)(frame + 0x448) = 0x101e1f488;  /* 0x100e98d9c */
    *(uint64_t *)(frame + 0x438) = 0x101e1f498;  /* 0x100e98da8 */
    *(uint64_t *)(frame + 0x428) = 0x101e1f4a8;  /* 0x100e98db4 */
    *(uint64_t *)(frame + 0x418) = 0x101e1f4b8;  /* 0x100e98dc0 */
    *(uint64_t *)(frame + 0x408) = 0x101e1f4c8;  /* 0x100e98dcc */
    *(uint64_t *)(frame + 0x3f8) = 0x101e1f4d8;  /* 0x100e98dd8 */
    *(uint64_t *)(frame + 0x3e8) = 0x101e1f4e8;  /* 0x100e98de4 */
    *(uint64_t *)(frame + 0x3d8) = 0x101e1f4f8;  /* 0x100e98df0 */
    *(uint64_t *)(frame + 0x3c8) = 0x101e1f508;  /* 0x100e98dfc */
    *(uint64_t *)(frame + 0x3b8) = 0x101e06e80;  /* 0x100e98e00 */
    *(uint64_t *)(frame + 0x3b4) = 0x11c6;  /* 0x100e98e08 */
    *(uint64_t *)(frame + 0x3a8) = 0x101e1f518;  /* 0x100e98e14 */
    *(uint64_t *)(frame + 0x398) = 0x101e1f528;  /* 0x100e98e20 */
    *(uint64_t *)(frame + 0x388) = 0x101e1f538;  /* 0x100e98e2c */
    *(uint64_t *)(frame + 0x378) = 0x101e1f548;  /* 0x100e98e38 */
    *(uint64_t *)(frame + 0x368) = 0x101e1f558;  /* 0x100e98e44 */
    *(uint64_t *)(frame + 0x358) = 0x101e1f568;  /* 0x100e98e50 */
    *(uint64_t *)(frame + 0x348) = 0x101e1f578;  /* 0x100e98e5c */
    *(uint64_t *)(frame + 0x338) = 0x101e1f588;  /* 0x100e98e68 */
    *(uint64_t *)(frame + 0x318) = 0x101e1f598;  /* 0x100e98e74 */
    *(uint64_t *)(frame + 0x308) = 0x101e1f5a8;  /* 0x100e98e80 */
    *(uint64_t *)(frame + 0x2f8) = 0x101e1f5b8;  /* 0x100e98e8c */
    *(uint64_t *)(frame + 0x2e8) = 0x101e1f5c8;  /* 0x100e98e98 */
    *(uint64_t *)(frame + 0x2d8) = 0x101e1f5d8;  /* 0x100e98ea4 */
    *(uint64_t *)(frame + 0x2c8) = 0x101e1f5e8;  /* 0x100e98eb0 */
    *(uint64_t *)(frame + 0x2b8) = 0x101e1f5f8;  /* 0x100e98ebc */
    *(uint64_t *)(frame + 0x328) = 0x101e06e80;  /* 0x100e98ec8 */
    *(uint64_t *)(frame + 0x2a8) = 0x101e1f608;  /* 0x100e98ecc */
    *(uint64_t *)(frame + 0x298) = 0x101e1f618;  /* 0x100e98ed8 */
    *(uint64_t *)(frame + 0x324) = 0x11da;  /* 0x100e98ee0 */
    *(uint64_t *)(frame + 0x288) = 0x101e06e80;  /* 0x100e98ee4 */
    *(uint64_t *)(frame + 0x284) = 0x11da;  /* 0x100e98ee8 */
    *(uint64_t *)(frame + 0x278) = 0x101e1f628;  /* 0x100e98ef4 */
    *(uint64_t *)(frame + 0x268) = 0x101e1f638;  /* 0x100e98f00 */
    *(uint64_t *)(frame + 0x258) = 0x101e1f648;  /* 0x100e98f0c */
    *(uint64_t *)(frame + 0x248) = 0x101e1f658;  /* 0x100e98f18 */
    *(uint64_t *)(frame + 0x238) = 0x101e1f668;  /* 0x100e98f24 */
    *(uint64_t *)(frame + 0x228) = 0x101e1f678;  /* 0x100e98f30 */
    *(uint64_t *)(frame + 0x218) = 0x101e1f688;  /* 0x100e98f3c */
    *(uint64_t *)(frame + 0x208) = 0x101e1f698;  /* 0x100e98f48 */
    *(uint64_t *)(frame + 0x1f8) = 0x101e06e80;  /* 0x100e98f4c */
    *(uint64_t *)(frame + 0x1f4) = 0x11e3;  /* 0x100e98f54 */
    *(uint64_t *)(frame + 0x1e8) = 0x101e1f6a8;  /* 0x100e98f60 */
    *(uint64_t *)(frame + 0x1d8) = 0x101e1f6b8;  /* 0x100e98f6c */
    *(uint64_t *)(frame + 0x1c8) = 0x101e06e80;  /* 0x100e98f70 */
    *(uint64_t *)(frame + 0x1c4) = 0x11e6;  /* 0x100e98f78 */
    *(uint64_t *)(frame + 0x1b8) = 0x101e1f6c8;  /* 0x100e98f84 */
    *(uint64_t *)(frame + 0x1a8) = 0x101e1f6d8;  /* 0x100e98f90 */
    *(uint64_t *)(frame + 0x198) = 0x101e06e80;  /* 0x100e98f94 */
    *(uint64_t *)(frame + 0x194) = 0x1198;  /* 0x100e98f9c */
    *(uint64_t *)(frame + 0x188) = 0x101e06e80;  /* 0x100e98fa0 */
    *(uint64_t *)(frame + 0x184) = 0x119b;  /* 0x100e98fa8 */
    *(uint64_t *)(frame + 0x178) = 0x101e06e80;  /* 0x100e98fac */
    *(uint64_t *)(frame + 0x174) = 0x119e;  /* 0x100e98fb4 */
    *(uint64_t *)(frame + 0x168) = 0x101e06e80;  /* 0x100e98fb8 */
    *(uint64_t *)(frame + 0x164) = 0x11a1;  /* 0x100e98fc0 */
    *(uint64_t *)(frame + 0x158) = 0x101e06e80;  /* 0x100e98fc4 */
    *(uint64_t *)(frame + 0x154) = 0x11a4;  /* 0x100e98fcc */
    *(uint64_t *)(frame + 0x148) = 0x101e06e80;  /* 0x100e98fd0 */
    *(uint64_t *)(frame + 0x144) = 0x11a7;  /* 0x100e98fd8 */
    *(uint64_t *)(frame + 0x138) = 0x101e06e80;  /* 0x100e98fdc */
    *(uint64_t *)(frame + 0x134) = 0x11aa;  /* 0x100e98fe4 */
    *(uint64_t *)(frame + 0x128) = 0x101e06e80;  /* 0x100e98fe8 */
    *(uint64_t *)(frame + 0x124) = 0x11b0;  /* 0x100e98ff0 */
    *(uint64_t *)(frame + 0x118) = 0x101e06e80;  /* 0x100e98ff4 */
    *(uint64_t *)(frame + 0x114) = 0x11b3;  /* 0x100e98ffc */
    *(uint64_t *)(frame + 0x108) = 0x101e06e80;  /* 0x100e99000 */
    *(uint64_t *)(frame + 0x104) = 0x11b6;  /* 0x100e99008 */
    *(uint64_t *)(frame + 0xf8) = 0x101e06e80;  /* 0x100e9900c */
    *(uint64_t *)(frame + 0xf4) = 0x11b9;  /* 0x100e99014 */
    *(uint64_t *)(frame + 0xe8) = 0x101e06e80;  /* 0x100e99018 */
    *(uint64_t *)(frame + 0xe4) = 0x11bd;  /* 0x100e99020 */
    *(uint64_t *)(frame + 0xd8) = 0x101e06e80;  /* 0x100e99024 */
    *(uint64_t *)(frame + 0xd4) = 0x11c1;  /* 0x100e9902c */
    *(uint64_t *)(frame + 0xc8) = 0x101e06e80;  /* 0x100e99030 */
    *(uint64_t *)(frame + 0xc4) = 0x11c4;  /* 0x100e99038 */
    *(uint64_t *)(frame + 0xb8) = 0x101e06e80;  /* 0x100e9903c */
    *(uint64_t *)(frame + 0xb4) = 0x11c7;  /* 0x100e99044 */
    *(uint64_t *)(frame + 0xa8) = 0x101e06e80;  /* 0x100e99048 */
    *(uint64_t *)(frame + 0xa4) = 0x11ca;  /* 0x100e99050 */
    *(uint64_t *)(frame + 0x98) = 0x101e06e80;  /* 0x100e99054 */
    *(uint64_t *)(frame + 0x94) = 0x11cd;  /* 0x100e9905c */
    *(uint64_t *)(frame + 0x88) = 0x101e06e80;  /* 0x100e99060 */
    *(uint64_t *)(frame + 0x84) = 0x11d0;  /* 0x100e99068 */
    *(uint64_t *)(frame + 0x78) = 0x101e06e80;  /* 0x100e9906c */
    *(uint64_t *)(frame + 0x74) = 0x11d3;  /* 0x100e99074 */
    *(uint64_t *)(frame + 0x68) = 0x101e06e80;  /* 0x100e99078 */
    *(uint64_t *)(frame + 0x64) = 0x11d7;  /* 0x100e99080 */
    *(uint64_t *)(frame + 0x58) = 0x101e06e80;  /* 0x100e99084 */
    *(uint64_t *)(frame + 0x54) = 0x11db;  /* 0x100e9908c */
    *(uint64_t *)(frame + 0x48) = 0x101e06e80;  /* 0x100e99090 */
    *(uint64_t *)(frame + 0x44) = 0x11de;  /* 0x100e99098 */
    *(uint64_t *)(frame + 0x38) = 0x101e06e80;  /* 0x100e9909c */
    *(uint64_t *)(frame + 0x34) = 0x11e1;  /* 0x100e990a4 */
    *(uint64_t *)(frame + 0x28) = 0x101e06e80;  /* 0x100e990a8 */
    *(uint64_t *)(frame + 0x24) = 0x11e4;  /* 0x100e990b0 */
    *(uint64_t *)(frame + 0x18) = 0x101e06e80;  /* 0x100e990b4 */
    *(uint64_t *)(frame + 0x14) = 0x11e7;  /* 0x100e990bc */
    if (((a1 - 0x1) >> 0x15 != 0x0 ) goto L_100e990c8;  /* 0x100e990c4 */
    goto L_100e9a8a0;  /* 0x100e990c4 */
    /* 0x100e99118: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x674) = 0x1;  /* 0x100e9913c */
    goto L_100e9915c;  /* dispatch[1] */  /* 0x100e9914c */
    *(uint64_t *)(frame + 0x688) = 0;  /* 0x100e99150 */
    *(uint64_t *)(frame + 0x680) = 0;  /* 0x100e99154 */
    *(uint64_t *)(frame + 0x690) = 0;  /* 0x100e99158 */
    *(uint64_t *)(frame + 0x680) = 0;  /* 0x100e991a0 */
    *(uint64_t *)(frame + 0x690) = 0;  /* 0x100e991a4 */
    *(uint64_t *)(frame + 0x688) = 0;  /* 0x100e991a8 */
    *(uint64_t *)(frame + 0x664) = ((0x50e08716 | ~ 0xa6c2f9d2d3dfdf5f + 0xa6c2f9d2d3dfdf5f) + 0x1 > 0x94433e92 ? 1 : 0);  /* 0x100e991b0 */
    if (((0x50e08716 | ~ 0xa6c2f9d2d3dfdf5f + 0xa6c2f9d2d3dfdf5f) + 0x1 > 0x94433e92 ) goto L_100e9915c;  /* 0x100e991c4 */
    goto L_100e99cfc;  /* 0x100e991c4 */
    *(uint64_t *)(frame + 0x484) = 0x0;  /* 0x100e9920c */
    goto L_100e99220;  /* dispatch[0] */  /* 0x100e9921c */
L_100e99220:;
    *(uint64_t *)(frame + 0x474) = ((0xb199c936 | ~ 0x192ee432 + 0x192ee432) + 0x1 > 0x71991c2a ? 1 : 0);  /* 0x100e99268 */
    if (((0xb199c936 | ~ 0x192ee432 + 0x192ee432) + 0x1 > 0x71991c2a ) goto L_100e99334;  /* 0x100e99278 */
    goto L_100e9927c;  /* 0x100e99278 */
    *(uint64_t *)(frame + 0x464) = 0x0;  /* 0x100e99288 */
    goto L_100e9a2e4;  /* dispatch[0] */  /* 0x100e99298 */
    *(uint64_t *)(frame + 0x454) = 0x1;  /* 0x100e992b8 */
    goto L_100e9a2e4;  /* dispatch[1] */  /* 0x100e992c8 */
    /* 0x100e99308: umull x14, w14, w15 */
    *(uint64_t *)(frame + 0x444) = ((0x17b40a77 / 0x32de0eb4) - 0xac436862 >> 0x3f != 0xc5a72d25 ? 1 : 0);  /* 0x100e99320 */
    if (((0x17b40a77 / 0x32de0eb4) - 0xac436862 >> 0x3f != 0xc5a72d25 ) goto L_100e99338;  /* 0x100e99330 */
    goto L_100e99338;  /* 0x100e99330 */
    goto L_100e99220;  /* 0x100e99334 */
L_100e99338:;
    *(uint64_t *)(frame + 0x434) = 0x1;  /* 0x100e99388 */
    goto L_100e9939c;  /* dispatch[1] */  /* 0x100e99398 */
    *(uint64_t *)(frame + 0x424) = 0x1;  /* 0x100e993a4 */
    goto L_100e993e8;  /* dispatch[1] */  /* 0x100e993b4 */
    /* 0x100e993cc: ccmp x28, x8, #0, hs */
    *(uint64_t *)(frame + 0x414) = (a2 < 0x50e08716 ? 1 : 0);  /* 0x100e993d4 */
    if ((a2 < 0x50e08716 ) goto L_100e9a2e4;  /* 0x100e993e4 */
    goto L_100e995cc;  /* 0x100e993e4 */
    *(uint64_t *)(frame + 0x404) = ((0xf042ecd76f7fef & ~ (0xf042ecfa9acbb2 & ~ 0xd76e6ba7)) > 0xc6cbf7e8 ? 1 : 0);  /* 0x100e9946c */
    if (((0xf042ecd76f7fef & ~ (0xf042ecfa9acbb2 & ~ 0xd76e6ba7)) > 0xc6cbf7e8 ) goto L_100e99480;  /* 0x100e9947c */
    goto L_100e99480;  /* 0x100e9947c */
    *(uint64_t *)(frame + 0x3f4) = ((0x14e10736 | ~ 0xf10d5122 + 0xf10d5122) + 0x1 ^ 0x97f5a0 * 0x2bb74dc0 != 0x60a672d1 ? 1 : 0);  /* 0x100e994c4 */
    if (((0x14e10736 | ~ 0xf10d5122 + 0xf10d5122) + 0x1 ^ 0x97f5a0 * 0x2bb74dc0 != 0x60a672d1 ) goto L_100e994d8;  /* 0x100e994d4 */
    goto L_100e99480;  /* 0x100e994d4 */
    /* 0x100e994e8: eon x12, x12, x13 */
    *(uint64_t *)(frame + 0x3e4) = ((dispatch_table_101e1f4b8[(a2 < 0x50e08716 ? 1 : 0)]) > 0xbcb87fcada133514 ? 1 : 0);  /* 0x100e994f4 */
    if (((dispatch_table_101e1f4b8[(a2 < 0x50e08716 ? 1 : 0)]) > 0xbcb87fcada133514 ) goto L_100e9a2e4;  /* 0x100e99504 */
    goto L_100e99508;  /* 0x100e99504 */
    *(uint64_t *)(frame + 0x3d4) = 0x1;  /* 0x100e99550 */
    goto L_100e99564;  /* dispatch[1] */  /* 0x100e99560 */
    uint64_t v28_95b4 = (0x101e1f4b8 ^ (dispatch_table_101e1f4b8[(a2 < 0x50e08716 ? 1 : 0)])) + (0x101e1f4b8 & (dispatch_table_101e1f4b8[(a2 < 0x50e08716 ? 1 : 0)]));  /* 0x100e995b4 */
    *(uint64_t *)(frame + 0x3c4) = 0x1;  /* 0x100e995b8 */
    goto L_100e995cc;  /* dispatch[1] */  /* 0x100e995c8 */
    uint64_t v9_9610 = (0xcd98b895 & ~ 0x4a4db47d) | (0x4a4db47d & ~ 0xcd98b895) ^ (0xcd98b895 & ~ 0xe5c130cc) | (0xe5c130cc & ~ 0xcd98b895) ^ 0xd2ab6f6;  /* 0x100e99610 */
    *(uint64_t *)(frame + 0x3a4) = ((v9_9610 + 0x824879a2) | 0xf7ab2aa2 == 0x9ad6f349 ? 1 : 0);  /* 0x100e9963c */
    if (((v9_9610 + 0x824879a2) | 0xf7ab2aa2 == 0x9ad6f349 ) goto L_100e99650;  /* 0x100e9964c */
    goto L_100e99650;  /* 0x100e9964c */
    *(uint64_t *)(frame + 0x394) = 0x1;  /* 0x100e99690 */
    goto L_100e996a4;  /* dispatch[1] */  /* 0x100e996a0 */
    *(uint64_t *)(frame + 0x384) = ((v28_95b4 - a2) >> 0x20 != 0x0 ? 1 : 0);  /* 0x100e996bc */
    if (((v28_95b4 - a2) >> 0x20 != 0x0 ) goto L_100e9a2e4;  /* 0x100e996cc */
    goto L_100e996d0;  /* 0x100e996cc */
    *(uint64_t *)(frame + 0x374) = 0;  /* 0x100e996d8 */
    goto *(0x8008f62c00e996ec);  /* unresolved indirect jump */  /* 0x100e996e8 */
    uint64_t v8_972c = (0x9de94bb5 & ~ 0x28533a02) | ~ 0xbdfb7bb7 madd 0x81364e3f | 0x856e2e9f & ~ (0x9de94bb5 & ~ 0x28533a02) | ~ 0xbdfb7bb7 madd 0x81364e3f ^ 0x856e2e9f;  /* 0x100e9972c */
    *(uint64_t *)(frame + 0x364) = (v8_972c == 0x5f8b3dc5 ? 1 : 0);  /* 0x100e99744 */
    if ((v8_972c == 0x5f8b3dc5 ) goto L_100e996ec;  /* 0x100e99754 */
    goto L_100e99758;  /* 0x100e99754 */
    *(uint64_t *)(frame + 0x354) = 0x0;  /* 0x100e99760 */
    goto L_100e99778;  /* dispatch[0] */  /* 0x100e99774 */
    /* 0x100e997bc: umull x14, w14, w15 */
    *(uint64_t *)(frame + 0x314) = 0x1;  /* 0x100e997d4 */
    goto L_100e997e8;  /* dispatch[1] */  /* 0x100e997e4 */
    uint64_t v14_9810 = (0xe9e4514d & ~ (0xfbbef252 / 0x22757b2d)) | (0xfbbef252 / 0x22757b2d) & ~ 0xe9e4514d + 0xa586948 - 0xe0816ac3 - 0xa586948;  /* 0x100e99810 */
    /* 0x100e9981c: umull x14, w14, w15 */
    *(uint64_t *)(frame + 0x304) = ((v14_9810 >> 0x3a) != 0x9da2ca2c ? 1 : 0);  /* 0x100e99858 */
    if (((v14_9810 >> 0x3a) != 0x9da2ca2c ) goto L_100e9986c;  /* 0x100e99868 */
    goto L_100e997e8;  /* 0x100e99868 */
    uint64_t t_9870 = sub_100e9bf4c((frame + 0x680) + 0x10, 0x0 csinc 0x0, a2, a3, a4, a5);  /* 0x100e99870 */
    *(uint64_t *)(frame + 0x2f4) = ((0x859015e0 | ~ (0x28f2d2d8f7f9f7eb | ~ 0x8d9215e4)) < 0x9a5584e9 ? 1 : 0);  /* 0x100e99900 */
    if (((0x859015e0 | ~ (0x28f2d2d8f7f9f7eb | ~ 0x8d9215e4)) < 0x9a5584e9 ) goto L_100e99918;  /* 0x100e99910 */
    goto L_100e99914;  /* 0x100e99910 */
    uint64_t v9_9960 = (0x92a1405e & ~ (0x16824d00 | (0xffffffffa875b25c & ~ 0xbea75f0c))) | (0x16824d00 | (0xffffffffa875b25c & ~ 0xbea75f0c)) & ~ 0x92a1405e;  /* 0x100e99960 */
    *(uint64_t *)(frame + 0x2e4) = ((v9_9960 ^ (0x92a1405e & ~ 0x4ba94c93) | (0x4ba94c93 & ~ 0x92a1405e)) < 0xb517b190 ? 1 : 0);  /* 0x100e99990 */
    if (((v9_9960 ^ (0x92a1405e & ~ 0x4ba94c93) | (0x4ba94c93 & ~ 0x92a1405e)) < 0xb517b190 ) goto L_100e999a4;  /* 0x100e999a0 */
    goto L_100e99918;  /* 0x100e999a0 */
    *(uint64_t *)(frame + 0x2d4) = 0x1;  /* 0x100e999ac */
    goto L_100e999e4;  /* dispatch[1] */  /* 0x100e999bc */
    *(uint64_t *)((t_9870 + 0x0) + -0x8) = *(uint64_t *)(0 + -0x8);  /* 0x100e999c4 */
    *(uint64_t *)(frame + 0x2c4) = 0x1;  /* 0x100e999d0 */
    goto L_100e999e4;  /* dispatch[1] */  /* 0x100e999e0 */
    *(uint64_t *)(frame + 0x2b4) = ((0x6feb7dff & ~ 0x69aa7d79) | 0x25db8b64 madd (0x6feb7dff & ~ 0x69aa7d79) & 0x25db8b64 < 0x25c439a0 ? 1 : 0);  /* 0x100e99a60 */
    uint64_t v12_9a68 = dispatch_table_101e1f5f8[((0x6feb7dff & ~ 0x69aa7d79) | 0x25db8b64 madd (0x6feb7dff & ~ 0x69aa7d79) & 0x25db8b64 < 0x25c439a0 ? 1 : 0)];  /* 0x100e99a68 */
    goto *(v12_9a68);  /* unresolved indirect jump */  /* 0x100e99a70 */
    /* 0x100e99ab8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x344) = 0x0;  /* 0x100e99ad0 */
    goto L_100e99ae4;  /* dispatch[0] */  /* 0x100e99ae0 */
    *(uint64_t *)(frame + 0x334) = 0;  /* 0x100e99aec */
    goto *(0x8008f62c00e99bc0);  /* unresolved indirect jump */  /* 0x100e99afc */
    *(uint64_t *)(frame + 0x334) = 0;  /* 0x100e99b0c */
    goto *(0x8008f62c00e99bc0);  /* unresolved indirect jump */  /* 0x100e99b1c */
L_100e99b20:;
    *(uint64_t *)(frame + 0x680) = 0x101e1f578;  /* 0x100e99b60 */
    *(uint64_t *)(frame + 0x690) = 0x8008f62c00e99bc0;  /* 0x100e99b6c */
    *(uint64_t *)(frame + 0x2a4) = ((0x1e7ea1c93d523865 | ~ 0x593392f3) & 0x1e7ea1c97d73baf7 > 0x12d09aab ? 1 : 0);  /* 0x100e99b70 */
    if (((0x1e7ea1c93d523865 | ~ 0x593392f3) & 0x1e7ea1c97d73baf7 > 0x12d09aab ) goto L_100e99b94;  /* 0x100e99b80 */
    goto L_100e99b84;  /* 0x100e99b80 */
    *(uint64_t *)(frame + 0x680) = 0x101e1f578;  /* 0x100e99b84 */
    *(uint64_t *)(frame + 0x690) = 0x8008f62c00e99bc0;  /* 0x100e99b8c */
    goto L_100e99b20;  /* 0x100e99b90 */
L_100e99b94:;
    *(uint64_t *)(frame + 0x294) = 0x1;  /* 0x100e99b9c */
    goto L_100e99bc0;  /* dispatch[1] */  /* 0x100e99bac */
    __ZdlPvm(0, (0 & ~ 0) - (0 & ~ 0), a2);  /* 0x100e99bbc */
    uint64_t v10_9c34 = (0xa03396d3 & ~ 0x18fff7b4f) | (0x18fff7b4f & ~ 0xa03396d3) ^ 0x11008460 | ~ (0x18fff7b4f | ~ 0xb9fb1ab7) & 0xdc58bac2 + (0xa03396d3 & ~ 0x18fff7b4f) | (0x18fff7b4f & ~ 0xa03396d3) ^ 0x11008460 | ~ (0x18fff7b4f | ~ 0xb9fb1ab7) | 0xdc58bac2;  /* 0x100e99c34 */
    *(uint64_t *)(frame + 0x274) = (v10_9c34 < 0x7619d381 ? 1 : 0);  /* 0x100e99c48 */
    if ((v10_9c34 < 0x7619d381 ) goto L_100e99c5c;  /* 0x100e99c58 */
    goto L_100e99c60;  /* 0x100e99c58 */
    /* 0x100e99c9c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x264) = ((0xbfdfd7f7 & ~ 0x3a9a17d1) ^ 0xa2e2baa5 + (0xbfdfd7f7 & ~ 0x3a9a17d1) & 0xa2e2baa5 >> 0x3e < 0x57f303d4 ? 1 : 0);  /* 0x100e99cb8 */
    uint64_t v10_9cc0 = dispatch_table_101e1f638[((0xbfdfd7f7 & ~ 0x3a9a17d1) ^ 0xa2e2baa5 + (0xbfdfd7f7 & ~ 0x3a9a17d1) & 0xa2e2baa5 >> 0x3e < 0x57f303d4 ? 1 : 0)];  /* 0x100e99cc0 */
    goto *(v10_9cc0);  /* unresolved indirect jump */  /* 0x100e99cc8 */
    *(uint64_t *)(frame + 0x254) = (0x0 < a1 ? 1 : 0);  /* 0x100e99cdc */
    if ((0x0 < a1 ) goto L_100e99cfc;  /* 0x100e99cf8 */
    goto L_100e9a2e4;  /* 0x100e99cf8 */
    /* 0x100e99d18: umull x9, w9, w10 */
    uint64_t v9_9d44 = (0xce0060ad / 0xb75a152e) >> 0x3f ^ 0xa673a975 + (0xce0060ad / 0xb75a152e) >> 0x3f & 0xa673a975 ^ 0x2f788deb + (0xce0060ad / 0xb75a152e) >> 0x3f ^ 0xa673a975 + (0xce0060ad / 0xb75a152e) >> 0x3f & 0xa673a975 & 0x2f788deb;  /* 0x100e99d44 */
    *(uint64_t *)(frame + 0x644) = (v9_9d44 == 0x64e763ef ? 1 : 0);  /* 0x100e99d58 */
    if ((v9_9d44 == 0x64e763ef ) goto L_100e99df0;  /* 0x100e99d68 */
    goto L_100e99d6c;  /* 0x100e99d68 */
L_100e99d6c:;
    *(uint64_t *)(frame + 0x634) = 0x0;  /* 0x100e99dd8 */
    goto L_100e99df0;  /* dispatch[0] */  /* 0x100e99dec */
    goto L_100e99d6c;  /* 0x100e99df0 */
L_100e99df4:;
    *(uint64_t *)(frame + 0x614) = ((0xd2faa289 | ~ 0x4fa0e524 + 0x4fa0e524) + 0x1 | ~ 0xee3ccd76 + 0x594c776 ^ 0xc688c5c7 < 0x3dfdc787 ? 1 : 0);  /* 0x100e99e4c */
    uint64_t v12_9e54 = dispatch_table_101e1f2f8[((0xd2faa289 | ~ 0x4fa0e524 + 0x4fa0e524) + 0x1 | ~ 0xee3ccd76 + 0x594c776 ^ 0xc688c5c7 < 0x3dfdc787 ? 1 : 0)];  /* 0x100e99e54 */
    goto *(v12_9e54);  /* unresolved indirect jump */  /* 0x100e99e5c */
    *(uint64_t *)(frame + 0x604) = 0x0;  /* 0x100e99ea8 */
    goto L_100e99ebc;  /* dispatch[0] */  /* 0x100e99eb8 */
    *(uint64_t *)(frame + 0x5f4) = (0x0 == ((a1 & ~ 0x0) << 0x1 - (a1 ^ 0x0) < 0xa ? (a1 & ~ 0x0) << 0x1 - (a1 ^ 0x0) : 0xa) + 0x0 ? 1 : 0);  /* 0x100e99ec8 */
    uint64_t v12_9ed0 = dispatch_table_101e1f318[(0x0 == ((a1 & ~ 0x0) << 0x1 - (a1 ^ 0x0) < 0xa ? (a1 & ~ 0x0) << 0x1 - (a1 ^ 0x0) : 0xa) + 0x0 ? 1 : 0)];  /* 0x100e99ed0 */
    goto *(v12_9ed0);  /* unresolved indirect jump */  /* 0x100e99ed8 */
    /* 0x100e99f2c: umull x12, w12, w13 */
    uint64_t v12_9f40 = ((0xb779dfff & ~ 0x35388fe3) + 0xb81c2c60 | 0x85f882ce madd (0xb779dfff & ~ 0x35388fe3) + 0xb81c2c60 & 0x85f882ce >> 0x3d < 0x5fb1ac01 ? 1 : 0);  /* 0x100e99f40 */
    *(uint64_t *)(frame + 0x5e4) = v12_9f40;  /* 0x100e99f44 */
    goto *(dispatch_101e1f328[v12_9f40]);  /* table 101e1f328, 64 entries; first: 0x100e99f58, 0x100e99f58, 0x100e99fc4, 0x100e99f58, 0x100e9a2e4, 0x100e99fdc ... */  /* 0x100e99f54 */
    /* 0x100e99fa8: ccmn w13, #1, #4, eq */
    *(uint64_t *)(frame + 0x5d4) = ((0xf4947166 & ~ 0x4136c190) * 0x798728db & 0x4408021c == 0x2b3c00e1 ? 1 : 0);  /* 0x100e99fb0 */
    if (((0xf4947166 & ~ 0x4136c190) * 0x798728db & 0x4408021c == 0x2b3c00e1 ) goto L_100e99f58;  /* 0x100e99fc0 */
    goto L_100e99fc4;  /* 0x100e99fc0 */
    *(uint64_t *)(frame + 0x5c4) = 0x0;  /* 0x100e99fc8 */
    goto L_100e9a2e4;  /* dispatch[0] */  /* 0x100e99fd8 */
    /* 0x100e99ff8: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x5b4) = 0x0;  /* 0x100e9a030 */
    goto L_100e9a044;  /* dispatch[0] */  /* 0x100e9a040 */
    uint64_t v13_a078 = (0x40bd1c48 & ~ 0xe662b60f) | (0xe662b60f & ~ 0x40bd1c48) ^ (0x40bd1c48 & ~ 0xb083be6e) | (0xb083be6e & ~ 0x40bd1c48) | 0x43117211;  /* 0x100e9a078 */
    *(uint64_t *)(frame + 0x5a4) = ((v13_a078 & ~ (0x54ce929d ^ v13_a078)) & 0x67f5fe91 < 0x84000126 ? 1 : 0);  /* 0x100e9a0a0 */
    if (((v13_a078 & ~ (0x54ce929d ^ v13_a078)) & 0x67f5fe91 < 0x84000126 ) goto L_100e9a0b4;  /* 0x100e9a0b0 */
    goto L_100e9a044;  /* 0x100e9a0b0 */
    uint64_t v9_a0d4 = (*(int8_t *)(a0 + 0x0)) | 0x7f & (*(int8_t *)(a0 + 0x0)) ^ 0x80 & 0xff << 0x0 + (*(int8_t *)(a0 + 0x0)) | 0x7f & (*(int8_t *)(a0 + 0x0)) ^ 0x80 & 0xff << 0x0 ^ 0x0;  /* 0x100e9a0d4 */
    *(uint64_t *)(frame + 0x594) = (*(int8_t *)(a0 + 0x0)) ubfx 0x7 ^ 0x1;  /* 0x100e9a0e8 */
    goto *(dispatch_101e1f378[(*(int8_t *)(a0 + 0x0)) ubfx 0x7 ^ 0x1]);  /* table 101e1f378, 64 entries; first: 0x100e99df4, 0x100e9a0fc, 0x100e9a154, 0x100e9a154, 0x100e9a1ac, 0x100e9a154 ... */  /* 0x100e9a0f8 */
    *(uint64_t *)(frame + 0x584) = 0x0;  /* 0x100e9a140 */
    goto L_100e9a154;  /* dispatch[0] */  /* 0x100e9a150 */
    /* 0x100e9a178: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x574) = 0x0;  /* 0x100e9a198 */
    goto L_100e9a1ac;  /* dispatch[0] */  /* 0x100e9a1a8 */
    *(uint64_t *)(frame + 0x564) = ((v9_a0d4 - (*(int8_t *)(a0 + 0x0)) | 0x7f & (*(int8_t *)(a0 + 0x0)) ^ 0x80 & 0xff << 0x0 & ~ 0x0) == 0x0 ? 1 : 0);  /* 0x100e9a1b4 */
    uint64_t v10_a1bc = dispatch_table_101e1f3a8[((v9_a0d4 - (*(int8_t *)(a0 + 0x0)) | 0x7f & (*(int8_t *)(a0 + 0x0)) ^ 0x80 & 0xff << 0x0 & ~ 0x0) == 0x0 ? 1 : 0)];  /* 0x100e9a1bc */
    goto *(v10_a1bc);  /* unresolved indirect jump */  /* 0x100e9a1c4 */
    *(uint64_t *)(frame + 0x554) = 0x1;  /* 0x100e9a240 */
    goto L_100e9a254;  /* dispatch[1] */  /* 0x100e9a250 */
    *(uint64_t *)(frame + 0x544) = ((0x75b71752 & ~ (0x45971040 & ~ 0x71201752)) == 0xf677abac ? 1 : 0);  /* 0x100e9a29c */
    if (((0x75b71752 & ~ (0x45971040 & ~ 0x71201752)) == 0xf677abac ) goto L_100e9a254;  /* 0x100e9a2ac */
    goto L_100e9a2b0;  /* 0x100e9a2ac */
    uint64_t t_a2b4 = (uint64_t)__ZNSt3__16__sortIRNS_6__lessIyyEEPyEEvT0_S5_T_(0x101e1f578, 0x0 csinc 0x0, frame + 0x69b);  /* 0x100e9a2b4 */
    uint64_t t_a2c0 = sub_100e9bb2c(0x0 csinc 0x0, frame + 0x680, frame + 0x69b, a3, a4, a5);  /* 0x100e9a2c0 */
    *(uint64_t *)(frame + 0x244) = 0;  /* 0x100e9a2d0 */
    goto *(0x8008f62c00e9a2f8);  /* unresolved indirect jump */  /* 0x100e9a2e0 */
    *(uint64_t *)(frame + 0x244) = 0;  /* 0x100e9a2e4 */
    goto *(0x8008f62c00e9a2f8);  /* unresolved indirect jump */  /* 0x100e9a2f4 */
    /* 0x100e9a32c: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x234) = 0x1;  /* 0x100e9a350 */
    goto L_100e9a2f8;  /* dispatch[1] */  /* 0x100e9a360 */
    *(uint64_t *)(frame + 0x224) = 0x0;  /* 0x100e9a36c */
    goto L_100e9a380;  /* dispatch[0] */  /* 0x100e9a37c */
    /* 0x100e9a3d0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x214) = ((0xbdc1144bb91df031 & ~ 0x8f5e287) | ~ (0xbdc1144bb91df031 | ~ 0x8f5e287) >> 0x37 != 0x390cb538 ? 1 : 0);  /* 0x100e9a3e8 */
    uint64_t v8_a3f0 = dispatch_table_101e1f688[((0xbdc1144bb91df031 & ~ 0x8f5e287) | ~ (0xbdc1144bb91df031 | ~ 0x8f5e287) >> 0x37 != 0x390cb538 ? 1 : 0)];  /* 0x100e9a3f0 */
    goto *(v8_a3f0);  /* unresolved indirect jump */  /* 0x100e9a3f8 */
L_100e9a400:;
    *(uint64_t *)(frame + 0x504) = 0x0;  /* 0x100e9a474 */
    goto L_100e9a4e8;  /* dispatch[0] */  /* 0x100e9a48c */
    *(uint64_t *)(frame + 0x4f4) = 0x1;  /* 0x100e9a4d4 */
    goto L_100e9a540;  /* dispatch[1] */  /* 0x100e9a4e4 */
    *(uint64_t *)(frame + 0x4f4) = 0x1;  /* 0x100e9a52c */
    goto L_100e9a540;  /* dispatch[1] */  /* 0x100e9a53c */
    *(uint64_t *)(frame + 0x4e4) = 0x0;  /* 0x100e9a548 */
    goto L_100e9a55c;  /* dispatch[0] */  /* 0x100e9a558 */
    *(uint64_t *)(frame + 0x4d4) = ((0xb2c811746292b170 | ~ 0xd287080f) != 0xa707a691 ? 1 : 0);  /* 0x100e9a5c8 */
    if (((0xb2c811746292b170 | ~ 0xd287080f) != 0xa707a691 ) goto L_100e9a5f0;  /* 0x100e9a5d8 */
    goto L_100e9a5dc;  /* 0x100e9a5d8 */
    __ZdlPvm(0xe69058cb, 0x8008f62b1a5942f5, frame + 0x69b);  /* 0x100e9a5ec */
    /* 0x100e9a63c: umull x8, w8, w9 */
    uint64_t v22_a650 = ((0x6148bc35 | ~ (0x4f6fa572 | ~ 0x19e242ba)) madd (0x6148bc35 & ~ (0x4f6fa572 | ~ 0x19e242ba)) + 0x74f93c45 >> 0x3b < 0x3c9aef17 ? 1 : 0);  /* 0x100e9a650 */
    __ZdlPvm(0xe69058cb, 0x8008f62b1a5942f5, frame + 0x69b);  /* 0x100e9a664 */
    *(uint64_t *)(frame + 0x4c4) = v22_a650;  /* 0x100e9a668 */
    goto *(dispatch_101e1f418[v22_a650]);  /* table 101e1f418, 64 entries; first: 0x100e9a5f0, 0x100e9a67c, 0x100e9a6fc, 0x100e9a6fc, 0x100e9a6fc, 0x100e9a740 ... */  /* 0x100e9a678 */
    uint64_t v10_a6cc = ((0x269fe232 / 0xb2c3393e) * 0x53100d22 | 0x8e83efc7 madd (0x269fe232 / 0xb2c3393e) * 0x53100d22 & 0x8e83efc7 != 0x76d6ea23 ? 1 : 0);  /* 0x100e9a6cc */
    *(uint64_t *)(frame + 0x4a4) = v10_a6cc;  /* 0x100e9a6d8 */
    /* 0x100e9a71c: umull x14, w14, w12 */
    uint64_t v14_a728 = ((0xc1decac7 & ~ 0x654bd25f) - (0x654bd25f & ~ 0xc1decac7) + 0xcdd6e6ec ^ 0x6244e4f0 >> 0x2 >> 0x35 < 0x3c448303 ? 1 : 0);  /* 0x100e9a728 */
    *(uint64_t *)(frame + 0x494) = v14_a728;  /* 0x100e9a72c */
    goto *(dispatch_101e1f438[v14_a728]);  /* table 101e1f438, 64 entries; first: 0x100e9a6fc, 0x100e9a740, 0x100e99220, 0x100e99334, 0x100e9927c, 0x100e99334 ... */  /* 0x100e9a73c */
    uint64_t t_a744 = (uint64_t)__Unwind_Resume(t_a2c0, 0x8008f62b1a5942f5, frame + 0x69b);  /* 0x100e9a744 */
    return ((*(uint64_t *)(0x0 csinc 0x0)) != 0x71201752 ? 1 : 0);  /* 0x100e9a768 */
    __ZdlPvm(t_a2c0, t_a2c0 - 0x8008f62c00e99bc0, frame + 0x69b);  /* 0x100e9a77c */
    /* 0x100e9a7bc: umull x8, w8, w9 */
    __ZdlPvm(t_a2c0, t_a2c0 - 0x8008f62c00e99bc0, frame + 0x69b);  /* 0x100e9a7e4 */
    *(uint64_t *)(frame + 0x8c4) = ((0x18aedb34 | v22_a650) & ~ (0x18aedb34 ^ v22_a650) >> 0x3f > 0x984af72d ? 1 : 0);  /* 0x100e9a7e8 */
    if (((0x18aedb34 | v22_a650) & ~ (0x18aedb34 ^ v22_a650) >> 0x3f > 0x984af72d ) goto L_100e9a76c;  /* 0x100e9a7f8 */
    goto L_100e9a7fc;  /* 0x100e9a7f8 */
    uint64_t v10_a84c = ((0x64d501b4 / 0x18fc6983) + 0xbed23ff + (0x64d501b4 / 0x18fc6983) + 0xbed23ff & 0x8eb006fe - 0x8eb006fe > 0x51243522 ? 1 : 0);  /* 0x100e9a84c */
    *(uint64_t *)(frame + 0x8a4) = v10_a84c;  /* 0x100e9a850 */
    *(uint64_t *)(frame + 0x894) = 0x0;  /* 0x100e9a88c */
    goto L_100e9a86c;  /* dispatch[0] */  /* 0x100e9a89c */
    /* 0x100e9a904: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x874) = 0x1;  /* 0x100e9a928 */
    uint64_t v15_a978 = (0x1f455a95 & ~ (0xf47cf7ab & ~ 0xbf78ad71)) | (0xf47cf7ab & ~ 0xbf78ad71) & ~ 0x1f455a95 ^ (0x1f455a95 & ~ 0x1900174b) | (0x1900174b & ~ 0x1f455a95);  /* 0x100e9a978 */
    /* 0x100e9a984: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x864) = ((v15_a978 | ~ (0xf47cf7ab & ~ 0xbf78ad71) | ~ 0x1900174b) >> 0x3d | 0xbe266252 < 0xfcfc511a ? 1 : 0);  /* 0x100e9a998 */
    uint64_t v15_a9a0 = dispatch_table_101e1f6d8[((v15_a978 | ~ (0xf47cf7ab & ~ 0xbf78ad71) | ~ 0x1900174b) >> 0x3d | 0xbe266252 < 0xfcfc511a ? 1 : 0)];  /* 0x100e9a9a0 */
    goto *(v15_a9a0);  /* unresolved indirect jump */  /* 0x100e9a9a8 */
}

// ---- 0x100e9a9ac..0x100e9b238 (547 insns) ----
uint64_t sub_100e9a9ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2f0];
    uint64_t t_acb4;
    uint64_t t_ad2c;
    uint64_t t_aea0;
    uint64_t v10_b0e4;
    uint64_t v10_b1fc;
    uint64_t v11_b1ec;
    uint64_t v12_b1f0;
    uint64_t v12_b1f8;
    uint64_t v8_abcc;
    uint64_t v8_af34;
    uint64_t v8_afa0;
    uint64_t v8_aff0;
    uint64_t v8_b060;
L_100e9a9ac:;
    *(uint64_t *)(frame + 0x1b4) = 0x101e1f6e8;  /* 0x100e9a9e4 */
    /* 0x100e9aa24: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1b0) = ((0xb70d7894 & ~ 0x2af8d0a7) | (0x2af8d0a7 & ~ 0xb70d7894) >> 0x3e != 0x9895690a ? 1 : 0);  /* 0x100e9aa3c */
    *(uint64_t *)(frame + 0x1a4) = 0x101e1f6f8;  /* 0x100e9aa4c */
    *(uint64_t *)(frame + 0x194) = 0x101e1f708;  /* 0x100e9aa58 */
    *(uint64_t *)(frame + 0x184) = 0x101e1f718;  /* 0x100e9aa64 */
    *(uint64_t *)(frame + 0x174) = 0x101e1f728;  /* 0x100e9aa70 */
    *(uint64_t *)(frame + 0x164) = 0x101e1f738;  /* 0x100e9aa7c */
    *(uint64_t *)(frame + 0x154) = 0x101e1f748;  /* 0x100e9aa88 */
    *(uint64_t *)(frame + 0x144) = 0x101e1f758;  /* 0x100e9aa94 */
    *(uint64_t *)(frame + 0x134) = 0x101e1f768;  /* 0x100e9aaa0 */
    *(uint64_t *)(frame + 0x124) = 0x101e1f778;  /* 0x100e9aaac */
    *(uint64_t *)(frame + 0x114) = 0x101e1f788;  /* 0x100e9aab8 */
    *(uint64_t *)(frame + 0x104) = 0x101e1f798;  /* 0x100e9aac4 */
    *(uint64_t *)(frame + 0xf4) = 0x101e1f7a8;  /* 0x100e9aad0 */
    *(uint64_t *)(frame + 0xe4) = 0x101e1f7b8;  /* 0x100e9aadc */
    *(uint64_t *)(frame + 0xd4) = 0x101e1f7c8;  /* 0x100e9aae8 */
    *(uint64_t *)(frame + 0xc4) = 0x101e06e80;  /* 0x100e9aaf4 */
    *(uint64_t *)(frame + 0xc0) = 0x1211;  /* 0x100e9ab04 */
    *(uint64_t *)(frame + 0xb4) = 0x101e1f7d8;  /* 0x100e9ab08 */
    *(uint64_t *)(frame + 0xa4) = 0x101e1f7e8;  /* 0x100e9ab1c */
    *(uint64_t *)(frame + 0x94) = 0x101e1f7f8;  /* 0x100e9ab20 */
    *(uint64_t *)(frame + 0x84) = 0x101e1f808;  /* 0x100e9ab34 */
    *(uint64_t *)(frame + 0x74) = 0x101e1f818;  /* 0x100e9ab38 */
    *(uint64_t *)(frame + 0x64) = 0x101e06e80;  /* 0x100e9ab3c */
    *(uint64_t *)(frame + 0x60) = 0x1202;  /* 0x100e9ab44 */
    *(uint64_t *)(frame + 0x54) = 0x101e06e80;  /* 0x100e9ab48 */
    *(uint64_t *)(frame + 0x50) = 0x1205;  /* 0x100e9ab50 */
    *(uint64_t *)(frame + 0x44) = 0x101e06e80;  /* 0x100e9ab54 */
    *(uint64_t *)(frame + 0x40) = 0x1208;  /* 0x100e9ab5c */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100e9ab60 */
    *(uint64_t *)(frame + 0x30) = 0x120b;  /* 0x100e9ab70 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e9ab74 */
    *(uint64_t *)(frame + 0x20) = 0x120f;  /* 0x100e9ab7c */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e9ab80 */
    *(uint64_t *)(frame + 0x10) = 0x1212;  /* 0x100e9ab88 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e9ab8c */
    *(uint64_t *)(frame + 0x0) = 0x1215;  /* 0x100e9ab94 */
    if (((0xb70d7894 & ~ 0x2af8d0a7) | (0x2af8d0a7 & ~ 0xb70d7894) >> 0x3e != 0x9895690a ) goto L_100e9aba0;  /* 0x100e9ab9c */
    goto L_100e9aba0;  /* 0x100e9ab9c */
    uint64_t v8_abcc = (0x8e23d36f | ~ 0xa2ac7fbd + 0xa2ac7fbd) madd 0xaf0ffb95 + 0xcf277005 - (0xcf277005 & (0x8e23d36f | ~ 0xa2ac7fbd + 0xa2ac7fbd) madd 0xaf0ffb95);  /* 0x100e9abcc */
    *(uint64_t *)(frame + 0x1a0) = ((v8_abcc & 0xeb265161) != 0xd28bb485 ? 1 : 0);  /* 0x100e9abec */
    if (((v8_abcc & 0xeb265161) != 0xd28bb485 ) goto L_100e9ac00;  /* 0x100e9abfc */
    goto L_100e9aba0;  /* 0x100e9abfc */
    *(uint64_t *)(frame + 0x190) = (a0 == a1 ? 1 : 0);  /* 0x100e9ac30 */
    if ((a0 == a1 ) goto L_100e9ae38;  /* 0x100e9ac48 */
    goto L_100e9ac4c;  /* 0x100e9ac48 */
    /* 0x100e9ac78: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x180) = ((0xbaf6f0b2 / 0x6385a97a) | 0xb871190e >> 0x1 >> 0x3a + 0x9762b3b9 != 0x25b4bac3 ? 1 : 0);  /* 0x100e9ac98 */
    if (((0xbaf6f0b2 / 0x6385a97a) | 0xb871190e >> 0x1 >> 0x3a + 0x9762b3b9 != 0x25b4bac3 ) goto L_100e9acb8;  /* 0x100e9aca8 */
    goto L_100e9acac;  /* 0x100e9aca8 */
    uint64_t t_acb4 = sub_1016fea54(*(uint64_t *)(0x1020f89f0 + 0x80), *(uint64_t *)(a0), a2, a3, a4, a5);  /* 0x100e9acb4 */
    uint64_t t_ad2c = sub_1016fea54(*(uint64_t *)(0x1020f89f0 + 0x80), *(uint64_t *)(a0), a2, a3, a4, a5);  /* 0x100e9ad2c */
    *(uint64_t *)(frame + 0x170) = 0x0;  /* 0x100e9ad30 */
    goto L_100e9ad44;  /* dispatch[0] */  /* 0x100e9ad40 */
    *(uint64_t *)(frame + 0x160) = t_ad2c;  /* 0x100e9ad44 */
    goto *(dispatch_101e1f738[t_ad2c]);  /* table 101e1f738, 51 entries; first: 0x100e9ae38, 0x100e9ad58, 0x100e9adbc, 0x100e9adbc, 0x100e9ae14, 0x100e9adbc ... */  /* 0x100e9ad54 */
    /* 0x100e9ad84: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x150) = ((0xe16c1eff | ~ 0x15e8a34f) ^ 0x9565b0bd >> 0x3e ^ 0xf457a53a > 0xa51c772d ? 1 : 0);  /* 0x100e9ada8 */
    if (((0xe16c1eff | ~ 0x15e8a34f) ^ 0x9565b0bd >> 0x3e ^ 0xf457a53a > 0xa51c772d ) goto L_100e9adbc;  /* 0x100e9adb8 */
    goto L_100e9adbc;  /* 0x100e9adb8 */
    *(uint64_t *)(frame + 0x140) = ((0xffffffff51ea775f | ~ 0x9c42eefa) ^ 0xdc825fa0 + 0xfc87520c < 0x123de94b ? 1 : 0);  /* 0x100e9ae00 */
    if (((0xffffffff51ea775f | ~ 0x9c42eefa) ^ 0xdc825fa0 + 0xfc87520c < 0x123de94b ) goto L_100e9adbc;  /* 0x100e9ae10 */
    goto L_100e9ae14;  /* 0x100e9ae10 */
    *(uint64_t *)(frame + 0x130) = ((a0 + 0x8) == a1 ? 1 : 0);  /* 0x100e9ae20 */
    if (((a0 + 0x8) == a1 ) goto L_100e9b150;  /* 0x100e9ae34 */
    goto L_100e9ac4c;  /* 0x100e9ae34 */
    *(uint64_t *)(frame + 0x120) = ((0xc57d2e59 / 0xde201f88) - 0xfe018186 - 0x2876e109 != 0xcab5079c ? 1 : 0);  /* 0x100e9ae84 */
    if (((0xc57d2e59 / 0xde201f88) - 0xfe018186 - 0x2876e109 != 0xcab5079c ) goto L_100e9b1bc;  /* 0x100e9ae94 */
    goto L_100e9b1bc;  /* 0x100e9ae94 */
    uint64_t t_aea0 = sub_1016fea54(*(uint64_t *)(0x1020f89f0 + 0x80), *(uint64_t *)(0xdf0fc896), a2, a3, a4, a5);  /* 0x100e9aea0 */
    *(uint64_t *)(frame + 0xf0) = t_aea0;  /* 0x100e9aea4 */
    goto *(dispatch_101e1f7a8[t_aea0]);  /* table 101e1f7a8, 37 entries; first: 0x100e9afc4, 0x100e9aebc, 0x100e9af40, 0x100e9af48, 0x100e9afc4, 0x100e9af40 ... */  /* 0x100e9aeb8 */
    *(uint64_t *)(frame + 0xe0) = ((0x308f3adb | ~ (0x26772c0e | ~ 0x2148e5cc)) madd (0x308f3adb & ~ (0x26772c0e | ~ 0x2148e5cc)) < 0xea0f5c82 ? 1 : 0);  /* 0x100e9af2c */
    uint64_t v8_af34 = dispatch_table_101e1f7b8[((0x308f3adb | ~ (0x26772c0e | ~ 0x2148e5cc)) madd (0x308f3adb & ~ (0x26772c0e | ~ 0x2148e5cc)) < 0xea0f5c82 ? 1 : 0)];  /* 0x100e9af34 */
    goto *(v8_af34);  /* unresolved indirect jump */  /* 0x100e9af3c */
    *(uint64_t *)(a0 + 0x8) = *(uint64_t *)(0xdf0fc896);  /* 0x100e9af44 */
    /* 0x100e9af64: umull x8, w8, w9 */
    uint64_t v8_afa0 = ((0x0 ^ (0x0 & ~ 0x9762b3b9) | (0x9762b3b9 & ~ 0x0)) | ~ (0x1c092b0a / 0xd68670a8) >> 0x3d | ~ 0x9762b3b9 & 0x6d7e2ee == 0xa6f333d7 ? 1 : 0);  /* 0x100e9afa0 */
    *(uint64_t *)(frame + 0xd0) = v8_afa0;  /* 0x100e9afb0 */
    goto *(dispatch_101e1f7c8[v8_afa0]);  /* table 101e1f7c8, 33 entries; first: 0x100e9afc4, 0x100e9af40, 0x100e9b028, 0x100e9b028, 0x100e9b028, 0x100e9b088 ... */  /* 0x100e9afc0 */
    uint64_t v8_aff0 = (0xf137064e | ~ (0x5fa75bfb | ~ 0xebf92a29)) & ~ 0x5776c9b0 - (0x5776c9b0 & ~ (0xf137064e | ~ (0x5fa75bfb | ~ 0xebf92a29)));  /* 0x100e9aff0 */
    *(uint64_t *)(frame + 0xb0) = ((v8_aff0 | ~ 0x7a13b9bb) == 0xc2f97808 ? 1 : 0);  /* 0x100e9b014 */
    if (((v8_aff0 | ~ 0x7a13b9bb) == 0xc2f97808 ) goto L_100e9b028;  /* 0x100e9b024 */
    goto L_100e9b028;  /* 0x100e9b024 */
    /* 0x100e9b050: umull x8, w8, w9 */
    uint64_t v8_b060 = (0x6463a62b / 0xe8d2abb7) | 0x6157d4ba >> 0x3e & ~ 0x9c42eefa | ~ (0x6463a62b / 0xe8d2abb7) | 0x6157d4ba >> 0x3e | ~ 0x9c42eefa;  /* 0x100e9b060 */
    *(uint64_t *)(frame + 0xa0) = (v8_b060 != 0x32e3e805 ? 1 : 0);  /* 0x100e9b074 */
    if ((v8_b060 != 0x32e3e805 ) goto L_100e9b088;  /* 0x100e9b084 */
    goto L_100e9b028;  /* 0x100e9b084 */
    *(uint64_t *)(frame + 0x90) = (0xdf0fc89e == a1 ? 1 : 0);  /* 0x100e9b094 */
    if ((0xdf0fc89e == a1 ) goto L_100e9b150;  /* 0x100e9b0a8 */
    goto L_100e9ae98;  /* 0x100e9b0a8 */
    *(uint64_t *)(frame + 0x70) = ((0x100004238 | ~ (dispatch_table_101e1f7f8[(0xdf0fc89e == a1 ? 1 : 0)])) == 0xaa09ffbc ? 1 : 0);  /* 0x100e9b0dc */
    uint64_t v10_b0e4 = dispatch_table_101e1f818[((0x100004238 | ~ (dispatch_table_101e1f7f8[(0xdf0fc89e == a1 ? 1 : 0)])) == 0xaa09ffbc ? 1 : 0)];  /* 0x100e9b0e4 */
    goto *(v10_b0e4);  /* unresolved indirect jump */  /* 0x100e9b0ec */
    return a0 + 0x8;  /* 0x100e9b10c */
    *(uint64_t *)(frame + 0x2d0) = v10_b0e4;  /* 0x100e9b138 */
    goto *(dispatch_101e1f798[v10_b0e4]);  /* table 101e1f798, 39 entries; first: 0x100e9ae98, 0x100e9b150, 0x100e9afc4, 0x100e9aebc, 0x100e9af40, 0x100e9af48 ... */  /* 0x100e9b14c */
    /* 0x100e9b194: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x250) = 0x1;  /* 0x100e9b1a8 */
    goto L_100e9b0ac;  /* dispatch[1] */  /* 0x100e9b1b8 */
    uint64_t v11_b1ec = 0xd1b8a350 & ~ (0x89edb2f1 / 0x7e142ff4) + (0x44d39081 & ~ (0x89edb2f1 / 0x7e142ff4) ^ 0x44d39081 - 0x44d39081) & 0xa340bce7;  /* 0x100e9b1ec */
    uint64_t v12_b1f0 = (0x89edb2f1 / 0x7e142ff4) + (0x44d39081 & ~ (0x89edb2f1 / 0x7e142ff4) ^ 0x44d39081 - 0x44d39081) & 0xa340bce7 & ~ 0xd1b8a350;  /* 0x100e9b1f0 */
    uint64_t v12_b1f8 = (0x89edb2f1 / 0x7e142ff4) + (0x44d39081 & ~ (0x89edb2f1 / 0x7e142ff4) ^ 0x44d39081 - 0x44d39081) & 0xa340bce7 & 0xd1b8a350;  /* 0x100e9b1f8 */
    uint64_t v10_b1fc = (0x89edb2f1 / 0x7e142ff4) + (0x44d39081 & ~ (0x89edb2f1 / 0x7e142ff4) ^ 0x44d39081 - 0x44d39081) & 0xa340bce7 | 0xd1b8a350;  /* 0x100e9b1fc */
    /* 0x100e9b21c: ccmp x23, x19, #4, ne */
    *(uint64_t *)(frame + 0x2e0) = ((v10_b1fc madd v12_b1f8) < 0x75ece70f ? 1 : 0);  /* 0x100e9b224 */
    if (((v10_b1fc madd v12_b1f8) < 0x75ece70f ) goto L_100e9b1bc;  /* 0x100e9b234 */
    goto L_100e9b110;  /* 0x100e9b234 */
}

// ---- 0x100e9b238..0x100e9b63c (257 insns) ----
uint64_t sub_100e9b238(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1b0];
    uint64_t t_b32c;
    uint64_t v10_b384;
    uint64_t v11_b48c;
    uint64_t v15_b628;
    uint64_t v8_b390;
    uint64_t v8_b42c;
L_100e9b238:;
    *(uint64_t *)(frame + 0xc4) = 0x101e1f828;  /* 0x100e9b268 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100e9b26c */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100e9b26c */
    *(uint64_t *)(a0) = 0;  /* 0x100e9b278 */
    *(uint64_t *)(frame + 0xc0) = (a1 == 0x0 ? 1 : 0);  /* 0x100e9b27c */
    *(uint64_t *)(frame + 0xb4) = 0x101e1f838;  /* 0x100e9b28c */
    *(uint64_t *)(frame + 0xa4) = 0x101e1f848;  /* 0x100e9b298 */
    *(uint64_t *)(frame + 0x94) = 0x101e06e80;  /* 0x100e9b2a4 */
    *(uint64_t *)(frame + 0x90) = 0x1227;  /* 0x100e9b2ac */
    *(uint64_t *)(frame + 0x84) = 0x101e1f858;  /* 0x100e9b2b8 */
    *(uint64_t *)(frame + 0x74) = 0x101e06e80;  /* 0x100e9b2bc */
    *(uint64_t *)(frame + 0x70) = 0x1224;  /* 0x100e9b2c4 */
    *(uint64_t *)(frame + 0x64) = 0x101e1f868;  /* 0x100e9b2d0 */
    *(uint64_t *)(frame + 0x54) = 0x101e1f878;  /* 0x100e9b2dc */
    *(uint64_t *)(frame + 0x44) = 0x101e1f888;  /* 0x100e9b2e8 */
    *(uint64_t *)(frame + 0x34) = 0x101e1f898;  /* 0x100e9b2f4 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e9b2f8 */
    *(uint64_t *)(frame + 0x20) = 0x1220;  /* 0x100e9b300 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e9b304 */
    *(uint64_t *)(frame + 0x10) = 0x1225;  /* 0x100e9b30c */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e9b310 */
    *(uint64_t *)(frame + 0x0) = 0x1228;  /* 0x100e9b318 */
    if ((a1 == 0x0 ) goto L_100e9b438;  /* 0x100e9b320 */
    goto L_100e9b324;  /* 0x100e9b320 */
    uint64_t t_b32c = sub_100e9b63c(a0, a1, a2, a3, a4, a5);  /* 0x100e9b32c */
    uint64_t v10_b384 = (0xdb3718d5 & ~ 0x7cea505d - 0x18314615d) madd 0xc81dd63 & ~ 0x35fce799 * (0x35fce799 & ~ (0xdb3718d5 & ~ 0x7cea505d - 0x18314615d) madd 0xc81dd63);  /* 0x100e9b384 */
    uint64_t v8_b390 = (0xdb3718d5 & ~ 0x7cea505d - 0x18314615d) madd 0xc81dd63 | 0x35fce799 madd (0xdb3718d5 & ~ 0x7cea505d - 0x18314615d) madd 0xc81dd63 & 0x35fce799;  /* 0x100e9b390 */
    *(uint64_t *)(frame + 0xb0) = (v8_b390 < 0x6aec1984 ? 1 : 0);  /* 0x100e9b3a4 */
    if ((v8_b390 < 0x6aec1984 ) goto L_100e9b3cc;  /* 0x100e9b3b4 */
    goto L_100e9b3b8;  /* 0x100e9b3b4 */
    _bzero(*(uint64_t *)(a0 + 0x8), a1);  /* 0x100e9b3c4 */
    _bzero(*(uint64_t *)(a0 + 0x8), a1);  /* 0x100e9b41c */
    *(uint64_t *)(frame + 0xa0) = ((0x92ca9ead & (0xf3aff196 | ~ 0x502275a6)) | (0xf3aff196 | ~ 0x502275a6) & ~ 0x92ca9ead < 0x3d42f69e ? 1 : 0);  /* 0x100e9b424 */
    uint64_t v8_b42c = dispatch_table_101e1f848[((0x92ca9ead & (0xf3aff196 | ~ 0x502275a6)) | (0xf3aff196 | ~ 0x502275a6) & ~ 0x92ca9ead < 0x3d42f69e ? 1 : 0)];  /* 0x100e9b42c */
    goto *(v8_b42c);  /* unresolved indirect jump */  /* 0x100e9b434 */
    uint64_t v11_b48c = ((0x6cb1c097 & ~ (0xb8407510 / 0xb0eccb76)) | (0xb8407510 / 0xb0eccb76) & ~ 0x6cb1c097 + 0x7ebd4298 - 0x3ec3c76b < 0xd43a0339 ? 1 : 0);  /* 0x100e9b48c */
    *(uint64_t *)(frame + 0x40) = v11_b48c;  /* 0x100e9b498 */
    /* 0x100e9b4dc: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x30) = ((0x69081abd & ~ 0x1b848ad8) - 0x12848040 >> 0x3c < 0x873376b ? 1 : 0);  /* 0x100e9b4ec */
    if (((0x69081abd & ~ 0x1b848ad8) - 0x12848040 >> 0x3c < 0x873376b ) goto L_100e9b500;  /* 0x100e9b4fc */
    goto L_100e9b4bc;  /* 0x100e9b4fc */
    return a0;  /* 0x100e9b51c */
    *(uint64_t *)(frame + 0x1a0) = ((*(uint64_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100e9b530 */
    if (((*(uint64_t *)(a0)) == 0x0 ) goto L_100e9b554;  /* 0x100e9b540 */
    goto L_100e9b544;  /* 0x100e9b540 */
    *(uint64_t *)(a0 + 0x8) = *(uint64_t *)(a0);  /* 0x100e9b544 */
    __ZdlPvm(*(uint64_t *)(a0), (*(uint64_t *)(a0 + 0x10)) - (*(uint64_t *)(a0)), a2);  /* 0x100e9b550 */
    /* 0x100e9b5b4: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x180) = 0x1;  /* 0x100e9b5cc */
    /* 0x100e9b5f4: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x170) = ((0xffffffff65e622b7 & ~ 0x5130d687 - 0xfffffffe9abd16e7) != 0x37b5561b ? 1 : 0);  /* 0x100e9b620 */
    uint64_t v15_b628 = *(uint64_t *)((*(uint64_t *)(frame + 0x174)) + ((0xffffffff65e622b7 & ~ 0x5130d687 - 0xfffffffe9abd16e7) != 0x37b5561b ? 1 : 0));  /* 0x100e9b628 */
    goto *(v15_b628);  /* unresolved indirect jump */  /* 0x100e9b630 */
    __Unwind_Resume(a0, (*(uint64_t *)(a0 + 0x10)) - (*(uint64_t *)(a0)), a2);  /* 0x100e9b638 */
}

// ---- 0x100e9b63c..0x100e9b738 (63 insns) ----
uint64_t sub_100e9b63c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_b6b0;
    uint64_t t_b734;
L_100e9b63c:;
    *(uint64_t *)(frame + 0x34) = 0x101e1f8a8;  /* 0x100e9b65c */
    *(uint64_t *)(frame + 0x30) = a1 >> 0x3f;  /* 0x100e9b670 */
    *(uint64_t *)(frame + 0x24) = 0x101e1f8b8;  /* 0x100e9b67c */
    *(uint64_t *)(frame + 0x14) = 0x101e1f8c8;  /* 0x100e9b688 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e9b694 */
    *(uint64_t *)(frame + 0x0) = 0x122e;  /* 0x100e9b69c */
    goto *(*(uint64_t *)(0x101e1f8a8 + (a1 >> 0x3c) & 0x8));  /* unresolved indirect jump */  /* 0x100e9b6a4 */
    uint64_t t_b6b0 = (uint64_t)__Znwm(a1, a1, a2);  /* 0x100e9b6b0 */
    *(uint64_t *)(a0) = t_b6b0;  /* 0x100e9b6b4 */
    *(uint64_t *)(a0 + 0x8) = t_b6b0;  /* 0x100e9b6b4 */
    *(uint64_t *)(a0 + 0x10) = t_b6b0 + a1;  /* 0x100e9b6bc */
    return t_b6b0;  /* 0x100e9b6cc */
    /* 0x100e9b6ec: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x100e9b71c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x84)) + 0x1));  /* unresolved indirect jump */  /* 0x100e9b72c */
    uint64_t t_b734 = sub_100e9b738(a0, a1, a2, a3, a4, a5);  /* 0x100e9b734 */
}

// ---- 0x100e9b738..0x100e9bb2c (253 insns) ----
uint64_t sub_100e9b738(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_bb28;
    uint64_t v11_b964;
    uint64_t v12_b874;
    uint64_t v12_b8a0;
L_100e9b738:;
    *(uint64_t *)(frame + 0x74) = 0x101e1f8d8;  /* 0x100e9b750 */
    *(uint64_t *)(frame + 0x70) = ((0x904aec94 | ~ (0xffdeedff | ~ 0x906bee94)) + 0xdd53abf5 > 0x9ba1a248 ? 1 : 0);  /* 0x100e9b7b0 */
    *(uint64_t *)(frame + 0x64) = 0x101e1f8e8;  /* 0x100e9b7c8 */
    *(uint64_t *)(frame + 0x54) = 0x101e1f8f8;  /* 0x100e9b7cc */
    *(uint64_t *)(frame + 0x44) = 0x101e1f908;  /* 0x100e9b7e0 */
    *(uint64_t *)(frame + 0x34) = 0x101e1f918;  /* 0x100e9b7e4 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e9b7f0 */
    *(uint64_t *)(frame + 0x20) = 0x1237;  /* 0x100e9b7f8 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e9b814 */
    *(uint64_t *)(frame + 0x10) = 0x1232;  /* 0x100e9b81c */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e9b820 */
    *(uint64_t *)(frame + 0x0) = 0x1235;  /* 0x100e9b828 */
    if (((0x904aec94 | ~ (0xffdeedff | ~ 0x906bee94)) + 0xdd53abf5 > 0x9ba1a248 ) goto L_100e9b83c;  /* 0x100e9b838 */
    goto L_100e9b840;  /* 0x100e9b838 */
    uint64_t v12_b874 = (0x38c08b28 & ~ 0x69688164) | (0x69688164 & ~ 0x38c08b28) ^ (0x38c08b28 & ~ 0x989dcb9d) | (0x989dcb9d & ~ 0x38c08b28) | ~ (0x69688164 | ~ 0x989dcb9d);  /* 0x100e9b874 */
    uint64_t v12_b8a0 = (0xcccafa0 & ~ (v12_b874 + 0x6f02bb0e)) | (v12_b874 + 0x6f02bb0e) & ~ 0xcccafa0 ^ (0xcccafa0 & ~ 0x8a1483e0) | (0x8a1483e0 & ~ 0xcccafa0);  /* 0x100e9b8a0 */
    *(uint64_t *)(frame + 0x60) = ((v12_b8a0 | ~ (v12_b874 + 0x6f02bb0e) | ~ 0x8a1483e0) != 0x4d5c91b3 ? 1 : 0);  /* 0x100e9b8c0 */
    if (((v12_b8a0 | ~ (v12_b874 + 0x6f02bb0e) | ~ 0x8a1483e0) != 0x4d5c91b3 ) goto L_100e9b8d4;  /* 0x100e9b8d0 */
    goto L_100e9b840;  /* 0x100e9b8d0 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(0x1020822cc)) == 0x0 ? 1 : 0);  /* 0x100e9b8dc */
    if (((*(uint32_t *)(0x1020822cc)) == 0x0 ) goto L_100e9b8f0;  /* 0x100e9b8ec */
    goto L_100e9bb18;  /* 0x100e9b8ec */
    uint64_t v11_b964 = ((0x83ac0d45f7cce0eb & ~ 0x5d22070d) - (0x5d22070d & ~ 0x83ac0d45f7cce0eb) ^ 0x2020480c & ~ 0xe9fb7f3 != 0x318d644f ? 1 : 0);  /* 0x100e9b964 */
    *(uint64_t *)(frame + 0x40) = v11_b964;  /* 0x100e9b968 */
    goto *(dispatch_101e1f908[v11_b964]);  /* table 101e1f908, 26 entries; first: 0x100e9b98c, 0x100e9ba24, 0x100e9bb18, 0x100e9ba24, 0x100e9bd2c, 0x100e9bd2c ... */  /* 0x100e9b988 */
    *(uint8_t *)(0x101e00c06) = (0x89 & ~ 0xff) | 0x76;  /* 0x100e9b9a4 */
    *(uint8_t *)(0x101e00c06 + 0x1) = (0xb3 & ~ 0xd6) | 0x44;  /* 0x100e9b9c0 */
    *(uint8_t *)(0x101e00c06 + 0x2) = 0x63;  /* 0x100e9b9d0 */
    *(uint8_t *)(0x101e00c06 + 0x3) = (0x93 | ~ 0x18) & 0x7c;  /* 0x100e9b9ec */
    *(uint8_t *)(0x101e00c06 + 0x4) = 0x6f;  /* 0x100e9ba04 */
    *(uint8_t *)(0x101e00c06 + 0x5) = 0x72;  /* 0x100e9ba10 */
    *(uint8_t *)(0x101e00c06 + 0x6) = 0x0;  /* 0x100e9ba20 */
    *(uint8_t *)(0x101e00c06) = 0x7f;  /* 0x100e9ba88 */
    *(uint8_t *)(0x101e00c06 + 0x1) = 0x65;  /* 0x100e9ba98 */
    *(uint8_t *)(0x101e00c06 + 0x2) = 0x77;  /* 0x100e9bab0 */
    *(uint8_t *)(0x101e00c06 + 0x3) = 0x74;  /* 0x100e9bac0 */
    *(uint8_t *)(0x101e00c06 + 0x4) = 0x6f;  /* 0x100e9bad0 */
    *(uint8_t *)(0x101e00c06 + 0x5) = 0x7f;  /* 0x100e9bae4 */
    *(uint8_t *)(0x101e00c06 + 0x6) = (0xca & ~ 0xcd) | 0x5 ^ 0x7;  /* 0x100e9bb00 */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x100e9bb04 */
    goto L_100e9bb18;  /* dispatch[0] */  /* 0x100e9bb14 */
    *(uint64_t *)(0x1020822cc) = 0x1;  /* 0x100e9bb1c */
    uint64_t t_bb28 = sub_100e73e30(0x101e00c06, a1, a2, a3, a4, a5);  /* 0x100e9bb28 */
}

// ---- 0x100e9bb2c..0x100e9bf4c (264 insns) ----
uint64_t sub_100e9bb2c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t v11_bbbc;
    uint64_t v11_bd88;
    uint64_t v8_bd14;
    uint64_t v8_bdec;
    uint64_t v9_be88;
    uint64_t v9_befc;
    uint64_t v9_bf1c;
L_100e9bb2c:;
    *(uint64_t *)(frame + 0xa4) = 0x101e1f928;  /* 0x100e9bb5c */
    *(uint64_t *)(frame + 0xa0) = ((0x6ff76def & ~ 0x4ff7644f) + (0x6ff76def & ~ 0x4ff7644f) & 0xafd8a680 - 0xafd8a680 != 0x830cb2c4 ? 1 : 0);  /* 0x100e9bbb8 */
    uint64_t v11_bbbc = dispatch_table_101e1f928[((0x6ff76def & ~ 0x4ff7644f) + (0x6ff76def & ~ 0x4ff7644f) & 0xafd8a680 - 0xafd8a680 != 0x830cb2c4 ? 1 : 0)];  /* 0x100e9bbbc */
    *(uint64_t *)(frame + 0x94) = 0x101e1f938;  /* 0x100e9bbd0 */
    *(uint64_t *)(frame + 0x84) = 0x101e1f948;  /* 0x100e9bbd4 */
    *(uint64_t *)(frame + 0x74) = 0x101e1f958;  /* 0x100e9bbe8 */
    *(uint64_t *)(frame + 0x64) = 0x101e1f968;  /* 0x100e9bbec */
    *(uint64_t *)(frame + 0x54) = 0x101e06e80;  /* 0x100e9bbf8 */
    *(uint64_t *)(frame + 0x50) = 0x123f;  /* 0x100e9bc00 */
    *(uint64_t *)(frame + 0x44) = 0x101e1f978;  /* 0x100e9bc0c */
    *(uint64_t *)(frame + 0x34) = 0x101e1f988;  /* 0x100e9bc18 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e9bc1c */
    *(uint64_t *)(frame + 0x20) = 0x123a;  /* 0x100e9bc24 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e9bc38 */
    *(uint64_t *)(frame + 0x10) = 0x123d;  /* 0x100e9bc40 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e9bc44 */
    *(uint64_t *)(frame + 0x0) = 0x1240;  /* 0x100e9bc4c */
    goto *(v11_bbbc);  /* unresolved indirect jump */  /* 0x100e9bc54 */
    return a0;  /* 0x100e9bc6c */
    *(uint64_t *)(frame + 0x80) = (x21 == 0x0 ? 1 : 0);  /* 0x100e9bc78 */
    if ((x21 == 0x0 ) goto L_100e9be30;  /* 0x100e9bc88 */
    goto L_100e9bc8c;  /* 0x100e9bc88 */
    uint64_t v8_bd14 = ((0x3a61a9f3 & ~ 0x1c9c7c567) | (0x1c9c7c567 & ~ 0x3a61a9f3) ^ 0x181c1ed0 + 0xeab2d45a - 0xf4968257 - 0xeab2d45a > 0xf271edea ? 1 : 0);  /* 0x100e9bd14 */
    *(uint64_t *)(frame + 0x70) = v8_bd14;  /* 0x100e9bd18 */
    goto *(dispatch_101e1f958[v8_bd14]);  /* table 101e1f958, 16 entries; first: 0x100e9bd94, 0x100e9bdb8, 0x100e9bd94, 0x100e9be30, 0x100e9beb0, 0x100e9bec8 ... */  /* 0x100e9bd28 */
    /* 0x100e9bd54: umull x12, w11, w12 */
    *(uint64_t *)(frame + 0x90) = ((0x101e1f958 | ~ 0xfcbfdfff) < 0xb7e61f23 ? 1 : 0);  /* 0x100e9bd80 */
    uint64_t v11_bd88 = *(uint64_t *)((*(uint64_t *)(dispatch_table_101e1f958[v8_bd14] + 0x10)) + ((0x101e1f958 | ~ 0xfcbfdfff) < 0xb7e61f23 ? 1 : 0));  /* 0x100e9bd88 */
    goto *(v11_bd88);  /* unresolved indirect jump */  /* 0x100e9bd90 */
    __ZdlPvm(x21, (*(uint64_t *)(a0 + 0x10)) & ~ x21 - (x21 & ~ (*(uint64_t *)(a0 + 0x10))), a2);  /* 0x100e9bdac */
    *(uint64_t *)(a0) = 0;  /* 0x100e9bdb0 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100e9bdb0 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100e9bdb4 */
    uint64_t v8_bdec = (0xe3cbf9d4 & ~ 0x75874bd7) * 0xc59e4368 + 0x9caa2a6e - (0xe3cbf9d4 & ~ 0x75874bd7) * 0xc59e4368 & 0x9caa2a6e | 0x5b7eeafb;  /* 0x100e9bdec */
    __ZdlPvm(x21, (*(uint64_t *)(a0 + 0x10)) - x21, a2);  /* 0x100e9be10 */
    *(uint64_t *)(a0) = 0;  /* 0x100e9be14 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100e9be14 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100e9be18 */
    *(uint64_t *)(frame + 0x150) = (v8_bdec > 0x6a1da44d ? 1 : 0);  /* 0x100e9be1c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x154)) + (v8_bdec > 0x6a1da44d ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e9be2c */
    uint64_t v9_be88 = (0x3365fa83 & ~ 0x246897d18a7086d0) | (0x246897d18a7086d0 & ~ 0x3365fa83) ^ 0xb191c7fc * 0x35eda7ed & 0x1133fc93 + (0x3365fa83 & ~ 0x246897d18a7086d0) | (0x246897d18a7086d0 & ~ 0x3365fa83) ^ 0xb191c7fc * 0x35eda7ed | 0x1133fc93;  /* 0x100e9be88 */
    *(uint64_t *)(frame + 0x130) = (v9_be88 < 0x9edc88b9 ? 1 : 0);  /* 0x100e9be9c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x134)) + (v9_be88 < 0x9edc88b9 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e9beac */
    *(uint64_t *)(a0) = *(uint32_t *)(a1);  /* 0x100e9beb4 */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x100e9bebc */
    *(uint64_t *)(a1) = 0;  /* 0x100e9bec0 */
    *(uint64_t *)(a1 + 0x8) = 0;  /* 0x100e9bec0 */
    *(uint64_t *)(a1 + 0x10) = 0;  /* 0x100e9bec4 */
    /* 0x100e9beec: umull x9, w9, w10 */
    uint64_t v9_befc = (0xe1e563 & ~ 0xb2ca0cb0) | ~ (0xe1e563 | ~ 0xb2ca0cb0) >> (*(uint32_t *)(a1)) + (0xe1e563 & ~ 0xb2ca0cb0) | ~ (0xe1e563 | ~ 0xb2ca0cb0) >> (*(uint32_t *)(a1)) ^ 0xfccc7609;  /* 0x100e9befc */
    uint64_t v9_bf1c = ((v9_befc - (0xe1e563 & ~ 0xb2ca0cb0) | ~ (0xe1e563 | ~ 0xb2ca0cb0) >> (*(uint32_t *)(a1)) & ~ 0xfccc7609) + 0xd93c0000 < 0xfe3d0000 ? 1 : 0);  /* 0x100e9bf1c */
    *(uint64_t *)(a0) = *(uint32_t *)(a1);  /* 0x100e9bf24 */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x100e9bf2c */
    *(uint64_t *)(a1) = 0;  /* 0x100e9bf30 */
    *(uint64_t *)(a1 + 0x8) = 0;  /* 0x100e9bf30 */
    *(uint64_t *)(a1 + 0x10) = 0;  /* 0x100e9bf34 */
    *(uint64_t *)(frame + 0x120) = v9_bf1c;  /* 0x100e9bf38 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + v9_bf1c));  /* unresolved indirect jump */  /* 0x100e9bf48 */
}

// ---- 0x100e9bf4c..0x100e9c100 (109 insns) ----
uint64_t sub_100e9bf4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_c04c;
L_100e9bf4c:;
    *(uint64_t *)(frame + 0x64) = 0x101e1f998;  /* 0x100e9bf6c */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x100e9bfcc */
    *(uint64_t *)(frame + 0x54) = 0x101e1f9a8;  /* 0x100e9bfdc */
    *(uint64_t *)(frame + 0x44) = 0x101e1f9b8;  /* 0x100e9bfe8 */
    *(uint64_t *)(frame + 0x34) = 0x101e1f9c8;  /* 0x100e9bffc */
    *(uint64_t *)(frame + 0x24) = 0x101e1f9d8;  /* 0x100e9c008 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e9c014 */
    *(uint64_t *)(frame + 0x10) = 0x1245;  /* 0x100e9c01c */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e9c020 */
    *(uint64_t *)(frame + 0x0) = 0x1248;  /* 0x100e9c028 */
    goto L_100e9c050;  /* dispatch[0] */  /* 0x100e9c030 */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x100e9c038 */
    goto *(0x8010c36700e9c04c);  /* unresolved indirect jump */  /* 0x100e9c048 */
    uint64_t t_c04c = sub_100e744c0(a0, a1, a2, a3, a4, a5);  /* 0x100e9c04c */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x100e9c0b0 */
    goto L_100e9c0c4;  /* dispatch[1] */  /* 0x100e9c0c0 */
    *(uint64_t *)(frame + 0x40) = ((a1 >> 0x3d) != 0x0 ? 1 : 0);  /* 0x100e9c0d0 */
    if (((a1 >> 0x3d) != 0x0 ) goto L_100e9c034;  /* 0x100e9c0e0 */
    goto L_100e9c0e4;  /* 0x100e9c0e0 */
    __Znwm(a1 << 0x3, a1, a2);  /* 0x100e9c0e8 */
    return 0;  /* 0x100e9c0fc */
}

// ---- 0x100e9c100..0x100e9e814 (2501 insns) ----
uint64_t sub_100e9c100(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x910];
    uint64_t t_d5d4;
    uint64_t t_d644;
    uint64_t t_d90c;
    uint64_t t_d924;
    uint64_t v10_cbe8;
    uint64_t v10_cc8c;
    uint64_t v10_ce74;
    uint64_t v10_cf0c;
    uint64_t v10_cfc4;
    uint64_t v10_d458;
    uint64_t v10_d7b8;
    uint64_t v10_d844;
    uint64_t v10_d8b8;
    uint64_t v10_d8dc;
    uint64_t v10_d9dc;
    uint64_t v10_dd08;
    uint64_t v10_ddb4;
    uint64_t v10_e6dc;
    uint64_t v10_e754;
    uint64_t v10_e790;
    uint64_t v11_c940;
    uint64_t v11_c950;
    uint64_t v11_ca84;
    uint64_t v11_cad8;
    uint64_t v11_cf00;
    uint64_t v11_d7f8;
    uint64_t v11_d894;
    uint64_t v11_d9cc;
    uint64_t v11_e1d4;
    uint64_t v12_d7d4;
    uint64_t v12_d7f0;
    uint64_t v13_d7a8;
    uint64_t v13_d828;
    uint64_t v13_e4b0;
    uint64_t v13_e4f8;
    uint64_t v14_d8bc;
    uint64_t v14_e4bc;
    uint64_t v14_e504;
    uint64_t v15_e554;
    uint64_t v4_e630;
    uint64_t v8_cd24;
    uint64_t v8_cfa4;
    uint64_t v8_cfc8;
    uint64_t v8_d1d0;
    uint64_t v8_d204;
    uint64_t v8_d380;
    uint64_t v8_d528;
    uint64_t v8_d668;
    uint64_t v8_db1c;
    uint64_t v8_e030;
    uint64_t v8_e104;
    uint64_t v8_e120;
    uint64_t v9_cd18;
    uint64_t v9_ce24;
    uint64_t v9_d0cc;
    uint64_t v9_d384;
    uint64_t v9_dca0;
    uint64_t v9_dd1c;
    uint64_t v9_ddc0;
    uint64_t v9_e024;
    uint64_t v9_e1e0;
    uint64_t v9_e308;
    uint64_t v9_e374;
    uint64_t v9_e5e4;
L_100e9c100:;
    *(uint64_t *)(frame + 0x128) = a3;  /* 0x100e9c128 */
    *(uint64_t *)(frame + 0x148) = a0;  /* 0x100e9c12c */
    *(uint64_t *)(frame + 0x150) = a1;  /* 0x100e9c12c */
    *(uint64_t *)(frame + 0xa00) = 0x101e1f9e8;  /* 0x100e9c13c */
    /* 0x100e9c15c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x9fc) = 0x0;  /* 0x100e9c1ac */
    *(uint64_t *)(frame + 0x9f0) = 0x101e1f9f8;  /* 0x100e9c1b0 */
    *(uint64_t *)(frame + 0x9e0) = 0x101e06e80;  /* 0x100e9c1bc */
    *(uint64_t *)(frame + 0x9dc) = 0x124f;  /* 0x100e9c1c4 */
    *(uint64_t *)(frame + 0x9d0) = 0x101e1fa08;  /* 0x100e9c1d0 */
    *(uint64_t *)(frame + 0x9c0) = 0x101e1fa18;  /* 0x100e9c1dc */
    *(uint64_t *)(frame + 0x9b0) = 0x101e1fa28;  /* 0x100e9c1e8 */
    *(uint64_t *)(frame + 0x9a0) = 0x101e06e80;  /* 0x100e9c1ec */
    *(uint64_t *)(frame + 0x99c) = 0x1253;  /* 0x100e9c1f4 */
    *(uint64_t *)(frame + 0x990) = 0x101e1fa38;  /* 0x100e9c200 */
    *(uint64_t *)(frame + 0x980) = 0x101e1fa48;  /* 0x100e9c20c */
    *(uint64_t *)(frame + 0x970) = 0x101e1fa58;  /* 0x100e9c218 */
    *(uint64_t *)(frame + 0x960) = 0x101e1fa68;  /* 0x100e9c224 */
    *(uint64_t *)(frame + 0x950) = 0x101e06e80;  /* 0x100e9c228 */
    *(uint64_t *)(frame + 0x94c) = 0x1258;  /* 0x100e9c230 */
    *(uint64_t *)(frame + 0x940) = 0x101e1fa78;  /* 0x100e9c23c */
    *(uint64_t *)(frame + 0x930) = 0x101e1fa88;  /* 0x100e9c248 */
    *(uint64_t *)(frame + 0x920) = 0x101e1fa98;  /* 0x100e9c254 */
    *(uint64_t *)(frame + 0x910) = 0x101e1faa8;  /* 0x100e9c260 */
    *(uint64_t *)(frame + 0x900) = 0x101e1fab8;  /* 0x100e9c26c */
    *(uint64_t *)(frame + 0x8f0) = 0x101e06e80;  /* 0x100e9c270 */
    *(uint64_t *)(frame + 0x8ec) = 0x125e;  /* 0x100e9c278 */
    *(uint64_t *)(frame + 0x8e0) = 0x101e1fac8;  /* 0x100e9c284 */
    *(uint64_t *)(frame + 0x8d0) = 0x101e1fad8;  /* 0x100e9c290 */
    *(uint64_t *)(frame + 0x8c0) = 0x101e1fae8;  /* 0x100e9c29c */
    *(uint64_t *)(frame + 0x8b0) = 0x101e1faf8;  /* 0x100e9c2a8 */
    *(uint64_t *)(frame + 0x8a0) = 0x101e1fb08;  /* 0x100e9c2b4 */
    *(uint64_t *)(frame + 0x890) = 0x101e1fb18;  /* 0x100e9c2c0 */
    *(uint64_t *)(frame + 0x880) = 0x101e06e80;  /* 0x100e9c2c4 */
    *(uint64_t *)(frame + 0x87c) = 0x1265;  /* 0x100e9c2cc */
    *(uint64_t *)(frame + 0x870) = 0x101e1fb28;  /* 0x100e9c2d8 */
    *(uint64_t *)(frame + 0x860) = 0x101e1fb38;  /* 0x100e9c2e4 */
    *(uint64_t *)(frame + 0x850) = 0x101e1fb48;  /* 0x100e9c2f0 */
    *(uint64_t *)(frame + 0x840) = 0x101e1fb58;  /* 0x100e9c2fc */
    *(uint64_t *)(frame + 0x830) = 0x101e1fb68;  /* 0x100e9c308 */
    *(uint64_t *)(frame + 0x820) = 0x101e1fb78;  /* 0x100e9c314 */
    *(uint64_t *)(frame + 0x810) = 0x101e06e80;  /* 0x100e9c318 */
    *(uint64_t *)(frame + 0x80c) = 0x12b2;  /* 0x100e9c320 */
    *(uint64_t *)(frame + 0x800) = 0x101e1fb88;  /* 0x100e9c32c */
    *(uint64_t *)(frame + 0x7f0) = 0x101e1fb98;  /* 0x100e9c338 */
    *(uint64_t *)(frame + 0x7e0) = 0x101e06e80;  /* 0x100e9c344 */
    *(uint64_t *)(frame + 0x7dc) = 0x126f;  /* 0x100e9c354 */
    *(uint64_t *)(frame + 0x7d0) = 0x101e1fba8;  /* 0x100e9c360 */
    *(uint64_t *)(frame + 0x7c0) = 0x101e1fbb8;  /* 0x100e9c36c */
    *(uint64_t *)(frame + 0x7b0) = 0x101e1fbc8;  /* 0x100e9c378 */
    *(uint64_t *)(frame + 0x7a0) = 0x101e06e80;  /* 0x100e9c38c */
    *(uint64_t *)(frame + 0x79c) = 0x12b2;  /* 0x100e9c390 */
    *(uint64_t *)(frame + 0x790) = 0x101e1fbd8;  /* 0x100e9c39c */
    *(uint64_t *)(frame + 0x780) = 0x101e1fbe8;  /* 0x100e9c3a8 */
    *(uint64_t *)(frame + 0x770) = 0x101e06e80;  /* 0x100e9c3ac */
    *(uint64_t *)(frame + 0x76c) = 0x1276;  /* 0x100e9c3b4 */
    *(uint64_t *)(frame + 0x760) = 0x101e1fbf8;  /* 0x100e9c3c0 */
    *(uint64_t *)(frame + 0x750) = 0x101e1fc08;  /* 0x100e9c3cc */
    *(uint64_t *)(frame + 0x740) = 0x101e1fc18;  /* 0x100e9c3d8 */
    *(uint64_t *)(frame + 0x730) = 0x101e06e80;  /* 0x100e9c3dc */
    *(uint64_t *)(frame + 0x72c) = 0x127a;  /* 0x100e9c3e4 */
    *(uint64_t *)(frame + 0x720) = 0x101e1fc28;  /* 0x100e9c3f0 */
    *(uint64_t *)(frame + 0x710) = 0x101e1fc38;  /* 0x100e9c3fc */
    *(uint64_t *)(frame + 0x700) = 0x101e1fc48;  /* 0x100e9c408 */
    *(uint64_t *)(frame + 0x6f0) = 0x101e1fc58;  /* 0x100e9c414 */
    *(uint64_t *)(frame + 0x6e0) = 0x101e1fc68;  /* 0x100e9c420 */
    *(uint64_t *)(frame + 0x6d0) = 0x101e06e80;  /* 0x100e9c424 */
    *(uint64_t *)(frame + 0x6cc) = 0x1280;  /* 0x100e9c42c */
    *(uint64_t *)(frame + 0x6c0) = 0x101e1fc78;  /* 0x100e9c438 */
    *(uint64_t *)(frame + 0x6b0) = 0x101e1fc88;  /* 0x100e9c444 */
    *(uint64_t *)(frame + 0x6a0) = 0x101e06e80;  /* 0x100e9c448 */
    *(uint64_t *)(frame + 0x69c) = 0x12b2;  /* 0x100e9c44c */
    *(uint64_t *)(frame + 0x690) = 0x101e1fc98;  /* 0x100e9c458 */
    *(uint64_t *)(frame + 0x680) = 0x101e1fca8;  /* 0x100e9c464 */
    *(uint64_t *)(frame + 0x670) = 0x101e06e80;  /* 0x100e9c468 */
    *(uint64_t *)(frame + 0x66c) = 0x1286;  /* 0x100e9c470 */
    *(uint64_t *)(frame + 0x660) = 0x101e1fcb8;  /* 0x100e9c47c */
    *(uint64_t *)(frame + 0x650) = 0x101e1fcc8;  /* 0x100e9c488 */
    *(uint64_t *)(frame + 0x640) = 0x101e1fcd8;  /* 0x100e9c494 */
    *(uint64_t *)(frame + 0x630) = 0x101e1fce8;  /* 0x100e9c4a0 */
    *(uint64_t *)(frame + 0x620) = 0x101e1fcf8;  /* 0x100e9c4ac */
    *(uint64_t *)(frame + 0x610) = 0x101e1fd08;  /* 0x100e9c4b8 */
    *(uint64_t *)(frame + 0x600) = 0x101e1fd18;  /* 0x100e9c4c4 */
    *(uint64_t *)(frame + 0x5f0) = 0x101e1fd28;  /* 0x100e9c4d0 */
    *(uint64_t *)(frame + 0x5e0) = 0x101e1fd38;  /* 0x100e9c4dc */
    *(uint64_t *)(frame + 0x5d0) = 0x101e06e80;  /* 0x100e9c4e0 */
    *(uint64_t *)(frame + 0x5cc) = 0x12b2;  /* 0x100e9c4ec */
    *(uint64_t *)(frame + 0x5c0) = 0x101e1fd48;  /* 0x100e9c4f0 */
    *(uint64_t *)(frame + 0x5b0) = 0x101e1fd58;  /* 0x100e9c4fc */
    *(uint64_t *)(frame + 0x5a0) = 0x101e06e80;  /* 0x100e9c500 */
    *(uint64_t *)(frame + 0x59c) = 0x12b2;  /* 0x100e9c504 */
    *(uint64_t *)(frame + 0x590) = 0x101e1fd68;  /* 0x100e9c510 */
    *(uint64_t *)(frame + 0x580) = 0x101e1fd78;  /* 0x100e9c51c */
    *(uint64_t *)(frame + 0x570) = 0x101e1fd88;  /* 0x100e9c528 */
    *(uint64_t *)(frame + 0x560) = 0x101e06e80;  /* 0x100e9c52c */
    *(uint64_t *)(frame + 0x55c) = 0x12b2;  /* 0x100e9c530 */
    *(uint64_t *)(frame + 0x550) = 0x101e06e80;  /* 0x100e9c534 */
    *(uint64_t *)(frame + 0x54c) = 0x12b2;  /* 0x100e9c538 */
    *(uint64_t *)(frame + 0x540) = 0x101e1fd98;  /* 0x100e9c54c */
    *(uint64_t *)(frame + 0x530) = 0x101e1fda8;  /* 0x100e9c550 */
    *(uint64_t *)(frame + 0x520) = 0x101e1fdb8;  /* 0x100e9c55c */
    *(uint64_t *)(frame + 0x510) = 0x101e06e80;  /* 0x100e9c560 */
    *(uint64_t *)(frame + 0x50c) = 0x129c;  /* 0x100e9c568 */
    *(uint64_t *)(frame + 0x500) = 0x101e1fdc8;  /* 0x100e9c57c */
    *(uint64_t *)(frame + 0x4f0) = 0x101e1fdd8;  /* 0x100e9c580 */
    *(uint64_t *)(frame + 0x4e0) = 0x101e1fde8;  /* 0x100e9c594 */
    *(uint64_t *)(frame + 0x4d0) = 0x101e1fdf8;  /* 0x100e9c598 */
    *(uint64_t *)(frame + 0x4c0) = 0x101e1fe08;  /* 0x100e9c5ac */
    *(uint64_t *)(frame + 0x4b0) = 0x101e1fe18;  /* 0x100e9c5b0 */
    *(uint64_t *)(frame + 0x4a0) = 0x101e06e80;  /* 0x100e9c5b4 */
    *(uint64_t *)(frame + 0x49c) = 0x12b2;  /* 0x100e9c5b8 */
    *(uint64_t *)(frame + 0x490) = 0x101e1fe28;  /* 0x100e9c5c4 */
    *(uint64_t *)(frame + 0x480) = 0x101e1fe38;  /* 0x100e9c5d0 */
    *(uint64_t *)(frame + 0x470) = 0x101e1fe48;  /* 0x100e9c5dc */
    *(uint64_t *)(frame + 0x460) = 0x101e1fe58;  /* 0x100e9c5e8 */
    *(uint64_t *)(frame + 0x450) = 0x101e1fe68;  /* 0x100e9c5f4 */
    *(uint64_t *)(frame + 0x440) = 0x101e06e80;  /* 0x100e9c5f8 */
    *(uint64_t *)(frame + 0x43c) = 0x12a9;  /* 0x100e9c600 */
    *(uint64_t *)(frame + 0x430) = 0x101e1fe78;  /* 0x100e9c60c */
    *(uint64_t *)(frame + 0x420) = 0x101e1fe88;  /* 0x100e9c618 */
    *(uint64_t *)(frame + 0x410) = 0x101e1fe98;  /* 0x100e9c624 */
    *(uint64_t *)(frame + 0x400) = 0x101e1fea8;  /* 0x100e9c630 */
    *(uint64_t *)(frame + 0x3f0) = 0x101e1feb8;  /* 0x100e9c63c */
    *(uint64_t *)(frame + 0x3e0) = 0x101e06e80;  /* 0x100e9c640 */
    *(uint64_t *)(frame + 0x3dc) = 0x12b2;  /* 0x100e9c644 */
    *(uint64_t *)(frame + 0x3d0) = 0x101e1fec8;  /* 0x100e9c650 */
    *(uint64_t *)(frame + 0x3c0) = 0x101e1fed8;  /* 0x100e9c65c */
    *(uint64_t *)(frame + 0x3b0) = 0x101e06e80;  /* 0x100e9c660 */
    *(uint64_t *)(frame + 0x3ac) = 0x12b5;  /* 0x100e9c668 */
    *(uint64_t *)(frame + 0x3a0) = 0x101e1fee8;  /* 0x100e9c674 */
    *(uint64_t *)(frame + 0x390) = 0x101e1fef8;  /* 0x100e9c680 */
    *(uint64_t *)(frame + 0x380) = 0x101e1ff08;  /* 0x100e9c68c */
    *(uint64_t *)(frame + 0x370) = 0x101e1ff18;  /* 0x100e9c698 */
    *(uint64_t *)(frame + 0x360) = 0x101e1ff28;  /* 0x100e9c6a4 */
    *(uint64_t *)(frame + 0x350) = 0x101e1ff38;  /* 0x100e9c6b0 */
    *(uint64_t *)(frame + 0x340) = 0x101e1ff48;  /* 0x100e9c6bc */
    *(uint64_t *)(frame + 0x330) = 0x101e1ff58;  /* 0x100e9c6c8 */
    *(uint64_t *)(frame + 0x320) = 0x101e06e80;  /* 0x100e9c6cc */
    *(uint64_t *)(frame + 0x31c) = 0x12bb;  /* 0x100e9c6d4 */
    *(uint64_t *)(frame + 0x310) = 0x101e1ff68;  /* 0x100e9c6e0 */
    *(uint64_t *)(frame + 0x300) = 0x101e1ff78;  /* 0x100e9c6ec */
    *(uint64_t *)(frame + 0x2f0) = 0x101e06e80;  /* 0x100e9c6f0 */
    *(uint64_t *)(frame + 0x2ec) = 0x124d;  /* 0x100e9c6f8 */
    *(uint64_t *)(frame + 0x2e0) = 0x101e06e80;  /* 0x100e9c6fc */
    *(uint64_t *)(frame + 0x2dc) = 0x1250;  /* 0x100e9c704 */
    *(uint64_t *)(frame + 0x2d0) = 0x101e06e80;  /* 0x100e9c708 */
    *(uint64_t *)(frame + 0x2cc) = 0x1256;  /* 0x100e9c710 */
    *(uint64_t *)(frame + 0x2c0) = 0x101e06e80;  /* 0x100e9c714 */
    *(uint64_t *)(frame + 0x2bc) = 0x125c;  /* 0x100e9c71c */
    *(uint64_t *)(frame + 0x2b0) = 0x101e06e80;  /* 0x100e9c720 */
    *(uint64_t *)(frame + 0x2ac) = 0x1263;  /* 0x100e9c728 */
    *(uint64_t *)(frame + 0x2a0) = 0x101e06e80;  /* 0x100e9c72c */
    *(uint64_t *)(frame + 0x29c) = 0x1266;  /* 0x100e9c734 */
    *(uint64_t *)(frame + 0x290) = 0x101e06e80;  /* 0x100e9c738 */
    *(uint64_t *)(frame + 0x28c) = 0x1269;  /* 0x100e9c740 */
    *(uint64_t *)(frame + 0x280) = 0x101e06e80;  /* 0x100e9c744 */
    *(uint64_t *)(frame + 0x27c) = 0x126d;  /* 0x100e9c74c */
    *(uint64_t *)(frame + 0x270) = 0x101e06e80;  /* 0x100e9c750 */
    *(uint64_t *)(frame + 0x26c) = 0x1274;  /* 0x100e9c758 */
    *(uint64_t *)(frame + 0x260) = 0x101e06e80;  /* 0x100e9c75c */
    *(uint64_t *)(frame + 0x25c) = 0x127e;  /* 0x100e9c764 */
    *(uint64_t *)(frame + 0x250) = 0x101e06e80;  /* 0x100e9c768 */
    *(uint64_t *)(frame + 0x24c) = 0x1281;  /* 0x100e9c770 */
    *(uint64_t *)(frame + 0x240) = 0x101e06e80;  /* 0x100e9c774 */
    *(uint64_t *)(frame + 0x23c) = 0x1284;  /* 0x100e9c77c */
    *(uint64_t *)(frame + 0x230) = 0x101e06e80;  /* 0x100e9c780 */
    *(uint64_t *)(frame + 0x22c) = 0x128e;  /* 0x100e9c788 */
    *(uint64_t *)(frame + 0x220) = 0x101e06e80;  /* 0x100e9c78c */
    *(uint64_t *)(frame + 0x21c) = 0x1291;  /* 0x100e9c794 */
    *(uint64_t *)(frame + 0x210) = 0x101e06e80;  /* 0x100e9c798 */
    *(uint64_t *)(frame + 0x20c) = 0x1295;  /* 0x100e9c7a0 */
    *(uint64_t *)(frame + 0x200) = 0x101e06e80;  /* 0x100e9c7a4 */
    *(uint64_t *)(frame + 0x1fc) = 0x129a;  /* 0x100e9c7ac */
    *(uint64_t *)(frame + 0x1f0) = 0x101e06e80;  /* 0x100e9c7b0 */
    *(uint64_t *)(frame + 0x1ec) = 0x12a4;  /* 0x100e9c7b8 */
    *(uint64_t *)(frame + 0x1e0) = 0x101e06e80;  /* 0x100e9c7bc */
    *(uint64_t *)(frame + 0x1dc) = 0x12a7;  /* 0x100e9c7c4 */
    *(uint64_t *)(frame + 0x1d0) = 0x101e06e80;  /* 0x100e9c7c8 */
    *(uint64_t *)(frame + 0x1cc) = 0x12aa;  /* 0x100e9c7d0 */
    *(uint64_t *)(frame + 0x1c0) = 0x101e06e80;  /* 0x100e9c7d4 */
    *(uint64_t *)(frame + 0x1bc) = 0x12ad;  /* 0x100e9c7dc */
    *(uint64_t *)(frame + 0x1b0) = 0x101e06e80;  /* 0x100e9c7e0 */
    *(uint64_t *)(frame + 0x1ac) = 0x12b0;  /* 0x100e9c7e8 */
    *(uint64_t *)(frame + 0x1a0) = 0x101e06e80;  /* 0x100e9c7ec */
    *(uint64_t *)(frame + 0x19c) = 0x12b3;  /* 0x100e9c7f4 */
    *(uint64_t *)(frame + 0x190) = 0x101e06e80;  /* 0x100e9c7f8 */
    *(uint64_t *)(frame + 0x18c) = 0x12b6;  /* 0x100e9c800 */
    *(uint64_t *)(frame + 0x180) = 0x101e06e80;  /* 0x100e9c804 */
    *(uint64_t *)(frame + 0x17c) = 0x12b9;  /* 0x100e9c80c */
    *(uint64_t *)(frame + 0x170) = 0x101e06e80;  /* 0x100e9c810 */
    *(uint64_t *)(frame + 0x16c) = 0x12bc;  /* 0x100e9c818 */
    goto L_100e9e534;  /* dispatch[0] */  /* 0x100e9c820 */
L_100e9c824:;
    *(uint64_t *)(a1) = 0;  /* 0x100e9c824 */
    *(uint64_t *)(frame + 0x160) = 0xf1889f03;  /* 0x100e9c830 */
    *(uint64_t *)(frame + 0x140) = (a0 ^ 0xf1889f03) + (a0 & 0xf1889f03);  /* 0x100e9c83c */
    /* indirect call through a1 */  /* 0x100e9c844 */
    *(uint64_t *)(frame + 0x98c) = (a0 ^ 0xf1889f03) + (a0 & 0xf1889f03);  /* 0x100e9c84c */
    goto *(dispatch_101e1fa38[(a0 ^ 0xf1889f03) + (a0 & 0xf1889f03)]);  /* table 101e1fa38, 64 entries; first: 0x100e9e17c, 0x100e9c884, 0x100e9c8b0, 0x100e9e17c, 0x100e9c908, 0x100e9c908 ... */  /* 0x100e9c880 */
    *(uint64_t *)(frame + 0x97c) = ((*(uint32_t *)(*(uint64_t *)(frame + 0x158))) & 0xfffffbff == 0xd65f0bff ? 1 : 0);  /* 0x100e9c89c */
    if (((*(uint32_t *)(*(uint64_t *)(frame + 0x158))) & 0xfffffbff == 0xd65f0bff ) goto L_100e9e17c;  /* 0x100e9c8ac */
    goto L_100e9c8b0;  /* 0x100e9c8ac */
    /* 0x100e9c8e0: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x96c) = 0x0;  /* 0x100e9c904 */
    uint64_t v11_c940 = (w26 & ~ (0xc011005a & ~ (0xe291885a & ~ 0xd053367a)) | 0xdc3eb55a + 0x7af05619) | (0xc011005a & ~ (0xe291885a & ~ 0xd053367a)) | 0xdc3eb55a + 0x7af05619 & ~ w26;  /* 0x100e9c940 */
    uint64_t v11_c950 = (v11_c940 ^ (w26 & ~ w23) | (w23 & ~ w26)) | ~ (0xc011005a & ~ (0xe291885a & ~ 0xd053367a)) | 0xdc3eb55a + 0x7af05619 | ~ w23;  /* 0x100e9c950 */
    *(uint64_t *)(frame + 0x95c) = (v11_c950 > 0x3450342e ? 1 : 0);  /* 0x100e9c95c */
    if ((v11_c950 > 0x3450342e ) goto L_100e9c970;  /* 0x100e9c96c */
    goto L_100e9c908;  /* 0x100e9c96c */
    *(uint64_t *)(frame + 0x93c) = ((*(uint32_t *)(*(uint64_t *)(frame + 0x158))) & 0xfffffc1f < (-698417152) ? 1 : 0);  /* 0x100e9c978 */
    if (((*(uint32_t *)(*(uint64_t *)(frame + 0x158))) & 0xfffffc1f < (-698417152) ) goto L_100e9c9a8;  /* 0x100e9c988 */
    goto L_100e9c98c;  /* 0x100e9c988 */
    *(uint64_t *)(frame + 0x92c) = ((*(uint32_t *)(*(uint64_t *)(frame + 0x158))) & 0xfffffc1f == (-698417152) ? 1 : 0);  /* 0x100e9c994 */
    if (((*(uint32_t *)(*(uint64_t *)(frame + 0x158))) & 0xfffffc1f == (-698417152) ) goto L_100e9e17c;  /* 0x100e9c9a4 */
    goto L_100e9c9c8;  /* 0x100e9c9a4 */
    *(uint64_t *)(frame + 0x91c) = ((*(uint32_t *)(*(uint64_t *)(frame + 0x158))) & 0xfffffc1f == 0xffffffffd65efc00 ? 1 : 0);  /* 0x100e9c9b4 */
    if (((*(uint32_t *)(*(uint64_t *)(frame + 0x158))) & 0xfffffc1f == 0xffffffffd65efc00 ) goto L_100e9e17c;  /* 0x100e9c9c4 */
    goto L_100e9c9c8;  /* 0x100e9c9c4 */
    /* 0x100e9ca04: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x90c) = 0x1;  /* 0x100e9ca28 */
    goto L_100e9ca5c;  /* dispatch[1] */  /* 0x100e9ca58 */
    *(uint64_t *)(frame + 0x8fc) = ((0x34670251 & ~ 0xf2564eea) | (0xf2564eea & ~ 0x34670251) madd 0xac225044 < 0x15516f41 ? 1 : 0);  /* 0x100e9ca7c */
    uint64_t v11_ca84 = dispatch_table_101e1fab8[((0x34670251 & ~ 0xf2564eea) | (0xf2564eea & ~ 0x34670251) madd 0xac225044 < 0x15516f41 ? 1 : 0)];  /* 0x100e9ca84 */
    goto *(v11_ca84);  /* unresolved indirect jump */  /* 0x100e9ca8c */
    *(uint64_t *)(frame + 0x8dc) = ((*(uint32_t *)(*(uint64_t *)(frame + 0x158))) & 0xfc000000 < 0x14000000 ? 1 : 0);  /* 0x100e9caa0 */
    if (((*(uint32_t *)(*(uint64_t *)(frame + 0x158))) & 0xfc000000 < 0x14000000 ) goto L_100e9cad0;  /* 0x100e9cab0 */
    goto L_100e9cab4;  /* 0x100e9cab0 */
    *(uint64_t *)(frame + 0x8cc) = ((*(uint32_t *)(*(uint64_t *)(frame + 0x158))) & 0xfc000000 == 0x14000000 ? 1 : 0);  /* 0x100e9cabc */
    if (((*(uint32_t *)(*(uint64_t *)(frame + 0x158))) & 0xfc000000 == 0x14000000 ) goto L_100e9e17c;  /* 0x100e9cacc */
    goto L_100e9caf0;  /* 0x100e9cacc */
    uint64_t v11_cad8 = ((dispatch_table_101e1fad8[((*(uint32_t *)(*(uint64_t *)(frame + 0x158))) & 0xfc000000 == 0x14000000 ? 1 : 0)]) == (-1811939328) ? 1 : 0);  /* 0x100e9cad8 */
    *(uint64_t *)(frame + 0x8bc) = v11_cad8;  /* 0x100e9cadc */
    goto *(dispatch_101e1fae8[v11_cad8]);  /* table 101e1fae8, 64 entries; first: 0x100e9caf0, 0x100e9ccd8, 0x100e9cb10, 0x100e9ccd8, 0x100e9cda4, 0x100e9cda4 ... */  /* 0x100e9caec */
    *(uint64_t *)(frame + 0x8ac) = ((*(uint32_t *)(*(uint64_t *)(frame + 0x158))) & 0xfffffc1f == 0xffffffffd65efe00 ? 1 : 0);  /* 0x100e9cafc */
    if (((*(uint32_t *)(*(uint64_t *)(frame + 0x158))) & 0xfffffc1f == 0xffffffffd65efe00 ) goto L_100e9ccd8;  /* 0x100e9cb0c */
    goto L_100e9cb10;  /* 0x100e9cb0c */
    *(uint64_t *)(frame + 0x83c) = ((0x1eeafffaec & ~ 0x1eeaffe2ec) > 0x55ede074 ? 1 : 0);  /* 0x100e9cb88 */
    if (((0x1eeafffaec & ~ 0x1eeaffe2ec) > 0x55ede074 ) goto L_100e9cbbc;  /* 0x100e9cbb8 */
    goto L_100e9cbbc;  /* 0x100e9cbb8 */
    uint64_t v10_cbe8 = ((0x488816f7 / 0x62c99f23) + 0x96015689 | 0xc1409b0c madd (0x488816f7 / 0x62c99f23) + 0x96015689 & 0xc1409b0c > 0x216275f ? 1 : 0);  /* 0x100e9cbe8 */
    *(uint64_t *)(frame + 0x82c) = v10_cbe8;  /* 0x100e9cbec */
    goto *(dispatch_101e1fb68[v10_cbe8]);  /* table 101e1fb68, 64 entries; first: 0x100e9cbbc, 0x100e9cc00, 0x100e9cc44, 0x100e9cec8, 0x100e9ced8, 0x100e9ced8 ... */  /* 0x100e9cbfc */
    *(uint64_t *)(frame + 0x81c) = ((*(uint32_t *)(*(uint64_t *)(frame + 0x158))) & (-2031648) == 0xaa0003e0 ? 1 : 0);  /* 0x100e9cc18 */
    if (((*(uint32_t *)(*(uint64_t *)(frame + 0x158))) & (-2031648) == 0xaa0003e0 ) goto L_100e9cec8;  /* 0x100e9cc40 */
    goto L_100e9cc44;  /* 0x100e9cc40 */
    uint64_t v10_cc8c = (0xac969af1 | ~ 0x3116f82) & ~ 0x3c10c423 | ~ (0xac969af1 | ~ 0x3116f82) | ~ 0x3c10c423 + 0x957b1d72 + (0xee16c150 | ~ (0xac969af1 | ~ 0x3116f82) & ~ 0x3c10c423 | ~ (0xac969af1 | ~ 0x3116f82) | ~ 0x3c10c423);  /* 0x100e9cc8c */
    *(uint64_t *)(frame + 0x7fc) = (v10_cc8c > 0x8e39e643 ? 1 : 0);  /* 0x100e9cca0 */
    if ((v10_cc8c > 0x8e39e643 ) goto L_100e9ced8;  /* 0x100e9ccd4 */
    goto L_100e9ced8;  /* 0x100e9ccd4 */
    uint64_t v9_cd18 = (0x4def2a53 | ~ 0xc47663af) | ~ (0xc47663af | ~ 0x4def2a53) | 0x5deaaf06 | ~ 0x57463cde * (0x4def2a53 | ~ 0xc47663af) | ~ (0xc47663af | ~ 0x4def2a53) | 0x5deaaf06 & ~ 0x57463cde;  /* 0x100e9cd18 */
    uint64_t v8_cd24 = (0x4def2a53 | ~ 0xc47663af) | ~ (0xc47663af | ~ 0x4def2a53) | 0x5deaaf06 | 0x57463cde madd (0x4def2a53 | ~ 0xc47663af) | ~ (0xc47663af | ~ 0x4def2a53) | 0x5deaaf06 & 0x57463cde;  /* 0x100e9cd24 */
    *(uint64_t *)(frame + 0x89c) = ((v8_cd24 * 0x2429fd24) < 0x39ef4811 ? 1 : 0);  /* 0x100e9cd44 */
    /* 0x100e9cdc0: umull x9, w9, w2 */
    *(uint64_t *)(frame + 0x88c) = ((0x1ffecbfff & ~ 0x1b7971e65) >> 0x3e > 0x256d871a ? 1 : 0);  /* 0x100e9cdd0 */
    if (((0x1ffecbfff & ~ 0x1b7971e65) >> 0x3e > 0x256d871a ) goto L_100e9cda4;  /* 0x100e9cde0 */
    goto L_100e9cde4;  /* 0x100e9cde0 */
    /* 0x100e9cdf0: umull x9, w9, w6 */
    uint64_t v9_ce24 = ((w24 & ~ 0xffffffffbd67f37f) | (0xffffffffbd67f37f & ~ w24) ^ (w24 & ~ 0xd1b09df7) | (0xd1b09df7 & ~ w24) > 0xf8a8e7ee ? 1 : 0);  /* 0x100e9ce24 */
    *(uint64_t *)(frame + 0x86c) = v9_ce24;  /* 0x100e9ce28 */
    goto *(dispatch_101e1fb28[v9_ce24]);  /* table 101e1fb28, 64 entries; first: 0x100e9ce44, 0x100e9ce9c, 0x100e9ce9c, 0x100e9cea8, 0x100e9cde4, 0x100e9dad0 ... */  /* 0x100e9ce40 */
L_100e9ce44:;
    /* 0x100e9ce68: umull x11, w10, w21 */
    uint64_t v10_ce74 = (w20 & (0xda7f8341 | w25)) >> 0x20 + (0xda7f8341 | w25) + w20 - (w20 & (0xda7f8341 | w25)) - (w20 & (0xda7f8341 | w25)) >> 0x20;  /* 0x100e9ce74 */
    *(uint64_t *)(x27 + 0x0) = 0;  /* 0x100e9ce80 */
    *(uint64_t *)((x27 + 0x0) + 0x8) = 0;  /* 0x100e9ce84 */
    *(uint64_t *)(frame + 0x85c) = (w22 > v10_ce74 ? 1 : 0);  /* 0x100e9ce88 */
    if ((w22 > v10_ce74 ) goto L_100e9cea8;  /* 0x100e9ce98 */
    goto L_100e9ce9c;  /* 0x100e9ce98 */
    *(uint64_t *)(x27 + 0x0) = 0;  /* 0x100e9ce9c */
    *(uint64_t *)((x27 + 0x0) + 0x8) = 0;  /* 0x100e9cea0 */
    goto L_100e9ce44;  /* 0x100e9cea4 */
L_100e9cea8:;
    *(uint64_t *)(frame + 0x84c) = 0x0;  /* 0x100e9ceb4 */
    goto L_100e9cde4;  /* dispatch[0] */  /* 0x100e9cec4 */
    /* ldr q0, [x270] (untracked base) */
    /* [x27 + 0x0] = x0; (untracked base) */  /* 0x100e9ced0 */
    goto L_100e9dad0;  /* 0x100e9ced4 */
L_100e9ced8:;
    uint64_t v11_cf00 = (*(uint32_t *)(0x42980c81 + 0x1c0)) * 0x1338f76 & 0x4dd20000 | 0xe8c0c949 & ~ 0xd1b09df7 * (0xd1b09df7 & ~ (*(uint32_t *)(0x42980c81 + 0x1c0)) * 0x1338f76 & 0x4dd20000 | 0xe8c0c949);  /* 0x100e9cf00 */
    uint64_t v10_cf0c = (*(uint32_t *)(0x42980c81 + 0x1c0)) * 0x1338f76 & 0x4dd20000 | 0xe8c0c949 | 0xd1b09df7 madd (*(uint32_t *)(0x42980c81 + 0x1c0)) * 0x1338f76 & 0x4dd20000 | 0xe8c0c949 & 0xd1b09df7;  /* 0x100e9cf0c */
    *(uint64_t *)(frame + 0x7ec) = (v10_cf0c != 0xa3740000 ? 1 : 0);  /* 0x100e9cf20 */
    if ((v10_cf0c != 0xa3740000 ) goto L_100e9cf34;  /* 0x100e9cf30 */
    goto L_100e9ced8;  /* 0x100e9cf30 */
    *(uint64_t *)(frame + 0x7cc) = ((0xc46246ab & x0) < x0 ? 1 : 0);  /* 0x100e9cf48 */
    *(uint64_t *)(frame + 0x138) = x27 + dispatch_table_101e1fb48[0x0];  /* 0x100e9cf58 */
    if (((0xc46246ab & x0) < x0 ) goto L_100e9cfe0;  /* 0x100e9cf60 */
    goto L_100e9cf64;  /* 0x100e9cf60 */
    *(uint64_t *)(frame + 0x7bc) = ((0xc46246ab & x0) == x0 ? 1 : 0);  /* 0x100e9cf6c */
    if (((0xc46246ab & x0) == x0 ) goto L_100e9cf80;  /* 0x100e9cf7c */
    goto L_100e9d000;  /* 0x100e9cf7c */
    uint64_t v8_cfa4 = ((0xc46246ab >> x0) & x0 | (0xc46246ab >> x0) ^ x0 & 0xc46246ab < x0 ? 0 : x0) | (0xc46246ab >> x0) & x0 | (0xc46246ab >> x0) ^ x0 & 0xc46246ab;  /* 0x100e9cfa4 */
    uint64_t v10_cfc4 = (v8_cfa4 << (0xc46246ab >= x0 ? 0 : x0)) & (0xc46246ab >= x0 ? (a0 ^ 0xf1889f03) + (a0 & 0xf1889f03) : (a0 ^ 0xf1889f03) + (a0 & 0xf1889f03) & x0);  /* 0x100e9cfc4 */
    uint64_t v8_cfc8 = (v8_cfa4 << (0xc46246ab >= x0 ? 0 : x0)) ^ (0xc46246ab >= x0 ? (a0 ^ 0xf1889f03) + (a0 & 0xf1889f03) : (a0 ^ 0xf1889f03) + (a0 & 0xf1889f03) & x0);  /* 0x100e9cfc8 */
    *(uint64_t *)(x27 + dispatch_table_101e1fb48[0x0]) = x0;  /* 0x100e9cfd4 */
    *(uint64_t *)((x27 + dispatch_table_101e1fb48[0x0]) + 0x8) = v8_cfc8 + v10_cfc4;  /* 0x100e9cfd8 */
    goto L_100e9dad0;  /* 0x100e9cfdc */
L_100e9cfe0:;
    *(uint64_t *)(frame + 0x7ac) = (v10_cfc4 == x0 ? 1 : 0);  /* 0x100e9cfec */
    if ((v10_cfc4 == x0 ) goto L_100e9cf80;  /* 0x100e9cffc */
    goto L_100e9d000;  /* 0x100e9cffc */
    *(uint64_t *)(frame + 0x78c) = 0x0;  /* 0x100e9d05c */
    goto L_100e9d090;  /* dispatch[0] */  /* 0x100e9d08c */
L_100e9d090:;
    /* 0x100e9d09c: umull x9, w9, w14 */
    *(uint64_t *)(frame + 0x77c) = ((0xffffffffd70aba8c >> x0) + 0x8400000 - (0xffffffffd70aba8c >> x0) & 0x8400000 ^ 0xa4750000 < 0xc48d0000 ? 1 : 0);  /* 0x100e9d0c4 */
    uint64_t v9_d0cc = dispatch_table_101e1fbe8[((0xffffffffd70aba8c >> x0) + 0x8400000 - (0xffffffffd70aba8c >> x0) & 0x8400000 ^ 0xa4750000 < 0xc48d0000 ? 1 : 0)];  /* 0x100e9d0cc */
    goto *(v9_d0cc);  /* unresolved indirect jump */  /* 0x100e9d0d4 */
    goto L_100e9d090;  /* 0x100e9d0d8 */
L_100e9d0dc:;
    *(uint64_t *)(frame + 0x75c) = ((0xc46246ab & x0) < x0 ? 1 : 0);  /* 0x100e9d0ec */
    if (((0xc46246ab & x0) < x0 ) goto L_100e9d16c;  /* 0x100e9d100 */
    goto L_100e9d104;  /* 0x100e9d100 */
    *(uint64_t *)(frame + 0x74c) = ((0xc46246ab & x0) == x0 ? 1 : 0);  /* 0x100e9d10c */
    if (((0xc46246ab & x0) == x0 ) goto L_100e9d128;  /* 0x100e9d124 */
    goto L_100e9d194;  /* 0x100e9d124 */
    *(uint64_t *)(frame + 0x71c) = ((*(uint32_t *)(x27 + (v8_cfc8 + v10_cfc4))) < x0 ? 1 : 0);  /* 0x100e9d134 */
    if (((*(uint32_t *)(x27 + (v8_cfc8 + v10_cfc4))) < x0 ) goto L_100e9d474;  /* 0x100e9d144 */
    goto L_100e9d148;  /* 0x100e9d144 */
    *(uint64_t *)(frame + 0x70c) = ((*(uint32_t *)(x27 + (v8_cfc8 + v10_cfc4))) == x0 ? 1 : 0);  /* 0x100e9d158 */
    if (((*(uint32_t *)(x27 + (v8_cfc8 + v10_cfc4))) == x0 ) goto L_100e9d498;  /* 0x100e9d168 */
    goto L_100e9d9fc;  /* 0x100e9d168 */
    *(uint64_t *)(frame + 0x73c) = ((*(uint32_t *)(x27 + (v8_cfc8 + v10_cfc4))) == x0 ? 1 : 0);  /* 0x100e9d178 */
    if (((*(uint32_t *)(x27 + (v8_cfc8 + v10_cfc4))) == x0 ) goto L_100e9d128;  /* 0x100e9d190 */
    goto L_100e9d194;  /* 0x100e9d190 */
    uint64_t v8_d1d0 = (0xcf2c0000 & ~ 0x1d3b7bf6) | (0x1d3b7bf6 & ~ 0xcf2c0000) ^ (0xcf2c0000 & ~ 0xd44c798b) | (0xd44c798b & ~ 0xcf2c0000) | ~ (0x1d3b7bf6 | ~ 0xd44c798b);  /* 0x100e9d1d0 */
    uint64_t v8_d204 = (v8_d1d0 & 0x37640000) + (0x74d20000 | ~ (v8_d1d0 & 0x37640000)) + x0 & 0x6a6c0000 + (v8_d1d0 & 0x37640000) + (0x74d20000 | ~ (v8_d1d0 & 0x37640000)) + x0 | 0x6a6c0000;  /* 0x100e9d204 */
    *(uint64_t *)(frame + 0x68c) = (v8_d204 < 0xdd8a0000 ? 1 : 0);  /* 0x100e9d218 */
    if ((v8_d204 < 0xdd8a0000 ) goto L_100e9d244;  /* 0x100e9d240 */
    goto L_100e9d244;  /* 0x100e9d240 */
    *(uint64_t *)(frame + 0x67c) = 0x1;  /* 0x100e9d260 */
    goto L_100e9d274;  /* dispatch[1] */  /* 0x100e9d270 */
    *(uint64_t *)(frame + 0x65c) = ((0xc46246ab & x0) < x0 ? 1 : 0);  /* 0x100e9d284 */
    if (((0xc46246ab & x0) < x0 ) goto L_100e9d4e8;  /* 0x100e9d294 */
    goto L_100e9d298;  /* 0x100e9d294 */
    *(uint64_t *)(frame + 0x64c) = ((0xc46246ab & x0) < (x0 + x0) ? 1 : 0);  /* 0x100e9d2a4 */
    if (((0xc46246ab & x0) < (x0 + x0) ) goto L_100e9d524;  /* 0x100e9d2b8 */
    goto L_100e9d2bc;  /* 0x100e9d2b8 */
    *(uint64_t *)(frame + 0x63c) = ((0xc46246ab & x0) == (x0 + x0) ? 1 : 0);  /* 0x100e9d2c4 */
    if (((0xc46246ab & x0) == (x0 + x0) ) goto L_100e9d2d8;  /* 0x100e9d2d4 */
    goto L_100e9d694;  /* 0x100e9d2d4 */
    *(uint64_t *)(frame + 0x5ec) = ((0xddf79cd7 & ~ 0x1c269855) + 0x85d90000 & 0xbda50000 + 0x7fb00000 > 0x60fb0000 ? 1 : 0);  /* 0x100e9d328 */
    if (((0xddf79cd7 & ~ 0x1c269855) + 0x85d90000 & 0xbda50000 + 0x7fb00000 > 0x60fb0000 ) goto L_100e9d38c;  /* 0x100e9d338 */
    goto L_100e9d33c;  /* 0x100e9d338 */
    /* 0x100e9d36c: ccmp x11, x10, #0, eq */
    uint64_t v8_d380 = (((*(uint64_t *)(x27 + (v8_cfc8 + v10_cfc4))) + (*(uint64_t *)(x27 + (v8_cfc8 + v10_cfc4))) | x0 < x0 ? 1 : 0) != x0 ? 0 : x0);  /* 0x100e9d380 */
    uint64_t v9_d384 = (((*(uint64_t *)(x27 + (v8_cfc8 + v10_cfc4))) + (*(uint64_t *)(x27 + (v8_cfc8 + v10_cfc4))) | x0 < x0 ? 1 : 0) != x0 ? 0 : (0xc46246ab >> x0) | x0 & (0xc46246ab >> x0) ^ x0 + 0x101e1fd28);  /* 0x100e9d384 */
    *(uint64_t *)(x27 + dispatch_table_101e1fb48[0x0]) = v8_d380;  /* 0x100e9d388 */
    *(uint64_t *)((x27 + dispatch_table_101e1fb48[0x0]) + 0x8) = v9_d384;  /* 0x100e9d388 */
    /* 0x100e9d428: ccmp x12, x11, #0, eq */
    uint64_t v10_d458 = (((*(uint32_t *)(x27 + (v8_cfc8 + v10_cfc4))) < x0 ? 1 : 0) != x0 ? 0 : (*(uint64_t *)((x27 + (v8_cfc8 + v10_cfc4)) + 0x8)) - 0x59e1f2f7d26e0000 + (0xc46246ab >> x0) & x0 + 0x59e1f2f7d26e0000);  /* 0x100e9d458 */
    *(uint64_t *)(x27 + dispatch_table_101e1fb48[0x0]) = (((*(uint32_t *)(x27 + (v8_cfc8 + v10_cfc4))) < x0 ? 1 : 0) != x0 ? 0 : x0);  /* 0x100e9d45c */
    *(uint64_t *)((x27 + dispatch_table_101e1fb48[0x0]) + 0x8) = v10_d458;  /* 0x100e9d45c */
    *(uint64_t *)(frame + 0x5dc) = 0x0;  /* 0x100e9d460 */
    goto L_100e9dad0;  /* dispatch[0] */  /* 0x100e9d470 */
    *(uint64_t *)(frame + 0x6fc) = (0x101e1fd38 == x0 ? 1 : 0);  /* 0x100e9d484 */
    if ((0x101e1fd38 == x0 ) goto L_100e9d498;  /* 0x100e9d494 */
    goto L_100e9d9fc;  /* 0x100e9d494 */
    *(uint64_t *)(frame + 0x6ec) = ((0x90390000 & ~ (0x1bada7e2 / 0xb23fefcf) + 0xc12f0000) < 0x96c0000 ? 1 : 0);  /* 0x100e9d4d4 */
    if (((0x90390000 & ~ (0x1bada7e2 / 0xb23fefcf) + 0xc12f0000) < 0x96c0000 ) goto L_100e9d9f8;  /* 0x100e9d4e4 */
    goto L_100e9d930;  /* 0x100e9d4e4 */
    *(uint64_t *)(frame + 0x61c) = (dispatch_table_101e1fd38[0x0] < x0 ? 1 : 0);  /* 0x100e9d4f4 */
    if ((dispatch_table_101e1fd38[0x0] < x0 ) goto L_100e9d674;  /* 0x100e9d504 */
    goto L_100e9d508;  /* 0x100e9d504 */
    *(uint64_t *)(frame + 0x60c) = (dispatch_table_101e1fd38[0x0] == x0 ? 1 : 0);  /* 0x100e9d510 */
    if ((dispatch_table_101e1fd38[0x0] == x0 ) goto L_100e9d6f8;  /* 0x100e9d520 */
    goto L_100e9d694;  /* 0x100e9d520 */
    uint64_t v8_d528 = ((dispatch_table_101e1fd08[(dispatch_table_101e1fd38[0x0] == x0 ? 1 : 0)]) == (dispatch_table_101e1fc48[(0x101e1fd38 == x0 ? 1 : 0)]) ? 1 : 0);  /* 0x100e9d528 */
    *(uint64_t *)(frame + 0x62c) = v8_d528;  /* 0x100e9d52c */
    *(uint64_t *)(frame + 0x110) = 0xc46246ab;  /* 0x100e9d538 */
    *(uint64_t *)(frame + 0x108) = x27 + (v8_cfc8 + v10_cfc4);  /* 0x100e9d53c */
    goto *(dispatch_101e1fce8[v8_d528]);  /* table 101e1fce8, 64 entries; first: 0x100e9d694, 0x100e9d548, 0x100e9d508, 0x100e9d674, 0x100e9d694, 0x100e9d6f8 ... */  /* 0x100e9d544 */
    *(uint64_t *)(frame + 0x5bc) = ((0x16ae761c278773e8 & ~ 0x3b800000) | ~ 0x76d10000 > 0xec3e0000 ? 1 : 0);  /* 0x100e9d5ac */
    *(uint64_t *)(frame + 0x104) = 0x101e1fc48;  /* 0x100e9d5b8 */
    if (((0x16ae761c278773e8 & ~ 0x3b800000) | ~ 0x76d10000 > 0xec3e0000 ) goto L_100e9d5c4;  /* 0x100e9d5c0 */
    goto L_100e9d5e8;  /* 0x100e9d5c0 */
    uint64_t t_d5d4 = sub_100e9e814(*(uint64_t *)(frame + 0x130), *(uint64_t *)(x27 + dispatch_table_101e1fb48[0x0]), 0x57c12fbb, *(uint64_t *)(x27 + (v8_cfc8 + v10_cfc4)), 0x101e05000, 0x101e1fc48 & x0);  /* 0x100e9d5d4 */
    *(uint64_t *)(frame + 0x140) = ((0x2e8e0000 & ~ 0xffffffff7c2ee1fc) | (0xffffffff7c2ee1fc & ~ 0x2e8e0000) | 0x84620000 == 0x92ce0000 ? 1 : 0);  /* 0x100e9d62c */
    uint64_t t_d644 = sub_100e9e814(*(uint64_t *)(frame + 0x130), *(uint64_t *)(x27 + dispatch_table_101e1fb48[0x0]), 0x57c12fbb, *(uint64_t *)(x27 + (v8_cfc8 + v10_cfc4)), 0x101e05000, (0x101e1fc48 ^ x0) & 0xc46246ab);  /* 0x100e9d644 */
    *(uint64_t *)(frame + 0x5ac) = ((0x2e8e0000 & ~ 0xffffffff7c2ee1fc) | (0xffffffff7c2ee1fc & ~ 0x2e8e0000) | 0x84620000 == 0x92ce0000 ? 1 : 0);  /* 0x100e9d660 */
    uint64_t v8_d668 = dispatch_table_101e1fd58[((0x2e8e0000 & ~ 0xffffffff7c2ee1fc) | (0xffffffff7c2ee1fc & ~ 0x2e8e0000) | 0x84620000 == 0x92ce0000 ? 1 : 0)];  /* 0x100e9d668 */
    goto *(v8_d668);  /* unresolved indirect jump */  /* 0x100e9d670 */
    *(uint64_t *)(frame + 0x5fc) = (v8_d668 == (x0 - 0x42320088) ? 1 : 0);  /* 0x100e9d680 */
    if ((v8_d668 == (x0 - 0x42320088) ) goto L_100e9d6f8;  /* 0x100e9d690 */
    goto L_100e9d694;  /* 0x100e9d690 */
    *(uint64_t *)(frame + 0x53c) = ((0xc46246ab | ~ 0xff000000) == x0 ? 1 : 0);  /* 0x100e9d6b0 */
    if (((0xc46246ab | ~ 0xff000000) == x0 ) goto L_100e9dad0;  /* 0x100e9d6c0 */
    goto L_100e9d6c4;  /* 0x100e9d6c0 */
    *(uint64_t *)(frame + 0x52c) = 0;  /* 0x100e9d6c4 */
    goto *(0x80081efb00e9db8c);  /* unresolved indirect jump */  /* 0x100e9d6f4 */
    *(uint64_t *)(frame + 0x58c) = ((0xc46246ab | x0 + 0xc46246ab) == x0 ? 1 : 0);  /* 0x100e9d724 */
    if (((0xc46246ab | x0 + 0xc46246ab) == x0 ) goto L_100e9d8f8;  /* 0x100e9d73c */
    goto L_100e9d740;  /* 0x100e9d73c */
    *(uint64_t *)(frame + 0x57c) = 0x0;  /* 0x100e9d770 */
    goto L_100e9d80c;  /* dispatch[0] */  /* 0x100e9d784 */
    uint64_t v13_d7a8 = ((*(uint64_t *)(x27 + (v8_cfc8 + v10_cfc4))) & x0 != x0 ? 0 : ((0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0 < x0 ? 1 : 0));  /* 0x100e9d7a8 */
    uint64_t v10_d7b8 = ((0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0 < x0 ? 1 : 0) ^ ((*(uint64_t *)(x27 + (v8_cfc8 + v10_cfc4))) & x0 != x0 ? 1 : 0);  /* 0x100e9d7b8 */
    uint64_t v12_d7d4 = (((0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0 < x0 ? 1 : 0) csinc 0 csinc 0 != x0 ? 0 : (0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0 + 0x101e05000);  /* 0x100e9d7d4 */
    *(uint64_t *)(x27 + dispatch_table_101e1fb48[0x0]) = (((0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0 < x0 ? 1 : 0) csinc 0 csinc 0 != x0 ? 0 : x0);  /* 0x100e9d7d8 */
    *(uint64_t *)((x27 + dispatch_table_101e1fb48[0x0]) + 0x8) = v12_d7d4;  /* 0x100e9d7d8 */
    uint64_t v12_d7f0 = ((x0 + 0x101e05000) < (0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0 << x0 ^ x0 + (0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0 ubfiz x0 ? 1 : 0);  /* 0x100e9d7f0 */
    uint64_t v11_d7f8 = (0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0 << x0 ^ x0 + (0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0 ubfiz x0 + 0x101e05000;  /* 0x100e9d7f8 */
    *(uint64_t *)(x27 + (0xc46246ab ubfx x0)) = ((v10_d7b8 cinc x0) - v13_d7a8 | v12_d7f0 != x0 ? 0 : x0);  /* 0x100e9d808 */
    *(uint64_t *)((x27 + (0xc46246ab ubfx x0)) + 0x8) = ((v10_d7b8 cinc x0) - v13_d7a8 | v12_d7f0 != x0 ? 0 : v11_d7f8);  /* 0x100e9d808 */
    uint64_t v13_d828 = ((*(uint64_t *)(x27 + (v8_cfc8 + v10_cfc4))) & x0 != x0 ? 0 : ((0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0 < x0 ? 1 : 0));  /* 0x100e9d828 */
    uint64_t v10_d844 = ((0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0 < x0 ? 1 : 0) ^ ((*(uint64_t *)(x27 + (v8_cfc8 + v10_cfc4))) & x0 != x0 ? 1 : 0);  /* 0x100e9d844 */
    /* 0x100e9d858: umull x11, w11, w14 */
    uint64_t v11_d894 = ((0xffffffff5aaee6d1 >> x0) + (0xcf250000 & ~ (0xffffffff5aaee6d1 >> x0) ^ 0xcf250000 - 0xcf250000) & ~ 0xcdd40000 != 0x1dae0000 ? 1 : 0);  /* 0x100e9d894 */
    uint64_t v10_d8b8 = ((v10_d844 cinc x0) - v13_d828 | ((x0 - 0x101e05000) < (0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0 ? 1 : 0) != x0 ? 0 : x0);  /* 0x100e9d8b8 */
    uint64_t v14_d8bc = ((v10_d844 cinc x0) - v13_d828 | ((x0 - 0x101e05000) < (0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0 ? 1 : 0) != x0 ? 0 : (0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0 + 0x101e05000);  /* 0x100e9d8bc */
    *(uint64_t *)(x27 + dispatch_table_101e1fb48[0x0]) = v10_d8b8;  /* 0x100e9d8c0 */
    *(uint64_t *)((x27 + dispatch_table_101e1fb48[0x0]) + 0x8) = v14_d8bc;  /* 0x100e9d8c0 */
    uint64_t v10_d8dc = (((0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0 < x0 ? 1 : 0) csinc 0 csinc 0 != x0 ? 0 : (0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0 << x0 + x0 + 0x101e05000);  /* 0x100e9d8dc */
    *(uint64_t *)(x27 + (0xc46246ab ubfx x0)) = (((0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0 < x0 ? 1 : 0) csinc 0 csinc 0 != x0 ? 0 : x0);  /* 0x100e9d8e0 */
    *(uint64_t *)((x27 + (0xc46246ab ubfx x0)) + 0x8) = v10_d8dc;  /* 0x100e9d8e0 */
    *(uint64_t *)(frame + 0x56c) = v11_d894;  /* 0x100e9d8e4 */
    goto *(dispatch_101e1fd88[v11_d894]);  /* table 101e1fd88, 64 entries; first: 0x100e9d80c, 0x100e9dad0, 0x100e9d6c4, 0x100e9dad0, 0x100e9db8c, 0x100e9dc0c ... */  /* 0x100e9d8f4 */
    *(uint64_t *)(frame + 0x138) = x27 + (0xc46246ab ubfx x0);  /* 0x100e9d8fc */
    *(uint64_t *)(frame + 0x140) = *(uint64_t *)(x27 + (v8_cfc8 + v10_cfc4));  /* 0x100e9d8fc */
    *(uint64_t *)(frame + 0x108) = 0x101e05000;  /* 0x100e9d908 */
    *(uint64_t *)(frame + 0x110) = (0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0 << x0;  /* 0x100e9d908 */
    uint64_t t_d90c = sub_100e9e814(*(uint64_t *)(frame + 0x130), *(uint64_t *)(x27 + dispatch_table_101e1fb48[0x0]), 0x57c12fbb, *(uint64_t *)(x27 + (v8_cfc8 + v10_cfc4)), 0x101e05000, (0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0 << x0);  /* 0x100e9d90c */
    uint64_t t_d924 = sub_100e9e814(*(uint64_t *)(frame + 0x130), *(uint64_t *)((0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0), 0x57c12fbb, *(uint64_t *)(x27 + (v8_cfc8 + v10_cfc4)), 0x101e05000, (0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0 + x0);  /* 0x100e9d924 */
    goto L_100e9dad0;  /* 0x100e9d92c */
L_100e9d930:;
    /* 0x100e9d9c8: cneg x13, x13, ne */
    uint64_t v11_d9cc = (*(uint64_t *)((x27 + (v8_cfc8 + v10_cfc4)) + 0x8)) + (x0 | ~ 0xc46246ab) + 0xc46246ab + x0 << (0xc46246ab == x0 ? 0 : x0);  /* 0x100e9d9cc */
    uint64_t v10_d9dc = (((0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0 + 0x101e05000 == x0 ? 1 : 0) != (v11_d9cc > x0 ? 1 : 0) ? 0 : (0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0 + 0x101e05000);  /* 0x100e9d9dc */
    *(uint64_t *)(frame + 0x6dc) = 0x1;  /* 0x100e9d9e4 */
    goto L_100e9d9fc;  /* dispatch[1] */  /* 0x100e9d9f4 */
    goto L_100e9d930;  /* 0x100e9d9f8 */
L_100e9d9fc:;
    *(uint64_t *)(frame + 0x6bc) = 0x1;  /* 0x100e9da20 */
    goto L_100e9da3c;  /* dispatch[1] */  /* 0x100e9da30 */
    *(uint64_t *)(x27 + dispatch_table_101e1fb48[0x0]) = v10_d9dc;  /* 0x100e9da34 */
    *(uint64_t *)((x27 + dispatch_table_101e1fb48[0x0]) + 0x8) = (0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0;  /* 0x100e9da34 */
    *(uint64_t *)((x27 + dispatch_table_101e1fb48[0x0]) + 0x8) = (((0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0 + 0x101e05000 == x0 ? 1 : 0) != (v11_d9cc > x0 ? 1 : 0) ? 0 : v11_d9cc);  /* 0x100e9da38 */
    /* 0x100e9da9c: umull x9, w9, w12 */
    *(uint64_t *)(x27 + dispatch_table_101e1fb48[0x0]) = v10_d9dc;  /* 0x100e9dab4 */
    *(uint64_t *)((x27 + dispatch_table_101e1fb48[0x0]) + 0x8) = (0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0;  /* 0x100e9dab4 */
    *(uint64_t *)((x27 + dispatch_table_101e1fb48[0x0]) + 0x8) = (((0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0 + 0x101e05000 == x0 ? 1 : 0) != (v11_d9cc > x0 ? 1 : 0) ? 0 : v11_d9cc);  /* 0x100e9dab8 */
    *(uint64_t *)(frame + 0x6ac) = ((0xaf8bf00000000000 >> x0) < 0x59ad0000 ? 1 : 0);  /* 0x100e9dabc */
    if (((0xaf8bf00000000000 >> x0) < 0x59ad0000 ) goto L_100e9dad0;  /* 0x100e9dacc */
    goto L_100e9da34;  /* 0x100e9dacc */
L_100e9dad0:;
    uint64_t v8_db1c = (0xad6b0000 | ~ (0x89f052a2 & ~ 0x20637498)) madd (0xad6b0000 & ~ (0x89f052a2 & ~ 0x20637498)) ^ 0xb56a0000 + (0xad6b0000 | ~ (0x89f052a2 & ~ 0x20637498)) madd (0xad6b0000 & ~ (0x89f052a2 & ~ 0x20637498)) & 0xb56a0000;  /* 0x100e9db1c */
    *(uint64_t *)(frame + 0x39c) = ((v8_db1c | 0xe5660000) madd (v8_db1c & 0xe5660000) == 0x30390000 ? 1 : 0);  /* 0x100e9db50 */
    if (((v8_db1c | 0xe5660000) madd (v8_db1c & 0xe5660000) == 0x30390000 ) goto L_100e9e170;  /* 0x100e9db88 */
    goto L_100e9e0f8;  /* 0x100e9db88 */
L_100e9db8c:;
    /* 0x100e9dba0: umull x8, w8, w14 */
    *(uint64_t *)(frame + 0x51c) = ((0xddfb7a3f >> x0) + 0xa5e0000 == 0x6f4c0000 ? 1 : 0);  /* 0x100e9dbb4 */
    if (((0xddfb7a3f >> x0) + 0xa5e0000 == 0x6f4c0000 ) goto L_100e9dc0c;  /* 0x100e9dbc4 */
    goto L_100e9dbc8;  /* 0x100e9dbc4 */
    *(uint64_t *)(frame + 0x4fc) = ((0xc46246ab ^ x0) & 0xc46246ab < x0 ? 1 : 0);  /* 0x100e9dbdc */
    if (((0xc46246ab ^ x0) & 0xc46246ab < x0 ) goto L_100e9dc10;  /* 0x100e9dbec */
    goto L_100e9dbf0;  /* 0x100e9dbec */
    *(uint64_t *)(frame + 0x4ec) = ((0xc46246ab ^ x0) & 0xc46246ab == x0 ? 1 : 0);  /* 0x100e9dbf8 */
    if (((0xc46246ab ^ x0) & 0xc46246ab == x0 ) goto L_100e9dad0;  /* 0x100e9dc08 */
    goto L_100e9dc30;  /* 0x100e9dc08 */
    goto L_100e9db8c;  /* 0x100e9dc0c */
L_100e9dc10:;
    *(uint64_t *)(frame + 0x4dc) = ((dispatch_table_101e1fdd8[((0xc46246ab ^ x0) & 0xc46246ab == x0 ? 1 : 0)]) == x0 ? 1 : 0);  /* 0x100e9dc1c */
    if (((dispatch_table_101e1fdd8[((0xc46246ab ^ x0) & 0xc46246ab == x0 ? 1 : 0)]) == x0 ) goto L_100e9dad0;  /* 0x100e9dc2c */
    goto L_100e9dc30;  /* 0x100e9dc2c */
    *(uint64_t *)(frame + 0x4cc) = ((0xc46246ab & x0) == 0xd5030000 ? 1 : 0);  /* 0x100e9dc44 */
    if (((0xc46246ab & x0) == 0xd5030000 ) goto L_100e9dad0;  /* 0x100e9dc54 */
    goto L_100e9dc58;  /* 0x100e9dc54 */
    *(uint64_t *)(frame + 0x4bc) = ((0xc46246ab & x0) == x0 ? 1 : 0) cinc x0 - ((0xc46246ab & x0) != x0 ? 0 : ((0xc46246ab & x0) == x0 ? 1 : 0)) & x0;  /* 0x100e9dc94 */
    uint64_t v9_dca0 = dispatch_table_101e1fe08[((0xc46246ab & x0) == x0 ? 1 : 0) cinc x0 - ((0xc46246ab & x0) != x0 ? 0 : ((0xc46246ab & x0) == x0 ? 1 : 0)) & x0];  /* 0x100e9dca0 */
    goto *(v9_dca0);  /* unresolved indirect jump */  /* 0x100e9dca8 */
    uint64_t v10_dd08 = (0xf9a70000 | ~ 0xee4c4963) & ~ (0xee4c4963 & ~ 0x6580000) - 0x54330000 - 0xa2d80000 + 0x54330000 & 0xf68a0000 - 0xf68a0000;  /* 0x100e9dd08 */
    uint64_t v9_dd1c = ((0xf9a70000 | ~ 0xee4c4963) & ~ (0xee4c4963 & ~ 0x6580000) - 0x54330000 - 0xa2d80000 + 0x54330000 + v10_dd08 < 0x46ee0000 ? 1 : 0);  /* 0x100e9dd1c */
    *(uint64_t *)(frame + 0x48c) = v9_dd1c;  /* 0x100e9dd20 */
    goto *(dispatch_101e1fe28[v9_dd1c]);  /* table 101e1fe28, 64 entries; first: 0x100e9dd88, 0x100e9e064, 0x100e9ddf4, 0x100e9e064, 0x100e9dee8, 0x100e9de2c ... */  /* 0x100e9dd44 */
    /* 0x100e9dd60: ccmp w8, w9, #4, eq */
    *(uint64_t *)(frame + 0x4ac) = ((0xc46246ab & x0) == x0 ? 1 : 0);  /* 0x100e9dd68 */
    if (((0xc46246ab & x0) == x0 ) goto L_100e9dad0;  /* 0x100e9dd78 */
    goto L_100e9dd7c;  /* 0x100e9dd78 */
    *(uint64_t *)(x27 + (v8_cfc8 + v10_cfc4)) = 0;  /* 0x100e9dd7c */
    *(uint64_t *)((x27 + (v8_cfc8 + v10_cfc4)) + 0x8) = 0;  /* 0x100e9dd80 */
    goto L_100e9dad0;  /* 0x100e9dd84 */
L_100e9dd88:;
    uint64_t v10_ddb4 = (0xa9400863 & ~ 0xf0894d2e) | ~ (0xa9400863 | ~ 0xf0894d2e) | ~ 0xa7940000 * (0xa9400863 & ~ 0xf0894d2e) | ~ (0xa9400863 | ~ 0xf0894d2e) & ~ 0xa7940000;  /* 0x100e9ddb4 */
    uint64_t v9_ddc0 = (0xa7940000 | ~ (0xa9400863 & ~ 0xf0894d2e) | ~ (0xa9400863 | ~ 0xf0894d2e)) madd (0xa7940000 & ~ (0xa9400863 & ~ 0xf0894d2e) | ~ (0xa9400863 | ~ 0xf0894d2e));  /* 0x100e9ddc0 */
    *(uint64_t *)(x27 + dispatch_table_101e1fb48[0x0]) = 0;  /* 0x100e9ddd8 */
    *(uint64_t *)((x27 + dispatch_table_101e1fb48[0x0]) + 0x8) = 0;  /* 0x100e9dddc */
    *(uint64_t *)(frame + 0x47c) = ((v9_ddc0 - 0xe0ed0000) == 0xc0300000 ? 1 : 0);  /* 0x100e9dde0 */
    if (((v9_ddc0 - 0xe0ed0000) == 0xc0300000 ) goto L_100e9e064;  /* 0x100e9ddf0 */
    goto L_100e9ddf4;  /* 0x100e9ddf0 */
    *(uint64_t *)(frame + 0x46c) = ((dispatch_table_101e1fe18[((0xc46246ab & x0) == x0 ? 1 : 0)]) == x0 ? 1 : 0);  /* 0x100e9de00 */
    if (((dispatch_table_101e1fe18[((0xc46246ab & x0) == x0 ? 1 : 0)]) == x0 ) goto L_100e9de2c;  /* 0x100e9de28 */
    goto L_100e9dee8;  /* 0x100e9de28 */
    *(uint64_t *)(frame + 0x45c) = 0x1;  /* 0x100e9de78 */
    goto L_100e9de9c;  /* dispatch[1] */  /* 0x100e9de88 */
    *(uint64_t *)(x27 + (0xc46246ab ubfx x0)) = 0;  /* 0x100e9de94 */
    *(uint64_t *)((x27 + (0xc46246ab ubfx x0)) + 0x8) = 0;  /* 0x100e9de98 */
    *(uint64_t *)(x27 + (0xc46246ab >> x0) ^ x0 & 0xc46246ab) = 0;  /* 0x100e9decc */
    *(uint64_t *)((x27 + (0xc46246ab >> x0) ^ x0 & 0xc46246ab) + 0x8) = 0;  /* 0x100e9ded0 */
    *(uint64_t *)(frame + 0x44c) = (0x229b22ca1 > (0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0 + x0 ? 1 : 0);  /* 0x100e9ded4 */
    if ((0x229b22ca1 > (0xc46246ab ubfx x0) - (0xc46246ab >> x0) & x0 + x0 ) goto L_100e9de9c;  /* 0x100e9dee4 */
    goto L_100e9dee8;  /* 0x100e9dee4 */
    *(uint64_t *)(frame + 0x42c) = ((0x7360be6c50d46f80 & ~ 0xf59d0000) * 0xd7050000 < 0x2e7a0000 ? 1 : 0);  /* 0x100e9df50 */
    if (((0x7360be6c50d46f80 & ~ 0xf59d0000) * 0xd7050000 < 0x2e7a0000 ) goto L_100e9df7c;  /* 0x100e9df78 */
    goto L_100e9df7c;  /* 0x100e9df78 */
    /* 0x100e9dfb0: ccmp w8, w4, #4, eq */
    /* 0x100e9dfb4: ccmp w10, w13, #4, eq */
    *(uint64_t *)(frame + 0x41c) = ((0x66d6d33a25af082c madd (*(uint64_t *)(x27 + (v8_cfc8 + v10_cfc4)))) > 0x57c12fbb ? 1 : 0);  /* 0x100e9dfbc */
    if (((0x66d6d33a25af082c madd (*(uint64_t *)(x27 + (v8_cfc8 + v10_cfc4)))) > 0x57c12fbb ) goto L_100e9df7c;  /* 0x100e9dfcc */
    goto L_100e9dfd0;  /* 0x100e9dfcc */
    *(uint64_t *)(frame + 0x40c) = ((0xc46246ab & (*(uint64_t *)(x27 + (v8_cfc8 + v10_cfc4)))) != x0 ? 1 : 0) ^ x0;  /* 0x100e9dfd4 */
    goto *(dispatch_101e1fe98[((0xc46246ab & (*(uint64_t *)(x27 + (v8_cfc8 + v10_cfc4)))) != x0 ? 1 : 0) ^ x0]);  /* table 101e1fe98, 64 entries; first: 0x100e9dad0, 0x100e9dfe8, 0x100e9e070, 0x100e9e0ec, 0x100e9dad0, 0x100e9e0ec ... */  /* 0x100e9dfe4 */
    uint64_t v9_e024 = (0xbddc974e & ~ 0xf15719f0 - 0x10a68260c) + 0x929d0000 & ~ 0xb5e0000 * (0xb5e0000 & ~ (0xbddc974e & ~ 0xf15719f0 - 0x10a68260c) + 0x929d0000);  /* 0x100e9e024 */
    uint64_t v8_e030 = (0xbddc974e & ~ 0xf15719f0 - 0x10a68260c) + 0x929d0000 | 0xb5e0000 madd (0xbddc974e & ~ 0xf15719f0 - 0x10a68260c) + 0x929d0000 & 0xb5e0000;  /* 0x100e9e030 */
    *(uint64_t *)(frame + 0x3fc) = ((v8_e030 + 0x40a0000) > 0xb4ec0000 ? 1 : 0);  /* 0x100e9e050 */
    if (((v8_e030 + 0x40a0000) > 0xb4ec0000 ) goto L_100e9e0ec;  /* 0x100e9e060 */
    goto L_100e9e070;  /* 0x100e9e060 */
    *(uint64_t *)(x27 + dispatch_table_101e1fb48[0x0]) = 0;  /* 0x100e9e064 */
    *(uint64_t *)((x27 + dispatch_table_101e1fb48[0x0]) + 0x8) = 0;  /* 0x100e9e068 */
    goto L_100e9dd88;  /* 0x100e9e06c */
L_100e9e070:;
    /* 0x100e9e0a0: umull x8, w8, w9 */
    *(uint64_t *)(x27 + (v8_cfc8 + v10_cfc4)) = 0;  /* 0x100e9e0d0 */
    *(uint64_t *)((x27 + (v8_cfc8 + v10_cfc4)) + 0x8) = 0;  /* 0x100e9e0d4 */
    *(uint64_t *)(frame + 0x3ec) = ((0x1029c7a5592ce >> x0) * 0x24b00000 & 0x1e40000 == 0x780a0000 ? 1 : 0);  /* 0x100e9e0d8 */
    if (((0x1029c7a5592ce >> x0) * 0x24b00000 & 0x1e40000 == 0x780a0000 ) goto L_100e9e0ec;  /* 0x100e9e0e8 */
    goto L_100e9dad0;  /* 0x100e9e0e8 */
    *(uint64_t *)(x27 + (v8_cfc8 + v10_cfc4)) = 0;  /* 0x100e9e0ec */
    *(uint64_t *)((x27 + (v8_cfc8 + v10_cfc4)) + 0x8) = 0;  /* 0x100e9e0f0 */
    goto L_100e9e070;  /* 0x100e9e0f4 */
L_100e9e0f8:;
    uint64_t v8_e104 = (0x8749b6b & ~ 0x3107801a) * (0x3107801a & ~ 0x8749b6b) + (*(uint32_t *)(x0 + 0x2a0)) & (*(uint32_t *)(0x38000000 + 0x2a4));  /* 0x100e9e104 */
    /* 0x100e9e108: umull x9, w8, w14 */
    uint64_t v8_e120 = (*(uint32_t *)(0x38000000 + 0x2a4)) >> x0 + (v8_e104 - (*(uint32_t *)(0x38000000 + 0x2a4)) >> x0) + 0x4800a - (0x4800a & (*(uint32_t *)(0x38000000 + 0x2a4)) >> x0 + (v8_e104 - (*(uint32_t *)(0x38000000 + 0x2a4)) >> x0));  /* 0x100e9e120 */
    /* [x27 + 0x1f0] = 0; (untracked base) */  /* 0x100e9e12c */
    /* [x27 + 0x1f8] = 0; (untracked base) */  /* 0x100e9e130 */
    *(uint64_t *)(frame + 0x38c) = (v8_e120 == 0x101e05000 ? 1 : 0);  /* 0x100e9e134 */
    if ((v8_e120 == 0x101e05000 ) goto L_100e9e170;  /* 0x100e9e144 */
    goto L_100e9e148;  /* 0x100e9e144 */
    *(uint64_t *)(frame + 0x37c) = ((x0 + 0xf1889f03) == x0 ? 1 : 0);  /* 0x100e9e158 */
    if (((x0 + 0xf1889f03) == x0 ) goto L_100e9e260;  /* 0x100e9e168 */
    goto L_100e9e16c;  /* 0x100e9e168 */
    goto L_100e9c824;  /* 0x100e9e16c */
L_100e9e170:;
    /* [x27 + 0x1f0] = 0; (untracked base) */  /* 0x100e9e170 */
    /* [x27 + 0x1f8] = 0; (untracked base) */  /* 0x100e9e174 */
    goto L_100e9e0f8;  /* 0x100e9e178 */
L_100e9e17c:;
    uint64_t v11_e1d4 = (0x3c7ab23e / 0xb066ad99) + 0x87800000 - 0x7ab90000 - 0x87800000 * 0xf0e40000 | ~ 0x3bfa0000 * (0x3c7ab23e / 0xb066ad99) + 0x87800000 - 0x7ab90000 - 0x87800000 * 0xf0e40000 & ~ 0x3bfa0000;  /* 0x100e9e1d4 */
    uint64_t v9_e1e0 = (0x3c7ab23e / 0xb066ad99) + 0x87800000 - 0x7ab90000 - 0x87800000 * 0xf0e40000 | 0x3bfa0000 madd (0x3c7ab23e / 0xb066ad99) + 0x87800000 - 0x7ab90000 - 0x87800000 * 0xf0e40000 & 0x3bfa0000;  /* 0x100e9e1e0 */
    *(uint64_t *)(frame + 0x3cc) = (v9_e1e0 > 0x8e590000 ? 1 : 0);  /* 0x100e9e1fc */
    /* 0x100e9e23c: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x3bc) = ((0x7f13aeb5 >> x0) == 0x828a0000 ? 1 : 0);  /* 0x100e9e24c */
    if (((0x7f13aeb5 >> x0) == 0x828a0000 ) goto L_100e9e220;  /* 0x100e9e25c */
    goto L_100e9e260;  /* 0x100e9e25c */
    /* 0x100e9e27c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x36c) = ((0xd6d12e46 / 0xcf85d490) >> x0 * 0x56810000 < 0x9e3d0000 ? 1 : 0);  /* 0x100e9e2a0 */
    if (((0xd6d12e46 / 0xcf85d490) >> x0 * 0x56810000 < 0x9e3d0000 ) goto L_100e9e2c8;  /* 0x100e9e2b8 */
    goto L_100e9e2bc;  /* 0x100e9e2b8 */
    *(uint64_t *)(0x274f0000) = 0;  /* 0x100e9e2bc */
    *(uint64_t *)(0x274f0000 + 0x8) = 0;  /* 0x100e9e2bc */
    *(uint8_t *)(0x274f0000 + 0x10) = *(uint8_t *)(*(uint64_t *)(frame + 0x118));  /* 0x100e9e2c4 */
    *(uint64_t *)(0x274f0000) = 0;  /* 0x100e9e2c8 */
    *(uint64_t *)(0x274f0000 + 0x8) = 0;  /* 0x100e9e2c8 */
    *(uint8_t *)(0x274f0000 + 0x10) = *(uint8_t *)(*(uint64_t *)(frame + 0x118));  /* 0x100e9e2d0 */
    *(uint64_t *)(frame + 0x35c) = 0;  /* 0x100e9e2f0 */
    goto *(0x80081efb00e9e304);  /* unresolved indirect jump */  /* 0x100e9e300 */
    uint64_t v9_e308 = ((*(uint64_t *)(*(uint64_t *)(frame + 0x120))) == x0 ? 1 : 0) | (0x8c070000 == (*(uint64_t *)(*(uint64_t *)(frame + 0x120))) ? 1 : 0);  /* 0x100e9e308 */
    *(uint64_t *)(frame + 0x34c) = (*(uint8_t *)(*(uint64_t *)(frame + 0x118))) | (0x8c070000 == x0 ? 1 : 0) | v9_e308 & x0;  /* 0x100e9e314 */
    goto *(dispatch_101e1ff38[(*(uint8_t *)(*(uint64_t *)(frame + 0x118))) | (0x8c070000 == x0 ? 1 : 0) | v9_e308 & x0]);  /* table 101e1ff38, 64 entries; first: 0x100e9e32c, 0x100e9e3fc, 0x100e9e39c, 0x100e9e3c4, 0x100e9e3c4, 0x100e9e3fc ... */  /* 0x100e9e328 */
    uint64_t v9_e374 = (0xbfedbfff & ~ 0xaac00000 - 0xd51b7ffe) + 0x778f0000 & 0xf2ad0000 + (0xbfedbfff & ~ 0xaac00000 - 0xd51b7ffe) + 0x778f0000 | 0xf2ad0000;  /* 0x100e9e374 */
    *(uint64_t *)(frame + 0x33c) = (v9_e374 == 0x54e50000 ? 1 : 0);  /* 0x100e9e388 */
    if ((v9_e374 == 0x54e50000 ) goto L_100e9e3c4;  /* 0x100e9e398 */
    goto L_100e9e39c;  /* 0x100e9e398 */
    *(uint8_t *)(0x274f0000 + 0x10) = *(uint8_t *)((*(uint64_t *)(frame + 0x120)) + 0x10);  /* 0x100e9e3a0 */
    *(uint64_t *)(0x274f0000) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e3a8 */
    *(uint64_t *)(frame + 0x32c) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e3b0 */
    goto *(0x80081efb00e9e3fc);  /* unresolved indirect jump */  /* 0x100e9e3c0 */
    *(uint64_t *)(0x274f0000) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e3c8 */
    *(uint8_t *)(0x274f0000 + 0x10) = *(uint8_t *)((*(uint64_t *)(frame + 0x120)) + 0x10);  /* 0x100e9e3d0 */
    *(uint8_t *)(0x274f0000 + 0x10) = *(uint8_t *)((*(uint64_t *)(frame + 0x120)) + 0x10);  /* 0x100e9e3d8 */
    *(uint64_t *)(0x274f0000) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e3e0 */
    *(uint64_t *)(frame + 0x32c) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e3e8 */
    goto *(0x80081efb00e9e3fc);  /* unresolved indirect jump */  /* 0x100e9e3f8 */
    *(uint64_t *)(frame + 0x30c) = ((0xbfff7dff | ~ 0x54b40000) & (0x54b40000 | ~ 0xbfff7dff) - 0x4af90000 < 0xf3850000 ? 1 : 0);  /* 0x100e9e464 */
    if (((0xbfff7dff | ~ 0x54b40000) & (0x54b40000 | ~ 0xbfff7dff) - 0x4af90000 < 0xf3850000 ) goto L_100e9e480;  /* 0x100e9e47c */
    goto L_100e9e4c8;  /* 0x100e9e47c */
    uint64_t v13_e4b0 = (*(uint8_t *)(*(uint64_t *)(frame + 0x118))) | (0x8c070000 == x0 ? 1 : 0) | v9_e308 ^ (*(uint32_t *)(*(uint64_t *)(frame + 0x120)));  /* 0x100e9e4b0 */
    *(uint64_t *)(frame + 0x2fc) = ((0x24f81bbd & ~ 0x3f121bbd) & 0x71850000 + (0x24f81bbd & ~ 0x3f121bbd) | 0x71850000 == 0x79a40000 ? 1 : 0);  /* 0x100e9e4b4 */
    uint64_t v14_e4bc = dispatch_table_101e1ff78[((0x24f81bbd & ~ 0x3f121bbd) & 0x71850000 + (0x24f81bbd & ~ 0x3f121bbd) | 0x71850000 == 0x79a40000 ? 1 : 0)];  /* 0x100e9e4bc */
    goto *(v14_e4bc);  /* unresolved indirect jump */  /* 0x100e9e4c4 */
    uint64_t v13_e4f8 = (*(uint8_t *)(*(uint64_t *)(frame + 0x118))) | (0x8c070000 == x0 ? 1 : 0) | v9_e308 ^ (*(uint32_t *)(*(uint64_t *)(frame + 0x120)));  /* 0x100e9e4f8 */
    *(uint64_t *)(frame + 0x2fc) = ((0x24f81bbd & ~ 0x3f121bbd) & 0x71850000 + (0x24f81bbd & ~ 0x3f121bbd) | 0x71850000 == 0x79a40000 ? 1 : 0);  /* 0x100e9e4fc */
    uint64_t v14_e504 = dispatch_table_101e1ff78[((0x24f81bbd & ~ 0x3f121bbd) & 0x71850000 + (0x24f81bbd & ~ 0x3f121bbd) | 0x71850000 == 0x79a40000 ? 1 : 0)];  /* 0x100e9e504 */
    goto *(v14_e504);  /* unresolved indirect jump */  /* 0x100e9e50c */
    return v13_e4f8 & (*(uint32_t *)(*(uint64_t *)(frame + 0x120)));  /* 0x100e9e530 */
    uint64_t v15_e554 = (sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) - (*(uint32_t *)(*(uint64_t *)(frame + 0x120))) - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)));  /* 0x100e9e554 */
    *(uint64_t *)(frame + 0xf0) = 0x57c12fbb;  /* 0x100e9e56c */
    /* 0x100e9e570: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e574 */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0x8) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e574 */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0x20) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e578 */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0x28) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e578 */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0x40) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e57c */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0x48) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e57c */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0x60) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e580 */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0x68) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e580 */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0x80) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e584 */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0x88) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e584 */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0xa0) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e588 */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0xa8) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e588 */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0xc0) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e58c */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0xc8) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e58c */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0xe0) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e590 */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0xe8) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e590 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e594 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e594 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e598 */
    *(uint64_t *)(frame + 0x28) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e598 */
    *(uint64_t *)(frame + 0x40) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e59c */
    *(uint64_t *)(frame + 0x48) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e59c */
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e5a0 */
    *(uint64_t *)(frame + 0x68) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e5a0 */
    *(uint64_t *)(frame + 0x80) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e5a4 */
    *(uint64_t *)(frame + 0x88) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e5a4 */
    *(uint64_t *)(frame + 0xa0) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e5a8 */
    *(uint64_t *)(frame + 0xa8) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e5a8 */
    *(uint64_t *)(frame + 0xc0) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e5ac */
    *(uint64_t *)(frame + 0xc8) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e5ac */
    *(uint64_t *)(frame + 0xe0) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e5b0 */
    *(uint64_t *)(frame + 0xe8) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e5b0 */
    uint64_t v9_e5e4 = (0x101e05000 & ~ 0x1b5dd15c1) | (0x1b5dd15c1 & ~ 0x101e05000) ^ (0x101e05000 & ~ 0x1bea0000) | (0x1bea0000 & ~ 0x101e05000);  /* 0x100e9e5e4 */
    uint64_t v4_e630 = (sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) - (*(uint32_t *)(*(uint64_t *)(frame + 0x120))) - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)));  /* 0x100e9e630 */
    *(uint64_t *)(frame + 0xf0) = 0x57c12fbb;  /* 0x100e9e64c */
    /* 0x100e9e650: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e654 */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0x8) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e654 */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0x20) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e658 */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0x28) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e658 */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0x40) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e65c */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0x48) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e65c */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0x60) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e660 */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0x68) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e660 */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0x80) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e664 */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0x88) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e664 */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0xa0) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e668 */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0xa8) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e668 */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0xc0) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e66c */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0xc8) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e66c */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0xe0) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e670 */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0xe8) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e670 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e674 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e674 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e678 */
    *(uint64_t *)(frame + 0x28) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e678 */
    *(uint64_t *)(frame + 0x40) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e67c */
    *(uint64_t *)(frame + 0x48) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e67c */
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e680 */
    *(uint64_t *)(frame + 0x68) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e680 */
    *(uint64_t *)(frame + 0x80) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e684 */
    *(uint64_t *)(frame + 0x88) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e684 */
    *(uint64_t *)(frame + 0xa0) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e688 */
    *(uint64_t *)(frame + 0xa8) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e688 */
    *(uint64_t *)(frame + 0xc0) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e68c */
    *(uint64_t *)(frame + 0xc8) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e68c */
    *(uint64_t *)(frame + 0xe0) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e690 */
    *(uint64_t *)(frame + 0xe8) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e690 */
    *(uint64_t *)(frame + 0x9ec) = ((v9_e5e4 | ~ (0x1b5dd15c1 | ~ 0x1bea0000)) | 0x7ea60000 + 0x101e05000 > 0xb2bc0000 ? 1 : 0);  /* 0x100e9e694 */
    if (((v9_e5e4 | ~ (0x1b5dd15c1 | ~ 0x1bea0000)) | 0x7ea60000 + 0x101e05000 > 0xb2bc0000 ) goto L_100e9e534;  /* 0x100e9e6a4 */
    goto L_100e9e6a8;  /* 0x100e9e6a4 */
    /* 0x100e9e6d0: umull x10, w10, w11 */
    uint64_t v10_e6dc = (0xad6728f3 >> (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + (*(uint8_t *)(*(uint64_t *)(frame + 0x118))) | (0x8c070000 == x0 ? 1 : 0) | v9_e308;  /* 0x100e9e6dc */
    *(uint64_t *)(frame + 0x9cc) = (v10_e6dc != 0x61920000 ? 1 : 0);  /* 0x100e9e6f0 */
    if ((v10_e6dc != 0x61920000 ) goto L_100e9e710;  /* 0x100e9e700 */
    goto L_100e9e704;  /* 0x100e9e700 */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) = 0;  /* 0x100e9e708 */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + (*(uint32_t *)(*(uint64_t *)(frame + 0x120))) + 0x8) = 0;  /* 0x100e9e70c */
    /* 0x100e9e744: umull x10, w10, w11 */
    uint64_t v10_e754 = (0xdffff73f >> (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) >> (*(uint32_t *)(*(uint64_t *)(frame + 0x120))) | 0xb28d0000;  /* 0x100e9e754 */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) = 0;  /* 0x100e9e76c */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + (*(uint32_t *)(*(uint64_t *)(frame + 0x120))) + 0x8) = 0;  /* 0x100e9e770 */
    *(uint64_t *)(frame + 0x9bc) = (v10_e754 < 0xac090000 ? 1 : 0);  /* 0x100e9e774 */
    if ((v10_e754 < 0xac090000 ) goto L_100e9e704;  /* 0x100e9e784 */
    goto L_100e9e788;  /* 0x100e9e784 */
    uint64_t v10_e790 = ((*(uint32_t *)(*(uint64_t *)(frame + 0x120))) + (*(uint32_t *)(*(uint64_t *)(frame + 0x120))) == (*(uint32_t *)(*(uint64_t *)(frame + 0x120))) ? 1 : 0);  /* 0x100e9e790 */
    *(uint64_t *)(frame + 0x9ac) = v10_e790;  /* 0x100e9e794 */
    goto *(dispatch_101e1fa28[v10_e790]);  /* table 101e1fa28, 64 entries; first: 0x100e9e6a8, 0x100e9e7a8, 0x100e9e17c, 0x100e9c884, 0x100e9c8b0, 0x100e9e17c ... */  /* 0x100e9e7a4 */
    *(uint64_t *)(sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) = *(uint32_t *)(*(uint64_t *)(frame + 0x120));  /* 0x100e9e7d0 */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0x8) = 0;  /* 0x100e9e7d4 */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) = 0;  /* 0x100e9e7d8 */
    *(uint64_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) - (*(uint32_t *)(*(uint64_t *)(frame + 0x120))) + 0x8) = 0;  /* 0x100e9e7d8 */
    *(uint8_t *)((sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) - (*(uint32_t *)(*(uint64_t *)(frame + 0x120))) + 0x10) = 0;  /* 0x100e9e7dc */
    *(uint8_t *)(v4_e630) = 0;  /* 0x100e9e7e0 */
    *(uint64_t *)(v4_e630 - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) = sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)));  /* 0x100e9e7e4 */
    *(uint64_t *)((v4_e630 - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0x8) = (sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)));  /* 0x100e9e7e4 */
    *(uint64_t *)(frame + 0x118) = v4_e630;  /* 0x100e9e7e8 */
    *(uint64_t *)(frame + 0x120) = (sp - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)));  /* 0x100e9e7e8 */
    *(uint64_t *)(frame + 0x130) = v4_e630 - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)));  /* 0x100e9e7ec */
    *(uint64_t *)((v4_e630 - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) + 0x10) = v4_e630;  /* 0x100e9e7f0 */
    *(uint64_t *)(frame + 0x158) = (v4_e630 - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)))) - (*(uint32_t *)(*(uint64_t *)(frame + 0x120)));  /* 0x100e9e80c */
    goto L_100e9c824;  /* 0x100e9e810 */
}

// ---- 0x100e9e814..0x100e9f1cc (622 insns) ----
uint64_t sub_100e9e814(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x370];
    uint64_t v10_efbc;
    uint64_t v11_f078;
    uint64_t v11_f1c0;
    uint64_t v12_eaac;
    uint64_t v14_ee3c;
    uint64_t v14_f014;
    uint64_t v15_f00c;
    uint64_t v8_eb64;
    uint64_t v8_ecc8;
    uint64_t v8_ed6c;
    uint64_t v8_f104;
L_100e9e814:;
    *(uint64_t *)(frame + 0x234) = 0x101e1ff88;  /* 0x100e9e83c */
    /* 0x100e9e858: ccmp x9, #3, #0, eq */
    *(uint64_t *)(frame + 0x230) = ((a1 + (a1 | 0xffffffff)) != 0x1 ? 1 : 0);  /* 0x100e9e868 */
    *(uint64_t *)(frame + 0x224) = 0x101e1ff98;  /* 0x100e9e86c */
    *(uint64_t *)(frame + 0x214) = 0x101e1ffa8;  /* 0x100e9e880 */
    *(uint64_t *)(frame + 0x204) = 0x101e1ffb8;  /* 0x100e9e884 */
    *(uint64_t *)(frame + 0x1f4) = 0x101e1ffc8;  /* 0x100e9e898 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e1ffd8;  /* 0x100e9e89c */
    *(uint64_t *)(frame + 0x1d4) = 0x101e1ffe8;  /* 0x100e9e8b0 */
    *(uint64_t *)(frame + 0x1c4) = 0x101e1fff8;  /* 0x100e9e8b4 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e20008;  /* 0x100e9e8c8 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e06e80;  /* 0x100e9e8cc */
    *(uint64_t *)(frame + 0x1a0) = 0x12e0;  /* 0x100e9e8d4 */
    *(uint64_t *)(frame + 0x194) = 0x101e20018;  /* 0x100e9e8e0 */
    *(uint64_t *)(frame + 0x184) = 0x101e20028;  /* 0x100e9e8ec */
    *(uint64_t *)(frame + 0x174) = 0x101e20038;  /* 0x100e9e8f8 */
    *(uint64_t *)(frame + 0x164) = 0x101e20048;  /* 0x100e9e904 */
    *(uint64_t *)(frame + 0x154) = 0x101e20058;  /* 0x100e9e910 */
    *(uint64_t *)(frame + 0x144) = 0x101e06e80;  /* 0x100e9e914 */
    *(uint64_t *)(frame + 0x140) = 0x12e9;  /* 0x100e9e91c */
    *(uint64_t *)(frame + 0x134) = 0x101e20068;  /* 0x100e9e928 */
    *(uint64_t *)(frame + 0x124) = 0x101e20078;  /* 0x100e9e934 */
    *(uint64_t *)(frame + 0x114) = 0x101e20088;  /* 0x100e9e940 */
    *(uint64_t *)(frame + 0x104) = 0x101e20098;  /* 0x100e9e94c */
    *(uint64_t *)(frame + 0xf4) = 0x101e200a8;  /* 0x100e9e958 */
    *(uint64_t *)(frame + 0xe4) = 0x101e200b8;  /* 0x100e9e964 */
    *(uint64_t *)(frame + 0xd4) = 0x101e06e80;  /* 0x100e9e968 */
    *(uint64_t *)(frame + 0xd0) = 0x12ed;  /* 0x100e9e970 */
    *(uint64_t *)(frame + 0xc4) = 0x101e200c8;  /* 0x100e9e97c */
    *(uint64_t *)(frame + 0xb4) = 0x101e200d8;  /* 0x100e9e988 */
    *(uint64_t *)(frame + 0xa4) = 0x101e06e80;  /* 0x100e9e98c */
    *(uint64_t *)(frame + 0xa0) = 0x12f0;  /* 0x100e9e994 */
    *(uint64_t *)(frame + 0x94) = 0x101e200e8;  /* 0x100e9e9a0 */
    *(uint64_t *)(frame + 0x84) = 0x101e200f8;  /* 0x100e9e9ac */
    *(uint64_t *)(frame + 0x74) = 0x101e06e80;  /* 0x100e9e9b4 */
    *(uint64_t *)(frame + 0x70) = 0x12d8;  /* 0x100e9e9bc */
    *(uint64_t *)(frame + 0x64) = 0x101e06e80;  /* 0x100e9e9c0 */
    *(uint64_t *)(frame + 0x60) = 0x12db;  /* 0x100e9e9c8 */
    *(uint64_t *)(frame + 0x54) = 0x101e06e80;  /* 0x100e9e9cc */
    *(uint64_t *)(frame + 0x50) = 0x12de;  /* 0x100e9e9d4 */
    *(uint64_t *)(frame + 0x44) = 0x101e06e80;  /* 0x100e9e9d8 */
    *(uint64_t *)(frame + 0x40) = 0x12e4;  /* 0x100e9e9e0 */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100e9e9e4 */
    *(uint64_t *)(frame + 0x30) = 0x12e7;  /* 0x100e9e9ec */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e9e9f0 */
    *(uint64_t *)(frame + 0x20) = 0x12ea;  /* 0x100e9e9f8 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e9e9fc */
    *(uint64_t *)(frame + 0x10) = 0x12ee;  /* 0x100e9ea04 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e9ea08 */
    *(uint64_t *)(frame + 0x0) = 0x12f1;  /* 0x100e9ea10 */
    if (((a1 + (a1 | 0xffffffff)) != 0x1 ) goto L_100e9ef54;  /* 0x100e9ea18 */
    goto L_100e9ea1c;  /* 0x100e9ea18 */
    /* 0x100e9ea54: umull x9, w9, w10 */
    /* 0x100e9ea70: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x220) = ((0x4782a132 & ~ 0xe6711d94) >> 0x3f | 0x8ffd93a0 >> 0x3d != 0xc13d4db9 ? 1 : 0);  /* 0x100e9ea88 */
    if (((0x4782a132 & ~ 0xe6711d94) >> 0x3f | 0x8ffd93a0 >> 0x3d != 0xc13d4db9 ) goto L_100e9eed4;  /* 0x100e9ea98 */
    goto L_100e9eed4;  /* 0x100e9ea98 */
    uint64_t v12_eaac = dispatch_table_101e1ff98[((0x4782a132 & ~ 0xe6711d94) >> 0x3f | 0x8ffd93a0 >> 0x3d != 0xc13d4db9 ? 1 : 0)] - 0xffffffff80e1f9b6;  /* 0x100e9eaac */
    *(uint64_t *)(frame + 0xb0) = (v12_eaac == 0x3d346e4a ? 1 : 0);  /* 0x100e9eac4 */
    if ((v12_eaac == 0x3d346e4a ) goto L_100e9ea9c;  /* 0x100e9ead4 */
    goto L_100e9ef54;  /* 0x100e9ead4 */
    *(uint64_t *)(frame + 0x190) = (a2 < 0x10 ? 1 : 0);  /* 0x100e9eae0 */
    if ((a2 < 0x10 ) goto L_100e9eb8c;  /* 0x100e9eaf0 */
    goto L_100e9eaf4;  /* 0x100e9eaf0 */
    *(uint64_t *)(frame + 0x180) = (a2 == 0x10 ? 1 : 0);  /* 0x100e9eafc */
    if ((a2 == 0x10 ) goto L_100e9eb10;  /* 0x100e9eb0c */
    goto L_100e9ef54;  /* 0x100e9eb0c */
    uint64_t v8_eb64 = (0xf275be6a | ~ 0xeab3f822 + 0x133219ed5) | ~ 0x479a8172 & (0xf275be6a | ~ 0xeab3f822 + 0x133219ed5) | 0x479a8172 | 0x196a1f3d;  /* 0x100e9eb64 */
    *(uint64_t *)(frame + 0x130) = (v8_eb64 == 0xf531794 ? 1 : 0);  /* 0x100e9eb78 */
    if ((v8_eb64 == 0xf531794 ) goto L_100e9f0c0;  /* 0x100e9eb88 */
    goto L_100e9f0c0;  /* 0x100e9eb88 */
    *(uint64_t *)(frame + 0x170) = (a2 == 0x8 ? 1 : 0);  /* 0x100e9eb94 */
    if ((a2 == 0x8 ) goto L_100e9eba8;  /* 0x100e9eba4 */
    goto L_100e9ef54;  /* 0x100e9eba4 */
    *(uint64_t *)(frame + 0x160) = ((0xc1f71f23 & ~ 0x3837050c - 0x1bbb73952) madd 0x5a4b063e < 0xe8956572 ? 1 : 0);  /* 0x100e9ec00 */
    if (((0xc1f71f23 & ~ 0x3837050c - 0x1bbb73952) madd 0x5a4b063e < 0xe8956572 ) goto L_100e9ec14;  /* 0x100e9ec10 */
    goto L_100e9ec14;  /* 0x100e9ec10 */
    /* 0x100e9ec30: umull x10, w8, w10 */
    *(uint64_t *)(frame + 0x150) = 0x1;  /* 0x100e9ec70 */
    goto L_100e9ec14;  /* dispatch[1] */  /* 0x100e9ec80 */
    uint64_t v8_ecc8 = (0x89a9665c & ~ 0x6621f7cf) - (0x6621f7cf & ~ 0x89a9665c) + 0x649b01c8 - (0x89a9665c & ~ 0x6621f7cf) - (0x6621f7cf & ~ 0x89a9665c) & 0x649b01c8;  /* 0x100e9ecc8 */
    *(uint64_t *)(frame + 0x1f0) = (v8_ecc8 > 0x5821112a ? 1 : 0);  /* 0x100e9ecdc */
    if ((v8_ecc8 > 0x5821112a ) goto L_100e9ed00;  /* 0x100e9ecec */
    goto L_100e9ecf0;  /* 0x100e9ecec */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(a0)) */  /* 0x100e9ecfc */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(a0)) */  /* 0x100e9ed60 */
    *(uint64_t *)(frame + 0x1e0) = ((0xe7a8d372 & ~ 0x648b938b - 0xe7a8d372 + 0x99eb3cec) ^ 0x843c6840 | 0xac38317 == 0x2a972cb1 ? 1 : 0);  /* 0x100e9ed64 */
    uint64_t v8_ed6c = dispatch_table_101e1ffd8[((0xe7a8d372 & ~ 0x648b938b - 0xe7a8d372 + 0x99eb3cec) ^ 0x843c6840 | 0xac38317 == 0x2a972cb1 ? 1 : 0)];  /* 0x100e9ed6c */
    goto *(v8_ed6c);  /* unresolved indirect jump */  /* 0x100e9ed74 */
    *(uint64_t *)(frame + 0x1d0) = x20;  /* 0x100e9ed78 */
    goto *(dispatch_101e1ffe8[x20]);  /* table 101e1ffe8, 64 entries; first: 0x100e9ef54, 0x100e9ed8c, 0x100e9ee18, 0x100e9ee18, 0x100e9ee18, 0x100e9ead8 ... */  /* 0x100e9ed88 */
    *(uint64_t *)(frame + 0x1c0) = ((0xa3431600301ec70 | ~ 0x724aa147) != 0xcc7bc465 ? 1 : 0);  /* 0x100e9edf4 */
    uint64_t v14_ee3c = ((0x4464514a & ~ (0xbd53f6c5 / 0x42114abe)) | (0xbd53f6c5 / 0x42114abe) & ~ 0x4464514a | 0xc8aebb4b + 0x23813ada > 0x1ebb3133 ? 1 : 0);  /* 0x100e9ee3c */
    *(uint64_t *)(frame + 0x1b0) = v14_ee3c;  /* 0x100e9ee40 */
    goto *(dispatch_101e20008[v14_ee3c]);  /* table 101e20008, 64 entries; first: 0x100e9ee18, 0x100e9ead8, 0x100e9eaf4, 0x100e9eb8c, 0x100e9ef54, 0x100e9eb10 ... */  /* 0x100e9ee50 */
    *(uint64_t *)(frame + 0xe0) = 0xc8aebb4a;  /* 0x100e9ee58 */
    goto *(dispatch_101e200b8[0xc8aebb4a]);  /* table 101e200b8, 64 entries; first: 0x100e9ee6c, 0x100e9ee78, 0x100e9ee9c, 0x100e9ea9c, 0x100e9ef54, 0x100e9ea9c ... */  /* 0x100e9ee68 */
    *(uint8_t *)(*(uint64_t *)(a0 + 0x10)) = 0x1;  /* 0x100e9ee74 */
    *(uint64_t *)(frame + 0xc0) = 0;  /* 0x100e9ee80 */
    goto *(0x8008ce5a00e9ee9c);  /* unresolved indirect jump */  /* 0x100e9ee98 */
    *(uint64_t *)(frame + 0xb0) = 0x0;  /* 0x100e9eec0 */
    goto L_100e9ef54;  /* dispatch[0] */  /* 0x100e9eed0 */
    *(uint64_t *)(frame + 0x210) = 0x0;  /* 0x100e9ef18 */
    goto L_100e9eed4;  /* dispatch[0] */  /* 0x100e9ef28 */
    *(uint64_t *)(frame + 0x200) = ((a4 - 0x4464514a) + (a5 + 0x4464514a) == 0x7 ? 1 : 0);  /* 0x100e9ef40 */
    if (((a4 - 0x4464514a) + (a5 + 0x4464514a) == 0x7 ) goto L_100e9ec84;  /* 0x100e9ef50 */
    goto L_100e9ef54;  /* 0x100e9ef50 */
    uint64_t v10_efbc = (0x9fcbdeec & ~ 0x70d134d0) | (0x70d134d0 & ~ 0x9fcbdeec) + 0xe4243945 & ~ 0x414870c2 << 0x1 - (0x9fcbdeec & ~ 0x70d134d0) | (0x70d134d0 & ~ 0x9fcbdeec) + 0xe4243945 ^ 0x414870c2;  /* 0x100e9efbc */
    *(uint64_t *)(frame + 0x90) = (v10_efbc > 0xcb4109ed ? 1 : 0);  /* 0x100e9efd0 */
    uint64_t v15_f00c = 0xd534d7b7 & ~ (0xf0d36bc1 / 0x84771622) * 0xfb7b98ba | 0x92448620 & ~ (0xf0d36bc1 / 0x84771622) * 0xfb7b98ba & 0x92448620 ^ 0xd534d7b7;  /* 0x100e9f00c */
    uint64_t v14_f014 = (0xf0d36bc1 / 0x84771622) * 0xfb7b98ba | 0x92448620 & ~ (0xf0d36bc1 / 0x84771622) * 0xfb7b98ba & 0x92448620 + (v15_f00c - 0xd534d7b7);  /* 0x100e9f014 */
    *(uint64_t *)(frame + 0x80) = (v14_f014 == 0x67c985e8 ? 1 : 0);  /* 0x100e9f020 */
    if ((v14_f014 == 0x67c985e8 ) goto L_100e9efec;  /* 0x100e9f030 */
    goto L_100e9f034;  /* 0x100e9f030 */
    return x20;  /* 0x100e9f048 */
    uint64_t v11_f078 = (0x69acab3 & ~ 0xdd53735 - 0x11eac839) | 0x101e05000 & ~ (0x69acab3 & ~ 0xdd53735 - 0x11eac839) ^ 0x101e05000 - 0x92448620;  /* 0x100e9f078 */
    /* 0x100e9f084: umull x11, w11, w12 */
    /* 0x100e9f0a4: ccmp x11, x20, #4, ne */
    *(uint64_t *)(frame + 0x330) = ((v11_f078 >> 0x3e) < 0xfe0e8489 ? 1 : 0);  /* 0x100e9f0ac */
    if (((v11_f078 >> 0x3e) < 0xfe0e8489 ) goto L_100e9ee54;  /* 0x100e9f0bc */
    goto L_100e9f04c;  /* 0x100e9f0bc */
    uint64_t v8_f104 = (0x101e05000 & ~ (0x7eeefdc2 | ~ 0x6e269727) * 0xb40e79b8 | 0xcbabb43e) | (0x7eeefdc2 | ~ 0x6e269727) * 0xb40e79b8 | 0xcbabb43e & ~ 0x101e05000;  /* 0x100e9f104 */
    *(uint64_t *)(frame + 0x360) = ((v8_f104 ^ (0x101e05000 & ~ 0x92448620) | (0x92448620 & ~ 0x101e05000)) > 0xf0e8d35f ? 1 : 0);  /* 0x100e9f124 */
    if (((v8_f104 ^ (0x101e05000 & ~ 0x92448620) | (0x92448620 & ~ 0x101e05000)) > 0xf0e8d35f ) goto L_100e9f0c0;  /* 0x100e9f134 */
    goto L_100e9f138;  /* 0x100e9f134 */
    *(uint64_t *)(frame + 0x350) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100e9f140 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100e9ef54;  /* 0x100e9f150 */
    goto L_100e9f154;  /* 0x100e9f150 */
    *(uint64_t *)(frame + 0x340) = ((0xedf7ffff & ~ 0x53c98f9d) | 0x437d754e & ~ (0xedf7ffff & ~ 0x53c98f9d) ^ 0x437d754e > 0x1a6f3400 ? 1 : 0);  /* 0x100e9f1b8 */
    uint64_t v11_f1c0 = dispatch_table_101e20098[((0xedf7ffff & ~ 0x53c98f9d) | 0x437d754e & ~ (0xedf7ffff & ~ 0x53c98f9d) ^ 0x437d754e > 0x1a6f3400 ? 1 : 0)];  /* 0x100e9f1c0 */
    goto *(v11_f1c0);  /* unresolved indirect jump */  /* 0x100e9f1c8 */
}

// ---- 0x100e9f1cc..0x100ea0380 (1133 insns) ----
uint64_t sub_100e9f1cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x790];
    uint64_t t_1dc;
    uint64_t t_208;
    uint64_t t_278;
    uint64_t t_f228;
    uint64_t t_fa00;
    uint64_t t_fa60;
    uint64_t t_fbc0;
    uint64_t t_fbec;
    uint64_t t_fc2c;
    uint64_t v0_fbac;
    uint64_t v10_f764;
    uint64_t v10_f954;
    uint64_t v12_310;
    uint64_t v13_ff24;
    uint64_t v16_ffe0;
    uint64_t v1_fc1c;
    uint64_t v21_26c;
    uint64_t v8_f554;
    uint64_t v8_f7dc;
    uint64_t v8_f8e8;
    uint64_t v8_fd24;
    uint64_t v8_fd78;
    uint64_t v8_fe3c;
    uint64_t v9_fd84;
L_100e9f1cc:;
    *(uint64_t *)(frame + 0x0) = a4;  /* 0x100e9f1f4 */
    *(uint64_t *)(frame + 0x418) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100e9f218 */
    *(uint64_t *)(frame + 0x3c8) = 0x101e20108;  /* 0x100e9f224 */
    uint64_t t_f228 = sub_100ea89b4(a0, a1, a2, a3, a4, a5);  /* 0x100e9f228 */
    *(uint64_t *)(frame + 0x3c4) = t_f228;  /* 0x100e9f234 */
    *(uint64_t *)(frame + 0x3b0) = 0x101e20118;  /* 0x100e9f250 */
    *(uint64_t *)(frame + 0x3a0) = 0x101e20128;  /* 0x100e9f254 */
    *(uint64_t *)(frame + 0x390) = 0x101e20138;  /* 0x100e9f268 */
    *(uint64_t *)(frame + 0x380) = 0x101e20148;  /* 0x100e9f26c */
    *(uint64_t *)(frame + 0x370) = 0x101e20158;  /* 0x100e9f280 */
    *(uint64_t *)(frame + 0x360) = 0x101e20168;  /* 0x100e9f284 */
    *(uint64_t *)(frame + 0x350) = 0x101e20178;  /* 0x100e9f298 */
    *(uint64_t *)(frame + 0x340) = 0x101e20188;  /* 0x100e9f29c */
    *(uint64_t *)(frame + 0x330) = 0x101e20198;  /* 0x100e9f2b0 */
    *(uint64_t *)(frame + 0x320) = 0x101e201a8;  /* 0x100e9f2b4 */
    *(uint64_t *)(frame + 0x310) = 0x101e201b8;  /* 0x100e9f2c8 */
    *(uint64_t *)(frame + 0x300) = 0x101e201c8;  /* 0x100e9f2cc */
    *(uint64_t *)(frame + 0x2f0) = 0x101e201d8;  /* 0x100e9f2e0 */
    *(uint64_t *)(frame + 0x2e0) = 0x101e201e8;  /* 0x100e9f2e4 */
    *(uint64_t *)(frame + 0x2d0) = 0x101e201f8;  /* 0x100e9f2f8 */
    *(uint64_t *)(frame + 0x2c0) = 0x101e20208;  /* 0x100e9f2fc */
    *(uint64_t *)(frame + 0x2b0) = 0x101e20218;  /* 0x100e9f310 */
    *(uint64_t *)(frame + 0x2a0) = 0x101e20228;  /* 0x100e9f314 */
    *(uint64_t *)(frame + 0x290) = 0x101e20238;  /* 0x100e9f328 */
    *(uint64_t *)(frame + 0x280) = 0x101e20248;  /* 0x100e9f32c */
    *(uint64_t *)(frame + 0x270) = 0x101e06e80;  /* 0x100e9f338 */
    *(uint64_t *)(frame + 0x26c) = 0x1310;  /* 0x100e9f340 */
    *(uint64_t *)(frame + 0x260) = 0x101e20258;  /* 0x100e9f34c */
    *(uint64_t *)(frame + 0x250) = 0x101e20268;  /* 0x100e9f358 */
    *(uint64_t *)(frame + 0x240) = 0x101e20278;  /* 0x100e9f364 */
    *(uint64_t *)(frame + 0x230) = 0x101e20288;  /* 0x100e9f370 */
    *(uint64_t *)(frame + 0x220) = 0x101e20298;  /* 0x100e9f37c */
    *(uint64_t *)(frame + 0x210) = 0x101e202a8;  /* 0x100e9f388 */
    *(uint64_t *)(frame + 0x200) = 0x101e202b8;  /* 0x100e9f394 */
    *(uint64_t *)(frame + 0x1f0) = 0x101e202c8;  /* 0x100e9f3a0 */
    *(uint64_t *)(frame + 0x1e0) = 0x101e202d8;  /* 0x100e9f3ac */
    *(uint64_t *)(frame + 0x1d0) = 0x101e202e8;  /* 0x100e9f3b8 */
    *(uint64_t *)(frame + 0x1c0) = 0x101e202f8;  /* 0x100e9f3c4 */
    *(uint64_t *)(frame + 0x1b0) = 0x101e20308;  /* 0x100e9f3d0 */
    *(uint64_t *)(frame + 0x190) = 0x101e20318;  /* 0x100e9f3dc */
    *(uint64_t *)(frame + 0x180) = 0x101e20328;  /* 0x100e9f3e8 */
    *(uint64_t *)(frame + 0x170) = 0x101e20338;  /* 0x100e9f3f4 */
    *(uint64_t *)(frame + 0x1a0) = 0x101e06e80;  /* 0x100e9f400 */
    *(uint64_t *)(frame + 0x160) = 0x101e20348;  /* 0x100e9f404 */
    *(uint64_t *)(frame + 0x150) = 0x101e20358;  /* 0x100e9f410 */
    *(uint64_t *)(frame + 0x13c) = 0x1323;  /* 0x100e9f418 */
    *(uint64_t *)(frame + 0x130) = 0x101e20368;  /* 0x100e9f424 */
    *(uint64_t *)(frame + 0x120) = 0x101e20378;  /* 0x100e9f430 */
    *(uint64_t *)(frame + 0x19c) = 0x1326;  /* 0x100e9f438 */
    *(uint64_t *)(frame + 0x140) = 0x101e06e80;  /* 0x100e9f43c */
    *(uint64_t *)(frame + 0x110) = 0x101e06e80;  /* 0x100e9f440 */
    *(uint64_t *)(frame + 0x10c) = 0x1326;  /* 0x100e9f444 */
    *(uint64_t *)(frame + 0x100) = 0x101e20388;  /* 0x100e9f450 */
    *(uint64_t *)(frame + 0xf0) = 0x101e20398;  /* 0x100e9f45c */
    *(uint64_t *)(frame + 0xe0) = 0x101e06e80;  /* 0x100e9f460 */
    *(uint64_t *)(frame + 0xdc) = 0x12fc;  /* 0x100e9f468 */
    *(uint64_t *)(frame + 0xd0) = 0x101e06e80;  /* 0x100e9f46c */
    *(uint64_t *)(frame + 0xcc) = 0x12ff;  /* 0x100e9f474 */
    *(uint64_t *)(frame + 0xc0) = 0x101e06e80;  /* 0x100e9f478 */
    *(uint64_t *)(frame + 0xbc) = 0x1302;  /* 0x100e9f480 */
    *(uint64_t *)(frame + 0xb0) = 0x101e06e80;  /* 0x100e9f484 */
    *(uint64_t *)(frame + 0xac) = 0x1305;  /* 0x100e9f48c */
    *(uint64_t *)(frame + 0xa0) = 0x101e06e80;  /* 0x100e9f490 */
    *(uint64_t *)(frame + 0x9c) = 0x1308;  /* 0x100e9f498 */
    *(uint64_t *)(frame + 0x90) = 0x101e06e80;  /* 0x100e9f49c */
    *(uint64_t *)(frame + 0x8c) = 0x130b;  /* 0x100e9f4a4 */
    *(uint64_t *)(frame + 0x80) = 0x101e06e80;  /* 0x100e9f4a8 */
    *(uint64_t *)(frame + 0x7c) = 0x130e;  /* 0x100e9f4b0 */
    *(uint64_t *)(frame + 0x70) = 0x101e06e80;  /* 0x100e9f4b4 */
    *(uint64_t *)(frame + 0x6c) = 0x1311;  /* 0x100e9f4bc */
    *(uint64_t *)(frame + 0x60) = 0x101e06e80;  /* 0x100e9f4c0 */
    *(uint64_t *)(frame + 0x5c) = 0x1318;  /* 0x100e9f4c8 */
    *(uint64_t *)(frame + 0x50) = 0x101e06e80;  /* 0x100e9f4cc */
    *(uint64_t *)(frame + 0x4c) = 0x131b;  /* 0x100e9f4d4 */
    *(uint64_t *)(frame + 0x40) = 0x101e06e80;  /* 0x100e9f4d8 */
    *(uint64_t *)(frame + 0x3c) = 0x131e;  /* 0x100e9f4e0 */
    *(uint64_t *)(frame + 0x30) = 0x101e06e80;  /* 0x100e9f4e4 */
    *(uint64_t *)(frame + 0x2c) = 0x1321;  /* 0x100e9f4ec */
    *(uint64_t *)(frame + 0x20) = 0x101e06e80;  /* 0x100e9f4f0 */
    *(uint64_t *)(frame + 0x1c) = 0x1324;  /* 0x100e9f4f8 */
    *(uint64_t *)(frame + 0x10) = 0x101e06e80;  /* 0x100e9f4fc */
    *(uint64_t *)(frame + 0xc) = 0x1327;  /* 0x100e9f504 */
    goto *(dispatch_101e20108[t_f228]);  /* table 101e20108, 64 entries; first: 0x100e9faa0, 0x100e9f510, 0x100e9fa04, 0x100e9f9fc, 0x100e9f9fc, 0x100e9fa84 ... */  /* 0x100e9f50c */
    uint64_t v8_f554 = (0x9ede2e8 & ~ (0x30484584 & ~ (0xa03c5c08 & ~ 0xa0e4d221) | ~ 0xa0fcde29)) | (0x30484584 & ~ (0xa03c5c08 & ~ 0xa0e4d221) | ~ 0xa0fcde29) & ~ 0x9ede2e8;  /* 0x100e9f554 */
    *(uint64_t *)(frame + 0x3ac) = (v8_f554 > 0xb502e129 ? 1 : 0);  /* 0x100e9f568 */
    if ((v8_f554 > 0xb502e129 ) goto L_100e9f9fc;  /* 0x100e9f578 */
    goto L_100e9fa04;  /* 0x100e9f578 */
    *(uint64_t *)(frame + 0x2ec) = 0x1;  /* 0x100e9f580 */
    goto *(0x800887bc00e9f598);  /* unresolved indirect jump */  /* 0x100e9f594 */
    /* 0x100e9f5b4: umull x8, w8, w9 */
    /* 0x100e9f5ec: ccmp x8, x11, #0, hi */
    *(uint64_t *)(frame + 0x2dc) = 0x0;  /* 0x100e9f5f4 */
    goto L_100e9f608;  /* dispatch[0] */  /* 0x100e9f604 */
    *(uint64_t *)(frame + 0x2cc) = 0x1;  /* 0x100e9f60c */
    goto L_100e9faa0;  /* dispatch[1] */  /* 0x100e9f61c */
    *(uint64_t *)(frame + 0x2bc) = 0x0;  /* 0x100e9f680 */
    goto L_100ea031c;  /* dispatch[0] */  /* 0x100e9f690 */
    *(uint64_t *)(frame + 0x2fc) = (0x4e59848d | w12) & 0x1;  /* 0x100e9f6a4 */
    goto *(dispatch_101e201c8[(0x4e59848d | w12) & 0x1]);  /* table 101e201c8, 64 entries; first: 0x100e9f57c, 0x100e9faa0, 0x100e9f598, 0x100e9f598, 0x100e9f608, 0x100e9f598 ... */  /* 0x100e9f6b8 */
    *(uint64_t *)(frame + 0x37c) = ((0xab48ed0f & ~ 0x2b486d0d) + 0x42897561 < 0xf0ec9a41 ? 1 : 0);  /* 0x100e9f71c */
    if (((0xab48ed0f & ~ 0x2b486d0d) + 0x42897561 < 0xf0ec9a41 ) goto L_100e9f730;  /* 0x100e9f72c */
    goto L_100e9f730;  /* 0x100e9f72c */
    uint64_t v10_f764 = (0xfffdfedf & ~ 0xf1b4eede) + (0xfffdfedf & ~ 0xf1b4eede) ^ 0xa9b1fb86 - (0xfffdfedf & ~ 0xf1b4eede) & ~ 0xa9b1fb86 | 0x29e1cc5f;  /* 0x100e9f764 */
    /* 0x100e9f7a4: ccmp x13, x15, #4, ne */
    /* 0x100e9f7b4: ccmp x10, x12, #0, eq */
    *(uint64_t *)(frame + 0x36c) = ((v10_f764 | 0xf82f4572) & ~ (v10_f764 ^ 0xf82f4572) < 0x6eb596e6 ? 1 : 0);  /* 0x100e9f7bc */
    if (((v10_f764 | 0xf82f4572) & ~ (v10_f764 ^ 0xf82f4572) < 0x6eb596e6 ) goto L_100e9f730;  /* 0x100e9f7cc */
    goto L_100e9f7d0;  /* 0x100e9f7cc */
    *(uint64_t *)(frame + 0x35c) = ((*(uint64_t *)(a0 + 0x20)) != (-140737488355328) ? 0 : ((*(uint64_t *)(a1 + 0x8)) == 0x7 ? 1 : 0));  /* 0x100e9f7d4 */
    uint64_t v8_f7dc = dispatch_table_101e20168[((*(uint64_t *)(a0 + 0x20)) != (-140737488355328) ? 0 : ((*(uint64_t *)(a1 + 0x8)) == 0x7 ? 1 : 0))];  /* 0x100e9f7dc */
    goto *(v8_f7dc);  /* unresolved indirect jump */  /* 0x100e9f7e4 */
    *(uint64_t *)(frame + 0x34c) = ((0x12f00fe12 & ~ 0x506586e2) | ~ (0x12f00fe12 | ~ 0x506586e2) >= 0x8a3f84d1 ? 1 : 0);  /* 0x100e9f84c */
    if (((0x12f00fe12 & ~ 0x506586e2) | ~ (0x12f00fe12 | ~ 0x506586e2) >= 0x8a3f84d1 ) goto L_100ea02b4;  /* 0x100e9f85c */
    goto L_100ea02b4;  /* 0x100e9f85c */
    *(uint64_t *)(frame + 0x16c) = 0x0;  /* 0x100e9f868 */
    goto L_100e9ff3c;  /* dispatch[0] */  /* 0x100e9f878 */
    *(uint64_t *)(frame + 0x15c) = ((0xffffffffe8e4e696 & ~ 0xffffffff2e147953) + 0x113109453 - 0x10eff78d - 0xceea480c > 0x25b20b06 ? 1 : 0);  /* 0x100e9f8e0 */
    uint64_t v8_f8e8 = dispatch_table_101e20348[((0xffffffffe8e4e696 & ~ 0xffffffff2e147953) + 0x113109453 - 0x10eff78d - 0xceea480c > 0x25b20b06 ? 1 : 0)];  /* 0x100e9f8e8 */
    goto *(v8_f8e8);  /* unresolved indirect jump */  /* 0x100e9f8f0 */
    *(uint64_t *)(frame + 0x31c) = ((0x97c296ad | ~ 0x7a88cb86 + 0x7a88cb86) + 0x1 & 0xe16f7af + 0x2d29de83 & 0xa2bf315 != 0x5c8e9538 ? 1 : 0);  /* 0x100e9f94c */
    uint64_t v10_f954 = dispatch_table_101e201a8[((0x97c296ad | ~ 0x7a88cb86 + 0x7a88cb86) + 0x1 & 0xe16f7af + 0x2d29de83 & 0xa2bf315 != 0x5c8e9538 ? 1 : 0)];  /* 0x100e9f954 */
    goto *(v10_f954);  /* unresolved indirect jump */  /* 0x100e9f95c */
    *(uint64_t *)(frame + 0x30c) = 0x1;  /* 0x100e9f9e8 */
    goto L_100e9f694;  /* dispatch[1] */  /* 0x100e9f9f8 */
    uint64_t t_fa00 = sub_100e758dc(a1 + 0x10, a1, a2, a3, a4, a5);  /* 0x100e9fa00 */
    uint64_t t_fa60 = sub_100e758dc(a1 + 0x10, a1, a2, a3, a4, a5);  /* 0x100e9fa60 */
    *(uint64_t *)(frame + 0x39c) = 0x1;  /* 0x100e9fa70 */
    goto L_100e9fa84;  /* dispatch[1] */  /* 0x100e9fa80 */
    *(uint64_t *)(frame + 0x38c) = (t_fa60 ^ 0x1) csinc 0 ^ 0x1;  /* 0x100e9fa8c */
    goto *(dispatch_101e20138[(t_fa60 ^ 0x1) csinc 0 ^ 0x1]);  /* table 101e20138, 64 entries; first: 0x100e9faa0, 0x100e9f6bc, 0x100e9f730, 0x100e9f730, 0x100e9f7d0, 0x100e9f730 ... */  /* 0x100e9fa9c */
    /* 0x100e9fac4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xfc) = ((0xfa8349c2 / 0xa79f5bc2) >> 0x3f + 0x98e930f & 0x18a811b < 0x30d48452 ? 1 : 0);  /* 0x100e9faf8 */
    *(uint64_t *)(frame + 0xec) = 0x0;  /* 0x100e9fb4c */
    goto L_100e9fb60;  /* dispatch[0] */  /* 0x100e9fb5c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100e9fb98;  /* 0x100e9fb74 */
L_100e9fb78:;
    return 0x0;  /* 0x100e9fb94 */
L_100e9fb98:;
    ___stack_chk_fail(0x0, a1, a2);  /* 0x100e9fb98 */
    *(uint64_t *)(frame + 0x438) = (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) << 0x3;  /* 0x100e9fba4 */
    uint64_t v0_fbac = (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) ^ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) << 0x3 + (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) & (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) << 0x3;  /* 0x100e9fbac */
    uint64_t t_fbc0 = sub_1013e63c0(v0_fbac, frame + 0x3d0, 0x8, *(uint64_t *)((*(uint64_t *)(frame + 0x430)) + 0xb50), a4, a5);  /* 0x100e9fbc0 */
    *(uint64_t *)(frame + 0x66c) = t_fbc0;  /* 0x100e9fbc4 */
    goto *(dispatch_101e20288[t_fbc0]);  /* table 101e20288, 64 entries; first: 0x100e9fe88, 0x100e9fbd8, 0x100e9fc0c, 0x100e9fe88, 0x100e9fe88, 0x100e9fc44 ... */  /* 0x100e9fbd4 */
    uint64_t t_fbec = sub_100eb1ed4(a0, (*(uint64_t *)(a1)) + (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) << 0x3, 0x8, *(uint64_t *)((*(uint64_t *)(frame + 0x430)) + 0xb50), a4, a5);  /* 0x100e9fbec */
    *(uint64_t *)(frame + 0x65c) = (t_fbec == 0x0 ? 1 : 0);  /* 0x100e9fbf8 */
    if ((t_fbec == 0x0 ) goto L_100e9fe88;  /* 0x100e9fc08 */
    goto L_100e9fc0c;  /* 0x100e9fc08 */
    uint64_t v1_fc1c = (*(uint64_t *)(a1)) ^ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) << 0x3 + (*(uint64_t *)(a1)) & (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) << 0x3;  /* 0x100e9fc1c */
    uint64_t t_fc2c = sub_100eb5cb0(a0, v1_fc1c, frame + 0x3b8, 0x8, *(uint64_t *)(frame + 0x430), a5);  /* 0x100e9fc2c */
    *(uint64_t *)(frame + 0x64c) = t_fc2c;  /* 0x100e9fc30 */
    goto *(dispatch_101e202a8[t_fc2c]);  /* table 101e202a8, 64 entries; first: 0x100e9fe88, 0x100e9fc44, 0x100e9fe88, 0x100e9fc68, 0x100e9fcf0, 0x100e9fcf0 ... */  /* 0x100e9fc40 */
    *(uint64_t *)(frame + 0x63c) = ((*(uint64_t *)(frame + 0x3d0)) == (*(uint64_t *)(frame + 0x3b8)) ? 1 : 0);  /* 0x100e9fc54 */
    if (((*(uint64_t *)(frame + 0x3d0)) == (*(uint64_t *)(frame + 0x3b8)) ) goto L_100e9fc68;  /* 0x100e9fc64 */
    goto L_100e9fe88;  /* 0x100e9fc64 */
    /* 0x100e9fc84: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x62c) = 0x0;  /* 0x100e9fca8 */
    goto L_100e9fcf0;  /* dispatch[0] */  /* 0x100e9fcec */
    uint64_t v8_fd24 = (a5 & ~ 0x7cfbde13) | (0x7cfbde13 & ~ a5) ^ (a5 & ~ 0xd56c2b2d) | (0xd56c2b2d & ~ a5) ^ 0xe5675a5c + (a5 & ~ 0x7cfbde13) | (0x7cfbde13 & ~ a5) ^ (a5 & ~ 0xd56c2b2d) | (0xd56c2b2d & ~ a5) & 0xe5675a5c;  /* 0x100e9fd24 */
    uint64_t v8_fd78 = ((*(uint64_t *)(a1 + 0x10)) - 0x23dcf3b4e3f59d75 - (*(uint64_t *)(a1 + 0x10)) - 0x1 & 0x6955d899 + 0x23dcf3b4e3f59d75 < (*(uint64_t *)(frame + 0x440)) + 0x6d47ebb9e8d94d56 - x27 - 0x6d47ebb9e8d94d56 ? (*(uint64_t *)(a1 + 0x10)) - 0x23dcf3b4e3f59d75 - (*(uint64_t *)(a1 + 0x10)) - 0x1 & 0x6955d899 + 0x23dcf3b4e3f59d75 : (*(uint64_t *)(frame + 0x440)) + 0x6d47ebb9e8d94d56 - x27 - 0x6d47ebb9e8d94d56);  /* 0x100e9fd78 */
    *(uint64_t *)(frame + 0x61c) = ((v8_fd24 * 0x713294c3) & ~ 0xd05dbd4d - (0xd05dbd4d & ~ (v8_fd24 * 0x713294c3)) != 0xff8ad016 ? 1 : 0);  /* 0x100e9fd7c */
    uint64_t v9_fd84 = dispatch_table_101e202d8[((v8_fd24 * 0x713294c3) & ~ 0xd05dbd4d - (0xd05dbd4d & ~ (v8_fd24 * 0x713294c3)) != 0xff8ad016 ? 1 : 0)];  /* 0x100e9fd84 */
    goto *(v9_fd84);  /* unresolved indirect jump */  /* 0x100e9fd8c */
    *(uint64_t *)(frame + 0x60c) = ((v8_fd78 ^ x27) + (v8_fd78 & x27) < (*(uint64_t *)(frame + 0x440)) ? 1 : 0);  /* 0x100e9fda4 */
    if (((v8_fd78 ^ x27) + (v8_fd78 & x27) < (*(uint64_t *)(frame + 0x440)) ) goto L_100e9fdb8;  /* 0x100e9fdb4 */
    goto L_100ea0148;  /* 0x100e9fdb4 */
    *(uint64_t *)(frame + 0x69c) = 0x1;  /* 0x100e9fdbc */
    goto *(0x800887bc00e9fdd8);  /* unresolved indirect jump */  /* 0x100e9fdcc */
    *(uint64_t *)(frame + 0x3d0) = 0;  /* 0x100e9fdd0 */
    *(uint64_t *)(frame + 0x3b8) = 0;  /* 0x100e9fdd4 */
    uint64_t v8_fe3c = (0x3d810c7 | w28) madd (0x3d810c7 & w28) + 0x39c0e7ea | 0xc4aa5f33 & (v8_fd78 ^ x27) + (v8_fd78 & x27) + a2 >> (*(uint64_t *)(0x1 + 0x40));  /* 0x100e9fe3c */
    *(uint64_t *)(frame + 0x3d0) = 0;  /* 0x100e9fe40 */
    *(uint64_t *)(frame + 0x3b8) = 0;  /* 0x100e9fe44 */
    /* 0x100e9fe58: ccmp x12, x10, #2, ls */
    *(uint64_t *)(frame + 0x68c) = ((0x3d810c7 | w28) madd (0x3d810c7 & w28) + 0x39c0e7ea | 0xc4aa5f33 > 0x86c466e8 ? 1 : 0);  /* 0x100e9fe60 */
    if (((0x3d810c7 | w28) madd (0x3d810c7 & w28) + 0x39c0e7ea | 0xc4aa5f33 > 0x86c466e8 ) goto L_100e9fe74;  /* 0x100e9fe70 */
    goto L_100e9fdd8;  /* 0x100e9fe70 */
    *(uint64_t *)(frame + 0x67c) = ((-1) > (-1) ^ v8_fe3c ? 1 : 0);  /* 0x100e9fe74 */
    if (((-1) > (-1) ^ v8_fe3c ) goto L_100e9fe88;  /* 0x100e9fe84 */
    goto L_100e9fb9c;  /* 0x100e9fe84 */
    *(uint64_t *)(frame + 0x5fc) = ((0x217e40e1 | ~ 0x13fed77f9 + 0x13fed77f9) | 0x1 < 0xfb798c5 ? 1 : 0);  /* 0x100e9fedc */
    uint64_t v13_ff24 = ((0x1ffa9931 / 0xe2aa35ab) | ~ 0xf3c8fa13 | ~ (0xf3c8fa13 | ~ (0x1ffa9931 / 0xe2aa35ab)) + 0x116fd5424 < 0x8b765600 ? 1 : 0);  /* 0x100e9ff24 */
    *(uint64_t *)(frame + 0x5ec) = v13_ff24;  /* 0x100e9ff28 */
    goto *(dispatch_101e20308[v13_ff24]);  /* table 101e20308, 64 entries; first: 0x100e9fefc, 0x100e9faa0, 0x100ea01e0, 0x100ea01b4, 0x100ea01e0, 0x100e9f860 ... */  /* 0x100e9ff38 */
    *(uint64_t *)(frame + 0x56c) = ((0xc2d867e6 / 0xee035f3e) madd 0x5f7b1cd5 < 0x2a2e6cd5 ? 1 : 0);  /* 0x100e9ff9c */
    uint64_t v16_ffe0 = (0x4a0e6d4e & ~ 0x2abb2012) | (0x2abb2012 & ~ 0x4a0e6d4e) ^ (0x4a0e6d4e & ~ 0xba754190) | (0xba754190 & ~ 0x4a0e6d4e) | ~ (0x2abb2012 | ~ 0xba754190);  /* 0x100e9ffe0 */
    *(uint64_t *)(frame + 0x55c) = ((v16_ffe0 + 0x5fa3b2c7) - 0x5f17d4be - 0x2bc5d9dd + 0x5f17d4be == 0x403a28ea ? 1 : 0);  /* 0x100e9fffc */
    if (((v16_ffe0 + 0x5fa3b2c7) - 0x5f17d4be - 0x2bc5d9dd + 0x5f17d4be == 0x403a28ea ) goto L_100e9ffb0;  /* 0x100ea000c */
    goto L_100e9faa0;  /* 0x100ea000c */
    *(uint64_t *)(frame + 0x6dc) = ((*(uint64_t *)(frame + 0x440)) == 0x0 ? 1 : 0);  /* 0x100ea001c */
    if (((*(uint64_t *)(frame + 0x440)) == 0x0 ) goto L_100ea0148;  /* 0x100ea002c */
    goto L_100ea0030;  /* 0x100ea002c */
    /* 0x100ea0098: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x6cc) = ((0x821d2616 & ~ 0xaf8c5410) << 0x1 - 0x2d917206 & ~ 0xb9f818b5 >> 0x39 == 0xfa7570e5 ? 1 : 0);  /* 0x100ea00b0 */
    if (((0x821d2616 & ~ 0xaf8c5410) << 0x1 - 0x2d917206 & ~ 0xb9f818b5 >> 0x39 == 0xfa7570e5 ) goto L_100ea00c4;  /* 0x100ea00c0 */
    goto L_100ea00c4;  /* 0x100ea00c0 */
    /* 0x100ea0110: umull x10, w10, w11 */
    /* 0x100ea0130: umaddl x21, w12, w11, x23 */
    *(uint64_t *)(frame + 0x6bc) = 0x1;  /* 0x100ea0134 */
    goto L_100e9fdb8;  /* dispatch[1] */  /* 0x100ea0144 */
    /* 0x100ea0178: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x5cc) = 0x0;  /* 0x100ea019c */
    goto L_100ea01e0;  /* dispatch[0] */  /* 0x100ea01b0 */
    /* 0x100ea01b4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x3f0) = q0;  /* 0x100ea01b8 */
    *(uint64_t *)(frame + 0x3f8) = q0;  /* 0x100ea01b8 */
    *(uint64_t *)(frame + 0x3d0) = q0;  /* 0x100ea01bc */
    *(uint64_t *)(frame + 0x3d8) = q0;  /* 0x100ea01bc */
    uint64_t t_1dc = sub_100eb678c(a0, a1, a2, frame + 0x3d0, *(uint64_t *)(frame + 0x440), (v8_fd78 ^ x27) + (v8_fd78 & x27) + a2);  /* 0x100ea01dc */
    /* 0x100ea01e0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x3d0) = q0;  /* 0x100ea01e4 */
    *(uint64_t *)(frame + 0x3d8) = q0;  /* 0x100ea01e4 */
    *(uint64_t *)(frame + 0x3f0) = q0;  /* 0x100ea01e8 */
    *(uint64_t *)(frame + 0x3f8) = q0;  /* 0x100ea01e8 */
    uint64_t t_208 = sub_100eb678c(a0, a1, a2, frame + 0x3d0, *(uint64_t *)(frame + 0x440), (v8_fd78 ^ x27) + (v8_fd78 & x27) + a2);  /* 0x100ea0208 */
    *(uint64_t *)(frame + 0x5bc) = 0x1;  /* 0x100ea0214 */
    goto *(0x800887bc00e9f860);  /* unresolved indirect jump */  /* 0x100ea0224 */
    _memcmp(frame + 0x3d0, a3, *(uint64_t *)(frame + 0x440));  /* 0x100ea0230 */
    uint64_t v21_26c = ((0x518cf1b1 | ~ (v8_fd78 ^ x27) + (v8_fd78 & x27) + a2) | ~ (0x518cf1b1 | (v8_fd78 ^ x27) + (v8_fd78 & x27) + a2) != 0x82263730 ? 1 : 0);  /* 0x100ea026c */
    uint64_t t_278 = (uint64_t)_memcmp(frame + 0x3d0, a3, *(uint64_t *)(frame + 0x440));  /* 0x100ea0278 */
    *(uint64_t *)(frame + 0x58c) = v21_26c;  /* 0x100ea0288 */
    goto *(dispatch_101e20358[v21_26c]);  /* table 101e20358, 64 entries; first: 0x100ea0228, 0x100e9ff3c, 0x100e9ffb0, 0x100e9ffb0, 0x100e9faa0, 0x100e9ffb0 ... */  /* 0x100ea0298 */
    *(uint64_t *)(frame + 0x76c) = 0x101e20248;  /* 0x100ea02a0 */
    goto *(dispatch_101e20198[0x101e20248]);  /* table 101e20198, 64 entries; first: 0x100e9faa0, 0x100e9f8f4, 0x100e9f960, 0x100e9f960, 0x100e9f960, 0x100e9f694 ... */  /* 0x100ea02b0 */
    /* 0x100ea0300: ccmp x8, #0, #4, eq */
    *(uint64_t *)(frame + 0x77c) = ((dispatch_table_101e20198[0x101e20248] + (0x196874297 & ~ 0x8200b48 - 0x3352e8c76) ^ 0xfeaf5fd5) < 0x13d1ea68 ? 1 : 0);  /* 0x100ea0308 */
    uint64_t v12_310 = dispatch_table_101e20188[((dispatch_table_101e20198[0x101e20248] + (0x196874297 & ~ 0x8200b48 - 0x3352e8c76) ^ 0xfeaf5fd5) < 0x13d1ea68 ? 1 : 0)];  /* 0x100ea0310 */
    goto *(v12_310);  /* unresolved indirect jump */  /* 0x100ea0318 */
    /* 0x100ea0348: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x6ec) = 0x1;  /* 0x100ea036c */
    goto L_100ea0010;  /* dispatch[1] */  /* 0x100ea037c */
}
