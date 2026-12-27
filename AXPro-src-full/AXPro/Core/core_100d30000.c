// C / non-method helpers around 0x100d30000 (24 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100d305b8..0x100d3079c (121 insns) ----
uint64_t sub_100d305b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_758;
L_100d305b8:;
    *(uint64_t *)(frame + 0x40c90fb3) = 0x101daf3a8;  /* 0x100d305e0 */
    *(uint64_t *)(frame + 0x40c90faf) = ((*(uint32_t *)(0x102081390)) == 0x0 ? 1 : 0);  /* 0x100d30608 */
    *(uint64_t *)(frame + 0x40c90fa3) = 0x101d9f420;  /* 0x100d3060c */
    *(uint64_t *)(frame + 0x40c90f9f) = 0x78d;  /* 0x100d30614 */
    *(uint64_t *)(frame + 0x40c90f93) = 0x101daf3b8;  /* 0x100d30620 */
    *(uint64_t *)(frame + 0x40c90f83) = 0x101d9f420;  /* 0x100d30624 */
    *(uint64_t *)(frame + 0x40c90f7f) = 0x78f;  /* 0x100d3062c */
    if (((*(uint32_t *)(0x102081390)) == 0x0 ) goto L_100d30640;  /* 0x100d3063c */
    goto L_100d306f4;  /* 0x100d3063c */
    *(uint8_t *)(0x101d945ab) = 0x25;  /* 0x100d30654 */
    *(uint8_t *)(0x101d945ab + 0x1) = 0xf5 & (0x1b | ~ 0x35);  /* 0x100d30674 */
    *(uint8_t *)(0x101d945ab + 0x2) = 0x30;  /* 0x100d30684 */
    *(uint8_t *)(0x101d945ab + 0x3) = 0x66;  /* 0x100d30690 */
    *(uint8_t *)(0x101d945ab + 0x4) = 0x69;  /* 0x100d306a8 */
    *(uint8_t *)(0x101d945ab + 0x5) = 0x66;  /* 0x100d306c0 */
    *(uint8_t *)(0x101d945ab + 0x6) = 0x65;  /* 0x100d306d0 */
    *(uint8_t *)(0x101d945ab + 0x7) = 0x67;  /* 0x100d306e0 */
    *(uint8_t *)(0x101d945ab + 0x8) = 0x0;  /* 0x100d306f0 */
    *(uint64_t *)(0x102081390) = 0x1;  /* 0x100d306f8 */
    /* 0x100d30728: fmov s3, w12 */
    /* 0x100d3072c: fmul s2, s2, s3 */
    /* 0x100d30738: fdiv s2, s2, s8 */
    *(uint64_t *)(frame + 0x40c90f6b) = 0x40c90fdb;  /* 0x100d3073c */
    *(uint64_t *)(frame + 0x40c90f6b) = 0x40c90fdb;  /* 0x100d30748 */
    *(uint64_t *)(frame + 0x40c90f6b) = 0x40c90fdb;  /* 0x100d3074c */
    uint64_t t_758 = sub_100d2e9a4(a0, 0x40c90fdb, frame + 0x40c90f6b, frame + 0x40c90f6b, frame + 0x40c90f6b, (a2 == 0x40c90fdb ? 0x101d945ab : a2));  /* 0x100d30758 */
    *(uint64_t *)(frame + 0x40c90f8f) = t_758;  /* 0x100d3075c */
    goto *(dispatch_101daf3b8[t_758]);  /* table 101daf3b8, 64 entries; first: 0x100d30788, 0x100d30770, 0x100d3116c, 0x100d30970, 0x100d311d0, 0x100d312a0 ... */  /* 0x100d3076c */
    /* 0x100d30774: fmul s0, s0, s8 */
    /* 0x100d3077c: fmov s1, w8 */
    /* 0x100d30780: fdiv s0, s0, s1 */
    *(uint64_t *)(a1) = 0x40c90fdb;  /* 0x100d30784 */
    return t_758;  /* 0x100d30798 */
}

// ---- 0x100d3079c..0x100d307e0 (17 insns) ----
uint64_t sub_100d3079c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_7d0;
L_100d3079c:;
    *(uint64_t *)(frame + 0x4) = a2;  /* 0x100d307b8 */
    *(uint64_t *)(frame + 0x0) = a3;  /* 0x100d307bc */
    uint64_t t_7d0 = sub_100d2e9a4(a0, 0x4, a1, frame + 0x4, frame + 0x0, a4);  /* 0x100d307d0 */
    return t_7d0;  /* 0x100d307dc */
}

// ---- 0x100d307e0..0x100d31808 (1034 insns) ----
uint64_t sub_100d307e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x230];
    uint64_t t_11e0;
    uint64_t t_1200;
    uint64_t t_1274;
    uint64_t t_1288;
    uint64_t t_134c;
    uint64_t t_1374;
    uint64_t t_13b8;
    uint64_t t_13c4;
    uint64_t t_13d0;
    uint64_t t_13dc;
    uint64_t t_140c;
    uint64_t t_1420;
    uint64_t t_1438;
    uint64_t t_148c;
    uint64_t t_14e8;
    uint64_t t_1504;
    uint64_t t_1524;
    uint64_t t_1560;
    uint64_t t_1580;
    uint64_t t_15c8;
    uint64_t t_15d4;
    uint64_t v9_17b0;
L_100d307e0:;
    *(uint64_t *)(frame + 0x34) = a7;  /* 0x100d3080c */
    *(uint64_t *)(frame + 0x50) = a1;  /* 0x100d30810 */
    *(uint64_t *)(frame + 0x58) = a6;  /* 0x100d30810 */
    *(uint64_t *)(frame + 0x38) = a4;  /* 0x100d30814 */
    *(uint64_t *)(frame + 0x40) = a5;  /* 0x100d30814 */
    *(uint64_t *)(frame + 0x4c) = a2;  /* 0x100d3081c */
    *(uint64_t *)(frame + 0x1c0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100d30830 */
    *(uint64_t *)(frame + 0x1b8) = 0x101daf3c8;  /* 0x100d30840 */
    *(uint64_t *)(frame + 0x1b4) = ((*(uint32_t *)(0x102081394)) == 0x0 ? 1 : 0);  /* 0x100d30860 */
    *(uint64_t *)(frame + 0x1a8) = 0x101d9f420;  /* 0x100d3086c */
    *(uint64_t *)(frame + 0x1a4) = 0x791;  /* 0x100d30874 */
    *(uint64_t *)(frame + 0x198) = 0x101daf3d8;  /* 0x100d30880 */
    *(uint64_t *)(frame + 0x188) = 0x101daf3e8;  /* 0x100d3088c */
    *(uint64_t *)(frame + 0x178) = 0x101d9f420;  /* 0x100d30890 */
    *(uint64_t *)(frame + 0x174) = 0x794;  /* 0x100d30898 */
    *(uint64_t *)(frame + 0x168) = 0x101daf3f8;  /* 0x100d308a4 */
    *(uint64_t *)(frame + 0x158) = 0x101daf408;  /* 0x100d308b0 */
    *(uint64_t *)(frame + 0x148) = 0x101daf418;  /* 0x100d308bc */
    *(uint64_t *)(frame + 0x138) = 0x101d9f420;  /* 0x100d308c0 */
    *(uint64_t *)(frame + 0x134) = 0x799;  /* 0x100d308c8 */
    *(uint64_t *)(frame + 0x128) = 0x101daf428;  /* 0x100d308d4 */
    *(uint64_t *)(frame + 0x118) = 0x101daf438;  /* 0x100d308e0 */
    *(uint64_t *)(frame + 0x108) = 0x101daf448;  /* 0x100d308ec */
    *(uint64_t *)(frame + 0xf8) = 0x101d9f420;  /* 0x100d308f0 */
    *(uint64_t *)(frame + 0xf4) = 0x79d;  /* 0x100d308f8 */
    *(uint64_t *)(frame + 0xe8) = 0x101d9f420;  /* 0x100d308fc */
    *(uint64_t *)(frame + 0xe4) = 0x79e;  /* 0x100d30904 */
    *(uint64_t *)(frame + 0xd8) = 0x101daf458;  /* 0x100d30910 */
    *(uint64_t *)(frame + 0xc8) = 0x101d9f420;  /* 0x100d30914 */
    *(uint64_t *)(frame + 0xc4) = 0x7a0;  /* 0x100d3091c */
    *(uint64_t *)(frame + 0xb8) = 0x101daf468;  /* 0x100d30928 */
    *(uint64_t *)(frame + 0xa8) = 0x101d9f420;  /* 0x100d3092c */
    *(uint64_t *)(frame + 0xa4) = 0x7a2;  /* 0x100d30934 */
    *(uint64_t *)(frame + 0x98) = 0x101daf478;  /* 0x100d30940 */
    *(uint64_t *)(frame + 0x88) = 0x101d9f420;  /* 0x100d30944 */
    *(uint64_t *)(frame + 0x84) = 0x7a4;  /* 0x100d3094c */
    *(uint64_t *)(frame + 0x78) = 0x101d9f420;  /* 0x100d30950 */
    *(uint64_t *)(frame + 0x74) = 0x7a5;  /* 0x100d30958 */
    *(uint64_t *)(frame + 0x68) = 0x101d9f420;  /* 0x100d3095c */
    *(uint64_t *)(frame + 0x64) = 0x7a6;  /* 0x100d30964 */
    if (((*(uint32_t *)(0x102081394)) == 0x0 ) goto L_100d30970;  /* 0x100d3096c */
    goto L_100d3116c;  /* 0x100d3096c */
    *(uint8_t *)(0x101d9454b) = 0x62;  /* 0x100d3098c */
    *(uint8_t *)(0x101d9454b + 0x1) = 0x93 & (0x6c | ~ 0x3);  /* 0x100d309ac */
    *(uint8_t *)(0x101d9454b + 0x2) = 0x6f;  /* 0x100d309bc */
    *(uint8_t *)(0x101d9454b + 0x3) = (0x2a & ~ 0x46) | 0x44;  /* 0x100d309d8 */
    *(uint8_t *)(0x101d9454b + 0x4) = 0xff & (0x29 | ~ 0x29);  /* 0x100d309f8 */
    *(uint8_t *)(0x101d94556) = 0x73;  /* 0x100d30a20 */
    *(uint8_t *)(0x101d94556 + 0x1) = 0xffffff68;  /* 0x100d30a2c */
    *(uint8_t *)(0x101d94556 + 0x2) = (0x9b & ~ 0xde) | 0x44 ^ 0x24;  /* 0x100d30a50 */
    *(uint8_t *)(0x101d94556 + 0x3) = 0x72;  /* 0x100d30a60 */
    *(uint8_t *)(0x101d94556 + 0x4) = (0x10 & ~ 0x3a) | 0x2a;  /* 0x100d30a78 */
    *(uint8_t *)(0x101d94556 + 0x5) = 0xffffff00;  /* 0x100d30a84 */
    *(uint8_t *)(0x101d94537) = 0x64;  /* 0x100d30aa4 */
    *(uint8_t *)(0x101d94537 + 0x1) = (0xb7 & ~ 0xd8) | 0x48;  /* 0x100d30ac0 */
    *(uint8_t *)(0x101d94537 + 0x2) = 0x75;  /* 0x100d30ad0 */
    *(uint8_t *)(0x101d94537 + 0x3) = 0x9d & (0x7a | ~ 0x18);  /* 0x100d30af0 */
    *(uint8_t *)(0x101d94537 + 0x4) = 0x6c;  /* 0x100d30b00 */
    *(uint8_t *)(0x101d94537 + 0x5) = 0x65;  /* 0x100d30b10 */
    *(uint8_t *)(0x101d94537 + 0x6) = 0x0;  /* 0x100d30b20 */
    *(uint8_t *)(0x101d9451a) = 0x66;  /* 0x100d30b40 */
    *(uint8_t *)(0x101d9451a + 0x1) = 0x7c;  /* 0x100d30b58 */
    *(uint8_t *)(0x101d9451a + 0x2) = 0x6f;  /* 0x100d30b64 */
    *(uint8_t *)(0x101d9451a + 0x3) = (0x6d & ~ 0xc) | 0x0;  /* 0x100d30b80 */
    *(uint8_t *)(0x101d9451a + 0x4) = 0x74;  /* 0x100d30b90 */
    *(uint8_t *)(0x101d9451a + 0x5) = 0x0;  /* 0x100d30ba0 */
    *(uint8_t *)(0x101d94525) = 0x35;  /* 0x100d30bc8 */
    /* 0x100d30bd4: bfxil w3, w6, #0, #1 */
    *(uint8_t *)(0x101d94525 + 0x1) = 0x2f;  /* 0x100d30bd8 */
    *(uint8_t *)(0x101d94525 + 0x2) = 0x33;  /* 0x100d30be8 */
    *(uint8_t *)(0x101d94525 + 0x3) = 0x95;  /* 0x100d30c08 */
    *(uint8_t *)(0x101d94525 + 0x4) = 0x24;  /* 0x100d30c14 */
    *(uint8_t *)(0x101d9450f) = 0x7d;  /* 0x100d30c38 */
    *(uint8_t *)(0x101d9450f + 0x1) = 0xffffff6c;  /* 0x100d30c44 */
    *(uint8_t *)(0x101d9450f + 0x2) = 0x81 | (0x76 & ~ 0xe5);  /* 0x100d30c60 */
    *(uint8_t *)(0x101d9450f + 0x3) = 0x75;  /* 0x100d30c74 */
    *(uint8_t *)(0x101d9450f + 0x4) = 0x0;  /* 0x100d30c9c */
    *(uint8_t *)(0x101d9455f) = 0x25;  /* 0x100d30cb0 */
    *(uint8_t *)(0x101d9455f + 0x1) = 0x73;  /* 0x100d30cc4 */
    *(uint8_t *)(0x101d9455f + 0x2) = 0x0;  /* 0x100d30cd0 */
    *(uint8_t *)(0x101d944f4) = 0x7f;  /* 0x100d30cf4 */
    *(uint8_t *)(0x101d944f4 + 0x1) = 0x36;  /* 0x100d30d00 */
    *(uint8_t *)(0x101d944f4 + 0x2) = (0x5e & ~ 0x6a) | 0x20;  /* 0x100d30d24 */
    *(uint8_t *)(0x101d944f4 + 0x3) = 0x0;  /* 0x100d30d38 */
    *(uint8_t *)(0x101d944e4) = 0x53;  /* 0x100d30d5c */
    *(uint8_t *)(0x101d944e4 + 0x1) = 0x37;  /* 0x100d30d68 */
    *(uint8_t *)(0x101d944e4 + 0x2) = 0x32;  /* 0x100d30d80 */
    *(uint8_t *)(0x101d944e4 + 0x3) = (0xa7 | ~ 0x58) & 0x58;  /* 0x100d30d8c */
    *(uint8_t *)(0x101d944dc) = 0x77;  /* 0x100d30dbc */
    *(uint8_t *)(0x101d944dc + 0x1) = 0x31;  /* 0x100d30dc8 */
    *(uint8_t *)(0x101d944dc + 0x2) = 0xffffff36;  /* 0x100d30dd0 */
    *(uint8_t *)(0x101d944dc + 0x3) = 0xff & (0xe9 | ~ 0xe9);  /* 0x100d30de0 */
    *(uint8_t *)(0x101d944d4) = 0x53;  /* 0x100d30e10 */
    *(uint8_t *)(0x101d944d4 + 0x1) = 0x31;  /* 0x100d30e1c */
    *(uint8_t *)(0x101d944d4 + 0x2) = 0xdb & (0x2c | ~ 0x1a);  /* 0x100d30e34 */
    *(uint8_t *)(0x101d944d4 + 0x3) = (0x90 & ~ 0x90) | 0x0;  /* 0x100d30e40 */
    *(uint8_t *)(0x101d94506) = 0x55;  /* 0x100d30e64 */
    *(uint8_t *)(0x101d94506 + 0x1) = 0xc9;  /* 0x100d30e78 */
    *(uint8_t *)(0x101d94506 + 0x2) = 0x44;  /* 0x100d30e8c */
    *(uint8_t *)(0x101d94506 + 0x3) = 0x42;  /* 0x100d30ea4 */
    *(uint8_t *)(0x101d944c1) = 0x53;  /* 0x100d30ec4 */
    *(uint8_t *)(0x101d944c1 + 0x1) = 0x38;  /* 0x100d30ed0 */
    *(uint8_t *)(0x101d944c1 + 0x2) = 0x6c;  /* 0x100d30ee4 */
    *(uint8_t *)(0x101d944cd) = 0x25;  /* 0x100d30f04 */
    *(uint8_t *)(0x101d944cd + 0x1) = 0x7f;  /* 0x100d30f18 */
    *(uint8_t *)(0x101d944cd + 0x2) = 0x54;  /* 0x100d30f30 */
    *(uint8_t *)(0x101d94542) = 0x25;  /* 0x100d30f50 */
    *(uint8_t *)(0x101d94542 + 0x1) = (0xb & ~ 0x1c) | 0x14 ^ 0x7b;  /* 0x100d30f70 */
    *(uint8_t *)(0x101d94542 + 0x2) = (0xa3 & ~ 0xc5) | 0x44;  /* 0x100d30f88 */
    *(uint8_t *)(0x101d94542 + 0x3) = 0x0;  /* 0x100d30f98 */
    *(uint8_t *)(0x101d944c7) = (0x8a & ~ 0xc0) | 0x40 ^ 0x1f;  /* 0x100d30fc8 */
    *(uint8_t *)(0x101d944c7 + 0x1) = 0x38;  /* 0x100d30fd4 */
    *(uint8_t *)(0x101d944c7 + 0x2) = (0xaf & ~ 0xaf) | 0x0;  /* 0x100d30ff0 */
    *(uint8_t *)(0x101d9452d) = 0x25;  /* 0x100d31010 */
    *(uint8_t *)(0x101d9452d + 0x1) = 0x66;  /* 0x100d31020 */
    *(uint8_t *)(0x101d9452d + 0x2) = 0xff & (0x45 | ~ 0x45);  /* 0x100d3103c */
    *(uint8_t *)(0x101d944fd) = (0xb7 & ~ 0x92) | 0x0;  /* 0x100d31060 */
    *(uint8_t *)(0x101d944fd + 0x1) = 0x6f;  /* 0x100d31078 */
    *(uint8_t *)(0x101d944fd + 0x2) = (0x65 | ~ 0xf6) & 0xfe;  /* 0x100d31094 */
    *(uint8_t *)(0x101d944fd + 0x3) = (0x68 | ~ 0xf3) & 0xf7;  /* 0x100d310b0 */
    *(uint8_t *)(0x101d944fd + 0x4) = 0x1;  /* 0x100d310c4 */
    *(uint8_t *)(0x101d944ec) = 0x57;  /* 0x100d310ec */
    *(uint8_t *)(0x101d944ec + 0x1) = 0x3b;  /* 0x100d31100 */
    *(uint8_t *)(0x101d944ec + 0x2) = 0x3f;  /* 0x100d31114 */
    *(uint8_t *)(0x101d944ec + 0x3) = 0x0;  /* 0x100d31120 */
    *(uint8_t *)(0x101d944bb) = (0xb3 & ~ 0x96) | 0x4;  /* 0x100d31144 */
    *(uint8_t *)(0x101d944bb + 0x1) = (0x8a | ~ 0x11) & 0x75;  /* 0x100d31158 */
    *(uint8_t *)(0x101d944bb + 0x2) = 0x0;  /* 0x100d31168 */
    *(uint64_t *)(0x102081394) = 0x1;  /* 0x100d31170 */
    /* [x23 + 0xce] = 0x1; (untracked base) */  /* 0x100d311b4 */
    /* ldrb w8, [x23 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x194) = x0;  /* 0x100d311bc */
    goto *(dispatch_101daf3d8[x0]);  /* table 101daf3d8, 64 entries; first: 0x100d311d0, 0x100d312a0, 0x100d31248, 0x100d31250, 0x100d312a0, 0x100d312e4 ... */  /* 0x100d311cc */
    *(uint64_t *)(frame + 0x20) = (frame + 0x0) - 0x10 - 0x10 - 0x40 - 0x10 - 0x10;  /* 0x100d311d0 */
    *(uint64_t *)(frame + 0x28) = a3;  /* 0x100d311d0 */
    uint64_t t_11e0 = sub_100d9c6f0(x23, a0, 0x0, 0x74, 0x44, 0x1a);  /* 0x100d311e0 */
    /* 0x100d311ec: fmov s0, #-1.00000000 */
    *(uint64_t *)(frame + 0x18) = a0;  /* 0x100d311f0 */
    uint64_t t_1200 = sub_100d93044(a0, 0x0, 0x1, 0x74, 0x44, 0x1a);  /* 0x100d31200 */
    /* 0x100d31204: fmov s8, s0 */
    /* ldr x8, [x23 + 0x118] (untracked base) */
    *(uint64_t *)((frame + 0x0) - 0x10) = x0;  /* 0x100d3120c */
    /* 0x100d31210: fmov d1, x8 */
    /* 0x100d3121c: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = *(uint32_t *)(a1);  /* 0x100d31224 */
    *(uint64_t *)(frame + 0x50) = (frame + 0x0) - 0x10;  /* 0x100d31228 */
    /* 0x100d3122c: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x184) = ((*(uint32_t *)(0x102081394)) > 0x0 ? 1 : 0);  /* 0x100d31234 */
    if (((*(uint32_t *)(0x102081394)) > 0x0 ) goto L_100d31250;  /* 0x100d31244 */
    goto L_100d31248;  /* 0x100d31244 */
    /* 0x100d31248: movi d2, #0000000000000000 */
    goto L_100d31258;  /* 0x100d3124c */
L_100d31250:;
    /* ldr s2, [x21 + 0xca4] (untracked base) */
    /* 0x100d31254: fadd s2, s8, s2 */
L_100d31258:;
    /* 0x100d31258: movi d3, #0000000000000000 */
    /* 0x100d31260: fadd v2.2s, v3.2s, v0.2s */
    /* ldr s0, [x21 + 0xc90] (untracked base) */
    /* 0x100d31268: fsub v1.2s, v2.2s, v1.2s */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100d3126c */
    uint64_t t_1274 = sub_100dc9ad0(frame + 0x0, 0x0, 0x1, 0x74, 0x44, 0x1a);  /* 0x100d31274 */
    uint64_t t_1288 = sub_100dc9c3c((frame + 0x0) - 0x10, t_11e0, x0, x0, 0x44, 0x1a);  /* 0x100d31288 */
    *(uint64_t *)(frame + 0x164) = t_1288;  /* 0x100d3128c */
    goto *(dispatch_101daf3f8[t_1288]);  /* table 101daf3f8, 64 entries; first: 0x100d312a0, 0x100d312e4, 0x100d31304, 0x100d31308, 0x100d31328, 0x100d315d4 ... */  /* 0x100d3129c */
L_100d312a4:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100d315d0;  /* 0x100d312b8 */
L_100d312bc:;
    return x0;  /* 0x100d312e0 */
    *(uint64_t *)(frame + 0x154) = (a6 == x0 ? 1 : 0);  /* 0x100d312f0 */
    if ((a6 == x0 ) goto L_100d31308;  /* 0x100d31300 */
    goto L_100d31304;  /* 0x100d31300 */
    goto L_100d31340;  /* 0x100d31304 */
L_100d31308:;
    *(uint64_t *)(frame + 0x144) = (a2 > x0 ? 1 : 0);  /* 0x100d31314 */
    if ((a2 > x0 ) goto L_100d315d4;  /* 0x100d31324 */
    goto L_100d31328;  /* 0x100d31324 */
    *(uint64_t *)(frame + 0x58) = *(uint64_t *)((x0 + 0x101932000) + a2 + 0x10);  /* 0x100d3133c */
L_100d31340:;
    /* ldr w2, [x21 + 0x1e44] (untracked base) */
    uint64_t t_134c = sub_100da108c((frame + 0x0) - 0x10, t_11e0, x0, x0, 0x44, 0x1a);  /* 0x100d3134c */
    *(uint64_t *)(frame + 0x124) = t_134c;  /* 0x100d31354 */
    goto *(dispatch_101daf428[t_134c]);  /* table 101daf428, 64 entries; first: 0x100d3138c, 0x100d31368, 0x100d3138c, 0x100d313ac, 0x100d313ec, 0x100d313bc ... */  /* 0x100d31364 */
    uint64_t t_1374 = sub_100decfe4(x0, x0, t_11e0, x0, 0x44, 0x1a);  /* 0x100d31374 */
    *(uint64_t *)(frame + 0x114) = t_1374;  /* 0x100d31378 */
    goto *(dispatch_101daf438[t_1374]);  /* table 101daf438, 64 entries; first: 0x100d3138c, 0x100d313ac, 0x100d313ec, 0x100d313bc, 0x100d314ac, 0x100d3157c ... */  /* 0x100d31388 */
    /* ldr w8, [x21 + 0x1fc8] (untracked base) */
    *(uint64_t *)(frame + 0x104) = (x0 == t_11e0 ? 1 : 0);  /* 0x100d31398 */
    if ((x0 == t_11e0 ) goto L_100d313bc;  /* 0x100d313a8 */
    goto L_100d313ec;  /* 0x100d313a8 */
    uint64_t t_13b8 = sub_100dedc38(x0, t_11e0, x0, x0, 0x44, 0x1a);  /* 0x100d313b8 */
    uint64_t t_13c4 = sub_100d9d7c8(t_11e0, x23, x0, x0, 0x44, 0x1a);  /* 0x100d313c4 */
    uint64_t t_13d0 = sub_100df6a5c(t_11e0, x23, x0, x0, 0x44, 0x1a);  /* 0x100d313d0 */
    uint64_t t_13dc = sub_100da30f4(x23, x0, x0, x0, 0x44, 0x1a);  /* 0x100d313dc */
    /* ldr w8, [x21 + 0x1df0] (untracked base) */
    /* [x21 + 0x1df0] = x0 | x0; (untracked base) */  /* 0x100d313e8 */
    /* ldr w8, [x21 + 0x14d4] (untracked base) */
    /* 0x100d31408: fmov s0, #1.00000000 */
    uint64_t t_140c = sub_100d89ffc((x0 == t_11e0 ? x0 : x0 cinc x0), x0, x0, x0, 0x44, 0x1a);  /* 0x100d3140c */
    uint64_t t_1420 = sub_100d93cb8((frame + 0x0) - 0x10, t_11e0, x0, x0, 0x44, 0x1a);  /* 0x100d31420 */
    /* ldr s4, [x21 + 0xc94] (untracked base) */
    uint64_t t_1438 = sub_100d93a34(t_140c, x0, x0, x0, 0x44, 0x1a);  /* 0x100d31438 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = 0;  /* 0x100d3143c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 + 0x8) = 0;  /* 0x100d3143c */
    uint64_t t_148c = sub_100d28ce8((frame + 0x0) - 0x10, t_11e0, a2, a3, a4, 0x1a);  /* 0x100d3148c */
    *(uint64_t *)(frame + 0xe4) = t_148c;  /* 0x100d31498 */
    goto *(dispatch_101d9f420[t_148c]);  /* table 101d9f420, 64 entries; first: 0x100d103a8, 0x100d10440, 0x100d103dc, 0x100d1041c, 0x100d10508, 0x100d10438 ... */  /* 0x100d314a8 */
    /* 0x100d314b4: fcmp s0, s1 */
    *(uint64_t *)(frame + 0xc4) = (x0 > t_11e0 ? 1 : 0);  /* 0x100d314bc */
    if ((x0 > t_11e0 ) goto L_100d10440;  /* 0x100d314cc */
    goto L_100d103a8;  /* 0x100d314cc */
    /* ldr w8, [x21 + 0x14d4] (untracked base) */
    /* 0x100d314e4: fmov s0, #1.00000000 */
    uint64_t t_14e8 = sub_100d89ffc((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + 0x4)) cinc (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 + 0x4)), t_11e0, a2, a3, a4, 0x1a);  /* 0x100d314e8 */
    /* ldr s0, [x21 + 0xcd4] (untracked base) */
    uint64_t t_1504 = sub_100c54004(x23, (frame + 0x0) - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 + x0, t_14e8, x0, 0x1a);  /* 0x100d31504 */
    /* 0x100d31508: fcmp s8, #0.0 */
    uint64_t t_1524 = sub_100d1da28((frame + 0x0) - 0x10 - 0x10 - 0x40, x0, a2, a4, 0x101d9f420, 0x1a);  /* 0x100d31524 */
    /* ldr s2, [x21 + 0xc90] (untracked base) */
    /* 0x100d31534: fadd s1, s1, s2 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x40 - 0x10) = x0;  /* 0x100d31538 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x40 - 0x10 + 0x8) = x0;  /* 0x100d31538 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x30)) = 0x3f000000;  /* 0x100d31548 */
    uint64_t t_1560 = sub_100d93270((frame + 0x0) - 0x10 - 0x10 - 0x40 - 0x10, *(uint64_t *)(frame + 0x60), (frame + 0x0) - 0x10 - 0x10 - 0x40, (frame + 0x0) - 0x10 - 0x10 - 0x40 + t_1524, 0x3f000000, *(uint64_t *)(frame + 0x30));  /* 0x100d31560 */
    *(uint64_t *)(frame + 0xa4) = (x0 > t_11e0 ? 1 : 0);  /* 0x100d31564 */
    if ((x0 > t_11e0 ) goto L_100d10440;  /* 0x100d31574 */
    goto L_100d103a8;  /* 0x100d31574 */
    goto L_100d312a4;  /* 0x100d31578 */
L_100d3157c:;
    uint64_t t_1580 = sub_100d9e690(t_11e0, *(uint64_t *)(frame + 0x60), (frame + 0x0) - 0x10 - 0x10 - 0x40, (frame + 0x0) - 0x10 - 0x10 - 0x40 + t_1524, 0x3f000000, *(uint64_t *)(frame + 0x30));  /* 0x100d31580 */
    /* 0x100d3158c: fcmp s0, s1 */
    *(uint64_t *)(frame + 0xc4) = (x0 > t_11e0 ? 1 : 0);  /* 0x100d31594 */
    if ((x0 > t_11e0 ) goto L_100d10440;  /* 0x100d315a4 */
    goto L_100d103a8;  /* 0x100d315a4 */
    /* ldr s0, [x21 + 0xca4] (untracked base) */
    /* 0x100d315b0: fadd s0, s1, s0 */
    /* ldr s1, [x21 + 0xc90] (untracked base) */
    /* 0x100d315b8: fadd s1, s2, s1 */
    uint64_t t_15c8 = sub_100d9219c(a3, x0, x0, (frame + 0x0) - 0x10 - 0x10 - 0x40 + t_1524, 0x3f000000, *(uint64_t *)(frame + 0x30));  /* 0x100d315c8 */
    goto L_100d312a4;  /* 0x100d315cc */
L_100d315d0:;
    ___stack_chk_fail(t_15c8, x0, x0);  /* 0x100d315d0 */
    uint64_t t_15d4 = sub_1017eb9b0(0, x0, x0, (frame + 0x0) - 0x10 - 0x10 - 0x40 + t_1524, 0x3f000000, *(uint64_t *)(frame + 0x30));  /* 0x100d315d4 */
    *(uint64_t *)((fp - x0) + 0x38) = x0 + 0x101daf000;  /* 0x100d315e4 */
    *(uint64_t *)((fp - x0) + 0x34) = ((*(uint8_t *)(t_15d4)) == x0 ? 1 : 0);  /* 0x100d315f4 */
    *(uint64_t *)((fp - x0) + 0x28) = x0 + 0x101daf000;  /* 0x100d31604 */
    *(uint64_t *)((fp - x0) + 0x18) = x0 + 0x101daf000;  /* 0x100d31610 */
    *(uint64_t *)((fp - x0) + 0x8) = x0 + 0x101daf000;  /* 0x100d3161c */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + ((*(uint8_t *)(t_15d4)) == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d31624 */
    *(uint64_t *)((fp - x0) + 0x24) = ((*(uint8_t *)(t_15d4)) == x0 ? 1 : 0);  /* 0x100d31630 */
    goto *(*(uint64_t *)((*(uint64_t *)((fp - x0) + 0x28)) + ((*(uint8_t *)(t_15d4)) == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d31640 */
    *(uint64_t *)((fp - x0) + 0x14) = ((*(uint8_t *)(t_15d4 + 0x1)) == x0 ? 1 : 0);  /* 0x100d31650 */
    goto *(*(uint64_t *)((*(uint64_t *)((fp - x0) + 0x18)) + ((*(uint8_t *)(t_15d4 + 0x1)) == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d31660 */
    *(uint64_t *)((fp - x0) + 0x4) = ((*(uint8_t *)((t_15d4 cinc x0) + 0x1)) == x0 ? 1 : 0);  /* 0x100d31678 */
    goto *(*(uint64_t *)((*(uint64_t *)((fp - x0) + 0x8)) + ((*(uint8_t *)((t_15d4 cinc x0) + 0x1)) == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d31688 */
    return t_15d4 cinc x0;  /* 0x100d31690 */
L_100d31694:;
    *(uint64_t *)((fp - x0) + 0x78) = x0 + 0x101daf000;  /* 0x100d316a8 */
    *(uint64_t *)((fp - x0) + 0x74) = ((*(uint8_t *)(t_15d4 cinc x0)) == x0 ? 1 : 0);  /* 0x100d316b8 */
    *(uint64_t *)((fp - x0) + 0x68) = x0 + 0x101daf000;  /* 0x100d316c8 */
    *(uint64_t *)((fp - x0) + 0x58) = x0 + 0x101daf000;  /* 0x100d316d4 */
    *(uint64_t *)((fp - x0) + 0x48) = x0 + 0x101d9f000;  /* 0x100d316e0 */
    *(uint64_t *)((fp - x0) + 0x44) = x0;  /* 0x100d316f0 */
    *(uint64_t *)((fp - x0) + 0x38) = x0 + 0x101daf000;  /* 0x100d316f4 */
    *(uint64_t *)((fp - x0) + 0x28) = x0 + 0x101daf000;  /* 0x100d31700 */
    *(uint64_t *)((fp - x0) + 0x18) = x0 + 0x101d9f000;  /* 0x100d31704 */
    *(uint64_t *)((fp - x0) + 0x14) = x0;  /* 0x100d31708 */
    *(uint64_t *)((fp - x0) + 0x8) = x0 + 0x101daf000;  /* 0x100d31714 */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + ((*(uint8_t *)(t_15d4 cinc x0)) == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d31724 */
    *(uint64_t *)((fp - x0) + 0x64) = ((x0 - x0) & x0 < x0 ? 1 : 0);  /* 0x100d31738 */
    goto *(*(uint64_t *)((*(uint64_t *)((fp - x0) + 0x68)) + ((x0 - x0) & x0 < x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d31748 */
    *(uint64_t *)((fp - x0) + 0x34) = ((x0 - x0) & x0 < x0 ? 1 : 0);  /* 0x100d3175c */
    goto *(*(uint64_t *)((*(uint64_t *)((fp - x0) + 0x38)) + ((x0 - x0) & x0 < x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d3176c */
    *(uint64_t *)((fp - x0) + 0x24) = ((x0 << (x0 ^ x0) + (x0 & x0)) | ~ 0x2480000 == x0 ? 1 : 0);  /* 0x100d31794 */
    goto *(*(uint64_t *)((*(uint64_t *)((fp - x0) + 0x28)) + ((x0 << (x0 ^ x0) + (x0 & x0)) | ~ 0x2480000 == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d317a4 */
    uint64_t v9_17b0 = x0 << (*(uint64_t *)((*(uint64_t *)((fp - x0) + 0x28)) + ((x0 << (x0 ^ x0) + (x0 & x0)) | ~ 0x2480000 == x0 ? 1 : 0))) - x0;  /* 0x100d317b0 */
    *(uint64_t *)((fp - x0) + 0x54) = ((x0 | ~ v9_17b0) == x0 ? 1 : 0);  /* 0x100d317c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((fp - x0) + 0x58)) + ((x0 | ~ v9_17b0) == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d317d4 */
    *(uint64_t *)((fp - x0) + 0x4) = ((*(int8_t *)((t_15d4 cinc x0) + 0x1)) == x0 ? 1 : 0);  /* 0x100d317e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((fp - x0) + 0x8)) + ((*(int8_t *)((t_15d4 cinc x0) + 0x1)) == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d317f8 */
    return (t_15d4 cinc x0) + x0;  /* 0x100d31804 */
}

// ---- 0x100d31808..0x100d31970 (90 insns) ----
uint64_t sub_100d31808(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_1910;
    uint64_t t_1954;
L_100d31808:;
    *(uint64_t *)(frame + 0x54) = 0x101daf528;  /* 0x100d31834 */
    *(uint64_t *)(frame + 0x50) = ((*(uint8_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100d31850 */
    *(uint64_t *)(frame + 0x44) = 0x101daf538;  /* 0x100d31854 */
    *(uint64_t *)(frame + 0x34) = 0x101daf548;  /* 0x100d31868 */
    *(uint64_t *)(frame + 0x24) = 0x101daf558;  /* 0x100d3186c */
    *(uint64_t *)(frame + 0x14) = 0x101daf568;  /* 0x100d31880 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d31884 */
    *(uint64_t *)(frame + 0x0) = 0x7b8;  /* 0x100d3188c */
    if (((*(uint8_t *)(a0)) == 0x0 ) goto L_100d3195c;  /* 0x100d3189c */
    goto L_100d318a0;  /* 0x100d3189c */
    *(uint64_t *)(frame + 0x40) = ((*(uint8_t *)(a0)) == 0x25 ? 1 : 0);  /* 0x100d318a8 */
    if (((*(uint8_t *)(a0)) == 0x25 ) goto L_100d318bc;  /* 0x100d318b8 */
    goto L_100d318dc;  /* 0x100d318b8 */
    *(uint64_t *)(frame + 0x30) = ((*(uint8_t *)(a0 + 0x1)) == 0x25 ? 1 : 0);  /* 0x100d318c8 */
    if (((*(uint8_t *)(a0 + 0x1)) == 0x25 ) goto L_100d318dc;  /* 0x100d318d8 */
    goto L_100d3190c;  /* 0x100d318d8 */
    *(uint64_t *)(frame + 0x20) = ((*(uint8_t *)((a0 cinc eq) + 0x1)) == 0x0 ? 1 : 0);  /* 0x100d318f0 */
    if (((*(uint8_t *)((a0 cinc eq) + 0x1)) == 0x0 ) goto L_100d3195c;  /* 0x100d31908 */
    goto L_100d318a0;  /* 0x100d31908 */
    uint64_t t_1910 = sub_100d31694(a0 cinc eq, a1, a2, a3, a4, a5);  /* 0x100d31910 */
    *(uint64_t *)(frame + 0x10) = ((*(uint8_t *)(t_1910)) == 0x0 ? 1 : 0);  /* 0x100d31924 */
    if (((*(uint8_t *)(t_1910)) == 0x0 ) goto L_100d3195c;  /* 0x100d31938 */
    goto L_100d3193c;  /* 0x100d31938 */
    uint64_t t_1954 = sub_100d7dbb4(a1, a0 cinc eq, a2 csinc (t_1910 - (a0 cinc eq)), a3, a4, a5);  /* 0x100d31954 */
    return a1;  /* 0x100d3196c */
}

// ---- 0x100d31970..0x100d31ee8 (350 insns) ----
uint64_t sub_100d31970(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x230];
    uint64_t t_19a4;
    uint64_t t_1b44;
    uint64_t v14_1d94;
    uint64_t v14_1df0;
    uint64_t v8_1e24;
    uint64_t v8_1e44;
    uint64_t v8_1e60;
    uint64_t v8_1ed8;
    uint64_t v9_1e80;
    uint64_t v9_1ea0;
    uint64_t v9_1ec8;
L_100d31970:;
    *(uint64_t *)(frame + 0x104) = 0x101daf578;  /* 0x100d319a0 */
    uint64_t t_19a4 = sub_100d31694(a0, a1, a2, a3, a4, a5);  /* 0x100d319a4 */
    *(uint64_t *)(frame + 0x100) = ((t_19a4 - a0) + 0x1 < a2 ? 1 : 0);  /* 0x100d319c0 */
    *(uint64_t *)(frame + 0xf4) = 0x101daf588;  /* 0x100d319cc */
    *(uint64_t *)(frame + 0xe4) = 0x101d9f420;  /* 0x100d319d8 */
    *(uint64_t *)(frame + 0xe0) = 0x7bc;  /* 0x100d319e0 */
    *(uint64_t *)(frame + 0xd4) = 0x101daf598;  /* 0x100d319ec */
    *(uint64_t *)(frame + 0xc4) = 0x101daf5a8;  /* 0x100d319f8 */
    *(uint64_t *)(frame + 0xb4) = 0x101daf5b8;  /* 0x100d31a04 */
    *(uint64_t *)(frame + 0xa4) = 0x101daf5c8;  /* 0x100d31a10 */
    *(uint64_t *)(frame + 0x94) = 0x101daf5d8;  /* 0x100d31a1c */
    *(uint64_t *)(frame + 0x84) = 0x101d9f420;  /* 0x100d31a20 */
    *(uint64_t *)(frame + 0x80) = 0x7c2;  /* 0x100d31a28 */
    *(uint64_t *)(frame + 0x74) = 0x101daf5e8;  /* 0x100d31a34 */
    if (((t_19a4 - a0) + 0x1 < a2 ) goto L_100d31a40;  /* 0x100d31a3c */
    goto L_100d31b44;  /* 0x100d31a3c */
    *(uint64_t *)(frame + 0xf0) = (t_19a4 > a0 ? 1 : 0);  /* 0x100d31a48 */
    if ((t_19a4 > a0 ) goto L_100d31a5c;  /* 0x100d31a58 */
    goto L_100d31b2c;  /* 0x100d31a58 */
    *(uint64_t *)(frame + 0xd0) = ((dispatch_table_101daf588[(t_19a4 > a0 ? 1 : 0)]) < 0x27 ? 1 : 0);  /* 0x100d31a6c */
    if (((dispatch_table_101daf588[(t_19a4 > a0 ? 1 : 0)]) < 0x27 ) goto L_100d31ab8;  /* 0x100d31a7c */
    goto L_100d31a80;  /* 0x100d31a7c */
    *(uint64_t *)(frame + 0xc0) = ((dispatch_table_101daf588[(t_19a4 > a0 ? 1 : 0)]) < 0x5f ? 1 : 0);  /* 0x100d31a88 */
    if (((dispatch_table_101daf588[(t_19a4 > a0 ? 1 : 0)]) < 0x5f ) goto L_100d31af4;  /* 0x100d31a98 */
    goto L_100d31a9c;  /* 0x100d31a98 */
    *(uint64_t *)(frame + 0xb0) = ((dispatch_table_101daf588[(t_19a4 > a0 ? 1 : 0)]) == 0x5f ? 1 : 0);  /* 0x100d31aa4 */
    if (((dispatch_table_101daf588[(t_19a4 > a0 ? 1 : 0)]) == 0x5f ) goto L_100d31b10;  /* 0x100d31ab4 */
    goto L_100d31ad4;  /* 0x100d31ab4 */
    *(uint64_t *)(frame + 0x90) = ((dispatch_table_101daf588[(t_19a4 > a0 ? 1 : 0)]) == 0x24 ? 1 : 0);  /* 0x100d31ac0 */
    if (((dispatch_table_101daf588[(t_19a4 > a0 ? 1 : 0)]) == 0x24 ) goto L_100d31b10;  /* 0x100d31ad0 */
    goto L_100d31ad4;  /* 0x100d31ad0 */
    *(uint64_t *)(frame + 0x70) = (a0 == t_19a4 ? 1 : 0);  /* 0x100d31ae0 */
    if ((a0 == t_19a4 ) goto L_100d31b2c;  /* 0x100d31af0 */
    goto L_100d31a5c;  /* 0x100d31af0 */
    *(uint64_t *)(frame + 0xa0) = ((dispatch_table_101daf5e8[(a0 == t_19a4 ? 1 : 0)]) == 0x27 ? 1 : 0);  /* 0x100d31afc */
    if (((dispatch_table_101daf5e8[(a0 == t_19a4 ? 1 : 0)]) == 0x27 ) goto L_100d31b10;  /* 0x100d31b0c */
    goto L_100d31ad4;  /* 0x100d31b0c */
    *(uint64_t *)(frame + 0x70) = (a0 == t_19a4 ? 1 : 0);  /* 0x100d31b18 */
    if ((a0 == t_19a4 ) goto L_100d31b2c;  /* 0x100d31b28 */
    goto L_100d31a5c;  /* 0x100d31b28 */
    *(uint8_t *)(a1) = 0;  /* 0x100d31b2c */
    return t_19a4;  /* 0x100d31b40 */
    uint64_t t_1b44 = sub_1017ec0e8(t_19a4, a1, a2, a3, a4, a5);  /* 0x100d31b44 */
    *(uint64_t *)(frame + 0x124) = 0x101daf5f8;  /* 0x100d31b5c */
    *(uint64_t *)(frame + 0x120) = ((*(uint8_t *)(t_1b44)) == 0x0 ? 1 : 0);  /* 0x100d31b6c */
    *(uint64_t *)(frame + 0x114) = 0x101daf608;  /* 0x100d31b7c */
    *(uint64_t *)(frame + 0x104) = 0x101daf618;  /* 0x100d31b88 */
    *(uint64_t *)(frame + 0xf4) = 0x101daf628;  /* 0x100d31b94 */
    *(uint64_t *)(frame + 0xe4) = 0x101daf638;  /* 0x100d31ba0 */
    *(uint64_t *)(frame + 0xd4) = 0x101daf648;  /* 0x100d31bac */
    *(uint64_t *)(frame + 0xc4) = 0x101daf658;  /* 0x100d31bb8 */
    *(uint64_t *)(frame + 0xb4) = 0x101daf668;  /* 0x100d31bc4 */
    *(uint64_t *)(frame + 0xa4) = 0x101d9f420;  /* 0x100d31bd0 */
    *(uint64_t *)(frame + 0xa0) = 0x7cc;  /* 0x100d31bd8 */
    *(uint64_t *)(frame + 0x94) = 0x101d9f420;  /* 0x100d31bdc */
    *(uint64_t *)(frame + 0x90) = 0x7cd;  /* 0x100d31be4 */
    *(uint64_t *)(frame + 0x84) = 0x101daf678;  /* 0x100d31bf0 */
    *(uint64_t *)(frame + 0x74) = 0x101daf688;  /* 0x100d31bfc */
    *(uint64_t *)(frame + 0x64) = 0x101daf698;  /* 0x100d31c08 */
    *(uint64_t *)(frame + 0x54) = 0x101daf6a8;  /* 0x100d31c14 */
    *(uint64_t *)(frame + 0x44) = 0x101daf6b8;  /* 0x100d31c20 */
    *(uint64_t *)(frame + 0x34) = 0x101daf6c8;  /* 0x100d31c2c */
    *(uint64_t *)(frame + 0x24) = 0x101daf6d8;  /* 0x100d31c38 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d31c3c */
    *(uint64_t *)(frame + 0x10) = 0x7d6;  /* 0x100d31c44 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d31c48 */
    *(uint64_t *)(frame + 0x0) = 0x7d6;  /* 0x100d31c50 */
    if (((*(uint8_t *)(t_1b44)) == 0x0 ) goto L_100d31cc4;  /* 0x100d31c58 */
    goto L_100d31c5c;  /* 0x100d31c58 */
    *(uint64_t *)(frame + 0x110) = ((*(uint8_t *)(t_1b44)) == 0x25 ? 1 : 0);  /* 0x100d31c64 */
    if (((*(uint8_t *)(t_1b44)) == 0x25 ) goto L_100d31c78;  /* 0x100d31c74 */
    goto L_100d31c98;  /* 0x100d31c74 */
    *(uint64_t *)(frame + 0x100) = ((*(uint8_t *)(t_1b44 + 0x1)) == 0x25 ? 1 : 0);  /* 0x100d31c84 */
    if (((*(uint8_t *)(t_1b44 + 0x1)) == 0x25 ) goto L_100d31c98;  /* 0x100d31c94 */
    goto L_100d31cd4;  /* 0x100d31c94 */
    *(uint64_t *)(frame + 0xf0) = ((*(uint8_t *)((t_1b44 cinc eq) + 0x1)) == 0x0 ? 1 : 0);  /* 0x100d31cac */
    if (((*(uint8_t *)((t_1b44 cinc eq) + 0x1)) == 0x0 ) goto L_100d31cc4;  /* 0x100d31cc0 */
    goto L_100d31c5c;  /* 0x100d31cc0 */
L_100d31cc4:;
    return a1;  /* 0x100d31cd0 */
L_100d31cd4:;
    *(uint64_t *)(frame + 0x220) = ((*(uint8_t *)(a1 + 0x1)) - 0x30 < 0xa ? 1 : 0);  /* 0x100d31ce8 */
    if (((*(uint8_t *)(a1 + 0x1)) - 0x30 < 0xa ) goto L_100d31cd4;  /* 0x100d31cf8 */
    goto L_100d31cfc;  /* 0x100d31cf8 */
    *(uint64_t *)(frame + 0x210) = ((*(uint8_t *)(a1 + 0x1)) == 0x2e ? 1 : 0);  /* 0x100d31d04 */
    if (((*(uint8_t *)(a1 + 0x1)) == 0x2e ) goto L_100d31d5c;  /* 0x100d31d14 */
    goto L_100d31d18;  /* 0x100d31d14 */
    *(uint64_t *)(frame + 0x1c0) = ((*(uint8_t *)(a1 + 0x1)) < 0x65 ? 1 : 0);  /* 0x100d31d28 */
    if (((*(uint8_t *)(a1 + 0x1)) < 0x65 ) goto L_100d31d3c;  /* 0x100d31d38 */
    goto L_100d31e30;  /* 0x100d31d38 */
    *(uint64_t *)(frame + 0x180) = ((*(uint8_t *)(a1 + 0x1)) == 0x45 ? 1 : 0);  /* 0x100d31d44 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184)) + ((*(uint8_t *)(a1 + 0x1)) == 0x45 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d31d58 */
    *(uint64_t *)(frame + 0x200) = ((*(uint8_t *)((w13 != 0x2b ? a1 cinc eq : a1 cinc eq))) - 0x30 < 0xa ? 1 : 0);  /* 0x100d31d8c */
    uint64_t v14_1d94 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x184)) + ((*(uint8_t *)(a1 + 0x1)) == 0x45 ? 1 : 0))) + 0x40)) + ((*(uint8_t *)((w13 != 0x2b ? a1 cinc eq : a1 cinc eq))) - 0x30 < 0xa ? 1 : 0));  /* 0x100d31d94 */
    goto *(v14_1d94);  /* unresolved indirect jump */  /* 0x100d31da4 */
    *(uint64_t *)(frame + 0x1f0) = ((*(uint8_t *)((w13 != 0x2b ? a1 cinc eq : a1 cinc eq) + 0x1)) - 0x30 < 0xa ? 1 : 0);  /* 0x100d31de8 */
    uint64_t v14_1df0 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x184)) + ((*(uint8_t *)(a1 + 0x1)) == 0x45 ? 1 : 0))) + 0x30)) + ((*(uint8_t *)((w13 != 0x2b ? a1 cinc eq : a1 cinc eq) + 0x1)) - 0x30 < 0xa ? 1 : 0));  /* 0x100d31df0 */
    goto *(v14_1df0);  /* unresolved indirect jump */  /* 0x100d31dfc */
    /* 0x100d31e04: cneg w8, w11, eq */
    *(uint64_t *)(frame + 0x1c0) = ((*(uint8_t *)((w13 != 0x2b ? a1 cinc eq : a1 cinc eq) + 0x1)) < 0x65 ? 1 : 0);  /* 0x100d31e1c */
    uint64_t v8_1e24 = *(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x184)) + ((*(uint8_t *)(a1 + 0x1)) == 0x45 ? 1 : 0)))) + ((*(uint8_t *)((w13 != 0x2b ? a1 cinc eq : a1 cinc eq) + 0x1)) < 0x65 ? 1 : 0));  /* 0x100d31e24 */
    goto *(v8_1e24);  /* unresolved indirect jump */  /* 0x100d31e2c */
    *(uint64_t *)(frame + 0x1b0) = ((*(uint8_t *)((w13 != 0x2b ? a1 cinc eq : a1 cinc eq) + 0x1)) < 0x67 ? 1 : 0);  /* 0x100d31e3c */
    uint64_t v8_1e44 = *(uint64_t *)((*(uint64_t *)(frame + 0x1b4)) + ((*(uint8_t *)((w13 != 0x2b ? a1 cinc eq : a1 cinc eq) + 0x1)) < 0x67 ? 1 : 0));  /* 0x100d31e44 */
    goto *(v8_1e44);  /* unresolved indirect jump */  /* 0x100d31e4c */
    *(uint64_t *)(frame + 0x1a0) = ((*(uint8_t *)((w13 != 0x2b ? a1 cinc eq : a1 cinc eq) + 0x1)) == 0x67 ? 1 : 0);  /* 0x100d31e58 */
    uint64_t v8_1e60 = *(uint64_t *)((*(uint64_t *)(frame + 0x1a4)) + ((*(uint8_t *)((w13 != 0x2b ? a1 cinc eq : a1 cinc eq) + 0x1)) == 0x67 ? 1 : 0));  /* 0x100d31e60 */
    goto *(v8_1e60);  /* unresolved indirect jump */  /* 0x100d31e68 */
    *(uint64_t *)(frame + 0x160) = (((*(uint8_t *)(a1 + 0x2)) > 0x63 ? a1 : *(uint8_t *)(a1 + 0x2)) == 0x7fffffff ? 1 : 0);  /* 0x100d31e78 */
    uint64_t v9_1e80 = *(uint64_t *)((*(uint64_t *)(frame + 0x164)) + (((*(uint8_t *)(a1 + 0x2)) > 0x63 ? a1 : *(uint8_t *)(a1 + 0x2)) == 0x7fffffff ? 1 : 0));  /* 0x100d31e80 */
    goto *(v9_1e80);  /* unresolved indirect jump */  /* 0x100d31e8c */
    *(uint64_t *)(frame + 0x190) = ((*(uint8_t *)((w13 != 0x2b ? a1 cinc eq : a1 cinc eq) + 0x1)) == 0x65 ? 1 : 0);  /* 0x100d31e98 */
    uint64_t v9_1ea0 = *(uint64_t *)((*(uint64_t *)(frame + 0x194)) + ((*(uint8_t *)((w13 != 0x2b ? a1 cinc eq : a1 cinc eq) + 0x1)) == 0x65 ? 1 : 0));  /* 0x100d31ea0 */
    goto *(v9_1ea0);  /* unresolved indirect jump */  /* 0x100d31eac */
    /* 0x100d31eb8: ccmp w11, w8, #0, eq */
    *(uint64_t *)(frame + 0x170) = ((*(uint8_t *)((w13 != 0x2b ? a1 cinc eq : a1 cinc eq) + 0x1)) == 0x47 ? 1 : 0);  /* 0x100d31ec0 */
    uint64_t v9_1ec8 = *(uint64_t *)((*(uint64_t *)(frame + 0x174)) + ((*(uint8_t *)((w13 != 0x2b ? a1 cinc eq : a1 cinc eq) + 0x1)) == 0x47 ? 1 : 0));  /* 0x100d31ec8 */
    goto *(v9_1ec8);  /* unresolved indirect jump */  /* 0x100d31ed0 */
    uint64_t v8_1ed8 = (((*(uint8_t *)(a1 + 0x2)) > 0x63 ? a1 : *(uint8_t *)(a1 + 0x2)) == 0x7fffffff ? a1 : ((*(uint8_t *)(a1 + 0x2)) > 0x63 ? a1 : *(uint8_t *)(a1 + 0x2)));  /* 0x100d31ed8 */
    goto L_100d31cc4;  /* 0x100d31edc */
L_100d31ee0:;
    goto L_100d31cc4;  /* 0x100d31ee4 */
}

// ---- 0x100d31ee8..0x100d32044 (87 insns) ----
uint64_t sub_100d31ee8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_1f8c;
    uint64_t t_1fe8;
    uint64_t t_2040;
L_100d31ee8:;
    *(uint64_t *)(frame + 0x4c) = 0x101daf6e8;  /* 0x100d31f28 */
    /* ldr w26, [x25 + 0x2544] (untracked base) */
    *(uint64_t *)(frame + 0x48) = (x0 == a1 ? 1 : 0);  /* 0x100d31f44 */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d31f54 */
    *(uint64_t *)(frame + 0x30) = 0x7d8;  /* 0x100d31f5c */
    *(uint64_t *)(frame + 0x24) = 0x101daf6f8;  /* 0x100d31f68 */
    *(uint64_t *)(frame + 0x14) = 0x101daf708;  /* 0x100d31f74 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d31f78 */
    *(uint64_t *)(frame + 0x0) = 0x7dc;  /* 0x100d31f80 */
    if ((x0 == a1 ) goto L_100d31f90;  /* 0x100d31f88 */
    goto L_100d31f8c;  /* 0x100d31f88 */
    uint64_t t_1f8c = sub_100d9e5a0(a0, a1, a2, a3, a4, a5);  /* 0x100d31f8c */
    /* ldr x8, [x25 + 0x1460] (untracked base) */
    *(uint64_t *)(x0 + 0x118) = *(uint64_t *)(a0);  /* 0x100d31fa0 */
    /* ldr w8, [x25 + 0x1e44] (untracked base) */
    /* [x25 + 0x1e44] = x0 | 0x20; (untracked base) */  /* 0x100d31fac */
    /* 0x100d31fb4: fsub v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(frame + 0x3c) = *(uint32_t *)(a0);  /* 0x100d31fb8 */
    uint64_t t_1fe8 = sub_100d32044(a2, *(uint32_t *)(a0), a3, a4, sp + (*(uint32_t *)(a0)), (a5 + (a5 ^ (*(uint32_t *)(a0)))) - (a5 & (*(uint32_t *)(a0))));  /* 0x100d31fe8 */
    *(uint64_t *)(frame + 0x20) = (x0 == a1 ? 1 : 0);  /* 0x100d31fec */
    if ((x0 == a1 ) goto L_100d32024;  /* 0x100d31ffc */
    goto L_100d32000;  /* 0x100d31ffc */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x10) = (x0 == a1 ? 1 : 0);  /* 0x100d3200c */
    if ((x0 == a1 ) goto L_100d32020;  /* 0x100d3201c */
    goto L_100d32040;  /* 0x100d3201c */
    /* [x25 + 0x2544] = a1; (untracked base) */  /* 0x100d32020 */
    return t_1fe8;  /* 0x100d3203c */
    uint64_t t_2040 = sub_1017ec9b0(t_1fe8, *(uint32_t *)(a0), a3, a4, sp + (*(uint32_t *)(a0)), (a5 + (a5 ^ (*(uint32_t *)(a0)))) - (a5 & (*(uint32_t *)(a0))));  /* 0x100d32040 */
}

// ---- 0x100d32044..0x100d39a34 (7804 insns) ----
uint64_t sub_100d32044(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x7f0];
    uint64_t t_3db4;
    uint64_t t_3dd8;
    uint64_t t_3df0;
    uint64_t t_3e04;
    uint64_t t_3e44;
    uint64_t t_3f0c;
    uint64_t t_3f5c;
    uint64_t t_3f90;
    uint64_t t_3fa8;
    uint64_t t_4090;
    uint64_t t_409c;
    uint64_t t_40a8;
    uint64_t t_40b8;
    uint64_t t_40e4;
    uint64_t t_40f4;
    uint64_t t_40fc;
    uint64_t t_4114;
    uint64_t t_4118;
    uint64_t t_4184;
    uint64_t t_41cc;
    uint64_t t_42d4;
    uint64_t t_443c;
    uint64_t t_445c;
    uint64_t t_4680;
    uint64_t t_4688;
    uint64_t t_4774;
    uint64_t t_47b4;
    uint64_t t_482c;
    uint64_t t_485c;
    uint64_t t_4864;
    uint64_t t_48fc;
    uint64_t t_4990;
    uint64_t t_4ac4;
    uint64_t t_4af4;
    uint64_t t_4afc;
    uint64_t t_4bd4;
    uint64_t t_4be0;
    uint64_t t_4bec;
    uint64_t t_4c34;
    uint64_t t_4c64;
    uint64_t t_4c6c;
    uint64_t t_4edc;
    uint64_t t_4f58;
    uint64_t t_4fa8;
    uint64_t t_4fb8;
    uint64_t t_521c;
    uint64_t t_525c;
    uint64_t t_526c;
    uint64_t t_529c;
    uint64_t t_5300;
    uint64_t t_544c;
    uint64_t t_5630;
    uint64_t t_5668;
    uint64_t t_5680;
    uint64_t t_5694;
    uint64_t t_56a4;
    uint64_t t_5778;
    uint64_t t_58ac;
    uint64_t t_5908;
    uint64_t t_5954;
    uint64_t t_598c;
    uint64_t t_5a40;
    uint64_t t_5a54;
    uint64_t t_5ab0;
    uint64_t t_5bc0;
    uint64_t t_5ca0;
    uint64_t t_5cc0;
    uint64_t t_5cc4;
    uint64_t t_5cc8;
    uint64_t t_5ccc;
    uint64_t t_5cd0;
    uint64_t t_5cd4;
    uint64_t t_5cd8;
    uint64_t t_5cdc;
    uint64_t t_5ce0;
    uint64_t t_5ce4;
    uint64_t t_5ce8;
    uint64_t t_5d08;
    uint64_t t_5d50;
    uint64_t t_5de4;
    uint64_t t_5e18;
    uint64_t t_5e20;
    uint64_t t_6004;
    uint64_t t_6020;
    uint64_t t_60e0;
    uint64_t t_60ec;
    uint64_t t_6110;
    uint64_t t_6188;
    uint64_t t_61fc;
    uint64_t t_62f0;
    uint64_t t_630c;
    uint64_t t_6408;
    uint64_t t_6440;
    uint64_t t_645c;
    uint64_t t_648c;
    uint64_t t_64ac;
    uint64_t t_64f4;
    uint64_t t_64fc;
    uint64_t t_6510;
    uint64_t t_6618;
    uint64_t t_663c;
    uint64_t t_6874;
    uint64_t t_688c;
    uint64_t t_689c;
    uint64_t t_69b4;
    uint64_t t_69f8;
    uint64_t t_6a14;
    uint64_t t_6a28;
    uint64_t t_6a48;
    uint64_t t_6a9c;
    uint64_t t_6ad0;
    uint64_t t_6ad8;
    uint64_t t_6af4;
    uint64_t t_6b48;
    uint64_t t_6cb0;
    uint64_t t_6cd0;
    uint64_t t_6cd8;
    uint64_t t_6d0c;
    uint64_t t_6da8;
    uint64_t t_6db8;
    uint64_t t_6dfc;
    uint64_t t_6e20;
    uint64_t t_6e58;
    uint64_t t_6eb4;
    uint64_t t_6f70;
    uint64_t t_6f84;
    uint64_t t_6fe8;
    uint64_t t_7048;
    uint64_t t_70c0;
    uint64_t t_71ac;
    uint64_t t_71cc;
    uint64_t t_731c;
    uint64_t t_7350;
    uint64_t t_7358;
    uint64_t t_73d0;
    uint64_t t_740c;
    uint64_t t_74c0;
    uint64_t t_74f0;
    uint64_t t_7574;
    uint64_t t_7598;
    uint64_t t_75e0;
    uint64_t t_760c;
    uint64_t t_7630;
    uint64_t t_7668;
    uint64_t t_76c4;
    uint64_t t_76e8;
    uint64_t t_7708;
    uint64_t t_772c;
    uint64_t t_7788;
    uint64_t t_77ac;
    uint64_t t_77c8;
    uint64_t t_77fc;
    uint64_t t_7814;
    uint64_t t_7834;
    uint64_t t_7858;
    uint64_t t_7890;
    uint64_t t_78cc;
    uint64_t t_7920;
    uint64_t t_79bc;
    uint64_t t_7ad4;
    uint64_t t_7b18;
    uint64_t t_7b5c;
    uint64_t t_7c00;
    uint64_t t_7c48;
    uint64_t t_7c70;
    uint64_t t_7d70;
    uint64_t t_7e40;
    uint64_t t_7e74;
    uint64_t t_7e7c;
    uint64_t t_7f24;
    uint64_t t_8148;
    uint64_t t_8180;
    uint64_t t_81d0;
    uint64_t t_824c;
    uint64_t t_8284;
    uint64_t t_8380;
    uint64_t t_83ac;
    uint64_t t_8500;
    uint64_t t_8514;
    uint64_t t_8530;
    uint64_t t_85fc;
    uint64_t t_8674;
    uint64_t t_876c;
    uint64_t t_87a4;
    uint64_t t_87ac;
    uint64_t t_8a04;
    uint64_t t_8a70;
    uint64_t t_8a80;
    uint64_t t_8aa0;
    uint64_t t_8aa4;
    uint64_t t_8aa8;
    uint64_t t_8aac;
    uint64_t t_8ab0;
    uint64_t t_8ab4;
    uint64_t t_8ab8;
    uint64_t t_8abc;
    uint64_t t_8c7c;
    uint64_t t_8d18;
    uint64_t t_8d78;
    uint64_t t_8da4;
    uint64_t t_8e74;
    uint64_t t_8fc0;
    uint64_t t_8fe8;
    uint64_t t_9014;
    uint64_t t_9160;
    uint64_t t_9178;
    uint64_t t_9278;
    uint64_t t_9344;
    uint64_t t_9378;
    uint64_t t_9380;
    uint64_t t_942c;
    uint64_t t_9460;
    uint64_t t_9468;
    uint64_t t_949c;
    uint64_t t_94c0;
    uint64_t t_95a0;
    uint64_t t_95d4;
    uint64_t t_95dc;
    uint64_t t_96fc;
    uint64_t t_9800;
    uint64_t t_9920;
    uint64_t t_9940;
    uint64_t v0_4af8;
    uint64_t v0_4f4c;
    uint64_t v0_4f9c;
    uint64_t v0_4fac;
    uint64_t v0_5250;
    uint64_t v0_5260;
    uint64_t v0_5290;
    uint64_t v0_5e60;
    uint64_t v10_45b0;
    uint64_t v10_4cf8;
    uint64_t v10_4d00;
    uint64_t v10_4d18;
    uint64_t v10_4d70;
    uint64_t v10_4e28;
    uint64_t v10_4e44;
    uint64_t v10_5108;
    uint64_t v10_5188;
    uint64_t v10_5b3c;
    uint64_t v10_5fd0;
    uint64_t v10_67d8;
    uint64_t v10_8de0;
    uint64_t v11_5154;
    uint64_t v11_51c8;
    uint64_t v11_5f50;
    uint64_t v11_5f80;
    uint64_t v11_5fb0;
    uint64_t v11_6058;
    uint64_t v11_60ac;
    uint64_t v11_670c;
    uint64_t v11_79f0;
    uint64_t v12_5194;
    uint64_t v12_51bc;
    uint64_t v12_5f30;
    uint64_t v12_5f60;
    uint64_t v12_609c;
    uint64_t v13_45dc;
    uint64_t v13_5f14;
    uint64_t v15_4cec;
    uint64_t v15_4d5c;
    uint64_t v15_4e14;
    uint64_t v16_3bdc;
    uint64_t v17_4b7c;
    uint64_t v17_4b9c;
    uint64_t v17_4bbc;
    uint64_t v17_4c14;
    uint64_t v17_4c54;
    uint64_t v17_4cc0;
    uint64_t v17_4ce4;
    uint64_t v17_4d40;
    uint64_t v17_4d54;
    uint64_t v17_4d78;
    uint64_t v17_4da0;
    uint64_t v17_4dd8;
    uint64_t v17_4dec;
    uint64_t v17_4e0c;
    uint64_t v17_4e30;
    uint64_t v17_4e68;
    uint64_t v17_4e98;
    uint64_t v17_4ec8;
    uint64_t v17_4ef8;
    uint64_t v17_4f18;
    uint64_t v17_4f44;
    uint64_t v17_4f80;
    uint64_t v17_4fc8;
    uint64_t v17_4fe4;
    uint64_t v17_500c;
    uint64_t v17_5030;
    uint64_t v17_504c;
    uint64_t v17_5074;
    uint64_t v17_50a4;
    uint64_t v17_50c8;
    uint64_t v17_50f8;
    uint64_t v17_512c;
    uint64_t v17_514c;
    uint64_t v17_518c;
    uint64_t v17_51ac;
    uint64_t v17_51e4;
    uint64_t v17_5214;
    uint64_t v17_5248;
    uint64_t v17_5288;
    uint64_t v17_52c0;
    uint64_t v1_47a0;
    uint64_t v1_4acc;
    uint64_t v1_4be8;
    uint64_t v1_6870;
    uint64_t v20_67f4;
    uint64_t v20_75fc;
    uint64_t v20_99e8;
    uint64_t v21_7104;
    uint64_t v22_4b0c;
    uint64_t v22_4bf0;
    uint64_t v22_4c7c;
    uint64_t v22_4ea4;
    uint64_t v22_4ee0;
    uint64_t v22_4f90;
    uint64_t v22_5084;
    uint64_t v22_50d4;
    uint64_t v22_51f4;
    uint64_t v22_5224;
    uint64_t v22_5ddc;
    uint64_t v22_7164;
    uint64_t v23_47b8;
    uint64_t v23_4c10;
    uint64_t v23_4ec4;
    uint64_t v23_6a94;
    uint64_t v23_9424;
    uint64_t v24_4824;
    uint64_t v24_50d0;
    uint64_t v24_5220;
    uint64_t v28_45cc;
    uint64_t v28_7100;
    uint64_t v28_999c;
    uint64_t v2_47a4;
    uint64_t v2_4aec;
    uint64_t v2_4ed8;
    uint64_t v2_4f54;
    uint64_t v2_4fa4;
    uint64_t v2_4fb4;
    uint64_t v2_5258;
    uint64_t v2_5268;
    uint64_t v2_5298;
    uint64_t v3_6a10;
    uint64_t v8_4020;
    uint64_t v8_4470;
    uint64_t v8_44bc;
    uint64_t v8_4594;
    uint64_t v8_45b4;
    uint64_t v8_4624;
    uint64_t v8_46cc;
    uint64_t v8_4750;
    uint64_t v8_47bc;
    uint64_t v8_483c;
    uint64_t v8_48dc;
    uint64_t v8_4904;
    uint64_t v8_492c;
    uint64_t v8_495c;
    uint64_t v8_4b38;
    uint64_t v8_4b88;
    uint64_t v8_4ba4;
    uint64_t v8_4c24;
    uint64_t v8_4c44;
    uint64_t v8_4c98;
    uint64_t v8_4ca4;
    uint64_t v8_4ee8;
    uint64_t v8_4f04;
    uint64_t v8_4f94;
    uint64_t v8_4fd0;
    uint64_t v8_4ff8;
    uint64_t v8_4ffc;
    uint64_t v8_5020;
    uint64_t v8_503c;
    uint64_t v8_505c;
    uint64_t v8_507c;
    uint64_t v8_5160;
    uint64_t v8_516c;
    uint64_t v8_51a4;
    uint64_t v8_5270;
    uint64_t v8_52ac;
    uint64_t v8_52b0;
    uint64_t v8_5b44;
    uint64_t v8_5b60;
    uint64_t v8_5cf8;
    uint64_t v8_5d3c;
    uint64_t v8_5e70;
    uint64_t v8_5e8c;
    uint64_t v8_5fe4;
    uint64_t v8_6138;
    uint64_t v8_616c;
    uint64_t v8_61dc;
    uint64_t v8_6234;
    uint64_t v8_63b0;
    uint64_t v8_6520;
    uint64_t v8_67f8;
    uint64_t v8_6860;
    uint64_t v8_69d8;
    uint64_t v8_6b2c;
    uint64_t v8_6ba8;
    uint64_t v8_6bac;
    uint64_t v8_6be4;
    uint64_t v8_6c10;
    uint64_t v8_6c2c;
    uint64_t v8_70d4;
    uint64_t v8_743c;
    uint64_t v8_747c;
    uint64_t v8_7e1c;
    uint64_t v8_8428;
    uint64_t v8_8570;
    uint64_t v8_85c8;
    uint64_t v8_8648;
    uint64_t v8_8688;
    uint64_t v8_88dc;
    uint64_t v8_8ca0;
    uint64_t v8_8d4c;
    uint64_t v8_8db8;
    uint64_t v8_8e48;
    uint64_t v8_8f64;
    uint64_t v8_905c;
    uint64_t v8_90dc;
    uint64_t v8_9100;
    uint64_t v8_9110;
    uint64_t v8_93d8;
    uint64_t v8_953c;
    uint64_t v8_960c;
    uint64_t v8_9650;
    uint64_t v8_97ac;
    uint64_t v8_9958;
    uint64_t v8_9a28;
    uint64_t v9_46c0;
    uint64_t v9_47e4;
    uint64_t v9_4800;
    uint64_t v9_4960;
    uint64_t v9_49d0;
    uint64_t v9_4ca8;
    uint64_t v9_4cd4;
    uint64_t v9_4cf4;
    uint64_t v9_4d30;
    uint64_t v9_4d64;
    uint64_t v9_4d8c;
    uint64_t v9_4dac;
    uint64_t v9_4de8;
    uint64_t v9_4dfc;
    uint64_t v9_4e1c;
    uint64_t v9_4e54;
    uint64_t v9_4f10;
    uint64_t v9_4f24;
    uint64_t v9_4f34;
    uint64_t v9_4f60;
    uint64_t v9_4f70;
    uint64_t v9_4fdc;
    uint64_t v9_5178;
    uint64_t v9_5198;
    uint64_t v9_5280;
    uint64_t v9_5968;
    uint64_t v9_5a10;
    uint64_t v9_5b54;
    uint64_t v9_612c;
    uint64_t v9_637c;
    uint64_t v9_66d8;
    uint64_t v9_6714;
    uint64_t v9_8434;
    uint64_t v9_857c;
    uint64_t v9_88f0;
    uint64_t v9_8dbc;
    uint64_t v9_9400;
    uint64_t v9_9414;
L_100d32044:;
    *(uint64_t *)(frame + 0x1c0) = a7;  /* 0x100d32080 */
    *(uint64_t *)(frame + 0x1a8) = a4;  /* 0x100d32084 */
    *(uint64_t *)(frame + 0x178) = a0;  /* 0x100d32088 */
    *(uint64_t *)(frame + 0x23e0) = 0x101daf718;  /* 0x100d32098 */
    *(uint64_t *)(frame + 0x3dc) = ((*(uint32_t *)(0x102081398)) == 0x0 ? 1 : 0);  /* 0x100d320b0 */
    *(uint64_t *)(frame + 0x23d0) = 0x101d9f420;  /* 0x100d320c4 */
    *(uint64_t *)(frame + 0x3cc) = 0x7de;  /* 0x100d320cc */
    *(uint64_t *)(frame + 0x23c0) = 0x101daf728;  /* 0x100d320d8 */
    *(uint64_t *)(frame + 0x23b0) = 0x101daf738;  /* 0x100d320e4 */
    *(uint64_t *)(frame + 0x23a0) = 0x101daf748;  /* 0x100d320f0 */
    *(uint64_t *)(frame + 0x2390) = 0x101daf758;  /* 0x100d320fc */
    *(uint64_t *)(frame + 0x2380) = 0x101daf768;  /* 0x100d32108 */
    *(uint64_t *)(frame + 0x2370) = 0x101daf778;  /* 0x100d32114 */
    *(uint64_t *)(frame + 0x2360) = 0x101daf788;  /* 0x100d32120 */
    *(uint64_t *)(frame + 0x2350) = 0x101daf798;  /* 0x100d3212c */
    *(uint64_t *)(frame + 0x2340) = 0x101d9f420;  /* 0x100d32130 */
    *(uint64_t *)(frame + 0x233c) = 0x7ed;  /* 0x100d32138 */
    *(uint64_t *)(frame + 0x2330) = 0x101daf7a8;  /* 0x100d32144 */
    *(uint64_t *)(frame + 0x2320) = 0x101d9f420;  /* 0x100d32148 */
    *(uint64_t *)(frame + 0x231c) = 0x7f0;  /* 0x100d32150 */
    *(uint64_t *)(frame + 0x2310) = 0x101d9f420;  /* 0x100d32154 */
    *(uint64_t *)(frame + 0x230c) = 0x7f0;  /* 0x100d32158 */
    *(uint64_t *)(frame + 0x2300) = 0x101daf7b8;  /* 0x100d32164 */
    *(uint64_t *)(frame + 0x22f0) = 0x101d9f420;  /* 0x100d32168 */
    *(uint64_t *)(frame + 0x22ec) = 0x7f2;  /* 0x100d32170 */
    *(uint64_t *)(frame + 0x22e0) = 0x101daf7c8;  /* 0x100d32184 */
    *(uint64_t *)(frame + 0x22d0) = 0x101daf7d8;  /* 0x100d32188 */
    *(uint64_t *)(frame + 0x22c0) = 0x101d9f420;  /* 0x100d3218c */
    *(uint64_t *)(frame + 0x22bc) = 0xa1b;  /* 0x100d3219c */
    *(uint64_t *)(frame + 0x22b0) = 0x101daf7e8;  /* 0x100d321a0 */
    *(uint64_t *)(frame + 0x22a0) = 0x101daf7f8;  /* 0x100d321ac */
    *(uint64_t *)(frame + 0x2290) = 0x101d9f420;  /* 0x100d321b0 */
    *(uint64_t *)(frame + 0x228c) = 0x7f8;  /* 0x100d321b8 */
    *(uint64_t *)(frame + 0x2280) = 0x101daf808;  /* 0x100d321c4 */
    *(uint64_t *)(frame + 0x2270) = 0x101d9f420;  /* 0x100d321c8 */
    *(uint64_t *)(frame + 0x226c) = 0x7fa;  /* 0x100d321d0 */
    *(uint64_t *)(frame + 0x2260) = 0x101daf818;  /* 0x100d321dc */
    *(uint64_t *)(frame + 0x2250) = 0x101d9f420;  /* 0x100d321e0 */
    *(uint64_t *)(frame + 0x224c) = 0xa1b;  /* 0x100d321e4 */
    *(uint64_t *)(frame + 0x2240) = 0x101d9f420;  /* 0x100d321e8 */
    *(uint64_t *)(frame + 0x223c) = 0x7ff;  /* 0x100d321f0 */
    *(uint64_t *)(frame + 0x2230) = 0x101daf828;  /* 0x100d321fc */
    *(uint64_t *)(frame + 0x2220) = 0x101daf838;  /* 0x100d32208 */
    *(uint64_t *)(frame + 0x2210) = 0x101daf848;  /* 0x100d32214 */
    *(uint64_t *)(frame + 0x2200) = 0x101d9f420;  /* 0x100d32218 */
    *(uint64_t *)(frame + 0x21fc) = 0x801;  /* 0x100d32220 */
    *(uint64_t *)(frame + 0x21f0) = 0x101daf858;  /* 0x100d3222c */
    *(uint64_t *)(frame + 0x21e0) = 0x101d9f420;  /* 0x100d32230 */
    *(uint64_t *)(frame + 0x21dc) = 0x803;  /* 0x100d32238 */
    *(uint64_t *)(frame + 0x21d0) = 0x101daf868;  /* 0x100d32244 */
    *(uint64_t *)(frame + 0x21c0) = 0x101daf878;  /* 0x100d32250 */
    *(uint64_t *)(frame + 0x21b0) = 0x101daf888;  /* 0x100d3225c */
    *(uint64_t *)(frame + 0x21a0) = 0x101d9f420;  /* 0x100d32260 */
    *(uint64_t *)(frame + 0x219c) = 0x808;  /* 0x100d32268 */
    *(uint64_t *)(frame + 0x2190) = 0x101d9f420;  /* 0x100d3226c */
    *(uint64_t *)(frame + 0x218c) = 0x809;  /* 0x100d32274 */
    *(uint64_t *)(frame + 0x2180) = 0x101daf898;  /* 0x100d32280 */
    *(uint64_t *)(frame + 0x2170) = 0x101daf8a8;  /* 0x100d3228c */
    *(uint64_t *)(frame + 0x2160) = 0x101daf8b8;  /* 0x100d32298 */
    *(uint64_t *)(frame + 0x2150) = 0x101d9f420;  /* 0x100d3229c */
    *(uint64_t *)(frame + 0x214c) = 0x80d;  /* 0x100d322a4 */
    *(uint64_t *)(frame + 0x2140) = 0x101daf8c8;  /* 0x100d322b0 */
    *(uint64_t *)(frame + 0x2130) = 0x101d9f420;  /* 0x100d322b4 */
    *(uint64_t *)(frame + 0x212c) = 0x80f;  /* 0x100d322bc */
    *(uint64_t *)(frame + 0x2120) = 0x101daf8d8;  /* 0x100d322c8 */
    *(uint64_t *)(frame + 0x2110) = 0x101daf8e8;  /* 0x100d322d4 */
    *(uint64_t *)(frame + 0x2100) = 0x101d9f420;  /* 0x100d322d8 */
    *(uint64_t *)(frame + 0x20fc) = 0x812;  /* 0x100d322e0 */
    *(uint64_t *)(frame + 0x20f0) = 0x101d9f420;  /* 0x100d322e4 */
    *(uint64_t *)(frame + 0x20ec) = 0x814;  /* 0x100d322ec */
    *(uint64_t *)(frame + 0x20e0) = 0x101daf8f8;  /* 0x100d322f8 */
    *(uint64_t *)(frame + 0x20d0) = 0x101d9f420;  /* 0x100d322fc */
    *(uint64_t *)(frame + 0x20cc) = 0x815;  /* 0x100d32304 */
    *(uint64_t *)(frame + 0x20c0) = 0x101daf908;  /* 0x100d32310 */
    *(uint64_t *)(frame + 0x20b0) = 0x101daf918;  /* 0x100d3231c */
    *(uint64_t *)(frame + 0x20a0) = 0x101daf928;  /* 0x100d32328 */
    *(uint64_t *)(frame + 0x2090) = 0x101daf938;  /* 0x100d32334 */
    *(uint64_t *)(frame + 0x2080) = 0x101daf948;  /* 0x100d32340 */
    *(uint64_t *)(frame + 0x2070) = 0x101d9f420;  /* 0x100d32344 */
    *(uint64_t *)(frame + 0x206c) = 0x821;  /* 0x100d3234c */
    *(uint64_t *)(frame + 0x2060) = 0x101daf958;  /* 0x100d32358 */
    *(uint64_t *)(frame + 0x2050) = 0x101d9f420;  /* 0x100d3235c */
    *(uint64_t *)(frame + 0x204c) = 0x81e;  /* 0x100d32364 */
    *(uint64_t *)(frame + 0x2040) = 0x101daf968;  /* 0x100d32370 */
    *(uint64_t *)(frame + 0x2030) = 0x101d9f420;  /* 0x100d32374 */
    *(uint64_t *)(frame + 0x202c) = 0x820;  /* 0x100d3237c */
    *(uint64_t *)(frame + 0x2020) = 0x101d9f420;  /* 0x100d32380 */
    *(uint64_t *)(frame + 0x201c) = 0x821;  /* 0x100d32384 */
    *(uint64_t *)(frame + 0x2010) = 0x101d9f420;  /* 0x100d32388 */
    *(uint64_t *)(frame + 0x200c) = 0x84b;  /* 0x100d32390 */
    *(uint64_t *)(frame + 0x2000) = 0x101daf978;  /* 0x100d3239c */
    *(uint64_t *)(frame + 0x1ff0) = 0x101daf988;  /* 0x100d323a8 */
    *(uint64_t *)(frame + 0x1fe0) = 0x101daf998;  /* 0x100d323b4 */
    *(uint64_t *)(frame + 0x1fd0) = 0x101daf9a8;  /* 0x100d323c0 */
    *(uint64_t *)(frame + 0x1fc0) = 0x101daf9b8;  /* 0x100d323cc */
    *(uint64_t *)(frame + 0x1fb0) = 0x101d9f420;  /* 0x100d323d0 */
    *(uint64_t *)(frame + 0x1fac) = 0x82d;  /* 0x100d323d8 */
    *(uint64_t *)(frame + 0x1fa0) = 0x101daf9c8;  /* 0x100d323e4 */
    *(uint64_t *)(frame + 0x1f90) = 0x101d9f420;  /* 0x100d323e8 */
    *(uint64_t *)(frame + 0x1f8c) = 0x82a;  /* 0x100d323f0 */
    *(uint64_t *)(frame + 0x1f80) = 0x101daf9d8;  /* 0x100d323fc */
    *(uint64_t *)(frame + 0x1f70) = 0x101d9f420;  /* 0x100d32400 */
    *(uint64_t *)(frame + 0x1f6c) = 0x82c;  /* 0x100d32408 */
    *(uint64_t *)(frame + 0x1f60) = 0x101d9f420;  /* 0x100d3240c */
    *(uint64_t *)(frame + 0x1f5c) = 0x82d;  /* 0x100d32410 */
    *(uint64_t *)(frame + 0x1f50) = 0x101daf9e8;  /* 0x100d32424 */
    *(uint64_t *)(frame + 0x1f40) = 0x101daf9f8;  /* 0x100d32428 */
    *(uint64_t *)(frame + 0x1f30) = 0x101dafa08;  /* 0x100d3243c */
    *(uint64_t *)(frame + 0x1f20) = 0x101dafa18;  /* 0x100d32440 */
    *(uint64_t *)(frame + 0x1f10) = 0x101d9f420;  /* 0x100d32444 */
    *(uint64_t *)(frame + 0x1f0c) = 0x833;  /* 0x100d32454 */
    *(uint64_t *)(frame + 0x1f00) = 0x101dafa28;  /* 0x100d32458 */
    *(uint64_t *)(frame + 0x1ef0) = 0x101dafa38;  /* 0x100d32464 */
    *(uint64_t *)(frame + 0x1ee0) = 0x101d9f420;  /* 0x100d32468 */
    *(uint64_t *)(frame + 0x1edc) = 0x83b;  /* 0x100d32470 */
    *(uint64_t *)(frame + 0x1ed0) = 0x101dafa48;  /* 0x100d3247c */
    *(uint64_t *)(frame + 0x1ec0) = 0x101d9f420;  /* 0x100d32480 */
    *(uint64_t *)(frame + 0x1ebc) = 0x838;  /* 0x100d32488 */
    *(uint64_t *)(frame + 0x1eb0) = 0x101dafa58;  /* 0x100d32494 */
    *(uint64_t *)(frame + 0x1ea0) = 0x101d9f420;  /* 0x100d32498 */
    *(uint64_t *)(frame + 0x1e9c) = 0x83a;  /* 0x100d324a0 */
    *(uint64_t *)(frame + 0x1e90) = 0x101d9f420;  /* 0x100d324a4 */
    *(uint64_t *)(frame + 0x1e8c) = 0x83b;  /* 0x100d324a8 */
    *(uint64_t *)(frame + 0x1e80) = 0x101d9f420;  /* 0x100d324ac */
    *(uint64_t *)(frame + 0x1e7c) = 0x83c;  /* 0x100d324b4 */
    *(uint64_t *)(frame + 0x1e70) = 0x101dafa68;  /* 0x100d324c0 */
    *(uint64_t *)(frame + 0x1e60) = 0x101d9f420;  /* 0x100d324c4 */
    *(uint64_t *)(frame + 0x1e5c) = 0x83e;  /* 0x100d324cc */
    *(uint64_t *)(frame + 0x1e50) = 0x101dafa78;  /* 0x100d324d8 */
    *(uint64_t *)(frame + 0x1e40) = 0x101d9f420;  /* 0x100d324dc */
    *(uint64_t *)(frame + 0x1e3c) = 0x841;  /* 0x100d324e4 */
    *(uint64_t *)(frame + 0x1e30) = 0x101d9f420;  /* 0x100d324e8 */
    *(uint64_t *)(frame + 0x1e2c) = 0x841;  /* 0x100d324ec */
    *(uint64_t *)(frame + 0x1e20) = 0x101dafa88;  /* 0x100d324f8 */
    *(uint64_t *)(frame + 0x1e10) = 0x101dafa98;  /* 0x100d32504 */
    *(uint64_t *)(frame + 0x1e00) = 0x101dafaa8;  /* 0x100d32510 */
    *(uint64_t *)(frame + 0x1df0) = 0x101dafab8;  /* 0x100d3251c */
    *(uint64_t *)(frame + 0x1de0) = 0x101d9f420;  /* 0x100d32520 */
    *(uint64_t *)(frame + 0x1ddc) = 0x846;  /* 0x100d32528 */
    *(uint64_t *)(frame + 0x1dd0) = 0x101dafac8;  /* 0x100d32534 */
    *(uint64_t *)(frame + 0x1dc0) = 0x101d9f420;  /* 0x100d32538 */
    *(uint64_t *)(frame + 0x1dbc) = 0x848;  /* 0x100d32540 */
    *(uint64_t *)(frame + 0x1db0) = 0x101dafad8;  /* 0x100d3254c */
    *(uint64_t *)(frame + 0x1da0) = 0x101d9f420;  /* 0x100d32550 */
    *(uint64_t *)(frame + 0x1d9c) = 0x84b;  /* 0x100d32554 */
    *(uint64_t *)(frame + 0x1d90) = 0x101d9f420;  /* 0x100d32558 */
    *(uint64_t *)(frame + 0x1d8c) = 0x850;  /* 0x100d32560 */
    *(uint64_t *)(frame + 0x1d80) = 0x101dafae8;  /* 0x100d32574 */
    *(uint64_t *)(frame + 0x1d70) = 0x101dafaf8;  /* 0x100d32578 */
    *(uint64_t *)(frame + 0x1d60) = 0x101dafb08;  /* 0x100d32584 */
    *(uint64_t *)(frame + 0x1d50) = 0x101d9f420;  /* 0x100d32588 */
    *(uint64_t *)(frame + 0x1d4c) = 0x850;  /* 0x100d3258c */
    *(uint64_t *)(frame + 0x1d40) = 0x101d9f420;  /* 0x100d32590 */
    *(uint64_t *)(frame + 0x1d3c) = 0x851;  /* 0x100d32598 */
    *(uint64_t *)(frame + 0x1d30) = 0x101dafb18;  /* 0x100d325a4 */
    *(uint64_t *)(frame + 0x1d20) = 0x101dafb28;  /* 0x100d325b0 */
    *(uint64_t *)(frame + 0x1d10) = 0x101dafb38;  /* 0x100d325bc */
    *(uint64_t *)(frame + 0x1d00) = 0x101d9f420;  /* 0x100d325c0 */
    *(uint64_t *)(frame + 0x1cfc) = 0x855;  /* 0x100d325c8 */
    *(uint64_t *)(frame + 0x1cf0) = 0x101dafb48;  /* 0x100d325d4 */
    *(uint64_t *)(frame + 0x1ce0) = 0x101dafb58;  /* 0x100d325e0 */
    *(uint64_t *)(frame + 0x1cd0) = 0x101d9f420;  /* 0x100d325e4 */
    *(uint64_t *)(frame + 0x1ccc) = 0x858;  /* 0x100d325ec */
    *(uint64_t *)(frame + 0x1cc0) = 0x101dafb68;  /* 0x100d325f8 */
    *(uint64_t *)(frame + 0x1cb0) = 0x101d9f420;  /* 0x100d325fc */
    *(uint64_t *)(frame + 0x1cac) = 0x85a;  /* 0x100d32604 */
    *(uint64_t *)(frame + 0x1ca0) = 0x101dafb78;  /* 0x100d32610 */
    *(uint64_t *)(frame + 0x1c90) = 0x101d9f420;  /* 0x100d32614 */
    *(uint64_t *)(frame + 0x1c8c) = 0x85c;  /* 0x100d3261c */
    *(uint64_t *)(frame + 0x1c80) = 0x101dafb88;  /* 0x100d32628 */
    *(uint64_t *)(frame + 0x1c70) = 0x101d9f420;  /* 0x100d3262c */
    *(uint64_t *)(frame + 0x1c6c) = 0x861;  /* 0x100d32634 */
    *(uint64_t *)(frame + 0x1c60) = 0x101dafb98;  /* 0x100d32640 */
    *(uint64_t *)(frame + 0x1c50) = 0x101dafba8;  /* 0x100d3264c */
    *(uint64_t *)(frame + 0x1c40) = 0x101d9f420;  /* 0x100d32650 */
    *(uint64_t *)(frame + 0x1c3c) = 0x861;  /* 0x100d32654 */
    *(uint64_t *)(frame + 0x1c30) = 0x101d9f420;  /* 0x100d32658 */
    *(uint64_t *)(frame + 0x1c2c) = 0x864;  /* 0x100d32660 */
    *(uint64_t *)(frame + 0x1c20) = 0x101dafbb8;  /* 0x100d3266c */
    *(uint64_t *)(frame + 0x1c10) = 0x101d9f420;  /* 0x100d32670 */
    *(uint64_t *)(frame + 0x1c0c) = 0x864;  /* 0x100d3267c */
    *(uint64_t *)(frame + 0x1c00) = 0x101dafbc8;  /* 0x100d32680 */
    *(uint64_t *)(frame + 0x1bf0) = 0x101d9f420;  /* 0x100d32684 */
    *(uint64_t *)(frame + 0x1bec) = 0x866;  /* 0x100d32694 */
    *(uint64_t *)(frame + 0x1be0) = 0x101dafbd8;  /* 0x100d32698 */
    *(uint64_t *)(frame + 0x1bd0) = 0x101d9f420;  /* 0x100d3269c */
    *(uint64_t *)(frame + 0x1bcc) = 0x868;  /* 0x100d326ac */
    *(uint64_t *)(frame + 0x1bc0) = 0x101dafbe8;  /* 0x100d326b0 */
    *(uint64_t *)(frame + 0x1bb0) = 0x101dafbf8;  /* 0x100d326c4 */
    *(uint64_t *)(frame + 0x1ba0) = 0x101dafc08;  /* 0x100d326c8 */
    *(uint64_t *)(frame + 0x1b90) = 0x101dafc18;  /* 0x100d326d4 */
    *(uint64_t *)(frame + 0x1b80) = 0x101d9f420;  /* 0x100d326d8 */
    *(uint64_t *)(frame + 0x1b7c) = 0x86d;  /* 0x100d326e0 */
    *(uint64_t *)(frame + 0x1b70) = 0x101d9f420;  /* 0x100d326e4 */
    *(uint64_t *)(frame + 0x1b6c) = 0x86e;  /* 0x100d326f4 */
    *(uint64_t *)(frame + 0x1b60) = 0x101dafc28;  /* 0x100d326f8 */
    *(uint64_t *)(frame + 0x1b50) = 0x101d9f420;  /* 0x100d326fc */
    *(uint64_t *)(frame + 0x1b4c) = 0x870;  /* 0x100d3270c */
    *(uint64_t *)(frame + 0x1b40) = 0x101dafc38;  /* 0x100d32710 */
    *(uint64_t *)(frame + 0x1b30) = 0x101dafc48;  /* 0x100d32724 */
    *(uint64_t *)(frame + 0x1b20) = 0x101dafc58;  /* 0x100d32728 */
    *(uint64_t *)(frame + 0x1b10) = 0x101d9f420;  /* 0x100d3272c */
    *(uint64_t *)(frame + 0x1b0c) = 0x874;  /* 0x100d3273c */
    *(uint64_t *)(frame + 0x1b00) = 0x101dafc68;  /* 0x100d32740 */
    *(uint64_t *)(frame + 0x1af0) = 0x101dafc78;  /* 0x100d32754 */
    *(uint64_t *)(frame + 0x1ae0) = 0x101dafc88;  /* 0x100d32758 */
    *(uint64_t *)(frame + 0x1ad0) = 0x101d9f420;  /* 0x100d3275c */
    *(uint64_t *)(frame + 0x1acc) = 0x87a;  /* 0x100d32764 */
    *(uint64_t *)(frame + 0x1ac0) = 0x101d9f420;  /* 0x100d32768 */
    *(uint64_t *)(frame + 0x1abc) = 0x87a;  /* 0x100d3276c */
    *(uint64_t *)(frame + 0x1ab0) = 0x101dafc98;  /* 0x100d32778 */
    *(uint64_t *)(frame + 0x1aa0) = 0x101d9f420;  /* 0x100d3277c */
    *(uint64_t *)(frame + 0x1a9c) = 0x897;  /* 0x100d32784 */
    *(uint64_t *)(frame + 0x1a90) = 0x101dafca8;  /* 0x100d32790 */
    *(uint64_t *)(frame + 0x1a80) = 0x101dafcb8;  /* 0x100d3279c */
    *(uint64_t *)(frame + 0x1a70) = 0x101dafcc8;  /* 0x100d327a8 */
    *(uint64_t *)(frame + 0x1a60) = 0x101dafcd8;  /* 0x100d327b4 */
    *(uint64_t *)(frame + 0x1a50) = 0x101dafce8;  /* 0x100d327c0 */
    *(uint64_t *)(frame + 0x1a3c) = 0x882;  /* 0x100d327c8 */
    *(uint64_t *)(frame + 0x1a30) = 0x101dafcf8;  /* 0x100d327d4 */
    *(uint64_t *)(frame + 0x1a1c) = 0x885;  /* 0x100d327e4 */
    *(uint64_t *)(frame + 0x1a10) = 0x101dafd08;  /* 0x100d327e8 */
    *(uint64_t *)(frame + 0x19fc) = 0x886;  /* 0x100d327f0 */
    *(uint64_t *)(frame + 0x19ec) = 0x88a;  /* 0x100d327f8 */
    *(uint64_t *)(frame + 0x19e0) = 0x101dafd18;  /* 0x100d32804 */
    *(uint64_t *)(frame + 0x19cc) = 0x889;  /* 0x100d3280c */
    *(uint64_t *)(frame + 0x19bc) = 0x88a;  /* 0x100d32810 */
    *(uint64_t *)(frame + 0x19ac) = 0x897;  /* 0x100d32814 */
    *(uint64_t *)(frame + 0x19a0) = 0x101dafd28;  /* 0x100d32820 */
    *(uint64_t *)(frame + 0x1990) = 0x101dafd38;  /* 0x100d3282c */
    *(uint64_t *)(frame + 0x1980) = 0x101dafd48;  /* 0x100d32838 */
    *(uint64_t *)(frame + 0x1970) = 0x101dafd58;  /* 0x100d32844 */
    *(uint64_t *)(frame + 0x195c) = 0x891;  /* 0x100d3284c */
    *(uint64_t *)(frame + 0x194c) = 0x891;  /* 0x100d32850 */
    *(uint64_t *)(frame + 0x193c) = 0x897;  /* 0x100d3285c */
    *(uint64_t *)(frame + 0x1930) = 0x101dafd68;  /* 0x100d32860 */
    *(uint64_t *)(frame + 0x1920) = 0x101dafd78;  /* 0x100d32874 */
    *(uint64_t *)(frame + 0x1910) = 0x101dafd88;  /* 0x100d32878 */
    *(uint64_t *)(frame + 0x1900) = 0x101dafd98;  /* 0x100d32884 */
    *(uint64_t *)(frame + 0x18ec) = 0x897;  /* 0x100d32888 */
    *(uint64_t *)(frame + 0x18e0) = 0x101dafda8;  /* 0x100d32894 */
    *(uint64_t *)(frame + 0x1760) = 0x101dafe98;  /* 0x100d328a0 */
    *(uint64_t *)(frame + 0x1730) = 0x101dafec8;  /* 0x100d328ac */
    *(uint64_t *)(frame + 0x1620) = 0x101daff78;  /* 0x100d328b8 */
    *(uint64_t *)(frame + 0x1530) = 0x101dafff8;  /* 0x100d328c4 */
    *(uint64_t *)(frame + 0x14b0) = 0x101db0038;  /* 0x100d328d4 */
    *(uint64_t *)(frame + 0x1470) = 0x101db0058;  /* 0x100d328e0 */
    *(uint64_t *)(frame + 0x13a0) = 0x101db00c8;  /* 0x100d328ec */
    *(uint64_t *)(frame + 0x1310) = 0x101db0138;  /* 0x100d328f8 */
    *(uint64_t *)(frame + 0x1290) = 0x101db0188;  /* 0x100d32904 */
    *(uint64_t *)(frame + 0x1220) = 0x101db01c8;  /* 0x100d32910 */
    *(uint64_t *)(frame + 0x11cc) = 0x90a;  /* 0x100d32918 */
    *(uint64_t *)(frame + 0xd60) = 0x101db0488;  /* 0x100d32934 */
    *(uint64_t *)(frame + 0xd3c) = 0x963;  /* 0x100d3293c */
    *(uint64_t *)(frame + 0xd10) = 0x101db04c8;  /* 0x100d32948 */
    *(uint64_t *)(frame + 0xd30) = 0x101db04a8;  /* 0x100d32954 */
    *(uint64_t *)(frame + 0xd20) = 0x101db04b8;  /* 0x100d32960 */
    *(uint64_t *)(frame + 0xd50) = 0x101db0498;  /* 0x100d3296c */
    *(uint64_t *)(frame + 0xd40) = 0x101d9f420;  /* 0x100d32978 */
    *(uint64_t *)(frame + 0xda0) = 0x101db0468;  /* 0x100d3297c */
    *(uint64_t *)(frame + 0xd7c) = 0x95f;  /* 0x100d32984 */
    *(uint64_t *)(frame + 0xd70) = 0x101d9f420;  /* 0x100d32988 */
    *(uint64_t *)(frame + 0xd6c) = 0x960;  /* 0x100d32990 */
    *(uint64_t *)(frame + 0xd90) = 0x101db0478;  /* 0x100d3299c */
    *(uint64_t *)(frame + 0xd80) = 0x101d9f420;  /* 0x100d329a8 */
    *(uint64_t *)(frame + 0xde0) = 0x101db0448;  /* 0x100d329ac */
    *(uint64_t *)(frame + 0xdbc) = 0x95a;  /* 0x100d329b4 */
    *(uint64_t *)(frame + 0xdb0) = 0x101d9f420;  /* 0x100d329b8 */
    *(uint64_t *)(frame + 0xdac) = 0x95b;  /* 0x100d329c0 */
    *(uint64_t *)(frame + 0xdd0) = 0x101db0458;  /* 0x100d329cc */
    *(uint64_t *)(frame + 0xdc0) = 0x101d9f420;  /* 0x100d329d8 */
    *(uint64_t *)(frame + 0x1160) = 0x101db0238;  /* 0x100d329dc */
    *(uint64_t *)(frame + 0xdfc) = 0x956;  /* 0x100d329e4 */
    *(uint64_t *)(frame + 0xdf0) = 0x101d9f420;  /* 0x100d329e8 */
    *(uint64_t *)(frame + 0xdec) = 0x957;  /* 0x100d329f0 */
    *(uint64_t *)(frame + 0xe20) = 0x101db0428;  /* 0x100d329f8 */
    *(uint64_t *)(frame + 0xe10) = 0x101db0438;  /* 0x100d32a04 */
    *(uint64_t *)(frame + 0xe00) = 0x101d9f420;  /* 0x100d32a08 */
    *(uint64_t *)(frame + 0xe60) = 0x101db03f8;  /* 0x100d32a14 */
    *(uint64_t *)(frame + 0xe30) = 0x101d9f420;  /* 0x100d32a18 */
    *(uint64_t *)(frame + 0xe2c) = 0x953;  /* 0x100d32a20 */
    *(uint64_t *)(frame + 0xe50) = 0x101db0408;  /* 0x100d32a2c */
    *(uint64_t *)(frame + 0xe40) = 0x101db0418;  /* 0x100d32a38 */
    *(uint64_t *)(frame + 0xe80) = 0x101d9f420;  /* 0x100d32a3c */
    *(uint64_t *)(frame + 0xe7c) = 0x94b;  /* 0x100d32a44 */
    *(uint64_t *)(frame + 0xe70) = 0x101db03e8;  /* 0x100d32a50 */
    *(uint64_t *)(frame + 0xe90) = 0x101db03d8;  /* 0x100d32a58 */
    *(uint64_t *)(frame + 0xea0) = 0x101d9f420;  /* 0x100d32a64 */
    *(uint64_t *)(frame + 0xe9c) = 0x949;  /* 0x100d32a68 */
    *(uint64_t *)(frame + 0xec0) = 0x101db03c8;  /* 0x100d32a6c */
    *(uint64_t *)(frame + 0xeac) = 0x948;  /* 0x100d32a74 */
    *(uint64_t *)(frame + 0xeb0) = 0x101d9f420;  /* 0x100d32a80 */
    *(uint64_t *)(frame + 0xee0) = 0x101db03b8;  /* 0x100d32a84 */
    *(uint64_t *)(frame + 0xecc) = 0x946;  /* 0x100d32a8c */
    *(uint64_t *)(frame + 0xed0) = 0x101d9f420;  /* 0x100d32a98 */
    *(uint64_t *)(frame + 0xf10) = 0x101db0398;  /* 0x100d32a9c */
    *(uint64_t *)(frame + 0xf00) = 0x101db03a8;  /* 0x100d32aa8 */
    *(uint64_t *)(frame + 0xef0) = 0x101d9f420;  /* 0x100d32aac */
    *(uint64_t *)(frame + 0xeec) = 0x949;  /* 0x100d32ab0 */
    *(uint64_t *)(frame + 0xf1c) = 0x940;  /* 0x100d32abc */
    *(uint64_t *)(frame + 0xf20) = 0x101d9f420;  /* 0x100d32ac8 */
    *(uint64_t *)(frame + 0xf40) = 0x101db0378;  /* 0x100d32acc */
    *(uint64_t *)(frame + 0xf30) = 0x101db0388;  /* 0x100d32ad8 */
    *(uint64_t *)(frame + 0xf60) = 0x101db0358;  /* 0x100d32ae4 */
    *(uint64_t *)(frame + 0xf50) = 0x101db0368;  /* 0x100d32af0 */
    *(uint64_t *)(frame + 0xf80) = 0x101db0338;  /* 0x100d32afc */
    *(uint64_t *)(frame + 0xf70) = 0x101db0348;  /* 0x100d32b08 */
    *(uint64_t *)(frame + 0xfa0) = 0x101db0318;  /* 0x100d32b14 */
    *(uint64_t *)(frame + 0xf90) = 0x101db0328;  /* 0x100d32b20 */
    *(uint64_t *)(frame + 0xfc0) = 0x101db02f8;  /* 0x100d32b2c */
    *(uint64_t *)(frame + 0xfb0) = 0x101db0308;  /* 0x100d32b38 */
    *(uint64_t *)(frame + 0xff0) = 0x101db02d8;  /* 0x100d32b44 */
    *(uint64_t *)(frame + 0xfe0) = 0x101d9f420;  /* 0x100d32b48 */
    *(uint64_t *)(frame + 0xfdc) = 0x933;  /* 0x100d32b4c */
    *(uint64_t *)(frame + 0xfd0) = 0x101db02e8;  /* 0x100d32b58 */
    *(uint64_t *)(frame + 0x1050) = 0x101db0288;  /* 0x100d32b64 */
    *(uint64_t *)(frame + 0x1000) = 0x101d9f420;  /* 0x100d32b6c */
    *(uint64_t *)(frame + 0xffc) = 0x933;  /* 0x100d32b70 */
    *(uint64_t *)(frame + 0x1020) = 0x101db02b8;  /* 0x100d32b7c */
    *(uint64_t *)(frame + 0x1010) = 0x101db02c8;  /* 0x100d32b88 */
    *(uint64_t *)(frame + 0x1040) = 0x101db0298;  /* 0x100d32b94 */
    *(uint64_t *)(frame + 0x1030) = 0x101db02a8;  /* 0x100d32ba0 */
    *(uint64_t *)(frame + 0x10fc) = 0x921;  /* 0x100d32ba4 */
    *(uint64_t *)(frame + 0x1070) = 0x101d9f420;  /* 0x100d32ba8 */
    *(uint64_t *)(frame + 0x106c) = 0x928;  /* 0x100d32bac */
    *(uint64_t *)(frame + 0x1060) = 0x101d9f420;  /* 0x100d32bb0 */
    *(uint64_t *)(frame + 0x105c) = 0x929;  /* 0x100d32bb8 */
    *(uint64_t *)(frame + 0x109c) = 0x927;  /* 0x100d32bbc */
    *(uint64_t *)(frame + 0x1090) = 0x101d9f420;  /* 0x100d32bc0 */
    *(uint64_t *)(frame + 0x108c) = 0x926;  /* 0x100d32bc8 */
    *(uint64_t *)(frame + 0x1080) = 0x101d9f420;  /* 0x100d32bcc */
    *(uint64_t *)(frame + 0x107c) = 0x927;  /* 0x100d32bd0 */
    *(uint64_t *)(frame + 0x10ac) = 0x921;  /* 0x100d32bd8 */
    *(uint64_t *)(frame + 0x10bc) = 0x920;  /* 0x100d32be0 */
    *(uint64_t *)(frame + 0x10b0) = 0x101d9f420;  /* 0x100d32be4 */
    *(uint64_t *)(frame + 0x10a0) = 0x101d9f420;  /* 0x100d32be8 */
    *(uint64_t *)(frame + 0x10ec) = 0x91d;  /* 0x100d32bec */
    *(uint64_t *)(frame + 0x10d0) = 0x101d9f420;  /* 0x100d32bf8 */
    *(uint64_t *)(frame + 0x10cc) = 0x920;  /* 0x100d32bfc */
    *(uint64_t *)(frame + 0x10c0) = 0x101d9f420;  /* 0x100d32c00 */
    *(uint64_t *)(frame + 0x10e0) = 0x101db0278;  /* 0x100d32c0c */
    *(uint64_t *)(frame + 0x10f0) = 0x101d9f420;  /* 0x100d32c18 */
    *(uint64_t *)(frame + 0x1a40) = 0x101d9f420;  /* 0x100d32c1c */
    *(uint64_t *)(frame + 0x111c) = 0x927;  /* 0x100d32c20 */
    *(uint64_t *)(frame + 0x1110) = 0x101db0268;  /* 0x100d32c2c */
    *(uint64_t *)(frame + 0x1100) = 0x101d9f420;  /* 0x100d32c30 */
    *(uint64_t *)(frame + 0x113c) = 0x916;  /* 0x100d32c38 */
    *(uint64_t *)(frame + 0x1130) = 0x101db0258;  /* 0x100d32c44 */
    *(uint64_t *)(frame + 0x1120) = 0x101d9f420;  /* 0x100d32c48 */
    *(uint64_t *)(frame + 0x1150) = 0x101db0248;  /* 0x100d32c54 */
    *(uint64_t *)(frame + 0x1140) = 0x101d9f420;  /* 0x100d32c60 */
    *(uint64_t *)(frame + 0x11c0) = 0x101db01f8;  /* 0x100d32c64 */
    *(uint64_t *)(frame + 0x1180) = 0x101d9f420;  /* 0x100d32c68 */
    *(uint64_t *)(frame + 0x117c) = 0x928;  /* 0x100d32c6c */
    *(uint64_t *)(frame + 0x1170) = 0x101db0228;  /* 0x100d32c78 */
    *(uint64_t *)(frame + 0x11a0) = 0x101d9f420;  /* 0x100d32c7c */
    *(uint64_t *)(frame + 0x119c) = 0x90d;  /* 0x100d32c84 */
    *(uint64_t *)(frame + 0x1190) = 0x101db0218;  /* 0x100d32c90 */
    *(uint64_t *)(frame + 0x11b0) = 0x101db0208;  /* 0x100d32c9c */
    *(uint64_t *)(frame + 0x11d0) = 0x101d9f420;  /* 0x100d32ca8 */
    *(uint64_t *)(frame + 0x1a20) = 0x101d9f420;  /* 0x100d32cac */
    *(uint64_t *)(frame + 0x1210) = 0x101db01d8;  /* 0x100d32cb0 */
    *(uint64_t *)(frame + 0x11ec) = 0x909;  /* 0x100d32cb8 */
    *(uint64_t *)(frame + 0x11e0) = 0x101d9f420;  /* 0x100d32cbc */
    *(uint64_t *)(frame + 0x11dc) = 0x909;  /* 0x100d32cc0 */
    *(uint64_t *)(frame + 0x1200) = 0x101db01e8;  /* 0x100d32ccc */
    *(uint64_t *)(frame + 0x11f0) = 0x101d9f420;  /* 0x100d32cd8 */
    *(uint64_t *)(frame + 0x1240) = 0x101db01b8;  /* 0x100d32cdc */
    *(uint64_t *)(frame + 0x124c) = 0x928;  /* 0x100d32ce8 */
    *(uint64_t *)(frame + 0x1230) = 0x101d9f420;  /* 0x100d32cec */
    *(uint64_t *)(frame + 0x122c) = 0x928;  /* 0x100d32cf0 */
    *(uint64_t *)(frame + 0x1260) = 0x101db01a8;  /* 0x100d32cf4 */
    *(uint64_t *)(frame + 0x1270) = 0x101d9f420;  /* 0x100d32d00 */
    *(uint64_t *)(frame + 0x126c) = 0x928;  /* 0x100d32d04 */
    *(uint64_t *)(frame + 0x1250) = 0x101d9f420;  /* 0x100d32d08 */
    *(uint64_t *)(frame + 0x1a00) = 0x101d9f420;  /* 0x100d32d0c */
    *(uint64_t *)(frame + 0x1280) = 0x101db0198;  /* 0x100d32d10 */
    *(uint64_t *)(frame + 0x12a0) = 0x101d9f420;  /* 0x100d32d1c */
    *(uint64_t *)(frame + 0x129c) = 0x928;  /* 0x100d32d20 */
    *(uint64_t *)(frame + 0x19f0) = 0x101d9f420;  /* 0x100d32d24 */
    *(uint64_t *)(frame + 0x1300) = 0x101db0148;  /* 0x100d32d28 */
    *(uint64_t *)(frame + 0x12dc) = 0x928;  /* 0x100d32d2c */
    *(uint64_t *)(frame + 0x12b0) = 0x101d9f420;  /* 0x100d32d30 */
    *(uint64_t *)(frame + 0x12ac) = 0x8fc;  /* 0x100d32d38 */
    *(uint64_t *)(frame + 0x12d0) = 0x101db0168;  /* 0x100d32d44 */
    *(uint64_t *)(frame + 0x12c0) = 0x101db0178;  /* 0x100d32d50 */
    *(uint64_t *)(frame + 0x12f0) = 0x101db0158;  /* 0x100d32d5c */
    *(uint64_t *)(frame + 0x12e0) = 0x101d9f420;  /* 0x100d32d68 */
    *(uint64_t *)(frame + 0x19d0) = 0x101d9f420;  /* 0x100d32d6c */
    *(uint64_t *)(frame + 0x1320) = 0x101db0128;  /* 0x100d32d70 */
    *(uint64_t *)(frame + 0x1330) = 0x101d9f420;  /* 0x100d32d7c */
    *(uint64_t *)(frame + 0x132c) = 0x928;  /* 0x100d32d80 */
    *(uint64_t *)(frame + 0x1390) = 0x101db00d8;  /* 0x100d32d84 */
    *(uint64_t *)(frame + 0x133c) = 0x8f3;  /* 0x100d32d8c */
    *(uint64_t *)(frame + 0x1340) = 0x101d9f420;  /* 0x100d32d98 */
    *(uint64_t *)(frame + 0x1360) = 0x101db0108;  /* 0x100d32d9c */
    *(uint64_t *)(frame + 0x1350) = 0x101db0118;  /* 0x100d32da8 */
    *(uint64_t *)(frame + 0x1380) = 0x101db00e8;  /* 0x100d32db4 */
    *(uint64_t *)(frame + 0x1370) = 0x101db00f8;  /* 0x100d32dc0 */
    *(uint64_t *)(frame + 0x19c0) = 0x101d9f420;  /* 0x100d32dcc */
    *(uint64_t *)(frame + 0x13b0) = 0x101db00b8;  /* 0x100d32dd0 */
    *(uint64_t *)(frame + 0x13c0) = 0x101d9f420;  /* 0x100d32ddc */
    *(uint64_t *)(frame + 0x13bc) = 0x928;  /* 0x100d32de0 */
    *(uint64_t *)(frame + 0x13e0) = 0x101db00a8;  /* 0x100d32de4 */
    *(uint64_t *)(frame + 0x13cc) = 0x8ea;  /* 0x100d32dec */
    *(uint64_t *)(frame + 0x13d0) = 0x101d9f420;  /* 0x100d32df8 */
    *(uint64_t *)(frame + 0x1410) = 0x101db0088;  /* 0x100d32dfc */
    *(uint64_t *)(frame + 0x1400) = 0x101d9f420;  /* 0x100d32e00 */
    *(uint64_t *)(frame + 0x13fc) = 0x928;  /* 0x100d32e04 */
    *(uint64_t *)(frame + 0x13f0) = 0x101db0098;  /* 0x100d32e10 */
    *(uint64_t *)(frame + 0x143c) = 0x928;  /* 0x100d32e14 */
    *(uint64_t *)(frame + 0x1430) = 0x101db0078;  /* 0x100d32e20 */
    *(uint64_t *)(frame + 0x1420) = 0x101d9f420;  /* 0x100d32e24 */
    *(uint64_t *)(frame + 0x141c) = 0x928;  /* 0x100d32e28 */
    *(uint64_t *)(frame + 0x1460) = 0x101d9f420;  /* 0x100d32e2c */
    *(uint64_t *)(frame + 0x145c) = 0x928;  /* 0x100d32e30 */
    *(uint64_t *)(frame + 0x1450) = 0x101db0068;  /* 0x100d32e3c */
    *(uint64_t *)(frame + 0x1440) = 0x101d9f420;  /* 0x100d32e40 */
    *(uint64_t *)(frame + 0x1490) = 0x101d9f420;  /* 0x100d32e4c */
    *(uint64_t *)(frame + 0x148c) = 0x928;  /* 0x100d32e50 */
    *(uint64_t *)(frame + 0x1480) = 0x101d9f420;  /* 0x100d32e54 */
    *(uint64_t *)(frame + 0x147c) = 0x928;  /* 0x100d32e58 */
    *(uint64_t *)(frame + 0x19b0) = 0x101d9f420;  /* 0x100d32e5c */
    *(uint64_t *)(frame + 0x14a0) = 0x101db0048;  /* 0x100d32e60 */
    *(uint64_t *)(frame + 0x14c0) = 0x101d9f420;  /* 0x100d32e6c */
    *(uint64_t *)(frame + 0x14bc) = 0x928;  /* 0x100d32e70 */
    *(uint64_t *)(frame + 0x1960) = 0x101d9f420;  /* 0x100d32e74 */
    *(uint64_t *)(frame + 0x14e0) = 0x101db0028;  /* 0x100d32e78 */
    *(uint64_t *)(frame + 0x14d0) = 0x101d9f420;  /* 0x100d32e84 */
    *(uint64_t *)(frame + 0x14cc) = 0x928;  /* 0x100d32e88 */
    *(uint64_t *)(frame + 0x1510) = 0x101db0008;  /* 0x100d32e8c */
    *(uint64_t *)(frame + 0x1500) = 0x101d9f420;  /* 0x100d32e90 */
    *(uint64_t *)(frame + 0x14fc) = 0x928;  /* 0x100d32e94 */
    *(uint64_t *)(frame + 0x14f0) = 0x101db0018;  /* 0x100d32ea0 */
    *(uint64_t *)(frame + 0x151c) = 0x928;  /* 0x100d32eac */
    *(uint64_t *)(frame + 0x1520) = 0x101d9f420;  /* 0x100d32eb8 */
    *(uint64_t *)(frame + 0x1590) = 0x101daffc8;  /* 0x100d32ebc */
    *(uint64_t *)(frame + 0x154c) = 0x8d2;  /* 0x100d32ec4 */
    *(uint64_t *)(frame + 0x1540) = 0x101d9f420;  /* 0x100d32ec8 */
    *(uint64_t *)(frame + 0x153c) = 0x8d3;  /* 0x100d32ed0 */
    *(uint64_t *)(frame + 0x156c) = 0x8d0;  /* 0x100d32ed8 */
    *(uint64_t *)(frame + 0x1560) = 0x101daffe8;  /* 0x100d32ee4 */
    *(uint64_t *)(frame + 0x1550) = 0x101d9f420;  /* 0x100d32ee8 */
    *(uint64_t *)(frame + 0x1580) = 0x101daffd8;  /* 0x100d32ef4 */
    *(uint64_t *)(frame + 0x1570) = 0x101d9f420;  /* 0x100d32f00 */
    *(uint64_t *)(frame + 0x15b0) = 0x101daffb8;  /* 0x100d32f04 */
    *(uint64_t *)(frame + 0x159c) = 0x8cd;  /* 0x100d32f0c */
    *(uint64_t *)(frame + 0x15a0) = 0x101d9f420;  /* 0x100d32f18 */
    *(uint64_t *)(frame + 0x15d0) = 0x101daffa8;  /* 0x100d32f1c */
    *(uint64_t *)(frame + 0x15bc) = 0x8cb;  /* 0x100d32f24 */
    *(uint64_t *)(frame + 0x15c0) = 0x101d9f420;  /* 0x100d32f30 */
    *(uint64_t *)(frame + 0x15f0) = 0x101daff98;  /* 0x100d32f34 */
    *(uint64_t *)(frame + 0x15dc) = 0x8c9;  /* 0x100d32f3c */
    *(uint64_t *)(frame + 0x15e0) = 0x101d9f420;  /* 0x100d32f48 */
    *(uint64_t *)(frame + 0x1610) = 0x101daff88;  /* 0x100d32f4c */
    *(uint64_t *)(frame + 0x15fc) = 0x8c7;  /* 0x100d32f54 */
    *(uint64_t *)(frame + 0x1600) = 0x101d9f420;  /* 0x100d32f60 */
    *(uint64_t *)(frame + 0x1950) = 0x101d9f420;  /* 0x100d32f64 */
    *(uint64_t *)(frame + 0x1660) = 0x101daff58;  /* 0x100d32f68 */
    *(uint64_t *)(frame + 0x163c) = 0x8c4;  /* 0x100d32f70 */
    *(uint64_t *)(frame + 0x1630) = 0x101d9f420;  /* 0x100d32f74 */
    *(uint64_t *)(frame + 0x162c) = 0x8c4;  /* 0x100d32f78 */
    *(uint64_t *)(frame + 0x1650) = 0x101daff68;  /* 0x100d32f84 */
    *(uint64_t *)(frame + 0x1640) = 0x101d9f420;  /* 0x100d32f90 */
    *(uint64_t *)(frame + 0x16a0) = 0x101daff28;  /* 0x100d32f94 */
    *(uint64_t *)(frame + 0x166c) = 0x8c0;  /* 0x100d32f9c */
    *(uint64_t *)(frame + 0x1670) = 0x101d9f420;  /* 0x100d32fa8 */
    *(uint64_t *)(frame + 0x1690) = 0x101daff38;  /* 0x100d32fac */
    *(uint64_t *)(frame + 0x1680) = 0x101daff48;  /* 0x100d32fb8 */
    *(uint64_t *)(frame + 0x16e0) = 0x101dafef8;  /* 0x100d32fc4 */
    *(uint64_t *)(frame + 0x16ac) = 0x8bc;  /* 0x100d32fcc */
    *(uint64_t *)(frame + 0x16b0) = 0x101d9f420;  /* 0x100d32fd8 */
    *(uint64_t *)(frame + 0x16d0) = 0x101daff08;  /* 0x100d32fdc */
    *(uint64_t *)(frame + 0x16c0) = 0x101daff18;  /* 0x100d32fe8 */
    *(uint64_t *)(frame + 0x16ec) = 0x8b8;  /* 0x100d32ff0 */
    *(uint64_t *)(frame + 0x1940) = 0x101d9f420;  /* 0x100d32ff4 */
    *(uint64_t *)(frame + 0x170c) = 0x8b8;  /* 0x100d32ff8 */
    *(uint64_t *)(frame + 0x1700) = 0x101dafee8;  /* 0x100d33004 */
    *(uint64_t *)(frame + 0x16f0) = 0x101d9f420;  /* 0x100d33008 */
    *(uint64_t *)(frame + 0x1720) = 0x101dafed8;  /* 0x100d33014 */
    *(uint64_t *)(frame + 0x1710) = 0x101d9f420;  /* 0x100d33020 */
    *(uint64_t *)(frame + 0x18f0) = 0x101d9f420;  /* 0x100d33024 */
    *(uint64_t *)(frame + 0x1750) = 0x101dafea8;  /* 0x100d33028 */
    *(uint64_t *)(frame + 0x1740) = 0x101dafeb8;  /* 0x100d33034 */
    *(uint64_t *)(frame + 0x177c) = 0x8ae;  /* 0x100d3303c */
    *(uint64_t *)(frame + 0x176c) = 0x8af;  /* 0x100d33044 */
    *(uint64_t *)(frame + 0x1770) = 0x101d9f420;  /* 0x100d33050 */
    *(uint64_t *)(frame + 0x18d0) = 0x101dafdb8;  /* 0x100d33054 */
    *(uint64_t *)(frame + 0x178c) = 0x8ad;  /* 0x100d3305c */
    *(uint64_t *)(frame + 0x1780) = 0x101d9f420;  /* 0x100d33068 */
    *(uint64_t *)(frame + 0x17c0) = 0x101dafe68;  /* 0x100d3306c */
    *(uint64_t *)(frame + 0x17b0) = 0x101dafe78;  /* 0x100d33070 */
    *(uint64_t *)(frame + 0x17a0) = 0x101dafe88;  /* 0x100d3307c */
    *(uint64_t *)(frame + 0x1790) = 0x101d9f420;  /* 0x100d33080 */
    *(uint64_t *)(frame + 0x18c0) = 0x101d9f420;  /* 0x100d33084 */
    *(uint64_t *)(frame + 0x17fc) = 0x8a6;  /* 0x100d3308c */
    *(uint64_t *)(frame + 0x17d0) = 0x101d9f420;  /* 0x100d33090 */
    *(uint64_t *)(frame + 0x17cc) = 0x8a9;  /* 0x100d33098 */
    *(uint64_t *)(frame + 0x17f0) = 0x101dafe48;  /* 0x100d330a4 */
    *(uint64_t *)(frame + 0x17e0) = 0x101dafe58;  /* 0x100d330b0 */
    *(uint64_t *)(frame + 0x1820) = 0x101dafe28;  /* 0x100d330b8 */
    *(uint64_t *)(frame + 0x1810) = 0x101dafe38;  /* 0x100d330c4 */
    *(uint64_t *)(frame + 0x1800) = 0x101d9f420;  /* 0x100d330c8 */
    *(uint64_t *)(frame + 0x1860) = 0x101dafdf8;  /* 0x100d330d4 */
    *(uint64_t *)(frame + 0x1830) = 0x101d9f420;  /* 0x100d330d8 */
    *(uint64_t *)(frame + 0x182c) = 0x8a3;  /* 0x100d330e0 */
    *(uint64_t *)(frame + 0x1850) = 0x101dafe08;  /* 0x100d330ec */
    *(uint64_t *)(frame + 0x1840) = 0x101dafe18;  /* 0x100d330f8 */
    *(uint64_t *)(frame + 0x18bc) = 0x89a;  /* 0x100d330fc */
    *(uint64_t *)(frame + 0x187c) = 0x89e;  /* 0x100d33104 */
    *(uint64_t *)(frame + 0x1870) = 0x101d9f420;  /* 0x100d33108 */
    *(uint64_t *)(frame + 0x186c) = 0x89f;  /* 0x100d33110 */
    *(uint64_t *)(frame + 0x1890) = 0x101dafde8;  /* 0x100d33124 */
    *(uint64_t *)(frame + 0x1880) = 0x101d9f420;  /* 0x100d33128 */
    *(uint64_t *)(frame + 0x18b0) = 0x101dafdc8;  /* 0x100d3312c */
    *(uint64_t *)(frame + 0x18a0) = 0x101dafdd8;  /* 0x100d33130 */
    *(uint64_t *)(frame + 0xd00) = 0x101db04d8;  /* 0x100d3313c */
    *(uint64_t *)(frame + 0xcf0) = 0x101d9f420;  /* 0x100d33140 */
    *(uint64_t *)(frame + 0xcec) = 0x968;  /* 0x100d33148 */
    *(uint64_t *)(frame + 0xce0) = 0x101d9f420;  /* 0x100d3314c */
    *(uint64_t *)(frame + 0xcdc) = 0x969;  /* 0x100d3315c */
    *(uint64_t *)(frame + 0xcd0) = 0x101db04e8;  /* 0x100d33160 */
    *(uint64_t *)(frame + 0xcc0) = 0x101db04f8;  /* 0x100d33174 */
    *(uint64_t *)(frame + 0xcb0) = 0x101db0508;  /* 0x100d33178 */
    *(uint64_t *)(frame + 0xca0) = 0x101d9f420;  /* 0x100d3317c */
    *(uint64_t *)(frame + 0xc9c) = 0x96e;  /* 0x100d33184 */
    *(uint64_t *)(frame + 0xc90) = 0x101d9f420;  /* 0x100d33188 */
    *(uint64_t *)(frame + 0xc8c) = 0x96f;  /* 0x100d33190 */
    *(uint64_t *)(frame + 0xc80) = 0x101db0518;  /* 0x100d3319c */
    *(uint64_t *)(frame + 0xc70) = 0x101d9f420;  /* 0x100d331a0 */
    *(uint64_t *)(frame + 0xc6c) = 0x971;  /* 0x100d331a8 */
    *(uint64_t *)(frame + 0xc60) = 0x101db0528;  /* 0x100d331b4 */
    *(uint64_t *)(frame + 0xc50) = 0x101d9f420;  /* 0x100d331b8 */
    *(uint64_t *)(frame + 0xc4c) = 0x974;  /* 0x100d331c0 */
    *(uint64_t *)(frame + 0xc40) = 0x101d9f420;  /* 0x100d331c4 */
    *(uint64_t *)(frame + 0xc3c) = 0x974;  /* 0x100d331c8 */
    *(uint64_t *)(frame + 0xc30) = 0x101db0538;  /* 0x100d331d4 */
    *(uint64_t *)(frame + 0xc20) = 0x101db0548;  /* 0x100d331e0 */
    *(uint64_t *)(frame + 0xc10) = 0x101db0558;  /* 0x100d331ec */
    *(uint64_t *)(frame + 0xc00) = 0x101db0568;  /* 0x100d331f8 */
    *(uint64_t *)(frame + 0xbf0) = 0x101db0578;  /* 0x100d33204 */
    *(uint64_t *)(frame + 0xbe0) = 0x101db0588;  /* 0x100d33210 */
    *(uint64_t *)(frame + 0xbd0) = 0x101d9f420;  /* 0x100d33214 */
    *(uint64_t *)(frame + 0xbcc) = 0x97b;  /* 0x100d3321c */
    *(uint64_t *)(frame + 0xbc0) = 0x101db0598;  /* 0x100d33228 */
    *(uint64_t *)(frame + 0xbb0) = 0x101d9f420;  /* 0x100d3322c */
    *(uint64_t *)(frame + 0xbac) = 0x97f;  /* 0x100d33234 */
    *(uint64_t *)(frame + 0xba0) = 0x101db05a8;  /* 0x100d33240 */
    *(uint64_t *)(frame + 0xb90) = 0x101d9f420;  /* 0x100d33244 */
    *(uint64_t *)(frame + 0xb8c) = 0x985;  /* 0x100d3324c */
    *(uint64_t *)(frame + 0xb80) = 0x101db05b8;  /* 0x100d33258 */
    *(uint64_t *)(frame + 0xb70) = 0x101db05c8;  /* 0x100d33264 */
    *(uint64_t *)(frame + 0xb60) = 0x101d9f420;  /* 0x100d33268 */
    *(uint64_t *)(frame + 0xb5c) = 0x985;  /* 0x100d3326c */
    *(uint64_t *)(frame + 0xb50) = 0x101db05d8;  /* 0x100d33278 */
    *(uint64_t *)(frame + 0xb40) = 0x101d9f420;  /* 0x100d3327c */
    *(uint64_t *)(frame + 0xb3c) = 0x986;  /* 0x100d33284 */
    *(uint64_t *)(frame + 0xb30) = 0x101d9f420;  /* 0x100d33288 */
    *(uint64_t *)(frame + 0xb2c) = 0x985;  /* 0x100d33294 */
    *(uint64_t *)(frame + 0xb20) = 0x101db05e8;  /* 0x100d33298 */
    *(uint64_t *)(frame + 0xb10) = 0x101d9f420;  /* 0x100d3329c */
    *(uint64_t *)(frame + 0xb0c) = 0x987;  /* 0x100d332ac */
    *(uint64_t *)(frame + 0xb00) = 0x101db05f8;  /* 0x100d332b0 */
    *(uint64_t *)(frame + 0xaf0) = 0x101db0608;  /* 0x100d332bc */
    *(uint64_t *)(frame + 0xae0) = 0x101d9f420;  /* 0x100d332c0 */
    *(uint64_t *)(frame + 0xadc) = 0x98a;  /* 0x100d332c8 */
    *(uint64_t *)(frame + 0xad0) = 0x101d9f420;  /* 0x100d332cc */
    *(uint64_t *)(frame + 0xacc) = 0x98b;  /* 0x100d332dc */
    *(uint64_t *)(frame + 0xac0) = 0x101db0618;  /* 0x100d332e0 */
    *(uint64_t *)(frame + 0xab0) = 0x101db0628;  /* 0x100d332ec */
    *(uint64_t *)(frame + 0xaa0) = 0x101d9f420;  /* 0x100d332f0 */
    *(uint64_t *)(frame + 0xa9c) = 0x990;  /* 0x100d332f8 */
    *(uint64_t *)(frame + 0xa90) = 0x101db0638;  /* 0x100d33304 */
    *(uint64_t *)(frame + 0xa80) = 0x101d9f420;  /* 0x100d33308 */
    *(uint64_t *)(frame + 0xa7c) = 0x990;  /* 0x100d3330c */
    *(uint64_t *)(frame + 0xa70) = 0x101db0648;  /* 0x100d33318 */
    *(uint64_t *)(frame + 0xa60) = 0x101db0658;  /* 0x100d33324 */
    *(uint64_t *)(frame + 0xa50) = 0x101d9f420;  /* 0x100d33328 */
    *(uint64_t *)(frame + 0xa4c) = 0x993;  /* 0x100d33330 */
    *(uint64_t *)(frame + 0xa40) = 0x101db0668;  /* 0x100d3333c */
    *(uint64_t *)(frame + 0xa30) = 0x101db0678;  /* 0x100d33348 */
    *(uint64_t *)(frame + 0xa20) = 0x101d9f420;  /* 0x100d3334c */
    *(uint64_t *)(frame + 0xa1c) = 0x99b;  /* 0x100d33354 */
    *(uint64_t *)(frame + 0xa10) = 0x101db0688;  /* 0x100d33360 */
    *(uint64_t *)(frame + 0xa00) = 0x101d9f420;  /* 0x100d33364 */
    *(uint64_t *)(frame + 0x9fc) = 0x998;  /* 0x100d3336c */
    *(uint64_t *)(frame + 0x9f0) = 0x101db0698;  /* 0x100d33378 */
    *(uint64_t *)(frame + 0x9e0) = 0x101d9f420;  /* 0x100d3337c */
    *(uint64_t *)(frame + 0x9dc) = 0x99a;  /* 0x100d33384 */
    *(uint64_t *)(frame + 0x9d0) = 0x101d9f420;  /* 0x100d33388 */
    *(uint64_t *)(frame + 0x9cc) = 0x99b;  /* 0x100d3338c */
    *(uint64_t *)(frame + 0x9c0) = 0x101d9f420;  /* 0x100d33390 */
    *(uint64_t *)(frame + 0x9bc) = 0x99c;  /* 0x100d33398 */
    *(uint64_t *)(frame + 0x9b0) = 0x101db06a8;  /* 0x100d333a4 */
    *(uint64_t *)(frame + 0x9a0) = 0x101db06b8;  /* 0x100d333b0 */
    *(uint64_t *)(frame + 0x990) = 0x101db06c8;  /* 0x100d333bc */
    *(uint64_t *)(frame + 0x980) = 0x101d9f420;  /* 0x100d333c0 */
    *(uint64_t *)(frame + 0x97c) = 0x9a1;  /* 0x100d333c8 */
    *(uint64_t *)(frame + 0x970) = 0x101d9f420;  /* 0x100d333cc */
    *(uint64_t *)(frame + 0x96c) = 0x9ab;  /* 0x100d333d4 */
    *(uint64_t *)(frame + 0x960) = 0x101db06d8;  /* 0x100d333e0 */
    *(uint64_t *)(frame + 0x950) = 0x101db06e8;  /* 0x100d333ec */
    *(uint64_t *)(frame + 0x940) = 0x101d9f420;  /* 0x100d333f0 */
    *(uint64_t *)(frame + 0x93c) = 0x9a9;  /* 0x100d333f8 */
    *(uint64_t *)(frame + 0x930) = 0x101db06f8;  /* 0x100d33404 */
    *(uint64_t *)(frame + 0x920) = 0x101d9f420;  /* 0x100d33408 */
    *(uint64_t *)(frame + 0x91c) = 0x9a6;  /* 0x100d33410 */
    *(uint64_t *)(frame + 0x910) = 0x101db0708;  /* 0x100d3341c */
    *(uint64_t *)(frame + 0x900) = 0x101d9f420;  /* 0x100d33420 */
    *(uint64_t *)(frame + 0x8fc) = 0x9a8;  /* 0x100d33428 */
    *(uint64_t *)(frame + 0x8f0) = 0x101d9f420;  /* 0x100d3342c */
    *(uint64_t *)(frame + 0x8ec) = 0x9a9;  /* 0x100d33430 */
    *(uint64_t *)(frame + 0x8e0) = 0x101d9f420;  /* 0x100d33434 */
    *(uint64_t *)(frame + 0x8dc) = 0x9aa;  /* 0x100d33444 */
    *(uint64_t *)(frame + 0x8d0) = 0x101db0718;  /* 0x100d33448 */
    *(uint64_t *)(frame + 0x8c0) = 0x101db0728;  /* 0x100d3345c */
    *(uint64_t *)(frame + 0x8b0) = 0x101db0738;  /* 0x100d33460 */
    *(uint64_t *)(frame + 0x8a0) = 0x101d9f420;  /* 0x100d33464 */
    *(uint64_t *)(frame + 0x89c) = 0x9b3;  /* 0x100d33474 */
    *(uint64_t *)(frame + 0x890) = 0x101db0748;  /* 0x100d33478 */
    *(uint64_t *)(frame + 0x880) = 0x101d9f420;  /* 0x100d3347c */
    *(uint64_t *)(frame + 0x87c) = 0x9b0;  /* 0x100d3348c */
    *(uint64_t *)(frame + 0x870) = 0x101db0758;  /* 0x100d33490 */
    *(uint64_t *)(frame + 0x860) = 0x101d9f420;  /* 0x100d33494 */
    *(uint64_t *)(frame + 0x85c) = 0x9b2;  /* 0x100d3349c */
    *(uint64_t *)(frame + 0x850) = 0x101d9f420;  /* 0x100d334a0 */
    *(uint64_t *)(frame + 0x84c) = 0x9b3;  /* 0x100d334a4 */
    *(uint64_t *)(frame + 0x840) = 0x101d9f420;  /* 0x100d334a8 */
    *(uint64_t *)(frame + 0x83c) = 0x9b4;  /* 0x100d334b0 */
    *(uint64_t *)(frame + 0x830) = 0x101db0768;  /* 0x100d334bc */
    *(uint64_t *)(frame + 0x820) = 0x101d9f420;  /* 0x100d334c0 */
    *(uint64_t *)(frame + 0x81c) = 0x9b6;  /* 0x100d334c8 */
    *(uint64_t *)(frame + 0x810) = 0x101db0778;  /* 0x100d334d4 */
    *(uint64_t *)(frame + 0x800) = 0x101db0788;  /* 0x100d334e0 */
    *(uint64_t *)(frame + 0x7f0) = 0x101d9f420;  /* 0x100d334e4 */
    *(uint64_t *)(frame + 0x7ec) = 0x9be;  /* 0x100d334ec */
    *(uint64_t *)(frame + 0x7e0) = 0x101db0798;  /* 0x100d334f8 */
    *(uint64_t *)(frame + 0x7d0) = 0x101d9f420;  /* 0x100d334fc */
    *(uint64_t *)(frame + 0x7cc) = 0x9bb;  /* 0x100d33504 */
    *(uint64_t *)(frame + 0x7c0) = 0x101db07a8;  /* 0x100d33510 */
    *(uint64_t *)(frame + 0x7b0) = 0x101d9f420;  /* 0x100d33514 */
    *(uint64_t *)(frame + 0x7ac) = 0x9bd;  /* 0x100d3351c */
    *(uint64_t *)(frame + 0x7a0) = 0x101d9f420;  /* 0x100d33520 */
    *(uint64_t *)(frame + 0x79c) = 0x9be;  /* 0x100d33524 */
    *(uint64_t *)(frame + 0x790) = 0x101d9f420;  /* 0x100d33528 */
    *(uint64_t *)(frame + 0x78c) = 0x9bf;  /* 0x100d33530 */
    *(uint64_t *)(frame + 0x780) = 0x101db07b8;  /* 0x100d3353c */
    *(uint64_t *)(frame + 0x770) = 0x101db07c8;  /* 0x100d33548 */
    *(uint64_t *)(frame + 0x760) = 0x101db07d8;  /* 0x100d33554 */
    *(uint64_t *)(frame + 0x750) = 0x101d9f420;  /* 0x100d33558 */
    *(uint64_t *)(frame + 0x74c) = 0x9c8;  /* 0x100d33560 */
    *(uint64_t *)(frame + 0x740) = 0x101db07e8;  /* 0x100d3356c */
    *(uint64_t *)(frame + 0x730) = 0x101d9f420;  /* 0x100d33570 */
    *(uint64_t *)(frame + 0x72c) = 0x9c5;  /* 0x100d33578 */
    *(uint64_t *)(frame + 0x720) = 0x101db07f8;  /* 0x100d33584 */
    *(uint64_t *)(frame + 0x710) = 0x101d9f420;  /* 0x100d33588 */
    *(uint64_t *)(frame + 0x70c) = 0x9c7;  /* 0x100d33590 */
    *(uint64_t *)(frame + 0x700) = 0x101d9f420;  /* 0x100d33594 */
    *(uint64_t *)(frame + 0x6fc) = 0x9c8;  /* 0x100d33598 */
    *(uint64_t *)(frame + 0x6f0) = 0x101d9f420;  /* 0x100d3359c */
    *(uint64_t *)(frame + 0x6ec) = 0x9c9;  /* 0x100d335ac */
    *(uint64_t *)(frame + 0x6e0) = 0x101db0808;  /* 0x100d335b0 */
    *(uint64_t *)(frame + 0x6d0) = 0x101db0818;  /* 0x100d335c4 */
    *(uint64_t *)(frame + 0x6c0) = 0x101db0828;  /* 0x100d335c8 */
    *(uint64_t *)(frame + 0x6b0) = 0x101db0838;  /* 0x100d335dc */
    *(uint64_t *)(frame + 0x6a0) = 0x101db0848;  /* 0x100d335e0 */
    *(uint64_t *)(frame + 0x690) = 0x101db0858;  /* 0x100d335f4 */
    *(uint64_t *)(frame + 0x680) = 0x101db0868;  /* 0x100d335f8 */
    *(uint64_t *)(frame + 0x670) = 0x101db0878;  /* 0x100d33604 */
    *(uint64_t *)(frame + 0x660) = 0x101d9f420;  /* 0x100d33608 */
    *(uint64_t *)(frame + 0x65c) = 0x9d2;  /* 0x100d33610 */
    *(uint64_t *)(frame + 0x650) = 0x101db0888;  /* 0x100d33624 */
    *(uint64_t *)(frame + 0x640) = 0x101db0898;  /* 0x100d33628 */
    *(uint64_t *)(frame + 0x630) = 0x101db08a8;  /* 0x100d33634 */
    *(uint64_t *)(frame + 0x620) = 0x101d9f420;  /* 0x100d33638 */
    *(uint64_t *)(frame + 0x61c) = 0x9d6;  /* 0x100d33640 */
    *(uint64_t *)(frame + 0x610) = 0x101db08b8;  /* 0x100d33654 */
    *(uint64_t *)(frame + 0x600) = 0x101db08c8;  /* 0x100d33658 */
    *(uint64_t *)(frame + 0x5f0) = 0x101d9f420;  /* 0x100d3365c */
    *(uint64_t *)(frame + 0x5ec) = 0x9da;  /* 0x100d33664 */
    *(uint64_t *)(frame + 0x5e0) = 0x101d9f420;  /* 0x100d33668 */
    *(uint64_t *)(frame + 0x5dc) = 0x9db;  /* 0x100d33670 */
    *(uint64_t *)(frame + 0x5d0) = 0x101db08d8;  /* 0x100d33684 */
    *(uint64_t *)(frame + 0x5c0) = 0x101db08e8;  /* 0x100d33688 */
    *(uint64_t *)(frame + 0x5b0) = 0x101db08f8;  /* 0x100d3369c */
    *(uint64_t *)(frame + 0x5a0) = 0x101db0908;  /* 0x100d336a0 */
    *(uint64_t *)(frame + 0x590) = 0x101db0918;  /* 0x100d336b4 */
    *(uint64_t *)(frame + 0x580) = 0x101db0928;  /* 0x100d336b8 */
    *(uint64_t *)(frame + 0x570) = 0x101d9f420;  /* 0x100d336bc */
    *(uint64_t *)(frame + 0x56c) = 0x9e6;  /* 0x100d336cc */
    *(uint64_t *)(frame + 0x560) = 0x101db0938;  /* 0x100d336d0 */
    *(uint64_t *)(frame + 0x550) = 0x101d9f420;  /* 0x100d336d4 */
    *(uint64_t *)(frame + 0x54c) = 0x9e6;  /* 0x100d336d8 */
    *(uint64_t *)(frame + 0x540) = 0x101d9f420;  /* 0x100d336dc */
    *(uint64_t *)(frame + 0x53c) = 0x9e6;  /* 0x100d336e0 */
    *(uint64_t *)(frame + 0x530) = 0x101db0948;  /* 0x100d336ec */
    *(uint64_t *)(frame + 0x520) = 0x101db0958;  /* 0x100d336f8 */
    *(uint64_t *)(frame + 0x510) = 0x101d9f420;  /* 0x100d336fc */
    *(uint64_t *)(frame + 0x50c) = 0x9eb;  /* 0x100d33704 */
    *(uint64_t *)(frame + 0x500) = 0x101db0968;  /* 0x100d33710 */
    *(uint64_t *)(frame + 0x4f0) = 0x101d9f420;  /* 0x100d33714 */
    *(uint64_t *)(frame + 0x4ec) = 0x9eb;  /* 0x100d33718 */
    *(uint64_t *)(frame + 0x4e0) = 0x101d9f420;  /* 0x100d3371c */
    *(uint64_t *)(frame + 0x4dc) = 0x9ec;  /* 0x100d3372c */
    *(uint64_t *)(frame + 0x4d0) = 0x101db0978;  /* 0x100d33730 */
    *(uint64_t *)(frame + 0x4c0) = 0x101db0988;  /* 0x100d3373c */
    *(uint64_t *)(frame + 0x4b0) = 0x101d9f420;  /* 0x100d33740 */
    *(uint64_t *)(frame + 0x4ac) = 0x9ef;  /* 0x100d33748 */
    *(uint64_t *)(frame + 0x4a0) = 0x101d9f420;  /* 0x100d3374c */
    *(uint64_t *)(frame + 0x49c) = 0x9f0;  /* 0x100d3375c */
    *(uint64_t *)(frame + 0x490) = 0x101db0998;  /* 0x100d33760 */
    *(uint64_t *)(frame + 0x480) = 0x101d9f420;  /* 0x100d33764 */
    *(uint64_t *)(frame + 0x47c) = 0x9f2;  /* 0x100d33774 */
    *(uint64_t *)(frame + 0x470) = 0x101db09a8;  /* 0x100d33778 */
    *(uint64_t *)(frame + 0x460) = 0x101db09b8;  /* 0x100d33784 */
    *(uint64_t *)(frame + 0x450) = 0x101d9f420;  /* 0x100d33788 */
    *(uint64_t *)(frame + 0x44c) = 0x9f5;  /* 0x100d33790 */
    *(uint64_t *)(frame + 0x440) = 0x101db09c8;  /* 0x100d3379c */
    *(uint64_t *)(frame + 0x430) = 0x101d9f420;  /* 0x100d337a0 */
    *(uint64_t *)(frame + 0x42c) = 0x9f7;  /* 0x100d337a8 */
    *(uint64_t *)(frame + 0x420) = 0x101db09d8;  /* 0x100d337b4 */
    *(uint64_t *)(frame + 0x410) = 0x101d9f420;  /* 0x100d337b8 */
    *(uint64_t *)(frame + 0x40c) = 0x9f9;  /* 0x100d337c0 */
    *(uint64_t *)(frame + 0x400) = 0x101db09e8;  /* 0x100d337cc */
    *(uint64_t *)(frame + 0x3f0) = 0x101d9f420;  /* 0x100d337d0 */
    *(uint64_t *)(frame + 0x3ec) = 0x9fb;  /* 0x100d337d8 */
    *(uint64_t *)(frame + 0x3e0) = 0x101db09f8;  /* 0x100d337ec */
    *(uint64_t *)(frame + 0x3d0) = 0x101db0a08;  /* 0x100d337f0 */
    *(uint64_t *)(frame + 0x3c0) = 0x101d9f420;  /* 0x100d337f4 */
    *(uint64_t *)(frame + 0x3bc) = 0x9fe;  /* 0x100d33804 */
    *(uint64_t *)(frame + 0x3b0) = 0x101db0a18;  /* 0x100d33808 */
    *(uint64_t *)(frame + 0x3a0) = 0x101db0a28;  /* 0x100d3381c */
    *(uint64_t *)(frame + 0x390) = 0x101db0a38;  /* 0x100d33820 */
    *(uint64_t *)(frame + 0x380) = 0x101db0a48;  /* 0x100d3382c */
    *(uint64_t *)(frame + 0x370) = 0x101d9f420;  /* 0x100d33830 */
    *(uint64_t *)(frame + 0x36c) = 0xa03;  /* 0x100d33838 */
    *(uint64_t *)(frame + 0x360) = 0x101db0a58;  /* 0x100d3384c */
    *(uint64_t *)(frame + 0x350) = 0x101db0a68;  /* 0x100d33850 */
    *(uint64_t *)(frame + 0x340) = 0x101d9f420;  /* 0x100d33854 */
    *(uint64_t *)(frame + 0x33c) = 0xa06;  /* 0x100d33864 */
    *(uint64_t *)(frame + 0x330) = 0x101db0a78;  /* 0x100d33868 */
    *(uint64_t *)(frame + 0x320) = 0x101d9f420;  /* 0x100d3386c */
    *(uint64_t *)(frame + 0x31c) = 0xa08;  /* 0x100d3387c */
    *(uint64_t *)(frame + 0x310) = 0x101db0a88;  /* 0x100d33880 */
    *(uint64_t *)(frame + 0x300) = 0x101db0a98;  /* 0x100d3388c */
    *(uint64_t *)(frame + 0x2f0) = 0x101d9f420;  /* 0x100d33890 */
    *(uint64_t *)(frame + 0x2ec) = 0xa0b;  /* 0x100d33898 */
    *(uint64_t *)(frame + 0x2e0) = 0x101d9f420;  /* 0x100d3389c */
    *(uint64_t *)(frame + 0x2dc) = 0xa0c;  /* 0x100d338ac */
    *(uint64_t *)(frame + 0x2d0) = 0x101db0aa8;  /* 0x100d338b0 */
    *(uint64_t *)(frame + 0x2c0) = 0x101d9f420;  /* 0x100d338b4 */
    *(uint64_t *)(frame + 0x2bc) = 0xa0e;  /* 0x100d338c4 */
    *(uint64_t *)(frame + 0x2b0) = 0x101db0ab8;  /* 0x100d338c8 */
    *(uint64_t *)(frame + 0x2a0) = 0x101db0ac8;  /* 0x100d338dc */
    *(uint64_t *)(frame + 0x290) = 0x101db0ad8;  /* 0x100d338e0 */
    *(uint64_t *)(frame + 0x280) = 0x101d9f420;  /* 0x100d338e4 */
    *(uint64_t *)(frame + 0x27c) = 0xa12;  /* 0x100d338f4 */
    *(uint64_t *)(frame + 0x270) = 0x101db0ae8;  /* 0x100d338f8 */
    *(uint64_t *)(frame + 0x260) = 0x101d9f420;  /* 0x100d338fc */
    *(uint64_t *)(frame + 0x25c) = 0xa14;  /* 0x100d3390c */
    *(uint64_t *)(frame + 0x250) = 0x101db0af8;  /* 0x100d33910 */
    *(uint64_t *)(frame + 0x240) = 0x101d9f420;  /* 0x100d33914 */
    *(uint64_t *)(frame + 0x23c) = 0xa16;  /* 0x100d33924 */
    *(uint64_t *)(frame + 0x230) = 0x101db0b08;  /* 0x100d33928 */
    *(uint64_t *)(frame + 0x220) = 0x101d9f420;  /* 0x100d3392c */
    *(uint64_t *)(frame + 0x21c) = 0xa18;  /* 0x100d3393c */
    *(uint64_t *)(frame + 0x210) = 0x101db0b18;  /* 0x100d33940 */
    *(uint64_t *)(frame + 0x200) = 0x101d9f420;  /* 0x100d33944 */
    *(uint64_t *)(frame + 0x1fc) = 0xa1a;  /* 0x100d33954 */
    *(uint64_t *)(frame + 0x1f0) = 0x101d9f420;  /* 0x100d33958 */
    *(uint64_t *)(frame + 0x1ec) = 0xa1b;  /* 0x100d3395c */
    *(uint64_t *)(frame + 0x1e0) = 0x101d9f420;  /* 0x100d33960 */
    *(uint64_t *)(frame + 0x1dc) = 0xa1c;  /* 0x100d33968 */
    if (((*(uint32_t *)(0x102081398)) == 0x0 ) goto L_100d33974;  /* 0x100d33970 */
    goto L_100d33b4c;  /* 0x100d33970 */
    *(uint8_t *)(0x101d94610) = 0xa6 & (0x5b | ~ 0x26);  /* 0x100d339a0 */
    *(uint8_t *)(0x101d94610 + 0x1) = 0xdf;  /* 0x100d339b8 */
    *(uint8_t *)(0x101d9460c) = 0x7b;  /* 0x100d339d8 */
    *(uint8_t *)(0x101d9460c + 0x1) = 0x99999900;  /* 0x100d339e4 */
    *(uint8_t *)(0x101d94601) = 0x23;  /* 0x100d33a04 */
    *(uint8_t *)(0x101d94601 + 0x1) = 0x53;  /* 0x100d33a10 */
    *(uint8_t *)(0x101d94601 + 0x2) = (0x5c & ~ 0x1f) | 0x3;  /* 0x100d33a2c */
    *(uint8_t *)(0x101d94601 + 0x3) = 0xfffffffffffffff3;  /* 0x100d33a40 */
    *(uint8_t *)(0x101d94601 + 0x4) = 0x4f;  /* 0x100d33a50 */
    *(uint8_t *)(0x101d94601 + 0x5) = (0x27 & ~ 0x5a) | 0x58 ^ 0x31;  /* 0x100d33a74 */
    *(uint8_t *)(0x101d94601 + 0x6) = 0x4c;  /* 0x100d33a84 */
    *(uint8_t *)(0x101d94601 + 0x7) = (0x86 & ~ 0xe9) | 0x69 ^ 0x36;  /* 0x100d33aa8 */
    *(uint8_t *)(0x101d94601 + 0x8) = 0x0;  /* 0x100d33ab4 */
    *(uint64_t *)(0x101d945e0) = 0x99588e59;  /* 0x100d33aec */
    *(uint64_t *)(0x101d945e0 + 0x8) = 0x34a8e5bf;  /* 0x100d33aec */
    *(uint64_t *)(0x101d945e0 + 0x8) = (0x1264871b & ~ 0x7a2d510) | (0x7a2d510 & ~ 0x1264871b) ^ 0x15c65001;  /* 0x100d33b20 */
    *(uint64_t *)(0x101d945e0 + 0x10) = 0x2a9299b9;  /* 0x100d33b20 */
    *(uint64_t *)(0x101d945e0 + 0x10) = 0x755d1f3f;  /* 0x100d33b48 */
    *(uint64_t *)(0x101d945e0 + 0x18) = 0x102eba3d4;  /* 0x100d33b48 */
    *(uint64_t *)(0x102081398) = 0x1;  /* 0x100d33b50 */
    *(uint64_t *)(frame + 0x138) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d33b88 */
    *(uint64_t *)(frame + 0x150) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d33b94 */
    *(uint64_t *)(frame + 0x120) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d33ba0 */
    *(uint64_t *)(frame + 0x128) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d33bbc */
    uint64_t v16_3bdc = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40 - 0x40;  /* 0x100d33bdc */
    *(uint64_t *)(frame + 0x1a0) = v16_3bdc - 0x10;  /* 0x100d33be8 */
    *(uint64_t *)(frame + 0x190) = (v16_3bdc - 0x10) - 0x10;  /* 0x100d33bf4 */
    *(uint64_t *)(frame + 0x1b8) = (v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10;  /* 0x100d33c08 */
    *(uint64_t *)(frame + 0x160) = (v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d33c14 */
    /* [x23 + 0xce] = 0x1; (untracked base) */  /* 0x100d33c4c */
    /* ldrb w8, [x23 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x3bc) = x0;  /* 0x100d33c54 */
    goto *(dispatch_101daf728[x0]);  /* table 101daf728, 64 entries; first: 0x100d33c68, 0x100d3411c, 0x100d33ca8, 0x100d35cc0, 0x100d33cd0, 0x100d35cc4 ... */  /* 0x100d33c64 */
    *(uint64_t *)(frame + 0x70) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d33c6c */
    *(uint64_t *)(frame + 0xd0) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40;  /* 0x100d33c70 */
    *(uint64_t *)(frame + 0x80) = v16_3bdc;  /* 0x100d33c74 */
    *(uint64_t *)(frame + 0x88) = (v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d33c74 */
    *(uint64_t *)(frame + 0x140) = a6;  /* 0x100d33c78 */
    *(uint64_t *)(frame + 0xf0) = a1;  /* 0x100d33c7c */
    *(uint64_t *)(frame + 0x90) = (v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d33c80 */
    *(uint64_t *)(frame + 0x114) = a3;  /* 0x100d33c88 */
    /* 0x100d33c8c: ccmp w3, #0, #8, ne */
    *(uint64_t *)(frame + 0x3ac) = (a2 < 0x0 ? 1 : 0);  /* 0x100d33c94 */
    if ((a2 < 0x0 ) goto L_100d35cc0;  /* 0x100d33ca4 */
    goto L_100d33ca8;  /* 0x100d33ca4 */
    *(uint64_t *)(frame + 0x39c) = ((a5 & 0x4080000) == 0x4080000 ? 1 : 0);  /* 0x100d33cbc */
    if (((a5 & 0x4080000) == 0x4080000 ) goto L_100d35cc4;  /* 0x100d33ccc */
    goto L_100d33cd0;  /* 0x100d33ccc */
    *(uint64_t *)(frame + 0x38c) = ((a5 | ~ 0x40020) + 0x40 == 0x21 ? 1 : 0);  /* 0x100d33cec */
    if (((a5 | ~ 0x40020) + 0x40 == 0x21 ) goto L_100d35cc8;  /* 0x100d33cfc */
    goto L_100d33d00;  /* 0x100d33cfc */
    /* 0x100d33d04: bics wzr, w8, w5 */
    *(uint64_t *)(frame + 0x237c) = ((a5 | ~ 0x40020) + 0x40 == 0x21 ? 1 : 0);  /* 0x100d33d0c */
    if (((a5 | ~ 0x40020) + 0x40 == 0x21 ) goto L_100d35ccc;  /* 0x100d33d1c */
    goto L_100d33d20;  /* 0x100d33d1c */
    *(uint64_t *)(frame + 0x236c) = ((a5 | 0x1000400) & ~ (a5 ^ 0x1000400) == 0x1000400 ? 1 : 0);  /* 0x100d33d3c */
    if (((a5 | 0x1000400) & ~ (a5 ^ 0x1000400) == 0x1000400 ) goto L_100d35cd0;  /* 0x100d33d4c */
    goto L_100d33d50;  /* 0x100d33d4c */
    *(uint64_t *)(frame + 0xd8) = a5 & 0x4080000;  /* 0x100d33d50 */
    *(uint64_t *)(frame + 0x48) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d33d54 */
    *(uint64_t *)(frame + 0x50) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d33d54 */
    *(uint64_t *)(frame + 0x148) = (v16_3bdc - 0x10) - 0x10 - 0x10;  /* 0x100d33d58 */
    *(uint64_t *)(frame + 0xc0) = (v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d33d5c */
    *(uint64_t *)(frame + 0x1cc) = a5;  /* 0x100d33d64 */
    *(uint64_t *)(frame + 0x235c) = ((a5 & 0x5000000) == 0x1000000 ? 1 : 0);  /* 0x100d33d78 */
    if (((a5 & 0x5000000) == 0x1000000 ) goto L_100d35cd4;  /* 0x100d33d88 */
    goto L_100d33d8c;  /* 0x100d33d88 */
    *(uint64_t *)(frame + 0xb8) = (v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d33d8c */
    *(uint64_t *)(frame + 0x170) = (sp - 0x2) - 0x10 - 0x10 - 0x10;  /* 0x100d33d90 */
    *(uint64_t *)(frame + 0x1d0) = a2;  /* 0x100d33d94 */
    *(uint64_t *)(frame + 0x234c) = ((a5 & 0x4000000) != 0x0 ? 1 : 0);  /* 0x100d33da0 */
    if (((a5 & 0x4000000) != 0x0 ) goto L_100d33db4;  /* 0x100d33db0 */
    goto L_100d33db8;  /* 0x100d33db0 */
    uint64_t t_3db4 = sub_100df09e8((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x40, a1, a2, a3, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, a5);  /* 0x100d33db4 */
    *(uint64_t *)(frame + 0x1b4) = a5 & 0x4000000;  /* 0x100d33db8 */
    uint64_t t_3dd8 = sub_100d9c6f0(x23, x23, 0x0, a3, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, a5);  /* 0x100d33dd8 */
    *(uint64_t *)(frame + 0x18c) = t_3dd8;  /* 0x100d33ddc */
    /* 0x100d33de0: fmov s0, #-1.00000000 */
    uint64_t t_3df0 = sub_100d93044(x23, 0x0, 0x1, a3, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, a5);  /* 0x100d33df0 */
    /* 0x100d33df4: fmov s8, s0 */
    /* 0x100d33df8: fmov s11, s1 */
    uint64_t t_3e04 = sub_100df08ac(t_3df0, 0x0, 0x1, a3, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, a5);  /* 0x100d33e04 */
    /* 0x100d33e08: fmov s2, s0 */
    *(uint64_t *)(frame + 0x232c) = ((a5 & 0x4000000) != 0x0 ? 1 : 0);  /* 0x100d33e0c */
    if (((a5 & 0x4000000) != 0x0 ) goto L_100d33e20;  /* 0x100d33e1c */
    goto L_100d33e2c;  /* 0x100d33e1c */
    /* ldr s0, [x25 + 0x1150] (untracked base) */
    /* 0x100d33e24: fmov s1, #8.00000000 */
    /* 0x100d33e28: fmul s11, s0, s1 */
    /* ldr s0, [x25 + 0xc90] (untracked base) */
    /* 0x100d33e34: fmov s1, #2.00000000 */
    /* 0x100d33e38: fmadd s3, s0, s1, s11 */
    /* 0x100d33e3c: fmov s0, s9 */
    /* 0x100d33e40: fmov s1, s10 */
    uint64_t t_3e44 = sub_100dc8bd4(t_3e04, 0x0, 0x1, a3, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, a5);  /* 0x100d33e44 */
    /* 0x100d33e48: fmov s6, s0 */
    /* 0x100d33e4c: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x22fc) = ((a5 & 0x4000000) > 0x0 ? 1 : 0);  /* 0x100d33e54 */
    *(uint64_t *)(frame + 0xa0) = x0;  /* 0x100d33e60 */
    if (((a5 & 0x4000000) > 0x0 ) goto L_100d33e74;  /* 0x100d33e68 */
    goto L_100d33e6c;  /* 0x100d33e68 */
    /* 0x100d33e6c: movi d0, #0000000000000000 */
    goto L_100d33e7c;  /* 0x100d33e70 */
L_100d33e74:;
    /* ldr s0, [x25 + 0xca4] (untracked base) */
    /* 0x100d33e78: fadd s0, s8, s0 */
L_100d33e7c:;
    *(uint64_t *)(frame + 0x130) = x25 + x0;  /* 0x100d33e80 */
    /* 0x100d33e90: fadd s0, s6, s0 */
    /* 0x100d33eac: fmov d2, x21 */
    /* 0x100d33eb0: fadd v2.2s, v3.2s, v2.2s */
    /* [x23 + 0x8] = x0; (untracked base) */  /* 0x100d33eb4 */
    /* 0x100d33eb8: fmov s5, w21 */
    /* 0x100d33ebc: fadd s2, s0, s5 */
    /* 0x100d33ec4: fmov s3, w9 */
    *(uint64_t *)(frame + 0x100) = x0;  /* 0x100d33ec8 */
    /* 0x100d33ecc: fadd s4, s1, s3 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = x0;  /* 0x100d33ed4 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 + 0x10) = x0;  /* 0x100d33ed4 */
    *(uint64_t *)(frame + 0xf8) = x25;  /* 0x100d33ed8 */
    /* 0x100d33ee0: fsub s2, s2, s5 */
    /* 0x100d33ee4: fsub s1, s4, s3 */
    *(uint64_t *)(frame + 0x22dc) = ((a5 & 0x4000000) != x0 ? 1 : 0);  /* 0x100d33ee8 */
    if (((a5 & 0x4000000) != x0 ) goto L_100d33f88;  /* 0x100d33ef8 */
    goto L_100d33efc;  /* 0x100d33ef8 */
    /* 0x100d33efc: fmov s3, s6 */
    *(uint64_t *)(frame + 0xe0) = *(uint32_t *)(x25 + 0xc90);  /* 0x100d33f00 */
    *(uint64_t *)((sp - 0x2) - 0x10) = *(uint32_t *)(x25 + 0xc90);  /* 0x100d33f04 */
    *(uint64_t *)((sp - 0x2) - 0x10 + 0x8) = *(uint32_t *)(x25 + 0xc90);  /* 0x100d33f04 */
    uint64_t t_3f0c = sub_100dc9ad0((sp - 0x2) - 0x10, 0x0, 0x1, a3, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, a5);  /* 0x100d33f0c */
    *(uint64_t *)(frame + 0x222c) = ((a5 | (*(uint32_t *)(x25 + 0xc90))) == (a5 ^ (*(uint32_t *)(x25 + 0xc90))) ? 1 : 0);  /* 0x100d33f2c */
    if (((a5 | (*(uint32_t *)(x25 + 0xc90))) == (a5 ^ (*(uint32_t *)(x25 + 0xc90))) ) goto L_100d33f4c;  /* 0x100d33f48 */
    goto L_100d3416c;  /* 0x100d33f48 */
    uint64_t t_3f5c = sub_100dc9c3c((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10, t_3dd8, x23, *(uint32_t *)(x25 + 0xc90), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, a5);  /* 0x100d33f5c */
    *(uint64_t *)(frame + 0x221c) = t_3f5c;  /* 0x100d33f68 */
    *(uint64_t *)(frame + 0x180) = *(uint64_t *)(frame + 0x158);  /* 0x100d33f78 */
    goto *(dispatch_101daf838[t_3f5c]);  /* table 101daf838, 64 entries; first: 0x100d33f84, 0x100d3416c, 0x100d3419c, 0x100d341c8, 0x100d341fc, 0x100d341c0 ... */  /* 0x100d33f80 */
    goto L_100d3411c;  /* 0x100d33f84 */
L_100d33f88:;
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10) = *(uint32_t *)(x25 + 0xc90);  /* 0x100d33f88 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 + 0x8) = *(uint32_t *)(x25 + 0xc90);  /* 0x100d33f88 */
    uint64_t t_3f90 = sub_100dc9ad0((sp - 0x2) - 0x10 - 0x10, t_3dd8, x23, *(uint32_t *)(x25 + 0xc90), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, a5);  /* 0x100d33f90 */
    uint64_t t_3fa8 = sub_100dc9c3c((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10, t_3dd8, x23, *(uint32_t *)(x25 + 0xc90), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, a5);  /* 0x100d33fa8 */
    *(uint64_t *)(frame + 0x22cc) = t_3fa8;  /* 0x100d33fac */
    goto *(dispatch_101daf7d8[t_3fa8]);  /* table 101daf7d8, 64 entries; first: 0x100d34118, 0x100d33fc0, 0x100d34064, 0x100d33ff8, 0x100d3403c, 0x100d34064 ... */  /* 0x100d33fbc */
    /* ldr w8, [x25 + 0x1e44] (untracked base) */
    *(uint64_t *)(frame + 0x6c) = x0;  /* 0x100d33fc8 */
    /* ldr w24, [x25 + 0x1e48] (untracked base) */
    /* ldr w21, [x25 + 0x1fc8] (untracked base) */
    *(uint64_t *)(frame + 0x22ac) = (x0 == t_3dd8 ? 1 : 0);  /* 0x100d33fe4 */
    if ((x0 == t_3dd8 ) goto L_100d33ff8;  /* 0x100d33ff4 */
    goto L_100d34064;  /* 0x100d33ff4 */
    /* ldr w9, [x25 + 0x1fd4] (untracked base) */
    uint64_t v8_4020 = (a5 ubfx (*(uint32_t *)(x25 + 0xc90))) ^ ((x0 & (*(uint32_t *)(x25 + 0xc90))) == (*(uint32_t *)(x25 + 0xc90)) ? 1 : 0) | (a5 ubfx (*(uint32_t *)(x25 + 0xc90))) csinc 0 ^ (*(uint32_t *)(x25 + 0xc90));  /* 0x100d34020 */
    *(uint64_t *)(frame + 0x229c) = v8_4020;  /* 0x100d34024 */
    goto *(dispatch_101daf7f8[v8_4020]);  /* table 101daf7f8, 64 entries; first: 0x100d3403c, 0x100d34064, 0x100d34088, 0x100d34084, 0x100d34114, 0x100d34124 ... */  /* 0x100d34038 */
    /* [x25 + 0x1fc8] = 0; (untracked base) */  /* 0x100d34040 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x227c) = (x0 == t_3dd8 ? 1 : 0);  /* 0x100d34050 */
    if ((x0 == t_3dd8 ) goto L_100d34084;  /* 0x100d34060 */
    goto L_100d34088;  /* 0x100d34060 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x227c) = (x0 == t_3dd8 ? 1 : 0);  /* 0x100d34070 */
    if ((x0 == t_3dd8 ) goto L_100d34084;  /* 0x100d34080 */
    goto L_100d34088;  /* 0x100d34080 */
    /* [x25 + 0x1fc8] = 0; (untracked base) */  /* 0x100d34084 */
    uint64_t t_4090 = sub_100d8a37c(*(uint32_t *)(x25 + 0xc90), x25 + (*(uint32_t *)(x25 + 0xc90)), x23, *(uint32_t *)(x25 + 0xc90), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, a5);  /* 0x100d34090 */
    /* ldr s0, [x25 + 0xc94] (untracked base) */
    uint64_t t_409c = sub_100d8bbf0(x0, x25 + (*(uint32_t *)(x25 + 0xc90)), x23, *(uint32_t *)(x25 + 0xc90), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, a5);  /* 0x100d3409c */
    /* ldr s0, [x25 + 0xc98] (untracked base) */
    uint64_t t_40a8 = sub_100d8bbf0(x0, x25 + (*(uint32_t *)(x25 + 0xc90)), x23, *(uint32_t *)(x25 + 0xc90), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, a5);  /* 0x100d340a8 */
    *(uint64_t *)(t_3dd8) = 0;  /* 0x100d340ac */
    uint64_t t_40b8 = sub_100d8d06c(x0, t_3dd8, x23, *(uint32_t *)(x25 + 0xc90), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, a5);  /* 0x100d340b8 */
    /* ldp d1, [x230] (untracked base) */
    /* 0x100d340c0: fsub v0.2s, v0.2s, v1.2s */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = x0;  /* 0x100d340c4 */
    uint64_t t_40e4 = sub_100dc8118(a0, t_3dd8, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, x0, x0, a5);  /* 0x100d340e4 */
    /* [x25 + 0x1fc8] = *(uint32_t *)(x25 + 0xc90); (untracked base) */  /* 0x100d340ec */
    uint64_t t_40f4 = sub_100d8d78c(x0, t_3dd8, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, x0, x0, a5);  /* 0x100d340f4 */
    uint64_t t_40fc = sub_100d8a5ac(x0, t_3dd8, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, x0, x0, a5);  /* 0x100d340fc */
    *(uint64_t *)(frame + 0x225c) = t_40e4;  /* 0x100d34100 */
    goto *(dispatch_101daf818[t_40e4]);  /* table 101daf818, 64 entries; first: 0x100d34114, 0x100d34124, 0x100d3416c, 0x100d33f4c, 0x100d33f84, 0x100d3416c ... */  /* 0x100d34110 */
    uint64_t t_4114 = sub_100dc9724(t_40fc, t_3dd8, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, x0, x0, a5);  /* 0x100d34114 */
    uint64_t t_4118 = sub_100deeac4(t_4114, t_3dd8, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, x0, x0, a5);  /* 0x100d34118 */
L_100d3411c:;
    goto L_100d39288;  /* 0x100d34120 */
L_100d34124:;
    /* ldr x10, [x25 + 0x1460] (untracked base) */
    *(uint16_t *)(x0 + 0x176) = (*(uint16_t *)(x0 + 0x176)) | (x0 << (*(uint32_t *)(x0 + 0x170)));  /* 0x100d34138 */
    /* 0x100d34148: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(x0 + 0x118) = *(uint32_t *)(x0 + 0x118);  /* 0x100d3414c */
    *(uint64_t *)(frame + 0x180) = x0;  /* 0x100d34150 */
    /* 0x100d3415c: fsub s0, s1, s0 */
    *(uint64_t *)(frame + 0xe0) = x0;  /* 0x100d34160 */
    /* ldr w8, [x25 + 0x1e44] (untracked base) */
    uint64_t t_4184 = sub_100da108c(x23, t_3dd8, x0 | x0, x0, x0, a5);  /* 0x100d34184 */
    *(uint64_t *)(frame + 0x220c) = t_4184;  /* 0x100d34188 */
    goto *(dispatch_101daf848[t_4184]);  /* table 101daf848, 64 entries; first: 0x100d3419c, 0x100d341c8, 0x100d341fc, 0x100d341c0, 0x100d34264, 0x100d35cd8 ... */  /* 0x100d34198 */
    *(uint64_t *)(frame + 0x98) = 0;  /* 0x100d3419c */
    *(uint64_t *)(frame + 0x21ec) = (t_3dd8 == x0 ? 1 : 0);  /* 0x100d341a8 */
    if ((t_3dd8 == x0 ) goto L_100d341c0;  /* 0x100d341bc */
    goto L_100d341fc;  /* 0x100d341bc */
    goto L_100d3421c;  /* 0x100d341c4 */
L_100d341c8:;
    uint64_t t_41cc = sub_100dedaf0(x0, t_3dd8, x0 | x0, x0, x0, a5);  /* 0x100d341cc */
    *(uint64_t *)(frame + 0x98) = (*(uint8_t *)(x25 + x0)) + x0;  /* 0x100d341d8 */
    *(uint64_t *)(frame + 0x21ec) = (t_3dd8 == x0 ? 1 : 0);  /* 0x100d341e4 */
    if ((t_3dd8 == x0 ) goto L_100d341c0;  /* 0x100d341f8 */
    goto L_100d341fc;  /* 0x100d341f8 */
L_100d3421c:;
    /* ldr w8, [x25 + 0x1e44] (untracked base) */
    *(uint64_t *)(frame + 0x21cc) = (a5 == x0 ? 1 : 0) csinc 0 + (a5 ands x0) + x0 & x0;  /* 0x100d3424c */
    goto *(dispatch_101daf868[(a5 == x0 ? 1 : 0) csinc 0 + (a5 ands x0) + x0 & x0]);  /* table 101daf868, 64 entries; first: 0x100d34264, 0x100d35cd8, 0x100d342ac, 0x100d342d4, 0x100d342f4, 0x100d34334 ... */  /* 0x100d34260 */
    *(uint64_t *)(frame + 0x1a8) = (x0 >> x0) & x0 | a5;  /* 0x100d34270 */
    *(uint64_t *)(frame + 0x16c) = (x0 >> x0) & x0 | a5 & x0;  /* 0x100d34278 */
    *(uint64_t *)(frame + 0x21bc) = a5 ubfx x0;  /* 0x100d34284 */
    *(uint64_t *)(frame + 0x44) = x0;  /* 0x100d34294 */
    *(uint64_t *)(frame + 0x6c) = x0;  /* 0x100d34298 */
    *(uint64_t *)(frame + 0x14) = (a5 == x0 ? 1 : 0);  /* 0x100d3429c */
    *(uint64_t *)(frame + 0x1c) = x0;  /* 0x100d3429c */
    *(uint64_t *)(frame + 0x7c) = a5 & x0;  /* 0x100d342a0 */
    goto *(dispatch_101daf878[a5 ubfx x0]);  /* table 101daf878, 64 entries; first: 0x100d342ac, 0x100d342d4, 0x100d342f4, 0x100d34334, 0x100d34370, 0x100d343b8 ... */  /* 0x100d342a8 */
    /* 0x100d342b0: movi d9, #0000000000000000 */
    /* ldr w20, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x217c) = (x0 == t_3dd8 ? 1 : 0);  /* 0x100d342c0 */
    if ((x0 == t_3dd8 ) goto L_100d343b8;  /* 0x100d342d0 */
    goto L_100d34370;  /* 0x100d342d0 */
    uint64_t t_42d4 = sub_100dc8b54(t_41cc, t_3dd8, x0 | x0, x0, x0, a5);  /* 0x100d342d4 */
    *(uint64_t *)(frame + 0x21ac) = *(uint8_t *)(x0 + 0xc9);  /* 0x100d342e0 */
    goto *(dispatch_101daf888[*(uint8_t *)(x0 + 0xc9)]);  /* table 101daf888, 64 entries; first: 0x100d342f4, 0x100d34334, 0x100d34370, 0x100d343b8, 0x100d343b8, 0x100d34394 ... */  /* 0x100d342f0 */
    /* ldr s1, [x25 + 0xcc4] (untracked base) */
    /* 0x100d342fc: fneg s1, s1 */
    /* 0x100d34300: fadd s0, s0, s1 */
    /* 0x100d34304: fmov s1, #1.00000000 */
    /* 0x100d34308: fcmp s0, s1 */
    /* 0x100d3430c: fcsel s9, s1, s0, ls */
    /* ldr w20, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x217c) = (x0 == t_3dd8 ? 1 : 0);  /* 0x100d3431c */
    if ((x0 == t_3dd8 ) goto L_100d343b8;  /* 0x100d34330 */
    goto L_100d34370;  /* 0x100d34330 */
    /* 0x100d34338: movi d1, #0000000000000000 */
    /* 0x100d3433c: fadd s0, s0, s1 */
    /* 0x100d34340: fmov s1, #1.00000000 */
    /* 0x100d34344: fcmp s0, s1 */
    /* 0x100d34348: fcsel s9, s1, s0, ls */
    /* ldr w20, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x217c) = (x0 == t_3dd8 ? 1 : 0);  /* 0x100d34358 */
    if ((x0 == t_3dd8 ) goto L_100d343b8;  /* 0x100d3436c */
    goto L_100d34370;  /* 0x100d3436c */
    /* ldr w8, [x25 + 0x1fc8] (untracked base) */
    *(uint64_t *)(frame + 0x216c) = (x0 == t_3dd8 ? 1 : 0);  /* 0x100d34380 */
    if ((x0 == t_3dd8 ) goto L_100d34394;  /* 0x100d34390 */
    goto L_100d343b8;  /* 0x100d34390 */
    /* ldr w8, [x25 + 0x1fd4] (untracked base) */
    *(uint64_t *)(frame + 0x215c) = (x0 == x0 ? 1 : 0);  /* 0x100d343a0 */
    if ((x0 == x0 ) goto L_100d3450c;  /* 0x100d343b4 */
    goto L_100d343b8;  /* 0x100d343b4 */
    *(uint64_t *)(frame + 0x213c) = (*(uint8_t *)(x25 + x0)) + x0 & x0;  /* 0x100d343c0 */
    goto *(dispatch_101daf8c8[(*(uint8_t *)(x25 + x0)) + x0 & x0]);  /* table 101daf8c8, 64 entries; first: 0x100d343d8, 0x100d34538, 0x100d34564, 0x100d34400, 0x100d34420, 0x100d34428 ... */  /* 0x100d343d4 */
    *(uint64_t *)(frame + 0x118) = 0;  /* 0x100d343d8 */
    /* 0x100d343e0: ccmp x24, #0, #4, ne */
    *(uint64_t *)(frame + 0x211c) = ((a5 & 0x4000000) != x0 ? 1 : 0);  /* 0x100d343e8 */
    if (((a5 & 0x4000000) != x0 ) goto L_100d34400;  /* 0x100d343fc */
    goto L_100d34564;  /* 0x100d343fc */
    *(uint64_t *)(frame + 0x210c) = (x0 == x0 ? 1 : 0);  /* 0x100d3440c */
    if ((x0 == x0 ) goto L_100d34428;  /* 0x100d3441c */
    goto L_100d34420;  /* 0x100d3441c */
    goto L_100d3444c;  /* 0x100d34424 */
L_100d34428:;
    /* ldr w20, [x25 + 0x1504] (untracked base) */
    uint64_t t_443c = sub_100d9c6f0(x25 + x0, x0 + 0x101d94000, x0, x0, x0, a5);  /* 0x100d3443c */
    /* ldr w20, [x25 + 0x14d4] (untracked base) */
L_100d3444c:;
    uint64_t t_445c = sub_100d9c6f0(x25 + x0, x0 + 0x101d94000, x0, x0, x0, a5);  /* 0x100d3445c */
    uint64_t v8_4470 = (((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x243c)) == t_3dd8 ? (*(uint64_t *)(x0 + 0x1020f8000)) + x0 : 0) != (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0);  /* 0x100d34470 */
    *(uint64_t *)(frame + 0x20bc) = v8_4470;  /* 0x100d34474 */
    goto *(dispatch_101daf908[v8_4470]);  /* table 101daf908, 64 entries; first: 0x100d34490, 0x100d345ac, 0x100d344c8, 0x100d34640, 0x100d345fc, 0x100d34768 ... */  /* 0x100d3448c */
    *(uint64_t *)(frame + 0x20) = x0;  /* 0x100d34494 */
    *(uint64_t *)(frame + 0xc8) = (x0 == t_445c ? 1 : 0);  /* 0x100d344a4 */
    *(uint64_t *)(frame + 0x20ac) = (0 | (x0 == t_443c ? 1 : 0) | x0) | (x0 == t_445c ? 1 : 0) & (*(uint32_t *)((x25 + x0) + 0x9c));  /* 0x100d344b0 */
    uint64_t v8_44bc = dispatch_table_101daf918[(0 | (x0 == t_443c ? 1 : 0) | x0) | (x0 == t_445c ? 1 : 0) & (*(uint32_t *)((x25 + x0) + 0x9c))];  /* 0x100d344bc */
    goto *(v8_44bc);  /* unresolved indirect jump */  /* 0x100d344c4 */
    *(uint64_t *)(frame + 0x38) = 0;  /* 0x100d344cc */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x100d344d0 */
    /* ldrb w21, [x25 + 0x59] (untracked base) */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x1d2c) = (x0 == t_3dd8 ? 1 : 0);  /* 0x100d344ec */
    if ((x0 == t_3dd8 ) goto L_100d34ed0;  /* 0x100d34508 */
    goto L_100d35038;  /* 0x100d34508 */
    /* ldr w8, [x25 + 0x1ff8] (untracked base) */
    *(uint64_t *)(frame + 0x213c) = (*(uint8_t *)(x25 + x0)) + x0 & (*(uint32_t *)((x25 + x0) + 0x9c));  /* 0x100d34520 */
    goto *(dispatch_101daf8c8[(*(uint8_t *)(x25 + x0)) + x0 & (*(uint32_t *)((x25 + x0) + 0x9c))]);  /* table 101daf8c8, 64 entries; first: 0x100d343d8, 0x100d34538, 0x100d34564, 0x100d34400, 0x100d34420, 0x100d34428 ... */  /* 0x100d34534 */
    /* ldrb w8, [x25 + 0xb10] (untracked base) */
    *(uint64_t *)(frame + 0x118) = x0;  /* 0x100d3453c */
    /* 0x100d34544: ccmp x24, #0, #4, ne */
    *(uint64_t *)(frame + 0x211c) = ((a5 & 0x4000000) != (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0);  /* 0x100d3454c */
    if (((a5 & 0x4000000) != (*(uint32_t *)((x25 + x0) + 0x9c)) ) goto L_100d34400;  /* 0x100d34560 */
    goto L_100d34564;  /* 0x100d34560 */
    *(uint64_t *)(frame + 0x20dc) = ((a5 & 0x4000000) != (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0);  /* 0x100d3456c */
    if (((a5 & 0x4000000) != (*(uint32_t *)((x25 + x0) + 0x9c)) ) goto L_100d34740;  /* 0x100d3457c */
    goto L_100d34580;  /* 0x100d3457c */
    /* 0x100d3458c: fmov s14, w8 */
    uint64_t v8_4594 = (((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x243c)) == t_3dd8 ? (*(uint64_t *)(x0 + 0x1020f8000)) + x0 : 0) != (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0);  /* 0x100d34594 */
    *(uint64_t *)(frame + 0x20bc) = v8_4594;  /* 0x100d34598 */
    goto *(dispatch_101daf908[v8_4594]);  /* table 101daf908, 64 entries; first: 0x100d34490, 0x100d345ac, 0x100d344c8, 0x100d34640, 0x100d345fc, 0x100d34768 ... */  /* 0x100d345a8 */
    uint64_t v10_45b0 = *(uint8_t *)(((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x243c)) == t_3dd8 ? (*(uint64_t *)(x0 + 0x1020f8000)) + x0 : 0) + 0x74);  /* 0x100d345b0 */
    uint64_t v8_45b4 = *(uint64_t *)(((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x243c)) == t_3dd8 ? (*(uint64_t *)(x0 + 0x1020f8000)) + x0 : 0) + 0x8);  /* 0x100d345b4 */
    uint64_t v28_45cc = ((*(uint8_t *)(v8_45b4 + 0x17)) != (*(uint32_t *)((x25 + x0) + 0x9c)) cinc (*(uint32_t *)((x25 + x0) + 0x9c)) & (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0);  /* 0x100d345cc */
    uint64_t v13_45dc = (x0 | (*(uint32_t *)((x25 + x0) + 0x9c)) | (x0 == (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0)) | (*(uint32_t *)((x25 + x0) + 0x9c));  /* 0x100d345dc */
    *(uint64_t *)(frame + 0x209c) = v10_45b0;  /* 0x100d345e0 */
    *(uint64_t *)(frame + 0x20) = (x0 == (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0);  /* 0x100d345ec */
    *(uint64_t *)(frame + 0xc8) = *(uint32_t *)((x25 + x0) + 0x9c);  /* 0x100d345f0 */
    goto *(dispatch_101daf928[v10_45b0]);  /* table 101daf928, 64 entries; first: 0x100d345fc, 0x100d34768, 0x100d35ce8, 0x100d3479c, 0x100d347e0, 0x100d34814 ... */  /* 0x100d345f8 */
    *(uint64_t *)(frame + 0x1ffc) = v13_45dc & (*(uint32_t *)((x25 + x0) + 0x9c));  /* 0x100d34600 */
    goto *(dispatch_101daf978[v13_45dc & (*(uint32_t *)((x25 + x0) + 0x9c))]);  /* table 101daf978, 64 entries; first: 0x100d34618, 0x100d34640, 0x100d34e70, 0x100d34670, 0x100d344c8, 0x100d34670 ... */  /* 0x100d34614 */
    *(uint64_t *)(frame + 0x38) = 0;  /* 0x100d3461c */
    uint64_t v8_4624 = ((*(uint8_t *)(v8_45b4 + 0x17)) != (*(uint32_t *)((x25 + x0) + 0x9c)) cinc (*(uint32_t *)((x25 + x0) + 0x9c)) & (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0);  /* 0x100d34624 */
    *(uint64_t *)(frame + 0x1fdc) = v8_4624;  /* 0x100d34628 */
    goto *(dispatch_101daf998[v8_4624]);  /* table 101daf998, 64 entries; first: 0x100d344c8, 0x100d34670, 0x100d35ce4, 0x100d346dc, 0x100d34714, 0x100d3480c ... */  /* 0x100d3463c */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x1fec) = (*(uint32_t *)((x25 + x0) + 0x9c)) csinc 0;  /* 0x100d34654 */
    *(uint64_t *)(frame + 0x38) = *(uint32_t *)((x25 + x0) + 0x9c);  /* 0x100d34664 */
    goto *(dispatch_101daf988[(*(uint32_t *)((x25 + x0) + 0x9c)) csinc 0]);  /* table 101daf988, 64 entries; first: 0x100d34e70, 0x100d34670, 0x100d344c8, 0x100d34670, 0x100d35ce4, 0x100d346dc ... */  /* 0x100d3466c */
    /* [x25 + 0x2494] = 0xbe990000; (untracked base) */  /* 0x100d34678 */
    /* ldr w0, [x25 + 0x243c] (untracked base) */
    uint64_t t_4680 = sub_100d3ff78(x0, x0 + 0x101d94000, x0, x0, x0, a5);  /* 0x100d34680 */
    uint64_t t_4688 = (uint64_t)_strlen(a2);  /* 0x100d34688 */
    uint64_t v9_46c0 = (t_4688 < a3 ? 1 : 0) cinc (*(uint32_t *)((x25 + x0) + 0x9c)) - (t_4688 >= a3 ? 0 : (x0 == t_3dd8 ? 1 : 0)) & (*(uint32_t *)((x25 + x0) + 0x9c));  /* 0x100d346c0 */
    *(uint64_t *)(frame + 0x1fcc) = v9_46c0;  /* 0x100d346c4 */
    uint64_t v8_46cc = (t_4688 < a3 ? 1 : 0) cinc (*(uint32_t *)((x25 + x0) + 0x9c)) - (t_4688 >= a3 ? 0 : (x0 == t_3dd8 ? 1 : 0)) & (*(uint32_t *)((x25 + x0) + 0x9c));  /* 0x100d346cc */
    goto *(dispatch_101daf9a8[v8_46cc]);  /* table 101daf9a8, 64 entries; first: 0x100d35ce4, 0x100d346dc, 0x100d34714, 0x100d3480c, 0x100d34730, 0x100d3481c ... */  /* 0x100d346d8 */
    /* ldr w8, [x25 + 0x2464] (untracked base) */
    *(uint64_t *)(frame + 0x1fbc) = (x0 > t_4688 ? 1 : 0);  /* 0x100d346fc */
    *(uint64_t *)(frame + 0x198) = x25 + (*(uint32_t *)((x25 + x0) + 0x9c));  /* 0x100d34708 */
    if ((x0 > t_4688 ) goto L_100d3480c;  /* 0x100d34710 */
    goto L_100d34714;  /* 0x100d34710 */
    *(uint64_t *)(frame + 0x1f9c) = (x0 == (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0);  /* 0x100d3471c */
    if ((x0 == (*(uint32_t *)((x25 + x0) + 0x9c)) ) goto L_100d3481c;  /* 0x100d3472c */
    goto L_100d34730;  /* 0x100d3472c */
    goto L_100d34820;  /* 0x100d3473c */
L_100d34740:;
    uint64_t v8_4750 = (((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x243c)) == t_3dd8 ? (*(uint64_t *)(x0 + 0x1020f8000)) + x0 : 0) != (*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) ? 1 : 0);  /* 0x100d34750 */
    *(uint64_t *)(frame + 0x20bc) = v8_4750;  /* 0x100d34754 */
    goto *(dispatch_101daf908[v8_4750]);  /* table 101daf908, 64 entries; first: 0x100d34490, 0x100d345ac, 0x100d344c8, 0x100d34640, 0x100d345fc, 0x100d34768 ... */  /* 0x100d34764 */
    *(uint64_t *)(frame + 0x38) = v13_45dc;  /* 0x100d34768 */
    uint64_t t_4774 = (uint64_t)_strlen(*(uint32_t *)((x25 + x0) + 0x9c));  /* 0x100d34774 */
    *(uint64_t *)(frame + 0x208c) = (t_4774 < a3 ? 1 : 0);  /* 0x100d34788 */
    if ((t_4774 < a3 ) goto L_100d3479c;  /* 0x100d34798 */
    goto L_100d35ce8;  /* 0x100d34798 */
    *(uint8_t *)(((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x243c)) == t_3dd8 ? (*(uint64_t *)(x0 + 0x1020f8000)) + x0 : 0) + 0x74) = 0;  /* 0x100d3479c */
    uint64_t v1_47a0 = *(uint64_t *)(((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x243c)) == t_3dd8 ? (*(uint64_t *)(x0 + 0x1020f8000)) + x0 : 0) + 0x30);  /* 0x100d347a0 */
    uint64_t v2_47a4 = *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x243c)) == t_3dd8 ? (*(uint64_t *)(x0 + 0x1020f8000)) + x0 : 0) + 0x18);  /* 0x100d347a4 */
    uint64_t t_47b4 = sub_100d402d8(((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x243c)) == t_3dd8 ? (*(uint64_t *)(x0 + 0x1020f8000)) + x0 : 0), v1_47a0, v2_47a4, *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d347b4 */
    uint64_t v23_47b8 = a3 + (*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c));  /* 0x100d347b8 */
    uint64_t v8_47bc = *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x243c)) == t_3dd8 ? (*(uint64_t *)(x0 + 0x1020f8000)) + x0 : 0) + 0x2c);  /* 0x100d347bc */
    *(uint64_t *)(frame + 0x207c) = (v8_47bc > a3 ? 1 : 0);  /* 0x100d347c8 */
    if ((v8_47bc > a3 ) goto L_100d34814;  /* 0x100d347dc */
    goto L_100d347e0;  /* 0x100d347dc */
    uint64_t v9_47e4 = (v8_47bc == (*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) ? 1 : 0);  /* 0x100d347e4 */
    *(uint64_t *)(frame + 0x205c) = v9_47e4;  /* 0x100d347e8 */
    goto *(dispatch_101daf958[v9_47e4]);  /* table 101daf958, 64 entries; first: 0x100d347fc, 0x100d34ab4, 0x100d34aec, 0x100d34b00, 0x100d34618, 0x100d34640 ... */  /* 0x100d347f8 */
    uint64_t v9_4800 = v8_47bc cinc (*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c));  /* 0x100d34800 */
    goto L_100d34ab8;  /* 0x100d34808 */
L_100d3480c:;
    goto L_100d34870;  /* 0x100d34810 */
L_100d34814:;
    goto L_100d34b08;  /* 0x100d34818 */
L_100d3481c:;
L_100d34820:;
    uint64_t v24_4824 = ((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) > a3 ? *(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c) : a3);  /* 0x100d34824 */
    uint64_t t_482c = sub_100d7dc8c(v24_4824, v1_47a0, v2_47a4, *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d3482c */
    /* ldr x1, [x25 + 0x2468] (untracked base) */
    uint64_t v8_483c = (x0 == (*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) ? 1 : 0);  /* 0x100d3483c */
    *(uint64_t *)(frame + 0x1f7c) = v8_483c;  /* 0x100d34840 */
    goto *(dispatch_101daf9d8[v8_483c]);  /* table 101daf9d8, 64 entries; first: 0x100d34854, 0x100d34868, 0x100d348b4, 0x100d34a2c, 0x100d34920, 0x100d348d4 ... */  /* 0x100d34850 */
    /* ldrsw x2, [x25 + 0x2460] (untracked base) */
    uint64_t t_485c = (uint64_t)_memcpy(t_482c, x0, x0);  /* 0x100d3485c */
    /* ldr x0, [x25 + 0x2468] (untracked base) */
    uint64_t t_4864 = sub_100d7dea4(x0, x0, x0, *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d34864 */
    /* [x25 + 0x2464] = v24_4824; (untracked base) */  /* 0x100d3486c */
L_100d34870:;
    /* [x25 + 0x2460] = a3; (untracked base) */  /* 0x100d34870 */
    _memcpy(t_482c, t_482c, a3);  /* 0x100d34888 */
    /* ldr w8, [x25 + 0x243c] (untracked base) */
    *(uint64_t *)(frame + 0x1f4c) = t_3dd8 csinc 0;  /* 0x100d348a0 */
    goto *(dispatch_101daf9e8[t_3dd8 csinc 0]);  /* table 101daf9e8, 64 entries; first: 0x100d348b4, 0x100d34a2c, 0x100d34920, 0x100d348d4, 0x100d348f4, 0x100d34920 ... */  /* 0x100d348b0 */
    /* ldr w8, [x25 + 0x2440] (untracked base) */
    *(uint64_t *)(frame + 0x1f3c) = (x0 == t_4774 ? 1 : 0);  /* 0x100d348c0 */
    if ((x0 == t_4774 ) goto L_100d348d4;  /* 0x100d348d0 */
    goto L_100d34920;  /* 0x100d348d0 */
    /* ldr x0, [x25 + 0x2458] (untracked base) */
    uint64_t v8_48dc = (x0 == (*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) ? 1 : 0);  /* 0x100d348dc */
    *(uint64_t *)(frame + 0x1f2c) = v8_48dc;  /* 0x100d348e0 */
    goto *(dispatch_101dafa08[v8_48dc]);  /* table 101dafa08, 64 entries; first: 0x100d348f4, 0x100d34920, 0x100d34920, 0x100d34a2c, 0x100d34a58, 0x100d34950 ... */  /* 0x100d348f0 */
    uint64_t t_48fc = (uint64_t)_strncmp(x0, t_482c, t_4774);  /* 0x100d348fc */
    uint64_t v8_4904 = (t_48fc == (*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) ? 1 : 0);  /* 0x100d34904 */
    *(uint64_t *)(frame + 0x1f1c) = v8_4904;  /* 0x100d34908 */
    goto *(dispatch_101dafa18[v8_4904]);  /* table 101dafa18, 64 entries; first: 0x100d34920, 0x100d34a2c, 0x100d34a58, 0x100d34950, 0x100d34a80, 0x100d34c1c ... */  /* 0x100d3491c */
    uint64_t v8_492c = ((x0 >> x0) & x0 | a5 & x0 != (*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) ? 1 : 0);  /* 0x100d3492c */
    /* [x25 + 0x243c] = t_3dd8; (untracked base) */  /* 0x100d34934 */
    /* [x25 + 0x2440] = t_4774; (untracked base) */  /* 0x100d34938 */
    *(uint64_t *)(frame + 0x1efc) = v8_492c;  /* 0x100d3493c */
    goto *(dispatch_101dafa28[v8_492c]);  /* table 101dafa28, 64 entries; first: 0x100d34a58, 0x100d34950, 0x100d34a80, 0x100d34c1c, 0x100d34a9c, 0x100d34c24 ... */  /* 0x100d3494c */
    /* [x25 + 0x0] = 0; (untracked base) */  /* 0x100d34954 */
    uint64_t v8_495c = a5 ^ (*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c));  /* 0x100d3495c */
    uint64_t v9_4960 = a5 | (*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c));  /* 0x100d34960 */
    *(uint64_t *)(frame + 0x1e6c) = (v9_4960 == v8_495c ? 1 : 0);  /* 0x100d3496c */
    if ((v9_4960 == v8_495c ) goto L_100d34cc8;  /* 0x100d3497c */
    goto L_100d34980;  /* 0x100d3497c */
    /* 0x100d34980: fmov s0, #-1.00000000 */
    uint64_t t_4990 = sub_100d93044(t_482c, *(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c), *(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c), *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d34990 */
    /* 0x100d3499c: fsub s0, s0, s1 */
    /* ldr s1, [x25 + 0xc8c] (untracked base) */
    /* 0x100d349a4: fmov s2, #2.00000000 */
    /* 0x100d349a8: fmadd s0, s1, s2, s0 */
    /* 0x100d349ac: fcmp s0, #0.0 */
    /* 0x100d349b0: movi d1, #0000000000000000 */
    /* 0x100d349b4: fcsel s0, s1, s0, ls */
    /* ldr s1, [x25 + 0x2484] (untracked base) */
    /* 0x100d349bc: fadd s0, s1, s0 */
    /* [x25 + 0x2484] = x0; (untracked base) */  /* 0x100d349c0 */
    /* ldr x8, [x25 + 0x2430] (untracked base) */
    *(uint64_t *)(frame + 0x1e4c) = *(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c);  /* 0x100d349c8 */
    uint64_t v9_49d0 = dispatch_table_101dafa78[*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)];  /* 0x100d349d0 */
    goto *(v9_49d0);  /* unresolved indirect jump */  /* 0x100d349e4 */
    /* ldr w9, [x25 + 0x2440] (untracked base) */
    /* 0x100d349f4: dup v1.2s, w9 */
    /* 0x100d349f8: smin v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(x0) = *(uint32_t *)(x0);  /* 0x100d349fc */
    *(uint64_t *)(x0 + 0x8) = ((*(uint32_t *)(x0 + 0x8)) < x0 ? *(uint32_t *)(x0 + 0x8) : x0);  /* 0x100d34a0c */
    *(uint64_t *)(frame + 0x1e1c) = ((a5 & 0x4000000) != (*(uint32_t *)(x0)) ? 1 : 0);  /* 0x100d34a18 */
    if (((a5 & 0x4000000) != (*(uint32_t *)(x0)) ) goto L_100d34d80;  /* 0x100d34a28 */
    goto L_100d34d48;  /* 0x100d34a28 */
    /* [x25 + 0x243c] = t_3dd8; (untracked base) */  /* 0x100d34a3c */
    /* [x25 + 0x2440] = t_4774; (untracked base) */  /* 0x100d34a40 */
    *(uint64_t *)(frame + 0x1efc) = ((x0 >> x0) & x0 | a5 & x0 != (*(uint32_t *)(x0)) ? 1 : 0);  /* 0x100d34a44 */
    if (((x0 >> x0) & x0 | a5 & x0 != (*(uint32_t *)(x0)) ) goto L_100d34950;  /* 0x100d34a54 */
    goto L_100d34a58;  /* 0x100d34a54 */
    /* ldr w8, [x25 + 0x2454] (untracked base) */
    *(uint64_t *)(frame + 0x1eec) = (x0 > a3 ? 1 : 0);  /* 0x100d34a6c */
    if ((x0 > a3 ) goto L_100d34c1c;  /* 0x100d34a7c */
    goto L_100d34a80;  /* 0x100d34a7c */
    *(uint64_t *)(frame + 0x1ecc) = (x0 == (*(uint32_t *)(x0)) ? 1 : 0);  /* 0x100d34a88 */
    if ((x0 == (*(uint32_t *)(x0)) ) goto L_100d34c24;  /* 0x100d34a98 */
    goto L_100d34a9c;  /* 0x100d34a98 */
    goto L_100d34c28;  /* 0x100d34ab0 */
L_100d34ab4:;
L_100d34ab8:;
    uint64_t t_4ac4 = sub_100d7dc8c(((*(uint32_t *)(x0)) > v23_47b8 ? *(uint32_t *)(x0) : v23_47b8), *(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c), *(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c), *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d34ac4 */
    uint64_t v1_4acc = *(uint64_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x30);  /* 0x100d34acc */
    *(uint64_t *)(frame + 0x203c) = (v1_4acc == (*(uint32_t *)(x0)) ? 1 : 0);  /* 0x100d34ad8 */
    if ((v1_4acc == (*(uint32_t *)(x0)) ) goto L_100d34b00;  /* 0x100d34ae8 */
    goto L_100d34aec;  /* 0x100d34ae8 */
    uint64_t v2_4aec = *(int32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x28);  /* 0x100d34aec */
    uint64_t t_4af4 = (uint64_t)_memcpy(t_4ac4, v1_4acc, v2_4aec);  /* 0x100d34af4 */
    uint64_t v0_4af8 = *(uint64_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x30);  /* 0x100d34af8 */
    uint64_t t_4afc = sub_100d7dea4(v0_4af8, v1_4acc, v2_4aec, *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d34afc */
    *(uint64_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x2c) = ((*(uint32_t *)(x0)) > v23_47b8 ? *(uint32_t *)(x0) : v23_47b8);  /* 0x100d34b04 */
L_100d34b08:;
    *(uint64_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x28) = v23_47b8;  /* 0x100d34b08 */
    uint64_t v22_4b0c = (*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + (*(uint32_t *)(x0));  /* 0x100d34b0c */
    *(uint64_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x18) = t_4774;  /* 0x100d34b10 */
    _memcpy(t_4ac4, a2, (t_4774 << (*(uint32_t *)(x0))) ^ (*(uint32_t *)(x0)) + (t_4774 ubfiz (*(uint32_t *)(x0))) >> (*(uint32_t *)(x0)));  /* 0x100d34b30 */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x100d34b34 */
    uint64_t v8_4b38 = *(uint64_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x8);  /* 0x100d34b38 */
    /* 0x100d34b3c: ld1r {v0.2s}, [x22] */
    /* 0x100d34b48: smin v0.2s, v1.2s, v0.2s */
    /* 0x100d34b4c: rev64 v1.2s, v0.2s */
    *(uint64_t *)(v8_4b38) = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34b50 */
    /* 0x100d34b54: st1 {v0.s}[1], [x9] */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x1d7c) = (x0 != (a3 + (*(uint32_t *)(x0))) ? 1 : 0) & (*(uint32_t *)((x25 + x0) + 0x9c));  /* 0x100d34b68 */
    /* ldrb w21, [x25 + 0x59] (untracked base) */
    uint64_t v17_4b7c = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34b7c */
    goto *(dispatch_101dafae8[(x0 != (a3 + (*(uint32_t *)(x0))) ? 1 : 0) & (*(uint32_t *)((x25 + x0) + 0x9c))]);  /* table 101dafae8, 64 entries; first: 0x100d34ea0, 0x100d34b84, 0x100d34ba4, 0x100d35cdc, 0x100d35cdc, 0x100d34bc4 ... */  /* 0x100d34b80 */
    uint64_t v8_4b88 = ((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) == (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d34b88 */
    *(uint64_t *)(frame + 0x1d6c) = v8_4b88;  /* 0x100d34b8c */
    uint64_t v17_4b9c = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34b9c */
    goto *(dispatch_101dafaf8[v8_4b88]);  /* table 101dafaf8, 64 entries; first: 0x100d34ba4, 0x100d35cdc, 0x100d35cdc, 0x100d34bc4, 0x100d35038, 0x100d34ed0 ... */  /* 0x100d34ba0 */
    uint64_t v8_4ba4 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x14);  /* 0x100d34ba4 */
    *(uint64_t *)(frame + 0x1d5c) = (v8_4ba4 == (a3 + (*(uint32_t *)(x0))) ? 1 : 0);  /* 0x100d34bb0 */
    uint64_t v17_4bbc = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34bbc */
    if ((v8_4ba4 == (a3 + (*(uint32_t *)(x0))) ) goto L_100d34bc4;  /* 0x100d34bc0 */
    goto L_100d35cdc;  /* 0x100d34bc0 */
    uint64_t t_4bd4 = sub_100d9d7c8(a3 + (*(uint32_t *)(x0)), v22_4b0c, (t_4774 << (*(uint32_t *)(x0))) ^ (*(uint32_t *)(x0)) + (t_4774 ubfiz (*(uint32_t *)(x0))) >> (*(uint32_t *)(x0)), *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d34bd4 */
    uint64_t t_4be0 = sub_100df6a5c(a3 + (*(uint32_t *)(x0)), v22_4b0c, (t_4774 << (*(uint32_t *)(x0))) ^ (*(uint32_t *)(x0)) + (t_4774 ubfiz (*(uint32_t *)(x0))) >> (*(uint32_t *)(x0)), *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d34be0 */
    uint64_t v1_4be8 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34be8 */
    uint64_t t_4bec = sub_100da30f4(v22_4b0c, v1_4be8, (t_4774 << (*(uint32_t *)(x0))) ^ (*(uint32_t *)(x0)) + (t_4774 ubfiz (*(uint32_t *)(x0))) >> (*(uint32_t *)(x0)), *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d34bec */
    uint64_t v22_4bf0 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34bf0 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x1d2c) = (x0 == (a3 + (*(uint32_t *)(x0))) ? 1 : 0);  /* 0x100d34c00 */
    uint64_t v23_4c10 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78) + 0x101d94000;  /* 0x100d34c10 */
    uint64_t v17_4c14 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34c14 */
    if ((x0 == (a3 + (*(uint32_t *)(x0))) ) goto L_100d34ed0;  /* 0x100d34c18 */
    goto L_100d35038;  /* 0x100d34c18 */
    goto L_100d34c84;  /* 0x100d34c20 */
L_100d34c24:;
    uint64_t v8_4c24 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34c24 */
L_100d34c28:;
    uint64_t t_4c34 = sub_100d7dc8c((v8_4c24 > (a3 + (*(uint32_t *)(x0))) ? v8_4c24 : a3 + (*(uint32_t *)(x0))), v1_4be8, (t_4774 << (*(uint32_t *)(x0))) ^ (*(uint32_t *)(x0)) + (t_4774 ubfiz (*(uint32_t *)(x0))) >> (*(uint32_t *)(x0)), *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d34c34 */
    /* ldr x1, [x25 + 0x2458] (untracked base) */
    uint64_t v8_4c44 = (x0 == (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d34c44 */
    *(uint64_t *)(frame + 0x1eac) = v8_4c44;  /* 0x100d34c48 */
    uint64_t v17_4c54 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34c54 */
    goto *(dispatch_101dafa58[v8_4c44]);  /* table 101dafa58, 64 entries; first: 0x100d34c5c, 0x100d34c70, 0x100d34980, 0x100d34cc8, 0x100d34cec, 0x100d349e8 ... */  /* 0x100d34c58 */
    /* ldrsw x2, [x25 + 0x2450] (untracked base) */
    uint64_t t_4c64 = (uint64_t)_memcpy(t_4c34, x0, x0);  /* 0x100d34c64 */
    /* ldr x0, [x25 + 0x2458] (untracked base) */
    uint64_t t_4c6c = sub_100d7dea4(x0, x0, x0, *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d34c6c */
    /* [x25 + 0x2454] = (v8_4c24 > (a3 + (*(uint32_t *)(x0))) ? v8_4c24 : a3 + (*(uint32_t *)(x0))); (untracked base) */  /* 0x100d34c74 */
    /* ldrsw x8, [x25 + 0x2440] (untracked base) */
    uint64_t v22_4c7c = x0 + (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34c7c */
L_100d34c84:;
    /* [x25 + 0x2450] = a3 + (*(uint32_t *)(x0)); (untracked base) */  /* 0x100d34c84 */
    _memcpy(t_4c34, (v8_4c24 > (a3 + (*(uint32_t *)(x0))) ? v8_4c24 : a3 + (*(uint32_t *)(x0))), v22_4c7c);  /* 0x100d34c94 */
    uint64_t v8_4c98 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34c98 */
    /* [x25 + 0x0] = 0; (untracked base) */  /* 0x100d34c9c */
    uint64_t v8_4ca4 = a5 ^ (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34ca4 */
    uint64_t v9_4ca8 = a5 | (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34ca8 */
    *(uint64_t *)(frame + 0x1e6c) = (v9_4ca8 == v8_4ca4 ? 1 : 0);  /* 0x100d34cb4 */
    uint64_t v17_4cc0 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34cc0 */
    if ((v9_4ca8 == v8_4ca4 ) goto L_100d34cc8;  /* 0x100d34cc4 */
    goto L_100d34980;  /* 0x100d34cc4 */
    /* ldr x8, [x25 + 0x2430] (untracked base) */
    *(uint64_t *)(frame + 0x1e4c) = *(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c);  /* 0x100d34ccc */
    uint64_t v9_4cd4 = dispatch_table_101dafa78[*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)];  /* 0x100d34cd4 */
    uint64_t v17_4ce4 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34ce4 */
    goto *(v9_4cd4);  /* unresolved indirect jump */  /* 0x100d34ce8 */
    uint64_t v15_4cec = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34cec */
    uint64_t v9_4cf4 = ((a5 & 0x4000000) == (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d34cf4 */
    uint64_t v10_4cf8 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34cf8 */
    *(uint64_t *)(x0 + 0xa38) = v10_4cf8;  /* 0x100d34cfc */
    uint64_t v10_4d00 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34d00 */
    *(uint64_t *)(x0 + 0xa40) = v10_4d00;  /* 0x100d34d04 */
    *(uint64_t *)(x0 + 0x8) = 0;  /* 0x100d34d08 */
    *(uint64_t *)(x0) = 0;  /* 0x100d34d0c */
    *(uint8_t *)(x0 + 0x16) = 0;  /* 0x100d34d10 */
    *(uint64_t *)(x0 + 0x1c) = 0;  /* 0x100d34d14 */
    uint64_t v10_4d18 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34d18 */
    *(uint16_t *)(x0 + 0x14) = v10_4d18;  /* 0x100d34d1c */
    *(uint8_t *)(x0 + 0x17) = v9_4cf4;  /* 0x100d34d20 */
    *(uint8_t *)(x0 + 0xc) = 0;  /* 0x100d34d24 */
    *(uint64_t *)(x0 + 0x10) = 0;  /* 0x100d34d28 */
    uint64_t v9_4d30 = ((a5 & 0x4000000) != (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d34d30 */
    *(uint64_t *)(frame + 0x1e1c) = v9_4d30;  /* 0x100d34d34 */
    uint64_t v17_4d40 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34d40 */
    goto *(dispatch_101dafa88[v9_4d30]);  /* table 101dafa88, 64 entries; first: 0x100d34d48, 0x100d34d80, 0x100d34d5c, 0x100d34de0, 0x100d34e14, 0x100d34df4 ... */  /* 0x100d34d44 */
    *(uint64_t *)(frame + 0x1e0c) = (x0 == (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0);  /* 0x100d34d48 */
    uint64_t v17_4d54 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34d54 */
    if ((x0 == (*(uint32_t *)((x25 + x0) + 0x9c)) ) goto L_100d34de0;  /* 0x100d34d58 */
    goto L_100d34d5c;  /* 0x100d34d58 */
    uint64_t v15_4d5c = a5 ubfx (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34d5c */
    uint64_t v9_4d64 = x0 & (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34d64 */
    *(uint64_t *)(frame + 0x1dcc) = v9_4d64;  /* 0x100d34d68 */
    uint64_t v10_4d70 = x0 & (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34d70 */
    uint64_t v17_4d78 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34d78 */
    goto *(dispatch_101dafac8[v10_4d70]);  /* table 101dafac8, 64 entries; first: 0x100d34d80, 0x100d34e38, 0x100d34da8, 0x100d34e70, 0x100d34ea0, 0x100d34b84 ... */  /* 0x100d34d7c */
    *(uint64_t *)(frame + 0xc8) = *(uint32_t *)((x25 + x0) + 0x9c);  /* 0x100d34d80 */
    *(uint64_t *)(frame + 0x20) = (x0 == (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0);  /* 0x100d34d84 */
    uint64_t v9_4d8c = (a5 == (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d34d8c */
    *(uint64_t *)(frame + 0x1dac) = v9_4d8c;  /* 0x100d34d90 */
    uint64_t v17_4da0 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34da0 */
    goto *(dispatch_101dafad8[v9_4d8c]);  /* table 101dafad8, 64 entries; first: 0x100d34da8, 0x100d34e70, 0x100d34ea0, 0x100d34b84, 0x100d34ba4, 0x100d35cdc ... */  /* 0x100d34da4 */
    *(uint64_t *)(frame + 0xa0) = v15_4d5c;  /* 0x100d34da8 */
    uint64_t v9_4dac = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34dac */
    *(uint8_t *)(x0 + 0xc) = v9_4dac;  /* 0x100d34db0 */
    /* ldrb w21, [x25 + 0x59] (untracked base) */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x1d7c) = (x0 != t_3dd8 ? 1 : 0) & (*(uint32_t *)((x25 + x0) + 0x9c));  /* 0x100d34dcc */
    uint64_t v17_4dd8 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34dd8 */
    goto *(dispatch_101dafae8[(x0 != t_3dd8 ? 1 : 0) & (*(uint32_t *)((x25 + x0) + 0x9c))]);  /* table 101dafae8, 64 entries; first: 0x100d34ea0, 0x100d34b84, 0x100d34ba4, 0x100d35cdc, 0x100d35cdc, 0x100d34bc4 ... */  /* 0x100d34ddc */
    *(uint64_t *)(frame + 0x1dfc) = *(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c);  /* 0x100d34de0 */
    uint64_t v9_4de8 = dispatch_table_101dafaa8[*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)];  /* 0x100d34de8 */
    uint64_t v17_4dec = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34dec */
    goto *(v9_4de8);  /* unresolved indirect jump */  /* 0x100d34df0 */
    /* ldr w9, [x25 + 0x1fd4] (untracked base) */
    uint64_t v9_4dfc = (x0 == (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d34dfc */
    *(uint64_t *)(frame + 0x1dec) = v9_4dfc;  /* 0x100d34e00 */
    uint64_t v17_4e0c = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34e0c */
    goto *(dispatch_101dafab8[v9_4dfc]);  /* table 101dafab8, 64 entries; first: 0x100d34d5c, 0x100d34e14, 0x100d34d80, 0x100d34e38, 0x100d34da8, 0x100d34e70 ... */  /* 0x100d34e10 */
    uint64_t v15_4e14 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34e14 */
    uint64_t v9_4e1c = x0 & (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34e1c */
    *(uint64_t *)(frame + 0x1dcc) = v9_4e1c;  /* 0x100d34e20 */
    uint64_t v10_4e28 = x0 & (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34e28 */
    uint64_t v17_4e30 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34e30 */
    goto *(dispatch_101dafac8[v10_4e28]);  /* table 101dafac8, 64 entries; first: 0x100d34d80, 0x100d34e38, 0x100d34da8, 0x100d34e70, 0x100d34ea0, 0x100d34b84 ... */  /* 0x100d34e34 */
    *(uint64_t *)(frame + 0xc8) = *(uint32_t *)((x25 + x0) + 0x9c);  /* 0x100d34e38 */
    *(uint64_t *)(frame + 0x20) = (x0 == (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0);  /* 0x100d34e3c */
    /* ldrb w9, [x25 + 0xfc] (untracked base) */
    uint64_t v10_4e44 = x0 ^ (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34e44 */
    uint64_t v9_4e54 = (a5 == (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d34e54 */
    *(uint64_t *)(frame + 0x1dac) = v9_4e54;  /* 0x100d34e58 */
    uint64_t v17_4e68 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34e68 */
    goto *(dispatch_101dafad8[v9_4e54]);  /* table 101dafad8, 64 entries; first: 0x100d34da8, 0x100d34e70, 0x100d34ea0, 0x100d34b84, 0x100d34ba4, 0x100d35cdc ... */  /* 0x100d34e6c */
    *(uint64_t *)(frame + 0xa0) = (v15_4e14 & v10_4e44) | x0;  /* 0x100d34e70 */
    /* ldrb w21, [x25 + 0x59] (untracked base) */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x1d7c) = (x0 != t_3dd8 ? 1 : 0) & (*(uint32_t *)((x25 + x0) + 0x9c));  /* 0x100d34e8c */
    uint64_t v17_4e98 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34e98 */
    goto *(dispatch_101dafae8[(x0 != t_3dd8 ? 1 : 0) & (*(uint32_t *)((x25 + x0) + 0x9c))]);  /* table 101dafae8, 64 entries; first: 0x100d34ea0, 0x100d34b84, 0x100d34ba4, 0x100d35cdc, 0x100d35cdc, 0x100d34bc4 ... */  /* 0x100d34e9c */
    uint64_t v22_4ea4 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34ea4 */
    *(uint64_t *)(frame + 0x1d2c) = (x0 == t_3dd8 ? 1 : 0);  /* 0x100d34eb0 */
    uint64_t v23_4ec4 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78) + 0x101d94000;  /* 0x100d34ec4 */
    uint64_t v17_4ec8 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34ec8 */
    if ((x0 == t_3dd8 ) goto L_100d34ed0;  /* 0x100d34ecc */
    goto L_100d35038;  /* 0x100d34ecc */
    uint64_t v2_4ed8 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34ed8 */
    uint64_t t_4edc = sub_100dedc38(*(uint32_t *)(v23_4ec4 + v22_4ea4), t_3dd8, v2_4ed8, *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d34edc */
    uint64_t v22_4ee0 = v22_4ea4 + (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34ee0 */
    uint64_t v8_4ee8 = (v22_4ee0 == (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d34ee8 */
    *(uint64_t *)(frame + 0x1d0c) = v8_4ee8;  /* 0x100d34eec */
    uint64_t v17_4ef8 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34ef8 */
    goto *(dispatch_101dafb38[v8_4ee8]);  /* table 101dafb38, 64 entries; first: 0x100d34ed0, 0x100d34f00, 0x100d34f88, 0x100d34fd0, 0x100d34fd0, 0x100d35250 ... */  /* 0x100d34efc */
    uint64_t v8_4f04 = x0 & (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34f04 */
    *(uint64_t *)(frame + 0x1d1c) = v8_4f04;  /* 0x100d34f08 */
    uint64_t v9_4f10 = x0 & (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34f10 */
    uint64_t v17_4f18 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34f18 */
    goto *(dispatch_101dafb28[v9_4f10]);  /* table 101dafb28, 64 entries; first: 0x100d34f20, 0x100d34f4c, 0x100d34ed0, 0x100d34f00, 0x100d34f88, 0x100d34fd0 ... */  /* 0x100d34f1c */
    /* ldr w8, [x25 + 0x1df0] (untracked base) */
    uint64_t v9_4f24 = x0 | (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34f24 */
    /* [x25 + 0x1df0] = v9_4f24; (untracked base) */  /* 0x100d34f28 */
    uint64_t v9_4f34 = ((a5 & 0x4080000) == (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d34f34 */
    *(uint64_t *)(frame + 0x1cec) = v9_4f34;  /* 0x100d34f38 */
    uint64_t v17_4f44 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34f44 */
    goto *(dispatch_101dafb48[v9_4f34]);  /* table 101dafb48, 64 entries; first: 0x100d34f88, 0x100d34fd0, 0x100d34fd0, 0x100d35250, 0x100d34fec, 0x100d35290 ... */  /* 0x100d34f48 */
    uint64_t v0_4f4c = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34f4c */
    uint64_t v2_4f54 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34f54 */
    uint64_t t_4f58 = sub_100dedc38(v0_4f4c, t_3dd8, v2_4f54, *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d34f58 */
    /* ldr w8, [x25 + 0x1df0] (untracked base) */
    uint64_t v9_4f60 = x0 | (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34f60 */
    /* [x25 + 0x1df0] = v9_4f60; (untracked base) */  /* 0x100d34f64 */
    uint64_t v9_4f70 = ((a5 & 0x4080000) == (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d34f70 */
    *(uint64_t *)(frame + 0x1cec) = v9_4f70;  /* 0x100d34f74 */
    uint64_t v17_4f80 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34f80 */
    goto *(dispatch_101dafb48[v9_4f70]);  /* table 101dafb48, 64 entries; first: 0x100d34f88, 0x100d34fd0, 0x100d34fd0, 0x100d35250, 0x100d34fec, 0x100d35290 ... */  /* 0x100d34f84 */
    uint64_t v22_4f90 = ((a5 & 0x4000000) != (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d34f90 */
    uint64_t v8_4f94 = x0 | (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34f94 */
    /* [x25 + 0x1df0] = v8_4f94; (untracked base) */  /* 0x100d34f98 */
    uint64_t v0_4f9c = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34f9c */
    uint64_t v2_4fa4 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34fa4 */
    uint64_t t_4fa8 = sub_100dedc38(v0_4f9c, t_3dd8, v2_4fa4, *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d34fa8 */
    uint64_t v0_4fac = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34fac */
    uint64_t v2_4fb4 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34fb4 */
    uint64_t t_4fb8 = sub_100dedc38(v0_4fac, t_3dd8, v2_4fb4, *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d34fb8 */
    *(uint64_t *)(frame + 0x1cdc) = v22_4f90;  /* 0x100d34fbc */
    uint64_t v17_4fc8 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34fc8 */
    goto *(dispatch_101dafb58[v22_4f90]);  /* table 101dafb58, 64 entries; first: 0x100d34fd0, 0x100d35250, 0x100d34fec, 0x100d35290, 0x100d35014, 0x100d352c8 ... */  /* 0x100d34fcc */
    uint64_t v8_4fd0 = x0 & (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34fd0 */
    *(uint64_t *)(frame + 0x1cbc) = v8_4fd0;  /* 0x100d34fd4 */
    uint64_t v9_4fdc = x0 & (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34fdc */
    uint64_t v17_4fe4 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34fe4 */
    goto *(dispatch_101dafb68[v9_4fdc]);  /* table 101dafb68, 64 entries; first: 0x100d34fec, 0x100d35290, 0x100d35014, 0x100d352c8, 0x100d35038, 0x100d352f8 ... */  /* 0x100d34fe8 */
    /* 0x100d34ff4: ccmp x24, #0, #4, ne */
    uint64_t v8_4ff8 = ((a5 & 0x4000000) == (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d34ff8 */
    uint64_t v8_4ffc = v8_4ff8 ^ (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34ffc */
    *(uint64_t *)(frame + 0x1c9c) = v8_4ffc;  /* 0x100d35000 */
    uint64_t v17_500c = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d3500c */
    goto *(dispatch_101dafb78[v8_4ffc]);  /* table 101dafb78, 64 entries; first: 0x100d35014, 0x100d352c8, 0x100d35038, 0x100d352f8, 0x100d35054, 0x100d350ac ... */  /* 0x100d35010 */
    /* 0x100d3501c: ccmp x24, #0, #4, ne */
    uint64_t v8_5020 = ((x0 >> x0) & x0 | a5 & x0 != (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d35020 */
    *(uint64_t *)(frame + 0x1c7c) = v8_5020;  /* 0x100d35024 */
    uint64_t v17_5030 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35030 */
    goto *(dispatch_101dafb88[v8_5020]);  /* table 101dafb88, 64 entries; first: 0x100d35038, 0x100d352f8, 0x100d35054, 0x100d350ac, 0x100d3507c, 0x100d351ec ... */  /* 0x100d35034 */
    uint64_t v8_503c = ((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) == (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d3503c */
    *(uint64_t *)(frame + 0x1c5c) = v8_503c;  /* 0x100d35040 */
    uint64_t v17_504c = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d3504c */
    goto *(dispatch_101dafb98[v8_503c]);  /* table 101dafb98, 64 entries; first: 0x100d35054, 0x100d350ac, 0x100d3507c, 0x100d351ec, 0x100d350d0, 0x100d3521c ... */  /* 0x100d35050 */
    uint64_t v8_505c = ((x0 >> x0) & x0 | a5 & x0 != (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d3505c */
    *(uint64_t *)(frame + 0x1c4c) = v8_505c;  /* 0x100d35060 */
    uint64_t v17_5074 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35074 */
    goto *(dispatch_101dafba8[v8_505c]);  /* table 101dafba8, 64 entries; first: 0x100d3507c, 0x100d351ec, 0x100d350d0, 0x100d3521c, 0x100d3533c, 0x100d35100 ... */  /* 0x100d35078 */
    uint64_t v8_507c = *(uint64_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x30);  /* 0x100d3507c */
    *(uint64_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x20) = v8_507c;  /* 0x100d35080 */
    uint64_t v22_5084 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35084 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x1bfc) = (x0 == t_3dd8 ? 1 : 0);  /* 0x100d35094 */
    uint64_t v17_50a4 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d350a4 */
    if ((x0 == t_3dd8 ) goto L_100d35100;  /* 0x100d350a8 */
    goto L_100d3533c;  /* 0x100d350a8 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x1c1c) = (x0 == t_3dd8 ? 1 : 0);  /* 0x100d350b8 */
    uint64_t v17_50c8 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d350c8 */
    if ((x0 == t_3dd8 ) goto L_100d3521c;  /* 0x100d350cc */
    goto L_100d350d0;  /* 0x100d350cc */
    uint64_t v24_50d0 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d350d0 */
    uint64_t v22_50d4 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d350d4 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x1bfc) = (x0 == t_3dd8 ? 1 : 0);  /* 0x100d350e4 */
    uint64_t v17_50f8 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d350f8 */
    if ((x0 == t_3dd8 ) goto L_100d35100;  /* 0x100d350fc */
    goto L_100d3533c;  /* 0x100d350fc */
    /* ldrb w9, [x25 + 0xb10] (untracked base) */
    uint64_t v10_5108 = v13_45dc ^ (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d35108 */
    *(uint64_t *)(frame + 0xc8) = x0 & v10_5108;  /* 0x100d35110 */
    *(uint64_t *)(frame + 0x1bdc) = v22_50d4;  /* 0x100d35120 */
    uint64_t v17_512c = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d3512c */
    goto *(dispatch_101dafbd8[v22_50d4]);  /* table 101dafbd8, 64 entries; first: 0x100d35134, 0x100d35360, 0x100d35394, 0x100d35154, 0x100d35194, 0x100d3541c ... */  /* 0x100d35130 */
    *(uint64_t *)(frame + 0x118) = 0;  /* 0x100d35134 */
    *(uint64_t *)(frame + 0x1bbc) = (v22_50d4 & (*(uint32_t *)((x25 + x0) + 0x9c))) csinc 0;  /* 0x100d35138 */
    *(uint64_t *)(frame + 0xd8) = (v22_50d4 & (*(uint32_t *)((x25 + x0) + 0x9c))) csinc 0;  /* 0x100d35140 */
    uint64_t v17_514c = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d3514c */
    goto *(dispatch_101dafbe8[(v22_50d4 & (*(uint32_t *)((x25 + x0) + 0x9c))) csinc 0]);  /* table 101dafbe8, 64 entries; first: 0x100d35394, 0x100d35154, 0x100d35194, 0x100d3541c, 0x100d353c4, 0x100d3541c ... */  /* 0x100d35150 */
    uint64_t v11_5154 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35154 */
    uint64_t v8_5160 = v22_50d4 ^ (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d35160 */
    uint64_t v8_516c = (v22_50d4 + (v8_5160 csinc 0)) + (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d3516c */
    uint64_t v9_5178 = (a1 == (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d35178 */
    *(uint64_t *)(frame + 0x1bac) = v9_5178;  /* 0x100d3517c */
    uint64_t v10_5188 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35188 */
    uint64_t v17_518c = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d3518c */
    goto *(dispatch_101dafbf8[v9_5178]);  /* table 101dafbf8, 64 entries; first: 0x100d35194, 0x100d3541c, 0x100d353c4, 0x100d3541c, 0x100d353c4, 0x100d351b4 ... */  /* 0x100d35190 */
    uint64_t v12_5194 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35194 */
    uint64_t v9_5198 = v8_516c & (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d35198 */
    *(uint64_t *)(frame + 0x1b8c) = v9_5198;  /* 0x100d3519c */
    uint64_t v8_51a4 = v8_516c & (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d351a4 */
    uint64_t v17_51ac = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d351ac */
    goto *(dispatch_101dafc18[v8_51a4]);  /* table 101dafc18, 64 entries; first: 0x100d353c4, 0x100d351b4, 0x100d35444, 0x100d353f8, 0x100d354b0, 0x100d35470 ... */  /* 0x100d351b0 */
    *(uint64_t *)(frame + 0x34) = 0;  /* 0x100d351b4 */
    uint64_t v12_51bc = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d351bc */
    uint64_t v11_51c8 = ((*(uint8_t *)(*(uint64_t *)(v24_50d0 + 0x30))) == (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d351c8 */
    *(uint64_t *)(frame + 0x1b5c) = v11_51c8 csinc 0;  /* 0x100d351d4 */
    *(uint64_t *)(frame + 0x1c) = v11_51c8 csinc 0;  /* 0x100d351dc */
    uint64_t v17_51e4 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d351e4 */
    goto *(dispatch_101dafc28[v11_51c8 csinc 0]);  /* table 101dafc28, 64 entries; first: 0x100d35444, 0x100d353f8, 0x100d354b0, 0x100d35470, 0x100d354b0, 0x100d35490 ... */  /* 0x100d351e8 */
    *(uint64_t *)(v24_50d0 + 0x20) = a2;  /* 0x100d351f0 */
    uint64_t v22_51f4 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d351f4 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x1bfc) = (x0 == t_3dd8 ? 1 : 0);  /* 0x100d35204 */
    uint64_t v17_5214 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35214 */
    if ((x0 == t_3dd8 ) goto L_100d35100;  /* 0x100d35218 */
    goto L_100d3533c;  /* 0x100d35218 */
    uint64_t t_521c = sub_100d9e5a0(t_4fb8, t_3dd8, v2_4fb4, *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d3521c */
    uint64_t v24_5220 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35220 */
    uint64_t v22_5224 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35224 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x1bfc) = (x0 == t_3dd8 ? 1 : 0);  /* 0x100d35234 */
    uint64_t v17_5248 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35248 */
    if ((x0 == t_3dd8 ) goto L_100d35100;  /* 0x100d3524c */
    goto L_100d3533c;  /* 0x100d3524c */
    uint64_t v0_5250 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35250 */
    uint64_t v2_5258 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35258 */
    uint64_t t_525c = sub_100dedc38(v0_5250, t_3dd8, v2_5258, *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d3525c */
    uint64_t v0_5260 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35260 */
    uint64_t v2_5268 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35268 */
    uint64_t t_526c = sub_100dedc38(v0_5260, t_3dd8, v2_5268, *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d3526c */
    uint64_t v8_5270 = x0 & (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d35270 */
    *(uint64_t *)(frame + 0x1cbc) = v8_5270;  /* 0x100d35274 */
    uint64_t v9_5280 = x0 & (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d35280 */
    uint64_t v17_5288 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35288 */
    goto *(dispatch_101dafb68[v9_5280]);  /* table 101dafb68, 64 entries; first: 0x100d34fec, 0x100d35290, 0x100d35014, 0x100d352c8, 0x100d35038, 0x100d352f8 ... */  /* 0x100d3528c */
    uint64_t v0_5290 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35290 */
    uint64_t v2_5298 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35298 */
    uint64_t t_529c = sub_100dedc38(v0_5290, t_3dd8, v2_5298, *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d3529c */
    /* 0x100d352a8: ccmp x24, #0, #4, ne */
    uint64_t v8_52ac = ((a5 & 0x4000000) == (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d352ac */
    uint64_t v8_52b0 = v8_52ac ^ (*(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d352b0 */
    *(uint64_t *)(frame + 0x1c9c) = v8_52b0;  /* 0x100d352b4 */
    uint64_t v17_52c0 = *(uint32_t *)((*(uint32_t *)((t_4688 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t_4688 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d352c0 */
    goto *(dispatch_101dafb78[v8_52b0]);  /* table 101dafb78, 64 entries; first: 0x100d35014, 0x100d352c8, 0x100d35038, 0x100d352f8, 0x100d35054, 0x100d350ac ... */  /* 0x100d352c4 */
    *(uint64_t *)(v24_5220 + 0x60) = *(uint32_t *)(x0 + 0x9c);  /* 0x100d352d0 */
    /* 0x100d352dc: ccmp x24, #0, #4, ne */
    *(uint64_t *)(frame + 0x1c7c) = ((x0 >> x0) & x0 | a5 & x0 != (*(uint32_t *)(x0 + 0x9c)) ? 1 : 0);  /* 0x100d352e4 */
    if (((x0 >> x0) & x0 | a5 & x0 != (*(uint32_t *)(x0 + 0x9c)) ) goto L_100d352f8;  /* 0x100d352f4 */
    goto L_100d35038;  /* 0x100d352f4 */
    uint64_t t_5300 = (uint64_t)_strlen(v22_5224);  /* 0x100d35300 */
    *(uint64_t *)(v24_5220 + 0x18) = t_5300;  /* 0x100d35304 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x1bfc) = (x0 == t_3dd8 ? 1 : 0);  /* 0x100d3531c */
    if ((x0 == t_3dd8 ) goto L_100d35100;  /* 0x100d35338 */
    goto L_100d3533c;  /* 0x100d35338 */
    *(uint64_t *)(frame + 0xc8) = 0;  /* 0x100d3533c */
    *(uint64_t *)(frame + 0x1bdc) = *(uint32_t *)(x0 + 0x9c);  /* 0x100d3534c */
    goto *(dispatch_101dafbd8[*(uint32_t *)(x0 + 0x9c)]);  /* table 101dafbd8, 64 entries; first: 0x100d35134, 0x100d35360, 0x100d35394, 0x100d35154, 0x100d35194, 0x100d3541c ... */  /* 0x100d3535c */
    *(uint64_t *)(frame + 0x118) = (v15_4e14 & v10_4e44) | x0 csinc 0 & (*(uint32_t *)(x0 + 0x9c)) & (x0 & v10_5108) csinc 0;  /* 0x100d35374 */
    *(uint64_t *)(frame + 0x1bbc) = (*(uint32_t *)(x0 + 0x9c)) & (x0 & v10_5108) csinc 0;  /* 0x100d35378 */
    *(uint64_t *)(frame + 0xd8) = (*(uint32_t *)(x0 + 0x9c)) & (x0 & v10_5108) csinc 0;  /* 0x100d35380 */
    goto *(dispatch_101dafbe8[(*(uint32_t *)(x0 + 0x9c)) & (x0 & v10_5108) csinc 0]);  /* table 101dafbe8, 64 entries; first: 0x100d35394, 0x100d35154, 0x100d35194, 0x100d3541c, 0x100d353c4, 0x100d3541c ... */  /* 0x100d35390 */
    *(uint64_t *)(frame + 0x1b9c) = (a1 == (*(uint32_t *)(x0 + 0x9c)) ? 1 : 0);  /* 0x100d353ac */
    if ((a1 == (*(uint32_t *)(x0 + 0x9c)) ) goto L_100d3541c;  /* 0x100d353c0 */
    goto L_100d353c4;  /* 0x100d353c0 */
    *(uint64_t *)(frame + 0x34) = 0;  /* 0x100d353c4 */
    *(uint64_t *)(frame + 0x1b5c) = ((*(uint8_t *)(a2)) == (*(uint32_t *)(x0 + 0x9c)) ? 1 : 0) csinc 0;  /* 0x100d353e0 */
    *(uint64_t *)(frame + 0x1c) = ((*(uint8_t *)(a2)) == (*(uint32_t *)(x0 + 0x9c)) ? 1 : 0) csinc 0;  /* 0x100d353e8 */
    goto *(dispatch_101dafc28[((*(uint8_t *)(a2)) == (*(uint32_t *)(x0 + 0x9c)) ? 1 : 0) csinc 0]);  /* table 101dafc28, 64 entries; first: 0x100d35444, 0x100d353f8, 0x100d354b0, 0x100d35470, 0x100d354b0, 0x100d35490 ... */  /* 0x100d353f4 */
    *(uint64_t *)(frame + 0x28) = *(uint32_t *)(x0 + 0x9c);  /* 0x100d353f8 */
    *(uint64_t *)(frame + 0x38) = ((*(uint8_t *)(a2)) == (*(uint32_t *)(x0 + 0x9c)) ? 1 : 0);  /* 0x100d353fc */
    *(uint64_t *)(frame + 0x1b3c) = ((v15_4e14 & v10_4e44) | x0 == (*(uint32_t *)(x0 + 0x9c)) ? 0 : *(uint32_t *)(x0 + 0x9c));  /* 0x100d35408 */
    goto *(dispatch_101dafc38[((v15_4e14 & v10_4e44) | x0 == (*(uint32_t *)(x0 + 0x9c)) ? 0 : *(uint32_t *)(x0 + 0x9c))]);  /* table 101dafc38, 64 entries; first: 0x100d354b0, 0x100d35470, 0x100d354b0, 0x100d35490, 0x100d354b0, 0x100d35870 ... */  /* 0x100d35418 */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)(x0 + 0x9c);  /* 0x100d3541c */
    *(uint64_t *)(frame + 0x1b5c) = ((*(uint8_t *)(a2)) == (*(uint32_t *)(x0 + 0x9c)) ? 1 : 0) csinc 0;  /* 0x100d35428 */
    *(uint64_t *)(frame + 0x1c) = ((*(uint8_t *)(a2)) == (*(uint32_t *)(x0 + 0x9c)) ? 1 : 0) csinc 0;  /* 0x100d35430 */
    goto *(dispatch_101dafc28[((*(uint8_t *)(a2)) == (*(uint32_t *)(x0 + 0x9c)) ? 1 : 0) csinc 0]);  /* table 101dafc28, 64 entries; first: 0x100d35444, 0x100d353f8, 0x100d354b0, 0x100d35470, 0x100d354b0, 0x100d35490 ... */  /* 0x100d35440 */
    *(uint64_t *)(frame + 0x28) = dispatch_table_101dafc38[((v15_4e14 & v10_4e44) | x0 == (*(uint32_t *)(x0 + 0x9c)) ? 0 : *(uint32_t *)(x0 + 0x9c))];  /* 0x100d35444 */
    *(uint64_t *)(frame + 0x38) = ((*(uint8_t *)(a2)) == (*(uint32_t *)(x0 + 0x9c)) ? 1 : 0);  /* 0x100d35448 */
    uint64_t t_544c = sub_100d3fd2c(t_5300, t_3dd8, v2_5298, *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d3544c */
    *(uint64_t *)(frame + 0x1b3c) = ((v15_4e14 & v10_4e44) | x0 == (*(uint32_t *)(x0 + 0x9c)) ? 0 : *(uint32_t *)(x0 + 0x9c));  /* 0x100d3545c */
    goto *(dispatch_101dafc38[((v15_4e14 & v10_4e44) | x0 == (*(uint32_t *)(x0 + 0x9c)) ? 0 : *(uint32_t *)(x0 + 0x9c))]);  /* table 101dafc38, 64 entries; first: 0x100d354b0, 0x100d35470, 0x100d354b0, 0x100d35490, 0x100d354b0, 0x100d35870 ... */  /* 0x100d3546c */
    *(uint64_t *)(frame + 0x1b2c) = ((*(uint32_t *)(v24_5220 + 0x14)) == t_3dd8 ? 1 : 0);  /* 0x100d3547c */
    if (((*(uint32_t *)(v24_5220 + 0x14)) == t_3dd8 ) goto L_100d35490;  /* 0x100d3548c */
    goto L_100d354b0;  /* 0x100d3548c */
    /* 0x100d35494: fcmp s0, s9 */
    *(uint64_t *)(frame + 0x1b1c) = ((*(uint32_t *)(v24_5220 + 0x14)) != t_3dd8 ? 1 : 0);  /* 0x100d3549c */
    if (((*(uint32_t *)(v24_5220 + 0x14)) != t_3dd8 ) goto L_100d35870;  /* 0x100d354ac */
    goto L_100d354b0;  /* 0x100d354ac */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x1afc) = (x0 == t_3dd8 ? 1 : 0);  /* 0x100d354bc */
    if ((x0 == t_3dd8 ) goto L_100d354d0;  /* 0x100d354cc */
    goto L_100d35c48;  /* 0x100d354cc */
    *(uint64_t *)(frame + 0x1aec) = *(uint32_t *)(x0 + 0x9c);  /* 0x100d354d0 */
    goto *(dispatch_101dafc78[*(uint32_t *)(x0 + 0x9c)]);  /* table 101dafc78, 64 entries; first: 0x100d35ce0, 0x100d354e4, 0x100d35544, 0x100d355a0, 0x100d355c4, 0x100d35564 ... */  /* 0x100d354e0 */
    *(uint8_t *)(v24_5220 + 0x73) = 0;  /* 0x100d354f4 */
    *(uint64_t *)(v24_5220 + 0x58) = a3;  /* 0x100d354fc */
    *(uint64_t *)(v24_5220 + 0x10) = (x0 >> x0) & x0 | a5;  /* 0x100d35504 */
    *(uint64_t *)(v24_5220 + 0x68) = *(uint32_t *)(v24_5220 + 0x68);  /* 0x100d35508 */
    /* ldrb w8, [x25 + 0xe8] (untracked base) */
    *(uint8_t *)((x25 + x0) + 0x855) = x0 ^ (*(uint32_t *)(v24_5220 + 0x68));  /* 0x100d35518 */
    /* ldr s0, [x25 + 0xe0] (untracked base) */
    /* ldr s3, [x25 + 0xc8c] (untracked base) */
    *(uint64_t *)(frame + 0x1adc) = ((a5 & 0x4000000) != (*(uint32_t *)(v24_5220 + 0x68)) ? 1 : 0);  /* 0x100d35530 */
    if (((a5 & 0x4000000) != (*(uint32_t *)(v24_5220 + 0x68)) ) goto L_100d355a0;  /* 0x100d35540 */
    goto L_100d35544;  /* 0x100d35540 */
    /* ldr s1, [x25 + 0x1150] (untracked base) */
    /* 0x100d35548: fmov s5, #0.50000000 */
    /* 0x100d3554c: fmul s1, s1, s5 */
    *(uint64_t *)(frame + 0x1aac) = (v15_4e14 & v10_4e44) | x0;  /* 0x100d35550 */
    goto *(dispatch_101dafc98[(v15_4e14 & v10_4e44) | x0]);  /* table 101dafc98, 64 entries; first: 0x100d355c4, 0x100d35564, 0x100d35700, 0x100d355f0, 0x100d35700, 0x100d35610 ... */  /* 0x100d35560 */
    *(uint64_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4) = 0;  /* 0x100d3556c */
    *(uint64_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0xc) = *(uint32_t *)(v24_5220 + 0x18);  /* 0x100d3556c */
    *(uint64_t *)(*(uint64_t *)(v24_5220 + 0x8)) = *(uint32_t *)(v24_5220 + 0x18);  /* 0x100d35570 */
    *(uint8_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x16) = 0;  /* 0x100d35574 */
    *(uint8_t *)(v24_5220 + 0x72) = x0;  /* 0x100d3557c */
    *(uint64_t *)(frame + 0x18dc) = x0 & x0;  /* 0x100d35584 */
    goto *(dispatch_101dafda8[x0 & x0]);  /* table 101dafda8, 64 entries; first: 0x100d35a80, 0x100d35830, 0x100d35848, 0x100d35a80, 0x100d35aa4, 0x100d35acc ... */  /* 0x100d3559c */
    /* ldr s1, [x25 + 0xe4] (untracked base) */
    /* 0x100d355ac: fsub s1, s1, s5 */
    *(uint64_t *)(frame + 0x1aac) = (v15_4e14 & v10_4e44) | x0;  /* 0x100d355b0 */
    goto *(dispatch_101dafc98[(v15_4e14 & v10_4e44) | x0]);  /* table 101dafc98, 64 entries; first: 0x100d355c4, 0x100d35564, 0x100d35700, 0x100d355f0, 0x100d35700, 0x100d35610 ... */  /* 0x100d355c0 */
    /* 0x100d355c4: fsub s0, s0, s2 */
    /* 0x100d355c8: fsub s0, s0, s3 */
    /* 0x100d355cc: fadd s0, s0, s4 */
    *(uint64_t *)(frame + 0x1a8c) = (*(uint8_t *)(x25 + x0)) + x0 & (*(uint32_t *)(x0 + 0x11c));  /* 0x100d355d8 */
    goto *(dispatch_101dafca8[(*(uint8_t *)(x25 + x0)) + x0 & (*(uint32_t *)(x0 + 0x11c))]);  /* table 101dafca8, 64 entries; first: 0x100d35700, 0x100d355f0, 0x100d35700, 0x100d35610, 0x100d35628, 0x100d35700 ... */  /* 0x100d355ec */
    /* ldrh w9, [x25 + 0xb1a] (untracked base) */
    *(uint64_t *)(frame + 0x1a7c) = (x0 > (*(uint32_t *)(x0 + 0x11c)) ? 1 : 0);  /* 0x100d355fc */
    if ((x0 > (*(uint32_t *)(x0 + 0x11c)) ) goto L_100d35610;  /* 0x100d3560c */
    goto L_100d35700;  /* 0x100d3560c */
    /* ldrb w9, [x25 + 0xfd] (untracked base) */
    *(uint64_t *)(frame + 0x1a6c) = x0;  /* 0x100d35614 */
    goto *(dispatch_101dafcc8[x0]);  /* table 101dafcc8, 64 entries; first: 0x100d35628, 0x100d35700, 0x100d35664, 0x100d358e4, 0x100d35900, 0x100d359fc ... */  /* 0x100d35624 */
    uint64_t t_5630 = sub_100d4060c(v24_5220, *(uint64_t *)(v24_5220 + 0x8), v2_5298, *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d35630 */
    /* ldrh w8, [x25 + 0xb1a] (untracked base) */
    *(uint64_t *)(frame + 0x1a5c) = ((x0 | (*(uint32_t *)(x0 + 0x11c))) == (x0 ^ (*(uint32_t *)(x0 + 0x11c))) ? 1 : 0);  /* 0x100d35650 */
    if (((x0 | (*(uint32_t *)(x0 + 0x11c))) == (x0 ^ (*(uint32_t *)(x0 + 0x11c))) ) goto L_100d358e4;  /* 0x100d35660 */
    goto L_100d35664;  /* 0x100d35660 */
    uint64_t t_5668 = sub_100d406d8(v24_5220, *(uint32_t *)(*(uint64_t *)(v24_5220 + 0x8)), v2_5298, *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d35668 */
    *(uint64_t *)(v24_5220 + 0x68) = 0;  /* 0x100d35670 */
    uint64_t t_5680 = sub_100d3c4b4(v24_5220, 0x200000, v2_5298, *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d35680 */
    uint64_t t_5694 = sub_100d3c4b4(v24_5220, 0x600000 | (*(uint32_t *)(x0 + 0x11c)), v2_5298, *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d35694 */
    uint64_t t_56a4 = sub_100d3c4b4(v24_5220, 0x600000, v2_5298, *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d356a4 */
    *(uint64_t *)(v24_5220 + 0x68) = *(uint32_t *)(x0 + 0x11c);  /* 0x100d356ac */
    /* 0x100d356b0: ccmp w20, #0xa, #4, ne */
    *(uint64_t *)(frame + 0x19dc) = ((*(uint32_t *)(x0 + 0x9c)) != (*(uint32_t *)(x0 + 0x11c)) ? 1 : 0);  /* 0x100d356b8 */
    if (((*(uint32_t *)(x0 + 0x9c)) != (*(uint32_t *)(x0 + 0x11c)) ) goto L_100d359b8;  /* 0x100d356c8 */
    goto L_100d356cc;  /* 0x100d356c8 */
    *(uint8_t *)(v24_5220 + 0x70) = 0;  /* 0x100d356cc */
    *(uint64_t *)(v24_5220 + 0x6c) = 0xbe990000;  /* 0x100d356d8 */
    *(uint64_t *)(frame + 0x18dc) = *(uint8_t *)(v24_5220 + 0x72);  /* 0x100d356e0 */
    goto *(dispatch_101dafda8[*(uint8_t *)(v24_5220 + 0x72)]);  /* table 101dafda8, 64 entries; first: 0x100d35a80, 0x100d35830, 0x100d35848, 0x100d35a80, 0x100d35aa4, 0x100d35acc ... */  /* 0x100d356fc */
    /* ldrb w9, [x25 + 0xb10] (untracked base) */
    *(uint64_t *)(frame + 0x199c) = x0;  /* 0x100d35704 */
    goto *(dispatch_101dafd28[x0]);  /* table 101dafd28, 64 entries; first: 0x100d357a4, 0x100d35718, 0x100d35730, 0x100d357a4, 0x100d35814, 0x100d35754 ... */  /* 0x100d35714 */
    *(uint64_t *)(frame + 0x198c) = *(uint8_t *)(v24_5220 + 0x72);  /* 0x100d3571c */
    goto *(dispatch_101dafd38[*(uint8_t *)(v24_5220 + 0x72)]);  /* table 101dafd38, 64 entries; first: 0x100d35730, 0x100d357a4, 0x100d35814, 0x100d35754, 0x100d35774, 0x100d35988 ... */  /* 0x100d3572c */
    *(uint64_t *)(frame + 0x197c) = (*(uint8_t *)(x25 + x0)) + x0 & (*(uint32_t *)(x0 + 0x11c));  /* 0x100d35738 */
    goto *(dispatch_101dafd48[(*(uint8_t *)(x25 + x0)) + x0 & (*(uint32_t *)(x0 + 0x11c))]);  /* table 101dafd48, 64 entries; first: 0x100d35814, 0x100d35754, 0x100d35774, 0x100d35988, 0x100d35814, 0x100d357bc ... */  /* 0x100d35750 */
    /* ldrb w8, [x25 + 0xfd] (untracked base) */
    *(uint64_t *)(frame + 0x196c) = x0;  /* 0x100d3575c */
    goto *(dispatch_101dafd58[x0]);  /* table 101dafd58, 64 entries; first: 0x100d35774, 0x100d35988, 0x100d35814, 0x100d357bc, 0x100d357d4, 0x100d35814 ... */  /* 0x100d35770 */
    uint64_t t_5778 = sub_100d4060c(v24_5220, *(uint64_t *)(v24_5220 + 0x8), v2_5298, *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d35778 */
    *(uint64_t *)(v24_5220 + 0x6c) = 0xbe990000;  /* 0x100d35784 */
    *(uint64_t *)(frame + 0x18dc) = *(uint8_t *)(v24_5220 + 0x72);  /* 0x100d3578c */
    goto *(dispatch_101dafda8[*(uint8_t *)(v24_5220 + 0x72)]);  /* table 101dafda8, 64 entries; first: 0x100d35a80, 0x100d35830, 0x100d35848, 0x100d35a80, 0x100d35aa4, 0x100d35acc ... */  /* 0x100d357a0 */
    *(uint64_t *)(frame + 0x192c) = dispatch_table_101dafda8[*(uint8_t *)(v24_5220 + 0x72)];  /* 0x100d357a4 */
    goto *(dispatch_101dafd68[dispatch_table_101dafda8[*(uint8_t *)(v24_5220 + 0x72)]]);  /* table 101dafd68, 64 entries; first: 0x100d35814, 0x100d357bc, 0x100d357d4, 0x100d35814, 0x100d357f4, 0x100d358a4 ... */  /* 0x100d357b8 */
    *(uint64_t *)(frame + 0x191c) = *(uint8_t *)(v24_5220 + 0x72);  /* 0x100d357c0 */
    goto *(dispatch_101dafd78[*(uint8_t *)(v24_5220 + 0x72)]);  /* table 101dafd78, 64 entries; first: 0x100d357d4, 0x100d35814, 0x100d357f4, 0x100d358a4, 0x100d35814, 0x100d358a4 ... */  /* 0x100d357d0 */
    /* ldr s2, [x25 + 0xcc] (untracked base) */
    /* 0x100d357d8: fcmp s2, #0.0 */
    *(uint64_t *)(frame + 0x190c) = ((*(uint32_t *)(x0 + 0x9c)) != (*(uint32_t *)(x0 + 0x11c)) ? 1 : 0);  /* 0x100d357e0 */
    if (((*(uint32_t *)(x0 + 0x9c)) != (*(uint32_t *)(x0 + 0x11c)) ) goto L_100d358a4;  /* 0x100d357f0 */
    goto L_100d357f4;  /* 0x100d357f0 */
    /* ldr s2, [x25 + 0xd0] (untracked base) */
    /* 0x100d357f8: fcmp s2, #0.0 */
    *(uint64_t *)(frame + 0x18fc) = ((*(uint32_t *)(x0 + 0x9c)) != (*(uint32_t *)(x0 + 0x11c)) ? 1 : 0);  /* 0x100d35800 */
    if (((*(uint32_t *)(x0 + 0x9c)) != (*(uint32_t *)(x0 + 0x11c)) ) goto L_100d358a4;  /* 0x100d35810 */
    goto L_100d35814;  /* 0x100d35810 */
    *(uint64_t *)(frame + 0x18dc) = *(uint8_t *)(v24_5220 + 0x72);  /* 0x100d35818 */
    goto *(dispatch_101dafda8[*(uint8_t *)(v24_5220 + 0x72)]);  /* table 101dafda8, 64 entries; first: 0x100d35a80, 0x100d35830, 0x100d35848, 0x100d35a80, 0x100d35aa4, 0x100d35acc ... */  /* 0x100d3582c */
    /* ldrb w8, [x25 + 0xe8] (untracked base) */
    *(uint64_t *)(frame + 0x18cc) = x0;  /* 0x100d35834 */
    goto *(dispatch_101dafdb8[x0]);  /* table 101dafdb8, 64 entries; first: 0x100d35848, 0x100d35a80, 0x100d35aa4, 0x100d35acc, 0x100d35acc, 0x100d35ba0 ... */  /* 0x100d35844 */
    *(uint8_t *)(v24_5220 + 0x72) = 0;  /* 0x100d35848 */
    /* 0x100d35854: ccmp w8, #0, #0, ne */
    *(uint64_t *)(frame + 0x18ac) = (a5 != x0 ? 1 : 0);  /* 0x100d3585c */
    if ((a5 != x0 ) goto L_100d35acc;  /* 0x100d3586c */
    goto L_100d35aa4;  /* 0x100d3586c */
    *(uint64_t *)(frame + 0xd8) = x0;  /* 0x100d35878 */
    *(uint8_t *)(v24_5220 + 0x71) = x0;  /* 0x100d3587c */
    *(uint64_t *)(v24_5220 + 0x68) = x0;  /* 0x100d35880 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x1afc) = (x0 == t_3dd8 ? 1 : 0);  /* 0x100d35890 */
    if ((x0 == t_3dd8 ) goto L_100d354d0;  /* 0x100d358a0 */
    goto L_100d35c48;  /* 0x100d358a0 */
    uint64_t t_58ac = sub_100d41114(v24_5220, *(uint64_t *)(v24_5220 + 0x8), v2_5298, *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d358ac */
    *(uint64_t *)(v24_5220 + 0x6c) = 0xbe990000;  /* 0x100d358bc */
    *(uint8_t *)(v24_5220 + 0x70) = x0;  /* 0x100d358c4 */
    *(uint64_t *)(frame + 0x18dc) = *(uint8_t *)(v24_5220 + 0x72);  /* 0x100d358cc */
    goto *(dispatch_101dafda8[*(uint8_t *)(v24_5220 + 0x72)]);  /* table 101dafda8, 64 entries; first: 0x100d35a80, 0x100d35830, 0x100d35848, 0x100d35a80, 0x100d35aa4, 0x100d35acc ... */  /* 0x100d358e0 */
    *(uint64_t *)(frame + 0x1a4c) = ((*(uint64_t *)(v24_5220 + 0x8)) == x0 ? 1 : 0);  /* 0x100d358ec */
    if (((*(uint64_t *)(v24_5220 + 0x8)) == x0 ) goto L_100d359fc;  /* 0x100d358fc */
    goto L_100d35900;  /* 0x100d358fc */
    uint64_t t_5908 = sub_100d406d8(v24_5220, (*(uint64_t *)(v24_5220 + 0x8)) - x0, v2_5298, *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d35908 */
    *(uint64_t *)(frame + 0x1a2c) = (t_5908 == x0 ? 1 : 0) ^ x0 csinc 0 ^ x0;  /* 0x100d3592c */
    goto *(dispatch_101dafcf8[(t_5908 == x0 ? 1 : 0) ^ x0 csinc 0 ^ x0]);  /* table 101dafcf8, 64 entries; first: 0x100d35944, 0x100d35a2c, 0x100d35984, 0x100d35a38, 0x100d356cc, 0x100d359b8 ... */  /* 0x100d35940 */
    uint64_t t_5954 = sub_100d3c4b4(v24_5220, 0x200000 | x0, v2_5298, *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d35954 */
    uint64_t v9_5968 = ((*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)) == (dispatch_table_101dafcf8[(t_5908 == x0 ? 1 : 0) ^ x0 csinc 0 ^ x0]) ? 1 : 0);  /* 0x100d35968 */
    *(uint64_t *)(frame + 0x1a0c) = v9_5968;  /* 0x100d3596c */
    goto *(dispatch_101dafd08[v9_5968]);  /* table 101dafd08, 64 entries; first: 0x100d35984, 0x100d35a38, 0x100d356cc, 0x100d359b8, 0x100d357a4, 0x100d35718 ... */  /* 0x100d35980 */
    goto L_100d35a3c;  /* 0x100d35984 */
L_100d35988:;
    uint64_t t_598c = sub_100d41114(v24_5220, *(uint32_t *)(*(uint64_t *)(v24_5220 + 0x8)), v2_5298, *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d3598c */
    *(uint64_t *)(v24_5220 + 0x6c) = 0xbe990000;  /* 0x100d35998 */
    *(uint64_t *)(frame + 0x18dc) = *(uint8_t *)(v24_5220 + 0x72);  /* 0x100d359a0 */
    goto *(dispatch_101dafda8[*(uint8_t *)(v24_5220 + 0x72)]);  /* table 101dafda8, 64 entries; first: 0x100d35a80, 0x100d35830, 0x100d35848, 0x100d35a80, 0x100d35aa4, 0x100d35acc ... */  /* 0x100d359b4 */
    *(uint64_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x8) = *(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4);  /* 0x100d359c0 */
    *(uint64_t *)(*(uint64_t *)(v24_5220 + 0x8)) = *(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4);  /* 0x100d359c4 */
    *(uint8_t *)(v24_5220 + 0x70) = 0;  /* 0x100d359c8 */
    *(uint64_t *)(v24_5220 + 0x6c) = 0xbe990000;  /* 0x100d359d4 */
    *(uint64_t *)(frame + 0x18dc) = *(uint8_t *)(v24_5220 + 0x72);  /* 0x100d359dc */
    goto *(dispatch_101dafda8[*(uint8_t *)(v24_5220 + 0x72)]);  /* table 101dafda8, 64 entries; first: 0x100d35a80, 0x100d35830, 0x100d35848, 0x100d35a80, 0x100d35aa4, 0x100d35acc ... */  /* 0x100d359f8 */
    uint64_t v9_5a10 = (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)) ^ (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)) csinc 0 ^ (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4));  /* 0x100d35a10 */
    *(uint64_t *)(frame + 0x1a2c) = v9_5a10;  /* 0x100d35a14 */
    goto *(dispatch_101dafcf8[v9_5a10]);  /* table 101dafcf8, 64 entries; first: 0x100d35944, 0x100d35a2c, 0x100d35984, 0x100d35a38, 0x100d356cc, 0x100d359b8 ... */  /* 0x100d35a28 */
L_100d35a38:;
    *(uint64_t *)((dispatch_table_101dafda8[*(uint8_t *)(v24_5220 + 0x72)]) + 0x4) = *(uint32_t *)(dispatch_table_101dafda8[*(uint8_t *)(v24_5220 + 0x72)]);  /* 0x100d35a38 */
    *(uint64_t *)((dispatch_table_101dafda8[*(uint8_t *)(v24_5220 + 0x72)]) + 0xc) = *(uint32_t *)(dispatch_table_101dafda8[*(uint8_t *)(v24_5220 + 0x72)]);  /* 0x100d35a38 */
L_100d35a3c:;
    uint64_t t_5a40 = sub_100d40750(v24_5220, *(uint32_t *)(dispatch_table_101dafda8[*(uint8_t *)(v24_5220 + 0x72)]), v2_5298, *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d35a40 */
    *(uint64_t *)(*(uint64_t *)(v24_5220 + 0x8)) = t_5a40;  /* 0x100d35a48 */
    *(uint64_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x8) = t_5a40;  /* 0x100d35a4c */
    uint64_t t_5a54 = sub_100d40f94(v24_5220, *(uint64_t *)(v24_5220 + 0x8), v2_5298, *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d35a54 */
    *(uint64_t *)(v24_5220 + 0x6c) = 0xbe990000;  /* 0x100d35a60 */
    *(uint64_t *)(frame + 0x18dc) = *(uint8_t *)(v24_5220 + 0x72);  /* 0x100d35a68 */
    goto *(dispatch_101dafda8[*(uint8_t *)(v24_5220 + 0x72)]);  /* table 101dafda8, 64 entries; first: 0x100d35a80, 0x100d35830, 0x100d35848, 0x100d35a80, 0x100d35aa4, 0x100d35acc ... */  /* 0x100d35a7c */
    /* 0x100d35a88: ccmp w8, #0, #0, ne */
    *(uint64_t *)(frame + 0x18ac) = (a5 != (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)) ? 1 : 0);  /* 0x100d35a90 */
    if ((a5 != (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)) ) goto L_100d35acc;  /* 0x100d35aa0 */
    goto L_100d35aa4;  /* 0x100d35aa0 */
    uint64_t t_5ab0 = sub_100dee640(*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4), *(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4), t_3dd8, *(uint32_t *)((x25 + x0) + 0x9c), t_4774, a5);  /* 0x100d35ab0 */
    *(uint64_t *)(frame + 0x189c) = t_5ab0;  /* 0x100d35ab8 */
    goto *(dispatch_101dafdd8[t_5ab0]);  /* table 101dafdd8, 64 entries; first: 0x100d35acc, 0x100d35ba0, 0x100d35bd8, 0x100d35c98, 0x100d35ae4, 0x100d35bf4 ... */  /* 0x100d35ac8 */
    /* ldrb w8, [x25 + 0xfc] (untracked base) */
    *(uint64_t *)(frame + 0x185c) = x0;  /* 0x100d35ad0 */
    goto *(dispatch_101dafdf8[x0]);  /* table 101dafdf8, 64 entries; first: 0x100d35ae4, 0x100d35bf4, 0x100d35c20, 0x100d35b08, 0x100d35c20, 0x100d35b08 ... */  /* 0x100d35ae0 */
    *(uint64_t *)(frame + 0x183c) = x0 & (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4));  /* 0x100d35af0 */
    goto *(dispatch_101dafe18[x0 & (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4))]);  /* table 101dafe18, 64 entries; first: 0x100d35c20, 0x100d35b08, 0x100d35c48, 0x100d35b2c, 0x100d35b74, 0x100d371f4 ... */  /* 0x100d35b04 */
    /* ldr w9, [x25 + 0xbb0] (untracked base) */
    *(uint64_t *)(frame + 0x181c) = (x0 > (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)) ? 1 : 0);  /* 0x100d35b14 */
    if ((x0 > (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)) ) goto L_100d35b2c;  /* 0x100d35b28 */
    goto L_100d35c48;  /* 0x100d35b28 */
    uint64_t v10_5b3c = ((x0 >> x0) & x0 | a5 & x0 != (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)) ? 1 : 0) & (x0 ^ (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)));  /* 0x100d35b3c */
    uint64_t v8_5b44 = ((x0 >> x0) & x0 | a5 & x0 != (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)) ? 1 : 0) ^ x0 cinc (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4));  /* 0x100d35b44 */
    uint64_t v9_5b54 = (v8_5b44 - v10_5b3c) | (x0 == (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0) & (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4));  /* 0x100d35b54 */
    *(uint64_t *)(frame + 0x180c) = v9_5b54;  /* 0x100d35b58 */
    uint64_t v8_5b60 = (v8_5b44 - v10_5b3c) | (x0 == (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0) & (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4));  /* 0x100d35b60 */
    goto *(dispatch_101dafe38[v8_5b60]);  /* table 101dafe38, 64 entries; first: 0x100d35b74, 0x100d371f4, 0x100d37194, 0x100d399e8, 0x100d399e8, 0x100d371c4 ... */  /* 0x100d35b70 */
    /* ldr x8, [x25 + 0xbb8] (untracked base) */
    *(uint64_t *)(*(uint32_t *)((x25 + x0) + 0x9c)) = *(uint16_t *)(x0 + xzr);  /* 0x100d35b88 */
    *(uint64_t *)(frame + 0x17ec) = ((*(uint16_t *)(x0 + xzr)) == (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)) ? 1 : 0);  /* 0x100d35b8c */
    if (((*(uint16_t *)(x0 + xzr)) == (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)) ) goto L_100d399e8;  /* 0x100d35b9c */
    goto L_100d37194;  /* 0x100d35b9c */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)) = *(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4);  /* 0x100d35ba4 */
    uint64_t t_5bc0 = sub_100d41238(x25, *(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4), (x0 >> x0) & x0 | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4));  /* 0x100d35bc0 */
    *(uint64_t *)(frame + 0x188c) = t_5bc0;  /* 0x100d35bc4 */
    goto *(dispatch_101dafde8[t_5bc0]);  /* table 101dafde8, 64 entries; first: 0x100d35bd8, 0x100d35c98, 0x100d35ae4, 0x100d35bf4, 0x100d35c20, 0x100d35b08 ... */  /* 0x100d35bd4 */
    /* ldrb w8, [x25 + 0xfc] (untracked base) */
    *(uint64_t *)(frame + 0x185c) = x0;  /* 0x100d35bdc */
    goto *(dispatch_101dafdf8[x0]);  /* table 101dafdf8, 64 entries; first: 0x100d35ae4, 0x100d35bf4, 0x100d35c20, 0x100d35b08, 0x100d35c20, 0x100d35b08 ... */  /* 0x100d35bf0 */
    /* ldrb w10, [x25 + 0xfe] (untracked base) */
    *(uint64_t *)(frame + 0x184c) = (x0 & x0) & (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4));  /* 0x100d35c04 */
    goto *(dispatch_101dafe08[(x0 & x0) & (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4))]);  /* table 101dafe08, 64 entries; first: 0x100d35c20, 0x100d35b08, 0x100d35c20, 0x100d35b08, 0x100d35c48, 0x100d35b2c ... */  /* 0x100d35c1c */
    /* ldr w8, [x25 + 0xbb0] (untracked base) */
    *(uint64_t *)(frame + 0x181c) = (x0 > (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)) ? 1 : 0);  /* 0x100d35c2c */
    if ((x0 > (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)) ) goto L_100d35b2c;  /* 0x100d35c44 */
    goto L_100d35c48;  /* 0x100d35c44 */
    /* ldr w9, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x175c) = (x0 == t_3dd8 ? 1 : 0);  /* 0x100d35c54 */
    if ((x0 == t_3dd8 ) goto L_100d3723c;  /* 0x100d35c64 */
    goto L_100d35c68;  /* 0x100d35c64 */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x100d35c68 */
    *(uint64_t *)(frame + 0x138) = 0;  /* 0x100d35c74 */
    *(uint64_t *)(frame + 0x104c) = (x0 == t_3dd8 ? 1 : 0);  /* 0x100d35c84 */
    if ((x0 == t_3dd8 ) goto L_100d37a24;  /* 0x100d35c94 */
    goto L_100d382dc;  /* 0x100d35c94 */
    uint64_t t_5ca0 = sub_100d3f388(v24_5220, *(uint32_t *)(*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)), (x0 >> x0) & x0 | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4));  /* 0x100d35ca0 */
    /* ldrb w8, [x25 + 0xfc] (untracked base) */
    *(uint64_t *)(frame + 0x185c) = x0;  /* 0x100d35ca8 */
    goto *(dispatch_101dafdf8[x0]);  /* table 101dafdf8, 64 entries; first: 0x100d35ae4, 0x100d35bf4, 0x100d35c20, 0x100d35b08, 0x100d35c20, 0x100d35b08 ... */  /* 0x100d35cbc */
    uint64_t t_5cc0 = sub_1017f6340(t_5ca0, *(uint32_t *)(*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)), (x0 >> x0) & x0 | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4));  /* 0x100d35cc0 */
    uint64_t t_5cc4 = sub_1017f597c(t_5cc0, *(uint32_t *)(*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)), (x0 >> x0) & x0 | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4));  /* 0x100d35cc4 */
    uint64_t t_5cc8 = sub_1017f4ef8(t_5cc4, *(uint32_t *)(*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)), (x0 >> x0) & x0 | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4));  /* 0x100d35cc8 */
    uint64_t t_5ccc = sub_1017f457c(t_5cc8, *(uint32_t *)(*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)), (x0 >> x0) & x0 | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4));  /* 0x100d35ccc */
    uint64_t t_5cd0 = sub_1017f3b5c(t_5ccc, *(uint32_t *)(*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)), (x0 >> x0) & x0 | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4));  /* 0x100d35cd0 */
    uint64_t t_5cd4 = sub_1017f3164(t_5cd0, *(uint32_t *)(*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)), (x0 >> x0) & x0 | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4));  /* 0x100d35cd4 */
    uint64_t t_5cd8 = sub_1017f2cd4(t_5cd4, *(uint32_t *)(*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)), (x0 >> x0) & x0 | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4));  /* 0x100d35cd8 */
    uint64_t t_5cdc = sub_1017f27c8(t_5cd8, *(uint32_t *)(*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)), (x0 >> x0) & x0 | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4));  /* 0x100d35cdc */
    uint64_t t_5ce0 = sub_1017ee2c4(t_5cdc, *(uint32_t *)(*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)), (x0 >> x0) & x0 | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4));  /* 0x100d35ce0 */
    uint64_t t_5ce4 = sub_1017ece80(t_5ce0, *(uint32_t *)(*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)), (x0 >> x0) & x0 | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4));  /* 0x100d35ce4 */
    uint64_t t_5ce8 = sub_1017eda10(t_5ce4, *(uint32_t *)(*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)), (x0 >> x0) & x0 | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4));  /* 0x100d35ce8 */
    uint64_t v8_5cf8 = (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)) cinc (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)) + (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4));  /* 0x100d35cf8 */
    uint64_t t_5d08 = sub_100d3c4b4(v24_5220, v8_5cf8 + (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)), (x0 >> x0) & x0 | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4));  /* 0x100d35d08 */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x100d35d10 */
    *(uint64_t *)(frame + 0xc8) = 0;  /* 0x100d35d14 */
    *(uint64_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4) = *(uint32_t *)(*(uint64_t *)(v24_5220 + 0x8));  /* 0x100d35d20 */
    *(uint64_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0xc) = *(uint32_t *)(*(uint64_t *)(v24_5220 + 0x8));  /* 0x100d35d20 */
    goto L_100d3631c;  /* 0x100d35d24 */
L_100d35d28:;
L_100d35d38:;
    uint64_t v8_5d3c = (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)) csinv 0 + (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)) + (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4));  /* 0x100d35d3c */
    uint64_t t_5d50 = sub_100d3c4b4(v24_5220, v8_5d3c + 0, (x0 >> x0) & x0 | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4));  /* 0x100d35d50 */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x100d35d58 */
    *(uint64_t *)(frame + 0xc8) = 0;  /* 0x100d35d5c */
L_100d35d60:;
    goto L_100d379d8;  /* 0x100d35d68 */
L_100d35d6c:;
    /* ldr w8, [x25 + 0x24a8] (untracked base) */
    /* ldr w9, [x25 + 0x24ac] (untracked base) */
    *(uint64_t *)(frame + 0x75c) = (x0 == x0 ? 1 : 0);  /* 0x100d35d88 */
    if ((x0 == x0 ) goto L_100d35da4;  /* 0x100d35d98 */
    goto L_100d35d9c;  /* 0x100d35d98 */
    goto L_100d35e30;  /* 0x100d35da0 */
L_100d35da4:;
    *(uint64_t *)(frame + 0x73c) = (x0 == (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)) ? 1 : 0);  /* 0x100d35db0 */
    if ((x0 == (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)) ) goto L_100d35dd4;  /* 0x100d35dc0 */
    goto L_100d35dc4;  /* 0x100d35dc0 */
    goto L_100d35dd8;  /* 0x100d35dd0 */
L_100d35dd4:;
L_100d35dd8:;
    uint64_t v22_5ddc = ((*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)) > (x0 + (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4))) ? *(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4) : x0 + (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)));  /* 0x100d35ddc */
    uint64_t t_5de4 = sub_100d7dc8c(v22_5ddc sbfiz (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)), v8_5d3c + 0, (x0 >> x0) & x0 | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4));  /* 0x100d35de4 */
    /* ldr x1, [x25 + 0x24b0] (untracked base) */
    *(uint64_t *)(frame + 0x71c) = (x0 == (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)) ? 1 : 0);  /* 0x100d35df8 */
    if ((x0 == (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)) ) goto L_100d35e24;  /* 0x100d35e08 */
    goto L_100d35e0c;  /* 0x100d35e08 */
    /* ldrsw x8, [x25 + 0x24a8] (untracked base) */
    uint64_t t_5e18 = (uint64_t)_memcpy(t_5de4, x0, x0 << (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)));  /* 0x100d35e18 */
    /* ldr x0, [x25 + 0x24b0] (untracked base) */
    uint64_t t_5e20 = sub_100d7dea4(x0, x0, x0 << (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)), a6, a7, *(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4));  /* 0x100d35e20 */
    /* [x25 + 0x24ac] = v22_5ddc; (untracked base) */  /* 0x100d35e28 */
    /* ldr w8, [x25 + 0x24a8] (untracked base) */
L_100d35e30:;
    *(uint64_t *)(t_5de4 + x0) = a7 - x0;  /* 0x100d35e30 */
    *(uint64_t *)((x0 >> x0) & x0 | a5) = (*(uint32_t *)((x0 >> x0) & x0 | a5)) - 0x30f00000 + (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)) + 0x30f00000;  /* 0x100d35e50 */
    uint64_t v0_5e60 = (*(uint32_t *)((x0 >> x0) & x0 | a5)) - 0x30f00000 + (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)) + 0x30f00000 - x0;  /* 0x100d35e60 */
    /* [x25 + 0x24b8] = v0_5e60; (untracked base) */  /* 0x100d35e64 */
    uint64_t v8_5e70 = ((*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10)) < (t_3dd8 + (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4))) ? *(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10) : t_3dd8 + (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)));  /* 0x100d35e70 */
    *(uint64_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10) = v8_5e70;  /* 0x100d35e74 */
    /* 0x100d35e78: scvtf s0, w28 */
    /* ldr s1, [x25 + 0x1150] (untracked base) */
    /* 0x100d35e80: fmul s0, s1, s0 */
    *(uint64_t *)(frame + 0x114) = x0;  /* 0x100d35e84 */
    uint64_t v8_5e8c = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 & (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4));  /* 0x100d35e8c */
    *(uint64_t *)(frame + 0x6dc) = v8_5e8c;  /* 0x100d35e90 */
    goto *(dispatch_101db0808[v8_5e8c]);  /* table 101db0808, 64 entries; first: 0x100d397e0, 0x100d35ea4, 0x100d35ee0, 0x100d35fec, 0x100d35ee0, 0x100d35f20 ... */  /* 0x100d35ea0 */
    /* ldr x8, [x25 + 0x24b0] (untracked base) */
    /* ldrsw x12, [x25 + 0x24a8] (untracked base) */
    *(uint64_t *)(frame + 0x6cc) = (x0 == x0 ? 1 : 0);  /* 0x100d35ec8 */
    if ((x0 == x0 ) goto L_100d35fec;  /* 0x100d35edc */
    goto L_100d35ee0;  /* 0x100d35edc */
    *(uint64_t *)(frame + 0x6bc) = (((v15_4e14 & v10_4e44) | x0 < (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8))) ? x0 + (x0 ^ x0) : x0 >> x0) == x0 ? 1 : 0);  /* 0x100d35f0c */
    uint64_t v13_5f14 = dispatch_table_101db0828[(((v15_4e14 & v10_4e44) | x0 < (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8))) ? x0 + (x0 ^ x0) : x0 >> x0) == x0 ? 1 : 0)];  /* 0x100d35f14 */
    goto *(v13_5f14);  /* unresolved indirect jump */  /* 0x100d35f1c */
    *(uint64_t *)(frame + 0x6ac) = (((v15_4e14 & v10_4e44) | x0 < (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8))) ? x0 + (x0 >> x0) : x0) > x0 ? 1 : 0);  /* 0x100d35f28 */
    uint64_t v12_5f30 = dispatch_table_101db0838[(((v15_4e14 & v10_4e44) | x0 < (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8))) ? x0 + (x0 >> x0) : x0) > x0 ? 1 : 0)];  /* 0x100d35f30 */
    goto *(v12_5f30);  /* unresolved indirect jump */  /* 0x100d35f38 */
    *(uint64_t *)(frame + 0x60c) = (((v15_4e14 & v10_4e44) | x0 < (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8))) ? x0 + (x0 >> x0) : x0) == x0 ? 1 : 0);  /* 0x100d35f48 */
    uint64_t v11_5f50 = dispatch_table_101db08b8[(((v15_4e14 & v10_4e44) | x0 < (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8))) ? x0 + (x0 >> x0) : x0) == x0 ? 1 : 0)];  /* 0x100d35f50 */
    goto *(v11_5f50);  /* unresolved indirect jump */  /* 0x100d35f58 */
    uint64_t v12_5f60 = (((v15_4e14 & v10_4e44) | x0 < (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8))) ? x0 + (x0 >> x0) : x0) == (x0 + x0) ? 1 : 0);  /* 0x100d35f60 */
    *(uint64_t *)(frame + 0x69c) = v12_5f60;  /* 0x100d35f64 */
    goto *(dispatch_101db0848[v12_5f60]);  /* table 101db0848, 64 entries; first: 0x100d35f78, 0x100d35f98, 0x100d35f98, 0x100d36044, 0x100d35f3c, 0x100d36064 ... */  /* 0x100d35f74 */
    uint64_t v11_5f80 = ((*(uint32_t *)(((v15_4e14 & v10_4e44) | x0 < (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8))) ? x0 + (x0 >> x0) : x0))) == v11_5f50 ? 1 : 0);  /* 0x100d35f80 */
    *(uint64_t *)(frame + 0x68c) = v11_5f80;  /* 0x100d35f84 */
    goto *(dispatch_101db0858[v11_5f80]);  /* table 101db0858, 64 entries; first: 0x100d35f98, 0x100d36044, 0x100d35f3c, 0x100d36064, 0x100d35f3c, 0x100d36084 ... */  /* 0x100d35f94 */
    *(uint64_t *)(frame + 0x60c) = (((v15_4e14 & v10_4e44) | x0 < (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8))) ? x0 + (x0 >> x0) : x0) - x0 == x0 ? 1 : 0);  /* 0x100d35fa8 */
    uint64_t v11_5fb0 = dispatch_table_101db08b8[(((v15_4e14 & v10_4e44) | x0 < (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8))) ? x0 + (x0 >> x0) : x0) - x0 == x0 ? 1 : 0)];  /* 0x100d35fb0 */
    goto *(v11_5fb0);  /* unresolved indirect jump */  /* 0x100d35fb8 */
    /* 0x100d35fc0: ccmp x10, x9, #0, ls */
    *(uint64_t *)(frame + 0x5fc) = (x0 <= ((v15_4e14 & v10_4e44) | x0 < (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8))) ? x0 + (x0 >> x0) : x0) - x0 ? 1 : 0);  /* 0x100d35fc8 */
    uint64_t v10_5fd0 = dispatch_table_101db08c8[(x0 <= ((v15_4e14 & v10_4e44) | x0 < (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8))) ? x0 + (x0 >> x0) : x0) - x0 ? 1 : 0)];  /* 0x100d35fd0 */
    goto *(v10_5fd0);  /* unresolved indirect jump */  /* 0x100d35fd8 */
    uint64_t v8_5fe4 = ((v15_4e14 & v10_4e44) | x0 < (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8))) ? x0 + (x0 >> x0) : x0) - x0 & ~ x0 - (x0 & ~ ((v15_4e14 & v10_4e44) | x0 < (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8))) ? x0 + (x0 >> x0) : x0) - x0);  /* 0x100d35fe4 */
    *(uint64_t *)(frame + 0xd8) = v0_5e60;  /* 0x100d35fec */
    *(uint64_t *)(frame + 0xd0) = x0;  /* 0x100d35ff0 */
    uint64_t t_6004 = sub_100d41de4((x0 >> x0) & x0 | a5, x0, v8_5fe4 >> x0, a6, a7, *(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4));  /* 0x100d36004 */
    uint64_t t_6020 = sub_100d69444(x25, t_6004, x0 + (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8))), a7, x0, x0);  /* 0x100d36020 */
    *(uint64_t *)(frame + 0xf0) = x0;  /* 0x100d36024 */
    /* 0x100d36034: scvtf s0, w8 */
    /* ldr s1, [x25 + 0x1150] (untracked base) */
    /* 0x100d3603c: fmul s0, s1, s0 */
    goto L_100d397f4;  /* 0x100d36040 */
L_100d36044:;
    /* 0x100d36048: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x67c) = (x0 > ((v15_4e14 & v10_4e44) | x0 < (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8))) ? x0 + (x0 >> x0) : x0) - x0 ? 1 : 0);  /* 0x100d36050 */
    uint64_t v11_6058 = dispatch_table_101db0868[(x0 > ((v15_4e14 & v10_4e44) | x0 < (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8))) ? x0 + (x0 >> x0) : x0) - x0 ? 1 : 0)];  /* 0x100d36058 */
    goto *(v11_6058);  /* unresolved indirect jump */  /* 0x100d36060 */
    *(uint64_t *)(frame + 0x66c) = ((*(uint8_t *)(v24_5220 + 0x75)) == (*(uint32_t *)(v24_5220 + 0x68)) ? 1 : 0);  /* 0x100d36070 */
    if (((*(uint8_t *)(v24_5220 + 0x75)) == (*(uint32_t *)(v24_5220 + 0x68)) ) goto L_100d36084;  /* 0x100d36080 */
    goto L_100d35f3c;  /* 0x100d36080 */
    *(uint64_t *)(frame + 0x64c) = ((*(uint8_t *)((x0 + (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8)))) + -0x1)) < (*(uint32_t *)(v24_5220 + 0x68)) ? 1 : 0);  /* 0x100d36094 */
    uint64_t v12_609c = dispatch_table_101db0888[((*(uint8_t *)((x0 + (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8)))) + -0x1)) < (*(uint32_t *)(v24_5220 + 0x68)) ? 1 : 0)];  /* 0x100d3609c */
    goto *(v12_609c);  /* unresolved indirect jump */  /* 0x100d360a4 */
    uint64_t v11_60ac = ((*(uint8_t *)((x0 + (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8)))) + -0x1)) == (*(uint32_t *)(v24_5220 + 0x68)) ? 1 : 0);  /* 0x100d360ac */
    *(uint64_t *)(frame + 0x63c) = v11_60ac;  /* 0x100d360b0 */
    goto *(dispatch_101db0898[v11_60ac]);  /* table 101db0898, 64 entries; first: 0x100d35f98, 0x100d35f3c, 0x100d35f98, 0x100d35f3c, 0x100d35fbc, 0x100d35fec ... */  /* 0x100d360c0 */
    *(uint64_t *)(frame + 0x62c) = (dispatch_table_101db0898[v11_60ac] == (*(uint32_t *)(v24_5220 + 0x68)) ? 1 : 0);  /* 0x100d360cc */
    if ((dispatch_table_101db0898[v11_60ac] == (*(uint32_t *)(v24_5220 + 0x68)) ) goto L_100d35f3c;  /* 0x100d360dc */
    goto L_100d35f98;  /* 0x100d360dc */
    uint64_t t_60e0 = sub_1017f1e28(t_6020, t_6004, x0 + (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8))), a7, x0, x0);  /* 0x100d360e0 */
    uint64_t t_60ec = sub_100dec9d0(*(uint32_t *)(v24_5220 + 0x68), *(uint32_t *)(v24_5220 + 0x68), x0 + (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8))), a7, x0, x0);  /* 0x100d360ec */
    *(uint64_t *)(frame + 0x140c) = t_60ec;  /* 0x100d360f0 */
    goto *(dispatch_101db0088[t_60ec]);  /* table 101db0088, 64 entries; first: 0x100d36104, 0x100d361a0, 0x100d36148, 0x100d361f4, 0x100d3618c, 0x100d36178 ... */  /* 0x100d36100 */
    /* 0x100d36104: fmov s8, s9 */
    uint64_t t_6110 = sub_100dec9d0(*(uint32_t *)(v24_5220 + 0x68), *(uint32_t *)(v24_5220 + 0x68), x0 + (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8))), a7, x0, x0);  /* 0x100d36110 */
    uint64_t v9_612c = (x0 == (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0) | (t_6110 ^ (*(uint32_t *)(v24_5220 + 0x68))) csinc 0 & (*(uint32_t *)(v24_5220 + 0x68));  /* 0x100d3612c */
    *(uint64_t *)(frame + 0x13ec) = v9_612c;  /* 0x100d36130 */
    uint64_t v8_6138 = (x0 == (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0) | (t_6110 ^ (*(uint32_t *)(v24_5220 + 0x68))) csinc 0 & (*(uint32_t *)(v24_5220 + 0x68));  /* 0x100d36138 */
    goto *(dispatch_101db0098[v8_6138]);  /* table 101db0098, 64 entries; first: 0x100d36148, 0x100d361f4, 0x100d3618c, 0x100d36178, 0x100d36224, 0x100d36334 ... */  /* 0x100d36144 */
    *(uint64_t *)(frame + 0x13dc) = ((*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)) == (*(uint64_t *)(v24_5220 + 0x8)) ? 1 : 0) & 0;  /* 0x100d36164 */
    uint64_t v8_616c = dispatch_table_101db00a8[((*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)) == (*(uint64_t *)(v24_5220 + 0x8)) ? 1 : 0) & 0];  /* 0x100d3616c */
    goto *(v8_616c);  /* unresolved indirect jump */  /* 0x100d36174 */
    uint64_t t_6188 = sub_100d3c4b4(v24_5220, 0x600000 | (*(uint32_t *)(v24_5220 + 0x68)), x0 + (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8))), a7, x0, x0);  /* 0x100d36188 */
    goto L_100d36308;  /* 0x100d3619c */
L_100d361a0:;
    /* ldrb w8, [x25 + 0xfc] (untracked base) */
    uint64_t v8_61dc = (0x17cf0000 & ~ (*(uint32_t *)(v24_5220 + 0x68)) csinc 0 | 0x200000) | (*(uint32_t *)(v24_5220 + 0x68)) csinc 0 | 0x200000 & ~ 0x17cf0000;  /* 0x100d361dc */
    goto L_100d36e94;  /* 0x100d361f0 */
L_100d361f4:;
    uint64_t t_61fc = sub_100dec9d0(*(uint32_t *)(v24_5220 + 0x68), *(uint32_t *)(v24_5220 + 0x68), x0 + (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8))), a7, x0, x0);  /* 0x100d361fc */
    *(uint64_t *)(frame + 0x13ac) = (t_61fc ^ (*(uint32_t *)(v24_5220 + 0x68))) csinc 0;  /* 0x100d36210 */
    goto *(dispatch_101db00b8[(t_61fc ^ (*(uint32_t *)(v24_5220 + 0x68))) csinc 0]);  /* table 101db00b8, 64 entries; first: 0x100d36224, 0x100d36334, 0x100d362f4, 0x100d3624c, 0x100d36278, 0x100d362ec ... */  /* 0x100d36220 */
    uint64_t v8_6234 = ((*(uint32_t *)((*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) + 0x4)) == (*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) ? 1 : 0);  /* 0x100d36234 */
    *(uint64_t *)(frame + 0x139c) = v8_6234;  /* 0x100d36238 */
    goto *(dispatch_101db00c8[v8_6234]);  /* table 101db00c8, 64 entries; first: 0x100d362f4, 0x100d3624c, 0x100d36278, 0x100d362ec, 0x100d362f4, 0x100d36294 ... */  /* 0x100d36248 */
    *(uint64_t *)(frame + 0x138c) = 0 & (*(uint32_t *)(v24_5220 + 0x68));  /* 0x100d3625c */
    goto *(dispatch_101db00d8[0 & (*(uint32_t *)(v24_5220 + 0x68))]);  /* table 101db00d8, 64 entries; first: 0x100d36278, 0x100d362ec, 0x100d362f4, 0x100d36294, 0x100d362f4, 0x100d362b0 ... */  /* 0x100d36274 */
    *(uint64_t *)(frame + 0x137c) = x0 & (*(uint32_t *)(v24_5220 + 0x68));  /* 0x100d3627c */
    goto *(dispatch_101db00e8[x0 & (*(uint32_t *)(v24_5220 + 0x68))]);  /* table 101db00e8, 64 entries; first: 0x100d362f4, 0x100d36294, 0x100d362f4, 0x100d362b0, 0x100d362cc, 0x100d362f4 ... */  /* 0x100d36290 */
    *(uint64_t *)(frame + 0x136c) = *(uint8_t *)(x25 + 0xfc);  /* 0x100d3629c */
    goto *(dispatch_101db00f8[*(uint8_t *)(x25 + 0xfc)]);  /* table 101db00f8, 64 entries; first: 0x100d362f4, 0x100d362b0, 0x100d362cc, 0x100d362f4, 0x100d362ec, 0x100d362f4 ... */  /* 0x100d362ac */
    *(uint64_t *)(frame + 0x135c) = *(uint8_t *)(x25 + 0xfe);  /* 0x100d362b8 */
    goto *(dispatch_101db0108[*(uint8_t *)(x25 + 0xfe)]);  /* table 101db0108, 64 entries; first: 0x100d362cc, 0x100d362f4, 0x100d362ec, 0x100d362f4, 0x100d36354, 0x100d36558 ... */  /* 0x100d362c8 */
    *(uint64_t *)(frame + 0x134c) = *(uint8_t *)(x25 + 0xff);  /* 0x100d362d4 */
    goto *(dispatch_101db0118[*(uint8_t *)(x25 + 0xff)]);  /* table 101db0118, 64 entries; first: 0x100d362ec, 0x100d362f4, 0x100d36354, 0x100d36558, 0x100d36570, 0x100d366e8 ... */  /* 0x100d362e8 */
    uint64_t t_62f0 = sub_100d3c4b4(x25 + (*(uint32_t *)((x25 + x0) + 0x9c)), *(uint32_t *)(v24_5220 + 0x68) + 0x600000, x0 + (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8))), a7, x0, x0);  /* 0x100d362f0 */
L_100d36308:;
    uint64_t t_630c = sub_100d3c4b4(v24_5220, (*(uint32_t *)(v24_5220 + 0x68) + 0x0) + (*(uint32_t *)(v24_5220 + 0x68)) + (*(uint32_t *)(v24_5220 + 0x68)), x0 + (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8))), a7, x0, x0);  /* 0x100d3630c */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x100d36314 */
    *(uint64_t *)(frame + 0xc8) = 0;  /* 0x100d36318 */
L_100d3631c:;
L_100d3632c:;
    /* 0x100d3632c: fmov s9, s8 */
    goto L_100d36a54;  /* 0x100d36330 */
L_100d36334:;
    *(uint64_t *)(frame + 0x131c) = (*(uint32_t *)(frame + 0x10)) | x0 | t_3dd8;  /* 0x100d36340 */
    goto *(dispatch_101db0128[(*(uint32_t *)(frame + 0x10)) | x0 | t_3dd8]);  /* table 101db0128, 64 entries; first: 0x100d36354, 0x100d36558, 0x100d36570, 0x100d366e8, 0x100d379d8, 0x100d365c4 ... */  /* 0x100d36350 */
    *(uint64_t *)(frame + 0x128c) = *(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4);  /* 0x100d36354 */
    goto *(dispatch_101db0188[*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4)]);  /* table 101db0188, 64 entries; first: 0x100d36368, 0x100d36664, 0x100d366b4, 0x100d379d8, 0x100d36388, 0x100d35cec ... */  /* 0x100d36364 */
    *(uint64_t *)(frame + 0x125c) = (*(uint32_t *)(frame + 0x8)) & (x0 + (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8)))) | 0x101db0128;  /* 0x100d36374 */
    uint64_t v9_637c = dispatch_table_101db01a8[(*(uint32_t *)(frame + 0x8)) & (x0 + (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8)))) | 0x101db0128];  /* 0x100d3637c */
    goto *(v9_637c);  /* unresolved indirect jump */  /* 0x100d36384 */
    *(uint64_t *)(frame + 0x123c) = *(uint32_t *)(frame + 0x4);  /* 0x100d3638c */
    goto *(dispatch_101db01b8[*(uint32_t *)(frame + 0x4)]);  /* table 101db01b8, 64 entries; first: 0x100d363a0, 0x100d36774, 0x100d363c8, 0x100d367a4, 0x100d367c8, 0x100d36800 ... */  /* 0x100d3639c */
    uint64_t v8_63b0 = (x0 == (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0) & (a5 == x0 ? 1 : 0) ^ (*(uint32_t *)(v24_5220 + 0x68)) | (a5 == x0 ? 1 : 0);  /* 0x100d363b0 */
    *(uint64_t *)(frame + 0x121c) = v8_63b0;  /* 0x100d363b4 */
    goto *(dispatch_101db01c8[v8_63b0]);  /* table 101db01c8, 64 entries; first: 0x100d363c8, 0x100d367a4, 0x100d367c8, 0x100d36800, 0x100d367f0, 0x100d36848 ... */  /* 0x100d363c4 */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x100d363cc */
    *(uint64_t *)(frame + 0xc8) = 0;  /* 0x100d363d0 */
    *(uint64_t *)(frame + 0x116c) = *(uint32_t *)(frame + 0x0);  /* 0x100d363d8 */
    /* 0x100d363f8: fmov s9, s8 */
    goto *(dispatch_101db0228[*(uint32_t *)(frame + 0x0)]);  /* table 101db0228, 64 entries; first: 0x100d379d8, 0x100d36408, 0x100d3643c, 0x100d379d8, 0x100d36480, 0x100d369cc ... */  /* 0x100d36404 */
    uint64_t t_6408 = sub_100da2750(t_630c, (*(uint32_t *)(v24_5220 + 0x68) + 0x0) + (*(uint32_t *)(v24_5220 + 0x68)) + (*(uint32_t *)(v24_5220 + 0x68)), x0 + (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8))), a7, x0, x0);  /* 0x100d36408 */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x100d36410 */
    *(uint64_t *)(frame + 0xc8) = 0;  /* 0x100d36414 */
    *(uint64_t *)(frame + 0x115c) = (t_6408 == (*(uint32_t *)(v24_5220 + 0x68)) ? 1 : 0);  /* 0x100d36420 */
    if ((t_6408 == (*(uint32_t *)(v24_5220 + 0x68)) ) goto L_100d379d8;  /* 0x100d36438 */
    goto L_100d3643c;  /* 0x100d36438 */
    uint64_t t_6440 = (uint64_t)_strlen(t_6408);  /* 0x100d36440 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x100d36448 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = 0;  /* 0x100d36448 */
    uint64_t t_645c = sub_100d41a2c((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (t_6440 & (*(uint32_t *)(v24_5220 + 0x68))) + (t_6440 | (*(uint32_t *)(v24_5220 + 0x68))), x0 + (*(int32_t *)(*(uint64_t *)(v24_5220 + 0x8))), a7, x0, x0);  /* 0x100d3645c */
    *(uint64_t *)(frame + 0x114c) = ((*(uint8_t *)(t_6408)) == (*(uint32_t *)(v24_5220 + 0x68)) ? 1 : 0);  /* 0x100d3646c */
    if (((*(uint8_t *)(t_6408)) == (*(uint32_t *)(v24_5220 + 0x68)) ) goto L_100d369cc;  /* 0x100d3647c */
    goto L_100d36480;  /* 0x100d3647c */
L_100d36480:;
    uint64_t t_648c = sub_100d7a918(*(uint64_t *)(frame + 0x58), t_6408, *(uint32_t *)(v24_5220 + 0x68), a7, x0, x0);  /* 0x100d3648c */
    uint64_t t_64ac = sub_100d41238(x25, *(uint64_t *)(frame + 0x58), (x0 >> x0) & x0 | a5, a6, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d364ac */
    *(uint64_t *)(frame + 0x110c) = t_64ac;  /* 0x100d364b4 */
    goto *(dispatch_101db0268[t_64ac]);  /* table 101db0268, 64 entries; first: 0x100d364c8, 0x100d364e8, 0x100d36554, 0x100d369cc, 0x100d382dc, 0x100d37a24 ... */  /* 0x100d364c4 */
    *(uint64_t *)(frame + 0x10dc) = ((*(uint8_t *)(t_6408 + t_648c)) == (*(uint32_t *)(v24_5220 + 0x68)) ? 1 : 0);  /* 0x100d364d4 */
    if (((*(uint8_t *)(t_6408 + t_648c)) == (*(uint32_t *)(v24_5220 + 0x68)) ) goto L_100d369cc;  /* 0x100d364e4 */
    goto L_100d36554;  /* 0x100d364e4 */
    uint64_t t_64f4 = sub_100d82a98((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(*(uint64_t *)(frame + 0x58)), (x0 >> x0) & x0 | a5, a6, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d364f4 */
    uint64_t t_64fc = (uint64_t)_strlen((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100d364fc */
    uint64_t t_6510 = sub_100d3fc08((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) + t_64fc, (x0 >> x0) & x0 | a5, a6, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d36510 */
    uint64_t v8_6520 = (*(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8)) + (*(int32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10));  /* 0x100d36520 */
    _memcpy(v8_6520 - t_64fc, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, t_64fc);  /* 0x100d36530 */
    *(uint64_t *)(frame + 0x10dc) = ((*(uint8_t *)(t_6408 + t_648c)) == (*(uint32_t *)(v24_5220 + 0x68)) ? 1 : 0);  /* 0x100d36540 */
    if (((*(uint8_t *)(t_6408 + t_648c)) == (*(uint32_t *)(v24_5220 + 0x68)) ) goto L_100d369cc;  /* 0x100d36550 */
    goto L_100d36554;  /* 0x100d36550 */
    goto L_100d36480;  /* 0x100d36554 */
L_100d36558:;
    *(uint64_t *)(frame + 0x130c) = t_3dd8 | v24_5220;  /* 0x100d3655c */
    goto *(dispatch_101db0138[t_3dd8 | v24_5220]);  /* table 101db0138, 64 entries; first: 0x100d36570, 0x100d366e8, 0x100d379d8, 0x100d365c4, 0x100d3674c, 0x100d379d8 ... */  /* 0x100d3656c */
    *(uint64_t *)(frame + 0x12fc) = (a5 == (*(uint32_t *)(v24_5220 + 0x68)) ? 1 : 0) ^ x0;  /* 0x100d3658c */
    *(uint64_t *)(frame + 0xa0) = *(uint32_t *)(v24_5220 + 0x68);  /* 0x100d36594 */
    *(uint64_t *)(frame + 0xc8) = *(uint32_t *)(v24_5220 + 0x68);  /* 0x100d365a4 */
    /* 0x100d365b4: fmov s9, s8 */
    goto *(dispatch_101db0148[(a5 == (*(uint32_t *)(v24_5220 + 0x68)) ? 1 : 0) ^ x0]);  /* table 101db0148, 64 entries; first: 0x100d379d8, 0x100d365c4, 0x100d3674c, 0x100d379d8, 0x100d365f8, 0x100d379d8 ... */  /* 0x100d365c0 */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x100d365c8 */
    *(uint64_t *)(frame + 0xc8) = 0;  /* 0x100d365cc */
    *(uint64_t *)(frame + 0x12cc) = ((x0 >> x0) & x0 | a5 & x0 != (*(uint32_t *)(v24_5220 + 0x68)) ? 1 : 0);  /* 0x100d365dc */
    if (((x0 >> x0) & x0 | a5 & x0 != (*(uint32_t *)(v24_5220 + 0x68)) ) goto L_100d379d8;  /* 0x100d365f4 */
    goto L_100d365f8;  /* 0x100d365f4 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(v24_5220 + 0x68);  /* 0x100d36600 */
    uint64_t t_6618 = sub_100d41238(x25, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (x0 >> x0) & x0 | a5, a6, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d36618 */
    *(uint64_t *)(frame + 0x12bc) = t_6618;  /* 0x100d3661c */
    goto *(dispatch_101db0178[t_6618]);  /* table 101db0178, 64 entries; first: 0x100d36640, 0x100d36630, 0x100d36368, 0x100d36664, 0x100d366b4, 0x100d379d8 ... */  /* 0x100d3662c */
    uint64_t t_663c = sub_100d3f388(x25 + (*(uint32_t *)((x25 + x0) + 0x9c)), *(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10), (x0 >> x0) & x0 | a5, a6, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d3663c */
L_100d36640:;
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x100d36644 */
    *(uint64_t *)(frame + 0xc8) = 0;  /* 0x100d36648 */
    goto L_100d3632c;  /* 0x100d36660 */
L_100d36664:;
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x100d36664 */
    *(uint64_t *)(frame + 0x127c) = ((a5 ^ (*(uint32_t *)(v24_5220 + 0x68))) == a5 ? 1 : 0);  /* 0x100d36680 */
    *(uint64_t *)(frame + 0xc8) = *(uint32_t *)(v24_5220 + 0x68);  /* 0x100d36694 */
    /* 0x100d366a4: fmov s9, s8 */
    if (((a5 ^ (*(uint32_t *)(v24_5220 + 0x68))) == a5 ) goto L_100d379d8;  /* 0x100d366b0 */
    goto L_100d366b4;  /* 0x100d366b0 */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x100d366b4 */
    *(uint64_t *)(frame + 0xc8) = ((*(uint8_t *)(*(uint64_t *)(v24_5220 + 0x30))) == (*(uint32_t *)(v24_5220 + 0x68)) ? 1 : 0);  /* 0x100d366c8 */
    uint64_t v9_66d8 = (*(uint32_t *)(v24_5220 + 0x68)) csinc 0 & (v15_4e14 & v10_4e44) | x0 csinc 0 & (*(uint32_t *)(x0 + 0x9c)) & (x0 & v10_5108) csinc 0;  /* 0x100d366d8 */
    goto L_100d379d8;  /* 0x100d366e4 */
L_100d366e8:;
    /* ldrb w10, [x25 + 0x5c] (untracked base) */
    uint64_t v11_670c = ((a5 & 0x4000000) != (*(uint32_t *)(v24_5220 + 0x68)) ? 1 : 0) | (x0 + (*(uint32_t *)(v24_5220 + 0x68))) & (*(uint32_t *)(v24_5220 + 0x68));  /* 0x100d3670c */
    uint64_t v9_6714 = ((a5 & 0x4000000) != (*(uint32_t *)(v24_5220 + 0x68)) ? 1 : 0) | (x0 + (*(uint32_t *)(v24_5220 + 0x68))) & (*(uint32_t *)(v24_5220 + 0x68));  /* 0x100d36714 */
    *(uint64_t *)(frame + 0x12ec) = v9_6714;  /* 0x100d36718 */
    *(uint64_t *)(frame + 0xa0) = *(uint32_t *)(v24_5220 + 0x68);  /* 0x100d36720 */
    *(uint64_t *)(frame + 0xc8) = *(uint32_t *)(v24_5220 + 0x68);  /* 0x100d36730 */
    /* 0x100d3673c: fmov s9, s8 */
    goto *(dispatch_101db0158[v11_670c]);  /* table 101db0158, 64 entries; first: 0x100d3674c, 0x100d379d8, 0x100d365f8, 0x100d379d8, 0x100d36640, 0x100d36630 ... */  /* 0x100d36748 */
    *(uint64_t *)(frame + 0xc8) = 0;  /* 0x100d36750 */
    *(uint64_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4) = 0;  /* 0x100d3675c */
    *(uint64_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0xc) = *(uint32_t *)(v24_5220 + 0x18);  /* 0x100d3675c */
    *(uint64_t *)(*(uint64_t *)(v24_5220 + 0x8)) = *(uint32_t *)(v24_5220 + 0x18);  /* 0x100d36760 */
    *(uint8_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x16) = 0;  /* 0x100d36764 */
    *(uint64_t *)(frame + 0xa0) = *(uint32_t *)(v24_5220 + 0x68);  /* 0x100d3676c */
    goto L_100d35d60;  /* 0x100d36770 */
L_100d36774:;
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x100d36778 */
    *(uint64_t *)(frame + 0xc8) = 0;  /* 0x100d3677c */
    *(uint64_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4) = 0;  /* 0x100d3678c */
    *(uint64_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0xc) = *(uint32_t *)(v24_5220 + 0x18);  /* 0x100d3678c */
    *(uint64_t *)(*(uint64_t *)(v24_5220 + 0x8)) = *(uint32_t *)(v24_5220 + 0x18);  /* 0x100d36790 */
    *(uint8_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x16) = 0;  /* 0x100d36794 */
    *(uint8_t *)(v24_5220 + 0x70) = *(uint32_t *)(v24_5220 + 0x68);  /* 0x100d3679c */
    goto L_100d3631c;  /* 0x100d367a0 */
L_100d367a4:;
    *(uint64_t *)(frame + 0x120c) = ((*(uint64_t *)(x25 + 0xbe8)) == (*(uint32_t *)(v24_5220 + 0x68)) ? 1 : 0);  /* 0x100d367b4 */
    if (((*(uint64_t *)(x25 + 0xbe8)) == (*(uint32_t *)(v24_5220 + 0x68)) ) goto L_100d36800;  /* 0x100d367c4 */
    goto L_100d367c8;  /* 0x100d367c4 */
    uint64_t v10_67d8 = ((*(uint32_t *)((*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) + 0x4)) == (*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) ? 1 : 0);  /* 0x100d367d8 */
    *(uint64_t *)(frame + 0x11fc) = v10_67d8;  /* 0x100d367dc */
    goto *(dispatch_101db01e8[v10_67d8]);  /* table 101db01e8, 64 entries; first: 0x100d367f0, 0x100d36848, 0x100d379d8, 0x100d368e0, 0x100d36904, 0x100d36950 ... */  /* 0x100d367ec */
    uint64_t v20_67f4 = ((*(uint32_t *)((*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) + 0x4)) < (*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) ? *(uint32_t *)((*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) + 0x4) : *(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8));  /* 0x100d367f4 */
    uint64_t v8_67f8 = ((*(uint32_t *)((*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) + 0x4)) > (*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) ? *(uint32_t *)((*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) + 0x4) : *(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8));  /* 0x100d367f8 */
    goto L_100d36854;  /* 0x100d367fc */
L_100d36800:;
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x100d36804 */
    *(uint64_t *)(frame + 0xc8) = 0;  /* 0x100d36808 */
    *(uint64_t *)(frame + 0x11bc) = (x0 == (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0) & (*(uint32_t *)(v24_5220 + 0x68));  /* 0x100d36814 */
    /* 0x100d36838: fmov s9, s8 */
    goto *(dispatch_101db01f8[(x0 == (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0) & (*(uint32_t *)(v24_5220 + 0x68))]);  /* table 101db01f8, 64 entries; first: 0x100d379d8, 0x100d368e0, 0x100d36904, 0x100d36950, 0x100d369ac, 0x100d379d8 ... */  /* 0x100d36844 */
L_100d36854:;
    uint64_t v8_6860 = (*(uint32_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x18)) & ~ (*(uint32_t *)(v24_5220 + 0x68)) << (*(uint32_t *)(v24_5220 + 0x68));  /* 0x100d36860 */
    uint64_t v1_6870 = (v8_6860 - (*(uint32_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x18)) ^ (*(uint32_t *)(v24_5220 + 0x68))) + (*(uint32_t *)(v24_5220 + 0x68));  /* 0x100d36870 */
    uint64_t t_6874 = sub_100d41a2c(x25 + (*(uint32_t *)(v24_5220 + 0x68)), v1_6870, (x0 >> x0) & x0 | a5, a6, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d36874 */
    /* ldr x0, [x25 + 0x2a08] (untracked base) */
    uint64_t t_688c = (uint64_t)_memcpy(x0, (*(uint64_t *)(v24_5220 + 0x20)) + (*(uint32_t *)(v24_5220 + 0x68)), v8_6860 - (*(uint32_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x18)) ^ (*(uint32_t *)(v24_5220 + 0x68)));  /* 0x100d3688c */
    /* ldr x8, [x25 + 0x2a08] (untracked base) */
    *(uint8_t *)(x0 + v8_6860 - (*(uint32_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x18)) ^ (*(uint32_t *)(v24_5220 + 0x68))) = 0;  /* 0x100d36894 */
    /* ldr x0, [x25 + 0x2a08] (untracked base) */
    uint64_t t_689c = sub_100da27b0(x0, (*(uint64_t *)(v24_5220 + 0x20)) + (*(uint32_t *)(v24_5220 + 0x68)), v8_6860 - (*(uint32_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x18)) ^ (*(uint32_t *)(v24_5220 + 0x68)), a6, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d3689c */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x100d368a4 */
    *(uint64_t *)(frame + 0xc8) = 0;  /* 0x100d368a8 */
    *(uint64_t *)(frame + 0x11bc) = (x0 == (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0) & (*(uint32_t *)(v24_5220 + 0x68));  /* 0x100d368b4 */
    /* 0x100d368d0: fmov s9, s8 */
    goto *(dispatch_101db01f8[(x0 == (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0) & (*(uint32_t *)(v24_5220 + 0x68))]);  /* table 101db01f8, 64 entries; first: 0x100d379d8, 0x100d368e0, 0x100d36904, 0x100d36950, 0x100d369ac, 0x100d379d8 ... */  /* 0x100d368dc */
    *(uint64_t *)(frame + 0x11ac) = ((*(uint32_t *)((*(uint32_t *)(v24_5220 + 0x68)) + 0x4)) == v0_5e60 ? 1 : 0);  /* 0x100d368f0 */
    if (((*(uint32_t *)((*(uint32_t *)(v24_5220 + 0x68)) + 0x4)) == v0_5e60 ) goto L_100d36950;  /* 0x100d36900 */
    goto L_100d36904;  /* 0x100d36900 */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x100d36908 */
    *(uint64_t *)(frame + 0xc8) = 0;  /* 0x100d3690c */
    *(uint8_t *)(v24_5220 + 0x70) = *(uint32_t *)(v24_5220 + 0x68);  /* 0x100d36918 */
    *(uint64_t *)(frame + 0x118c) = ((*(uint32_t *)((*(uint32_t *)(v24_5220 + 0x68)) + 0x4)) == v0_5e60 ? 1 : 0);  /* 0x100d36924 */
    /* 0x100d36940: fmov s9, s8 */
    if (((*(uint32_t *)((*(uint32_t *)(v24_5220 + 0x68)) + 0x4)) == v0_5e60 ) goto L_100d379d8;  /* 0x100d3694c */
    goto L_100d369ac;  /* 0x100d3694c */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x100d36954 */
    *(uint64_t *)(frame + 0xc8) = 0;  /* 0x100d36958 */
    *(uint64_t *)((*(uint32_t *)(v24_5220 + 0x68)) + 0x4) = 0;  /* 0x100d36964 */
    *(uint64_t *)((*(uint32_t *)(v24_5220 + 0x68)) + 0xc) = *(uint32_t *)(v24_5220 + 0x18);  /* 0x100d36964 */
    *(uint64_t *)(*(uint32_t *)(v24_5220 + 0x68)) = *(uint32_t *)(v24_5220 + 0x18);  /* 0x100d36968 */
    *(uint8_t *)((*(uint32_t *)(v24_5220 + 0x68)) + 0x16) = 0;  /* 0x100d3696c */
    *(uint8_t *)(v24_5220 + 0x70) = *(uint32_t *)(v24_5220 + 0x68);  /* 0x100d36974 */
    *(uint64_t *)(frame + 0x118c) = (0 == (*(uint32_t *)(v24_5220 + 0x18)) ? 1 : 0);  /* 0x100d36980 */
    /* 0x100d3699c: fmov s9, s8 */
    if ((0 == (*(uint32_t *)(v24_5220 + 0x18)) ) goto L_100d379d8;  /* 0x100d369a8 */
    goto L_100d369ac;  /* 0x100d369a8 */
    uint64_t t_69b4 = sub_100d68300(v24_5220, *(uint32_t *)(v24_5220 + 0x68), v8_6860 - (*(uint32_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x18)) ^ (*(uint32_t *)(v24_5220 + 0x68)), a6, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d369b4 */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x100d369bc */
    *(uint64_t *)(frame + 0xc8) = 0;  /* 0x100d369c0 */
    *(uint8_t *)((*(uint32_t *)(v24_5220 + 0x68)) + 0x16) = 0;  /* 0x100d369c4 */
    goto L_100d35d60;  /* 0x100d369c8 */
L_100d369cc:;
    uint64_t v8_69d8 = ((*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) > (*(uint32_t *)(v24_5220 + 0x68)) ? 1 : 0);  /* 0x100d369d8 */
    *(uint64_t *)(frame + 0x112c) = v8_69d8;  /* 0x100d369dc */
    goto *(dispatch_101db0258[v8_69d8]);  /* table 101db0258, 64 entries; first: 0x100d36a24, 0x100d369f0, 0x100d364c8, 0x100d364e8, 0x100d36554, 0x100d369cc ... */  /* 0x100d369ec */
    *(uint8_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x100d369f4 */
    uint64_t t_69f8 = sub_100d41afc(t_69b4, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v8_6860 - (*(uint32_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x18)) ^ (*(uint32_t *)(v24_5220 + 0x68)), a6, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d369f8 */
    uint64_t v3_6a10 = (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) - (*(uint32_t *)(v24_5220 + 0x68));  /* 0x100d36a10 */
    uint64_t t_6a14 = sub_100d41c48(x25 + (*(uint32_t *)((x25 + x0) + 0x9c)), *(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8), *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8), v3_6a10, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d36a14 */
    *(uint8_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x70) = *(uint32_t *)(v24_5220 + 0x68);  /* 0x100d36a20 */
    uint64_t t_6a28 = sub_100d3c358((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8), *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8), v3_6a10, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d36a28 */
    goto L_100d36640;  /* 0x100d36a2c */
L_100d36a30:;
    goto L_100d36a40;  /* 0x100d36a30 */
L_100d36a34:;
    goto L_100d36a40;  /* 0x100d36a34 */
L_100d36a38:;
    goto L_100d36a40;  /* 0x100d36a38 */
L_100d36a3c:;
L_100d36a40:;
    uint64_t t_6a48 = sub_100d3c358((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8), *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8), v3_6a10, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d36a48 */
    __Unwind_Resume(t_6a28, *(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8), *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8));  /* 0x100d36a50 */
L_100d36a54:;
    goto L_100d379d8;  /* 0x100d36a58 */
L_100d36a5c:;
    *(uint64_t *)(frame + 0x92c) = (x0 == (*(uint32_t *)(v24_5220 + 0x68)) ? 1 : 0);  /* 0x100d36a68 */
    if ((x0 == (*(uint32_t *)(v24_5220 + 0x68)) ) goto L_100d36a8c;  /* 0x100d36a78 */
    goto L_100d36a7c;  /* 0x100d36a78 */
    goto L_100d36a90;  /* 0x100d36a88 */
L_100d36a8c:;
L_100d36a90:;
    uint64_t v23_6a94 = ((*(uint32_t *)(v24_5220 + 0x68)) > (x0 + (*(uint32_t *)(v24_5220 + 0x68))) ? *(uint32_t *)(v24_5220 + 0x68) : x0 + (*(uint32_t *)(v24_5220 + 0x68)));  /* 0x100d36a94 */
    uint64_t t_6a9c = sub_100d7dc8c(v23_6a94 sbfiz (*(uint32_t *)(v24_5220 + 0x68)), *(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8), *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8), v3_6a10, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d36a9c */
    /* ldr x1, [x25 + 0x24b0] (untracked base) */
    *(uint64_t *)(frame + 0x90c) = (x0 == (*(uint32_t *)(v24_5220 + 0x68)) ? 1 : 0);  /* 0x100d36ab0 */
    if ((x0 == (*(uint32_t *)(v24_5220 + 0x68)) ) goto L_100d36adc;  /* 0x100d36ac0 */
    goto L_100d36ac4;  /* 0x100d36ac0 */
    /* ldrsw x8, [x25 + 0x24a8] (untracked base) */
    uint64_t t_6ad0 = (uint64_t)_memcpy(t_6a9c, x0, x0 << (*(uint32_t *)(v24_5220 + 0x68)));  /* 0x100d36ad0 */
    /* ldr x0, [x25 + 0x24b0] (untracked base) */
    uint64_t t_6ad8 = sub_100d7dea4(x0, x0, x0 << (*(uint32_t *)(v24_5220 + 0x68)), v3_6a10, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d36ad8 */
    /* [x25 + 0x24ac] = v23_6a94; (untracked base) */  /* 0x100d36ae0 */
    /* ldr w23, [x25 + 0x24a8] (untracked base) */
    goto L_100d396c4;  /* 0x100d36ae8 */
L_100d36aec:;
    uint64_t t_6af4 = (uint64_t)_strlen(t_6a9c);  /* 0x100d36af4 */
    *(uint64_t *)(frame + 0x1c0) = t_6a9c + t_6af4;  /* 0x100d36afc */
    *(uint64_t *)((v16_3bdc - 0x10) - 0x10 - 0x10) = 0;  /* 0x100d36b10 */
    *(uint64_t *)(frame + 0x140) = *(uint32_t *)(v24_5220 + 0x68);  /* 0x100d36b1c */
    *(uint64_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10) = *(uint32_t *)(v24_5220 + 0x68);  /* 0x100d36b20 */
    *(uint64_t *)(frame + 0xb1c) = ((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 != (*(uint32_t *)(v24_5220 + 0x68)) ? 1 : 0);  /* 0x100d36b24 */
    uint64_t v8_6b2c = dispatch_table_101db05e8[((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 != (*(uint32_t *)(v24_5220 + 0x68)) ? 1 : 0)];  /* 0x100d36b2c */
    goto *(v8_6b2c);  /* unresolved indirect jump */  /* 0x100d36b34 */
L_100d36b38:;
    /* ldr s0, [x25 + 0x1150] (untracked base) */
    uint64_t t_6b48 = sub_100d89f70((v16_3bdc - 0x10) - 0x10, v16_3bdc - 0x10, (v16_3bdc - 0x10) - 0x10 - 0x10, (v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d36b48 */
    /* ldr w8, [x25 + 0x24ac] (untracked base) */
    *(uint64_t *)(frame + 0xafc) = x0 >> x0;  /* 0x100d36b5c */
    goto *(dispatch_101db05f8[x0 >> x0]);  /* table 101db05f8, 64 entries; first: 0x100d36b70, 0x100d38768, 0x100d38798, 0x100d387dc, 0x100d39798, 0x100d38808 ... */  /* 0x100d36b6c */
    *(uint64_t *)(x25 + x0) = 0;  /* 0x100d36b7c */
    *(uint64_t *)(frame + 0xabc) = ((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 != x0 ? 1 : 0);  /* 0x100d36b80 */
    if (((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 != x0 ) goto L_100d38808;  /* 0x100d36b94 */
    goto L_100d39798;  /* 0x100d36b94 */
    uint64_t v8_6ba8 = (dispatch_table_101db0618[((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 != x0 ? 1 : 0)]) - 0xf5cc0000;  /* 0x100d36ba8 */
    uint64_t v8_6bac = v8_6ba8 + (dispatch_table_101db0618[((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 != x0 ? 1 : 0)]) cinc x0;  /* 0x100d36bac */
    goto L_100d39338;  /* 0x100d36bb4 */
L_100d36bb8:;
    *(uint64_t *)(0x101db0618 + 0x8) = (dispatch_table_101db0618[((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 != x0 ? 1 : 0)]) cinc x0;  /* 0x100d36bb8 */
    *(uint64_t *)(frame + 0xd9c) = v8_6bac + 0xf5cc0000;  /* 0x100d36bbc */
    goto *(dispatch_101db0468[v8_6bac + 0xf5cc0000]);  /* table 101db0468, 64 entries; first: 0x100d38024, 0x100d38138, 0x100d38ab8, 0x100d38168, 0x100d381c4, 0x100d382dc ... */  /* 0x100d36bcc */
    /* 0x100d36bd8: fsub s2, s3, s2 */
    /* 0x100d36bdc: fsub s2, s5, s2 */
    /* 0x100d36be0: fcmp s2, s1 */
    uint64_t v8_6be4 = ((dispatch_table_101db0618[((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 != x0 ? 1 : 0)]) < x0 ? 1 : 0);  /* 0x100d36be4 */
    *(uint64_t *)(frame + 0x55c) = v8_6be4;  /* 0x100d36be8 */
    goto *(dispatch_101db0938[v8_6be4]);  /* table 101db0938, 64 entries; first: 0x100d36bfc, 0x100d36c28, 0x100d38b7c, 0x100d38b28, 0x100d38b50, 0x100d38cb0 ... */  /* 0x100d36bf8 */
    /* 0x100d36bfc: fadd s0, s0, s2 */
    /* 0x100d36c00: fcvtzs s0, s0 */
    /* 0x100d36c04: scvtf s0, s0 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x5c) = *(uint32_t *)(x25 + x0);  /* 0x100d36c08 */
    uint64_t v8_6c10 = ((dispatch_table_101db0618[((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 != x0 ? 1 : 0)]) cinc x0 != (*(uint32_t *)(x25 + x0)) ? 1 : 0);  /* 0x100d36c10 */
    *(uint64_t *)(frame + 0x52c) = v8_6c10;  /* 0x100d36c14 */
    goto *(dispatch_101db0948[v8_6c10]);  /* table 101db0948, 64 entries; first: 0x100d38b7c, 0x100d38b28, 0x100d38b50, 0x100d38cb0, 0x100d38ac0, 0x100d38b7c ... */  /* 0x100d36c24 */
    uint64_t v8_6c2c = ((dispatch_table_101db0618[((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 != x0 ? 1 : 0)]) cinc x0 != (*(uint32_t *)(x25 + x0)) ? 1 : 0);  /* 0x100d36c2c */
    *(uint64_t *)(frame + 0x52c) = v8_6c2c;  /* 0x100d36c30 */
    goto *(dispatch_101db0948[v8_6c2c]);  /* table 101db0948, 64 entries; first: 0x100d38b7c, 0x100d38b28, 0x100d38b50, 0x100d38cb0, 0x100d38ac0, 0x100d38b7c ... */  /* 0x100d36c40 */
    /* ldrb w8, [x25 + 0xfc] (untracked base) */
    *(uint64_t *)(frame + 0x14dc) = x0;  /* 0x100d36c48 */
    goto *(dispatch_101db0028[x0]);  /* table 101db0028, 64 entries; first: 0x100d36c64, 0x100d36c78, 0x100d378c4, 0x100d38a40, 0x100d35d28, 0x100d38a60 ... */  /* 0x100d36c60 */
    /* 0x100d36c70: cneg w8, w8, eq */
    goto L_100d35d38;  /* 0x100d36c74 */
L_100d36c78:;
    /* ldr s1, [x25 + 0x1150] (untracked base) */
    /* 0x100d36c84: fsub s0, s0, s1 */
    /* 0x100d36c88: fcmp s0, #0.0 */
    /* 0x100d36c8c: movi d1, #0000000000000000 */
    /* 0x100d36c90: fcsel s0, s0, s1, ge */
    goto L_100d38a80;  /* 0x100d36c94 */
L_100d36c98:;
    /* ldr s0, [x25 + 0xc90] (untracked base) */
    /* 0x100d36ca0: fadd s0, s1, s0 */
    *(uint64_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = x0;  /* 0x100d36cac */
    *(uint64_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = x0;  /* 0x100d36cac */
    uint64_t t_6cb0 = sub_100d183bc((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v16_3bdc - 0x10, (v16_3bdc - 0x10) - 0x10 - 0x10, (v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d36cb0 */
    /* ldr w8, [x25 + 0x1e0c] (untracked base) */
    /* [x25 + 0x1e0c] = (x0 + 0x100000) - (x0 & 0x100000); (untracked base) */  /* 0x100d36ccc */
    uint64_t t_6cd0 = sub_100dc9724(t_6cb0, v16_3bdc - 0x10, (v16_3bdc - 0x10) - 0x10 - 0x10, (v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d36cd0 */
    /* ldr w21, [x25 + 0x1e48] (untracked base) */
    uint64_t t_6cd8 = sub_100deeac4(t_6cd0, v16_3bdc - 0x10, (v16_3bdc - 0x10) - 0x10 - 0x10, (v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d36cd8 */
    /* ldr w22, [x25 + 0x1e40] (untracked base) */
    *(uint64_t *)(frame + 0x29c) = (x0 == x0 ? 1 : 0);  /* 0x100d36ce8 */
    if ((x0 == x0 ) goto L_100d36d2c;  /* 0x100d36cf8 */
    goto L_100d36cfc;  /* 0x100d36cf8 */
    uint64_t t_6d0c = sub_100d9c6f0(t_3dd8, x0 + 0x101d94000, x0, (v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d36d0c */
    *(uint64_t *)(frame + 0x28c) = (x0 == t_6d0c ? 1 : 0);  /* 0x100d36d18 */
    if ((x0 == t_6d0c ) goto L_100d39200;  /* 0x100d36d28 */
    goto L_100d36d2c;  /* 0x100d36d28 */
    /* [x25 + 0x1e40] = v24_5220; (untracked base) */  /* 0x100d36d44 */
    /* [x25 + 0x1e44] = x0; (untracked base) */  /* 0x100d36d4c */
    /* [x25 + 0x1e48] = (x0 + (x0 | x0)) + x0 | (*(uint32_t *)(frame + 0x18)); (untracked base) */  /* 0x100d36d50 */
    *(uint64_t *)(frame + 0x26c) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d36d58 */
    goto *(dispatch_101db0ae8[(sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10]);  /* table 101db0ae8, 64 entries; first: 0x100d3921c, 0x100d36d70, 0x100d3923c, 0x100d36d98, 0x100d3925c, 0x100d36ddc ... */  /* 0x100d36d6c */
    *(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x20) = 0;  /* 0x100d36d74 */
    *(uint64_t *)(frame + 0x24c) = t_6a28 & (*(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0x7af));  /* 0x100d36d84 */
    goto *(dispatch_101db0af8[t_6a28 & (*(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0x7af))]);  /* table 101db0af8, 64 entries; first: 0x100d3923c, 0x100d36d98, 0x100d3925c, 0x100d36ddc, 0x100d3927c, 0x100d39274 ... */  /* 0x100d36d94 */
    uint64_t t_6da8 = sub_100dfc754(x0 + 0x101d94000, x0 + 0x101d94000, x0, (v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d36da8 */
    uint64_t t_6db8 = sub_100d9249c(v16_3bdc - 0x10, x0, *(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4), (v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d36db8 */
    /* 0x100d36dbc: fcmp s10, #0.0 */
    *(uint64_t *)(frame + 0x22c) = (x0 > t_6d0c ? 1 : 0);  /* 0x100d36dc4 */
    if ((x0 > t_6d0c ) goto L_100d36ddc;  /* 0x100d36dd8 */
    goto L_100d3925c;  /* 0x100d36dd8 */
    /* ldr s0, [x25 + 0xca4] (untracked base) */
    /* 0x100d36de4: fadd s0, s1, s0 */
    /* ldr s1, [x25 + 0xc90] (untracked base) */
    /* 0x100d36dec: fadd s1, s2, s1 */
    uint64_t t_6dfc = sub_100d9219c(a0, x0, x0, (v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d36dfc */
    *(uint64_t *)(frame + 0x20c) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d36e04 */
    goto *(dispatch_101db0b18[(sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10]);  /* table 101db0b18, 64 entries; first: 0x100d3927c, 0x100d39274, 0x100d39aac, 0x100d39b20, 0x100d39ae0, 0x100d3a37c ... */  /* 0x100d36e14 */
    uint64_t t_6e20 = sub_100dec9d0(x0, x0, x0, (v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d36e20 */
    *(uint64_t *)(frame + 0x144c) = (t_6e20 csinc 0) cinc x0 + x0 & x0;  /* 0x100d36e38 */
    goto *(dispatch_101db0068[(t_6e20 csinc 0) cinc x0 + x0 & x0]);  /* table 101db0068, 64 entries; first: 0x100d36e50, 0x100d36e9c, 0x100d360e4, 0x100d36e74, 0x100d36104, 0x100d361a0 ... */  /* 0x100d36e4c */
    uint64_t t_6e58 = sub_100dec9d0(x0, x0, x0, (v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d36e58 */
    *(uint64_t *)(frame + 0x142c) = t_6e58;  /* 0x100d36e5c */
    goto *(dispatch_101db0078[t_6e58]);  /* table 101db0078, 64 entries; first: 0x100d360e4, 0x100d36e74, 0x100d36104, 0x100d361a0, 0x100d36148, 0x100d361f4 ... */  /* 0x100d36e70 */
    /* ldrb w8, [x25 + 0xfc] (untracked base) */
L_100d36e94:;
    goto L_100d379b8;  /* 0x100d36e98 */
L_100d36e9c:;
    uint64_t t_6eb4 = sub_100d3c4b4(v24_5220, (x0 + 0x0) + x0 + x0, x0, (v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d36eb4 */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x100d36ebc */
    *(uint64_t *)(frame + 0xc8) = 0;  /* 0x100d36ec0 */
    /* 0x100d36ec8: ucvtf s0, w9 */
    /* ldr s1, [x25 + 0x1150] (untracked base) */
    /* 0x100d36ed0: fmadd s14, s0, s1, s14 */
    goto L_100d37940;  /* 0x100d36ed4 */
L_100d36ed8:;
    /* 0x100d36ed8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0 + 0x18) = x0;  /* 0x100d36ee0 */
    *(uint64_t *)(0 + 0x28) = x0;  /* 0x100d36ee4 */
    *(uint64_t *)(0 + 0x38) = 0;  /* 0x100d36ee8 */
    *(uint64_t *)(0 + 0x8) = x0;  /* 0x100d36ef8 */
    *(uint64_t *)(0 + 0x10) = (x0 >> x0) & x0 | a5;  /* 0x100d36ef8 */
    *(uint64_t *)(0 + 0x28) = *(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4);  /* 0x100d36f10 */
    *(uint64_t *)(0 + 0x30) = x0 csinc (*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4));  /* 0x100d36f10 */
    *(uint64_t *)(0 + 0x10) = t_6a9c + t_6af4;  /* 0x100d36f18 */
    /* indirect call through *(uint32_t *)(v24_5220 + 0x68) */  /* 0x100d36f24 */
    goto L_100d38360;  /* 0x100d36f3c */
L_100d36f40:;
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x5c) = 0;  /* 0x100d36f40 */
    *(uint64_t *)(frame + 0x52c) = ((0x200000 | x0) != x0 ? 1 : 0);  /* 0x100d36f4c */
    if (((0x200000 | x0) != x0 ) goto L_100d38b28;  /* 0x100d36f5c */
    goto L_100d38b7c;  /* 0x100d36f5c */
L_100d36f60:;
    uint64_t t_6f70 = sub_100d41de4(*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d36f70 */
    uint64_t t_6f84 = sub_100d41e80(*(uint32_t *)((*(uint64_t *)(v24_5220 + 0x8)) + 0x4), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d36f84 */
    *(uint64_t *)(frame + 0x43c) = (t_6f84 < (t_6a9c + t_6af4) ? 1 : 0);  /* 0x100d36f98 */
    if ((t_6f84 < (t_6a9c + t_6af4) ) goto L_100d370f0;  /* 0x100d36fa8 */
    goto L_100d36fac;  /* 0x100d36fa8 */
    *(uint64_t *)(frame + 0x41c) = ((0 > t_6f70 ? 0 : t_6f70) < (x0 < t_6f84 ? x0 : t_6f84) ? 1 : 0);  /* 0x100d36fc8 */
    if (((0 > t_6f70 ? 0 : t_6f70) < (x0 < t_6f84 ? x0 : t_6f84) ) goto L_100d36fdc;  /* 0x100d36fd8 */
    goto L_100d37134;  /* 0x100d36fd8 */
    /* 0x100d36fdc: fmov s0, #-1.00000000 */
    uint64_t t_6fe8 = sub_100d93044((0 > t_6f70 ? 0 : t_6f70), (x0 < t_6f84 ? x0 : t_6f84), x0, (v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d36fe8 */
    /* 0x100d36fec: fadd s0, s0, s11 */
    /* 0x100d36ff0: fadd s1, s0, s9 */
    /* 0x100d36ff8: fcsel s1, s0, s1, ne */
    /* 0x100d37000: ccmp x20, x21, #2, hi */
    /* 0x100d37004: fcsel s10, s1, s0, ls */
    /* 0x100d37008: fcmp s10, #0.0 */
    *(uint64_t *)(frame + 0x3fc) = (x0 == t_6f84 ? 1 : 0);  /* 0x100d37010 */
    if ((x0 == t_6f84 ) goto L_100d37164;  /* 0x100d37020 */
    goto L_100d37024;  /* 0x100d37020 */
    *(uint64_t *)(x0) = 0;  /* 0x100d37028 */
    *(uint64_t *)(x0 + 0x8) = 0;  /* 0x100d37028 */
    /* 0x100d37034: fsub s13, s0, s15 */
    /* 0x100d37038: fmov s0, #-1.00000000 */
    uint64_t t_7048 = sub_100d93044(t_6f70, (0 > t_6f70 ? 0 : t_6f70), *(uint32_t *)(t_6f84), (v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10, a7, *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d37048 */
    /* 0x100d3704c: fadd s0, s13, s0 */
    /* 0x100d37050: scvtf s1, w22 */
    /* ldr s3, [x25 + 0x1150] (untracked base) */
    /* 0x100d3705c: fmadd s1, s1, s3, s2 */
    /* 0x100d37060: fadd s2, s10, s0 */
    /* 0x100d37064: fadd s4, s8, s1 */
    /* 0x100d37068: fadd s3, s3, s4 */
    /* 0x100d37074: fcmp s0, s4 */
    /* 0x100d37078: fcsel s0, s0, s4, ge */
    /* 0x100d3707c: fsub s1, s1, s14 */
    /* 0x100d37080: fcmp s1, s5 */
    /* 0x100d37084: fcsel s1, s1, s5, ge */
    *(uint64_t *)(x0) = *(uint32_t *)((v16_3bdc - 0x10) - 0x10);  /* 0x100d37088 */
    *(uint64_t *)(x0 + 0x8) = *(uint32_t *)((v16_3bdc - 0x10) - 0x10);  /* 0x100d37088 */
    /* 0x100d37090: fcmp s2, s0 */
    /* 0x100d37094: fcsel s0, s2, s0, mi */
    /* 0x100d37098: fcmp s3, s1 */
    /* 0x100d3709c: fcsel s1, s3, s1, mi */
    *(uint64_t *)(x0 + 0x8) = *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8);  /* 0x100d370a0 */
    *(uint64_t *)(x0 + 0x10) = *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8);  /* 0x100d370a0 */
    /* 0x100d370b0: movi d0, #0000000000000000 */
    uint64_t t_70c0 = sub_100c54004(*(uint64_t *)(x0 + 0x2c8), x0, x0 + (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8)), (v15_4e14 & v10_4e44) | x0 csinc 0 & (*(uint32_t *)(x0 + 0x9c)) & (x0 & v10_5108) csinc 0, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8), *(uint32_t *)(v24_5220 + 0x68));  /* 0x100d370c0 */
    uint64_t v8_70d4 = ((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8)) < (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10)) ? 1 : 0);  /* 0x100d370d4 */
    *(uint64_t *)(frame + 0x3dc) = v8_70d4;  /* 0x100d370d8 */
    goto *(dispatch_101db09f8[v8_70d4]);  /* table 101db09f8, 64 entries; first: 0x100d38e0c, 0x100d37190, 0x100d38e54, 0x100d38ee8, 0x100d38f14, 0x100d38ec0 ... */  /* 0x100d370ec */
    uint64_t v28_7100 = ((0x101db09f8 & (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8))) != (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8)) ? 1 : 0);  /* 0x100d37100 */
    uint64_t v21_7104 = ((0x101db09f8 & (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8))) == (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8)) ? t_6f84 : t_6f84);  /* 0x100d37104 */
    *(uint64_t *)(frame + 0x41c) = ((0 > t_6f70 ? 0 : t_6f70) < (x0 < v21_7104 ? x0 : v21_7104) ? 1 : 0);  /* 0x100d37120 */
    if (((0 > t_6f70 ? 0 : t_6f70) < (x0 < v21_7104 ? x0 : v21_7104) ) goto L_100d36fdc;  /* 0x100d37130 */
    goto L_100d37134;  /* 0x100d37130 */
    /* 0x100d37138: fcsel s0, s11, s12, ne */
    /* 0x100d37140: ccmp x20, x21, #2, hi */
    /* 0x100d37144: fcsel s10, s0, s11, ls */
    /* 0x100d37148: fcmp s10, #0.0 */
    *(uint64_t *)(frame + 0x3fc) = (x0 == v21_7104 ? 1 : 0);  /* 0x100d37150 */
    if ((x0 == v21_7104 ) goto L_100d37164;  /* 0x100d37160 */
    goto L_100d37024;  /* 0x100d37160 */
    uint64_t v22_7164 = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8)) + (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d37164 */
    *(uint64_t *)(frame + 0x3dc) = (v22_7164 < (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10)) ? 1 : 0);  /* 0x100d37178 */
    if ((v22_7164 < (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10)) ) goto L_100d37190;  /* 0x100d3718c */
    goto L_100d38e0c;  /* 0x100d3718c */
    goto L_100d36f60;  /* 0x100d37190 */
L_100d37194:;
    uint64_t t_71ac = sub_100d41238(x25, (0 > t_6f70 ? 0 : t_6f70), (x0 >> x0) & x0 | a5, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d371ac */
    *(uint64_t *)(frame + 0x17dc) = t_71ac;  /* 0x100d371b0 */
    goto *(dispatch_101dafe58[t_71ac]);  /* table 101dafe58, 64 entries; first: 0x100d399e8, 0x100d371c4, 0x100d371f4, 0x100d39a0c, 0x100d37210, 0x100d37318 ... */  /* 0x100d371c0 */
    uint64_t t_71cc = sub_100d3f388(t_6f70, *(uint32_t *)((0 > t_6f70 ? 0 : t_6f70)), (x0 >> x0) & x0 | a5, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d371cc */
    /* ldrsw x8, [x25 + 0xbb0] (untracked base) */
    *(uint64_t *)(frame + 0x17bc) = ((*(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8) + 0x0) < x0 ? 1 : 0);  /* 0x100d371e0 */
    if (((*(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8) + 0x0) < x0 ) goto L_100d39a0c;  /* 0x100d371f0 */
    goto L_100d371f4;  /* 0x100d371f0 */
    /* ldr w8, [x25 + 0xbb4] (untracked base) */
    *(uint64_t *)(frame + 0x17ac) = x0 >> (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d371fc */
    goto *(dispatch_101dafe78[x0 >> (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8))]);  /* table 101dafe78, 64 entries; first: 0x100d37210, 0x100d37318, 0x100d37344, 0x100d3735c, 0x100d35c68, 0x100d3723c ... */  /* 0x100d3720c */
    /* [x25 + 0xbb0] = 0; (untracked base) */  /* 0x100d37210 */
    /* ldr w9, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x175c) = (x0 == v28_7100 ? 1 : 0);  /* 0x100d37220 */
    if ((x0 == v28_7100 ) goto L_100d3723c;  /* 0x100d37238 */
    goto L_100d35c68;  /* 0x100d37238 */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x100d3723c */
    *(uint64_t *)(frame + 0x174c) = *(uint8_t *)((x25 + x0) + 0x854);  /* 0x100d3724c */
    goto *(dispatch_101dafea8[*(uint8_t *)((x25 + x0) + 0x854)]);  /* table 101dafea8, 64 entries; first: 0x100d37260, 0x100d37a24, 0x100d37290, 0x100d37a24, 0x100d38abc, 0x100d372a4 ... */  /* 0x100d3725c */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x100d37260 */
    *(uint64_t *)(frame + 0x173c) = 0 & (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d37270 */
    *(uint64_t *)(frame + 0xc8) = *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8);  /* 0x100d37284 */
    goto *(dispatch_101dafeb8[0 & (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8))]);  /* table 101dafeb8, 64 entries; first: 0x100d37290, 0x100d37a24, 0x100d38abc, 0x100d372a4, 0x100d37308, 0x100d3738c ... */  /* 0x100d3728c */
    *(uint64_t *)(frame + 0x172c) = v22_7164;  /* 0x100d37290 */
    goto *(dispatch_101dafec8[v22_7164]);  /* table 101dafec8, 64 entries; first: 0x100d38abc, 0x100d372a4, 0x100d37308, 0x100d3738c, 0x100d373ac, 0x100d373b4 ... */  /* 0x100d372a0 */
    /* ldr s0, [x25 + 0xc90] (untracked base) */
    /* 0x100d372ac: fsub s0, s1, s0 */
    /* ldr s1, [x25 + 0x1150] (untracked base) */
    /* 0x100d372b4: fdiv s0, s0, s1 */
    /* 0x100d372b8: fcvtzs w8, s0 */
    *(uint64_t *)(frame + 0x98) = dispatch_table_101dafec8[v22_7164] csinc 0;  /* 0x100d372c8 */
    *(uint64_t *)((*(uint64_t *)(t_6f70 + 0x8)) + 0x10) = dispatch_table_101dafec8[v22_7164] csinc 0;  /* 0x100d372cc */
    /* ldrb w8, [x25 + 0xfd] (untracked base) */
    *(uint64_t *)(frame + 0x138) = (x0 != x0 ? x0 : 0);  /* 0x100d372e0 */
    *(uint64_t *)(frame + 0x171c) = x0 & x0;  /* 0x100d372e8 */
    goto *(dispatch_101dafed8[x0 & x0]);  /* table 101dafed8, 64 entries; first: 0x100d37308, 0x100d3738c, 0x100d373ac, 0x100d373b4, 0x100d373e8, 0x100d37448 ... */  /* 0x100d37304 */
    *(uint64_t *)(frame + 0xc8) = 0;  /* 0x100d37308 */
    /* ldrb w8, [x25 + 0xfc] (untracked base) */
    *(uint64_t *)(frame + 0xa0) = x0;  /* 0x100d37310 */
    goto L_100d373c4;  /* 0x100d37314 */
L_100d37318:;
    uint64_t t_731c = sub_100d7dc8c(x0, *(uint32_t *)((0 > t_6f70 ? 0 : t_6f70)), (x0 >> x0) & x0 | a5, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d3731c */
    /* ldr x1, [x25 + 0xbb8] (untracked base) */
    *(uint64_t *)(frame + 0x179c) = (x0 == x0 ? 1 : 0);  /* 0x100d37330 */
    if ((x0 == x0 ) goto L_100d3735c;  /* 0x100d37340 */
    goto L_100d37344;  /* 0x100d37340 */
    /* ldrsw x8, [x25 + 0xbb0] (untracked base) */
    uint64_t t_7350 = (uint64_t)_memcpy(t_731c, x0, x0 << x0);  /* 0x100d37350 */
    /* ldr x0, [x25 + 0xbb8] (untracked base) */
    uint64_t t_7358 = sub_100d7dea4(x0, x0, x0 << x0, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d37358 */
    /* [x25 + 0xbb0] = 0; (untracked base) */  /* 0x100d37360 */
    /* ldr w9, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x175c) = (x0 == v28_7100 ? 1 : 0);  /* 0x100d37370 */
    if ((x0 == v28_7100 ) goto L_100d3723c;  /* 0x100d37388 */
    goto L_100d35c68;  /* 0x100d37388 */
    /* ldrb w10, [x25 + 0xfe] (untracked base) */
    /* ldrb w8, [x25 + 0xfc] (untracked base) */
    *(uint64_t *)(frame + 0x16fc) = x0;  /* 0x100d37394 */
    *(uint64_t *)(frame + 0xa0) = x0;  /* 0x100d373a0 */
    goto *(dispatch_101dafee8[x0]);  /* table 101dafee8, 64 entries; first: 0x100d373ac, 0x100d373b4, 0x100d373e8, 0x100d37448, 0x100d374a0, 0x100d374b0 ... */  /* 0x100d373a8 */
    *(uint64_t *)(frame + 0xc8) = 0;  /* 0x100d373ac */
    goto L_100d373c4;  /* 0x100d373b0 */
L_100d373b4:;
    /* ldrb w8, [x25 + 0xff] (untracked base) */
    *(uint64_t *)(frame + 0xc8) = (x0 | x0) ^ x0;  /* 0x100d373c0 */
L_100d373c4:;
    uint64_t t_73d0 = sub_100dee640(x0, x0, v28_7100, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d373d0 */
    *(uint64_t *)(frame + 0x16dc) = t_73d0;  /* 0x100d373d4 */
    goto *(dispatch_101dafef8[t_73d0]);  /* table 101dafef8, 64 entries; first: 0x100d373e8, 0x100d37448, 0x100d374a0, 0x100d374b0, 0x100d374a0, 0x100d374b0 ... */  /* 0x100d373e4 */
    uint64_t t_740c = sub_100dee640(x0, x0, v28_7100, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d3740c */
    *(uint64_t *)(frame + 0x16cc) = ((x0 >> x0) & x0 | a5 & x0 != x0 ? 1 : 0) | (t_740c | (a5 ands x0)) cinc x0 | ((a5 & 0x4000000) == x0 ? 1 : 0) & x0;  /* 0x100d37430 */
    uint64_t v8_743c = dispatch_table_101daff08[((x0 >> x0) & x0 | a5 & x0 != x0 ? 1 : 0) | (t_740c | (a5 ands x0)) cinc x0 | ((a5 & 0x4000000) == x0 ? 1 : 0) & x0];  /* 0x100d3743c */
    goto *(v8_743c);  /* unresolved indirect jump */  /* 0x100d37444 */
    uint64_t v8_747c = ((x0 >> x0) & x0 | a5 & x0 != x0 ? 1 : 0) - (a5 == x0 ? 1 : 0) + ((x0 >> x0) & x0 | a5 & x0 != x0 ? 1 : 0) & a5 + x0 | ((a5 & 0x4000000) == x0 ? 1 : 0);  /* 0x100d3747c */
    *(uint64_t *)(frame + 0x16bc) = v8_747c & x0;  /* 0x100d37488 */
    goto *(dispatch_101daff18[v8_747c & x0]);  /* table 101daff18, 64 entries; first: 0x100d374a0, 0x100d374b0, 0x100d374d8, 0x100d37528, 0x100d37564, 0x100d37550 ... */  /* 0x100d3749c */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)((*(uint64_t *)(t_6f70 + 0x8)) + 0x4)) != (*(uint64_t *)(t_6f70 + 0x8)) ? 1 : 0);  /* 0x100d374b0 */
    uint64_t t_74c0 = sub_100dee640(x0, x0, v28_7100, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d374c0 */
    *(uint64_t *)(frame + 0x169c) = t_74c0;  /* 0x100d374c4 */
    goto *(dispatch_101daff28[t_74c0]);  /* table 101daff28, 64 entries; first: 0x100d374d8, 0x100d37528, 0x100d37564, 0x100d37550, 0x100d37564, 0x100d37550 ... */  /* 0x100d374d4 */
    uint64_t t_74f0 = sub_100dee640(x0, x0, v28_7100, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d374f0 */
    *(uint64_t *)(frame + 0x14) = (a5 == x0 ? 1 : 0) & ~ (t_74f0 ^ (a5 == x0 ? 1 : 0));  /* 0x100d37504 */
    *(uint64_t *)(frame + 0x168c) = (a5 == x0 ? 1 : 0) & ~ (t_74f0 ^ (a5 == x0 ? 1 : 0)) ^ x0 csinc 0 ^ x0;  /* 0x100d37514 */
    goto *(dispatch_101daff38[(a5 == x0 ? 1 : 0) & ~ (t_74f0 ^ (a5 == x0 ? 1 : 0)) ^ x0 csinc 0 ^ x0]);  /* table 101daff38, 64 entries; first: 0x100d37564, 0x100d37550, 0x100d37564, 0x100d37550, 0x100d3758c, 0x100d375c4 ... */  /* 0x100d37524 */
    *(uint64_t *)(frame + 0x167c) = ((a5 & x0) == x0 ? 1 : 0);  /* 0x100d3753c */
    if (((a5 & x0) == x0 ) goto L_100d37550;  /* 0x100d3754c */
    goto L_100d37564;  /* 0x100d3754c */
    *(uint64_t *)(frame + 0x14) = ((*(uint32_t *)((*(uint64_t *)(t_6f70 + 0x8)) + 0x4)) != (*(uint64_t *)(t_6f70 + 0x8)) ? 1 : 0);  /* 0x100d37560 */
    uint64_t t_7574 = sub_100dee640(x0, x0, v28_7100, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d37574 */
    *(uint64_t *)(frame + 0x165c) = t_7574;  /* 0x100d37578 */
    goto *(dispatch_101daff58[t_7574]);  /* table 101daff58, 64 entries; first: 0x100d3758c, 0x100d375c4, 0x100d375b0, 0x100d375c4, 0x100d37624, 0x100d37650 ... */  /* 0x100d37588 */
    uint64_t t_7598 = sub_100dee640(x0, x0, v28_7100, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d37598 */
    *(uint64_t *)(frame + 0x164c) = t_7598;  /* 0x100d3759c */
    goto *(dispatch_101daff68[t_7598]);  /* table 101daff68, 64 entries; first: 0x100d375b0, 0x100d375c4, 0x100d37624, 0x100d37650, 0x100d37648, 0x100d37650 ... */  /* 0x100d375ac */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100d375b0 */
    goto L_100d375d4;  /* 0x100d375c0 */
L_100d375c4:;
    *(uint64_t *)(frame + 0x0) = ((x0 >> x0) & x0 | a5 & x0 == x0 ? 1 : 0);  /* 0x100d375d0 */
L_100d375d4:;
    uint64_t t_75e0 = sub_100dee640(x0, x0, v28_7100, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d375e0 */
    *(uint64_t *)(frame + 0x8) = t_75e0;  /* 0x100d375e4 */
    uint64_t v20_75fc = ((x0 >> x0) & x0 | a5 & x0 == x0 ? 1 : 0) ^ x0 csinc 0 ^ x0 | ((a5 & x0) != x0 ? 0 : ((x0 >> x0) & x0 | a5 & x0 == x0 ? 1 : 0));  /* 0x100d375fc */
    uint64_t t_760c = sub_100dee640(x0, x0, v28_7100, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d3760c */
    *(uint64_t *)(frame + 0x161c) = t_760c;  /* 0x100d37610 */
    goto *(dispatch_101daff78[t_760c]);  /* table 101daff78, 64 entries; first: 0x100d37624, 0x100d37650, 0x100d37648, 0x100d37650, 0x100d37698, 0x100d376b4 ... */  /* 0x100d37620 */
    uint64_t t_7630 = sub_100dee640(x0, x0, v28_7100, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d37630 */
    *(uint64_t *)(frame + 0x160c) = t_7630;  /* 0x100d37634 */
    goto *(dispatch_101daff88[t_7630]);  /* table 101daff88, 64 entries; first: 0x100d37648, 0x100d37650, 0x100d37698, 0x100d376b4, 0x100d376dc, 0x100d376f4 ... */  /* 0x100d37644 */
    *(uint64_t *)(frame + 0xc) = 0;  /* 0x100d37648 */
    goto L_100d37654;  /* 0x100d3764c */
L_100d37650:;
    *(uint64_t *)(frame + 0xc) = v20_75fc;  /* 0x100d37650 */
L_100d37654:;
    uint64_t t_7668 = sub_100dee640(x0, x0, v28_7100, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d37668 */
    *(uint64_t *)(frame + 0x4) = t_7668;  /* 0x100d3766c */
    /* ldr w8, [x25 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x15ec) = ((x0 | x0) == x0 ? 1 : 0);  /* 0x100d37684 */
    if (((x0 | x0) == x0 ) goto L_100d376b4;  /* 0x100d37694 */
    goto L_100d37698;  /* 0x100d37694 */
    /* ldr w8, [x25 + 0xc] (untracked base) */
    goto L_100d376b8;  /* 0x100d376b0 */
L_100d376b4:;
L_100d376b8:;
    uint64_t t_76c4 = sub_100dee640(x0, x0, v28_7100, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d376c4 */
    *(uint64_t *)(frame + 0x15cc) = t_76c4;  /* 0x100d376c8 */
    goto *(dispatch_101daffa8[t_76c4]);  /* table 101daffa8, 64 entries; first: 0x100d376dc, 0x100d376f4, 0x100d37720, 0x100d37758, 0x100d37748, 0x100d37770 ... */  /* 0x100d376d8 */
    uint64_t t_76e8 = sub_100dee640(x0, x0, v28_7100, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d376e8 */
    *(uint64_t *)(frame + 0x10) = t_76e8;  /* 0x100d376ec */
    goto L_100d376fc;  /* 0x100d376f0 */
L_100d376f4:;
    *(uint64_t *)(frame + 0x10) = x0;  /* 0x100d376f8 */
L_100d376fc:;
    uint64_t t_7708 = sub_100dee640(x0, x0, v28_7100, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d37708 */
    *(uint64_t *)(frame + 0x15ac) = t_7708;  /* 0x100d3770c */
    goto *(dispatch_101daffb8[t_7708]);  /* table 101daffb8, 64 entries; first: 0x100d37720, 0x100d37758, 0x100d37748, 0x100d37770, 0x100d377a4, 0x100d377b8 ... */  /* 0x100d3771c */
    uint64_t t_772c = sub_100dee640(x0, x0, v28_7100, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d3772c */
    *(uint64_t *)(frame + 0x158c) = x0;  /* 0x100d37734 */
    goto *(dispatch_101daffc8[x0]);  /* table 101daffc8, 64 entries; first: 0x100d37748, 0x100d37770, 0x100d377a4, 0x100d377b8, 0x100d377e0, 0x100d37808 ... */  /* 0x100d37744 */
    goto L_100d377f4;  /* 0x100d37754 */
L_100d37758:;
    *(uint64_t *)(frame + 0x158c) = x0;  /* 0x100d3775c */
    goto *(dispatch_101daffc8[x0]);  /* table 101daffc8, 64 entries; first: 0x100d37748, 0x100d37770, 0x100d377a4, 0x100d377b8, 0x100d377e0, 0x100d37808 ... */  /* 0x100d3776c */
    /* ldrb w8, [x25 + 0x51] (untracked base) */
    uint64_t t_7788 = sub_100dec9d0((x0 != x0 ? x0 : x0), x0, v28_7100, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d37788 */
    *(uint64_t *)(frame + 0x157c) = t_7788;  /* 0x100d3778c */
    goto *(dispatch_101daffd8[t_7788]);  /* table 101daffd8, 64 entries; first: 0x100d377a4, 0x100d377b8, 0x100d377e0, 0x100d37808, 0x100d3782c, 0x100d37950 ... */  /* 0x100d377a0 */
    uint64_t t_77ac = sub_100dec9d0(x0, x0, v28_7100, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d377ac */
    goto L_100d377bc;  /* 0x100d377b4 */
L_100d377b8:;
L_100d377bc:;
    uint64_t t_77c8 = sub_100dee640(x0, x0, t_3dd8, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d377c8 */
    *(uint64_t *)(frame + 0x155c) = t_77c8;  /* 0x100d377cc */
    goto *(dispatch_101daffe8[t_77c8]);  /* table 101daffe8, 64 entries; first: 0x100d377e0, 0x100d37808, 0x100d3782c, 0x100d37950, 0x100d3784c, 0x100d3797c ... */  /* 0x100d377dc */
    /* ldrb w8, [x25 + 0x51] (untracked base) */
L_100d377f4:;
    uint64_t t_77fc = sub_100dee640((x0 != x0 ? x0 : x0), x0, t_3dd8, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d377fc */
    goto L_100d3780c;  /* 0x100d37804 */
L_100d37808:;
L_100d3780c:;
    uint64_t t_7814 = sub_100dec9d0(x0, x0, t_3dd8, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d37814 */
    *(uint64_t *)(frame + 0x152c) = t_7814;  /* 0x100d37818 */
    goto *(dispatch_101dafff8[t_7814]);  /* table 101dafff8, 64 entries; first: 0x100d3782c, 0x100d37950, 0x100d3784c, 0x100d3797c, 0x100d37888, 0x100d36c44 ... */  /* 0x100d37828 */
    uint64_t t_7834 = sub_100dec9d0(x0, x0, t_3dd8, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d37834 */
    *(uint64_t *)(frame + 0x150c) = t_7834;  /* 0x100d37838 */
    goto *(dispatch_101db0008[t_7834]);  /* table 101db0008, 64 entries; first: 0x100d3784c, 0x100d3797c, 0x100d37888, 0x100d36c44, 0x100d36c64, 0x100d36c78 ... */  /* 0x100d37848 */
    *(uint64_t *)(frame + 0x150) = ((x0 >> x0) & x0 | a5 & x0 != x0 ? 1 : 0);  /* 0x100d3784c */
    uint64_t t_7858 = sub_100dec9d0(x0, x0, t_3dd8, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d37858 */
    *(uint64_t *)(frame + 0x14ec) = (t_7858 ^ x0) csinc 0 ^ x0;  /* 0x100d37874 */
    goto *(dispatch_101db0018[(t_7858 ^ x0) csinc 0 ^ x0]);  /* table 101db0018, 64 entries; first: 0x100d37888, 0x100d36c44, 0x100d36c64, 0x100d36c78, 0x100d378c4, 0x100d38a40 ... */  /* 0x100d37884 */
    uint64_t t_7890 = sub_100dec9d0(x0, x0, t_3dd8, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d37890 */
    *(uint64_t *)(frame + 0x14ac) = ((a5 & 0x4000000) == x0 ? 0 : t_7890) & (t_7890 ^ x0) csinc 0 | (t_7890 ^ x0) csinc 0 ^ x0;  /* 0x100d378b0 */
    goto *(dispatch_101db0038[((a5 & 0x4000000) == x0 ? 0 : t_7890) & (t_7890 ^ x0) csinc 0 | (t_7890 ^ x0) csinc 0 ^ x0]);  /* table 101db0038, 64 entries; first: 0x100d378c4, 0x100d38a40, 0x100d35d28, 0x100d38a60, 0x100d36e18, 0x100d378ec ... */  /* 0x100d378c0 */
    uint64_t t_78cc = sub_100dec9d0(x0, x0, t_3dd8, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d378cc */
    *(uint64_t *)(frame + 0x146c) = ((a5 & 0x4000000) == x0 ? 0 : t_78cc);  /* 0x100d378d8 */
    goto *(dispatch_101db0058[((a5 & 0x4000000) == x0 ? 0 : t_78cc)]);  /* table 101db0058, 64 entries; first: 0x100d36e18, 0x100d378ec, 0x100d36e50, 0x100d36e9c, 0x100d360e4, 0x100d36e74 ... */  /* 0x100d378e8 */
    uint64_t t_7920 = sub_100d3c4b4(((a5 & 0x4000000) == x0 ? 1 : 0), (x0 != x0 ? x0 : 0) + (x0 != x0 ? x0 : 0) ^ (0x200000 | x0) - (x0 != x0 ? x0 : 0) & 0x5f0000, t_3dd8, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d37920 */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x100d37928 */
    *(uint64_t *)(frame + 0xc8) = 0;  /* 0x100d3792c */
    /* 0x100d37934: ucvtf s0, w9 */
    /* ldr s1, [x25 + 0x1150] (untracked base) */
    /* 0x100d3793c: fmsub s14, s0, s1, s14 */
L_100d37940:;
    goto L_100d36a54;  /* 0x100d3794c */
L_100d37950:;
    goto L_100d379b0;  /* 0x100d37978 */
L_100d3797c:;
L_100d379b0:;
L_100d379b8:;
    uint64_t t_79bc = sub_100d3c4b4(((a5 & 0x4000000) == x0 ? 1 : 0), (0 != x0 ? 0x200000 | x0 : x0 + 0x100000) csinc 0x200000 | (x0 != x0 ? x0 : 0), t_3dd8, v21_7104, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d379bc */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x100d379c4 */
    *(uint64_t *)(frame + 0xc8) = 0;  /* 0x100d379c8 */
L_100d379d8:;
    *(uint64_t *)(frame + 0x138) = 0;  /* 0x100d379dc */
    uint64_t v11_79f0 = ((*(uint32_t *)((*(uint64_t *)(((a5 & 0x4000000) == x0 ? 1 : 0) + 0x8)) + 0x4)) == (*(uint64_t *)(((a5 & 0x4000000) == x0 ? 1 : 0) + 0x8)) ? 0 : v0_5e60);  /* 0x100d379f0 */
    *(uint64_t *)(frame + 0x118) = (v15_4e14 & v10_4e44) | x0 csinc 0 & (*(uint32_t *)(x0 + 0x9c)) & (x0 & v10_5108) csinc 0 | v11_79f0;  /* 0x100d379f8 */
    /* ldr w9, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x104c) = (x0 == t_3dd8 ? 1 : 0);  /* 0x100d37a08 */
    *(uint64_t *)(frame + 0xd8) = v0_5e60;  /* 0x100d37a14 */
    if ((x0 == t_3dd8 ) goto L_100d37a24;  /* 0x100d37a20 */
    goto L_100d382dc;  /* 0x100d37a20 */
    *(uint64_t *)(frame + 0x103c) = a5 & 0x4000000;  /* 0x100d37a24 */
    goto *(dispatch_101db0298[a5 & 0x4000000]);  /* table 101db0298, 64 entries; first: 0x100d38aa0, 0x100d37a38, 0x100d37a78, 0x100d37b8c, 0x100d37aa0, 0x100d37b10 ... */  /* 0x100d37a34 */
    *(uint64_t *)(frame + 0x138) = 0;  /* 0x100d37a3c */
    *(uint64_t *)(frame + 0x102c) = ((x0 >> x0) & x0 | a5 & x0 != x0 ? 1 : 0) | (x0 ^ x0) & x0;  /* 0x100d37a58 */
    goto *(dispatch_101db02a8[((x0 >> x0) & x0 | a5 & x0 != x0 ? 1 : 0) | (x0 ^ x0) & x0]);  /* table 101db02a8, 64 entries; first: 0x100d37a78, 0x100d37b8c, 0x100d37aa0, 0x100d37b10, 0x100d37ac0, 0x100d38ab4 ... */  /* 0x100d37a74 */
    *(uint64_t *)(frame + 0x101c) = ((a5 | x0) == x0 ? 1 : 0);  /* 0x100d37a8c */
    if (((a5 | x0) == x0 ) goto L_100d37b10;  /* 0x100d37a9c */
    goto L_100d37aa0;  /* 0x100d37a9c */
    *(uint64_t *)(frame + 0x100c) = ((*(uint8_t *)(*(uint64_t *)(((a5 & 0x4000000) == x0 ? 1 : 0) + 0x30))) == x0 ? 1 : 0);  /* 0x100d37aac */
    if (((*(uint8_t *)(*(uint64_t *)(((a5 & 0x4000000) == x0 ? 1 : 0) + 0x30))) == x0 ) goto L_100d38ab4;  /* 0x100d37abc */
    goto L_100d37ac0;  /* 0x100d37abc */
    *(uint8_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x100d37ac4 */
    uint64_t t_7ad4 = sub_100d41d00(((a5 & 0x4000000) == x0 ? 1 : 0), *(uint64_t *)(((a5 & 0x4000000) == x0 ? 1 : 0) + 0x8), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, x0, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d37ad4 */
    *(uint64_t *)(frame + 0x138) = x0 + 0x10191c000;  /* 0x100d37ae8 */
    *(uint64_t *)(frame + 0xfcc) = (a5 == x0 ? 1 : 0);  /* 0x100d37afc */
    if ((a5 == x0 ) goto L_100d37d74;  /* 0x100d37b0c */
    goto L_100d37bb0;  /* 0x100d37b0c */
    uint64_t t_7b18 = (uint64_t)_strcmp(t_7ad4, v20_75fc);  /* 0x100d37b18 */
    *(uint64_t *)(frame + 0x138) = 0;  /* 0x100d37b20 */
    *(uint64_t *)(frame + 0xfec) = (t_7b18 == x0 ? 1 : 0);  /* 0x100d37b2c */
    if ((t_7b18 == x0 ) goto L_100d37b8c;  /* 0x100d37b40 */
    goto L_100d37b44;  /* 0x100d37b40 */
    uint64_t t_7b5c = sub_100d41d00(((a5 & 0x4000000) == x0 ? 1 : 0), *(uint64_t *)(((a5 & 0x4000000) == x0 ? 1 : 0) + 0x8), v20_75fc, (*(uint32_t *)(((a5 & 0x4000000) == x0 ? 1 : 0) + 0x38)) - x0, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d37b5c */
    *(uint64_t *)(frame + 0xfcc) = (a5 == x0 ? 1 : 0);  /* 0x100d37b74 */
    if ((a5 == x0 ) goto L_100d37d74;  /* 0x100d37b88 */
    goto L_100d37bb0;  /* 0x100d37b88 */
    *(uint64_t *)(frame + 0xfcc) = (a5 == x0 ? 1 : 0);  /* 0x100d37b98 */
    if ((a5 == x0 ) goto L_100d37d74;  /* 0x100d37bac */
    goto L_100d37bb0;  /* 0x100d37bac */
    *(uint64_t *)(frame + 0xfbc) = ((a5 & 0x4000000) == x0 ? 1 : 0);  /* 0x100d37bb8 */
    if (((a5 & 0x4000000) == x0 ) goto L_100d38aa8;  /* 0x100d37bc8 */
    goto L_100d37bcc;  /* 0x100d37bc8 */
    *(uint64_t *)(frame + 0xfac) = ((a5 | x0) == x0 ? 1 : 0);  /* 0x100d37bdc */
    if (((a5 | x0) == x0 ) goto L_100d37c20;  /* 0x100d37bec */
    goto L_100d37bf0;  /* 0x100d37bec */
    uint64_t t_7c00 = sub_100dee640(x0, x0, t_3dd8, (*(uint32_t *)(((a5 & 0x4000000) == x0 ? 1 : 0) + 0x38)) - x0, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d37c00 */
    *(uint64_t *)(frame + 0xf9c) = t_7c00;  /* 0x100d37c08 */
    goto *(dispatch_101db0318[t_7c00]);  /* table 101db0318, 64 entries; first: 0x100d37c20, 0x100d37cf8, 0x100d37c3c, 0x100d37c90, 0x100d37c64, 0x100d37cf8 ... */  /* 0x100d37c1c */
    *(uint64_t *)(frame + 0xf8c) = (a5 == x0 ? 1 : 0);  /* 0x100d37c28 */
    if ((a5 == x0 ) goto L_100d37c90;  /* 0x100d37c38 */
    goto L_100d37c3c;  /* 0x100d37c38 */
    uint64_t t_7c48 = sub_100dec9d0(x0, x0, t_3dd8, (*(uint32_t *)(((a5 & 0x4000000) == x0 ? 1 : 0) + 0x38)) - x0, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d37c48 */
    *(uint64_t *)(frame + 0xf7c) = t_7c48;  /* 0x100d37c4c */
    goto *(dispatch_101db0338[t_7c48]);  /* table 101db0338, 64 entries; first: 0x100d37c64, 0x100d37cf8, 0x100d37c90, 0x100d37cf8, 0x100d37cac, 0x100d37cd0 ... */  /* 0x100d37c60 */
    uint64_t t_7c70 = sub_100dec9d0(x0, x0, t_3dd8, (*(uint32_t *)(((a5 & 0x4000000) == x0 ? 1 : 0) + 0x38)) - x0, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d37c70 */
    *(uint64_t *)(frame + 0xf6c) = t_7c70;  /* 0x100d37c78 */
    goto *(dispatch_101db0348[t_7c70]);  /* table 101db0348, 64 entries; first: 0x100d37c90, 0x100d37cf8, 0x100d37cac, 0x100d37cd0, 0x100d37cd0, 0x100d37cf8 ... */  /* 0x100d37c8c */
    *(uint64_t *)(frame + 0xf5c) = (a5 == x0 ? 1 : 0);  /* 0x100d37c98 */
    if ((a5 == x0 ) goto L_100d37cd0;  /* 0x100d37ca8 */
    goto L_100d37cac;  /* 0x100d37ca8 */
    *(uint64_t *)(frame + 0xf4c) = *(uint8_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x73);  /* 0x100d37cb8 */
    goto *(dispatch_101db0368[*(uint8_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x73)]);  /* table 101db0368, 64 entries; first: 0x100d37cd0, 0x100d37cf8, 0x100d37cf8, 0x100d37d74, 0x100d37d48, 0x100d37d98 ... */  /* 0x100d37ccc */
    *(uint64_t *)(frame + 0xf3c) = ((a5 ^ x0) == a5 ? 1 : 0);  /* 0x100d37ce0 */
    if (((a5 ^ x0) == a5 ) goto L_100d37d74;  /* 0x100d37cf4 */
    goto L_100d37cf8;  /* 0x100d37cf4 */
    *(uint64_t *)(frame + 0x120) = x0;  /* 0x100d37cf8 */
    *(uint64_t *)(x0 + 0x38) = 0;  /* 0x100d37d0c */
    /* 0x100d37d10: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(x0 + 0x28) = x0;  /* 0x100d37d14 */
    *(uint64_t *)(x0 + 0x18) = x0;  /* 0x100d37d18 */
    *(uint64_t *)(x0 + 0x8) = x0;  /* 0x100d37d20 */
    *(uint64_t *)(x0 + 0xc) = (x0 >> x0) & x0 | a5;  /* 0x100d37d28 */
    *(uint64_t *)(x0 + 0x10) = t_6a9c + t_6af4;  /* 0x100d37d30 */
    *(uint64_t *)(frame + 0xf2c) = ((x0 >> x0) & x0 | a5 & x0 != x0 ? 1 : 0);  /* 0x100d37d34 */
    if (((x0 >> x0) & x0 | a5 & x0 != x0 ) goto L_100d37d98;  /* 0x100d37d44 */
    goto L_100d37d48;  /* 0x100d37d44 */
    *(uint64_t *)(frame + 0xf0c) = (v20_75fc == (*(uint64_t *)(x0 + 0x20)) ? 1 : 0);  /* 0x100d37d5c */
    if ((v20_75fc == (*(uint64_t *)(x0 + 0x20)) ) goto L_100d37dc0;  /* 0x100d37d6c */
    goto L_100d37d70;  /* 0x100d37d6c */
    uint64_t t_7d70 = sub_1017ef4a8(t_7c70, x0, t_3dd8, (*(uint32_t *)(((a5 & 0x4000000) == x0 ? 1 : 0) + 0x38)) - x0, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d37d70 */
    *(uint64_t *)(frame + 0xd5c) = ((x0 >> x0) & x0 | a5 & x0 != x0 ? 1 : 0);  /* 0x100d37d80 */
    if (((x0 >> x0) & x0 | a5 & x0 != x0 ) goto L_100d382dc;  /* 0x100d37d94 */
    goto L_100d381c4;  /* 0x100d37d94 */
    *(uint64_t *)(frame + 0xf0c) = (v20_75fc == (*(uint64_t *)(x0 + 0x20)) ? 1 : 0);  /* 0x100d37dac */
    if ((v20_75fc == (*(uint64_t *)(x0 + 0x20)) ) goto L_100d37dc0;  /* 0x100d37dbc */
    goto L_100d37d70;  /* 0x100d37dbc */
    *(uint64_t *)(frame + 0xefc) = ((*(uint32_t *)(x0 + 0x4c)) > (*(uint32_t *)(x0 + 0x18)) ? 1 : 0);  /* 0x100d37dd4 */
    *(uint64_t *)(frame + 0x150) = a5 & 0x4000000;  /* 0x100d37de0 */
    *(uint64_t *)(frame + 0x128) = x0;  /* 0x100d37de4 */
    if (((*(uint32_t *)(x0 + 0x4c)) > (*(uint32_t *)(x0 + 0x18)) ) goto L_100d37e24;  /* 0x100d37dec */
    goto L_100d37df0;  /* 0x100d37dec */
    *(uint64_t *)(frame + 0xedc) = ((*(uint32_t *)(x0 + 0x4c)) == x0 ? 1 : 0);  /* 0x100d37df8 */
    if (((*(uint32_t *)(x0 + 0x4c)) == x0 ) goto L_100d37e30;  /* 0x100d37e08 */
    goto L_100d37e0c;  /* 0x100d37e08 */
    uint64_t v8_7e1c = (*(uint32_t *)(x0 + 0x4c)) ^ (*(uint32_t *)(x0 + 0x4c)) cinc x0 + (*(uint32_t *)(x0 + 0x4c)) & (*(uint32_t *)(x0 + 0x4c)) cinc x0;  /* 0x100d37e1c */
    goto L_100d37e34;  /* 0x100d37e20 */
L_100d37e24:;
    goto L_100d37e90;  /* 0x100d37e2c */
L_100d37e30:;
L_100d37e34:;
    uint64_t t_7e40 = sub_100d7dc8c((x0 > (*(uint32_t *)(x0 + 0x18)) + x0 ? x0 : (*(uint32_t *)(x0 + 0x18)) + x0), x0, t_3dd8, (*(uint32_t *)(((a5 & 0x4000000) == x0 ? 1 : 0) + 0x38)) - x0, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d37e40 */
    *(uint64_t *)(frame + 0xebc) = ((*(uint64_t *)(x0 + 0x50)) == x0 ? 1 : 0);  /* 0x100d37e58 */
    if (((*(uint64_t *)(x0 + 0x50)) == x0 ) goto L_100d37e80;  /* 0x100d37e68 */
    goto L_100d37e6c;  /* 0x100d37e68 */
    uint64_t t_7e74 = (uint64_t)_memcpy(t_7e40, *(uint64_t *)(x0 + 0x50), *(int32_t *)(x0 + 0x48));  /* 0x100d37e74 */
    uint64_t t_7e7c = sub_100d7dea4(*(uint64_t *)(x0 + 0x50), *(uint64_t *)(x0 + 0x50), *(int32_t *)(x0 + 0x48), (*(uint32_t *)(((a5 & 0x4000000) == x0 ? 1 : 0) + 0x38)) - x0, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d37e7c */
    *(uint64_t *)(x0 + 0x4c) = (x0 > (*(uint32_t *)(x0 + 0x18)) + x0 ? x0 : (*(uint32_t *)(x0 + 0x18)) + x0);  /* 0x100d37e84 */
L_100d37e90:;
    *(uint64_t *)(x0 + 0x48) = (*(uint32_t *)(x0 + 0x18)) + x0;  /* 0x100d37e9c */
    _memcpy(t_7e40, v20_75fc, (*(uint32_t *)(x0 + 0x18)) + x0);  /* 0x100d37eac */
    *(uint64_t *)(x0 + 0x1c) = x0;  /* 0x100d37eb4 */
    *(uint64_t *)(x0 + 0x28) = *(uint32_t *)(x0 + 0x18);  /* 0x100d37ec4 */
    *(uint64_t *)(x0 + 0x30) = *(uint32_t *)(x0 + 0x58);  /* 0x100d37ec4 */
    *(uint8_t *)(x0 + 0x30) = 0;  /* 0x100d37ec8 */
    *(uint64_t *)(x0 + 0x34) = *(uint32_t *)(*(uint64_t *)(x0 + 0x8));  /* 0x100d37ed4 */
    *(uint64_t *)(x0 + 0x3c) = x0;  /* 0x100d37ed4 */
    *(uint64_t *)(x0 + 0x3c) = *(uint32_t *)((*(uint64_t *)(x0 + 0x8)) + 0x8);  /* 0x100d37edc */
    /* indirect call through *(uint32_t *)(v24_5220 + 0x68) */  /* 0x100d37ee8 */
    *(uint64_t *)(frame + 0xe8c) = ((x0 >> x0) & x0 | a5 & x0 != x0 ? 1 : 0);  /* 0x100d37eec */
    if (((x0 >> x0) & x0 | a5 & x0 != x0 ) goto L_100d37f28;  /* 0x100d37efc */
    goto L_100d37f00;  /* 0x100d37efc */
    *(uint64_t *)(frame + 0xe6c) = (v20_75fc == (*(uint64_t *)(x0 + 0x30)) ? 1 : 0);  /* 0x100d37f10 */
    if ((v20_75fc == (*(uint64_t *)(x0 + 0x30)) ) goto L_100d37f4c;  /* 0x100d37f20 */
    goto L_100d37f24;  /* 0x100d37f20 */
    uint64_t t_7f24 = sub_1017efa50(x0, v20_75fc, (*(uint32_t *)(x0 + 0x18)) + x0, (*(uint32_t *)(((a5 & 0x4000000) == x0 ? 1 : 0) + 0x38)) - x0, t_6a9c + t_6af4, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d37f24 */
    *(uint64_t *)(frame + 0xe6c) = (v20_75fc == a2 ? 1 : 0);  /* 0x100d37f38 */
    if ((v20_75fc == a2 ) goto L_100d37f4c;  /* 0x100d37f48 */
    goto L_100d37f24;  /* 0x100d37f48 */
    *(uint64_t *)(frame + 0xe5c) = ((*(uint32_t *)(x0 + 0x2c)) == (*(uint32_t *)(x0 + 0x58)) ? 1 : 0);  /* 0x100d37f5c */
    if (((*(uint32_t *)(x0 + 0x2c)) == (*(uint32_t *)(x0 + 0x58)) ) goto L_100d37f78;  /* 0x100d37f74 */
    goto L_100d38aac;  /* 0x100d37f74 */
    *(uint64_t *)(frame + 0xe4c) = ((*(uint32_t *)(x0 + 0xc)) == (x0 >> x0) & x0 | a5 ? 1 : 0);  /* 0x100d37f88 */
    if (((*(uint32_t *)(x0 + 0xc)) == (x0 >> x0) & x0 | a5 ) goto L_100d37fa0;  /* 0x100d37f9c */
    goto L_100d38ab0;  /* 0x100d37f9c */
    *(uint64_t *)(frame + 0xe3c) = (*(uint8_t *)(x0 + 0x30)) csinc 0;  /* 0x100d37fb0 */
    goto *(dispatch_101db0418[(*(uint8_t *)(x0 + 0x30)) csinc 0]);  /* table 101db0418, 64 entries; first: 0x100d37fc4, 0x100d38044, 0x100d37fe8, 0x100d3807c, 0x100d380a0, 0x100d380cc ... */  /* 0x100d37fc0 */
    *(uint64_t *)(frame + 0xe1c) = (*(uint8_t *)(x0 + 0x30)) csinc 0;  /* 0x100d37fd0 */
    goto *(dispatch_101db0428[(*(uint8_t *)(x0 + 0x30)) csinc 0]);  /* table 101db0428, 64 entries; first: 0x100d37fe8, 0x100d3807c, 0x100d380a0, 0x100d380cc, 0x100d38010, 0x100d380fc ... */  /* 0x100d37fe4 */
    *(uint64_t *)(frame + 0xddc) = (*(uint8_t *)(x0 + 0x30)) csinc 0;  /* 0x100d37ff4 */
    goto *(dispatch_101db0448[(*(uint8_t *)(x0 + 0x30)) csinc 0]);  /* table 101db0448, 64 entries; first: 0x100d38010, 0x100d380fc, 0x100d36bb8, 0x100d3811c, 0x100d38024, 0x100d38138 ... */  /* 0x100d3800c */
    *(uint64_t *)(frame + 0xd9c) = *(uint8_t *)(x0 + 0x30);  /* 0x100d38010 */
    goto *(dispatch_101db0468[*(uint8_t *)(x0 + 0x30)]);  /* table 101db0468, 64 entries; first: 0x100d38024, 0x100d38138, 0x100d38ab8, 0x100d38168, 0x100d381c4, 0x100d382dc ... */  /* 0x100d38020 */
    *(uint64_t *)(frame + 0xd5c) = ((x0 >> x0) & x0 | a5 & x0 != x0 ? 1 : 0);  /* 0x100d38030 */
    if (((x0 >> x0) & x0 | a5 & x0 != x0 ) goto L_100d382dc;  /* 0x100d38040 */
    goto L_100d381c4;  /* 0x100d38040 */
    *(uint64_t *)(*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) = *(uint32_t *)(x0 + 0x3c);  /* 0x100d3804c */
    *(uint8_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x70) = x0;  /* 0x100d38054 */
    *(uint64_t *)(frame + 0xe1c) = (dispatch_table_101db0488[((x0 >> x0) & x0 | a5 & x0 != x0 ? 1 : 0)]) csinc 0;  /* 0x100d38064 */
    goto *(dispatch_101db0428[(dispatch_table_101db0488[((x0 >> x0) & x0 | a5 & x0 != x0 ? 1 : 0)]) csinc 0]);  /* table 101db0428, 64 entries; first: 0x100d37fe8, 0x100d3807c, 0x100d380a0, 0x100d380cc, 0x100d38010, 0x100d380fc ... */  /* 0x100d38078 */
    *(uint64_t *)(frame + 0xe0c) = ((*(uint32_t *)(x0 + 0x38)) == (*(uint32_t *)(x0 + 0x3c)) ? 1 : 0);  /* 0x100d3808c */
    if (((*(uint32_t *)(x0 + 0x38)) == (*(uint32_t *)(x0 + 0x3c)) ) goto L_100d380cc;  /* 0x100d3809c */
    goto L_100d380a0;  /* 0x100d3809c */
    *(uint64_t *)((*(uint64_t *)(x0 + 0x8)) + 0x4) = *(uint32_t *)(x0 + 0x38);  /* 0x100d380a0 */
    *(uint64_t *)(frame + 0xddc) = (dispatch_table_101db0488[((x0 >> x0) & x0 | a5 & x0 != x0 ? 1 : 0)]) csinc 0;  /* 0x100d380b4 */
    goto *(dispatch_101db0448[(dispatch_table_101db0488[((x0 >> x0) & x0 | a5 & x0 != x0 ? 1 : 0)]) csinc 0]);  /* table 101db0448, 64 entries; first: 0x100d38010, 0x100d380fc, 0x100d36bb8, 0x100d3811c, 0x100d38024, 0x100d38138 ... */  /* 0x100d380c8 */
    *(uint64_t *)((*(uint32_t *)(x0 + 0x3c)) + 0x4) = *(uint32_t *)(*(uint32_t *)(x0 + 0x3c));  /* 0x100d380d0 */
    *(uint64_t *)(frame + 0xddc) = (dispatch_table_101db0488[((x0 >> x0) & x0 | a5 & x0 != x0 ? 1 : 0)]) csinc 0;  /* 0x100d380e4 */
    goto *(dispatch_101db0448[(dispatch_table_101db0488[((x0 >> x0) & x0 | a5 & x0 != x0 ? 1 : 0)]) csinc 0]);  /* table 101db0448, 64 entries; first: 0x100d38010, 0x100d380fc, 0x100d36bb8, 0x100d3811c, 0x100d38024, 0x100d38138 ... */  /* 0x100d380f8 */
    *(uint64_t *)(frame + 0xdcc) = ((*(uint32_t *)(x0 + 0x3c)) == (*(uint32_t *)(x0 + 0x38)) ? 1 : 0);  /* 0x100d38108 */
    if (((*(uint32_t *)(x0 + 0x3c)) == (*(uint32_t *)(x0 + 0x38)) ) goto L_100d3811c;  /* 0x100d38118 */
    goto L_100d36bb8;  /* 0x100d38118 */
    *(uint64_t *)((*(uint64_t *)(x0 + 0x8)) + 0x8) = *(uint32_t *)((*(uint64_t *)(x0 + 0x8)) + 0x4);  /* 0x100d38120 */
    *(uint64_t *)(frame + 0xd9c) = dispatch_table_101db0488[((x0 >> x0) & x0 | a5 & x0 != x0 ? 1 : 0)];  /* 0x100d38124 */
    goto *(dispatch_101db0468[dispatch_table_101db0488[((x0 >> x0) & x0 | a5 & x0 != x0 ? 1 : 0)]]);  /* table 101db0468, 64 entries; first: 0x100d38024, 0x100d38138, 0x100d38ab8, 0x100d38168, 0x100d381c4, 0x100d382dc ... */  /* 0x100d38134 */
    uint64_t t_8148 = (uint64_t)_strlen(v20_75fc);  /* 0x100d38148 */
    *(uint64_t *)(frame + 0xd8c) = ((*(uint32_t *)(x0 + 0x28)) == t_8148 ? 1 : 0);  /* 0x100d38154 */
    if (((*(uint32_t *)(x0 + 0x28)) == t_8148 ) goto L_100d38168;  /* 0x100d38164 */
    goto L_100d38ab8;  /* 0x100d38164 */
    uint64_t t_8180 = sub_100d402d8(x0, *(uint64_t *)(x0 + 0x50), (*(uint32_t *)(x0 + 0x48)) - x0, v20_75fc, *(uint32_t *)(x0 + 0x28), *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d38180 */
    *(uint64_t *)(x0 + 0x18) = *(uint32_t *)(x0 + 0x28);  /* 0x100d38188 */
    *(uint64_t *)(x0 + 0x6c) = 0xbe990000;  /* 0x100d38194 */
    *(uint64_t *)(frame + 0xd5c) = ((x0 >> x0) & x0 | a5 & x0 != x0 ? 1 : 0);  /* 0x100d381a4 */
    if (((x0 >> x0) & x0 | a5 & x0 != x0 ) goto L_100d382dc;  /* 0x100d381c0 */
    goto L_100d381c4;  /* 0x100d381c0 */
    uint64_t t_81d0 = (uint64_t)_strcmp(v20_75fc, a2);  /* 0x100d381d0 */
    *(uint64_t *)(frame + 0xd4c) = (t_81d0 == x0 ? 1 : 0);  /* 0x100d381e0 */
    if ((t_81d0 == x0 ) goto L_100d382dc;  /* 0x100d381f0 */
    goto L_100d381f4;  /* 0x100d381f0 */
    *(uint64_t *)(frame + 0x128) = x0;  /* 0x100d381fc */
    /* ldr w8, [x25 + 0x24c0] (untracked base) */
    *(uint64_t *)(frame + 0xd2c) = (x0 == t_3dd8 ? 1 : 0);  /* 0x100d3820c */
    if ((x0 == t_3dd8 ) goto L_100d38228;  /* 0x100d38224 */
    goto L_100d38304;  /* 0x100d38224 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0xd1c) = (x0 == t_3dd8 ? 1 : 0);  /* 0x100d38234 */
    if ((x0 == t_3dd8 ) goto L_100d3847c;  /* 0x100d38248 */
    goto L_100d3824c;  /* 0x100d38248 */
    uint64_t t_824c = sub_100dc7cf4(t_81d0, a2, (*(uint32_t *)(x0 + 0x48)) - x0, v20_75fc, *(uint32_t *)(x0 + 0x28), *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d3824c */
    *(uint64_t *)(frame + 0xd0c) = (t_824c ^ x0) csinc 0;  /* 0x100d38264 */
    goto *(dispatch_101db04c8[(t_824c ^ x0) csinc 0]);  /* table 101db04c8, 64 entries; first: 0x100d38278, 0x100d3847c, 0x100d382a8, 0x100d3847c, 0x100d38328, 0x100d384a0 ... */  /* 0x100d38274 */
    uint64_t t_8284 = (uint64_t)_strcmp(v20_75fc, *(uint32_t *)(x0 + 0x28));  /* 0x100d38284 */
    *(uint64_t *)(frame + 0xcfc) = (t_8284 == x0 ? 1 : 0);  /* 0x100d38294 */
    if ((t_8284 == x0 ) goto L_100d3847c;  /* 0x100d382a4 */
    goto L_100d382a8;  /* 0x100d382a4 */
    /* ldr w8, [x25 + 0x24c8] (untracked base) */
    *(uint64_t *)(frame + 0x128) = x0;  /* 0x100d382b4 */
    /* [x25 + 0x24c0] = 0; (untracked base) */  /* 0x100d382b8 */
    *(uint64_t *)(frame + 0xccc) = (v20_75fc == x0 ? 1 : 0);  /* 0x100d382c4 */
    if ((v20_75fc == x0 ) goto L_100d384a0;  /* 0x100d382d8 */
    goto L_100d38328;  /* 0x100d382d8 */
    *(uint64_t *)(frame + 0x128) = a5 & x0;  /* 0x100d382dc */
    /* ldr w8, [x25 + 0x24c0] (untracked base) */
    *(uint64_t *)(frame + 0xd2c) = (x0 == t_3dd8 ? 1 : 0);  /* 0x100d382ec */
    if ((x0 == t_3dd8 ) goto L_100d38228;  /* 0x100d38300 */
    goto L_100d38304;  /* 0x100d38300 */
    *(uint64_t *)(frame + 0xccc) = (0 == x0 ? 1 : 0);  /* 0x100d38310 */
    if ((0 == x0 ) goto L_100d384a0;  /* 0x100d38324 */
    goto L_100d38328;  /* 0x100d38324 */
    *(uint64_t *)(frame + 0xcbc) = (x0 - x0) >> x0;  /* 0x100d3832c */
    goto *(dispatch_101db04f8[(x0 - x0) >> x0]);  /* table 101db04f8, 64 entries; first: 0x100d38340, 0x100d38aa4, 0x100d38358, 0x100d36ed8, 0x100d384d0, 0x100d383ac ... */  /* 0x100d3833c */
    *(uint64_t *)(frame + 0xcac) = a5 ubfx x0;  /* 0x100d38344 */
    goto *(dispatch_101db0508[a5 ubfx x0]);  /* table 101db0508, 64 entries; first: 0x100d38358, 0x100d36ed8, 0x100d384d0, 0x100d383ac, 0x100d384f4, 0x100d383d4 ... */  /* 0x100d38354 */
L_100d38360:;
    *(uint64_t *)(frame + 0x150) = a5 & 0x4000000;  /* 0x100d38364 */
    uint64_t t_8380 = sub_100d7dbb4(*(uint32_t *)(x0 + 0x28), 0, x0 csinc (x0 - x0), v20_75fc, *(uint32_t *)(x0 + 0x28), *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d38380 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0xc7c) = (x0 == t_3dd8 ? 1 : 0) & 0;  /* 0x100d38398 */
    goto *(dispatch_101db0518[(x0 == t_3dd8 ? 1 : 0) & 0]);  /* table 101db0518, 64 entries; first: 0x100d384d0, 0x100d383ac, 0x100d384f4, 0x100d383d4, 0x100d3844c, 0x100d38594 ... */  /* 0x100d383a8 */
    uint64_t t_83ac = sub_100d9e5a0(t_8380, 0, x0 csinc (x0 - x0), v20_75fc, *(uint32_t *)(x0 + 0x28), *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d383ac */
    *(uint64_t *)(frame + 0xc5c) = ((a5 & 0x4000000) != x0 ? 1 : 0);  /* 0x100d383bc */
    if (((a5 & 0x4000000) != x0 ) goto L_100d383d4;  /* 0x100d383d0 */
    goto L_100d384f4;  /* 0x100d383d0 */
    *(uint64_t *)(v16_3bdc - 0x10) = *(uint64_t *)(x0 + 0x118);  /* 0x100d383e0 */
    /* 0x100d383f4: fadd v1.2s, v1.2s, v0.2s */
    /* 0x100d38400: fcmge v1.4s, v0.4s, v2.4s */
    /* 0x100d38404: xtn v1.4h, v1.4s */
    /* 0x100d38408: fcmgt v3.4s, v2.4s, v0.4s */
    /* 0x100d3840c: xtn v3.4h, v3.4s */
    /* 0x100d38414: sshll v1.4s, v1.4h, #0 */
    /* 0x100d38418: bif v0.16b, v2.16b, v1.16b */
    *(uint64_t *)((v16_3bdc - 0x10) - 0x10) = *(uint32_t *)(x0 + 0x260);  /* 0x100d38420 */
    uint64_t v8_8428 = (dispatch_table_101dafc38[((v15_4e14 & v10_4e44) | x0 == (*(uint32_t *)(x0 + 0x9c)) ? 0 : *(uint32_t *)(x0 + 0x9c))]) & (*(uint32_t *)(x0 + 0x260));  /* 0x100d38428 */
    *(uint64_t *)(frame + 0xc2c) = v8_8428;  /* 0x100d3842c */
    uint64_t v9_8434 = (dispatch_table_101dafc38[((v15_4e14 & v10_4e44) | x0 == (*(uint32_t *)(x0 + 0x9c)) ? 0 : *(uint32_t *)(x0 + 0x9c))]) & (*(uint32_t *)(x0 + 0x260));  /* 0x100d38434 */
    goto *(dispatch_101db0538[v9_8434]);  /* table 101db0538, 64 entries; first: 0x100d3844c, 0x100d38594, 0x100d385b0, 0x100d38464, 0x100d385b0, 0x100d38464 ... */  /* 0x100d38448 */
    *(uint64_t *)(frame + 0xc0c) = *(uint32_t *)(x0 + 0x9c);  /* 0x100d38450 */
    goto *(dispatch_101db0558[*(uint32_t *)(x0 + 0x9c)]);  /* table 101db0558, 64 entries; first: 0x100d385b0, 0x100d38464, 0x100d38638, 0x100d385e4, 0x100d38624, 0x100d385e4 ... */  /* 0x100d38460 */
    *(uint64_t *)(frame + 0xbfc) = ((*(uint8_t *)(a2)) == (*(uint32_t *)(x0 + 0x9c)) ? 1 : 0);  /* 0x100d38468 */
    if (((*(uint8_t *)(a2)) == (*(uint32_t *)(x0 + 0x9c)) ) goto L_100d385e4;  /* 0x100d38478 */
    goto L_100d38638;  /* 0x100d38478 */
    /* [x25 + 0x24c0] = 0; (untracked base) */  /* 0x100d3847c */
    *(uint64_t *)(frame + 0xccc) = (0 == (*(uint32_t *)(x0 + 0x260)) ? 1 : 0);  /* 0x100d3848c */
    if ((0 == (*(uint32_t *)(x0 + 0x260)) ) goto L_100d384a0;  /* 0x100d3849c */
    goto L_100d38328;  /* 0x100d3849c */
    *(uint64_t *)(frame + 0x150) = a5 & 0x4000000;  /* 0x100d384a0 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0xc7c) = (x0 == t_3dd8 ? 1 : 0) & 0;  /* 0x100d384b8 */
    goto *(dispatch_101db0518[(x0 == t_3dd8 ? 1 : 0) & 0]);  /* table 101db0518, 64 entries; first: 0x100d384d0, 0x100d383ac, 0x100d384f4, 0x100d383d4, 0x100d3844c, 0x100d38594 ... */  /* 0x100d384cc */
    *(uint64_t *)(frame + 0xc5c) = ((a5 & 0x4000000) != (*(uint32_t *)(x0 + 0x260)) ? 1 : 0);  /* 0x100d384dc */
    if (((a5 & 0x4000000) != (*(uint32_t *)(x0 + 0x260)) ) goto L_100d383d4;  /* 0x100d384f0 */
    goto L_100d384f4;  /* 0x100d384f0 */
    uint64_t t_8500 = sub_100d93cb8(*(uint32_t *)(x0 + 0x260), t_3dd8, *(uint32_t *)(x0 + 0x260), v20_75fc, *(uint32_t *)(x0 + 0x28), *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d38500 */
    /* 0x100d3850c: fmov s0, #1.00000000 */
    uint64_t t_8514 = sub_100d89ffc(*(uint32_t *)((*(uint32_t *)(x0 + 0x260)) + 0x8), t_3dd8, *(uint32_t *)(x0 + 0x260), v20_75fc, *(uint32_t *)(x0 + 0x28), *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d38514 */
    /* ldr s4, [x25 + 0xc94] (untracked base) */
    /* 0x100d3851c: fmov s0, s10 */
    /* 0x100d38520: fmov s1, s11 */
    /* 0x100d38524: fmov s2, s12 */
    /* 0x100d38528: fmov s3, s13 */
    uint64_t t_8530 = sub_100d93a34(t_8514, x0, *(uint32_t *)(x0 + 0x260), v20_75fc, *(uint32_t *)(x0 + 0x28), *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d38530 */
    /* 0x100d38540: fadd v1.2s, v0.2s, v1.2s */
    *(uint64_t *)(v16_3bdc - 0x10) = *(uint32_t *)(x25 + x0);  /* 0x100d38548 */
    /* 0x100d38550: fadd s1, s1, s0 */
    /* 0x100d3855c: fadd s2, s3, s2 */
    *(uint64_t *)((v16_3bdc - 0x10) - 0x10) = x0;  /* 0x100d38564 */
    *(uint64_t *)((v16_3bdc - 0x10) - 0x10 + 0x8) = x0;  /* 0x100d38568 */
    *(uint64_t *)((v16_3bdc - 0x10) - 0x10 + 0x10) = x0;  /* 0x100d38568 */
    uint64_t v8_8570 = (dispatch_table_101dafc38[((v15_4e14 & v10_4e44) | x0 == (*(uint32_t *)(x0 + 0x9c)) ? 0 : *(uint32_t *)(x0 + 0x9c))]) & x0;  /* 0x100d38570 */
    *(uint64_t *)(frame + 0xc2c) = v8_8570;  /* 0x100d38574 */
    uint64_t v9_857c = (dispatch_table_101dafc38[((v15_4e14 & v10_4e44) | x0 == (*(uint32_t *)(x0 + 0x9c)) ? 0 : *(uint32_t *)(x0 + 0x9c))]) & x0;  /* 0x100d3857c */
    goto *(dispatch_101db0538[v9_857c]);  /* table 101db0538, 64 entries; first: 0x100d3844c, 0x100d38594, 0x100d385b0, 0x100d38464, 0x100d385b0, 0x100d38464 ... */  /* 0x100d38590 */
    *(uint64_t *)(frame + 0xc1c) = *(uint32_t *)(x0 + 0x9c);  /* 0x100d3859c */
    goto *(dispatch_101db0548[*(uint32_t *)(x0 + 0x9c)]);  /* table 101db0548, 64 entries; first: 0x100d385b0, 0x100d38464, 0x100d385b0, 0x100d38464, 0x100d38638, 0x100d385e4 ... */  /* 0x100d385ac */
    uint64_t v8_85c8 = ((*(uint8_t *)(*(uint32_t *)(x0 + 0x28))) != x0 ? 0 : ((*(uint8_t *)(a2)) == (*(uint32_t *)(x0 + 0x9c)) ? 1 : 0)) | ((*(uint8_t *)(a2)) == (*(uint32_t *)(x0 + 0x9c)) ? 1 : 0) csinc 0 ^ x0;  /* 0x100d385c8 */
    *(uint64_t *)(frame + 0xbec) = v8_85c8 ^ x0;  /* 0x100d385d0 */
    goto *(dispatch_101db0578[v8_85c8 ^ x0]);  /* table 101db0578, 64 entries; first: 0x100d38624, 0x100d385e4, 0x100d385fc, 0x100d38654, 0x100d38674, 0x100d38624 ... */  /* 0x100d385e0 */
    *(uint64_t *)(frame + 0xbdc) = ((*(uint8_t *)(a2)) == (*(uint32_t *)(x0 + 0x9c)) ? 1 : 0) csinc 0;  /* 0x100d385e8 */
    goto *(dispatch_101db0588[((*(uint8_t *)(a2)) == (*(uint32_t *)(x0 + 0x9c)) ? 1 : 0) csinc 0]);  /* table 101db0588, 64 entries; first: 0x100d385fc, 0x100d38654, 0x100d38674, 0x100d38624, 0x100d38638, 0x100d36aec ... */  /* 0x100d385f8 */
    uint64_t t_85fc = sub_100d3fe94(t_8530, x0, *(uint32_t *)(x0 + 0x260), v20_75fc, *(uint32_t *)(x0 + 0x28), *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d385fc */
    *(uint64_t *)(frame + 0xbbc) = ((*(uint8_t *)(*(uint32_t *)(x0 + 0x28))) == x0 ? 1 : 0) csinc 0;  /* 0x100d3860c */
    goto *(dispatch_101db0598[((*(uint8_t *)(*(uint32_t *)(x0 + 0x28))) == x0 ? 1 : 0) csinc 0]);  /* table 101db0598, 64 entries; first: 0x100d38674, 0x100d38624, 0x100d38638, 0x100d36aec, 0x100d38694, 0x100d38704 ... */  /* 0x100d38620 */
    *(uint64_t *)(frame + 0xb9c) = ((*(uint8_t *)(*(uint32_t *)(x0 + 0x28))) == x0 ? 1 : 0);  /* 0x100d38624 */
    if (((*(uint8_t *)(*(uint32_t *)(x0 + 0x28))) == x0 ) goto L_100d36aec;  /* 0x100d38634 */
    goto L_100d38638;  /* 0x100d38634 */
    *(uint64_t *)(frame + 0xb7c) = v0_5e60 | (v15_4e14 & v10_4e44) | x0 csinc 0 & (*(uint32_t *)(x0 + 0x9c)) & (x0 & v10_5108) csinc 0 | v11_79f0;  /* 0x100d38640 */
    uint64_t v8_8648 = dispatch_table_101db05b8[v0_5e60 | (v15_4e14 & v10_4e44) | x0 csinc 0 & (*(uint32_t *)(x0 + 0x9c)) & (x0 & v10_5108) csinc 0 | v11_79f0];  /* 0x100d38648 */
    goto *(v8_8648);  /* unresolved indirect jump */  /* 0x100d38650 */
    *(uint64_t *)(frame + 0xbbc) = ((*(uint8_t *)(*(uint32_t *)(x0 + 0x28))) == x0 ? 1 : 0) csinc 0;  /* 0x100d3865c */
    goto *(dispatch_101db0598[((*(uint8_t *)(*(uint32_t *)(x0 + 0x28))) == x0 ? 1 : 0) csinc 0]);  /* table 101db0598, 64 entries; first: 0x100d38674, 0x100d38624, 0x100d38638, 0x100d36aec, 0x100d38694, 0x100d38704 ... */  /* 0x100d38670 */
    uint64_t t_8674 = sub_100d3fd2c(t_85fc, x0, *(uint32_t *)(x0 + 0x260), v20_75fc, *(uint32_t *)(x0 + 0x28), *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d38674 */
    *(uint64_t *)(frame + 0xb7c) = v0_5e60 | (v15_4e14 & v10_4e44) | x0 csinc 0 & (*(uint32_t *)(x0 + 0x9c)) & (x0 & v10_5108) csinc 0 | v11_79f0;  /* 0x100d38680 */
    uint64_t v8_8688 = dispatch_table_101db05b8[v0_5e60 | (v15_4e14 & v10_4e44) | x0 csinc 0 & (*(uint32_t *)(x0 + 0x9c)) & (x0 & v10_5108) csinc 0 | v11_79f0];  /* 0x100d38688 */
    goto *(v8_8688);  /* unresolved indirect jump */  /* 0x100d38690 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0xb6c) = (x0 == t_3dd8 ? 1 : 0);  /* 0x100d386a0 */
    if ((x0 == t_3dd8 ) goto L_100d38704;  /* 0x100d386b0 */
    goto L_100d386b4;  /* 0x100d386b0 */
    *(uint64_t *)(frame + 0xb4c) = ((a5 & x0) != x0 ? 1 : 0) | (x0 cinc x0) & x0;  /* 0x100d386d0 */
    goto *(dispatch_101db05d8[((a5 & x0) != x0 ? 1 : 0) | (x0 cinc x0) & x0]);  /* table 101db05d8, 64 entries; first: 0x100d386e8, 0x100d38a00, 0x100d38744, 0x100d36b38, 0x100d36b70, 0x100d38768 ... */  /* 0x100d386e4 */
    *(uint64_t *)(frame + 0x1c0) = 0;  /* 0x100d386e8 */
    *(uint64_t *)(frame + 0x140) = 0;  /* 0x100d386ec */
    *(uint64_t *)((v16_3bdc - 0x10) - 0x10 - 0x10) = 0;  /* 0x100d386f4 */
    *(uint64_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10) = x0;  /* 0x100d386fc */
    goto L_100d36b38;  /* 0x100d38700 */
L_100d38704:;
    *(uint64_t *)(frame + 0x140) = 0;  /* 0x100d38704 */
    *(uint64_t *)(frame + 0x1c0) = (*(uint32_t *)(x0 + 0x28)) + (*(int32_t *)(x0 + 0x18));  /* 0x100d38710 */
    *(uint64_t *)((v16_3bdc - 0x10) - 0x10 - 0x10) = 0;  /* 0x100d38720 */
    *(uint64_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10) = x0;  /* 0x100d3872c */
    *(uint64_t *)(frame + 0xb1c) = ((a5 & 0x4000000) != x0 ? 1 : 0);  /* 0x100d38730 */
    if (((a5 & 0x4000000) != x0 ) goto L_100d36b38;  /* 0x100d38740 */
    goto L_100d38744;  /* 0x100d38740 */
    /* ldr w8, [x25 + 0x24ac] (untracked base) */
    *(uint64_t *)(frame + 0xafc) = x0 >> x0;  /* 0x100d38754 */
    goto *(dispatch_101db05f8[x0 >> x0]);  /* table 101db05f8, 64 entries; first: 0x100d36b70, 0x100d38768, 0x100d38798, 0x100d387dc, 0x100d39798, 0x100d38808 ... */  /* 0x100d38764 */
    uint64_t t_876c = sub_100d7dc8c(x0, x0, (v16_3bdc - 0x10) - 0x10 - 0x10, v20_75fc, *(uint32_t *)(x0 + 0x28), *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d3876c */
    /* ldr x1, [x25 + 0x24b0] (untracked base) */
    *(uint64_t *)(frame + 0xaec) = (x0 == x0 ? 1 : 0);  /* 0x100d38780 */
    if ((x0 == x0 ) goto L_100d387dc;  /* 0x100d38794 */
    goto L_100d38798;  /* 0x100d38794 */
    /* ldrsw x8, [x25 + 0x24a8] (untracked base) */
    uint64_t t_87a4 = (uint64_t)_memcpy(t_876c, x0, x0 << x0);  /* 0x100d387a4 */
    /* ldr x0, [x25 + 0x24b0] (untracked base) */
    uint64_t t_87ac = sub_100d7dea4(x0, x0, x0 << x0, v20_75fc, *(uint32_t *)(x0 + 0x28), *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d387ac */
    /* [x25 + 0x24ac] = 0; (untracked base) */  /* 0x100d387b4 */
    *(uint64_t *)(x25 + x0) = 0;  /* 0x100d387c0 */
    *(uint64_t *)(frame + 0xabc) = ((a5 & 0x4000000) != x0 ? 1 : 0);  /* 0x100d387c4 */
    if (((a5 & 0x4000000) != x0 ) goto L_100d38808;  /* 0x100d387d8 */
    goto L_100d39798;  /* 0x100d387d8 */
    /* [x25 + 0x24ac] = 0; (untracked base) */  /* 0x100d387e0 */
    *(uint64_t *)(x0) = 0;  /* 0x100d387ec */
    *(uint64_t *)(frame + 0xabc) = ((a5 & 0x4000000) != x0 ? 1 : 0);  /* 0x100d387f0 */
    if (((a5 & 0x4000000) != x0 ) goto L_100d38808;  /* 0x100d38804 */
    goto L_100d39798;  /* 0x100d38804 */
    *(uint64_t *)(frame + 0xaac) = a5 & 0x4000000;  /* 0x100d3880c */
    goto *(dispatch_101db0628[a5 & 0x4000000]);  /* table 101db0628, 64 entries; first: 0x100d38828, 0x100d388b4, 0x100d388d0, 0x100d38928, 0x100d3885c, 0x100d38954 ... */  /* 0x100d38824 */
    *(uint64_t *)(frame + 0xa6c) = ((a5 & x0) == x0 ? 1 : 0);  /* 0x100d38848 */
    if (((a5 & x0) == x0 ) goto L_100d38954;  /* 0x100d38858 */
    goto L_100d3885c;  /* 0x100d38858 */
    *(uint64_t *)(frame + 0xd8) = v0_5e60;  /* 0x100d3885c */
    *(uint64_t *)(frame + 0xa5c) = ((*(uint32_t *)(x0 + 0x28)) < v0_5e60 ? 1 : 0);  /* 0x100d38870 */
    if (((*(uint32_t *)(x0 + 0x28)) < v0_5e60 ) goto L_100d38888;  /* 0x100d38884 */
    goto L_100d39724;  /* 0x100d38884 */
    *(uint64_t *)(frame + 0xa3c) = (0 > (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10)) + x0 ? 1 : 0);  /* 0x100d38898 */
    if ((0 > (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10)) + x0 ) goto L_100d39924;  /* 0x100d388b0 */
    goto L_100d39994;  /* 0x100d388b0 */
    *(uint64_t *)(frame + 0xa8c) = (*(uint8_t *)(x0 + 0x70)) & (x0 + x0);  /* 0x100d388bc */
    goto *(dispatch_101db0638[(*(uint8_t *)(x0 + 0x70)) & (x0 + x0)]);  /* table 101db0638, 64 entries; first: 0x100d388d0, 0x100d38928, 0x100d3885c, 0x100d38954, 0x100d39724, 0x100d38888 ... */  /* 0x100d388cc */
    uint64_t v8_88dc = (*(uint8_t *)(x0 + 0x71)) & (x0 + x0) | (v15_4e14 & v10_4e44) | x0 csinc 0 & (*(uint32_t *)(x0 + 0x9c)) & (x0 & v10_5108) csinc 0 | v11_79f0;  /* 0x100d388dc */
    uint64_t v9_88f0 = (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10)) & x0 + (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10)) | x0;  /* 0x100d388f0 */
    *(uint64_t *)(frame + 0xa6c) = ((a5 & x0) == x0 ? 1 : 0);  /* 0x100d38914 */
    if (((a5 & x0) == x0 ) goto L_100d38954;  /* 0x100d38924 */
    goto L_100d3885c;  /* 0x100d38924 */
    *(uint64_t *)(frame + 0xa6c) = ((a5 & x0) == x0 ? 1 : 0);  /* 0x100d38940 */
    if (((a5 & x0) == x0 ) goto L_100d38954;  /* 0x100d38950 */
    goto L_100d3885c;  /* 0x100d38950 */
    *(uint64_t *)(frame + 0x99c) = ((*(uint32_t *)(x0 + 0x28)) + (*(int32_t *)(x0 + 0x18)) == x0 ? 1 : 0);  /* 0x100d38960 */
    if (((*(uint32_t *)(x0 + 0x28)) + (*(int32_t *)(x0 + 0x18)) == x0 ) goto L_100d389d0;  /* 0x100d38970 */
    goto L_100d38974;  /* 0x100d38970 */
    *(uint64_t *)(frame + 0x98c) = ((*(uint32_t *)(x0 + 0x28)) < (*(uint32_t *)(x0 + 0x28)) + (*(int32_t *)(x0 + 0x18)) ? 1 : 0);  /* 0x100d3897c */
    if (((*(uint32_t *)(x0 + 0x28)) < (*(uint32_t *)(x0 + 0x28)) + (*(int32_t *)(x0 + 0x18)) ) goto L_100d38994;  /* 0x100d38990 */
    goto L_100d394f0;  /* 0x100d38990 */
    *(uint64_t *)(frame + 0xd8) = x0 + x0;  /* 0x100d38994 */
    *(uint64_t *)(frame + 0x95c) = (0 > x0 ? 1 : 0);  /* 0x100d389b0 */
    if ((0 > x0 ) goto L_100d389cc;  /* 0x100d389c8 */
    goto L_100d39690;  /* 0x100d389c8 */
    goto L_100d396e4;  /* 0x100d389cc */
L_100d389d0:;
    *(uint64_t *)(frame + 0x8bc) = (0 > x0 ? 1 : 0);  /* 0x100d389e0 */
    if ((0 > x0 ) goto L_100d389fc;  /* 0x100d389f8 */
    goto L_100d393b8;  /* 0x100d389f8 */
    goto L_100d39494;  /* 0x100d389fc */
L_100d38a00:;
    uint64_t t_8a04 = (uint64_t)_strlen(*(uint32_t *)(x0 + 0x28));  /* 0x100d38a04 */
    *(uint64_t *)(frame + 0x140) = 0;  /* 0x100d38a08 */
    *(uint64_t *)(frame + 0x1c0) = (*(uint32_t *)(x0 + 0x28)) + t_8a04;  /* 0x100d38a10 */
    *(uint64_t *)((v16_3bdc - 0x10) - 0x10 - 0x10) = 0;  /* 0x100d38a20 */
    *(uint64_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10) = *(uint32_t *)(x0 + 0x28);  /* 0x100d38a28 */
    *(uint64_t *)(frame + 0xb1c) = (x0 != x0 ? 1 : 0);  /* 0x100d38a2c */
    if ((x0 != x0 ) goto L_100d36b38;  /* 0x100d38a3c */
    goto L_100d38744;  /* 0x100d38a3c */
    /* ldrb w8, [x25 + 0xfc] (untracked base) */
    *(uint64_t *)(frame + 0x149c) = x0;  /* 0x100d38a44 */
    goto *(dispatch_101db0048[x0]);  /* table 101db0048, 64 entries; first: 0x100d35d28, 0x100d38a60, 0x100d36e18, 0x100d378ec, 0x100d36e50, 0x100d36e9c ... */  /* 0x100d38a5c */
    /* ldr s1, [x25 + 0x1150] (untracked base) */
    /* 0x100d38a6c: fadd s8, s0, s1 */
    uint64_t t_8a70 = sub_100df0d90(t_8a04, x0, (v16_3bdc - 0x10) - 0x10 - 0x10, v20_75fc, *(uint32_t *)(x0 + 0x28), *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d38a70 */
    /* 0x100d38a74: fcmp s8, s0 */
    /* 0x100d38a78: fcsel s0, s8, s0, mi */
L_100d38a80:;
    uint64_t t_8a80 = sub_100df0db4(*(uint32_t *)(x0 + 0x28), x0, (v16_3bdc - 0x10) - 0x10 - 0x10, v20_75fc, *(uint32_t *)(x0 + 0x28), *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d38a80 */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x100d38a88 */
    *(uint64_t *)(frame + 0xc8) = 0;  /* 0x100d38a8c */
    goto L_100d379d8;  /* 0x100d38a9c */
L_100d38aa0:;
    uint64_t t_8aa0 = sub_1017eeb40(t_8a80, x0, (v16_3bdc - 0x10) - 0x10 - 0x10, v20_75fc, *(uint32_t *)(x0 + 0x28), *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d38aa0 */
    uint64_t t_8aa4 = sub_1017f18c4(t_8aa0, x0, (v16_3bdc - 0x10) - 0x10 - 0x10, v20_75fc, *(uint32_t *)(x0 + 0x28), *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d38aa4 */
    uint64_t t_8aa8 = sub_1017f1424(t_8aa4, x0, (v16_3bdc - 0x10) - 0x10 - 0x10, v20_75fc, *(uint32_t *)(x0 + 0x28), *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d38aa8 */
    uint64_t t_8aac = sub_1017effec(t_8aa8, x0, (v16_3bdc - 0x10) - 0x10 - 0x10, v20_75fc, *(uint32_t *)(x0 + 0x28), *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d38aac */
    uint64_t t_8ab0 = sub_1017f0664(t_8aac, x0, (v16_3bdc - 0x10) - 0x10 - 0x10, v20_75fc, *(uint32_t *)(x0 + 0x28), *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d38ab0 */
    uint64_t t_8ab4 = sub_1017eef6c(t_8ab0, x0, (v16_3bdc - 0x10) - 0x10 - 0x10, v20_75fc, *(uint32_t *)(x0 + 0x28), *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d38ab4 */
    uint64_t t_8ab8 = sub_1017f0bfc(t_8ab4, x0, (v16_3bdc - 0x10) - 0x10 - 0x10, v20_75fc, *(uint32_t *)(x0 + 0x28), *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d38ab8 */
    uint64_t t_8abc = sub_1017ee72c(t_8ab8, x0, (v16_3bdc - 0x10) - 0x10 - 0x10, v20_75fc, *(uint32_t *)(x0 + 0x28), *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d38abc */
    /* 0x100d38ac4: fsub s2, s0, s4 */
    /* 0x100d38ac8: fmov s3, #2.00000000 */
    /* 0x100d38acc: fmov s0, s14 */
    /* 0x100d38ad0: fmadd s14, s1, s3, s2 */
    *(uint8_t *)((a5 & 0x4000000) + 0x70) = 0;  /* 0x100d38ad4 */
    *(uint64_t *)(frame + 0x4cc) = *(uint8_t *)((a5 & 0x4000000) + 0x71);  /* 0x100d38adc */
    goto *(dispatch_101db0978[*(uint8_t *)((a5 & 0x4000000) + 0x71)]);  /* table 101db0978, 64 entries; first: 0x100d398ac, 0x100d38b9c, 0x100d38bb8, 0x100d38bdc, 0x100d38d3c, 0x100d38c1c ... */  /* 0x100d38aec */
    /* 0x100d38af0: fsub s0, s5, s0 */
    /* 0x100d38af4: fcmp s0, #0.0 */
    /* 0x100d38af8: movi d1, #0000000000000000 */
    /* 0x100d38afc: fcsel s0, s1, s0, ls */
    /* 0x100d38b00: fcvtzs s0, s0 */
    /* 0x100d38b04: scvtf s0, s0 */
    *(uint64_t *)((a5 & 0x4000000) + 0x5c) = x25;  /* 0x100d38b08 */
    *(uint64_t *)(frame + 0x52c) = ((x0 + x0) != x25 ? 1 : 0);  /* 0x100d38b14 */
    if (((x0 + x0) != x25 ) goto L_100d38b28;  /* 0x100d38b24 */
    goto L_100d38b7c;  /* 0x100d38b24 */
    /* ldr s0, [x25 + 0x1150] (untracked base) */
    /* 0x100d38b30: fsub s1, s2, s0 */
    /* 0x100d38b34: fcmp s1, s14 */
    *(uint64_t *)(frame + 0x51c) = ((x0 + x0) < 0 ? 1 : 0);  /* 0x100d38b3c */
    if (((x0 + x0) < 0 ) goto L_100d38cb0;  /* 0x100d38b4c */
    goto L_100d38b50;  /* 0x100d38b4c */
    /* ldr s1, [x25 + 0xc90] (untracked base) */
    /* 0x100d38b54: fmov s0, #-2.00000000 */
    /* 0x100d38b58: fmadd s0, s1, s0, s4 */
    /* 0x100d38b5c: fsub s0, s2, s0 */
    /* 0x100d38b60: fcmp s0, s14 */
    *(uint64_t *)(frame + 0x4fc) = ((x0 + x0) < x25 ? 1 : 0);  /* 0x100d38b68 */
    if (((x0 + x0) < x25 ) goto L_100d38b7c;  /* 0x100d38b78 */
    goto L_100d38ac0;  /* 0x100d38b78 */
    *(uint8_t *)((a5 & 0x4000000) + 0x70) = 0;  /* 0x100d38b7c */
    *(uint64_t *)(frame + 0x4cc) = *(uint8_t *)((a5 & 0x4000000) + 0x71);  /* 0x100d38b84 */
    /* 0x100d38b90: fmov s0, s14 */
    goto *(dispatch_101db0978[*(uint8_t *)((a5 & 0x4000000) + 0x71)]);  /* table 101db0978, 64 entries; first: 0x100d398ac, 0x100d38b9c, 0x100d38bb8, 0x100d38bdc, 0x100d38d3c, 0x100d38c1c ... */  /* 0x100d38b98 */
    *(uint64_t *)(frame + 0x4bc) = ((x0 + x0) != x0 ? 1 : 0);  /* 0x100d38ba4 */
    if (((x0 + x0) != x0 ) goto L_100d38bdc;  /* 0x100d38bb4 */
    goto L_100d38bb8;  /* 0x100d38bb4 */
    *(uint8_t *)((a5 & 0x4000000) + 0x71) = 0;  /* 0x100d38bbc */
    /* 0x100d38bc0: fcmp s14, s0 */
    *(uint64_t *)(frame + 0x48c) = ((x0 + x0) != x0 ? 1 : 0);  /* 0x100d38bc8 */
    if (((x0 + x0) != x0 ) goto L_100d38c1c;  /* 0x100d38bd8 */
    goto L_100d38d3c;  /* 0x100d38bd8 */
    /* ldr s1, [x25 + 0x1150] (untracked base) */
    /* 0x100d38be8: fsub s1, s2, s1 */
    /* ldr s2, [x25 + 0xc90] (untracked base) */
    /* 0x100d38bf0: fmov s3, #0.50000000 */
    /* 0x100d38bf4: fnmsub s2, s4, s3, s2 */
    /* 0x100d38bf8: fsub s14, s1, s2 */
    *(uint8_t *)((a5 & 0x4000000) + 0x71) = 0;  /* 0x100d38bfc */
    /* 0x100d38c00: fcmp s14, s0 */
    *(uint64_t *)(frame + 0x48c) = ((x0 + x0) != x0 ? 1 : 0);  /* 0x100d38c08 */
    if (((x0 + x0) != x0 ) goto L_100d38c1c;  /* 0x100d38c18 */
    goto L_100d38d3c;  /* 0x100d38c18 */
    /* ldr s0, [x25 + 0xc90] (untracked base) */
    /* 0x100d38c20: fmov s1, #2.00000000 */
    /* 0x100d38c28: fmadd s0, s0, s1, s2 */
    /* 0x100d38c2c: fsub s0, s0, s4 */
    /* 0x100d38c30: fcmp s0, #0.0 */
    /* 0x100d38c34: movi d1, #0000000000000000 */
    /* 0x100d38c38: fcsel s0, s0, s1, ge */
    /* 0x100d38c3c: fcmp s14, s0 */
    /* 0x100d38c40: fcsel s0, s0, s14, gt */
    /* 0x100d38c44: fcmp s14, #0.0 */
    /* 0x100d38c48: fcsel s0, s1, s0, mi */
    /* 0x100d38c54: fsub s1, s1, s0 */
    /* 0x100d38c60: fadd s1, s2, s1 */
    *(uint64_t *)((v16_3bdc - 0x10) + 0x4) = *(uint32_t *)((v16_3bdc - 0x10) + 0x4);  /* 0x100d38c64 */
    *(uint64_t *)(x0 + 0x9c) = *(uint32_t *)((v16_3bdc - 0x10) + 0x4);  /* 0x100d38c68 */
    /* ldr s0, [x25 + 0x1150] (untracked base) */
    uint64_t t_8c7c = sub_100d89f70((v16_3bdc - 0x10) - 0x10, v16_3bdc - 0x10, (v16_3bdc - 0x10) - 0x10 - 0x10, *(uint32_t *)(x0 + 0x28), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d38c7c */
    *(uint64_t *)(*(uint32_t *)(x0 + 0x28)) = ((*(uint32_t *)(*(uint32_t *)(x0 + 0x28))) < t_3dd8 ? *(uint32_t *)(*(uint32_t *)(x0 + 0x28)) : t_3dd8);  /* 0x100d38c8c */
    *(uint64_t *)(frame + 0x46c) = (v15_4e14 & v10_4e44) | x0 csinc 0 & (*(uint32_t *)(x0 + 0x9c)) & (x0 & v10_5108) csinc 0 | v11_79f0;  /* 0x100d38c98 */
    uint64_t v8_8ca0 = dispatch_table_101db09a8[(v15_4e14 & v10_4e44) | x0 csinc 0 & (*(uint32_t *)(x0 + 0x9c)) & (x0 & v10_5108) csinc 0 | v11_79f0];  /* 0x100d38ca0 */
    *(uint64_t *)(frame + 0x138) = x0;  /* 0x100d38ca4 */
    goto *(v8_8ca0);  /* unresolved indirect jump */  /* 0x100d38cac */
    /* 0x100d38cb0: fcmp s1, #0.0 */
    /* 0x100d38cb4: movi d2, #0000000000000000 */
    /* 0x100d38cb8: fmov s0, s14 */
    /* 0x100d38cbc: fcsel s14, s2, s1, ls */
    *(uint8_t *)((a5 & 0x4000000) + 0x70) = 0;  /* 0x100d38cc0 */
    *(uint64_t *)(frame + 0x4cc) = *(uint8_t *)((a5 & 0x4000000) + 0x71);  /* 0x100d38cc8 */
    goto *(dispatch_101db0978[*(uint8_t *)((a5 & 0x4000000) + 0x71)]);  /* table 101db0978, 64 entries; first: 0x100d398ac, 0x100d38b9c, 0x100d38bb8, 0x100d38bdc, 0x100d38d3c, 0x100d38c1c ... */  /* 0x100d38cd8 */
    *(uint64_t *)(frame + 0x35c) = x0;  /* 0x100d38ce0 */
    goto *(dispatch_101db0a58[x0]);  /* table 101db0a58, 64 entries; first: 0x100d38cf4, 0x100d39034, 0x100d3906c, 0x100d39074, 0x100d39128, 0x100d3914c ... */  /* 0x100d38cf0 */
    *(uint64_t *)(frame + 0x2cc) = 0 csinc 0;  /* 0x100d38d00 */
    goto *(dispatch_101db0aa8[0 csinc 0]);  /* table 101db0aa8, 64 entries; first: 0x100d38d18, 0x100d391e0, 0x100d39200, 0x100d36c98, 0x100d36cfc, 0x100d36d2c ... */  /* 0x100d38d14 */
    uint64_t t_8d18 = sub_100d3fe94(t_8c7c, v16_3bdc - 0x10, (v16_3bdc - 0x10) - 0x10 - 0x10, *(uint32_t *)(x0 + 0x28), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d38d18 */
    *(uint64_t *)(frame + 0x2ac) = ((a5 & 0x4000000) != (*(uint32_t *)((a5 & 0x4000000) + 0x5c)) ? 1 : 0);  /* 0x100d38d28 */
    if (((a5 & 0x4000000) != (*(uint32_t *)((a5 & 0x4000000) + 0x5c)) ) goto L_100d36c98;  /* 0x100d38d38 */
    goto L_100d39200;  /* 0x100d38d38 */
    *(uint64_t *)(frame + 0x46c) = (v15_4e14 & v10_4e44) | x0 csinc 0 & (*(uint32_t *)(x0 + 0x9c)) & (x0 & v10_5108) csinc 0 | v11_79f0;  /* 0x100d38d44 */
    uint64_t v8_8d4c = dispatch_table_101db09a8[(v15_4e14 & v10_4e44) | x0 csinc 0 & (*(uint32_t *)(x0 + 0x9c)) & (x0 & v10_5108) csinc 0 | v11_79f0];  /* 0x100d38d4c */
    *(uint64_t *)(frame + 0x138) = x0;  /* 0x100d38d50 */
    goto *(v8_8d4c);  /* unresolved indirect jump */  /* 0x100d38d58 */
    /* 0x100d38d6c: fmov s1, #1.00000000 */
    /* 0x100d38d70: fcsel s0, s1, s0, ne */
    uint64_t t_8d78 = sub_100d89ffc(0x3f19999a, v16_3bdc - 0x10, (v16_3bdc - 0x10) - 0x10 - 0x10, *(uint32_t *)(x0 + 0x28), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d38d78 */
    *(uint64_t *)(frame + 0x118) = t_8d78;  /* 0x100d38d7c */
    /* 0x100d38d88: fmov s0, #-1.00000000 */
    /* 0x100d38d8c: movi d11, #0000000000000000 */
    /* 0x100d38d90: fcsel s14, s11, s0, ne */
    /* 0x100d38d94: fmov s0, #2.00000000 */
    /* 0x100d38d98: fcsel s8, s11, s0, ne */
    /* ldr x0, [x25 + 0x1148] (untracked base) */
    uint64_t t_8da4 = sub_100ce2190(x0, 0x3f19999a, (v16_3bdc - 0x10) - 0x10 - 0x10, *(uint32_t *)(x0 + 0x28), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d38da4 */
    uint64_t v8_8db8 = ((*(uint32_t *)((*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) + 0x4)) < (x0 + x0) ? *(uint32_t *)((*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) + 0x4) : x0 + x0);  /* 0x100d38db8 */
    uint64_t v9_8dbc = ((*(uint32_t *)((*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) + 0x4)) > (x0 + x0) ? *(uint32_t *)((*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) + 0x4) : x0 + x0);  /* 0x100d38dbc */
    *(uint64_t *)(frame + 0x45c) = ((*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10)) < (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10)) ? 1 : 0);  /* 0x100d38dd8 */
    uint64_t v10_8de0 = dispatch_table_101db09b8[((*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10)) < (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10)) ? 1 : 0)];  /* 0x100d38de0 */
    goto *(v10_8de0);  /* unresolved indirect jump */  /* 0x100d38de8 */
    /* 0x100d38dec: fmov s1, #0.50000000 */
    /* 0x100d38df0: fmul s0, s0, s1 */
    /* 0x100d38df4: fcvtzs s0, s0 */
    /* 0x100d38df8: scvtf s9, s0 */
    /* 0x100d38e04: fadd s12, s11, s9 */
    goto L_100d36f60;  /* 0x100d38e08 */
L_100d38e0c:;
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x3cc) = (a5 == 0x3f19999a ? 1 : 0) cinc 0x3f19999a - (a5 != 0x3f19999a ? 0 : (x0 == t_3dd8 ? 1 : 0)) & 0x3f19999a;  /* 0x100d38e3c */
    uint64_t v8_8e48 = dispatch_table_101db0a08[(a5 == 0x3f19999a ? 1 : 0) cinc 0x3f19999a - (a5 != 0x3f19999a ? 0 : (x0 == t_3dd8 ? 1 : 0)) & 0x3f19999a];  /* 0x100d38e48 */
    goto *(v8_8e48);  /* unresolved indirect jump */  /* 0x100d38e50 */
    /* 0x100d38e64: fmov s0, #-1.00000000 */
    uint64_t t_8e74 = sub_100d93044(*(uint32_t *)(x0 + 0x28), *(uint32_t *)((*(uint32_t *)(x0 + 0x28)) + v9_8dbc + 0x8), *(uint32_t *)((*(uint32_t *)(x0 + 0x28)) + v9_8dbc + 0x8), *(uint32_t *)(x0 + 0x28), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d38e74 */
    /* 0x100d38e7c: fsub s0, s9, s0 */
    /* 0x100d38e88: fsub s0, s0, s1 */
    /* 0x100d38e8c: fcmp s8, s0 */
    /* 0x100d38e90: fcsel s0, s8, s0, mi */
    *(uint64_t *)((*(uint32_t *)(x0 + 0x28)) + v8_8db8) = *(uint32_t *)(x25 + x0);  /* 0x100d38e94 */
    *(uint64_t *)(frame + 0x3ac) = ((a5 & 0x4000000) != (*(uint32_t *)(x25 + x0)) ? 1 : 0);  /* 0x100d38ea4 */
    if (((a5 & 0x4000000) != (*(uint32_t *)(x25 + x0)) ) goto L_100d38ec0;  /* 0x100d38ebc */
    goto L_100d38f14;  /* 0x100d38ebc */
    *(uint64_t *)(frame + 0x38c) = ((x0 >> x0) == x0 ? 1 : 0);  /* 0x100d38ed0 */
    if (((x0 >> x0) == x0 ) goto L_100d38cdc;  /* 0x100d38ee4 */
    goto L_100d38f48;  /* 0x100d38ee4 */
    *(uint64_t *)(frame + 0x3ac) = ((a5 & 0x4000000) != x0 ? 1 : 0);  /* 0x100d38ef4 */
    if (((a5 & 0x4000000) != x0 ) goto L_100d38ec0;  /* 0x100d38f10 */
    goto L_100d38f14;  /* 0x100d38f10 */
    /* 0x100d38f28: ccmp x9, x8, #0, ne */
    *(uint64_t *)(frame + 0x39c) = ((x0 >> x0) >= x0 ? 1 : 0);  /* 0x100d38f30 */
    if (((x0 >> x0) >= x0 ) goto L_100d38cdc;  /* 0x100d38f44 */
    goto L_100d38f48;  /* 0x100d38f44 */
    *(uint64_t *)(frame + 0x37c) = ((*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10)) < (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10)) ? 1 : 0);  /* 0x100d38f5c */
    uint64_t v8_8f64 = dispatch_table_101db0a48[((*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10)) < (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10)) ? 1 : 0)];  /* 0x100d38f64 */
    goto *(v8_8f64);  /* unresolved indirect jump */  /* 0x100d38f6c */
    /* ldr x8, [x25 + 0x1140] (untracked base) */
    *(uint64_t *)(frame + 0x180) = x0;  /* 0x100d38f74 */
    /* ldr s11, [x25 + 0x1150] (untracked base) */
    /* 0x100d38f88: fsub s0, s0, s15 */
    /* 0x100d38f8c: scvtf s2, w2 */
    /* 0x100d38f90: fmul s2, s11, s2 */
    /* 0x100d38f94: movi d3, #0000000000000000 */
    /* 0x100d38f98: fadd s0, s0, s3 */
    /* 0x100d38f9c: fadd s1, s2, s1 */
    *(uint64_t *)(x0) = *(uint32_t *)(v16_3bdc - 0x10);  /* 0x100d38fa4 */
    *(uint64_t *)(x0 + 0x8) = *(uint32_t *)(v16_3bdc - 0x10);  /* 0x100d38fa4 */
    uint64_t t_8fc0 = sub_100d41de4(t_3dd8, (*(uint32_t *)(x0 + 0x28)) + v9_8dbc, *(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10), *(uint32_t *)(x0 + 0x28), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d38fc0 */
    uint64_t t_8fe8 = sub_100d41e80(t_3dd8, (*(uint32_t *)(x0 + 0x28)) + v9_8dbc, (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10)) - (*(uint32_t *)(v16_3bdc - 0x10)), *(uint32_t *)(x0 + 0x28), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8));  /* 0x100d38fe8 */
    /* 0x100d38ff8: fmov s0, s11 */
    uint64_t t_9014 = sub_100c56488(x0, *(uint32_t *)(x0 + 0x28), x0, x0, (v16_3bdc - 0x10) - 0x10, t_8fc0);  /* 0x100d39014 */
    *(uint64_t *)(frame + 0x35c) = x0;  /* 0x100d39020 */
    goto *(dispatch_101db0a58[x0]);  /* table 101db0a58, 64 entries; first: 0x100d38cf4, 0x100d39034, 0x100d3906c, 0x100d39074, 0x100d39128, 0x100d3914c ... */  /* 0x100d39030 */
    /* ldr s0, [x25 + 0x20] (untracked base) */
    /* 0x100d39040: fadd s0, s0, s1 */
    *(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x6c) = *(uint32_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x6c);  /* 0x100d39044 */
    /* ldrb w8, [x25 + 0x5b] (untracked base) */
    /* 0x100d3904c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x34c) = ((*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10)) <= (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10)) ? 0 : x0);  /* 0x100d39054 */
    uint64_t v8_905c = dispatch_table_101db0a68[((*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10)) <= (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10)) ? 0 : x0)];  /* 0x100d3905c */
    goto *(v8_905c);  /* unresolved indirect jump */  /* 0x100d39068 */
    goto L_100d39090;  /* 0x100d39070 */
L_100d39074:;
    _fmodf(t_9014, *(uint32_t *)(x0 + 0x28), x0);  /* 0x100d3907c */
    /* 0x100d39088: fcmp s0, s1 */
L_100d39090:;
    /* 0x100d390a4: fadd s0, s2, s0 */
    /* 0x100d390a8: fadd s1, s3, s1 */
    /* 0x100d390ac: fsub s2, s0, s15 */
    /* 0x100d390b0: fcvtzs s0, s1 */
    /* 0x100d390b4: scvtf s8, s0 */
    /* ldr s0, [x25 + 0x1150] (untracked base) */
    /* 0x100d390bc: fsub s0, s8, s0 */
    /* 0x100d390c0: fmov s1, #0.50000000 */
    /* 0x100d390c4: fadd s1, s0, s1 */
    /* 0x100d390c8: fmov s0, #-1.50000000 */
    /* 0x100d390cc: fadd s0, s8, s0 */
    /* 0x100d390d8: fcmp s3, s0 */
    uint64_t v8_90dc = ((*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10)) >= 0 ? 0 : ((*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10)) <= (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10)) ? 1 : 0));  /* 0x100d390dc */
    /* 0x100d390e4: fcmp s3, s1 */
    /* 0x100d390e8: fcvtzs s2, s2 */
    /* 0x100d390ec: scvtf s9, s2 */
    *(uint64_t *)(*(uint32_t *)(x0 + 0x28)) = *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8);  /* 0x100d390f0 */
    *(uint64_t *)((*(uint32_t *)(x0 + 0x28)) + 0x8) = *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8);  /* 0x100d390f0 */
    /* 0x100d390f4: fmov s1, #1.00000000 */
    /* 0x100d390f8: fadd s1, s9, s1 */
    *(uint64_t *)((*(uint32_t *)(x0 + 0x28)) + 0x8) = *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8);  /* 0x100d390fc */
    *(uint64_t *)((*(uint32_t *)(x0 + 0x28)) + 0x10) = *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8);  /* 0x100d390fc */
    uint64_t v8_9100 = ((*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10)) <= (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10)) ? 0 : v8_90dc);  /* 0x100d39100 */
    /* 0x100d39104: fcmp s4, s1 */
    /* 0x100d3910c: fcmp s5, s9 */
    uint64_t v8_9110 = ((*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10)) <= (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10)) ? 0 : ((*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10)) >= 0 ? 0 : v8_9100));  /* 0x100d39110 */
    *(uint64_t *)(frame + 0x32c) = v8_9110;  /* 0x100d39114 */
    goto *(dispatch_101db0a78[v8_9110]);  /* table 101db0a78, 64 entries; first: 0x100d39128, 0x100d3914c, 0x100d391a0, 0x100d391c0, 0x100d391c0, 0x100d392b8 ... */  /* 0x100d39124 */
    *(uint64_t *)(frame + 0x30c) = ((x0 >> x0) & x0 | a5 & x0 != (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8)) ? 1 : 0);  /* 0x100d39134 */
    if (((x0 >> x0) & x0 | a5 & x0 != (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8)) ) goto L_100d391c0;  /* 0x100d39148 */
    goto L_100d391a0;  /* 0x100d39148 */
    *(uint64_t *)(t_8fc0) = *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8);  /* 0x100d39154 */
    *(uint64_t *)(t_8fc0 + 0x8) = *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8);  /* 0x100d39154 */
    /* 0x100d39158: fmov s0, #1.00000000 */
    uint64_t t_9160 = sub_100d89ffc(*(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8), *(uint32_t *)(x0 + 0x28), x0, x0, (v16_3bdc - 0x10) - 0x10, t_8fc0);  /* 0x100d39160 */
    /* 0x100d39168: fmov s0, #1.00000000 */
    uint64_t t_9178 = sub_100c53b8c(t_3dd8, *(uint32_t *)(x0 + 0x28), t_8fc0, t_9160, (v16_3bdc - 0x10) - 0x10, t_8fc0);  /* 0x100d39178 */
    *(uint64_t *)(frame + 0x30c) = ((x0 >> x0) & x0 | a5 & x0 != (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8)) ? 1 : 0);  /* 0x100d39188 */
    if (((x0 >> x0) & x0 | a5 & x0 != (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8)) ) goto L_100d391c0;  /* 0x100d3919c */
    goto L_100d391a0;  /* 0x100d3919c */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x2fc) = (x0 == t_3dd8 ? 1 : 0);  /* 0x100d391ac */
    if ((x0 == t_3dd8 ) goto L_100d392b8;  /* 0x100d391bc */
    goto L_100d391c0;  /* 0x100d391bc */
    *(uint64_t *)(frame + 0x2cc) = 0 csinc 0;  /* 0x100d391cc */
    goto *(dispatch_101db0aa8[0 csinc 0]);  /* table 101db0aa8, 64 entries; first: 0x100d38d18, 0x100d391e0, 0x100d39200, 0x100d36c98, 0x100d36cfc, 0x100d36d2c ... */  /* 0x100d391dc */
    *(uint64_t *)(frame + 0x2ac) = ((a5 & 0x4000000) != (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8)) ? 1 : 0);  /* 0x100d391ec */
    if (((a5 & 0x4000000) != (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8)) ) goto L_100d36c98;  /* 0x100d391fc */
    goto L_100d39200;  /* 0x100d391fc */
    *(uint64_t *)(frame + 0x26c) = a5 & 0x4000000;  /* 0x100d39204 */
    goto *(dispatch_101db0ae8[a5 & 0x4000000]);  /* table 101db0ae8, 64 entries; first: 0x100d3921c, 0x100d36d70, 0x100d3923c, 0x100d36d98, 0x100d3925c, 0x100d36ddc ... */  /* 0x100d39218 */
    *(uint64_t *)(frame + 0x24c) = (0 csinc 0) & (*(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0x7af));  /* 0x100d39228 */
    goto *(dispatch_101db0af8[(0 csinc 0) & (*(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0x7af))]);  /* table 101db0af8, 64 entries; first: 0x100d3923c, 0x100d36d98, 0x100d3925c, 0x100d36ddc, 0x100d3927c, 0x100d39274 ... */  /* 0x100d39238 */
    /* 0x100d3923c: fcmp s10, #0.0 */
    *(uint64_t *)(frame + 0x22c) = ((a5 & 0x4000000) > (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8)) ? 1 : 0);  /* 0x100d39244 */
    if (((a5 & 0x4000000) > (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8)) ) goto L_100d36ddc;  /* 0x100d39258 */
    goto L_100d3925c;  /* 0x100d39258 */
    *(uint64_t *)(frame + 0x20c) = a5 & x0;  /* 0x100d39260 */
    goto *(dispatch_101db0b18[a5 & x0]);  /* table 101db0b18, 64 entries; first: 0x100d3927c, 0x100d39274, 0x100d39aac, 0x100d39b20, 0x100d39ae0, 0x100d3a37c ... */  /* 0x100d39270 */
    uint64_t t_9278 = sub_100d9e690(t_3dd8, *(uint32_t *)(x0 + 0x28), t_8fc0, t_9160, (v16_3bdc - 0x10) - 0x10, t_8fc0);  /* 0x100d39278 */
L_100d39288:;
    return (a5 == (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8)) ? a5 & x0 : 0);  /* 0x100d392b4 */
    *(uint16_t *)((*(uint64_t *)(frame + 0x60)) + (*(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8))) = *(uint32_t *)((v16_3bdc - 0x10) - 0x10 + 0x8);  /* 0x100d392c4 */
    /* 0x100d392c8: fmov s0, #-1.00000000 */
    /* 0x100d392cc: fadd s0, s9, s0 */
    /* ldr s1, [x25 + 0x1150] (untracked base) */
    /* 0x100d392d4: fsub s2, s8, s1 */
    /* [x25 + 0x267c] = x0; (untracked base) */  /* 0x100d392d8 */
    /* [x25 + 0x2680] = x0; (untracked base) */  /* 0x100d392dc */
    /* [x25 + 0x2684] = x0; (untracked base) */  /* 0x100d392e0 */
    /* [x25 + 0x2688] = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x158)) + 0x20)); (untracked base) */  /* 0x100d392f0 */
    *(uint64_t *)(frame + 0x2cc) = 0 csinc 0;  /* 0x100d39300 */
    goto *(dispatch_101db0aa8[0 csinc 0]);  /* table 101db0aa8, 64 entries; first: 0x100d38d18, 0x100d391e0, 0x100d39200, 0x100d36c98, 0x100d36cfc, 0x100d36d2c ... */  /* 0x100d39310 */
    *(uint64_t *)(frame + 0xa0c) = ((dispatch_table_101db0aa8[0 csinc 0]) == x0 ? 1 : 0);  /* 0x100d39320 */
    if (((dispatch_table_101db0aa8[0 csinc 0]) == x0 ) goto L_100d39334;  /* 0x100d39330 */
    goto L_100d36b98;  /* 0x100d39330 */
L_100d39338:;
    uint64_t t_9344 = sub_100d7dc8c((x0 > (dispatch_table_101db0aa8[0 csinc 0]) + x0 ? x0 : (dispatch_table_101db0aa8[0 csinc 0]) + x0) sbfiz x0, *(uint32_t *)(x0 + 0x28), t_8fc0, t_9160, (v16_3bdc - 0x10) - 0x10, t_8fc0);  /* 0x100d39344 */
    /* ldr x1, [x25 + 0x24b0] (untracked base) */
    *(uint64_t *)(frame + 0x9ec) = (x0 == x0 ? 1 : 0);  /* 0x100d39358 */
    if ((x0 == x0 ) goto L_100d39384;  /* 0x100d39368 */
    goto L_100d3936c;  /* 0x100d39368 */
    /* ldrsw x8, [x25 + 0x24a8] (untracked base) */
    uint64_t t_9378 = (uint64_t)_memcpy(t_9344, x0, x0 << x0);  /* 0x100d39378 */
    /* ldr x0, [x25 + 0x24b0] (untracked base) */
    uint64_t t_9380 = sub_100d7dea4(x0, x0, x0 << x0, t_9160, (v16_3bdc - 0x10) - 0x10, t_8fc0);  /* 0x100d39380 */
    /* [x25 + 0x24ac] = (x0 > (dispatch_table_101db0aa8[0 csinc 0]) + x0 ? x0 : (dispatch_table_101db0aa8[0 csinc 0]) + x0); (untracked base) */  /* 0x100d39388 */
    /* ldr w8, [x25 + 0x24a8] (untracked base) */
    goto L_100d399c8;  /* 0x100d39390 */
L_100d39394:;
    *(uint64_t *)(frame + 0x8bc) = (t_3dd8 > t_8fc0 ? 1 : 0);  /* 0x100d393a4 */
    if ((t_3dd8 > t_8fc0 ) goto L_100d389fc;  /* 0x100d393b4 */
    goto L_100d393b8;  /* 0x100d393b4 */
    /* ldr w8, [x25 + 0x24ac] (untracked base) */
    *(uint64_t *)(frame + 0x8ac) = ((x0 > (dispatch_table_101db0aa8[0 csinc 0]) + x0 ? x0 : (dispatch_table_101db0aa8[0 csinc 0]) + x0) == x0 ? 1 : 0);  /* 0x100d393d0 */
    uint64_t v8_93d8 = dispatch_table_101db0738[((x0 > (dispatch_table_101db0aa8[0 csinc 0]) + x0 ? x0 : (dispatch_table_101db0aa8[0 csinc 0]) + x0) == x0 ? 1 : 0)];  /* 0x100d393d8 */
    goto *(v8_93d8);  /* unresolved indirect jump */  /* 0x100d393e0 */
    goto L_100d39478;  /* 0x100d393e8 */
L_100d393ec:;
    *(uint64_t *)(frame + 0x88c) = ((x0 > (dispatch_table_101db0aa8[0 csinc 0]) + x0 ? x0 : (dispatch_table_101db0aa8[0 csinc 0]) + x0) == x0 ? 1 : 0);  /* 0x100d393f8 */
    uint64_t v9_9400 = dispatch_table_101db0748[((x0 > (dispatch_table_101db0aa8[0 csinc 0]) + x0 ? x0 : (dispatch_table_101db0aa8[0 csinc 0]) + x0) == x0 ? 1 : 0)];  /* 0x100d39400 */
    goto *(v9_9400);  /* unresolved indirect jump */  /* 0x100d39408 */
    uint64_t v9_9414 = (x0 > (dispatch_table_101db0aa8[0 csinc 0]) + x0 ? x0 : (dispatch_table_101db0aa8[0 csinc 0]) + x0) + (x0 > (dispatch_table_101db0aa8[0 csinc 0]) + x0 ? x0 : (dispatch_table_101db0aa8[0 csinc 0]) + x0) cinc x0;  /* 0x100d39414 */
    goto L_100d39420;  /* 0x100d39418 */
L_100d3941c:;
L_100d39420:;
    uint64_t v23_9424 = (x0 > (x0 > (dispatch_table_101db0aa8[0 csinc 0]) + x0 ? x0 : (dispatch_table_101db0aa8[0 csinc 0]) + x0) + x0 ? x0 : (x0 > (dispatch_table_101db0aa8[0 csinc 0]) + x0 ? x0 : (dispatch_table_101db0aa8[0 csinc 0]) + x0) + x0);  /* 0x100d39424 */
    uint64_t t_942c = sub_100d7dc8c(v23_9424 sbfiz x0, x0, x0 << x0, t_9160, (v16_3bdc - 0x10) - 0x10, t_8fc0);  /* 0x100d3942c */
    /* ldr x1, [x25 + 0x24b0] (untracked base) */
    *(uint64_t *)(frame + 0x86c) = (x0 == x0 ? 1 : 0);  /* 0x100d39440 */
    if ((x0 == x0 ) goto L_100d3946c;  /* 0x100d39450 */
    goto L_100d39454;  /* 0x100d39450 */
    /* ldrsw x8, [x25 + 0x24a8] (untracked base) */
    uint64_t t_9460 = (uint64_t)_memcpy(t_942c, x0, x0 << x0);  /* 0x100d39460 */
    /* ldr x0, [x25 + 0x24b0] (untracked base) */
    uint64_t t_9468 = sub_100d7dea4(x0, x0, x0 << x0, t_9160, (v16_3bdc - 0x10) - 0x10, t_8fc0);  /* 0x100d39468 */
    /* [x25 + 0x24ac] = v23_9424; (untracked base) */  /* 0x100d39470 */
    /* ldr w23, [x25 + 0x24a8] (untracked base) */
L_100d39478:;
    *(uint64_t *)(t_942c + x0) = (t_9380 + x0) & ~ t_9344 - (t_9344 & ~ (t_9380 + x0));  /* 0x100d39478 */
    *(uint64_t *)((x0 >> x0) & x0 | a5) = (*(uint32_t *)((x0 >> x0) & x0 | a5)) + x0;  /* 0x100d39488 */
L_100d39494:;
    uint64_t t_949c = (uint64_t)_strchr(t_9380 + x0, x0, x0 << x0);  /* 0x100d3949c */
    *(uint64_t *)(frame + 0x82c) = (t_949c == x0 ? 1 : 0);  /* 0x100d394a8 */
    if ((t_949c == x0 ) goto L_100d394bc;  /* 0x100d394b8 */
    goto L_100d39394;  /* 0x100d394b8 */
    uint64_t t_94c0 = (uint64_t)_strlen(t_9380 + x0);  /* 0x100d394c0 */
    *(uint64_t *)(frame + 0x80c) = ((t_3dd8 + x0) == x0 ? 1 : 0);  /* 0x100d394dc */
    if (((t_3dd8 + x0) == x0 ) goto L_100d394f0;  /* 0x100d394ec */
    goto L_100d39750;  /* 0x100d394ec */
    *(uint64_t *)(frame + 0x1c0) = ((*(uint32_t *)(x0 + 0x28)) + t_8a04 == x0 ? (t_9380 + x0) + t_94c0 : (*(uint32_t *)(x0 + 0x28)) + t_8a04);  /* 0x100d394f0 */
    /* ldr w8, [x25 + 0x24a8] (untracked base) */
    /* ldr w9, [x25 + 0x24ac] (untracked base) */
    *(uint64_t *)(frame + 0x7fc) = (x0 == x0 ? 1 : 0);  /* 0x100d39504 */
    if ((x0 == x0 ) goto L_100d39554;  /* 0x100d39514 */
    goto L_100d39518;  /* 0x100d39514 */
    /* ldr x9, [x25 + 0x24b0] (untracked base) */
    *(uint64_t *)(x0 + x0) = 0;  /* 0x100d3951c */
    *(uint64_t *)((x0 >> x0) & x0 | a5) = (*(uint32_t *)((x0 >> x0) & x0 | a5)) + x0;  /* 0x100d3952c */
    uint64_t v8_953c = (((*(uint32_t *)(x0 + 0x28)) + t_8a04 == x0 ? (t_9380 + x0) + t_94c0 : (*(uint32_t *)(x0 + 0x28)) + t_8a04) > t_942c ? 1 : 0);  /* 0x100d3953c */
    *(uint64_t *)(frame + 0x77c) = v8_953c;  /* 0x100d39540 */
    goto *(dispatch_101db07b8[v8_953c]);  /* table 101db07b8, 64 entries; first: 0x100d39798, 0x100d39770, 0x100d35d6c, 0x100d39798, 0x100d35d9c, 0x100d35da4 ... */  /* 0x100d39550 */
    *(uint64_t *)(frame + 0x7dc) = (dispatch_table_101db07b8[v8_953c] == x0 ? 1 : 0);  /* 0x100d39560 */
    if ((dispatch_table_101db07b8[v8_953c] == x0 ) goto L_100d3958c;  /* 0x100d39574 */
    goto L_100d39578;  /* 0x100d39574 */
    goto L_100d39594;  /* 0x100d39588 */
L_100d3958c:;
L_100d39594:;
    uint64_t t_95a0 = sub_100d7dc8c((x0 > (dispatch_table_101db07b8[v8_953c] + x0) ? x0 : dispatch_table_101db07b8[v8_953c] + x0) sbfiz x0, x0, x0 << x0, t_9160, (v16_3bdc - 0x10) - 0x10, t_8fc0);  /* 0x100d395a0 */
    /* ldr x1, [x25 + 0x24b0] (untracked base) */
    *(uint64_t *)(frame + 0x7bc) = (x0 == x0 ? 1 : 0);  /* 0x100d395b4 */
    if ((x0 == x0 ) goto L_100d39624;  /* 0x100d395c4 */
    goto L_100d395c8;  /* 0x100d395c4 */
    /* ldrsw x8, [x25 + 0x24a8] (untracked base) */
    uint64_t t_95d4 = (uint64_t)_memcpy(t_95a0, x0, x0 << x0);  /* 0x100d395d4 */
    /* ldr x0, [x25 + 0x24b0] (untracked base) */
    uint64_t t_95dc = sub_100d7dea4(x0, x0, x0 << x0, t_9160, (v16_3bdc - 0x10) - 0x10, t_8fc0);  /* 0x100d395dc */
    /* [x25 + 0x24ac] = (x0 > (dispatch_table_101db07b8[v8_953c] + x0) ? x0 : dispatch_table_101db07b8[v8_953c] + x0); (untracked base) */  /* 0x100d395e4 */
    /* ldr w8, [x25 + 0x24a8] (untracked base) */
    *(uint64_t *)(t_95a0 + x0) = 0;  /* 0x100d395ec */
    *(uint64_t *)(x0) = (*(uint32_t *)(x0)) + x0;  /* 0x100d395f8 */
    uint64_t v8_960c = (((*(uint32_t *)(x0 + 0x28)) + t_8a04 == x0 ? (t_9380 + x0) + t_94c0 : (*(uint32_t *)(x0 + 0x28)) + t_8a04) > t_942c ? 1 : 0);  /* 0x100d3960c */
    *(uint64_t *)(frame + 0x77c) = v8_960c;  /* 0x100d39610 */
    goto *(dispatch_101db07b8[v8_960c]);  /* table 101db07b8, 64 entries; first: 0x100d39798, 0x100d39770, 0x100d35d6c, 0x100d39798, 0x100d35d9c, 0x100d35da4 ... */  /* 0x100d39620 */
    /* [x25 + 0x24ac] = t_942c; (untracked base) */  /* 0x100d39628 */
    /* ldr w8, [x25 + 0x24a8] (untracked base) */
    *(uint64_t *)(t_95a0 + x0) = 0;  /* 0x100d39630 */
    *(uint64_t *)(x0) = (*(uint32_t *)(x0)) + x0;  /* 0x100d3963c */
    uint64_t v8_9650 = (((*(uint32_t *)(x0 + 0x28)) + t_8a04 == x0 ? (t_9380 + x0) + t_94c0 : (*(uint32_t *)(x0 + 0x28)) + t_8a04) > t_942c ? 1 : 0);  /* 0x100d39650 */
    *(uint64_t *)(frame + 0x77c) = v8_9650;  /* 0x100d39654 */
    goto *(dispatch_101db07b8[v8_9650]);  /* table 101db07b8, 64 entries; first: 0x100d39798, 0x100d39770, 0x100d35d6c, 0x100d39798, 0x100d35d9c, 0x100d35da4 ... */  /* 0x100d39664 */
    *(uint64_t *)(frame + 0x95c) = (x0 > t_8fc0 ? 1 : 0);  /* 0x100d3967c */
    if ((x0 > t_8fc0 ) goto L_100d389cc;  /* 0x100d3968c */
    goto L_100d39690;  /* 0x100d3968c */
    /* ldr w8, [x25 + 0x24ac] (untracked base) */
    *(uint64_t *)(frame + 0x94c) = (t_942c == x0 ? 1 : 0);  /* 0x100d396ac */
    if ((t_942c == x0 ) goto L_100d36a5c;  /* 0x100d396bc */
    goto L_100d396c0;  /* 0x100d396bc */
L_100d396c4:;
    *(uint64_t *)(t_942c + t_942c) = (t_95a0 & ~ t_942c) << x0 - (t_95a0 ^ t_942c);  /* 0x100d396c4 */
    *(uint64_t *)((x0 >> x0) & x0 | a5) = (*(uint32_t *)((x0 >> x0) & x0 | a5)) & x0 + (*(uint32_t *)((x0 >> x0) & x0 | a5)) | x0;  /* 0x100d396dc */
L_100d396e4:;
    uint64_t t_96fc = (uint64_t)_memchr(t_95a0, x0, (x0 & ~ t_95a0) << x0 - (x0 ^ t_95a0));  /* 0x100d396fc */
    *(uint64_t *)(frame + 0x8cc) = ((x0 csinc t_96fc) < x0 ? 1 : 0);  /* 0x100d39710 */
    if (((x0 csinc t_96fc) < x0 ) goto L_100d39668;  /* 0x100d39720 */
    goto L_100d39724;  /* 0x100d39720 */
    *(uint64_t *)(frame + 0x80c) = ((x0 ^ x0) + (x0 & x0) == x0 ? 1 : 0);  /* 0x100d39734 */
    if (((x0 ^ x0) + (x0 & x0) == x0 ) goto L_100d394f0;  /* 0x100d3974c */
    goto L_100d39750;  /* 0x100d3974c */
    *(uint64_t *)(frame + 0x1c0) = (x0 == x0 ? x0 csinc t_96fc : x0);  /* 0x100d39750 */
    *(uint64_t *)(frame + 0x77c) = ((x0 == x0 ? x0 csinc t_96fc : x0) > t_942c ? 1 : 0);  /* 0x100d3975c */
    if (((x0 == x0 ? x0 csinc t_96fc : x0) > t_942c ) goto L_100d39770;  /* 0x100d3976c */
    goto L_100d39798;  /* 0x100d3976c */
    /* 0x100d3977c: ccmp w28, w22, #0, eq */
    *(uint64_t *)(frame + 0x76c) = ((*(uint8_t *)((x0 == x0 ? x0 csinc t_96fc : x0) + -0x1)) > x0 ? 1 : 0);  /* 0x100d39784 */
    if (((*(uint8_t *)((x0 == x0 ? x0 csinc t_96fc : x0) + -0x1)) > x0 ) goto L_100d39798;  /* 0x100d39794 */
    goto L_100d35d6c;  /* 0x100d39794 */
    /* [x25 + 0x24b8] = (dispatch_table_101db07c8[((*(uint8_t *)((x0 == x0 ? x0 csinc t_96fc : x0) + -0x1)) > x0 ? 1 : 0)]) - t_942c; (untracked base) */  /* 0x100d397a0 */
    uint64_t v8_97ac = ((*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10)) < (x0 ^ x0) + (x0 & x0) ? *(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10) : (x0 ^ x0) + (x0 & x0));  /* 0x100d397ac */
    *(uint64_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10) = v8_97ac;  /* 0x100d397b0 */
    /* 0x100d397b4: scvtf s0, w28 */
    /* ldr s1, [x25 + 0x1150] (untracked base) */
    /* 0x100d397bc: fmul s0, s1, s0 */
    *(uint64_t *)(frame + 0x114) = x0;  /* 0x100d397c0 */
    *(uint64_t *)(frame + 0x6dc) = (a5 & 0x4000000) & (x0 + x0);  /* 0x100d397cc */
    goto *(dispatch_101db0808[(a5 & 0x4000000) & (x0 + x0)]);  /* table 101db0808, 64 entries; first: 0x100d397e0, 0x100d35ea4, 0x100d35ee0, 0x100d35fec, 0x100d35ee0, 0x100d35f20 ... */  /* 0x100d397dc */
    *(uint64_t *)(frame + 0xd8) = (dispatch_table_101db07c8[((*(uint8_t *)((x0 == x0 ? x0 csinc t_96fc : x0) + -0x1)) > x0 ? 1 : 0)]) - t_942c;  /* 0x100d397e0 */
    *(uint64_t *)(frame + 0xd0) = x0;  /* 0x100d397e4 */
    /* 0x100d397ec: movi d0, #0000000000000000 */
    *(uint64_t *)(frame + 0xf0) = x0;  /* 0x100d397f0 */
L_100d397f4:;
    *(uint64_t *)(frame + 0xf8) = x0;  /* 0x100d397f4 */
    /* 0x100d397f8: fmov s0, #1.00000000 */
    uint64_t t_9800 = sub_100d89ffc(0, x0, (x0 & ~ t_95a0) << x0 - (x0 ^ t_95a0), t_9160, (v16_3bdc - 0x10) - 0x10, t_8fc0);  /* 0x100d39800 */
    *(uint64_t *)(frame + 0x120) = t_9800;  /* 0x100d39804 */
    *(uint64_t *)(frame + 0x138) = 0;  /* 0x100d39808 */
    *(uint64_t *)(frame + 0x5cc) = (x0 + x0) | t_8d78;  /* 0x100d39814 */
    /* 0x100d39820: movi d15, #0000000000000000 */
    goto *(dispatch_101db08d8[(x0 + x0) | t_8d78]);  /* table 101db08d8, 64 entries; first: 0x100d38e0c, 0x100d39830, 0x100d39920, 0x100d39848, 0x100d3988c, 0x100d39874 ... */  /* 0x100d3982c */
    *(uint64_t *)(frame + 0x5bc) = a5 & 0x4000000;  /* 0x100d39834 */
    goto *(dispatch_101db08e8[a5 & 0x4000000]);  /* table 101db08e8, 64 entries; first: 0x100d39920, 0x100d39848, 0x100d3988c, 0x100d39874, 0x100d3988c, 0x100d398c8 ... */  /* 0x100d39844 */
    *(uint64_t *)(t_8fc0 + 0x64) = (x0 ^ x0) + (x0 & x0);  /* 0x100d3984c */
    *(uint64_t *)(frame + 0x5ac) = x0 + x0;  /* 0x100d39850 */
    goto *(dispatch_101db08f8[x0 + x0]);  /* table 101db08f8, 64 entries; first: 0x100d3988c, 0x100d39874, 0x100d3988c, 0x100d398c8, 0x100d36f40, 0x100d398f4 ... */  /* 0x100d39870 */
    *(uint64_t *)(frame + 0x59c) = *(uint8_t *)(t_8fc0 + 0x70);  /* 0x100d39878 */
    goto *(dispatch_101db0908[*(uint8_t *)(t_8fc0 + 0x70)]);  /* table 101db0908, 64 entries; first: 0x100d3988c, 0x100d398c8, 0x100d36f40, 0x100d398f4, 0x100d36bd0, 0x100d38af0 ... */  /* 0x100d39888 */
    *(uint64_t *)(frame + 0x4cc) = *(uint8_t *)(t_8fc0 + 0x71);  /* 0x100d39890 */
    /* 0x100d3989c: fmov s0, s14 */
    goto *(dispatch_101db0978[*(uint8_t *)(t_8fc0 + 0x71)]);  /* table 101db0978, 64 entries; first: 0x100d398ac, 0x100d38b9c, 0x100d38bb8, 0x100d38bdc, 0x100d38d3c, 0x100d38c1c ... */  /* 0x100d398a8 */
    /* 0x100d398ac: fcmp s14, s0 */
    *(uint64_t *)(frame + 0x48c) = ((*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10)) != (x0 ^ x0) + (x0 & x0) ? 1 : 0);  /* 0x100d398b4 */
    if (((*(uint32_t *)((v16_3bdc - 0x10) - 0x10 - 0x10 - 0x10)) != (x0 ^ x0) + (x0 & x0) ) goto L_100d38c1c;  /* 0x100d398c4 */
    goto L_100d38d3c;  /* 0x100d398c4 */
    *(uint64_t *)(frame + 0x58c) = ((a5 & 0x4000000) + (a5 & 0x4000000) | x0 == x0 ? 1 : 0);  /* 0x100d398dc */
    if (((a5 & 0x4000000) + (a5 & 0x4000000) | x0 == x0 ) goto L_100d398f4;  /* 0x100d398f0 */
    goto L_100d36f40;  /* 0x100d398f0 */
    /* 0x100d398f4: fmov s0, #0.25000000 */
    /* 0x100d398f8: fmul s0, s3, s0 */
    /* 0x100d39904: fcmp s5, s1 */
    *(uint64_t *)(frame + 0x57c) = ((a5 & 0x4000000) + (a5 & 0x4000000) | x0 < 0 ? 1 : 0);  /* 0x100d3990c */
    if (((a5 & 0x4000000) + (a5 & 0x4000000) | x0 < 0 ) goto L_100d38af0;  /* 0x100d3991c */
    goto L_100d36bd0;  /* 0x100d3991c */
    uint64_t t_9920 = sub_1017f233c(t_9800, x0, (v16_3bdc - 0x10) - 0x10 - 0x10, t_9160, (v16_3bdc - 0x10) - 0x10, t_8fc0);  /* 0x100d39920 */
L_100d39924:;
    /* 0x100d39938: fmov s1, s9 */
    uint64_t t_9940 = sub_100ce26ac(*(uint64_t *)((t_95a0 & ~ t_942c) << x0 - (t_95a0 ^ t_942c) + 0x1140), x0 csinc t_96fc, x0 + x0, *(uint32_t *)((t_95a0 & ~ t_942c) << x0 - (t_95a0 ^ t_942c) + 0x1150), (v16_3bdc - 0x10) - 0x10, t_8fc0);  /* 0x100d39940 */
    uint64_t v8_9958 = ((0x101db0928 != (*(uint32_t *)((t_95a0 & ~ t_942c) << x0 - (t_95a0 ^ t_942c) + 0x1150)) ? t_9940 : t_9940) < (x0 + x0) ? 1 : 0);  /* 0x100d39958 */
    *(uint64_t *)(frame + 0x9ac) = v8_9958;  /* 0x100d3995c */
    goto *(dispatch_101db06a8[v8_9958]);  /* table 101db06a8, 64 entries; first: 0x100d39724, 0x100d39970, 0x100d38974, 0x100d389d0, 0x100d394f0, 0x100d38994 ... */  /* 0x100d3996c */
    *(uint64_t *)(frame + 0xa3c) = ((x0 ^ x0) + (x0 & x0) > t_8fc0 ? 1 : 0);  /* 0x100d3997c */
    if (((x0 ^ x0) + (x0 & x0) > t_8fc0 ) goto L_100d39924;  /* 0x100d39990 */
    goto L_100d39994;  /* 0x100d39990 */
    uint64_t v28_999c = (0x101db0928 != (*(uint32_t *)((t_95a0 & ~ t_942c) << x0 - (t_95a0 ^ t_942c) + 0x1150)) ? t_9940 : t_9940) & ~ t_942c - (t_942c & ~ (0x101db0928 != (*(uint32_t *)((t_95a0 & ~ t_942c) << x0 - (t_95a0 ^ t_942c) + 0x1150)) ? t_9940 : t_9940));  /* 0x100d3999c */
    /* ldr w8, [x25 + 0x24a8] (untracked base) */
    /* ldr w9, [x25 + 0x24ac] (untracked base) */
    *(uint64_t *)(frame + 0xa2c) = (x0 == x0 ? 1 : 0);  /* 0x100d399b0 */
    if ((x0 == x0 ) goto L_100d39314;  /* 0x100d399c0 */
    goto L_100d399c4;  /* 0x100d399c0 */
L_100d399c8:;
    *(uint64_t *)(t_942c + x0) = v28_999c;  /* 0x100d399c8 */
    *(uint64_t *)((x0 >> x0) & x0 | a5) = (*(uint32_t *)((x0 >> x0) & x0 | a5)) + (*(uint32_t *)((t_95a0 & ~ t_942c) << x0 - (t_95a0 ^ t_942c) + 0x1150));  /* 0x100d399d8 */
    goto L_100d39924;  /* 0x100d399e4 */
L_100d399e8:;
    uint64_t v20_99e8 = (0x101db0928 != (*(uint32_t *)((t_95a0 & ~ t_942c) << x0 - (t_95a0 ^ t_942c) + 0x1150)) ? t_9940 : t_9940) + (*(uint32_t *)((t_95a0 & ~ t_942c) << x0 - (t_95a0 ^ t_942c) + 0x1150));  /* 0x100d399e8 */
    /* ldrsw x8, [x25 + 0xbb0] (untracked base) */
    *(uint64_t *)(frame + 0x17bc) = (v20_99e8 < x0 ? 1 : 0);  /* 0x100d399f8 */
    if ((v20_99e8 < x0 ) goto L_100d39a0c;  /* 0x100d39a08 */
    goto L_100d371f4;  /* 0x100d39a08 */
    /* ldr x8, [x25 + 0xbb8] (untracked base) */
    *(uint64_t *)((x0 ^ x0) + (x0 & x0) + (*(uint32_t *)((t_95a0 & ~ t_942c) << x0 - (t_95a0 ^ t_942c) + 0x1150))) = *(uint16_t *)(x0 + v20_99e8);  /* 0x100d39a1c */
    *(uint64_t *)(frame + 0x17ec) = ((*(uint16_t *)(x0 + v20_99e8)) == (*(uint32_t *)((t_95a0 & ~ t_942c) << x0 - (t_95a0 ^ t_942c) + 0x1150)) ? 1 : 0);  /* 0x100d39a20 */
    uint64_t v8_9a28 = dispatch_table_101dafe48[((*(uint16_t *)(x0 + v20_99e8)) == (*(uint32_t *)((t_95a0 & ~ t_942c) << x0 - (t_95a0 ^ t_942c) + 0x1150)) ? 1 : 0)];  /* 0x100d39a28 */
    goto *(v8_9a28);  /* unresolved indirect jump */  /* 0x100d39a30 */
}

// ---- 0x100d39a34..0x100d3a380 (595 insns) ----
uint64_t sub_100d39a34(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_a37c;
L_100d39a34:;
    *(uint64_t *)(frame + 0x24) = 0x101db0b28;  /* 0x100d39a60 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(0x10208139c)) == 0x0 ? 1 : 0);  /* 0x100d39a70 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d39a84 */
    *(uint64_t *)(frame + 0x10) = 0xa1e;  /* 0x100d39a8c */
    *(uint64_t *)(frame + 0x4) = 0x101db0b38;  /* 0x100d39a98 */
    if (((*(uint32_t *)(0x10208139c)) == 0x0 ) goto L_100d39b20;  /* 0x100d39aa8 */
    goto L_100d39aac;  /* 0x100d39aa8 */
    *(uint64_t *)(0x10208139c) = 0x1;  /* 0x100d39ab0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08) = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08)) | 0x8;  /* 0x100d39ac0 */
    *(uint64_t *)(frame + 0x0) = (a0 > 0xb ? 1 : 0);  /* 0x100d39acc */
    if ((a0 > 0xb ) goto L_100d3a37c;  /* 0x100d39adc */
    goto L_100d39ae0;  /* 0x100d39adc */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d39b1c;  /* 0x100d39b14 */
L_100d39b18:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d39b18 */
L_100d39b1c:;
    goto L_1018dac64;  /* 0x100d39b1c */
L_100d39b20:;
    *(uint8_t *)(0x101d9454b) = 0x62;  /* 0x100d39b3c */
    *(uint8_t *)(0x101d9454b + 0x1) = 0x6f;  /* 0x100d39b58 */
    *(uint8_t *)(0x101d9454b + 0x2) = 0x7f;  /* 0x100d39b64 */
    *(uint8_t *)(0x101d9454b + 0x3) = 0x6c;  /* 0x100d39b80 */
    *(uint8_t *)(0x101d9454b + 0x4) = 0x0;  /* 0x100d39b98 */
    *(uint8_t *)(0x101d94556) = 0x63;  /* 0x100d39bb0 */
    *(uint8_t *)(0x101d94556 + 0x1) = 0xd7;  /* 0x100d39bd4 */
    *(uint8_t *)(0x101d94556 + 0x2) = 0xffffff61;  /* 0x100d39bf8 */
    *(uint8_t *)(0x101d94556 + 0x3) = (0x7e & ~ 0x79) | 0x1 ^ 0x75;  /* 0x100d39c04 */
    *(uint8_t *)(0x101d94556 + 0x4) = 0x2a;  /* 0x100d39c1c */
    *(uint8_t *)(0x101d94556 + 0x5) = 0x87;  /* 0x100d39c34 */
    *(uint8_t *)(0x101d94537) = 0x64;  /* 0x100d39c40 */
    *(uint8_t *)(0x101d94537 + 0x1) = (0xb7 & ~ 0xd8) | 0x48;  /* 0x100d39c54 */
    *(uint8_t *)(0x101d94537 + 0x2) = 0x75;  /* 0x100d39c90 */
    *(uint8_t *)(0x101d94537 + 0x3) = 0x62;  /* 0x100d39ca8 */
    *(uint8_t *)(0x101d94537 + 0x4) = 0x6c;  /* 0x100d39cc0 */
    *(uint8_t *)(0x101d94537 + 0x5) = 0x65;  /* 0x100d39cc8 */
    *(uint8_t *)(0x101d94537 + 0x6) = 0x0;  /* 0x100d39ce0 */
    *(uint8_t *)(0x101d9451a) = 0x66;  /* 0x100d39d00 */
    *(uint8_t *)(0x101d9451a + 0x1) = 0x7c;  /* 0x100d39d18 */
    *(uint8_t *)(0x101d9451a + 0x2) = (0x61 | ~ 0xf1) & 0xff;  /* 0x100d39d30 */
    *(uint8_t *)(0x101d9451a + 0x3) = 0x61;  /* 0x100d39d38 */
    *(uint8_t *)(0x101d9451a + 0x4) = 0x75;  /* 0x100d39d50 */
    /* 0x100d39d54: bfxil w23, w4, #0, #1 */
    *(uint8_t *)(0x101d9451a + 0x5) = 0x0;  /* 0x100d39d5c */
    *(uint8_t *)(0x101d94525) = 0x35;  /* 0x100d39d7c */
    *(uint8_t *)(0x101d94525 + 0x1) = 0x2f;  /* 0x100d39d94 */
    *(uint8_t *)(0x101d94525 + 0x2) = (0x89 | ~ 0x45) & 0x77;  /* 0x100d39da0 */
    *(uint8_t *)(0x101d94525 + 0x3) = 0xfffffffffffffff7;  /* 0x100d39dac */
    *(uint8_t *)(0x101d94525 + 0x4) = (0xa9 & ~ 0x24) | 0x4 ^ 0x8d;  /* 0x100d39dc4 */
    *(uint8_t *)(0x101d9450f) = 0x7d;  /* 0x100d39dfc */
    *(uint8_t *)(0x101d9450f + 0x1) = 0xffffff6c;  /* 0x100d39e08 */
    *(uint8_t *)(0x101d9450f + 0x2) = 0x6c;  /* 0x100d39e20 */
    *(uint8_t *)(0x101d9450f + 0x3) = 0x75;  /* 0x100d39e2c */
    *(uint8_t *)(0x101d9450f + 0x4) = 0x7e;  /* 0x100d39e44 */
    *(uint8_t *)(0x101d9455f) = (0x2b & ~ 0xe) | 0x4;  /* 0x100d39e50 */
    *(uint8_t *)(0x101d9455f + 0x1) = 0xde & (0x21 | ~ 0x52);  /* 0x100d39e64 */
    *(uint8_t *)(0x101d9455f + 0x2) = 0x0;  /* 0x100d39e7c */
    *(uint8_t *)(0x101d944f4) = 0x53;  /* 0x100d39ea4 */
    *(uint8_t *)(0x101d944f4 + 0x1) = 0x36;  /* 0x100d39eb0 */
    *(uint8_t *)(0x101d944f4 + 0x2) = (0x17 & ~ 0x6a) | 0x68 ^ 0x49;  /* 0x100d39ec4 */
    *(uint8_t *)(0x101d944f4 + 0x3) = 0x15;  /* 0x100d39ed0 */
    *(uint8_t *)(0x101d944e4) = (0x5e & ~ 0xd) | 0x1;  /* 0x100d39efc */
    /* 0x100d39f0c: bfxil w7, w3, #0, #2 */
    *(uint8_t *)(0x101d944e4 + 0x1) = (0xfc & ~ 0xb7) ^ 0x78;  /* 0x100d39f14 */
    *(uint8_t *)(0x101d944e4 + 0x2) = (0x26 & ~ 0x14) | 0x10;  /* 0x100d39f30 */
    *(uint8_t *)(0x101d944e4 + 0x3) = 0x0;  /* 0x100d39f40 */
    *(uint8_t *)(0x101d944dc) = 0x22222255;  /* 0x100d39f5c */
    *(uint8_t *)(0x101d944dc + 0x1) = 0x31;  /* 0x100d39f6c */
    *(uint8_t *)(0x101d944dc + 0x2) = 0xd1;  /* 0x100d39f84 */
    *(uint8_t *)(0x101d944dc + 0x3) = 0x0;  /* 0x100d39f94 */
    *(uint8_t *)(0x101d944d4) = (0x6f & ~ 0x3c) | 0x10;  /* 0x100d39fc0 */
    *(uint8_t *)(0x101d944d4 + 0x1) = (0xa0 & ~ 0x91) | 0x11;  /* 0x100d39fdc */
    *(uint8_t *)(0x101d944d4 + 0x2) = (0xd3 | ~ 0x1a) & 0x3e;  /* 0x100d39ff8 */
    *(uint8_t *)(0x101d944d4 + 0x3) = (0x90 & ~ 0x90) | 0x0;  /* 0x100d3a00c */
    *(uint8_t *)(0x101d94506) = (0xcd & ~ 0x0) | 0x0 ^ 0x98;  /* 0x100d3a040 */
    *(uint8_t *)(0x101d94506 + 0x1) = 0xc9;  /* 0x100d3a04c */
    *(uint8_t *)(0x101d94506 + 0x2) = 0x34;  /* 0x100d3a058 */
    *(uint8_t *)(0x101d94506 + 0x3) = 0x0;  /* 0x100d3a068 */
    *(uint8_t *)(0x101d944c1) = (0x5a & ~ 0xa6) | 0xa4 ^ 0xaf;  /* 0x100d3a09c */
    *(uint8_t *)(0x101d944c1 + 0x1) = 0x38;  /* 0x100d3a0a8 */
    *(uint8_t *)(0x101d944c1 + 0x2) = 0x0;  /* 0x100d3a0b4 */
    *(uint8_t *)(0x101d944cd) = 0x25;  /* 0x100d3a0d4 */
    *(uint8_t *)(0x101d944cd + 0x1) = 0x75;  /* 0x100d3a0e0 */
    *(uint8_t *)(0x101d944cd + 0x2) = 0xd4 | (0x2b & ~ 0xd4);  /* 0x100d3a0f8 */
    *(uint8_t *)(0x101d94542) = (0x43 & ~ 0x66) | 0x24;  /* 0x100d3a124 */
    *(uint8_t *)(0x101d94542 + 0x1) = 0x1c;  /* 0x100d3a140 */
    *(uint8_t *)(0x101d94542 + 0x2) = (0xa3 & ~ 0xc5) | 0x44;  /* 0x100d3a158 */
    *(uint8_t *)(0x101d94542 + 0x3) = (0xda | ~ 0x25) & 0x25;  /* 0x100d3a174 */
    *(uint8_t *)(0x101d944c7) = (0x65 & ~ 0xc0) | 0x80 ^ 0xf0;  /* 0x100d3a1a4 */
    *(uint8_t *)(0x101d944c7 + 0x1) = (0x6d | ~ 0xaa) & 0xba;  /* 0x100d3a1bc */
    *(uint8_t *)(0x101d944c7 + 0x2) = 0x0;  /* 0x100d3a1c8 */
    *(uint8_t *)(0x101d9452d) = 0x25;  /* 0x100d3a1e8 */
    *(uint8_t *)(0x101d9452d + 0x1) = 0x77;  /* 0x100d3a1fc */
    *(uint8_t *)(0x101d9452d + 0x2) = (0x45 & ~ 0x45) | 0x0;  /* 0x100d3a214 */
    *(uint8_t *)(0x101d944fd) = 0x25;  /* 0x100d3a230 */
    *(uint8_t *)(0x101d944fd + 0x1) = (0x6b & ~ 0x7) | 0x4;  /* 0x100d3a24c */
    *(uint8_t *)(0x101d944fd + 0x2) = 0x6c;  /* 0x100d3a258 */
    *(uint8_t *)(0x101d944fd + 0x3) = 0x64;  /* 0x100d3a268 */
    *(uint8_t *)(0x101d944fd + 0x4) = 0x0;  /* 0x100d3a274 */
    *(uint8_t *)(0x101d944ec) = 0x55;  /* 0x100d3a294 */
    *(uint8_t *)(0x101d944ec + 0x1) = (0x7c & ~ 0x2b) | 0x3 ^ 0x64;  /* 0x100d3a2b4 */
    *(uint8_t *)(0x101d944ec + 0x2) = (0xd6 & ~ 0x3d) | 0x29 ^ 0xd9;  /* 0x100d3a2d0 */
    *(uint8_t *)(0x101d944ec + 0x3) = (0xb & ~ 0x2) | 0x0 ^ 0x9;  /* 0x100d3a2f4 */
    *(uint8_t *)(0x101d944bb) = 0x92 | (0x4c & ~ 0x96);  /* 0x100d3a320 */
    *(uint8_t *)(0x101d944bb + 0x1) = 0x64;  /* 0x100d3a32c */
    *(uint8_t *)(0x101d944bb + 0x2) = 0x31;  /* 0x100d3a344 */
    *(uint64_t *)(*(uint64_t *)(0x1020f86a0)) = 0x1;  /* 0x100d3a34c */
    *(uint64_t *)((*(uint64_t *)(0x1e2e)) + 0x1e08) = (*(uint32_t *)((*(uint64_t *)(0x1e2e)) + 0x1e08)) | 0x8;  /* 0x100d3a35c */
    *(uint64_t *)(frame + 0x70) = ((*(uint64_t *)(0x1020f86a0)) + 0x1e2e > 0xb ? 1 : 0);  /* 0x100d3a368 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x74)) + ((*(uint64_t *)(0x1020f86a0)) + 0x1e2e > 0xb ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d3a378 */
    uint64_t t_a37c = sub_1017f6904((*(uint64_t *)(0x1020f86a0)) + 0x1e2e, a1, 0x11, 0xd9, 0x9a, 0xba);  /* 0x100d3a37c */
}

// ---- 0x100d3a380..0x100d3b3b0 (1036 insns) ----
uint64_t sub_100d3a380(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x220];
    uint64_t t_af84;
    uint64_t t_afbc;
    uint64_t t_b000;
    uint64_t t_b008;
    uint64_t t_b010;
    uint64_t t_b014;
    uint64_t t_b034;
    uint64_t t_b054;
    uint64_t t_b0fc;
    uint64_t t_b144;
    uint64_t t_b180;
    uint64_t t_b190;
    uint64_t t_b19c;
    uint64_t t_b1b4;
    uint64_t t_b1e8;
    uint64_t t_b218;
    uint64_t t_b250;
    uint64_t t_b260;
    uint64_t t_b278;
    uint64_t t_b2c0;
    uint64_t t_b2d0;
    uint64_t t_b2e8;
    uint64_t t_b2f8;
    uint64_t t_b324;
    uint64_t t_b334;
    uint64_t t_b33c;
    uint64_t t_b340;
    uint64_t t_b3a8;
    uint64_t t_b3ac;
L_100d3a380:;
    *(uint64_t *)(frame + 0x60) = a4;  /* 0x100d3a3b4 */
    *(uint64_t *)(frame + 0x68) = a3;  /* 0x100d3a3b4 */
    *(uint64_t *)(frame + 0x250) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100d3a3d0 */
    *(uint64_t *)(frame + 0x248) = 0x101db0b48;  /* 0x100d3a3e0 */
    *(uint64_t *)(frame + 0x244) = ((*(uint32_t *)(0x1020813a0)) == 0x0 ? 1 : 0);  /* 0x100d3a3f8 */
    *(uint64_t *)(frame + 0x238) = 0x101d9f420;  /* 0x100d3a40c */
    *(uint64_t *)(frame + 0x234) = 0xa22;  /* 0x100d3a414 */
    *(uint64_t *)(frame + 0x228) = 0x101db0b58;  /* 0x100d3a428 */
    *(uint64_t *)(frame + 0x218) = 0x101db0b68;  /* 0x100d3a42c */
    *(uint64_t *)(frame + 0x208) = 0x101db0b78;  /* 0x100d3a440 */
    *(uint64_t *)(frame + 0x1f8) = 0x101db0b88;  /* 0x100d3a444 */
    *(uint64_t *)(frame + 0x1e8) = 0x101d9f420;  /* 0x100d3a448 */
    *(uint64_t *)(frame + 0x1e4) = 0xa29;  /* 0x100d3a458 */
    *(uint64_t *)(frame + 0x1d8) = 0x101db0b98;  /* 0x100d3a45c */
    *(uint64_t *)(frame + 0x1c8) = 0x101db0ba8;  /* 0x100d3a468 */
    *(uint64_t *)(frame + 0x1b8) = 0x101d9f420;  /* 0x100d3a46c */
    *(uint64_t *)(frame + 0x1b4) = 0xa2d;  /* 0x100d3a474 */
    *(uint64_t *)(frame + 0x1a8) = 0x101d9f420;  /* 0x100d3a478 */
    *(uint64_t *)(frame + 0x1a4) = 0xa2d;  /* 0x100d3a47c */
    *(uint64_t *)(frame + 0x198) = 0x101db0bb8;  /* 0x100d3a488 */
    *(uint64_t *)(frame + 0x188) = 0x101db0bc8;  /* 0x100d3a494 */
    *(uint64_t *)(frame + 0x178) = 0x101d9f420;  /* 0x100d3a498 */
    *(uint64_t *)(frame + 0x174) = 0xa3f;  /* 0x100d3a4a0 */
    *(uint64_t *)(frame + 0x168) = 0x101db0bd8;  /* 0x100d3a4ac */
    *(uint64_t *)(frame + 0x158) = 0x101db0be8;  /* 0x100d3a4b8 */
    *(uint64_t *)(frame + 0x148) = 0x101d9f420;  /* 0x100d3a4bc */
    *(uint64_t *)(frame + 0x144) = 0xa33;  /* 0x100d3a4c4 */
    *(uint64_t *)(frame + 0x138) = 0x101db0bf8;  /* 0x100d3a4d0 */
    *(uint64_t *)(frame + 0x128) = 0x101d9f420;  /* 0x100d3a4d4 */
    *(uint64_t *)(frame + 0x124) = 0xa35;  /* 0x100d3a4dc */
    *(uint64_t *)(frame + 0x118) = 0x101db0c08;  /* 0x100d3a4e8 */
    *(uint64_t *)(frame + 0x108) = 0x101d9f420;  /* 0x100d3a4ec */
    *(uint64_t *)(frame + 0x104) = 0xa37;  /* 0x100d3a4f4 */
    *(uint64_t *)(frame + 0xf8) = 0x101db0c18;  /* 0x100d3a500 */
    *(uint64_t *)(frame + 0xe8) = 0x101d9f420;  /* 0x100d3a504 */
    *(uint64_t *)(frame + 0xe4) = 0xa39;  /* 0x100d3a50c */
    *(uint64_t *)(frame + 0xd8) = 0x101db0c28;  /* 0x100d3a518 */
    *(uint64_t *)(frame + 0xc8) = 0x101d9f420;  /* 0x100d3a51c */
    *(uint64_t *)(frame + 0xc4) = 0xa3b;  /* 0x100d3a524 */
    *(uint64_t *)(frame + 0xb8) = 0x101db0c38;  /* 0x100d3a530 */
    *(uint64_t *)(frame + 0xa8) = 0x101d9f420;  /* 0x100d3a534 */
    *(uint64_t *)(frame + 0xa4) = 0xa3d;  /* 0x100d3a53c */
    *(uint64_t *)(frame + 0x98) = 0x101db0c48;  /* 0x100d3a548 */
    *(uint64_t *)(frame + 0x88) = 0x101d9f420;  /* 0x100d3a54c */
    *(uint64_t *)(frame + 0x84) = 0xa3f;  /* 0x100d3a550 */
    *(uint64_t *)(frame + 0x78) = 0x101d9f420;  /* 0x100d3a554 */
    *(uint64_t *)(frame + 0x74) = 0xa40;  /* 0x100d3a55c */
    if (((*(uint32_t *)(0x1020813a0)) == 0x0 ) goto L_100d3a568;  /* 0x100d3a564 */
    goto L_100d3ae2c;  /* 0x100d3a564 */
    *(uint8_t *)(0x101d94618) = 0x54 | (0xa9 & ~ 0x7d);  /* 0x100d3a594 */
    *(uint8_t *)(0x101d94618 + 0x1) = (0x39 & ~ 0x7c) | 0x44 ^ 0x45;  /* 0x100d3a5b8 */
    *(uint8_t *)(0x101d9454b) = 0x6e;  /* 0x100d3a5dc */
    *(uint8_t *)(0x101d9454b + 0x1) = 0x6f;  /* 0x100d3a5ec */
    *(uint8_t *)(0x101d9454b + 0x2) = (0xb6 & ~ 0x74) | 0x40 ^ 0xad;  /* 0x100d3a610 */
    *(uint8_t *)(0x101d9454b + 0x3) = 0x6e;  /* 0x100d3a624 */
    *(uint8_t *)(0x101d9454b + 0x4) = 0xff & (0x29 | ~ 0x29);  /* 0x100d3a64c */
    *(uint8_t *)(0x101d94556) = 0xdd & (0xb2 | ~ 0xd1);  /* 0x100d3a674 */
    *(uint8_t *)(0x101d94556 + 0x1) = 0xd7;  /* 0x100d3a68c */
    *(uint8_t *)(0x101d94556 + 0x2) = 0xffffff61;  /* 0x100d3a698 */
    *(uint8_t *)(0x101d94556 + 0x3) = 0x7b;  /* 0x100d3a6b0 */
    *(uint8_t *)(0x101d94556 + 0x4) = (0x10 & ~ 0x3a) | 0x2a;  /* 0x100d3a6c8 */
    *(uint8_t *)(0x101d94556 + 0x5) = 0x7;  /* 0x100d3a6dc */
    *(uint8_t *)(0x101d94537) = 0x64;  /* 0x100d3a6fc */
    *(uint8_t *)(0x101d94537 + 0x1) = 0x6f;  /* 0x100d3a70c */
    *(uint8_t *)(0x101d94537 + 0x2) = 0x0 | (0xae & ~ 0x24);  /* 0x100d3a72c */
    *(uint8_t *)(0x101d94537 + 0x3) = (0x85 | ~ 0x18) & 0x7a;  /* 0x100d3a748 */
    *(uint8_t *)(0x101d94537 + 0x4) = 0x6c;  /* 0x100d3a754 */
    *(uint8_t *)(0x101d94537 + 0x5) = 0x65;  /* 0x100d3a764 */
    *(uint8_t *)(0x101d94537 + 0x6) = (0x5d | ~ 0xa2) & 0xa2;  /* 0x100d3a780 */
    *(uint8_t *)(0x101d94614) = 0x2d;  /* 0x100d3a7a0 */
    *(uint8_t *)(0x101d94614 + 0x1) = 0x0;  /* 0x100d3a7b0 */
    *(uint8_t *)(0x101d9451a) = 0x76;  /* 0x100d3a7d8 */
    *(uint8_t *)(0x101d9451a + 0x1) = 0x6c;  /* 0x100d3a7e8 */
    *(uint8_t *)(0x101d9451a + 0x2) = (0x9e & ~ 0xf1) | 0x61;  /* 0x100d3a800 */
    *(uint8_t *)(0x101d9451a + 0x3) = 0xc | (0x92 & ~ 0xc);  /* 0x100d3a820 */
    *(uint8_t *)(0x101d9451a + 0x4) = 0x74;  /* 0x100d3a830 */
    *(uint8_t *)(0x101d9451a + 0x5) = 0x0;  /* 0x100d3a840 */
    *(uint8_t *)(0x101d94525) = (0x14 & ~ 0x31) | 0x21;  /* 0x100d3a86c */
    *(uint8_t *)(0x101d94525 + 0x1) = 0x2f;  /* 0x100d3a888 */
    *(uint8_t *)(0x101d94525 + 0x2) = 0xcd & (0x76 | ~ 0x45);  /* 0x100d3a8a8 */
    *(uint8_t *)(0x101d94525 + 0x3) = 0xfffffffffffffff7;  /* 0x100d3a8bc */
    *(uint8_t *)(0x101d94525 + 0x4) = 0x0;  /* 0x100d3a8d4 */
    *(uint8_t *)(0x101d9450f) = 0x25;  /* 0x100d3a8ec */
    *(uint8_t *)(0x101d9450f + 0x1) = 0xfffffffffffffffd;  /* 0x100d3a900 */
    *(uint8_t *)(0x101d9450f + 0x2) = 0x6d;  /* 0x100d3a918 */
    *(uint8_t *)(0x101d9450f + 0x3) = (0xd8 & ~ 0xad) | 0x25;  /* 0x100d3a930 */
    *(uint8_t *)(0x101d9450f + 0x4) = 0x0;  /* 0x100d3a93c */
    *(uint8_t *)(0x101d9455f) = 0x2f;  /* 0x100d3a960 */
    *(uint8_t *)(0x101d9455f + 0x1) = (0x21 & ~ 0x52) | 0x52;  /* 0x100d3a97c */
    /* 0x100d3a98c: bfxil w2, w0, #0, #5 */
    *(uint8_t *)(0x101d9455f + 0x2) = (0xe0 & ~ 0xc) ^ 0xec;  /* 0x100d3a994 */
    *(uint8_t *)(0x101d944f4) = 0x53;  /* 0x100d3a9b4 */
    *(uint8_t *)(0x101d944f4 + 0x1) = 0x76;  /* 0x100d3a9cc */
    *(uint8_t *)(0x101d944f4 + 0x2) = 0x34;  /* 0x100d3a9dc */
    *(uint8_t *)(0x101d944f4 + 0x3) = 0x15;  /* 0x100d3a9f0 */
    *(uint8_t *)(0x101d944e4) = (0xa1 | ~ 0xd) & 0x5f;  /* 0x100d3aa18 */
    *(uint8_t *)(0x101d944e4 + 0x1) = 0xff & (0x84 | ~ 0xb7);  /* 0x100d3aa38 */
    *(uint8_t *)(0x101d944e4 + 0x2) = (0x26 & ~ 0x14) | 0x10;  /* 0x100d3aa54 */
    *(uint8_t *)(0x101d944e4 + 0x3) = 0x0;  /* 0x100d3aa6c */
    *(uint8_t *)(0x101d944dc) = 0x77;  /* 0x100d3aa8c */
    *(uint8_t *)(0x101d944dc + 0x1) = 0x31;  /* 0x100d3aa9c */
    *(uint8_t *)(0x101d944dc + 0x2) = 0xd1;  /* 0x100d3aab8 */
    *(uint8_t *)(0x101d944dc + 0x3) = 0xff & (0xe9 | ~ 0xe9);  /* 0x100d3aad8 */
    *(uint8_t *)(0x101d944d4) = 0x53;  /* 0x100d3aaf8 */
    *(uint8_t *)(0x101d944d4 + 0x1) = 0x31;  /* 0x100d3ab08 */
    *(uint8_t *)(0x101d944d4 + 0x2) = (0x50 & ~ 0x1a) | 0xa ^ 0x7c;  /* 0x100d3ab24 */
    *(uint8_t *)(0x101d944d4 + 0x3) = 0x0;  /* 0x100d3ab34 */
    *(uint8_t *)(0x101d94506) = 0x55555555;  /* 0x100d3ab50 */
    *(uint8_t *)(0x101d94506 + 0x1) = 0xffffffffffffffff;  /* 0x100d3ab64 */
    *(uint8_t *)(0x101d94506 + 0x2) = 0x34;  /* 0x100d3ab70 */
    *(uint8_t *)(0x101d94506 + 0x3) = (0xc2 & ~ 0xc2) | 0x0;  /* 0x100d3ab8c */
    *(uint8_t *)(0x101d944c1) = 0x53;  /* 0x100d3abac */
    *(uint8_t *)(0x101d944c1 + 0x1) = 0xb7;  /* 0x100d3abc8 */
    *(uint8_t *)(0x101d944c1 + 0x2) = 0x6c | (0x93 & ~ 0x6c);  /* 0x100d3abec */
    *(uint8_t *)(0x101d944cd) = 0x2d;  /* 0x100d3ac0c */
    /* 0x100d3ac18: bfxil w0, w12, #0, #1 */
    *(uint8_t *)(0x101d944cd + 0x1) = 0x8b;  /* 0x100d3ac1c */
    *(uint8_t *)(0x101d944cd + 0x2) = 0x0;  /* 0x100d3ac34 */
    *(uint8_t *)(0x101d94542) = 0x25;  /* 0x100d3ac4c */
    *(uint8_t *)(0x101d94542 + 0x1) = (0x70 & ~ 0x1c) | 0xc;  /* 0x100d3ac64 */
    *(uint8_t *)(0x101d94542 + 0x2) = 0x66;  /* 0x100d3ac74 */
    *(uint8_t *)(0x101d94542 + 0x3) = 0x0;  /* 0x100d3ac84 */
    *(uint8_t *)(0x101d944c7) = (0xda & ~ 0xc0) | 0x0 ^ 0x4f;  /* 0x100d3acb4 */
    *(uint8_t *)(0x101d944c7 + 0x1) = (0x92 & ~ 0xaa) | 0x28;  /* 0x100d3acc8 */
    *(uint8_t *)(0x101d944c7 + 0x2) = 0x2f;  /* 0x100d3ace0 */
    *(uint8_t *)(0x101d9452d) = 0x25;  /* 0x100d3acfc */
    *(uint8_t *)(0x101d9452d + 0x1) = 0x66;  /* 0x100d3ad0c */
    *(uint8_t *)(0x101d9452d + 0x2) = 0x0;  /* 0x100d3ad18 */
    *(uint8_t *)(0x101d944fd) = 0x25;  /* 0x100d3ad34 */
    *(uint8_t *)(0x101d944fd + 0x1) = 0x97 & (0x6b | ~ 0x7);  /* 0x100d3ad54 */
    *(uint8_t *)(0x101d944fd + 0x2) = (0x9a & ~ 0xf6) | 0x64;  /* 0x100d3ad70 */
    *(uint8_t *)(0x101d944fd + 0x3) = 0x64;  /* 0x100d3ad80 */
    *(uint8_t *)(0x101d944fd + 0x4) = 0x0;  /* 0x100d3ad8c */
    *(uint8_t *)(0x101d944ec) = 0x55;  /* 0x100d3ada8 */
    *(uint8_t *)(0x101d944ec + 0x1) = (0x18 & ~ 0x2b) | 0x23;  /* 0x100d3adc0 */
    *(uint8_t *)(0x101d944ec + 0x2) = 0x3f;  /* 0x100d3add4 */
    *(uint8_t *)(0x101d944ec + 0x3) = 0x0;  /* 0x100d3ade0 */
    *(uint8_t *)(0x101d944bb) = (0xb3 & ~ 0x96) | 0x4;  /* 0x100d3ae08 */
    *(uint8_t *)(0x101d944bb + 0x1) = 0x64;  /* 0x100d3ae18 */
    *(uint8_t *)(0x101d944bb + 0x2) = 0x0;  /* 0x100d3ae28 */
    *(uint64_t *)(0x1020813a0) = 0x1;  /* 0x100d3ae30 */
    /* ldr x8, [x23 + 0x1460] (untracked base) */
    *(uint8_t *)(x0 + 0xce) = 0x1;  /* 0x100d3ae5c */
    *(uint64_t *)(frame + 0x224) = *(uint8_t *)(x0 + 0xd1);  /* 0x100d3ae64 */
    goto *(dispatch_101db0b58[*(uint8_t *)(x0 + 0xd1)]);  /* table 101db0b58, 64 entries; first: 0x100d3ae78, 0x100d3aefc, 0x100d3b3a8, 0x100d3ae94, 0x100d3aeb8, 0x100d3af04 ... */  /* 0x100d3ae74 */
    *(uint64_t *)(frame + 0x214) = (a6 == 0x40 ? 1 : 0);  /* 0x100d3ae80 */
    if ((a6 == 0x40 ) goto L_100d3ae94;  /* 0x100d3ae90 */
    goto L_100d3b3a8;  /* 0x100d3ae90 */
    *(uint64_t *)(frame + 0x204) = (a5 == 0x0 ? 1 : 0);  /* 0x100d3ae9c */
    *(uint64_t *)(frame + 0x50) = a2;  /* 0x100d3aea8 */
    *(uint64_t *)(frame + 0x58) = a0;  /* 0x100d3aea8 */
    *(uint64_t *)(frame + 0x4c) = a1;  /* 0x100d3aeac */
    if ((a5 == 0x0 ) goto L_100d3af04;  /* 0x100d3aeb4 */
    goto L_100d3aeb8;  /* 0x100d3aeb4 */
    /* ldr w8, [x23 + 0x1e08] (untracked base) */
    *(uint64_t *)(frame + 0x1d4) = ((a6 ^ 0xffffbfff) == a6 ? 1 : 0);  /* 0x100d3aee8 */
    if (((a6 ^ 0xffffbfff) == a6 ) goto L_100d3afa8;  /* 0x100d3aef8 */
    goto L_100d3af78;  /* 0x100d3aef8 */
    goto L_100d3b368;  /* 0x100d3af00 */
L_100d3af04:;
    *(uint64_t *)(frame + 0x1f4) = ((x23 + ((x0 | 0xfffffff7) == 0x1 ? 0x2548 : 0x1e2e)) > 0xb ? 1 : 0);  /* 0x100d3af0c */
    if (((x23 + ((x0 | 0xfffffff7) == 0x1 ? 0x2548 : 0x1e2e)) > 0xb ) goto L_100d3b3ac;  /* 0x100d3af1c */
    goto L_100d3af20;  /* 0x100d3af1c */
    /* ldr w8, [x23 + 0x1e08] (untracked base) */
    *(uint64_t *)(frame + 0x1d4) = ((a6 ^ 0xffffbfff) == a6 ? 1 : 0);  /* 0x100d3af64 */
    if (((a6 ^ 0xffffbfff) == a6 ) goto L_100d3afa8;  /* 0x100d3af74 */
    goto L_100d3af78;  /* 0x100d3af74 */
    uint64_t t_af84 = sub_100d1f914(x23 + ((x0 | 0xfffffff7) == 0x1 ? 0x2548 : 0x1e2e), a2, x23 + ((x0 | 0xfffffff7) == 0x1 ? 0x2548 : 0x1e2e), 0xd9, 0x21 & ~ 0x52, 0xde);  /* 0x100d3af84 */
    *(uint64_t *)(frame + 0x1c4) = (t_af84 == 0x0 ? 1 : 0);  /* 0x100d3af94 */
    if ((t_af84 == 0x0 ) goto L_100d3b0a0;  /* 0x100d3afa4 */
    goto L_100d3afa8;  /* 0x100d3afa4 */
    uint64_t t_afbc = sub_100d1da28(frame + 0x0, 0x40, x23 + ((x0 | 0xfffffff7) == 0x1 ? 0x2548 : 0x1e2e), a2, a5, 0xde);  /* 0x100d3afbc */
    /* ldr w8, [x23 + 0x1e0c] (untracked base) */
    /* [x23 + 0x1e0c] = x0 | 0x10000; (untracked base) */  /* 0x100d3afc8 */
    *(uint64_t *)(frame + 0x194) = (a3 == 0x0 ? 1 : 0);  /* 0x100d3afec */
    if ((a3 == 0x0 ) goto L_100d3b0e4;  /* 0x100d3affc */
    goto L_100d3b000;  /* 0x100d3affc */
    uint64_t t_b000 = sub_100df09cc(t_afbc, 0x40, x23 + ((x0 | 0xfffffff7) == 0x1 ? 0x2548 : 0x1e2e), a2, a5, 0xde);  /* 0x100d3b000 */
    /* 0x100d3b004: fmov s8, s0 */
    uint64_t t_b008 = sub_100df09e8(t_b000, 0x40, x23 + ((x0 | 0xfffffff7) == 0x1 ? 0x2548 : 0x1e2e), a2, a5, 0xde);  /* 0x100d3b008 */
    uint64_t t_b010 = sub_100de096c(a0, 0x40, x23 + ((x0 | 0xfffffff7) == 0x1 ? 0x2548 : 0x1e2e), a2, a5, 0xde);  /* 0x100d3b010 */
    uint64_t t_b014 = sub_100df08ac(t_b010, 0x40, x23 + ((x0 | 0xfffffff7) == 0x1 ? 0x2548 : 0x1e2e), a2, a5, 0xde);  /* 0x100d3b014 */
    /* ldr s1, [x23 + 0xca4] (untracked base) */
    /* 0x100d3b01c: fadd s1, s8, s1 */
    /* 0x100d3b020: fmov s2, #-2.00000000 */
    /* 0x100d3b024: fmadd s0, s1, s2, s0 */
    /* 0x100d3b028: fmov s1, #1.00000000 */
    /* 0x100d3b02c: fcmp s0, s1 */
    /* 0x100d3b030: fcsel s0, s1, s0, ls */
    uint64_t t_b034 = sub_100d853b4(t_b014, 0x40, x23 + ((x0 | 0xfffffff7) == 0x1 ? 0x2548 : 0x1e2e), a2, a5, 0xde);  /* 0x100d3b034 */
    uint64_t t_b054 = sub_100d3b3b0(x0 + 0x10191c000, frame + 0x0, x0, (a6 + (a6 ^ 0x10001000)) - (a6 & ~ 0x10001000), x0, x0);  /* 0x100d3b054 */
    *(uint64_t *)(frame + 0x154) = t_b054;  /* 0x100d3b058 */
    goto *(dispatch_101db0be8[t_b054]);  /* table 101db0be8, 64 entries; first: 0x100d3b06c, 0x100d3b128, 0x100d3b17c, 0x100d3b188, 0x100d3b1cc, 0x100d3b224 ... */  /* 0x100d3b068 */
    /* [x23 + 0xc8c] = a5 >> x0; (untracked base) */  /* 0x100d3b080 */
    *(uint64_t *)(frame + 0x134) = (a6 == x0 ? 1 : 0);  /* 0x100d3b08c */
    if ((a6 == x0 ) goto L_100d3b188;  /* 0x100d3b09c */
    goto L_100d3b17c;  /* 0x100d3b09c */
    *(uint8_t *)(x0) = 0;  /* 0x100d3b0a0 */
    /* ldr w8, [x23 + 0x1e0c] (untracked base) */
    /* [x23 + 0x1e0c] = x0 | x0; (untracked base) */  /* 0x100d3b0ac */
    *(uint64_t *)(frame + 0x194) = (a3 == x0 ? 1 : 0);  /* 0x100d3b0d0 */
    if ((a3 == x0 ) goto L_100d3b0e4;  /* 0x100d3b0e0 */
    goto L_100d3b000;  /* 0x100d3b0e0 */
    uint64_t t_b0fc = sub_100d3b3b0(a0, x0, x0, (a6 + (a6 ^ x0)) - (a6 & ~ x0), x0, x0);  /* 0x100d3b0fc */
    *(uint64_t *)(frame + 0x184) = t_b0fc;  /* 0x100d3b100 */
    goto *(dispatch_101db0bc8[t_b0fc]);  /* table 101db0bc8, 64 entries; first: 0x100d3b114, 0x100d3b1d0, 0x100d3b368, 0x100d3b214, 0x100d3b06c, 0x100d3b128 ... */  /* 0x100d3b110 */
    /* ldr w8, [x23 + 0x1e44] (untracked base) */
    /* [x23 + 0x1e44] = x0 & x0; (untracked base) */  /* 0x100d3b120 */
    goto L_100d3b368;  /* 0x100d3b124 */
L_100d3b128:;
    uint64_t t_b144 = sub_100d1e8c4(x0, a1, a2, a5, ((a6 ^ x0) == a6 ? 0 : x23 + x0), x0);  /* 0x100d3b144 */
    /* [x23 + 0xc8c] = a5 >> x0; (untracked base) */  /* 0x100d3b158 */
    *(uint64_t *)(frame + 0x134) = (a6 == x0 ? 1 : 0);  /* 0x100d3b164 */
    if ((a6 == x0 ) goto L_100d3b188;  /* 0x100d3b178 */
    goto L_100d3b17c;  /* 0x100d3b178 */
    uint64_t t_b180 = sub_100dd5004(x0, a1, a2, a5, ((a6 ^ x0) == a6 ? 0 : x23 + x0), x0);  /* 0x100d3b180 */
    uint64_t t_b190 = sub_100dd4a54(x0, x0, a2, a5, ((a6 ^ x0) == a6 ? 0 : x23 + x0), x0);  /* 0x100d3b190 */
    /* ldr s1, [x23 + 0xca4] (untracked base) */
    /* 0x100d3b198: movi d0, #0000000000000000 */
    uint64_t t_b19c = sub_100def72c(t_b190, x0, a2, a5, ((a6 ^ x0) == a6 ? 0 : x23 + x0), x0);  /* 0x100d3b19c */
    *(uint64_t *)((frame + 0x0) - 0x10) = x0;  /* 0x100d3b1a0 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = x0;  /* 0x100d3b1a0 */
    uint64_t t_b1b4 = sub_100d127cc(x0 + 0x101d94000, (frame + 0x0) - 0x10, x0, a5, ((a6 ^ x0) == a6 ? 0 : x23 + x0), x0);  /* 0x100d3b1b4 */
    *(uint64_t *)(frame + 0x114) = t_b1b4;  /* 0x100d3b1b8 */
    goto *(dispatch_101db0c08[t_b1b4]);  /* table 101db0c08, 64 entries; first: 0x100d3b1cc, 0x100d3b224, 0x100d3b290, 0x100d3b294, 0x100d3b2e8, 0x100d3b2ec ... */  /* 0x100d3b1c8 */
    goto L_100d3b258;  /* 0x100d3b1cc */
L_100d3b1d0:;
    uint64_t t_b1e8 = sub_100d1e8c4(t_b144, a1, a2, a5, (a6 == x0 ? 0 : x23 + x0), x0);  /* 0x100d3b1e8 */
    /* ldr w9, [x23 + 0x1e44] (untracked base) */
    /* [x23 + 0x1e44] = x0 & x0; (untracked base) */  /* 0x100d3b1fc */
    *(uint64_t *)(frame + 0x164) = t_b1e8;  /* 0x100d3b200 */
    goto *(dispatch_101db0bd8[t_b1e8]);  /* table 101db0bd8, 64 entries; first: 0x100d3b368, 0x100d3b214, 0x100d3b06c, 0x100d3b128, 0x100d3b17c, 0x100d3b188 ... */  /* 0x100d3b210 */
    /* ldr w0, [x23 + 0x1e40] (untracked base) */
    uint64_t t_b218 = sub_100d9e690(x0, a1, a2, a5, (a6 == x0 ? 0 : x23 + x0), x0);  /* 0x100d3b218 */
    goto L_100d3b368;  /* 0x100d3b220 */
L_100d3b224:;
    /* ldrb w8, [x23 + 0xfc] (untracked base) */
    uint64_t t_b250 = sub_100d1dce4(a1, x0, a2, a2, ((a4 != x0 ? 1 : 0) != x0 ? a4 : a3), x0);  /* 0x100d3b250 */
L_100d3b258:;
    /* ldr s1, [x23 + 0xca4] (untracked base) */
    /* 0x100d3b25c: movi d0, #0000000000000000 */
    uint64_t t_b260 = sub_100def72c(t_b250, x0, a2, a2, ((a4 != x0 ? 1 : 0) != x0 ? a4 : a3), x0);  /* 0x100d3b260 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = x0;  /* 0x100d3b264 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 + 0x8) = x0;  /* 0x100d3b264 */
    uint64_t t_b278 = sub_100d127cc(x0 + 0x101d94000, (frame + 0x0) - 0x10 - 0x10, x0, a2, ((a4 != x0 ? 1 : 0) != x0 ? a4 : a3), x0);  /* 0x100d3b278 */
    *(uint64_t *)(frame + 0xf4) = t_b278;  /* 0x100d3b27c */
    goto *(dispatch_101db0c18[t_b278]);  /* table 101db0c18, 64 entries; first: 0x100d3b290, 0x100d3b294, 0x100d3b2e8, 0x100d3b2ec, 0x100d3b318, 0x100d3b338 ... */  /* 0x100d3b28c */
    goto L_100d3b2c8;  /* 0x100d3b290 */
L_100d3b294:;
    /* ldrb w8, [x23 + 0xfc] (untracked base) */
    uint64_t t_b2c0 = sub_100d1dce4(a1, x0, a2, a2, ((a4 != x0 ? 1 : 0) != x0 ? a4 : a3), x0);  /* 0x100d3b2c0 */
L_100d3b2c8:;
    uint64_t t_b2d0 = sub_100dd4bd0(t_b2c0, x0, a2, a2, ((a4 != x0 ? 1 : 0) != x0 ? a4 : a3), x0);  /* 0x100d3b2d0 */
    *(uint64_t *)(frame + 0xd4) = (a6 == x0 ? 1 : 0);  /* 0x100d3b2d4 */
    if ((a6 == x0 ) goto L_100d3b2ec;  /* 0x100d3b2e4 */
    goto L_100d3b2e8;  /* 0x100d3b2e4 */
    uint64_t t_b2e8 = sub_100dd5270(t_b2d0, x0, a2, a2, ((a4 != x0 ? 1 : 0) != x0 ? a4 : a3), x0);  /* 0x100d3b2e8 */
    uint64_t t_b2f8 = sub_100d92040(a6, x0, a2, a2, ((a4 != x0 ? 1 : 0) != x0 ? a4 : a3), x0);  /* 0x100d3b2f8 */
    *(uint64_t *)(frame + 0xb4) = (t_b2f8 == a6 ? 1 : 0);  /* 0x100d3b304 */
    if ((t_b2f8 == a6 ) goto L_100d3b338;  /* 0x100d3b314 */
    goto L_100d3b318;  /* 0x100d3b314 */
    /* ldr s1, [x23 + 0xca4] (untracked base) */
    /* 0x100d3b320: movi d0, #0000000000000000 */
    uint64_t t_b324 = sub_100def72c(t_b2f8, x0, a2, a2, ((a4 != x0 ? 1 : 0) != x0 ? a4 : a3), x0);  /* 0x100d3b324 */
    uint64_t t_b334 = sub_100d101e0(a6, t_b2f8, x0, a2, ((a4 != x0 ? 1 : 0) != x0 ? a4 : a3), x0);  /* 0x100d3b334 */
    uint64_t t_b33c = sub_100de2c30(t_b334, t_b2f8, x0, a2, ((a4 != x0 ? 1 : 0) != x0 ? a4 : a3), x0);  /* 0x100d3b33c */
    uint64_t t_b340 = sub_100deeac4(t_b33c, t_b2f8, x0, a2, ((a4 != x0 ? 1 : 0) != x0 ? a4 : a3), x0);  /* 0x100d3b340 */
    /* ldr w8, [x23 + 0x1e44] (untracked base) */
    /* [x23 + 0x1e44] = x0 & x0; (untracked base) */  /* 0x100d3b350 */
    *(uint64_t *)(frame + 0x94) = x0;  /* 0x100d3b354 */
    goto *(dispatch_101db0c48[x0]);  /* table 101db0c48, 64 entries; first: 0x100d3b368, 0x100d3b214, 0x100d3b414, 0x100d3b3ec, 0x100d3b51c, 0x100d3b5ec ... */  /* 0x100d3b364 */
L_100d3b368:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100d3b3a4;  /* 0x100d3b37c */
L_100d3b380:;
    return x0;  /* 0x100d3b3a0 */
L_100d3b3a4:;
    ___stack_chk_fail(x0, t_b2f8, x0);  /* 0x100d3b3a4 */
    uint64_t t_b3a8 = sub_1017f7034(0, t_b2f8, x0, a2, ((a4 != x0 ? 1 : 0) != x0 ? a4 : a3), x0);  /* 0x100d3b3a8 */
    uint64_t t_b3ac = sub_1017f77a8(t_b3a8, t_b2f8, x0, a2, ((a4 != x0 ? 1 : 0) != x0 ? a4 : a3), x0);  /* 0x100d3b3ac */
}

// ---- 0x100d3b3b0..0x100d3b418 (26 insns) ----
uint64_t sub_100d3b3b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_b404;
    uint64_t t_b414;
L_100d3b3b0:;
    *(uint64_t *)(frame + 0x10) = 0x101db0c58;  /* 0x100d3b3d0 */
    *(uint64_t *)(frame + 0xc) = (a3 == 0x4000000 ? 1 : 0);  /* 0x100d3b3dc */
    if ((a3 == 0x4000000 ) goto L_100d3b3ec;  /* 0x100d3b3e8 */
    goto L_100d3b414;  /* 0x100d3b3e8 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100d3b3f8 */
    uint64_t t_b404 = sub_100d32044(a0, 0x0, a1, a2, frame + 0x0, a3);  /* 0x100d3b404 */
    return t_b404;  /* 0x100d3b410 */
    uint64_t t_b414 = sub_1017f7edc(t_b404, 0x0, a1, a2, frame + 0x0, a3);  /* 0x100d3b414 */
}

// ---- 0x100d3b418..0x100d3be84 (667 insns) ----
uint64_t sub_100d3b418(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x190];
    uint64_t t_b548;
    uint64_t t_b554;
    uint64_t t_b558;
    uint64_t t_b560;
    uint64_t t_b594;
    uint64_t t_b5a4;
    uint64_t t_b5d0;
    uint64_t t_b5e0;
    uint64_t t_b5e4;
    uint64_t t_bdf0;
    uint64_t t_be18;
    uint64_t t_be38;
    uint64_t t_be54;
    uint64_t t_be58;
L_100d3b418:;
    *(uint64_t *)(frame + 0x8) = a7;  /* 0x100d3b43c */
    *(uint64_t *)(frame + 0x0) = a6;  /* 0x100d3b440 */
    *(uint64_t *)(frame + 0xb0) = 0x101db0c68;  /* 0x100d3b470 */
    *(uint64_t *)(frame + 0xac) = ((*(uint32_t *)(0x1020813a4)) == 0x0 ? 1 : 0);  /* 0x100d3b480 */
    *(uint64_t *)(frame + 0xa0) = 0x101d9f420;  /* 0x100d3b494 */
    *(uint64_t *)(frame + 0x9c) = 0xa44;  /* 0x100d3b49c */
    *(uint64_t *)(frame + 0x90) = 0x101db0c78;  /* 0x100d3b4a8 */
    *(uint64_t *)(frame + 0x80) = 0x101db0c88;  /* 0x100d3b4b4 */
    *(uint64_t *)(frame + 0x70) = 0x101d9f420;  /* 0x100d3b4b8 */
    *(uint64_t *)(frame + 0x6c) = 0xa48;  /* 0x100d3b4c0 */
    *(uint64_t *)(frame + 0x60) = 0x101db0c98;  /* 0x100d3b4cc */
    *(uint64_t *)(frame + 0x50) = 0x101db0ca8;  /* 0x100d3b4d8 */
    *(uint64_t *)(frame + 0x40) = 0x101d9f420;  /* 0x100d3b4dc */
    *(uint64_t *)(frame + 0x3c) = 0xa4a;  /* 0x100d3b4e4 */
    *(uint64_t *)(frame + 0x30) = 0x101db0cb8;  /* 0x100d3b4f0 */
    *(uint64_t *)(frame + 0x20) = 0x101d9f420;  /* 0x100d3b4f4 */
    *(uint64_t *)(frame + 0x1c) = 0xa4c;  /* 0x100d3b4fc */
    *(uint64_t *)(frame + 0x10) = 0x101d9f420;  /* 0x100d3b500 */
    *(uint64_t *)(frame + 0xc) = 0xa4d;  /* 0x100d3b508 */
    if (((*(uint32_t *)(0x1020813a4)) == 0x0 ) goto L_100d3b5ec;  /* 0x100d3b518 */
    goto L_100d3b51c;  /* 0x100d3b518 */
    *(uint64_t *)(0x1020813a4) = 0x1;  /* 0x100d3b520 */
    /* ldr x9, [x19 + 0x1460] (untracked base) */
    *(uint8_t *)(x0 + 0xce) = 0x1;  /* 0x100d3b52c */
    *(uint64_t *)(frame + 0x8c) = *(uint8_t *)(x0 + 0xd1);  /* 0x100d3b534 */
    goto *(dispatch_101db0c78[*(uint8_t *)(x0 + 0xd1)]);  /* table 101db0c78, 64 entries; first: 0x100d3b548, 0x100d3bdb4, 0x100d3b594, 0x100d3bddc, 0x100d3b5c4, 0x100d3b5e4 ... */  /* 0x100d3b544 */
    uint64_t t_b548 = sub_100df09e8(a0, a1, a2, a3, a4, a5);  /* 0x100d3b548 */
    uint64_t t_b554 = sub_100de096c(a0, a1, a2, a3, a4, a5);  /* 0x100d3b554 */
    uint64_t t_b558 = sub_100df08ac(t_b554, a1, a2, a3, a4, a5);  /* 0x100d3b558 */
    uint64_t t_b560 = sub_100df0020(a3, a1, a2, a3, a4, a5);  /* 0x100d3b560 */
    *(uint64_t *)(frame + 0x7c) = (a3 > 0x0 ? 1 : 0);  /* 0x100d3b580 */
    if ((a3 > 0x0 ) goto L_100d3bddc;  /* 0x100d3b590 */
    goto L_100d3b594;  /* 0x100d3b590 */
    uint64_t t_b594 = sub_100de2c30(t_b560, a1, a2, a3, a4, a5);  /* 0x100d3b594 */
    uint64_t t_b5a4 = sub_100d92040(a5, 0x0, a2, a3, a4, a5);  /* 0x100d3b5a4 */
    *(uint64_t *)(frame + 0x5c) = (t_b5a4 == a5 ? 1 : 0);  /* 0x100d3b5b0 */
    if ((t_b5a4 == a5 ) goto L_100d3b5e4;  /* 0x100d3b5c0 */
    goto L_100d3b5c4;  /* 0x100d3b5c0 */
    /* ldr s1, [x19 + 0xca4] (untracked base) */
    /* 0x100d3b5cc: movi d0, #0000000000000000 */
    uint64_t t_b5d0 = sub_100def72c(t_b5a4, 0x0, a2, a3, a4, a5);  /* 0x100d3b5d0 */
    uint64_t t_b5e0 = sub_100d101e0(a5, t_b5a4, x0, a3, a4, a5);  /* 0x100d3b5e0 */
    uint64_t t_b5e4 = sub_100deeac4(t_b5e0, t_b5a4, x0, a3, a4, a5);  /* 0x100d3b5e4 */
    goto L_100d3bdb8;  /* 0x100d3b5e8 */
L_100d3b5ec:;
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d3b608 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d3b618 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3b628 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0 | (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x3)));  /* 0x100d3b648 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) & x0 + x0;  /* 0x100d3b660 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) - (*(uint8_t *)(x0 + 0x101d94000)) & x0 - x0;  /* 0x100d3b688 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0 | (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0;  /* 0x100d3b6a0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0 - x0;  /* 0x100d3b6b4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d3b6c4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d3b6d0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x5) = (*(uint8_t *)((x0 + 0x101d94000) + 0x5)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x5)) & x0 - x0;  /* 0x100d3b6e4 */
    *(uint8_t *)(x0 + 0x101d94000) = (x0 & ~ (*(uint8_t *)(x0 + 0x101d94000))) | (*(uint8_t *)(x0 + 0x101d94000)) & x0;  /* 0x100d3b710 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d3b720 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3b730 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d3b740 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x4))) | (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) & x0;  /* 0x100d3b75c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x5) = (*(uint8_t *)((x0 + 0x101d94000) + 0x5)) ^ x0;  /* 0x100d3b76c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x6) = (*(uint8_t *)((x0 + 0x101d94000) + 0x6)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x6)) & x0 - x0;  /* 0x100d3b780 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) - (*(uint8_t *)(x0 + 0x101d94000)) & x0 - x0;  /* 0x100d3b7a8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d3b7b8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3b7c4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d3b7d4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d3b7e4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x5) = (*(uint8_t *)((x0 + 0x101d94000) + 0x5)) ^ x0;  /* 0x100d3b7f4 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d3b814 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d3b820 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3b830 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d3b83c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d3b84c */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d3b86c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d3b878 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3b888 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0 | (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0 ^ x0;  /* 0x100d3b8a4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d3b8b8 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) & x0 | (*(uint8_t *)(x0 + 0x101d94000)) & x0 ^ x0;  /* 0x100d3b8e0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d3b8f0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) | x0 & (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) | x0;  /* 0x100d3b90c */
    *(uint8_t *)(x0 + 0x101d94000) = (x0 & ~ (*(uint8_t *)(x0 + 0x101d94000))) | (*(uint8_t *)(x0 + 0x101d94000)) & x0;  /* 0x100d3b938 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) | x0 & (x0 | ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1)));  /* 0x100d3b958 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3b968 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0 - x0;  /* 0x100d3b97c */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d3b998 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d3b9a8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3b9b8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x3))) | (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0;  /* 0x100d3b9d4 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d3b9f0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d3ba00 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0 | (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0;  /* 0x100d3ba18 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x3))) | (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0;  /* 0x100d3ba34 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d3ba54 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (x0 | ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1))) & (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) | x0;  /* 0x100d3ba70 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3ba80 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d3ba98 */
    *(uint8_t *)(x0 + 0x101d94000) = (x0 & ~ (*(uint8_t *)(x0 + 0x101d94000))) | (*(uint8_t *)(x0 + 0x101d94000)) & x0 ^ x0;  /* 0x100d3bab8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = *(uint8_t *)((x0 + 0x101d94000) + 0x1);  /* 0x100d3bac4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0 + x0;  /* 0x100d3bad8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d3bae8 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d3bb08 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d3bb14 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3bb28 */
    *(uint8_t *)(x0 + 0x101d94000) = (x0 & ~ (*(uint8_t *)(x0 + 0x101d94000))) | (*(uint8_t *)(x0 + 0x101d94000)) & x0;  /* 0x100d3bb4c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d3bb58 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3bb70 */
    *(uint8_t *)(x0 + 0x101d94000) = (x0 & ~ (*(uint8_t *)(x0 + 0x101d94000))) | (*(uint8_t *)(x0 + 0x101d94000)) & x0 ^ x0;  /* 0x100d3bb9c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1))) | (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0;  /* 0x100d3bbb4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3bbc4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x3))) | (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0 ^ x0;  /* 0x100d3bbe4 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d3bc04 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d3bc14 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3bc24 */
    *(uint8_t *)(x0 + 0x101d94000) = (x0 & ~ (*(uint8_t *)(x0 + 0x101d94000))) | (*(uint8_t *)(x0 + 0x101d94000)) & x0;  /* 0x100d3bc4c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0 | (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1)));  /* 0x100d3bc68 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0 + x0;  /* 0x100d3bc7c */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) - (*(uint8_t *)(x0 + 0x101d94000)) & x0 - x0;  /* 0x100d3bca4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (x0 | ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1))) & (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) | x0;  /* 0x100d3bcbc */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3bccc */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0 - x0;  /* 0x100d3bce4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d3bcf0 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d3bd10 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) | x0 & (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) | x0;  /* 0x100d3bd2c */
    /* 0x100d3bd38: bfxil w12, w15, #0, #4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = *(uint8_t *)((x0 + 0x101d94000) + 0x2);  /* 0x100d3bd3c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d3bd50 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d3bd64 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d3bd74 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3bd84 */
    *(uint64_t *)(0x101db0c98) = x0;  /* 0x100d3bd8c */
    /* ldr x9, [x19 + 0x1460] (untracked base) */
    *(uint8_t *)(x0 + 0xce) = x0;  /* 0x100d3bd98 */
    *(uint64_t *)(frame + 0x8c) = *(uint8_t *)(x0 + 0xd1);  /* 0x100d3bda0 */
    goto *(*(uint64_t *)((*(uint64_t *)(dispatch_table_101db0c98[(t_b5a4 == a5 ? 1 : 0)])) + *(uint8_t *)(x0 + 0xd1)));  /* unresolved indirect jump */  /* 0x100d3bdb0 */
L_100d3bdb8:;
    return x0 & x0;  /* 0x100d3bdd8 */
L_100d3bdec:;
    uint64_t t_bdf0 = sub_100de0dc4(x0, x0, x0 + 0x101d94000, x0, x0 + 0x101d94000, x0);  /* 0x100d3bdf0 */
    *(uint64_t *)(frame + 0x17c) = (x0 == x0 ? 1 : 0);  /* 0x100d3bdfc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x180)) + (x0 == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d3be0c */
    /* ldr s1, [x19 + 0xca4] (untracked base) */
    /* 0x100d3be14: movi d0, #0000000000000000 */
    uint64_t t_be18 = sub_100def72c(t_bdf0, x0, x0 + 0x101d94000, x0, x0 + 0x101d94000, x0);  /* 0x100d3be18 */
    uint64_t t_be38 = sub_100d3a380(x0 + 0x10191c000, a1, a2, a4, a5, *(uint64_t *)(frame + 0x130));  /* 0x100d3be38 */
    uint64_t t_be54 = sub_100de2c30(t_be38, a1, a2, a4, a5, *(uint64_t *)(frame + 0x130));  /* 0x100d3be54 */
    uint64_t t_be58 = sub_100df0438(t_be54, a1, a2, a4, a5, *(uint64_t *)(frame + 0x130));  /* 0x100d3be58 */
    *(uint64_t *)(frame + 0x15c) = ((x0 + x0) == a3 ? 1 : 0);  /* 0x100d3be68 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x160)) + ((x0 + x0) == a3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d3be78 */
    goto L_100d3bdec;  /* 0x100d3be80 */
}

// ---- 0x100d3be84..0x100d3c28c (258 insns) ----
uint64_t sub_100d3be84(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_bff0;
L_100d3be84:;
    *(uint64_t *)(frame + 0x28) = 0x101db0cc8;  /* 0x100d3bea8 */
    *(uint64_t *)(frame + 0x24) = ((*(uint32_t *)(0x1020813a8)) == 0x0 ? 1 : 0);  /* 0x100d3bec0 */
    *(uint64_t *)(frame + 0x18) = 0x101d9f420;  /* 0x100d3bed4 */
    *(uint64_t *)(frame + 0x14) = 0xa4f;  /* 0x100d3bed8 */
    if (((*(uint32_t *)(0x1020813a8)) == 0x0 ) goto L_100d3bef4;  /* 0x100d3bef0 */
    goto L_100d3bfa4;  /* 0x100d3bef0 */
    *(uint8_t *)(0x101d94627) = 0xffffff25;  /* 0x100d3bf04 */
    *(uint8_t *)(0x101d94627 + 0x1) = 0x64;  /* 0x100d3bf14 */
    *(uint8_t *)(0x101d94627 + 0x2) = 0x18;  /* 0x100d3bf28 */
    *(uint8_t *)(0x101d9461f) = (0xaf & ~ 0x27) | 0x0 ^ 0xad;  /* 0x100d3bf54 */
    *(uint8_t *)(0x101d9461f + 0x1) = 0x30;  /* 0x100d3bf64 */
    *(uint8_t *)(0x101d9461f + 0x2) = 0x7c;  /* 0x100d3bf80 */
    *(uint8_t *)(0x101d9461f + 0x3) = 0x58;  /* 0x100d3bf90 */
    *(uint8_t *)(0x101d9461f + 0x4) = 0x0;  /* 0x100d3bfa0 */
    *(uint64_t *)(0x1020813a8) = 0x1;  /* 0x100d3bfa8 */
    *(uint64_t *)(frame + 0x0) = a2;  /* 0x100d3bfc4 */
    *(uint64_t *)(frame + 0x0) = a3;  /* 0x100d3bfc8 */
    uint64_t t_bff0 = sub_100d3a380(a0, 0x4, a1, (a2 > 0x0 ? frame + 0x0 : 0), (a3 > 0x0 ? frame + 0x0 : 0), (a4 == 0x2 ? 0x101d94627 : 0x101d9461f));  /* 0x100d3bff0 */
    return t_bff0;  /* 0x100d3bffc */
    *(uint64_t *)(frame + 0x48) = 0x101db0cd8;  /* 0x100d3c014 */
    *(uint64_t *)(frame + 0x44) = ((*(uint32_t *)(0x1020813ac)) == 0x0 ? 1 : 0);  /* 0x100d3c034 */
    *(uint64_t *)(frame + 0x38) = 0x101d9f420;  /* 0x100d3c040 */
    *(uint64_t *)(frame + 0x34) = 0xa51;  /* 0x100d3c048 */
    if (((*(uint32_t *)(0x1020813ac)) == 0x0 ) goto L_100d3c054;  /* 0x100d3c050 */
    goto L_100d3c0b0;  /* 0x100d3c050 */
    *(uint8_t *)(0x101d9462d) = 0x25;  /* 0x100d3c070 */
    *(uint8_t *)(0x101d9462d + 0x1) = (0x31 & ~ 0x55) | 0x44;  /* 0x100d3c08c */
    *(uint8_t *)(0x101d9462d + 0x2) = (0x72 & ~ 0x7d) | 0xd ^ 0xf;  /* 0x100d3c0ac */
    *(uint64_t *)(0x1020813ac) = 0x1;  /* 0x100d3c0b4 */
    goto L_100d3b418;  /* 0x100d3c0d4 */
L_100d3c0d8:;
    *(uint64_t *)(frame + 0x48) = 0x101db0ce8;  /* 0x100d3c0ec */
    *(uint64_t *)(frame + 0x44) = ((*(uint32_t *)(0x1020813b0)) == 0x0 ? 1 : 0);  /* 0x100d3c10c */
    *(uint64_t *)(frame + 0x38) = 0x101d9f420;  /* 0x100d3c118 */
    *(uint64_t *)(frame + 0x34) = 0xa53;  /* 0x100d3c120 */
    if (((*(uint32_t *)(0x1020813b0)) == 0x0 ) goto L_100d3c12c;  /* 0x100d3c128 */
    goto L_100d3c174;  /* 0x100d3c128 */
    *(uint8_t *)(0x101d94633) = (0xd7 & ~ 0xf2) | 0x20;  /* 0x100d3c154 */
    *(uint8_t *)(0x101d94633 + 0x1) = 0xffffff64;  /* 0x100d3c160 */
    *(uint8_t *)(0x101d94633 + 0x2) = 0x0;  /* 0x100d3c170 */
    *(uint64_t *)(0x1020813b0) = 0x1;  /* 0x100d3c178 */
    goto L_100d3b418;  /* 0x100d3c198 */
L_100d3c19c:;
    *(uint64_t *)(frame + 0x48) = 0x101db0cf8;  /* 0x100d3c1b0 */
    *(uint64_t *)(frame + 0x44) = ((*(uint32_t *)(0x1020813b4)) == 0x0 ? 1 : 0);  /* 0x100d3c1d0 */
    *(uint64_t *)(frame + 0x38) = 0x101d9f420;  /* 0x100d3c1dc */
    *(uint64_t *)(frame + 0x34) = 0xa55;  /* 0x100d3c1e4 */
    if (((*(uint32_t *)(0x1020813b4)) == 0x0 ) goto L_100d3c1f0;  /* 0x100d3c1ec */
    goto L_100d3c240;  /* 0x100d3c1ec */
    *(uint8_t *)(0x101d94639) = 0x25;  /* 0x100d3c20c */
    *(uint8_t *)(0x101d94639 + 0x1) = 0x64;  /* 0x100d3c21c */
    *(uint8_t *)(0x101d94639 + 0x2) = 0xff & (0x3b | ~ 0x3b);  /* 0x100d3c23c */
    *(uint64_t *)(0x1020813b4) = 0x1;  /* 0x100d3c244 */
    goto L_100d3b418;  /* 0x100d3c264 */
L_100d3c268:;
    goto L_100d32044;  /* 0x100d3c288 */
}

// ---- 0x100d3c28c..0x100d3c2e8 (23 insns) ----
uint64_t sub_100d3c28c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_c2d4;
    uint64_t t_c2e4;
L_100d3c28c:;
    *(uint64_t *)(frame + 0x10) = 0x101db0d08;  /* 0x100d3c2a4 */
    *(uint64_t *)(frame + 0xc) = (a4 == 0x4000000 ? 1 : 0);  /* 0x100d3c2b0 */
    if ((a4 == 0x4000000 ) goto L_100d3c2c0;  /* 0x100d3c2bc */
    goto L_100d3c2e4;  /* 0x100d3c2bc */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100d3c2cc */
    uint64_t t_c2d4 = sub_100d32044(a0, a1, a2, a3, frame + 0x0, a4);  /* 0x100d3c2d4 */
    return t_c2d4;  /* 0x100d3c2e0 */
    uint64_t t_c2e4 = sub_1017f84d0(t_c2d4, a1, a2, a3, frame + 0x0, a4);  /* 0x100d3c2e4 */
}

// ---- 0x100d3c2e8..0x100d3c358 (28 insns) ----
uint64_t sub_100d3c2e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_c314;
    uint64_t t_c33c;
    uint64_t t_c344;
    uint64_t t_c34c;
L_100d3c2e8:;
    /* 0x100d3c2fc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x60) = q0;  /* 0x100d3c300 */
    *(uint64_t *)(a0 + 0x68) = q0;  /* 0x100d3c300 */
    *(uint64_t *)(a0 + 0x40) = q0;  /* 0x100d3c304 */
    *(uint64_t *)(a0 + 0x48) = q0;  /* 0x100d3c304 */
    *(uint64_t *)(a0 + 0x20) = q0;  /* 0x100d3c308 */
    *(uint64_t *)(a0 + 0x28) = q0;  /* 0x100d3c308 */
    *(uint64_t *)(a0) = q0;  /* 0x100d3c30c */
    *(uint64_t *)(a0 + 0x8) = q0;  /* 0x100d3c30c */
    uint64_t t_c314 = sub_100d7dc8c(0xa44, a1, a2, a3, a4, a5);  /* 0x100d3c314 */
    *(uint64_t *)(a0 + 0x8) = t_c314;  /* 0x100d3c318 */
    _bzero(t_c314, 0xa44);  /* 0x100d3c320 */
    return a0;  /* 0x100d3c330 */
    uint64_t t_c33c = sub_100d3c358(a0 + 0x48, 0xa44, a2, a3, a4, a5);  /* 0x100d3c33c */
    uint64_t t_c344 = sub_100d3c358(a0 + 0x38, 0xa44, a2, a3, a4, a5);  /* 0x100d3c344 */
    uint64_t t_c34c = sub_100d3c358(a0 + 0x28, 0xa44, a2, a3, a4, a5);  /* 0x100d3c34c */
    __Unwind_Resume(a0, 0xa44, a2);  /* 0x100d3c354 */
}

// ---- 0x100d3c358..0x100d3c3b8 (24 insns) ----
uint64_t sub_100d3c358(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_c398;
    uint64_t t_c3b0;
L_100d3c358:;
    *(uint64_t *)(frame + 0x4) = 0x101db0d18;  /* 0x100d3c378 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d3c388 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d3c39c;  /* 0x100d3c394 */
    goto L_100d3c398;  /* 0x100d3c394 */
    uint64_t t_c398 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d3c398 */
    return a0;  /* 0x100d3c3ac */
    uint64_t t_c3b0 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d3c3b0 */
    goto L_100d3c2e8;  /* 0x100d3c3b4 */
}

// ---- 0x100d3c3b8..0x100d3c4b4 (63 insns) ----
uint64_t sub_100d3c3b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_c41c;
    uint64_t t_c440;
    uint64_t t_c464;
    uint64_t t_c488;
    uint64_t t_c4a0;
    uint64_t t_c4a4;
    uint64_t t_c4a8;
    uint64_t t_c4ac;
L_100d3c3b8:;
    *(uint64_t *)(frame + 0x34) = 0x101db0d28;  /* 0x100d3c3d8 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d3c3e8 */
    *(uint64_t *)(frame + 0x24) = 0x101db0d38;  /* 0x100d3c3f8 */
    *(uint64_t *)(frame + 0x14) = 0x101db0d48;  /* 0x100d3c404 */
    *(uint64_t *)(frame + 0x4) = 0x101db0d58;  /* 0x100d3c410 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d3c420;  /* 0x100d3c418 */
    goto L_100d3c41c;  /* 0x100d3c418 */
    uint64_t t_c41c = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d3c41c */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x50)) == 0x0 ? 1 : 0);  /* 0x100d3c42c */
    if (((*(uint64_t *)(a0 + 0x50)) == 0x0 ) goto L_100d3c444;  /* 0x100d3c43c */
    goto L_100d3c440;  /* 0x100d3c43c */
    uint64_t t_c440 = sub_100d7dea4(*(uint64_t *)(a0 + 0x50), a1, a2, a3, a4, a5);  /* 0x100d3c440 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x40)) == 0x0 ? 1 : 0);  /* 0x100d3c450 */
    if (((*(uint64_t *)(a0 + 0x40)) == 0x0 ) goto L_100d3c468;  /* 0x100d3c460 */
    goto L_100d3c464;  /* 0x100d3c460 */
    uint64_t t_c464 = sub_100d7dea4(*(uint64_t *)(a0 + 0x40), a1, a2, a3, a4, a5);  /* 0x100d3c464 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x30)) == 0x0 ? 1 : 0);  /* 0x100d3c474 */
    if (((*(uint64_t *)(a0 + 0x30)) == 0x0 ) goto L_100d3c48c;  /* 0x100d3c484 */
    goto L_100d3c488;  /* 0x100d3c484 */
    uint64_t t_c488 = sub_100d7dea4(*(uint64_t *)(a0 + 0x30), a1, a2, a3, a4, a5);  /* 0x100d3c488 */
    return a0;  /* 0x100d3c49c */
    uint64_t t_c4a0 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d3c4a0 */
    uint64_t t_c4a4 = sub_1001850e0(t_c4a0, a1, a2, a3, a4, a5);  /* 0x100d3c4a4 */
    uint64_t t_c4a8 = sub_1001850e0(t_c4a4, a1, a2, a3, a4, a5);  /* 0x100d3c4a8 */
    uint64_t t_c4ac = sub_1001850e0(t_c4a8, a1, a2, a3, a4, a5);  /* 0x100d3c4ac */
    goto L_100d3c3b8;  /* 0x100d3c4b0 */
}

// ---- 0x100d3c4b4..0x100d3f388 (2997 insns) ----
uint64_t sub_100d3c4b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1210];
    uint64_t t_cf94;
    uint64_t t_d01c;
    uint64_t t_d0b4;
    uint64_t t_d0c4;
    uint64_t t_d0d4;
    uint64_t t_d1ac;
    uint64_t t_d1e8;
    uint64_t t_d248;
    uint64_t t_d2c4;
    uint64_t t_d3bc;
    uint64_t t_d440;
    uint64_t t_d57c;
    uint64_t t_d5b8;
    uint64_t t_d640;
    uint64_t t_d694;
    uint64_t t_d6a4;
    uint64_t t_d6f8;
    uint64_t t_d708;
    uint64_t t_d7c0;
    uint64_t t_d7fc;
    uint64_t t_d85c;
    uint64_t t_d8d8;
    uint64_t t_dae4;
    uint64_t t_de84;
    uint64_t t_deac;
    uint64_t t_deb0;
    uint64_t t_dee0;
    uint64_t t_def4;
    uint64_t t_df48;
    uint64_t t_df94;
    uint64_t t_e060;
    uint64_t t_e0b8;
    uint64_t t_e0e4;
    uint64_t t_e108;
    uint64_t t_e480;
    uint64_t t_e500;
    uint64_t t_e5a4;
    uint64_t t_e644;
    uint64_t t_e65c;
    uint64_t t_e6b8;
    uint64_t t_e8e0;
    uint64_t t_e998;
    uint64_t t_eaa8;
    uint64_t t_eac0;
    uint64_t t_eb70;
    uint64_t t_eb84;
    uint64_t t_ec44;
    uint64_t t_ecfc;
    uint64_t t_ed8c;
    uint64_t t_ee64;
    uint64_t t_f01c;
    uint64_t t_f028;
    uint64_t t_f038;
    uint64_t t_f2b8;
    uint64_t t_f2d0;
    uint64_t t_f334;
    uint64_t v0_dc34;
    uint64_t v0_dc78;
    uint64_t v10_d76c;
    uint64_t v10_db50;
    uint64_t v10_db64;
    uint64_t v10_dcd4;
    uint64_t v10_dd2c;
    uint64_t v10_dd44;
    uint64_t v10_dd98;
    uint64_t v10_ddac;
    uint64_t v10_df14;
    uint64_t v10_dffc;
    uint64_t v10_e010;
    uint64_t v10_e090;
    uint64_t v10_e0a4;
    uint64_t v10_e140;
    uint64_t v10_e154;
    uint64_t v10_e258;
    uint64_t v10_e26c;
    uint64_t v10_e30c;
    uint64_t v10_e320;
    uint64_t v10_e4b0;
    uint64_t v10_e4c0;
    uint64_t v10_e570;
    uint64_t v10_e584;
    uint64_t v10_e61c;
    uint64_t v10_e630;
    uint64_t v10_e690;
    uint64_t v10_e6a4;
    uint64_t v10_e70c;
    uint64_t v10_e720;
    uint64_t v10_e748;
    uint64_t v10_e79c;
    uint64_t v10_e910;
    uint64_t v10_e924;
    uint64_t v10_ea1c;
    uint64_t v10_ea6c;
    uint64_t v10_f264;
    uint64_t v11_d504;
    uint64_t v11_d560;
    uint64_t v11_d5fc;
    uint64_t v11_d680;
    uint64_t v11_d6e4;
    uint64_t v11_d748;
    uint64_t v11_db8c;
    uint64_t v11_dba0;
    uint64_t v11_dbb4;
    uint64_t v11_dcb4;
    uint64_t v11_dcc8;
    uint64_t v11_de08;
    uint64_t v11_de48;
    uint64_t v11_df28;
    uint64_t v11_e3a4;
    uint64_t v11_e418;
    uint64_t v11_e43c;
    uint64_t v11_e75c;
    uint64_t v11_ee40;
    uint64_t v11_efc0;
    uint64_t v12_da6c;
    uint64_t v12_dcec;
    uint64_t v12_dd5c;
    uint64_t v12_de2c;
    uint64_t v12_de50;
    uint64_t v12_e3fc;
    uint64_t v12_e424;
    uint64_t v12_e468;
    uint64_t v13_e420;
    uint64_t v28_d974;
    uint64_t v28_e7d0;
    uint64_t v2_d858;
    uint64_t v2_e4f0;
    uint64_t v8_d7d4;
    uint64_t v8_d8b8;
    uint64_t v8_d93c;
    uint64_t v8_d99c;
    uint64_t v8_d9bc;
    uint64_t v8_da1c;
    uint64_t v8_dab0;
    uint64_t v8_daf4;
    uint64_t v8_ddcc;
    uint64_t v8_de98;
    uint64_t v8_df74;
    uint64_t v8_e02c;
    uint64_t v8_e208;
    uint64_t v8_e280;
    uint64_t v8_e4e0;
    uint64_t v8_e5b8;
    uint64_t v8_e7d4;
    uint64_t v8_e7ec;
    uint64_t v8_e978;
    uint64_t v8_eacc;
    uint64_t v8_eb00;
    uint64_t v8_eb2c;
    uint64_t v8_ec58;
    uint64_t v8_edec;
    uint64_t v8_ee20;
    uint64_t v8_effc;
    uint64_t v8_f094;
    uint64_t v8_f0b0;
    uint64_t v8_f1a8;
    uint64_t v8_f1dc;
    uint64_t v8_f314;
    uint64_t v9_d3f4;
    uint64_t v9_d4ac;
    uint64_t v9_d918;
    uint64_t v9_d968;
    uint64_t v9_da10;
    uint64_t v9_da4c;
    uint64_t v9_da94;
    uint64_t v9_db04;
    uint64_t v9_dc0c;
    uint64_t v9_dd04;
    uint64_t v9_de58;
    uint64_t v9_e188;
    uint64_t v9_e1a8;
    uint64_t v9_e1c8;
    uint64_t v9_e1e8;
    uint64_t v9_e37c;
    uint64_t v9_e3c8;
    uint64_t v9_e430;
    uint64_t v9_e53c;
    uint64_t v9_e77c;
    uint64_t v9_e7b8;
    uint64_t v9_e824;
    uint64_t v9_e844;
    uint64_t v9_e864;
    uint64_t v9_e884;
    uint64_t v9_e8ac;
    uint64_t v9_e938;
    uint64_t v9_e958;
    uint64_t v9_e9c8;
    uint64_t v9_e9e8;
    uint64_t v9_ec28;
L_100d3c4b4:;
    *(uint64_t *)(frame + 0xdfc) = 0x101d9f420;  /* 0x100d3c4f4 */
    *(uint64_t *)(frame + 0xdf8) = 0xa69;  /* 0x100d3c4fc */
    *(uint64_t *)(frame + 0xdcc) = 0x101d9f420;  /* 0x100d3c50c */
    *(uint64_t *)(frame + 0xdc8) = 0xa6a;  /* 0x100d3c51c */
    *(uint64_t *)(frame + 0xdbc) = 0x101db0d68;  /* 0x100d3c528 */
    *(uint64_t *)(frame + 0xdac) = 0x101db0d78;  /* 0x100d3c534 */
    *(uint64_t *)(frame + 0xd9c) = 0x101db0d88;  /* 0x100d3c540 */
    *(uint64_t *)(frame + 0xd8c) = 0x101db0d98;  /* 0x100d3c54c */
    *(uint64_t *)(frame + 0xd7c) = 0x101db0da8;  /* 0x100d3c558 */
    *(uint64_t *)(frame + 0xd6c) = 0x101db0db8;  /* 0x100d3c564 */
    *(uint64_t *)(frame + 0xd5c) = 0x101db0dc8;  /* 0x100d3c570 */
    *(uint64_t *)(frame + 0xd4c) = 0x101db0dd8;  /* 0x100d3c57c */
    *(uint64_t *)(frame + 0xd3c) = 0x101db0de8;  /* 0x100d3c588 */
    *(uint64_t *)(frame + 0xd2c) = 0x101db0df8;  /* 0x100d3c594 */
    *(uint64_t *)(frame + 0xd1c) = 0x101db0e08;  /* 0x100d3c5a0 */
    *(uint64_t *)(frame + 0xd0c) = 0x101db0e18;  /* 0x100d3c5ac */
    *(uint64_t *)(frame + 0xcfc) = 0x101db0e28;  /* 0x100d3c5b8 */
    *(uint64_t *)(frame + 0xcec) = 0x101db0e38;  /* 0x100d3c5c4 */
    *(uint64_t *)(frame + 0xcdc) = 0x101db0e48;  /* 0x100d3c5d0 */
    *(uint64_t *)(frame + 0xccc) = 0x101db0e58;  /* 0x100d3c5dc */
    *(uint64_t *)(frame + 0xcbc) = 0x101db0e68;  /* 0x100d3c5e8 */
    *(uint64_t *)(frame + 0xcac) = 0x101db0e78;  /* 0x100d3c5f4 */
    *(uint64_t *)(frame + 0xc9c) = 0x101db0e88;  /* 0x100d3c600 */
    *(uint64_t *)(frame + 0xc8c) = 0x101db0e98;  /* 0x100d3c60c */
    *(uint64_t *)(frame + 0xc7c) = 0x101db0ea8;  /* 0x100d3c618 */
    *(uint64_t *)(frame + 0xc6c) = 0x101db0eb8;  /* 0x100d3c624 */
    *(uint64_t *)(frame + 0xc5c) = 0x101db0ec8;  /* 0x100d3c630 */
    *(uint64_t *)(frame + 0xc4c) = 0x101db0ed8;  /* 0x100d3c63c */
    *(uint64_t *)(frame + 0xc3c) = 0x101db0ee8;  /* 0x100d3c648 */
    *(uint64_t *)(frame + 0xc2c) = 0x101db0ef8;  /* 0x100d3c654 */
    *(uint64_t *)(frame + 0xc1c) = 0x101db0f08;  /* 0x100d3c660 */
    *(uint64_t *)(frame + 0xc0c) = 0x101db0f18;  /* 0x100d3c66c */
    *(uint64_t *)(frame + 0xbfc) = 0x101db0f28;  /* 0x100d3c678 */
    *(uint64_t *)(frame + 0xbec) = 0x101db0f38;  /* 0x100d3c684 */
    *(uint64_t *)(frame + 0xbdc) = 0x101db0f48;  /* 0x100d3c690 */
    *(uint64_t *)(frame + 0xbcc) = 0x101db0f58;  /* 0x100d3c69c */
    *(uint64_t *)(frame + 0xbbc) = 0x101db0f68;  /* 0x100d3c6a8 */
    *(uint64_t *)(frame + 0xbac) = 0x101db0f78;  /* 0x100d3c6b4 */
    *(uint64_t *)(frame + 0xb9c) = 0x101db0f88;  /* 0x100d3c6c0 */
    *(uint64_t *)(frame + 0xb8c) = 0x101db0f98;  /* 0x100d3c6cc */
    *(uint64_t *)(frame + 0xb7c) = 0x101db0fa8;  /* 0x100d3c6d8 */
    *(uint64_t *)(frame + 0xb6c) = 0x101d9f420;  /* 0x100d3c6dc */
    *(uint64_t *)(frame + 0xb68) = 0xa91;  /* 0x100d3c6e4 */
    *(uint64_t *)(frame + 0xb5c) = 0x101d9f420;  /* 0x100d3c6e8 */
    *(uint64_t *)(frame + 0xb58) = 0xaa3;  /* 0x100d3c6f0 */
    *(uint64_t *)(frame + 0xb4c) = 0x101db0fb8;  /* 0x100d3c6fc */
    *(uint64_t *)(frame + 0xb3c) = 0x101db0fc8;  /* 0x100d3c708 */
    *(uint64_t *)(frame + 0xb2c) = 0x101db0fd8;  /* 0x100d3c714 */
    *(uint64_t *)(frame + 0xb1c) = 0x101db0fe8;  /* 0x100d3c720 */
    *(uint64_t *)(frame + 0xb0c) = 0x101d9f420;  /* 0x100d3c724 */
    *(uint64_t *)(frame + 0xb08) = 0xa96;  /* 0x100d3c72c */
    *(uint64_t *)(frame + 0xafc) = 0x101db0ff8;  /* 0x100d3c738 */
    *(uint64_t *)(frame + 0xaec) = 0x101d9f420;  /* 0x100d3c73c */
    *(uint64_t *)(frame + 0xae8) = 0xa98;  /* 0x100d3c744 */
    *(uint64_t *)(frame + 0xadc) = 0x101db1008;  /* 0x100d3c750 */
    *(uint64_t *)(frame + 0xacc) = 0x101db1018;  /* 0x100d3c75c */
    *(uint64_t *)(frame + 0xabc) = 0x101d9f420;  /* 0x100d3c760 */
    *(uint64_t *)(frame + 0xab8) = 0xa9c;  /* 0x100d3c768 */
    *(uint64_t *)(frame + 0xaac) = 0x101db1028;  /* 0x100d3c774 */
    *(uint64_t *)(frame + 0xa9c) = 0x101d9f420;  /* 0x100d3c778 */
    *(uint64_t *)(frame + 0xa98) = 0xa9e;  /* 0x100d3c780 */
    *(uint64_t *)(frame + 0xa8c) = 0x101db1038;  /* 0x100d3c78c */
    *(uint64_t *)(frame + 0xa7c) = 0x101db1048;  /* 0x100d3c798 */
    *(uint64_t *)(frame + 0xa6c) = 0x101db1058;  /* 0x100d3c7a4 */
    *(uint64_t *)(frame + 0xa5c) = 0x101db1068;  /* 0x100d3c7b0 */
    *(uint64_t *)(frame + 0xa4c) = 0x101d9f420;  /* 0x100d3c7b4 */
    *(uint64_t *)(frame + 0xa48) = 0xaa4;  /* 0x100d3c7bc */
    *(uint64_t *)(frame + 0xa3c) = 0x101db1078;  /* 0x100d3c7c8 */
    *(uint64_t *)(frame + 0xa2c) = 0x101d9f420;  /* 0x100d3c7cc */
    *(uint64_t *)(frame + 0xa28) = 0xaa6;  /* 0x100d3c7d4 */
    *(uint64_t *)(frame + 0xa1c) = 0x101d9f420;  /* 0x100d3c7d8 */
    *(uint64_t *)(frame + 0xa18) = 0xaa7;  /* 0x100d3c7e0 */
    *(uint64_t *)(frame + 0xa0c) = 0x101d9f420;  /* 0x100d3c7e4 */
    *(uint64_t *)(frame + 0xa08) = 0xb3a;  /* 0x100d3c7ec */
    *(uint64_t *)(frame + 0x9fc) = 0x101db1088;  /* 0x100d3c7f8 */
    *(uint64_t *)(frame + 0x9ec) = 0x101db1098;  /* 0x100d3c804 */
    *(uint64_t *)(frame + 0x9dc) = 0x101db10a8;  /* 0x100d3c810 */
    *(uint64_t *)(frame + 0x9cc) = 0x101d9f420;  /* 0x100d3c814 */
    *(uint64_t *)(frame + 0x9c8) = 0xab1;  /* 0x100d3c81c */
    *(uint64_t *)(frame + 0x9bc) = 0x101db10b8;  /* 0x100d3c828 */
    *(uint64_t *)(frame + 0x9ac) = 0x101d9f420;  /* 0x100d3c82c */
    *(uint64_t *)(frame + 0x9a8) = 0xaae;  /* 0x100d3c834 */
    *(uint64_t *)(frame + 0x99c) = 0x101db10c8;  /* 0x100d3c840 */
    *(uint64_t *)(frame + 0x98c) = 0x101db10d8;  /* 0x100d3c84c */
    *(uint64_t *)(frame + 0x97c) = 0x101d9f420;  /* 0x100d3c850 */
    *(uint64_t *)(frame + 0x978) = 0xab2;  /* 0x100d3c858 */
    *(uint64_t *)(frame + 0x96c) = 0x101db10e8;  /* 0x100d3c864 */
    *(uint64_t *)(frame + 0x95c) = 0x101d9f420;  /* 0x100d3c868 */
    *(uint64_t *)(frame + 0x958) = 0xab4;  /* 0x100d3c870 */
    *(uint64_t *)(frame + 0x94c) = 0x101d9f420;  /* 0x100d3c874 */
    *(uint64_t *)(frame + 0x948) = 0xab5;  /* 0x100d3c87c */
    *(uint64_t *)(frame + 0x93c) = 0x101d9f420;  /* 0x100d3c880 */
    *(uint64_t *)(frame + 0x938) = 0xb3a;  /* 0x100d3c884 */
    *(uint64_t *)(frame + 0x92c) = 0x101db10f8;  /* 0x100d3c898 */
    *(uint64_t *)(frame + 0x91c) = 0x101db1108;  /* 0x100d3c89c */
    *(uint64_t *)(frame + 0x90c) = 0x101d9f420;  /* 0x100d3c8a0 */
    *(uint64_t *)(frame + 0x908) = 0xab9;  /* 0x100d3c8a8 */
    *(uint64_t *)(frame + 0x8fc) = 0x101d9f420;  /* 0x100d3c8ac */
    *(uint64_t *)(frame + 0x8f8) = 0xabc;  /* 0x100d3c8b4 */
    *(uint64_t *)(frame + 0x8ec) = 0x101db1118;  /* 0x100d3c8c0 */
    *(uint64_t *)(frame + 0x8dc) = 0x101d9f420;  /* 0x100d3c8c4 */
    *(uint64_t *)(frame + 0x8d8) = 0xabc;  /* 0x100d3c8c8 */
    *(uint64_t *)(frame + 0x8cc) = 0x101d9f420;  /* 0x100d3c8cc */
    *(uint64_t *)(frame + 0x8c8) = 0xb3a;  /* 0x100d3c8d0 */
    *(uint64_t *)(frame + 0x8bc) = 0x101db1128;  /* 0x100d3c8dc */
    *(uint64_t *)(frame + 0x8ac) = 0x101d9f420;  /* 0x100d3c8e0 */
    *(uint64_t *)(frame + 0x8a8) = 0xac0;  /* 0x100d3c8e8 */
    *(uint64_t *)(frame + 0x89c) = 0x101d9f420;  /* 0x100d3c8ec */
    *(uint64_t *)(frame + 0x898) = 0xac0;  /* 0x100d3c8f0 */
    *(uint64_t *)(frame + 0x88c) = 0x101d9f420;  /* 0x100d3c8f4 */
    *(uint64_t *)(frame + 0x888) = 0xb3a;  /* 0x100d3c8f8 */
    *(uint64_t *)(frame + 0x87c) = 0x101db1138;  /* 0x100d3c904 */
    *(uint64_t *)(frame + 0x86c) = 0x101d9f420;  /* 0x100d3c908 */
    *(uint64_t *)(frame + 0x868) = 0xac4;  /* 0x100d3c910 */
    *(uint64_t *)(frame + 0x85c) = 0x101d9f420;  /* 0x100d3c914 */
    *(uint64_t *)(frame + 0x858) = 0xac4;  /* 0x100d3c918 */
    *(uint64_t *)(frame + 0x84c) = 0x101db1148;  /* 0x100d3c924 */
    *(uint64_t *)(frame + 0x83c) = 0x101d9f420;  /* 0x100d3c928 */
    *(uint64_t *)(frame + 0x838) = 0xac6;  /* 0x100d3c930 */
    *(uint64_t *)(frame + 0x82c) = 0x101d9f420;  /* 0x100d3c934 */
    *(uint64_t *)(frame + 0x828) = 0xb3a;  /* 0x100d3c940 */
    *(uint64_t *)(frame + 0x81c) = 0x101db1158;  /* 0x100d3c944 */
    *(uint64_t *)(frame + 0x80c) = 0x101db1168;  /* 0x100d3c950 */
    *(uint64_t *)(frame + 0x7fc) = 0x101d9f420;  /* 0x100d3c954 */
    *(uint64_t *)(frame + 0x7f8) = 0xaca;  /* 0x100d3c95c */
    *(uint64_t *)(frame + 0x7ec) = 0x101d9f420;  /* 0x100d3c960 */
    *(uint64_t *)(frame + 0x7e8) = 0xb3a;  /* 0x100d3c964 */
    *(uint64_t *)(frame + 0x7dc) = 0x101d9f420;  /* 0x100d3c968 */
    *(uint64_t *)(frame + 0x7d8) = 0xb3a;  /* 0x100d3c96c */
    *(uint64_t *)(frame + 0x7cc) = 0x101db1178;  /* 0x100d3c978 */
    *(uint64_t *)(frame + 0x7bc) = 0x101d9f420;  /* 0x100d3c97c */
    *(uint64_t *)(frame + 0x7b8) = 0xace;  /* 0x100d3c984 */
    *(uint64_t *)(frame + 0x7ac) = 0x101d9f420;  /* 0x100d3c988 */
    *(uint64_t *)(frame + 0x7a8) = 0xb3a;  /* 0x100d3c98c */
    *(uint64_t *)(frame + 0x79c) = 0x101db1188;  /* 0x100d3c998 */
    *(uint64_t *)(frame + 0x78c) = 0x101d9f420;  /* 0x100d3c99c */
    *(uint64_t *)(frame + 0x788) = 0xb3a;  /* 0x100d3c9a0 */
    *(uint64_t *)(frame + 0x77c) = 0x101d9f420;  /* 0x100d3c9a4 */
    *(uint64_t *)(frame + 0x778) = 0xb3a;  /* 0x100d3c9a8 */
    *(uint64_t *)(frame + 0x76c) = 0x101db1198;  /* 0x100d3c9b4 */
    *(uint64_t *)(frame + 0x75c) = 0x101d9f420;  /* 0x100d3c9b8 */
    *(uint64_t *)(frame + 0x758) = 0xad4;  /* 0x100d3c9c0 */
    *(uint64_t *)(frame + 0x74c) = 0x101d9f420;  /* 0x100d3c9c4 */
    *(uint64_t *)(frame + 0x748) = 0xb3a;  /* 0x100d3c9d0 */
    *(uint64_t *)(frame + 0x73c) = 0x101db11a8;  /* 0x100d3c9d4 */
    *(uint64_t *)(frame + 0x72c) = 0x101d9f420;  /* 0x100d3c9d8 */
    *(uint64_t *)(frame + 0x728) = 0xad8;  /* 0x100d3c9e0 */
    *(uint64_t *)(frame + 0x71c) = 0x101d9f420;  /* 0x100d3c9e4 */
    *(uint64_t *)(frame + 0x718) = 0xad8;  /* 0x100d3c9e8 */
    *(uint64_t *)(frame + 0x70c) = 0x101db11b8;  /* 0x100d3c9f4 */
    *(uint64_t *)(frame + 0x6fc) = 0x101d9f420;  /* 0x100d3c9f8 */
    *(uint64_t *)(frame + 0x6f8) = 0xadb;  /* 0x100d3ca00 */
    *(uint64_t *)(frame + 0x6ec) = 0x101d9f420;  /* 0x100d3ca04 */
    *(uint64_t *)(frame + 0x6e8) = 0xadb;  /* 0x100d3ca08 */
    *(uint64_t *)(frame + 0x6dc) = 0x101d9f420;  /* 0x100d3ca0c */
    *(uint64_t *)(frame + 0x6d8) = 0xb3a;  /* 0x100d3ca18 */
    *(uint64_t *)(frame + 0x6cc) = 0x101db11c8;  /* 0x100d3ca1c */
    *(uint64_t *)(frame + 0x6bc) = 0x101d9f420;  /* 0x100d3ca20 */
    *(uint64_t *)(frame + 0x6b8) = 0xadf;  /* 0x100d3ca30 */
    *(uint64_t *)(frame + 0x6ac) = 0x101db11d8;  /* 0x100d3ca34 */
    *(uint64_t *)(frame + 0x69c) = 0x101db11e8;  /* 0x100d3ca48 */
    *(uint64_t *)(frame + 0x68c) = 0x101db11f8;  /* 0x100d3ca4c */
    *(uint64_t *)(frame + 0x67c) = 0x101d9f420;  /* 0x100d3ca50 */
    *(uint64_t *)(frame + 0x678) = 0xae5;  /* 0x100d3ca58 */
    *(uint64_t *)(frame + 0x66c) = 0x101d9f420;  /* 0x100d3ca5c */
    *(uint64_t *)(frame + 0x668) = 0xae5;  /* 0x100d3ca60 */
    *(uint64_t *)(frame + 0x65c) = 0x101db1208;  /* 0x100d3ca6c */
    *(uint64_t *)(frame + 0x64c) = 0x101d9f420;  /* 0x100d3ca70 */
    *(uint64_t *)(frame + 0x648) = 0xae5;  /* 0x100d3ca74 */
    *(uint64_t *)(frame + 0x63c) = 0x101db1218;  /* 0x100d3ca80 */
    *(uint64_t *)(frame + 0x62c) = 0x101d9f420;  /* 0x100d3ca84 */
    *(uint64_t *)(frame + 0x628) = 0xae7;  /* 0x100d3ca8c */
    *(uint64_t *)(frame + 0x61c) = 0x101db1228;  /* 0x100d3ca98 */
    *(uint64_t *)(frame + 0x60c) = 0x101db1238;  /* 0x100d3caa4 */
    *(uint64_t *)(frame + 0x5fc) = 0x101db1248;  /* 0x100d3cab0 */
    *(uint64_t *)(frame + 0x5ec) = 0x101d9f420;  /* 0x100d3cab4 */
    *(uint64_t *)(frame + 0x5e8) = 0xaec;  /* 0x100d3cabc */
    *(uint64_t *)(frame + 0x5dc) = 0x101d9f420;  /* 0x100d3cac0 */
    *(uint64_t *)(frame + 0x5d8) = 0xaec;  /* 0x100d3cac4 */
    *(uint64_t *)(frame + 0x5cc) = 0x101db1258;  /* 0x100d3cad8 */
    *(uint64_t *)(frame + 0x5bc) = 0x101db1268;  /* 0x100d3cadc */
    *(uint64_t *)(frame + 0x5ac) = 0x101db1278;  /* 0x100d3caf0 */
    *(uint64_t *)(frame + 0x59c) = 0x101db1288;  /* 0x100d3caf4 */
    *(uint64_t *)(frame + 0x58c) = 0x101d9f420;  /* 0x100d3caf8 */
    *(uint64_t *)(frame + 0x588) = 0xaf1;  /* 0x100d3cb08 */
    *(uint64_t *)(frame + 0x57c) = 0x101db1298;  /* 0x100d3cb0c */
    *(uint64_t *)(frame + 0x56c) = 0x101d9f420;  /* 0x100d3cb10 */
    *(uint64_t *)(frame + 0x568) = 0xaf3;  /* 0x100d3cb20 */
    *(uint64_t *)(frame + 0x55c) = 0x101db12a8;  /* 0x100d3cb24 */
    *(uint64_t *)(frame + 0x54c) = 0x101d9f420;  /* 0x100d3cb28 */
    *(uint64_t *)(frame + 0x548) = 0xb3a;  /* 0x100d3cb2c */
    *(uint64_t *)(frame + 0x53c) = 0x101d9f420;  /* 0x100d3cb30 */
    *(uint64_t *)(frame + 0x538) = 0xb18;  /* 0x100d3cb38 */
    *(uint64_t *)(frame + 0x52c) = 0x101db12b8;  /* 0x100d3cb44 */
    *(uint64_t *)(frame + 0x51c) = 0x101d9f420;  /* 0x100d3cb48 */
    *(uint64_t *)(frame + 0x518) = 0xaf9;  /* 0x100d3cb50 */
    *(uint64_t *)(frame + 0x50c) = 0x101db12c8;  /* 0x100d3cb5c */
    *(uint64_t *)(frame + 0x4fc) = 0x101db12d8;  /* 0x100d3cb68 */
    *(uint64_t *)(frame + 0x4ec) = 0x101db12e8;  /* 0x100d3cb74 */
    *(uint64_t *)(frame + 0x4dc) = 0x101d9f420;  /* 0x100d3cb78 */
    *(uint64_t *)(frame + 0x4d8) = 0xb01;  /* 0x100d3cb80 */
    *(uint64_t *)(frame + 0x4cc) = 0x101d9f420;  /* 0x100d3cb84 */
    *(uint64_t *)(frame + 0x4c8) = 0xb01;  /* 0x100d3cb88 */
    *(uint64_t *)(frame + 0x4bc) = 0x101db12f8;  /* 0x100d3cb94 */
    *(uint64_t *)(frame + 0x4ac) = 0x101db1308;  /* 0x100d3cba0 */
    *(uint64_t *)(frame + 0x49c) = 0x101d9f420;  /* 0x100d3cba4 */
    *(uint64_t *)(frame + 0x498) = 0xb00;  /* 0x100d3cbac */
    *(uint64_t *)(frame + 0x48c) = 0x101d9f420;  /* 0x100d3cbb0 */
    *(uint64_t *)(frame + 0x488) = 0xb01;  /* 0x100d3cbb4 */
    *(uint64_t *)(frame + 0x47c) = 0x101db1318;  /* 0x100d3cbc0 */
    *(uint64_t *)(frame + 0x46c) = 0x101d9f420;  /* 0x100d3cbc4 */
    *(uint64_t *)(frame + 0x468) = 0xb03;  /* 0x100d3cbcc */
    *(uint64_t *)(frame + 0x45c) = 0x101db1328;  /* 0x100d3cbe0 */
    *(uint64_t *)(frame + 0x44c) = 0x101db1338;  /* 0x100d3cbe4 */
    *(uint64_t *)(frame + 0x43c) = 0x101db1348;  /* 0x100d3cbf0 */
    *(uint64_t *)(frame + 0x42c) = 0x101d9f420;  /* 0x100d3cbf4 */
    *(uint64_t *)(frame + 0x428) = 0xb08;  /* 0x100d3cbfc */
    *(uint64_t *)(frame + 0x41c) = 0x101d9f420;  /* 0x100d3cc00 */
    *(uint64_t *)(frame + 0x418) = 0xb08;  /* 0x100d3cc04 */
    *(uint64_t *)(frame + 0x40c) = 0x101db1358;  /* 0x100d3cc10 */
    *(uint64_t *)(frame + 0x3fc) = 0x101db1368;  /* 0x100d3cc1c */
    *(uint64_t *)(frame + 0x3ec) = 0x101db1378;  /* 0x100d3cc28 */
    *(uint64_t *)(frame + 0x3dc) = 0x101db1388;  /* 0x100d3cc34 */
    *(uint64_t *)(frame + 0x3cc) = 0x101db1398;  /* 0x100d3cc40 */
    *(uint64_t *)(frame + 0x3bc) = 0x101d9f420;  /* 0x100d3cc44 */
    *(uint64_t *)(frame + 0x3b8) = 0xb0e;  /* 0x100d3cc4c */
    *(uint64_t *)(frame + 0x3ac) = 0x101db13a8;  /* 0x100d3cc58 */
    *(uint64_t *)(frame + 0x39c) = 0x101d9f420;  /* 0x100d3cc5c */
    *(uint64_t *)(frame + 0x398) = 0xb10;  /* 0x100d3cc64 */
    *(uint64_t *)(frame + 0x38c) = 0x101d9f420;  /* 0x100d3cc68 */
    *(uint64_t *)(frame + 0x388) = 0xb11;  /* 0x100d3cc70 */
    *(uint64_t *)(frame + 0x37c) = 0x101db13b8;  /* 0x100d3cc7c */
    *(uint64_t *)(frame + 0x36c) = 0x101db13c8;  /* 0x100d3cc88 */
    *(uint64_t *)(frame + 0x35c) = 0x101db13d8;  /* 0x100d3cc94 */
    *(uint64_t *)(frame + 0x34c) = 0x101db13e8;  /* 0x100d3cca0 */
    *(uint64_t *)(frame + 0x33c) = 0x101d9f420;  /* 0x100d3cca4 */
    *(uint64_t *)(frame + 0x338) = 0xb3a;  /* 0x100d3cca8 */
    *(uint64_t *)(frame + 0x32c) = 0x101d9f420;  /* 0x100d3ccac */
    *(uint64_t *)(frame + 0x328) = 0xb18;  /* 0x100d3ccb0 */
    *(uint64_t *)(frame + 0x31c) = 0x101d9f420;  /* 0x100d3ccb4 */
    *(uint64_t *)(frame + 0x318) = 0xa69;  /* 0x100d3ccb8 */
    *(uint64_t *)(frame + 0x30c) = 0x101db13f8;  /* 0x100d3ccc4 */
    *(uint64_t *)(frame + 0x2fc) = 0x101d9f420;  /* 0x100d3ccc8 */
    *(uint64_t *)(frame + 0x2f8) = 0xb1d;  /* 0x100d3ccd0 */
    *(uint64_t *)(frame + 0x2ec) = 0x101db1408;  /* 0x100d3ccdc */
    *(uint64_t *)(frame + 0x2dc) = 0x101d9f420;  /* 0x100d3cce0 */
    *(uint64_t *)(frame + 0x2d8) = 0xb1d;  /* 0x100d3cce4 */
    *(uint64_t *)(frame + 0x2cc) = 0x101d9f420;  /* 0x100d3cce8 */
    *(uint64_t *)(frame + 0x2c8) = 0xb3a;  /* 0x100d3ccec */
    *(uint64_t *)(frame + 0x2bc) = 0x101db1418;  /* 0x100d3ccf8 */
    *(uint64_t *)(frame + 0x2ac) = 0x101d9f420;  /* 0x100d3ccfc */
    *(uint64_t *)(frame + 0x2a8) = 0xb22;  /* 0x100d3cd04 */
    *(uint64_t *)(frame + 0x29c) = 0x101db1428;  /* 0x100d3cd10 */
    *(uint64_t *)(frame + 0x28c) = 0x101d9f420;  /* 0x100d3cd14 */
    *(uint64_t *)(frame + 0x288) = 0xb22;  /* 0x100d3cd18 */
    *(uint64_t *)(frame + 0x27c) = 0x101d9f420;  /* 0x100d3cd1c */
    *(uint64_t *)(frame + 0x278) = 0xb3a;  /* 0x100d3cd20 */
    *(uint64_t *)(frame + 0x26c) = 0x101d9f420;  /* 0x100d3cd24 */
    *(uint64_t *)(frame + 0x268) = 0xb3a;  /* 0x100d3cd28 */
    *(uint64_t *)(frame + 0x25c) = 0x101d9f420;  /* 0x100d3cd2c */
    *(uint64_t *)(frame + 0x258) = 0xb3a;  /* 0x100d3cd30 */
    *(uint64_t *)(frame + 0x24c) = 0x101db1438;  /* 0x100d3cd3c */
    *(uint64_t *)(frame + 0x23c) = 0x101d9f420;  /* 0x100d3cd40 */
    *(uint64_t *)(frame + 0x238) = 0xb27;  /* 0x100d3cd48 */
    *(uint64_t *)(frame + 0x22c) = 0x101d9f420;  /* 0x100d3cd4c */
    *(uint64_t *)(frame + 0x228) = 0xb3a;  /* 0x100d3cd50 */
    *(uint64_t *)(frame + 0x21c) = 0x101db1448;  /* 0x100d3cd5c */
    *(uint64_t *)(frame + 0x20c) = 0x101d9f420;  /* 0x100d3cd60 */
    *(uint64_t *)(frame + 0x208) = 0xb2a;  /* 0x100d3cd68 */
    *(uint64_t *)(frame + 0x1fc) = 0x101d9f420;  /* 0x100d3cd6c */
    *(uint64_t *)(frame + 0x1f8) = 0xb3a;  /* 0x100d3cd78 */
    *(uint64_t *)(frame + 0x1ec) = 0x101db1458;  /* 0x100d3cd7c */
    *(uint64_t *)(frame + 0x1dc) = 0x101d9f420;  /* 0x100d3cd80 */
    *(uint64_t *)(frame + 0x1d8) = 0xb30;  /* 0x100d3cd90 */
    *(uint64_t *)(frame + 0x1cc) = 0x101db1468;  /* 0x100d3cd94 */
    *(uint64_t *)(frame + 0x1bc) = 0x101d9f420;  /* 0x100d3cd98 */
    *(uint64_t *)(frame + 0x1b8) = 0xb2f;  /* 0x100d3cda0 */
    *(uint64_t *)(frame + 0x1ac) = 0x101d9f420;  /* 0x100d3cda4 */
    *(uint64_t *)(frame + 0x1a8) = 0xb30;  /* 0x100d3cda8 */
    *(uint64_t *)(frame + 0x19c) = 0x101d9f420;  /* 0x100d3cdac */
    *(uint64_t *)(frame + 0x198) = 0xb3a;  /* 0x100d3cdb0 */
    *(uint64_t *)(frame + 0x18c) = 0x101d9f420;  /* 0x100d3cdb4 */
    *(uint64_t *)(frame + 0x188) = 0xb3a;  /* 0x100d3cdc0 */
    *(uint64_t *)(frame + 0x17c) = 0x101db1478;  /* 0x100d3cdc4 */
    *(uint64_t *)(frame + 0x16c) = 0x101d9f420;  /* 0x100d3cdc8 */
    *(uint64_t *)(frame + 0x168) = 0xb35;  /* 0x100d3cdd0 */
    *(uint64_t *)(frame + 0x15c) = 0x101d9f420;  /* 0x100d3cdd4 */
    *(uint64_t *)(frame + 0x158) = 0xb35;  /* 0x100d3cdd8 */
    *(uint64_t *)(frame + 0x14c) = 0x101d9f420;  /* 0x100d3cddc */
    *(uint64_t *)(frame + 0x148) = 0xb3a;  /* 0x100d3cde0 */
    *(uint64_t *)(frame + 0x13c) = 0x101db1488;  /* 0x100d3cdec */
    *(uint64_t *)(frame + 0x12c) = 0x101d9f420;  /* 0x100d3cdf0 */
    *(uint64_t *)(frame + 0x128) = 0xb39;  /* 0x100d3cdf8 */
    *(uint64_t *)(frame + 0x11c) = 0x101d9f420;  /* 0x100d3cdfc */
    *(uint64_t *)(frame + 0x118) = 0xb39;  /* 0x100d3ce00 */
    *(uint64_t *)(frame + 0x10c) = 0x101d9f420;  /* 0x100d3ce04 */
    *(uint64_t *)(frame + 0x108) = 0xb3a;  /* 0x100d3ce08 */
    *(uint64_t *)(frame + 0xfc) = 0x101db1498;  /* 0x100d3ce14 */
    *(uint64_t *)(frame + 0xec) = 0x101d9f420;  /* 0x100d3ce18 */
    *(uint64_t *)(frame + 0xe8) = 0xb3c;  /* 0x100d3ce20 */
    *(uint64_t *)(frame + 0xdc) = 0x101db14a8;  /* 0x100d3ce2c */
    *(uint64_t *)(frame + 0xcc) = 0x101db14b8;  /* 0x100d3ce38 */
    *(uint64_t *)(frame + 0xbc) = 0x101db14c8;  /* 0x100d3ce44 */
    *(uint64_t *)(frame + 0xac) = 0x101db14d8;  /* 0x100d3ce50 */
    *(uint64_t *)(frame + 0x9c) = 0x101db14e8;  /* 0x100d3ce5c */
    *(uint64_t *)(frame + 0x8c) = 0x101db14f8;  /* 0x100d3ce68 */
    *(uint64_t *)(frame + 0x7c) = 0x101db1508;  /* 0x100d3ce74 */
    *(uint64_t *)(frame + 0x6c) = 0x101db1518;  /* 0x100d3ce80 */
    *(uint64_t *)(frame + 0x5c) = 0x101db1528;  /* 0x100d3ce98 */
    *(uint64_t *)(frame + 0x4c) = 0x101db1538;  /* 0x100d3cea4 */
    *(uint64_t *)(frame + 0x3c) = 0x101db1548;  /* 0x100d3ceb0 */
    *(uint64_t *)(frame + 0x2c) = 0x101db1558;  /* 0x100d3cec4 */
    *(uint64_t *)(frame + 0x1c) = 0x101d9f420;  /* 0x100d3cec8 */
    *(uint64_t *)(frame + 0x18) = 0xb49;  /* 0x100d3ced0 */
    *(uint64_t *)(frame + 0xdb8) = (a1 < 0x20000f ? 1 : 0);  /* 0x100d3ced8 */
    if ((a1 < 0x20000f ) goto L_100d3f200;  /* 0x100d3cee0 */
    goto L_100d3e83c;  /* 0x100d3cee0 */
    *(uint64_t *)(frame + 0x68) = (a1 < 0x20000c ? 1 : 0);  /* 0x100d3cef0 */
    if ((a1 < 0x20000c ) goto L_100d3cf24;  /* 0x100d3cf00 */
    goto L_100d3cf04;  /* 0x100d3cf00 */
    *(uint64_t *)(frame + 0x58) = (a1 == 0x20000c ? 1 : 0);  /* 0x100d3cf10 */
    if ((a1 == 0x20000c ) goto L_100d3f10c;  /* 0x100d3cf20 */
    goto L_100d3ede4;  /* 0x100d3cf20 */
    *(uint64_t *)(frame + 0x48) = (a1 == 0x200009 ? 1 : 0);  /* 0x100d3cf34 */
    if ((a1 == 0x200009 ) goto L_100d3f10c;  /* 0x100d3cf44 */
    goto L_100d3ede4;  /* 0x100d3cf44 */
    /* ldp w9, [x21 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x698) = (w20 == 0x0 ? 1 : 0);  /* 0x100d3cf58 */
    if ((w20 == 0x0 ) goto L_100d3cf6c;  /* 0x100d3cf68 */
    goto L_100d3f280;  /* 0x100d3cf68 */
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x100d3cf6c */
    *(uint64_t *)(frame + 0x658) = (x0 == 0x0 ? 1 : 0);  /* 0x100d3cf78 */
    if ((x0 == 0x0 ) goto L_100d3f2b0;  /* 0x100d3cf88 */
    goto L_100d3cf8c;  /* 0x100d3cf88 */
    uint64_t t_cf94 = sub_100d67634(a0, x21, a2, a3, a4, a5);  /* 0x100d3cf94 */
    goto L_100d3f2b0;  /* 0x100d3cf98 */
L_100d3cf9c:;
    /* ldp w8, [x21 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x218) = (x0 == 0x101db1208 ? 1 : 0);  /* 0x100d3cfa8 */
    if ((x0 == 0x101db1208 ) goto L_100d3cfbc;  /* 0x100d3cfb8 */
    goto L_100d3cfc4;  /* 0x100d3cfb8 */
    /* ldr w8, [x210] (untracked base) */
    /* [x21 + 0x4] = x0; (untracked base) */  /* 0x100d3cfc0 */
    /* [x21 + 0x8] = *(uint32_t *)(a0 + 0x18); (untracked base) */  /* 0x100d3cfcc */
    /* [x21 + 0x0] = *(uint32_t *)(a0 + 0x18); (untracked base) */  /* 0x100d3cfd0 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3cfd4 */
    *(uint8_t *)(a0 + 0x70) = 0x1;  /* 0x100d3cfdc */
    *(uint64_t *)(a0 + 0x6c) = 0xbe99999a;  /* 0x100d3cfe8 */
    *(uint64_t *)(frame + 0xf8) = ((a1 & 0xffbffffb) == 0x200 ? 1 : 0);  /* 0x100d3d000 */
    if (((a1 & 0xffbffffb) == 0x200 ) goto L_100d3f10c;  /* 0x100d3d018 */
    goto L_100d3f08c;  /* 0x100d3d018 */
    uint64_t t_d01c = sub_1017f8b50(t_cf94, x21, a2, a3, a4, a5);  /* 0x100d3d01c */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3d024 */
    *(uint8_t *)(a0 + 0x70) = 0x1;  /* 0x100d3d02c */
    *(uint64_t *)(a0 + 0x6c) = 0xbe99999a;  /* 0x100d3d038 */
    *(uint64_t *)(frame + 0xf8) = ((a1 & 0xffbffffb) == 0x200 ? 1 : 0);  /* 0x100d3d050 */
    if (((a1 & 0xffbffffb) == 0x200 ) goto L_100d3f10c;  /* 0x100d3d068 */
    goto L_100d3f08c;  /* 0x100d3d068 */
    *(uint64_t *)(frame + 0xbc8) = 0x1;  /* 0x100d3d078 */
    goto L_100d3d08c;  /* dispatch[1] */  /* 0x100d3d088 */
    /* ldp w8, [x21 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x8b8) = (x0 == dispatch_table_101db0f58[0x1] ? 1 : 0);  /* 0x100d3d098 */
    if ((x0 == dispatch_table_101db0f58[0x1] ) goto L_100d3d0bc;  /* 0x100d3d0a8 */
    goto L_100d3d0ac;  /* 0x100d3d0a8 */
    uint64_t t_d0b4 = sub_100d67634(a0, x21, a2, a3, a4, a5);  /* 0x100d3d0b4 */
    goto L_100d3d0cc;  /* 0x100d3d0b8 */
L_100d3d0bc:;
    /* ldr w1, [x210] (untracked base) */
    uint64_t t_d0c4 = sub_100d676e4(a0, x0, a2, a3, a4, a5);  /* 0x100d3d0c4 */
    /* [x21 + 0x0] = t_d0c4; (untracked base) */  /* 0x100d3d0c8 */
L_100d3d0cc:;
    uint64_t t_d0d4 = sub_100d40f94(a0, x21, a2, a3, a4, a5);  /* 0x100d3d0d4 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3d0dc */
    *(uint8_t *)(a0 + 0x70) = 0x1;  /* 0x100d3d0e4 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe99999a;  /* 0x100d3d0f0 */
    *(uint64_t *)(frame + 0xf8) = ((a1 & 0xffbffffb) == 0x200 ? 1 : 0);  /* 0x100d3d108 */
    if (((a1 & 0xffbffffb) == 0x200 ) goto L_100d3f10c;  /* 0x100d3d120 */
    goto L_100d3f08c;  /* 0x100d3d120 */
    *(uint8_t *)(a0 + 0x70) = 0x1;  /* 0x100d3d12c */
    *(uint64_t *)(a0 + 0x6c) = 0xbe99999a;  /* 0x100d3d138 */
    *(uint64_t *)(frame + 0xf8) = ((a1 & 0xffbffffb) == 0x200 ? 1 : 0);  /* 0x100d3d15c */
    if (((a1 & 0xffbffffb) == 0x200 ) goto L_100d3f10c;  /* 0x100d3d17c */
    goto L_100d3f08c;  /* 0x100d3d17c */
    /* [x21 + 0x0] = a1; (untracked base) */  /* 0x100d3d180 */
    *(uint64_t *)(frame + 0xdec) = 0;  /* 0x100d3d188 */
    uint64_t t_d1ac = sub_100d69444(*(uint64_t *)(a0), (*(uint64_t *)(a0 + 0x20)) + a1, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), frame + 0xdec, 0x6);  /* 0x100d3d1ac */
    *(uint64_t *)(frame + 0x448) = ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0 > 0x0 ? 1 : 0);  /* 0x100d3d1c4 */
    /* 0x100d3d1d0: movi d10, #0000000000000000 */
    if (((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0 > 0x0 ) goto L_100d3d1dc;  /* 0x100d3d1d8 */
    goto L_100d3d2bc;  /* 0x100d3d1d8 */
    uint64_t t_d1e8 = sub_100d67ef0(a0, a1, 0x0, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), frame + 0xdec, 0x6);  /* 0x100d3d1e8 */
    /* 0x100d3d1ec: fmov s8, s0 */
    /* ldrsw x27, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x438) = ((*(int32_t *)(a0 + 0x18)) > x0 ? 1 : 0);  /* 0x100d3d200 */
    if (((*(int32_t *)(a0 + 0x18)) > x0 ) goto L_100d3d238;  /* 0x100d3d210 */
    goto L_100d3d214;  /* 0x100d3d210 */
    /* 0x100d3d218: fmov s0, #-1.00000000 */
    /* 0x100d3d21c: fcmp s8, s0 */
    *(uint64_t *)(frame + 0x408) = ((*(int32_t *)(a0 + 0x18)) == x0 ? 1 : 0);  /* 0x100d3d224 */
    if (((*(int32_t *)(a0 + 0x18)) == x0 ) goto L_100d3d2bc;  /* 0x100d3d234 */
    goto L_100d3d270;  /* 0x100d3d234 */
    uint64_t t_d248 = sub_100d7a918(frame + 0xdec, (*(uint64_t *)(a0 + 0x20)) + x0, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)) + 0x1, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), frame + 0xdec, 0x6);  /* 0x100d3d248 */
    /* 0x100d3d250: fmov s0, #-1.00000000 */
    /* 0x100d3d254: fcmp s8, s0 */
    *(uint64_t *)(frame + 0x408) = ((*(int32_t *)(a0 + 0x18)) == x0 ? 1 : 0);  /* 0x100d3d25c */
    if (((*(int32_t *)(a0 + 0x18)) == x0 ) goto L_100d3d2bc;  /* 0x100d3d26c */
    goto L_100d3d270;  /* 0x100d3d26c */
    /* 0x100d3d270: fadd s10, s10, s8 */
    /* 0x100d3d274: fcmp s10, s9 */
    *(uint64_t *)(frame + 0x3f8) = ((*(int32_t *)(a0 + 0x18)) > x0 ? 1 : 0);  /* 0x100d3d27c */
    if (((*(int32_t *)(a0 + 0x18)) > x0 ) goto L_100d3d2bc;  /* 0x100d3d28c */
    goto L_100d3d290;  /* 0x100d3d28c */
    /* ldr w9, [x210] (untracked base) */
    /* [x21 + 0x0] = t_d248 + x0; (untracked base) */  /* 0x100d3d29c */
    *(uint64_t *)(frame + 0x3e8) = ((t_d248 + x0) + 0x0 - x0 < (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0 ? 1 : 0);  /* 0x100d3d2a8 */
    if (((t_d248 + x0) + 0x0 - x0 < (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0 ) goto L_100d3d1dc;  /* 0x100d3d2b8 */
    goto L_100d3d2bc;  /* 0x100d3d2b8 */
    uint64_t t_d2c4 = sub_100d40f94(a0, x21, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)) + 0x1, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), frame + 0xdec, 0x6);  /* 0x100d3d2c4 */
    /* ldr w8, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x3d8) = (x0 == w25 ? 1 : 0);  /* 0x100d3d2d4 */
    if ((x0 == w25 ) goto L_100d3d360;  /* 0x100d3d2ec */
    goto L_100d3d2f0;  /* 0x100d3d2ec */
    *(uint64_t *)(frame + 0x3c8) = (x0 == a1 ? 1 : 0);  /* 0x100d3d2fc */
    if ((x0 == a1 ) goto L_100d3d360;  /* 0x100d3d30c */
    goto L_100d3d310;  /* 0x100d3d30c */
    /* [x21 + 0x16] = 0x1; (untracked base) */  /* 0x100d3d31c */
    /* [x21 + 0x1c] = s9; (untracked base) */  /* 0x100d3d320 */
    *(uint64_t *)(frame + 0x3a8) = (w28 == 0x0 ? 1 : 0);  /* 0x100d3d324 */
    if ((w28 == 0x0 ) goto L_100d3d338;  /* 0x100d3d334 */
    goto L_100d3d388;  /* 0x100d3d334 */
    *(uint64_t *)(frame + 0x378) = ((a1 > 0x0 ? a1 - 0x1 : 0) == 0x0 ? 1 : 0);  /* 0x100d3d34c */
    if (((a1 > 0x0 ? a1 - 0x1 : 0) == 0x0 ) goto L_100d3d434;  /* 0x100d3d35c */
    goto L_100d3d3b4;  /* 0x100d3d35c */
    *(uint8_t *)(a0 + 0x75) = 0x101db13a8;  /* 0x100d3d360 */
    /* [x21 + 0x16] = 0x101db13b8; (untracked base) */  /* 0x100d3d36c */
    /* [x21 + 0x1c] = s9; (untracked base) */  /* 0x100d3d370 */
    *(uint64_t *)(frame + 0x3a8) = (w28 == 0x0 ? 1 : 0);  /* 0x100d3d374 */
    if ((w28 == 0x0 ) goto L_100d3d338;  /* 0x100d3d384 */
    goto L_100d3d388;  /* 0x100d3d384 */
    /* [x21 + 0x8] = dispatch_table_101db13b8[((a1 > 0x0 ? a1 - 0x1 : 0) == 0x0 ? 1 : 0)]; (untracked base) */  /* 0x100d3d388 */
    *(uint64_t *)(frame + 0x378) = ((a1 > 0x0 ? a1 - 0x1 : 0) == 0x0 ? 1 : 0);  /* 0x100d3d3a0 */
    if (((a1 > 0x0 ? a1 - 0x1 : 0) == 0x0 ) goto L_100d3d434;  /* 0x100d3d3b0 */
    goto L_100d3d3b4;  /* 0x100d3d3b0 */
    uint64_t t_d3bc = sub_100d82fcc(*(uint64_t *)(a0 + 0x20), (*(uint64_t *)(a0 + 0x20)) + (a1 > 0x0 ? a1 - 0x1 : 0), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)) + 0x1, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), frame + 0xdec, 0x6);  /* 0x100d3d3bc */
    /* 0x100d3d3d0: ccmp w10, w8, #8, ge */
    *(uint64_t *)(frame + 0x368) = ((t_d3bc - (*(uint64_t *)(a0 + 0x20))) < 0x0 ? 1 : 0);  /* 0x100d3d3d8 */
    if (((t_d3bc - (*(uint64_t *)(a0 + 0x20))) < 0x0 ) goto L_100d3d01c;  /* 0x100d3d3e8 */
    goto L_100d3d3ec;  /* 0x100d3d3e8 */
    uint64_t v9_d3f4 = *(uint8_t *)((*(uint64_t *)(a0 + 0x20)) + (t_d3bc - (*(uint64_t *)(a0 + 0x20))) ^ 0xffffffff80000000 & (t_d3bc - (*(uint64_t *)(a0 + 0x20))));  /* 0x100d3d3f4 */
    *(uint64_t *)(frame + 0x358) = (v9_d3f4 == 0xa ? 1 : 0);  /* 0x100d3d400 */
    if ((v9_d3f4 == 0xa ) goto L_100d3d434;  /* 0x100d3d410 */
    goto L_100d3d414;  /* 0x100d3d410 */
    *(uint64_t *)(frame + 0x378) = ((t_d3bc - (*(uint64_t *)(a0 + 0x20))) == 0x0 ? 1 : 0);  /* 0x100d3d41c */
    if (((t_d3bc - (*(uint64_t *)(a0 + 0x20))) == 0x0 ) goto L_100d3d434;  /* 0x100d3d430 */
    goto L_100d3d3b4;  /* 0x100d3d430 */
    uint64_t t_d440 = sub_100d67f90(a0, x21, t_d3bc - (*(uint64_t *)(a0 + 0x20)), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), frame + 0xdec, 0x6);  /* 0x100d3d440 */
    *(uint64_t *)(frame + 0x348) = ((w20 + 0x1) == (*(uint32_t *)(frame + 0xc)) ? 1 : 0);  /* 0x100d3d454 */
    if (((w20 + 0x1) == (*(uint32_t *)(frame + 0xc)) ) goto L_100d3d124;  /* 0x100d3d464 */
    goto L_100d3d468;  /* 0x100d3d464 */
    /* ldrb w8, [x21 + 0x16] (untracked base) */
    *(uint64_t *)(frame + 0x458) = (t_d440 == a1 ? 1 : 0);  /* 0x100d3d488 */
    if ((t_d440 == a1 ) goto L_100d3d124;  /* 0x100d3d4a0 */
    goto L_100d3d180;  /* 0x100d3d4a0 */
    uint64_t v9_d4ac = ((dispatch_table_101db1328[(t_d440 == a1 ? 1 : 0)]) < (t_d3bc - (*(uint64_t *)(a0 + 0x20))) - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3d4ac */
    *(uint64_t *)(frame + 0xcd8) = v9_d4ac;  /* 0x100d3d4b0 */
    goto *(dispatch_101db0e48[v9_d4ac]);  /* table 101db0e48, 64 entries; first: 0x100d3f180, 0x100d3e7d0, 0x100d3ebd0, 0x100d3e9e0, 0x100d3ebf0, 0x100d3df40 ... */  /* 0x100d3d4c0 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)));  /* 0x100d3d4cc */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3d4d8 */
    *(uint64_t *)(frame + 0xf8) = ((a1 & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3d4fc */
    uint64_t v11_d504 = dispatch_table_101db1498[((a1 & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0)];  /* 0x100d3d504 */
    goto *(v11_d504);  /* unresolved indirect jump */  /* 0x100d3d51c */
    /* [x21 + 0x8] = 0; (untracked base) */  /* 0x100d3d524 */
    /* [x21 + 0x0] = 0; (untracked base) */  /* 0x100d3d528 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3d52c */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)));  /* 0x100d3d534 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3d540 */
    *(uint64_t *)(frame + 0xf8) = ((a1 & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3d558 */
    uint64_t v11_d560 = dispatch_table_101db1498[((a1 & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0)];  /* 0x100d3d560 */
    goto *(v11_d560);  /* unresolved indirect jump */  /* 0x100d3d570 */
    uint64_t t_d57c = sub_100d40f94(a0, x21, t_d3bc - (*(uint64_t *)(a0 + 0x20)), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), frame + 0xdec, 0x6);  /* 0x100d3d57c */
    /* ldp w8, [x21 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x138) = (x0 == (t_d3bc - (*(uint64_t *)(a0 + 0x20))) ? 1 : 0);  /* 0x100d3d58c */
    if ((x0 == (t_d3bc - (*(uint64_t *)(a0 + 0x20))) ) goto L_100d3d5a8;  /* 0x100d3d59c */
    goto L_100d3d5a0;  /* 0x100d3d59c */
    /* [x21 + 0x0] = t_d3bc - (*(uint64_t *)(a0 + 0x20)); (untracked base) */  /* 0x100d3d5a0 */
    goto L_100d3d5b0;  /* 0x100d3d5a4 */
L_100d3d5a8:;
    /* ldr w2, [x210] (untracked base) */
    /* [x21 + 0x4] = x0; (untracked base) */  /* 0x100d3d5ac */
    /* [x21 + 0xc] = x0; (untracked base) */  /* 0x100d3d5ac */
L_100d3d5b0:;
    uint64_t t_d5b8 = sub_100d68530(a0, x21, x0, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), frame + 0xdec, 0x6);  /* 0x100d3d5b8 */
    /* [x21 + 0x0] = t_d5b8; (untracked base) */  /* 0x100d3d5c0 */
    /* [x21 + 0x8] = t_d5b8; (untracked base) */  /* 0x100d3d5c4 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3d5c8 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)));  /* 0x100d3d5d0 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3d5dc */
    *(uint64_t *)(frame + 0xf8) = ((a1 & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3d5f4 */
    uint64_t v11_d5fc = dispatch_table_101db1498[((a1 & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0)];  /* 0x100d3d5fc */
    goto *(v11_d5fc);  /* unresolved indirect jump */  /* 0x100d3d60c */
    /* [x21 + 0x4] = a1 & 0xffbf0000; (untracked base) */  /* 0x100d3d610 */
    goto L_100d3e2d8;  /* 0x100d3d614 */
L_100d3d618:;
    /* ldp w8, [x21 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x798) = (x0 == (a1 & 0xffbf0000) ? 1 : 0);  /* 0x100d3d624 */
    if ((x0 == (a1 & 0xffbf0000) ) goto L_100d3d68c;  /* 0x100d3d634 */
    goto L_100d3d638;  /* 0x100d3d634 */
    uint64_t t_d640 = sub_100d67634(a0, x21, x0, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), frame + 0xdec, 0x6);  /* 0x100d3d640 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)));  /* 0x100d3d64c */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3d658 */
    *(uint64_t *)(frame + 0xf8) = ((a1 & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3d678 */
    uint64_t v11_d680 = dispatch_table_101db1498[((a1 & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0)];  /* 0x100d3d680 */
    goto *(v11_d680);  /* unresolved indirect jump */  /* 0x100d3d688 */
    /* ldr w1, [x210] (untracked base) */
    uint64_t t_d694 = sub_100d678c4(a0, x0, x0, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), frame + 0xdec, 0x6);  /* 0x100d3d694 */
    /* [x21 + 0x0] = t_d694; (untracked base) */  /* 0x100d3d698 */
    uint64_t t_d6a4 = sub_100d40f94(a0, x21, x0, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), frame + 0xdec, 0x6);  /* 0x100d3d6a4 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)));  /* 0x100d3d6b0 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3d6bc */
    *(uint64_t *)(frame + 0xf8) = ((a1 & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3d6dc */
    uint64_t v11_d6e4 = dispatch_table_101db1498[((a1 & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0)];  /* 0x100d3d6e4 */
    goto *(v11_d6e4);  /* unresolved indirect jump */  /* 0x100d3d6ec */
    /* ldr w1, [x210] (untracked base) */
    uint64_t t_d6f8 = sub_100d67778(a0, x0, x0, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), frame + 0xdec, 0x6);  /* 0x100d3d6f8 */
    /* [x21 + 0x0] = t_d6f8; (untracked base) */  /* 0x100d3d6fc */
    uint64_t t_d708 = sub_100d40f94(a0, x21, x0, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), frame + 0xdec, 0x6);  /* 0x100d3d708 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)));  /* 0x100d3d714 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3d720 */
    *(uint64_t *)(frame + 0xf8) = ((a1 & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3d740 */
    uint64_t v11_d748 = dispatch_table_101db1498[((a1 & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0)];  /* 0x100d3d748 */
    goto *(v11_d748);  /* unresolved indirect jump */  /* 0x100d3d750 */
    /* [x21 + 0x4] = a1 & 0xffbf0000; (untracked base) */  /* 0x100d3d754 */
    goto L_100d3eed8;  /* 0x100d3d758 */
L_100d3d75c:;
    *(uint64_t *)(frame + 0x4a8) = ((*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) < (a1 & 0xffbf0000) ? 1 : 0);  /* 0x100d3d764 */
    uint64_t v10_d76c = dispatch_table_101db1308[((*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) < (a1 & 0xffbf0000) ? 1 : 0)];  /* 0x100d3d76c */
    goto *(v10_d76c);  /* unresolved indirect jump */  /* 0x100d3d774 */
    goto L_100d3d784;  /* 0x100d3d77c */
L_100d3d780:;
    /* [x21 + 0x4] = a1 & 0xffbf0000; (untracked base) */  /* 0x100d3d780 */
L_100d3d784:;
    /* [x21 + 0x0] = a1 & 0xffbf0000; (untracked base) */  /* 0x100d3d784 */
    /* [x21 + 0x8] = a1 & 0xffbf0000; (untracked base) */  /* 0x100d3d788 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3d78c */
    goto L_100d3eaa0;  /* 0x100d3d790 */
L_100d3d794:;
    /* [x21 + 0x0] = a1; (untracked base) */  /* 0x100d3d794 */
    *(uint64_t *)(frame + 0xdec) = 0;  /* 0x100d3d79c */
    uint64_t t_d7c0 = sub_100d69444(*(uint64_t *)(a0), (*(uint64_t *)(a0 + 0x20)) + a1, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3d7c0 */
    uint64_t v8_d7d4 = ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0 > (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3d7d4 */
    *(uint64_t *)(frame + 0x608) = v8_d7d4;  /* 0x100d3d7d8 */
    /* 0x100d3d7e4: movi d10, #0000000000000000 */
    goto *(dispatch_101db1238[v8_d7d4]);  /* table 101db1238, 64 entries; first: 0x100d3d8d0, 0x100d3d7f0, 0x100d3d828, 0x100d3d84c, 0x100d3d884, 0x100d3d8d0 ... */  /* 0x100d3d7ec */
    uint64_t t_d7fc = sub_100d67ef0(a0, a1, *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3d7fc */
    /* 0x100d3d800: fmov s8, s0 */
    /* ldrsw x25, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x5f8) = ((*(int32_t *)(a0 + 0x18)) > x0 ? 1 : 0);  /* 0x100d3d814 */
    if (((*(int32_t *)(a0 + 0x18)) > x0 ) goto L_100d3d84c;  /* 0x100d3d824 */
    goto L_100d3d828;  /* 0x100d3d824 */
    /* 0x100d3d82c: fmov s0, #-1.00000000 */
    /* 0x100d3d830: fcmp s8, s0 */
    *(uint64_t *)(frame + 0x5c8) = ((*(int32_t *)(a0 + 0x18)) == x0 ? 1 : 0);  /* 0x100d3d838 */
    if (((*(int32_t *)(a0 + 0x18)) == x0 ) goto L_100d3d8d0;  /* 0x100d3d848 */
    goto L_100d3d884;  /* 0x100d3d848 */
    uint64_t v2_d858 = (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)) + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3d858 */
    uint64_t t_d85c = sub_100d7a918(fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), (*(uint64_t *)(a0 + 0x20)) + x0, v2_d858, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3d85c */
    /* 0x100d3d864: fmov s0, #-1.00000000 */
    /* 0x100d3d868: fcmp s8, s0 */
    *(uint64_t *)(frame + 0x5c8) = ((*(int32_t *)(a0 + 0x18)) == x0 ? 1 : 0);  /* 0x100d3d870 */
    if (((*(int32_t *)(a0 + 0x18)) == x0 ) goto L_100d3d8d0;  /* 0x100d3d880 */
    goto L_100d3d884;  /* 0x100d3d880 */
    /* 0x100d3d884: fadd s10, s10, s8 */
    /* 0x100d3d888: fcmp s10, s9 */
    *(uint64_t *)(frame + 0x5b8) = ((*(int32_t *)(a0 + 0x18)) > x0 ? 1 : 0);  /* 0x100d3d890 */
    if (((*(int32_t *)(a0 + 0x18)) > x0 ) goto L_100d3d8d0;  /* 0x100d3d8a0 */
    goto L_100d3d8a4;  /* 0x100d3d8a0 */
    /* ldr w9, [x210] (untracked base) */
    /* [x21 + 0x0] = x0 + t_d85c; (untracked base) */  /* 0x100d3d8b0 */
    uint64_t v8_d8b8 = ((x0 + t_d85c) + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) - x0 < (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0 ? 1 : 0);  /* 0x100d3d8b8 */
    *(uint64_t *)(frame + 0x5a8) = v8_d8b8;  /* 0x100d3d8bc */
    goto *(dispatch_101db1278[v8_d8b8]);  /* table 101db1278, 64 entries; first: 0x100d3d8d0, 0x100d3d7f0, 0x100d3d8fc, 0x100d3d948, 0x100d3d924, 0x100d3d974 ... */  /* 0x100d3d8cc */
    uint64_t t_d8d8 = sub_100d40f94(a0, x21, v2_d858, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3d8d8 */
    /* ldr w8, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x598) = (x0 == a1 ? 1 : 0);  /* 0x100d3d8e8 */
    if ((x0 == a1 ) goto L_100d3d948;  /* 0x100d3d8f8 */
    goto L_100d3d8fc;  /* 0x100d3d8f8 */
    /* [x21 + 0x16] = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))); (untracked base) */  /* 0x100d3d908 */
    /* [x21 + 0x1c] = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))); (untracked base) */  /* 0x100d3d90c */
    *(uint64_t *)(frame + 0x578) = ((w20 + 0x1) == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3d910 */
    uint64_t v9_d918 = dispatch_table_101db1298[((w20 + 0x1) == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0)];  /* 0x100d3d918 */
    goto *(v9_d918);  /* unresolved indirect jump */  /* 0x100d3d920 */
    /* [x21 + 0x8] = x0; (untracked base) */  /* 0x100d3d924 */
    *(uint64_t *)(frame + 0x558) = ((w28 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) == x0 ? 1 : 0);  /* 0x100d3d934 */
    uint64_t v8_d93c = dispatch_table_101db12a8[((w28 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) == x0 ? 1 : 0)];  /* 0x100d3d93c */
    goto *(v8_d93c);  /* unresolved indirect jump */  /* 0x100d3d944 */
    *(uint8_t *)(a0 + 0x75) = 0;  /* 0x100d3d948 */
    /* [x21 + 0x16] = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))); (untracked base) */  /* 0x100d3d958 */
    /* [x21 + 0x1c] = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))); (untracked base) */  /* 0x100d3d95c */
    *(uint64_t *)(frame + 0x578) = ((w20 + 0x1) == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3d960 */
    uint64_t v9_d968 = dispatch_table_101db1298[((w20 + 0x1) == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0)];  /* 0x100d3d968 */
    goto *(v9_d968);  /* unresolved indirect jump */  /* 0x100d3d970 */
    uint64_t v28_d974 = (w28 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3d974 */
    *(uint64_t *)(frame + 0x558) = (v28_d974 == x0 ? 1 : 0);  /* 0x100d3d980 */
    if ((v28_d974 == x0 ) goto L_100d3d4c4;  /* 0x100d3d990 */
    goto L_100d3d994;  /* 0x100d3d990 */
    uint64_t v8_d99c = ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3d99c */
    *(uint64_t *)(frame + 0x618) = v8_d99c;  /* 0x100d3d9a0 */
    goto *(dispatch_101db1228[v8_d99c]);  /* table 101db1228, 64 entries; first: 0x100d3d794, 0x100d3d4c4, 0x100d3d8d0, 0x100d3d7f0, 0x100d3d828, 0x100d3d84c ... */  /* 0x100d3d9b0 */
    uint64_t v8_d9bc = (dispatch_table_101db1228[v8_d99c] < (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3d9bc */
    *(uint64_t *)(frame + 0xc38) = v8_d9bc;  /* 0x100d3d9c0 */
    goto *(dispatch_101db0ee8[v8_d9bc]);  /* table 101db0ee8, 64 entries; first: 0x100d3d9d4, 0x100d3e038, 0x100d3e8b8, 0x100d3e220, 0x100d3f140, 0x100d3f240 ... */  /* 0x100d3d9d0 */
    /* ldrsh x8, [x21 + 0xa38] (untracked base) */
    *(uint64_t *)(frame + 0xba8) = (x0 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3d9e4 */
    if ((x0 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ) goto L_100d3dd68;  /* 0x100d3d9f4 */
    goto L_100d3d9f8;  /* 0x100d3d9f4 */
    uint64_t v9_da10 = ((*(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0 + -0x8)) == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3da10 */
    /* ldrsh x11, [x21 + 0xa3a] (untracked base) */
    uint64_t v8_da1c = (x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + (x0 - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))));  /* 0x100d3da1c */
    *(uint64_t *)(v8_da1c + 0x8) = (x0 + t_d85c) + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) - x0;  /* 0x100d3da24 */
    *(uint64_t *)(v8_da1c + 0x10) = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)));  /* 0x100d3da24 */
    *(uint64_t *)(v8_da1c) = *(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0 + -0x10);  /* 0x100d3da28 */
    *(uint64_t *)(v8_da1c + 0x8) = *(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0 + -0x8);  /* 0x100d3da28 */
    *(uint64_t *)(frame + 0xb98) = v9_da10;  /* 0x100d3da2c */
    goto *(dispatch_101db0f88[v9_da10]);  /* table 101db0f88, 64 entries; first: 0x100d3da40, 0x100d3daac, 0x100d3da64, 0x100d3db78, 0x100d3da84, 0x100d3db80 ... */  /* 0x100d3da3c */
    /* ldr w10, [x21 + 0xa3c] (untracked base) */
    uint64_t v9_da4c = ((x0 + (*(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0 + -0x8))) > (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3da4c */
    *(uint64_t *)(frame + 0xb88) = v9_da4c;  /* 0x100d3da50 */
    goto *(dispatch_101db0f98[v9_da4c]);  /* table 101db0f98, 64 entries; first: 0x100d3da64, 0x100d3db78, 0x100d3da84, 0x100d3db80, 0x100d3dbac, 0x100d3dd68 ... */  /* 0x100d3da60 */
    /* ldr w9, [x21 + 0xa40] (untracked base) */
    uint64_t v12_da6c = ((x0 + (*(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0 + -0x8))) > x0 ? 1 : 0);  /* 0x100d3da6c */
    *(uint64_t *)(frame + 0xb78) = v12_da6c;  /* 0x100d3da70 */
    goto *(dispatch_101db0fa8[v12_da6c]);  /* table 101db0fa8, 64 entries; first: 0x100d3da84, 0x100d3db80, 0x100d3dbac, 0x100d3dd68, 0x100d3dbcc, 0x100d3dbec ... */  /* 0x100d3da80 */
    *(uint64_t *)(v8_da1c + 0xc) = x0 - (*(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0 + -0x8));  /* 0x100d3da88 */
    /* [x21 + 0xa40] = x0 - (*(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0 + -0x8)); (untracked base) */  /* 0x100d3da8c */
    uint64_t v9_da94 = ((*(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0 + -0x8)) > (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3da94 */
    *(uint64_t *)(frame + 0xa88) = v9_da94;  /* 0x100d3da98 */
    goto *(dispatch_101db1038[v9_da94]);  /* table 101db1038, 64 entries; first: 0x100d3de78, 0x100d3ddfc, 0x100d3deac, 0x100d3de20, 0x100d3de44, 0x100d3deac ... */  /* 0x100d3daa8 */
    uint64_t v8_dab0 = ((x0 + t_d85c) + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) - x0 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3dab0 */
    *(uint64_t *)(frame + 0xa38) = v8_dab0;  /* 0x100d3dab4 */
    goto *(dispatch_101db1078[v8_dab0]);  /* table 101db1078, 64 entries; first: 0x100d3dad0, 0x100d3db00, 0x100d3e34c, 0x100d3e484, 0x100d3e394, 0x100d3e4d0 ... */  /* 0x100d3dacc */
    uint64_t t_dae4 = sub_100d68984(a0, *(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0 + -0x10), (x21 + x0) + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), (x0 + t_d85c) + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) - x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3dae4 */
    /* ldr w8, [x21 + 0xa3c] (untracked base) */
    uint64_t v8_daf4 = (x0 & ~ (x0 + t_d85c) + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) - x0) << (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3daf4 */
    /* [x21 + 0xa3c] = v8_daf4 - (x0 ^ (x0 + t_d85c) + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) - x0); (untracked base) */  /* 0x100d3dafc */
    uint64_t v9_db04 = (*(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0 + -0x10)) + (x0 + t_d85c) + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) - x0;  /* 0x100d3db04 */
    /* [x21 + 0x0] = v9_db04; (untracked base) */  /* 0x100d3db08 */
    /* ldrh w9, [x21 + 0xa38] (untracked base) */
    /* [x21 + 0xa38] = x0 - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))); (untracked base) */  /* 0x100d3db14 */
    /* ldrh w9, [x21 + 0xa3a] (untracked base) */
    /* [x21 + 0xa3a] = x0 - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))); (untracked base) */  /* 0x100d3db20 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3db24 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)));  /* 0x100d3db2c */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3db38 */
    uint64_t v10_db50 = ((a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) & 0xffbf0000 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3db50 */
    *(uint64_t *)(frame + 0xf8) = v10_db50;  /* 0x100d3db54 */
    uint64_t v10_db64 = (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) ^ (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) & (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0);  /* 0x100d3db64 */
    goto *(dispatch_101db1498[v10_db50]);  /* table 101db1498, 64 entries; first: 0x100d3f08c, 0x100d3f10c, 0x100d3f0ac, 0x100d3f0c8, 0x100d3ee18, 0x100d3efb8 ... */  /* 0x100d3db74 */
    *(uint64_t *)((*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) + 0x4) = 0;  /* 0x100d3db78 */
    goto L_100d3de78;  /* 0x100d3db7c */
L_100d3db80:;
    *(uint64_t *)(frame + 0xc) = x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3db88 */
    uint64_t v11_db8c = (dispatch_table_101db1498[v10_db50] & (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) & (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3db8c */
    *(uint64_t *)(frame + 0xb48) = (v11_db8c == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3db98 */
    uint64_t v11_dba0 = dispatch_table_101db0fb8[(v11_db8c == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0)];  /* 0x100d3dba0 */
    goto *(v11_dba0);  /* unresolved indirect jump */  /* 0x100d3dba8 */
    uint64_t v11_dbb4 = ((dispatch_table_101db1498[v10_db50] & (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) < (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3dbb4 */
    *(uint64_t *)(frame + 0xb38) = v11_dbb4;  /* 0x100d3dbb8 */
    goto *(dispatch_101db0fc8[v11_dbb4]);  /* table 101db0fc8, 64 entries; first: 0x100d3dbcc, 0x100d3dbec, 0x100d3dc0c, 0x100d3dc24, 0x100d3dc6c, 0x100d3dcd4 ... */  /* 0x100d3dbc8 */
    *(uint64_t *)(frame + 0xaa8) = ((v10_db64 + 0x200000) > (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) & 0xffbf0000 ? 1 : 0);  /* 0x100d3dbd8 */
    if (((v10_db64 + 0x200000) > (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) & 0xffbf0000 ) goto L_100d3dcb4;  /* 0x100d3dbe8 */
    goto L_100d3ddc8;  /* 0x100d3dbe8 */
    /* ldr w10, [x21 + 0x64c] (untracked base) */
    *(uint64_t *)(frame + 0xb28) = x0 >> (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3dbf8 */
    goto *(dispatch_101db0fd8[x0 >> (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))]);  /* table 101db0fd8, 64 entries; first: 0x100d3dc0c, 0x100d3dc24, 0x100d3dc6c, 0x100d3dcd4, 0x100d3dd24, 0x100d3dcfc ... */  /* 0x100d3dc08 */
    uint64_t v9_dc0c = (dispatch_table_101db1498[v10_db50] & (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) ubfx (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3dc0c */
    *(uint64_t *)(frame + 0xac8) = v9_dc0c;  /* 0x100d3dc10 */
    goto *(dispatch_101db1018[v9_dc0c]);  /* table 101db1018, 64 entries; first: 0x100d3dc6c, 0x100d3deb0, 0x100d3ddc8, 0x100d3dcb4, 0x100d3de78, 0x100d3ddfc ... */  /* 0x100d3dc20 */
    /* ldrsw x25, [x21 + 0x644] (untracked base) */
    /* [x21 + 0xa40] = x0 + dispatch_table_101db1018[v9_dc0c]; (untracked base) */  /* 0x100d3dc2c */
    uint64_t v0_dc34 = (x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + (x0 + dispatch_table_101db1018[v9_dc0c]);  /* 0x100d3dc34 */
    _memmove(v0_dc34, v0_dc34 - x0, (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) - (x0 + dispatch_table_101db1018[v9_dc0c]));  /* 0x100d3dc48 */
    /* ldrsh x8, [x21 + 0xa3a] (untracked base) */
    *(uint64_t *)(frame + 0xb18) = (x0 < (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3dc58 */
    if ((x0 < (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ) goto L_100d3dcd4;  /* 0x100d3dc68 */
    goto L_100d3dc6c;  /* 0x100d3dc68 */
    uint64_t v0_dc78 = (x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3dc78 */
    _memmove(v0_dc78, (x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0, (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) - x0);  /* 0x100d3dc7c */
    /* ldrh w8, [x21 + 0xa3a] (untracked base) */
    /* [x21 + 0xa3a] = x0 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))); (untracked base) */  /* 0x100d3dc88 */
    /* ldr w10, [x21 + 0xa3c] (untracked base) */
    /* ldr w9, [x21 + 0xa40] (untracked base) */
    *(uint64_t *)(frame + 0xaa8) = ((x0 + 0x200000) > x0 ? 1 : 0);  /* 0x100d3dca0 */
    if (((x0 + 0x200000) > x0 ) goto L_100d3dcb4;  /* 0x100d3dcb0 */
    goto L_100d3ddc8;  /* 0x100d3dcb0 */
    uint64_t v11_dcb4 = (x0 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) & (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3dcb4 */
    *(uint64_t *)(frame + 0xb48) = (v11_dcb4 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3dcc0 */
    uint64_t v11_dcc8 = dispatch_table_101db0fb8[(v11_dcb4 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0)];  /* 0x100d3dcc8 */
    goto *(v11_dcc8);  /* unresolved indirect jump */  /* 0x100d3dcd0 */
    uint64_t v10_dcd4 = (x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + (x0 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))));  /* 0x100d3dcd4 */
    *(uint64_t *)(frame + 0xaf8) = (*(uint32_t *)(v10_dcd4 + 0xc)) >> (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3dce4 */
    uint64_t v12_dcec = dispatch_table_101db0ff8[(*(uint32_t *)(v10_dcd4 + 0xc)) >> (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))];  /* 0x100d3dcec */
    goto *(v12_dcec);  /* unresolved indirect jump */  /* 0x100d3dcf8 */
    *(uint64_t *)(v10_dcd4) = (*(uint32_t *)(v10_dcd4 + 0xc)) + x0;  /* 0x100d3dd00 */
    uint64_t v9_dd04 = (x0 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3dd04 */
    *(uint64_t *)(frame + 0xad8) = (v9_dd04 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3dd10 */
    if ((v9_dd04 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ) goto L_100d3dc0c;  /* 0x100d3dd20 */
    goto L_100d3dd44;  /* 0x100d3dd20 */
    uint64_t v10_dd2c = ((v9_dd04 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3dd2c */
    *(uint64_t *)(frame + 0xad8) = v10_dd2c;  /* 0x100d3dd30 */
    goto *(dispatch_101db1008[v10_dd2c]);  /* table 101db1008, 64 entries; first: 0x100d3dd44, 0x100d3dc0c, 0x100d3dc6c, 0x100d3deb0, 0x100d3ddc8, 0x100d3dcb4 ... */  /* 0x100d3dd40 */
    uint64_t v10_dd44 = (x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + (v9_dd04 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))));  /* 0x100d3dd44 */
    *(uint64_t *)(frame + 0xaf8) = (*(uint32_t *)(v10_dd44 + 0xc)) >> (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3dd54 */
    uint64_t v12_dd5c = dispatch_table_101db0ff8[(*(uint32_t *)(v10_dd44 + 0xc)) >> (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))];  /* 0x100d3dd5c */
    goto *(v12_dd5c);  /* unresolved indirect jump */  /* 0x100d3dd64 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3dd6c */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)));  /* 0x100d3dd74 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3dd80 */
    uint64_t v10_dd98 = ((a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) & 0xffbf0000 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3dd98 */
    *(uint64_t *)(frame + 0xf8) = v10_dd98;  /* 0x100d3dd9c */
    uint64_t v10_ddac = (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) ^ (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) & (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0);  /* 0x100d3ddac */
    goto *(dispatch_101db1498[v10_dd98]);  /* table 101db1498, 64 entries; first: 0x100d3f08c, 0x100d3f10c, 0x100d3f0ac, 0x100d3f0c8, 0x100d3ee18, 0x100d3efb8 ... */  /* 0x100d3ddc4 */
    uint64_t v8_ddcc = (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3ddcc */
    *(uint64_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + v8_ddcc + 0xc) = (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) & 0xffbf0000 - 0x200000;  /* 0x100d3ddd8 */
    /* [x21 + 0xa40] = (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) & 0xffbf0000 - 0x200000; (untracked base) */  /* 0x100d3dddc */
    *(uint64_t *)(frame + 0xa88) = (0x200000 > (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3dde8 */
    if ((0x200000 > (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ) goto L_100d3ddfc;  /* 0x100d3ddf8 */
    goto L_100d3de78;  /* 0x100d3ddf8 */
    uint64_t v11_de08 = (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) >> (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3de08 */
    *(uint64_t *)(frame + 0xa78) = v11_de08;  /* 0x100d3de0c */
    goto *(dispatch_101db1048[v11_de08]);  /* table 101db1048, 64 entries; first: 0x100d3deac, 0x100d3de20, 0x100d3de44, 0x100d3deac, 0x100d3de20, 0x100d3de78 ... */  /* 0x100d3de1c */
    uint64_t v12_de2c = ((*(uint32_t *)(a0 + 0x18)) < (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) + (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) ? 1 : 0);  /* 0x100d3de2c */
    *(uint64_t *)(frame + 0xa68) = v12_de2c;  /* 0x100d3de30 */
    goto *(dispatch_101db1058[v12_de2c]);  /* table 101db1058, 64 entries; first: 0x100d3de44, 0x100d3deac, 0x100d3de20, 0x100d3de78, 0x100d3dad0, 0x100d3db00 ... */  /* 0x100d3de40 */
    uint64_t v11_de48 = *(uint8_t *)((*(uint64_t *)(a0 + 0x20)) + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) + (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0));  /* 0x100d3de48 */
    uint64_t v12_de50 = (*(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + v8_ddcc)) + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3de50 */
    *(uint8_t *)(x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) + v12_de50) = v11_de48;  /* 0x100d3de54 */
    uint64_t v9_de58 = (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3de58 */
    *(uint64_t *)(frame + 0xa58) = (v9_de58 == 0x200000 ? 1 : 0);  /* 0x100d3de64 */
    if ((v9_de58 == 0x200000 ) goto L_100d3de78;  /* 0x100d3de74 */
    goto L_100d3de20;  /* 0x100d3de74 */
L_100d3de78:;
    uint64_t t_de84 = sub_100d688e0(a0, a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0, 0x200000, (x0 + t_d85c) + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) - x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3de84 */
    *(uint64_t *)(frame + 0xa38) = (0x600000 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3de90 */
    uint64_t v8_de98 = dispatch_table_101db1078[(0x600000 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0)];  /* 0x100d3de98 */
    goto *(v8_de98);  /* unresolved indirect jump */  /* 0x100d3dea8 */
    uint64_t t_deac = sub_1017f97c4(t_de84, a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0, 0x200000, (x0 + t_d85c) + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) - x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3deac */
    uint64_t t_deb0 = sub_1017f9e48(t_deac, a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0, 0x200000, (x0 + t_d85c) + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) - x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3deb0 */
    /* ldp w9, [x21 + 0x4] (untracked base) */
    /* ldr w1, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x7c8) = (x0 == v8_de98 ? 1 : 0);  /* 0x100d3dec4 */
    if ((x0 == v8_de98 ) goto L_100d3ded8;  /* 0x100d3ded4 */
    goto L_100d3dedc;  /* 0x100d3ded4 */
    /* [x21 + 0x4] = x0; (untracked base) */  /* 0x100d3ded8 */
    /* [x21 + 0xc] = x0; (untracked base) */  /* 0x100d3ded8 */
    uint64_t t_dee0 = sub_100d67778(a0, x0, 0x200000, (x0 + t_d85c) + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) - x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3dee0 */
    /* [x21 + 0x0] = t_dee0; (untracked base) */  /* 0x100d3dee4 */
    /* [x21 + 0x8] = t_dee0; (untracked base) */  /* 0x100d3dee8 */
    uint64_t t_def4 = sub_100d40f94(a0, x21, 0x200000, (x0 + t_d85c) + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) - x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3def4 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)));  /* 0x100d3df00 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3df0c */
    uint64_t v10_df14 = (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) ^ (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) & (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0);  /* 0x100d3df14 */
    uint64_t v11_df28 = ((a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) & 0xffbf0000 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3df28 */
    *(uint64_t *)(frame + 0xf8) = v11_df28;  /* 0x100d3df2c */
    goto *(dispatch_101db1498[v11_df28]);  /* table 101db1498, 64 entries; first: 0x100d3f08c, 0x100d3f10c, 0x100d3f0ac, 0x100d3f0c8, 0x100d3ee18, 0x100d3efb8 ... */  /* 0x100d3df3c */
    uint64_t t_df48 = sub_100d40f94(a0, x21, 0x200000, (x0 + t_d85c) + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) - x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3df48 */
    /* ldp w8, [x21 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x878) = (x0 == (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) & 0xffbf0000 ? 1 : 0);  /* 0x100d3df58 */
    if ((x0 == (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) & 0xffbf0000 ) goto L_100d3dfa8;  /* 0x100d3df68 */
    goto L_100d3df6c;  /* 0x100d3df68 */
    /* [x21 + 0x0] = (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) & 0xffbf0000; (untracked base) */  /* 0x100d3df6c */
    uint64_t v8_df74 = ((a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) & 0xffbf0000 > (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3df74 */
    *(uint64_t *)(frame + 0x848) = v8_df74;  /* 0x100d3df78 */
    goto *(dispatch_101db1148[v8_df74]);  /* table 101db1148, 64 entries; first: 0x100d3dfcc, 0x100d3df8c, 0x100d3e2b8, 0x100d3d6f0, 0x100d3e2d4, 0x100d3d610 ... */  /* 0x100d3df88 */
    uint64_t t_df94 = sub_100d82fcc(*(uint64_t *)(a0 + 0x20), (*(uint64_t *)(a0 + 0x20)) + (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) & 0xffbf0000, 0x200000, (x0 + t_d85c) + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) - x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3df94 */
    /* [x21 + 0x8] = t_df94 - (*(uint32_t *)(a0 + 0x20)); (untracked base) */  /* 0x100d3dfa0 */
    goto L_100d3dfcc;  /* 0x100d3dfa4 */
L_100d3dfa8:;
    /* ldr w9, [x210] (untracked base) */
    /* [x21 + 0x4] = x0; (untracked base) */  /* 0x100d3dfac */
    /* [x21 + 0xc] = x0; (untracked base) */  /* 0x100d3dfac */
    *(uint64_t *)(frame + 0x848) = (x0 > (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3dfb8 */
    if ((x0 > (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ) goto L_100d3df8c;  /* 0x100d3dfc8 */
    goto L_100d3dfcc;  /* 0x100d3dfc8 */
L_100d3dfcc:;
    /* [x21 + 0x0] = x0; (untracked base) */  /* 0x100d3dfd0 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3dfd4 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)));  /* 0x100d3dfdc */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3dfe8 */
    uint64_t v10_dffc = ((a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) & 0xffbf0000 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3dffc */
    *(uint64_t *)(frame + 0xf8) = v10_dffc;  /* 0x100d3e000 */
    uint64_t v10_e010 = (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) ^ (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) & (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0);  /* 0x100d3e010 */
    goto *(dispatch_101db1498[v10_dffc]);  /* table 101db1498, 64 entries; first: 0x100d3f08c, 0x100d3f10c, 0x100d3f0ac, 0x100d3f0c8, 0x100d3ee18, 0x100d3efb8 ... */  /* 0x100d3e018 */
    *(uint64_t *)(frame + 0xd28) = ((*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) == 0x600000 ? 1 : 0);  /* 0x100d3e024 */
    uint64_t v8_e02c = dispatch_table_101db0df8[((*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) == 0x600000 ? 1 : 0)];  /* 0x100d3e02c */
    goto *(v8_e02c);  /* unresolved indirect jump */  /* 0x100d3e034 */
    /* ldp w8, [x21 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x2b8) = (x0 == 0x101db0df8 ? 1 : 0);  /* 0x100d3e044 */
    if ((x0 == 0x101db0df8 ) goto L_100d3e0b0;  /* 0x100d3e054 */
    goto L_100d3e058;  /* 0x100d3e054 */
    uint64_t t_e060 = sub_100d68300(a0, x21, 0x200000, (x0 + t_d85c) + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) - x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3e060 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3e068 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)));  /* 0x100d3e070 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3e07c */
    uint64_t v10_e090 = ((a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) & 0xffbf0000 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3e090 */
    *(uint64_t *)(frame + 0xf8) = v10_e090;  /* 0x100d3e094 */
    uint64_t v10_e0a4 = (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) ^ (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) & (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0);  /* 0x100d3e0a4 */
    goto *(dispatch_101db1498[v10_e090]);  /* table 101db1498, 64 entries; first: 0x100d3f08c, 0x100d3f10c, 0x100d3f0ac, 0x100d3f0c8, 0x100d3ee18, 0x100d3efb8 ... */  /* 0x100d3e0ac */
    uint64_t t_e0b8 = sub_100d40f94(a0, x21, 0x200000, (x0 + t_d85c) + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) - x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3e0b8 */
    /* ldrsw x8, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x298) = (x0 > (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3e0c8 */
    if ((x0 > (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ) goto L_100d3e0dc;  /* 0x100d3e0d8 */
    goto L_100d3d020;  /* 0x100d3e0d8 */
    uint64_t t_e0e4 = sub_100d82fcc(*(uint64_t *)(a0 + 0x20), (*(uint64_t *)(a0 + 0x20)) + x0, 0x200000, (x0 + t_d85c) + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) - x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3e0e4 */
    /* ldr w8, [x210] (untracked base) */
    uint64_t t_e108 = sub_100d68400(a0, x21, t_e0e4 - (*(uint32_t *)(a0 + 0x20)), x0 - (t_e0e4 - (*(uint32_t *)(a0 + 0x20))), fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3e108 */
    /* [x21 + 0x0] = t_e0e4 - (*(uint32_t *)(a0 + 0x20)); (untracked base) */  /* 0x100d3e110 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3e118 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)));  /* 0x100d3e120 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3e12c */
    uint64_t v10_e140 = ((a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) & 0xffbf0000 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3e140 */
    *(uint64_t *)(frame + 0xf8) = v10_e140;  /* 0x100d3e144 */
    uint64_t v10_e154 = (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) ^ (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) & (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0);  /* 0x100d3e154 */
    goto *(dispatch_101db1498[v10_e140]);  /* table 101db1498, 64 entries; first: 0x100d3f08c, 0x100d3f10c, 0x100d3f0ac, 0x100d3f0c8, 0x100d3ee18, 0x100d3efb8 ... */  /* 0x100d3e15c */
    *(uint64_t *)(frame + 0x98) = ((a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) == 0x600000 ? 1 : 0);  /* 0x100d3e16c */
    if (((a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) == 0x600000 ) goto L_100d3f10c;  /* 0x100d3e17c */
    goto L_100d3ede4;  /* 0x100d3e17c */
    uint64_t v9_e188 = ((*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) < (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))) + 0x200000) ? 1 : 0);  /* 0x100d3e188 */
    *(uint64_t *)(frame + 0xc88) = v9_e188;  /* 0x100d3e18c */
    goto *(dispatch_101db0e98[v9_e188]);  /* table 101db0e98, 64 entries; first: 0x100d3e1a0, 0x100d3e1e0, 0x100d3e1c0, 0x100d3e278, 0x100d3e7d0, 0x100d3d618 ... */  /* 0x100d3e19c */
    uint64_t v9_e1a8 = ((*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) < (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))) + 0x200000) ? 1 : 0);  /* 0x100d3e1a8 */
    *(uint64_t *)(frame + 0xc78) = v9_e1a8;  /* 0x100d3e1ac */
    goto *(dispatch_101db0ea8[v9_e1a8]);  /* table 101db0ea8, 64 entries; first: 0x100d3e1c0, 0x100d3e278, 0x100d3e7d0, 0x100d3d618, 0x100d3e298, 0x100d3e32c ... */  /* 0x100d3e1bc */
    uint64_t v9_e1c8 = ((*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) < (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))) + 0x200000) ? 1 : 0);  /* 0x100d3e1c8 */
    *(uint64_t *)(frame + 0xc68) = v9_e1c8;  /* 0x100d3e1cc */
    goto *(dispatch_101db0eb8[v9_e1c8]);  /* table 101db0eb8, 64 entries; first: 0x100d3e7d0, 0x100d3d618, 0x100d3e298, 0x100d3e32c, 0x100d3d9b4, 0x100d3e200 ... */  /* 0x100d3e1dc */
    uint64_t v9_e1e8 = ((*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) < (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))) + 0x200000) ? 1 : 0);  /* 0x100d3e1e8 */
    *(uint64_t *)(frame + 0xc48) = v9_e1e8;  /* 0x100d3e1ec */
    goto *(dispatch_101db0ed8[v9_e1e8]);  /* table 101db0ed8, 64 entries; first: 0x100d3d9b4, 0x100d3e200, 0x100d3d9d4, 0x100d3e038, 0x100d3e8b8, 0x100d3e220 ... */  /* 0x100d3e1fc */
    uint64_t v8_e208 = ((*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) < (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))) + 0x200000) ? 1 : 0);  /* 0x100d3e208 */
    *(uint64_t *)(frame + 0xc28) = v8_e208;  /* 0x100d3e20c */
    goto *(dispatch_101db0ef8[v8_e208]);  /* table 101db0ef8, 64 entries; first: 0x100d3e8b8, 0x100d3e220, 0x100d3f140, 0x100d3f240, 0x100d3eff4, 0x100d3f160 ... */  /* 0x100d3e21c */
    /* [x21 + 0x4] = 0; (untracked base) */  /* 0x100d3e228 */
    /* [x21 + 0xc] = 0; (untracked base) */  /* 0x100d3e228 */
    /* [x21 + 0x0] = *(uint32_t *)(a0 + 0x18); (untracked base) */  /* 0x100d3e22c */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3e230 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)));  /* 0x100d3e238 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3e244 */
    uint64_t v10_e258 = ((a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) & 0xffbf0000 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3e258 */
    *(uint64_t *)(frame + 0xf8) = v10_e258;  /* 0x100d3e25c */
    uint64_t v10_e26c = (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) ^ (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) & (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0);  /* 0x100d3e26c */
    goto *(dispatch_101db1498[v10_e258]);  /* table 101db1498, 64 entries; first: 0x100d3f08c, 0x100d3f10c, 0x100d3f0ac, 0x100d3f0c8, 0x100d3ee18, 0x100d3efb8 ... */  /* 0x100d3e274 */
    uint64_t v8_e280 = ((*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) < (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))) + 0x200000) ? 1 : 0);  /* 0x100d3e280 */
    *(uint64_t *)(frame + 0xc58) = v8_e280;  /* 0x100d3e284 */
    goto *(dispatch_101db0ec8[v8_e280]);  /* table 101db0ec8, 64 entries; first: 0x100d3e298, 0x100d3e32c, 0x100d3d9b4, 0x100d3e200, 0x100d3d9d4, 0x100d3e038 ... */  /* 0x100d3e294 */
    /* ldp w8, [x21 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x818) = (x0 == 0x101db0ec8 ? 1 : 0);  /* 0x100d3e2a4 */
    if ((x0 == 0x101db0ec8 ) goto L_100d3d6f0;  /* 0x100d3e2b4 */
    goto L_100d3e2b8;  /* 0x100d3e2b4 */
    *(uint64_t *)(frame + 0x808) = (0x101db0ec8 < x0 ? 1 : 0);  /* 0x100d3e2c0 */
    if ((0x101db0ec8 < x0 ) goto L_100d3d610;  /* 0x100d3e2d0 */
    goto L_100d3e2d4;  /* 0x100d3e2d0 */
L_100d3e2d8:;
    /* [x21 + 0x0] = x0; (untracked base) */  /* 0x100d3e2dc */
    /* [x21 + 0x8] = x0; (untracked base) */  /* 0x100d3e2e0 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3e2e4 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)));  /* 0x100d3e2ec */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3e2f8 */
    uint64_t v10_e30c = ((a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) & 0xffbf0000 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3e30c */
    *(uint64_t *)(frame + 0xf8) = v10_e30c;  /* 0x100d3e310 */
    uint64_t v10_e320 = (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) ^ (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) & (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0);  /* 0x100d3e320 */
    goto *(dispatch_101db1498[v10_e30c]);  /* table 101db1498, 64 entries; first: 0x100d3f08c, 0x100d3f10c, 0x100d3f0ac, 0x100d3f0c8, 0x100d3ee18, 0x100d3efb8 ... */  /* 0x100d3e328 */
    /* ldrsh x9, [x21 + 0xa3a] (untracked base) */
    *(uint64_t *)(frame + 0x9f8) = (x0 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3e338 */
    if ((x0 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ) goto L_100d3e484;  /* 0x100d3e348 */
    goto L_100d3e34c;  /* 0x100d3e348 */
    /* ldrsh x8, [x21 + 0xa38] (untracked base) */
    *(uint64_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0) = *(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0);  /* 0x100d3e36c */
    *(uint64_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0 + 0x8) = *(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0 + 0x8);  /* 0x100d3e36c */
    *(uint64_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0 + 0x8) = 0x600000;  /* 0x100d3e374 */
    *(uint64_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0 + 0x10) = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)));  /* 0x100d3e374 */
    uint64_t v9_e37c = ((*(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0 + 0x8)) == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3e37c */
    *(uint64_t *)(frame + 0x9e8) = v9_e37c;  /* 0x100d3e380 */
    goto *(dispatch_101db1098[v9_e37c]);  /* table 101db1098, 64 entries; first: 0x100d3e394, 0x100d3e4d0, 0x100d3e3bc, 0x100d3e598, 0x100d3e59c, 0x100d3e3e0 ... */  /* 0x100d3e390 */
    /* ldr w9, [x21 + 0xa3c] (untracked base) */
    /* ldr w11, [x21 + 0xa40] (untracked base) */
    uint64_t v11_e3a4 = ((x0 + (*(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0 + 0x8))) > x0 ? 1 : 0);  /* 0x100d3e3a4 */
    *(uint64_t *)(frame + 0x9d8) = v11_e3a4;  /* 0x100d3e3a8 */
    goto *(dispatch_101db10a8[v11_e3a4]);  /* table 101db10a8, 64 entries; first: 0x100d3e3bc, 0x100d3e598, 0x100d3e59c, 0x100d3e3e0, 0x100d3e414, 0x100d3e480 ... */  /* 0x100d3e3b8 */
    *(uint64_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0 + 0xc) = x0;  /* 0x100d3e3bc */
    /* [x21 + 0xa3c] = x0 + (*(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0 + 0x8)); (untracked base) */  /* 0x100d3e3c0 */
    uint64_t v9_e3c8 = ((*(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0 + 0x8)) > (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3e3c8 */
    *(uint64_t *)(frame + 0x9b8) = v9_e3c8;  /* 0x100d3e3cc */
    goto *(dispatch_101db10b8[v9_e3c8]);  /* table 101db10b8, 64 entries; first: 0x100d3e59c, 0x100d3e3e0, 0x100d3e414, 0x100d3e480, 0x100d3e59c, 0x100d3e454 ... */  /* 0x100d3e3dc */
    /* 0x100d3e3f8: ccmp w12, w11, #8, ge */
    uint64_t v12_e3fc = ((*(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0) + 0x0) < (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3e3fc */
    *(uint64_t *)(frame + 0x998) = v12_e3fc;  /* 0x100d3e400 */
    goto *(dispatch_101db10c8[v12_e3fc]);  /* table 101db10c8, 64 entries; first: 0x100d3e414, 0x100d3e480, 0x100d3e59c, 0x100d3e454, 0x100d3e4ec, 0x100d3e518 ... */  /* 0x100d3e410 */
    uint64_t v11_e418 = *(uint8_t *)((*(uint64_t *)(a0 + 0x20)) + *(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0) + 0x0);  /* 0x100d3e418 */
    uint64_t v13_e420 = (*(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0 + 0xc)) & (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3e420 */
    uint64_t v12_e424 = (*(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0 + 0xc)) ^ (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3e424 */
    *(uint8_t *)(x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) + v12_e424 + v13_e420) = v11_e418;  /* 0x100d3e42c */
    uint64_t v9_e430 = (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3e430 */
    uint64_t v11_e43c = (v9_e430 < (*(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0 + 0x4)) ? 1 : 0);  /* 0x100d3e43c */
    *(uint64_t *)(frame + 0x988) = v11_e43c;  /* 0x100d3e440 */
    goto *(dispatch_101db10d8[v11_e43c]);  /* table 101db10d8, 64 entries; first: 0x100d3e59c, 0x100d3e454, 0x100d3e4ec, 0x100d3e518, 0x100d3eeb8, 0x100d3ef4c ... */  /* 0x100d3e450 */
    /* 0x100d3e464: ccmp w12, w11, #8, ge */
    uint64_t v12_e468 = ((v9_e430 + (*(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0))) < (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3e468 */
    *(uint64_t *)(frame + 0x998) = v12_e468;  /* 0x100d3e46c */
    goto *(dispatch_101db10c8[v12_e468]);  /* table 101db10c8, 64 entries; first: 0x100d3e414, 0x100d3e480, 0x100d3e59c, 0x100d3e454, 0x100d3e4ec, 0x100d3e518 ... */  /* 0x100d3e47c */
    uint64_t t_e480 = sub_1017f91d0(t_e108, x21, *(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0 + 0x8), x0 - (t_e0e4 - (*(uint32_t *)(a0 + 0x20))), fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3e480 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3e488 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)));  /* 0x100d3e490 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3e49c */
    uint64_t v10_e4b0 = ((*(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0)) & 0xffbf0000 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3e4b0 */
    *(uint64_t *)(frame + 0xf8) = v10_e4b0;  /* 0x100d3e4b4 */
    uint64_t v10_e4c0 = (*(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0)) ^ (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3e4c0 */
    goto *(dispatch_101db1498[v10_e4b0]);  /* table 101db1498, 64 entries; first: 0x100d3f08c, 0x100d3f10c, 0x100d3f0ac, 0x100d3f0c8, 0x100d3ee18, 0x100d3efb8 ... */  /* 0x100d3e4cc */
    *(uint64_t *)(frame + 0x968) = (0x600000 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3e4d8 */
    uint64_t v8_e4e0 = dispatch_table_101db10e8[(0x600000 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0)];  /* 0x100d3e4e0 */
    goto *(v8_e4e0);  /* unresolved indirect jump */  /* 0x100d3e4e8 */
    uint64_t v2_e4f0 = (x21 + (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3e4f0 */
    uint64_t t_e500 = sub_100d68984(a0, *(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0), v2_e4f0, 0x600000, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3e500 */
    /* ldr w8, [x21 + 0xa40] (untracked base) */
    /* [x21 + 0xa40] = (x0 & 0x600000) + (x0 | 0x600000); (untracked base) */  /* 0x100d3e514 */
    /* [x21 + 0x0] = (*(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + x0)) + 0x600000; (untracked base) */  /* 0x100d3e520 */
    /* ldrh w9, [x21 + 0xa38] (untracked base) */
    /* [x21 + 0xa38] = x0 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))); (untracked base) */  /* 0x100d3e52c */
    /* ldrh w9, [x21 + 0xa3a] (untracked base) */
    uint64_t v9_e53c = (x0 & (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + (x0 | (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))));  /* 0x100d3e53c */
    /* [x21 + 0xa3a] = v9_e53c; (untracked base) */  /* 0x100d3e540 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3e544 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)));  /* 0x100d3e54c */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3e558 */
    uint64_t v10_e570 = ((a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) & 0xffbf0000 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3e570 */
    *(uint64_t *)(frame + 0xf8) = v10_e570;  /* 0x100d3e574 */
    uint64_t v10_e584 = (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) ^ (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) & (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0);  /* 0x100d3e584 */
    goto *(dispatch_101db1498[v10_e570]);  /* table 101db1498, 64 entries; first: 0x100d3f08c, 0x100d3f10c, 0x100d3f0ac, 0x100d3f0c8, 0x100d3ee18, 0x100d3efb8 ... */  /* 0x100d3e594 */
    *(uint64_t *)((*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) + 0x4) = 0;  /* 0x100d3e598 */
    *(uint64_t *)((*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) + 0xc) = 0;  /* 0x100d3e598 */
    uint64_t t_e5a4 = sub_100d688e0(a0, a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0, v2_e4f0, 0x600000, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3e5a4 */
    *(uint64_t *)(frame + 0x968) = (0x600000 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3e5b0 */
    uint64_t v8_e5b8 = dispatch_table_101db10e8[(0x600000 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0)];  /* 0x100d3e5b8 */
    goto *(v8_e5b8);  /* unresolved indirect jump */  /* 0x100d3e5c0 */
    /* ldr w22, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x2e8) = (x0 < (*(uint32_t *)(a0 + 0x18)) ? 1 : 0);  /* 0x100d3e5d8 */
    if ((x0 < (*(uint32_t *)(a0 + 0x18)) ) goto L_100d3e63c;  /* 0x100d3e5e8 */
    goto L_100d3e5ec;  /* 0x100d3e5e8 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3e5f0 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)));  /* 0x100d3e5f8 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3e604 */
    uint64_t v10_e61c = ((a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) & 0xffbf0000 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3e61c */
    *(uint64_t *)(frame + 0xf8) = v10_e61c;  /* 0x100d3e620 */
    uint64_t v10_e630 = (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) ^ (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) & (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0);  /* 0x100d3e630 */
    goto *(dispatch_101db1498[v10_e61c]);  /* table 101db1498, 64 entries; first: 0x100d3f08c, 0x100d3f10c, 0x100d3f0ac, 0x100d3f0c8, 0x100d3ee18, 0x100d3efb8 ... */  /* 0x100d3e638 */
    uint64_t t_e644 = sub_100d676e4(a0, a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0, v2_e4f0, 0x600000, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3e644 */
    /* ldr w8, [x210] (untracked base) */
    uint64_t t_e65c = sub_100d68400(a0, x21, a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0, t_e644 - x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3e65c */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3e664 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)));  /* 0x100d3e66c */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3e678 */
    uint64_t v10_e690 = ((a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) & 0xffbf0000 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3e690 */
    *(uint64_t *)(frame + 0xf8) = v10_e690;  /* 0x100d3e694 */
    uint64_t v10_e6a4 = (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) ^ (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) & (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0);  /* 0x100d3e6a4 */
    goto *(dispatch_101db1498[v10_e690]);  /* table 101db1498, 64 entries; first: 0x100d3f08c, 0x100d3f10c, 0x100d3f0ac, 0x100d3f0c8, 0x100d3ee18, 0x100d3efb8 ... */  /* 0x100d3e6ac */
    uint64_t t_e6b8 = sub_100d82fcc(*(uint64_t *)(a0 + 0x20), (*(uint64_t *)(a0 + 0x20)) + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0, t_e644 - x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3e6b8 */
    /* [x21 + 0x0] = (t_e6b8 + 0x1eaa09e77bd0000) - (*(uint32_t *)(a0 + 0x20)) - 0x1eaa09e77bd0000; (untracked base) */  /* 0x100d3e6e0 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3e6e4 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)));  /* 0x100d3e6ec */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3e6f8 */
    uint64_t v10_e70c = ((a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) & 0xffbf0000 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3e70c */
    *(uint64_t *)(frame + 0xf8) = v10_e70c;  /* 0x100d3e710 */
    uint64_t v10_e720 = (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) ^ (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) & (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0);  /* 0x100d3e720 */
    goto *(dispatch_101db1498[v10_e70c]);  /* table 101db1498, 64 entries; first: 0x100d3f08c, 0x100d3f10c, 0x100d3f0ac, 0x100d3f0c8, 0x100d3ee18, 0x100d3efb8 ... */  /* 0x100d3e728 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)));  /* 0x100d3e734 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3e740 */
    uint64_t v10_e748 = (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) ^ (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) & (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0);  /* 0x100d3e748 */
    uint64_t v11_e75c = ((a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) & 0xffbf0000 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3e75c */
    *(uint64_t *)(frame + 0xf8) = v11_e75c;  /* 0x100d3e760 */
    goto *(dispatch_101db1498[v11_e75c]);  /* table 101db1498, 64 entries; first: 0x100d3f08c, 0x100d3f10c, 0x100d3f0ac, 0x100d3f0c8, 0x100d3ee18, 0x100d3efb8 ... */  /* 0x100d3e770 */
    uint64_t v9_e77c = ((*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) < (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))) + 0x600000) ? 1 : 0);  /* 0x100d3e77c */
    *(uint64_t *)(frame + 0xd88) = v9_e77c;  /* 0x100d3e780 */
    goto *(dispatch_101db0d98[v9_e77c]);  /* table 101db0d98, 64 entries; first: 0x100d3e794, 0x100d3eb24, 0x100d3e7b4, 0x100d3e7d0, 0x100d3e72c, 0x100d3f180 ... */  /* 0x100d3e790 */
    uint64_t v10_e79c = ((*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) < (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))) + 0x600000) ? 1 : 0);  /* 0x100d3e79c */
    *(uint64_t *)(frame + 0xd78) = v10_e79c;  /* 0x100d3e7a0 */
    goto *(dispatch_101db0da8[v10_e79c]);  /* table 101db0da8, 64 entries; first: 0x100d3e7b4, 0x100d3e7d0, 0x100d3e72c, 0x100d3f180, 0x100d3eb44, 0x100d3deb4 ... */  /* 0x100d3e7b0 */
    uint64_t v9_e7b8 = ((*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))) + 0x600000) ? 1 : 0);  /* 0x100d3e7b8 */
    *(uint64_t *)(frame + 0xd68) = v9_e7b8;  /* 0x100d3e7bc */
    goto *(dispatch_101db0db8[v9_e7b8]);  /* table 101db0db8, 64 entries; first: 0x100d3e72c, 0x100d3f180, 0x100d3eb44, 0x100d3deb4, 0x100d3e89c, 0x100d3ec50 ... */  /* 0x100d3e7cc */
    uint64_t v28_e7d0 = (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) & (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3e7d0 */
    uint64_t v8_e7d4 = (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) & (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3e7d4 */
    *(uint64_t *)(frame + 0x528) = (v8_e7d4 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))) + 0x200000) ? 1 : 0);  /* 0x100d3e7e4 */
    uint64_t v8_e7ec = dispatch_table_101db12b8[(v8_e7d4 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))) + 0x200000) ? 1 : 0)];  /* 0x100d3e7ec */
    goto *(v8_e7ec);  /* unresolved indirect jump */  /* 0x100d3e7f4 */
    /* ldrb w8, [x21 + 0x17] (untracked base) */
    *(uint64_t *)(frame + 0x508) = (x0 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3e804 */
    if ((x0 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ) goto L_100d3ea50;  /* 0x100d3e814 */
    goto L_100d3e818;  /* 0x100d3e814 */
    uint64_t v9_e824 = ((v28_e7d0 | (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) < (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))) + 0x200000) ? 1 : 0);  /* 0x100d3e824 */
    *(uint64_t *)(frame + 0xdb8) = v9_e824;  /* 0x100d3e828 */
    goto *(dispatch_101db0d68[v9_e824]);  /* table 101db0d68, 64 entries; first: 0x100d3e83c, 0x100d3f200, 0x100d3e85c, 0x100d3e930, 0x100d3e774, 0x100d3e87c ... */  /* 0x100d3e838 */
    uint64_t v9_e844 = ((v28_e7d0 | (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) < (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))) - 0x600000) ? 1 : 0);  /* 0x100d3e844 */
    *(uint64_t *)(frame + 0xda8) = v9_e844;  /* 0x100d3e848 */
    goto *(dispatch_101db0d78[v9_e844]);  /* table 101db0d78, 64 entries; first: 0x100d3e85c, 0x100d3e930, 0x100d3e774, 0x100d3e87c, 0x100d3e794, 0x100d3eb24 ... */  /* 0x100d3e858 */
    uint64_t v9_e864 = ((v28_e7d0 | (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) < (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))) + 0x600000) ? 1 : 0);  /* 0x100d3e864 */
    *(uint64_t *)(frame + 0xd98) = v9_e864;  /* 0x100d3e868 */
    goto *(dispatch_101db0d88[v9_e864]);  /* table 101db0d88, 64 entries; first: 0x100d3e774, 0x100d3e87c, 0x100d3e794, 0x100d3eb24, 0x100d3e7b4, 0x100d3e7d0 ... */  /* 0x100d3e878 */
    uint64_t v9_e884 = ((v28_e7d0 | (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) < (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))) - 0x600000) ? 1 : 0);  /* 0x100d3e884 */
    *(uint64_t *)(frame + 0xd48) = v9_e884;  /* 0x100d3e888 */
    goto *(dispatch_101db0dd8[v9_e884]);  /* table 101db0dd8, 64 entries; first: 0x100d3e89c, 0x100d3ec50, 0x100d3e01c, 0x100d3e8b8, 0x100d3e72c, 0x100d3e038 ... */  /* 0x100d3e898 */
    *(uint64_t *)(frame + 0xd38) = ((v28_e7d0 | (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) < 0x600000 ? 1 : 0);  /* 0x100d3e8a4 */
    uint64_t v9_e8ac = dispatch_table_101db0de8[((v28_e7d0 | (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) < 0x600000 ? 1 : 0)];  /* 0x100d3e8ac */
    goto *(v9_e8ac);  /* unresolved indirect jump */  /* 0x100d3e8b4 */
    /* ldp w8, [x21 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x308) = (x0 == v9_e8ac ? 1 : 0);  /* 0x100d3e8c4 */
    if ((x0 == v9_e8ac ) goto L_100d3e5c4;  /* 0x100d3e8d4 */
    goto L_100d3e8d8;  /* 0x100d3e8d4 */
    uint64_t t_e8e0 = sub_100d68300(a0, x21, a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0, t_e644 - x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3e8e0 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3e8e8 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)));  /* 0x100d3e8f0 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3e8fc */
    uint64_t v10_e910 = ((a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) & 0xffbf0000 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3e910 */
    *(uint64_t *)(frame + 0xf8) = v10_e910;  /* 0x100d3e914 */
    uint64_t v10_e924 = (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) ^ (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) & (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0);  /* 0x100d3e924 */
    goto *(dispatch_101db1498[v10_e910]);  /* table 101db1498, 64 entries; first: 0x100d3f08c, 0x100d3f10c, 0x100d3f0ac, 0x100d3f0c8, 0x100d3ee18, 0x100d3efb8 ... */  /* 0x100d3e92c */
    uint64_t v9_e938 = ((*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) < (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))) - 0x600000) ? 1 : 0);  /* 0x100d3e938 */
    *(uint64_t *)(frame + 0xd08) = v9_e938;  /* 0x100d3e93c */
    goto *(dispatch_101db0e18[v9_e938]);  /* table 101db0e18, 64 entries; first: 0x100d3e950, 0x100d3e9c4, 0x100d3e970, 0x100d3d4a4, 0x100d3d574, 0x100d3e990 ... */  /* 0x100d3e94c */
    uint64_t v9_e958 = ((*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) < (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))) - 0x600000) ? 1 : 0);  /* 0x100d3e958 */
    *(uint64_t *)(frame + 0xcf8) = v9_e958;  /* 0x100d3e95c */
    goto *(dispatch_101db0e28[v9_e958]);  /* table 101db0e28, 64 entries; first: 0x100d3e970, 0x100d3d4a4, 0x100d3d574, 0x100d3e990, 0x100d3f180, 0x100d3e7d0 ... */  /* 0x100d3e96c */
    uint64_t v8_e978 = ((*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) < (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))) - 0x600000) ? 1 : 0);  /* 0x100d3e978 */
    *(uint64_t *)(frame + 0xce8) = v8_e978;  /* 0x100d3e97c */
    goto *(dispatch_101db0e38[v8_e978]);  /* table 101db0e38, 64 entries; first: 0x100d3d574, 0x100d3e990, 0x100d3f180, 0x100d3e7d0, 0x100d3ebd0, 0x100d3e9e0 ... */  /* 0x100d3e98c */
    uint64_t t_e998 = sub_100d40f94(a0, x21, a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0, t_e644 - x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3e998 */
    /* ldp w8, [x21 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x178) = (x0 == (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) ? 1 : 0);  /* 0x100d3e9a8 */
    if ((x0 == (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) ) goto L_100d3ecec;  /* 0x100d3e9b8 */
    goto L_100d3e9bc;  /* 0x100d3e9b8 */
    /* [x21 + 0x0] = a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0; (untracked base) */  /* 0x100d3e9bc */
    goto L_100d3ecf4;  /* 0x100d3e9c0 */
L_100d3e9c4:;
    uint64_t v9_e9c8 = ((dispatch_table_101db1478[(x0 == (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) ? 1 : 0)]) < (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3e9c8 */
    *(uint64_t *)(frame + 0xcc8) = v9_e9c8;  /* 0x100d3e9cc */
    goto *(dispatch_101db0e58[v9_e9c8]);  /* table 101db0e58, 64 entries; first: 0x100d3ebd0, 0x100d3e9e0, 0x100d3ebf0, 0x100d3df40, 0x100d3e72c, 0x100d3f180 ... */  /* 0x100d3e9dc */
    uint64_t v9_e9e8 = ((dispatch_table_101db1478[(x0 == (a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) ? 1 : 0)]) == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))) + 0x200000) ? 1 : 0);  /* 0x100d3e9e8 */
    *(uint64_t *)(frame + 0xca8) = v9_e9e8;  /* 0x100d3e9ec */
    goto *(dispatch_101db0e78[v9_e9e8]);  /* table 101db0e78, 64 entries; first: 0x100d3e72c, 0x100d3f180, 0x100d3e180, 0x100d3f220, 0x100d3e1a0, 0x100d3e1e0 ... */  /* 0x100d3e9fc */
    /* ldr w8, [x21 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0xc) = x0;  /* 0x100d3ea04 */
    /* ldp w9, [x21 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x4f8) = (v28_e7d0 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3ea14 */
    uint64_t v10_ea1c = dispatch_table_101db12d8[(v28_e7d0 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0)];  /* 0x100d3ea1c */
    goto *(v10_ea1c);  /* unresolved indirect jump */  /* 0x100d3ea24 */
    *(uint64_t *)(frame + 0x0) = a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0;  /* 0x100d3ea28 */
    *(uint64_t *)(frame + 0x4e8) = (x0 == x0 ? 1 : 0);  /* 0x100d3ea34 */
    if ((x0 == x0 ) goto L_100d3ea98;  /* 0x100d3ea44 */
    goto L_100d3ea48;  /* 0x100d3ea44 */
    /* [x21 + 0x0] = x0; (untracked base) */  /* 0x100d3ea48 */
    goto L_100d3eaa0;  /* 0x100d3ea4c */
L_100d3ea50:;
    *(uint64_t *)(frame + 0xc) = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)));  /* 0x100d3ea54 */
    /* ldp w9, [x21 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x4f8) = (v28_e7d0 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3ea64 */
    uint64_t v10_ea6c = dispatch_table_101db12d8[(v28_e7d0 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0)];  /* 0x100d3ea6c */
    goto *(v10_ea6c);  /* unresolved indirect jump */  /* 0x100d3ea74 */
    *(uint64_t *)(frame + 0x0) = a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0;  /* 0x100d3ea78 */
    *(uint64_t *)(frame + 0x4b8) = (x0 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3ea84 */
    if ((x0 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ) goto L_100d3eaa0;  /* 0x100d3ea94 */
    goto L_100d3d75c;  /* 0x100d3ea94 */
    /* ldr w8, [x210] (untracked base) */
    /* [x21 + 0x4] = x0; (untracked base) */  /* 0x100d3ea9c */
    /* [x21 + 0xc] = x0; (untracked base) */  /* 0x100d3ea9c */
L_100d3eaa0:;
    uint64_t t_eaa8 = sub_100d40f94(a0, x21, a1 + (*(uint64_t *)(a0 + 0x20)) + a1 - 0x0, t_e644 - x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3eaa8 */
    /* ldr w2, [x210] (untracked base) */
    /* ldrb w3, [x21 + 0x17] (untracked base) */
    uint64_t t_eac0 = sub_100d67acc(fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), a0, x0, x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3eac0 */
    uint64_t v8_eacc = ((*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) > (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3eacc */
    *(uint64_t *)(frame + 0x478) = v8_eacc;  /* 0x100d3ead0 */
    goto *(dispatch_101db1318[v8_eacc]);  /* table 101db1318, 64 entries; first: 0x100d3d124, 0x100d3eae4, 0x100d3d180, 0x100d3d124, 0x100d3d2bc, 0x100d3d1dc ... */  /* 0x100d3eae0 */
    /* ldrb w8, [x21 + 0x16] (untracked base) */
    *(uint64_t *)(frame + 0x4) = x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3eafc */
    uint64_t v8_eb00 = (x0 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) : x21 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))));  /* 0x100d3eb00 */
    *(uint64_t *)(frame + 0x458) = ((*(uint32_t *)(frame + 0xde8)) == (*(uint32_t *)(frame + 0xde0)) ? 1 : 0);  /* 0x100d3eb10 */
    if (((*(uint32_t *)(frame + 0xde8)) == (*(uint32_t *)(frame + 0xde0)) ) goto L_100d3d124;  /* 0x100d3eb20 */
    goto L_100d3d180;  /* 0x100d3eb20 */
    uint64_t v8_eb2c = ((dispatch_table_101db1328[((*(uint32_t *)(frame + 0xde8)) == (*(uint32_t *)(frame + 0xde0)) ? 1 : 0)]) < (fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + (*(uint32_t *)(v8_eb00)) ? 1 : 0);  /* 0x100d3eb2c */
    *(uint64_t *)(frame + 0xd58) = v8_eb2c;  /* 0x100d3eb30 */
    goto *(dispatch_101db0dc8[v8_eb2c]);  /* table 101db0dc8, 64 entries; first: 0x100d3eb44, 0x100d3deb4, 0x100d3e89c, 0x100d3ec50, 0x100d3e01c, 0x100d3e8b8 ... */  /* 0x100d3eb40 */
    /* ldp w9, [x21 + 0x4] (untracked base) */
    /* ldr w1, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x768) = (x0 == dispatch_table_101db0dc8[v8_eb2c] ? 1 : 0);  /* 0x100d3eb54 */
    if ((x0 == dispatch_table_101db0dc8[v8_eb2c] ) goto L_100d3eb68;  /* 0x100d3eb64 */
    goto L_100d3eb6c;  /* 0x100d3eb64 */
    /* [x21 + 0x4] = x0; (untracked base) */  /* 0x100d3eb68 */
    /* [x21 + 0xc] = x0; (untracked base) */  /* 0x100d3eb68 */
    uint64_t t_eb70 = sub_100d678c4(a0, x0, x0, x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3eb70 */
    /* [x21 + 0x0] = t_eb70; (untracked base) */  /* 0x100d3eb74 */
    /* [x21 + 0x8] = t_eb70; (untracked base) */  /* 0x100d3eb78 */
    uint64_t t_eb84 = sub_100d40f94(a0, x21, x0, x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3eb84 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)(v8_eb00);  /* 0x100d3eb90 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3eb9c */
    *(uint64_t *)(frame + 0xf8) = ((*(uint32_t *)(frame + 0xde8)) & 0xffbf0000 == (*(uint32_t *)(v8_eb00)) ? 1 : 0);  /* 0x100d3ebbc */
    if (((*(uint32_t *)(frame + 0xde8)) & 0xffbf0000 == (*(uint32_t *)(v8_eb00)) ) goto L_100d3f10c;  /* 0x100d3ebcc */
    goto L_100d3f08c;  /* 0x100d3ebcc */
    *(uint64_t *)(frame + 0xcb8) = ((*(uint32_t *)(v8_eb00)) < (0x200000 | (*(uint32_t *)(v8_eb00))) ? 1 : 0);  /* 0x100d3ebdc */
    if (((*(uint32_t *)(v8_eb00)) < (0x200000 | (*(uint32_t *)(v8_eb00))) ) goto L_100d3df40;  /* 0x100d3ebec */
    goto L_100d3ebf0;  /* 0x100d3ebec */
    /* ldp w8, [x21 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x738) = (x0 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3ebfc */
    if ((x0 == (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ) goto L_100d3ed54;  /* 0x100d3ec0c */
    goto L_100d3ec10;  /* 0x100d3ec0c */
    /* [x21 + 0x0] = *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))); (untracked base) */  /* 0x100d3ec10 */
    *(uint64_t *)(frame + 0x708) = ((*(int32_t *)(a0 + 0x18)) > (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0);  /* 0x100d3ec20 */
    uint64_t v9_ec28 = dispatch_table_101db11b8[((*(int32_t *)(a0 + 0x18)) > (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))) ? 1 : 0)];  /* 0x100d3ec28 */
    goto *(v9_ec28);  /* unresolved indirect jump */  /* 0x100d3ec30 */
    uint64_t t_ec44 = sub_100d7a918(fp - (*(uint32_t *)(v8_eb00)), (*(uint64_t *)(a0 + 0x20)) + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3ec44 */
    goto L_100d3ed80;  /* 0x100d3ec4c */
L_100d3ec50:;
    uint64_t v8_ec58 = ((t_ec44 + (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) < (fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) - (*(uint32_t *)(v8_eb00)) ? 1 : 0);  /* 0x100d3ec58 */
    *(uint64_t *)(frame + 0xd18) = v8_ec58;  /* 0x100d3ec5c */
    goto *(dispatch_101db0e08[v8_ec58]);  /* table 101db0e08, 64 entries; first: 0x100d3cf9c, 0x100d3ec70, 0x100d3e950, 0x100d3e9c4, 0x100d3e970, 0x100d3d4a4 ... */  /* 0x100d3ec6c */
    /* ldp w8, [x21 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x248) = (x0 == 0x101db0e08 ? 1 : 0);  /* 0x100d3ec7c */
    if ((x0 == 0x101db0e08 ) goto L_100d3ec90;  /* 0x100d3ec8c */
    goto L_100d3ec98;  /* 0x100d3ec8c */
    /* ldr w8, [x210] (untracked base) */
    /* [x21 + 0x4] = x0; (untracked base) */  /* 0x100d3ec94 */
    /* [x21 + 0x8] = 0; (untracked base) */  /* 0x100d3ec9c */
    /* [x21 + 0x0] = 0; (untracked base) */  /* 0x100d3eca0 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3eca4 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)(v8_eb00);  /* 0x100d3ecac */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3ecb8 */
    *(uint64_t *)(frame + 0xf8) = ((*(uint32_t *)(frame + 0xde8)) & 0xffbf0000 == (*(uint32_t *)(v8_eb00)) ? 1 : 0);  /* 0x100d3ecd0 */
    if (((*(uint32_t *)(frame + 0xde8)) & 0xffbf0000 == (*(uint32_t *)(v8_eb00)) ) goto L_100d3f10c;  /* 0x100d3ece8 */
    goto L_100d3f08c;  /* 0x100d3ece8 */
    /* ldr w2, [x210] (untracked base) */
    /* [x21 + 0x4] = x0; (untracked base) */  /* 0x100d3ecf0 */
    /* [x21 + 0xc] = x0; (untracked base) */  /* 0x100d3ecf0 */
L_100d3ecf4:;
    uint64_t t_ecfc = sub_100d67f90(a0, x21, x0, x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3ecfc */
    /* [x21 + 0x0] = t_ecfc; (untracked base) */  /* 0x100d3ed04 */
    /* [x21 + 0x8] = t_ecfc; (untracked base) */  /* 0x100d3ed08 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3ed0c */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)(v8_eb00);  /* 0x100d3ed14 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3ed20 */
    *(uint64_t *)(frame + 0xf8) = ((*(uint32_t *)(frame + 0xde8)) & 0xffbf0000 == (*(uint32_t *)(v8_eb00)) ? 1 : 0);  /* 0x100d3ed38 */
    if (((*(uint32_t *)(frame + 0xde8)) & 0xffbf0000 == (*(uint32_t *)(v8_eb00)) ) goto L_100d3f10c;  /* 0x100d3ed50 */
    goto L_100d3f08c;  /* 0x100d3ed50 */
    /* ldr w20, [x210] (untracked base) */
    /* [x21 + 0x4] = x0; (untracked base) */  /* 0x100d3ed58 */
    /* [x21 + 0xc] = x0; (untracked base) */  /* 0x100d3ed58 */
    *(uint64_t *)(frame + 0x708) = ((*(int32_t *)(a0 + 0x18)) > x0 ? 1 : 0);  /* 0x100d3ed68 */
    if (((*(int32_t *)(a0 + 0x18)) > x0 ) goto L_100d3ec34;  /* 0x100d3ed78 */
    goto L_100d3ed7c;  /* 0x100d3ed78 */
L_100d3ed80:;
    /* [x21 + 0x8] = (*(int32_t *)(a0 + 0x18)) + (*(uint32_t *)(v8_eb00)); (untracked base) */  /* 0x100d3ed80 */
    uint64_t t_ed8c = sub_100d40f94(a0, x21, x0, x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3ed8c */
    /* ldr w9, [x21 + 0x8] (untracked base) */
    /* [x21 + 0x0] = x0; (untracked base) */  /* 0x100d3ed98 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3ed9c */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)(v8_eb00);  /* 0x100d3eda4 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3edb0 */
    *(uint64_t *)(frame + 0xf8) = ((*(uint32_t *)(frame + 0xde8)) & 0xffbf0000 == (*(uint32_t *)(v8_eb00)) ? 1 : 0);  /* 0x100d3edc8 */
    if (((*(uint32_t *)(frame + 0xde8)) & 0xffbf0000 == (*(uint32_t *)(v8_eb00)) ) goto L_100d3f10c;  /* 0x100d3ede0 */
    goto L_100d3f08c;  /* 0x100d3ede0 */
    uint64_t v8_edec = (*(uint32_t *)(frame + 0xde8)) ^ (*(uint32_t *)(v8_eb00)) & (*(uint32_t *)(frame + 0xde8)) - (*(uint32_t *)(v8_eb00)) - (*(uint32_t *)(v8_eb00));  /* 0x100d3edec */
    /* 0x100d3edf4: ccmp w10, w9, #4, ne */
    /* 0x100d3edf8: ccmp w8, #2, #0, ne */
    *(uint64_t *)(frame + 0x28) = ((*(uint32_t *)(frame + 0xde8)) & 0xffbf0000 < 0x200000 ? 1 : 0);  /* 0x100d3ee00 */
    if (((*(uint32_t *)(frame + 0xde8)) & 0xffbf0000 < 0x200000 ) goto L_100d3f10c;  /* 0x100d3ee14 */
    goto L_100d3f110;  /* 0x100d3ee14 */
    uint64_t v8_ee20 = ((*(uint32_t *)(frame + 0xde8)) < (fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + (*(uint32_t *)(v8_eb00)) ? 1 : 0);  /* 0x100d3ee20 */
    *(uint64_t *)(frame + 0xb8) = v8_ee20;  /* 0x100d3ee24 */
    goto *(dispatch_101db14c8[v8_ee20]);  /* table 101db14c8, 64 entries; first: 0x100d3ee38, 0x100d3e160, 0x100d3ede4, 0x100d3f10c, 0x100d3ede4, 0x100d3f10c ... */  /* 0x100d3ee34 */
    uint64_t v11_ee40 = ((*(uint32_t *)(frame + 0xde8)) == (fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) + (*(uint32_t *)(v8_eb00)) ? 1 : 0);  /* 0x100d3ee40 */
    *(uint64_t *)(frame + 0xa8) = v11_ee40;  /* 0x100d3ee44 */
    goto *(dispatch_101db14d8[v11_ee40]);  /* table 101db14d8, 64 entries; first: 0x100d3ede4, 0x100d3f10c, 0x100d3ede4, 0x100d3f10c, 0x100d3ede4, 0x100d3f10c ... */  /* 0x100d3ee54 */
    /* ldr w2, [x210] (untracked base) */
L_100d3ee5c:;
    uint64_t t_ee64 = sub_100d67f90(a0, x21, x0, x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3ee64 */
    /* [x21 + 0x0] = t_ee64; (untracked base) */  /* 0x100d3ee6c */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3ee70 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)(v8_eb00);  /* 0x100d3ee78 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3ee84 */
    *(uint64_t *)(frame + 0xf8) = ((*(uint32_t *)(frame + 0xde8)) & 0xffbf0000 == (*(uint32_t *)(v8_eb00)) ? 1 : 0);  /* 0x100d3ee9c */
    if (((*(uint32_t *)(frame + 0xde8)) & 0xffbf0000 == (*(uint32_t *)(v8_eb00)) ) goto L_100d3f10c;  /* 0x100d3eeb4 */
    goto L_100d3f08c;  /* 0x100d3eeb4 */
    *(uint64_t *)(frame + 0x918) = ((*(uint32_t *)(frame + 0xde8)) & 0xffbf0000 < (*(uint32_t *)(v8_eb00)) ? 1 : 0);  /* 0x100d3eec0 */
    if (((*(uint32_t *)(frame + 0xde8)) & 0xffbf0000 < (*(uint32_t *)(v8_eb00)) ) goto L_100d3d754;  /* 0x100d3eed0 */
    goto L_100d3eed4;  /* 0x100d3eed0 */
L_100d3eed8:;
    /* [x21 + 0x0] = *(uint32_t *)(v8_eb00); (untracked base) */  /* 0x100d3eedc */
    /* [x21 + 0x8] = *(uint32_t *)(v8_eb00); (untracked base) */  /* 0x100d3eee0 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3eee4 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)(v8_eb00);  /* 0x100d3eeec */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3eef8 */
    *(uint64_t *)(frame + 0xf8) = ((*(uint32_t *)(frame + 0xde8)) & 0xffbf0000 == (*(uint32_t *)(v8_eb00)) ? 1 : 0);  /* 0x100d3ef10 */
    if (((*(uint32_t *)(frame + 0xde8)) & 0xffbf0000 == (*(uint32_t *)(v8_eb00)) ) goto L_100d3f10c;  /* 0x100d3ef28 */
    goto L_100d3f08c;  /* 0x100d3ef28 */
    /* ldp w8, [x21 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x928) = (x0 == (*(uint32_t *)(frame + 0xde8)) & 0xffbf0000 ? 1 : 0);  /* 0x100d3ef38 */
    if ((x0 == (*(uint32_t *)(frame + 0xde8)) & 0xffbf0000 ) goto L_100d3ef4c;  /* 0x100d3ef48 */
    goto L_100d3eeb8;  /* 0x100d3ef48 */
    /* ldrsw x8, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x8e8) = (x0 > (*(uint32_t *)(v8_eb00)) ? 1 : 0);  /* 0x100d3ef58 */
    if ((x0 > (*(uint32_t *)(v8_eb00)) ) goto L_100d3e6b0;  /* 0x100d3ef68 */
    goto L_100d3ef6c;  /* 0x100d3ef68 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3ef70 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)(v8_eb00);  /* 0x100d3ef78 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3ef84 */
    *(uint64_t *)(frame + 0xf8) = ((*(uint32_t *)(frame + 0xde8)) & 0xffbf0000 == (*(uint32_t *)(v8_eb00)) ? 1 : 0);  /* 0x100d3ef9c */
    if (((*(uint32_t *)(frame + 0xde8)) & 0xffbf0000 == (*(uint32_t *)(v8_eb00)) ) goto L_100d3f10c;  /* 0x100d3efb4 */
    goto L_100d3f08c;  /* 0x100d3efb4 */
    uint64_t v11_efc0 = ((*(uint32_t *)(frame + 0xde8)) == (dispatch_table_101db1498[((*(uint32_t *)(frame + 0xde8)) & 0xffbf0000 == (*(uint32_t *)(v8_eb00)) ? 1 : 0)]) ? 1 : 0);  /* 0x100d3efc0 */
    *(uint64_t *)(frame + 0x88) = v11_efc0;  /* 0x100d3efc4 */
    goto *(dispatch_101db14f8[v11_efc0]);  /* table 101db14f8, 64 entries; first: 0x100d3ede4, 0x100d3f10c, 0x100d3cee4, 0x100d3f0e8, 0x100d3cf04, 0x100d3cf24 ... */  /* 0x100d3efd4 */
    *(uint64_t *)(frame + 0xbb8) = ((*(uint32_t *)(v8_eb00)) == (*(uint32_t *)(v8_eb00)) ? 1 : 0);  /* 0x100d3efe0 */
    if (((*(uint32_t *)(v8_eb00)) == (*(uint32_t *)(v8_eb00)) ) goto L_100d3ef2c;  /* 0x100d3eff0 */
    goto L_100d3e72c;  /* 0x100d3eff0 */
    uint64_t v8_effc = ((dispatch_table_101db0f68[((*(uint32_t *)(v8_eb00)) == (*(uint32_t *)(v8_eb00)) ? 1 : 0)]) < (*(uint32_t *)(v8_eb00) + 0x200000) ? 1 : 0);  /* 0x100d3effc */
    *(uint64_t *)(frame + 0xbf8) = v8_effc;  /* 0x100d3f000 */
    goto *(dispatch_101db0f28[v8_effc]);  /* table 101db0f28, 64 entries; first: 0x100d3d520, 0x100d3f014, 0x100d3f32c, 0x100d3f180, 0x100d3d06c, 0x100d3efd8 ... */  /* 0x100d3f010 */
    uint64_t t_f01c = sub_100d40f94(a0, x21, x0, x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3f01c */
    uint64_t t_f028 = sub_100d67634(a0, x21, x0, x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3f028 */
    /* ldr w2, [x210] (untracked base) */
    uint64_t t_f038 = sub_100d68530(a0, x21, x0, x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3f038 */
    /* [x21 + 0x0] = t_f038; (untracked base) */  /* 0x100d3f040 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3f044 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)(v8_eb00);  /* 0x100d3f04c */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3f058 */
    *(uint64_t *)(frame + 0xf8) = ((*(uint32_t *)(frame + 0xde8)) & 0xffbf0000 == (*(uint32_t *)(v8_eb00)) ? 1 : 0);  /* 0x100d3f070 */
    if (((*(uint32_t *)(frame + 0xde8)) & 0xffbf0000 == (*(uint32_t *)(v8_eb00)) ) goto L_100d3f10c;  /* 0x100d3f088 */
    goto L_100d3f08c;  /* 0x100d3f088 */
    uint64_t v8_f094 = ((*(uint32_t *)(frame + 0xde8)) < (fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) - (*(uint32_t *)(v8_eb00)) ? 1 : 0);  /* 0x100d3f094 */
    *(uint64_t *)(frame + 0xd8) = v8_f094;  /* 0x100d3f098 */
    goto *(dispatch_101db14a8[v8_f094]);  /* table 101db14a8, 64 entries; first: 0x100d3f0ac, 0x100d3f0c8, 0x100d3ee18, 0x100d3efb8, 0x100d3ee38, 0x100d3e160 ... */  /* 0x100d3f0a8 */
    uint64_t v8_f0b0 = ((*(uint32_t *)(frame + 0xde8)) < (fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))))) ? 1 : 0);  /* 0x100d3f0b0 */
    *(uint64_t *)(frame + 0xc8) = v8_f0b0;  /* 0x100d3f0b4 */
    goto *(dispatch_101db14b8[v8_f0b0]);  /* table 101db14b8, 64 entries; first: 0x100d3ee18, 0x100d3efb8, 0x100d3ee38, 0x100d3e160, 0x100d3ede4, 0x100d3f10c ... */  /* 0x100d3f0c4 */
    *(uint64_t *)(frame + 0x78) = ((*(uint32_t *)(frame + 0xde8)) < (*(uint32_t *)(v8_eb00) + 0x200000) ? 1 : 0);  /* 0x100d3f0d4 */
    if (((*(uint32_t *)(frame + 0xde8)) < (*(uint32_t *)(v8_eb00) + 0x200000) ) goto L_100d3f0e8;  /* 0x100d3f0e4 */
    goto L_100d3cee4;  /* 0x100d3f0e4 */
    *(uint64_t *)(frame + 0x38) = ((*(uint32_t *)(frame + 0xde8)) == (*(uint32_t *)(v8_eb00) + 0x200000) ? 1 : 0);  /* 0x100d3f0f8 */
    if (((*(uint32_t *)(frame + 0xde8)) == (*(uint32_t *)(v8_eb00) + 0x200000) ) goto L_100d3f10c;  /* 0x100d3f108 */
    goto L_100d3ede4;  /* 0x100d3f108 */
    *(uint8_t *)(a0 + 0x75) = *(uint32_t *)(v8_eb00);  /* 0x100d3f10c */
    return t_f038;  /* 0x100d3f134 */
    /* [x21 + 0x4] = x0; (untracked base) */  /* 0x100d3f138 */
    goto L_100d3f378;  /* 0x100d3f13c */
L_100d3f140:;
    *(uint64_t *)(frame + 0x1a18) = ((*(uint32_t *)(v8_eb00)) < (*(uint32_t *)(v8_eb00) + 0x200000) ? 1 : 0);  /* 0x100d3f14c */
    if (((*(uint32_t *)(v8_eb00)) < (*(uint32_t *)(v8_eb00) + 0x200000) ) goto L_100d3f160;  /* 0x100d3f15c */
    goto L_100d3eff4;  /* 0x100d3f15c */
    *(uint64_t *)(frame + 0x19f8) = ((*(uint32_t *)(v8_eb00)) < (*(uint32_t *)(v8_eb00) + 0x200000) ? 1 : 0);  /* 0x100d3f16c */
    if (((*(uint32_t *)(v8_eb00)) < (*(uint32_t *)(v8_eb00) + 0x200000) ) goto L_100d3f180;  /* 0x100d3f17c */
    goto L_100d3f32c;  /* 0x100d3f17c */
    *(uint64_t *)(frame + 0x14d8) = ((*(uint32_t *)(v8_eb00)) & (*(uint32_t *)(v8_eb00)) == (*(uint32_t *)(v8_eb00) + 0x200000) ? 1 : 0);  /* 0x100d3f1a0 */
    uint64_t v8_f1a8 = dispatch_table_101db11c8[((*(uint32_t *)(v8_eb00)) & (*(uint32_t *)(v8_eb00)) == (*(uint32_t *)(v8_eb00) + 0x200000) ? 1 : 0)];  /* 0x100d3f1a8 */
    goto *(v8_f1a8);  /* unresolved indirect jump */  /* 0x100d3f1b0 */
    /* ldrb w8, [x21 + 0x17] (untracked base) */
    *(uint64_t *)(frame + 0x14b8) = (x0 == (*(uint32_t *)(v8_eb00)) ? 1 : 0);  /* 0x100d3f1c0 */
    if ((x0 == (*(uint32_t *)(v8_eb00)) ) goto L_100d3cf48;  /* 0x100d3f1d0 */
    goto L_100d3f1d4;  /* 0x100d3f1d0 */
    uint64_t v8_f1dc = (*(uint32_t *)(v8_eb00)) + (*(uint32_t *)(v8_eb00)) | (*(uint32_t *)(v8_eb00)) + (*(uint32_t *)(v8_eb00)) + 0x200000 - (0x200000 & (*(uint32_t *)(v8_eb00)) + (*(uint32_t *)(v8_eb00)) | (*(uint32_t *)(v8_eb00)) + (*(uint32_t *)(v8_eb00)));  /* 0x100d3f1dc */
    *(uint64_t *)(frame + 0xdb8) = (v8_f1dc < (*(uint32_t *)(v8_eb00) + 0x200000) ? 1 : 0);  /* 0x100d3f1ec */
    if ((v8_f1dc < (*(uint32_t *)(v8_eb00) + 0x200000) ) goto L_100d3f200;  /* 0x100d3f1fc */
    goto L_100d3e83c;  /* 0x100d3f1fc */
    *(uint64_t *)(frame + 0x1aa8) = (v8_f1dc < (*(uint32_t *)(v8_eb00) + 0x200000) ? 1 : 0);  /* 0x100d3f20c */
    if ((v8_f1dc < (*(uint32_t *)(v8_eb00) + 0x200000) ) goto L_100d3f220;  /* 0x100d3f21c */
    goto L_100d3e180;  /* 0x100d3f21c */
    *(uint64_t *)(frame + 0x1a28) = (v8_f1dc < (*(uint32_t *)(v8_eb00) + 0x200000) ? 1 : 0);  /* 0x100d3f22c */
    if ((v8_f1dc < (*(uint32_t *)(v8_eb00) + 0x200000) ) goto L_100d3f240;  /* 0x100d3f23c */
    goto L_100d3f140;  /* 0x100d3f23c */
    *(uint64_t *)(frame + 0x19e8) = (v8_f1dc < 0x200000 ? 1 : 0);  /* 0x100d3f248 */
    if ((v8_f1dc < 0x200000 ) goto L_100d3efd8;  /* 0x100d3f258 */
    goto L_100d3d06c;  /* 0x100d3f258 */
    /* ldr w27, [x21 + 0x10] (untracked base) */
    uint64_t v10_f264 = ((*(uint32_t *)(v8_eb00)) + (*(uint32_t *)(v8_eb00)) | (*(uint32_t *)(v8_eb00)) + (*(uint32_t *)(v8_eb00)) == (*(uint32_t *)(v8_eb00)) ? 1 : 0);  /* 0x100d3f264 */
    /* ldp w9, [x21 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x14a8) = v10_f264;  /* 0x100d3f26c */
    goto *(dispatch_101db11e8[v10_f264]);  /* table 101db11e8, 64 entries; first: 0x100d3f280, 0x100d3cf6c, 0x100d3f2a0, 0x100d3f2a8, 0x100d3cf8c, 0x100d3f2b0 ... */  /* 0x100d3f27c */
    *(uint64_t *)(frame + 0x1498) = (x0 == v8_f1dc ? 1 : 0);  /* 0x100d3f288 */
    *(uint64_t *)(frame + 0xe10) = *(uint32_t *)(frame + 0xde8);  /* 0x100d3f294 */
    if ((x0 == v8_f1dc ) goto L_100d3f2a8;  /* 0x100d3f29c */
    goto L_100d3f2a0;  /* 0x100d3f29c */
    /* [x21 + 0x0] = v8_f1dc; (untracked base) */  /* 0x100d3f2a0 */
    goto L_100d3f2b0;  /* 0x100d3f2a4 */
L_100d3f2a8:;
    /* ldr w8, [x210] (untracked base) */
    /* [x21 + 0x4] = x0; (untracked base) */  /* 0x100d3f2ac */
    /* [x21 + 0xc] = x0; (untracked base) */  /* 0x100d3f2ac */
L_100d3f2b0:;
    uint64_t t_f2b8 = sub_100d40f94(a0, x21, x0, x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3f2b8 */
    /* ldr w2, [x210] (untracked base) */
    /* ldrb w3, [x21 + 0x17] (untracked base) */
    uint64_t t_f2d0 = sub_100d67acc(fp - (*(uint32_t *)(v8_eb00)), a0, x0, x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3f2d0 */
    *(uint64_t *)(frame + 0x1448) = (x0 > (*(uint32_t *)(v8_eb00)) ? 1 : 0);  /* 0x100d3f2dc */
    if ((x0 > (*(uint32_t *)(v8_eb00)) ) goto L_100d3f2f0;  /* 0x100d3f2ec */
    goto L_100d3d4c4;  /* 0x100d3f2ec */
    /* ldrb w11, [x21 + 0x16] (untracked base) */
    uint64_t v8_f314 = (0x101db11f8 == (*(uint32_t *)((x0 == (*(uint32_t *)(v8_eb00)) ? fp - (*(uint32_t *)(v8_eb00)) : x21 + (*(uint32_t *)(v8_eb00))))) ? 1 : 0);  /* 0x100d3f314 */
    *(uint64_t *)(frame + 0x1428) = v8_f314;  /* 0x100d3f318 */
    goto *(dispatch_101db1228[v8_f314]);  /* table 101db1228, 64 entries; first: 0x100d3d794, 0x100d3d4c4, 0x100d3d8d0, 0x100d3d7f0, 0x100d3d828, 0x100d3d84c ... */  /* 0x100d3f328 */
    uint64_t t_f334 = sub_100d40f94(a0, x21, x0, x0, fp - (*(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4)))), *(uint32_t *)((x0 == 0x0 ? frame + 0xdd4 : *(uint64_t *)(frame + 0x4))));  /* 0x100d3f334 */
    /* ldp w8, [x21 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0xff8) = (x0 == x0 ? 1 : 0);  /* 0x100d3f344 */
    if ((x0 == x0 ) goto L_100d3ee58;  /* 0x100d3f354 */
    goto L_100d3f358;  /* 0x100d3f354 */
    *(uint64_t *)(frame + 0xfd8) = (x0 < x0 ? 1 : 0);  /* 0x100d3f360 */
    if ((x0 < x0 ) goto L_100d3f138;  /* 0x100d3f370 */
    goto L_100d3f374;  /* 0x100d3f370 */
L_100d3f378:;
    /* [x21 + 0x0] = x0; (untracked base) */  /* 0x100d3f378 */
    /* [x21 + 0x8] = x0; (untracked base) */  /* 0x100d3f37c */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3f380 */
    goto L_100d3ee5c;  /* 0x100d3f384 */
}

// ---- 0x100d3f388..0x100d3f5fc (157 insns) ----
uint64_t sub_100d3f388(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t t_f3b8;
    uint64_t t_f3c4;
    uint64_t t_f4e0;
    uint64_t t_f4f4;
    uint64_t t_f51c;
    uint64_t t_f568;
    uint64_t t_f578;
    uint64_t t_f58c;
L_100d3f388:;
    *(uint64_t *)(frame + 0x8c) = 0x101db1568;  /* 0x100d3f3b0 */
    uint64_t t_f3b8 = sub_100d82a98(frame + 0x83, a1, a2, a3, a4, a5);  /* 0x100d3f3b8 */
    uint64_t t_f3c4 = (uint64_t)_strlen(frame + 0x83);  /* 0x100d3f3c4 */
    *(uint64_t *)(frame + 0x88) = ((*(uint8_t *)(frame + 0x83)) == 0xa ? 1 : 0);  /* 0x100d3f3d8 */
    *(uint64_t *)(frame + 0x74) = 0x101db1578;  /* 0x100d3f3ec */
    *(uint64_t *)(frame + 0x64) = 0x101db1588;  /* 0x100d3f3f8 */
    *(uint64_t *)(frame + 0x54) = 0x101db1598;  /* 0x100d3f404 */
    *(uint64_t *)(frame + 0x44) = 0x101db15a8;  /* 0x100d3f410 */
    *(uint64_t *)(frame + 0x34) = 0x101db15b8;  /* 0x100d3f41c */
    *(uint64_t *)(frame + 0x24) = 0x101db15c8;  /* 0x100d3f428 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d3f434 */
    *(uint64_t *)(frame + 0x10) = 0xb51;  /* 0x100d3f43c */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d3f440 */
    *(uint64_t *)(frame + 0x0) = 0xb52;  /* 0x100d3f448 */
    if (((*(uint8_t *)(frame + 0x83)) == 0xa ) goto L_100d3f454;  /* 0x100d3f450 */
    goto L_100d3f474;  /* 0x100d3f450 */
    /* ldrb w8, [x20 + 0x17] (untracked base) */
    *(uint64_t *)(frame + 0x70) = (x0 == 0x0 ? 1 : 0);  /* 0x100d3f460 */
    if ((x0 == 0x0 ) goto L_100d3f474;  /* 0x100d3f470 */
    goto L_100d3f530;  /* 0x100d3f470 */
    /* ldrb w8, [x20 + 0xc] (untracked base) */
    *(uint64_t *)(frame + 0x60) = (x0 == 0x0 ? 1 : 0);  /* 0x100d3f480 */
    if ((x0 == 0x0 ) goto L_100d3f4d8;  /* 0x100d3f490 */
    goto L_100d3f494;  /* 0x100d3f490 */
    /* ldp w8, [x20 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x50) = (x0 == 0x101db1588 ? 1 : 0);  /* 0x100d3f4a0 */
    if ((x0 == 0x101db1588 ) goto L_100d3f4b4;  /* 0x100d3f4b0 */
    goto L_100d3f4d8;  /* 0x100d3f4b0 */
    /* ldr w2, [x200] (untracked base) */
    *(uint64_t *)(frame + 0x40) = (x0 < (*(uint32_t *)(a0 + 0x18)) ? 1 : 0);  /* 0x100d3f4c4 */
    if ((x0 < (*(uint32_t *)(a0 + 0x18)) ) goto L_100d3f558;  /* 0x100d3f4d4 */
    goto L_100d3f4d8;  /* 0x100d3f4d4 */
    uint64_t t_f4e0 = sub_100d68300(a0, x20, x0, a3, a4, a5);  /* 0x100d3f4e0 */
    /* ldr w1, [x200] (untracked base) */
    uint64_t t_f4f4 = sub_100d68984(a0, x0, frame + 0x83, t_f3c4, a4, a5);  /* 0x100d3f4f4 */
    *(uint64_t *)(frame + 0x20) = t_f4f4;  /* 0x100d3f4f8 */
    goto *(dispatch_101db15c8[t_f4f4]);  /* table 101db15c8, 64 entries; first: 0x100d3f530, 0x100d3f50c, 0x100d3f5e8, 0x100d3f5f0, 0x100d3f688, 0x100d3f744 ... */  /* 0x100d3f508 */
    uint64_t t_f51c = sub_100d694bc(x20, x0, 0x0, t_f3c4, a4, a5);  /* 0x100d3f51c */
    /* ldr w8, [x200] (untracked base) */
    /* [x20 + 0x0] = x0 + t_f3c4; (untracked base) */  /* 0x100d3f528 */
    /* [x20 + 0x16] = 0; (untracked base) */  /* 0x100d3f52c */
    *(uint8_t *)(a0 + 0x70) = 0x1;  /* 0x100d3f534 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe99999a;  /* 0x100d3f540 */
    return t_f51c;  /* 0x100d3f554 */
    uint64_t t_f568 = sub_100d69880(a0, x20, 0x0, 0x1, 0x1, a5);  /* 0x100d3f568 */
    /* ldr w1, [x200] (untracked base) */
    uint64_t t_f578 = sub_100d688e0(a0, x0, 0x1, 0x1, 0x1, a5);  /* 0x100d3f578 */
    /* ldr w1, [x200] (untracked base) */
    uint64_t t_f58c = sub_100d68984(a0, x0, frame + 0x83, t_f3c4, 0x1, a5);  /* 0x100d3f58c */
    *(uint64_t *)(frame + 0x100) = t_f58c;  /* 0x100d3f590 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + t_f58c));  /* unresolved indirect jump */  /* 0x100d3f5a0 */
    *(uint64_t *)(frame + 0xbc) = 0x101db15d8;  /* 0x100d3f5b0 */
    *(uint64_t *)(frame + 0xb8) = ((*(uint8_t *)((*(uint64_t *)(t_f58c + 0x8)) + 0x16)) == 0x0 ? 1 : 0);  /* 0x100d3f5c8 */
    *(uint64_t *)(frame + 0xac) = 0x101d9f420;  /* 0x100d3f5d4 */
    *(uint64_t *)(frame + 0xa8) = 0xb54;  /* 0x100d3f5dc */
    if (((*(uint8_t *)((*(uint64_t *)(t_f58c + 0x8)) + 0x16)) == 0x0 ) goto L_100d3f5f0;  /* 0x100d3f5e4 */
    goto L_100d3f5e8;  /* 0x100d3f5e4 */
    goto L_100d3f5f4;  /* 0x100d3f5ec */
L_100d3f5f0:;
    /* 0x100d3f5f0: fmov s0, #-1.00000000 */
L_100d3f5f4:;
    return t_f58c;  /* 0x100d3f5f8 */
}

// ---- 0x100d3f5fc..0x100d3f748 (83 insns) ----
uint64_t sub_100d3f5fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_f744;
    uint64_t v8_f6bc;
L_100d3f5fc:;
    *(uint64_t *)(frame + 0x44) = 0x101db15e8;  /* 0x100d3f61c */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a0 + 0x28)) < (a2 - 0x7679e260) + (a1 + 0x7679e260) ? 1 : 0);  /* 0x100d3f640 */
    *(uint64_t *)(frame + 0x34) = 0x101db15f8;  /* 0x100d3f650 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d3f65c */
    *(uint64_t *)(frame + 0x20) = 0xb59;  /* 0x100d3f664 */
    *(uint64_t *)(frame + 0x14) = 0x101db1608;  /* 0x100d3f670 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d3f674 */
    *(uint64_t *)(frame + 0x0) = 0xb5a;  /* 0x100d3f67c */
    if (((*(uint32_t *)(a0 + 0x28)) < (a2 - 0x7679e260) + (a1 + 0x7679e260) ) goto L_100d3f744;  /* 0x100d3f684 */
    goto L_100d3f688;  /* 0x100d3f684 */
    uint64_t v8_f6bc = (*(uint32_t *)(a0 + 0x28)) + 0xc70515f - (a2 - 0x7679e260) + (a1 + 0x7679e260) - 0xc70515f & 0x1 + (*(uint32_t *)(a0 + 0x28)) + 0xc70515f - (a2 - 0x7679e260) + (a1 + 0x7679e260) - 0xc70515f | 0x1;  /* 0x100d3f6bc */
    _memmove((*(uint64_t *)(a0 + 0x20)) + a1, (*(uint64_t *)(a0 + 0x20)) + a1 + a2, v8_f6bc);  /* 0x100d3f6c4 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(a0 + 0x34)) < (a2 - 0x7679e260) + (a1 + 0x7679e260) ? 1 : 0);  /* 0x100d3f6d4 */
    if (((*(uint32_t *)(a0 + 0x34)) < (a2 - 0x7679e260) + (a1 + 0x7679e260) ) goto L_100d3f6f0;  /* 0x100d3f6e4 */
    goto L_100d3f6e8;  /* 0x100d3f6e4 */
    goto L_100d3f70c;  /* 0x100d3f6ec */
L_100d3f6f0:;
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)(a0 + 0x34)) < (*(uint32_t *)(a0 + 0x34)) - a2 ? 1 : 0);  /* 0x100d3f6f8 */
    if (((*(uint32_t *)(a0 + 0x34)) < (*(uint32_t *)(a0 + 0x34)) - a2 ) goto L_100d3f714;  /* 0x100d3f708 */
    goto L_100d3f70c;  /* 0x100d3f708 */
L_100d3f70c:;
    *(uint64_t *)(a0 + 0x34) = (*(uint32_t *)(a0 + 0x34)) - a2;  /* 0x100d3f70c */
    goto L_100d3f718;  /* 0x100d3f710 */
L_100d3f714:;
L_100d3f718:;
    *(uint64_t *)(a0 + 0x38) = *(uint32_t *)(a0 + 0x34);  /* 0x100d3f718 */
    *(uint64_t *)(a0 + 0x40) = *(uint32_t *)(a0 + 0x34);  /* 0x100d3f718 */
    *(uint8_t *)(a0 + 0x30) = 0x1;  /* 0x100d3f720 */
    *(uint64_t *)(a0 + 0x28) = (*(uint32_t *)(a0 + 0x28)) - a2;  /* 0x100d3f72c */
    return 0;  /* 0x100d3f740 */
    uint64_t t_f744 = sub_1017fa6d0(0, (*(uint64_t *)(a0 + 0x20)) + a1 + a2, v8_f6bc, a3, a4, a5);  /* 0x100d3f744 */
}

// ---- 0x100d3f748..0x100d3fc08 (304 insns) ----
uint64_t sub_100d3f748(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x240];
    uint64_t t_fa00;
    uint64_t t_fb4c;
    uint64_t t_fb7c;
    uint64_t t_fb84;
    uint64_t t_fc00;
    uint64_t t_fc04;
    uint64_t v10_f984;
    uint64_t v11_f9b4;
    uint64_t v27_fb44;
    uint64_t v8_fadc;
    uint64_t v9_fa20;
    uint64_t v9_fa34;
L_100d3f748:;
    *(uint64_t *)(frame + 0x134) = 0x101db1618;  /* 0x100d3f778 */
    *(uint64_t *)(frame + 0x130) = (a2 == a3 ? 1 : 0);  /* 0x100d3f784 */
    *(uint64_t *)(frame + 0x124) = 0x101db1628;  /* 0x100d3f790 */
    *(uint64_t *)(frame + 0x114) = 0x101db1638;  /* 0x100d3f79c */
    *(uint64_t *)(frame + 0x104) = 0x101db1648;  /* 0x100d3f7a8 */
    *(uint64_t *)(frame + 0xf4) = 0x101d9f420;  /* 0x100d3f7b4 */
    *(uint64_t *)(frame + 0xf0) = 0xb61;  /* 0x100d3f7c0 */
    *(uint64_t *)(frame + 0xe4) = 0x101d9f420;  /* 0x100d3f7c4 */
    *(uint64_t *)(frame + 0xe0) = 0xb61;  /* 0x100d3f7c8 */
    *(uint64_t *)(frame + 0xd4) = 0x101db1658;  /* 0x100d3f7d4 */
    *(uint64_t *)(frame + 0xc4) = 0x101db1668;  /* 0x100d3f7e0 */
    *(uint64_t *)(frame + 0xb4) = 0x101db1678;  /* 0x100d3f7ec */
    *(uint64_t *)(frame + 0xa4) = 0x101db1688;  /* 0x100d3f7f8 */
    *(uint64_t *)(frame + 0x94) = 0x101db1698;  /* 0x100d3f804 */
    *(uint64_t *)(frame + 0x84) = 0x101d9f420;  /* 0x100d3f808 */
    *(uint64_t *)(frame + 0x80) = 0xb68;  /* 0x100d3f810 */
    *(uint64_t *)(frame + 0x74) = 0x101db16a8;  /* 0x100d3f81c */
    *(uint64_t *)(frame + 0x64) = 0x101d9f420;  /* 0x100d3f820 */
    *(uint64_t *)(frame + 0x60) = 0xb6a;  /* 0x100d3f828 */
    *(uint64_t *)(frame + 0x54) = 0x101d9f420;  /* 0x100d3f82c */
    *(uint64_t *)(frame + 0x50) = 0xb6b;  /* 0x100d3f834 */
    *(uint64_t *)(frame + 0x44) = 0x101d9f420;  /* 0x100d3f838 */
    *(uint64_t *)(frame + 0x40) = 0xb6c;  /* 0x100d3f840 */
    *(uint64_t *)(frame + 0x34) = 0x101db16b8;  /* 0x100d3f84c */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d3f850 */
    *(uint64_t *)(frame + 0x20) = 0xb6f;  /* 0x100d3f858 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d3f85c */
    *(uint64_t *)(frame + 0x10) = 0xb6f;  /* 0x100d3f860 */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d3f864 */
    *(uint64_t *)(frame + 0x0) = 0xb70;  /* 0x100d3f86c */
    if ((a2 == a3 ) goto L_100d3faf0;  /* 0x100d3f874 */
    goto L_100d3f878;  /* 0x100d3f874 */
    /* ldr w8, [x24 + 0x243c] (untracked base) */
    *(uint64_t *)(frame + 0x120) = (x0 == 0x0 ? 1 : 0);  /* 0x100d3f88c */
    if ((x0 == 0x0 ) goto L_100d3fc00;  /* 0x100d3f89c */
    goto L_100d3f8a0;  /* 0x100d3f89c */
    /* ldr w9, [x24 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x110) = (x0 == x0 ? 1 : 0);  /* 0x100d3f8b4 */
    if ((x0 == x0 ) goto L_100d3f8c8;  /* 0x100d3f8c4 */
    goto L_100d3fc00;  /* 0x100d3f8c4 */
    *(uint64_t *)(frame + 0x100) = (a3 == 0x0 ? 1 : 0);  /* 0x100d3f8d4 */
    if ((a3 == 0x0 ) goto L_100d3f9fc;  /* 0x100d3f8e4 */
    goto L_100d3f8e8;  /* 0x100d3f8e4 */
    /* ldr w10, [x24 + 0x2450] (untracked base) */
    /* 0x100d3f914: ccmn w9, #1, #0, ge */
    *(uint64_t *)(frame + 0xd0) = ((*(uint32_t *)(a0 + 0x28)) + (a3 & ~ a2) << 0x1 - (a3 ^ a2) == x0 ? 1 : 0);  /* 0x100d3f91c */
    if (((*(uint32_t *)(a0 + 0x28)) + (a3 & ~ a2) << 0x1 - (a3 ^ a2) == x0 ) goto L_100d3f930;  /* 0x100d3f92c */
    goto L_100d3fa40;  /* 0x100d3f92c */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(a0 + 0xc)) == 0x400000 ? 1 : 0);  /* 0x100d3f938 */
    if (((*(uint32_t *)(a0 + 0xc)) == 0x400000 ) goto L_100d3faf0;  /* 0x100d3f948 */
    goto L_100d3f94c;  /* 0x100d3f948 */
    /* ldr x9, [x24 + 0x2458] (untracked base) */
    *(uint64_t *)(frame + 0xb0) = ((*(uint64_t *)(a0 + 0x20)) == x0 ? 1 : 0);  /* 0x100d3f95c */
    if (((*(uint64_t *)(a0 + 0x20)) == x0 ) goto L_100d3f970;  /* 0x100d3f96c */
    goto L_100d3fc04;  /* 0x100d3f96c */
    uint64_t v10_f984 = ((a3 & ~ a2) << 0x1 - (a3 ^ a2) << 0x2 < ((a3 & ~ a2) << 0x1 - (a3 ^ a2) > 0x100 ? (a3 & ~ a2) << 0x1 - (a3 ^ a2) : 0x100) ? (a3 & ~ a2) << 0x1 - (a3 ^ a2) << 0x2 : ((a3 & ~ a2) << 0x1 - (a3 ^ a2) > 0x100 ? (a3 & ~ a2) << 0x1 - (a3 ^ a2) : 0x100));  /* 0x100d3f984 */
    /* ldr w10, [x24 + 0x2454] (untracked base) */
    *(uint64_t *)(frame + 0xa0) = (x0 < ((a3 & ~ a2) << 0x1 - (a3 ^ a2) < 0x8 ? 0x20 : v10_f984) + (*(uint32_t *)(a0 + 0x28)) + 0x2 ? 1 : 0);  /* 0x100d3f9ac */
    uint64_t v11_f9b4 = dispatch_table_101db1688[(x0 < ((a3 & ~ a2) << 0x1 - (a3 ^ a2) < 0x8 ? 0x20 : v10_f984) + (*(uint32_t *)(a0 + 0x28)) + 0x2 ? 1 : 0)];  /* 0x100d3f9b4 */
    goto *(v11_f9b4);  /* unresolved indirect jump */  /* 0x100d3f9bc */
    /* [x24 + 0x2450] = ((a3 & ~ a2) << 0x1 - (a3 ^ a2) < 0x8 ? 0x20 : v10_f984) + (*(uint32_t *)(a0 + 0x28)) + 0x2; (untracked base) */  /* 0x100d3f9c0 */
    /* [x24 + 0x2448] = x0; (untracked base) */  /* 0x100d3f9c4 */
    *(uint64_t *)(a0 + 0x20) = x0;  /* 0x100d3f9c8 */
    /* [x24 + 0x2480] = ((a3 & ~ a2) << 0x1 - (a3 ^ a2) < 0x8 ? 0x20 : v10_f984) + (*(uint32_t *)(a0 + 0x28)) + 0x1; (untracked base) */  /* 0x100d3f9cc */
    *(uint64_t *)(a0 + 0x2c) = ((a3 & ~ a2) << 0x1 - (a3 ^ a2) < 0x8 ? 0x20 : v10_f984) + (*(uint32_t *)(a0 + 0x28)) + 0x1;  /* 0x100d3f9d0 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(a0 + 0x28)) == a1 ? 1 : 0);  /* 0x100d3f9dc */
    if (((*(uint32_t *)(a0 + 0x28)) == a1 ) goto L_100d3f9f0;  /* 0x100d3f9ec */
    goto L_100d3fa5c;  /* 0x100d3f9ec */
    goto L_100d3fa90;  /* 0x100d3f9f8 */
L_100d3f9fc:;
    uint64_t t_fa00 = (uint64_t)_strlen(a2);  /* 0x100d3fa00 */
    uint64_t v9_fa20 = ((a3 & ~ a2) << 0x1 - (a3 ^ a2) < 0x8 ? 0x20 : v10_f984) + (*(uint32_t *)(a0 + 0x28)) + 0x1 + ((a3 & ~ a2) << 0x1 - (a3 ^ a2) < 0x8 ? 0x20 : v10_f984) + (*(uint32_t *)(a0 + 0x28)) + 0x1 | 0x200;  /* 0x100d3fa20 */
    /* 0x100d3fa24: ccmn w9, #1, #0, ge */
    *(uint64_t *)(frame + 0xd0) = ((*(uint32_t *)(a0 + 0x28)) + t_fa00 == (*(uint32_t *)(a1 + 0x2450)) ? 1 : 0);  /* 0x100d3fa2c */
    uint64_t v9_fa34 = *(uint64_t *)((*(uint64_t *)((a3 & ~ a2) << 0x1 - (a3 ^ a2) + 0x50)) + ((*(uint32_t *)(a0 + 0x28)) + t_fa00 == (*(uint32_t *)(a1 + 0x2450)) ? 1 : 0));  /* 0x100d3fa34 */
    goto *(v9_fa34);  /* unresolved indirect jump */  /* 0x100d3fa3c */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(a0 + 0x28)) == a1 ? 1 : 0);  /* 0x100d3fa48 */
    if (((*(uint32_t *)(a0 + 0x28)) == a1 ) goto L_100d3f9f0;  /* 0x100d3fa58 */
    goto L_100d3fa5c;  /* 0x100d3fa58 */
    _memmove((*(uint64_t *)(a0 + 0x20)) + a1 + t_fa00, (*(uint64_t *)(a0 + 0x20)) + a1, (*(uint32_t *)(a0 + 0x28)) - 0x895319a9 - a1 + 0x895319a9);  /* 0x100d3fa8c */
L_100d3fa90:;
    _memcpy((*(uint64_t *)(a0 + 0x20)) + a1, a2, t_fa00);  /* 0x100d3faa0 */
    *(uint8_t *)(*(uint64_t *)(a0 + 0x20) + t_fa00 + (*(uint32_t *)(a0 + 0x28))) = 0;  /* 0x100d3fab0 */
    *(uint8_t *)(a0 + 0x30) = 0x1;  /* 0x100d3fab8 */
    *(uint64_t *)(a0 + 0x28) = (*(uint32_t *)(a0 + 0x28)) + t_fa00;  /* 0x100d3fac4 */
    uint64_t v8_fadc = ((*(uint32_t *)(a0 + 0x34)) + ((*(uint32_t *)(a0 + 0x34)) < a1 ? 0 : t_fa00) < (*(uint32_t *)(a0 + 0x28)) + t_fa00 ? (*(uint32_t *)(a0 + 0x34)) + ((*(uint32_t *)(a0 + 0x34)) < a1 ? 0 : t_fa00) : (*(uint32_t *)(a0 + 0x28)) + t_fa00);  /* 0x100d3fadc */
    *(uint64_t *)(a0 + 0x38) = ((*(uint32_t *)(a0 + 0x34)) + ((*(uint32_t *)(a0 + 0x34)) < a1 ? 0 : t_fa00) < 0x0 ? 0 : v8_fadc);  /* 0x100d3fae8 */
    *(uint64_t *)(a0 + 0x40) = ((*(uint32_t *)(a0 + 0x34)) + ((*(uint32_t *)(a0 + 0x34)) < a1 ? 0 : t_fa00) < 0x0 ? 0 : v8_fadc);  /* 0x100d3fae8 */
    *(uint64_t *)(a0 + 0x34) = ((*(uint32_t *)(a0 + 0x34)) + ((*(uint32_t *)(a0 + 0x34)) < a1 ? 0 : t_fa00) < 0x0 ? 0 : v8_fadc);  /* 0x100d3faec */
    return 0;  /* 0x100d3fb0c */
    *(uint64_t *)(frame + 0x230) = (((*(uint32_t *)(a0 + 0x34)) < a1 ? 0 : t_fa00) == 0x0 ? 1 : 0);  /* 0x100d3fb18 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_fa00 + 0x10)) + (((*(uint32_t *)(a0 + 0x34)) < a1 ? 0 : t_fa00) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d3fb28 */
    goto L_100d3fb40;  /* 0x100d3fb38 */
L_100d3fb3c:;
L_100d3fb40:;
    uint64_t v27_fb44 = (0x8 > ((a3 & ~ a2) << 0x1 - (a3 ^ a2) < 0x8 ? 0x20 : v10_f984) + (*(uint32_t *)(a0 + 0x28)) + 0x2 ? 0x8 : ((a3 & ~ a2) << 0x1 - (a3 ^ a2) < 0x8 ? 0x20 : v10_f984) + (*(uint32_t *)(a0 + 0x28)) + 0x2);  /* 0x100d3fb44 */
    uint64_t t_fb4c = sub_100d7dc8c(v27_fb44, a2, t_fa00, a3, a4, a5);  /* 0x100d3fb4c */
    *(uint64_t *)(frame + 0x210) = ((*(uint64_t *)(a1 + 0x2458)) == 0x0 ? 1 : 0);  /* 0x100d3fb60 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x214)) + ((*(uint64_t *)(a1 + 0x2458)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d3fb70 */
    uint64_t t_fb7c = (uint64_t)_memcpy(t_fb4c, *(uint64_t *)(a1 + 0x2458), *(int32_t *)(a1 + 0x2450));  /* 0x100d3fb7c */
    uint64_t t_fb84 = sub_100d7dea4(*(uint64_t *)(a1 + 0x2458), *(uint64_t *)(a1 + 0x2458), *(int32_t *)(a1 + 0x2450), a3, a4, a5);  /* 0x100d3fb84 */
    *(uint64_t *)(a1 + 0x2454) = v27_fb44;  /* 0x100d3fb8c */
    *(uint64_t *)(a1 + 0x2450) = ((a3 & ~ a2) << 0x1 - (a3 ^ a2) < 0x8 ? 0x20 : v10_f984) + (*(uint32_t *)(a0 + 0x28)) + 0x2;  /* 0x100d3fb94 */
    *(uint64_t *)(a1 + 0x2480) = ((a3 & ~ a2) << 0x1 - (a3 ^ a2) < 0x8 ? 0x20 : v10_f984) + (*(uint32_t *)(a0 + 0x28)) + 0x1;  /* 0x100d3fba0 */
    *(uint64_t *)(a0 + 0x2c) = ((a3 & ~ a2) << 0x1 - (a3 ^ a2) < 0x8 ? 0x20 : v10_f984) + (*(uint32_t *)(a0 + 0x28)) + 0x1;  /* 0x100d3fba4 */
    *(uint64_t *)(frame + 0x1d0) = ((*(uint32_t *)(a0 + 0x28)) == a1 ? 1 : 0);  /* 0x100d3fbb0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + ((*(uint32_t *)(a0 + 0x28)) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d3fbc0 */
    *(uint64_t *)(a1 + 0x2454) = v27_fb44;  /* 0x100d3fbc8 */
    *(uint64_t *)(a1 + 0x2450) = ((a3 & ~ a2) << 0x1 - (a3 ^ a2) < 0x8 ? 0x20 : v10_f984) + (*(uint32_t *)(a0 + 0x28)) + 0x2;  /* 0x100d3fbd0 */
    *(uint64_t *)(a1 + 0x2480) = ((a3 & ~ a2) << 0x1 - (a3 ^ a2) < 0x8 ? 0x20 : v10_f984) + (*(uint32_t *)(a0 + 0x28)) + 0x1;  /* 0x100d3fbdc */
    *(uint64_t *)(a0 + 0x2c) = ((a3 & ~ a2) << 0x1 - (a3 ^ a2) < 0x8 ? 0x20 : v10_f984) + (*(uint32_t *)(a0 + 0x28)) + 0x1;  /* 0x100d3fbe0 */
    *(uint64_t *)(frame + 0x1d0) = ((*(uint32_t *)(a0 + 0x28)) == a1 ? 1 : 0);  /* 0x100d3fbec */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + ((*(uint32_t *)(a0 + 0x28)) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d3fbfc */
    uint64_t t_fc00 = sub_1017fb17c(t_fb84, *(uint64_t *)(a1 + 0x2458), *(int32_t *)(a1 + 0x2450), a3, a4, a5);  /* 0x100d3fc00 */
    uint64_t t_fc04 = sub_1017facb0(t_fc00, *(uint64_t *)(a1 + 0x2458), *(int32_t *)(a1 + 0x2450), a3, a4, a5);  /* 0x100d3fc04 */
}

// ---- 0x100d3fc08..0x100d3fd2c (73 insns) ----
uint64_t sub_100d3fc08(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_fcd0;
    uint64_t t_fd00;
    uint64_t t_fd08;
L_100d3fc08:;
    *(uint64_t *)(frame + 0x54) = 0x101db16c8;  /* 0x100d3fc30 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(a0 + 0x4)) < a1 ? 1 : 0);  /* 0x100d3fc44 */
    *(uint64_t *)(frame + 0x44) = 0x101db16d8;  /* 0x100d3fc50 */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d3fc5c */
    *(uint64_t *)(frame + 0x30) = 0xb73;  /* 0x100d3fc64 */
    *(uint64_t *)(frame + 0x24) = 0x101db16e8;  /* 0x100d3fc70 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d3fc74 */
    *(uint64_t *)(frame + 0x10) = 0xb75;  /* 0x100d3fc7c */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d3fc80 */
    *(uint64_t *)(frame + 0x0) = 0xb76;  /* 0x100d3fc88 */
    if (((*(uint32_t *)(a0 + 0x4)) < a1 ) goto L_100d3fc94;  /* 0x100d3fc90 */
    goto L_100d3fd14;  /* 0x100d3fc90 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a0 + 0x4)) == 0x0 ? 1 : 0);  /* 0x100d3fc9c */
    if (((*(uint32_t *)(a0 + 0x4)) == 0x0 ) goto L_100d3fcc0;  /* 0x100d3fcac */
    goto L_100d3fcb0;  /* 0x100d3fcac */
    goto L_100d3fcc4;  /* 0x100d3fcbc */
L_100d3fcc0:;
L_100d3fcc4:;
    uint64_t t_fcd0 = sub_100d7dc8c((0x8 > a1 ? 0x8 : a1), a1, a2, a3, a4, a5);  /* 0x100d3fcd0 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d3fce4 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d3fd0c;  /* 0x100d3fcf4 */
    goto L_100d3fcf8;  /* 0x100d3fcf4 */
    uint64_t t_fd00 = (uint64_t)_memcpy(t_fcd0, *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0));  /* 0x100d3fd00 */
    uint64_t t_fd08 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0), a3, a4, a5);  /* 0x100d3fd08 */
    *(uint64_t *)(a0 + 0x4) = (0x8 > a1 ? 0x8 : a1);  /* 0x100d3fd10 */
    *(uint64_t *)(a0) = a1;  /* 0x100d3fd14 */
    return t_fd08;  /* 0x100d3fd28 */
}

// ---- 0x100d3fd2c..0x100d3fe94 (90 insns) ----
uint64_t sub_100d3fd2c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_fdb4;
    uint64_t t_fe8c;
    uint64_t t_fe90;
L_100d3fd2c:;
    *(uint64_t *)(frame + 0x24) = 0x101db16f8;  /* 0x100d3fd48 */
    /* ldr w9, [x19 + 0x24d8] (untracked base) */
    *(uint64_t *)(frame + 0x20) = (x0 == 0x0 ? 1 : 0);  /* 0x100d3fd64 */
    *(uint64_t *)(frame + 0x14) = 0x101db1708;  /* 0x100d3fd74 */
    *(uint64_t *)(frame + 0x4) = 0x101db1718;  /* 0x100d3fd80 */
    if ((x0 == 0x0 ) goto L_100d3fd8c;  /* 0x100d3fd88 */
    goto L_100d3fe8c;  /* 0x100d3fd88 */
    /* ldr w8, [x19 + 0x24f8] (untracked base) */
    *(uint64_t *)(frame + 0x10) = (x0 == 0x0 ? 1 : 0);  /* 0x100d3fd98 */
    if ((x0 == 0x0 ) goto L_100d3fdac;  /* 0x100d3fda8 */
    goto L_100d3fe8c;  /* 0x100d3fda8 */
    /* ldr x0, [x19 + 0x1148] (untracked base) */
    uint64_t t_fdb4 = sub_100ca1a60(x0, 0x2a, a2, a3, a4, a5);  /* 0x100d3fdb4 */
    /* ldr x9, [x19 + 0x1140] (untracked base) */
    /* [x19 + 0x2540] = *(uint32_t *)(x0 + 0x10); (untracked base) */  /* 0x100d3fdc0 */
    /* ldr x8, [x19 + 0x1148] (untracked base) */
    /* [x19 + 0x2518] = *(uint32_t *)(x0 + 0x40); (untracked base) */  /* 0x100d3fdcc */
    /* [x19 + 0x24e8] = *(uint32_t *)(x0 + 0x10); (untracked base) */  /* 0x100d3fdd4 */
    /* ldr d1, [x19 + 0x24f8] (untracked base) */
    *(uint64_t *)(x0 + 0x20) = x0;  /* 0x100d3fde0 */
    /* [x19 + 0x24f8] = x0; (untracked base) */  /* 0x100d3fde4 */
    /* ldr x12, [x19 + 0x2500] (untracked base) */
    *(uint64_t *)(x0 + 0x28) = x0;  /* 0x100d3fdf0 */
    /* [x19 + 0x2500] = *(uint64_t *)(x0 + 0x28); (untracked base) */  /* 0x100d3fdf4 */
    /* ldr d1, [x19 + 0x24d8] (untracked base) */
    *(uint64_t *)(x0) = x0;  /* 0x100d3fe00 */
    /* [x19 + 0x24d8] = x0; (untracked base) */  /* 0x100d3fe04 */
    /* ldr x12, [x19 + 0x24e0] (untracked base) */
    *(uint64_t *)(x0 + 0x8) = x0;  /* 0x100d3fe10 */
    /* [x19 + 0x24e0] = *(uint64_t *)(x0 + 0x8); (untracked base) */  /* 0x100d3fe14 */
    *(uint64_t *)(x0 + 0x10) = (*(uint32_t *)(x0 + 0x10)) + (*(uint32_t *)(x0 + 0x10)) ^ x0 - (*(uint32_t *)(x0 + 0x10)) & x0;  /* 0x100d3fe28 */
    /* 0x100d3fe3c: smaddl x10, w10, w11, x9 */
    /* 0x100d3fe40: ccmp x10, x0, #0, ls */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(x0 + 0x38)) <= t_fdb4 ? 1 : 0);  /* 0x100d3fe48 */
    if (((*(uint64_t *)(x0 + 0x38)) <= t_fdb4 ) goto L_100d3fe90;  /* 0x100d3fe58 */
    goto L_100d3fe5c;  /* 0x100d3fe58 */
    *(uint64_t *)(x0 + 0x40) = (t_fdb4 - (*(uint64_t *)(x0 + 0x38))) >> x0 * 0xba2e0000;  /* 0x100d3fe70 */
    *(uint64_t *)(x0 + 0x10) = *(uint32_t *)(t_fdb4 + 0x4);  /* 0x100d3fe78 */
    return t_fdb4;  /* 0x100d3fe88 */
    uint64_t t_fe8c = sub_1017fb78c(t_fdb4, 0x2a, a2, a3, a4, a5);  /* 0x100d3fe8c */
    uint64_t t_fe90 = sub_1017fc018(t_fe8c, 0x2a, a2, a3, a4, a5);  /* 0x100d3fe90 */
}

// ---- 0x100d3fe94..0x100d3ff78 (57 insns) ----
uint64_t sub_100d3fe94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_ff74;
    uint64_t v8_ff50;
    uint64_t v9_ff24;
L_100d3fe94:;
    *(uint64_t *)(frame + 0x14) = 0x101db1728;  /* 0x100d3feb4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1140)) + 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2540);  /* 0x100d3fec4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148)) + 0x40) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2518);  /* 0x100d3fed0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148)) + 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x24e8);  /* 0x100d3fed8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x24f8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148)) + 0x20);  /* 0x100d3fee4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148)) + 0x20) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148)) + 0x20);  /* 0x100d3fee8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2500) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148)) + 0x28);  /* 0x100d3fef4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148)) + 0x28) = *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2500);  /* 0x100d3fef8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x24d8) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148));  /* 0x100d3ff04 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148)) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148));  /* 0x100d3ff08 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x24e0) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148)) + 0x8);  /* 0x100d3ff14 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148)) + 0x8) = *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x24e0);  /* 0x100d3ff18 */
    uint64_t v9_ff24 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x24d8)) == (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148))) ? 1 : 0);  /* 0x100d3ff24 */
    *(uint64_t *)(frame + 0x10) = v9_ff24;  /* 0x100d3ff28 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148)) + 0x101db1000;  /* 0x100d3ff3c */
    goto *(dispatch_101db1728[v9_ff24]);  /* table 101db1728, 64 entries; first: 0x100d3ff74, 0x100d3ff48, 0x100d3ff74, 0x100d3ff68, 0x100d400a0, 0x100d40154 ... */  /* 0x100d3ff44 */
    uint64_t v8_ff50 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x24f8)) == (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148))) ? 1 : 0);  /* 0x100d3ff50 */
    *(uint64_t *)(frame + 0x0) = v8_ff50;  /* 0x100d3ff54 */
    goto *(*(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148)) + 0x101db1000) + v8_ff50));  /* unresolved indirect jump */  /* 0x100d3ff64 */
    return a0;  /* 0x100d3ff70 */
    uint64_t t_ff74 = sub_1017fc550(a0, a1, a2, a3, a4, a5);  /* 0x100d3ff74 */
}

// ---- 0x100d3ff78..0x100d402d8 (216 insns) ----
uint64_t sub_100d3ff78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x220];
    uint64_t t_10c;
    uint64_t t_13c;
    uint64_t t_144;
    uint64_t t_248;
    uint64_t t_278;
    uint64_t t_280;
    uint64_t t_2cc;
    uint64_t t_2d0;
    uint64_t t_2d4;
L_100d3ff78:;
    *(uint64_t *)(frame + 0x124) = 0x101db1748;  /* 0x100d3ffa0 */
    *(uint64_t *)(frame + 0x120) = (a0 == 0x0 ? 1 : 0);  /* 0x100d3ffb8 */
    *(uint64_t *)(frame + 0x114) = 0x101db1758;  /* 0x100d3ffc8 */
    *(uint64_t *)(frame + 0x104) = 0x101db1768;  /* 0x100d3ffd4 */
    *(uint64_t *)(frame + 0xf4) = 0x101db1778;  /* 0x100d3ffe0 */
    *(uint64_t *)(frame + 0xe4) = 0x101db1788;  /* 0x100d3ffec */
    *(uint64_t *)(frame + 0xd4) = 0x101d9f420;  /* 0x100d3fff8 */
    *(uint64_t *)(frame + 0xd0) = 0xb84;  /* 0x100d40000 */
    *(uint64_t *)(frame + 0xc4) = 0x101d9f420;  /* 0x100d40004 */
    *(uint64_t *)(frame + 0xc0) = 0xb85;  /* 0x100d4000c */
    *(uint64_t *)(frame + 0xb4) = 0x101d9f420;  /* 0x100d40010 */
    *(uint64_t *)(frame + 0xb0) = 0xb94;  /* 0x100d40020 */
    *(uint64_t *)(frame + 0xa4) = 0x101db1798;  /* 0x100d40024 */
    *(uint64_t *)(frame + 0x94) = 0x101db17a8;  /* 0x100d40038 */
    *(uint64_t *)(frame + 0x84) = 0x101db17b8;  /* 0x100d4003c */
    *(uint64_t *)(frame + 0x74) = 0x101db17c8;  /* 0x100d40048 */
    *(uint64_t *)(frame + 0x64) = 0x101d9f420;  /* 0x100d4004c */
    *(uint64_t *)(frame + 0x60) = 0xb93;  /* 0x100d40054 */
    *(uint64_t *)(frame + 0x54) = 0x101db17d8;  /* 0x100d40060 */
    *(uint64_t *)(frame + 0x44) = 0x101d9f420;  /* 0x100d40064 */
    *(uint64_t *)(frame + 0x40) = 0xb90;  /* 0x100d4006c */
    *(uint64_t *)(frame + 0x34) = 0x101db17e8;  /* 0x100d40078 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d4007c */
    *(uint64_t *)(frame + 0x20) = 0xb92;  /* 0x100d40084 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d40088 */
    *(uint64_t *)(frame + 0x10) = 0xb93;  /* 0x100d4008c */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d40090 */
    *(uint64_t *)(frame + 0x0) = 0xb94;  /* 0x100d40094 */
    if ((a0 == 0x0 ) goto L_100d40154;  /* 0x100d4009c */
    goto L_100d400a0;  /* 0x100d4009c */
    /* ldr w8, [x21 + 0x243c] (untracked base) */
    *(uint64_t *)(frame + 0x110) = (x0 == a0 ? 1 : 0);  /* 0x100d400ac */
    if ((x0 == a0 ) goto L_100d400c0;  /* 0x100d400bc */
    goto L_100d40154;  /* 0x100d400bc */
    /* [x21 + 0x24c0] = a0; (untracked base) */  /* 0x100d400c0 */
    /* ldr w8, [x21 + 0x2438] (untracked base) */
    *(uint64_t *)(frame + 0x100) = ((x0 | 0xfffffdff) == 0x1 ? 1 : 0);  /* 0x100d400d8 */
    if (((x0 | 0xfffffdff) == 0x1 ) goto L_100d4016c;  /* 0x100d400e8 */
    goto L_100d400ec;  /* 0x100d400e8 */
    /* ldr w8, [x21 + 0x24cc] (untracked base) */
    *(uint64_t *)(frame + 0xf0) = x0 >> 0x1f;  /* 0x100d400f4 */
    goto *(dispatch_101db1778[x0 >> 0x1f]);  /* table 101db1778, 64 entries; first: 0x100d40150, 0x100d40108, 0x100d40134, 0x100d40148, 0x100d4018c, 0x100d402cc ... */  /* 0x100d40104 */
    uint64_t t_10c = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100d4010c */
    /* ldr x1, [x21 + 0x24d0] (untracked base) */
    *(uint64_t *)(frame + 0xe0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d40120 */
    if ((x0 == 0x0 ) goto L_100d40148;  /* 0x100d40130 */
    goto L_100d40134;  /* 0x100d40130 */
    /* ldrsw x2, [x21 + 0x24c8] (untracked base) */
    uint64_t t_13c = (uint64_t)_memcpy(t_10c, x0, x0);  /* 0x100d4013c */
    /* ldr x0, [x21 + 0x24d0] (untracked base) */
    uint64_t t_144 = sub_100d7dea4(x0, x0, x0, a3, a4, a5);  /* 0x100d40144 */
    /* [x21 + 0x24cc] = 0; (untracked base) */  /* 0x100d4014c */
    /* [x21 + 0x24c8] = 0; (untracked base) */  /* 0x100d40150 */
    return t_144;  /* 0x100d40168 */
    /* ldr x1, [x21 + 0x2458] (untracked base) */
    *(uint64_t *)(frame + 0x210) = (x0 == 0x0 ? 1 : 0);  /* 0x100d40178 */
    if ((x0 == 0x0 ) goto L_100d402cc;  /* 0x100d40188 */
    goto L_100d4018c;  /* 0x100d40188 */
    /* ldr w8, [x21 + 0x2440] (untracked base) */
    /* ldr w9, [x21 + 0x2450] (untracked base) */
    /* 0x100d40198: ccmp w9, w8, #4, ge */
    *(uint64_t *)(frame + 0x200) = (x0 <= 0x0 ? 1 : 0);  /* 0x100d401a0 */
    if ((x0 <= 0x0 ) goto L_100d402d0;  /* 0x100d401b0 */
    goto L_100d401b4;  /* 0x100d401b0 */
    *(uint64_t *)(frame + 0x1f0) = ((*(uint8_t *)(x0 + x0)) == 0x0 ? 1 : 0);  /* 0x100d401c0 */
    if (((*(uint8_t *)(x0 + x0)) == 0x0 ) goto L_100d401d4;  /* 0x100d401d0 */
    goto L_100d402d4;  /* 0x100d401d0 */
    /* ldr w9, [x21 + 0x24cc] (untracked base) */
    *(uint64_t *)(frame + 0x1e0) = (x0 > x0 ? 1 : 0);  /* 0x100d401e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1e4)) + (x0 > x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d401f4 */
    *(uint64_t *)(frame + 0x1c0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d40200 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1c4)) + (x0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d40210 */
    goto L_100d4023c;  /* 0x100d40228 */
L_100d4022c:;
    goto L_100d40298;  /* 0x100d40234 */
L_100d40238:;
L_100d4023c:;
    uint64_t t_248 = sub_100d7dc8c((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1), x0, x0, a3, a4, a5);  /* 0x100d40248 */
    /* ldr x1, [x21 + 0x24d0] (untracked base) */
    *(uint64_t *)(frame + 0x1a0) = (x0 == 0x0 ? 1 : 0);  /* 0x100d4025c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1a4)) + (x0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d4026c */
    /* ldrsw x2, [x21 + 0x24c8] (untracked base) */
    uint64_t t_278 = (uint64_t)_memcpy(t_248, x0, x0);  /* 0x100d40278 */
    /* ldr x0, [x21 + 0x24d0] (untracked base) */
    uint64_t t_280 = sub_100d7dea4(x0, x0, x0, a3, a4, a5);  /* 0x100d40280 */
    /* [x21 + 0x24cc] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100d40288 */
    /* ldr x1, [x21 + 0x2458] (untracked base) */
    /* ldr w8, [x21 + 0x2440] (untracked base) */
L_100d40298:;
    /* [x21 + 0x24c8] = x0 + 0x1; (untracked base) */  /* 0x100d40298 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d402c8;  /* 0x100d402c0 */
L_100d402c4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d402c4 */
L_100d402c8:;
    goto L_1018dac64;  /* 0x100d402c8 */
L_100d402cc:;
    uint64_t t_2cc = sub_1017fd744(t_248, x0, x0 + 0x1, a3, a4, a5);  /* 0x100d402cc */
    uint64_t t_2d0 = sub_1017fd3d4(t_2cc, x0, x0 + 0x1, a3, a4, a5);  /* 0x100d402d0 */
    uint64_t t_2d4 = sub_1017fcd54(t_2d0, x0, x0 + 0x1, a3, a4, a5);  /* 0x100d402d4 */
}
