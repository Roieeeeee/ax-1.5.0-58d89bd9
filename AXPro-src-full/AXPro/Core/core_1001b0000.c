// C / non-method helpers around 0x1001b0000 (12 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1001b04a0..0x1001b082c (227 insns) ----
uint64_t sub_1001b04a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_5f4;
    uint64_t t_65c;
    uint64_t v9_6e0;
L_1001b04a0:;
    *(uint64_t *)(frame + 0xd4) = 0x101b375c8;  /* 0x1001b04d4 */
    *(uint64_t *)(frame + 0xd0) = ((0x3fbe3f7f & ~ 0x3fba121b) | ~ 0x2dbdbc05 < 0x28c29f45 ? 1 : 0);  /* 0x1001b052c */
    *(uint64_t *)(frame + 0xc4) = 0x101b375d8;  /* 0x1001b053c */
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x1001b0548 */
    *(uint64_t *)(frame + 0xb0) = 0x2;  /* 0x1001b0550 */
    *(uint64_t *)(frame + 0xa4) = 0x101b375e8;  /* 0x1001b0564 */
    *(uint64_t *)(frame + 0x94) = 0x101b375f8;  /* 0x1001b0568 */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x1001b056c */
    *(uint64_t *)(frame + 0x80) = 0x5;  /* 0x1001b057c */
    *(uint64_t *)(frame + 0x74) = 0x101b37608;  /* 0x1001b0580 */
    *(uint64_t *)(frame + 0x64) = 0x101b37618;  /* 0x1001b0594 */
    *(uint64_t *)(frame + 0x54) = 0x101b37628;  /* 0x1001b0598 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x1001b059c */
    *(uint64_t *)(frame + 0x40) = 0x9;  /* 0x1001b05a4 */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x1001b05a8 */
    *(uint64_t *)(frame + 0x30) = 0xb;  /* 0x1001b05b0 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1001b05b4 */
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x1001b05c8 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x1001b05cc */
    *(uint64_t *)(frame + 0x10) = 0x3;  /* 0x1001b05d4 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1001b05d8 */
    *(uint64_t *)(frame + 0x0) = 0x6;  /* 0x1001b05e0 */
    if (((0x3fbe3f7f & ~ 0x3fba121b) | ~ 0x2dbdbc05 < 0x28c29f45 ) goto L_1001b05ec;  /* 0x1001b05e8 */
    goto L_1001b0600;  /* 0x1001b05e8 */
    uint64_t t_5f4 = sub_100823498(a0, a1, a2, a3, a4, a5);  /* 0x1001b05f4 */
    _objc_retainAutoreleasedReturnValue(t_5f4);  /* 0x1001b05fc */
    /* 0x1001b061c: umull x8, w8, w9 */
    uint64_t t_65c = sub_100823498(a0, a1, a2, a3, a4, a5);  /* 0x1001b065c */
    _objc_retainAutoreleasedReturnValue(t_65c);  /* 0x1001b0664 */
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x1001b0668 */
    goto L_1001b0600;  /* dispatch[1] */  /* 0x1001b0678 */
    uint64_t v9_6e0 = ((0xc6a3590b / 0x91e338a3) * 0xb922083 | 0xc2a7edcb madd (0xc6a3590b / 0x91e338a3) * 0xb922083 & 0xc2a7edcb + 0xaaff6991 < 0xd8b830cf ? 1 : 0);  /* 0x1001b06e0 */
    *(uint64_t *)(frame + 0xa0) = v9_6e0;  /* 0x1001b06e4 */
    goto *(dispatch_101b375e8[v9_6e0]);  /* table 101b375e8, 64 entries; first: 0x1001b06f8, 0x1001b06f8, 0x1001b06f8, 0x1001b0744, 0x1001b07b8, 0x1001b07b8 ... */  /* 0x1001b06f4 */
    /* 0x1001b0714: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x1001b0730 */
    goto L_1001b0744;  /* dispatch[1] */  /* 0x1001b0740 */
    *(uint64_t *)(frame + 0x70) = ((0xa135d989 / 0xff74b98b) | 0x13a68857 & ~ (0xa135d989 / 0xff74b98b) ^ 0x13a68857 + 0x738a73fd == 0xa88a578b ? 1 : 0);  /* 0x1001b079c */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x1001b07d8 */
    goto L_1001b07ec;  /* dispatch[1] */  /* 0x1001b07e8 */
    *(uint64_t *)(frame + 0x50) = (0 == 0x0 ? 1 : 0);  /* 0x1001b07f4 */
    if ((0 == 0x0 ) goto L_1001b0828;  /* 0x1001b0804 */
    goto L_1001b0808;  /* 0x1001b0804 */
    _objc_autoreleaseReturnValue(0);  /* 0x1001b0808 */
    return 0;  /* 0x1001b0824 */
    _abort(0, a1, a2);  /* 0x1001b0828 */
}

// ---- 0x1001b082c..0x1001b442c (3840 insns) ----
uint64_t sub_1001b082c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x12a0];
    uint64_t r_3960;
    uint64_t t_1c1c;
    uint64_t t_21ac;
    uint64_t t_2298;
    uint64_t t_2304;
    uint64_t t_24f4;
    uint64_t t_2570;
    uint64_t t_2578;
    uint64_t t_2d30;
    uint64_t t_38d8;
    uint64_t t_393c;
    uint64_t t_3afc;
    uint64_t t_3b00;
    uint64_t t_3b3c;
    uint64_t t_3b48;
    uint64_t t_3b50;
    uint64_t t_3bcc;
    uint64_t t_3bd4;
    uint64_t t_3ce4;
    uint64_t t_4010;
    uint64_t t_4068;
    uint64_t v10_142c;
    uint64_t v10_2200;
    uint64_t v10_25c0;
    uint64_t v10_30e4;
    uint64_t v10_30f0;
    uint64_t v10_3a60;
    uint64_t v10_4188;
    uint64_t v10_4420;
    uint64_t v11_2904;
    uint64_t v11_43e4;
    uint64_t v12_16b0;
    uint64_t v12_2248;
    uint64_t v12_2268;
    uint64_t v12_2628;
    uint64_t v12_422c;
    uint64_t v12_4288;
    uint64_t v13_2558;
    uint64_t v13_4214;
    uint64_t v13_4220;
    uint64_t v14_2704;
    uint64_t v14_3654;
    uint64_t v14_3fd8;
    uint64_t v14_4238;
    uint64_t v14_4354;
    uint64_t v15_23c8;
    uint64_t v15_2a64;
    uint64_t v15_3fcc;
    uint64_t v15_423c;
    uint64_t v23_3934;
    uint64_t v24_22fc;
    uint64_t v8_15a8;
    uint64_t v8_1814;
    uint64_t v8_1884;
    uint64_t v8_18fc;
    uint64_t v8_1968;
    uint64_t v8_1a2c;
    uint64_t v8_1a4c;
    uint64_t v8_1a5c;
    uint64_t v8_1ad4;
    uint64_t v8_1b0c;
    uint64_t v8_1fcc;
    uint64_t v8_220c;
    uint64_t v8_2784;
    uint64_t v8_27b4;
    uint64_t v8_2af8;
    uint64_t v8_2b74;
    uint64_t v8_2d24;
    uint64_t v8_2db8;
    uint64_t v8_2e60;
    uint64_t v8_2f8c;
    uint64_t v8_3094;
    uint64_t v8_30f4;
    uint64_t v8_344c;
    uint64_t v8_3598;
    uint64_t v8_37a8;
    uint64_t v8_38a0;
    uint64_t v8_3cd0;
    uint64_t v8_3e38;
    uint64_t v8_407c;
    uint64_t v8_4150;
    uint64_t v8_4194;
    uint64_t v9_1878;
    uint64_t v9_1d2c;
    uint64_t v9_1e2c;
    uint64_t v9_1e84;
    uint64_t v9_2910;
    uint64_t v9_30e0;
    uint64_t v9_32b8;
    uint64_t v9_33b8;
    uint64_t v9_42f0;
L_1001b082c:;
    *(uint64_t *)(frame + 0x8e7a45b2) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1001b0860 */
    *(uint64_t *)(frame + 0x8e7a45aa) = 0x101a2a2e0;  /* 0x1001b0870 */
    *(uint64_t *)(frame + 0x8e7a45a6) = 0xf;  /* 0x1001b0878 */
    *(uint64_t *)(frame + 0x8e7a4582) = 0x101b37638;  /* 0x1001b0888 */
    *(uint64_t *)(frame + 0x8e7a4572) = 0x101b37648;  /* 0x1001b0894 */
    *(uint64_t *)(frame + 0x8e7a4562) = 0x101a2a2e0;  /* 0x1001b0898 */
    *(uint64_t *)(frame + 0x8e7a455e) = 0x12;  /* 0x1001b08a0 */
    *(uint64_t *)(frame + 0x8e7a4552) = 0x101b37658;  /* 0x1001b08b4 */
    *(uint64_t *)(frame + 0x8e7a4542) = 0x101b37668;  /* 0x1001b08b8 */
    *(uint64_t *)(frame + 0x8e7a4532) = 0x101b37678;  /* 0x1001b08c4 */
    *(uint64_t *)(frame + 0x8e7a4522) = 0x101a2a2e0;  /* 0x1001b08c8 */
    *(uint64_t *)(frame + 0x8e7a451e) = 0x16;  /* 0x1001b08d0 */
    *(uint64_t *)(frame + 0x8e7a4512) = 0x101a2a2e0;  /* 0x1001b08d4 */
    *(uint64_t *)(frame + 0x8e7a450e) = 0x17;  /* 0x1001b08e4 */
    *(uint64_t *)(frame + 0x8e7a4502) = 0x101b37688;  /* 0x1001b08e8 */
    *(uint64_t *)(frame + 0x8e7a44f2) = 0x101b37698;  /* 0x1001b08fc */
    *(uint64_t *)(frame + 0x8e7a44e2) = 0x101b376a8;  /* 0x1001b0900 */
    *(uint64_t *)(frame + 0x8e7a44d2) = 0x101a2a2e0;  /* 0x1001b0904 */
    *(uint64_t *)(frame + 0x8e7a44ce) = 0x1b;  /* 0x1001b090c */
    *(uint64_t *)(frame + 0x8e7a44c2) = 0x101a2a2e0;  /* 0x1001b0910 */
    *(uint64_t *)(frame + 0x8e7a44be) = 0x1c;  /* 0x1001b0918 */
    *(uint64_t *)(frame + 0x8e7a44b2) = 0x101b376b8;  /* 0x1001b092c */
    *(uint64_t *)(frame + 0x8e7a44a2) = 0x101b376c8;  /* 0x1001b0930 */
    *(uint64_t *)(frame + 0x8e7a4492) = 0x101b376d8;  /* 0x1001b0944 */
    *(uint64_t *)(frame + 0x8e7a4482) = 0x101b376e8;  /* 0x1001b0948 */
    *(uint64_t *)(frame + 0x8e7a4472) = 0x101a2a2e0;  /* 0x1001b094c */
    *(uint64_t *)(frame + 0x8e7a446e) = 0x22;  /* 0x1001b0954 */
    *(uint64_t *)(frame + 0x8e7a4462) = 0x101a2a2e0;  /* 0x1001b0958 */
    *(uint64_t *)(frame + 0x8e7a445e) = 0x23;  /* 0x1001b0960 */
    *(uint64_t *)(frame + 0x8e7a4452) = 0x101b376f8;  /* 0x1001b0974 */
    *(uint64_t *)(frame + 0x8e7a4442) = 0x101b37708;  /* 0x1001b0978 */
    *(uint64_t *)(frame + 0x8e7a4432) = 0x101b37718;  /* 0x1001b098c */
    *(uint64_t *)(frame + 0x8e7a4422) = 0x101b37728;  /* 0x1001b0990 */
    *(uint64_t *)(frame + 0x8e7a4412) = 0x101b37738;  /* 0x1001b09a4 */
    *(uint64_t *)(frame + 0x8e7a4402) = 0x101b37748;  /* 0x1001b09a8 */
    *(uint64_t *)(frame + 0x8e7a43f2) = 0x101b37758;  /* 0x1001b09b4 */
    *(uint64_t *)(frame + 0x8e7a43e2) = 0x101a2a2e0;  /* 0x1001b09b8 */
    *(uint64_t *)(frame + 0x8e7a43de) = 0x2d;  /* 0x1001b09c0 */
    *(uint64_t *)(frame + 0x8e7a43d2) = 0x101b37768;  /* 0x1001b09d4 */
    *(uint64_t *)(frame + 0x8e7a43c2) = 0x101b37778;  /* 0x1001b09d8 */
    *(uint64_t *)(frame + 0x8e7a43b2) = 0x101a2a2e0;  /* 0x1001b09dc */
    *(uint64_t *)(frame + 0x8e7a43ae) = 0x30;  /* 0x1001b09ec */
    *(uint64_t *)(frame + 0x8e7a43a2) = 0x101b37788;  /* 0x1001b09f0 */
    *(uint64_t *)(frame + 0x8e7a4392) = 0x101b37798;  /* 0x1001b0a04 */
    *(uint64_t *)(frame + 0x8e7a4382) = 0x101b377a8;  /* 0x1001b0a08 */
    *(uint64_t *)(frame + 0x8e7a4372) = 0x101b377b8;  /* 0x1001b0a1c */
    *(uint64_t *)(frame + 0x8e7a4362) = 0x101b377c8;  /* 0x1001b0a20 */
    *(uint64_t *)(frame + 0x8e7a4352) = 0x101a2a2e0;  /* 0x1001b0a24 */
    *(uint64_t *)(frame + 0x8e7a434e) = 0x36;  /* 0x1001b0a34 */
    *(uint64_t *)(frame + 0x8e7a4342) = 0x101b377d8;  /* 0x1001b0a38 */
    *(uint64_t *)(frame + 0x8e7a4332) = 0x101b377e8;  /* 0x1001b0a44 */
    *(uint64_t *)(frame + 0x8e7a4322) = 0x101a2a2e0;  /* 0x1001b0a48 */
    *(uint64_t *)(frame + 0x8e7a431e) = 0x39;  /* 0x1001b0a50 */
    *(uint64_t *)(frame + 0x8e7a4312) = 0x101b377f8;  /* 0x1001b0a64 */
    *(uint64_t *)(frame + 0x8e7a4302) = 0x101b37808;  /* 0x1001b0a68 */
    *(uint64_t *)(frame + 0x8e7a42f2) = 0x101b37818;  /* 0x1001b0a7c */
    *(uint64_t *)(frame + 0x8e7a42e2) = 0x101b37828;  /* 0x1001b0a80 */
    *(uint64_t *)(frame + 0x8e7a42d2) = 0x101a2a2e0;  /* 0x1001b0a84 */
    *(uint64_t *)(frame + 0x8e7a42ce) = 0x3f;  /* 0x1001b0a8c */
    *(uint64_t *)(frame + 0x8e7a42be) = 0x40;  /* 0x1001b0a94 */
    *(uint64_t *)(frame + 0x8e7a42b2) = 0x101b37838;  /* 0x1001b0aa0 */
    *(uint64_t *)(frame + 0x8e7a42a2) = 0x101b37848;  /* 0x1001b0aac */
    *(uint64_t *)(frame + 0x8e7a4292) = 0x101b37858;  /* 0x1001b0ab8 */
    *(uint64_t *)(frame + 0x8e7a4282) = 0x101b37868;  /* 0x1001b0ac4 */
    *(uint64_t *)(frame + 0x8e7a4272) = 0x101b37878;  /* 0x1001b0ad0 */
    *(uint64_t *)(frame + 0x8e7a42c2) = 0x101a2a2e0;  /* 0x1001b0adc */
    *(uint64_t *)(frame + 0x8e7a4262) = 0x101b37888;  /* 0x1001b0ae0 */
    *(uint64_t *)(frame + 0x8e7a424e) = 0x49;  /* 0x1001b0ae8 */
    *(uint64_t *)(frame + 0x8e7a4242) = 0x101b37898;  /* 0x1001b0af4 */
    *(uint64_t *)(frame + 0x8e7a4232) = 0x101b378a8;  /* 0x1001b0b00 */
    *(uint64_t *)(frame + 0x8e7a4222) = 0x101b378b8;  /* 0x1001b0b0c */
    *(uint64_t *)(frame + 0x8e7a4212) = 0x101b378c8;  /* 0x1001b0b18 */
    *(uint64_t *)(frame + 0x8e7a4252) = 0x101a2a2e0;  /* 0x1001b0b24 */
    *(uint64_t *)(frame + 0x8e7a4202) = 0x101b378d8;  /* 0x1001b0b28 */
    *(uint64_t *)(frame + 0x8e7a41f2) = 0x101a2a2e0;  /* 0x1001b0b2c */
    *(uint64_t *)(frame + 0x8e7a41ee) = 0x50;  /* 0x1001b0b34 */
    *(uint64_t *)(frame + 0x8e7a41de) = 0x51;  /* 0x1001b0b3c */
    *(uint64_t *)(frame + 0x8e7a41d2) = 0x101b378e8;  /* 0x1001b0b48 */
    *(uint64_t *)(frame + 0x8e7a41e2) = 0x101a2a2e0;  /* 0x1001b0b54 */
    *(uint64_t *)(frame + 0x8e7a41c2) = 0x101b378f8;  /* 0x1001b0b58 */
    *(uint64_t *)(frame + 0x8e7a41b2) = 0x101a2a2e0;  /* 0x1001b0b5c */
    *(uint64_t *)(frame + 0x8e7a41ae) = 0x54;  /* 0x1001b0b64 */
    *(uint64_t *)(frame + 0x8e7a419e) = 0x56;  /* 0x1001b0b6c */
    *(uint64_t *)(frame + 0x8e7a4192) = 0x101b37908;  /* 0x1001b0b78 */
    *(uint64_t *)(frame + 0x8e7a41a2) = 0x101a2a2e0;  /* 0x1001b0b84 */
    *(uint64_t *)(frame + 0x8e7a4182) = 0x101b37918;  /* 0x1001b0b88 */
    *(uint64_t *)(frame + 0x8e7a4172) = 0x101b37928;  /* 0x1001b0b94 */
    *(uint64_t *)(frame + 0x8e7a415e) = 0x5b;  /* 0x1001b0b9c */
    *(uint64_t *)(frame + 0x8e7a4152) = 0x101b37938;  /* 0x1001b0ba8 */
    *(uint64_t *)(frame + 0x8e7a4162) = 0x101a2a2e0;  /* 0x1001b0bb4 */
    *(uint64_t *)(frame + 0x8e7a4142) = 0x101b37948;  /* 0x1001b0bb8 */
    *(uint64_t *)(frame + 0x8e7a412e) = 0x5e;  /* 0x1001b0bc0 */
    *(uint64_t *)(frame + 0x8e7a4122) = 0x101b37958;  /* 0x1001b0bcc */
    *(uint64_t *)(frame + 0x8e7a4112) = 0x101b37968;  /* 0x1001b0bd8 */
    *(uint64_t *)(frame + 0x8e7a4102) = 0x101b37978;  /* 0x1001b0be4 */
    *(uint64_t *)(frame + 0x8e7a40f2) = 0x101b37988;  /* 0x1001b0bf0 */
    *(uint64_t *)(frame + 0x8e7a4132) = 0x101a2a2e0;  /* 0x1001b0bfc */
    *(uint64_t *)(frame + 0x8e7a40e2) = 0x101b37998;  /* 0x1001b0c00 */
    *(uint64_t *)(frame + 0x8e7a40ce) = 0x64;  /* 0x1001b0c08 */
    *(uint64_t *)(frame + 0x8e7a40d2) = 0x101a2a2e0;  /* 0x1001b0c14 */
    *(uint64_t *)(frame + 0x8e7a40c2) = 0x101b379a8;  /* 0x1001b0c18 */
    *(uint64_t *)(frame + 0x8e7a40b2) = 0x101b379b8;  /* 0x1001b0c24 */
    *(uint64_t *)(frame + 0x8e7a40a2) = 0x101a2a2e0;  /* 0x1001b0c28 */
    *(uint64_t *)(frame + 0x8e7a409e) = 0x3f;  /* 0x1001b0c2c */
    *(uint64_t *)(frame + 0x8e7a4092) = 0x101a2a2e0;  /* 0x1001b0c30 */
    *(uint64_t *)(frame + 0x8e7a408e) = 0x68;  /* 0x1001b0c38 */
    *(uint64_t *)(frame + 0x8e7a4082) = 0x101a2a2e0;  /* 0x1001b0c3c */
    *(uint64_t *)(frame + 0x8e7a407e) = 0x69;  /* 0x1001b0c44 */
    *(uint64_t *)(frame + 0x8e7a4072) = 0x101b379c8;  /* 0x1001b0c50 */
    *(uint64_t *)(frame + 0x8e7a4062) = 0x101b379d8;  /* 0x1001b0c5c */
    *(uint64_t *)(frame + 0x8e7a4052) = 0x101a2a2e0;  /* 0x1001b0c60 */
    *(uint64_t *)(frame + 0x8e7a404e) = 0x3c;  /* 0x1001b0c68 */
    *(uint64_t *)(frame + 0x8e7a4042) = 0x101a2a2e0;  /* 0x1001b0c6c */
    *(uint64_t *)(frame + 0x8e7a403e) = 0x6d;  /* 0x1001b0c74 */
    *(uint64_t *)(frame + 0x8e7a4032) = 0x101b379e8;  /* 0x1001b0c80 */
    *(uint64_t *)(frame + 0x8e7a4022) = 0x101b379f8;  /* 0x1001b0c8c */
    *(uint64_t *)(frame + 0x8e7a4012) = 0x101a2a2e0;  /* 0x1001b0c90 */
    *(uint64_t *)(frame + 0x8e7a400e) = 0x72;  /* 0x1001b0c98 */
    *(uint64_t *)(frame + 0x8e7a4002) = 0x101a2a2e0;  /* 0x1001b0c9c */
    *(uint64_t *)(frame + 0x8e7a3ffe) = 0x71;  /* 0x1001b0ca4 */
    *(uint64_t *)(frame + 0x8e7a3ff2) = 0x101a2a2e0;  /* 0x1001b0ca8 */
    *(uint64_t *)(frame + 0x8e7a3fee) = 0x72;  /* 0x1001b0cac */
    *(uint64_t *)(frame + 0x8e7a3fe2) = 0x101b37a08;  /* 0x1001b0cb8 */
    *(uint64_t *)(frame + 0x8e7a3fd2) = 0x101b37a18;  /* 0x1001b0cc4 */
    *(uint64_t *)(frame + 0x8e7a3fc2) = 0x101b37a28;  /* 0x1001b0cd0 */
    *(uint64_t *)(frame + 0x8e7a3fb2) = 0x101a2a2e0;  /* 0x1001b0cd4 */
    *(uint64_t *)(frame + 0x8e7a3fae) = 0x77;  /* 0x1001b0cdc */
    *(uint64_t *)(frame + 0x8e7a3fa2) = 0x101b37a38;  /* 0x1001b0ce8 */
    *(uint64_t *)(frame + 0x8e7a3f92) = 0x101b37a48;  /* 0x1001b0cf4 */
    *(uint64_t *)(frame + 0x8e7a3f82) = 0x101a2a2e0;  /* 0x1001b0cf8 */
    *(uint64_t *)(frame + 0x8e7a3f7e) = 0x7a;  /* 0x1001b0d00 */
    *(uint64_t *)(frame + 0x8e7a3f72) = 0x101b37a58;  /* 0x1001b0d0c */
    *(uint64_t *)(frame + 0x8e7a3f62) = 0x101b37a68;  /* 0x1001b0d18 */
    *(uint64_t *)(frame + 0x8e7a3f52) = 0x101a2a2e0;  /* 0x1001b0d1c */
    *(uint64_t *)(frame + 0x8e7a3f4e) = 0x7d;  /* 0x1001b0d24 */
    *(uint64_t *)(frame + 0x8e7a3f42) = 0x101b37a78;  /* 0x1001b0d30 */
    *(uint64_t *)(frame + 0x8e7a3f32) = 0x101b37a88;  /* 0x1001b0d3c */
    *(uint64_t *)(frame + 0x8e7a3f22) = 0x101a2a2e0;  /* 0x1001b0d40 */
    *(uint64_t *)(frame + 0x8e7a3f1e) = 0x80;  /* 0x1001b0d48 */
    *(uint64_t *)(frame + 0x8e7a3f12) = 0x101b37a98;  /* 0x1001b0d54 */
    *(uint64_t *)(frame + 0x8e7a3f02) = 0x101b37aa8;  /* 0x1001b0d60 */
    *(uint64_t *)(frame + 0x8e7a3ef2) = 0x101b37ab8;  /* 0x1001b0d6c */
    *(uint64_t *)(frame + 0x8e7a3ee2) = 0x101b37ac8;  /* 0x1001b0d78 */
    *(uint64_t *)(frame + 0x8e7a3ed2) = 0x101a2a2e0;  /* 0x1001b0d7c */
    *(uint64_t *)(frame + 0x8e7a3ece) = 0x87;  /* 0x1001b0d84 */
    *(uint64_t *)(frame + 0x8e7a3ec2) = 0x101b37ad8;  /* 0x1001b0d90 */
    *(uint64_t *)(frame + 0x8e7a3eb2) = 0x101b37ae8;  /* 0x1001b0d9c */
    *(uint64_t *)(frame + 0x8e7a3ea2) = 0x101b37af8;  /* 0x1001b0da8 */
    *(uint64_t *)(frame + 0x8e7a3e92) = 0x101b37b08;  /* 0x1001b0db4 */
    *(uint64_t *)(frame + 0x8e7a3e82) = 0x101b37b18;  /* 0x1001b0dc0 */
    *(uint64_t *)(frame + 0x8e7a3e72) = 0x101a2a2e0;  /* 0x1001b0dc4 */
    *(uint64_t *)(frame + 0x8e7a3e6e) = 0x8e;  /* 0x1001b0dcc */
    *(uint64_t *)(frame + 0x8e7a3e62) = 0x101a2a2e0;  /* 0x1001b0dd0 */
    *(uint64_t *)(frame + 0x8e7a3e5e) = 0x8f;  /* 0x1001b0dd8 */
    *(uint64_t *)(frame + 0x8e7a3e52) = 0x101b37b28;  /* 0x1001b0de4 */
    *(uint64_t *)(frame + 0x8e7a3e42) = 0x101b37b38;  /* 0x1001b0df0 */
    *(uint64_t *)(frame + 0x8e7a3e32) = 0x101a2a2e0;  /* 0x1001b0df4 */
    *(uint64_t *)(frame + 0x8e7a3e2e) = 0x92;  /* 0x1001b0dfc */
    *(uint64_t *)(frame + 0x8e7a3e22) = 0x101b37b48;  /* 0x1001b0e08 */
    *(uint64_t *)(frame + 0x8e7a3e12) = 0x101b37b58;  /* 0x1001b0e14 */
    *(uint64_t *)(frame + 0x8e7a3e02) = 0x101a2a2e0;  /* 0x1001b0e18 */
    *(uint64_t *)(frame + 0x8e7a3dfe) = 0x96;  /* 0x1001b0e20 */
    *(uint64_t *)(frame + 0x8e7a3df2) = 0x101b37b68;  /* 0x1001b0e2c */
    *(uint64_t *)(frame + 0x8e7a3de2) = 0x101b37b78;  /* 0x1001b0e38 */
    *(uint64_t *)(frame + 0x8e7a3dd2) = 0x101b37b88;  /* 0x1001b0e44 */
    *(uint64_t *)(frame + 0x8e7a3dc2) = 0x101b37b98;  /* 0x1001b0e50 */
    *(uint64_t *)(frame + 0x8e7a3db2) = 0x101b37ba8;  /* 0x1001b0e5c */
    *(uint64_t *)(frame + 0x8e7a3da2) = 0x101a2a2e0;  /* 0x1001b0e60 */
    *(uint64_t *)(frame + 0x8e7a3d9e) = 0x9d;  /* 0x1001b0e68 */
    *(uint64_t *)(frame + 0x8e7a3d92) = 0x101b37bb8;  /* 0x1001b0e74 */
    *(uint64_t *)(frame + 0x8e7a3d82) = 0x101b37bc8;  /* 0x1001b0e80 */
    *(uint64_t *)(frame + 0x8e7a3d72) = 0x101a2a2e0;  /* 0x1001b0e84 */
    *(uint64_t *)(frame + 0x8e7a3d6e) = 0xa0;  /* 0x1001b0e8c */
    *(uint64_t *)(frame + 0x8e7a3d62) = 0x101b37bd8;  /* 0x1001b0e98 */
    *(uint64_t *)(frame + 0x8e7a3d52) = 0x101b37be8;  /* 0x1001b0ea4 */
    *(uint64_t *)(frame + 0x8e7a3d42) = 0x101b37bf8;  /* 0x1001b0eb0 */
    *(uint64_t *)(frame + 0x8e7a3d32) = 0x101b37c08;  /* 0x1001b0ebc */
    *(uint64_t *)(frame + 0x8e7a3d22) = 0x101b37c18;  /* 0x1001b0ec8 */
    *(uint64_t *)(frame + 0x8e7a3d12) = 0x101a2a2e0;  /* 0x1001b0ecc */
    *(uint64_t *)(frame + 0x8e7a3d0e) = 0xa6;  /* 0x1001b0ed4 */
    *(uint64_t *)(frame + 0x8e7a3d02) = 0x101b37c28;  /* 0x1001b0ee0 */
    *(uint64_t *)(frame + 0x8e7a3cf2) = 0x101b37c38;  /* 0x1001b0eec */
    *(uint64_t *)(frame + 0x8e7a3ce2) = 0x101a2a2e0;  /* 0x1001b0ef0 */
    *(uint64_t *)(frame + 0x8e7a3cde) = 0x7d;  /* 0x1001b0ef4 */
    *(uint64_t *)(frame + 0x8e7a3cd2) = 0x101a2a2e0;  /* 0x1001b0ef8 */
    *(uint64_t *)(frame + 0x8e7a3cce) = 0xaa;  /* 0x1001b0f00 */
    *(uint64_t *)(frame + 0x8e7a3cc2) = 0x101b37c48;  /* 0x1001b0f14 */
    *(uint64_t *)(frame + 0x8e7a3cb2) = 0x101b37c58;  /* 0x1001b0f18 */
    *(uint64_t *)(frame + 0x8e7a3ca2) = 0x101a2a2e0;  /* 0x1001b0f1c */
    *(uint64_t *)(frame + 0x8e7a3c9e) = 0xad;  /* 0x1001b0f24 */
    *(uint64_t *)(frame + 0x8e7a3c92) = 0x101a2a2e0;  /* 0x1001b0f28 */
    *(uint64_t *)(frame + 0x8e7a3c8e) = 0xaf;  /* 0x1001b0f30 */
    *(uint64_t *)(frame + 0x8e7a3c82) = 0x101b37c68;  /* 0x1001b0f44 */
    *(uint64_t *)(frame + 0x8e7a3c72) = 0x101b37c78;  /* 0x1001b0f48 */
    *(uint64_t *)(frame + 0x8e7a3c62) = 0x101a2a2e0;  /* 0x1001b0f4c */
    *(uint64_t *)(frame + 0x8e7a3c5e) = 0xb8;  /* 0x1001b0f54 */
    *(uint64_t *)(frame + 0x8e7a3c4e) = 0xb3;  /* 0x1001b0f5c */
    *(uint64_t *)(frame + 0x8e7a3c42) = 0x101b37c88;  /* 0x1001b0f68 */
    *(uint64_t *)(frame + 0x8e7a3c52) = 0x101a2a2e0;  /* 0x1001b0f74 */
    *(uint64_t *)(frame + 0x8e7a3c32) = 0x101b37c98;  /* 0x1001b0f78 */
    *(uint64_t *)(frame + 0x8e7a3c22) = 0x101a2a2e0;  /* 0x1001b0f7c */
    *(uint64_t *)(frame + 0x8e7a3c1e) = 0xb8;  /* 0x1001b0f80 */
    *(uint64_t *)(frame + 0x8e7a3c12) = 0x101a2a2e0;  /* 0x1001b0f84 */
    *(uint64_t *)(frame + 0x8e7a3c0e) = 0xb7;  /* 0x1001b0f8c */
    *(uint64_t *)(frame + 0x8e7a3c02) = 0x101a2a2e0;  /* 0x1001b0f90 */
    *(uint64_t *)(frame + 0x8e7a3bfe) = 0xb8;  /* 0x1001b0f94 */
    *(uint64_t *)(frame + 0x8e7a3bf2) = 0x101b37ca8;  /* 0x1001b0fa0 */
    *(uint64_t *)(frame + 0x8e7a3be2) = 0x101b37cb8;  /* 0x1001b0fac */
    *(uint64_t *)(frame + 0x8e7a3bd2) = 0x101b37cc8;  /* 0x1001b0fb8 */
    *(uint64_t *)(frame + 0x8e7a3bc2) = 0x101b37cd8;  /* 0x1001b0fc4 */
    *(uint64_t *)(frame + 0x8e7a3bb2) = 0x101a2a2e0;  /* 0x1001b0fc8 */
    *(uint64_t *)(frame + 0x8e7a3bae) = 0xbe;  /* 0x1001b0fd0 */
    *(uint64_t *)(frame + 0x8e7a3ba2) = 0x101b37ce8;  /* 0x1001b0fdc */
    *(uint64_t *)(frame + 0x8e7a3b92) = 0x101b37cf8;  /* 0x1001b0fe8 */
    *(uint64_t *)(frame + 0x8e7a3b82) = 0x101a2a2e0;  /* 0x1001b0fec */
    *(uint64_t *)(frame + 0x8e7a3b7e) = 0xc1;  /* 0x1001b0ff4 */
    *(uint64_t *)(frame + 0x8e7a3b72) = 0x101b37d08;  /* 0x1001b1000 */
    *(uint64_t *)(frame + 0x8e7a3b62) = 0x101b37d18;  /* 0x1001b100c */
    *(uint64_t *)(frame + 0x8e7a3b52) = 0x101b37d28;  /* 0x1001b1018 */
    *(uint64_t *)(frame + 0x8e7a3b42) = 0x101a2a2e0;  /* 0x1001b101c */
    *(uint64_t *)(frame + 0x8e7a3b3e) = 0xc5;  /* 0x1001b1024 */
    *(uint64_t *)(frame + 0x8e7a3b32) = 0x101a2a2e0;  /* 0x1001b1028 */
    *(uint64_t *)(frame + 0x8e7a3b2e) = 0xc6;  /* 0x1001b1030 */
    *(uint64_t *)(frame + 0x8e7a3b22) = 0x101b37d38;  /* 0x1001b103c */
    *(uint64_t *)(frame + 0x8e7a3b12) = 0x101b37d48;  /* 0x1001b1048 */
    *(uint64_t *)(frame + 0x8e7a3b02) = 0x101a2a2e0;  /* 0x1001b104c */
    *(uint64_t *)(frame + 0x8e7a3afe) = 0xc9;  /* 0x1001b1054 */
    *(uint64_t *)(frame + 0x8e7a3af2) = 0x101b37d58;  /* 0x1001b1060 */
    *(uint64_t *)(frame + 0x8e7a3ae2) = 0x101b37d68;  /* 0x1001b106c */
    *(uint64_t *)(frame + 0x8e7a3ad2) = 0x101a2a2e0;  /* 0x1001b1070 */
    *(uint64_t *)(frame + 0x8e7a3ace) = 0xcc;  /* 0x1001b1078 */
    *(uint64_t *)(frame + 0x8e7a3ac2) = 0x101b37d78;  /* 0x1001b1084 */
    *(uint64_t *)(frame + 0x8e7a3ab2) = 0x101b37d88;  /* 0x1001b1090 */
    *(uint64_t *)(frame + 0x8e7a3aa2) = 0x101a2a2e0;  /* 0x1001b1094 */
    *(uint64_t *)(frame + 0x8e7a3a9e) = 0xcf;  /* 0x1001b109c */
    *(uint64_t *)(frame + 0x8e7a3a92) = 0x101a2a2e0;  /* 0x1001b10a0 */
    *(uint64_t *)(frame + 0x8e7a3a8e) = 0x10;  /* 0x1001b10a8 */
    *(uint64_t *)(frame + 0x8e7a3a82) = 0x101a2a2e0;  /* 0x1001b10ac */
    *(uint64_t *)(frame + 0x8e7a3a7e) = 0x13;  /* 0x1001b10b4 */
    *(uint64_t *)(frame + 0x8e7a3a72) = 0x101a2a2e0;  /* 0x1001b10b8 */
    *(uint64_t *)(frame + 0x8e7a3a6e) = 0x19;  /* 0x1001b10c0 */
    *(uint64_t *)(frame + 0x8e7a3a62) = 0x101a2a2e0;  /* 0x1001b10c4 */
    *(uint64_t *)(frame + 0x8e7a3a5e) = 0x1d;  /* 0x1001b10cc */
    *(uint64_t *)(frame + 0x8e7a3a52) = 0x101a2a2e0;  /* 0x1001b10d0 */
    *(uint64_t *)(frame + 0x8e7a3a4e) = 0x20;  /* 0x1001b10d8 */
    *(uint64_t *)(frame + 0x8e7a3a42) = 0x101a2a2e0;  /* 0x1001b10dc */
    *(uint64_t *)(frame + 0x8e7a3a3e) = 0x24;  /* 0x1001b10e4 */
    *(uint64_t *)(frame + 0x8e7a3a32) = 0x101a2a2e0;  /* 0x1001b10e8 */
    *(uint64_t *)(frame + 0x8e7a3a2e) = 0x27;  /* 0x1001b10f0 */
    *(uint64_t *)(frame + 0x8e7a3a22) = 0x101a2a2e0;  /* 0x1001b10f4 */
    *(uint64_t *)(frame + 0x8e7a3a1e) = 0x2a;  /* 0x1001b10fc */
    *(uint64_t *)(frame + 0x8e7a3a12) = 0x101a2a2e0;  /* 0x1001b1100 */
    *(uint64_t *)(frame + 0x8e7a3a0e) = 0x2e;  /* 0x1001b1108 */
    *(uint64_t *)(frame + 0x8e7a3a02) = 0x101a2a2e0;  /* 0x1001b110c */
    *(uint64_t *)(frame + 0x8e7a39fe) = 0x31;  /* 0x1001b1114 */
    *(uint64_t *)(frame + 0x8e7a39f2) = 0x101a2a2e0;  /* 0x1001b1118 */
    *(uint64_t *)(frame + 0x8e7a39ee) = 0x34;  /* 0x1001b1120 */
    *(uint64_t *)(frame + 0x8e7a39e2) = 0x101a2a2e0;  /* 0x1001b1124 */
    *(uint64_t *)(frame + 0x8e7a39de) = 0x37;  /* 0x1001b112c */
    *(uint64_t *)(frame + 0x8e7a39d2) = 0x101a2a2e0;  /* 0x1001b1130 */
    *(uint64_t *)(frame + 0x8e7a39ce) = 0x3a;  /* 0x1001b1138 */
    *(uint64_t *)(frame + 0x8e7a39c2) = 0x101a2a2e0;  /* 0x1001b113c */
    *(uint64_t *)(frame + 0x8e7a39be) = 0x3d;  /* 0x1001b1144 */
    *(uint64_t *)(frame + 0x8e7a39b2) = 0x101a2a2e0;  /* 0x1001b1148 */
    *(uint64_t *)(frame + 0x8e7a39ae) = 0x41;  /* 0x1001b1150 */
    *(uint64_t *)(frame + 0x8e7a39a2) = 0x101a2a2e0;  /* 0x1001b1154 */
    *(uint64_t *)(frame + 0x8e7a399e) = 0x44;  /* 0x1001b115c */
    *(uint64_t *)(frame + 0x8e7a3992) = 0x101a2a2e0;  /* 0x1001b1160 */
    *(uint64_t *)(frame + 0x8e7a398e) = 0x47;  /* 0x1001b1168 */
    *(uint64_t *)(frame + 0x8e7a3982) = 0x101a2a2e0;  /* 0x1001b116c */
    *(uint64_t *)(frame + 0x8e7a397e) = 0x4b;  /* 0x1001b1174 */
    *(uint64_t *)(frame + 0x8e7a3972) = 0x101a2a2e0;  /* 0x1001b1178 */
    *(uint64_t *)(frame + 0x8e7a396e) = 0x4e;  /* 0x1001b1180 */
    *(uint64_t *)(frame + 0x8e7a3962) = 0x101a2a2e0;  /* 0x1001b1184 */
    *(uint64_t *)(frame + 0x8e7a395e) = 0x52;  /* 0x1001b118c */
    *(uint64_t *)(frame + 0x8e7a3952) = 0x101a2a2e0;  /* 0x1001b1190 */
    *(uint64_t *)(frame + 0x8e7a394e) = 0x59;  /* 0x1001b1198 */
    *(uint64_t *)(frame + 0x8e7a3942) = 0x101a2a2e0;  /* 0x1001b119c */
    *(uint64_t *)(frame + 0x8e7a393e) = 0x5c;  /* 0x1001b11a4 */
    *(uint64_t *)(frame + 0x8e7a3932) = 0x101a2a2e0;  /* 0x1001b11a8 */
    *(uint64_t *)(frame + 0x8e7a392e) = 0x5f;  /* 0x1001b11b0 */
    *(uint64_t *)(frame + 0x8e7a3922) = 0x101a2a2e0;  /* 0x1001b11b4 */
    *(uint64_t *)(frame + 0x8e7a391e) = 0x62;  /* 0x1001b11bc */
    *(uint64_t *)(frame + 0x8e7a3912) = 0x101a2a2e0;  /* 0x1001b11c0 */
    *(uint64_t *)(frame + 0x8e7a390e) = 0x65;  /* 0x1001b11c8 */
    *(uint64_t *)(frame + 0x8e7a3902) = 0x101a2a2e0;  /* 0x1001b11cc */
    *(uint64_t *)(frame + 0x8e7a38fe) = 0x6a;  /* 0x1001b11d4 */
    *(uint64_t *)(frame + 0x8e7a38f2) = 0x101a2a2e0;  /* 0x1001b11d8 */
    *(uint64_t *)(frame + 0x8e7a38ee) = 0x6e;  /* 0x1001b11e0 */
    *(uint64_t *)(frame + 0x8e7a38e2) = 0x101a2a2e0;  /* 0x1001b11e4 */
    *(uint64_t *)(frame + 0x8e7a38de) = 0x75;  /* 0x1001b11ec */
    *(uint64_t *)(frame + 0x8e7a38d2) = 0x101a2a2e0;  /* 0x1001b11f0 */
    *(uint64_t *)(frame + 0x8e7a38ce) = 0x78;  /* 0x1001b11f8 */
    *(uint64_t *)(frame + 0x8e7a38c2) = 0x101a2a2e0;  /* 0x1001b11fc */
    *(uint64_t *)(frame + 0x8e7a38be) = 0x7b;  /* 0x1001b1204 */
    *(uint64_t *)(frame + 0x8e7a38b2) = 0x101a2a2e0;  /* 0x1001b1208 */
    *(uint64_t *)(frame + 0x8e7a38ae) = 0x7e;  /* 0x1001b1210 */
    *(uint64_t *)(frame + 0x8e7a38a2) = 0x101a2a2e0;  /* 0x1001b1214 */
    *(uint64_t *)(frame + 0x8e7a389e) = 0x81;  /* 0x1001b121c */
    *(uint64_t *)(frame + 0x8e7a3892) = 0x101a2a2e0;  /* 0x1001b1220 */
    *(uint64_t *)(frame + 0x8e7a388e) = 0x84;  /* 0x1001b1228 */
    *(uint64_t *)(frame + 0x8e7a3882) = 0x101a2a2e0;  /* 0x1001b122c */
    *(uint64_t *)(frame + 0x8e7a387e) = 0x89;  /* 0x1001b1234 */
    *(uint64_t *)(frame + 0x8e7a3872) = 0x101a2a2e0;  /* 0x1001b1238 */
    *(uint64_t *)(frame + 0x8e7a386e) = 0x8c;  /* 0x1001b1240 */
    *(uint64_t *)(frame + 0x8e7a3862) = 0x101a2a2e0;  /* 0x1001b1244 */
    *(uint64_t *)(frame + 0x8e7a385e) = 0x90;  /* 0x1001b124c */
    *(uint64_t *)(frame + 0x8e7a3852) = 0x101a2a2e0;  /* 0x1001b1250 */
    *(uint64_t *)(frame + 0x8e7a384e) = 0x93;  /* 0x1001b1258 */
    *(uint64_t *)(frame + 0x8e7a3842) = 0x101a2a2e0;  /* 0x1001b125c */
    *(uint64_t *)(frame + 0x8e7a383e) = 0x97;  /* 0x1001b1264 */
    *(uint64_t *)(frame + 0x8e7a3832) = 0x101a2a2e0;  /* 0x1001b1268 */
    *(uint64_t *)(frame + 0x8e7a382e) = 0x9b;  /* 0x1001b1270 */
    *(uint64_t *)(frame + 0x8e7a3822) = 0x101a2a2e0;  /* 0x1001b1274 */
    *(uint64_t *)(frame + 0x8e7a381e) = 0x9e;  /* 0x1001b127c */
    *(uint64_t *)(frame + 0x8e7a3812) = 0x101a2a2e0;  /* 0x1001b1280 */
    *(uint64_t *)(frame + 0x8e7a380e) = 0xa1;  /* 0x1001b1288 */
    *(uint64_t *)(frame + 0x8e7a3802) = 0x101a2a2e0;  /* 0x1001b128c */
    *(uint64_t *)(frame + 0x8e7a37fe) = 0xa4;  /* 0x1001b1294 */
    *(uint64_t *)(frame + 0x8e7a37f2) = 0x101a2a2e0;  /* 0x1001b1298 */
    *(uint64_t *)(frame + 0x8e7a37ee) = 0xa7;  /* 0x1001b12a0 */
    *(uint64_t *)(frame + 0x8e7a37e2) = 0x101a2a2e0;  /* 0x1001b12a4 */
    *(uint64_t *)(frame + 0x8e7a37de) = 0xab;  /* 0x1001b12ac */
    *(uint64_t *)(frame + 0x8e7a37d2) = 0x101a2a2e0;  /* 0x1001b12b0 */
    *(uint64_t *)(frame + 0x8e7a37ce) = 0xb0;  /* 0x1001b12b8 */
    *(uint64_t *)(frame + 0x8e7a37c2) = 0x101a2a2e0;  /* 0x1001b12bc */
    *(uint64_t *)(frame + 0x8e7a37be) = 0xb4;  /* 0x1001b12c4 */
    *(uint64_t *)(frame + 0x8e7a37b2) = 0x101a2a2e0;  /* 0x1001b12c8 */
    *(uint64_t *)(frame + 0x8e7a37ae) = 0xb9;  /* 0x1001b12d0 */
    *(uint64_t *)(frame + 0x8e7a37a2) = 0x101a2a2e0;  /* 0x1001b12d4 */
    *(uint64_t *)(frame + 0x8e7a379e) = 0xbc;  /* 0x1001b12dc */
    *(uint64_t *)(frame + 0x8e7a3792) = 0x101a2a2e0;  /* 0x1001b12e0 */
    *(uint64_t *)(frame + 0x8e7a378e) = 0xbf;  /* 0x1001b12e8 */
    *(uint64_t *)(frame + 0x8e7a3782) = 0x101a2a2e0;  /* 0x1001b12ec */
    *(uint64_t *)(frame + 0x8e7a377e) = 0xc2;  /* 0x1001b12f4 */
    *(uint64_t *)(frame + 0x8e7a3772) = 0x101a2a2e0;  /* 0x1001b12f8 */
    *(uint64_t *)(frame + 0x8e7a376e) = 0xc7;  /* 0x1001b1300 */
    *(uint64_t *)(frame + 0x8e7a3762) = 0x101a2a2e0;  /* 0x1001b1304 */
    *(uint64_t *)(frame + 0x8e7a375e) = 0xca;  /* 0x1001b130c */
    *(uint64_t *)(frame + 0x8e7a3752) = 0x101a2a2e0;  /* 0x1001b1310 */
    *(uint64_t *)(frame + 0x8e7a374e) = 0xcd;  /* 0x1001b1318 */
    *(uint64_t *)(frame + 0x8e7a457e) = 0x1;  /* 0x1001b139c */
    goto L_1001b13c8;  /* dispatch[1] */  /* 0x1001b13ac */
    *(uint64_t *)(frame + 0x8e7a456e) = ((0xb1dab6df & ~ 0x9cdf5278 - 0xb1dab6df + 0x2d05e4a7) | 0xba75c9b6 & 0x1005bf70 + 0x732feb24 < 0x11b46fcd ? 1 : 0);  /* 0x1001b1424 */
    uint64_t v10_142c = dispatch_table_101b37648[((0xb1dab6df & ~ 0x9cdf5278 - 0xb1dab6df + 0x2d05e4a7) | 0xba75c9b6 & 0x1005bf70 + 0x732feb24 < 0x11b46fcd ? 1 : 0)];  /* 0x1001b142c */
    goto *(v10_142c);  /* unresolved indirect jump */  /* 0x1001b1434 */
    *(uint64_t *)(frame + 0x8e7a454e) = 0x1;  /* 0x1001b147c */
    goto L_1001b1490;  /* dispatch[1] */  /* 0x1001b148c */
    /* 0x1001b14c0: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a453e) = 0x1;  /* 0x1001b14e0 */
    goto L_1001b14f4;  /* dispatch[1] */  /* 0x1001b14f0 */
    *(uint64_t *)(frame + 0x8e7a452e) = (a2 > 0x1c ? 1 : 0);  /* 0x1001b14fc */
    if ((a2 > 0x1c ) goto L_1001b1530;  /* 0x1001b150c */
    goto L_1001b1510;  /* 0x1001b150c */
    /* 0x1001b1514: ccmp x24, #0, #4, eq */
    *(uint64_t *)(frame + 0x8e7a44fe) = (a1 == 0x0 ? 1 : 0);  /* 0x1001b151c */
    if ((a1 == 0x0 ) goto L_1001b15c8;  /* 0x1001b152c */
    goto L_1001b1530;  /* 0x1001b152c */
    *(uint64_t *)(frame + 0x8e7a3742) = (frame + 0x8e7a371a) - 0x10 - 0x100 - 0x10 - 0x10;  /* 0x1001b1530 */
    uint64_t v8_15a8 = ((0xbd9afff9 & ~ 0x2d100840) + 0x1053cc650 | 0x4c4f6f87 & ~ (0xbd9afff9 & ~ 0x2d100840) + 0x1053cc650 ^ 0x4c4f6f87 > 0xa546cfcc ? 1 : 0);  /* 0x1001b15a8 */
    *(uint64_t *)(frame + 0x8e7a44ee) = v8_15a8;  /* 0x1001b15ac */
    goto *(dispatch_101b37698[v8_15a8]);  /* table 101b37698, 64 entries; first: 0x1001b401c, 0x1001b4004, 0x1001b3840, 0x1001b4004, 0x1001b38dc, 0x1001b38d8 ... */  /* 0x1001b15c4 */
    *(uint64_t *)(frame + 0x8e7a3bce) = 0x0;  /* 0x1001b1630 */
    *(uint64_t *)(frame + 0x8e7a3bbe) = 0x1;  /* 0x1001b1638 */
    goto *(0x800875f2001b164c);  /* unresolved indirect jump */  /* 0x1001b1648 */
    uint64_t v12_16b0 = (0xc3d133d9 & ~ (0x6a6d0043 & ~ 0xe4559ca9) | (0xe4559ca9 & ~ 0x6a6d0043)) | (0x6a6d0043 & ~ 0xe4559ca9) | (0xe4559ca9 & ~ 0x6a6d0043) & ~ 0xc3d133d9;  /* 0x1001b16b0 */
    *(uint64_t *)(frame + 0x8e7a3b9e) = (v12_16b0 > 0xb3db58ec ? 1 : 0);  /* 0x1001b16c4 */
    if ((v12_16b0 > 0xb3db58ec ) goto L_1001b41d8;  /* 0x1001b16d4 */
    goto L_1001b41fc;  /* 0x1001b16d4 */
    *(uint64_t *)(frame + 0x8e7a3fde) = 0xf32bcf92;  /* 0x1001b16dc */
    goto *(dispatch_101b37a08[0xf32bcf92]);  /* table 101b37a08, 64 entries; first: 0x1001b375c, 0x1001b2124, 0x1001b2808, 0x1001b27dc, 0x1001b28a0, 0x1001b2808 ... */  /* 0x1001b16ec */
    *(uint64_t *)(frame + 0x8e7a42ae) = ((0x5e6029cf & ~ 0xf4ef88d2) + 0x104a8b82 - (0x5e6029cf & ~ 0xf4ef88d2) & 0x104a8b82 != 0x80c67015 ? 1 : 0);  /* 0x1001b174c */
    /* 0x1001b178c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x8e7a429e) = 0x0;  /* 0x1001b17a4 */
    goto L_1001b17b8;  /* dispatch[0] */  /* 0x1001b17b4 */
    /* indirect call through *(uint64_t *)(frame + 0x8e7a459a) */  /* 0x1001b17b8 */
    uint64_t v8_1814 = (0x2201003 & ~ 0xf58d5d7d) + 0xb1b1d0aa - 0xaf6ec85d - 0xb1b1d0aa & 0x967f54a | ~ (0x2201003 & ~ 0xf58d5d7d) + 0xb1b1d0aa - 0xaf6ec85d - 0xb1b1d0aa | 0x967f54a;  /* 0x1001b1814 */
    *(uint64_t *)(frame + 0x8e7a428e) = (v8_1814 >= 0x2c47d4d1 ? 1 : 0);  /* 0x1001b1828 */
    /* 0x1001b1848: umull x8, w8, w9 */
    uint64_t v9_1878 = (0x5b3bb71f / 0xd3fff49c) >> 0x3b | 0xe7322d4d madd (0x5b3bb71f / 0xd3fff49c) >> 0x3b & 0xe7322d4d | ~ w27 * (0x5b3bb71f / 0xd3fff49c) >> 0x3b | 0xe7322d4d madd (0x5b3bb71f / 0xd3fff49c) >> 0x3b & 0xe7322d4d & ~ w27;  /* 0x1001b1878 */
    uint64_t v8_1884 = (0x5b3bb71f / 0xd3fff49c) >> 0x3b | 0xe7322d4d madd (0x5b3bb71f / 0xd3fff49c) >> 0x3b & 0xe7322d4d | w27 madd (0x5b3bb71f / 0xd3fff49c) >> 0x3b | 0xe7322d4d madd (0x5b3bb71f / 0xd3fff49c) >> 0x3b & 0xe7322d4d & w27;  /* 0x1001b1884 */
    *(uint64_t *)(frame + 0x8e7a427e) = (v8_1884 < 0x6572d939 ? 1 : 0);  /* 0x1001b1898 */
    if ((v8_1884 < 0x6572d939 ) goto L_1001b18ac;  /* 0x1001b18a8 */
    goto L_1001b182c;  /* 0x1001b18a8 */
    _getpid();  /* 0x1001b18ac */
    uint64_t v8_18fc = (0xa259e46b / 0xa6bae08f) - 0x1e6df8d4 | 0xc2d569cd madd (0xa259e46b / 0xa6bae08f) - 0x1e6df8d4 & 0xc2d569cd + 0x6105a307;  /* 0x1001b18fc */
    *(uint64_t *)(frame + 0x8e7a426e) = ((v8_18fc - 0xbb00493f) - 0x6105a307 == 0xc16fb415 ? 1 : 0);  /* 0x1001b1920 */
    if (((v8_18fc - 0xbb00493f) - 0x6105a307 == 0xc16fb415 ) goto L_1001b193c;  /* 0x1001b1938 */
    goto L_1001b193c;  /* 0x1001b1938 */
    uint64_t v8_1968 = (0x1018dda70 & ~ (0x91987327 / 0x4de00898)) | (0x91987327 / 0x4de00898) & ~ 0x1018dda70 ^ (0x1018dda70 & ~ 0x8fd55471) | (0x8fd55471 & ~ 0x1018dda70);  /* 0x1001b1968 */
    /* 0x1001b1974: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a425e) = ((v8_1968 >> 0x39) * 0x24e4efa6 < 0xc938e57b ? 1 : 0);  /* 0x1001b1998 */
    if (((v8_1968 >> 0x39) * 0x24e4efa6 < 0xc938e57b ) goto L_1001b19ac;  /* 0x1001b19a8 */
    goto L_1001b193c;  /* 0x1001b19a8 */
    *(uint64_t *)(frame + 0x8e7a423e) = (0 > 0x0 ? 1 : 0);  /* 0x1001b19b4 */
    if ((0 > 0x0 ) goto L_1001b19c8;  /* 0x1001b19c4 */
    goto L_1001b1a8c;  /* 0x1001b19c4 */
    *(uint64_t *)(frame + 0x8e7a422e) = 0x1;  /* 0x1001b19cc */
    uint64_t v8_1a2c = (0x619113ba & ~ (0x98e11e96 / 0xf43d5aa2) + 0x7d2cc8e2) | (0x98e11e96 / 0xf43d5aa2) + 0x7d2cc8e2 & ~ 0x619113ba ^ (0x619113ba & ~ 0x4d6b6c35) | (0x4d6b6c35 & ~ 0x619113ba);  /* 0x1001b1a2c */
    uint64_t v8_1a4c = (0xca63cdd9 & ~ (v8_1a2c | ~ (0x98e11e96 / 0xf43d5aa2) + 0x7d2cc8e2 | ~ 0x4d6b6c35)) | (v8_1a2c | ~ (0x98e11e96 / 0xf43d5aa2) + 0x7d2cc8e2 | ~ 0x4d6b6c35) & ~ 0xca63cdd9;  /* 0x1001b1a4c */
    uint64_t v8_1a5c = (v8_1a4c ^ (0xca63cdd9 & ~ 0x5d2f81fa) | (0x5d2f81fa & ~ 0xca63cdd9)) | ~ (v8_1a2c | ~ (0x98e11e96 / 0xf43d5aa2) + 0x7d2cc8e2 | ~ 0x4d6b6c35) | ~ 0x5d2f81fa;  /* 0x1001b1a5c */
    *(uint64_t *)(frame + 0x8e7a421e) = (v8_1a5c != 0xa7493f2b ? 1 : 0);  /* 0x1001b1a70 */
    if ((v8_1a5c != 0xa7493f2b ) goto L_1001b1a84;  /* 0x1001b1a80 */
    goto L_1001b19f0;  /* 0x1001b1a80 */
    _kill(0, 0x9, a2);  /* 0x1001b1a88 */
    uint64_t v8_1ad4 = (0x9d3a337d & ~ (0xb3b7bffd & ~ 0x3317be79)) | (0xb3b7bffd & ~ 0x3317be79) & ~ 0x9d3a337d - 0xe28060ec - 0x40ca007b + 0xe28060ec;  /* 0x1001b1ad4 */
    uint64_t v8_1b0c = (0x394dea9c & ~ v8_1ad4) | (v8_1ad4 & ~ 0x394dea9c) ^ (0x394dea9c & ~ 0xc71bee37) | (0xc71bee37 & ~ 0x394dea9c) | ~ (v8_1ad4 | ~ 0xc71bee37);  /* 0x1001b1b0c */
    *(uint64_t *)(frame + 0x8e7a420e) = (v8_1b0c < 0xfbbe53ff ? 1 : 0);  /* 0x1001b1b20 */
    *(uint64_t *)(frame + 0x8e7a41fe) = 0;  /* 0x1001b1b24 */
    goto *(0x800875f2001b1b38);  /* unresolved indirect jump */  /* 0x1001b1b34 */
    *(uint64_t *)(frame + 0x8e7a461a) = 0x0;  /* 0x1001b1b48 */
    *(uint64_t *)(frame + 0x8e7a41ce) = 0x0;  /* 0x1001b1bbc */
    /* 0x1001b1be8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a41be) = 0x0;  /* 0x1001b1c00 */
    goto L_1001b1bc0;  /* dispatch[0] */  /* 0x1001b1c10 */
    uint64_t t_1c1c = (uint64_t)_nanosleep(frame + 0x8e7a461a, frame + 0x8e7a461a, a2);  /* 0x1001b1c1c */
    *(uint64_t *)(frame + 0x8e7a418e) = (t_1c1c == 0x0 ? 1 : 0);  /* 0x1001b1c28 */
    if ((t_1c1c == 0x0 ) goto L_1001b1c3c;  /* 0x1001b1c38 */
    goto L_1001b1ec8;  /* 0x1001b1c38 */
    ___error(t_1c1c, frame + 0x8e7a461a, a2);  /* 0x1001b1c3c */
    *(uint64_t *)(frame + 0x8e7a417e) = 0x1;  /* 0x1001b1c80 */
    goto L_1001b1c94;  /* dispatch[1] */  /* 0x1001b1c90 */
    /* 0x1001b1cb4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a416e) = 0x0;  /* 0x1001b1cdc */
    goto L_1001b1cf0;  /* dispatch[0] */  /* 0x1001b1cec */
    uint64_t v9_1d2c = (0x53bd0e34 & ~ 0x14e5e447 - 0x9b15f8a7) ^ 0xadee0000 + (0x53bd0e34 & ~ 0x14e5e447 - 0x9b15f8a7) & 0xadee0000 * 0xec5f0000;  /* 0x1001b1d2c */
    *(uint64_t *)(frame + 0x8e7a414e) = ((v9_1d2c & 0xc03b0000) > 0x21d20000 ? 1 : 0);  /* 0x1001b1d4c */
    if (((v9_1d2c & 0xc03b0000) > 0x21d20000 ) goto L_1001b1d68;  /* 0x1001b1d64 */
    goto L_1001b1dac;  /* 0x1001b1d64 */
    *(uint64_t *)(frame + 0x8e7a413e) = 0x0;  /* 0x1001b1d98 */
    goto L_1001b1dac;  /* dispatch[0] */  /* 0x1001b1da8 */
    *(uint64_t *)(frame + 0x8e7a413e) = 0x0;  /* 0x1001b1ddc */
    goto L_1001b1dac;  /* dispatch[0] */  /* 0x1001b1dec */
    uint64_t v9_1e2c = (0xdc5b9f6b | ~ 0xd9e13605) + 0xb0aa0000 + (0xdc5b9f6b | ~ 0xd9e13605) + 0xb0aa0000 ^ 0x3f340000 - (0xdc5b9f6b | ~ 0xd9e13605) + 0xb0aa0000 & ~ 0x3f340000;  /* 0x1001b1e2c */
    *(uint64_t *)(frame + 0x8e7a411e) = ((v9_1e2c * 0xe0160000) == 0x32140000 ? 1 : 0);  /* 0x1001b1e4c */
    uint64_t v9_1e84 = (0x25890000 & ~ (0x99c4f935 | ~ a0) & ~ (0x99c4f935 & a0)) + (frame + 0x8e7a371a) - 0x10 - 0x100 - 0x10 | ~ (0x25890000 & ~ (0x99c4f935 | ~ a0) & ~ (0x99c4f935 & a0));  /* 0x1001b1e84 */
    *(uint64_t *)(frame + 0x8e7a410e) = (v9_1e84 != 0x213e0000 ? 1 : 0);  /* 0x1001b1e98 */
    if ((v9_1e84 != 0x213e0000 ) goto L_1001b1eac;  /* 0x1001b1ea8 */
    goto L_1001b1e50;  /* 0x1001b1ea8 */
    *(uint64_t *)(frame + 0x8e7a40fe) = ((*(uint32_t *)(0)) == 0x0 ? 1 : 0);  /* 0x1001b1eb4 */
    if (((*(uint32_t *)(0)) == 0x0 ) goto L_1001b1c14;  /* 0x1001b1ec4 */
    goto L_1001b1ec8;  /* 0x1001b1ec4 */
    /* 0x1001b1ee8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a40ee) = 0x1;  /* 0x1001b1f18 */
    *(uint64_t *)(frame + 0x8e7a40de) = 0x0;  /* 0x1001b1f58 */
    goto L_1001b1f6c;  /* dispatch[0] */  /* 0x1001b1f68 */
    uint64_t v8_1fcc = ((0xffbbf6ea & ~ 0x8a22f6ea) | 0xc5010000 madd (0xffbbf6ea & ~ 0x8a22f6ea) & 0xc5010000 | 0xf01e0000 > 0xbc2f0000 ? 1 : 0);  /* 0x1001b1fcc */
    *(uint64_t *)(frame + 0x8e7a40be) = v8_1fcc;  /* 0x1001b1fd0 */
    *(uint64_t *)(frame + 0x8e7a40ae) = ((0x94970000 & ~ 0x5eef0000) | (0x5eef0000 & ~ 0x94970000) > 0x6a390000 ? 1 : 0);  /* 0x1001b202c */
    if (((0x94970000 & ~ 0x5eef0000) | (0x5eef0000 & ~ 0x94970000) > 0x6a390000 ) goto L_1001b16f0;  /* 0x1001b203c */
    goto L_1001b1fd4;  /* 0x1001b203c */
    *(uint64_t *)(frame + 0x8e7a402e) = ((0x715a4fd3 / 0x653bb935) + 0x5cd40000 | ~ 0x69ec0000 ^ 0xd98a0000 > 0xa2210000 ? 1 : 0);  /* 0x1001b20a8 */
    *(uint64_t *)(frame + 0x8e7a401e) = ((0xdfffedcd & ~ 0xdbbdedcd) != 0x78350000 ? 1 : 0);  /* 0x1001b20fc */
    if (((0xdfffedcd & ~ 0xdbbdedcd) != 0x78350000 ) goto L_1001b2110;  /* 0x1001b210c */
    goto L_1001b20c4;  /* 0x1001b210c */
    *(uint64_t *)(frame + 0x8e7a3fde) = 0xf32bcf92;  /* 0x1001b2110 */
    goto *(dispatch_101b37a08[0xf32bcf92]);  /* table 101b37a08, 64 entries; first: 0x1001b375c, 0x1001b2124, 0x1001b2808, 0x1001b27dc, 0x1001b28a0, 0x1001b2808 ... */  /* 0x1001b2120 */
    _objc_end_catch(0, frame + 0x8e7a461a, a2);  /* 0x1001b2124 */
    goto L_1001b375c;  /* 0x1001b2128 */
L_1001b212c:;
    /* 0x1001b2180: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a3cbe) = ((0xe4580000 | ~ 0x1960c45b8b6263c7 + 0x1960c45b8b6263c7) + 0x0 >> 0x0 != 0xd70f0000 ? 1 : 0);  /* 0x1001b2198 */
    if (((0xe4580000 | ~ 0x1960c45b8b6263c7 + 0x1960c45b8b6263c7) + 0x0 >> 0x0 != 0xd70f0000 ) goto L_1001b21ac;  /* 0x1001b21a8 */
    goto L_1001b21ac;  /* 0x1001b21a8 */
    uint64_t t_21ac = sub_1001850e0(0, frame + 0x8e7a461a, a2, a3, a4, a5);  /* 0x1001b21ac */
    uint64_t v10_2200 = (0xd6200882 & ~ 0xe73cc2e7 - 0xd6200882 + 0x311cca65) | ~ 0x47740000 * (0xd6200882 & ~ 0xe73cc2e7 - 0xd6200882 + 0x311cca65) & ~ 0x47740000;  /* 0x1001b2200 */
    uint64_t v8_220c = (0xd6200882 & ~ 0xe73cc2e7 - 0xd6200882 + 0x311cca65) | 0x47740000 madd (0xd6200882 & ~ 0xe73cc2e7 - 0xd6200882 + 0x311cca65) & 0x47740000;  /* 0x1001b220c */
    *(uint64_t *)(frame + 0x8e7a436e) = ((v8_220c + 0xb48b0000) > 0xdedf0000 ? 1 : 0);  /* 0x1001b222c */
    if (((v8_220c + 0xb48b0000) > 0xdedf0000 ) goto L_1001b40b0;  /* 0x1001b223c */
    goto L_1001b40bc;  /* 0x1001b223c */
    uint64_t v12_2248 = (*(uint32_t *)(v10_2200 + 0xb6c)) ^ (*(uint32_t *)((0xd6200882 & ~ 0xe73cc2e7 - 0xd6200882 + 0x311cca65) & 0x47740000 + 0xb70));  /* 0x1001b2248 */
    /* 0x1001b2264: eon w13, w12, w8 */
    uint64_t v12_2268 = (dispatch_table_101b377b8[((v8_220c + 0xb48b0000) > 0xdedf0000 ? 1 : 0)]) | ~ (0x80780000 & ~ v12_2248) & ~ 0x101b377b8 | ~ (0x80780000 & ~ v12_2248) | ~ 0x101b377b8;  /* 0x1001b2268 */
    *(uint64_t *)(frame + 0x8e7a43be) = ((v12_2268 & ~ (0x80780000 & ~ v12_2248) | ~ 0x101b377b8) == 0xac440000 ? 1 : 0);  /* 0x1001b2280 */
    if (((v12_2268 & ~ (0x80780000 & ~ v12_2248) | ~ 0x101b377b8) == 0xac440000 ) goto L_1001b25fc;  /* 0x1001b2290 */
    goto L_1001b2650;  /* 0x1001b2290 */
    uint64_t t_2298 = sub_100825990(0xe7322d4d, frame + 0x8e7a461a, a2, a3, a4, a5);  /* 0x1001b2298 */
    uint64_t v24_22fc = ((0x4306804b | (0x9869c34b & ~ 0xf30e9c5b)) ^ (0xf30e9c5b & ~ 0x5bfd0000) | (0x5bfd0000 & ~ 0xf30e9c5b) & 0xd7bf0000 < 0xf19b0000 ? 1 : 0);  /* 0x1001b22fc */
    uint64_t t_2304 = sub_100825990(0xe7322d4d, frame + 0x8e7a461a, a2, a3, a4, a5);  /* 0x1001b2304 */
    *(uint64_t *)(frame + 0x8e7a447e) = v24_22fc;  /* 0x1001b2308 */
    goto *(dispatch_101b376e8[v24_22fc]);  /* table 101b376e8, 64 entries; first: 0x1001b229c, 0x1001b231c, 0x1001b23a0, 0x1001b23a0, 0x1001b23a0, 0x1001b23e8 ... */  /* 0x1001b2318 */
    *(uint64_t *)(frame + 0x8e7a444e) = 0x0;  /* 0x1001b238c */
    uint64_t v15_23c8 = (0xccfb066 & ~ 0xfc3d28e5) - (0xfc3d28e5 & ~ 0xccfb066) + 0x642f0000 - 0x49540000 - 0x642f0000 + 0x313a0000 | ~ 0xcfa0000;  /* 0x1001b23c8 */
    *(uint64_t *)(frame + 0x8e7a443e) = (v15_23c8 >= 0x6a0c0000 ? 1 : 0);  /* 0x1001b23d4 */
    if ((v15_23c8 >= 0x6a0c0000 ) goto L_1001b23e8;  /* 0x1001b23e4 */
    goto L_1001b23a0;  /* 0x1001b23e4 */
    *(uint64_t *)(frame + 0x8e7a442e) = (t_2304 == 0x0 ? 1 : 0);  /* 0x1001b23f0 */
    if ((t_2304 == 0x0 ) goto L_1001b24f8;  /* 0x1001b2400 */
    goto L_1001b2404;  /* 0x1001b2400 */
    *(uint64_t *)(frame + 0x8e7a441e) = ((0x20cc4bc79a9b6000 | ~ 0x91820000) & ~ (0x20cc4bc79a9b6000 & ~ 0x91820000) + 0xc66c0000 > 0x1df10000 ? 1 : 0);  /* 0x1001b247c */
    /* 0x1001b24b4: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x8e7a440e) = 0x1;  /* 0x1001b24dc */
    goto L_1001b24f0;  /* dispatch[1] */  /* 0x1001b24ec */
    uint64_t t_24f4 = sub_100008000(0xe7322d4d, frame + 0x8e7a461a, a2, a3, a4, a5);  /* 0x1001b24f4 */
    *(uint64_t *)(frame + 0x8e7a43fe) = 0x0;  /* 0x1001b250c */
    uint64_t v13_2558 = ((0x7dbebfbb & ~ 0x3d9e07b9) | 0xe6410000 madd (0x7dbebfbb & ~ 0x3d9e07b9) & 0xe6410000 + 0x11d20000 != 0xc6bb0000 ? 1 : 0);  /* 0x1001b2558 */
    *(uint64_t *)(frame + 0x8e7a43ee) = v13_2558;  /* 0x1001b255c */
    goto *(dispatch_101b37758[v13_2558]);  /* table 101b37758, 64 entries; first: 0x1001b2520, 0x1001b2570, 0x1001b25fc, 0x1001b2240, 0x1001b2650, 0x1001b25fc ... */  /* 0x1001b256c */
    uint64_t t_2570 = sub_1001badf4(t_24f4, frame + 0x8e7a461a, a2, a3, a4, a5);  /* 0x1001b2570 */
    uint64_t t_2578 = sub_100825990(0xe7322d4d, frame + 0x8e7a461a, a2, a3, a4, a5);  /* 0x1001b2578 */
    uint64_t v10_25c0 = (0x5abb1840 / 0x93bf1622) | 0x2d080000 + (0x5abb1840 / 0x93bf1622) | 0x2d080000 ^ 0xd7350000 - (0x5abb1840 / 0x93bf1622) | 0x2d080000 & ~ 0xd7350000;  /* 0x1001b25c0 */
    *(uint64_t *)(frame + 0x8e7a43ce) = ((v10_25c0 + 0x91900000) > 0x1e560000 ? 1 : 0);  /* 0x1001b25e0 */
    if (((v10_25c0 + 0x91900000) > 0x1e560000 ) goto L_1001b2240;  /* 0x1001b25f8 */
    goto L_1001b25fc;  /* 0x1001b25f8 */
    /* 0x1001b2620: eon w13, w12, w8 */
    uint64_t v12_2628 = (0xe8b80000 | ~ (0x80780000 & ~ 0x7e874371) & ~ 0x9190000 | ~ (0x80780000 & ~ 0x7e874371) | ~ 0x9190000) & ~ (0x80780000 & ~ 0x7e874371) | ~ 0x9190000;  /* 0x1001b2628 */
    *(uint64_t *)(frame + 0x8e7a43be) = (v12_2628 == 0xac440000 ? 1 : 0);  /* 0x1001b263c */
    if ((v12_2628 == 0xac440000 ) goto L_1001b25fc;  /* 0x1001b264c */
    goto L_1001b2650;  /* 0x1001b264c */
    /* 0x1001b268c: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x8e7a439e) = (0xcfea0000 != (0x725b214 / 0xea02247d) + 0x50a20000 | 0xbf760000 - 0x6ed60000 + 0x6ed60000 ? 1 : 0);  /* 0x1001b26b0 */
    *(uint64_t *)(frame + 0x8e7a438e) = ((0x2d370000 & ~ 0x4f814c97 - 0x2d370000 + 0x62b64c97) * 0x767b0000 | 0x8770000 > 0x89050000 ? 1 : 0);  /* 0x1001b26fc */
    uint64_t v14_2704 = dispatch_table_101b37798[((0x2d370000 & ~ 0x4f814c97 - 0x2d370000 + 0x62b64c97) * 0x767b0000 | 0x8770000 > 0x89050000 ? 1 : 0)];  /* 0x1001b2704 */
    goto *(v14_2704);  /* unresolved indirect jump */  /* 0x1001b270c */
    *(uint64_t *)(frame + 0x8e7a437e) = (t_2578 == 0x0 ? 1 : 0);  /* 0x1001b2718 */
    if ((t_2578 == 0x0 ) goto L_1001b272c;  /* 0x1001b2728 */
    goto L_1001b21b0;  /* 0x1001b2728 */
    uint64_t v8_2784 = (0xcb3d0000 & ~ (0xffffffff950955fc & ~ 0x978a0000) << 0x0 - 0xffffffff028355fc) | (0xffffffff950955fc & ~ 0x978a0000) << 0x0 - 0xffffffff028355fc & ~ 0xcb3d0000;  /* 0x1001b2784 */
    uint64_t v8_27b4 = (v8_2784 ^ 0x8e5f0000) | ~ (0xffffffff950955fc & ~ 0x978a0000) << 0x0 - 0xffffffff028355fc | ~ 0x45620000 + 0xf9be0000 - (v8_2784 ^ 0x8e5f0000) | ~ (0xffffffff950955fc & ~ 0x978a0000) << 0x0 - 0xffffffff028355fc | ~ 0x45620000 & 0xf9be0000;  /* 0x1001b27b4 */
    *(uint64_t *)(frame + 0x8e7a3fce) = (v8_27b4 > 0x38640000 ? 1 : 0);  /* 0x1001b27c8 */
    if ((v8_27b4 > 0x38640000 ) goto L_1001b27dc;  /* 0x1001b27d8 */
    goto L_1001b2808;  /* 0x1001b27d8 */
    /* 0x1001b27e4: svc #0x80 */
    /* 0x1001b27ec: svc #0x80 */
    goto L_1001b2808;  /* 0x1001b27f4 */
L_1001b27f8:;
    /* 0x1001b2804: svc #0x80 */
L_1001b2808:;
    /* 0x1001b2868: svc #0x80 */
    /* 0x1001b2870: svc #0x80 */
    goto L_1001b288c;  /* 0x1001b2878 */
L_1001b287c:;
    /* 0x1001b2888: svc #0x80 */
L_1001b288c:;
    *(uint64_t *)(frame + 0x8e7a3fbe) = 0x0;  /* 0x1001b288c */
    goto L_1001b28a0;  /* dispatch[0] */  /* 0x1001b289c */
    uint64_t v11_2904 = (0x58310000 & ~ 0x5f0b6c61) | (0x5f0b6c61 & ~ 0x58310000) ^ 0x80690000 | ~ (0x5f0b6c61 | ~ 0xd8580000) | ~ 0x77e60000 * (0x58310000 & ~ 0x5f0b6c61) | (0x5f0b6c61 & ~ 0x58310000) ^ 0x80690000 | ~ (0x5f0b6c61 | ~ 0xd8580000) & ~ 0x77e60000;  /* 0x1001b2904 */
    uint64_t v9_2910 = (0x58310000 & ~ 0x5f0b6c61) | (0x5f0b6c61 & ~ 0x58310000) ^ 0x80690000 | ~ (0x5f0b6c61 | ~ 0xd8580000) | 0x77e60000 madd (0x58310000 & ~ 0x5f0b6c61) | (0x5f0b6c61 & ~ 0x58310000) ^ 0x80690000 | ~ (0x5f0b6c61 | ~ 0xd8580000) & 0x77e60000;  /* 0x1001b2910 */
    *(uint64_t *)(frame + 0x8e7a3f9e) = ((v9_2910 + 0xab290000) > 0x92600000 ? 1 : 0);  /* 0x1001b2930 */
    if (((v9_2910 + 0xab290000) > 0x92600000 ) goto L_1001b2954;  /* 0x1001b2940 */
    goto L_1001b2944;  /* 0x1001b2940 */
    *(uint64_t *)((frame + 0x8e7a371a) - 0x10 - 0x100 - 0x10) = 0x100837000;  /* 0x1001b2950 */
    *(uint64_t *)((frame + 0x8e7a371a) - 0x10 - 0x100 - 0x10) = 0x100837000;  /* 0x1001b2994 */
    *(uint64_t *)(frame + 0x8e7a3f8e) = 0x1;  /* 0x1001b2998 */
    goto L_1001b2954;  /* dispatch[1] */  /* 0x1001b29a8 */
    *(uint64_t *)(frame + 0x8e7a3f6e) = 0x0;  /* 0x1001b29ec */
    uint64_t v15_2a64 = (0x74930000 & ~ 0xfffd5bff) | (0xfffd5bff & ~ 0x74930000) ^ (0x74930000 & ~ 0xf0e0000) | (0xf0e0000 & ~ 0x74930000) | ~ (0xfffd5bff | ~ 0xf0e0000);  /* 0x1001b2a64 */
    *(uint64_t *)(frame + 0x8e7a3f5e) = ((v15_2a64 | 0xb1c50000) madd (v15_2a64 & 0xb1c50000) > 0x828b0000 ? 1 : 0);  /* 0x1001b2a8c */
    if (((v15_2a64 | 0xb1c50000) madd (v15_2a64 & 0xb1c50000) > 0x828b0000 ) goto L_1001b2aa0;  /* 0x1001b2a9c */
    goto L_1001b2a28;  /* 0x1001b2a9c */
    *(uint64_t *)(frame + 0x8e7a3f3e) = ((0xc80000 & ~ (0x50530000 | ~ 0x3fb77f77) & ~ (0x50530000 & ~ 0x3fb77f77)) + 0xff870000 > 0x28dd0000 ? 1 : 0);  /* 0x1001b2af0 */
    uint64_t v8_2af8 = dispatch_table_101b37a78[((0xc80000 & ~ (0x50530000 | ~ 0x3fb77f77) & ~ (0x50530000 & ~ 0x3fb77f77)) + 0xff870000 > 0x28dd0000 ? 1 : 0)];  /* 0x1001b2af8 */
    goto *(v8_2af8);  /* unresolved indirect jump */  /* 0x1001b2b04 */
L_1001b2b08:;
    uint64_t v8_2b74 = (0xc00e0000 & ~ 0x56823b513740000) | (0x56823b513740000 & ~ 0xc00e0000) ^ (0xc00e0000 & ~ 0x3ada0000) | (0x3ada0000 & ~ 0xc00e0000);  /* 0x1001b2b74 */
    *(uint64_t *)(frame + 0x8e7a3f2e) = (v8_2b74 < 0xe28a0000 ? 1 : 0);  /* 0x1001b2b8c */
    if ((v8_2b74 < 0xe28a0000 ) goto L_1001b2ba8;  /* 0x1001b2b9c */
    goto L_1001b2ba0;  /* 0x1001b2b9c */
    goto L_1001b2b08;  /* 0x1001b2ba4 */
L_1001b2ba8:;
    *(uint64_t *)(frame + 0x8e7a3f0e) = 0x0;  /* 0x1001b2bf4 */
    *(uint64_t *)(frame + 0x8e7a3efe) = 0x0;  /* 0x1001b2c50 */
    goto L_1001b2c64;  /* dispatch[0] */  /* 0x1001b2c60 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x8e7a373a)) */  /* 0x1001b2c64 */
    *(uint64_t *)(frame + 0x8e7a3eee) = 0x0;  /* 0x1001b2cc4 */
    /* 0x1001b2d04: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a3ede) = ((0xa8f90000 & ~ 0x1258cdff62ab0000) | (0x1258cdff62ab0000 & ~ 0xa8f90000) >> 0x0 < 0x7cab0000 ? 1 : 0);  /* 0x1001b2d1c */
    uint64_t v8_2d24 = dispatch_table_101b37ac8[((0xa8f90000 & ~ 0x1258cdff62ab0000) | (0x1258cdff62ab0000 & ~ 0xa8f90000) >> 0x0 < 0x7cab0000 ? 1 : 0)];  /* 0x1001b2d24 */
    goto *(v8_2d24);  /* unresolved indirect jump */  /* 0x1001b2d2c */
    uint64_t t_2d30 = (uint64_t)_getpid();  /* 0x1001b2d30 */
    *(uint64_t *)(frame + 0x8e7a3ebe) = (t_2d30 > 0x0 ? 1 : 0);  /* 0x1001b2d3c */
    if ((t_2d30 > 0x0 ) goto L_1001b2d50;  /* 0x1001b2d4c */
    goto L_1001b2e24;  /* 0x1001b2d4c */
    /* 0x1001b2d78: umull x8, w8, w9 */
    uint64_t v8_2db8 = ((0xea0e0000 & ~ 0xb58c0821) | (0xb58c0821 & ~ 0xea0e0000) ^ (0xea0e0000 & ~ 0x4d9b0000) | (0x4d9b0000 & ~ 0xea0e0000) > 0x496c0000 ? 1 : 0);  /* 0x1001b2db8 */
    *(uint64_t *)(frame + 0x8e7a3eae) = v8_2db8;  /* 0x1001b2dbc */
    *(uint64_t *)(frame + 0x8e7a3e9e) = 0x0;  /* 0x1001b2e08 */
    goto L_1001b2e1c;  /* dispatch[0] */  /* 0x1001b2e18 */
    _kill(t_2d30, 0x0, 0x0);  /* 0x1001b2e20 */
    uint64_t v8_2e60 = (0xff8d0000 & ~ 0xa20334ea) | (0xa20334ea & ~ 0xff8d0000) ^ (0xff8d0000 & ~ 0xa5749cc) | (0xa5749cc & ~ 0xff8d0000) | ~ (0xa20334ea | ~ 0xa5749cc);  /* 0x1001b2e60 */
    *(uint64_t *)(frame + 0x8e7a3e8e) = ((v8_2e60 ^ 0xb840000) + 0xfb3d0000 | 0xbd9e0000 != 0xee50000 ? 1 : 0);  /* 0x1001b2e98 */
    *(uint64_t *)(frame + 0x8e7a3e7e) = 0;  /* 0x1001b2e9c */
    goto *(0x800875f2001b2eb0);  /* unresolved indirect jump */  /* 0x1001b2eac */
    *(uint64_t *)((frame + 0x8e7a371a) - 0x10 - 0x100 - 0x10 - 0x10) = 0x8e7a461a;  /* 0x1001b2ec0 */
    *(uint64_t *)(frame + 0x8e7a3e4e) = ((0xffffffff86d8dafb & ~ 0x7421461a) << 0x8e7a461a - 0xfffffffff2f99ce1 | 0x643e461a + 0x9acc461a > 0x7b4d461a ? 1 : 0);  /* 0x1001b2f18 */
    *(uint64_t *)(frame + 0x8e7a3e3e) = ((0x4eabb3ef & ~ 0x2e4f0000) | ~ 0x6eefb3ef - 0xf916461a - 0x927461a + 0xf916461a ^ 0x4ead461a > 0x9bac461a ? 1 : 0);  /* 0x1001b2f84 */
    uint64_t v8_2f8c = dispatch_table_101b37b38[((0x4eabb3ef & ~ 0x2e4f0000) | ~ 0x6eefb3ef - 0xf916461a - 0x927461a + 0xf916461a ^ 0x4ead461a > 0x9bac461a ? 1 : 0)];  /* 0x1001b2f8c */
    goto *(v8_2f8c);  /* unresolved indirect jump */  /* 0x1001b2f94 */
    /* 0x1001b2fb4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a3e1e) = ((0x11ab07e35 >> 0x8e7a461a) ^ 0x9005461a - 0x99c2461a - 0x4496461a + 0x99c2461a < 0x4676461a ? 1 : 0);  /* 0x1001b2ff4 */
    *(uint64_t *)(frame + 0x8e7a3e0e) = 0x0;  /* 0x1001b301c */
    goto L_1001b3030;  /* dispatch[0] */  /* 0x1001b302c */
    _nanosleep((frame + 0x8e7a371a) - 0x10 - 0x100 - 0x10 - 0x10, (frame + 0x8e7a371a) - 0x10 - 0x100 - 0x10 - 0x10, 0x0);  /* 0x1001b3038 */
    /* 0x1001b3074: umull x8, w8, w9 */
    uint64_t v8_3094 = (0x4dbed88a & ~ 0xf82aab6a) & ~ (0xf82aab6a & ~ 0x4dbed88a) + 0x56e7461a >> 0x8e7a461a - 0x1ae461a - 0x87a5461a + 0x1ae461a;  /* 0x1001b3094 */
    *(uint64_t *)(frame + 0x8e7a3dee) = (v8_3094 == 0x7def461a ? 1 : 0);  /* 0x1001b30a8 */
    /* 0x1001b30c8: umull x8, w8, w9 */
    uint64_t v9_30e0 = (0x4be6b1c239d7b042 >> 0x8e7a461a) + (0xfe2d0000 & ~ (0x4be6b1c239d7b042 >> 0x8e7a461a) ^ 0xfe2d0000 - 0xfe2d0000) & ~ 0xb34f0000;  /* 0x1001b30e0 */
    uint64_t v10_30e4 = (0x4be6b1c239d7b042 >> 0x8e7a461a) + (0xfe2d0000 & ~ (0x4be6b1c239d7b042 >> 0x8e7a461a) ^ 0xfe2d0000 - 0xfe2d0000) | ~ 0xb34f0000;  /* 0x1001b30e4 */
    uint64_t v10_30f0 = (0x4be6b1c239d7b042 >> 0x8e7a461a) + (0xfe2d0000 & ~ (0x4be6b1c239d7b042 >> 0x8e7a461a) ^ 0xfe2d0000 - 0xfe2d0000) & 0xb34f0000;  /* 0x1001b30f0 */
    uint64_t v8_30f4 = (0x4be6b1c239d7b042 >> 0x8e7a461a) + (0xfe2d0000 & ~ (0x4be6b1c239d7b042 >> 0x8e7a461a) ^ 0xfe2d0000 - 0xfe2d0000) | 0xb34f0000;  /* 0x1001b30f4 */
    *(uint64_t *)(frame + 0x8e7a3dde) = ((v8_30f4 madd v10_30f0) != 0x3b3e461a ? 1 : 0);  /* 0x1001b310c */
    if (((v8_30f4 madd v10_30f0) != 0x3b3e461a ) goto L_1001b3120;  /* 0x1001b311c */
    goto L_1001b30ac;  /* 0x1001b311c */
    *(uint64_t *)(frame + 0x8e7a3dce) = (0 == 0x8e7a461a ? 1 : 0);  /* 0x1001b3128 */
    if ((0 == 0x8e7a461a ) goto L_1001b313c;  /* 0x1001b3138 */
    goto L_1001b33fc;  /* 0x1001b3138 */
    ___error(0, (frame + 0x8e7a371a) - 0x10 - 0x100 - 0x10 - 0x10, 0x0);  /* 0x1001b313c */
    *(uint64_t *)(frame + 0x8e7a3dbe) = ((0xbc0b628f | ~ 0xd932627c) + 0x42eb461a - 0x65ac461a + 0x19a7ad24e < 0x2734461a ? 1 : 0);  /* 0x1001b31a4 */
    if (((0xbc0b628f | ~ 0xd932627c) + 0x42eb461a - 0x65ac461a + 0x19a7ad24e < 0x2734461a ) goto L_1001b3214;  /* 0x1001b31bc */
    goto L_1001b31c0;  /* 0x1001b31bc */
    *(uint64_t *)(frame + 0x8e7a3dae) = 0x0;  /* 0x1001b3200 */
    goto L_1001b3214;  /* dispatch[0] */  /* 0x1001b3210 */
    *(uint64_t *)(frame + 0x8e7a3dae) = 0x0;  /* 0x1001b3254 */
    goto L_1001b3214;  /* dispatch[0] */  /* 0x1001b3264 */
    /* 0x1001b3284: umull x9, w9, w10 */
    uint64_t v9_32b8 = ((0x6b3f461a & ~ (0xbf275ffc >> 0x8e7a461a) | ~ 0x42f6461a & (0x42f6461a | ~ (0xbf275ffc >> 0x8e7a461a))) > 0xfde1461a ? 1 : 0);  /* 0x1001b32b8 */
    *(uint64_t *)(frame + 0x8e7a3d8e) = v9_32b8;  /* 0x1001b32bc */
    goto *(dispatch_101b37bb8[v9_32b8]);  /* table 101b37bb8, 21 entries; first: 0x1001b32d0, 0x1001b32d0, 0x1001b32d0, 0x1001b3324, 0x1001b3380, 0x1001b3380 ... */  /* 0x1001b32cc */
    *(uint64_t *)(frame + 0x8e7a3d7e) = 0x1;  /* 0x1001b3310 */
    goto L_1001b3324;  /* dispatch[1] */  /* 0x1001b3320 */
    /* 0x1001b3358: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x8e7a3d5e) = ((0xffffffff7f3b66da >> 0x8e7a461a) >> 0x8e7a461a + 0x64ba461a > 0x266f461a ? 1 : 0);  /* 0x1001b337c */
    /* 0x1001b33a8: umull x9, w9, w10 */
    uint64_t v9_33b8 = (0xa7151f52 / 0x79d50c9f) * 0xbf2a461a >> 0x8e7a461a ^ 0x4bea0000 + (0xa7151f52 / 0x79d50c9f) * 0xbf2a461a >> 0x8e7a461a & 0x4bea0000;  /* 0x1001b33b8 */
    *(uint64_t *)(frame + 0x8e7a3d4e) = (v9_33b8 != 0x6509461a ? 1 : 0);  /* 0x1001b33cc */
    if ((v9_33b8 != 0x6509461a ) goto L_1001b33e0;  /* 0x1001b33dc */
    goto L_1001b3380;  /* 0x1001b33dc */
    *(uint64_t *)(frame + 0x8e7a3d3e) = ((*(uint32_t *)(0)) == 0x8e7a461a ? 1 : 0);  /* 0x1001b33e8 */
    if (((*(uint32_t *)(0)) == 0x8e7a461a ) goto L_1001b2f98;  /* 0x1001b33f8 */
    goto L_1001b33fc;  /* 0x1001b33f8 */
    /* 0x1001b3418: umull x8, w8, w9 */
    uint64_t v8_344c = (0x87722203 / 0xe328f0cc) >> 0x8e7a461a | 0x3f2461a madd (0x87722203 / 0xe328f0cc) >> 0x8e7a461a & 0x3f2461a * 0x3839461a;  /* 0x1001b344c */
    *(uint64_t *)(frame + 0x8e7a3d2e) = (v8_344c < 0x1a86461a ? 1 : 0);  /* 0x1001b3460 */
    *(uint64_t *)(frame + 0x8e7a3d1e) = 0x1;  /* 0x1001b34cc */
    goto L_1001b34e0;  /* dispatch[1] */  /* 0x1001b34dc */
    *(uint64_t *)(frame + 0x8e7a3cfe) = ((0xc0eb1f7d7f91100 | ~ 0x453461a) & ~ (0xc0eb1f7d7f91100 & ~ 0x453461a) != 0xa130461a ? 1 : 0);  /* 0x1001b3540 */
    /* 0x1001b3580: umull x8, w8, w9 */
    uint64_t v8_3598 = (0x4e580000 & ~ 0x9bfa89829ac5700) | (0x9bfa89829ac5700 & ~ 0x4e580000) >> 0x8e7a461a & ~ 0x7075461a - (0x7075461a & ~ (0x4e580000 & ~ 0x9bfa89829ac5700) | (0x9bfa89829ac5700 & ~ 0x4e580000) >> 0x8e7a461a);  /* 0x1001b3598 */
    *(uint64_t *)(frame + 0x8e7a3cee) = (v8_3598 > 0xf798461a ? 1 : 0);  /* 0x1001b35ac */
    if ((v8_3598 > 0xf798461a ) goto L_1001b3544;  /* 0x1001b35bc */
    goto L_1001b2aa0;  /* 0x1001b35bc */
    *(uint64_t *)(frame + 0x8e7a3c3e) = ((0x1db9f9ef6 | ~ 0xd6be461a) > 0xe48f461a ? 1 : 0);  /* 0x1001b361c */
    uint64_t v14_3654 = (0x4d00f1cf & ~ 0x91b0bc20) - (0x91b0bc20 & ~ 0x4d00f1cf) | 0x1705461a & ~ (0x4d00f1cf & ~ 0x91b0bc20) - (0x91b0bc20 & ~ 0x4d00f1cf) ^ 0x1705461a;  /* 0x1001b3654 */
    *(uint64_t *)(frame + 0x8e7a3c2e) = ((0x98cd461a & ~ v14_3654) | (v14_3654 & ~ 0x98cd461a) ^ 0x4e6a461a > 0x8376461a ? 1 : 0);  /* 0x1001b3670 */
    if (((0x98cd461a & ~ v14_3654) | (v14_3654 & ~ 0x98cd461a) ^ 0x4e6a461a > 0x8376461a ) goto L_1001b375c;  /* 0x1001b3680 */
    goto L_1001b3638;  /* 0x1001b3680 */
    *(uint64_t *)(frame + 0x8e7a3c7e) = ((0x1c15db855fef7ebe & ~ 0x1c15db850e4d7cbe) > 0x4dc461a ? 1 : 0);  /* 0x1001b36f8 */
    *(uint64_t *)(frame + 0x8e7a3c6e) = 0x0;  /* 0x1001b3748 */
    goto L_1001b375c;  /* dispatch[0] */  /* 0x1001b3758 */
L_1001b375c:;
    uint64_t v8_37a8 = (0xd1b3f71a / 0xfb025ae7) - 0x35fa461a * 0x23f2461a | 0x7b58461a & ~ (0xd1b3f71a / 0xfb025ae7) - 0x35fa461a * 0x23f2461a ^ 0x7b58461a;  /* 0x1001b37a8 */
    *(uint64_t *)(frame + 0x8e7a3bee) = (v8_37a8 > 0xa57c461a ? 1 : 0);  /* 0x1001b37bc */
    if ((v8_37a8 > 0xa57c461a ) goto L_1001b37d4;  /* 0x1001b37d0 */
    goto L_1001b37dc;  /* 0x1001b37d0 */
    _objc_release(0x2e4f0000);  /* 0x1001b37d8 */
    _objc_release(0x2e4f0000);  /* 0x1001b3820 */
    *(uint64_t *)(frame + 0x8e7a3bde) = 0x0;  /* 0x1001b3824 */
    goto L_1001b3838;  /* dispatch[0] */  /* 0x1001b3834 */
    __Unwind_Resume(0, (frame + 0x8e7a371a) - 0x10 - 0x100 - 0x10 - 0x10, 0x0);  /* 0x1001b383c */
    /* 0x1001b386c: umull x8, w8, w9 */
    uint64_t v8_38a0 = (0xfa02461a & ~ (0x21c96600 >> 0x8e7a461a) * 0x61ad461a) | (0x21c96600 >> 0x8e7a461a) * 0x61ad461a & ~ 0xfa02461a ^ 0xb1d5461a;  /* 0x1001b38a0 */
    *(uint64_t *)(frame + 0x8e7a44ae) = ((v8_38a0 | ~ (0x21c96600 >> 0x8e7a461a) * 0x61ad461a | ~ 0x4bd7461a) > 0xe080461a ? 1 : 0);  /* 0x1001b38c4 */
    if (((v8_38a0 | ~ (0x21c96600 >> 0x8e7a461a) * 0x61ad461a | ~ 0x4bd7461a) > 0xe080461a ) goto L_1001b38d8;  /* 0x1001b38d4 */
    goto L_1001b38dc;  /* 0x1001b38d4 */
    uint64_t t_38d8 = (uint64_t)_objc_retainAutorelease(0, (frame + 0x8e7a371a) - 0x10 - 0x100 - 0x10 - 0x10, 0x0);  /* 0x1001b38d8 */
    *(uint64_t *)(frame + 0x8e7a3732) = t_38d8;  /* 0x1001b38dc */
    /* 0x1001b3920: umull x8, w8, w9 */
    uint64_t v23_3934 = ((0xe00a68eb | ~ 0x13278f3c) + 0xe1a3461a - 0xcd44461a - 0xe1a3461a + 0xb8e4461a >> 0x8e7a461a >> 0x8e7a461a != 0xc9a2461a ? 1 : 0);  /* 0x1001b3934 */
    uint64_t t_393c = (uint64_t)_objc_retainAutorelease(t_38d8, (frame + 0x8e7a371a) - 0x10 - 0x100 - 0x10 - 0x10, 0x0);  /* 0x1001b393c */
    *(uint64_t *)(frame + 0x8e7a449e) = v23_3934;  /* 0x1001b3944 */
    goto *(dispatch_101b376c8[v23_3934]);  /* table 101b376c8, 64 entries; first: 0x1001b38dc, 0x1001b3958, 0x1001b229c, 0x1001b2294, 0x1001b229c, 0x1001b231c ... */  /* 0x1001b3954 */
    id r_3960 = [t_38d8 UTF8String:0x0];  /* 0x1001b3960 */
    *(uint64_t *)(frame + 0x8e7a448e) = 0x0;  /* 0x1001b39cc */
    goto L_1001b229c;  /* dispatch[0] */  /* 0x1001b39dc */
    goto L_1001b375c;  /* 0x1001b39e4 */
L_1001b39e8:;
    *(uint64_t *)(frame + 0x8e7a3aee) = ((0x3e776dd14bf71d4 & ~ 0x7c40461a - 0x7ceedba7dbea9a2) + 0xecd5461a & 0x270d461a < 0x5b3f461a ? 1 : 0);  /* 0x1001b3a58 */
    uint64_t v10_3a60 = dispatch_table_101b37d58[((0x3e776dd14bf71d4 & ~ 0x7c40461a - 0x7ceedba7dbea9a2) + 0xecd5461a & 0x270d461a < 0x5b3f461a ? 1 : 0)];  /* 0x1001b3a60 */
    goto *(v10_3a60);  /* unresolved indirect jump */  /* 0x1001b3a6c */
    *(uint64_t *)(frame + 0x8e7a3aae) = ((v10_3a60 - 0x1e7f9232c708b88) - 0x106a00000 & 0x63e9461a == 0x64e0461a ? 1 : 0);  /* 0x1001b3ac4 */
    if (((v10_3a60 - 0x1e7f9232c708b88) - 0x106a00000 & 0x63e9461a == 0x64e0461a ) goto L_1001b3a70;  /* 0x1001b3ad4 */
    goto L_1001b3ad8;  /* 0x1001b3ad4 */
    *(uint64_t *)(0xd8510000 + 0x9ef461a) = 0x18e95b61a;  /* 0x1001b3ae4 */
    uint64_t t_3afc = sub_1000b69c4(r_3960, 0xd8510000, 0xbcc9461a, r_3960, 0xf391461a, a5);  /* 0x1001b3afc */
    uint64_t t_3b00 = sub_1001b442c(t_3afc, 0xd8510000, 0xbcc9461a, r_3960, 0xf391461a, a5);  /* 0x1001b3b00 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1001b3b3c;  /* 0x1001b3b18 */
L_1001b3b1c:;
    return t_3b00;  /* 0x1001b3b38 */
L_1001b3b3c:;
    uint64_t t_3b3c = (uint64_t)___stack_chk_fail(t_3b00, 0xd8510000, 0xbcc9461a);  /* 0x1001b3b3c */
    uint64_t t_3b48 = (uint64_t)_dispatch_get_global_queue(0x8e7a461a, 0x8e7a461a, 0xbcc9461a);  /* 0x1001b3b48 */
    uint64_t t_3b50 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3b48);  /* 0x1001b3b50 */
    _dispatch_after(0x8e24461a, t_3b50, 0x1900d561a);  /* 0x1001b3b64 */
    /* 0x1001b3ba8: umull x8, w8, w9 */
    uint64_t t_3bcc = (uint64_t)_dispatch_get_global_queue(0x8e7a461a, 0x8e7a461a, 0x1900d561a);  /* 0x1001b3bcc */
    uint64_t t_3bd4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3bcc);  /* 0x1001b3bd4 */
    _dispatch_after(0x8e24461a, t_3bd4, 0x1900d561a);  /* 0x1001b3bec */
    *(uint64_t *)(frame + 0x8e7a432e) = ((0x195164d63baecc21 >> 0x8e7a461a + 0xf391461a) < 0x358b461a ? 1 : 0);  /* 0x1001b3bf0 */
    if (((0x195164d63baecc21 >> 0x8e7a461a + 0xf391461a) < 0x358b461a ) goto L_1001b3c04;  /* 0x1001b3c00 */
    goto L_1001b3b68;  /* 0x1001b3c00 */
    *(uint64_t *)(frame + 0x8e7a430e) = 0x1;  /* 0x1001b3c5c */
    goto L_1001b3c78;  /* dispatch[1] */  /* 0x1001b3c6c */
    _objc_release(t_3bd4);  /* 0x1001b3c74 */
    _objc_release(t_3bd4);  /* 0x1001b3cc4 */
    *(uint64_t *)(frame + 0x8e7a42fe) = ((0x8b8193b1 / 0x83545c64) - 0x6d51461a + 0xad7b8c34 ^ 0xbd9e461a + 0x105e461a > 0xe5c3461a ? 1 : 0);  /* 0x1001b3cc8 */
    uint64_t v8_3cd0 = dispatch_table_101b37808[((0x8b8193b1 / 0x83545c64) - 0x6d51461a + 0xad7b8c34 ^ 0xbd9e461a + 0x105e461a > 0xe5c3461a ? 1 : 0)];  /* 0x1001b3cd0 */
    goto *(v8_3cd0);  /* unresolved indirect jump */  /* 0x1001b3cd8 */
    uint64_t t_3ce4 = sub_100af9a94(r_3960, r_3960, 0x1900d561a, r_3960, 0xf391461a, a5);  /* 0x1001b3ce4 */
    goto L_1001b3dc4;  /* 0x1001b3cec */
L_1001b3cf0:;
    _objc_begin_catch(t_3ce4, r_3960, 0x1900d561a);  /* 0x1001b3cf0 */
    *(uint64_t *)(frame + 0x8e7a406e) = 0x1;  /* 0x1001b3d60 */
    /* 0x1001b3d8c: eon w14, w14, w15 */
    *(uint64_t *)(frame + 0x8e7a405e) = ((0x2034600 | ~ (0xd8d2a4cd | ~ 0x2f63461a)) | ~ 0x79f6461a | 0xe3ab461a > 0x1643461a ? 1 : 0);  /* 0x1001b3db0 */
    if (((0x2034600 | ~ (0xd8d2a4cd | ~ 0x2f63461a)) | ~ 0x79f6461a | 0xe3ab461a > 0x1643461a ) goto L_1001b3dc4;  /* 0x1001b3dc0 */
    goto L_1001b3d80;  /* 0x1001b3dc0 */
L_1001b3dc4:;
    *(uint64_t *)(frame + 0x8e7a42ee) = ((0xfcbedea1 | ~ 0x35905655 + 0x35905655) + 0x8e7a461a ^ 0x94b0461a | 0x6b4d461a == 0xc608461a ? 1 : 0);  /* 0x1001b3e30 */
    uint64_t v8_3e38 = dispatch_table_101b37818[((0xfcbedea1 | ~ 0x35905655 + 0x35905655) + 0x8e7a461a ^ 0x94b0461a | 0x6b4d461a == 0xc608461a ? 1 : 0)];  /* 0x1001b3e38 */
    goto *(v8_3e38);  /* unresolved indirect jump */  /* 0x1001b3e50 */
    /* 0x1001b3e5c: svc #0x80 */
    /* 0x1001b3e64: svc #0x80 */
    goto L_1001b3e80;  /* 0x1001b3e6c */
L_1001b3e70:;
    /* 0x1001b3e7c: svc #0x80 */
L_1001b3e80:;
    *(uint64_t *)((frame + 0x0) + 0x10) = 0x18efdb61a;  /* 0x1001b3e90 */
    /* 0x1001b3ebc: umull x8, w8, w9 */
    /* 0x1001b3ee0: svc #0x80 */
    /* 0x1001b3ee8: svc #0x80 */
    goto L_1001b3f04;  /* 0x1001b3ef0 */
L_1001b3ef4:;
    /* 0x1001b3f00: svc #0x80 */
L_1001b3f04:;
    *(uint64_t *)((frame + 0x0) + 0x10) = 0x18efdb61a;  /* 0x1001b3f14 */
    *(uint64_t *)(frame + 0x8e7a42de) = ((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ? 1 : 0);  /* 0x1001b3f18 */
    if (((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ) goto L_1001b16f0;  /* 0x1001b3f28 */
    goto L_1001b3e94;  /* 0x1001b3f28 */
    _memcpy(0x9936461a, 0x8e7a461a, ((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ? 1 : 0) << 0x8e7a461a);  /* 0x1001b3f34 */
    *(uint64_t *)(frame + 0x8e7a3b1e) = ((0x3308a00e & ~ 0x5ef6461a) - (0x5ef6461a & ~ 0x3308a00e) & 0xcd47461a != 0xfc02461a ? 1 : 0);  /* 0x1001b3f94 */
    uint64_t v15_3fcc = (0xb4d1461a & ~ 0xa482f690 - 0xb4d1461a + 0x1053b08a) & ~ 0x6cd5461a * (0x6cd5461a & ~ (0xb4d1461a & ~ 0xa482f690 - 0xb4d1461a + 0x1053b08a));  /* 0x1001b3fcc */
    uint64_t v14_3fd8 = (0xb4d1461a & ~ 0xa482f690 - 0xb4d1461a + 0x1053b08a) | 0x6cd5461a madd (0xb4d1461a & ~ 0xa482f690 - 0xb4d1461a + 0x1053b08a) & 0x6cd5461a;  /* 0x1001b3fd8 */
    *(uint64_t *)(frame + 0x8e7a3b0e) = ((v14_3fd8 | 0xda48461a) & ~ (v14_3fd8 & 0xda48461a) < 0xa1b4461a ? 1 : 0);  /* 0x1001b3ff0 */
    if (((v14_3fd8 | 0xda48461a) & ~ (v14_3fd8 & 0xda48461a) < 0xa1b4461a ) goto L_1001b39e8;  /* 0x1001b4000 */
    goto L_1001b3fa8;  /* 0x1001b4000 */
    uint64_t t_4010 = sub_1001b04a0(0x127b08c34, 0x8e7a461a, ((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ? 1 : 0) << 0x8e7a461a, r_3960, 0xf391461a, a5);  /* 0x1001b4010 */
    _objc_retainAutoreleasedReturnValue(t_4010);  /* 0x1001b4018 */
    uint64_t t_4068 = sub_1001b04a0(0x127b08c34, 0x8e7a461a, ((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ? 1 : 0) << 0x8e7a461a, r_3960, 0xf391461a, a5);  /* 0x1001b4068 */
    _objc_retainAutoreleasedReturnValue(t_4068);  /* 0x1001b4070 */
    *(uint64_t *)(frame + 0x8e7a44de) = ((0xeb87ce3a & ~ 0x3024212) | ((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ? 1 : 0) > 0x730c461a ? 1 : 0);  /* 0x1001b4074 */
    uint64_t v8_407c = dispatch_table_101b376a8[((0xeb87ce3a & ~ 0x3024212) | ((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ? 1 : 0) > 0x730c461a ? 1 : 0)];  /* 0x1001b407c */
    goto *(v8_407c);  /* unresolved indirect jump */  /* 0x1001b4084 */
    *(uint64_t *)(frame + 0x8e7a3abe) = 0;  /* 0x1001b409c */
    goto *(0x800875f2001b3a70);  /* unresolved indirect jump */  /* 0x1001b40ac */
    _dispatch_time(0x8e7a461a, ((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ? 1 : 0), ((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ? 1 : 0) << 0x8e7a461a);  /* 0x1001b40b8 */
    _dispatch_time(0x8e7a461a, ((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ? 1 : 0), ((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ? 1 : 0) << 0x8e7a461a);  /* 0x1001b40f0 */
    *(uint64_t *)(frame + 0x8e7a435e) = 0x0;  /* 0x1001b40f4 */
    goto L_1001b4108;  /* dispatch[0] */  /* 0x1001b4104 */
    uint64_t v8_4150 = (0x5102461a & ~ 0x523ce835) | (0x523ce835 & ~ 0x5102461a) ^ (0x5102461a & ~ 0x4b6cffe7) | (0x4b6cffe7 & ~ 0x5102461a) | ~ (0x523ce835 | ~ 0x4b6cffe7);  /* 0x1001b4150 */
    uint64_t v10_4188 = (v8_4150 + 0xa969461a) + 0xe85b461a - (v8_4150 + 0xa969461a) & 0xe85b461a | ~ 0x12f8461a * (v8_4150 + 0xa969461a) + 0xe85b461a - (v8_4150 + 0xa969461a) & 0xe85b461a & ~ 0x12f8461a;  /* 0x1001b4188 */
    uint64_t v8_4194 = (v8_4150 + 0xa969461a) + 0xe85b461a - (v8_4150 + 0xa969461a) & 0xe85b461a | 0x12f8461a madd (v8_4150 + 0xa969461a) + 0xe85b461a - (v8_4150 + 0xa969461a) & 0xe85b461a & 0x12f8461a;  /* 0x1001b4194 */
    *(uint64_t *)(frame + 0x8e7a433e) = (v8_4194 < 0xb47d461a ? 1 : 0);  /* 0x1001b41a8 */
    if ((v8_4194 < 0xb47d461a ) goto L_1001b3b68;  /* 0x1001b41b8 */
    goto L_1001b3b40;  /* 0x1001b41b8 */
    *(uint64_t *)(frame + 0x8e7a3b4e) = (((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ? 1 : 0) == 0x8e7a461a ? 1 : 0);  /* 0x1001b41c4 */
    if ((((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ? 1 : 0) == 0x8e7a461a ) goto L_1001b39e8;  /* 0x1001b41d4 */
    goto L_1001b3f2c;  /* 0x1001b41d4 */
    /* 0x1001b41d8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x9936461a + 0xe0) = 0x8e7a461a;  /* 0x1001b41dc */
    *(uint64_t *)(0x9936461a + 0xe8) = 0x8e7a461a;  /* 0x1001b41dc */
    *(uint64_t *)(0x9936461a + 0xc0) = 0x8e7a461a;  /* 0x1001b41e0 */
    *(uint64_t *)(0x9936461a + 0xc8) = 0x8e7a461a;  /* 0x1001b41e0 */
    *(uint64_t *)(0x9936461a + 0xa0) = 0x8e7a461a;  /* 0x1001b41e4 */
    *(uint64_t *)(0x9936461a + 0xa8) = 0x8e7a461a;  /* 0x1001b41e4 */
    *(uint64_t *)(0x9936461a + 0x80) = 0x8e7a461a;  /* 0x1001b41e8 */
    *(uint64_t *)(0x9936461a + 0x88) = 0x8e7a461a;  /* 0x1001b41e8 */
    *(uint64_t *)(0x9936461a + 0x60) = 0x8e7a461a;  /* 0x1001b41ec */
    *(uint64_t *)(0x9936461a + 0x68) = 0x8e7a461a;  /* 0x1001b41ec */
    *(uint64_t *)(0x9936461a + 0x40) = 0x8e7a461a;  /* 0x1001b41f0 */
    *(uint64_t *)(0x9936461a + 0x48) = 0x8e7a461a;  /* 0x1001b41f0 */
    *(uint64_t *)(0x9936461a + 0x20) = 0x8e7a461a;  /* 0x1001b41f4 */
    *(uint64_t *)(0x9936461a + 0x28) = 0x8e7a461a;  /* 0x1001b41f4 */
    *(uint64_t *)(0x9936461a) = 0x8e7a461a;  /* 0x1001b41f8 */
    *(uint64_t *)(0x9936461a + 0x8) = 0x8e7a461a;  /* 0x1001b41f8 */
    uint64_t v13_4214 = (v8_4150 + 0xa969461a) + 0xe85b461a - (v8_4150 + 0xa969461a) & 0xe85b461a & 0x12f8461a & ~ (0x3ca257ba ^ (v8_4150 + 0xa969461a) + 0xe85b461a - (v8_4150 + 0xa969461a) & 0xe85b461a & 0x12f8461a);  /* 0x1001b4214 */
    uint64_t v13_4220 = (v8_4150 + 0xa969461a) + 0xe85b461a - (v8_4150 + 0xa969461a) & 0xe85b461a & 0x12f8461a - v13_4214 + 0x3ca257ba ^ 0x101b37d28;  /* 0x1001b4220 */
    uint64_t v12_422c = (v8_4150 + 0xa969461a) + 0xe85b461a - (v8_4150 + 0xa969461a) & 0xe85b461a & 0x12f8461a - v13_4214 + 0x3ca257ba + (0x101b37d28 & ~ v13_4220 - 0x101b37d28);  /* 0x1001b422c */
    uint64_t v14_4238 = v10_4188 & ~ (dispatch_table_101b37d28[(((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ? 1 : 0) == 0x8e7a461a ? 1 : 0)]);  /* 0x1001b4238 */
    uint64_t v15_423c = (dispatch_table_101b37d28[(((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ? 1 : 0) == 0x8e7a461a ? 1 : 0)]) & ~ v10_4188;  /* 0x1001b423c */
    /* 0x1001b425c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x9936461a) = 0x8e7a461a;  /* 0x1001b4260 */
    *(uint64_t *)(0x9936461a + 0x8) = 0x8e7a461a;  /* 0x1001b4260 */
    *(uint64_t *)(0x9936461a + 0x20) = 0x8e7a461a;  /* 0x1001b4264 */
    *(uint64_t *)(0x9936461a + 0x28) = 0x8e7a461a;  /* 0x1001b4264 */
    *(uint64_t *)(0x9936461a + 0x40) = 0x8e7a461a;  /* 0x1001b4268 */
    *(uint64_t *)(0x9936461a + 0x48) = 0x8e7a461a;  /* 0x1001b4268 */
    *(uint64_t *)(0x9936461a + 0x60) = 0x8e7a461a;  /* 0x1001b426c */
    *(uint64_t *)(0x9936461a + 0x68) = 0x8e7a461a;  /* 0x1001b426c */
    *(uint64_t *)(0x9936461a + 0x80) = 0x8e7a461a;  /* 0x1001b4270 */
    *(uint64_t *)(0x9936461a + 0x88) = 0x8e7a461a;  /* 0x1001b4270 */
    *(uint64_t *)(0x9936461a + 0xa0) = 0x8e7a461a;  /* 0x1001b4274 */
    *(uint64_t *)(0x9936461a + 0xa8) = 0x8e7a461a;  /* 0x1001b4274 */
    *(uint64_t *)(0x9936461a + 0xc0) = 0x8e7a461a;  /* 0x1001b4278 */
    *(uint64_t *)(0x9936461a + 0xc8) = 0x8e7a461a;  /* 0x1001b4278 */
    *(uint64_t *)(0x9936461a + 0xe0) = 0x8e7a461a;  /* 0x1001b427c */
    *(uint64_t *)(0x9936461a + 0xe8) = 0x8e7a461a;  /* 0x1001b427c */
    *(uint64_t *)(frame + 0x8e7a3b8e) = ((v10_4188 & ~ v12_422c) | (v12_422c & ~ v10_4188) ^ (v14_4238 | v15_423c) < 0x7ce3461a ? 1 : 0);  /* 0x1001b4280 */
    uint64_t v12_4288 = dispatch_table_101b37cf8[((v10_4188 & ~ v12_422c) | (v12_422c & ~ v10_4188) ^ (v14_4238 | v15_423c) < 0x7ce3461a ? 1 : 0)];  /* 0x1001b4288 */
    goto *(v12_4288);  /* unresolved indirect jump */  /* 0x1001b4290 */
    uint64_t v9_42f0 = (0x47e7461a & ~ (0xe914461a | ~ 0x169fcf4c + 0x169fcf4c) + 0x8e7a461a + 0x8b0461a - 0xa5e4461a - 0x8b0461a) | (0xe914461a | ~ 0x169fcf4c + 0x169fcf4c) + 0x8e7a461a + 0x8b0461a - 0xa5e4461a - 0x8b0461a & ~ 0x47e7461a;  /* 0x1001b42f0 */
    *(uint64_t *)(frame + 0x8e7a3b6e) = ((v9_42f0 ^ 0xf98b461a) > 0xd06c461a ? 1 : 0);  /* 0x1001b4310 */
    uint64_t v14_4354 = ((0xbbca921d / 0x713fe919) + 0x3e06461a & ~ (0xa9fd461a ^ (0xbbca921d / 0x713fe919) + 0x3e06461a) ^ 0x394a461a < 0x46af461a ? 1 : 0);  /* 0x1001b4354 */
    *(uint64_t *)(frame + 0x8e7a3b5e) = v14_4354;  /* 0x1001b4358 */
    goto *(dispatch_101b37d18[v14_4354]);  /* table 101b37d18, 64 entries; first: 0x1001b4334, 0x1001b41bc, 0x1001b3f2c, 0x1001b39e8, 0x1001b3fa8, 0x1001b3fa8 ... */  /* 0x1001b4368 */
    *(uint64_t *)(0x1019ca000) = 0x18e95461a;  /* 0x1001b4378 */
    *(uint64_t *)(0x1019ca000 + 0x8) = 0x18e95861a;  /* 0x1001b4388 */
    *(uint64_t *)(0x1019ca000 + 0x10) = 0x18e95b61a;  /* 0x1001b4398 */
    uint64_t v11_43e4 = ((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ? 1 : 0) ^ 0x8e7a461a + ((0xb51e5d01 >> 0x8e7a461a + 0x7c58461a) > 0xc9b461a ? 1 : 0) & 0x8e7a461a;  /* 0x1001b43e4 */
    *(uint64_t *)(0x1019ca000) = 0x18e95461a;  /* 0x1001b43f4 */
    *(uint64_t *)(0x9936461a + v11_43e4) = 0x18e95861a;  /* 0x1001b4404 */
    *(uint64_t *)(0x1019ca000 + 0x10) = 0x18e95b61a;  /* 0x1001b4414 */
    *(uint64_t *)(frame + 0x8e7a3ade) = ((0xad91f8db & ~ 0x2e24b78e) << 0x8e7a461a - 0x83b54f55 | 0xad3f461a + 0xa9fd461a != 0xab49461a ? 1 : 0);  /* 0x1001b4418 */
    uint64_t v10_4420 = dispatch_table_101b37d68[((0xad91f8db & ~ 0x2e24b78e) << 0x8e7a461a - 0x83b54f55 | 0xad3f461a + 0xa9fd461a != 0xab49461a ? 1 : 0)];  /* 0x1001b4420 */
    goto *(v10_4420);  /* unresolved indirect jump */  /* 0x1001b4428 */
}

// ---- 0x1001b442c..0x1001b7d80 (3669 insns) ----
uint64_t sub_1001b442c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd50];
    uint64_t r_71a8;
    uint64_t t_553c;
    uint64_t t_5f40;
    uint64_t t_62b0;
    uint64_t t_67e0;
    uint64_t t_69cc;
    uint64_t t_6aa0;
    uint64_t t_6b34;
    uint64_t t_6b78;
    uint64_t t_6e94;
    uint64_t t_70f4;
    uint64_t t_7178;
    uint64_t t_7198;
    uint64_t t_71e4;
    uint64_t t_7248;
    uint64_t t_7428;
    uint64_t t_7490;
    uint64_t t_74b8;
    uint64_t t_7508;
    uint64_t t_7684;
    uint64_t v10_4f9c;
    uint64_t v10_4fa8;
    uint64_t v10_56b4;
    uint64_t v10_5cfc;
    uint64_t v10_6a1c;
    uint64_t v10_7a5c;
    uint64_t v10_7b50;
    uint64_t v11_57bc;
    uint64_t v11_5828;
    uint64_t v12_7a44;
    uint64_t v13_7a48;
    uint64_t v14_5d70;
    uint64_t v14_66c4;
    uint64_t v14_6a80;
    uint64_t v14_7940;
    uint64_t v15_5d64;
    uint64_t v8_4f28;
    uint64_t v8_4fac;
    uint64_t v8_5398;
    uint64_t v8_5434;
    uint64_t v8_5494;
    uint64_t v8_5528;
    uint64_t v8_5604;
    uint64_t v8_5658;
    uint64_t v8_56d4;
    uint64_t v8_5968;
    uint64_t v8_59ec;
    uint64_t v8_5a70;
    uint64_t v8_5dd0;
    uint64_t v8_5e50;
    uint64_t v8_5ffc;
    uint64_t v8_6040;
    uint64_t v8_60ac;
    uint64_t v8_6160;
    uint64_t v8_61ac;
    uint64_t v8_64d8;
    uint64_t v8_6540;
    uint64_t v8_6884;
    uint64_t v8_6ae0;
    uint64_t v8_6b24;
    uint64_t v8_7134;
    uint64_t v8_714c;
    uint64_t v8_746c;
    uint64_t v8_7620;
    uint64_t v8_7ce4;
    uint64_t v9_4f1c;
    uint64_t v9_4f98;
    uint64_t v9_5074;
    uint64_t v9_56b8;
    uint64_t v9_56cc;
    uint64_t v9_573c;
    uint64_t v9_5904;
    uint64_t v9_595c;
    uint64_t v9_59e0;
    uint64_t v9_5ba0;
    uint64_t v9_64d4;
    uint64_t v9_6f48;
    uint64_t v9_70a0;
    uint64_t v9_7148;
    uint64_t v9_7850;
L_1001b442c:;
    *(uint64_t *)(frame + 0x8e7a45ba) = 0x101b37d98;  /* 0x1001b4460 */
    *(uint64_t *)(frame + 0x8e7a45b6) = 0x1;  /* 0x1001b44bc */
    *(uint64_t *)(frame + 0x8e7a45aa) = 0x101b37da8;  /* 0x1001b44cc */
    *(uint64_t *)(frame + 0x8e7a459a) = 0x101a2a2e0;  /* 0x1001b44d8 */
    *(uint64_t *)(frame + 0x8e7a4596) = 0x107;  /* 0x1001b44e0 */
    *(uint64_t *)(frame + 0x8e7a458a) = 0x101b37db8;  /* 0x1001b44f4 */
    *(uint64_t *)(frame + 0x8e7a457a) = 0x101b37dc8;  /* 0x1001b44f8 */
    *(uint64_t *)(frame + 0x8e7a456a) = 0x101a2a2e0;  /* 0x1001b44fc */
    *(uint64_t *)(frame + 0x8e7a4566) = 0x10a;  /* 0x1001b450c */
    *(uint64_t *)(frame + 0x8e7a455a) = 0x101b37dd8;  /* 0x1001b4510 */
    *(uint64_t *)(frame + 0x8e7a454a) = 0x101b37de8;  /* 0x1001b4524 */
    *(uint64_t *)(frame + 0x8e7a453a) = 0x101b37df8;  /* 0x1001b4528 */
    *(uint64_t *)(frame + 0x8e7a452a) = 0x101b37e08;  /* 0x1001b453c */
    *(uint64_t *)(frame + 0x8e7a451a) = 0x101b37e18;  /* 0x1001b4540 */
    *(uint64_t *)(frame + 0x8e7a450a) = 0x101a2a2e0;  /* 0x1001b4544 */
    *(uint64_t *)(frame + 0x8e7a4506) = 0x110;  /* 0x1001b4554 */
    *(uint64_t *)(frame + 0x8e7a44fa) = 0x101b37e28;  /* 0x1001b4558 */
    *(uint64_t *)(frame + 0x8e7a44ea) = 0x101b37e38;  /* 0x1001b4564 */
    *(uint64_t *)(frame + 0x8e7a44da) = 0x101a2a2e0;  /* 0x1001b4568 */
    *(uint64_t *)(frame + 0x8e7a44d6) = 0x113;  /* 0x1001b4570 */
    *(uint64_t *)(frame + 0x8e7a44ca) = 0x101b37e48;  /* 0x1001b4584 */
    *(uint64_t *)(frame + 0x8e7a44ba) = 0x101b37e58;  /* 0x1001b4588 */
    *(uint64_t *)(frame + 0x8e7a44aa) = 0x101a2a2e0;  /* 0x1001b458c */
    *(uint64_t *)(frame + 0x8e7a44a6) = 0x117;  /* 0x1001b4594 */
    *(uint64_t *)(frame + 0x8e7a449a) = 0x101a2a2e0;  /* 0x1001b4598 */
    *(uint64_t *)(frame + 0x8e7a4496) = 0x118;  /* 0x1001b45a0 */
    *(uint64_t *)(frame + 0x8e7a448a) = 0x101b37e68;  /* 0x1001b45b4 */
    *(uint64_t *)(frame + 0x8e7a447a) = 0x101b37e78;  /* 0x1001b45b8 */
    *(uint64_t *)(frame + 0x8e7a446a) = 0x101b37e88;  /* 0x1001b45cc */
    *(uint64_t *)(frame + 0x8e7a445a) = 0x101b37e98;  /* 0x1001b45d0 */
    *(uint64_t *)(frame + 0x8e7a444a) = 0x101b37ea8;  /* 0x1001b45e4 */
    *(uint64_t *)(frame + 0x8e7a443a) = 0x101b37eb8;  /* 0x1001b45e8 */
    *(uint64_t *)(frame + 0x8e7a442a) = 0x101b37ec8;  /* 0x1001b45fc */
    *(uint64_t *)(frame + 0x8e7a441a) = 0x101b37ed8;  /* 0x1001b4600 */
    *(uint64_t *)(frame + 0x8e7a440a) = 0x101b37ee8;  /* 0x1001b460c */
    *(uint64_t *)(frame + 0x8e7a43fa) = 0x101a2a2e0;  /* 0x1001b4610 */
    *(uint64_t *)(frame + 0x8e7a43f6) = 0x124;  /* 0x1001b4618 */
    *(uint64_t *)(frame + 0x8e7a43ea) = 0x101b37ef8;  /* 0x1001b462c */
    *(uint64_t *)(frame + 0x8e7a43da) = 0x101b37f08;  /* 0x1001b4630 */
    *(uint64_t *)(frame + 0x8e7a43ca) = 0x101a2a2e0;  /* 0x1001b4634 */
    *(uint64_t *)(frame + 0x8e7a43c6) = 0x127;  /* 0x1001b4644 */
    *(uint64_t *)(frame + 0x8e7a43ba) = 0x101b37f18;  /* 0x1001b4648 */
    *(uint64_t *)(frame + 0x8e7a43aa) = 0x101b37f28;  /* 0x1001b465c */
    *(uint64_t *)(frame + 0x8e7a439a) = 0x101b37f38;  /* 0x1001b4660 */
    *(uint64_t *)(frame + 0x8e7a438a) = 0x101b37f48;  /* 0x1001b4674 */
    *(uint64_t *)(frame + 0x8e7a437a) = 0x101b37f58;  /* 0x1001b4678 */
    *(uint64_t *)(frame + 0x8e7a436a) = 0x101a2a2e0;  /* 0x1001b467c */
    *(uint64_t *)(frame + 0x8e7a4366) = 0x12d;  /* 0x1001b468c */
    *(uint64_t *)(frame + 0x8e7a435a) = 0x101b37f68;  /* 0x1001b4690 */
    *(uint64_t *)(frame + 0x8e7a434a) = 0x101b37f78;  /* 0x1001b469c */
    *(uint64_t *)(frame + 0x8e7a433a) = 0x101a2a2e0;  /* 0x1001b46a0 */
    *(uint64_t *)(frame + 0x8e7a4336) = 0x130;  /* 0x1001b46a8 */
    *(uint64_t *)(frame + 0x8e7a432a) = 0x101b37f88;  /* 0x1001b46bc */
    *(uint64_t *)(frame + 0x8e7a431a) = 0x101b37f98;  /* 0x1001b46c0 */
    *(uint64_t *)(frame + 0x8e7a430a) = 0x101b37fa8;  /* 0x1001b46d4 */
    *(uint64_t *)(frame + 0x8e7a42fa) = 0x101b37fb8;  /* 0x1001b46d8 */
    *(uint64_t *)(frame + 0x8e7a42ea) = 0x101a2a2e0;  /* 0x1001b46dc */
    *(uint64_t *)(frame + 0x8e7a42e6) = 0x136;  /* 0x1001b46ec */
    *(uint64_t *)(frame + 0x8e7a42da) = 0x101b37fc8;  /* 0x1001b46f0 */
    *(uint64_t *)(frame + 0x8e7a42ca) = 0x101b37fd8;  /* 0x1001b46fc */
    *(uint64_t *)(frame + 0x8e7a42b6) = 0x139;  /* 0x1001b4704 */
    *(uint64_t *)(frame + 0x8e7a42aa) = 0x101b37fe8;  /* 0x1001b4710 */
    *(uint64_t *)(frame + 0x8e7a42ba) = 0x101a2a2e0;  /* 0x1001b471c */
    *(uint64_t *)(frame + 0x8e7a429a) = 0x101b37ff8;  /* 0x1001b4720 */
    *(uint64_t *)(frame + 0x8e7a4286) = 0x13e;  /* 0x1001b4728 */
    *(uint64_t *)(frame + 0x8e7a427a) = 0x101b38008;  /* 0x1001b4734 */
    *(uint64_t *)(frame + 0x8e7a426a) = 0x101b38018;  /* 0x1001b4740 */
    *(uint64_t *)(frame + 0x8e7a428a) = 0x101a2a2e0;  /* 0x1001b474c */
    *(uint64_t *)(frame + 0x8e7a425a) = 0x101b38028;  /* 0x1001b4750 */
    *(uint64_t *)(frame + 0x8e7a424a) = 0x101a2a2e0;  /* 0x1001b4754 */
    *(uint64_t *)(frame + 0x8e7a4246) = 0x143;  /* 0x1001b475c */
    *(uint64_t *)(frame + 0x8e7a423a) = 0x101a2a2e0;  /* 0x1001b4760 */
    *(uint64_t *)(frame + 0x8e7a4236) = 0x144;  /* 0x1001b4768 */
    *(uint64_t *)(frame + 0x8e7a4226) = 0x145;  /* 0x1001b4770 */
    *(uint64_t *)(frame + 0x8e7a422a) = 0x101a2a2e0;  /* 0x1001b477c */
    *(uint64_t *)(frame + 0x8e7a421a) = 0x101b38038;  /* 0x1001b4780 */
    *(uint64_t *)(frame + 0x8e7a420a) = 0x101b38048;  /* 0x1001b478c */
    *(uint64_t *)(frame + 0x8e7a41f6) = 0x149;  /* 0x1001b4794 */
    *(uint64_t *)(frame + 0x8e7a41ea) = 0x101b38058;  /* 0x1001b47a0 */
    *(uint64_t *)(frame + 0x8e7a41da) = 0x101b38068;  /* 0x1001b47ac */
    *(uint64_t *)(frame + 0x8e7a41ca) = 0x101b38078;  /* 0x1001b47b8 */
    *(uint64_t *)(frame + 0x8e7a41fa) = 0x101a2a2e0;  /* 0x1001b47c4 */
    *(uint64_t *)(frame + 0x8e7a41ba) = 0x101b38088;  /* 0x1001b47c8 */
    *(uint64_t *)(frame + 0x8e7a41aa) = 0x101b38098;  /* 0x1001b47d4 */
    *(uint64_t *)(frame + 0x8e7a4196) = 0x150;  /* 0x1001b47dc */
    *(uint64_t *)(frame + 0x8e7a418a) = 0x101b380a8;  /* 0x1001b47e8 */
    *(uint64_t *)(frame + 0x8e7a419a) = 0x101a2a2e0;  /* 0x1001b47f4 */
    *(uint64_t *)(frame + 0x8e7a417a) = 0x101b380b8;  /* 0x1001b47f8 */
    *(uint64_t *)(frame + 0x8e7a4166) = 0x153;  /* 0x1001b4800 */
    *(uint64_t *)(frame + 0x8e7a415a) = 0x101b380c8;  /* 0x1001b480c */
    *(uint64_t *)(frame + 0x8e7a414a) = 0x101b380d8;  /* 0x1001b4818 */
    *(uint64_t *)(frame + 0x8e7a413a) = 0x101b380e8;  /* 0x1001b4824 */
    *(uint64_t *)(frame + 0x8e7a412a) = 0x101b380f8;  /* 0x1001b4830 */
    *(uint64_t *)(frame + 0x8e7a416a) = 0x101a2a2e0;  /* 0x1001b483c */
    *(uint64_t *)(frame + 0x8e7a411a) = 0x101b38108;  /* 0x1001b4840 */
    *(uint64_t *)(frame + 0x8e7a4106) = 0x159;  /* 0x1001b4848 */
    *(uint64_t *)(frame + 0x8e7a410a) = 0x101a2a2e0;  /* 0x1001b4854 */
    *(uint64_t *)(frame + 0x8e7a40fa) = 0x101b38118;  /* 0x1001b4858 */
    *(uint64_t *)(frame + 0x8e7a40ea) = 0x101b38128;  /* 0x1001b4864 */
    *(uint64_t *)(frame + 0x8e7a40da) = 0x101a2a2e0;  /* 0x1001b4868 */
    *(uint64_t *)(frame + 0x8e7a40d6) = 0x136;  /* 0x1001b486c */
    *(uint64_t *)(frame + 0x8e7a40ca) = 0x101a2a2e0;  /* 0x1001b4870 */
    *(uint64_t *)(frame + 0x8e7a40c6) = 0x15d;  /* 0x1001b4878 */
    *(uint64_t *)(frame + 0x8e7a40ba) = 0x101b38138;  /* 0x1001b4884 */
    *(uint64_t *)(frame + 0x8e7a40aa) = 0x101b38148;  /* 0x1001b4890 */
    *(uint64_t *)(frame + 0x8e7a409a) = 0x101a2a2e0;  /* 0x1001b4894 */
    *(uint64_t *)(frame + 0x8e7a4096) = 0x160;  /* 0x1001b489c */
    *(uint64_t *)(frame + 0x8e7a408a) = 0x101b38158;  /* 0x1001b48a8 */
    *(uint64_t *)(frame + 0x8e7a407a) = 0x101b38168;  /* 0x1001b48b4 */
    *(uint64_t *)(frame + 0x8e7a406a) = 0x101a2a2e0;  /* 0x1001b48b8 */
    *(uint64_t *)(frame + 0x8e7a4066) = 0x133;  /* 0x1001b48c0 */
    *(uint64_t *)(frame + 0x8e7a405a) = 0x101a2a2e0;  /* 0x1001b48c4 */
    *(uint64_t *)(frame + 0x8e7a4056) = 0x164;  /* 0x1001b48cc */
    *(uint64_t *)(frame + 0x8e7a404a) = 0x101a2a2e0;  /* 0x1001b48d0 */
    *(uint64_t *)(frame + 0x8e7a4046) = 0x169;  /* 0x1001b48d8 */
    *(uint64_t *)(frame + 0x8e7a403a) = 0x101a2a2e0;  /* 0x1001b48dc */
    *(uint64_t *)(frame + 0x8e7a4036) = 0x166;  /* 0x1001b48e4 */
    *(uint64_t *)(frame + 0x8e7a402a) = 0x101b38178;  /* 0x1001b48f0 */
    *(uint64_t *)(frame + 0x8e7a401a) = 0x101b38188;  /* 0x1001b48fc */
    *(uint64_t *)(frame + 0x8e7a400a) = 0x101a2a2e0;  /* 0x1001b4900 */
    *(uint64_t *)(frame + 0x8e7a4006) = 0x169;  /* 0x1001b4904 */
    *(uint64_t *)(frame + 0x8e7a3ffa) = 0x101b38198;  /* 0x1001b4910 */
    *(uint64_t *)(frame + 0x8e7a3fea) = 0x101b381a8;  /* 0x1001b491c */
    *(uint64_t *)(frame + 0x8e7a3fda) = 0x101b381b8;  /* 0x1001b4928 */
    *(uint64_t *)(frame + 0x8e7a3fca) = 0x101a2a2e0;  /* 0x1001b492c */
    *(uint64_t *)(frame + 0x8e7a3fc6) = 0x16e;  /* 0x1001b4934 */
    *(uint64_t *)(frame + 0x8e7a3fba) = 0x101b381c8;  /* 0x1001b4940 */
    *(uint64_t *)(frame + 0x8e7a3faa) = 0x101b381d8;  /* 0x1001b494c */
    *(uint64_t *)(frame + 0x8e7a3f9a) = 0x101a2a2e0;  /* 0x1001b4950 */
    *(uint64_t *)(frame + 0x8e7a3f96) = 0x171;  /* 0x1001b4958 */
    *(uint64_t *)(frame + 0x8e7a3f8a) = 0x101b381e8;  /* 0x1001b4964 */
    *(uint64_t *)(frame + 0x8e7a3f7a) = 0x101b381f8;  /* 0x1001b4970 */
    *(uint64_t *)(frame + 0x8e7a3f6a) = 0x101a2a2e0;  /* 0x1001b4974 */
    *(uint64_t *)(frame + 0x8e7a3f66) = 0x174;  /* 0x1001b497c */
    *(uint64_t *)(frame + 0x8e7a3f5a) = 0x101b38208;  /* 0x1001b4988 */
    *(uint64_t *)(frame + 0x8e7a3f4a) = 0x101b38218;  /* 0x1001b4994 */
    *(uint64_t *)(frame + 0x8e7a3f3a) = 0x101a2a2e0;  /* 0x1001b4998 */
    *(uint64_t *)(frame + 0x8e7a3f36) = 0x177;  /* 0x1001b49a0 */
    *(uint64_t *)(frame + 0x8e7a3f2a) = 0x101b38228;  /* 0x1001b49ac */
    *(uint64_t *)(frame + 0x8e7a3f1a) = 0x101b38238;  /* 0x1001b49b8 */
    *(uint64_t *)(frame + 0x8e7a3f0a) = 0x101b38248;  /* 0x1001b49c4 */
    *(uint64_t *)(frame + 0x8e7a3efa) = 0x101b38258;  /* 0x1001b49d0 */
    *(uint64_t *)(frame + 0x8e7a3eea) = 0x101b38268;  /* 0x1001b49dc */
    *(uint64_t *)(frame + 0x8e7a3eda) = 0x101b38278;  /* 0x1001b49e8 */
    *(uint64_t *)(frame + 0x8e7a3eca) = 0x101a2a2e0;  /* 0x1001b49ec */
    *(uint64_t *)(frame + 0x8e7a3ec6) = 0x180;  /* 0x1001b49f4 */
    *(uint64_t *)(frame + 0x8e7a3eba) = 0x101b38288;  /* 0x1001b4a00 */
    *(uint64_t *)(frame + 0x8e7a3eaa) = 0x101b38298;  /* 0x1001b4a0c */
    *(uint64_t *)(frame + 0x8e7a3e9a) = 0x101b382a8;  /* 0x1001b4a18 */
    *(uint64_t *)(frame + 0x8e7a3e8a) = 0x101a2a2e0;  /* 0x1001b4a1c */
    *(uint64_t *)(frame + 0x8e7a3e86) = 0x185;  /* 0x1001b4a24 */
    *(uint64_t *)(frame + 0x8e7a3e7a) = 0x101a2a2e0;  /* 0x1001b4a28 */
    *(uint64_t *)(frame + 0x8e7a3e76) = 0x186;  /* 0x1001b4a30 */
    *(uint64_t *)(frame + 0x8e7a3e6a) = 0x101b382b8;  /* 0x1001b4a3c */
    *(uint64_t *)(frame + 0x8e7a3e5a) = 0x101b382c8;  /* 0x1001b4a48 */
    *(uint64_t *)(frame + 0x8e7a3e4a) = 0x101a2a2e0;  /* 0x1001b4a4c */
    *(uint64_t *)(frame + 0x8e7a3e46) = 0x189;  /* 0x1001b4a54 */
    *(uint64_t *)(frame + 0x8e7a3e3a) = 0x101b382d8;  /* 0x1001b4a60 */
    *(uint64_t *)(frame + 0x8e7a3e2a) = 0x101b382e8;  /* 0x1001b4a6c */
    *(uint64_t *)(frame + 0x8e7a3e1a) = 0x101a2a2e0;  /* 0x1001b4a70 */
    *(uint64_t *)(frame + 0x8e7a3e16) = 0x18d;  /* 0x1001b4a78 */
    *(uint64_t *)(frame + 0x8e7a3e0a) = 0x101b382f8;  /* 0x1001b4a84 */
    *(uint64_t *)(frame + 0x8e7a3dfa) = 0x101b38308;  /* 0x1001b4a90 */
    *(uint64_t *)(frame + 0x8e7a3dea) = 0x101b38318;  /* 0x1001b4a9c */
    *(uint64_t *)(frame + 0x8e7a3dda) = 0x101b38328;  /* 0x1001b4aa8 */
    *(uint64_t *)(frame + 0x8e7a3dca) = 0x101b38338;  /* 0x1001b4ab4 */
    *(uint64_t *)(frame + 0x8e7a3dba) = 0x101a2a2e0;  /* 0x1001b4ab8 */
    *(uint64_t *)(frame + 0x8e7a3db6) = 0x194;  /* 0x1001b4ac0 */
    *(uint64_t *)(frame + 0x8e7a3daa) = 0x101b38348;  /* 0x1001b4acc */
    *(uint64_t *)(frame + 0x8e7a3d9a) = 0x101b38358;  /* 0x1001b4ad8 */
    *(uint64_t *)(frame + 0x8e7a3d8a) = 0x101a2a2e0;  /* 0x1001b4adc */
    *(uint64_t *)(frame + 0x8e7a3d86) = 0x197;  /* 0x1001b4ae4 */
    *(uint64_t *)(frame + 0x8e7a3d7a) = 0x101b38368;  /* 0x1001b4af0 */
    *(uint64_t *)(frame + 0x8e7a3d6a) = 0x101b38378;  /* 0x1001b4afc */
    *(uint64_t *)(frame + 0x8e7a3d5a) = 0x101b38388;  /* 0x1001b4b08 */
    *(uint64_t *)(frame + 0x8e7a3d4a) = 0x101a2a2e0;  /* 0x1001b4b0c */
    *(uint64_t *)(frame + 0x8e7a3d46) = 0x19b;  /* 0x1001b4b14 */
    *(uint64_t *)(frame + 0x8e7a3d3a) = 0x101b38398;  /* 0x1001b4b20 */
    *(uint64_t *)(frame + 0x8e7a3d2a) = 0x101b383a8;  /* 0x1001b4b2c */
    *(uint64_t *)(frame + 0x8e7a3d1a) = 0x101a2a2e0;  /* 0x1001b4b30 */
    *(uint64_t *)(frame + 0x8e7a3d16) = 0x174;  /* 0x1001b4b34 */
    *(uint64_t *)(frame + 0x8e7a3d0a) = 0x101a2a2e0;  /* 0x1001b4b38 */
    *(uint64_t *)(frame + 0x8e7a3d06) = 0x19f;  /* 0x1001b4b40 */
    *(uint64_t *)(frame + 0x8e7a3cfa) = 0x101a2a2e0;  /* 0x1001b4b44 */
    *(uint64_t *)(frame + 0x8e7a3cf6) = 0x1a0;  /* 0x1001b4b54 */
    *(uint64_t *)(frame + 0x8e7a3cea) = 0x101b383b8;  /* 0x1001b4b58 */
    *(uint64_t *)(frame + 0x8e7a3cda) = 0x101b383c8;  /* 0x1001b4b64 */
    *(uint64_t *)(frame + 0x8e7a3cca) = 0x101a2a2e0;  /* 0x1001b4b68 */
    *(uint64_t *)(frame + 0x8e7a3cc6) = 0x1a4;  /* 0x1001b4b70 */
    *(uint64_t *)(frame + 0x8e7a3cba) = 0x101b383d8;  /* 0x1001b4b84 */
    *(uint64_t *)(frame + 0x8e7a3caa) = 0x101b383e8;  /* 0x1001b4b88 */
    *(uint64_t *)(frame + 0x8e7a3c9a) = 0x101a2a2e0;  /* 0x1001b4b8c */
    *(uint64_t *)(frame + 0x8e7a3c96) = 0x1ab;  /* 0x1001b4b94 */
    *(uint64_t *)(frame + 0x8e7a3c8a) = 0x101a2a2e0;  /* 0x1001b4b98 */
    *(uint64_t *)(frame + 0x8e7a3c86) = 0x1a8;  /* 0x1001b4ba0 */
    *(uint64_t *)(frame + 0x8e7a3c7a) = 0x101a2a2e0;  /* 0x1001b4ba4 */
    *(uint64_t *)(frame + 0x8e7a3c76) = 0x1ab;  /* 0x1001b4ba8 */
    *(uint64_t *)(frame + 0x8e7a3c6a) = 0x101a2a2e0;  /* 0x1001b4bac */
    *(uint64_t *)(frame + 0x8e7a3c66) = 0x1aa;  /* 0x1001b4bb4 */
    *(uint64_t *)(frame + 0x8e7a3c5a) = 0x101a2a2e0;  /* 0x1001b4bb8 */
    *(uint64_t *)(frame + 0x8e7a3c56) = 0x1ab;  /* 0x1001b4bbc */
    *(uint64_t *)(frame + 0x8e7a3c4a) = 0x101b383f8;  /* 0x1001b4bc8 */
    *(uint64_t *)(frame + 0x8e7a3c3a) = 0x101b38408;  /* 0x1001b4bd4 */
    *(uint64_t *)(frame + 0x8e7a3c2a) = 0x101a2a2e0;  /* 0x1001b4bd8 */
    *(uint64_t *)(frame + 0x8e7a3c26) = 0x105;  /* 0x1001b4be0 */
    *(uint64_t *)(frame + 0x8e7a3c1a) = 0x101a2a2e0;  /* 0x1001b4be4 */
    *(uint64_t *)(frame + 0x8e7a3c16) = 0x108;  /* 0x1001b4bec */
    *(uint64_t *)(frame + 0x8e7a3c0a) = 0x101a2a2e0;  /* 0x1001b4bf0 */
    *(uint64_t *)(frame + 0x8e7a3c06) = 0x10b;  /* 0x1001b4bf8 */
    *(uint64_t *)(frame + 0x8e7a3bfa) = 0x101a2a2e0;  /* 0x1001b4bfc */
    *(uint64_t *)(frame + 0x8e7a3bf6) = 0x10e;  /* 0x1001b4c04 */
    *(uint64_t *)(frame + 0x8e7a3bea) = 0x101a2a2e0;  /* 0x1001b4c08 */
    *(uint64_t *)(frame + 0x8e7a3be6) = 0x111;  /* 0x1001b4c10 */
    *(uint64_t *)(frame + 0x8e7a3bda) = 0x101a2a2e0;  /* 0x1001b4c14 */
    *(uint64_t *)(frame + 0x8e7a3bd6) = 0x115;  /* 0x1001b4c1c */
    *(uint64_t *)(frame + 0x8e7a3bca) = 0x101a2a2e0;  /* 0x1001b4c20 */
    *(uint64_t *)(frame + 0x8e7a3bc6) = 0x119;  /* 0x1001b4c28 */
    *(uint64_t *)(frame + 0x8e7a3bba) = 0x101a2a2e0;  /* 0x1001b4c2c */
    *(uint64_t *)(frame + 0x8e7a3bb6) = 0x11c;  /* 0x1001b4c34 */
    *(uint64_t *)(frame + 0x8e7a3baa) = 0x101a2a2e0;  /* 0x1001b4c38 */
    *(uint64_t *)(frame + 0x8e7a3ba6) = 0x11f;  /* 0x1001b4c40 */
    *(uint64_t *)(frame + 0x8e7a3b9a) = 0x101a2a2e0;  /* 0x1001b4c44 */
    *(uint64_t *)(frame + 0x8e7a3b96) = 0x122;  /* 0x1001b4c4c */
    *(uint64_t *)(frame + 0x8e7a3b8a) = 0x101a2a2e0;  /* 0x1001b4c50 */
    *(uint64_t *)(frame + 0x8e7a3b86) = 0x125;  /* 0x1001b4c58 */
    *(uint64_t *)(frame + 0x8e7a3b7a) = 0x101a2a2e0;  /* 0x1001b4c5c */
    *(uint64_t *)(frame + 0x8e7a3b76) = 0x128;  /* 0x1001b4c64 */
    *(uint64_t *)(frame + 0x8e7a3b6a) = 0x101a2a2e0;  /* 0x1001b4c68 */
    *(uint64_t *)(frame + 0x8e7a3b66) = 0x12b;  /* 0x1001b4c70 */
    *(uint64_t *)(frame + 0x8e7a3b5a) = 0x101a2a2e0;  /* 0x1001b4c74 */
    *(uint64_t *)(frame + 0x8e7a3b56) = 0x12e;  /* 0x1001b4c7c */
    *(uint64_t *)(frame + 0x8e7a3b4a) = 0x101a2a2e0;  /* 0x1001b4c80 */
    *(uint64_t *)(frame + 0x8e7a3b46) = 0x131;  /* 0x1001b4c88 */
    *(uint64_t *)(frame + 0x8e7a3b3a) = 0x101a2a2e0;  /* 0x1001b4c8c */
    *(uint64_t *)(frame + 0x8e7a3b36) = 0x134;  /* 0x1001b4c94 */
    *(uint64_t *)(frame + 0x8e7a3b2a) = 0x101a2a2e0;  /* 0x1001b4c98 */
    *(uint64_t *)(frame + 0x8e7a3b26) = 0x137;  /* 0x1001b4ca0 */
    *(uint64_t *)(frame + 0x8e7a3b1a) = 0x101a2a2e0;  /* 0x1001b4ca4 */
    *(uint64_t *)(frame + 0x8e7a3b16) = 0x13b;  /* 0x1001b4cac */
    *(uint64_t *)(frame + 0x8e7a3b0a) = 0x101a2a2e0;  /* 0x1001b4cb0 */
    *(uint64_t *)(frame + 0x8e7a3b06) = 0x141;  /* 0x1001b4cb8 */
    *(uint64_t *)(frame + 0x8e7a3afa) = 0x101a2a2e0;  /* 0x1001b4cbc */
    *(uint64_t *)(frame + 0x8e7a3af6) = 0x146;  /* 0x1001b4cc4 */
    *(uint64_t *)(frame + 0x8e7a3aea) = 0x101a2a2e0;  /* 0x1001b4cc8 */
    *(uint64_t *)(frame + 0x8e7a3ae6) = 0x14a;  /* 0x1001b4cd0 */
    *(uint64_t *)(frame + 0x8e7a3ada) = 0x101a2a2e0;  /* 0x1001b4cd4 */
    *(uint64_t *)(frame + 0x8e7a3ad6) = 0x14d;  /* 0x1001b4cdc */
    *(uint64_t *)(frame + 0x8e7a3aca) = 0x101a2a2e0;  /* 0x1001b4ce0 */
    *(uint64_t *)(frame + 0x8e7a3ac6) = 0x151;  /* 0x1001b4ce8 */
    *(uint64_t *)(frame + 0x8e7a3aba) = 0x101a2a2e0;  /* 0x1001b4cec */
    *(uint64_t *)(frame + 0x8e7a3ab6) = 0x154;  /* 0x1001b4cf4 */
    *(uint64_t *)(frame + 0x8e7a3aaa) = 0x101a2a2e0;  /* 0x1001b4cf8 */
    *(uint64_t *)(frame + 0x8e7a3aa6) = 0x157;  /* 0x1001b4d00 */
    *(uint64_t *)(frame + 0x8e7a3a9a) = 0x101a2a2e0;  /* 0x1001b4d04 */
    *(uint64_t *)(frame + 0x8e7a3a96) = 0x15a;  /* 0x1001b4d0c */
    *(uint64_t *)(frame + 0x8e7a3a8a) = 0x101a2a2e0;  /* 0x1001b4d10 */
    *(uint64_t *)(frame + 0x8e7a3a86) = 0x15e;  /* 0x1001b4d18 */
    *(uint64_t *)(frame + 0x8e7a3a7a) = 0x101a2a2e0;  /* 0x1001b4d1c */
    *(uint64_t *)(frame + 0x8e7a3a76) = 0x161;  /* 0x1001b4d24 */
    *(uint64_t *)(frame + 0x8e7a3a6a) = 0x101a2a2e0;  /* 0x1001b4d28 */
    *(uint64_t *)(frame + 0x8e7a3a66) = 0x167;  /* 0x1001b4d30 */
    *(uint64_t *)(frame + 0x8e7a3a5a) = 0x101a2a2e0;  /* 0x1001b4d34 */
    *(uint64_t *)(frame + 0x8e7a3a56) = 0x16a;  /* 0x1001b4d3c */
    *(uint64_t *)(frame + 0x8e7a3a4a) = 0x101a2a2e0;  /* 0x1001b4d40 */
    *(uint64_t *)(frame + 0x8e7a3a46) = 0x16f;  /* 0x1001b4d48 */
    *(uint64_t *)(frame + 0x8e7a3a3a) = 0x101a2a2e0;  /* 0x1001b4d4c */
    *(uint64_t *)(frame + 0x8e7a3a36) = 0x172;  /* 0x1001b4d54 */
    *(uint64_t *)(frame + 0x8e7a3a2a) = 0x101a2a2e0;  /* 0x1001b4d58 */
    *(uint64_t *)(frame + 0x8e7a3a26) = 0x175;  /* 0x1001b4d60 */
    *(uint64_t *)(frame + 0x8e7a3a1a) = 0x101a2a2e0;  /* 0x1001b4d64 */
    *(uint64_t *)(frame + 0x8e7a3a16) = 0x178;  /* 0x1001b4d6c */
    *(uint64_t *)(frame + 0x8e7a3a0a) = 0x101a2a2e0;  /* 0x1001b4d70 */
    *(uint64_t *)(frame + 0x8e7a3a06) = 0x17b;  /* 0x1001b4d78 */
    *(uint64_t *)(frame + 0x8e7a39fa) = 0x101a2a2e0;  /* 0x1001b4d7c */
    *(uint64_t *)(frame + 0x8e7a39f6) = 0x17e;  /* 0x1001b4d84 */
    *(uint64_t *)(frame + 0x8e7a39ea) = 0x101a2a2e0;  /* 0x1001b4d88 */
    *(uint64_t *)(frame + 0x8e7a39e6) = 0x182;  /* 0x1001b4d90 */
    *(uint64_t *)(frame + 0x8e7a39da) = 0x101a2a2e0;  /* 0x1001b4d94 */
    *(uint64_t *)(frame + 0x8e7a39d6) = 0x187;  /* 0x1001b4d9c */
    *(uint64_t *)(frame + 0x8e7a39ca) = 0x101a2a2e0;  /* 0x1001b4da0 */
    *(uint64_t *)(frame + 0x8e7a39c6) = 0x18a;  /* 0x1001b4da8 */
    *(uint64_t *)(frame + 0x8e7a39ba) = 0x101a2a2e0;  /* 0x1001b4dac */
    *(uint64_t *)(frame + 0x8e7a39b6) = 0x18f;  /* 0x1001b4db4 */
    *(uint64_t *)(frame + 0x8e7a39aa) = 0x101a2a2e0;  /* 0x1001b4db8 */
    *(uint64_t *)(frame + 0x8e7a39a6) = 0x192;  /* 0x1001b4dc0 */
    *(uint64_t *)(frame + 0x8e7a399a) = 0x101a2a2e0;  /* 0x1001b4dc4 */
    *(uint64_t *)(frame + 0x8e7a3996) = 0x195;  /* 0x1001b4dcc */
    *(uint64_t *)(frame + 0x8e7a398a) = 0x101a2a2e0;  /* 0x1001b4dd0 */
    *(uint64_t *)(frame + 0x8e7a3986) = 0x198;  /* 0x1001b4dd8 */
    *(uint64_t *)(frame + 0x8e7a397a) = 0x101a2a2e0;  /* 0x1001b4ddc */
    *(uint64_t *)(frame + 0x8e7a3976) = 0x19c;  /* 0x1001b4de4 */
    *(uint64_t *)(frame + 0x8e7a396a) = 0x101a2a2e0;  /* 0x1001b4de8 */
    *(uint64_t *)(frame + 0x8e7a3966) = 0x1a1;  /* 0x1001b4df0 */
    *(uint64_t *)(frame + 0x8e7a395a) = 0x101a2a2e0;  /* 0x1001b4df4 */
    *(uint64_t *)(frame + 0x8e7a3956) = 0x1a5;  /* 0x1001b4dfc */
    *(uint64_t *)(frame + 0x8e7a394a) = 0x101a2a2e0;  /* 0x1001b4e00 */
    *(uint64_t *)(frame + 0x8e7a3946) = 0x1ac;  /* 0x1001b4e08 */
    goto L_1001b4e34;  /* dispatch[1] */  /* 0x1001b4e10 */
    *(uint64_t *)(frame + 0x8e7a45a6) = 0x1;  /* 0x1001b4e58 */
    goto *(0x8008bd7f001b4e6c);  /* unresolved indirect jump */  /* 0x1001b4e68 */
    *(uint64_t *)(frame + 0x8e7a4586) = 0x1;  /* 0x1001b4ebc */
    goto L_1001b74bc;  /* dispatch[1] */  /* 0x1001b4ecc */
    uint64_t v9_4f1c = (0x72bb5c69 & ~ 0x8b673d84 - 0x72bb5c69 + 0x189ac29b2) | 0x48ba504c | ~ 0x4e75f756 * (0x72bb5c69 & ~ 0x8b673d84 - 0x72bb5c69 + 0x189ac29b2) | 0x48ba504c & ~ 0x4e75f756;  /* 0x1001b4f1c */
    uint64_t v8_4f28 = (0x72bb5c69 & ~ 0x8b673d84 - 0x72bb5c69 + 0x189ac29b2) | 0x48ba504c | 0x4e75f756 madd (0x72bb5c69 & ~ 0x8b673d84 - 0x72bb5c69 + 0x189ac29b2) | 0x48ba504c & 0x4e75f756;  /* 0x1001b4f28 */
    *(uint64_t *)(frame + 0x8e7a3f56) = (v8_4f28 > 0x2b8b9500 ? 1 : 0);  /* 0x1001b4f3c */
    if ((v8_4f28 > 0x2b8b9500 ) goto L_1001b4f70;  /* 0x1001b4f68 */
    goto L_1001b4f6c;  /* 0x1001b4f68 */
    uint64_t v9_4f98 = (0x152dce1ee & ~ 0x7067eeb0) - (0x7067eeb0 & ~ 0x152dce1ee) & ~ (frame + 0x8e7a391a) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1001b4f98 */
    uint64_t v10_4f9c = (0x152dce1ee & ~ 0x7067eeb0) - (0x7067eeb0 & ~ 0x152dce1ee) | ~ (frame + 0x8e7a391a) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1001b4f9c */
    uint64_t v10_4fa8 = (0x152dce1ee & ~ 0x7067eeb0) - (0x7067eeb0 & ~ 0x152dce1ee) & (frame + 0x8e7a391a) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1001b4fa8 */
    uint64_t v8_4fac = (0x152dce1ee & ~ 0x7067eeb0) - (0x7067eeb0 & ~ 0x152dce1ee) | (frame + 0x8e7a391a) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1001b4fac */
    *(uint64_t *)(frame + 0x8e7a3f46) = ((v8_4fac madd v10_4fa8) - 0x4f78b068 > 0x2715b9de ? 1 : 0);  /* 0x1001b4fcc */
    if (((v8_4fac madd v10_4fa8) - 0x4f78b068 > 0x2715b9de ) goto L_1001b4fe0;  /* 0x1001b4fdc */
    goto L_1001b4f70;  /* 0x1001b4fdc */
    *(uint64_t *)(frame + 0x8e7a3f26) = 0x0;  /* 0x1001b5030 */
    /* 0x1001b5064: umull x9, w9, w10 */
    uint64_t v9_5074 = (0xb559a99f / 0x2140f213) ^ 0x7c59d6dd >> 0x3e & ~ 0xeac7ed5a - (0xeac7ed5a & ~ (0xb559a99f / 0x2140f213) ^ 0x7c59d6dd >> 0x3e);  /* 0x1001b5074 */
    *(uint64_t *)(frame + 0x8e7a3f16) = (v9_5074 == 0x3783905 ? 1 : 0);  /* 0x1001b5088 */
    if ((v9_5074 == 0x3783905 ) goto L_1001b503c;  /* 0x1001b5098 */
    goto L_1001b509c;  /* 0x1001b5098 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x8e7a3932)) */  /* 0x1001b509c */
    *(uint64_t *)(frame + 0x8e7a3f06) = ((0x501d645e2fd08986 | ~ 0xc8ba5a25) > 0x93ae4f1a ? 1 : 0);  /* 0x1001b5100 */
    *(uint64_t *)(frame + 0x8e7a3ef6) = 0x1;  /* 0x1001b5154 */
    goto L_1001b510c;  /* dispatch[1] */  /* 0x1001b5164 */
    _getpid();  /* 0x1001b5168 */
    *(uint64_t *)(frame + 0x8e7a3ee6) = 0x0;  /* 0x1001b51cc */
    goto L_1001b51e0;  /* dispatch[0] */  /* 0x1001b51dc */
L_1001b51e0:;
    *(uint64_t *)(frame + 0x8e7a3ed6) = ((0x5065bbd9a846109c | ~ 0x5da00b9f) < 0x6a0007e7 ? 1 : 0);  /* 0x1001b5244 */
    if (((0x5065bbd9a846109c | ~ 0x5da00b9f) < 0x6a0007e7 ) goto L_1001b5a24;  /* 0x1001b5254 */
    goto L_1001b5258;  /* 0x1001b5254 */
    *(uint64_t *)(frame + 0x8e7a3eb6) = (0 > 0x0 ? 1 : 0);  /* 0x1001b5260 */
    if ((0 > 0x0 ) goto L_1001b5274;  /* 0x1001b5270 */
    goto L_1001b5330;  /* 0x1001b5270 */
    *(uint64_t *)(frame + 0x8e7a3ea6) = 0x1;  /* 0x1001b52d4 */
    *(uint64_t *)(frame + 0x8e7a3e96) = 0x0;  /* 0x1001b5314 */
    goto L_1001b5328;  /* dispatch[0] */  /* 0x1001b5324 */
    _kill(0, 0x9, a2);  /* 0x1001b532c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x8e7a393a)) = 0x0;  /* 0x1001b5340 */
    uint64_t v8_5398 = (0x3c960000 & ~ 0x16c547fd985f3000) | (0x16c547fd985f3000 & ~ 0x3c960000) ^ (0x3c960000 & ~ 0x7d1c0000) | (0x7d1c0000 & ~ 0x3c960000);  /* 0x1001b5398 */
    *(uint64_t *)(frame + 0x8e7a3e66) = ((v8_5398 & ~ 0xfa300000) << 0x0 - (v8_5398 ^ 0xfa300000) | 0x188b0000 == 0x44740000 ? 1 : 0);  /* 0x1001b53d0 */
    *(uint64_t *)(frame + 0x8e7a3e56) = ((0x261ee9302d03b4e0 & ~ 0x68200000) - 0x4c3dd260722769c0 - 0x5e670000 + 0x8b170000 != 0x506c0000 ? 1 : 0);  /* 0x1001b542c */
    uint64_t v8_5434 = dispatch_table_101b382c8[((0x261ee9302d03b4e0 & ~ 0x68200000) - 0x4c3dd260722769c0 - 0x5e670000 + 0x8b170000 != 0x506c0000 ? 1 : 0)];  /* 0x1001b5434 */
    goto *(v8_5434);  /* unresolved indirect jump */  /* 0x1001b543c */
    uint64_t v8_5494 = (0xc5be0000 & ~ 0x1ed5dfdad) | (0x1ed5dfdad & ~ 0xc5be0000) ^ (0xc5be0000 & ~ 0xa1ce0000) | (0xa1ce0000 & ~ 0xc5be0000) | ~ (0x1ed5dfdad | ~ 0xa1ce0000);  /* 0x1001b5494 */
    *(uint64_t *)(frame + 0x8e7a3e36) = ((v8_5494 - 0x5f490000) + 0x14e3f0000 > 0xab260000 ? 1 : 0);  /* 0x1001b54c4 */
    /* 0x1001b5508: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a3e26) = ((0x58ee7573 & ~ 0xe8679691 - 0x109785955) & 0xc05b0000 * 0x265c0000 >> 0x0 < 0x89c20000 ? 1 : 0);  /* 0x1001b5520 */
    uint64_t v8_5528 = dispatch_table_101b382e8[((0x58ee7573 & ~ 0xe8679691 - 0x109785955) & 0xc05b0000 * 0x265c0000 >> 0x0 < 0x89c20000 ? 1 : 0)];  /* 0x1001b5528 */
    goto *(v8_5528);  /* unresolved indirect jump */  /* 0x1001b5530 */
    uint64_t t_553c = (uint64_t)_nanosleep(*(uint64_t *)(frame + 0x8e7a393a), *(uint64_t *)(frame + 0x8e7a393a), a2);  /* 0x1001b553c */
    *(uint64_t *)(frame + 0x8e7a3e06) = (t_553c == 0x0 ? 1 : 0);  /* 0x1001b5548 */
    if ((t_553c == 0x0 ) goto L_1001b555c;  /* 0x1001b5558 */
    goto L_1001b592c;  /* 0x1001b5558 */
    *(uint64_t *)(frame + 0x8e7a3df6) = ((0x30e5639 / 0x362cc367) ^ 0x89ad0000 | 0x72420000 + 0x6c3a0000 < 0xb2b90000 ? 1 : 0);  /* 0x1001b55a4 */
    *(uint64_t *)(frame + 0x8e7a3de6) = ((0x2a6e72fee3b8f49 | w28) madd (0x2a6e72fee3b8f49 & w28) * 0x4cda0000 ^ 0xcadb0000 < 0xef8c0000 ? 1 : 0);  /* 0x1001b55fc */
    uint64_t v8_5604 = dispatch_table_101b38318[((0x2a6e72fee3b8f49 | w28) madd (0x2a6e72fee3b8f49 & w28) * 0x4cda0000 ^ 0xcadb0000 < 0xef8c0000 ? 1 : 0)];  /* 0x1001b5604 */
    goto *(v8_5604);  /* unresolved indirect jump */  /* 0x1001b560c */
    ___error(t_553c, *(uint64_t *)(frame + 0x8e7a393a), a2);  /* 0x1001b5610 */
    uint64_t v8_5658 = (0xb88d4a06 / 0xc713b714) - 0x7df10000 + 0xbcd30000 + (0x9ca50000 & ~ (0xb88d4a06 / 0xc713b714) - 0x7df10000 + 0xbcd30000 ^ 0x9ca50000 - 0x9ca50000);  /* 0x1001b5658 */
    *(uint64_t *)(frame + 0x8e7a3dd6) = ((v8_5658 * 0xde140000) > 0x8bf0000 ? 1 : 0);  /* 0x1001b5678 */
    if (((v8_5658 * 0xde140000) > 0x8bf0000 ) goto L_1001b568c;  /* 0x1001b5688 */
    goto L_1001b568c;  /* 0x1001b5688 */
    uint64_t v10_56b4 = (0x4843c4c8 | ~ w22) & ~ (0x4843c4c8 & ~ w22) | ~ (frame + 0x8e7a391a) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 & (frame + 0x8e7a391a) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1001b56b4 */
    uint64_t v9_56b8 = (0x4843c4c8 | ~ w22) & ~ (0x4843c4c8 & ~ w22) | ~ (frame + 0x8e7a391a) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 & ~ (frame + 0x8e7a391a) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1001b56b8 */
    uint64_t v9_56cc = (v10_56b4 | v9_56b8) ^ (frame + 0x8e7a391a) - 0x10 - 0x10 - 0x10 - 0x10 & ~ w27 | (w27 & ~ (frame + 0x8e7a391a) - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1001b56cc */
    uint64_t v8_56d4 = v9_56cc | ~ (0x4843c4c8 | ~ w22) & ~ (0x4843c4c8 & ~ w22) | ~ (frame + 0x8e7a391a) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 | ~ w27;  /* 0x1001b56d4 */
    *(uint64_t *)(frame + 0x8e7a3dc6) = (v8_56d4 == 0xd6580000 ? 1 : 0);  /* 0x1001b56ec */
    if ((v8_56d4 == 0xd6580000 ) goto L_1001b568c;  /* 0x1001b56fc */
    goto L_1001b5700;  /* 0x1001b56fc */
    uint64_t v9_573c = (0xe9a83c89 & ~ 0xb5b11dca - 0x145c15dcc) | 0x90350000 & ~ (0xe9a83c89 & ~ 0xb5b11dca - 0x145c15dcc) & 0x90350000 ^ 0xfbe00000;  /* 0x1001b573c */
    *(uint64_t *)(frame + 0x8e7a3da6) = ((v9_573c & ~ 0xdda0000) << 0x0 - (v9_573c ^ 0xdda0000) != 0xc2420000 ? 1 : 0);  /* 0x1001b5768 */
    if (((v9_573c & ~ 0xdda0000) << 0x0 - (v9_573c ^ 0xdda0000) != 0xc2420000 ) goto L_1001b5784;  /* 0x1001b5780 */
    goto L_1001b57f0;  /* 0x1001b5780 */
    uint64_t v11_57bc = (0x11c7c55c / 0x9a056444) + 0x7f2f0000 - 0x44ea0000 - 0x7f2f0000 | 0x7d1d0000 & ~ (0x11c7c55c / 0x9a056444) + 0x7f2f0000 - 0x44ea0000 - 0x7f2f0000 ^ 0x7d1d0000;  /* 0x1001b57bc */
    *(uint64_t *)(frame + 0x8e7a3d96) = ((v11_57bc ^ 0x91750000) > 0xe8370000 ? 1 : 0);  /* 0x1001b57dc */
    if (((v11_57bc ^ 0x91750000) > 0xe8370000 ) goto L_1001b57f0;  /* 0x1001b57ec */
    goto L_1001b585c;  /* 0x1001b57ec */
    uint64_t v11_5828 = (0x11c7c55c / 0x9a056444) + 0x7f2f0000 - 0x44ea0000 - 0x7f2f0000 | 0x7d1d0000 & ~ (0x11c7c55c / 0x9a056444) + 0x7f2f0000 - 0x44ea0000 - 0x7f2f0000 ^ 0x7d1d0000;  /* 0x1001b5828 */
    *(uint64_t *)(frame + 0x8e7a3d96) = ((v11_5828 ^ 0x91750000) > 0xe8370000 ? 1 : 0);  /* 0x1001b5848 */
    if (((v11_5828 ^ 0x91750000) > 0xe8370000 ) goto L_1001b57f0;  /* 0x1001b5858 */
    goto L_1001b585c;  /* 0x1001b5858 */
    *(uint64_t *)(frame + 0x8e7a3d76) = ((0x14040b5c3 | ~ 0x9d150000) * 0x4d5c0000 < 0xf49b0000 ? 1 : 0);  /* 0x1001b58ac */
    *(uint64_t *)(frame + 0x8e7a3d66) = ((0x18f0e9a2 & ~ 0x275ca064 - 0x18f0e9a2 + 0x3fac49c6) | (w25 | 0x49e50000) + 0xc3db0000 < 0x28710000 ? 1 : 0);  /* 0x1001b58fc */
    uint64_t v9_5904 = dispatch_table_101b38378[((0x18f0e9a2 & ~ 0x275ca064 - 0x18f0e9a2 + 0x3fac49c6) | (w25 | 0x49e50000) + 0xc3db0000 < 0x28710000 ? 1 : 0)];  /* 0x1001b5904 */
    goto *(v9_5904);  /* unresolved indirect jump */  /* 0x1001b590c */
    *(uint64_t *)(frame + 0x8e7a3d56) = ((*(uint32_t *)(0)) == 0x0 ? 1 : 0);  /* 0x1001b5918 */
    if (((*(uint32_t *)(0)) == 0x0 ) goto L_1001b5440;  /* 0x1001b5928 */
    goto L_1001b592c;  /* 0x1001b5928 */
    uint64_t v9_595c = (0xa1d57b0d & ~ 0x4d512483 - 0xa1d57b0d + 0xec845f8e) & ~ 0x1cd20000 * (0x1cd20000 & ~ (0xa1d57b0d & ~ 0x4d512483 - 0xa1d57b0d + 0xec845f8e));  /* 0x1001b595c */
    uint64_t v8_5968 = (0xa1d57b0d & ~ 0x4d512483 - 0xa1d57b0d + 0xec845f8e) | 0x1cd20000 madd (0xa1d57b0d & ~ 0x4d512483 - 0xa1d57b0d + 0xec845f8e) & 0x1cd20000;  /* 0x1001b5968 */
    /* 0x1001b5974: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a3d36) = ((v8_5968 - 0x83860000 + 0x83860000) >> 0x0 - 0xa7e70000 != 0x71f40000 ? 1 : 0);  /* 0x1001b59a4 */
    uint64_t v9_59e0 = (0x85956b9c8dcaad75 | ~ (frame + 0x8e7a391a) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) * (0x85956b9c8dcaad75 & ~ (frame + 0x8e7a391a) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1001b59e0 */
    uint64_t v8_59ec = (0x85956b9c8dcaad75 | (frame + 0x8e7a391a) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) madd (0x85956b9c8dcaad75 & (frame + 0x8e7a391a) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1001b59ec */
    *(uint64_t *)(frame + 0x8e7a3d26) = ((v8_59ec | ~ 0x17850000) != 0xcb3d0000 ? 1 : 0);  /* 0x1001b5a10 */
    if (((v8_59ec | ~ 0x17850000) != 0xcb3d0000 ) goto L_1001b4ed0;  /* 0x1001b5a20 */
    goto L_1001b59a8;  /* 0x1001b5a20 */
    goto L_1001b51e0;  /* 0x1001b5a24 */
L_1001b5a28:;
    goto L_1001b5b10;  /* 0x1001b5a2c */
L_1001b5a30:;
    uint64_t v8_5a70 = (0x17510000 & ~ 0x1aaa5051) | (0x1aaa5051 & ~ 0x17510000) ^ (0x17510000 & ~ 0x581f3b73) | (0x581f3b73 & ~ 0x17510000) - 0xca70000;  /* 0x1001b5a70 */
    *(uint64_t *)(frame + 0x8e7a3cb6) = ((v8_5a70 + 0x7dce0000) ^ 0x48a00000 | 0x975d0000 < 0xffe0000 ? 1 : 0);  /* 0x1001b5aac */
    /* 0x1001b5aec: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x8e7a3ca6) = 0x1;  /* 0x1001b5afc */
    goto L_1001b5b10;  /* dispatch[1] */  /* 0x1001b5b0c */
L_1001b5b10:;
    *(uint64_t *)(frame + 0x8e7a3c46) = 0x1;  /* 0x1001b5b64 */
    goto L_1001b75fc;  /* dispatch[1] */  /* 0x1001b5b78 */
    uint64_t v9_5ba0 = ((0x6dbd0000 & ~ dispatch_table_101b383f8[0x1]) << 0x0 - (dispatch_table_101b383f8[0x1] ^ 0x6dbd0000) < 0x381b0000 ? 1 : 0);  /* 0x1001b5ba0 */
    *(uint64_t *)(frame + 0x8e7a40a6) = v9_5ba0;  /* 0x1001b5ba4 */
    goto *(dispatch_101b38148[v9_5ba0]);  /* table 101b38148, 64 entries; first: 0x1001b5bb8, 0x1001b5b7c, 0x1001b5be0, 0x1001b5be8, 0x1001b5be8, 0x1001b6e9c ... */  /* 0x1001b5bb4 */
    *(uint64_t *)(frame + 0x8e7a4086) = 0x0;  /* 0x1001b5bcc */
    goto *(0x8008bd7f001b5be8);  /* unresolved indirect jump */  /* 0x1001b5bdc */
    _objc_begin_catch(0x30fe0000, *(uint64_t *)(frame + 0x8e7a393a), a2);  /* 0x1001b5be4 */
    _objc_begin_catch(0x30fe0000, *(uint64_t *)(frame + 0x8e7a393a), a2);  /* 0x1001b5c28 */
    *(uint64_t *)(frame + 0x8e7a4076) = ((0x1d320000 | ~ 0x380000 + 0x380000) madd 0xa8440000 < 0x9c060000 ? 1 : 0);  /* 0x1001b5c2c */
    if (((0x1d320000 | ~ 0x380000 + 0x380000) madd 0xa8440000 < 0x9c060000 ) goto L_1001b6e9c;  /* 0x1001b5c40 */
    goto L_1001b5be8;  /* 0x1001b5c40 */
    *(uint64_t *)(0x0) = 0x100837000;  /* 0x1001b5c50 */
    *(uint64_t *)(0x0) = 0x100837000;  /* 0x1001b5c60 */
    *(uint64_t *)(frame + 0x8e7a3fa6) = 0x0;  /* 0x1001b5c68 */
    goto *(0x8008bd7f001b5c7c);  /* unresolved indirect jump */  /* 0x1001b5c78 */
    uint64_t v10_5cfc = ((0xfffffffff395b270 & ~ 0xffffffffca13b270) | 0xa3200000 & ~ (0xfffffffff395b270 & ~ 0xffffffffca13b270) ^ 0xa3200000 < 0x6de70000 ? 1 : 0);  /* 0x1001b5cfc */
    *(uint64_t *)(frame + 0x8e7a3f86) = v10_5cfc;  /* 0x1001b5d00 */
    /* 0x1001b5d50: eon w15, w14, w9 */
    uint64_t v15_5d64 = (0x68ec0000 | ~ (0x500dfe38 / 0x8d81cd10) & ~ 0x8c230000) & ~ 0x8d81cd10 & ~ 0x3ef20000 * (0x3ef20000 & ~ (0x68ec0000 | ~ (0x500dfe38 / 0x8d81cd10) & ~ 0x8c230000) & ~ 0x8d81cd10);  /* 0x1001b5d64 */
    uint64_t v14_5d70 = (0x68ec0000 | ~ (0x500dfe38 / 0x8d81cd10) & ~ 0x8c230000) & ~ 0x8d81cd10 | 0x3ef20000 madd (0x68ec0000 | ~ (0x500dfe38 / 0x8d81cd10) & ~ 0x8c230000) & ~ 0x8d81cd10 & 0x3ef20000;  /* 0x1001b5d70 */
    *(uint64_t *)(frame + 0x8e7a3f76) = (v14_5d70 > 0xfdc50000 ? 1 : 0);  /* 0x1001b5d7c */
    if ((v14_5d70 > 0xfdc50000 ) goto L_1001b5d3c;  /* 0x1001b5d8c */
    goto L_1001b4ed0;  /* 0x1001b5d8c */
    uint64_t v8_5dd0 = (0x1aec20b0d14daca0 & ~ 0x9f9b0000) << 0x0 - 0x1aec20b04ed6aca0 + (0x9ee0000 & ~ (0x1aec20b0d14daca0 & ~ 0x9f9b0000) << 0x0 - 0x1aec20b04ed6aca0 ^ 0x9ee0000 - 0x9ee0000);  /* 0x1001b5dd0 */
    *(uint64_t *)(frame + 0x8e7a42d6) = ((v8_5dd0 | 0x89440000) madd (v8_5dd0 & 0x89440000) < 0x5a7a0000 ? 1 : 0);  /* 0x1001b5e04 */
    if (((v8_5dd0 | 0x89440000) madd (v8_5dd0 & 0x89440000) < 0x5a7a0000 ) goto L_1001b5e88;  /* 0x1001b5e18 */
    goto L_1001b5e1c;  /* 0x1001b5e18 */
L_1001b5e1c:;
    uint64_t v8_5e50 = (0xb3ba20ac / 0xfef5355b) * 0x792b0000 + (0xb3ba20ac / 0xfef5355b) * 0x792b0000 ^ 0x96c60000 - (0xb3ba20ac / 0xfef5355b) * 0x792b0000 & ~ 0x96c60000;  /* 0x1001b5e50 */
    *(uint64_t *)(frame + 0x8e7a42c6) = ((v8_5e50 + 0x22490000) > 0x8fe60000 ? 1 : 0);  /* 0x1001b5e74 */
    if (((v8_5e50 + 0x22490000) > 0x8fe60000 ) goto L_1001b5e90;  /* 0x1001b5e84 */
    goto L_1001b5e88;  /* 0x1001b5e84 */
    goto L_1001b5e1c;  /* 0x1001b5e8c */
L_1001b5e90:;
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x8e7a393a)) */  /* 0x1001b5e90 */
    /* 0x1001b5ecc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a42a6) = 0x0;  /* 0x1001b5ee4 */
    *(uint64_t *)(frame + 0x8e7a4296) = 0x0;  /* 0x1001b5f2c */
    goto L_1001b5f40;  /* dispatch[0] */  /* 0x1001b5f3c */
    uint64_t t_5f40 = (uint64_t)_getpid();  /* 0x1001b5f40 */
    *(uint64_t *)(frame + 0x8e7a4276) = (t_5f40 > 0x0 ? 1 : 0);  /* 0x1001b5f4c */
    if ((t_5f40 > 0x0 ) goto L_1001b5f60;  /* 0x1001b5f5c */
    goto L_1001b5f68;  /* 0x1001b5f5c */
    _kill(t_5f40, 0x0, a2);  /* 0x1001b5f64 */
    *(uint64_t *)(frame + 0x8e7a4266) = ((0xe779c308 & ~ 0x4218c308) + 0xdce30000 != 0x17d10000 ? 1 : 0);  /* 0x1001b5fbc */
    uint64_t v8_5ffc = (0xf9d50000 & ~ 0x5943c9a4) | (0x5943c9a4 & ~ 0xf9d50000) ^ (0xf9d50000 & ~ 0xfc065a83) | (0xfc065a83 & ~ 0xf9d50000) | ~ (0x5943c9a4 | ~ 0xfc065a83);  /* 0x1001b5ffc */
    *(uint64_t *)(frame + 0x8e7a4256) = ((v8_5ffc & 0xcf440000) & ~ 0xe5e60000 << 0x0 - (v8_5ffc & 0xcf440000) ^ 0xe5e60000 | 0x1ab70000 != 0x59ba0000 ? 1 : 0);  /* 0x1001b6038 */
    uint64_t v8_6040 = dispatch_table_101b38028[((v8_5ffc & 0xcf440000) & ~ 0xe5e60000 << 0x0 - (v8_5ffc & 0xcf440000) ^ 0xe5e60000 | 0x1ab70000 != 0x59ba0000 ? 1 : 0)];  /* 0x1001b6040 */
    goto *(v8_6040);  /* unresolved indirect jump */  /* 0x1001b6048 */
    *(uint64_t *)(0x49fe0000) = 0x8e7a461a;  /* 0x1001b6058 */
    uint64_t v8_60ac = (0x4becf661 / 0x616641d) - 0xda50461a - 0xf2ed461a + 0x130138c34 & ~ 0x37a7461a << 0x8e7a461a - (0x4becf661 / 0x616641d) - 0xda50461a - 0xf2ed461a + 0x130138c34 ^ 0x37a7461a;  /* 0x1001b60ac */
    *(uint64_t *)(frame + 0x8e7a4216) = (v8_60ac < 0xf811461a ? 1 : 0);  /* 0x1001b60c0 */
    *(uint64_t *)(frame + 0x8e7a4206) = ((0x187f9796 / 0x2b1d903b) madd 0x56fb461a < 0xe854461a ? 1 : 0);  /* 0x1001b60fc */
    if (((0x187f9796 / 0x2b1d903b) madd 0x56fb461a < 0xe854461a ) goto L_1001b60c4;  /* 0x1001b610c */
    goto L_1001b6110;  /* 0x1001b610c */
    _nanosleep(0x49fe0000, 0x49fe0000, a2);  /* 0x1001b6118 */
    uint64_t v8_6160 = (0x365aeddb & ~ 0x3bce63bc) ^ 0x365461a + 0x2457461a & ~ 0x3d47461a | ~ (0x365aeddb & ~ 0x3bce63bc) ^ 0x365461a + 0x2457461a | ~ 0x3d47461a;  /* 0x1001b6160 */
    *(uint64_t *)(frame + 0x8e7a41e6) = (v8_6160 < 0x1373461a ? 1 : 0);  /* 0x1001b6174 */
    uint64_t v8_61ac = (0x76436cb5 / 0xe45dc85b) * 0x28d461a | 0x3abe0000 & ~ (0x76436cb5 / 0xe45dc85b) * 0x28d461a ^ 0x3abe0000 | 0x13a0000 & ~ (0x76436cb5 / 0xe45dc85b) * 0x28d461a | 0x3abe0000 & ~ (0x76436cb5 / 0xe45dc85b) * 0x28d461a ^ 0x3abe0000 ^ 0x13a0000;  /* 0x1001b61ac */
    *(uint64_t *)(frame + 0x8e7a41d6) = (v8_61ac == 0x3bfb461a ? 1 : 0);  /* 0x1001b61c0 */
    if ((v8_61ac == 0x3bfb461a ) goto L_1001b6178;  /* 0x1001b61d0 */
    goto L_1001b61d4;  /* 0x1001b61d0 */
    *(uint64_t *)(frame + 0x8e7a41c6) = (0 == 0x8e7a461a ? 1 : 0);  /* 0x1001b61dc */
    if ((0 == 0x8e7a461a ) goto L_1001b61f0;  /* 0x1001b61ec */
    goto L_1001b647c;  /* 0x1001b61ec */
    /* 0x1001b6220: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a41b6) = ((0x4a164656ff7fc63f >> 0x8e7a461a) != 0x48a1461a ? 1 : 0);  /* 0x1001b6238 */
    /* 0x1001b6278: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a41a6) = ((0x16411f90975ddbed & ~ 0x16411f90515cdbed) >> 0x8e7a461a | 0x962b461a < 0xc7e8461a ? 1 : 0);  /* 0x1001b629c */
    if (((0x16411f90975ddbed & ~ 0x16411f90515cdbed) >> 0x8e7a461a | 0x962b461a < 0xc7e8461a ) goto L_1001b62b0;  /* 0x1001b62ac */
    goto L_1001b623c;  /* 0x1001b62ac */
    uint64_t t_62b0 = (uint64_t)___error(0, 0x49fe0000, a2);  /* 0x1001b62b0 */
    *(uint64_t *)(frame + 0x8e7a4186) = 0x0;  /* 0x1001b6328 */
    goto L_1001b633c;  /* dispatch[0] */  /* 0x1001b6338 */
    /* 0x1001b637c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x8e7a4176) = ((0x6b0dd4debdf3ffba >> 0x8e7a461a) != 0x8f94461a ? 1 : 0);  /* 0x1001b6394 */
    if (((0x6b0dd4debdf3ffba >> 0x8e7a461a) != 0x8f94461a ) goto L_1001b63a8;  /* 0x1001b63a4 */
    goto L_1001b633c;  /* 0x1001b63a4 */
    *(uint64_t *)(frame + 0x8e7a4156) = ((0x583d972dace38672 & ~ 0x583d972d8616c068) > 0xe590461a ? 1 : 0);  /* 0x1001b63f4 */
    *(uint64_t *)(frame + 0x8e7a4146) = 0x0;  /* 0x1001b644c */
    goto L_1001b6460;  /* dispatch[0] */  /* 0x1001b645c */
    *(uint64_t *)(frame + 0x8e7a4136) = ((*(uint32_t *)(t_62b0)) == 0x8e7a461a ? 1 : 0);  /* 0x1001b6468 */
    if (((*(uint32_t *)(t_62b0)) == 0x8e7a461a ) goto L_1001b605c;  /* 0x1001b6478 */
    goto L_1001b647c;  /* 0x1001b6478 */
    *(uint64_t *)(frame + 0x8e7a4126) = 0;  /* 0x1001b647c */
    uint64_t v9_64d4 = 0xf4d9461a & ~ (0x90d4461a & ~ 0x80830200) | (0x80830200 & ~ 0x90d4461a) ^ (0x90d4461a & ~ 0x86c6461a) | (0x86c6461a & ~ 0x90d4461a);  /* 0x1001b64d4 */
    uint64_t v8_64d8 = (0x90d4461a & ~ 0x80830200) | (0x80830200 & ~ 0x90d4461a) ^ (0x90d4461a & ~ 0x86c6461a) | (0x86c6461a & ~ 0x90d4461a) & ~ 0xf4d9461a;  /* 0x1001b64d8 */
    *(uint64_t *)(frame + 0x8e7a4116) = ((v9_64d4 | v8_64d8) < 0xfa77461a ? 1 : 0);  /* 0x1001b64f0 */
    if (((v9_64d4 | v8_64d8) < 0xfa77461a ) goto L_1001b6504;  /* 0x1001b6500 */
    goto L_1001b6498;  /* 0x1001b6500 */
    uint64_t v8_6540 = (0xd20b461a & ~ 0x2730ae10) | (0x2730ae10 & ~ 0xd20b461a) ^ (0xd20b461a & ~ 0x625835d2) | (0x625835d2 & ~ 0xd20b461a) | ~ (0x2730ae10 | ~ 0x625835d2);  /* 0x1001b6540 */
    *(uint64_t *)(frame + 0x8e7a40f6) = ((v8_6540 madd 0x46b0461a) + (0xceb3461a & ~ (v8_6540 madd 0x46b0461a) ^ 0xceb3461a - 0xceb3461a) < 0x1ae6461a ? 1 : 0);  /* 0x1001b6580 */
    /* 0x1001b65b0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a40e6) = ((0x11ee7e160 >> 0x8e7a461a) + 0x6c49461a | 0xe40d461a > 0x7c70461a ? 1 : 0);  /* 0x1001b65e0 */
    if (((0x11ee7e160 >> 0x8e7a461a) + 0x6c49461a | 0xe40d461a > 0x7c70461a ) goto L_1001b5d90;  /* 0x1001b65f0 */
    goto L_1001b6584;  /* 0x1001b65f0 */
    /* 0x1001b6668: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x8e7a4026) = ((0x6cb5e4c7d11a39fa >> 0x8e7a461a) < 0xf3e0461a ? 1 : 0);  /* 0x1001b6680 */
    /* 0x1001b66a8: umull x15, w14, w12 */
    uint64_t v14_66c4 = (0xb3df6026 >> 0x8e7a461a) + (0xb3df6026 >> 0x8e7a461a - 0x348347e9680c8542) >> 0x8e7a461a - 0x82df461a + (0xe10d461a | ~ (0xb3df6026 >> 0x8e7a461a) + (0xb3df6026 >> 0x8e7a461a - 0x348347e9680c8542) >> 0x8e7a461a - 0x82df461a);  /* 0x1001b66c4 */
    *(uint64_t *)(frame + 0x8e7a4016) = ((v14_66c4 + 0x8e7a461a) > 0x719a461a ? 1 : 0);  /* 0x1001b66d4 */
    if (((v14_66c4 + 0x8e7a461a) > 0x719a461a ) goto L_1001b669c;  /* 0x1001b66e4 */
    goto L_1001b66e8;  /* 0x1001b66e4 */
    goto L_1001b66f0;  /* 0x1001b66e8 */
L_1001b66ec:;
L_1001b66f0:;
    *(uint64_t *)(frame + 0x8e7a3ff6) = ((0x8e5a461a | (0xffdfcedb & ~ 0xa436461a)) | ~ 0x32e6461a != 0xe0eb461a ? 1 : 0);  /* 0x1001b6760 */
    *(uint64_t *)(frame + 0x8e7a3fe6) = 0x0;  /* 0x1001b67ac */
    goto L_1001b67c0;  /* dispatch[0] */  /* 0x1001b67bc */
    *(uint64_t *)(frame + 0x8e7a3fd6) = *(uint32_t *)(frame + 0x8e7a3932);  /* 0x1001b67c4 */
    goto *(dispatch_101b381b8[*(uint32_t *)(frame + 0x8e7a3932)]);  /* table 101b381b8, 64 entries; first: 0x1001b5b10, 0x1001b67d8, 0x1001b6db0, 0x1001b5c44, 0x1001b5c44, 0x1001b5c7c ... */  /* 0x1001b67d4 */
    _objc_end_catch(t_62b0, 0x49fe0000, a2);  /* 0x1001b67d8 */
    goto L_1001b5b10;  /* 0x1001b67dc */
L_1001b67e0:;
    uint64_t t_67e0 = sub_1001850e0(0, 0x49fe0000, a2, a3, a4, a5);  /* 0x1001b67e0 */
    /* 0x1001b6818: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a4386) = ((0xde2edf75 >> 0x8e7a461a) * 0xa2cc461a | 0x95ba461a < 0x3bac461a ? 1 : 0);  /* 0x1001b6848 */
    if (((0xde2edf75 >> 0x8e7a461a) * 0xa2cc461a | 0x95ba461a < 0x3bac461a ) goto L_1001b7660;  /* 0x1001b6858 */
    goto L_1001b766c;  /* 0x1001b6858 */
    return 0x8e7a461a;  /* 0x1001b687c */
    uint64_t v8_6884 = ((dispatch_table_101b37f48[((0xde2edf75 >> 0x8e7a461a) * 0xa2cc461a | 0x95ba461a < 0x3bac461a ? 1 : 0)]) == 0x8e7a461a ? 1 : 0);  /* 0x1001b6884 */
    *(uint64_t *)(frame + 0x8e7a4536) = v8_6884;  /* 0x1001b6888 */
    goto *(dispatch_101b37df8[v8_6884]);  /* table 101b37df8, 64 entries; first: 0x1001b689c, 0x1001b685c, 0x1001b690c, 0x1001b690c, 0x1001b6974, 0x1001b690c ... */  /* 0x1001b6898 */
    /* 0x1001b68e0: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x8e7a4526) = ((0xc18a58152288bc8 >> 0x8e7a461a) != 0xb281461a ? 1 : 0);  /* 0x1001b68f8 */
    if (((0xc18a58152288bc8 >> 0x8e7a461a) != 0xb281461a ) goto L_1001b690c;  /* 0x1001b6908 */
    goto L_1001b690c;  /* 0x1001b6908 */
    *(uint64_t *)(frame + 0x8e7a4516) = 0x1;  /* 0x1001b6960 */
    goto L_1001b690c;  /* dispatch[1] */  /* 0x1001b6970 */
    *(uint64_t *)(frame + 0x8e7a44f6) = 0x0;  /* 0x1001b69b4 */
    goto L_1001b7100;  /* dispatch[0] */  /* 0x1001b69c4 */
    uint64_t t_69cc = sub_100008000(0x8e7a461a, 0x49fe0000, a2, a3, a4, a5);  /* 0x1001b69cc */
    uint64_t v10_6a1c = (0xffffffffdf0f7f96 | ~ 0xfa90461a) & ~ (0xffffffffdf0f7f96 & ~ 0xfa90461a) ^ 0xc25461a + (0xffffffffdf0f7f96 | ~ 0xfa90461a) & ~ (0xffffffffdf0f7f96 & ~ 0xfa90461a) & 0xc25461a;  /* 0x1001b6a1c */
    *(uint64_t *)(frame + 0x8e7a4436) = ((v10_6a1c & ~ 0xf59f461a) - (0xf59f461a & ~ v10_6a1c) > 0x6a08461a ? 1 : 0);  /* 0x1001b6a44 */
    uint64_t v14_6a80 = (0xdd574016 / 0x8c706735) | 0x4a66461a + 0xd1fb461a | 0x1f69461a & ~ (0xdd574016 / 0x8c706735) | 0x4a66461a + 0xd1fb461a & ~ 0x1f69461a;  /* 0x1001b6a80 */
    *(uint64_t *)(frame + 0x8e7a4426) = (v14_6a80 < 0x4467461a ? 1 : 0);  /* 0x1001b6a8c */
    if ((v14_6a80 < 0x4467461a ) goto L_1001b6aa0;  /* 0x1001b6a9c */
    goto L_1001b6a60;  /* 0x1001b6a9c */
    uint64_t t_6aa0 = sub_1001badf4(t_69cc, 0x49fe0000, a2, a3, a4, a5);  /* 0x1001b6aa0 */
    uint64_t v8_6ae0 = (0x670c461a & ~ 0xad5d01c6) | (0xad5d01c6 & ~ 0x670c461a) ^ (0x670c461a & ~ 0xfe03ac62) | (0xfe03ac62 & ~ 0x670c461a) | ~ (0xad5d01c6 | ~ 0xfe03ac62);  /* 0x1001b6ae0 */
    *(uint64_t *)(frame + 0x8e7a4416) = ((v8_6ae0 madd 0x3da2461a) | 0xb73b461a & ~ (v8_6ae0 madd 0x3da2461a) ^ 0xb73b461a > 0x319461a ? 1 : 0);  /* 0x1001b6b1c */
    uint64_t v8_6b24 = dispatch_table_101b37ed8[((v8_6ae0 madd 0x3da2461a) | 0xb73b461a & ~ (v8_6ae0 madd 0x3da2461a) ^ 0xb73b461a > 0x319461a ? 1 : 0)];  /* 0x1001b6b24 */
    goto *(v8_6b24);  /* unresolved indirect jump */  /* 0x1001b6b2c */
    uint64_t t_6b34 = sub_100825990(0x8e7a461a, 0x49fe0000, a2, a3, a4, a5);  /* 0x1001b6b34 */
    uint64_t t_6b78 = sub_100825990(0x8e7a461a, 0x49fe0000, a2, a3, a4, a5);  /* 0x1001b6b78 */
    *(uint64_t *)(frame + 0x8e7a4406) = ((0x4c1dd999 / 0x8d151bb4) | 0x4185461a + 0x643461a > 0x5732461a ? 1 : 0);  /* 0x1001b6b7c */
    if (((0x4c1dd999 / 0x8d151bb4) | 0x4185461a + 0x643461a > 0x5732461a ) goto L_1001b6b38;  /* 0x1001b6b8c */
    goto L_1001b6b90;  /* 0x1001b6b8c */
    *(uint64_t *)(frame + 0x8e7a43e6) = 0x1;  /* 0x1001b6bf0 */
    goto L_1001b6c04;  /* dispatch[1] */  /* 0x1001b6c00 */
    *(uint64_t *)(frame + 0x8e7a43d6) = ((0x2c9c8822 & ~ 0x87aa461a - 0xd7d3565a) | 0xa747461a > 0xa7f2461a ? 1 : 0);  /* 0x1001b6c50 */
    if (((0x2c9c8822 & ~ 0x87aa461a - 0xd7d3565a) | 0xa747461a > 0xa7f2461a ) goto L_1001b6c64;  /* 0x1001b6c60 */
    goto L_1001b6c04;  /* 0x1001b6c60 */
    *(uint64_t *)(frame + 0x8e7a43b6) = ((0x5cf90ba2 & ~ 0xfe25ac69) + 0x7b27461a & 0xd24d461a < 0x49ef461a ? 1 : 0);  /* 0x1001b6cbc */
    /* 0x1001b6cd8: eon w14, w14, w15 */
    *(uint64_t *)(frame + 0x8e7a43a6) = ((0x292d8ac7 & ~ 0xdc51461a) - 0x7a50461a | 0x730c461a == 0xcfa3461a ? 1 : 0);  /* 0x1001b6cf4 */
    if (((0x292d8ac7 & ~ 0xdc51461a) - 0x7a50461a | 0x730c461a == 0xcfa3461a ) goto L_1001b6cd0;  /* 0x1001b6d04 */
    goto L_1001b6d08;  /* 0x1001b6d04 */
    *(uint64_t *)(frame + 0x8e7a4396) = (t_6b78 == 0x8e7a461a ? 1 : 0);  /* 0x1001b6d10 */
    if ((t_6b78 == 0x8e7a461a ) goto L_1001b6d24;  /* 0x1001b6d20 */
    goto L_1001b67e4;  /* 0x1001b6d20 */
    /* 0x1001b6d2c: svc #0x80 */
    /* 0x1001b6d34: svc #0x80 */
    goto L_1001b6d50;  /* 0x1001b6d3c */
L_1001b6d40:;
    /* 0x1001b6d4c: svc #0x80 */
L_1001b6d50:;
    /* 0x1001b6d80: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a3fb6) = ((0x37ec461a | ~ 0x34210000 + 0x34210000) + 0x8e7a461a >> 0x8e7a461a == 0x2b1e461a ? 1 : 0);  /* 0x1001b6d98 */
    if (((0x37ec461a | ~ 0x34210000 + 0x34210000) + 0x8e7a461a >> 0x8e7a461a == 0x2b1e461a ) goto L_1001b5c44;  /* 0x1001b6dac */
    goto L_1001b6db0;  /* 0x1001b6dac */
    *(uint64_t *)(*(uint64_t *)(frame + 0x8e7a3932)) = 0x18efdb61a;  /* 0x1001b6dbc */
    *(uint64_t *)(frame + 0x8e7a3fa6) = 0x8e7a461a;  /* 0x1001b6dc4 */
    goto *(0x8008bd7f001b5c7c);  /* unresolved indirect jump */  /* 0x1001b6dd4 */
    *(uint64_t *)(frame + 0x8e7a4326) = ((0x100461a & ~ 0x31000102) | ~ 0x79d9461a != 0x7e64461a ? 1 : 0);  /* 0x1001b6e1c */
    /* 0x1001b6e64: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x8e7a4316) = ((0xa5d1c7fc9dff469a >> 0x8e7a461a) | 0xe713461a < 0xdae6461a ? 1 : 0);  /* 0x1001b6e78 */
    if (((0xa5d1c7fc9dff469a >> 0x8e7a461a) | 0xe713461a < 0xdae6461a ) goto L_1001b6e40;  /* 0x1001b6e88 */
    goto L_1001b6e8c;  /* 0x1001b6e88 */
    uint64_t t_6e94 = sub_100af9a94(0x8e7a461a, 0x8e7a461a, 0x8e7a461a, a3, a4, a5);  /* 0x1001b6e94 */
    *(uint64_t *)(frame + 0x8e7a3932) = 0x8e7a461a;  /* 0x1001b6e9c */
    *(uint64_t *)(frame + 0x8e7a4306) = ((0x6f6b20b9b24293d0 & ~ 0xdfc9461a) - (0xdfc9461a & ~ 0x6f6b20b9b24293d0) * 0xa91a461a == 0xd9d2461a ? 1 : 0);  /* 0x1001b6f40 */
    uint64_t v9_6f48 = dispatch_table_101b37fa8[((0x6f6b20b9b24293d0 & ~ 0xdfc9461a) - (0xdfc9461a & ~ 0x6f6b20b9b24293d0) * 0xa91a461a == 0xd9d2461a ? 1 : 0)];  /* 0x1001b6f48 */
    goto *(v9_6f48);  /* unresolved indirect jump */  /* 0x1001b6f50 */
    /* 0x1001b6f5c: svc #0x80 */
    /* 0x1001b6f64: svc #0x80 */
    goto L_1001b6f80;  /* 0x1001b6f6c */
L_1001b6f70:;
    /* 0x1001b6f7c: svc #0x80 */
L_1001b6f80:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x8e7a393a)) = 0x18efdb61a;  /* 0x1001b6f90 */
    /* 0x1001b6fd0: umull x8, w8, w9 */
    /* 0x1001b6ff0: svc #0x80 */
    /* 0x1001b6ff8: svc #0x80 */
    goto L_1001b7014;  /* 0x1001b7000 */
L_1001b7004:;
    /* 0x1001b7010: svc #0x80 */
L_1001b7014:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x8e7a393a)) = 0x18efdb61a;  /* 0x1001b7024 */
    *(uint64_t *)(frame + 0x8e7a42f6) = ((0xfbf7e4b3 | ~ 0xcd03461a) * 0xe570461a >> 0x8e7a461a > 0x6528461a ? 1 : 0);  /* 0x1001b7028 */
    if (((0xfbf7e4b3 | ~ 0xcd03461a) * 0xe570461a >> 0x8e7a461a > 0x6528461a ) goto L_1001b6f94;  /* 0x1001b7038 */
    goto L_1001b5d90;  /* 0x1001b7038 */
    /* 0x1001b7080: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x8e7a40b6) = ((0x5ed04582 / 0x7997cdc) ^ 0xa8a9461a + 0x8f14461a >> 0x8e7a461a >> 0x8e7a461a > 0x92f2461a ? 1 : 0);  /* 0x1001b7098 */
    uint64_t v9_70a0 = dispatch_table_101b38138[((0x5ed04582 / 0x7997cdc) ^ 0xa8a9461a + 0x8f14461a >> 0x8e7a461a >> 0x8e7a461a > 0x92f2461a ? 1 : 0)];  /* 0x1001b70a0 */
    goto *(v9_70a0);  /* unresolved indirect jump */  /* 0x1001b70a8 */
    *(uint64_t *)(frame + 0x8e7a40a6) = ((0x6dbd461a & ~ 0x1fc3461a) << 0x8e7a461a - 0x727e0000 < 0x381b461a ? 1 : 0);  /* 0x1001b70d4 */
    if (((0x6dbd461a & ~ 0x1fc3461a) << 0x8e7a461a - 0x727e0000 < 0x381b461a ) goto L_1001b5b7c;  /* 0x1001b70e4 */
    goto L_1001b5bb8;  /* 0x1001b70e4 */
    goto L_1001b5a28;  /* 0x1001b70e8 */
L_1001b70ec:;
    uint64_t t_70f4 = sub_1001b04a0(0x187608c34, 0x8e7a461a, 0x8e7a461a, a3, a4, a5);  /* 0x1001b70f4 */
    _objc_retainAutoreleasedReturnValue(t_70f4);  /* 0x1001b70fc */
    uint64_t v8_7134 = (0x7f2a461a & ~ 0xfc13d2d9) | (0xfc13d2d9 & ~ 0x7f2a461a) ^ (0x7f2a461a & ~ 0x23d973d0) | (0x23d973d0 & ~ 0x7f2a461a) | ~ (0xfc13d2d9 | ~ 0x23d973d0);  /* 0x1001b7134 */
    uint64_t v9_7148 = (v8_7134 & ~ 0xe2c9461a) << 0x8e7a461a - (v8_7134 ^ 0xe2c9461a) ^ ((0xfbf7e4b3 | ~ 0xcd03461a) * 0xe570461a >> 0x8e7a461a > 0x6528461a ? 1 : 0);  /* 0x1001b7148 */
    uint64_t v8_714c = (v8_7134 & ~ 0xe2c9461a) << 0x8e7a461a - (v8_7134 ^ 0xe2c9461a) | ((0xfbf7e4b3 | ~ 0xcd03461a) * 0xe570461a >> 0x8e7a461a > 0x6528461a ? 1 : 0);  /* 0x1001b714c */
    uint64_t t_7178 = sub_1001b04a0(0x187608c34, 0x8e7a461a, 0x8e7a461a, a3, a4, a5);  /* 0x1001b7178 */
    _objc_retainAutoreleasedReturnValue(t_7178);  /* 0x1001b7180 */
    *(uint64_t *)(frame + 0x8e7a44e6) = ((v8_714c & ~ v9_7148) & 0x27c8461a < 0x68e2461a ? 1 : 0);  /* 0x1001b7184 */
    if (((v8_714c & ~ v9_7148) & 0x27c8461a < 0x68e2461a ) goto L_1001b7198;  /* 0x1001b7194 */
    goto L_1001b70ec;  /* 0x1001b7194 */
    uint64_t t_7198 = (uint64_t)_objc_retainAutorelease(0, 0x8e7a461a, 0x8e7a461a);  /* 0x1001b7198 */
    *(uint64_t *)(frame + 0x8e7a392a) = t_7198;  /* 0x1001b71a4 */
    id r_71a8 = [t_7198 UTF8String:0x8e7a461a];  /* 0x1001b71a8 */
    *(uint64_t *)(frame + 0x8e7a44c6) = 0x8e7a461a;  /* 0x1001b71cc */
    goto *(0x8008bd7f001b71e8);  /* unresolved indirect jump */  /* 0x1001b71dc */
    uint64_t t_71e4 = sub_100825990(r_71a8, @selector(UTF8String), 0x8e7a461a, a3, a4, a5);  /* 0x1001b71e4 */
    /* 0x1001b722c: umull x8, w8, w9 */
    uint64_t t_7248 = sub_100825990(r_71a8, @selector(UTF8String), 0x8e7a461a, a3, a4, a5);  /* 0x1001b7248 */
    *(uint64_t *)(frame + 0x8e7a44b6) = ((0x7b1bfff6 >> 0x8e7a461a) == 0xe75b461a ? 1 : 0);  /* 0x1001b724c */
    if (((0x7b1bfff6 >> 0x8e7a461a) == 0xe75b461a ) goto L_1001b71e8;  /* 0x1001b725c */
    goto L_1001b7260;  /* 0x1001b725c */
    *(uint64_t *)(frame + 0x8e7a4486) = 0x0;  /* 0x1001b72e0 */
    *(uint64_t *)(frame + 0x8e7a4476) = ((0x1651e357e | ~ 0xd173461a) < 0x5642461a ? 1 : 0);  /* 0x1001b7320 */
    if (((0x1651e357e | ~ 0xd173461a) < 0x5642461a ) goto L_1001b72f8;  /* 0x1001b7330 */
    goto L_1001b7334;  /* 0x1001b7330 */
    *(uint64_t *)(frame + 0x8e7a4466) = (t_7248 == 0x8e7a461a ? 1 : 0);  /* 0x1001b733c */
    if ((t_7248 == 0x8e7a461a ) goto L_1001b69d0;  /* 0x1001b734c */
    goto L_1001b7350;  /* 0x1001b734c */
    *(uint64_t *)(frame + 0x8e7a4456) = ((0x19346329a | ~ 0xffa4461a) != 0xfe99461a ? 1 : 0);  /* 0x1001b739c */
    *(uint64_t *)(frame + 0x8e7a4446) = 0x8e7a461a;  /* 0x1001b73a4 */
    goto *(0x8008bd7f001b69c8);  /* unresolved indirect jump */  /* 0x1001b73b4 */
    *(uint64_t *)(frame + 0x8e7a4356) = ((0xb4442bd1 / 0x5f7f2d7c) madd 0xdffa461a > 0x3b16461a ? 1 : 0);  /* 0x1001b7404 */
    if (((0xb4442bd1 / 0x5f7f2d7c) madd 0xdffa461a > 0x3b16461a ) goto L_1001b7434;  /* 0x1001b7414 */
    goto L_1001b7418;  /* 0x1001b7414 */
    uint64_t t_7428 = (uint64_t)_dispatch_after(0xb8bf461a, t_7248, 0x1900d561a);  /* 0x1001b7428 */
    _objc_release(t_7248);  /* 0x1001b7430 */
    /* 0x1001b745c: umull x9, w8, w9 */
    uint64_t v8_746c = 0xdbec461a | (0x4c461a >> 0x8e7a461a) + (0x856d461a & ~ 0x48102204) | (0x48102204 & ~ 0x856d461a) - (0x4c461a >> 0x8e7a461a);  /* 0x1001b746c */
    uint64_t t_7490 = (uint64_t)_dispatch_after(0xb8bf461a, t_7248, 0x1900d561a);  /* 0x1001b7490 */
    _objc_release(t_7248);  /* 0x1001b7498 */
    *(uint64_t *)(frame + 0x8e7a4346) = (v8_746c < 0x7e79461a ? 1 : 0);  /* 0x1001b749c */
    if ((v8_746c < 0x7e79461a ) goto L_1001b7434;  /* 0x1001b74ac */
    goto L_1001b6dd8;  /* 0x1001b74ac */
    __Unwind_Resume(t_62b0, t_7248, 0x1900d561a);  /* 0x1001b74b4 */
    uint64_t t_74b8 = sub_100917034(0, t_7248, 0x1900d561a, a3, a4, a5);  /* 0x1001b74b8 */
    /* 0x1001b74e4: umull x8, w8, w9 */
    uint64_t t_7508 = sub_100917034(t_74b8, t_7248, 0x1900d561a, a3, a4, a5);  /* 0x1001b7508 */
    *(uint64_t *)(frame + 0x8e7a4576) = ((0x9b02460a >> 0x8e7a461a) | 0xc7e461a == 0x9dde461a ? 1 : 0);  /* 0x1001b750c */
    if (((0x9b02460a >> 0x8e7a461a) | 0xc7e461a == 0x9dde461a ) goto L_1001b74b8;  /* 0x1001b751c */
    goto L_1001b7520;  /* 0x1001b751c */
    /* 0x1001b7570: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x8e7a4556) = ((0x1d31f10eb >> 0x8e7a461a) == 0xf0d4461a ? 1 : 0);  /* 0x1001b7588 */
    *(uint64_t *)(frame + 0x8e7a4546) = 0x0;  /* 0x1001b75e0 */
    goto L_1001b75a4;  /* dispatch[0] */  /* 0x1001b75f0 */
    _objc_release(t_7248);  /* 0x1001b75f8 */
    uint64_t v8_7620 = (0x764e7837 / 0xe0862b06) ^ 0x5d6e461a & ~ ((0x9b02460a >> 0x8e7a461a) | 0xc7e461a == 0x9dde461a ? 1 : 0) ^ (0x764e7837 / 0xe0862b06) ^ 0x5d6e461a;  /* 0x1001b7620 */
    _objc_release(t_7248);  /* 0x1001b7648 */
    *(uint64_t *)(frame + 0x8e7a3c36) = ((v8_7620 & ~ 0xdbec461a) << 0x8e7a461a - (v8_7620 ^ 0xdbec461a) == 0x5631461a ? 1 : 0);  /* 0x1001b764c */
    if (((v8_7620 & ~ 0xdbec461a) << 0x8e7a461a - (v8_7620 ^ 0xdbec461a) == 0x5631461a ) goto L_1001b75f4;  /* 0x1001b765c */
    goto L_1001b74b0;  /* 0x1001b765c */
    _dispatch_time(0x8e7a461a, 0x856d461a, 0x1900d561a);  /* 0x1001b7668 */
    uint64_t t_7684 = (uint64_t)_dispatch_time(0x8e7a461a, 0x856d461a, 0x1900d561a);  /* 0x1001b7684 */
    _dispatch_get_global_queue(0x8e7a461a, 0x8e7a461a, 0x1900d561a);  /* 0x1001b7694 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1001b769c */
    *(uint64_t *)(frame + 0x8e7a4376) = 0x1;  /* 0x1001b76a0 */
    goto L_1001b73b8;  /* dispatch[1] */  /* 0x1001b76b0 */
    *(uint64_t *)((frame + 0x0) + 0x8e7a461a + 0x20) = 0x1902dc61a;  /* 0x1001b76c4 */
    *(uint64_t *)((frame + 0x0) + 0xa4) = 0x1;  /* 0x1001b770c */
    *(uint64_t *)((frame + 0x0) + 0x8e7a461a + 0x10) = 0x1902dc61a;  /* 0x1001b771c */
    *(uint64_t *)((frame + 0x0) + 0x8e7a461a) = 0x1901ce61a;  /* 0x1001b7728 */
    *(uint64_t *)((frame + 0x0) + 0x84) = 0x8e7a461a;  /* 0x1001b7730 */
    *(uint64_t *)((frame + 0x0) + 0x78) = 0x1902dc61a;  /* 0x1001b773c */
    *(uint64_t *)((frame + 0x0) + 0x68) = 0x1902dc61a;  /* 0x1001b7748 */
    *(uint64_t *)((frame + 0x0) + 0x58) = 0x1901ce61a;  /* 0x1001b774c */
    *(uint64_t *)((frame + 0x0) + 0x54) = 0x8e7a461a;  /* 0x1001b7754 */
    *(uint64_t *)((frame + 0x0) + 0x48) = 0x1902dc61a;  /* 0x1001b7760 */
    *(uint64_t *)((frame + 0x0) + 0x38) = 0x1902dc61a;  /* 0x1001b776c */
    *(uint64_t *)((frame + 0x0) + 0x28) = 0x1901ce61a;  /* 0x1001b7770 */
    *(uint64_t *)((frame + 0x0) + 0x24) = 0x8e7a461a;  /* 0x1001b7778 */
    *(uint64_t *)((frame + 0x0) + 0x18) = 0x1901ce61a;  /* 0x1001b777c */
    *(uint64_t *)((frame + 0x0) + 0x14) = 0x8e7a461a;  /* 0x1001b7784 */
    *(uint64_t *)((frame + 0x0) + 0x8) = 0x1901ce61a;  /* 0x1001b7788 */
    *(uint64_t *)((frame + 0x0) + 0x4) = 0x8e7a461a;  /* 0x1001b7790 */
    switch (0x1) {  /* table 0x1902dc61a */  /* 0x1001b7798 */
    }
    *(uint64_t *)((frame + 0x0) + 0x94) = 0x1;  /* 0x1001b77e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x8e7a461a + 0x10)) + 0x1));  /* unresolved indirect jump */  /* 0x1001b77f0 */
    uint64_t v9_7850 = (0xd1ea3a32 | ~ 0x553486d7) - 0x3f27461a + 0xd5af8c34 & 0x2cad461a + 0x369a461a - (0xd1ea3a32 | ~ 0x553486d7) - 0x3f27461a + 0xd5af8c34 & 0x2cad461a & 0x369a461a;  /* 0x1001b7850 */
    *(uint64_t *)((frame + 0x0) + 0x74) = (v9_7850 != 0x94c7461a ? 1 : 0);  /* 0x1001b7864 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x78)) + (v9_7850 != 0x94c7461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001b7874 */
    *(uint64_t *)((frame + 0x0) + 0x44) = ((0xffffffffb959e5a9 & ~ 0x1f22461a) << 0x8e7a461a - 0xffffffffa67ba3b3 | ~ 0xbe94461a == 0x9896461a ? 1 : 0);  /* 0x1001b78dc */
    *(uint64_t *)((frame + 0x0) + 0x34) = ((0x162e127140f5e8 & ~ 0xb58a461a) & ~ 0x64e9461a - (0x162e127140f5e8 & ~ 0xb58a461a) & 0x64e9461a < 0x7534461a ? 1 : 0);  /* 0x1001b7938 */
    uint64_t v14_7940 = *(uint64_t *)((*(uint64_t *)(frame + 0x38)) + ((0x162e127140f5e8 & ~ 0xb58a461a) & ~ 0x64e9461a - (0x162e127140f5e8 & ~ 0xb58a461a) & 0x64e9461a < 0x7534461a ? 1 : 0));  /* 0x1001b7940 */
    goto *(v14_7940);  /* unresolved indirect jump */  /* 0x1001b7948 */
    return 0 & 0x8e7a461a;  /* 0x1001b7954 */
L_1001b7958:;
    *(uint64_t *)((frame + 0x0) + 0x64) = 0x1;  /* 0x1001b79d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x68)) + 0x1));  /* unresolved indirect jump */  /* 0x1001b79e0 */
    *(uint64_t *)((frame + 0x0) + 0x8e7a461a + 0x20) = 0x1902dc61a;  /* 0x1001b79f4 */
    uint64_t v12_7a44 = (0x6dd09a58 / 0x4fbe8eb7) + 0x6b8e461a | 0xa78461a madd (0x6dd09a58 / 0x4fbe8eb7) + 0x6b8e461a & 0xa78461a & ~ 0x5b6f461a;  /* 0x1001b7a44 */
    uint64_t v13_7a48 = (0x6dd09a58 / 0x4fbe8eb7) + 0x6b8e461a | 0xa78461a madd (0x6dd09a58 / 0x4fbe8eb7) + 0x6b8e461a & 0xa78461a | ~ 0x5b6f461a;  /* 0x1001b7a48 */
    uint64_t v10_7a5c = (0x6dd09a58 / 0x4fbe8eb7) + 0x6b8e461a | 0xa78461a madd (0x6dd09a58 / 0x4fbe8eb7) + 0x6b8e461a & 0xa78461a | 0x5b6f461a madd (0x6dd09a58 / 0x4fbe8eb7) + 0x6b8e461a | 0xa78461a madd (0x6dd09a58 / 0x4fbe8eb7) + 0x6b8e461a & 0xa78461a & 0x5b6f461a;  /* 0x1001b7a5c */
    *(uint64_t *)((frame + 0x0) + 0xa4) = (v10_7a5c > 0xc922461a ? 1 : 0);  /* 0x1001b7a70 */
    *(uint64_t *)((frame + 0x0) + 0x8e7a461a + 0x10) = 0x1902dc61a;  /* 0x1001b7a80 */
    *(uint64_t *)((frame + 0x0) + 0x8e7a461a) = 0x1901ce61a;  /* 0x1001b7a8c */
    *(uint64_t *)((frame + 0x0) + 0x84) = 0x8e7a461a;  /* 0x1001b7a9c */
    *(uint64_t *)((frame + 0x0) + 0x78) = 0x1902dc61a;  /* 0x1001b7aa0 */
    *(uint64_t *)((frame + 0x0) + 0x68) = 0x1902dc61a;  /* 0x1001b7aac */
    *(uint64_t *)((frame + 0x0) + 0x58) = 0x1901ce61a;  /* 0x1001b7ab0 */
    *(uint64_t *)((frame + 0x0) + 0x54) = 0x8e7a461a;  /* 0x1001b7ab8 */
    *(uint64_t *)((frame + 0x0) + 0x48) = 0x1902dc61a;  /* 0x1001b7acc */
    *(uint64_t *)((frame + 0x0) + 0x38) = 0x1902dc61a;  /* 0x1001b7ad0 */
    *(uint64_t *)((frame + 0x0) + 0x28) = 0x1901ce61a;  /* 0x1001b7ad4 */
    *(uint64_t *)((frame + 0x0) + 0x24) = 0x8e7a461a;  /* 0x1001b7adc */
    *(uint64_t *)((frame + 0x0) + 0x18) = 0x1901ce61a;  /* 0x1001b7ae8 */
    *(uint64_t *)((frame + 0x0) + 0x14) = 0x8e7a461a;  /* 0x1001b7af0 */
    *(uint64_t *)((frame + 0x0) + 0x8) = 0x1901ce61a;  /* 0x1001b7af4 */
    *(uint64_t *)((frame + 0x0) + 0x4) = 0x8e7a461a;  /* 0x1001b7afc */
    switch ((v10_7a5c > 0xc922461a ? 1 : 0)) {  /* table 0x1902dc61a */  /* 0x1001b7b04 */
    }
    /* 0x1001b7b24: umull x10, w10, w11 */
    /* 0x1001b7b4c: umull x10, w10, w11 */
    uint64_t v10_7b50 = (0x679ea023 / 0x66aa7bdf) >> 0x8e7a461a | 0x25d5461a madd (0x679ea023 / 0x66aa7bdf) >> 0x8e7a461a & 0x25d5461a >> 0x8e7a461a;  /* 0x1001b7b50 */
    *(uint64_t *)((frame + 0x0) + 0x94) = (v10_7b50 != 0x1ea1461a ? 1 : 0);  /* 0x1001b7b64 */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x0) + 0x8e7a461a + 0x10)) + (v10_7b50 != 0x1ea1461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001b7b74 */
    /* 0x1001b7bec: umull x10, w10, w11 */
    *(uint64_t *)((frame + 0x0) + 0x74) = ((0x1ea1bab04d75d7be >> 0x8e7a461a) < 0xad56461a ? 1 : 0);  /* 0x1001b7c04 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x78)) + ((0x1ea1bab04d75d7be >> 0x8e7a461a) < 0xad56461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001b7c1c */
    *(uint64_t *)((frame + 0x0) + 0x64) = ((0x1042449e8 & ~ 0xd619461a) != 0x3428461a ? 1 : 0);  /* 0x1001b7c54 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x68)) + ((0x1042449e8 & ~ 0xd619461a) != 0x3428461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001b7c64 */
    *(uint64_t *)((frame + 0x0) + 0x64) = ((0x1042449e8 & ~ 0xd619461a) != 0x3428461a ? 1 : 0);  /* 0x1001b7c9c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x68)) + ((0x1042449e8 & ~ 0xd619461a) != 0x3428461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001b7cac */
    uint64_t v8_7ce4 = (0x6078c18e & ~ 0xe35b25ad) - (0xe35b25ad & ~ 0x6078c18e) | ~ 0xe0b5461a & (0xe0b5461a | ~ (0x6078c18e & ~ 0xe35b25ad) - (0xe35b25ad & ~ 0x6078c18e));  /* 0x1001b7ce4 */
    *(uint64_t *)((frame + 0x0) + 0x44) = ((v8_7ce4 + 0x5d2b461a) ^ 0xb06f461a + (v8_7ce4 + 0x5d2b461a) & 0xb06f461a == 0xb4bc461a ? 1 : 0);  /* 0x1001b7d1c */
    *(uint64_t *)((frame + 0x0) + 0x34) = 0x0;  /* 0x1001b7d60 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x38)) + 0x0));  /* unresolved indirect jump */  /* 0x1001b7d70 */
    return (0 & 0x8e7a461a) ubfx 0x8e7a461a;  /* 0x1001b7d7c */
}

// ---- 0x1001b7d80..0x1001b8628 (554 insns) ----
uint64_t sub_1001b7d80(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x340];
    uint64_t t_81bc;
    uint64_t t_833c;
    uint64_t t_83bc;
    uint64_t v16_8298;
    uint64_t v8_81c8;
    uint64_t v8_85a4;
    uint64_t v9_8610;
L_1001b7d80:;
    *(uint64_t *)(frame + 0x204) = 0x101b384d8;  /* 0x1001b7da8 */
    *(uint64_t *)(frame + 0x200) = ((0x16deb7183 | ~ 0x97687fe9) == 0x19eea260 ? 1 : 0);  /* 0x1001b7e14 */
    *(uint64_t *)(frame + 0x1f4) = 0x101b384e8;  /* 0x1001b7e18 */
    *(uint64_t *)(frame + 0x1e4) = 0x101a2a2e0;  /* 0x1001b7e24 */
    *(uint64_t *)(frame + 0x1e0) = 0x1f6;  /* 0x1001b7e2c */
    *(uint64_t *)(frame + 0x1d4) = 0x101b384f8;  /* 0x1001b7e38 */
    *(uint64_t *)(frame + 0x1c4) = 0x101b38508;  /* 0x1001b7e44 */
    *(uint64_t *)(frame + 0x1b4) = 0x101a2a2e0;  /* 0x1001b7e48 */
    *(uint64_t *)(frame + 0x1b0) = 0x1f9;  /* 0x1001b7e50 */
    *(uint64_t *)(frame + 0x1a4) = 0x101b38518;  /* 0x1001b7e5c */
    *(uint64_t *)(frame + 0x194) = 0x101b38528;  /* 0x1001b7e68 */
    *(uint64_t *)(frame + 0x184) = 0x101b38538;  /* 0x1001b7e74 */
    *(uint64_t *)(frame + 0x174) = 0x101a2a2e0;  /* 0x1001b7e78 */
    *(uint64_t *)(frame + 0x170) = 0x1fd;  /* 0x1001b7e80 */
    *(uint64_t *)(frame + 0x164) = 0x101b38548;  /* 0x1001b7e8c */
    *(uint64_t *)(frame + 0x154) = 0x101b38558;  /* 0x1001b7e98 */
    *(uint64_t *)(frame + 0x144) = 0x101a2a2e0;  /* 0x1001b7e9c */
    *(uint64_t *)(frame + 0x140) = 0x206;  /* 0x1001b7ea4 */
    *(uint64_t *)(frame + 0x134) = 0x101b38568;  /* 0x1001b7eb0 */
    *(uint64_t *)(frame + 0x124) = 0x101b38578;  /* 0x1001b7ebc */
    *(uint64_t *)(frame + 0x114) = 0x101a2a2e0;  /* 0x1001b7ec0 */
    *(uint64_t *)(frame + 0x110) = 0x203;  /* 0x1001b7ec8 */
    *(uint64_t *)(frame + 0x104) = 0x101b38588;  /* 0x1001b7ed4 */
    *(uint64_t *)(frame + 0xf4) = 0x101b38598;  /* 0x1001b7ee0 */
    *(uint64_t *)(frame + 0xe4) = 0x101a2a2e0;  /* 0x1001b7ee4 */
    *(uint64_t *)(frame + 0xe0) = 0x206;  /* 0x1001b7ee8 */
    *(uint64_t *)(frame + 0xd4) = 0x101b385a8;  /* 0x1001b7ef4 */
    *(uint64_t *)(frame + 0xc4) = 0x101b385b8;  /* 0x1001b7f00 */
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x1001b7f04 */
    *(uint64_t *)(frame + 0xb0) = 0x209;  /* 0x1001b7f0c */
    *(uint64_t *)(frame + 0xa4) = 0x101a2a2e0;  /* 0x1001b7f10 */
    *(uint64_t *)(frame + 0xa0) = 0x20a;  /* 0x1001b7f18 */
    *(uint64_t *)(frame + 0x94) = 0x101b385c8;  /* 0x1001b7f24 */
    *(uint64_t *)(frame + 0x84) = 0x101b385d8;  /* 0x1001b7f30 */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x1001b7f34 */
    *(uint64_t *)(frame + 0x70) = 0x1f4;  /* 0x1001b7f3c */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x1001b7f40 */
    *(uint64_t *)(frame + 0x60) = 0x1f7;  /* 0x1001b7f48 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x1001b7f4c */
    *(uint64_t *)(frame + 0x50) = 0x1fb;  /* 0x1001b7f54 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x1001b7f58 */
    *(uint64_t *)(frame + 0x40) = 0x1fe;  /* 0x1001b7f60 */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x1001b7f64 */
    *(uint64_t *)(frame + 0x30) = 0x201;  /* 0x1001b7f6c */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1001b7f70 */
    *(uint64_t *)(frame + 0x20) = 0x204;  /* 0x1001b7f78 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x1001b7f7c */
    *(uint64_t *)(frame + 0x10) = 0x207;  /* 0x1001b7f84 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1001b7f88 */
    *(uint64_t *)(frame + 0x0) = 0x20b;  /* 0x1001b7f90 */
    if (((0x16deb7183 | ~ 0x97687fe9) == 0x19eea260 ) goto L_1001b7f9c;  /* 0x1001b7f98 */
    goto L_1001b7f9c;  /* 0x1001b7f98 */
    /* 0x1001b7fc4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1f0) = 0x1;  /* 0x1001b7ff0 */
    goto L_1001b7f9c;  /* dispatch[1] */  /* 0x1001b8000 */
    /* 0x1001b8028: umull x11, w10, w11 */
    /* 0x1001b8050: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1d0) = 0x1;  /* 0x1001b8068 */
    goto L_1001b8084;  /* dispatch[1] */  /* 0x1001b8080 */
    *(uint64_t *)(frame + 0x1c0) = ((0xb56b47551e9aef1 & ~ 0x98ff1448 - 0x16ad68eb1b0069aa) > 0x15a8838e ? 1 : 0);  /* 0x1001b80c8 */
    if (((0xb56b47551e9aef1 & ~ 0x98ff1448 - 0x16ad68eb1b0069aa) > 0x15a8838e ) goto L_1001b8134;  /* 0x1001b80d8 */
    goto L_1001b80dc;  /* 0x1001b80d8 */
    *(uint64_t *)(frame + 0x1c0) = ((0xb56b47551e9aef1 & ~ 0x98ff1448 - 0x16ad68eb1b0069aa) > 0x15a8838e ? 1 : 0);  /* 0x1001b8120 */
    if (((0xb56b47551e9aef1 & ~ 0x98ff1448 - 0x16ad68eb1b0069aa) > 0x15a8838e ) goto L_1001b8134;  /* 0x1001b8130 */
    goto L_1001b80dc;  /* 0x1001b8130 */
    *(uint64_t *)(frame + 0x1a0) = 0x0;  /* 0x1001b813c */
    goto L_1001b8150;  /* dispatch[0] */  /* 0x1001b814c */
    *(uint64_t *)(frame + 0x190) = 0;  /* 0x1001b8160 */
    goto *(0x800837b8001b8174);  /* unresolved indirect jump */  /* 0x1001b8170 */
L_1001b8174:;
    uint64_t t_81bc = sub_101713c3c(a0, a1, a2, a3, a4, a5);  /* 0x1001b81bc */
    *(uint64_t *)(frame + 0x180) = ((0x137d72fed & ~ 0x20c60664) + 0x9385a224 - (0x137d72fed & ~ 0x20c60664) & 0x9385a224 != 0xc647b15a ? 1 : 0);  /* 0x1001b81c0 */
    uint64_t v8_81c8 = dispatch_table_101b38538[((0x137d72fed & ~ 0x20c60664) + 0x9385a224 - (0x137d72fed & ~ 0x20c60664) & 0x9385a224 != 0xc647b15a ? 1 : 0)];  /* 0x1001b81c8 */
    goto *(v8_81c8);  /* unresolved indirect jump */  /* 0x1001b81d0 */
    *(uint64_t *)(frame + 0x160) = ((0x2e41fe3d / 0x888d87fc) madd 0xa050af21 & ~ 0xb7beaa24 < 0xc90609fc ? 1 : 0);  /* 0x1001b8244 */
    uint64_t v16_8298 = (0xfd44c251 & (0x992d2c8f & ~ 0x881e7292) << 0x1 - 0x11335e1d - 0xf866a449 - 0x5a78573f + 0xf866a449 | ~ 0x155ad4a5) | (0x992d2c8f & ~ 0x881e7292) << 0x1 - 0x11335e1d - 0xf866a449 - 0x5a78573f + 0xf866a449 | ~ 0x155ad4a5 & ~ 0xfd44c251;  /* 0x1001b8298 */
    *(uint64_t *)(frame + 0x150) = ((v16_8298 ^ (0xfd44c251 & ~ 0x240aa691) | (0x240aa691 & ~ 0xfd44c251)) != 0x12dada0b ? 1 : 0);  /* 0x1001b82ac */
    if (((v16_8298 ^ (0xfd44c251 & ~ 0x240aa691) | (0x240aa691 & ~ 0xfd44c251)) != 0x12dada0b ) goto L_1001b8344;  /* 0x1001b82bc */
    goto L_1001b8258;  /* 0x1001b82bc */
    *(uint64_t *)(frame + 0x130) = ((0x684c805e & ~ 0x9ebffdeb) | (0x9ebffdeb & ~ 0x684c805e) < 0xf504678e ? 1 : 0);  /* 0x1001b8328 */
    if (((0x684c805e & ~ 0x9ebffdeb) | (0x9ebffdeb & ~ 0x684c805e) < 0xf504678e ) goto L_1001b83f8;  /* 0x1001b8338 */
    goto L_1001b83f8;  /* 0x1001b8338 */
    uint64_t t_833c = sub_101713c3c(dispatch_table_101b38558[((v16_8298 ^ (0xfd44c251 & ~ 0x240aa691) | (0x240aa691 & ~ 0xfd44c251)) != 0x12dada0b ? 1 : 0)], 0x240aa691 & ~ 0xfd44c251, a2, a3, a4, a5);  /* 0x1001b833c */
    goto L_1001b8174;  /* 0x1001b8340 */
L_1001b8344:;
    /* 0x1001b8368: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xd0) = 0x1;  /* 0x1001b83a4 */
    goto L_1001b85c0;  /* dispatch[1] */  /* 0x1001b83b4 */
    uint64_t t_83bc = (uint64_t)_objc_retainAutoreleaseReturnValue(*(uint64_t *)(0x9385a224 + 0x250), 0x240aa691 & ~ 0xfd44c251, a2);  /* 0x1001b83bc */
    _objc_retainAutoreleaseReturnValue(*(uint64_t *)(0x9385a224 + 0x250), 0x240aa691 & ~ 0xfd44c251, a2);  /* 0x1001b83c4 */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x1001b83cc */
    goto *(0x800837b8001b83e0);  /* unresolved indirect jump */  /* 0x1001b83dc */
    return 0;  /* 0x1001b83f4 */
    *(uint64_t *)(frame + 0x330) = 0x0;  /* 0x1001b8444 */
    goto L_1001b83f8;  /* dispatch[0] */  /* 0x1001b8454 */
    /* 0x1001b8484: umull x9, w9, w10 */
    /* 0x1001b84ac: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x310) = ((0xae456839 & ~ (0x4d2a0089 | ~ 0x8ff392d9) >> 0x3d) ^ 0x8bf8923 >> 0x3d != 0x121bf780 ? 1 : 0);  /* 0x1001b84c4 */
    /* 0x1001b84f8: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x300) = ((0x8060 & ~ 0x3afe9bad) >> 0x3f < 0x6f979624 ? 1 : 0);  /* 0x1001b8508 */
    if (((0x8060 & ~ 0x3afe9bad) >> 0x3f < 0x6f979624 ) goto L_1001b8344;  /* 0x1001b8518 */
    goto L_1001b84e0;  /* 0x1001b8518 */
    /* 0x1001b8550: umull x8, w8, w9 */
    uint64_t v8_85a4 = ((0x7e4004d9 & ~ 0xb5865dc9) | (0xb5865dc9 & ~ 0x7e4004d9) ^ 0x4660a4ab | ~ (0xb5865dc9 | ~ 0x38a4a172) > 0x635bd3de ? 1 : 0);  /* 0x1001b85a4 */
    *(uint64_t *)(frame + 0x2a0) = v8_85a4;  /* 0x1001b85a8 */
    goto *(dispatch_101b385c8[v8_85a4]);  /* table 101b385c8, 64 entries; first: 0x1001b83b8, 0x1001b83c0, 0x1001b83b8, 0x1001b83e0, 0x1001b8e80, 0x1001b8e80 ... */  /* 0x1001b85bc */
    uint64_t v9_8610 = ((0x44136e4a | dispatch_table_101b385c8[v8_85a4]) madd (0x44136e4a & dispatch_table_101b385c8[v8_85a4]) > 0x628127c9 ? 1 : 0);  /* 0x1001b8610 */
    *(uint64_t *)(frame + 0x2d0) = v9_8610;  /* 0x1001b8614 */
    goto *(dispatch_101b385b8[v9_8610]);  /* table 101b385b8, 64 entries; first: 0x1001b851c, 0x1001b85c0, 0x1001b83b8, 0x1001b83c0, 0x1001b83b8, 0x1001b83e0 ... */  /* 0x1001b8624 */
}

// ---- 0x1001b8628..0x1001b8f04 (567 insns) ----
uint64_t sub_1001b8628(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2e0];
    uint64_t t_8b04;
    uint64_t t_8ba0;
    uint64_t v10_8b94;
    uint64_t v10_8d34;
    uint64_t v12_8a34;
    uint64_t v12_8e54;
    uint64_t v15_899c;
    uint64_t v15_8e10;
    uint64_t v8_8aec;
    uint64_t v8_8c8c;
    uint64_t v8_8cd4;
L_1001b8628:;
    *(uint64_t *)(frame + 0x204) = 0x101b385e8;  /* 0x1001b8654 */
    *(uint64_t *)(frame + 0x200) = ((0x40e00204 | ~ (0x7cee2a8068f3a245 | ~ 0x44e44616)) != 0xdfcea754 ? 1 : 0);  /* 0x1001b86a0 */
    *(uint64_t *)(frame + 0x1f4) = 0x101b385f8;  /* 0x1001b86b0 */
    *(uint64_t *)(frame + 0x1e4) = 0x101a2a2e0;  /* 0x1001b86bc */
    *(uint64_t *)(frame + 0x1e0) = 0x217;  /* 0x1001b86c4 */
    *(uint64_t *)(frame + 0x1d4) = 0x101b38608;  /* 0x1001b86d0 */
    *(uint64_t *)(frame + 0x1c4) = 0x101b38618;  /* 0x1001b86dc */
    *(uint64_t *)(frame + 0x1b4) = 0x101a2a2e0;  /* 0x1001b86e0 */
    *(uint64_t *)(frame + 0x1b0) = 0x21a;  /* 0x1001b86e8 */
    *(uint64_t *)(frame + 0x1a4) = 0x101b38628;  /* 0x1001b86f4 */
    *(uint64_t *)(frame + 0x194) = 0x101b38638;  /* 0x1001b8700 */
    *(uint64_t *)(frame + 0x184) = 0x101b38648;  /* 0x1001b870c */
    *(uint64_t *)(frame + 0x174) = 0x101b38658;  /* 0x1001b8718 */
    *(uint64_t *)(frame + 0x164) = 0x101b38668;  /* 0x1001b8724 */
    *(uint64_t *)(frame + 0x154) = 0x101a2a2e0;  /* 0x1001b8728 */
    *(uint64_t *)(frame + 0x150) = 0x220;  /* 0x1001b8730 */
    *(uint64_t *)(frame + 0x144) = 0x101a2a2e0;  /* 0x1001b873c */
    *(uint64_t *)(frame + 0x140) = 0x227;  /* 0x1001b8744 */
    *(uint64_t *)(frame + 0x134) = 0x101b38678;  /* 0x1001b8750 */
    *(uint64_t *)(frame + 0x124) = 0x101b38688;  /* 0x1001b875c */
    *(uint64_t *)(frame + 0x114) = 0x101a2a2e0;  /* 0x1001b8760 */
    *(uint64_t *)(frame + 0x110) = 0x224;  /* 0x1001b8768 */
    *(uint64_t *)(frame + 0x104) = 0x101b38698;  /* 0x1001b8774 */
    *(uint64_t *)(frame + 0xf4) = 0x101b386a8;  /* 0x1001b8780 */
    *(uint64_t *)(frame + 0xe4) = 0x101a2a2e0;  /* 0x1001b8784 */
    *(uint64_t *)(frame + 0xe0) = 0x227;  /* 0x1001b8788 */
    *(uint64_t *)(frame + 0xd4) = 0x101b386b8;  /* 0x1001b8794 */
    *(uint64_t *)(frame + 0xc4) = 0x101b386c8;  /* 0x1001b87a0 */
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x1001b87a4 */
    *(uint64_t *)(frame + 0xb0) = 0x22a;  /* 0x1001b87ac */
    *(uint64_t *)(frame + 0xa4) = 0x101b386d8;  /* 0x1001b87b8 */
    *(uint64_t *)(frame + 0x94) = 0x101b386e8;  /* 0x1001b87c4 */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x1001b87c8 */
    *(uint64_t *)(frame + 0x80) = 0x22d;  /* 0x1001b87d0 */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x1001b87d4 */
    *(uint64_t *)(frame + 0x70) = 0x215;  /* 0x1001b87dc */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x1001b87e0 */
    *(uint64_t *)(frame + 0x60) = 0x218;  /* 0x1001b87e8 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x1001b87ec */
    *(uint64_t *)(frame + 0x50) = 0x21b;  /* 0x1001b87f4 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x1001b87f8 */
    *(uint64_t *)(frame + 0x40) = 0x21e;  /* 0x1001b8800 */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x1001b8804 */
    *(uint64_t *)(frame + 0x30) = 0x222;  /* 0x1001b880c */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1001b8810 */
    *(uint64_t *)(frame + 0x20) = 0x225;  /* 0x1001b8818 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x1001b881c */
    *(uint64_t *)(frame + 0x10) = 0x228;  /* 0x1001b8824 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1001b8828 */
    *(uint64_t *)(frame + 0x0) = 0x22b;  /* 0x1001b8830 */
    if (((0x40e00204 | ~ (0x7cee2a8068f3a245 | ~ 0x44e44616)) != 0xdfcea754 ) goto L_1001b8e80;  /* 0x1001b8838 */
    goto L_1001b8e80;  /* 0x1001b8838 */
    *(uint64_t *)(frame + 0x130) = 0x0;  /* 0x1001b888c */
    goto L_1001b88a0;  /* dispatch[0] */  /* 0x1001b889c */
    /* 0x1001b88d0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x120) = 0x1;  /* 0x1001b88e8 */
    goto L_1001b88fc;  /* dispatch[1] */  /* 0x1001b88f8 */
    *(uint64_t *)(frame + 0x100) = ((0x6943e6ee & ~ 0x1cfb5665 - 0x6943e6ee + 0x75b8b08b) ^ 0x800010 & 0x409a8090 == 0x6277a31 ? 1 : 0);  /* 0x1001b8964 */
    uint64_t v15_899c = (0xdb2262ff & ~ 0x621f063e80b7c3f8) | (0x621f063e80b7c3f8 & ~ 0xdb2262ff) ^ (0xdb2262ff & ~ 0x45b60bcd) | (0x45b60bcd & ~ 0xdb2262ff);  /* 0x1001b899c */
    *(uint64_t *)(frame + 0xf0) = ((v15_899c + 0x573e0cfd) < 0x6ac9d1bc ? 1 : 0);  /* 0x1001b89ac */
    if (((v15_899c + 0x573e0cfd) < 0x6ac9d1bc ) goto L_1001b8b1c;  /* 0x1001b89bc */
    goto L_1001b8978;  /* 0x1001b89bc */
    *(uint64_t *)(frame + 0x1d0) = ((0xb4e208e4 | ~ (0x28005484 | (0x552b8889f841d4c4 & ~ 0x2b8a7d8c)) - 0x44184e4d) == 0xd7131621 ? 1 : 0);  /* 0x1001b8a2c */
    uint64_t v12_8a34 = dispatch_table_101b38608[((0xb4e208e4 | ~ (0x28005484 | (0x552b8889f841d4c4 & ~ 0x2b8a7d8c)) - 0x44184e4d) == 0xd7131621 ? 1 : 0)];  /* 0x1001b8a34 */
    goto *(v12_8a34);  /* unresolved indirect jump */  /* 0x1001b8a3c */
    *(uint64_t *)(frame + 0x170) = ((0x9b6cb3a4 | ~ 0x2bd02f + 0x377d12fe) < 0x9cbc1bb3 ? 1 : 0);  /* 0x1001b8aa0 */
    if (((0x9b6cb3a4 | ~ 0x2bd02f + 0x377d12fe) < 0x9cbc1bb3 ) goto L_1001b8ab4;  /* 0x1001b8ab0 */
    goto L_1001b8ba0;  /* 0x1001b8ab0 */
L_1001b8ab4:;
    uint64_t v8_8aec = (0x6cfb21ce & (0x4000a13a1be1e6f | ~ 0x2809aaf8)) | (0x4000a13a1be1e6f | ~ 0x2809aaf8) & ~ 0x6cfb21ce ^ (0x6cfb21ce & ~ 0x7138cc96) | (0x7138cc96 & ~ 0x6cfb21ce);  /* 0x1001b8aec */
    uint64_t t_8b04 = sub_101713f4c(0x45b60bcd & ~ 0xdb2262ff, a1, a2, a3, a4, a5);  /* 0x1001b8b04 */
    *(uint64_t *)(frame + 0x160) = ((v8_8aec - 0xd5fb4a0c) > 0x7dea215c ? 1 : 0);  /* 0x1001b8b08 */
    if (((v8_8aec - 0xd5fb4a0c) > 0x7dea215c ) goto L_1001b8ab4;  /* 0x1001b8b18 */
    goto L_1001b8b1c;  /* 0x1001b8b18 */
    /* 0x1001b8b54: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0xd0) = ((0xdd2480f & ~ (0x5fddf7ef & ~ (0xbd5d769 & ~ 0x5cc8f286)) - 0x0 + 0x0) | ~ 0xcfd66cff < 0x2f4c83c5 ? 1 : 0);  /* 0x1001b8b8c */
    uint64_t v10_8b94 = dispatch_table_101b386b8[((0xdd2480f & ~ (0x5fddf7ef & ~ (0xbd5d769 & ~ 0x5cc8f286)) - 0x0 + 0x0) | ~ 0xcfd66cff < 0x2f4c83c5 ? 1 : 0)];  /* 0x1001b8b94 */
    goto *(v10_8b94);  /* unresolved indirect jump */  /* 0x1001b8b9c */
    uint64_t t_8ba0 = sub_101713f4c(t_8b04, a1, a2, a3, a4, a5);  /* 0x1001b8ba0 */
    goto L_1001b8ab4;  /* 0x1001b8ba4 */
L_1001b8ba8:;
    /* 0x1001b8bfc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xa0) = 0x0;  /* 0x1001b8c14 */
    goto L_1001b8c60;  /* dispatch[0] */  /* 0x1001b8c28 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1001b8c54;  /* 0x1001b8c4c */
L_1001b8c50:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1001b8c50 */
L_1001b8c54:;
    goto L_1018dad84;  /* 0x1001b8c54 */
L_1001b8c58:;
    _objc_retain(0);  /* 0x1001b8c5c */
    uint64_t v8_8c8c = (0x1fdc4d18 & ~ 0x75331f50) | (0x75331f50 & ~ 0x1fdc4d18) ^ (0x1fdc4d18 & ~ 0x7e2d5306) | (0x7e2d5306 & ~ 0x1fdc4d18) + 0x43ae3436;  /* 0x1001b8c8c */
    _objc_retain(0);  /* 0x1001b8cc8 */
    *(uint64_t *)(frame + 0x2a0) = ((0x5b2622da & (v8_8c8c - 0x7af0d6f9)) | (v8_8c8c + 0x850f2906) & ~ 0x5b2622da < 0xd4062a1 ? 1 : 0);  /* 0x1001b8ccc */
    uint64_t v8_8cd4 = dispatch_table_101b386e8[((0x5b2622da & (v8_8c8c - 0x7af0d6f9)) | (v8_8c8c + 0x850f2906) & ~ 0x5b2622da < 0xd4062a1 ? 1 : 0)];  /* 0x1001b8cd4 */
    goto *(v8_8cd4);  /* unresolved indirect jump */  /* 0x1001b8cdc */
    *(uint64_t *)(frame + 0x180) = (v8_8cd4 == 0x1 ? 1 : 0);  /* 0x1001b8ce8 */
    if ((v8_8cd4 == 0x1 ) goto L_1001b883c;  /* 0x1001b8cf8 */
    goto L_1001b8a40;  /* 0x1001b8cf8 */
    uint64_t v10_8d34 = (0xa041a4bf & ~ 0xbb97114c - 0xbc185ab2) | 0x101b38648 madd (0xa041a4bf & ~ 0xbb97114c - 0xbc185ab2) & 0x101b38648 | (dispatch_table_101b38648[(v8_8cd4 == 0x1 ? 1 : 0)]);  /* 0x1001b8d34 */
    *(uint64_t *)(frame + 0x2d0) = (v10_8d34 == 0x293e4e14 ? 1 : 0);  /* 0x1001b8d48 */
    if ((v10_8d34 == 0x293e4e14 ) goto L_1001b8cfc;  /* 0x1001b8d58 */
    goto L_1001b8ba8;  /* 0x1001b8d58 */
    /* 0x1001b8d84: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1a0) = 0x0;  /* 0x1001b8db8 */
    /* 0x1001b8df8: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x190) = ((0x9278f407 / 0xa31c6f6) + (0x2bda3deb | ~ (0x9278f407 / 0xa31c6f6)) + 0x1 & 0x5afa1201 >> 0x3b != 0xf4b5279 ? 1 : 0);  /* 0x1001b8e08 */
    uint64_t v15_8e10 = dispatch_table_101b38638[((0x9278f407 / 0xa31c6f6) + (0x2bda3deb | ~ (0x9278f407 / 0xa31c6f6)) + 0x1 & 0x5afa1201 >> 0x3b != 0xf4b5279 ? 1 : 0)];  /* 0x1001b8e10 */
    goto *(v15_8e10);  /* unresolved indirect jump */  /* 0x1001b8e18 */
    uint64_t v12_8e54 = (0x2bda3deb | ~ (0x6cf6f7eb | ~ 0x4f14d47e)) madd (0x2bda3deb & ~ (0x6cf6f7eb | ~ 0x4f14d47e)) - 0x1019cb000 - 0x1019cb000;  /* 0x1001b8e54 */
    *(uint64_t *)(frame + 0x1c0) = ((v12_8e54 + 0x1019cb000) != 0xd2e2c2bd ? 1 : 0);  /* 0x1001b8e6c */
    if (((v12_8e54 + 0x1019cb000) != 0xd2e2c2bd ) goto L_1001b8d5c;  /* 0x1001b8e7c */
    goto L_1001b8e1c;  /* 0x1001b8e7c */
    /* 0x1001b8eb4: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x1f0) = ((0x0 & ~ 0x2bda3deb) << 0x1 - 0x2bda3deb + 0x34378d32 < 0x3f4d4b6f ? 1 : 0);  /* 0x1001b8ef0 */
    if (((0x0 & ~ 0x2bda3deb) << 0x1 - 0x2bda3deb + 0x34378d32 < 0x3f4d4b6f ) goto L_1001b8e80;  /* 0x1001b8f00 */
    goto L_1001b89c0;  /* 0x1001b8f00 */
}

// ---- 0x1001b8f04..0x1001b9bf4 (828 insns) ----
uint64_t sub_1001b8f04(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x430];
    uint64_t t_98e8;
    uint64_t t_996c;
    uint64_t t_9998;
    uint64_t v11_94c0;
    uint64_t v13_92b0;
    uint64_t v15_960c;
    uint64_t v8_9950;
    uint64_t v8_99d0;
    uint64_t v8_9bb0;
    uint64_t v9_94cc;
    uint64_t v9_9784;
    uint64_t v9_97c8;
    uint64_t v9_9bd4;
L_1001b8f04:;
    *(uint64_t *)(frame + 0x304) = 0x101b386f8;  /* 0x1001b8f30 */
    /* 0x1001b8f64: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x300) = 0x1;  /* 0x1001b8f88 */
    *(uint64_t *)(frame + 0x2f4) = 0x101b38708;  /* 0x1001b8f98 */
    *(uint64_t *)(frame + 0x2e4) = 0x101a2a2e0;  /* 0x1001b8fa4 */
    *(uint64_t *)(frame + 0x2e0) = 0x238;  /* 0x1001b8fac */
    *(uint64_t *)(frame + 0x2d4) = 0x101b38718;  /* 0x1001b8fc0 */
    *(uint64_t *)(frame + 0x2c4) = 0x101b38728;  /* 0x1001b8fc4 */
    *(uint64_t *)(frame + 0x2b4) = 0x101a2a2e0;  /* 0x1001b8fc8 */
    *(uint64_t *)(frame + 0x2b0) = 0x23b;  /* 0x1001b8fd8 */
    *(uint64_t *)(frame + 0x2a4) = 0x101b38738;  /* 0x1001b8fdc */
    *(uint64_t *)(frame + 0x294) = 0x101b38748;  /* 0x1001b8ff0 */
    *(uint64_t *)(frame + 0x284) = 0x101b38758;  /* 0x1001b8ff4 */
    *(uint64_t *)(frame + 0x274) = 0x101a2a2e0;  /* 0x1001b8ff8 */
    *(uint64_t *)(frame + 0x270) = 0x23f;  /* 0x1001b9008 */
    *(uint64_t *)(frame + 0x264) = 0x101b38768;  /* 0x1001b900c */
    *(uint64_t *)(frame + 0x254) = 0x101b38778;  /* 0x1001b9018 */
    *(uint64_t *)(frame + 0x244) = 0x101a2a2e0;  /* 0x1001b901c */
    *(uint64_t *)(frame + 0x240) = 0x248;  /* 0x1001b9024 */
    *(uint64_t *)(frame + 0x234) = 0x101b38788;  /* 0x1001b9038 */
    *(uint64_t *)(frame + 0x224) = 0x101b38798;  /* 0x1001b903c */
    *(uint64_t *)(frame + 0x214) = 0x101a2a2e0;  /* 0x1001b9050 */
    *(uint64_t *)(frame + 0x210) = 0x245;  /* 0x1001b9058 */
    *(uint64_t *)(frame + 0x204) = 0x101b387a8;  /* 0x1001b9064 */
    *(uint64_t *)(frame + 0x1f4) = 0x101b387b8;  /* 0x1001b9078 */
    *(uint64_t *)(frame + 0x1e4) = 0x101a2a2e0;  /* 0x1001b908c */
    *(uint64_t *)(frame + 0x1e0) = 0x248;  /* 0x1001b9090 */
    *(uint64_t *)(frame + 0x1d4) = 0x101b387c8;  /* 0x1001b909c */
    *(uint64_t *)(frame + 0x1c4) = 0x101b387d8;  /* 0x1001b90a8 */
    *(uint64_t *)(frame + 0x1b4) = 0x101a2a2e0;  /* 0x1001b90ac */
    *(uint64_t *)(frame + 0x1b0) = 0x24b;  /* 0x1001b90b4 */
    *(uint64_t *)(frame + 0x1a4) = 0x101b387e8;  /* 0x1001b90c0 */
    *(uint64_t *)(frame + 0x194) = 0x101b387f8;  /* 0x1001b90cc */
    *(uint64_t *)(frame + 0x184) = 0x101a2a2e0;  /* 0x1001b90d0 */
    *(uint64_t *)(frame + 0x180) = 0x24e;  /* 0x1001b90d8 */
    *(uint64_t *)(frame + 0x174) = 0x101b38808;  /* 0x1001b90e4 */
    *(uint64_t *)(frame + 0x164) = 0x101b38818;  /* 0x1001b90f0 */
    *(uint64_t *)(frame + 0x154) = 0x101b38828;  /* 0x1001b90fc */
    *(uint64_t *)(frame + 0x144) = 0x101b38838;  /* 0x1001b9108 */
    *(uint64_t *)(frame + 0x134) = 0x101a2a2e0;  /* 0x1001b910c */
    *(uint64_t *)(frame + 0x130) = 0x254;  /* 0x1001b9114 */
    *(uint64_t *)(frame + 0x124) = 0x101b38848;  /* 0x1001b9120 */
    *(uint64_t *)(frame + 0x114) = 0x101b38858;  /* 0x1001b912c */
    *(uint64_t *)(frame + 0x104) = 0x101a2a2e0;  /* 0x1001b9130 */
    *(uint64_t *)(frame + 0x100) = 0x257;  /* 0x1001b9138 */
    *(uint64_t *)(frame + 0xf4) = 0x101a2a2e0;  /* 0x1001b913c */
    *(uint64_t *)(frame + 0xf0) = 0x259;  /* 0x1001b9144 */
    *(uint64_t *)(frame + 0xe4) = 0x101a2a2e0;  /* 0x1001b9148 */
    *(uint64_t *)(frame + 0xe0) = 0x25a;  /* 0x1001b9150 */
    *(uint64_t *)(frame + 0xd4) = 0x101b38868;  /* 0x1001b915c */
    *(uint64_t *)(frame + 0xc4) = 0x101b38878;  /* 0x1001b9168 */
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x1001b916c */
    *(uint64_t *)(frame + 0xb0) = 0x236;  /* 0x1001b9174 */
    *(uint64_t *)(frame + 0xa4) = 0x101a2a2e0;  /* 0x1001b9178 */
    *(uint64_t *)(frame + 0xa0) = 0x239;  /* 0x1001b9180 */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x1001b9184 */
    *(uint64_t *)(frame + 0x90) = 0x23c;  /* 0x1001b918c */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x1001b9190 */
    *(uint64_t *)(frame + 0x80) = 0x240;  /* 0x1001b9198 */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x1001b919c */
    *(uint64_t *)(frame + 0x70) = 0x243;  /* 0x1001b91a4 */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x1001b91a8 */
    *(uint64_t *)(frame + 0x60) = 0x246;  /* 0x1001b91b0 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x1001b91b4 */
    *(uint64_t *)(frame + 0x50) = 0x249;  /* 0x1001b91bc */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x1001b91c0 */
    *(uint64_t *)(frame + 0x40) = 0x24c;  /* 0x1001b91c8 */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x1001b91cc */
    *(uint64_t *)(frame + 0x30) = 0x24f;  /* 0x1001b91d4 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1001b91d8 */
    *(uint64_t *)(frame + 0x20) = 0x252;  /* 0x1001b91e0 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x1001b91e4 */
    *(uint64_t *)(frame + 0x10) = 0x255;  /* 0x1001b91ec */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1001b91f0 */
    *(uint64_t *)(frame + 0x0) = 0x25b;  /* 0x1001b91f8 */
    goto L_1001b9b98;  /* dispatch[1] */  /* 0x1001b9200 */
    /* 0x1001b9260: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x120) = 0x0;  /* 0x1001b9278 */
    goto L_1001b9b20;  /* dispatch[0] */  /* 0x1001b9288 */
    uint64_t v13_92b0 = (0xeb0bf609d5b1f407 | ~ 0xa162f545) * (0xeb0bf609d5b1f407 & ~ 0xa162f545) + 0x8120f405 + (0xeb0bf609d5b1f407 | ~ 0xa162f545) * (0xeb0bf609d5b1f407 & ~ 0xa162f545) + 0x101b38848;  /* 0x1001b92b0 */
    *(uint64_t *)(frame + 0x2c0) = ((v13_92b0 + 0x9ffdf9a3) & 0x1b306e36 == 0xe40959ed ? 1 : 0);  /* 0x1001b92d4 */
    if (((v13_92b0 + 0x9ffdf9a3) & 0x1b306e36 == 0xe40959ed ) goto L_1001b928c;  /* 0x1001b92e4 */
    goto L_1001b92e8;  /* 0x1001b92e4 */
    /* 0x1001b9340: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2a0) = ((0xef7e57fe & ~ 0xdc0c935d) << 0x1 - 0x3372c4a3 + 0x7519723a - 0x7871fe1f - 0x7519723a >> 0x3d < 0x1f377c8c ? 1 : 0);  /* 0x1001b9358 */
    *(uint64_t *)(frame + 0x290) = ((0x95d6f580 & ~ 0x8f76598c + 0x2744476e) + 0x587ed5f4 > 0x3c74877b ? 1 : 0);  /* 0x1001b9398 */
    if (((0x95d6f580 & ~ 0x8f76598c + 0x2744476e) + 0x587ed5f4 > 0x3c74877b ) goto L_1001b93ac;  /* 0x1001b93a8 */
    goto L_1001b9374;  /* 0x1001b93a8 */
    *(uint64_t *)(frame + 0x280) = (dispatch_table_101b38848[0x0] == 0x1 ? 1 : 0);  /* 0x1001b93b4 */
    if ((dispatch_table_101b38848[0x0] == 0x1 ) goto L_1001b947c;  /* 0x1001b93c4 */
    goto L_1001b93c8;  /* 0x1001b93c4 */
    _dispatch_once(0x10207b260, 0x1019319a8, a2);  /* 0x1001b93d8 */
    /* 0x1001b9404: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x260) = 0x1;  /* 0x1001b9428 */
    *(uint64_t *)(frame + 0x250) = ((0x8807c201 / 0x6ec7384d) + 0x15c332a3 | 0xbfcb10d7 != 0x2da818ab ? 1 : 0);  /* 0x1001b9468 */
    if (((0x8807c201 / 0x6ec7384d) + 0x15c332a3 | 0xbfcb10d7 != 0x2da818ab ) goto L_1001b9634;  /* 0x1001b9478 */
    goto L_1001b944c;  /* 0x1001b9478 */
    uint64_t v11_94c0 = (0x16a1b0af4 & ~ 0x55120270) << 0x1 - 0x13f090884 & ~ 0x210940f7 * (0x210940f7 & ~ (0x16a1b0af4 & ~ 0x55120270) << 0x1 - 0x13f090884);  /* 0x1001b94c0 */
    uint64_t v9_94cc = (0x16a1b0af4 & ~ 0x55120270) << 0x1 - 0x13f090884 | 0x210940f7 madd (0x16a1b0af4 & ~ 0x55120270) << 0x1 - 0x13f090884 & 0x210940f7;  /* 0x1001b94cc */
    *(uint64_t *)(frame + 0x230) = ((v9_94cc * 0x6c47535f) < 0x601ce9b7 ? 1 : 0);  /* 0x1001b94ec */
    if (((v9_94cc * 0x6c47535f) < 0x601ce9b7 ) goto L_1001b9500;  /* 0x1001b94fc */
    goto L_1001b9500;  /* 0x1001b94fc */
    /* 0x1001b9528: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x220) = ((0xd2a9e1b2 & ~ 0xd2a9e1b2 - 0xd2a9e1b2 + 0x0) != 0x7831fb4 ? 1 : 0);  /* 0x1001b9550 */
    if (((0xd2a9e1b2 & ~ 0xd2a9e1b2 - 0xd2a9e1b2 + 0x0) != 0x7831fb4 ) goto L_1001b9564;  /* 0x1001b9560 */
    goto L_1001b9500;  /* 0x1001b9560 */
    /* 0x1001b95a4: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x200) = ((0x6ed55cca / 0xb43902b4) + 0xf33c2a4f >> 0x3c + 0xac040126 > 0x2b62a8df ? 1 : 0);  /* 0x1001b95c8 */
    /* 0x1001b95f0: umull x15, w15, w13 */
    uint64_t v15_960c = (0x84ba5796 & ~ (0xaee39b67 / 0x6fc8fc0b) >> 0x3c + 0xdeeb519f) | (0xaee39b67 / 0x6fc8fc0b) >> 0x3c + 0xdeeb519f & ~ 0x84ba5796;  /* 0x1001b960c */
    *(uint64_t *)(frame + 0x1f0) = ((v15_960c ^ (0x84ba5796 & ~ 0x4d7c0599) | (0x4d7c0599 & ~ 0x84ba5796)) > 0x53217041 ? 1 : 0);  /* 0x1001b9620 */
    if (((v15_960c ^ (0x84ba5796 & ~ 0x4d7c0599) | (0x4d7c0599 & ~ 0x84ba5796)) > 0x53217041 ) goto L_1001b9634;  /* 0x1001b9630 */
    goto L_1001b95e4;  /* 0x1001b9630 */
    /* 0x1001b9664: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x1d0) = 0x1;  /* 0x1001b9694 */
    goto L_1001b96b0;  /* dispatch[1] */  /* 0x1001b96ac */
    *(uint64_t *)(frame + 0x1c0) = 0x1;  /* 0x1001b96d8 */
    goto L_1001b9728;  /* dispatch[1] */  /* 0x1001b96e8 */
    *(uint64_t *)(frame + 0x1c0) = 0x1;  /* 0x1001b9714 */
    goto L_1001b9728;  /* dispatch[1] */  /* 0x1001b9724 */
    *(uint64_t *)(frame + 0x1a0) = ((0x2d3ee668 & ~ 0x8b3d624c) & ~ (0x8b3d624c & ~ 0x2d3ee668) + 0x5adacb16 & 0xb80916ef < 0xfea3ac17 ? 1 : 0);  /* 0x1001b977c */
    uint64_t v9_9784 = dispatch_table_101b387e8[((0x2d3ee668 & ~ 0x8b3d624c) & ~ (0x8b3d624c & ~ 0x2d3ee668) + 0x5adacb16 & 0xb80916ef < 0xfea3ac17 ? 1 : 0)];  /* 0x1001b9784 */
    goto *(v9_9784);  /* unresolved indirect jump */  /* 0x1001b978c */
    uint64_t v9_97c8 = (0x6e8ac878 & ~ 0x527c6cdd) << 0x1 - 0x3cf6a4a5 & 0x999ff0b9 | ~ 0x8e144382 & ~ (0x6e8ac878 & ~ 0x527c6cdd) << 0x1 - 0x3cf6a4a5 & 0x999ff0b9 & 0x8e144382;  /* 0x1001b97c8 */
    /* 0x1001b97d8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x190) = ((v9_97c8 >> 0x3e) == 0x87621131 ? 1 : 0);  /* 0x1001b97f0 */
    if (((v9_97c8 >> 0x3e) == 0x87621131 ) goto L_1001b9790;  /* 0x1001b9800 */
    goto L_1001b9804;  /* 0x1001b9800 */
    *(uint64_t *)(frame + 0x170) = 0x1;  /* 0x1001b985c */
    goto L_1001b9880;  /* dispatch[1] */  /* 0x1001b9870 */
    _objc_retain(*(uint64_t *)(0x10207b000 + 0x130));  /* 0x1001b9878 */
    _objc_sync_enter(0, 0x1019319a8, a2);  /* 0x1001b987c */
    _objc_retain(x19);  /* 0x1001b98cc */
    _objc_sync_enter(0, 0x1019319a8, a2);  /* 0x1001b98d0 */
    *(uint64_t *)(frame + 0x160) = 0x1;  /* 0x1001b98d4 */
    goto L_1001b98e8;  /* dispatch[1] */  /* 0x1001b98e4 */
    uint64_t t_98e8 = sub_1001b9bf4(0, 0x1019319a8, a2, a3, a4, a5);  /* 0x1001b98e8 */
    uint64_t v8_9950 = ((0xfbdcfe6f & ~ 0x2ac4654) - (0x2ac4654 & ~ 0xfbdcfe6f) + 0x3897b1dd - 0x7ee5a2f1 - 0x3897b1dd + 0xfeb9d6da > 0xc1a87161 ? 1 : 0);  /* 0x1001b9950 */
    *(uint64_t *)(frame + 0x150) = v8_9950;  /* 0x1001b9954 */
    goto *(dispatch_101b38828[v8_9950]);  /* table 101b38828, 64 entries; first: 0x1001b9968, 0x1001b9970, 0x1001b9970, 0x1001b9204, 0x1001b9b20, 0x1001b9b18 ... */  /* 0x1001b9964 */
    uint64_t t_996c = (uint64_t)_objc_sync_exit(x19, 0x1019319a8, a2);  /* 0x1001b996c */
    _objc_sync_exit(x19, 0x1019319a8, a2);  /* 0x1001b9974 */
    *(uint64_t *)(frame + 0x140) = 0x1;  /* 0x1001b997c */
    goto *(0x80082688001b9204);  /* unresolved indirect jump */  /* 0x1001b998c */
    uint64_t t_9998 = (uint64_t)_objc_sync_exit(x19, 0x1019319a8, a2);  /* 0x1001b9998 */
    _objc_release(x19);  /* 0x1001b99a0 */
    uint64_t v8_99d0 = (0x2c4aca7a & ~ (0xfae09881 & ~ 0x3fc0d743) | (0x3fc0d743 & ~ 0xfae09881)) | (0xfae09881 & ~ 0x3fc0d743) | (0x3fc0d743 & ~ 0xfae09881) & ~ 0x2c4aca7a;  /* 0x1001b99d0 */
    /* 0x1001b99ec: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xd0) = ((v8_99d0 ^ 0x971d3f0) >> 0x1 >> 0x3b == 0xf4096ffe ? 1 : 0);  /* 0x1001b9a04 */
    /* 0x1001b9a44: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x1001b9a54 */
    goto L_1001b9a68;  /* dispatch[1] */  /* 0x1001b9a64 */
    __Unwind_Resume(0, 0x1019319a8, a2);  /* 0x1001b9a6c */
    return 0;  /* 0x1001b9a88 */
    /* 0x1001b9aec: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x2d0) = 0x1;  /* 0x1001b9b04 */
    goto L_1001b928c;  /* dispatch[1] */  /* 0x1001b9b14 */
    _objc_release(x19);  /* 0x1001b9b1c */
    /* 0x1001b9b48: umull x8, w8, w9 */
    _objc_release(x19);  /* 0x1001b9b80 */
    *(uint64_t *)(frame + 0x420) = ((0x0 | 0) madd (0x0 & 0) > 0x48038c66 ? 1 : 0);  /* 0x1001b9b84 */
    if (((0x0 | 0) madd (0x0 & 0) > 0x48038c66 ) goto L_1001b9b18;  /* 0x1001b9b94 */
    goto L_1001b9a70;  /* 0x1001b9b94 */
    uint64_t v8_9bb0 = (0x166a14b0 & ~ 0x7853e377) * (0x7853e377 & ~ 0x166a14b0) - 0x76c3671a + (0x166a14b0 & ~ 0x7853e377) * (0x7853e377 & ~ 0x166a14b0) + 0x385961b6;  /* 0x1001b9bb0 */
    uint64_t v9_9bd4 = ((0x0 & 0) + (v8_9bb0 + dispatch_table_101b38718[0x1]) - 0x101b38718 - dispatch_table_101b38718[0x1] | 0x21057fee == 0xc0198bf2 ? 1 : 0);  /* 0x1001b9bd4 */
    *(uint64_t *)(frame + 0x2f0) = v9_9bd4;  /* 0x1001b9be0 */
    goto *(dispatch_101b38708[v9_9bd4]);  /* table 101b38708, 64 entries; first: 0x1001b9a8c, 0x1001b9b98, 0x1001b928c, 0x1001b928c, 0x1001b92e8, 0x1001b928c ... */  /* 0x1001b9bf0 */
}

// ---- 0x1001b9bf4..0x1001ba230 (399 insns) ----
uint64_t sub_1001b9bf4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1a0];
    uint64_t v12_a0c4;
    uint64_t v12_a12c;
    uint64_t v14_a034;
    uint64_t v8_9da0;
    uint64_t v9_9d94;
L_1001b9bf4:;
    *(uint64_t *)(frame + 0x164) = 0x101b38888;  /* 0x1001b9c18 */
    *(uint64_t *)(frame + 0x160) = 0;  /* 0x1001b9c1c */
    *(uint64_t *)(frame + 0x154) = 0x101b38898;  /* 0x1001b9c38 */
    *(uint64_t *)(frame + 0x144) = 0x101a2a2e0;  /* 0x1001b9c44 */
    *(uint64_t *)(frame + 0x140) = 0x26b;  /* 0x1001b9c4c */
    *(uint64_t *)(frame + 0x134) = 0x101b388a8;  /* 0x1001b9c58 */
    *(uint64_t *)(frame + 0x124) = 0x101b388b8;  /* 0x1001b9c64 */
    *(uint64_t *)(frame + 0x114) = 0x101a2a2e0;  /* 0x1001b9c68 */
    *(uint64_t *)(frame + 0x110) = 0x26e;  /* 0x1001b9c70 */
    *(uint64_t *)(frame + 0x104) = 0x101b388c8;  /* 0x1001b9c7c */
    *(uint64_t *)(frame + 0xf4) = 0x101b388d8;  /* 0x1001b9c88 */
    *(uint64_t *)(frame + 0xe4) = 0x101b388e8;  /* 0x1001b9c94 */
    *(uint64_t *)(frame + 0xd4) = 0x101a2a2e0;  /* 0x1001b9c98 */
    *(uint64_t *)(frame + 0xd0) = 0x272;  /* 0x1001b9ca0 */
    *(uint64_t *)(frame + 0xc4) = 0x101a2a2e0;  /* 0x1001b9ca4 */
    *(uint64_t *)(frame + 0xc0) = 0x273;  /* 0x1001b9cac */
    *(uint64_t *)(frame + 0xb4) = 0x101b388f8;  /* 0x1001b9cb8 */
    *(uint64_t *)(frame + 0xa4) = 0x101b38908;  /* 0x1001b9cc4 */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x1001b9cc8 */
    *(uint64_t *)(frame + 0x90) = 0x276;  /* 0x1001b9cd0 */
    *(uint64_t *)(frame + 0x84) = 0x101b38918;  /* 0x1001b9cdc */
    *(uint64_t *)(frame + 0x74) = 0x101b38928;  /* 0x1001b9ce8 */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x1001b9cec */
    *(uint64_t *)(frame + 0x60) = 0x279;  /* 0x1001b9cf4 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x1001b9cf8 */
    *(uint64_t *)(frame + 0x50) = 0x27a;  /* 0x1001b9d00 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x1001b9d04 */
    *(uint64_t *)(frame + 0x40) = 0x269;  /* 0x1001b9d0c */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x1001b9d10 */
    *(uint64_t *)(frame + 0x30) = 0x26c;  /* 0x1001b9d18 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1001b9d1c */
    *(uint64_t *)(frame + 0x20) = 0x26f;  /* 0x1001b9d24 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x1001b9d28 */
    *(uint64_t *)(frame + 0x10) = 0x274;  /* 0x1001b9d30 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1001b9d34 */
    *(uint64_t *)(frame + 0x0) = 0x277;  /* 0x1001b9d3c */
    goto *(0x80085f91001b9d54);  /* unresolved indirect jump */  /* 0x1001b9d44 */
    _os_unfair_lock_lock(0x10207b1d0, a1, a2);  /* 0x1001b9d50 */
    uint64_t v9_9d94 = (0x1ed83ce0 & ~ 0x427c7873) | (0x427c7873 & ~ 0x1ed83ce0) & 0x4063060a | 0xab8c2011 | ~ 0xf1498382 * (0x1ed83ce0 & ~ 0x427c7873) | (0x427c7873 & ~ 0x1ed83ce0) & 0x4063060a | 0xab8c2011 & ~ 0xf1498382;  /* 0x1001b9d94 */
    uint64_t v8_9da0 = (0x1ed83ce0 & ~ 0x427c7873) | (0x427c7873 & ~ 0x1ed83ce0) & 0x4063060a | 0xab8c2011 | 0xf1498382 madd (0x1ed83ce0 & ~ 0x427c7873) | (0x427c7873 & ~ 0x1ed83ce0) & 0x4063060a | 0xab8c2011 & 0xf1498382;  /* 0x1001b9da0 */
    _os_unfair_lock_lock(0x10207b1d0, a1, a2);  /* 0x1001b9dbc */
    *(uint64_t *)(frame + 0x150) = (v8_9da0 > 0xc7724d6a ? 1 : 0);  /* 0x1001b9dc0 */
    if ((v8_9da0 > 0xc7724d6a ) goto L_1001b9dd4;  /* 0x1001b9dd0 */
    goto L_1001b9d54;  /* 0x1001b9dd0 */
    *(uint64_t *)(frame + 0x130) = 0x0;  /* 0x1001b9e2c */
    goto L_1001b9e40;  /* dispatch[0] */  /* 0x1001b9e3c */
    /* 0x1001b9e68: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x120) = 0x1;  /* 0x1001b9e88 */
    goto L_1001b9e9c;  /* dispatch[1] */  /* 0x1001b9e98 */
    /* 0x1001b9eec: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x100) = ((0x7895dc13 & ~ 0x12016804) | (0x12016804 & ~ 0x7895dc13) ^ 0xc7010004 | 0x28d8ed98 >> 0x3b < 0xa2ad28c ? 1 : 0);  /* 0x1001b9f04 */
    *(uint64_t *)(frame + 0xf0) = 0x1;  /* 0x1001b9f48 */
    goto L_1001b9f28;  /* dispatch[1] */  /* 0x1001b9f58 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint64_t *)(0x10207b000 + 0x1d8)) == 0x1 ? 1 : 0);  /* 0x1001b9f64 */
    if (((*(uint64_t *)(0x10207b000 + 0x1d8)) == 0x1 ) goto L_1001ba054;  /* 0x1001b9f74 */
    goto L_1001b9f78;  /* 0x1001b9f74 */
    *(uint64_t *)(0x10207b000 + 0x1d8) = (*(uint64_t *)(0x10207b000 + 0x1d8)) + 0x1;  /* 0x1001b9f7c */
    *(uint64_t *)(frame + 0xb0) = 0x1;  /* 0x1001b9fec */
    uint64_t v14_a034 = (0xfbffd9f5 & ~ 0xc1784a72 - 0x136876d7c) * 0xda941dc9 & ~ (0x7660f8f2 ^ (0xfbffd9f5 & ~ 0xc1784a72 - 0x136876d7c) * 0xda941dc9);  /* 0x1001ba034 */
    *(uint64_t *)(frame + 0xa0) = (v14_a034 == 0xc1225a3e ? 1 : 0);  /* 0x1001ba040 */
    if ((v14_a034 == 0xc1225a3e ) goto L_1001ba008;  /* 0x1001ba050 */
    goto L_1001ba054;  /* 0x1001ba050 */
    *(uint64_t *)(frame + 0x80) = ((0x417c00ef | ~ 0xed3ebc29) & ~ (0x417c00ef & ~ 0xed3ebc29) madd 0xd1ed2bfd > 0x317e4776 ? 1 : 0);  /* 0x1001ba0bc */
    uint64_t v12_a0c4 = dispatch_table_101b38918[((0x417c00ef | ~ 0xed3ebc29) & ~ (0x417c00ef & ~ 0xed3ebc29) madd 0xd1ed2bfd > 0x317e4776 ? 1 : 0)];  /* 0x1001ba0c4 */
    goto *(v12_a0c4);  /* unresolved indirect jump */  /* 0x1001ba0d0 */
    *(uint8_t *)(0x10207b000 + 0x1e9) = 0x1;  /* 0x1001ba0d8 */
    uint64_t v12_a12c = ((0x5326e8c5 & ~ (0x45b8ba00 & ~ 0x222673b1 - 0xad5783b1)) | (0x45b8ba00 & ~ 0x222673b1 - 0xad5783b1) & ~ 0x5326e8c5 < 0x6b4dcf6f ? 1 : 0);  /* 0x1001ba12c */
    *(uint8_t *)(0x10207b000 + 0x1e9) = 0x1;  /* 0x1001ba134 */
    *(uint64_t *)(frame + 0x70) = v12_a12c;  /* 0x1001ba138 */
    goto *(dispatch_101b38928[v12_a12c]);  /* table 101b38928, 64 entries; first: 0x1001ba0d4, 0x1001ba14c, 0x1001bad14, 0x1001bad14, 0x1001bab18, 0x1001bad14 ... */  /* 0x1001ba148 */
    *(uint64_t *)(0x10207b000 + 0x1e0) = 0;  /* 0x1001ba150 */
    /* 0x1001ba15c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x10207b1f0) = q0;  /* 0x1001ba160 */
    *(uint64_t *)(0x10207b1f0 + 0x8) = q0;  /* 0x1001ba160 */
    *(uint64_t *)(0x10207b1f0 + 0x20) = q0;  /* 0x1001ba164 */
    *(uint64_t *)(0x10207b000 + 0x1b0) = 0;  /* 0x1001ba170 */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x1b0));  /* 0x1001ba174 */
    *(uint64_t *)(0x10207b000 + 0x1b8) = 0;  /* 0x1001ba180 */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x1b8));  /* 0x1001ba184 */
    *(uint64_t *)(0x10207b000 + 0x1a0) = 0;  /* 0x1001ba190 */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x1a0));  /* 0x1001ba194 */
    *(uint64_t *)(0x10207b000 + 0x1a8) = 0;  /* 0x1001ba1a0 */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x1a8));  /* 0x1001ba1a4 */
    *(uint64_t *)(0x10207b000 + 0x180) = 0;  /* 0x1001ba1b0 */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x180));  /* 0x1001ba1b4 */
    *(uint64_t *)(0x10207b000 + 0x188) = 0;  /* 0x1001ba1c0 */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x188));  /* 0x1001ba1c4 */
    *(uint64_t *)(0x10207b000 + 0x190) = 0;  /* 0x1001ba1d0 */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x190));  /* 0x1001ba1d4 */
    *(uint64_t *)(0x10207b000 + 0x220) = 0;  /* 0x1001ba1dc */
    *(uint64_t *)(0x10207b000 + 0x228) = 0;  /* 0x1001ba1e4 */
    *(uint64_t *)(0x10207b000 + 0x1ec) = 0;  /* 0x1001ba1ec */
    *(uint64_t *)(0x10207b000 + 0x198) = 0;  /* 0x1001ba1f8 */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x198));  /* 0x1001ba1fc */
    _os_unfair_lock_unlock(0x10207b1d0, a1, a2);  /* 0x1001ba208 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1001ba22c;  /* 0x1001ba224 */
L_1001ba228:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1001ba228 */
L_1001ba22c:;
    goto L_10157db60;  /* 0x1001ba22c */
}

// ---- 0x1001ba230..0x1001badf4 (753 insns) ----
uint64_t sub_1001ba230(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x570];
    uint64_t t_a5f4;
    uint64_t t_a770;
    uint64_t t_a7dc;
    uint64_t t_ad98;
    uint64_t t_addc;
    uint64_t v10_aa08;
    uint64_t v10_ad50;
    uint64_t v11_a9fc;
    uint64_t v11_acd0;
    uint64_t v11_acdc;
    uint64_t v13_a4d0;
    uint64_t v15_a5b0;
    uint64_t v23_a7d0;
    uint64_t v8_a66c;
    uint64_t v8_a6cc;
    uint64_t v8_a858;
    uint64_t v8_ab00;
    uint64_t v8_ac74;
    uint64_t v9_ac68;
    uint64_t v9_ad5c;
L_1001ba230:;
    *(uint64_t *)(frame + 0x304) = 0x101b38938;  /* 0x1001ba260 */
    *(uint64_t *)(frame + 0x300) = 0x1;  /* 0x1001ba268 */
    *(uint64_t *)(frame + 0x2f4) = 0x101b38948;  /* 0x1001ba280 */
    *(uint64_t *)(frame + 0x2e4) = 0x101a2a2e0;  /* 0x1001ba28c */
    *(uint64_t *)(frame + 0x2e0) = 0x282;  /* 0x1001ba294 */
    *(uint64_t *)(frame + 0x2d4) = 0x101b38958;  /* 0x1001ba2a0 */
    *(uint64_t *)(frame + 0x2c4) = 0x101b38968;  /* 0x1001ba2ac */
    *(uint64_t *)(frame + 0x2b4) = 0x101a2a2e0;  /* 0x1001ba2b0 */
    *(uint64_t *)(frame + 0x2b0) = 0x285;  /* 0x1001ba2b8 */
    *(uint64_t *)(frame + 0x2a4) = 0x101b38978;  /* 0x1001ba2c4 */
    *(uint64_t *)(frame + 0x294) = 0x101b38988;  /* 0x1001ba2d0 */
    *(uint64_t *)(frame + 0x284) = 0x101b38998;  /* 0x1001ba2dc */
    *(uint64_t *)(frame + 0x274) = 0x101a2a2e0;  /* 0x1001ba2e0 */
    *(uint64_t *)(frame + 0x270) = 0x289;  /* 0x1001ba2e8 */
    *(uint64_t *)(frame + 0x264) = 0x101b389a8;  /* 0x1001ba2f4 */
    *(uint64_t *)(frame + 0x254) = 0x101b389b8;  /* 0x1001ba300 */
    *(uint64_t *)(frame + 0x244) = 0x101a2a2e0;  /* 0x1001ba304 */
    *(uint64_t *)(frame + 0x240) = 0x290;  /* 0x1001ba30c */
    *(uint64_t *)(frame + 0x234) = 0x101b389c8;  /* 0x1001ba318 */
    *(uint64_t *)(frame + 0x224) = 0x101b389d8;  /* 0x1001ba324 */
    *(uint64_t *)(frame + 0x214) = 0x101a2a2e0;  /* 0x1001ba328 */
    *(uint64_t *)(frame + 0x210) = 0x28f;  /* 0x1001ba330 */
    *(uint64_t *)(frame + 0x204) = 0x101a2a2e0;  /* 0x1001ba334 */
    *(uint64_t *)(frame + 0x200) = 0x290;  /* 0x1001ba338 */
    *(uint64_t *)(frame + 0x1f4) = 0x101b389e8;  /* 0x1001ba344 */
    *(uint64_t *)(frame + 0x1e4) = 0x101b389f8;  /* 0x1001ba350 */
    *(uint64_t *)(frame + 0x1d4) = 0x101a2a2e0;  /* 0x1001ba354 */
    *(uint64_t *)(frame + 0x1d0) = 0x293;  /* 0x1001ba35c */
    *(uint64_t *)(frame + 0x1c4) = 0x101a2a2e0;  /* 0x1001ba360 */
    *(uint64_t *)(frame + 0x1c0) = 0x294;  /* 0x1001ba368 */
    *(uint64_t *)(frame + 0x1b4) = 0x101b38a08;  /* 0x1001ba374 */
    *(uint64_t *)(frame + 0x1a4) = 0x101b38a18;  /* 0x1001ba380 */
    *(uint64_t *)(frame + 0x194) = 0x101b38a28;  /* 0x1001ba38c */
    *(uint64_t *)(frame + 0x184) = 0x101b38a38;  /* 0x1001ba398 */
    *(uint64_t *)(frame + 0x174) = 0x101a2a2e0;  /* 0x1001ba39c */
    *(uint64_t *)(frame + 0x170) = 0x29a;  /* 0x1001ba3a4 */
    *(uint64_t *)(frame + 0x164) = 0x101b38a48;  /* 0x1001ba3b0 */
    *(uint64_t *)(frame + 0x154) = 0x101b38a58;  /* 0x1001ba3bc */
    *(uint64_t *)(frame + 0x144) = 0x101a2a2e0;  /* 0x1001ba3c0 */
    *(uint64_t *)(frame + 0x140) = 0x29d;  /* 0x1001ba3c8 */
    *(uint64_t *)(frame + 0x134) = 0x101b38a68;  /* 0x1001ba3d4 */
    *(uint64_t *)(frame + 0x124) = 0x101b38a78;  /* 0x1001ba3e0 */
    *(uint64_t *)(frame + 0x114) = 0x101a2a2e0;  /* 0x1001ba3e4 */
    *(uint64_t *)(frame + 0x110) = 0x2a1;  /* 0x1001ba3ec */
    *(uint64_t *)(frame + 0x104) = 0x101b38a88;  /* 0x1001ba3f8 */
    *(uint64_t *)(frame + 0xf4) = 0x101b38a98;  /* 0x1001ba404 */
    *(uint64_t *)(frame + 0xe4) = 0x101a2a2e0;  /* 0x1001ba408 */
    *(uint64_t *)(frame + 0xe0) = 0x2a4;  /* 0x1001ba410 */
    *(uint64_t *)(frame + 0xd4) = 0x101b38aa8;  /* 0x1001ba41c */
    *(uint64_t *)(frame + 0xc4) = 0x101b38ab8;  /* 0x1001ba428 */
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x1001ba42c */
    *(uint64_t *)(frame + 0xb0) = 0x280;  /* 0x1001ba434 */
    *(uint64_t *)(frame + 0xa4) = 0x101a2a2e0;  /* 0x1001ba438 */
    *(uint64_t *)(frame + 0xa0) = 0x283;  /* 0x1001ba440 */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x1001ba444 */
    *(uint64_t *)(frame + 0x90) = 0x287;  /* 0x1001ba44c */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x1001ba450 */
    *(uint64_t *)(frame + 0x80) = 0x28a;  /* 0x1001ba458 */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x1001ba45c */
    *(uint64_t *)(frame + 0x70) = 0x28d;  /* 0x1001ba464 */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x1001ba468 */
    *(uint64_t *)(frame + 0x60) = 0x291;  /* 0x1001ba470 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x1001ba474 */
    *(uint64_t *)(frame + 0x50) = 0x295;  /* 0x1001ba47c */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x1001ba480 */
    *(uint64_t *)(frame + 0x40) = 0x298;  /* 0x1001ba488 */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x1001ba48c */
    *(uint64_t *)(frame + 0x30) = 0x29b;  /* 0x1001ba494 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1001ba498 */
    *(uint64_t *)(frame + 0x20) = 0x29e;  /* 0x1001ba4a0 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x1001ba4a4 */
    *(uint64_t *)(frame + 0x10) = 0x2a2;  /* 0x1001ba4ac */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1001ba4b0 */
    *(uint64_t *)(frame + 0x0) = 0x2a5;  /* 0x1001ba4b8 */
    goto *(0x8008d699001bad14);  /* unresolved indirect jump */  /* 0x1001ba4c0 */
    uint64_t v13_a4d0 = (*(uint32_t *)(0x60c2a03f + 0x3cc)) + (*(uint32_t *)(0x8008d699001bad14 + 0x3d0)) | ~ (*(uint32_t *)(0x60c2a03f + 0x3cc));  /* 0x1001ba4d0 */
    *(uint64_t *)(frame + 0x1e0) = ((v13_a4d0 + 0x1) | 0x2a5 * 0x2a2 > 0x28f ? 1 : 0);  /* 0x1001ba4e8 */
    if (((v13_a4d0 + 0x1) | 0x2a5 * 0x2a2 > 0x28f ) goto L_1001ba4c4;  /* 0x1001ba4f8 */
    goto L_1001ba4fc;  /* 0x1001ba4f8 */
    _objc_retain(x19);  /* 0x1001ba508 */
    _objc_sync_enter(0, a1, a2);  /* 0x1001ba50c */
    /* 0x1001ba54c: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x1b0) = ((0x802002c5 & ~ 0x0 - 0x77040000) < 0xb14cc58e ? 1 : 0);  /* 0x1001ba578 */
    uint64_t v15_a5b0 = (0x178e9d9d & ~ (0x6818401b / 0x7c769f7)) | (0x6818401b / 0x7c769f7) & ~ 0x178e9d9d ^ (0x178e9d9d & ~ 0x5326fab) | (0x5326fab & ~ 0x178e9d9d);  /* 0x1001ba5b0 */
    *(uint64_t *)(frame + 0x1a0) = ((v15_a5b0 | 0x1627c4e4) madd (v15_a5b0 & 0x1627c4e4) | ~ 0x2f41f15a < 0xea7924d3 ? 1 : 0);  /* 0x1001ba5e0 */
    if (((v15_a5b0 | 0x1627c4e4) madd (v15_a5b0 & 0x1627c4e4) | ~ 0x2f41f15a < 0xea7924d3 ) goto L_1001ba58c;  /* 0x1001ba5f0 */
    goto L_1001ba5f4;  /* 0x1001ba5f0 */
    uint64_t t_a5f4 = sub_1001b8f04(0x5326fab & ~ 0x178e9d9d, a1, a2, a3, a4, a5);  /* 0x1001ba5f4 */
    uint64_t v8_a66c = ((0xee7c73f9 & ~ 0x30f0c794) | 0xaa8e4604 madd (0xee7c73f9 & ~ 0x30f0c794) & 0xaa8e4604 + 0x1d6bd572 < 0x70e5acc5 ? 1 : 0);  /* 0x1001ba66c */
    *(uint64_t *)(frame + 0x190) = v8_a66c;  /* 0x1001ba670 */
    goto *(dispatch_101b38a28[v8_a66c]);  /* table 101b38a28, 64 entries; first: 0x1001ba68c, 0x1001ba6a0, 0x1001ba708, 0x1001ba6a0, 0x1001ba768, 0x1001ba77c ... */  /* 0x1001ba688 */
    _os_unfair_lock_lock(0x10207b1d0, a1, a2);  /* 0x1001ba694 */
    *(uint64_t *)(0x10207b000 + 0x1e0) = *(uint64_t *)(0x10207b000 + 0x1d8);  /* 0x1001ba69c */
    uint64_t v8_a6cc = (0xae83d36f | ~ 0xe92f43fa + 0xe92f43fa) - 0x47299da - 0x408714bf + 0x1 ^ 0x9b7cc25d + (0xae83d36f | ~ 0xe92f43fa + 0xe92f43fa) - 0x47299da - 0x408714bf + 0x1 & 0x9b7cc25d;  /* 0x1001ba6cc */
    _os_unfair_lock_lock(0x10207b1d0, a1, a2);  /* 0x1001ba6e8 */
    *(uint64_t *)(0x10207b000 + 0x1e0) = *(uint64_t *)(0x10207b000 + 0x1d8);  /* 0x1001ba6f0 */
    *(uint64_t *)(frame + 0x180) = (v8_a6cc == 0x3384a2aa ? 1 : 0);  /* 0x1001ba6f4 */
    if ((v8_a6cc == 0x3384a2aa ) goto L_1001ba6a0;  /* 0x1001ba704 */
    goto L_1001ba708;  /* 0x1001ba704 */
    *(uint64_t *)(frame + 0x160) = ((0x6b84085b / 0x6a2a8818) ^ 0x9cd3f438 * 0xe83d8e51 < 0x2764d869 ? 1 : 0);  /* 0x1001ba754 */
    if (((0x6b84085b / 0x6a2a8818) ^ 0x9cd3f438 * 0xe83d8e51 < 0x2764d869 ) goto L_1001ba77c;  /* 0x1001ba764 */
    goto L_1001ba768;  /* 0x1001ba764 */
    uint64_t t_a770 = (uint64_t)_os_unfair_lock_unlock(0x10207b1d0, a1, a2);  /* 0x1001ba770 */
    _objc_sync_exit(x19, a1, a2);  /* 0x1001ba778 */
    uint64_t v23_a7d0 = ((0xabfa5fb7 & ~ 0x8bea0d37) ^ 0x8dfa9aac | 0x9e83e2cd madd (0xabfa5fb7 & ~ 0x8bea0d37) ^ 0x8dfa9aac & 0x9e83e2cd != 0x1e40e114 ? 1 : 0);  /* 0x1001ba7d0 */
    uint64_t t_a7dc = (uint64_t)_os_unfair_lock_unlock(0x10207b1d0, a1, a2);  /* 0x1001ba7dc */
    _objc_sync_exit(x19, a1, a2);  /* 0x1001ba7e4 */
    *(uint64_t *)(frame + 0x150) = v23_a7d0;  /* 0x1001ba7e8 */
    goto *(dispatch_101b38a58[v23_a7d0]);  /* table 101b38a58, 64 entries; first: 0x1001ba77c, 0x1001ba7fc, 0x1001ba824, 0x1001ba82c, 0x1001ba898, 0x1001ba82c ... */  /* 0x1001ba7f8 */
    *(uint64_t *)(frame + 0x130) = 0x1;  /* 0x1001ba810 */
    goto *(0x8008d699001ba82c);  /* unresolved indirect jump */  /* 0x1001ba820 */
    _objc_release(x19);  /* 0x1001ba828 */
    uint64_t v8_a858 = (0x1ce06200 & ~ 0xf89f48e6d31540) | ~ (0x1ce06200 | ~ 0xf89f48e6d31540) & 0x4517a1d | (0x1ce06200 & ~ 0xf89f48e6d31540) | ~ (0x1ce06200 | ~ 0xf89f48e6d31540) & ~ 0x4517a1d;  /* 0x1001ba858 */
    _objc_release(x19);  /* 0x1001ba880 */
    *(uint64_t *)(frame + 0x120) = ((v8_a858 + 0x7f7ef793) > 0x88251eab ? 1 : 0);  /* 0x1001ba884 */
    if (((v8_a858 + 0x7f7ef793) > 0x88251eab ) goto L_1001ba82c;  /* 0x1001ba894 */
    goto L_1001ba898;  /* 0x1001ba894 */
    return 0;  /* 0x1001ba8b4 */
    *(uint64_t *)(frame + 0x410) = 0x1;  /* 0x1001ba8c8 */
    goto *(0x8008d699001bac48);  /* unresolved indirect jump */  /* 0x1001ba8d8 */
    *(uint64_t *)(frame + 0x2a0) = 0x0;  /* 0x1001ba8e4 */
    goto L_1001ba8f8;  /* dispatch[0] */  /* 0x1001ba8f4 */
    *(uint64_t *)(frame + 0x290) = 0x1;  /* 0x1001ba904 */
    goto *(0x8008d699001bad9c);  /* unresolved indirect jump */  /* 0x1001ba914 */
    *(uint64_t *)(frame + 0x540) = 0;  /* 0x1001ba928 */
    goto *(0x8008d699001ba9c8);  /* unresolved indirect jump */  /* 0x1001ba938 */
    /* 0x1001ba958: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x500) = ((0x585910fb / 0x49a1c088) - 0x0 + 0x0 >> 0x1f madd 0xfc6a68c5 == 0x4fc4ccd2 ? 1 : 0);  /* 0x1001ba9a0 */
    if (((0x585910fb / 0x49a1c088) - 0x0 + 0x0 >> 0x1f madd 0xfc6a68c5 == 0x4fc4ccd2 ) goto L_1001ba4c4;  /* 0x1001ba9c4 */
    goto L_1001ba4c4;  /* 0x1001ba9c4 */
    uint64_t v11_a9fc = (0x1019cb000 & ~ 0x185a223c) | (0x185a223c & ~ 0x1019cb000) * 0x7c14cd9a & ~ 0x1019cb000 * (0x1019cb000 & ~ (0x1019cb000 & ~ 0x185a223c) | (0x185a223c & ~ 0x1019cb000) * 0x7c14cd9a);  /* 0x1001ba9fc */
    uint64_t v10_aa08 = (0x1019cb000 & ~ 0x185a223c) | (0x185a223c & ~ 0x1019cb000) * 0x7c14cd9a | 0x1019cb000 madd (0x1019cb000 & ~ 0x185a223c) | (0x185a223c & ~ 0x1019cb000) * 0x7c14cd9a & 0x1019cb000;  /* 0x1001baa08 */
    *(uint64_t *)(frame + 0x530) = (v10_aa08 == 0xdd00acc4 ? 1 : 0);  /* 0x1001baa1c */
    if ((v10_aa08 == 0xdd00acc4 ) goto L_1001ba9c8;  /* 0x1001baa2c */
    goto L_1001ba93c;  /* 0x1001baa2c */
    _objc_release(0x803d850a);  /* 0x1001baa34 */
    /* 0x1001baa6c: umull x8, w8, w9 */
    _objc_release(0x803d850a);  /* 0x1001baa88 */
    *(uint64_t *)(frame + 0x3d0) = ((0x939bf033 / 0x57f895fd) ^ 0xc09118ec + 0x310dec37 >> 0x3d > 0xb664e1d6 ? 1 : 0);  /* 0x1001baa8c */
    if (((0x939bf033 / 0x57f895fd) ^ 0xc09118ec + 0x310dec37 >> 0x3d > 0xb664e1d6 ) goto L_1001baa30;  /* 0x1001baa9c */
    goto L_1001baaa0;  /* 0x1001baa9c */
    __Unwind_Resume(0, a1, a2);  /* 0x1001baaa4 */
    /* 0x1001baad4: umull x8, w8, w9 */
    uint64_t v8_ab00 = ((0x7c8fe426 | ~ 0x9fd075df) & (0x9fd075df | ~ 0x7c8fe426) >> 0x3 >> 0x38 | 0x3523b722 - 0x33a22c5c == 0xfd809aaa ? 1 : 0);  /* 0x1001bab00 */
    *(uint64_t *)(frame + 0x3e0) = v8_ab00;  /* 0x1001bab04 */
    goto *(dispatch_101b38aa8[v8_ab00]);  /* table 101b38aa8, 64 entries; first: 0x1001baa38, 0x1001baa30, 0x1001baaa0, 0x1001baa30, 0x1001bb4b0, 0x1001bb464 ... */  /* 0x1001bab14 */
    *(uint64_t *)(frame + 0x2d0) = ((0xffffffff76f6e922 | ~ 0x87b3bb5a) + 0x4152868 < 0xe606a25d ? 1 : 0);  /* 0x1001bab88 */
    if (((0xffffffff76f6e922 | ~ 0x87b3bb5a) + 0x4152868 < 0xe606a25d ) goto L_1001bacb4;  /* 0x1001bab98 */
    goto L_1001bacb4;  /* 0x1001bab98 */
    *(uint64_t *)(frame + 0x260) = ((0xe5fe0abd & ~ 0x4422653a) * 0x8903fd86 == 0x843b913b ? 1 : 0);  /* 0x1001babe8 */
    *(uint64_t *)(frame + 0x560) = 0x1;  /* 0x1001bac2c */
    goto L_1001ba93c;  /* dispatch[1] */  /* 0x1001bac3c */
    _objc_sync_exit(0x803d850a, a1, a2);  /* 0x1001bac44 */
    uint64_t v9_ac68 = (0xb9b2e624 | ~ ((0x939bf033 / 0x57f895fd) ^ 0xc09118ec + 0x310dec37 >> 0x3d > 0xb664e1d6 ? 1 : 0)) * (0xb9b2e624 & ~ ((0x939bf033 / 0x57f895fd) ^ 0xc09118ec + 0x310dec37 >> 0x3d > 0xb664e1d6 ? 1 : 0));  /* 0x1001bac68 */
    uint64_t v8_ac74 = (0xb9b2e624 | ((0x939bf033 / 0x57f895fd) ^ 0xc09118ec + 0x310dec37 >> 0x3d > 0xb664e1d6 ? 1 : 0)) madd (0xb9b2e624 & ((0x939bf033 / 0x57f895fd) ^ 0xc09118ec + 0x310dec37 >> 0x3d > 0xb664e1d6 ? 1 : 0));  /* 0x1001bac74 */
    /* 0x1001bac80: umull x8, w8, w9 */
    _objc_sync_exit(0x803d850a, a1, a2);  /* 0x1001bac9c */
    *(uint64_t *)(frame + 0x400) = ((v8_ac74 >> 0x3c) == 0xda4b4428 ? 1 : 0);  /* 0x1001baca0 */
    if (((v8_ac74 >> 0x3c) == 0xda4b4428 ) goto L_1001bac40;  /* 0x1001bacb0 */
    goto L_1001baaa8;  /* 0x1001bacb0 */
    uint64_t v11_acd0 = (0xb9b2e624 & ((0x939bf033 / 0x57f895fd) ^ 0xc09118ec + 0x310dec37 >> 0x3d > 0xb664e1d6 ? 1 : 0)) & ~ 0x315ae2b2d77f9dbc | ~ (0xb9b2e624 & ((0x939bf033 / 0x57f895fd) ^ 0xc09118ec + 0x310dec37 >> 0x3d > 0xb664e1d6 ? 1 : 0)) | ~ 0x315ae2b2d77f9dbc;  /* 0x1001bacd0 */
    uint64_t v11_acdc = (v11_acd0 & ~ (dispatch_table_101b38a98[((v8_ac74 >> 0x3c) == 0xda4b4428 ? 1 : 0)])) - (dispatch_table_101b38a98[((v8_ac74 >> 0x3c) == 0xda4b4428 ? 1 : 0)]) & ~ v11_acd0;  /* 0x1001bacdc */
    /* 0x1001bace8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x2c0) = ((v11_acdc >> 0x39) < 0xfe4dcc0a ? 1 : 0);  /* 0x1001bad00 */
    if (((v11_acdc >> 0x39) < 0xfe4dcc0a ) goto L_1001ba8dc;  /* 0x1001bad10 */
    goto L_1001bacb4;  /* 0x1001bad10 */
    uint64_t v10_ad50 = (0x62dd2608f6acf7a & ~ (dispatch_table_101b38a98[((v8_ac74 >> 0x3c) == 0xda4b4428 ? 1 : 0)])) * (dispatch_table_101b38a98[((v8_ac74 >> 0x3c) == 0xda4b4428 ? 1 : 0)]) & ~ 0x62dd2608f6acf7a;  /* 0x1001bad50 */
    uint64_t v9_ad5c = (0x62dd2608f6acf7a | (dispatch_table_101b38a98[((v8_ac74 >> 0x3c) == 0xda4b4428 ? 1 : 0)])) madd (0x62dd2608f6acf7a & (dispatch_table_101b38a98[((v8_ac74 >> 0x3c) == 0xda4b4428 ? 1 : 0)]));  /* 0x1001bad5c */
    *(uint64_t *)(frame + 0x2f0) = ((v9_ad5c & 0x3021e7b3) > 0xf9c139c1 ? 1 : 0);  /* 0x1001bad84 */
    if (((v9_ad5c & 0x3021e7b3) > 0xf9c139c1 ) goto L_1001bad14;  /* 0x1001bad94 */
    goto L_1001bab18;  /* 0x1001bad94 */
    uint64_t t_ad98 = sub_10171425c(0, a1, a2, a3, a4, a5);  /* 0x1001bad98 */
    uint64_t t_addc = sub_10171425c(t_ad98, a1, a2, a3, a4, a5);  /* 0x1001baddc */
    *(uint64_t *)(frame + 0x280) = 0x1;  /* 0x1001bade0 */
    goto L_1001bab9c;  /* dispatch[1] */  /* 0x1001badf0 */
}

// ---- 0x1001badf4..0x1001bcf3c (2130 insns) ----
uint64_t sub_1001badf4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xbe0];
    uint64_t t_b474;
    uint64_t t_b484;
    uint64_t t_b48c;
    uint64_t t_b4a4;
    uint64_t t_b4fc;
    uint64_t t_b50c;
    uint64_t t_b514;
    uint64_t t_b52c;
    uint64_t t_bd04;
    uint64_t t_bd28;
    uint64_t t_c130;
    uint64_t t_cacc;
    uint64_t t_cb68;
    uint64_t t_cbc8;
    uint64_t t_ce18;
    uint64_t t_cec0;
    uint64_t t_cf1c;
    uint64_t v10_b7a4;
    uint64_t v10_bcb4;
    uint64_t v10_ca18;
    uint64_t v10_ca60;
    uint64_t v10_cb10;
    uint64_t v11_b5b4;
    uint64_t v11_be54;
    uint64_t v12_b8c4;
    uint64_t v12_b90c;
    uint64_t v12_cc64;
    uint64_t v13_b9bc;
    uint64_t v14_c990;
    uint64_t v15_caa8;
    uint64_t v8_b4d8;
    uint64_t v8_b7b0;
    uint64_t v8_bae4;
    uint64_t v8_bcc0;
    uint64_t v8_bf14;
    uint64_t v8_bf78;
    uint64_t v8_c078;
    uint64_t v8_c084;
    uint64_t v8_c0d8;
    uint64_t v8_c108;
    uint64_t v8_c1e8;
    uint64_t v8_c3c0;
    uint64_t v8_c5d4;
    uint64_t v8_c8e4;
    uint64_t v8_cb1c;
    uint64_t v8_cd40;
    uint64_t v8_cdcc;
    uint64_t v9_b964;
    uint64_t v9_c0fc;
    uint64_t v9_c5d0;
    uint64_t v9_c658;
    uint64_t v9_c724;
L_1001badf4:;
    *(uint64_t *)(frame + 0x7c0) = 0x101a2a2e0;  /* 0x1001bae24 */
    *(uint64_t *)(frame + 0x7bc) = 0x2b3;  /* 0x1001bae2c */
    *(uint64_t *)(frame + 0x790) = 0x101b38ac8;  /* 0x1001bae3c */
    *(uint64_t *)(frame + 0x780) = 0x101b38ad8;  /* 0x1001bae48 */
    *(uint64_t *)(frame + 0x770) = 0x101a2a2e0;  /* 0x1001bae4c */
    *(uint64_t *)(frame + 0x76c) = 0x2b6;  /* 0x1001bae54 */
    *(uint64_t *)(frame + 0x760) = 0x101b38ae8;  /* 0x1001bae60 */
    *(uint64_t *)(frame + 0x750) = 0x101b38af8;  /* 0x1001bae6c */
    *(uint64_t *)(frame + 0x740) = 0x101b38b08;  /* 0x1001bae78 */
    *(uint64_t *)(frame + 0x730) = 0x101b38b18;  /* 0x1001bae84 */
    *(uint64_t *)(frame + 0x720) = 0x101b38b28;  /* 0x1001bae90 */
    *(uint64_t *)(frame + 0x710) = 0x101a2a2e0;  /* 0x1001bae94 */
    *(uint64_t *)(frame + 0x70c) = 0x2bc;  /* 0x1001bae9c */
    *(uint64_t *)(frame + 0x700) = 0x101b38b38;  /* 0x1001baea8 */
    *(uint64_t *)(frame + 0x6f0) = 0x101b38b48;  /* 0x1001baeb4 */
    *(uint64_t *)(frame + 0x6e0) = 0x101a2a2e0;  /* 0x1001baeb8 */
    *(uint64_t *)(frame + 0x6dc) = 0x2c5;  /* 0x1001baec0 */
    *(uint64_t *)(frame + 0x6d0) = 0x101b38b58;  /* 0x1001baecc */
    *(uint64_t *)(frame + 0x6c0) = 0x101b38b68;  /* 0x1001baed8 */
    *(uint64_t *)(frame + 0x6b0) = 0x101a2a2e0;  /* 0x1001baedc */
    *(uint64_t *)(frame + 0x6ac) = 0x2c2;  /* 0x1001baee4 */
    *(uint64_t *)(frame + 0x6a0) = 0x101b38b78;  /* 0x1001baef0 */
    *(uint64_t *)(frame + 0x690) = 0x101b38b88;  /* 0x1001baefc */
    *(uint64_t *)(frame + 0x680) = 0x101a2a2e0;  /* 0x1001baf00 */
    *(uint64_t *)(frame + 0x67c) = 0x2c5;  /* 0x1001baf0c */
    *(uint64_t *)(frame + 0x670) = 0x101b38b98;  /* 0x1001baf10 */
    *(uint64_t *)(frame + 0x660) = 0x101b38ba8;  /* 0x1001baf1c */
    *(uint64_t *)(frame + 0x650) = 0x101a2a2e0;  /* 0x1001baf20 */
    *(uint64_t *)(frame + 0x64c) = 0x2c8;  /* 0x1001baf28 */
    *(uint64_t *)(frame + 0x640) = 0x101b38bb8;  /* 0x1001baf3c */
    *(uint64_t *)(frame + 0x630) = 0x101b38bc8;  /* 0x1001baf40 */
    *(uint64_t *)(frame + 0x620) = 0x101a2a2e0;  /* 0x1001baf44 */
    *(uint64_t *)(frame + 0x61c) = 0x2cb;  /* 0x1001baf54 */
    *(uint64_t *)(frame + 0x610) = 0x101b38bd8;  /* 0x1001baf58 */
    *(uint64_t *)(frame + 0x600) = 0x101b38be8;  /* 0x1001baf64 */
    *(uint64_t *)(frame + 0x5f0) = 0x101a2a2e0;  /* 0x1001baf68 */
    *(uint64_t *)(frame + 0x5ec) = 0x2cf;  /* 0x1001baf70 */
    *(uint64_t *)(frame + 0x5e0) = 0x101b38bf8;  /* 0x1001baf84 */
    *(uint64_t *)(frame + 0x5d0) = 0x101b38c08;  /* 0x1001baf88 */
    *(uint64_t *)(frame + 0x5c0) = 0x101a2a2e0;  /* 0x1001baf8c */
    *(uint64_t *)(frame + 0x5bc) = 0x2d2;  /* 0x1001baf9c */
    *(uint64_t *)(frame + 0x5b0) = 0x101b38c18;  /* 0x1001bafa0 */
    *(uint64_t *)(frame + 0x5a0) = 0x101b38c28;  /* 0x1001bafac */
    *(uint64_t *)(frame + 0x590) = 0x101a2a2e0;  /* 0x1001bafb0 */
    *(uint64_t *)(frame + 0x58c) = 0x2d6;  /* 0x1001bafb8 */
    *(uint64_t *)(frame + 0x580) = 0x101b38c38;  /* 0x1001bafcc */
    *(uint64_t *)(frame + 0x570) = 0x101b38c48;  /* 0x1001bafd0 */
    *(uint64_t *)(frame + 0x560) = 0x101a2a2e0;  /* 0x1001bafd4 */
    *(uint64_t *)(frame + 0x55c) = 0x2d9;  /* 0x1001bafe4 */
    *(uint64_t *)(frame + 0x550) = 0x101b38c58;  /* 0x1001bafe8 */
    *(uint64_t *)(frame + 0x540) = 0x101b38c68;  /* 0x1001baffc */
    *(uint64_t *)(frame + 0x530) = 0x101b38c78;  /* 0x1001bb000 */
    *(uint64_t *)(frame + 0x520) = 0x101b38c88;  /* 0x1001bb014 */
    *(uint64_t *)(frame + 0x510) = 0x101b38c98;  /* 0x1001bb018 */
    *(uint64_t *)(frame + 0x500) = 0x101a2a2e0;  /* 0x1001bb01c */
    *(uint64_t *)(frame + 0x4fc) = 0x2df;  /* 0x1001bb024 */
    *(uint64_t *)(frame + 0x4f0) = 0x101a2a2e0;  /* 0x1001bb028 */
    *(uint64_t *)(frame + 0x4ec) = 0x2e0;  /* 0x1001bb030 */
    *(uint64_t *)(frame + 0x4e0) = 0x101b38ca8;  /* 0x1001bb044 */
    *(uint64_t *)(frame + 0x4d0) = 0x101b38cb8;  /* 0x1001bb048 */
    *(uint64_t *)(frame + 0x4c0) = 0x101a2a2e0;  /* 0x1001bb04c */
    *(uint64_t *)(frame + 0x4bc) = 0x2e3;  /* 0x1001bb05c */
    *(uint64_t *)(frame + 0x4b0) = 0x101b38cc8;  /* 0x1001bb060 */
    *(uint64_t *)(frame + 0x4a0) = 0x101b38cd8;  /* 0x1001bb06c */
    *(uint64_t *)(frame + 0x48c) = 0x2e6;  /* 0x1001bb074 */
    *(uint64_t *)(frame + 0x480) = 0x101b38ce8;  /* 0x1001bb080 */
    *(uint64_t *)(frame + 0x470) = 0x101b38cf8;  /* 0x1001bb08c */
    *(uint64_t *)(frame + 0x460) = 0x101b38d08;  /* 0x1001bb098 */
    *(uint64_t *)(frame + 0x490) = 0x101a2a2e0;  /* 0x1001bb0a4 */
    *(uint64_t *)(frame + 0x450) = 0x101b38d18;  /* 0x1001bb0a8 */
    *(uint64_t *)(frame + 0x43c) = 0x2ed;  /* 0x1001bb0b0 */
    *(uint64_t *)(frame + 0x430) = 0x101b38d28;  /* 0x1001bb0bc */
    *(uint64_t *)(frame + 0x420) = 0x101b38d38;  /* 0x1001bb0c8 */
    *(uint64_t *)(frame + 0x440) = 0x101a2a2e0;  /* 0x1001bb0d4 */
    *(uint64_t *)(frame + 0x410) = 0x101b38d48;  /* 0x1001bb0d8 */
    *(uint64_t *)(frame + 0x3fc) = 0x2f2;  /* 0x1001bb0e0 */
    *(uint64_t *)(frame + 0x400) = 0x101a2a2e0;  /* 0x1001bb0ec */
    *(uint64_t *)(frame + 0x3f0) = 0x101b38d58;  /* 0x1001bb0f0 */
    *(uint64_t *)(frame + 0x3e0) = 0x101b38d68;  /* 0x1001bb0fc */
    *(uint64_t *)(frame + 0x3d0) = 0x101a2a2e0;  /* 0x1001bb100 */
    *(uint64_t *)(frame + 0x3cc) = 0x2f5;  /* 0x1001bb108 */
    *(uint64_t *)(frame + 0x3bc) = 0x2f6;  /* 0x1001bb110 */
    *(uint64_t *)(frame + 0x3c0) = 0x101a2a2e0;  /* 0x1001bb11c */
    *(uint64_t *)(frame + 0x3b0) = 0x101b38d78;  /* 0x1001bb120 */
    *(uint64_t *)(frame + 0x3a0) = 0x101b38d88;  /* 0x1001bb12c */
    *(uint64_t *)(frame + 0x38c) = 0x2fa;  /* 0x1001bb134 */
    *(uint64_t *)(frame + 0x380) = 0x101b38d98;  /* 0x1001bb140 */
    *(uint64_t *)(frame + 0x370) = 0x101b38da8;  /* 0x1001bb14c */
    *(uint64_t *)(frame + 0x360) = 0x101b38db8;  /* 0x1001bb158 */
    *(uint64_t *)(frame + 0x350) = 0x101b38dc8;  /* 0x1001bb164 */
    *(uint64_t *)(frame + 0x340) = 0x101b38dd8;  /* 0x1001bb170 */
    *(uint64_t *)(frame + 0x390) = 0x101a2a2e0;  /* 0x1001bb17c */
    *(uint64_t *)(frame + 0x330) = 0x101b38de8;  /* 0x1001bb180 */
    *(uint64_t *)(frame + 0x320) = 0x101b38df8;  /* 0x1001bb18c */
    *(uint64_t *)(frame + 0x30c) = 0x303;  /* 0x1001bb194 */
    *(uint64_t *)(frame + 0x300) = 0x101b38e08;  /* 0x1001bb1a0 */
    *(uint64_t *)(frame + 0x310) = 0x101a2a2e0;  /* 0x1001bb1ac */
    *(uint64_t *)(frame + 0x2f0) = 0x101b38e18;  /* 0x1001bb1b0 */
    *(uint64_t *)(frame + 0x2dc) = 0x306;  /* 0x1001bb1b8 */
    *(uint64_t *)(frame + 0x2d0) = 0x101b38e28;  /* 0x1001bb1c4 */
    *(uint64_t *)(frame + 0x2c0) = 0x101b38e38;  /* 0x1001bb1d0 */
    *(uint64_t *)(frame + 0x2b0) = 0x101b38e48;  /* 0x1001bb1dc */
    *(uint64_t *)(frame + 0x2a0) = 0x101b38e58;  /* 0x1001bb1e8 */
    *(uint64_t *)(frame + 0x2e0) = 0x101a2a2e0;  /* 0x1001bb1f4 */
    *(uint64_t *)(frame + 0x290) = 0x101b38e68;  /* 0x1001bb1f8 */
    *(uint64_t *)(frame + 0x280) = 0x101a2a2e0;  /* 0x1001bb1fc */
    *(uint64_t *)(frame + 0x27c) = 0x30c;  /* 0x1001bb204 */
    *(uint64_t *)(frame + 0x270) = 0x101a2a2e0;  /* 0x1001bb208 */
    *(uint64_t *)(frame + 0x26c) = 0x2e3;  /* 0x1001bb20c */
    *(uint64_t *)(frame + 0x260) = 0x101a2a2e0;  /* 0x1001bb210 */
    *(uint64_t *)(frame + 0x25c) = 0x30e;  /* 0x1001bb218 */
    *(uint64_t *)(frame + 0x250) = 0x101a2a2e0;  /* 0x1001bb21c */
    *(uint64_t *)(frame + 0x24c) = 0x313;  /* 0x1001bb224 */
    *(uint64_t *)(frame + 0x240) = 0x101a2a2e0;  /* 0x1001bb228 */
    *(uint64_t *)(frame + 0x23c) = 0x310;  /* 0x1001bb230 */
    *(uint64_t *)(frame + 0x230) = 0x101b38e78;  /* 0x1001bb23c */
    *(uint64_t *)(frame + 0x220) = 0x101b38e88;  /* 0x1001bb248 */
    *(uint64_t *)(frame + 0x210) = 0x101a2a2e0;  /* 0x1001bb24c */
    *(uint64_t *)(frame + 0x20c) = 0x313;  /* 0x1001bb250 */
    *(uint64_t *)(frame + 0x200) = 0x101a2a2e0;  /* 0x1001bb254 */
    *(uint64_t *)(frame + 0x1fc) = 0x314;  /* 0x1001bb25c */
    *(uint64_t *)(frame + 0x1f0) = 0x101b38e98;  /* 0x1001bb268 */
    *(uint64_t *)(frame + 0x1e0) = 0x101b38ea8;  /* 0x1001bb274 */
    *(uint64_t *)(frame + 0x1d0) = 0x101a2a2e0;  /* 0x1001bb278 */
    *(uint64_t *)(frame + 0x1cc) = 0x2b4;  /* 0x1001bb280 */
    *(uint64_t *)(frame + 0x1c0) = 0x101a2a2e0;  /* 0x1001bb284 */
    *(uint64_t *)(frame + 0x1bc) = 0x2b7;  /* 0x1001bb28c */
    *(uint64_t *)(frame + 0x1b0) = 0x101a2a2e0;  /* 0x1001bb290 */
    *(uint64_t *)(frame + 0x1ac) = 0x2ba;  /* 0x1001bb298 */
    *(uint64_t *)(frame + 0x1a0) = 0x101a2a2e0;  /* 0x1001bb29c */
    *(uint64_t *)(frame + 0x19c) = 0x2bd;  /* 0x1001bb2a4 */
    *(uint64_t *)(frame + 0x190) = 0x101a2a2e0;  /* 0x1001bb2a8 */
    *(uint64_t *)(frame + 0x18c) = 0x2c0;  /* 0x1001bb2b0 */
    *(uint64_t *)(frame + 0x180) = 0x101a2a2e0;  /* 0x1001bb2b4 */
    *(uint64_t *)(frame + 0x17c) = 0x2c3;  /* 0x1001bb2bc */
    *(uint64_t *)(frame + 0x170) = 0x101a2a2e0;  /* 0x1001bb2c0 */
    *(uint64_t *)(frame + 0x16c) = 0x2c6;  /* 0x1001bb2c8 */
    *(uint64_t *)(frame + 0x160) = 0x101a2a2e0;  /* 0x1001bb2cc */
    *(uint64_t *)(frame + 0x15c) = 0x2c9;  /* 0x1001bb2d4 */
    *(uint64_t *)(frame + 0x150) = 0x101a2a2e0;  /* 0x1001bb2d8 */
    *(uint64_t *)(frame + 0x14c) = 0x2cc;  /* 0x1001bb2e0 */
    *(uint64_t *)(frame + 0x140) = 0x101a2a2e0;  /* 0x1001bb2e4 */
    *(uint64_t *)(frame + 0x13c) = 0x2d0;  /* 0x1001bb2ec */
    *(uint64_t *)(frame + 0x130) = 0x101a2a2e0;  /* 0x1001bb2f0 */
    *(uint64_t *)(frame + 0x12c) = 0x2d3;  /* 0x1001bb2f8 */
    *(uint64_t *)(frame + 0x120) = 0x101a2a2e0;  /* 0x1001bb2fc */
    *(uint64_t *)(frame + 0x11c) = 0x2d7;  /* 0x1001bb304 */
    *(uint64_t *)(frame + 0x110) = 0x101a2a2e0;  /* 0x1001bb308 */
    *(uint64_t *)(frame + 0x10c) = 0x2da;  /* 0x1001bb310 */
    *(uint64_t *)(frame + 0x100) = 0x101a2a2e0;  /* 0x1001bb314 */
    *(uint64_t *)(frame + 0xfc) = 0x2dd;  /* 0x1001bb31c */
    *(uint64_t *)(frame + 0xf0) = 0x101a2a2e0;  /* 0x1001bb320 */
    *(uint64_t *)(frame + 0xec) = 0x2e1;  /* 0x1001bb328 */
    *(uint64_t *)(frame + 0xe0) = 0x101a2a2e0;  /* 0x1001bb32c */
    *(uint64_t *)(frame + 0xdc) = 0x2e4;  /* 0x1001bb334 */
    *(uint64_t *)(frame + 0xd0) = 0x101a2a2e0;  /* 0x1001bb338 */
    *(uint64_t *)(frame + 0xcc) = 0x2e7;  /* 0x1001bb340 */
    *(uint64_t *)(frame + 0xc0) = 0x101a2a2e0;  /* 0x1001bb344 */
    *(uint64_t *)(frame + 0xbc) = 0x2ea;  /* 0x1001bb34c */
    *(uint64_t *)(frame + 0xb0) = 0x101a2a2e0;  /* 0x1001bb350 */
    *(uint64_t *)(frame + 0xac) = 0x2ef;  /* 0x1001bb358 */
    *(uint64_t *)(frame + 0xa0) = 0x101a2a2e0;  /* 0x1001bb35c */
    *(uint64_t *)(frame + 0x9c) = 0x2f3;  /* 0x1001bb364 */
    *(uint64_t *)(frame + 0x90) = 0x101a2a2e0;  /* 0x1001bb368 */
    *(uint64_t *)(frame + 0x8c) = 0x2f7;  /* 0x1001bb370 */
    *(uint64_t *)(frame + 0x80) = 0x101a2a2e0;  /* 0x1001bb374 */
    *(uint64_t *)(frame + 0x7c) = 0x2fb;  /* 0x1001bb37c */
    *(uint64_t *)(frame + 0x70) = 0x101a2a2e0;  /* 0x1001bb380 */
    *(uint64_t *)(frame + 0x6c) = 0x2fe;  /* 0x1001bb388 */
    *(uint64_t *)(frame + 0x60) = 0x101a2a2e0;  /* 0x1001bb38c */
    *(uint64_t *)(frame + 0x5c) = 0x301;  /* 0x1001bb394 */
    *(uint64_t *)(frame + 0x50) = 0x101a2a2e0;  /* 0x1001bb398 */
    *(uint64_t *)(frame + 0x4c) = 0x304;  /* 0x1001bb3a0 */
    *(uint64_t *)(frame + 0x40) = 0x101a2a2e0;  /* 0x1001bb3a4 */
    *(uint64_t *)(frame + 0x3c) = 0x307;  /* 0x1001bb3ac */
    *(uint64_t *)(frame + 0x30) = 0x101a2a2e0;  /* 0x1001bb3b0 */
    *(uint64_t *)(frame + 0x2c) = 0x30a;  /* 0x1001bb3b8 */
    *(uint64_t *)(frame + 0x20) = 0x101a2a2e0;  /* 0x1001bb3bc */
    *(uint64_t *)(frame + 0x1c) = 0x311;  /* 0x1001bb3c4 */
    *(uint64_t *)(frame + 0x10) = 0x101a2a2e0;  /* 0x1001bb3c8 */
    *(uint64_t *)(frame + 0xc) = 0x315;  /* 0x1001bb3d0 */
    *(uint64_t *)(frame + 0x78c) = 0x0;  /* 0x1001bb448 */
    goto L_1001bb4b0;  /* dispatch[0] */  /* 0x1001bb460 */
    /* 0x1001bb468: stlrb w8, [x26] */
    uint64_t t_b474 = (uint64_t)_dispatch_time(0x0, 0x165a0bc00, a2);  /* 0x1001bb474 */
    uint64_t t_b484 = (uint64_t)_dispatch_get_global_queue(0x21, 0x0, a2);  /* 0x1001bb484 */
    uint64_t t_b48c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b484);  /* 0x1001bb48c */
    uint64_t t_b4a4 = (uint64_t)_dispatch_after(t_b474, t_b48c, 0x1019317b0);  /* 0x1001bb4a4 */
    _objc_release(t_b48c);  /* 0x1001bb4ac */
    uint64_t v8_b4d8 = (0x7cbb30d34b2aff0 & ~ 0x1d6d3247) - (0x1d6d3247 & ~ 0x7cbb30d34b2aff0) + 0x8b8a5b03 - (0x7cbb30d34b2aff0 & ~ 0x1d6d3247) - (0x1d6d3247 & ~ 0x7cbb30d34b2aff0) & 0x8b8a5b03;  /* 0x1001bb4d8 */
    /* 0x1001bb4f0: stlrb w8, [x26] */
    uint64_t t_b4fc = (uint64_t)_dispatch_time(0x0, 0x165a0bc00, 0x1019317b0);  /* 0x1001bb4fc */
    uint64_t t_b50c = (uint64_t)_dispatch_get_global_queue(0x21, 0x0, 0x1019317b0);  /* 0x1001bb50c */
    uint64_t t_b514 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b50c);  /* 0x1001bb514 */
    uint64_t t_b52c = (uint64_t)_dispatch_after(t_b4fc, t_b514, 0x1019317b0);  /* 0x1001bb52c */
    _objc_release(t_b514);  /* 0x1001bb534 */
    *(uint64_t *)(frame + 0x77c) = (v8_b4d8 == 0xad99e9c3 ? 1 : 0);  /* 0x1001bb540 */
    if ((v8_b4d8 == 0xad99e9c3 ) goto L_1001bb4b0;  /* 0x1001bb550 */
    goto L_1001bb554;  /* 0x1001bb550 */
    uint64_t v11_b5b4 = (0xfa4be00b & ~ 0xe0111ae291ab297c) | (0xe0111ae291ab297c & ~ 0xfa4be00b) ^ 0xc20d24b2 | ~ (0xe0111ae291ab297c | ~ 0x3846c4b9);  /* 0x1001bb5b4 */
    *(uint64_t *)(frame + 0x75c) = ((v11_b5b4 + 0x304a0b10) < 0xc4677f17 ? 1 : 0);  /* 0x1001bb5d4 */
    *(uint64_t *)(frame + 0x74c) = 0x1;  /* 0x1001bb630 */
    goto L_1001bb644;  /* dispatch[1] */  /* 0x1001bb640 */
    *(uint64_t *)(frame + 0x73c) = 0x0;  /* 0x1001bb64c */
    goto L_1001bb660;  /* dispatch[0] */  /* 0x1001bb65c */
    *(uint64_t *)(frame + 0x72c) = ((0xa06f7f45f82b233e & ~ 0xa06f7f454d064207) | 0x64200c20 & 0x67369d25 == 0xe2398e5e ? 1 : 0);  /* 0x1001bb6b4 */
    if (((0xa06f7f45f82b233e & ~ 0xa06f7f454d064207) | 0x64200c20 & 0x67369d25 == 0xe2398e5e ) goto L_1001bb6c8;  /* 0x1001bb6c4 */
    goto L_1001bb6dc;  /* 0x1001bb6c4 */
    _dispatch_once(0x10207b260, 0x1019319a8, 0x1019317b0);  /* 0x1001bb6d8 */
    /* 0x1001bb710: umull x8, w8, w9 */
    _dispatch_once(0x10207b260, 0x1019319a8, 0x1019317b0);  /* 0x1001bb738 */
    *(uint64_t *)(frame + 0x71c) = ((0x5b1402f6 | ~ 0x810850f1e92c6680 + 0x810850f1e92c6680) + 0x1 >> 0x3e != 0xf62212c8 ? 1 : 0);  /* 0x1001bb73c */
    if (((0x5b1402f6 | ~ 0x810850f1e92c6680 + 0x810850f1e92c6680) + 0x1 >> 0x3e != 0xf62212c8 ) goto L_1001bb750;  /* 0x1001bb74c */
    goto L_1001bb6dc;  /* 0x1001bb74c */
    uint64_t v10_b7a4 = (0xffffffffffd767f5 & ~ 0xdd4927a8) << 0x1 - 0xffffffff229e405d | ~ 0xd92d2e6b * (0xffffffffffd767f5 & ~ 0xdd4927a8) << 0x1 - 0xffffffff229e405d & ~ 0xd92d2e6b;  /* 0x1001bb7a4 */
    uint64_t v8_b7b0 = (0xffffffffffd767f5 & ~ 0xdd4927a8) << 0x1 - 0xffffffff229e405d | 0xd92d2e6b madd (0xffffffffffd767f5 & ~ 0xdd4927a8) << 0x1 - 0xffffffff229e405d & 0xd92d2e6b;  /* 0x1001bb7b0 */
    *(uint64_t *)(frame + 0x6fc) = (v8_b7b0 > 0x29f83689 ? 1 : 0);  /* 0x1001bb7c4 */
    /* 0x1001bb800: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x6ec) = 0x1;  /* 0x1001bb814 */
    goto L_1001bb9c8;  /* dispatch[1] */  /* 0x1001bb824 */
    /* 0x1001bb860: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x6cc) = 0x1;  /* 0x1001bb878 */
    goto L_1001bb894;  /* dispatch[1] */  /* 0x1001bb890 */
    uint64_t v12_b8c4 = ((0x7d13e976 / 0xea4b8975) | 0x3431c87d & ~ (0xe886fbd1 ^ (0x7d13e976 / 0xea4b8975) | 0x3431c87d) ^ 0xdc39774b > 0x68b89c3e ? 1 : 0);  /* 0x1001bb8c4 */
    *(uint64_t *)(frame + 0x6bc) = v12_b8c4;  /* 0x1001bb8c8 */
    goto *(dispatch_101b38b68[v12_b8c4]);  /* table 101b38b68, 64 entries; first: 0x1001bb8dc, 0x1001bb924, 0x1001bb98c, 0x1001bb98c, 0x1001bb9c8, 0x1001bb98c ... */  /* 0x1001bb8d8 */
    uint64_t v12_b90c = ((0x7d13e976 / 0xea4b8975) | 0x3431c87d & ~ (0xe886fbd1 ^ (0x7d13e976 / 0xea4b8975) | 0x3431c87d) ^ 0xdc39774b > 0x68b89c3e ? 1 : 0);  /* 0x1001bb90c */
    *(uint64_t *)(frame + 0x6bc) = v12_b90c;  /* 0x1001bb910 */
    goto *(dispatch_101b38b68[v12_b90c]);  /* table 101b38b68, 64 entries; first: 0x1001bb8dc, 0x1001bb924, 0x1001bb98c, 0x1001bb98c, 0x1001bb9c8, 0x1001bb98c ... */  /* 0x1001bb920 */
    uint64_t v9_b964 = ((0x56041b8d / 0xc9803878) + 0xe0026bd | 0x774bd266 & ~ (0x56041b8d / 0xc9803878) + 0xe0026bd ^ 0x774bd266 == 0x89e01db4 ? 1 : 0);  /* 0x1001bb964 */
    *(uint64_t *)(frame + 0x69c) = v9_b964;  /* 0x1001bb96c */
    *(uint64_t *)(frame + 0x68c) = ((0x45f44a6f & ~ 0xbdcca71b) << 0x1 - 0xf838ed74 ^ 0x20c00021 | 0xdb3feb4a == 0xbfd6964f ? 1 : 0);  /* 0x1001bb9b4 */
    uint64_t v13_b9bc = dispatch_table_101b38b88[((0x45f44a6f & ~ 0xbdcca71b) << 0x1 - 0xf838ed74 ^ 0x20c00021 | 0xdb3feb4a == 0xbfd6964f ? 1 : 0)];  /* 0x1001bb9bc */
    goto *(v13_b9bc);  /* unresolved indirect jump */  /* 0x1001bb9c4 */
    /* 0x1001bba00: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x66c) = ((0x515833f9 & ~ 0x90a13002) >> 0x1 >> 0x3c | 0x73f747f6 + 0x3844da6a < 0x313e4f88 ? 1 : 0);  /* 0x1001bba30 */
    if (((0x515833f9 & ~ 0x90a13002) >> 0x1 >> 0x3c | 0x73f747f6 + 0x3844da6a < 0x313e4f88 ) goto L_1001bba5c;  /* 0x1001bba58 */
    goto L_1001bba5c;  /* 0x1001bba58 */
    *(uint64_t *)(frame + 0x65c) = ((0x2fa8260c & ~ 0x406c6a75) | (0x406c6a75 & ~ 0x2fa8260c) > 0xa94349f ? 1 : 0);  /* 0x1001bba84 */
    if (((0x2fa8260c & ~ 0x406c6a75) | (0x406c6a75 & ~ 0x2fa8260c) > 0xa94349f ) goto L_1001bba98;  /* 0x1001bba94 */
    goto L_1001bba5c;  /* 0x1001bba94 */
    uint64_t v8_bae4 = (0x555e98aa / 0x8f30cb4e) & 0xfffc01ff | (0x555e98aa / 0x8f30cb4e) & ~ 0x54c6a126 ^ 0x441200 | ~ (0x555e98aa / 0x8f30cb4e) | ~ 0xb290bb74;  /* 0x1001bbae4 */
    *(uint64_t *)(frame + 0x63c) = ((v8_bae4 | 0xffbaedfb) < 0x7078dbf3 ? 1 : 0);  /* 0x1001bbb10 */
    if (((v8_bae4 | 0xffbaedfb) < 0x7078dbf3 ) goto L_1001bbb28;  /* 0x1001bbb24 */
    goto L_1001bbb30;  /* 0x1001bbb24 */
    _objc_retain(*(uint64_t *)(0x10207b000 + 0x130));  /* 0x1001bbb2c */
    /* 0x1001bbb5c: umull x8, w8, w9 */
    _objc_retain(((0x5b1402f6 | ~ 0x810850f1e92c6680 + 0x810850f1e92c6680) + 0x1 >> 0x3e != 0xf62212c8 ? 1 : 0));  /* 0x1001bbb7c */
    *(uint64_t *)(frame + 0x62c) = 0x1;  /* 0x1001bbb80 */
    goto L_1001bbb94;  /* dispatch[1] */  /* 0x1001bbb90 */
    *(uint64_t *)(frame + 0x60c) = 0x0;  /* 0x1001bbbfc */
    goto L_1001bcda8;  /* dispatch[0] */  /* 0x1001bbc0c */
    *(uint64_t *)(frame + 0x53c) = 0x0;  /* 0x1001bbc3c */
    goto L_1001bbc50;  /* dispatch[0] */  /* 0x1001bbc4c */
    *(uint64_t *)(frame + 0x52c) = (0x34054f89 == dispatch_table_101b38bd8[0x0] ? 1 : 0);  /* 0x1001bbc58 */
    if ((0x34054f89 == dispatch_table_101b38bd8[0x0] ) goto L_1001bbc70;  /* 0x1001bbc68 */
    goto L_1001bbc6c;  /* 0x1001bbc68 */
    goto L_1001bc9d0;  /* 0x1001bbc6c */
L_1001bbc70:;
    uint64_t v10_bcb4 = (0xd1de1b97 / 0x450bde32) | 0x4fd08291 madd (0xd1de1b97 / 0x450bde32) & 0x4fd08291 & ~ 0xf2514bb7 * (0xf2514bb7 & ~ (0xd1de1b97 / 0x450bde32) | 0x4fd08291 madd (0xd1de1b97 / 0x450bde32) & 0x4fd08291);  /* 0x1001bbcb4 */
    uint64_t v8_bcc0 = (0xd1de1b97 / 0x450bde32) | 0x4fd08291 madd (0xd1de1b97 / 0x450bde32) & 0x4fd08291 | 0xf2514bb7 madd (0xd1de1b97 / 0x450bde32) | 0x4fd08291 madd (0xd1de1b97 / 0x450bde32) & 0x4fd08291 & 0xf2514bb7;  /* 0x1001bbcc0 */
    *(uint64_t *)(frame + 0x51c) = ((v8_bcc0 & ~ 0x73df95e) << 0x1 - (v8_bcc0 ^ 0x73df95e) == 0xdf099bb9 ? 1 : 0);  /* 0x1001bbcec */
    if (((v8_bcc0 & ~ 0x73df95e) << 0x1 - (v8_bcc0 ^ 0x73df95e) == 0xdf099bb9 ) goto L_1001bbd00;  /* 0x1001bbcfc */
    goto L_1001bbd08;  /* 0x1001bbcfc */
    uint64_t t_bd04 = (uint64_t)_objc_begin_catch(0x3447b4d2, 0x1019319a8, 0x1019317b0);  /* 0x1001bbd04 */
    _objc_begin_catch(0x3447b4d2, 0x1019319a8, 0x1019317b0);  /* 0x1001bbd0c */
    *(uint64_t *)(frame + 0x50c) = 0;  /* 0x1001bbd10 */
    goto *(0x80085b33001bbd24);  /* unresolved indirect jump */  /* 0x1001bbd20 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x1001bbd24 */
    uint64_t t_bd28 = (uint64_t)_objc_retain(0);  /* 0x1001bbd28 */
    /* 0x1001bbd34: svc #0x80 */
    /* 0x1001bbd3c: svc #0x80 */
    goto L_1001bbd58;  /* 0x1001bbd44 */
L_1001bbd48:;
    /* 0x1001bbd54: svc #0x80 */
L_1001bbd58:;
    *(uint64_t *)(frame + 0x4dc) = ((0x888099 & ~ 0x2a5a6ad5a443dd05) != 0xc77ed340 ? 1 : 0);  /* 0x1001bbdc4 */
    if (((0x888099 & ~ 0x2a5a6ad5a443dd05) != 0xc77ed340 ) goto L_1001bbe1c;  /* 0x1001bbe04 */
    goto L_1001bbe08;  /* 0x1001bbe04 */
    *(uint64_t *)(frame + 0x7b0) = 0x100837320;  /* 0x1001bbe18 */
    uint64_t v11_be54 = (0x15e642f4 & ~ 0xb37f77e9) | (0xb37f77e9 & ~ 0x15e642f4) ^ (0x15e642f4 & ~ 0x43f0decd) | (0x43f0decd & ~ 0x15e642f4) | ~ (0xb37f77e9 | ~ 0x43f0decd);  /* 0x1001bbe54 */
    /* 0x1001bbe60: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x7b0) = 0x100837320;  /* 0x1001bbea4 */
    *(uint64_t *)(frame + 0x4cc) = ((v11_be54 >> 0x3f) | 0xc2ab87f4 madd (v11_be54 >> 0x3f) & 0xc2ab87f4 == 0x9594d98d ? 1 : 0);  /* 0x1001bbea8 */
    if (((v11_be54 >> 0x3f) | 0xc2ab87f4 madd (v11_be54 >> 0x3f) & 0xc2ab87f4 == 0x9594d98d ) goto L_1001bbe1c;  /* 0x1001bbeb8 */
    goto L_1001bbebc;  /* 0x1001bbeb8 */
    *(uint64_t *)(frame + 0x4ac) = ((0x5d1c4f64 | ~ 0xae74ab05 + 0xae74ab05) - 0x1b5071c7 + 0x1 | 0x9b128c22 & 0xfb13fefe < 0x53078f55 ? 1 : 0);  /* 0x1001bbf0c */
    uint64_t v8_bf14 = dispatch_table_101b38cc8[((0x5d1c4f64 | ~ 0xae74ab05 + 0xae74ab05) - 0x1b5071c7 + 0x1 | 0x9b128c22 & 0xfb13fefe < 0x53078f55 ? 1 : 0)];  /* 0x1001bbf14 */
    goto *(v8_bf14);  /* unresolved indirect jump */  /* 0x1001bbf38 */
    /* 0x1001bbf5c: umull x8, w8, w9 */
    uint64_t v8_bf78 = (0x7f0fbea / 0xa8beaf47) >> 0x3e - 0xc2bf9df1 - 0x94ead576 + 0xc2bf9df1 + 0xe089710c - (0xe089710c & (0x7f0fbea / 0xa8beaf47) >> 0x3e - 0xc2bf9df1 - 0x94ead576 + 0xc2bf9df1);  /* 0x1001bbf78 */
    *(uint64_t *)(frame + 0x49c) = (v8_bf78 < 0xb7c5469c ? 1 : 0);  /* 0x1001bbf90 */
    if ((v8_bf78 < 0xb7c5469c ) goto L_1001bbf40;  /* 0x1001bbfa0 */
    goto L_1001bbfa4;  /* 0x1001bbfa0 */
    /* 0x1001bbff0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x47c) = 0x0;  /* 0x1001bc008 */
    *(uint64_t *)(frame + 0x46c) = 0;  /* 0x1001bc00c */
    goto *(0x80085b33001bc020);  /* unresolved indirect jump */  /* 0x1001bc01c */
    /* indirect call through 0x100837320 */  /* 0x1001bc020 */
    uint64_t v8_c078 = (0x48b28042 | ~ (0x48f3844a | ~ 0x4ebaf372)) + 0x6546c809 + 0x8bb71648 & ~ 0x72e9e1a3 * (0x72e9e1a3 & (0x48b28042 | ~ (0x48f3844a | ~ 0x4ebaf372)) + 0x6546c809 - 0x7448e9b7);  /* 0x1001bc078 */
    uint64_t v8_c084 = (0x48b28042 | ~ (0x48f3844a | ~ 0x4ebaf372)) + 0x6546c809 + 0x8bb71648 | 0x72e9e1a3 madd (0x48b28042 | ~ (0x48f3844a | ~ 0x4ebaf372)) + 0x6546c809 + 0x8bb71648 & 0x72e9e1a3;  /* 0x1001bc084 */
    *(uint64_t *)(frame + 0x45c) = (v8_c084 > 0x11c3bf91 ? 1 : 0);  /* 0x1001bc098 */
    uint64_t v8_c0d8 = (0x278ddd04 & ~ (0xf5db8537 / 0xf33ef87a)) | (0xf5db8537 / 0xf33ef87a) & ~ 0x278ddd04 ^ (0x278ddd04 & ~ 0x2fe6f22d) | (0x2fe6f22d & ~ 0x278ddd04);  /* 0x1001bc0d8 */
    uint64_t v9_c0fc = (v8_c0d8 | 0x23650f2a) madd (v8_c0d8 & 0x23650f2a) & ~ 0x6f793f22 * (0x6f793f22 & ~ (v8_c0d8 | 0x23650f2a) madd (v8_c0d8 & 0x23650f2a));  /* 0x1001bc0fc */
    uint64_t v8_c108 = (v8_c0d8 | 0x23650f2a) madd (v8_c0d8 & 0x23650f2a) | 0x6f793f22 madd (v8_c0d8 | 0x23650f2a) madd (v8_c0d8 & 0x23650f2a) & 0x6f793f22;  /* 0x1001bc108 */
    *(uint64_t *)(frame + 0x44c) = (v8_c108 < 0x7b859bdc ? 1 : 0);  /* 0x1001bc11c */
    if ((v8_c108 < 0x7b859bdc ) goto L_1001bc0ac;  /* 0x1001bc12c */
    goto L_1001bc130;  /* 0x1001bc12c */
    uint64_t t_c130 = (uint64_t)_getpid();  /* 0x1001bc130 */
    *(uint64_t *)(frame + 0x42c) = (t_c130 > 0x0 ? 1 : 0);  /* 0x1001bc13c */
    if ((t_c130 > 0x0 ) goto L_1001bc150;  /* 0x1001bc14c */
    goto L_1001bc1fc;  /* 0x1001bc14c */
    *(uint64_t *)(frame + 0x41c) = ((0xc9914506 / 0x1b2c8b9c) * 0x37afc2b8 & 0x4b7013a0 != 0xde1e4ce1 ? 1 : 0);  /* 0x1001bc18c */
    /* 0x1001bc1c8: eon w8, w8, w9 */
    *(uint64_t *)(frame + 0x40c) = ((0xba91f196 & ~ 0xba27d162) | (0xba27d162 & ~ 0xba91f196) | ~ 0xe01b8837 != 0x644a214c ? 1 : 0);  /* 0x1001bc1e0 */
    uint64_t v8_c1e8 = dispatch_table_101b38d48[((0xba91f196 & ~ 0xba27d162) | (0xba27d162 & ~ 0xba91f196) | ~ 0xe01b8837 != 0x644a214c ? 1 : 0)];  /* 0x1001bc1e8 */
    goto *(v8_c1e8);  /* unresolved indirect jump */  /* 0x1001bc1f0 */
    _kill(t_c130, 0x9, 0x1);  /* 0x1001bc1f8 */
    /* 0x1001bc248: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3ec) = 0x0;  /* 0x1001bc260 */
    goto L_1001bc288;  /* dispatch[0] */  /* 0x1001bc278 */
    *(uint64_t *)(frame + 0x828) = 0x0;  /* 0x1001bc284 */
    *(uint64_t *)(frame + 0x828) = 0x0;  /* 0x1001bc2e0 */
    *(uint64_t *)(frame + 0x3dc) = 0x0;  /* 0x1001bc2e4 */
    goto L_1001bc2fc;  /* dispatch[0] */  /* 0x1001bc2f4 */
    goto L_1001bc6dc;  /* 0x1001bc2f8 */
L_1001bc2fc:;
    *(uint64_t *)(frame + 0x3ac) = 0x1;  /* 0x1001bc368 */
    uint64_t v8_c3c0 = (0x35763441 & ~ 0xd54fb55c7aaea80) | (0xd54fb55c7aaea80 & ~ 0x35763441) ^ (0x35763441 & ~ 0x2279f457) | (0x2279f457 & ~ 0x35763441);  /* 0x1001bc3c0 */
    *(uint64_t *)(frame + 0x39c) = ((v8_c3c0 | ~ (0xd54fb55c7aaea80 | ~ 0x2279f457)) & 0xce2e0000 < 0x65bf0000 ? 1 : 0);  /* 0x1001bc3e8 */
    if (((v8_c3c0 | ~ (0xd54fb55c7aaea80 | ~ 0x2279f457)) & 0xce2e0000 < 0x65bf0000 ) goto L_1001bc3fc;  /* 0x1001bc3f8 */
    goto L_1001bc36c;  /* 0x1001bc3f8 */
    _nanosleep(frame + 0x828, frame + 0x828, 0x1);  /* 0x1001bc404 */
    *(uint64_t *)(frame + 0x37c) = 0x1;  /* 0x1001bc450 */
    /* 0x1001bc470: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x36c) = 0x1;  /* 0x1001bc490 */
    goto L_1001bc4a4;  /* dispatch[1] */  /* 0x1001bc4a0 */
    *(uint64_t *)(frame + 0x35c) = (0 == 0x0 ? 1 : 0);  /* 0x1001bc4ac */
    if ((0 == 0x0 ) goto L_1001bc4c0;  /* 0x1001bc4bc */
    goto L_1001bc830;  /* 0x1001bc4bc */
    *(uint64_t *)(frame + 0x34c) = 0x0;  /* 0x1001bc504 */
    *(uint64_t *)(frame + 0x33c) = 0x0;  /* 0x1001bc55c */
    goto L_1001bc508;  /* dispatch[0] */  /* 0x1001bc56c */
    ___error(0, frame + 0x828, 0x1);  /* 0x1001bc570 */
    uint64_t v9_c5d0 = 0x4d610000 | ~ (0xff3d0000 & ~ 0xbff7b9ac) | (0xbff7b9ac & ~ 0xff3d0000) ^ (0xff3d0000 & ~ 0xd2600000) | (0xd2600000 & ~ 0xff3d0000);  /* 0x1001bc5d0 */
    uint64_t v8_c5d4 = (0xff3d0000 & ~ 0xbff7b9ac) | (0xbff7b9ac & ~ 0xff3d0000) ^ (0xff3d0000 & ~ 0xd2600000) | (0xd2600000 & ~ 0xff3d0000) + v9_c5d0;  /* 0x1001bc5d4 */
    *(uint64_t *)(frame + 0x32c) = (v8_c5d4 == 0x25f80000 ? 1 : 0);  /* 0x1001bc5e8 */
    if ((v8_c5d4 == 0x25f80000 ) goto L_1001bc664;  /* 0x1001bc600 */
    goto L_1001bc604;  /* 0x1001bc600 */
L_1001bc604:;
    *(uint64_t *)(frame + 0x31c) = ((0x8e89400c & ~ 0x81c20000) - (0x81c20000 & ~ 0x8e89400c) | 0xba490000 & 0xbb6b0000 != 0x658d0000 ? 1 : 0);  /* 0x1001bc650 */
    uint64_t v9_c658 = dispatch_table_101b38df8[((0x8e89400c & ~ 0x81c20000) - (0x81c20000 & ~ 0x8e89400c) | 0xba490000 & 0xbb6b0000 != 0x658d0000 ? 1 : 0)];  /* 0x1001bc658 */
    goto *(v9_c658);  /* unresolved indirect jump */  /* 0x1001bc660 */
    goto L_1001bc604;  /* 0x1001bc664 */
L_1001bc668:;
    /* 0x1001bc6b0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2fc) = ((0x30008e9 | ~ 0xd5040000) | ~ 0xd70408e9 + 0xcb380000 >> 0x0 > 0x1aad0000 ? 1 : 0);  /* 0x1001bc6c8 */
    if (((0x30008e9 | ~ 0xd5040000) | ~ 0xd70408e9 + 0xcb380000 >> 0x0 > 0x1aad0000 ) goto L_1001bc2f8;  /* 0x1001bc6d8 */
    goto L_1001bc6dc;  /* 0x1001bc6d8 */
L_1001bc6dc:;
    uint64_t v9_c724 = (0xf1ca7f9f & ~ 0x7a952753600072c9) | (0x7a952753600072c9 & ~ 0xf1ca7f9f) ^ (0xf1ca7f9f & ~ 0x4c950000) | (0x4c950000 & ~ 0xf1ca7f9f);  /* 0x1001bc724 */
    *(uint64_t *)(frame + 0x2ec) = ((v9_c724 + 0xb78c0000) | ~ 0xcbba0000 < 0xaf270000 ? 1 : 0);  /* 0x1001bc754 */
    if (((v9_c724 + 0xb78c0000) | ~ 0xcbba0000 < 0xaf270000 ) goto L_1001bc2f8;  /* 0x1001bc764 */
    goto L_1001bc768;  /* 0x1001bc764 */
    *(uint64_t *)(frame + 0x2cc) = 0x0;  /* 0x1001bc7bc */
    *(uint64_t *)(frame + 0x2bc) = ((0x25c6ac1 & ~ 0x1636cb5a0) | (0x1636cb5a0 & ~ 0x25c6ac1) + 0x5e980000 < 0xb78b0000 ? 1 : 0);  /* 0x1001bc800 */
    if (((0x25c6ac1 & ~ 0x1636cb5a0) | (0x1636cb5a0 & ~ 0x25c6ac1) + 0x5e980000 < 0xb78b0000 ) goto L_1001bc7c0;  /* 0x1001bc810 */
    goto L_1001bc814;  /* 0x1001bc810 */
    *(uint64_t *)(frame + 0x2ac) = ((*(uint32_t *)(0)) == 0x0 ? 1 : 0);  /* 0x1001bc81c */
    if (((*(uint32_t *)(0)) == 0x0 ) goto L_1001bc2fc;  /* 0x1001bc82c */
    goto L_1001bc830;  /* 0x1001bc82c */
    *(uint64_t *)(frame + 0x29c) = ((0xd980a858 & ~ 0x198d3ada) | ~ 0xd98dbada + 0x98f90000 | 0x12ca0000 == 0xdd8d0000 ? 1 : 0);  /* 0x1001bc87c */
    /* 0x1001bc8c4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x28c) = ((0xbee41b5f & ~ 0x4e344d7a) << 0x0 - 0xf0d05625 + 0xe3530000 ^ 0x19640000 >> 0x0 >> 0x0 < 0x66a30000 ? 1 : 0);  /* 0x1001bc8dc */
    uint64_t v8_c8e4 = dispatch_table_101b38e68[((0xbee41b5f & ~ 0x4e344d7a) << 0x0 - 0xf0d05625 + 0xe3530000 ^ 0x19640000 >> 0x0 >> 0x0 < 0x66a30000 ? 1 : 0)];  /* 0x1001bc8e4 */
    goto *(v8_c8e4);  /* unresolved indirect jump */  /* 0x1001bc8ec */
    *(uint64_t *)(frame + 0x22c) = 0x0;  /* 0x1001bc94c */
    /* 0x1001bc98c: umull x14, w14, w12 */
    uint64_t v14_c990 = (0xb20f0000 & ~ (0x7b0d68b3 & ~ 0x7ba4f8e2 - 0x7bb6f904)) | (0x7b0d68b3 & ~ 0x7ba4f8e2 - 0x7bb6f904) & ~ 0xb20f0000 >> 0x0;  /* 0x1001bc990 */
    *(uint64_t *)(frame + 0x21c) = ((v14_c990 ^ 0x6f850000) + (v14_c990 & 0x6f850000) < 0xc0280000 ? 1 : 0);  /* 0x1001bc9a8 */
    if (((v14_c990 ^ 0x6f850000) + (v14_c990 & 0x6f850000) < 0xc0280000 ) goto L_1001bc9bc;  /* 0x1001bc9b8 */
    goto L_1001bc968;  /* 0x1001bc9b8 */
    goto L_1001bc9c4;  /* 0x1001bc9bc */
L_1001bc9c0:;
L_1001bc9c4:;
    _objc_release(0);  /* 0x1001bc9c8 */
    _objc_end_catch(0, frame + 0x828, 0x1);  /* 0x1001bc9cc */
L_1001bc9d0:;
    uint64_t v10_ca18 = (0x12af0000 & ~ (0xb09fa464 & ~ 0xb4c87038) - (0xb4c87038 & ~ 0xb09fa464)) | (0xb09fa464 & ~ 0xb4c87038) - (0xb4c87038 & ~ 0xb09fa464) & ~ 0x12af0000;  /* 0x1001bca18 */
    /* 0x1001bca40: umull x10, w10, w11 */
    uint64_t v10_ca60 = ((v10_ca18 ^ 0xc8e20000) | ~ (0xb09fa464 & ~ 0xb4c87038) - (0xb4c87038 & ~ 0xb09fa464) | ~ 0xda4d0000 >> 0x0 + 0x2f0a0000 < 0x7b370000 ? 1 : 0);  /* 0x1001bca60 */
    *(uint64_t *)(frame + 0x1ec) = v10_ca60;  /* 0x1001bca64 */
    uint64_t v15_caa8 = (0x15f40000 & ~ (0x7b212757 | ~ 0x2a5707c3)) | ~ (0x7b212757 | ~ 0x2a5707c3) | ~ 0x15f40000 ^ 0xce120000 - 0xe13f0000 + 0x144fd0000;  /* 0x1001bcaa8 */
    *(uint64_t *)(frame + 0x1dc) = (v15_caa8 == 0xd63d0000 ? 1 : 0);  /* 0x1001bcab4 */
    if ((v15_caa8 == 0xd63d0000 ) goto L_1001bca84;  /* 0x1001bcac4 */
    goto L_1001bcac8;  /* 0x1001bcac4 */
    uint64_t t_cacc = (uint64_t)__Unwind_Resume(0, frame + 0x828, 0x1);  /* 0x1001bcacc */
    uint64_t v10_cb10 = (0xf5846fae & ~ 0x324e4cb2) - (0x324e4cb2 & ~ 0xf5846fae) | ~ 0x1aac0000 * (0xf5846fae & ~ 0x324e4cb2) - (0x324e4cb2 & ~ 0xf5846fae) & ~ 0x1aac0000;  /* 0x1001bcb10 */
    uint64_t v8_cb1c = (0xf5846fae & ~ 0x324e4cb2) - (0x324e4cb2 & ~ 0xf5846fae) | 0x1aac0000 madd (0xf5846fae & ~ 0x324e4cb2) - (0x324e4cb2 & ~ 0xf5846fae) & 0x1aac0000;  /* 0x1001bcb1c */
    *(uint64_t *)(frame + 0x57c) = ((v8_cb1c + 0xa2d30000) + (v8_cb1c & 0xf0d00000 - 0xf0d00000) > 0xe3030000 ? 1 : 0);  /* 0x1001bcb50 */
    if (((v8_cb1c + 0xa2d30000) + (v8_cb1c & 0xf0d00000 - 0xf0d00000) > 0xe3030000 ) goto L_1001bcb74;  /* 0x1001bcb60 */
    goto L_1001bcb64;  /* 0x1001bcb60 */
    uint64_t t_cb68 = (uint64_t)_objc_sync_exit(0xfe7fdff2, frame + 0x828, 0x1);  /* 0x1001bcb68 */
    _objc_release(0xfe7fdff2);  /* 0x1001bcb70 */
    /* 0x1001bcb90: umull x8, w8, w9 */
    /* 0x1001bcbac: umull x8, w8, w9 */
    uint64_t t_cbc8 = (uint64_t)_objc_sync_exit(0xfe7fdff2, frame + 0x828, 0x1);  /* 0x1001bcbc8 */
    _objc_release(0xfe7fdff2);  /* 0x1001bcbd0 */
    *(uint64_t *)(frame + 0x56c) = ((0x29760000 | ~ 0xf20e62da + 0xf20e62da) + 0x0 >> 0x0 < 0xcb960000 ? 1 : 0);  /* 0x1001bcbd4 */
    if (((0x29760000 | ~ 0xf20e62da + 0xf20e62da) + 0x0 >> 0x0 < 0xcb960000 ) goto L_1001bcbe8;  /* 0x1001bcbe4 */
    goto L_1001bcb74;  /* 0x1001bcbe4 */
    uint64_t v12_cc64 = (0x6480000 | (0xe67feffd & ~ 0x9e480000)) * 0x86dd0000 & 0x910c0000 | ~ (0x6480000 | (0xe67feffd & ~ 0x9e480000)) * 0x86dd0000 | ~ 0x910c0000;  /* 0x1001bcc64 */
    *(uint64_t *)(frame + 0x54c) = (v12_cc64 < 0x224b0000 ? 1 : 0);  /* 0x1001bcc78 */
    if ((v12_cc64 < 0x224b0000 ) goto L_1001bbc10;  /* 0x1001bcc88 */
    goto L_1001bbc10;  /* 0x1001bcc88 */
    *(uint64_t *)(frame + 0x5ac) = 0x0;  /* 0x1001bccf4 */
    goto L_1001bcd10;  /* dispatch[0] */  /* 0x1001bcd04 */
    _objc_release(0xfe7fdff2);  /* 0x1001bcd0c */
    uint64_t v8_cd40 = (0x823bac50 / 0x61622ee5) | 0xc700000 & ~ (0x823bac50 / 0x61622ee5) & ~ 0xc700000 | 0x87b10000 & ~ (0x823bac50 / 0x61622ee5) | 0xc700000 & ~ (0x823bac50 / 0x61622ee5) & ~ 0xc700000 & ~ 0x87b10000;  /* 0x1001bcd40 */
    /* 0x1001bcd4c: umull x8, w8, w9 */
    _objc_release(0xfe7fdff2);  /* 0x1001bcd68 */
    *(uint64_t *)(frame + 0x59c) = ((v8_cd40 >> 0x0) != 0xf8d0000 ? 1 : 0);  /* 0x1001bcd6c */
    if (((v8_cd40 >> 0x0) != 0xf8d0000 ) goto L_1001bcd80;  /* 0x1001bcd7c */
    goto L_1001bcd08;  /* 0x1001bcd7c */
    return 0;  /* 0x1001bcd9c */
    _objc_sync_enter(0xfe7fdff2, frame + 0x828, 0x1);  /* 0x1001bcda4 */
    uint64_t v8_cdcc = ((v8_cd40 >> 0x0) != 0xf8d0000 ? 1 : 0) & ~ (0xf5360b07 & ~ 0x5a77ff37) | (0x5a77ff37 & ~ 0xf5360b07) | (0xf5360b07 & ~ 0x5a77ff37) | (0x5a77ff37 & ~ 0xf5360b07) & ~ ((v8_cd40 >> 0x0) != 0xf8d0000 ? 1 : 0);  /* 0x1001bcdcc */
    /* 0x1001bcde4: umull x8, w8, w9 */
    _objc_sync_enter(0xfe7fdff2, frame + 0x828, 0x1);  /* 0x1001bce00 */
    *(uint64_t *)(frame + 0xddc) = ((v8_cdcc + 0xc700000) - 0x87b10000 - 0xc700000 >> 0x0 == 0x2990000 ? 1 : 0);  /* 0x1001bce04 */
    if (((v8_cdcc + 0xc700000) - 0x87b10000 - 0xc700000 >> 0x0 == 0x2990000 ) goto L_1001bcda0;  /* 0x1001bce14 */
    goto L_1001bce18;  /* 0x1001bce14 */
    uint64_t t_ce18 = sub_1001b9bf4(0, frame + 0x828, 0x1, a3, a4, a5);  /* 0x1001bce18 */
    _os_unfair_lock_lock(0x10207b000, frame + 0x828, 0x1);  /* 0x1001bce24 */
    /* 0x1001bce7c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xdbc) = 0x1;  /* 0x1001bce94 */
    goto L_1001bceb0;  /* dispatch[1] */  /* 0x1001bceac */
    *(uint64_t *)(0x10207b000 + 0x1e0) = *(uint64_t *)(0x10207b000 + 0x1d8);  /* 0x1001bceb4 */
    uint64_t t_cec0 = (uint64_t)_os_unfair_lock_unlock(0x10207b000, frame + 0x828, 0x1);  /* 0x1001bcec0 */
    _objc_sync_exit(0xfe7fdff2, frame + 0x828, 0x1);  /* 0x1001bcec8 */
    *(uint64_t *)(0x10207b000 + 0x1e0) = *(uint64_t *)(0x10207b000 + 0x1d8);  /* 0x1001bcf10 */
    uint64_t t_cf1c = (uint64_t)_os_unfair_lock_unlock(0x10207b000, frame + 0x828, 0x1);  /* 0x1001bcf1c */
    _objc_sync_exit(0xfe7fdff2, frame + 0x828, 0x1);  /* 0x1001bcf24 */
    *(uint64_t *)(frame + 0xdac) = 0x0;  /* 0x1001bcf28 */
    goto L_1001bcc8c;  /* dispatch[0] */  /* 0x1001bcf38 */
}

// ---- 0x1001bcf3c..0x1001bdb6c (780 insns) ----
uint64_t sub_1001bcf3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x3a0];
    uint64_t t_d4dc;
    uint64_t t_d994;
    uint64_t v11_d30c;
    uint64_t v11_d358;
    uint64_t v23_d5e4;
    uint64_t v8_d3ec;
    uint64_t v8_d660;
    uint64_t v8_d90c;
    uint64_t v8_d96c;
    uint64_t v9_d9dc;
    uint64_t v9_da7c;
L_1001bcf3c:;
    *(uint64_t *)(frame + 0x324) = 0x101a2a2e0;  /* 0x1001bcf6c */
    *(uint64_t *)(frame + 0x320) = 0x334;  /* 0x1001bcf74 */
    *(uint64_t *)(frame + 0x2f4) = 0x101a2a2e0;  /* 0x1001bcf7c */
    *(uint64_t *)(frame + 0x2f0) = 0x335;  /* 0x1001bcf84 */
    *(uint64_t *)(frame + 0x2e4) = 0x101b38eb8;  /* 0x1001bcf90 */
    *(uint64_t *)(frame + 0x2d4) = 0x101b38ec8;  /* 0x1001bcf9c */
    *(uint64_t *)(frame + 0x2c4) = 0x101a2a2e0;  /* 0x1001bcfa0 */
    *(uint64_t *)(frame + 0x2c0) = 0x338;  /* 0x1001bcfa8 */
    *(uint64_t *)(frame + 0x2b4) = 0x101b38ed8;  /* 0x1001bcfb4 */
    *(uint64_t *)(frame + 0x2a4) = 0x101b38ee8;  /* 0x1001bcfc0 */
    *(uint64_t *)(frame + 0x294) = 0x101a2a2e0;  /* 0x1001bcfc4 */
    *(uint64_t *)(frame + 0x290) = 0x33b;  /* 0x1001bcfcc */
    *(uint64_t *)(frame + 0x284) = 0x101b38ef8;  /* 0x1001bcfd8 */
    *(uint64_t *)(frame + 0x274) = 0x101b38f08;  /* 0x1001bcfe4 */
    *(uint64_t *)(frame + 0x264) = 0x101a2a2e0;  /* 0x1001bcfe8 */
    *(uint64_t *)(frame + 0x260) = 0x33e;  /* 0x1001bcff0 */
    *(uint64_t *)(frame + 0x254) = 0x101b38f18;  /* 0x1001bcffc */
    *(uint64_t *)(frame + 0x244) = 0x101b38f28;  /* 0x1001bd008 */
    *(uint64_t *)(frame + 0x234) = 0x101b38f38;  /* 0x1001bd014 */
    *(uint64_t *)(frame + 0x224) = 0x101a2a2e0;  /* 0x1001bd018 */
    *(uint64_t *)(frame + 0x220) = 0x342;  /* 0x1001bd020 */
    *(uint64_t *)(frame + 0x214) = 0x101b38f48;  /* 0x1001bd02c */
    *(uint64_t *)(frame + 0x204) = 0x101b38f58;  /* 0x1001bd038 */
    *(uint64_t *)(frame + 0x1f4) = 0x101a2a2e0;  /* 0x1001bd03c */
    *(uint64_t *)(frame + 0x1f0) = 0x345;  /* 0x1001bd044 */
    *(uint64_t *)(frame + 0x1e4) = 0x101a2a2e0;  /* 0x1001bd048 */
    *(uint64_t *)(frame + 0x1e0) = 0x346;  /* 0x1001bd050 */
    *(uint64_t *)(frame + 0x1d4) = 0x101b38f68;  /* 0x1001bd05c */
    *(uint64_t *)(frame + 0x1c4) = 0x101b38f78;  /* 0x1001bd068 */
    *(uint64_t *)(frame + 0x1b4) = 0x101a2a2e0;  /* 0x1001bd06c */
    *(uint64_t *)(frame + 0x1b0) = 0x349;  /* 0x1001bd074 */
    *(uint64_t *)(frame + 0x1a4) = 0x101b38f88;  /* 0x1001bd080 */
    *(uint64_t *)(frame + 0x194) = 0x101b38f98;  /* 0x1001bd08c */
    *(uint64_t *)(frame + 0x184) = 0x101a2a2e0;  /* 0x1001bd090 */
    *(uint64_t *)(frame + 0x180) = 0x34c;  /* 0x1001bd098 */
    *(uint64_t *)(frame + 0x174) = 0x101a2a2e0;  /* 0x1001bd09c */
    *(uint64_t *)(frame + 0x170) = 0x34d;  /* 0x1001bd0a4 */
    *(uint64_t *)(frame + 0x164) = 0x101a2a2e0;  /* 0x1001bd0a8 */
    *(uint64_t *)(frame + 0x160) = 0x34e;  /* 0x1001bd0b0 */
    *(uint64_t *)(frame + 0x154) = 0x101b38fa8;  /* 0x1001bd0bc */
    *(uint64_t *)(frame + 0x144) = 0x101b38fb8;  /* 0x1001bd0c8 */
    *(uint64_t *)(frame + 0x134) = 0x101b38fc8;  /* 0x1001bd0d4 */
    *(uint64_t *)(frame + 0x124) = 0x101a2a2e0;  /* 0x1001bd0d8 */
    *(uint64_t *)(frame + 0x120) = 0x352;  /* 0x1001bd0e0 */
    *(uint64_t *)(frame + 0x114) = 0x101b38fd8;  /* 0x1001bd0ec */
    *(uint64_t *)(frame + 0x104) = 0x101b38fe8;  /* 0x1001bd0f8 */
    *(uint64_t *)(frame + 0xf4) = 0x101a2a2e0;  /* 0x1001bd0fc */
    *(uint64_t *)(frame + 0xf0) = 0x355;  /* 0x1001bd104 */
    *(uint64_t *)(frame + 0xe4) = 0x101b38ff8;  /* 0x1001bd110 */
    *(uint64_t *)(frame + 0xd4) = 0x101b39008;  /* 0x1001bd11c */
    *(uint64_t *)(frame + 0xc4) = 0x101b39018;  /* 0x1001bd128 */
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x1001bd12c */
    *(uint64_t *)(frame + 0xb0) = 0x359;  /* 0x1001bd134 */
    *(uint64_t *)(frame + 0xa4) = 0x101a2a2e0;  /* 0x1001bd138 */
    *(uint64_t *)(frame + 0xa0) = 0x338;  /* 0x1001bd13c */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x1001bd140 */
    *(uint64_t *)(frame + 0x90) = 0x336;  /* 0x1001bd148 */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x1001bd14c */
    *(uint64_t *)(frame + 0x80) = 0x339;  /* 0x1001bd154 */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x1001bd158 */
    *(uint64_t *)(frame + 0x70) = 0x33c;  /* 0x1001bd160 */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x1001bd164 */
    *(uint64_t *)(frame + 0x60) = 0x340;  /* 0x1001bd16c */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x1001bd170 */
    *(uint64_t *)(frame + 0x50) = 0x343;  /* 0x1001bd178 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x1001bd17c */
    *(uint64_t *)(frame + 0x40) = 0x347;  /* 0x1001bd184 */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x1001bd188 */
    *(uint64_t *)(frame + 0x30) = 0x34a;  /* 0x1001bd190 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1001bd194 */
    *(uint64_t *)(frame + 0x20) = 0x34f;  /* 0x1001bd19c */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x1001bd1a0 */
    *(uint64_t *)(frame + 0x10) = 0x353;  /* 0x1001bd1a8 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1001bd1ac */
    *(uint64_t *)(frame + 0x0) = 0x356;  /* 0x1001bd1b4 */
    /* 0x1001bd1c0: svc #0x80 */
    /* 0x1001bd1c8: svc #0x80 */
    goto L_1001bd1e4;  /* 0x1001bd1d0 */
L_1001bd1d4:;
    /* 0x1001bd1e0: svc #0x80 */
L_1001bd1e4:;
    *(uint64_t *)(frame + 0x2e0) = 0x0;  /* 0x1001bd2ac */
    goto L_1001bd2d8;  /* dispatch[0] */  /* 0x1001bd2c4 */
    *(uint64_t *)(frame + 0x314) = 0x100837320;  /* 0x1001bd2d4 */
    uint64_t v11_d30c = (0xdaf18730 & ~ 0x934ca987) | (0x934ca987 & ~ 0xdaf18730) ^ (0xdaf18730 & ~ 0x258a810b) | (0x258a810b & ~ 0xdaf18730) | ~ (0x934ca987 | ~ 0x258a810b);  /* 0x1001bd30c */
    /* 0x1001bd31c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x314) = 0x100837320;  /* 0x1001bd34c */
    *(uint64_t *)(frame + 0x2d0) = ((v11_d30c + 0x54e48134) >> 0x3d & ~ 0xa41fe7a2 - (0xa41fe7a2 & ~ (v11_d30c + 0x54e48134) >> 0x3d) < 0x727edb29 ? 1 : 0);  /* 0x1001bd350 */
    uint64_t v11_d358 = dispatch_table_101b38ec8[((v11_d30c + 0x54e48134) >> 0x3d & ~ 0xa41fe7a2 - (0xa41fe7a2 & ~ (v11_d30c + 0x54e48134) >> 0x3d) < 0x727edb29 ? 1 : 0)];  /* 0x1001bd358 */
    goto *(v11_d358);  /* unresolved indirect jump */  /* 0x1001bd360 */
    *(uint64_t *)(frame + 0x2b0) = 0;  /* 0x1001bd364 */
    goto *(0x80081396001bd378);  /* unresolved indirect jump */  /* 0x1001bd374 */
L_1001bd378:;
    /* 0x1001bd3a8: umull x8, w8, w9 */
    /* 0x1001bd3d8: umull x8, w8, w9 */
    uint64_t v8_d3ec = ((0xd06f0a17 ^ (0xd06f0a17 & ~ 0x49841dd6) | (0x49841dd6 & ~ 0xd06f0a17)) | ~ (0x0 | ~ 0x49841dd6) >> 0x3 >> 0x3a < 0x7f7887b5 ? 1 : 0);  /* 0x1001bd3ec */
    *(uint64_t *)(frame + 0x2a0) = v8_d3ec;  /* 0x1001bd3f4 */
    goto *(dispatch_101b38ee8[v8_d3ec]);  /* table 101b38ee8, 64 entries; first: 0x1001bdb64, 0x1001bd408, 0x1001bd460, 0x1001bd464, 0x1001bd4dc, 0x1001bd460 ... */  /* 0x1001bd404 */
    *(uint64_t *)(frame + 0x280) = ((0xfba916a5 & ~ 0xe3a01285) * 0x6498a173 != 0xf73c683f ? 1 : 0);  /* 0x1001bd44c */
    if (((0xfba916a5 & ~ 0xe3a01285) * 0x6498a173 != 0xf73c683f ) goto L_1001bd464;  /* 0x1001bd45c */
    goto L_1001bd460;  /* 0x1001bd45c */
    /* indirect call through blraaz x19 */  /* 0x1001bd460 */
    /* indirect call through blraaz x19 */  /* 0x1001bd4c4 */
    *(uint64_t *)(frame + 0x270) = 0x1;  /* 0x1001bd4c8 */
    goto L_1001bd460;  /* dispatch[1] */  /* 0x1001bd4d8 */
    uint64_t t_d4dc = (uint64_t)_getpid();  /* 0x1001bd4dc */
    *(uint64_t *)(frame + 0x250) = (t_d4dc > 0x0 ? 1 : 0);  /* 0x1001bd4e8 */
    if ((t_d4dc > 0x0 ) goto L_1001bd4fc;  /* 0x1001bd4f8 */
    goto L_1001bd6d0;  /* 0x1001bd4f8 */
    *(uint64_t *)(frame + 0x240) = ((0x88a53331 | ~ 0x1147ca01) & ~ (0x88a53331 & ~ 0x1147ca01) > 0x5e369560 ? 1 : 0);  /* 0x1001bd568 */
    if (((0x88a53331 | ~ 0x1147ca01) & ~ (0x88a53331 & ~ 0x1147ca01) > 0x5e369560 ) goto L_1001bd590;  /* 0x1001bd580 */
    goto L_1001bd584;  /* 0x1001bd580 */
    _kill(t_d4dc, 0x9, 0x1);  /* 0x1001bd58c */
    /* 0x1001bd5b4: umull x8, w8, w9 */
    uint64_t v23_d5e4 = ((0xebb38d8d | ~ 0x3e73dca0) >> 0x3e | 0x9b458535 madd (0xebb38d8d | ~ 0x3e73dca0) >> 0x3e & 0x9b458535 != 0xaaa56b6b ? 1 : 0);  /* 0x1001bd5e4 */
    _kill(t_d4dc, 0x9, 0x1);  /* 0x1001bd5f0 */
    *(uint64_t *)(frame + 0x230) = v23_d5e4;  /* 0x1001bd5f4 */
    goto *(dispatch_101b38f38[v23_d5e4]);  /* table 101b38f38, 64 entries; first: 0x1001bd590, 0x1001bd608, 0x1001bd670, 0x1001bd670, 0x1001bd6d0, 0x1001bd670 ... */  /* 0x1001bd604 */
    uint64_t v8_d660 = ((0xe8d4e896 & ~ 0x6c327103) | (0x6c327103 & ~ 0xe8d4e896) ^ (0xe8d4e896 & ~ 0xcc090abb) | (0xcc090abb & ~ 0xe8d4e896) == 0x6700632b ? 1 : 0);  /* 0x1001bd660 */
    *(uint64_t *)(frame + 0x210) = v8_d660;  /* 0x1001bd664 */
    /* 0x1001bd698: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x200) = 0x0;  /* 0x1001bd6bc */
    goto L_1001bd6d0;  /* dispatch[0] */  /* 0x1001bd6cc */
    *(uint64_t *)(frame + 0x1d0) = 0x1;  /* 0x1001bd728 */
    goto L_1001bd758;  /* dispatch[1] */  /* 0x1001bd74c */
    *(uint64_t *)(frame + 0x2fc) = 0x0;  /* 0x1001bd754 */
    *(uint64_t *)(frame + 0x2fc) = 0x0;  /* 0x1001bd7a4 */
    *(uint64_t *)(frame + 0x1c0) = ((0xe66bd7ce & ~ 0x1beeefe1e) | (0x1beeefe1e & ~ 0xe66bd7ce) < 0x71980000 ? 1 : 0);  /* 0x1001bd7a8 */
    if (((0xe66bd7ce & ~ 0x1beeefe1e) | (0x1beeefe1e & ~ 0xe66bd7ce) < 0x71980000 ) goto L_1001bd7bc;  /* 0x1001bd7b8 */
    goto L_1001bd758;  /* 0x1001bd7b8 */
    /* 0x1001bd7d8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1a0) = 0x0;  /* 0x1001bd820 */
    /* 0x1001bd84c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x190) = 0x0;  /* 0x1001bd898 */
    goto L_1001bd82c;  /* dispatch[0] */  /* 0x1001bd8a8 */
    goto L_1001bda14;  /* 0x1001bd8ac */
L_1001bd8b0:;
    _nanosleep(frame + 0x38c, frame + 0x38c, 0x1);  /* 0x1001bd8b8 */
    /* 0x1001bd8d8: umull x8, w8, w9 */
    uint64_t v8_d90c = (0xc0b80000 & ~ (0xb283d8a1 / 0x55d88bbd) >> 0x0 + 0xb6510000 - 0xb510000 - 0xb6510000) | (0xb283d8a1 / 0x55d88bbd) >> 0x0 + 0xb6510000 - 0xb510000 - 0xb6510000 & ~ 0xc0b80000;  /* 0x1001bd90c */
    *(uint64_t *)(frame + 0x150) = (v8_d90c > 0x29330000 ? 1 : 0);  /* 0x1001bd920 */
    *(uint64_t *)(frame + 0x140) = ((0xf114462c | ~ 0x79ba8430) & (0x79ba8430 | ~ 0xf114462c) - 0xc2a32c4 * 0x94ec0000 == 0x6ada0000 ? 1 : 0);  /* 0x1001bd964 */
    uint64_t v8_d96c = dispatch_table_101b38fb8[((0xf114462c | ~ 0x79ba8430) & (0x79ba8430 | ~ 0xf114462c) - 0xc2a32c4 * 0x94ec0000 == 0x6ada0000 ? 1 : 0)];  /* 0x1001bd96c */
    goto *(v8_d96c);  /* unresolved indirect jump */  /* 0x1001bd974 */
    *(uint64_t *)(frame + 0x130) = (0 == 0x0 ? 1 : 0);  /* 0x1001bd980 */
    if ((0 == 0x0 ) goto L_1001bd994;  /* 0x1001bd990 */
    goto L_1001bdb40;  /* 0x1001bd990 */
    uint64_t t_d994 = (uint64_t)___error(0, frame + 0x38c, 0x1);  /* 0x1001bd994 */
    uint64_t v9_d9dc = (0x406f8463 & ~ 0x32830000 - 0xb35c08c6) + 0x5f5e0000 + 0x7e36a00f - (0x406f8463 & ~ 0x32830000 - 0xb35c08c6) + 0x5f5e0000 & 0x7e36a00f;  /* 0x1001bd9dc */
    *(uint64_t *)(frame + 0x110) = (v9_d9dc > 0xb7e60000 ? 1 : 0);  /* 0x1001bd9f0 */
    if ((v9_d9dc > 0xb7e60000 ) goto L_1001bd8ac;  /* 0x1001bda10 */
    goto L_1001bda14;  /* 0x1001bda10 */
L_1001bda14:;
    *(uint64_t *)(frame + 0x100) = ((0xc494505f755c530 | ~ 0x19b40000) | ~ (0x19b40000 | ~ 0xc494505f755c530) | 0x9a950000 < 0x6ef10000 ? 1 : 0);  /* 0x1001bda74 */
    uint64_t v9_da7c = dispatch_table_101b38fe8[((0xc494505f755c530 | ~ 0x19b40000) | ~ (0x19b40000 | ~ 0xc494505f755c530) | 0x9a950000 < 0x6ef10000 ? 1 : 0)];  /* 0x1001bda7c */
    goto *(v9_da7c);  /* unresolved indirect jump */  /* 0x1001bda84 */
    /* 0x1001bdab0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xe0) = ((0xba0ea446 / 0x170d1c72) + 0x3a800000 ubfx 0x0 < 0x55220000 ? 1 : 0);  /* 0x1001bdac8 */
    *(uint64_t *)(frame + 0xd0) = ((0x38410000 & ~ (0x879feee6922a5621 | ~ 0x70420291)) > 0x7a890000 ? 1 : 0);  /* 0x1001bdb10 */
    if (((0x38410000 & ~ (0x879feee6922a5621 | ~ 0x70420291)) > 0x7a890000 ) goto L_1001bdacc;  /* 0x1001bdb20 */
    goto L_1001bdb24;  /* 0x1001bdb20 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(t_d994)) == 0x0 ? 1 : 0);  /* 0x1001bdb2c */
    if (((*(uint32_t *)(t_d994)) == 0x0 ) goto L_1001bd8b0;  /* 0x1001bdb3c */
    goto L_1001bdb40;  /* 0x1001bdb3c */
    *(uint64_t *)(frame + 0x2b0) = 0;  /* 0x1001bdb40 */
    goto *(0x80081396001bd378);  /* unresolved indirect jump */  /* 0x1001bdb60 */
    goto L_1001bd378;  /* 0x1001bdb68 */
}

// ---- 0x1001bdb6c..0x1001bebc0 (1045 insns) ----
uint64_t sub_1001bdb6c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x660];
    uint64_t v10_e724;
    uint64_t v10_e800;
    uint64_t v11_e220;
    uint64_t v11_e278;
    uint64_t v11_e4a4;
    uint64_t v12_e0e4;
    uint64_t v12_e104;
    uint64_t v13_e370;
    uint64_t v13_e494;
    uint64_t v16_e150;
    uint64_t v9_dbfc;
    uint64_t v9_e7a4;
L_1001bdb6c:;
    *(uint64_t *)(frame + 0x3b4) = 0x101b39028;  /* 0x1001bdb9c */
    uint64_t v9_dbfc = ((0x78177b08 | ~ 0x231e594e + 0x231e594e) - 0x42d7f2f6 + 0x1 | 0xc68ca88a + 0x101999bd - 0xbbf5cf43 - 0x101999bd < 0x697ca331 ? 1 : 0);  /* 0x1001bdbfc */
    *(uint64_t *)(frame + 0x3b0) = v9_dbfc;  /* 0x1001bdc00 */
    *(uint64_t *)(frame + 0x3a4) = 0x101b39038;  /* 0x1001bdc10 */
    *(uint64_t *)(frame + 0x394) = 0x101a2a2e0;  /* 0x1001bdc1c */
    *(uint64_t *)(frame + 0x390) = 0x366;  /* 0x1001bdc24 */
    *(uint64_t *)(frame + 0x384) = 0x101b39048;  /* 0x1001bdc30 */
    *(uint64_t *)(frame + 0x374) = 0x101a2a2e0;  /* 0x1001bdc34 */
    *(uint64_t *)(frame + 0x370) = 0x368;  /* 0x1001bdc3c */
    *(uint64_t *)(frame + 0x364) = 0x101b39058;  /* 0x1001bdc48 */
    *(uint64_t *)(frame + 0x354) = 0x101b39068;  /* 0x1001bdc54 */
    *(uint64_t *)(frame + 0x344) = 0x101a2a2e0;  /* 0x1001bdc58 */
    *(uint64_t *)(frame + 0x340) = 0x36b;  /* 0x1001bdc60 */
    *(uint64_t *)(frame + 0x334) = 0x101b39078;  /* 0x1001bdc6c */
    *(uint64_t *)(frame + 0x324) = 0x101b39088;  /* 0x1001bdc78 */
    *(uint64_t *)(frame + 0x314) = 0x101b39098;  /* 0x1001bdc84 */
    *(uint64_t *)(frame + 0x304) = 0x101b390a8;  /* 0x1001bdc90 */
    *(uint64_t *)(frame + 0x2f4) = 0x101b390b8;  /* 0x1001bdc9c */
    *(uint64_t *)(frame + 0x2e4) = 0x101a2a2e0;  /* 0x1001bdca0 */
    *(uint64_t *)(frame + 0x2e0) = 0x371;  /* 0x1001bdca8 */
    *(uint64_t *)(frame + 0x2d4) = 0x101b390c8;  /* 0x1001bdcb4 */
    *(uint64_t *)(frame + 0x2c4) = 0x101b390d8;  /* 0x1001bdcc0 */
    *(uint64_t *)(frame + 0x2b4) = 0x101a2a2e0;  /* 0x1001bdcc4 */
    *(uint64_t *)(frame + 0x2b0) = 0x374;  /* 0x1001bdccc */
    *(uint64_t *)(frame + 0x2a4) = 0x101b390e8;  /* 0x1001bdcd8 */
    *(uint64_t *)(frame + 0x294) = 0x101b390f8;  /* 0x1001bdce4 */
    *(uint64_t *)(frame + 0x284) = 0x101b39108;  /* 0x1001bdcf0 */
    *(uint64_t *)(frame + 0x274) = 0x101b39118;  /* 0x1001bdcfc */
    *(uint64_t *)(frame + 0x264) = 0x101b39128;  /* 0x1001bdd08 */
    *(uint64_t *)(frame + 0x254) = 0x101a2a2e0;  /* 0x1001bdd14 */
    *(uint64_t *)(frame + 0x250) = 0x37a;  /* 0x1001bdd1c */
    *(uint64_t *)(frame + 0x244) = 0x101b39138;  /* 0x1001bdd28 */
    *(uint64_t *)(frame + 0x234) = 0x101b39148;  /* 0x1001bdd34 */
    *(uint64_t *)(frame + 0x224) = 0x101a2a2e0;  /* 0x1001bdd38 */
    *(uint64_t *)(frame + 0x220) = 0x37d;  /* 0x1001bdd40 */
    *(uint64_t *)(frame + 0x214) = 0x101b39158;  /* 0x1001bdd4c */
    *(uint64_t *)(frame + 0x204) = 0x101b39168;  /* 0x1001bdd58 */
    *(uint64_t *)(frame + 0x1f4) = 0x101b39178;  /* 0x1001bdd64 */
    *(uint64_t *)(frame + 0x1e4) = 0x101b39188;  /* 0x1001bdd70 */
    *(uint64_t *)(frame + 0x1d4) = 0x101b39198;  /* 0x1001bdd7c */
    *(uint64_t *)(frame + 0x1c4) = 0x101a2a2e0;  /* 0x1001bdd80 */
    *(uint64_t *)(frame + 0x1c0) = 0x383;  /* 0x1001bdd88 */
    *(uint64_t *)(frame + 0x1b4) = 0x101b391a8;  /* 0x1001bdd94 */
    *(uint64_t *)(frame + 0x1a4) = 0x101b391b8;  /* 0x1001bdda0 */
    *(uint64_t *)(frame + 0x194) = 0x101a2a2e0;  /* 0x1001bdda4 */
    *(uint64_t *)(frame + 0x190) = 0x386;  /* 0x1001bddac */
    *(uint64_t *)(frame + 0x184) = 0x101b391c8;  /* 0x1001bddb8 */
    *(uint64_t *)(frame + 0x174) = 0x101b391d8;  /* 0x1001bddc4 */
    *(uint64_t *)(frame + 0x164) = 0x101b391e8;  /* 0x1001bddd0 */
    *(uint64_t *)(frame + 0x154) = 0x101a2a2e0;  /* 0x1001bddd4 */
    *(uint64_t *)(frame + 0x150) = 0x38a;  /* 0x1001bdddc */
    *(uint64_t *)(frame + 0x144) = 0x101a2a2e0;  /* 0x1001bdde0 */
    *(uint64_t *)(frame + 0x140) = 0x38b;  /* 0x1001bdde8 */
    *(uint64_t *)(frame + 0x134) = 0x101a2a2e0;  /* 0x1001bddec */
    *(uint64_t *)(frame + 0x130) = 0x38c;  /* 0x1001bddf4 */
    *(uint64_t *)(frame + 0x124) = 0x101b391f8;  /* 0x1001bde00 */
    *(uint64_t *)(frame + 0x114) = 0x101b39208;  /* 0x1001bde0c */
    *(uint64_t *)(frame + 0x104) = 0x101a2a2e0;  /* 0x1001bde10 */
    *(uint64_t *)(frame + 0x100) = 0x38f;  /* 0x1001bde18 */
    *(uint64_t *)(frame + 0xf4) = 0x101b39218;  /* 0x1001bde24 */
    *(uint64_t *)(frame + 0xe4) = 0x101b39228;  /* 0x1001bde30 */
    *(uint64_t *)(frame + 0xd4) = 0x101a2a2e0;  /* 0x1001bde34 */
    *(uint64_t *)(frame + 0xd0) = 0x364;  /* 0x1001bde3c */
    *(uint64_t *)(frame + 0xc4) = 0x101a2a2e0;  /* 0x1001bde40 */
    *(uint64_t *)(frame + 0xc0) = 0x369;  /* 0x1001bde48 */
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x1001bde4c */
    *(uint64_t *)(frame + 0xb0) = 0x36c;  /* 0x1001bde54 */
    *(uint64_t *)(frame + 0xa4) = 0x101a2a2e0;  /* 0x1001bde58 */
    *(uint64_t *)(frame + 0xa0) = 0x36f;  /* 0x1001bde60 */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x1001bde64 */
    *(uint64_t *)(frame + 0x90) = 0x372;  /* 0x1001bde6c */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x1001bde70 */
    *(uint64_t *)(frame + 0x80) = 0x375;  /* 0x1001bde78 */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x1001bde7c */
    *(uint64_t *)(frame + 0x70) = 0x378;  /* 0x1001bde84 */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x1001bde88 */
    *(uint64_t *)(frame + 0x60) = 0x37b;  /* 0x1001bde90 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x1001bde94 */
    *(uint64_t *)(frame + 0x50) = 0x37e;  /* 0x1001bde9c */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x1001bdea0 */
    *(uint64_t *)(frame + 0x40) = 0x381;  /* 0x1001bdea8 */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x1001bdeac */
    *(uint64_t *)(frame + 0x30) = 0x384;  /* 0x1001bdeb4 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1001bdeb8 */
    *(uint64_t *)(frame + 0x20) = 0x387;  /* 0x1001bdec0 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x1001bdec4 */
    *(uint64_t *)(frame + 0x10) = 0x38d;  /* 0x1001bdecc */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1001bded0 */
    *(uint64_t *)(frame + 0x0) = 0x390;  /* 0x1001bdee0 */
    goto *(dispatch_101b39028[v9_dbfc]);  /* table 101b39028, 64 entries; first: 0x1001bdf40, 0x1001bdeec, 0x1001bdf40, 0x1001bdf94, 0x1001bdfb4, 0x1001bea8c ... */  /* 0x1001bdee8 */
    *(uint64_t *)(frame + 0x3a0) = 0x1;  /* 0x1001bdf2c */
    goto L_1001bdf94;  /* dispatch[1] */  /* 0x1001bdf3c */
    *(uint64_t *)(frame + 0x3a0) = 0x1;  /* 0x1001bdf80 */
    goto L_1001bdf94;  /* dispatch[1] */  /* 0x1001bdf90 */
    *(uint64_t *)(frame + 0x380) = (a0 == 0x0 ? 1 : 0);  /* 0x1001bdfa0 */
    if ((a0 == 0x0 ) goto L_1001bea8c;  /* 0x1001bdfb0 */
    goto L_1001bdfb4;  /* 0x1001bdfb0 */
    *(uint64_t *)(frame + 0x360) = 0x0;  /* 0x1001be00c */
    goto L_1001be020;  /* dispatch[0] */  /* 0x1001be01c */
    *(uint64_t *)(frame + 0x350) = 0x1;  /* 0x1001be068 */
    goto L_1001be07c;  /* dispatch[1] */  /* 0x1001be078 */
    /* 0x1001be0e0: eon w12, w12, w14 */
    uint64_t v12_e0e4 = (0xfd243b60 & ~ 0xcad397a1) | ~ (0xfd243b60 | ~ 0xcad397a1) + (0xfd243b60 & ~ 0xcad397a1) | ~ (0xfd243b60 | ~ 0xcad397a1);  /* 0x1001be0e4 */
    uint64_t v12_e104 = ((v12_e0e4 - (0xfd243b60 & ~ 0xcad397a1) | ~ (0xfd243b60 | ~ 0xcad397a1) & ~ 0x3fe8aa97) + 0xf8fd7814 < 0x8b8ee23f ? 1 : 0);  /* 0x1001be104 */
    *(uint64_t *)(frame + 0x330) = v12_e104;  /* 0x1001be108 */
    uint64_t v16_e150 = (0xf61f9c27 & ~ 0x1bba1f295) | (0x1bba1f295 & ~ 0xf61f9c27) ^ (0xf61f9c27 & ~ 0xfa0899b0) | (0xfa0899b0 & ~ 0xf61f9c27) + 0xde7edf23;  /* 0x1001be150 */
    *(uint64_t *)(frame + 0x320) = (v16_e150 > 0xb4fe4270 ? 1 : 0);  /* 0x1001be15c */
    if ((v16_e150 > 0xb4fe4270 ) goto L_1001be124;  /* 0x1001be16c */
    goto L_1001be170;  /* 0x1001be16c */
    *(uint64_t *)(frame + 0x310) = ((*(uint64_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x1001be17c */
    if (((*(uint64_t *)(a0)) == 0x0 ) goto L_1001bea8c;  /* 0x1001be18c */
    goto L_1001be190;  /* 0x1001be18c */
    *(uint64_t *)(frame + 0x300) = 0x1;  /* 0x1001be1d4 */
    goto L_1001be248;  /* dispatch[1] */  /* 0x1001be1ec */
    uint64_t v11_e220 = (0x88028fc4 | ~ (0x67d405fa & ~ 0xed5641a2)) + 0x1e8548e7 - (0x88028fc4 | ~ (0x67d405fa & ~ 0xed5641a2)) & 0x1e8548e7 + 0xf58d90e0;  /* 0x1001be220 */
    *(uint64_t *)(frame + 0x2f0) = (v11_e220 < 0xdea8140e ? 1 : 0);  /* 0x1001be234 */
    if ((v11_e220 < 0xdea8140e ) goto L_1001be248;  /* 0x1001be244 */
    goto L_1001be2a0;  /* 0x1001be244 */
    uint64_t v11_e278 = (0x88028fc4 | ~ (0x67d405fa & ~ 0xed5641a2)) + 0x1e8548e7 - (0x88028fc4 | ~ (0x67d405fa & ~ 0xed5641a2)) & 0x1e8548e7 + 0xf58d90e0;  /* 0x1001be278 */
    *(uint64_t *)(frame + 0x2f0) = (v11_e278 < 0xdea8140e ? 1 : 0);  /* 0x1001be28c */
    if ((v11_e278 < 0xdea8140e ) goto L_1001be248;  /* 0x1001be29c */
    goto L_1001be2a0;  /* 0x1001be29c */
    *(uint64_t *)(frame + 0x2d0) = 0x1;  /* 0x1001be300 */
    goto L_1001be7b0;  /* dispatch[1] */  /* 0x1001be310 */
    *(uint64_t *)(frame + 0x2a0) = 0;  /* 0x1001be31c */
    goto *(0x8008d37c001beb5c);  /* unresolved indirect jump */  /* 0x1001be32c */
    uint64_t v13_e370 = (dispatch_table_101b390c8[0x1] & ~ 0x1caf1e43075ab30) | (0x1caf1e43075ab30 & ~ dispatch_table_101b390c8[0x1]) | ~ 0x101b390c8;  /* 0x1001be370 */
    *(uint64_t *)(frame + 0x170) = (v13_e370 < 0xd6fcb069 ? 1 : 0);  /* 0x1001be384 */
    if ((v13_e370 < 0xd6fcb069 ) goto L_1001be398;  /* 0x1001be394 */
    goto L_1001be330;  /* 0x1001be394 */
    *(uint64_t *)(frame + 0x160) = 0x0;  /* 0x1001be3a4 */
    goto L_1001be5b4;  /* dispatch[0] */  /* 0x1001be3b4 */
    goto L_1001be5b4;  /* 0x1001be3c8 */
L_1001be3cc:;
    *(uint64_t *)(frame + 0x180) = 0x0;  /* 0x1001be444 */
    goto L_1001be330;  /* dispatch[0] */  /* 0x1001be454 */
    uint64_t v13_e494 = (0x7129da79 | ~ 0x11525c550) + 0x11525c550 + 0x1 | ~ 0x8008d37c001beb5c & (*(uint64_t *)(0x10207b000 + 0x1d8)) | (0x7129da79 | ~ 0x11525c550) + 0x11525c550 + 0x1 | ~ 0x8008d37c001beb5c & ~ (*(uint64_t *)(0x10207b000 + 0x1d8));  /* 0x1001be494 */
    uint64_t v11_e4a4 = (v13_e494 ^ (*(uint64_t *)(0x10207b000 + 0x1d8)) & ~ 0xa872ad4e | (0xa872ad4e & ~ (*(uint64_t *)(0x10207b000 + 0x1d8)))) | ~ (0x7129da79 | ~ 0x11525c550) + 0x11525c550 + 0x1 | ~ 0x8008d37c001beb5c | ~ 0xa872ad4e;  /* 0x1001be4a4 */
    *(uint64_t *)(frame + 0x230) = (v11_e4a4 < 0x3e3adce7 ? 1 : 0);  /* 0x1001be4c0 */
    if ((v11_e4a4 < 0x3e3adce7 ) goto L_1001be458;  /* 0x1001be4d0 */
    goto L_1001be4d4;  /* 0x1001be4d0 */
    *(uint64_t *)(frame + 0x210) = 0x0;  /* 0x1001be53c */
    /* 0x1001be570: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x200) = ((0x0 & ~ 0x45a3f7c5) > 0x43b319da ? 1 : 0);  /* 0x1001be588 */
    if (((0x0 & ~ 0x45a3f7c5) > 0x43b319da ) goto L_1001be560;  /* 0x1001be598 */
    goto L_1001be59c;  /* 0x1001be598 */
    *(uint64_t *)(frame + 0x1f0) = *(uint8_t *)(0x10207b000 + 0x1e9);  /* 0x1001be5a0 */
    goto *(dispatch_101b39178[*(uint8_t *)(0x10207b000 + 0x1e9)]);  /* table 101b39178, 64 entries; first: 0x1001be5b4, 0x1001be664, 0x1001be6cc, 0x1001be6cc, 0x1001be730, 0x1001be6cc ... */  /* 0x1001be5b0 */
L_1001be5b4:;
    /* 0x1001be638: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x120) = 0x0;  /* 0x1001be650 */
    goto L_1001be9e0;  /* dispatch[0] */  /* 0x1001be660 */
    /* 0x1001be6a0: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x1e0) = 0x0;  /* 0x1001be6b8 */
    goto L_1001be6cc;  /* dispatch[0] */  /* 0x1001be6c8 */
    *(uint64_t *)(frame + 0x1d0) = ((0xf7775caf | ~ 0xebe9672b) | ~ (0xebe9672b | ~ 0xf7775caf) madd 0x4ef35055 < 0x4b0c7a0 ? 1 : 0);  /* 0x1001be71c */
    uint64_t v10_e724 = dispatch_table_101b39198[((0xf7775caf | ~ 0xebe9672b) | ~ (0xebe9672b | ~ 0xf7775caf) madd 0x4ef35055 < 0x4b0c7a0 ? 1 : 0)];  /* 0x1001be724 */
    goto *(v10_e724);  /* unresolved indirect jump */  /* 0x1001be72c */
    *(uint64_t *)(frame + 0x1b0) = ((0x6c172265 & ~ 0xf1a7e7e - 0xcf247e80) | 0x3699b064 - 0x5e1bca95 + 0x12abe3626 & 0xefe716e0 > 0xccfbb0e7 ? 1 : 0);  /* 0x1001be79c */
    uint64_t v9_e7a4 = dispatch_table_101b391a8[((0x6c172265 & ~ 0xf1a7e7e - 0xcf247e80) | 0x3699b064 - 0x5e1bca95 + 0x12abe3626 & 0xefe716e0 > 0xccfbb0e7 ? 1 : 0)];  /* 0x1001be7a4 */
    goto *(v9_e7a4);  /* unresolved indirect jump */  /* 0x1001be7ac */
    *(uint64_t *)(frame + 0x2c0) = ((v9_e7a4 | ~ 0xbedb3ea5 + 0xbedb3ea5) + 0x1 | 0xcbb9a6a + (*(uint64_t *)(0x10207b000 + 0x1e0)) != 0xdd9ae1cc ? 1 : 0);  /* 0x1001be7f8 */
    uint64_t v10_e800 = dispatch_table_101b390d8[((v9_e7a4 | ~ 0xbedb3ea5 + 0xbedb3ea5) + 0x1 | 0xcbb9a6a + (*(uint64_t *)(0x10207b000 + 0x1e0)) != 0xdd9ae1cc ? 1 : 0)];  /* 0x1001be800 */
    goto *(v10_e800);  /* unresolved indirect jump */  /* 0x1001be808 */
    *(uint64_t *)(frame + 0x270) = 0x1;  /* 0x1001be864 */
    goto L_1001be96c;  /* dispatch[1] */  /* 0x1001be874 */
    *(uint64_t *)(frame + 0x240) = ((0xfaf3f1f3 & ~ 0x34c05467 - 0x1c9279787) == 0x9d4519a7 ? 1 : 0);  /* 0x1001be8ec */
    if (((0xfaf3f1f3 & ~ 0x34c05467 - 0x1c9279787) == 0x9d4519a7 ) goto L_1001be458;  /* 0x1001be8fc */
    goto L_1001be458;  /* 0x1001be8fc */
    *(uint64_t *)(frame + 0x1a0) = 0x1;  /* 0x1001be94c */
    goto L_1001be3cc;  /* dispatch[1] */  /* 0x1001be95c */
    _os_unfair_lock_lock(0x10207b1d0, 0xfa0899b0 & ~ 0xf61f9c27, a2);  /* 0x1001be968 */
    _os_unfair_lock_lock(0x10207b1d0, 0xfa0899b0 & ~ 0xf61f9c27, a2);  /* 0x1001be9bc */
    *(uint64_t *)(frame + 0x260) = 0x1;  /* 0x1001be9c0 */
    goto L_1001be878;  /* dispatch[1] */  /* 0x1001be9d0 */
    _os_unfair_lock_unlock(0x10207b1d0, 0xfa0899b0 & ~ 0xf61f9c27, a2);  /* 0x1001be9dc */
    _os_unfair_lock_unlock(0x10207b1d0, 0xfa0899b0 & ~ 0xf61f9c27, a2);  /* 0x1001bea50 */
    *(uint64_t *)(frame + 0x110) = 0x0;  /* 0x1001bea54 */
    goto L_1001bea8c;  /* dispatch[0] */  /* 0x1001bea64 */
    *(uint64_t *)(frame + 0x280) = (0x5e2d7ac0 == 0 ? 1 : 0);  /* 0x1001bea78 */
    if ((0x5e2d7ac0 == 0 ) goto L_1001be80c;  /* 0x1001bea88 */
    goto L_1001bea8c;  /* 0x1001bea88 */
    *(uint64_t *)(frame + 0xf0) = 0x0;  /* 0x1001beaf0 */
    *(uint64_t *)(frame + 0xe0) = ((0x1edf2192 & ~ 0xaee971f4) - 0x244a19f7 != 0xd6ae789a ? 1 : 0);  /* 0x1001beb24 */
    if (((0x1edf2192 & ~ 0xaee971f4) - 0x244a19f7 != 0xd6ae789a ) goto L_1001beb38;  /* 0x1001beb34 */
    goto L_1001beb04;  /* 0x1001beb34 */
    return 0x0;  /* 0x1001beb54 */
    _getpid();  /* 0x1001beb58 */
    /* 0x1001beb84: umull x8, w8, w9 */
    _getpid();  /* 0x1001beba8 */
    *(uint64_t *)(frame + 0x650) = ((0x0 & ~ 0x0) - (0x0 & ~ 0x0) > 0xa0976bb7 ? 1 : 0);  /* 0x1001bebac */
    if (((0x0 & ~ 0x0) - (0x0 & ~ 0x0) > 0xa0976bb7 ) goto L_1001bea68;  /* 0x1001bebbc */
    goto L_1001beb58;  /* 0x1001bebbc */
}

// ---- 0x1001bebc0..0x1001c14c4 (2625 insns) ----
uint64_t sub_1001bebc0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xbd0];
    uint64_t r_bb4;
    uint64_t r_fa50;
    uint64_t t_148;
    uint64_t t_150;
    uint64_t t_1a4;
    uint64_t t_7c0;
    uint64_t t_fe0c;
    uint64_t t_fe10;
    uint64_t t_fe70;
    uint64_t t_fe74;
    uint64_t v10_a84;
    uint64_t v10_ac8;
    uint64_t v10_fdbc;
    uint64_t v11_f7b0;
    uint64_t v11_f8dc;
    uint64_t v12_a10;
    uint64_t v13_678;
    uint64_t v13_690;
    uint64_t v13_a04;
    uint64_t v13_f2c0;
    uint64_t v13_f2d0;
    uint64_t v13_f4c0;
    uint64_t v13_f500;
    uint64_t v13_f510;
    uint64_t v13_f548;
    uint64_t v14_faa4;
    uint64_t v15_12d4;
    uint64_t v15_13cc;
    uint64_t v15_4;
    uint64_t v15_880;
    uint64_t v16_fff8;
    uint64_t v23_8e0;
    uint64_t v8_12f4;
    uint64_t v8_145c;
    uint64_t v8_4d4;
    uint64_t v8_588;
    uint64_t v8_69c;
    uint64_t v8_f9cc;
    uint64_t v8_fd2c;
    uint64_t v8_fdc8;
    uint64_t v8_fe48;
    uint64_t v9_1220;
    uint64_t v9_4c8;
    uint64_t v9_57c;
    uint64_t v9_7ac;
    uint64_t v9_98;
    uint64_t v9_f38c;
    uint64_t v9_f3fc;
L_1001bebc0:;
    *(uint64_t *)(frame + 0x7b4) = 0x101b39238;  /* 0x1001bebf0 */
    *(uint64_t *)(frame + 0x7b0) = 0;  /* 0x1001bebf4 */
    *(uint64_t *)(frame + 0x7a4) = 0x101b39248;  /* 0x1001bec10 */
    *(uint64_t *)(frame + 0x794) = 0x101a2a2e0;  /* 0x1001bec1c */
    *(uint64_t *)(frame + 0x790) = 0x3a2;  /* 0x1001bec2c */
    *(uint64_t *)(frame + 0x784) = 0x101a2a2e0;  /* 0x1001bec40 */
    *(uint64_t *)(frame + 0x780) = 0x3a3;  /* 0x1001bec48 */
    *(uint64_t *)(frame + 0x774) = 0x101b39258;  /* 0x1001bec54 */
    *(uint64_t *)(frame + 0x764) = 0x101b39268;  /* 0x1001bec60 */
    *(uint64_t *)(frame + 0x754) = 0x101b39278;  /* 0x1001bec6c */
    *(uint64_t *)(frame + 0x744) = 0x101a2a2e0;  /* 0x1001bec70 */
    *(uint64_t *)(frame + 0x740) = 0x3a7;  /* 0x1001bec78 */
    *(uint64_t *)(frame + 0x734) = 0x101b39288;  /* 0x1001bec84 */
    *(uint64_t *)(frame + 0x724) = 0x101b39298;  /* 0x1001bec90 */
    *(uint64_t *)(frame + 0x714) = 0x101a2a2e0;  /* 0x1001bec94 */
    *(uint64_t *)(frame + 0x710) = 0x3b0;  /* 0x1001bec9c */
    *(uint64_t *)(frame + 0x704) = 0x101b392a8;  /* 0x1001beca8 */
    *(uint64_t *)(frame + 0x6f4) = 0x101b392b8;  /* 0x1001becb4 */
    *(uint64_t *)(frame + 0x6e4) = 0x101a2a2e0;  /* 0x1001becb8 */
    *(uint64_t *)(frame + 0x6e0) = 0x3ad;  /* 0x1001becc0 */
    *(uint64_t *)(frame + 0x6d4) = 0x101b392c8;  /* 0x1001beccc */
    *(uint64_t *)(frame + 0x6c4) = 0x101b392d8;  /* 0x1001becd8 */
    *(uint64_t *)(frame + 0x6b4) = 0x101a2a2e0;  /* 0x1001becdc */
    *(uint64_t *)(frame + 0x6b0) = 0x3b0;  /* 0x1001bece0 */
    *(uint64_t *)(frame + 0x6a4) = 0x101a2a2e0;  /* 0x1001bece4 */
    *(uint64_t *)(frame + 0x6a0) = 0x3b1;  /* 0x1001becec */
    *(uint64_t *)(frame + 0x694) = 0x101b392e8;  /* 0x1001becf8 */
    *(uint64_t *)(frame + 0x684) = 0x101b392f8;  /* 0x1001bed04 */
    *(uint64_t *)(frame + 0x674) = 0x101a2a2e0;  /* 0x1001bed08 */
    *(uint64_t *)(frame + 0x670) = 0x3b4;  /* 0x1001bed10 */
    *(uint64_t *)(frame + 0x664) = 0x101b39308;  /* 0x1001bed1c */
    *(uint64_t *)(frame + 0x654) = 0x101b39318;  /* 0x1001bed28 */
    *(uint64_t *)(frame + 0x644) = 0x101b39328;  /* 0x1001bed34 */
    *(uint64_t *)(frame + 0x634) = 0x101b39338;  /* 0x1001bed40 */
    *(uint64_t *)(frame + 0x624) = 0x101b39348;  /* 0x1001bed4c */
    *(uint64_t *)(frame + 0x614) = 0x101a2a2e0;  /* 0x1001bed50 */
    *(uint64_t *)(frame + 0x610) = 0x3ba;  /* 0x1001bed58 */
    *(uint64_t *)(frame + 0x604) = 0x101b39358;  /* 0x1001bed64 */
    *(uint64_t *)(frame + 0x5f4) = 0x101b39368;  /* 0x1001bed70 */
    *(uint64_t *)(frame + 0x5e4) = 0x101b39378;  /* 0x1001bed7c */
    *(uint64_t *)(frame + 0x5d4) = 0x101b39388;  /* 0x1001bed88 */
    *(uint64_t *)(frame + 0x5c4) = 0x101b39398;  /* 0x1001bed94 */
    *(uint64_t *)(frame + 0x5b4) = 0x101a2a2e0;  /* 0x1001bed98 */
    *(uint64_t *)(frame + 0x5b0) = 0x3c0;  /* 0x1001beda0 */
    *(uint64_t *)(frame + 0x5a4) = 0x101b393a8;  /* 0x1001bedac */
    *(uint64_t *)(frame + 0x594) = 0x101b393b8;  /* 0x1001bedb8 */
    *(uint64_t *)(frame + 0x584) = 0x101a2a2e0;  /* 0x1001bedbc */
    *(uint64_t *)(frame + 0x580) = 0x3c3;  /* 0x1001bedc4 */
    *(uint64_t *)(frame + 0x574) = 0x101b393c8;  /* 0x1001bedd0 */
    *(uint64_t *)(frame + 0x564) = 0x101b393d8;  /* 0x1001beddc */
    *(uint64_t *)(frame + 0x554) = 0x101b393e8;  /* 0x1001bede8 */
    *(uint64_t *)(frame + 0x544) = 0x101b393f8;  /* 0x1001bedf4 */
    *(uint64_t *)(frame + 0x534) = 0x101b39408;  /* 0x1001bee00 */
    *(uint64_t *)(frame + 0x524) = 0x101a2a2e0;  /* 0x1001bee04 */
    *(uint64_t *)(frame + 0x520) = 0x3c9;  /* 0x1001bee0c */
    *(uint64_t *)(frame + 0x514) = 0x101b39418;  /* 0x1001bee18 */
    *(uint64_t *)(frame + 0x504) = 0x101b39428;  /* 0x1001bee24 */
    *(uint64_t *)(frame + 0x4f4) = 0x101a2a2e0;  /* 0x1001bee28 */
    *(uint64_t *)(frame + 0x4f0) = 0x3cc;  /* 0x1001bee30 */
    *(uint64_t *)(frame + 0x4e4) = 0x101b39438;  /* 0x1001bee3c */
    *(uint64_t *)(frame + 0x4d4) = 0x101b39448;  /* 0x1001bee48 */
    *(uint64_t *)(frame + 0x4c4) = 0x101b39458;  /* 0x1001bee54 */
    *(uint64_t *)(frame + 0x4b4) = 0x101a2a2e0;  /* 0x1001bee58 */
    *(uint64_t *)(frame + 0x4b0) = 0x3d0;  /* 0x1001bee60 */
    *(uint64_t *)(frame + 0x4a4) = 0x101a2a2e0;  /* 0x1001bee64 */
    *(uint64_t *)(frame + 0x4a0) = 0x3d1;  /* 0x1001bee6c */
    *(uint64_t *)(frame + 0x494) = 0x101b39468;  /* 0x1001bee78 */
    *(uint64_t *)(frame + 0x484) = 0x101b39478;  /* 0x1001bee84 */
    *(uint64_t *)(frame + 0x474) = 0x101b39488;  /* 0x1001bee90 */
    *(uint64_t *)(frame + 0x464) = 0x101b39498;  /* 0x1001bee9c */
    *(uint64_t *)(frame + 0x454) = 0x101a2a2e0;  /* 0x1001beea0 */
    *(uint64_t *)(frame + 0x450) = 0x3d7;  /* 0x1001beea8 */
    *(uint64_t *)(frame + 0x444) = 0x101b394a8;  /* 0x1001beeb4 */
    *(uint64_t *)(frame + 0x434) = 0x101b394b8;  /* 0x1001beec0 */
    *(uint64_t *)(frame + 0x424) = 0x101a2a2e0;  /* 0x1001beec4 */
    *(uint64_t *)(frame + 0x420) = 0x3da;  /* 0x1001beecc */
    *(uint64_t *)(frame + 0x414) = 0x101b394c8;  /* 0x1001beed8 */
    *(uint64_t *)(frame + 0x404) = 0x101b394d8;  /* 0x1001beee4 */
    *(uint64_t *)(frame + 0x3f4) = 0x101b394e8;  /* 0x1001beef0 */
    *(uint64_t *)(frame + 0x3e4) = 0x101a2a2e0;  /* 0x1001beef4 */
    *(uint64_t *)(frame + 0x3e0) = 0x3de;  /* 0x1001beefc */
    *(uint64_t *)(frame + 0x3d4) = 0x101a2a2e0;  /* 0x1001bef00 */
    *(uint64_t *)(frame + 0x3d0) = 0x3df;  /* 0x1001bef08 */
    *(uint64_t *)(frame + 0x3c4) = 0x101b394f8;  /* 0x1001bef14 */
    *(uint64_t *)(frame + 0x3b4) = 0x101b39508;  /* 0x1001bef20 */
    *(uint64_t *)(frame + 0x3a4) = 0x101b39518;  /* 0x1001bef2c */
    *(uint64_t *)(frame + 0x394) = 0x101b39528;  /* 0x1001bef38 */
    *(uint64_t *)(frame + 0x384) = 0x101b39538;  /* 0x1001bef44 */
    *(uint64_t *)(frame + 0x374) = 0x101a2a2e0;  /* 0x1001bef48 */
    *(uint64_t *)(frame + 0x370) = 0x3e6;  /* 0x1001bef50 */
    *(uint64_t *)(frame + 0x364) = 0x101b39548;  /* 0x1001bef5c */
    *(uint64_t *)(frame + 0x354) = 0x101b39558;  /* 0x1001bef68 */
    *(uint64_t *)(frame + 0x344) = 0x101a2a2e0;  /* 0x1001bef6c */
    *(uint64_t *)(frame + 0x340) = 0x3e9;  /* 0x1001bef74 */
    *(uint64_t *)(frame + 0x334) = 0x101b39568;  /* 0x1001bef80 */
    *(uint64_t *)(frame + 0x324) = 0x101b39578;  /* 0x1001bef8c */
    *(uint64_t *)(frame + 0x314) = 0x101b39588;  /* 0x1001bef98 */
    *(uint64_t *)(frame + 0x304) = 0x101b39598;  /* 0x1001befa4 */
    *(uint64_t *)(frame + 0x2f4) = 0x101b395a8;  /* 0x1001befb0 */
    *(uint64_t *)(frame + 0x2e4) = 0x101b395b8;  /* 0x1001befbc */
    *(uint64_t *)(frame + 0x2d4) = 0x101b395c8;  /* 0x1001befc8 */
    *(uint64_t *)(frame + 0x2c4) = 0x101a2a2e0;  /* 0x1001befcc */
    *(uint64_t *)(frame + 0x2c0) = 0x3f2;  /* 0x1001befd4 */
    *(uint64_t *)(frame + 0x2b4) = 0x101b395d8;  /* 0x1001befe0 */
    *(uint64_t *)(frame + 0x2a4) = 0x101b395e8;  /* 0x1001befec */
    *(uint64_t *)(frame + 0x294) = 0x101a2a2e0;  /* 0x1001beff0 */
    *(uint64_t *)(frame + 0x290) = 0x3f5;  /* 0x1001beff8 */
    *(uint64_t *)(frame + 0x284) = 0x101b395f8;  /* 0x1001bf004 */
    *(uint64_t *)(frame + 0x274) = 0x101b39608;  /* 0x1001bf010 */
    *(uint64_t *)(frame + 0x264) = 0x101a2a2e0;  /* 0x1001bf014 */
    *(uint64_t *)(frame + 0x260) = 0x401;  /* 0x1001bf01c */
    *(uint64_t *)(frame + 0x254) = 0x101a2a2e0;  /* 0x1001bf020 */
    *(uint64_t *)(frame + 0x250) = 0x3f9;  /* 0x1001bf028 */
    *(uint64_t *)(frame + 0x244) = 0x101a2a2e0;  /* 0x1001bf02c */
    *(uint64_t *)(frame + 0x240) = 0x3fa;  /* 0x1001bf034 */
    *(uint64_t *)(frame + 0x234) = 0x101b39618;  /* 0x1001bf040 */
    *(uint64_t *)(frame + 0x224) = 0x101b39628;  /* 0x1001bf04c */
    *(uint64_t *)(frame + 0x214) = 0x101a2a2e0;  /* 0x1001bf050 */
    *(uint64_t *)(frame + 0x210) = 0x3fe;  /* 0x1001bf058 */
    *(uint64_t *)(frame + 0x204) = 0x101b39638;  /* 0x1001bf064 */
    *(uint64_t *)(frame + 0x1f4) = 0x101b39648;  /* 0x1001bf070 */
    *(uint64_t *)(frame + 0x1e4) = 0x101a2a2e0;  /* 0x1001bf074 */
    *(uint64_t *)(frame + 0x1e0) = 0x402;  /* 0x1001bf07c */
    *(uint64_t *)(frame + 0x1d4) = 0x101a2a2e0;  /* 0x1001bf080 */
    *(uint64_t *)(frame + 0x1d0) = 0x403;  /* 0x1001bf088 */
    *(uint64_t *)(frame + 0x1c4) = 0x101a2a2e0;  /* 0x1001bf08c */
    *(uint64_t *)(frame + 0x1c0) = 0x3a0;  /* 0x1001bf094 */
    *(uint64_t *)(frame + 0x1b4) = 0x101a2a2e0;  /* 0x1001bf098 */
    *(uint64_t *)(frame + 0x1b0) = 0x3a4;  /* 0x1001bf0a0 */
    *(uint64_t *)(frame + 0x1a4) = 0x101a2a2e0;  /* 0x1001bf0a4 */
    *(uint64_t *)(frame + 0x1a0) = 0x3a8;  /* 0x1001bf0ac */
    *(uint64_t *)(frame + 0x194) = 0x101a2a2e0;  /* 0x1001bf0b0 */
    *(uint64_t *)(frame + 0x190) = 0x3ab;  /* 0x1001bf0b8 */
    *(uint64_t *)(frame + 0x184) = 0x101a2a2e0;  /* 0x1001bf0bc */
    *(uint64_t *)(frame + 0x180) = 0x3ae;  /* 0x1001bf0c4 */
    *(uint64_t *)(frame + 0x174) = 0x101a2a2e0;  /* 0x1001bf0c8 */
    *(uint64_t *)(frame + 0x170) = 0x3b2;  /* 0x1001bf0d0 */
    *(uint64_t *)(frame + 0x164) = 0x101a2a2e0;  /* 0x1001bf0d4 */
    *(uint64_t *)(frame + 0x160) = 0x3b5;  /* 0x1001bf0dc */
    *(uint64_t *)(frame + 0x154) = 0x101a2a2e0;  /* 0x1001bf0e0 */
    *(uint64_t *)(frame + 0x150) = 0x3b8;  /* 0x1001bf0e8 */
    *(uint64_t *)(frame + 0x144) = 0x101a2a2e0;  /* 0x1001bf0ec */
    *(uint64_t *)(frame + 0x140) = 0x3bb;  /* 0x1001bf0f4 */
    *(uint64_t *)(frame + 0x134) = 0x101a2a2e0;  /* 0x1001bf0f8 */
    *(uint64_t *)(frame + 0x130) = 0x3be;  /* 0x1001bf100 */
    *(uint64_t *)(frame + 0x124) = 0x101a2a2e0;  /* 0x1001bf104 */
    *(uint64_t *)(frame + 0x120) = 0x3c1;  /* 0x1001bf10c */
    *(uint64_t *)(frame + 0x114) = 0x101a2a2e0;  /* 0x1001bf110 */
    *(uint64_t *)(frame + 0x110) = 0x3c4;  /* 0x1001bf118 */
    *(uint64_t *)(frame + 0x104) = 0x101a2a2e0;  /* 0x1001bf11c */
    *(uint64_t *)(frame + 0x100) = 0x3c7;  /* 0x1001bf124 */
    *(uint64_t *)(frame + 0xf4) = 0x101a2a2e0;  /* 0x1001bf128 */
    *(uint64_t *)(frame + 0xf0) = 0x3ca;  /* 0x1001bf130 */
    *(uint64_t *)(frame + 0xe4) = 0x101a2a2e0;  /* 0x1001bf134 */
    *(uint64_t *)(frame + 0xe0) = 0x3ce;  /* 0x1001bf13c */
    *(uint64_t *)(frame + 0xd4) = 0x101a2a2e0;  /* 0x1001bf140 */
    *(uint64_t *)(frame + 0xd0) = 0x3d2;  /* 0x1001bf148 */
    *(uint64_t *)(frame + 0xc4) = 0x101a2a2e0;  /* 0x1001bf14c */
    *(uint64_t *)(frame + 0xc0) = 0x3d5;  /* 0x1001bf154 */
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x1001bf158 */
    *(uint64_t *)(frame + 0xb0) = 0x3d8;  /* 0x1001bf160 */
    *(uint64_t *)(frame + 0xa4) = 0x101a2a2e0;  /* 0x1001bf164 */
    *(uint64_t *)(frame + 0xa0) = 0x3dc;  /* 0x1001bf16c */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x1001bf170 */
    *(uint64_t *)(frame + 0x90) = 0x3e0;  /* 0x1001bf178 */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x1001bf17c */
    *(uint64_t *)(frame + 0x80) = 0x3e3;  /* 0x1001bf184 */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x1001bf188 */
    *(uint64_t *)(frame + 0x70) = 0x3e7;  /* 0x1001bf190 */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x1001bf194 */
    *(uint64_t *)(frame + 0x60) = 0x3ea;  /* 0x1001bf19c */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x1001bf1a0 */
    *(uint64_t *)(frame + 0x50) = 0x3ed;  /* 0x1001bf1a8 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x1001bf1ac */
    *(uint64_t *)(frame + 0x40) = 0x3f0;  /* 0x1001bf1b4 */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x1001bf1b8 */
    *(uint64_t *)(frame + 0x30) = 0x3f3;  /* 0x1001bf1c0 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1001bf1c4 */
    *(uint64_t *)(frame + 0x20) = 0x3f6;  /* 0x1001bf1cc */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x1001bf1d0 */
    *(uint64_t *)(frame + 0x10) = 0x3fc;  /* 0x1001bf1d8 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1001bf1dc */
    *(uint64_t *)(frame + 0x0) = 0x3ff;  /* 0x1001bf1e4 */
    goto *(0x8008f633001c09d0);  /* unresolved indirect jump */  /* 0x1001bf1ec */
    *(uint64_t *)(frame + 0x5a0) = 0x0;  /* 0x1001bf268 */
    goto L_1001c0660;  /* dispatch[0] */  /* 0x1001bf278 */
    /* 0x1001bf2a4: umull x13, w13, w14 */
    uint64_t v13_f2c0 = (0xc5689819 & ~ (0xedb45efc | ~ 0x3617263e) & ~ (0xedb45efc & ~ 0x3617263e) >> 0x3c) | (0xedb45efc | ~ 0x3617263e) & ~ (0xedb45efc & ~ 0x3617263e) >> 0x3c & ~ 0xc5689819;  /* 0x1001bf2c0 */
    uint64_t v13_f2d0 = (v13_f2c0 ^ (0xc5689819 & ~ 0xead60db1) | (0xead60db1 & ~ 0xc5689819)) | ~ (0xedb45efc | ~ 0x3617263e) & ~ (0xedb45efc & ~ 0x3617263e) >> 0x3c | ~ 0xead60db1;  /* 0x1001bf2d0 */
    /* 0x1001bf2ec: ccmn x8, #1, #4, ne */
    *(uint64_t *)(frame + 0x560) = ((v13_f2d0 + 0x1b71586c) == 0x292f5224 ? 1 : 0);  /* 0x1001bf2f4 */
    if (((v13_f2d0 + 0x1b71586c) == 0x292f5224 ) goto L_1001bf27c;  /* 0x1001bf304 */
    goto L_1001bf308;  /* 0x1001bf304 */
    *(uint64_t *)(frame + 0x550) = 0x1;  /* 0x1001bf308 */
    goto L_1001bf31c;  /* dispatch[1] */  /* 0x1001bf318 */
    uint64_t v9_f38c = (0x4f5f48997882d9e0 & ~ 0x4f5f48996b249f2c) ^ 0x893ea561 + (0x4f5f48997882d9e0 & ~ 0x4f5f48996b249f2c) & 0x893ea561 * 0xb2dbb065;  /* 0x1001bf38c */
    *(uint64_t *)(frame + 0x540) = (v9_f38c < 0xa4cbf7f3 ? 1 : 0);  /* 0x1001bf3a0 */
    if ((v9_f38c < 0xa4cbf7f3 ) goto L_1001bf3b4;  /* 0x1001bf3b0 */
    goto L_1001bf3b4;  /* 0x1001bf3b0 */
    /* 0x1001bf3d0: umull x9, w9, w13 */
    uint64_t v9_f3fc = (0xbf490907 & ~ 0x2) | (0x2 & ~ 0xbf490907) ^ (0xbf490907 & ~ 0x6bd02eb3) | (0x6bd02eb3 & ~ 0xbf490907) | ~ (0x2 | ~ 0x6bd02eb3);  /* 0x1001bf3fc */
    *(uint64_t *)(frame + 0x530) = ((v9_f3fc & ~ 0xbc52db17) << 0x1 - (v9_f3fc ^ 0xbc52db17) != 0xa3233813 ? 1 : 0);  /* 0x1001bf428 */
    if (((v9_f3fc & ~ 0xbc52db17) << 0x1 - (v9_f3fc ^ 0xbc52db17) != 0xa3233813 ) goto L_1001bf43c;  /* 0x1001bf438 */
    goto L_1001bf3b4;  /* 0x1001bf438 */
    /* 0x1001bf488: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x510) = ((0xbefdffbf & ~ 0x3434bbb7) >> 0x3f + (0xbefdffbf & ~ 0x3434bbb7) >> 0x3f ^ 0x0 - 0xf1cd89ef < 0xce3390e1 ? 1 : 0);  /* 0x1001bf4b8 */
    uint64_t v13_f4c0 = dispatch_table_101b39418[((0xbefdffbf & ~ 0x3434bbb7) >> 0x3f + (0xbefdffbf & ~ 0x3434bbb7) >> 0x3f ^ 0x0 - 0xf1cd89ef < 0xce3390e1 ? 1 : 0)];  /* 0x1001bf4c0 */
    goto *(v13_f4c0);  /* unresolved indirect jump */  /* 0x1001bf4c8 */
    uint64_t v13_f500 = (0x22362a0f & ~ (0x84500ee5 & ~ 0xf3c36ce - 0x84500ee5 + 0x8b6c382b)) | (0x84500ee5 & ~ 0xf3c36ce - 0x84500ee5 + 0x8b6c382b) & ~ 0x22362a0f;  /* 0x1001bf500 */
    uint64_t v13_f510 = (v13_f500 ^ (0x22362a0f & ~ 0x3a8baa85) | (0x3a8baa85 & ~ 0x22362a0f)) | ~ (0x84500ee5 & ~ 0xf3c36ce - 0x84500ee5 + 0x8b6c382b) | ~ 0x3a8baa85;  /* 0x1001bf510 */
    *(uint64_t *)(frame + 0x500) = ((v13_f510 * 0xc8466482) + (0xd31e793f & ~ (v13_f510 * 0xc8466482) ^ 0xd31e793f - 0xd31e793f) != 0x613081a2 ? 1 : 0);  /* 0x1001bf540 */
    uint64_t v13_f548 = dispatch_table_101b39428[((v13_f510 * 0xc8466482) + (0xd31e793f & ~ (v13_f510 * 0xc8466482) ^ 0xd31e793f - 0xd31e793f) != 0x613081a2 ? 1 : 0)];  /* 0x1001bf548 */
    goto *(v13_f548);  /* unresolved indirect jump */  /* 0x1001bf550 */
    *(uint64_t *)(frame + 0x4e0) = ((*(uint64_t *)(0x10207b000 + 0x1f0)) == (dispatch_table_101b393a8[0x0] + 0x1) ? 1 : 0);  /* 0x1001bf55c */
    if (((*(uint64_t *)(0x10207b000 + 0x1f0)) == (dispatch_table_101b393a8[0x0] + 0x1) ) goto L_1001bf570;  /* 0x1001bf56c */
    goto L_1001c0238;  /* 0x1001bf56c */
    /* 0x1001bf5a8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x4d0) = 0x1;  /* 0x1001bf5c0 */
    goto L_1001bf5d4;  /* dispatch[1] */  /* 0x1001bf5d0 */
    *(uint64_t *)(frame + 0x4c0) = ((0x59a5b6eb6a9217b & ~ 0x54068a0d + 0xcbe88d0a) == 0x711bd0da ? 1 : 0);  /* 0x1001bf610 */
    if (((0x59a5b6eb6a9217b & ~ 0x54068a0d + 0xcbe88d0a) == 0x711bd0da ) goto L_1001bf5d4;  /* 0x1001bf620 */
    goto L_1001bf624;  /* 0x1001bf620 */
    /* 0x1001bf660: umull x9, w9, w10 */
    /* 0x1001bf67c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x490) = 0x1;  /* 0x1001bf694 */
    /* 0x1001bf6c4: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x480) = 0x1;  /* 0x1001bf6dc */
    goto L_1001bf6f0;  /* dispatch[1] */  /* 0x1001bf6ec */
    _getpid();  /* 0x1001bf6f0 */
    *(uint64_t *)(frame + 0x470) = 0x1;  /* 0x1001bf74c */
    goto L_1001c0760;  /* dispatch[1] */  /* 0x1001bf75c */
    /* 0x1001bf7a4: umull x11, w11, w12 */
    uint64_t v11_f7b0 = (0x44ecdaf5 | ~ 0x64e5e79 + 0x64e5e79) + 0x1 >> 0x3c & ~ (0x44ecdaf5 | ~ 0x64e5e79 + 0x64e5e79) + 0x1 >> 0x3c ^ 0xfffffffe;  /* 0x1001bf7b0 */
    *(uint64_t *)(frame + 0x440) = (v11_f7b0 < 0xa319360e ? 1 : 0);  /* 0x1001bf7c4 */
    if ((v11_f7b0 < 0xa319360e ) goto L_1001bf7d8;  /* 0x1001bf7d4 */
    goto L_1001bf7d8;  /* 0x1001bf7d4 */
    *(uint64_t *)(frame + 0x430) = 0x0;  /* 0x1001bf838 */
    goto L_1001bf84c;  /* dispatch[0] */  /* 0x1001bf848 */
    /* 0x1001bf860: ccmp x9, #0, #4, ne */
    /* 0x1001bf864: ccmp x20, x8, #0, ne */
    *(uint64_t *)(frame + 0x410) = ((*(uint64_t *)(0x10207b000 + 0x1a0)) == 0x0 ? 1 : 0);  /* 0x1001bf86c */
    if (((*(uint64_t *)(0x10207b000 + 0x1a0)) == 0x0 ) goto L_1001bf880;  /* 0x1001bf87c */
    goto L_1001c0238;  /* 0x1001bf87c */
    uint64_t v11_f8dc = (0xa4d8f69f & ~ (0x5816fa3 | ~ 0x472ca490) - 0xa97516ec) | (0x5816fa3 | ~ 0x472ca490) - 0xa97516ec & ~ 0xa4d8f69f ^ 0x502a58d4;  /* 0x1001bf8dc */
    *(uint64_t *)(frame + 0x400) = ((v11_f8dc + 0xad5aea88) < 0x591b7987 ? 1 : 0);  /* 0x1001bf8fc */
    if (((v11_f8dc + 0xad5aea88) < 0x591b7987 ) goto L_1001bf910;  /* 0x1001bf90c */
    goto L_1001bf910;  /* 0x1001bf90c */
    *(uint64_t *)(frame + 0x3f0) = ((0x153a008ca & ~ 0x36627834 - 0x2b96279c8) < 0x432d5afe ? 1 : 0);  /* 0x1001bf964 */
    if (((0x153a008ca & ~ 0x36627834 - 0x2b96279c8) < 0x432d5afe ) goto L_1001bf910;  /* 0x1001bf974 */
    goto L_1001bf978;  /* 0x1001bf974 */
    uint64_t v8_f9cc = (0x2bdef7d1 & ~ 0xf29481c2) | (0xf29481c2 & ~ 0x2bdef7d1) ^ 0x143183e1 + 0xf655fd0c + (0xb6db2d74 | ~ (0x2bdef7d1 & ~ 0xf29481c2) | (0xf29481c2 & ~ 0x2bdef7d1) ^ 0x143183e1 + 0xf655fd0c);  /* 0x1001bf9cc */
    *(uint64_t *)(frame + 0x3c0) = ((v8_f9cc + 0x1) < 0xad1840d3 ? 1 : 0);  /* 0x1001bf9e4 */
    *(uint64_t *)(frame + 0x3b0) = 0x1;  /* 0x1001bfa38 */
    goto L_1001bfa4c;  /* dispatch[1] */  /* 0x1001bfa48 */
    id r_fa50 = objc_msgSend(*(uint64_t *)(0x10207b000 + 0x1a0), x20);  /* 0x1001bfa50 */
    *(uint64_t *)(frame + 0x3a0) = 0;  /* 0x1001bfa64 */
    uint64_t v14_faa4 = (0xac1d6d5c / 0x156169d5) | 0x468be698 & 0x5d8d0a05 + (0xac1d6d5c / 0x156169d5) | 0x468be698 | 0x5d8d0a05 & ~ 0x6871e1fe - (0x6871e1fe & ~ (0xac1d6d5c / 0x156169d5) | 0x468be698 & 0x5d8d0a05 + (0xac1d6d5c / 0x156169d5) | 0x468be698 | 0x5d8d0a05);  /* 0x1001bfaa4 */
    *(uint64_t *)(frame + 0x390) = (v14_faa4 > 0x51c222d2 ? 1 : 0);  /* 0x1001bfab0 */
    if ((v14_faa4 > 0x51c222d2 ) goto L_1001bfa80;  /* 0x1001bfac0 */
    goto L_1001bfac4;  /* 0x1001bfac0 */
    *(uint64_t *)(frame + 0x380) = r_fa50;  /* 0x1001bfac4 */
    goto *(dispatch_101b39538[r_fa50]);  /* table 101b39538, 64 entries; first: 0x1001c0238, 0x1001bfad8, 0x1001c0a40, 0x1001c0a40, 0x1001c0ad4, 0x1001c0a40 ... */  /* 0x1001bfad4 */
    *(uint64_t *)(frame + 0x360) = ((0xac978f29 & ~ 0x679d792d - 0x177a2852d) == 0x6d25d38f ? 1 : 0);  /* 0x1001bfb40 */
    if (((0xac978f29 & ~ 0x679d792d - 0x177a2852d) == 0x6d25d38f ) goto L_1001c0a40;  /* 0x1001bfb50 */
    goto L_1001c0a40;  /* 0x1001bfb50 */
    *(uint64_t *)(frame + 0x700) = 0x0;  /* 0x1001bfbac */
    goto L_1001bfbc0;  /* dispatch[0] */  /* 0x1001bfbbc */
    *(uint64_t *)(frame + 0x6f0) = ((0xa10eaa3 / 0xd1de2eba) + 0xa4f018d4 & 0xa77c494f + 0x2fd4b277 == 0x3f4ad3da ? 1 : 0);  /* 0x1001bfc00 */
    if (((0xa10eaa3 / 0xd1de2eba) + 0xa4f018d4 & 0xa77c494f + 0x2fd4b277 == 0x3f4ad3da ) goto L_1001bfbc0;  /* 0x1001bfc10 */
    goto L_1001bfc14;  /* 0x1001bfc10 */
    *(uint64_t *)(frame + 0x6d0) = 0x1;  /* 0x1001bfc80 */
    *(uint64_t *)(frame + 0x6c0) = ((0x18abd9ca & ~ (0x22ff6f0a17dac000 | ~ 0x1feae11c) + 0x89d50edf) > 0xd5484718 ? 1 : 0);  /* 0x1001bfcd4 */
    if (((0x18abd9ca & ~ (0x22ff6f0a17dac000 | ~ 0x1feae11c) + 0x89d50edf) > 0xd5484718 ) goto L_1001bfc9c;  /* 0x1001bfce4 */
    goto L_1001bfce8;  /* 0x1001bfce4 */
    /* 0x1001bfd18: umull x8, w8, w9 */
    uint64_t v8_fd2c = (0xe52d47e9 & ~ 0x400a0980) | (0x400a0980 & ~ 0xe52d47e9) >> 0x3d + (0x904ef4c | ~ (0xe52d47e9 & ~ 0x400a0980) | (0x400a0980 & ~ 0xe52d47e9) >> 0x3d);  /* 0x1001bfd2c */
    *(uint64_t *)(frame + 0x690) = ((v8_fd2c + 0x1) > 0x14dc0c04 ? 1 : 0);  /* 0x1001bfd44 */
    if (((v8_fd2c + 0x1) > 0x14dc0c04 ) goto L_1001bfd5c;  /* 0x1001bfd58 */
    goto L_1001bfd5c;  /* 0x1001bfd58 */
    *(uint64_t *)(frame + 0x680) = 0x1;  /* 0x1001bfd5c */
    goto *(0x8008f633001bfd70);  /* unresolved indirect jump */  /* 0x1001bfd6c */
    uint64_t v10_fdbc = (0x9cb4c04d & ~ 0x688a1fa2) | (0x688a1fa2 & ~ 0x9cb4c04d) | ~ 0xa86a07f * (0x9cb4c04d & ~ 0x688a1fa2) | (0x688a1fa2 & ~ 0x9cb4c04d) & ~ 0xa86a07f;  /* 0x1001bfdbc */
    uint64_t v8_fdc8 = (0x9cb4c04d & ~ 0x688a1fa2) | (0x688a1fa2 & ~ 0x9cb4c04d) | 0xa86a07f madd (0x9cb4c04d & ~ 0x688a1fa2) | (0x688a1fa2 & ~ 0x9cb4c04d) & 0xa86a07f;  /* 0x1001bfdc8 */
    *(uint64_t *)(frame + 0x660) = ((v8_fdc8 ^ 0x3daac526) < 0xed50f102 ? 1 : 0);  /* 0x1001bfde8 */
    if (((v8_fdc8 ^ 0x3daac526) < 0xed50f102 ) goto L_1001bfe24;  /* 0x1001bfe04 */
    goto L_1001bfe08;  /* 0x1001bfe04 */
    uint64_t t_fe0c = (uint64_t)_objc_retain(*(uint64_t *)(0x10207b000 + 0x130));  /* 0x1001bfe0c */
    uint64_t t_fe10 = (uint64_t)_objc_sync_enter(t_fe0c, x20, *(uint64_t *)(0x10207b000 + 0x1b0));  /* 0x1001bfe10 */
    _os_unfair_lock_lock(0x10207b1d0, x20, *(uint64_t *)(0x10207b000 + 0x1b0));  /* 0x1001bfe1c */
    /* 0x1001bfe20: ldaprb wzr, [x24] */
    uint64_t v8_fe48 = (0x518d6f70 | ~ 0x24f75135 + 0x24f75135) + 0x1 | 0xabf0b983 & ~ (0xd914c83e ^ (0x518d6f70 | ~ 0x24f75135 + 0x24f75135) + 0x1 | 0xabf0b983);  /* 0x1001bfe48 */
    uint64_t t_fe70 = (uint64_t)_objc_retain(x19);  /* 0x1001bfe70 */
    uint64_t t_fe74 = (uint64_t)_objc_sync_enter(t_fe70, x20, *(uint64_t *)(0x10207b000 + 0x1b0));  /* 0x1001bfe74 */
    _os_unfair_lock_lock(0x10207b1d0, x20, *(uint64_t *)(0x10207b000 + 0x1b0));  /* 0x1001bfe80 */
    /* 0x1001bfe84: ldaprb w8, [x24] */
    *(uint64_t *)(frame + 0x650) = ((v8_fe48 | 0x5e021bc3) == 0xa69eb73f ? 1 : 0);  /* 0x1001bfe88 */
    if (((v8_fe48 | 0x5e021bc3) == 0xa69eb73f ) goto L_1001bfe24;  /* 0x1001bfe98 */
    goto L_1001bfe9c;  /* 0x1001bfe98 */
    *(uint64_t *)(frame + 0x640) = (v8_fe48 | 0x5e021bc3) & 0x1;  /* 0x1001bfea0 */
    goto *(dispatch_101b39328[(v8_fe48 | 0x5e021bc3) & 0x1]);  /* table 101b39328, 64 entries; first: 0x1001bfeb8, 0x1001c0238, 0x1001bff1c, 0x1001bff1c, 0x1001bff38, 0x1001bff1c ... */  /* 0x1001bfeb4 */
    /* 0x1001bfef0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x630) = ((0xb3ea70d8 / 0xd4caad70) - 0xade826ac - 0x2857c16a >> 0x2 >> 0x39 < 0xf47642a1 ? 1 : 0);  /* 0x1001bff08 */
    if (((0xb3ea70d8 / 0xd4caad70) - 0xade826ac - 0x2857c16a >> 0x2 >> 0x39 < 0xf47642a1 ) goto L_1001bff1c;  /* 0x1001bff18 */
    goto L_1001bff1c;  /* 0x1001bff18 */
    *(uint64_t *)(frame + 0x620) = 0;  /* 0x1001bff24 */
    goto *(0x8008f633001bff38);  /* unresolved indirect jump */  /* 0x1001bff34 */
    *(uint64_t *)(frame + 0x600) = 0x0;  /* 0x1001bffac */
    uint64_t v16_fff8 = (0xfe58ec4e / 0xcc53f3d8) | 0x73a05169 madd (0xfe58ec4e / 0xcc53f3d8) & 0x73a05169 & ~ 0x26477433 * (0x26477433 & ~ (0xfe58ec4e / 0xcc53f3d8) | 0x73a05169 madd (0xfe58ec4e / 0xcc53f3d8) & 0x73a05169);  /* 0x1001bfff8 */
    uint64_t v15_4 = (0xfe58ec4e / 0xcc53f3d8) | 0x73a05169 madd (0xfe58ec4e / 0xcc53f3d8) & 0x73a05169 | 0x26477433 madd (0xfe58ec4e / 0xcc53f3d8) | 0x73a05169 madd (0xfe58ec4e / 0xcc53f3d8) & 0x73a05169 & 0x26477433;  /* 0x1001c0004 */
    *(uint64_t *)(frame + 0x5f0) = ((v15_4 | 0x66e447f1) > 0x80e5f203 ? 1 : 0);  /* 0x1001c0014 */
    if (((v15_4 | 0x66e447f1) > 0x80e5f203 ) goto L_1001c0028;  /* 0x1001c0024 */
    goto L_1001bffc8;  /* 0x1001c0024 */
    *(uint64_t *)(frame + 0x5e0) = *(uint8_t *)(0x10207b000 + 0x1e9);  /* 0x1001c0028 */
    goto *(dispatch_101b39378[*(uint8_t *)(0x10207b000 + 0x1e9)]);  /* table 101b39378, 64 entries; first: 0x1001c003c, 0x1001c0238, 0x1001c00b0, 0x1001c00fc, 0x1001bf1f0, 0x1001c00fc ... */  /* 0x1001c0038 */
    *(uint64_t *)(frame + 0x5d0) = ((0xa7ddbef9 & ~ 0x6bbd6156) << 0x1 - 0xcc60dfaf ^ 0xd9711c8b + 0xebfba483 < 0x596a4679 ? 1 : 0);  /* 0x1001c0090 */
    uint64_t v9_98 = dispatch_table_101b39388[((0xa7ddbef9 & ~ 0x6bbd6156) << 0x1 - 0xcc60dfaf ^ 0xd9711c8b + 0xebfba483 < 0x596a4679 ? 1 : 0)];  /* 0x1001c0098 */
    goto *(v9_98);  /* unresolved indirect jump */  /* 0x1001c00ac */
    *(uint64_t *)(frame + 0x5c0) = ((0x3745ef2d / 0x457565f7) + 0x4e762114 > 0xe143baed ? 1 : 0);  /* 0x1001c00e8 */
    if (((0x3745ef2d / 0x457565f7) + 0x4e762114 > 0xe143baed ) goto L_1001c00fc;  /* 0x1001c00f8 */
    goto L_1001bf1f0;  /* 0x1001c00f8 */
    *(uint64_t *)(frame + 0x5c0) = ((0x3745ef2d / 0x457565f7) + 0x4e762114 > 0xe143baed ? 1 : 0);  /* 0x1001c0134 */
    if (((0x3745ef2d / 0x457565f7) + 0x4e762114 > 0xe143baed ) goto L_1001c00fc;  /* 0x1001c0144 */
    goto L_1001bf1f0;  /* 0x1001c0144 */
    uint64_t t_148 = sub_1001ba230(0, x20, *(uint64_t *)(0x10207b000 + 0x1b0), a3, a4, a5);  /* 0x1001c0148 */
    uint64_t t_150 = (uint64_t)_objc_sync_exit(x19, x20, *(uint64_t *)(0x10207b000 + 0x1b0));  /* 0x1001c0150 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1001c0184;  /* 0x1001c017c */
L_1001c0180:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1001c0180 */
L_1001c0184:;
    goto L_1018dae94;  /* 0x1001c0184 */
L_1001c0188:;
    *(uint64_t *)(frame + 0x750) = 0x0;  /* 0x1001c0190 */
    goto L_1001c01a4;  /* dispatch[0] */  /* 0x1001c01a0 */
    uint64_t t_1a4 = sub_101714490(x19, x20, *(uint64_t *)(0x10207b000 + 0x1b0), a3, a4, a5);  /* 0x1001c01a4 */
    *(uint64_t *)(frame + 0x730) = 0x0;  /* 0x1001c0220 */
    *(uint64_t *)(frame + 0x720) = 0;  /* 0x1001c0224 */
    goto *(0x8008f633001bfce8);  /* unresolved indirect jump */  /* 0x1001c0234 */
    /* 0x1001c0278: eon w9, w9, w10 */
    *(uint64_t *)(frame + 0xa00) = ((0xfbf9bdad | ~ 0xf346df1) & ~ (0xfbf9bdad | ~ 0xf346df1) & 0xe0041e1 == 0x5532bf9c ? 1 : 0);  /* 0x1001c029c */
    if (((0xfbf9bdad | ~ 0xf346df1) & ~ (0xfbf9bdad | ~ 0xf346df1) & 0xe0041e1 == 0x5532bf9c ) goto L_1001c0898;  /* 0x1001c02ac */
    goto L_1001c08a4;  /* 0x1001c02ac */
    *(uint64_t *)(frame + 0xac0) = t_1a4;  /* 0x1001c02b0 */
    goto *(dispatch_101b395a8[t_1a4]);  /* table 101b395a8, 64 entries; first: 0x1001c0238, 0x1001c02c4, 0x1001c0360, 0x1001c0354, 0x1001c03d0, 0x1001c0360 ... */  /* 0x1001c02c0 */
    *(uint64_t *)(frame + 0xab0) = 0x0;  /* 0x1001c0340 */
    goto L_1001c0360;  /* dispatch[0] */  /* 0x1001c0350 */
    *(uint64_t *)(0x10207b1e8 + 0x1a0) = 0;  /* 0x1001c0358 */
    _objc_release(*(uint64_t *)(0x10207b1e8 + 0x1a0));  /* 0x1001c035c */
    /* 0x1001c037c: umull x8, w8, w9 */
    *(uint64_t *)(0x10207b1e8 + 0x1a0) = 0;  /* 0x1001c03b0 */
    _objc_release(*(uint64_t *)(0x10207b1e8 + 0x1a0));  /* 0x1001c03b4 */
    *(uint64_t *)(frame + 0xaa0) = ((0x0 & ~ 0x7ac42267 + 0xb98a93ff) < 0xbaf0fd01 ? 1 : 0);  /* 0x1001c03bc */
    if (((0x0 & ~ 0x7ac42267 + 0xb98a93ff) < 0xbaf0fd01 ) goto L_1001c0360;  /* 0x1001c03cc */
    goto L_1001c03d0;  /* 0x1001c03cc */
    /* 0x1001c0428: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xa80) = 0x1;  /* 0x1001c043c */
    goto L_1001c0490;  /* dispatch[1] */  /* 0x1001c0458 */
    *(uint64_t *)(0x10207b000 + 0x1a8) = 0;  /* 0x1001c0460 */
    _objc_release(0xc889e0a6);  /* 0x1001c0468 */
    *(uint64_t *)(0x10207b000 + 0x180) = 0;  /* 0x1001c0470 */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x180));  /* 0x1001c0474 */
    *(uint64_t *)(0x10207b000 + 0x188) = 0;  /* 0x1001c047c */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x188));  /* 0x1001c0480 */
    *(uint64_t *)(0x10207b000 + 0x190) = 0;  /* 0x1001c0488 */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x190));  /* 0x1001c048c */
    uint64_t v9_4c8 = (0x1650787f3 & ~ 0xc7b9f2e4) << 0x1 - 0x1a2be7517 & ~ 0x34aeb84b * (0x34aeb84b & ~ (0x1650787f3 & ~ 0xc7b9f2e4) << 0x1 - 0x1a2be7517);  /* 0x1001c04c8 */
    uint64_t v8_4d4 = (0x1650787f3 & ~ 0xc7b9f2e4) << 0x1 - 0x1a2be7517 | 0x34aeb84b madd (0x1650787f3 & ~ 0xc7b9f2e4) << 0x1 - 0x1a2be7517 & 0x34aeb84b;  /* 0x1001c04d4 */
    *(uint64_t *)(0x10207b000 + 0x1a8) = 0;  /* 0x1001c04ec */
    _objc_release(0xc889e0a6);  /* 0x1001c04f4 */
    *(uint64_t *)(0x10207b000 + 0x180) = 0;  /* 0x1001c04fc */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x180));  /* 0x1001c0500 */
    *(uint64_t *)(0x10207b000 + 0x188) = 0;  /* 0x1001c0508 */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x188));  /* 0x1001c050c */
    *(uint64_t *)(0x10207b000 + 0x190) = 0;  /* 0x1001c0514 */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x190));  /* 0x1001c0518 */
    *(uint64_t *)(frame + 0xa70) = (v8_4d4 != 0x64643d70 ? 1 : 0);  /* 0x1001c051c */
    if ((v8_4d4 != 0x64643d70 ) goto L_1001c0530;  /* 0x1001c052c */
    goto L_1001c0490;  /* 0x1001c052c */
    uint64_t v9_57c = (0xa40381e2 | ~ 0x8b26515a) + 0x4ebf8cb | ~ 0x84eac396 & ~ 0xfcbad51e * (0xa40381e2 | ~ 0x8b26515a) + 0x4ebf8cb | ~ 0x84eac396 & 0xfcbad51e;  /* 0x1001c057c */
    uint64_t v8_588 = (0xfcbad51e | ~ (0xa40381e2 | ~ 0x8b26515a) + 0x4ebf8cb | ~ 0x84eac396) madd (0xfcbad51e & ~ (0xa40381e2 | ~ 0x8b26515a) + 0x4ebf8cb | ~ 0x84eac396);  /* 0x1001c0588 */
    *(uint64_t *)(frame + 0xa50) = (v8_588 != 0xe84cd490 ? 1 : 0);  /* 0x1001c059c */
    if ((v8_588 != 0xe84cd490 ) goto L_1001c05e0;  /* 0x1001c05b8 */
    goto L_1001c05bc;  /* 0x1001c05b8 */
    *(uint64_t *)(0x10207b000 + 0x220) = 0;  /* 0x1001c05bc */
    *(uint64_t *)(0x10207b000 + 0x228) = 0;  /* 0x1001c05c0 */
    *(uint64_t *)(0x9984210f + 0x1ec) = 0;  /* 0x1001c05c4 */
    *(uint64_t *)(0x10207b000 + 0x198) = 0;  /* 0x1001c05cc */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x198));  /* 0x1001c05d0 */
    _os_unfair_lock_unlock(0x10207b1d0, x20, *(uint64_t *)(0x10207b000 + 0x1b0));  /* 0x1001c05dc */
    *(uint64_t *)(0x10207b000 + 0x220) = 0;  /* 0x1001c0628 */
    *(uint64_t *)(0x10207b000 + 0x228) = 0;  /* 0x1001c062c */
    *(uint64_t *)(0x9984210f + 0x1ec) = 0;  /* 0x1001c0630 */
    *(uint64_t *)(0x10207b000 + 0x198) = 0;  /* 0x1001c0638 */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x198));  /* 0x1001c063c */
    _os_unfair_lock_unlock(0x10207b1d0, x20, *(uint64_t *)(0x10207b000 + 0x1b0));  /* 0x1001c0648 */
    *(uint64_t *)(frame + 0xa40) = 0x1;  /* 0x1001c064c */
    goto L_1001c014c;  /* dispatch[1] */  /* 0x1001c065c */
    uint64_t v13_678 = (0xfcbad51e & ~ (0xa40381e2 | ~ 0x8b26515a) + 0x4ebf8cb | ~ 0x84eac396) & ~ (0x269b40a0 ^ (0xfcbad51e & ~ (0xa40381e2 | ~ 0x8b26515a) + 0x4ebf8cb | ~ 0x84eac396));  /* 0x1001c0678 */
    uint64_t v13_690 = (0xfcbad51e & ~ (0xa40381e2 | ~ 0x8b26515a) + 0x4ebf8cb | ~ 0x84eac396) - v13_678 + 0x269b40a0 | ~ 0x101b39398 * (0xfcbad51e & ~ (0xa40381e2 | ~ 0x8b26515a) + 0x4ebf8cb | ~ 0x84eac396) - v13_678 + 0x269b40a0 & ~ 0x101b39398;  /* 0x1001c0690 */
    uint64_t v8_69c = (0xfcbad51e & ~ (0xa40381e2 | ~ 0x8b26515a) + 0x4ebf8cb | ~ 0x84eac396) - v13_678 + 0x269b40a0 | 0x101b39398 madd (0xfcbad51e & ~ (0xa40381e2 | ~ 0x8b26515a) + 0x4ebf8cb | ~ 0x84eac396) - v13_678 + 0x269b40a0 & 0x101b39398;  /* 0x1001c069c */
    *(uint64_t *)(frame + 0xd60) = ((v8_69c & ~ (0xfcbad51e ^ v8_69c)) > 0x3703d01f ? 1 : 0);  /* 0x1001c06c0 */
    if (((v8_69c & ~ (0xfcbad51e ^ v8_69c)) > 0x3703d01f ) goto L_1001c0660;  /* 0x1001c06d0 */
    goto L_1001c06d4;  /* 0x1001c06d0 */
    *(uint64_t *)(frame + 0xd40) = ((0x69768b9e | ~ (0x5f96826dcdf16b58 & ~ 0x526c11ff)) * 0xfd6d864f > 0xc1a007d3 ? 1 : 0);  /* 0x1001c074c */
    if (((0x69768b9e | ~ (0x5f96826dcdf16b58 & ~ 0x526c11ff)) * 0xfd6d864f > 0xc1a007d3 ) goto L_1001bf27c;  /* 0x1001c075c */
    goto L_1001bf27c;  /* 0x1001c075c */
    *(uint64_t *)(frame + 0xc30) = ((0x5c537d10de0c5c6c | ~ (*(uint64_t *)(0x10207b000 + 0x1d8))) ^ 0x5a5fd46e < 0x477f995e ? 1 : 0);  /* 0x1001c07a4 */
    uint64_t v9_7ac = dispatch_table_101b39498[((0x5c537d10de0c5c6c | ~ (*(uint64_t *)(0x10207b000 + 0x1d8))) ^ 0x5a5fd46e < 0x477f995e ? 1 : 0)];  /* 0x1001c07ac */
    goto *(v9_7ac);  /* unresolved indirect jump */  /* 0x1001c07b4 */
    uint64_t t_7c0 = (uint64_t)_objc_sync_exit(x19, x20, *(uint64_t *)(0x10207b000 + 0x1b0));  /* 0x1001c07c0 */
    _objc_release(x19);  /* 0x1001c07c8 */
    __Unwind_Resume(0, x20, *(uint64_t *)(0x10207b000 + 0x1b0));  /* 0x1001c07d0 */
    *(uint64_t *)(frame + 0x770) = ((0x7d05d0f | ~ 0xe492ef53) + 0x713f596 > 0x16af79ee ? 1 : 0);  /* 0x1001c082c */
    /* 0x1001c0874: umull x15, w15, w13 */
    uint64_t v15_880 = ((0x5d4a5240 | ~ (0x1024fd2a & ~ 0x21105d32) & ~ (0x21105d32 & ~ 0x1024fd2a)) ^ 0x95102958 >> 0x3 >> 0x37 > 0x925ee400 ? 1 : 0);  /* 0x1001c0880 */
    *(uint64_t *)(frame + 0x760) = v15_880;  /* 0x1001c0884 */
    goto *(dispatch_101b39268[v15_880]);  /* table 101b39268, 64 entries; first: 0x1001c0188, 0x1001c0850, 0x1001c01a4, 0x1001bfb54, 0x1001c0224, 0x1001c0224 ... */  /* 0x1001c0894 */
    _os_unfair_lock_unlock(0x10207b1d0, x20, *(uint64_t *)(0x10207b000 + 0x1b0));  /* 0x1001c08a0 */
    uint64_t v23_8e0 = ((0xde5ed49d / 0x684925a8) + 0x9984210f ^ 0 + (0xde5ed49d / 0x684925a8) + 0x9984210f & 0 & 0xa9e6e4c2 > 0xe6eccd96 ? 1 : 0);  /* 0x1001c08e0 */
    _os_unfair_lock_unlock(0x10207b1d0, x20, *(uint64_t *)(0x10207b000 + 0x1b0));  /* 0x1001c08ec */
    *(uint64_t *)(frame + 0x9f0) = v23_8e0;  /* 0x1001c08f0 */
    goto *(dispatch_101b39628[v23_8e0]);  /* table 101b39628, 64 entries; first: 0x1001c0904, 0x1001c0898, 0x1001c0998, 0x1001c0998, 0x1001c0998, 0x1001c0148 ... */  /* 0x1001c0900 */
    *(uint64_t *)(frame + 0x9d0) = 0x0;  /* 0x1001c097c */
    *(uint64_t *)(frame + 0x9c0) = ((0xd468577d & ~ 0x20ec7b47 + 0xda7ca15e) * 0xd2a3bbd8 != 0xdd1ffabd ? 1 : 0);  /* 0x1001c09bc */
    if (((0xd468577d & ~ 0x20ec7b47 + 0xda7ca15e) * 0xd2a3bbd8 != 0xdd1ffabd ) goto L_1001c0148;  /* 0x1001c09cc */
    goto L_1001c0998;  /* 0x1001c09cc */
    uint64_t v13_a04 = (0x1019cb000 & ~ 0xffffffff357c8ca8) | (0xffffffff357c8ca8 & ~ 0x1019cb000) & ~ 0x1019cb000 * (0x1019cb000 & ~ (0x1019cb000 & ~ 0xffffffff357c8ca8) | (0xffffffff357c8ca8 & ~ 0x1019cb000));  /* 0x1001c0a04 */
    uint64_t v12_a10 = (0x1019cb000 & ~ 0xffffffff357c8ca8) | (0xffffffff357c8ca8 & ~ 0x1019cb000) | 0x1019cb000 madd (0x1019cb000 & ~ 0xffffffff357c8ca8) | (0xffffffff357c8ca8 & ~ 0x1019cb000) & 0x1019cb000;  /* 0x1001c0a10 */
    *(uint64_t *)(frame + 0x7a0) = (v12_a10 > 0x77c62f81 ? 1 : 0);  /* 0x1001c0a2c */
    if ((v12_a10 > 0x77c62f81 ) goto L_1001c09d0;  /* 0x1001c0a3c */
    goto L_1001c07d4;  /* 0x1001c0a3c */
    uint64_t v10_a84 = (0xda7ca15e & ~ 0x1e3fa459675b000) | (0x1e3fa459675b000 & ~ 0xda7ca15e) ^ (0xda7ca15e & ~ 0x1019cb000) | (0x1019cb000 & ~ 0xda7ca15e);  /* 0x1001c0a84 */
    *(uint64_t *)(frame + 0xb20) = ((v10_a84 | ~ (0x1e3fa459675b000 | ~ 0x1019cb000)) | 0x2524904e & 0xbf749c7f == 0xa0ffda35 ? 1 : 0);  /* 0x1001c0ac0 */
    uint64_t v10_ac8 = dispatch_table_101b39558[((v10_a84 | ~ (0x1e3fa459675b000 | ~ 0x1019cb000)) | 0x2524904e & 0xbf749c7f == 0xa0ffda35 ? 1 : 0)];  /* 0x1001c0ac8 */
    goto *(v10_ac8);  /* unresolved indirect jump */  /* 0x1001c0ad0 */
    /* 0x1001c0b08: umull x9, w9, w10 */
    /* 0x1001c0b24: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0xb00) = 0x1;  /* 0x1001c0b44 */
    *(uint64_t *)(frame + 0xaf0) = ((0x1521b26e3 & ~ 0xe6a6dd9d) - 0xa4a4d91c == 0xc32533c5 ? 1 : 0);  /* 0x1001c0b9c */
    if (((0x1521b26e3 & ~ 0xe6a6dd9d) - 0xa4a4d91c == 0xc32533c5 ) goto L_1001c0b70;  /* 0x1001c0bac */
    goto L_1001c0bb0;  /* 0x1001c0bac */
    id r_bb4 = objc_msgSend(0, 0);  /* 0x1001c0bb4 */
    *(uint64_t *)(frame + 0xae0) = 0x0;  /* 0x1001c0c28 */
    *(uint64_t *)(frame + 0xad0) = 0x0;  /* 0x1001c0c5c */
    goto L_1001c02b0;  /* dispatch[0] */  /* 0x1001c0c6c */
    *(uint64_t *)(frame + 0x7bc) = 0x101b39658;  /* 0x1001c0c84 */
    *(uint64_t *)(frame + 0x7b8) = ((0x1db6bc6b & ~ 0x180e0) | (0x180e0 & ~ 0x1db6bc6b) & 0xc5ca9704 ^ 0x132b5589 < 0x51ff3a0b ? 1 : 0);  /* 0x1001c0cd8 */
    *(uint64_t *)(frame + 0x7ac) = 0x101b39668;  /* 0x1001c0ce4 */
    *(uint64_t *)(frame + 0x79c) = 0x101a2a2e0;  /* 0x1001c0cf0 */
    *(uint64_t *)(frame + 0x798) = 0x423;  /* 0x1001c0d00 */
    *(uint64_t *)(frame + 0x78c) = 0x101b39678;  /* 0x1001c0d04 */
    *(uint64_t *)(frame + 0x77c) = 0x101b39688;  /* 0x1001c0d18 */
    *(uint64_t *)(frame + 0x76c) = 0x101b39698;  /* 0x1001c0d1c */
    *(uint64_t *)(frame + 0x75c) = 0x101b396a8;  /* 0x1001c0d30 */
    *(uint64_t *)(frame + 0x74c) = 0x101b396b8;  /* 0x1001c0d34 */
    *(uint64_t *)(frame + 0x73c) = 0x101b396c8;  /* 0x1001c0d48 */
    *(uint64_t *)(frame + 0x72c) = 0x101b396d8;  /* 0x1001c0d4c */
    *(uint64_t *)(frame + 0x71c) = 0x101b396e8;  /* 0x1001c0d60 */
    *(uint64_t *)(frame + 0x70c) = 0x101b396f8;  /* 0x1001c0d64 */
    *(uint64_t *)(frame + 0x6fc) = 0x101b39708;  /* 0x1001c0d78 */
    *(uint64_t *)(frame + 0x6ec) = 0x101b39718;  /* 0x1001c0d7c */
    *(uint64_t *)(frame + 0x6dc) = 0x101b39728;  /* 0x1001c0d90 */
    *(uint64_t *)(frame + 0x6cc) = 0x101b39738;  /* 0x1001c0d94 */
    *(uint64_t *)(frame + 0x6bc) = 0x101b39748;  /* 0x1001c0da8 */
    *(uint64_t *)(frame + 0x6ac) = 0x101b39758;  /* 0x1001c0dac */
    *(uint64_t *)(frame + 0x69c) = 0x101b39768;  /* 0x1001c0dc0 */
    *(uint64_t *)(frame + 0x68c) = 0x101b39778;  /* 0x1001c0dc4 */
    *(uint64_t *)(frame + 0x67c) = 0x101a2a2e0;  /* 0x1001c0dc8 */
    *(uint64_t *)(frame + 0x678) = 0x444;  /* 0x1001c0dd8 */
    *(uint64_t *)(frame + 0x66c) = 0x101b39788;  /* 0x1001c0ddc */
    *(uint64_t *)(frame + 0x65c) = 0x101b39798;  /* 0x1001c0de8 */
    *(uint64_t *)(frame + 0x64c) = 0x101a2a2e0;  /* 0x1001c0dec */
    *(uint64_t *)(frame + 0x648) = 0x444;  /* 0x1001c0df0 */
    *(uint64_t *)(frame + 0x63c) = 0x101b397a8;  /* 0x1001c0dfc */
    *(uint64_t *)(frame + 0x62c) = 0x101b397b8;  /* 0x1001c0e08 */
    *(uint64_t *)(frame + 0x61c) = 0x101a2a2e0;  /* 0x1001c0e0c */
    *(uint64_t *)(frame + 0x618) = 0x444;  /* 0x1001c0e10 */
    *(uint64_t *)(frame + 0x60c) = 0x101a2a2e0;  /* 0x1001c0e14 */
    *(uint64_t *)(frame + 0x608) = 0x444;  /* 0x1001c0e20 */
    *(uint64_t *)(frame + 0x5fc) = 0x101b397c8;  /* 0x1001c0e24 */
    *(uint64_t *)(frame + 0x5ec) = 0x101b397d8;  /* 0x1001c0e30 */
    *(uint64_t *)(frame + 0x5dc) = 0x101a2a2e0;  /* 0x1001c0e34 */
    *(uint64_t *)(frame + 0x5d8) = 0x444;  /* 0x1001c0e38 */
    *(uint64_t *)(frame + 0x5cc) = 0x101a2a2e0;  /* 0x1001c0e3c */
    *(uint64_t *)(frame + 0x5c8) = 0x444;  /* 0x1001c0e40 */
    *(uint64_t *)(frame + 0x5bc) = 0x101a2a2e0;  /* 0x1001c0e44 */
    *(uint64_t *)(frame + 0x5b8) = 0x444;  /* 0x1001c0e50 */
    *(uint64_t *)(frame + 0x5ac) = 0x101b397e8;  /* 0x1001c0e54 */
    *(uint64_t *)(frame + 0x59c) = 0x101b397f8;  /* 0x1001c0e60 */
    *(uint64_t *)(frame + 0x58c) = 0x101a2a2e0;  /* 0x1001c0e64 */
    *(uint64_t *)(frame + 0x588) = 0x444;  /* 0x1001c0e68 */
    *(uint64_t *)(frame + 0x57c) = 0x101a2a2e0;  /* 0x1001c0e6c */
    *(uint64_t *)(frame + 0x578) = 0x421;  /* 0x1001c0e74 */
    *(uint64_t *)(frame + 0x56c) = 0x101a2a2e0;  /* 0x1001c0e78 */
    *(uint64_t *)(frame + 0x568) = 0x433;  /* 0x1001c0e80 */
    *(uint64_t *)(frame + 0x55c) = 0x101a2a2e0;  /* 0x1001c0e84 */
    *(uint64_t *)(frame + 0x558) = 0x436;  /* 0x1001c0e8c */
    *(uint64_t *)(frame + 0x54c) = 0x101a2a2e0;  /* 0x1001c0e90 */
    *(uint64_t *)(frame + 0x548) = 0x439;  /* 0x1001c0e98 */
    *(uint64_t *)(frame + 0x53c) = 0x101a2a2e0;  /* 0x1001c0e9c */
    *(uint64_t *)(frame + 0x538) = 0x43d;  /* 0x1001c0ea8 */
    *(uint64_t *)(frame + 0x52c) = 0x101a2a2e0;  /* 0x1001c0eb4 */
    *(uint64_t *)(frame + 0x528) = 0x442;  /* 0x1001c0ec8 */
    *(uint64_t *)(frame + 0x7a8) = ((0x595e80d7 / 0x38211be8) madd 0xd8a1a40a > 0xa521fe22 ? 1 : 0);  /* 0x1001c0eec */
    if (((0x595e80d7 / 0x38211be8) madd 0xd8a1a40a > 0xa521fe22 ) goto L_1001c0ed4;  /* 0x1001c0efc */
    goto L_1001c0f00;  /* 0x1001c0efc */
    *(uint64_t *)(frame + 0x788) = (r_bb4 < 0x59c6 ? 1 : 0);  /* 0x1001c0f0c */
    if ((r_bb4 < 0x59c6 ) goto L_1001c1038;  /* 0x1001c0f1c */
    goto L_1001c0f20;  /* 0x1001c0f1c */
    *(uint64_t *)(frame + 0x778) = (r_bb4 < 0x6a72 ? 1 : 0);  /* 0x1001c0f2c */
    if ((r_bb4 < 0x6a72 ) goto L_1001c1184;  /* 0x1001c0f3c */
    goto L_1001c0f40;  /* 0x1001c0f3c */
    *(uint64_t *)(frame + 0x768) = (r_bb4 < 0x7e14 ? 1 : 0);  /* 0x1001c0f4c */
    if ((r_bb4 < 0x7e14 ) goto L_1001c120c;  /* 0x1001c0f5c */
    goto L_1001c0f60;  /* 0x1001c0f5c */
    *(uint64_t *)(frame + 0x758) = (r_bb4 == 0x7e14 ? 1 : 0);  /* 0x1001c0f6c */
    if ((r_bb4 == 0x7e14 ) goto L_1001c0f80;  /* 0x1001c0f7c */
    goto L_1001c13fc;  /* 0x1001c0f7c */
    /* 0x1001c0fb0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x638) = 0x1;  /* 0x1001c0fd4 */
    /* 0x1001c1010: umull x15, w15, w11 */
    *(uint64_t *)(frame + 0x628) = 0x0;  /* 0x1001c1024 */
    goto L_1001c14b8;  /* dispatch[0] */  /* 0x1001c1034 */
    *(uint64_t *)(frame + 0x708) = 0x1;  /* 0x1001c1044 */
    goto L_1001c11c8;  /* dispatch[1] */  /* 0x1001c1054 */
    *(uint64_t *)(frame + 0x6f8) = 0x1;  /* 0x1001c1064 */
    goto L_1001c12e0;  /* dispatch[1] */  /* 0x1001c1074 */
    *(uint64_t *)(frame + 0x6e8) = 0x0;  /* 0x1001c1084 */
    goto L_1001c13fc;  /* dispatch[0] */  /* 0x1001c1094 */
    *(uint64_t *)(frame + 0x668) = 0x1;  /* 0x1001c111c */
    *(uint64_t *)(frame + 0x658) = ((0x7306da15 | ~ (0xec6c0a1e | ~ 0x42dc1196)) + 0x6a2061c3 & 0x7db2716a != 0xd6733f81 ? 1 : 0);  /* 0x1001c1170 */
    if (((0x7306da15 | ~ (0xec6c0a1e | ~ 0x42dc1196)) + 0x6a2061c3 & 0x7db2716a != 0xd6733f81 ) goto L_1001c14b8;  /* 0x1001c1180 */
    goto L_1001c114c;  /* 0x1001c1180 */
    *(uint64_t *)(frame + 0x738) = 0x1;  /* 0x1001c1190 */
    goto L_1001c1304;  /* dispatch[1] */  /* 0x1001c11a0 */
    *(uint64_t *)(frame + 0x728) = 0x0;  /* 0x1001c11b0 */
    goto L_1001c13fc;  /* dispatch[0] */  /* 0x1001c11c4 */
    *(uint64_t *)(frame + 0x6c8) = 0x1;  /* 0x1001c11d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(dispatch_table_101b396d8[0x0] + 0x120)) + 0x1));  /* unresolved indirect jump */  /* 0x1001c11e4 */
    *(uint64_t *)(frame + 0x6b8) = 0x0;  /* 0x1001c11f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(dispatch_table_101b396d8[0x0] + 0x110)) + 0x0));  /* unresolved indirect jump */  /* 0x1001c1208 */
    *(uint64_t *)(frame + 0x748) = 0x0;  /* 0x1001c1218 */
    uint64_t v9_1220 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(dispatch_table_101b396d8[0x0] + 0x110)) + 0x0)) + 0x1a0)) + 0x0);  /* 0x1001c1220 */
    goto *(v9_1220);  /* unresolved indirect jump */  /* 0x1001c1228 */
    *(uint64_t *)(frame + 0x698) = 0x0;  /* 0x1001c1270 */
    *(uint64_t *)(frame + 0x688) = 0x1;  /* 0x1001c12cc */
    uint64_t v15_12d4 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(dispatch_table_101b396d8[0x0] + 0x110)) + 0x0)) + 0xe0)) + 0x1);  /* 0x1001c12d4 */
    goto *(v15_12d4);  /* unresolved indirect jump */  /* 0x1001c12dc */
    *(uint64_t *)(frame + 0x6d8) = 0x0;  /* 0x1001c12ec */
    uint64_t v8_12f4 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(dispatch_table_101b396d8[0x0] + 0x110)) + 0x0)) + 0x130)) + 0x0);  /* 0x1001c12f4 */
    goto *(v8_12f4);  /* unresolved indirect jump */  /* 0x1001c1300 */
    *(uint64_t *)(frame + 0x718) = 0x0;  /* 0x1001c1310 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_12f4 + 0x170)) + 0x0));  /* unresolved indirect jump */  /* 0x1001c1320 */
    *(uint64_t *)(frame + 0x5f8) = ((0x5dd4fe7a & ~ 0x1700839a) - (0x1700839a & ~ 0x5dd4fe7a) | 0xda02963a == 0x1d1983d2 ? 1 : 0);  /* 0x1001c1378 */
    *(uint64_t *)(frame + 0x5e8) = ((0x1c068309 | ~ 0xebe006c0) & (0xebe006c0 | ~ 0x1c068309) + 0xee91465a ^ 0x973ea39d + 0xf5e68742 > 0x13a55923 ? 1 : 0);  /* 0x1001c13c4 */
    uint64_t v15_13cc = *(uint64_t *)((*(uint64_t *)(v8_12f4 + 0x40)) + ((0x1c068309 | ~ 0xebe006c0) & (0xebe006c0 | ~ 0x1c068309) + 0xee91465a ^ 0x973ea39d + 0xf5e68742 > 0x13a55923 ? 1 : 0));  /* 0x1001c13cc */
    goto *(v15_13cc);  /* unresolved indirect jump */  /* 0x1001c13d4 */
    *(uint64_t *)(frame + 0x6a8) = 0x0;  /* 0x1001c13e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_12f4 + 0x100)) + 0x0));  /* unresolved indirect jump */  /* 0x1001c13f8 */
    uint64_t v8_145c = ((0x9e03e6fd | ~ (0xdeaee76c & ~ 0xbc005570)) madd (0x9e03e6fd & ~ (0xdeaee76c & ~ 0xbc005570)) + 0x9ac9511c < 0x7c0f865a ? 1 : 0);  /* 0x1001c145c */
    *(uint64_t *)(frame + 0x5a8) = v8_145c;  /* 0x1001c1460 */
    *(uint64_t *)(frame + 0x598) = 0x0;  /* 0x1001c14a4 */
    goto L_1001c14b8;  /* dispatch[0] */  /* 0x1001c14b4 */
    return 0x0;  /* 0x1001c14c0 */
}
