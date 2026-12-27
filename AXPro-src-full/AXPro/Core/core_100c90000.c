// C / non-method helpers around 0x100c90000 (8 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100c9daec..0x100c9e350 (537 insns) ----
uint64_t sub_100c9daec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x450];
    uint64_t t_db54;
    uint64_t t_de3c;
    uint64_t t_deac;
    uint64_t t_ded4;
    uint64_t t_def4;
    uint64_t t_dfa8;
    uint64_t t_e010;
    uint64_t t_e048;
    uint64_t t_e14c;
    uint64_t t_e19c;
    uint64_t t_e1e8;
    uint64_t t_e258;
    uint64_t t_e2b8;
    uint64_t t_e2c0;
    uint64_t t_e328;
    uint64_t v0_e194;
    uint64_t v0_e1e0;
    uint64_t v0_e31c;
    uint64_t v10_df20;
    uint64_t v10_df3c;
    uint64_t v10_e2cc;
    uint64_t v10_e2e8;
    uint64_t v10_e300;
    uint64_t v11_de9c;
    uint64_t v11_df5c;
    uint64_t v11_e304;
    uint64_t v12_dbbc;
    uint64_t v1_e1e4;
    uint64_t v27_e32c;
    uint64_t v8_db94;
    uint64_t v8_dbcc;
    uint64_t v8_dd64;
    uint64_t v8_dda0;
    uint64_t v8_df9c;
    uint64_t v8_e03c;
    uint64_t v8_e188;
    uint64_t v8_e320;
    uint64_t v9_dea0;
    uint64_t v9_dedc;
    uint64_t v9_df78;
    uint64_t v9_dfbc;
    uint64_t v9_dffc;
    uint64_t v9_e178;
    uint64_t v9_e1d0;
    uint64_t v9_e2a8;
    uint64_t v9_e308;
    uint64_t v9_e344;
L_100c9daec:;
    /* 0x100c9db1c: fmov s8, s0 */
    *(uint64_t *)(frame + 0x284) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100c9db38 */
    *(uint64_t *)(frame + 0x1e4) = 0x101d78c00;  /* 0x100c9db44 */
    uint64_t t_db54 = sub_100d7dc8c(*(uint32_t *)(a1 + 0x8), a1, a2, a3, a4, a5);  /* 0x100c9db54 */
    uint64_t v8_db94 = (0xcdd14c19 & ~ (*(uint8_t *)(a1)) << 0x18 | (*(uint8_t *)(a1 + 0x1))) | (*(uint8_t *)(a1)) << 0x18 | (*(uint8_t *)(a1 + 0x1)) & ~ 0xcdd14c19;  /* 0x100c9db94 */
    /* 0x100c9dba0: eon w8, w8, w9 */
    uint64_t v12_dbbc = (0xef678f20 & ~ (v8_db94 ^ (0xcdd14c19 & ~ (*(uint8_t *)(a1 + 0x3))) | (*(uint8_t *)(a1 + 0x3)) & ~ 0xcdd14c19)) | (v8_db94 ^ (0xcdd14c19 & ~ (*(uint8_t *)(a1 + 0x3))) | (*(uint8_t *)(a1 + 0x3)) & ~ 0xcdd14c19) & ~ 0xef678f20;  /* 0x100c9dbbc */
    uint64_t v8_dbcc = (v12_dbbc ^ (0xef678f20 & ~ (*(uint8_t *)(a1 + 0x2))) | (*(uint8_t *)(a1 + 0x2)) << 0x8 & ~ 0xef678f20) | ~ (v8_db94 | ~ (*(uint8_t *)(a1 + 0x2)));  /* 0x100c9dbcc */
    *(uint64_t *)(frame + 0x1e0) = (v8_dbcc == 0x57bc0000 ? 1 : 0);  /* 0x100c9dbe8 */
    *(uint64_t *)(frame + 0x1d4) = 0x101d78c10;  /* 0x100c9dbec */
    *(uint64_t *)(frame + 0x1c4) = 0x101d6cae0;  /* 0x100c9dbf8 */
    *(uint64_t *)(frame + 0x1c0) = 0x662;  /* 0x100c9dc00 */
    *(uint64_t *)(frame + 0x1b4) = 0x101d78c20;  /* 0x100c9dc0c */
    *(uint64_t *)(frame + 0x1a4) = 0x101d78c30;  /* 0x100c9dc18 */
    *(uint64_t *)(frame + 0x194) = 0x101d6cae0;  /* 0x100c9dc1c */
    *(uint64_t *)(frame + 0x190) = 0x67c;  /* 0x100c9dc24 */
    *(uint64_t *)(frame + 0x184) = 0x101d78c40;  /* 0x100c9dc30 */
    *(uint64_t *)(frame + 0x174) = 0x101d6cae0;  /* 0x100c9dc34 */
    *(uint64_t *)(frame + 0x170) = 0x67c;  /* 0x100c9dc38 */
    *(uint64_t *)(frame + 0x164) = 0x101d6cae0;  /* 0x100c9dc3c */
    *(uint64_t *)(frame + 0x160) = 0x675;  /* 0x100c9dc44 */
    *(uint64_t *)(frame + 0x154) = 0x101d78c50;  /* 0x100c9dc50 */
    *(uint64_t *)(frame + 0x144) = 0x101d6cae0;  /* 0x100c9dc54 */
    *(uint64_t *)(frame + 0x140) = 0x67c;  /* 0x100c9dc60 */
    *(uint64_t *)(frame + 0x134) = 0x101d78c60;  /* 0x100c9dc64 */
    *(uint64_t *)(frame + 0x124) = 0x101d6cae0;  /* 0x100c9dc68 */
    *(uint64_t *)(frame + 0x120) = 0x67c;  /* 0x100c9dc6c */
    *(uint64_t *)(frame + 0x114) = 0x101d78c70;  /* 0x100c9dc78 */
    *(uint64_t *)(frame + 0x104) = 0x101d6cae0;  /* 0x100c9dc7c */
    *(uint64_t *)(frame + 0x100) = 0x675;  /* 0x100c9dc80 */
    *(uint64_t *)(frame + 0xf4) = 0x101d6cae0;  /* 0x100c9dc84 */
    *(uint64_t *)(frame + 0xf0) = 0x66f;  /* 0x100c9dc8c */
    *(uint64_t *)(frame + 0xe4) = 0x101d78c80;  /* 0x100c9dc98 */
    *(uint64_t *)(frame + 0xd4) = 0x101d78c90;  /* 0x100c9dca4 */
    *(uint64_t *)(frame + 0xc4) = 0x101d78ca0;  /* 0x100c9dcb0 */
    *(uint64_t *)(frame + 0xb4) = 0x101d6cae0;  /* 0x100c9dcb4 */
    *(uint64_t *)(frame + 0xb0) = 0x675;  /* 0x100c9dcb8 */
    *(uint64_t *)(frame + 0xa4) = 0x101d6cae0;  /* 0x100c9dcbc */
    *(uint64_t *)(frame + 0xa0) = 0x67c;  /* 0x100c9dcc0 */
    *(uint64_t *)(frame + 0x94) = 0x101d6cae0;  /* 0x100c9dcc4 */
    *(uint64_t *)(frame + 0x90) = 0x67c;  /* 0x100c9dcc8 */
    *(uint64_t *)(frame + 0x84) = 0x101d78cb0;  /* 0x100c9dcd4 */
    *(uint64_t *)(frame + 0x74) = 0x101d6cae0;  /* 0x100c9dcd8 */
    *(uint64_t *)(frame + 0x70) = 0x677;  /* 0x100c9dce0 */
    *(uint64_t *)(frame + 0x64) = 0x101d78cc0;  /* 0x100c9dcec */
    *(uint64_t *)(frame + 0x54) = 0x101d78cd0;  /* 0x100c9dcf8 */
    *(uint64_t *)(frame + 0x44) = 0x101d78ce0;  /* 0x100c9dd04 */
    *(uint64_t *)(frame + 0x34) = 0x101d78cf0;  /* 0x100c9dd10 */
    *(uint64_t *)(frame + 0x24) = 0x101d78d00;  /* 0x100c9dd1c */
    *(uint64_t *)(frame + 0x14) = 0x101d6cae0;  /* 0x100c9dd20 */
    *(uint64_t *)(frame + 0x10) = 0x682;  /* 0x100c9dd28 */
    *(uint64_t *)(frame + 0x4) = 0x101d78d10;  /* 0x100c9dd34 */
    if ((v8_dbcc == 0x57bc0000 ) goto L_100c9dd40;  /* 0x100c9dd3c */
    goto L_100c9e0e4;  /* 0x100c9dd3c */
    uint64_t v8_dd64 = (*(uint8_t *)(a1 + 0x5)) << 0x10 | (*(uint8_t *)(a1 + 0x4)) & ~ (-1) ^ (*(uint8_t *)(a1 + 0x5)) & ~ (*(uint8_t *)(a1 + 0x4));  /* 0x100c9dd64 */
    /* 0x100c9dd88: eon w8, w8, w9 */
    *(uint64_t *)(frame + 0x1d0) = ((0xeb63ee63 & ~ v8_dd64) | (v8_dd64 & ~ 0xeb63ee63) & ~ (*(uint8_t *)(a1 + 0x6)) == 0x1 ? 1 : 0);  /* 0x100c9dd98 */
    uint64_t v8_dda0 = dispatch_table_101d78c10[((0xeb63ee63 & ~ v8_dd64) | (v8_dd64 & ~ 0xeb63ee63) & ~ (*(uint8_t *)(a1 + 0x6)) == 0x1 ? 1 : 0)];  /* 0x100c9dda0 */
    goto *(v8_dda0);  /* unresolved indirect jump */  /* 0x100c9dda8 */
    *(uint64_t *)(frame + 0x1b0) = ((*(uint8_t *)(a1 + 0x10)) > 0x1f ? 1 : 0);  /* 0x100c9dde8 */
    if (((*(uint8_t *)(a1 + 0x10)) > 0x1f ) goto L_100c9de00;  /* 0x100c9ddfc */
    goto L_100c9e2e4;  /* 0x100c9ddfc */
    *(uint64_t *)(frame + 0x1a0) = (*(uint8_t *)(a1 + 0x10)) >> 0x7;  /* 0x100c9de04 */
    goto *(dispatch_101d78c30[(*(uint8_t *)(a1 + 0x10)) >> 0x7]);  /* table 101d78c30, 64 entries; first: 0x100c9de18, 0x100c9de94, 0x100c9de34, 0x100c9ded8, 0x100c9df1c, 0x100c9e300 ... */  /* 0x100c9de14 */
    *(uint64_t *)(frame + 0x180) = ((*(uint8_t *)(a1 + 0x10)) > 0x3f ? 1 : 0);  /* 0x100c9de20 */
    if (((*(uint8_t *)(a1 + 0x10)) > 0x3f ) goto L_100c9ded8;  /* 0x100c9de30 */
    goto L_100c9de34;  /* 0x100c9de30 */
    uint64_t t_de3c = sub_100cec694((a1 + 0x10) + 0x1, (*(uint8_t *)(a1 + 0x10)) - 0x1f, a2, a3, a4, a5);  /* 0x100c9de3c */
    *(uint64_t *)(frame + 0x80) = ((a1 + 0x10) + (-30) + (*(uint8_t *)(a1 + 0x10)) == (a1 + 0x10) ? 1 : 0);  /* 0x100c9de58 */
    if (((a1 + 0x10) + (-30) + (*(uint8_t *)(a1 + 0x10)) == (a1 + 0x10) ) goto L_100c9e084;  /* 0x100c9de70 */
    goto L_100c9de74;  /* 0x100c9de70 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(0x102080000 + 0xa20)) > (t_db54 + (*(uint32_t *)(a1 + 0x8))) ? 1 : 0);  /* 0x100c9de80 */
    if (((*(uint64_t *)(0x102080000 + 0xa20)) > (t_db54 + (*(uint32_t *)(a1 + 0x8))) ) goto L_100c9ded4;  /* 0x100c9de90 */
    goto L_100c9e2c4;  /* 0x100c9de90 */
    uint64_t v11_de9c = (dispatch_table_101d78cf0[((*(uint64_t *)(0x102080000 + 0xa20)) > (t_db54 + (*(uint32_t *)(a1 + 0x8))) ? 1 : 0)]) & 0xffffff81;  /* 0x100c9de9c */
    uint64_t v9_dea0 = (dispatch_table_101d78cf0[((*(uint64_t *)(0x102080000 + 0xa20)) > (t_db54 + (*(uint32_t *)(a1 + 0x8))) ? 1 : 0)]) | 0xffffff81;  /* 0x100c9dea0 */
    uint64_t t_deac = sub_100cec588((*(uint8_t *)((a1 + 0x10) + (-30) + (*(uint8_t *)(a1 + 0x10)) + 0x1)) + (*(uint64_t *)(0x102080000 + 0xa20)), v11_de9c + v9_dea0, a2, a3, a4, a5);  /* 0x100c9deac */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(0x102080000 + 0xa20)) > (t_db54 + (*(uint32_t *)(a1 + 0x8))) ? 1 : 0);  /* 0x100c9dec0 */
    if (((*(uint64_t *)(0x102080000 + 0xa20)) > (t_db54 + (*(uint32_t *)(a1 + 0x8))) ) goto L_100c9ded4;  /* 0x100c9ded0 */
    goto L_100c9e2c4;  /* 0x100c9ded0 */
    uint64_t t_ded4 = sub_101747838(t_deac, v11_de9c + v9_dea0, a2, a3, a4, a5);  /* 0x100c9ded4 */
    uint64_t v9_dedc = (*(uint8_t *)((a1 + 0x10) + (-30) + (*(uint8_t *)(a1 + 0x10)) + 0x2 + 0x1)) | (dispatch_table_101d78cf0[((*(uint64_t *)(0x102080000 + 0xa20)) > (t_db54 + (*(uint32_t *)(a1 + 0x8))) ? 1 : 0)]);  /* 0x100c9dedc */
    uint64_t t_def4 = sub_100cec588((*(uint64_t *)(0x102080000 + 0xa20)) - (v9_dedc + (-16383)), (*(uint8_t *)((a1 + 0x10) + (-30) + (*(uint8_t *)(a1 + 0x10)) + 0x2 + 0x2)) + 0x1, a2, a3, a4, a5);  /* 0x100c9def4 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(0x102080000 + 0xa20)) > (t_db54 + (*(uint32_t *)(a1 + 0x8))) ? 1 : 0);  /* 0x100c9df08 */
    if (((*(uint64_t *)(0x102080000 + 0xa20)) > (t_db54 + (*(uint32_t *)(a1 + 0x8))) ) goto L_100c9ded4;  /* 0x100c9df18 */
    goto L_100c9e2c4;  /* 0x100c9df18 */
    uint64_t v10_df20 = ((dispatch_table_101d78cf0[((*(uint64_t *)(0x102080000 + 0xa20)) > (t_db54 + (*(uint32_t *)(a1 + 0x8))) ? 1 : 0)]) > 0xf ? 1 : 0);  /* 0x100c9df20 */
    *(uint64_t *)(frame + 0x130) = v10_df20;  /* 0x100c9df24 */
    goto *(dispatch_101d78c60[v10_df20]);  /* table 101d78c60, 64 entries; first: 0x100c9df38, 0x100c9dfe4, 0x100c9df54, 0x100c9e038, 0x100c9df74, 0x100c9e150 ... */  /* 0x100c9df34 */
    uint64_t v10_df3c = ((dispatch_table_101d78cf0[((*(uint64_t *)(0x102080000 + 0xa20)) > (t_db54 + (*(uint32_t *)(a1 + 0x8))) ? 1 : 0)]) > 0x7 ? 1 : 0);  /* 0x100c9df3c */
    *(uint64_t *)(frame + 0x110) = v10_df3c;  /* 0x100c9df40 */
    goto *(dispatch_101d78c70[v10_df3c]);  /* table 101d78c70, 64 entries; first: 0x100c9df54, 0x100c9e038, 0x100c9df74, 0x100c9e150, 0x100c9df90, 0x100c9e1c4 ... */  /* 0x100c9df50 */
    uint64_t v11_df5c = ((dispatch_table_101d78cf0[((*(uint64_t *)(0x102080000 + 0xa20)) > (t_db54 + (*(uint32_t *)(a1 + 0x8))) ? 1 : 0)]) < 0x6 ? 1 : 0);  /* 0x100c9df5c */
    *(uint64_t *)(frame + 0xe0) = v11_df5c;  /* 0x100c9df60 */
    goto *(dispatch_101d78c80[v11_df5c]);  /* table 101d78c80, 64 entries; first: 0x100c9df74, 0x100c9e150, 0x100c9df90, 0x100c9e1c4, 0x100c9e298, 0x100c9e16c ... */  /* 0x100c9df70 */
    uint64_t v9_df78 = ((dispatch_table_101d78cf0[((*(uint64_t *)(0x102080000 + 0xa20)) > (t_db54 + (*(uint32_t *)(a1 + 0x8))) ? 1 : 0)]) < 0x7 ? 1 : 0);  /* 0x100c9df78 */
    *(uint64_t *)(frame + 0xd0) = v9_df78;  /* 0x100c9df7c */
    goto *(dispatch_101d78c90[v9_df78]);  /* table 101d78c90, 64 entries; first: 0x100c9df90, 0x100c9e1c4, 0x100c9e298, 0x100c9e16c, 0x100c9de74, 0x100c9e084 ... */  /* 0x100c9df8c */
    uint64_t v8_df9c = (*(uint8_t *)((a1 + 0x10) + (-30) + (*(uint8_t *)(a1 + 0x10)) + 0x2 + 0x3 + 0x2)) & ~ (*(uint8_t *)((a1 + 0x10) + (-30) + (*(uint8_t *)(a1 + 0x10)) + 0x2 + 0x3 + 0x1));  /* 0x100c9df9c */
    uint64_t t_dfa8 = sub_100cec694((a1 + 0x10) + (-30) + (*(uint8_t *)(a1 + 0x10)) + 0x2 + 0x3 + 0x3, v8_df9c, a2, a3, a4, a5);  /* 0x100c9dfa8 */
    uint64_t v9_dfbc = (a1 + 0x10) + (-30) + (*(uint8_t *)(a1 + 0x10)) + 0x2 + 0x3 + 0x4 + (*(uint16_t *)((a1 + 0x10) + (-30) + (*(uint8_t *)(a1 + 0x10)) + 0x2 + 0x3 + 0x1));  /* 0x100c9dfbc */
    *(uint64_t *)(frame + 0x80) = (v9_dfbc == (a1 + 0x10) + (-30) + (*(uint8_t *)(a1 + 0x10)) + 0x2 + 0x3 ? 1 : 0);  /* 0x100c9dfc8 */
    if ((v9_dfbc == (a1 + 0x10) + (-30) + (*(uint8_t *)(a1 + 0x10)) + 0x2 + 0x3 ) goto L_100c9e084;  /* 0x100c9dfe0 */
    goto L_100c9de74;  /* 0x100c9dfe0 */
    uint64_t v9_dffc = (*(uint8_t *)(v9_dfbc + 0x2)) | v9_dfbc | (*(uint8_t *)(v9_dfbc + 0x1)) & 0xfff00001 + (*(uint8_t *)(v9_dfbc + 0x2)) | v9_dfbc | (*(uint8_t *)(v9_dfbc + 0x1)) | 0xfff00001;  /* 0x100c9dffc */
    uint64_t t_e010 = sub_100cec588((a1 + 0x10) + (-30) + (*(uint8_t *)(a1 + 0x10)) + 0x2 + 0x3 - v9_dffc, (*(uint16_t *)(v9_dfbc + 0x3)) + 0x1, a2, a3, a4, a5);  /* 0x100c9e010 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(0x102080000 + 0xa20)) > (t_db54 + (*(uint32_t *)(a1 + 0x8))) ? 1 : 0);  /* 0x100c9e024 */
    if (((*(uint64_t *)(0x102080000 + 0xa20)) > (t_db54 + (*(uint32_t *)(a1 + 0x8))) ) goto L_100c9ded4;  /* 0x100c9e034 */
    goto L_100c9e2c4;  /* 0x100c9e034 */
    uint64_t v8_e03c = (*(uint8_t *)((v9_dfbc + 0x5) + 0x1)) | (dispatch_table_101d78cf0[((*(uint64_t *)(0x102080000 + 0xa20)) > (t_db54 + (*(uint32_t *)(a1 + 0x8))) ? 1 : 0)]);  /* 0x100c9e03c */
    uint64_t t_e048 = sub_100cec694((v9_dfbc + 0x5) + 0x2, v8_e03c - 0x7ff, a2, a3, a4, a5);  /* 0x100c9e048 */
    *(uint64_t *)(frame + 0x80) = ((v9_dfbc + 0x5) + (-2045) + (*(uint16_t *)(v9_dfbc + 0x5)) == (v9_dfbc + 0x5) ? 1 : 0);  /* 0x100c9e068 */
    if (((v9_dfbc + 0x5) + (-2045) + (*(uint16_t *)(v9_dfbc + 0x5)) == (v9_dfbc + 0x5) ) goto L_100c9e084;  /* 0x100c9e080 */
    goto L_100c9de74;  /* 0x100c9e080 */
    *(uint64_t *)(frame + 0x60) = ((*(uint8_t *)(v9_dfbc + 0x5)) == 0x5 ? 1 : 0);  /* 0x100c9e090 */
    if (((*(uint8_t *)(v9_dfbc + 0x5)) == 0x5 ) goto L_100c9e0a4;  /* 0x100c9e0a0 */
    goto L_100c9e2b8;  /* 0x100c9e0a0 */
    *(uint64_t *)(frame + 0x50) = ((*(uint8_t *)((v9_dfbc + 0x5) + 0x1)) == 0xfa ? 1 : 0);  /* 0x100c9e0b0 */
    if (((*(uint8_t *)((v9_dfbc + 0x5) + 0x1)) == 0xfa ) goto L_100c9e0c4;  /* 0x100c9e0c0 */
    goto L_100c9e2b8;  /* 0x100c9e0c0 */
    *(uint64_t *)(frame + 0x40) = ((*(uint64_t *)(0x102080000 + 0xa20)) == (t_db54 + (*(uint32_t *)(a1 + 0x8))) ? 1 : 0);  /* 0x100c9e0d0 */
    if (((*(uint64_t *)(0x102080000 + 0xa20)) == (t_db54 + (*(uint32_t *)(a1 + 0x8))) ) goto L_100c9e0e4;  /* 0x100c9e0e0 */
    goto L_100c9e2c0;  /* 0x100c9e0e0 */
    *(uint64_t *)(frame + 0x20) = (a3 == 0x0 ? 1 : 0);  /* 0x100c9e0f0 */
    if ((a3 == 0x0 ) goto L_100c9e210;  /* 0x100c9e100 */
    goto L_100c9e104;  /* 0x100c9e100 */
    *(uint64_t *)(frame + 0x20c) = *(uint32_t *)(a3 + 0x20);  /* 0x100c9e108 */
    *(uint64_t *)(frame + 0x214) = *(uint32_t *)(a3 + 0x20);  /* 0x100c9e108 */
    *(uint64_t *)(frame + 0x25c) = *(uint32_t *)(a3 + 0x70);  /* 0x100c9e110 */
    *(uint64_t *)(frame + 0x264) = *(uint32_t *)(a3 + 0x70);  /* 0x100c9e110 */
    *(uint64_t *)(frame + 0x23c) = *(uint32_t *)(a3 + 0x50);  /* 0x100c9e118 */
    *(uint64_t *)(frame + 0x244) = *(uint32_t *)(a3 + 0x50);  /* 0x100c9e118 */
    *(uint64_t *)(frame + 0x22c) = *(uint32_t *)(a3 + 0x40);  /* 0x100c9e120 */
    *(uint64_t *)(frame + 0x1ec) = *(uint32_t *)(a3);  /* 0x100c9e128 */
    *(uint64_t *)(frame + 0x1f4) = *(uint32_t *)(a3);  /* 0x100c9e128 */
    *(uint64_t *)(frame + 0x0) = ((*(uint32_t *)(a3 + 0x20)) == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100c9e138 */
    if (((*(uint32_t *)(a3 + 0x20)) == (*(uint32_t *)(a3)) ) goto L_100c9e238;  /* 0x100c9e148 */
    goto L_100c9e14c;  /* 0x100c9e148 */
    uint64_t t_e14c = sub_1017471b0(t_e048, v8_e03c - 0x7ff, a2, a3, a4, a5);  /* 0x100c9e14c */
    *(uint64_t *)(frame + 0xc0) = (0x101d78d10 == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100c9e158 */
    if ((0x101d78d10 == (*(uint32_t *)(a3)) ) goto L_100c9e16c;  /* 0x100c9e168 */
    goto L_100c9e298;  /* 0x100c9e168 */
    uint64_t v9_e178 = (*(uint8_t *)((v9_dfbc + 0x5) + (-2045) + (*(uint16_t *)(v9_dfbc + 0x5)) + 0x3)) | (*(uint8_t *)((v9_dfbc + 0x5) + (-2045) + (*(uint16_t *)(v9_dfbc + 0x5)) + 0x1));  /* 0x100c9e178 */
    uint64_t v8_e188 = (dispatch_table_101d78d10[((*(uint32_t *)(a3 + 0x20)) == (*(uint32_t *)(a3)) ? 1 : 0)]) + (v9_e178 | (*(uint8_t *)((v9_dfbc + 0x5) + (-2045) + (*(uint16_t *)(v9_dfbc + 0x5)) + 0x2)));  /* 0x100c9e188 */
    uint64_t v0_e194 = v8_e188 + (*(uint32_t *)(a3)) ^ (v9_e178 | (*(uint8_t *)((v9_dfbc + 0x5) + (-2045) + (*(uint16_t *)(v9_dfbc + 0x5)) + 0x2)));  /* 0x100c9e194 */
    uint64_t t_e19c = sub_100cec588(v0_e194, (*(uint16_t *)((v9_dfbc + 0x5) + (-2045) + (*(uint16_t *)(v9_dfbc + 0x5)) + 0x4)) + (*(uint32_t *)(a3)), a2, a3, a4, a5);  /* 0x100c9e19c */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(0x102080000 + 0xa20)) > (t_db54 + (*(uint32_t *)(a1 + 0x8))) ? 1 : 0);  /* 0x100c9e1b0 */
    if (((*(uint64_t *)(0x102080000 + 0xa20)) > (t_db54 + (*(uint32_t *)(a1 + 0x8))) ) goto L_100c9ded4;  /* 0x100c9e1c0 */
    goto L_100c9e2c4;  /* 0x100c9e1c0 */
    uint64_t v9_e1d0 = (*(uint8_t *)((v9_dfbc + 0x5) + (-2045) + (*(uint16_t *)(v9_dfbc + 0x5)) + (*(uint32_t *)(a3)) + 0x3)) | (*(uint8_t *)((v9_dfbc + 0x5) + (-2045) + (*(uint16_t *)(v9_dfbc + 0x5)) + (*(uint32_t *)(a3)) + 0x1));  /* 0x100c9e1d0 */
    uint64_t v0_e1e0 = (*(uint64_t *)(0x102080000 + 0xa20)) + (v9_e1d0 | (*(uint8_t *)((v9_dfbc + 0x5) + (-2045) + (*(uint16_t *)(v9_dfbc + 0x5)) + (*(uint32_t *)(a3)) + 0x2)));  /* 0x100c9e1e0 */
    uint64_t v1_e1e4 = (*(uint8_t *)((v9_dfbc + 0x5) + (-2045) + (*(uint16_t *)(v9_dfbc + 0x5)) + (*(uint32_t *)(a3)) + 0x4)) + (*(uint32_t *)(a3));  /* 0x100c9e1e4 */
    uint64_t t_e1e8 = sub_100cec588(v0_e1e0, v1_e1e4, a2, a3, a4, a5);  /* 0x100c9e1e8 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(0x102080000 + 0xa20)) > (t_db54 + (*(uint32_t *)(a1 + 0x8))) ? 1 : 0);  /* 0x100c9e1fc */
    if (((*(uint64_t *)(0x102080000 + 0xa20)) > (t_db54 + (*(uint32_t *)(a1 + 0x8))) ) goto L_100c9ded4;  /* 0x100c9e20c */
    goto L_100c9e2c4;  /* 0x100c9e20c */
    /* 0x100c9e210: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(0x102080000 + 0xa20)) + 0x60) = *(uint32_t *)(a3);  /* 0x100c9e214 */
    *(uint64_t *)((*(uint64_t *)(0x102080000 + 0xa20)) + 0x68) = *(uint32_t *)(a3);  /* 0x100c9e214 */
    *(uint64_t *)((*(uint64_t *)(0x102080000 + 0xa20)) + 0x80) = *(uint32_t *)(a3);  /* 0x100c9e218 */
    *(uint64_t *)((*(uint64_t *)(0x102080000 + 0xa20)) + 0x40) = *(uint32_t *)(a3);  /* 0x100c9e21c */
    *(uint64_t *)((*(uint64_t *)(0x102080000 + 0xa20)) + 0x48) = *(uint32_t *)(a3);  /* 0x100c9e21c */
    *(uint64_t *)((*(uint64_t *)(0x102080000 + 0xa20)) + 0x20) = *(uint32_t *)(a3);  /* 0x100c9e220 */
    *(uint64_t *)((*(uint64_t *)(0x102080000 + 0xa20)) + 0x28) = *(uint32_t *)(a3);  /* 0x100c9e220 */
    *(uint64_t *)(*(uint64_t *)(0x102080000 + 0xa20)) = *(uint32_t *)(a3);  /* 0x100c9e224 */
    *(uint64_t *)((*(uint64_t *)(0x102080000 + 0xa20)) + 0x8) = *(uint32_t *)(a3);  /* 0x100c9e224 */
    *(uint64_t *)(frame + 0x248) = *(uint32_t *)(a3);  /* 0x100c9e22c */
    /* 0x100c9e230: fmov v0.2s, #1.00000000 */
    *(uint64_t *)((*(uint64_t *)(0x102080000 + 0xa20)) + 0x6c) = *(uint32_t *)(a3);  /* 0x100c9e234 */
    *(uint64_t *)(frame + 0x220) = *(uint32_t *)(a3);  /* 0x100c9e23c */
    /* 0x100c9e250: fmov s0, s8 */
    uint64_t t_e258 = sub_100c9eb74(a0, t_db54, *(uint32_t *)(a1 + 0x8), fp - (*(uint32_t *)(a3)), a4, a5);  /* 0x100c9e258 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100c9e2bc;  /* 0x100c9e270 */
L_100c9e274:;
    return t_e258;  /* 0x100c9e294 */
    *(uint64_t *)(frame + 0x2f0) = ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100c9e2a0 */
    uint64_t v9_e2a8 = *(uint64_t *)((*(uint64_t *)(frame + 0x2f4)) + ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) == (*(uint32_t *)(a3)) ? 1 : 0));  /* 0x100c9e2a8 */
    goto *(v9_e2a8);  /* unresolved indirect jump */  /* 0x100c9e2b4 */
    uint64_t t_e2b8 = sub_10174696c(t_e258, t_db54, *(uint32_t *)(a1 + 0x8), fp - (*(uint32_t *)(a3)), a4, a5);  /* 0x100c9e2b8 */
L_100c9e2bc:;
    ___stack_chk_fail(t_e2b8, t_db54, *(uint32_t *)(a1 + 0x8));  /* 0x100c9e2bc */
    uint64_t t_e2c0 = sub_101746cac(0, t_db54, *(uint32_t *)(a1 + 0x8), fp - (*(uint32_t *)(a3)), a4, a5);  /* 0x100c9e2c0 */
    uint64_t v10_e2cc = ((*(uint8_t *)((v9_dfbc + 0x5) + (-2045) + (*(uint16_t *)(v9_dfbc + 0x5)) + (*(uint32_t *)(a3)) + (*(uint32_t *)(a3)))) > (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100c9e2cc */
    *(uint64_t *)(frame + 0x440) = v10_e2cc;  /* 0x100c9e2d0 */
    goto *(dispatch_101d78c20[v10_e2cc]);  /* table 101d78c20, 64 entries; first: 0x100c9e2e4, 0x100c9de00, 0x100c9de18, 0x100c9de94, 0x100c9de34, 0x100c9ded8 ... */  /* 0x100c9e2e0 */
    uint64_t v10_e2e8 = ((*(uint8_t *)((v9_dfbc + 0x5) + (-2045) + (*(uint16_t *)(v9_dfbc + 0x5)) + (*(uint32_t *)(a3)) + (*(uint32_t *)(a3)))) > (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100c9e2e8 */
    *(uint64_t *)(frame + 0x3e0) = v10_e2e8;  /* 0x100c9e2ec */
    goto *(dispatch_101d78c50[v10_e2e8]);  /* table 101d78c50, 64 entries; first: 0x100c9df1c, 0x100c9e300, 0x100c9df38, 0x100c9dfe4, 0x100c9df54, 0x100c9e038 ... */  /* 0x100c9e2fc */
    uint64_t v10_e300 = *(uint8_t *)((v9_dfbc + 0x5) + (-2045) + (*(uint16_t *)(v9_dfbc + 0x5)) + (*(uint32_t *)(a3)) + (*(uint32_t *)(a3)) + 0x1);  /* 0x100c9e300 */
    uint64_t v11_e304 = *(uint8_t *)((v9_dfbc + 0x5) + (-2045) + (*(uint16_t *)(v9_dfbc + 0x5)) + (*(uint32_t *)(a3)) + (*(uint32_t *)(a3)) + 0x2);  /* 0x100c9e304 */
    uint64_t v9_e308 = v11_e304 | (*(uint8_t *)((v9_dfbc + 0x5) + (-2045) + (*(uint16_t *)(v9_dfbc + 0x5)) + (*(uint32_t *)(a3)) + (*(uint32_t *)(a3))));  /* 0x100c9e308 */
    uint64_t v0_e31c = (v9_dfbc + 0x5) + (-2045) + (*(uint16_t *)(v9_dfbc + 0x5)) + (*(uint32_t *)(a3)) + (*(uint32_t *)(a3)) - (v9_e308 | v10_e300) + 0xffe80000;  /* 0x100c9e31c */
    uint64_t v8_e320 = *(uint8_t *)((v9_dfbc + 0x5) + (-2045) + (*(uint16_t *)(v9_dfbc + 0x5)) + (*(uint32_t *)(a3)) + (*(uint32_t *)(a3)) + 0x3);  /* 0x100c9e320 */
    uint64_t t_e328 = sub_100cec588(v0_e31c, v8_e320 + (*(uint32_t *)(a3)), *(uint32_t *)(a1 + 0x8), fp - (*(uint32_t *)(a3)), a4, a5);  /* 0x100c9e328 */
    uint64_t v27_e32c = (v9_dfbc + 0x5) + (-2045) + (*(uint16_t *)(v9_dfbc + 0x5)) + (*(uint32_t *)(a3)) + (*(uint32_t *)(a3)) + (*(uint32_t *)(a3));  /* 0x100c9e32c */
    *(uint64_t *)(frame + 0x2c0) = ((*(uint64_t *)(0x102080000 + 0xa20)) > (t_db54 + (*(uint32_t *)(a1 + 0x8))) ? 1 : 0);  /* 0x100c9e33c */
    uint64_t v9_e344 = *(uint64_t *)((*(uint64_t *)(frame + 0x2c4)) + ((*(uint64_t *)(0x102080000 + 0xa20)) > (t_db54 + (*(uint32_t *)(a1 + 0x8))) ? 1 : 0));  /* 0x100c9e344 */
    goto *(v9_e344);  /* unresolved indirect jump */  /* 0x100c9e34c */
}

// ---- 0x100c9e350..0x100c9eb74 (521 insns) ----
uint64_t sub_100c9e350(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_e918;
    uint64_t t_e9ec;
    uint64_t t_e9fc;
    uint64_t t_ea1c;
    uint64_t t_ea54;
    uint64_t t_eb0c;
    uint64_t t_eb2c;
    uint64_t t_eb6c;
    uint64_t v10_eac0;
L_100c9e350:;
    /* 0x100c9e384: fmov s8, s0 */
    *(uint64_t *)(frame + 0x138) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100c9e3a0 */
    *(uint64_t *)(frame + 0x130) = 0x101d78d20;  /* 0x100c9e3ac */
    *(uint64_t *)(frame + 0x12c) = ((*(uint32_t *)(0x102080a50)) == 0x0 ? 1 : 0);  /* 0x100c9e3cc */
    *(uint64_t *)(frame + 0x120) = 0x101d6cae0;  /* 0x100c9e3d8 */
    *(uint64_t *)(frame + 0x11c) = 0x684;  /* 0x100c9e3e0 */
    *(uint64_t *)(frame + 0x110) = 0x101d78d30;  /* 0x100c9e3ec */
    *(uint64_t *)(frame + 0x100) = 0x101d78d40;  /* 0x100c9e3f8 */
    *(uint64_t *)(frame + 0xf0) = 0x101d78d50;  /* 0x100c9e404 */
    *(uint64_t *)(frame + 0xe0) = 0x101d78d60;  /* 0x100c9e410 */
    *(uint64_t *)(frame + 0xd0) = 0x101d78d70;  /* 0x100c9e41c */
    *(uint64_t *)(frame + 0xc0) = 0x101d78d80;  /* 0x100c9e428 */
    *(uint64_t *)(frame + 0xb0) = 0x101d6cae0;  /* 0x100c9e42c */
    *(uint64_t *)(frame + 0xac) = 0x68e;  /* 0x100c9e434 */
    *(uint64_t *)(frame + 0xa0) = 0x101d78d90;  /* 0x100c9e440 */
    *(uint64_t *)(frame + 0x90) = 0x101d6cae0;  /* 0x100c9e444 */
    *(uint64_t *)(frame + 0x8c) = 0x68f;  /* 0x100c9e44c */
    *(uint64_t *)(frame + 0x80) = 0x101d78da0;  /* 0x100c9e458 */
    *(uint64_t *)(frame + 0x70) = 0x101d6cae0;  /* 0x100c9e45c */
    *(uint64_t *)(frame + 0x6c) = 0x691;  /* 0x100c9e464 */
    *(uint64_t *)(frame + 0x60) = 0x101d78db0;  /* 0x100c9e470 */
    *(uint64_t *)(frame + 0x50) = 0x101d78dc0;  /* 0x100c9e47c */
    *(uint64_t *)(frame + 0x40) = 0x101d78dd0;  /* 0x100c9e488 */
    *(uint64_t *)(frame + 0x30) = 0x101d6cae0;  /* 0x100c9e48c */
    *(uint64_t *)(frame + 0x2c) = 0x695;  /* 0x100c9e494 */
    *(uint64_t *)(frame + 0x20) = 0x101d6cae0;  /* 0x100c9e498 */
    *(uint64_t *)(frame + 0x1c) = 0x696;  /* 0x100c9e4a0 */
    if (((*(uint32_t *)(0x102080a50)) == 0x0 ) goto L_100c9e4ac;  /* 0x100c9e4a8 */
    goto L_100c9e8d0;  /* 0x100c9e4a8 */
    *(uint8_t *)(0x101d5ad2d) = 0x52;  /* 0x100c9e4d0 */
    *(uint8_t *)(0x101d5ad2d + 0x1) = 0x73;  /* 0x100c9e4e0 */
    *(uint8_t *)(0x101d5ad2d + 0x2) = 0x0;  /* 0x100c9e4ec */
    *(uint8_t *)(0x101d5ad10) = 0xa8 | (0x54 & ~ 0xe8);  /* 0x100c9e51c */
    *(uint8_t *)(0x101d5ad10 + 0x1) = 0x6f;  /* 0x100c9e52c */
    *(uint8_t *)(0x101d5ad10 + 0x2) = (0x6c & ~ 0x5f) | 0x13 ^ 0x46;  /* 0x100c9e550 */
    *(uint8_t *)(0x101d5ad10 + 0x3) = 0x7c;  /* 0x100c9e564 */
    *(uint8_t *)(0x101d5ad10 + 0x4) = 0x7f;  /* 0x100c9e578 */
    *(uint8_t *)(0x101d5ad10 + 0x5) = 0x20;  /* 0x100c9e588 */
    *(uint8_t *)(0x101d5ad10 + 0x6) = 0x7e;  /* 0x100c9e59c */
    *(uint8_t *)(0x101d5ad10 + 0x7) = 0x6f;  /* 0x100c9e5ac */
    *(uint8_t *)(0x101d5ad10 + 0x8) = 0x74;  /* 0x100c9e5b8 */
    *(uint8_t *)(0x101d5ad10 + 0x9) = 0x7c;  /* 0x100c9e5cc */
    *(uint8_t *)(0x101d5ad10 + 0xa) = (0x4e | ~ 0xdd) & 0xfd;  /* 0x100c9e5e8 */
    *(uint8_t *)(0x101d5ad10 + 0xb) = 0x6f;  /* 0x100c9e5f4 */
    *(uint8_t *)(0x101d5ad10 + 0xc) = 0x69;  /* 0x100c9e60c */
    *(uint8_t *)(0x101d5ad10 + 0xd) = 0x64;  /* 0x100c9e618 */
    *(uint8_t *)(0x101d5ad10 + 0xe) = 0x20;  /* 0x100c9e628 */
    *(uint8_t *)(0x101d5ad10 + 0xf) = 0x66;  /* 0x100c9e638 */
    *(uint8_t *)(0x101d5ad10 + 0x10) = 0x6f;  /* 0x100c9e648 */
    *(uint8_t *)(0x101d5ad10 + 0x11) = 0x6e;  /* 0x100c9e658 */
    *(uint8_t *)(0x101d5ad10 + 0x12) = 0x74;  /* 0x100c9e66c */
    *(uint8_t *)(0x101d5ad10 + 0x13) = 0x38;  /* 0x100c9e680 */
    *(uint8_t *)(0x101d5ad10 + 0x14) = 0x66;  /* 0x100c9e68c */
    *(uint8_t *)(0x101d5ad10 + 0x15) = 0x69;  /* 0x100c9e69c */
    *(uint8_t *)(0x101d5ad10 + 0x16) = 0x6c;  /* 0x100c9e6a8 */
    *(uint8_t *)(0x101d5ad10 + 0x17) = 0x5d;  /* 0x100c9e6c0 */
    *(uint8_t *)(0x101d5ad10 + 0x18) = 0xfffffffffffffff9;  /* 0x100c9e6d4 */
    *(uint8_t *)(0x101d5ad10 + 0x19) = 0x22222200;  /* 0x100c9e6e0 */
    *(uint8_t *)(0x101d5acd0) = 0x57;  /* 0x100c9e700 */
    *(uint8_t *)(0x101d5acd0 + 0x1) = 0x69;  /* 0x100c9e714 */
    *(uint8_t *)(0x101d5acd0 + 0x2) = (0xcb & ~ 0xa2) | 0x20;  /* 0x100c9e730 */
    *(uint8_t *)(0x101d5acd0 + 0x3) = (0x1a & ~ 0x76) | 0x64;  /* 0x100c9e748 */
    *(uint8_t *)(0x101d5acd0 + 0x4) = 0x65;  /* 0x100c9e758 */
    *(uint8_t *)(0x101d5acd0 + 0x5) = 0xce;  /* 0x100c9e770 */
    *(uint8_t *)(0x101d5acd0 + 0x6) = (0x60 & ~ 0xc0) | 0x80 ^ 0xcccccccc;  /* 0x100c9e78c */
    *(uint8_t *)(0x101d5acd0 + 0x7) = (0xa3 & ~ 0xeb) | 0x48 ^ 0x27;  /* 0x100c9e7ac */
    *(uint8_t *)(0x101d5acd0 + 0x8) = 0x61;  /* 0x100c9e7bc */
    *(uint8_t *)(0x101d5acd0 + 0x9) = 0x64;  /* 0x100c9e7c8 */
    *(uint8_t *)(0x101d5acd0 + 0xa) = 0x69;  /* 0x100c9e7d4 */
    *(uint8_t *)(0x101d5acd0 + 0xb) = 0x6e;  /* 0x100c9e7e4 */
    *(uint8_t *)(0x101d5acd0 + 0xc) = 0xffffffffffffffff;  /* 0x100c9e7f8 */
    *(uint8_t *)(0x101d5acd0 + 0xd) = 0xffffffffffffffe3;  /* 0x100c9e80c */
    *(uint8_t *)(0x101d5acd0 + 0xe) = 0x40 | (0x98 & ~ 0x40);  /* 0x100c9e82c */
    *(uint8_t *)(0x101d5acd0 + 0xf) = 0x25;  /* 0x100c9e83c */
    *(uint8_t *)(0x101d5acd0 + 0x10) = 0x73;  /* 0x100c9e84c */
    *(uint8_t *)(0x101d5acd0 + 0x11) = 0x7f;  /* 0x100c9e864 */
    *(uint8_t *)(0x101d5acd0 + 0x12) = 0xa;  /* 0x100c9e874 */
    *(uint8_t *)(0x101d5acd0 + 0x13) = (0x41 & ~ 0x41) | 0x0;  /* 0x100c9e890 */
    *(uint8_t *)(0x101d5aca2) = 0x72;  /* 0x100c9e8b0 */
    *(uint8_t *)(0x101d5aca2 + 0x1) = 0x62;  /* 0x100c9e8bc */
    *(uint8_t *)(0x101d5aca2 + 0x2) = 0x0;  /* 0x100c9e8cc */
    *(uint64_t *)(0x102080a50) = 0x1;  /* 0x100c9e8d4 */
    *(uint64_t *)(frame + 0x10c) = *(uint8_t *)(a0 + 0x50);  /* 0x100c9e8ec */
    goto *(dispatch_101d78d30[*(uint8_t *)(a0 + 0x50)]);  /* table 101d78d30, 64 entries; first: 0x100c9e900, 0x100c9eb6c, 0x100c9e938, 0x100c9e9a0, 0x100c9e9bc, 0x100c9e9e0 ... */  /* 0x100c9e8fc */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100c9e900 */
    uint64_t t_e918 = sub_100d825dc(a1, 0x101d5aca2, frame + 0x0, 0x0, a4, a5);  /* 0x100c9e918 */
    *(uint64_t *)(frame + 0xfc) = (t_e918 == 0x0 ? 1 : 0);  /* 0x100c9e924 */
    if ((t_e918 == 0x0 ) goto L_100c9e9a0;  /* 0x100c9e934 */
    goto L_100c9e938;  /* 0x100c9e934 */
    *(uint64_t *)(frame + 0xbc) = (a2 == 0x0 ? 1 : 0);  /* 0x100c9e944 */
    if ((a2 == 0x0 ) goto L_100c9ea20;  /* 0x100c9e954 */
    goto L_100c9e958;  /* 0x100c9e954 */
    *(uint64_t *)((frame + 0x0) - 0x90 + 0x20) = *(uint32_t *)(a2 + 0x20);  /* 0x100c9e95c */
    *(uint64_t *)((frame + 0x0) - 0x90 + 0x28) = *(uint32_t *)(a2 + 0x20);  /* 0x100c9e95c */
    *(uint64_t *)((frame + 0x0) - 0x90 + 0x70) = *(uint32_t *)(a2 + 0x70);  /* 0x100c9e964 */
    *(uint64_t *)((frame + 0x0) - 0x90 + 0x78) = *(uint32_t *)(a2 + 0x70);  /* 0x100c9e964 */
    *(uint64_t *)((frame + 0x0) - 0x90 + 0x50) = *(uint32_t *)(a2 + 0x50);  /* 0x100c9e96c */
    *(uint64_t *)((frame + 0x0) - 0x90 + 0x58) = *(uint32_t *)(a2 + 0x50);  /* 0x100c9e96c */
    *(uint64_t *)((frame + 0x0) - 0x90 + 0x40) = *(uint32_t *)(a2 + 0x40);  /* 0x100c9e974 */
    *(uint64_t *)((frame + 0x0) - 0x90) = *(uint32_t *)(a2);  /* 0x100c9e97c */
    *(uint64_t *)((frame + 0x0) - 0x90 + 0x8) = *(uint32_t *)(a2);  /* 0x100c9e97c */
    *(uint64_t *)(frame + 0x9c) = ((*(uint8_t *)((frame + 0x0) - 0x90)) == (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100c9e98c */
    if (((*(uint8_t *)((frame + 0x0) - 0x90)) == (*(uint32_t *)(a2)) ) goto L_100c9ea50;  /* 0x100c9e99c */
    goto L_100c9eb14;  /* 0x100c9e99c */
    *(uint64_t *)(frame + 0xec) = (a2 == (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100c9e9a8 */
    if ((a2 == (*(uint32_t *)(a2)) ) goto L_100c9e9e0;  /* 0x100c9e9b8 */
    goto L_100c9e9bc;  /* 0x100c9e9b8 */
    *(uint64_t *)(frame + 0xdc) = ((*(uint32_t *)(a2 + 0x74)) == (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100c9e9cc */
    if (((*(uint32_t *)(a2 + 0x74)) == (*(uint32_t *)(a2)) ) goto L_100c9e9e0;  /* 0x100c9e9dc */
    goto L_100c9eb30;  /* 0x100c9e9dc */
    uint64_t t_e9ec = sub_100d7ccb8(*(uint32_t *)(a2) + 0x101d5a000, 0x101d5aca2, frame + 0x0, 0x0, a4, a5);  /* 0x100c9e9ec */
    uint64_t t_e9fc = sub_100d8ab40(*(uint32_t *)(a2) + 0x101d5a000, 0x101d5aca2, frame + 0x0, 0x0, a4, a5);  /* 0x100c9e9fc */
    *(uint64_t *)(frame + 0xdc) = t_e9fc;  /* 0x100c9ea08 */
    goto *(dispatch_101d78d70[t_e9fc]);  /* table 101d78d70, 64 entries; first: 0x100c9eb30, 0x100c9ea1c, 0x100c9e958, 0x100c9ea20, 0x100c9eb14, 0x100c9ea50 ... */  /* 0x100c9ea18 */
    uint64_t t_ea1c = sub_101747d58(*(uint32_t *)(a2), 0x101d5aca2, frame + 0x0, 0x0, a4, a5);  /* 0x100c9ea1c */
    /* 0x100c9ea20: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0x90 + 0x60) = *(uint32_t *)(a2);  /* 0x100c9ea24 */
    *(uint64_t *)((frame + 0x0) - 0x90 + 0x68) = *(uint32_t *)(a2);  /* 0x100c9ea24 */
    *(uint64_t *)((frame + 0x0) - 0x90 + 0x80) = *(uint32_t *)(a2);  /* 0x100c9ea28 */
    *(uint64_t *)((frame + 0x0) - 0x90 + 0x40) = *(uint32_t *)(a2);  /* 0x100c9ea2c */
    *(uint64_t *)((frame + 0x0) - 0x90 + 0x48) = *(uint32_t *)(a2);  /* 0x100c9ea2c */
    *(uint64_t *)((frame + 0x0) - 0x90 + 0x20) = *(uint32_t *)(a2);  /* 0x100c9ea30 */
    *(uint64_t *)((frame + 0x0) - 0x90 + 0x28) = *(uint32_t *)(a2);  /* 0x100c9ea30 */
    *(uint64_t *)((frame + 0x0) - 0x90) = *(uint32_t *)(a2);  /* 0x100c9ea34 */
    *(uint64_t *)((frame + 0x0) - 0x90 + 0x8) = *(uint32_t *)(a2);  /* 0x100c9ea34 */
    *(uint8_t *)((frame + 0x0) - 0x90 + 0x34) = *(uint32_t *)(a2);  /* 0x100c9ea3c */
    *(uint64_t *)((frame + 0x0) - 0x90 + 0x5c) = *(uint32_t *)(a2);  /* 0x100c9ea44 */
    /* 0x100c9ea48: fmov v0.2s, #1.00000000 */
    *(uint64_t *)((frame + 0x0) - 0x90 + 0x6c) = *(uint32_t *)(a2);  /* 0x100c9ea4c */
    uint64_t t_ea54 = (uint64_t)_strlen(a1);  /* 0x100c9ea54 */
    *(uint64_t *)(frame + 0x8c) = ((a1 + t_ea54) > a1 ? 1 : 0);  /* 0x100c9ea64 */
    if (((a1 + t_ea54) > a1 ) goto L_100c4a100;  /* 0x100c9ea74 */
    goto L_100c4a104;  /* 0x100c9ea74 */
    *(uint64_t *)(frame + 0x6c) = ((*(uint8_t *)((a1 + t_ea54) + -0x1)) < (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100c9ea8c */
    if (((*(uint8_t *)((a1 + t_ea54) + -0x1)) < (*(uint32_t *)(a2)) ) goto L_100c4a100;  /* 0x100c9ea9c */
    goto L_100c4a104;  /* 0x100c9ea9c */
    *(uint64_t *)(frame + 0x5c) = ((*(uint8_t *)((a1 + t_ea54) + -0x1)) == (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100c9eaa8 */
    if (((*(uint8_t *)((a1 + t_ea54) + -0x1)) == (*(uint32_t *)(a2)) ) goto L_100c9eabc;  /* 0x100c9eab8 */
    goto L_100c9eaa0;  /* 0x100c9eab8 */
    uint64_t v10_eac0 = ((dispatch_table_101d78db0[((*(uint8_t *)((a1 + t_ea54) + -0x1)) == (*(uint32_t *)(a2)) ? 1 : 0)]) == (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100c9eac0 */
    *(uint64_t *)(frame + 0x4c) = v10_eac0;  /* 0x100c9eac4 */
    goto *(dispatch_101d78dc0[v10_eac0]);  /* table 101d78dc0, 64 entries; first: 0x100c9ead8, 0x100c9eaf8, 0x100c9ead8, 0x100c9eaf8, 0x100c9ec08, 0x100c9ed44 ... */  /* 0x100c9ead4 */
    *(uint64_t *)(frame + 0x8c) = ((a1 + t_ea54) > a1 ? 1 : 0);  /* 0x100c9eae0 */
    if (((a1 + t_ea54) > a1 ) goto L_100c4a100;  /* 0x100c9eaf4 */
    goto L_100c4a104;  /* 0x100c9eaf4 */
    *(uint64_t *)((frame + 0x0) - 0x90 + -0x10) = a1 + t_ea54;  /* 0x100c9eaf8 */
    uint64_t t_eb0c = sub_100d7e744((frame + 0x0) - 0x90, *(uint32_t *)(a2), *(uint32_t *)(a2) + 0x101d5a000, 0x0, a4, a5);  /* 0x100c9eb0c */
    /* 0x100c9eb20: fmov s0, s8 */
    uint64_t t_eb2c = sub_100c9eb74(a0, t_e918, *(uint32_t *)(frame + 0x0), (frame + 0x0) - 0x90, a3, a5);  /* 0x100c9eb2c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100c9eb70;  /* 0x100c9eb44 */
L_100c9eb48:;
    return t_eb2c;  /* 0x100c9eb68 */
    uint64_t t_eb6c = sub_101748348(t_eb2c, t_e918, *(uint32_t *)(frame + 0x0), (frame + 0x0) - 0x90, a3, a5);  /* 0x100c9eb6c */
L_100c9eb70:;
    ___stack_chk_fail(t_eb6c, t_e918, *(uint32_t *)(frame + 0x0));  /* 0x100c9eb70 */
}

// ---- 0x100c9eb74..0x100c9ed50 (119 insns) ----
uint64_t sub_100c9eb74(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_ec8c;
    uint64_t t_ed18;
    uint64_t t_ed44;
    uint64_t t_ed4c;
L_100c9eb74:;
    *(uint64_t *)(frame + 0x104) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100c9eb94 */
    *(uint64_t *)(frame + 0x64) = 0x101d78de0;  /* 0x100c9eba0 */
    *(uint64_t *)(frame + 0x60) = *(uint8_t *)(a0 + 0x50);  /* 0x100c9eba8 */
    *(uint64_t *)(frame + 0x54) = 0x101d78df0;  /* 0x100c9ebb8 */
    *(uint64_t *)(frame + 0x44) = 0x101d6cae0;  /* 0x100c9ebc4 */
    *(uint64_t *)(frame + 0x40) = 0x69c;  /* 0x100c9ebcc */
    *(uint64_t *)(frame + 0x34) = 0x101d78e00;  /* 0x100c9ebd8 */
    *(uint64_t *)(frame + 0x24) = 0x101d78e10;  /* 0x100c9ebe4 */
    *(uint64_t *)(frame + 0x14) = 0x101d78e20;  /* 0x100c9ebf0 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c9ebf4 */
    *(uint64_t *)(frame + 0x0) = 0x6a0;  /* 0x100c9ebfc */
    goto *(dispatch_101d78de0[*(uint8_t *)(a0 + 0x50)]);  /* table 101d78de0, 64 entries; first: 0x100c9ec08, 0x100c9ed44, 0x100c9ec28, 0x100c9ec90, 0x100c9ed4c, 0x100c9ec70 ... */  /* 0x100c9ec04 */
    *(uint64_t *)(frame + 0x50) = (a3 == 0x0 ? 1 : 0);  /* 0x100c9ec14 */
    if ((a3 == 0x0 ) goto L_100c9ec90;  /* 0x100c9ec24 */
    goto L_100c9ec28;  /* 0x100c9ec24 */
    *(uint64_t *)(frame + 0xcc) = *(uint32_t *)(a3 + 0x60);  /* 0x100c9ec2c */
    *(uint64_t *)(frame + 0xd4) = *(uint32_t *)(a3 + 0x60);  /* 0x100c9ec2c */
    *(uint64_t *)(frame + 0xec) = *(uint32_t *)(a3 + 0x80);  /* 0x100c9ec34 */
    *(uint64_t *)(frame + 0x8c) = *(uint32_t *)(a3 + 0x20);  /* 0x100c9ec3c */
    *(uint64_t *)(frame + 0x94) = *(uint32_t *)(a3 + 0x20);  /* 0x100c9ec3c */
    *(uint64_t *)(frame + 0xac) = *(uint32_t *)(a3 + 0x40);  /* 0x100c9ec44 */
    *(uint64_t *)(frame + 0xb4) = *(uint32_t *)(a3 + 0x40);  /* 0x100c9ec44 */
    *(uint64_t *)(frame + 0x6c) = *(uint32_t *)(a3);  /* 0x100c9ec4c */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(a3);  /* 0x100c9ec4c */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(a3 + 0x20)) == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100c9ec5c */
    if (((*(uint32_t *)(a3 + 0x20)) == (*(uint32_t *)(a3)) ) goto L_100c9ec70;  /* 0x100c9ec6c */
    goto L_100c9ed4c;  /* 0x100c9ec6c */
    *(uint64_t *)(frame + 0x20) = (a2 < (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100c9ec78 */
    if ((a2 < (*(uint32_t *)(a3)) ) goto L_100c9ec8c;  /* 0x100c9ec88 */
    goto L_100c9ecdc;  /* 0x100c9ec88 */
    uint64_t t_ec8c = sub_101749024(a0, a1, a2, a3, a4, a5);  /* 0x100c9ec8c */
    /* 0x100c9ec90: movi v1.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0xcc) = *(uint32_t *)(a3);  /* 0x100c9ec94 */
    *(uint64_t *)(frame + 0xd4) = *(uint32_t *)(a3);  /* 0x100c9ec94 */
    *(uint64_t *)(frame + 0xec) = *(uint32_t *)(a3);  /* 0x100c9ec98 */
    *(uint64_t *)(frame + 0xac) = *(uint32_t *)(a3);  /* 0x100c9ec9c */
    *(uint64_t *)(frame + 0xb4) = *(uint32_t *)(a3);  /* 0x100c9ec9c */
    *(uint64_t *)(frame + 0x8c) = *(uint32_t *)(a3);  /* 0x100c9eca0 */
    *(uint64_t *)(frame + 0x94) = *(uint32_t *)(a3);  /* 0x100c9eca0 */
    *(uint64_t *)(frame + 0x6c) = *(uint32_t *)(a3);  /* 0x100c9eca4 */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(a3);  /* 0x100c9eca4 */
    *(uint8_t *)(frame + 0xa0) = *(uint32_t *)(a3);  /* 0x100c9ecac */
    *(uint64_t *)(frame + 0xc8) = *(uint32_t *)(a3);  /* 0x100c9ecb4 */
    /* 0x100c9ecb8: fmov v1.2s, #1.00000000 */
    *(uint64_t *)(frame + 0xd8) = *(uint32_t *)(a3);  /* 0x100c9ecbc */
    *(uint64_t *)(frame + 0x20) = (a2 < (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100c9ecc8 */
    if ((a2 < (*(uint32_t *)(a3)) ) goto L_100c9ec8c;  /* 0x100c9ecd8 */
    goto L_100c9ecdc;  /* 0x100c9ecd8 */
    *(uint64_t *)(frame + 0x94) = a1;  /* 0x100c9ecdc */
    *(uint64_t *)(frame + 0x9c) = a2;  /* 0x100c9ece0 */
    /* 0x100c9ece8: fcmp s0, #0.0 */
    /* 0x100c9ecec: fcsel s0, s0, s1, gt */
    *(uint64_t *)(frame + 0xa8) = *(uint32_t *)(frame + 0xa8);  /* 0x100c9ecf0 */
    *(uint64_t *)(frame + 0x10) = (a4 == (*(uint32_t *)(frame + 0xa8)) ? 1 : 0);  /* 0x100c9ecfc */
    if ((a4 == (*(uint32_t *)(frame + 0xa8)) ) goto L_100c9ed14;  /* 0x100c9ed0c */
    goto L_100c9ed10;  /* 0x100c9ed0c */
    *(uint64_t *)(frame + 0xac) = a4;  /* 0x100c9ed10 */
    uint64_t t_ed18 = sub_100c613ac(t_ec8c, sp + (*(uint32_t *)(frame + 0xa8)), a2, a3, a4, a5);  /* 0x100c9ed18 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100c9ed48;  /* 0x100c9ed30 */
L_100c9ed34:;
    return t_ed18;  /* 0x100c9ed40 */
    uint64_t t_ed44 = sub_101749898(t_ed18, sp + (*(uint32_t *)(frame + 0xa8)), a2, a3, a4, a5);  /* 0x100c9ed44 */
L_100c9ed48:;
    ___stack_chk_fail(t_ed44, sp + (*(uint32_t *)(frame + 0xa8)), a2);  /* 0x100c9ed48 */
    uint64_t t_ed4c = sub_101748a60(0, sp + (*(uint32_t *)(frame + 0xa8)), a2, a3, a4, a5);  /* 0x100c9ed4c */
}

// ---- 0x100c9ed50..0x100c9ef2c (119 insns) ----
uint64_t sub_100c9ed50(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_edb0;
    uint64_t t_edd8;
    uint64_t t_eef8;
    uint64_t t_ef04;
    uint64_t v10_ee90;
    uint64_t v16_ee84;
    uint64_t v8_eeb8;
    uint64_t v8_eebc;
L_100c9ed50:;
    /* 0x100c9ed7c: fmov s8, s0 */
    *(uint64_t *)(frame + 0x14) = 0x101d78e30;  /* 0x100c9eda8 */
    uint64_t t_edb0 = (uint64_t)_strlen(a1);  /* 0x100c9edb0 */
    /* 0x100c9edc0: smull x8, w8, w9 */
    uint64_t t_edd8 = sub_100d7dc8c((t_edb0 + 0x4) >> 0x21 + (t_edb0 + 0x4) >> 0x3f << 0x2, a1, a2, a3, a4, a5);  /* 0x100c9edd8 */
    *(uint64_t *)(frame + 0x10) = ((*(uint8_t *)(a1)) == 0x0 ? 1 : 0);  /* 0x100c9edec */
    *(uint64_t *)(frame + 0x4) = 0x101d78e40;  /* 0x100c9ee00 */
    if (((*(uint8_t *)(a1)) == 0x0 ) goto L_100c9eee4;  /* 0x100c9ee0c */
    goto L_100c9ee10;  /* 0x100c9ee0c */
    uint64_t v16_ee84 = (0x55 & ~ (-36) cinc le - 0x1b8f1795 + (*(int8_t *)(a1 + 0x4)) + 0x1b8f1795 madd 0x55) * (-36) cinc le - 0x1b8f1795 + (*(int8_t *)(a1 + 0x4)) + 0x1b8f1795 madd 0x55 & (-86);  /* 0x100c9ee84 */
    uint64_t v10_ee90 = (-36) cinc le - 0x1b8f1795 + (*(int8_t *)(a1 + 0x4)) + 0x1b8f1795 madd 0x55 | 0x55 madd (-36) cinc le - 0x1b8f1795 + (*(int8_t *)(a1 + 0x4)) + 0x1b8f1795 madd 0x55 & 0x55;  /* 0x100c9ee90 */
    uint64_t v8_eeb8 = (-36) cinc le + (*(int8_t *)(a1 + 0x2)) + v10_ee90 madd 0x55 + 0x77cc8267 | 0x55 madd (-36) cinc le + (*(int8_t *)(a1 + 0x2)) + v10_ee90 madd 0x55 + 0x77cc8267 & 0x55;  /* 0x100c9eeb8 */
    uint64_t v8_eebc = (0x55 & ~ (-36) cinc le + (*(int8_t *)(a1 + 0x2)) + v10_ee90 madd 0x55 + 0x77cc8267) madd (-36) cinc le + (*(int8_t *)(a1 + 0x2)) + v10_ee90 madd 0x55 + 0x77cc8267 & (-86);  /* 0x100c9eebc */
    *(uint64_t *)(frame + 0x0) = ((*(uint8_t *)(a1 + 0x5)) == 0x0 ? 1 : 0);  /* 0x100c9eed0 */
    if (((*(uint8_t *)(a1 + 0x5)) == 0x0 ) goto L_100c9eee4;  /* 0x100c9eee0 */
    goto L_100c9ee10;  /* 0x100c9eee0 */
    /* 0x100c9eeec: fmov s0, s8 */
    uint64_t t_eef8 = sub_100c9daec(a0, t_edd8, a2, a2, a3, a5);  /* 0x100c9eef8 */
    uint64_t t_ef04 = sub_100d7dea4(t_edd8, t_edd8, a2, a2, a3, a5);  /* 0x100c9ef04 */
    return t_eef8;  /* 0x100c9ef28 */
}

// ---- 0x100c9ef2c..0x100c9f64c (456 insns) ----
uint64_t sub_100c9ef2c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x360];
    uint64_t t_f124;
    uint64_t t_f13c;
    uint64_t t_f16c;
    uint64_t t_f324;
    uint64_t t_f330;
    uint64_t t_f334;
    uint64_t t_f504;
    uint64_t t_f52c;
    uint64_t t_f53c;
    uint64_t t_f544;
    uint64_t t_f57c;
    uint64_t t_f5e4;
    uint64_t t_f5e8;
    uint64_t t_f5ec;
    uint64_t t_f5f0;
    uint64_t v10_f2b8;
    uint64_t v10_f4d8;
    uint64_t v10_f4f8;
    uint64_t v10_f634;
    uint64_t v11_f29c;
    uint64_t v8_f1f4;
    uint64_t v8_f304;
L_100c9ef2c:;
    *(uint64_t *)(frame + 0x204) = 0x101d78e50;  /* 0x100c9ef58 */
    *(uint64_t *)(frame + 0x200) = *(uint8_t *)(a0 + 0x50);  /* 0x100c9ef6c */
    *(uint64_t *)(frame + 0x1f4) = 0x101d78e60;  /* 0x100c9ef70 */
    *(uint64_t *)(frame + 0x1e4) = 0x101d6cae0;  /* 0x100c9ef7c */
    *(uint64_t *)(frame + 0x1e0) = 0x6a6;  /* 0x100c9ef84 */
    *(uint64_t *)(frame + 0x1d4) = 0x101d78e70;  /* 0x100c9ef90 */
    *(uint64_t *)(frame + 0x1c4) = 0x101d78e80;  /* 0x100c9ef9c */
    *(uint64_t *)(frame + 0x1b4) = 0x101d6cae0;  /* 0x100c9efa0 */
    *(uint64_t *)(frame + 0x1b0) = 0x6b0;  /* 0x100c9efa8 */
    *(uint64_t *)(frame + 0x1a4) = 0x101d78e90;  /* 0x100c9efb4 */
    *(uint64_t *)(frame + 0x194) = 0x101d78ea0;  /* 0x100c9efc0 */
    *(uint64_t *)(frame + 0x184) = 0x101d78eb0;  /* 0x100c9efcc */
    *(uint64_t *)(frame + 0x174) = 0x101d78ec0;  /* 0x100c9efd8 */
    *(uint64_t *)(frame + 0x164) = 0x101d78ed0;  /* 0x100c9efe4 */
    *(uint64_t *)(frame + 0x154) = 0x101d78ee0;  /* 0x100c9eff0 */
    *(uint64_t *)(frame + 0x144) = 0x101d78ef0;  /* 0x100c9effc */
    *(uint64_t *)(frame + 0x134) = 0x101d6cae0;  /* 0x100c9f000 */
    *(uint64_t *)(frame + 0x130) = 0x6b2;  /* 0x100c9f008 */
    *(uint64_t *)(frame + 0x124) = 0x101d78f00;  /* 0x100c9f014 */
    *(uint64_t *)(frame + 0x114) = 0x101d78f10;  /* 0x100c9f020 */
    *(uint64_t *)(frame + 0x104) = 0x101d78f20;  /* 0x100c9f02c */
    *(uint64_t *)(frame + 0xf4) = 0x101d6cae0;  /* 0x100c9f030 */
    *(uint64_t *)(frame + 0xf0) = 0x6b8;  /* 0x100c9f038 */
    *(uint64_t *)(frame + 0xe4) = 0x101d78f30;  /* 0x100c9f044 */
    *(uint64_t *)(frame + 0xd4) = 0x101d78f40;  /* 0x100c9f050 */
    *(uint64_t *)(frame + 0xc4) = 0x101d6cae0;  /* 0x100c9f054 */
    *(uint64_t *)(frame + 0xc0) = 0x6bb;  /* 0x100c9f05c */
    *(uint64_t *)(frame + 0xb4) = 0x101d78f50;  /* 0x100c9f068 */
    *(uint64_t *)(frame + 0xa4) = 0x101d78f60;  /* 0x100c9f074 */
    *(uint64_t *)(frame + 0x94) = 0x101d6cae0;  /* 0x100c9f078 */
    *(uint64_t *)(frame + 0x90) = 0x6be;  /* 0x100c9f080 */
    *(uint64_t *)(frame + 0x84) = 0x101d78f70;  /* 0x100c9f08c */
    *(uint64_t *)(frame + 0x74) = 0x101d78f80;  /* 0x100c9f098 */
    *(uint64_t *)(frame + 0x64) = 0x101d6cae0;  /* 0x100c9f09c */
    *(uint64_t *)(frame + 0x60) = 0x6c2;  /* 0x100c9f0a4 */
    *(uint64_t *)(frame + 0x54) = 0x101d6cae0;  /* 0x100c9f0a8 */
    *(uint64_t *)(frame + 0x50) = 0x6c2;  /* 0x100c9f0ac */
    *(uint64_t *)(frame + 0x44) = 0x101d78f90;  /* 0x100c9f0b8 */
    *(uint64_t *)(frame + 0x34) = 0x101d78fa0;  /* 0x100c9f0c4 */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100c9f0c8 */
    *(uint64_t *)(frame + 0x20) = 0x6c5;  /* 0x100c9f0d0 */
    *(uint64_t *)(frame + 0x14) = 0x101d78fb0;  /* 0x100c9f0dc */
    *(uint64_t *)(frame + 0x4) = 0x101d78fc0;  /* 0x100c9f0e8 */
    goto *(dispatch_101d78e50[*(uint8_t *)(a0 + 0x50)]);  /* table 101d78e50, 64 entries; first: 0x100c9f0f4, 0x100c9f5e4, 0x100c9f11c, 0x100c9f128, 0x100c9f168, 0x100c9f18c ... */  /* 0x100c9f0f0 */
    *(uint64_t *)(frame + 0x1f0) = ((*(uint64_t *)(a1 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100c9f108 */
    if (((*(uint64_t *)(a1 + 0x8)) == 0x0 ) goto L_100c9f128;  /* 0x100c9f118 */
    goto L_100c9f11c;  /* 0x100c9f118 */
    uint64_t t_f124 = sub_100ca51c0(*(uint64_t *)(a1 + 0x8), a1, 0x0, a3, a4, a5);  /* 0x100c9f124 */
    *(uint64_t *)(a1 + 0x30) = 0;  /* 0x100c9f128 */
    *(uint8_t *)(a1 + 0x34) = 0;  /* 0x100c9f12c */
    *(uint64_t *)(a1) = 0;  /* 0x100c9f130 */
    uint64_t t_f13c = sub_100c5cbe8(a0, a1, 0x0, a3, a4, a5);  /* 0x100c9f13c */
    *(uint64_t *)(frame + 0x1d0) = ((*(int32_t *)(a1 + 0x20)) == 0x0 ? 1 : 0);  /* 0x100c9f154 */
    if (((*(int32_t *)(a1 + 0x20)) == 0x0 ) goto L_100c9f18c;  /* 0x100c9f164 */
    goto L_100c9f168;  /* 0x100c9f164 */
    uint64_t t_f16c = sub_100c5cdf0(t_f13c, a1, 0x0, a3, a4, a5);  /* 0x100c9f16c */
    *(uint64_t *)(frame + 0x1a0) = (x21 == (x21 + (*(int32_t *)(a1 + 0x20))) ? 1 : 0);  /* 0x100c9f178 */
    if ((x21 == (x21 + (*(int32_t *)(a1 + 0x20))) ) goto L_100c9f18c;  /* 0x100c9f188 */
    goto L_100c9f168;  /* 0x100c9f188 */
    *(uint64_t *)(frame + 0x1c0) = ((*(uint32_t *)(a0 + 0x78)) > 0x0 ? 1 : 0);  /* 0x100c9f198 */
    if (((*(uint32_t *)(a0 + 0x78)) > 0x0 ) goto L_100c9f1ac;  /* 0x100c9f1a8 */
    goto L_100c9f23c;  /* 0x100c9f1a8 */
    /* 0x100c9f1bc: umaddl x0, wzr, w12, x11 */
    *(uint64_t *)(frame + 0x140) = ((*(uint64_t *)(t_f16c + 0x78)) == a1 ? 1 : 0);  /* 0x100c9f1cc */
    if (((*(uint64_t *)(t_f16c + 0x78)) == a1 ) goto L_100c9f1e0;  /* 0x100c9f1dc */
    goto L_100c9f624;  /* 0x100c9f1dc */
    uint64_t v8_f1f4 = (*(uint32_t *)(a0 + 0x78)) & ~ 0 + (*(uint32_t *)(a0 + 0x78)) | ~ 0 + (*(uint32_t *)(a0 + 0x78)) & ~ 0 + (*(uint32_t *)(a0 + 0x78)) | ~ 0;  /* 0x100c9f1f4 */
    _memmove(t_f16c, t_f16c + 0x90, v8_f1f4 << 0x4);  /* 0x100c9f200 */
    *(uint64_t *)(a0 + 0x78) = (*(uint32_t *)(a0 + 0x78)) + (*(uint32_t *)(a0 + 0x78));  /* 0x100c9f210 */
    *(uint64_t *)(frame + 0x120) = (0x0 < (*(uint32_t *)(a0 + 0x78)) + (*(uint32_t *)(a0 + 0x78)) ? 1 : 0);  /* 0x100c9f228 */
    if ((0x0 < (*(uint32_t *)(a0 + 0x78)) + (*(uint32_t *)(a0 + 0x78)) ) goto L_100c9f5f4;  /* 0x100c9f238 */
    goto L_100c9f23c;  /* 0x100c9f238 */
    *(uint64_t *)(frame + 0x190) = ((*(int32_t *)(a0 + 0x68)) > 0x0 ? 1 : 0);  /* 0x100c9f250 */
    if (((*(int32_t *)(a0 + 0x68)) > 0x0 ) goto L_100c9f268;  /* 0x100c9f264 */
    goto L_100c9f2a8;  /* 0x100c9f264 */
    *(uint64_t *)(frame + 0x180) = ((*(uint64_t *)(*(uint64_t *)(a0 + 0x70))) == a1 ? 1 : 0);  /* 0x100c9f274 */
    if (((*(uint64_t *)(*(uint64_t *)(a0 + 0x70))) == a1 ) goto L_100c9f2a8;  /* 0x100c9f284 */
    goto L_100c9f288;  /* 0x100c9f284 */
    *(uint64_t *)(frame + 0x170) = ((*(uint64_t *)(a0 + 0x70)) + 0x8 < (*(uint64_t *)(a0 + 0x70)) + (*(int32_t *)(a0 + 0x68)) ? 1 : 0);  /* 0x100c9f294 */
    uint64_t v11_f29c = dispatch_table_101d78ec0[((*(uint64_t *)(a0 + 0x70)) + 0x8 < (*(uint64_t *)(a0 + 0x70)) + (*(int32_t *)(a0 + 0x68)) ? 1 : 0)];  /* 0x100c9f29c */
    goto *(v11_f29c);  /* unresolved indirect jump */  /* 0x100c9f2a4 */
    *(uint64_t *)(frame + 0x160) = ((*(uint64_t *)(a0 + 0x70)) + 0x8 < (*(uint64_t *)(a0 + 0x70)) + (*(int32_t *)(a0 + 0x68)) ? 1 : 0);  /* 0x100c9f2b0 */
    uint64_t v10_f2b8 = dispatch_table_101d78ed0[((*(uint64_t *)(a0 + 0x70)) + 0x8 < (*(uint64_t *)(a0 + 0x70)) + (*(int32_t *)(a0 + 0x68)) ? 1 : 0)];  /* 0x100c9f2b8 */
    goto *(v10_f2b8);  /* unresolved indirect jump */  /* 0x100c9f2c0 */
    *(uint64_t *)(frame + 0x150) = ((*(uint64_t *)(a0 + 0x70)) > (*(uint64_t *)(a0 + 0x70)) + 0x8 ? 1 : 0);  /* 0x100c9f2cc */
    if (((*(uint64_t *)(a0 + 0x70)) > (*(uint64_t *)(a0 + 0x70)) + 0x8 ) goto L_100c9f5ec;  /* 0x100c9f2dc */
    goto L_100c9f2e0;  /* 0x100c9f2dc */
    uint64_t v8_f304 = (-1) ^ (*(uint64_t *)(a0 + 0x70)) + 0x8 - (*(uint64_t *)(a0 + 0x70)) - 0xdf8d4919e93d6548 + (*(int32_t *)(a0 + 0x68)) + 0xdf8d4919e93d6548;  /* 0x100c9f304 */
    _memmove((*(uint64_t *)(a0 + 0x70)) + 0x8, (*(uint64_t *)(a0 + 0x70)) + 0x8 + 0x8, v8_f304 << 0x3);  /* 0x100c9f310 */
    *(uint64_t *)(a0 + 0x68) = (*(uint32_t *)(a0 + 0x68)) - 0x1;  /* 0x100c9f31c */
    uint64_t t_f324 = sub_100c62454(a0, (*(uint64_t *)(a0 + 0x70)) + 0x8 + 0x8, v8_f304 << 0x3, a3, a4, a5);  /* 0x100c9f324 */
    *(uint64_t *)(a1 + 0x8) = 0;  /* 0x100c9f328 */
    uint64_t t_f330 = sub_100ce0e50(a1, (*(uint64_t *)(a0 + 0x70)) + 0x8 + 0x8, v8_f304 << 0x3, a3, a4, a5);  /* 0x100c9f330 */
    uint64_t t_f334 = sub_100d7dea4(t_f330, (*(uint64_t *)(a0 + 0x70)) + 0x8 + 0x8, v8_f304 << 0x3, a3, a4, a5);  /* 0x100c9f334 */
    *(uint64_t *)(frame + 0x110) = ((*(uint32_t *)(a0 + 0x68)) == 0x0 ? 1 : 0);  /* 0x100c9f344 */
    if (((*(uint32_t *)(a0 + 0x68)) == 0x0 ) goto L_100c9f3a4;  /* 0x100c9f354 */
    goto L_100c9f358;  /* 0x100c9f354 */
    *(uint64_t *)(frame + 0x100) = ((*(uint32_t *)(a0 + 0x68)) < 0x1 ? 1 : 0);  /* 0x100c9f360 */
    if (((*(uint32_t *)(a0 + 0x68)) < 0x1 ) goto L_100c9f5f0;  /* 0x100c9f370 */
    goto L_100c9f374;  /* 0x100c9f370 */
    *(uint64_t *)(frame + 0xe0) = ((*(int32_t *)(a0 + 0x2a0)) == 0x0 ? 1 : 0);  /* 0x100c9f390 */
    if (((*(int32_t *)(a0 + 0x2a0)) == 0x0 ) goto L_100c9f5c8;  /* 0x100c9f3a0 */
    goto L_100c9f3d0;  /* 0x100c9f3a0 */
    *(uint64_t *)(frame + 0xe0) = ((*(int32_t *)(a0 + 0x2a0)) == 0x0 ? 1 : 0);  /* 0x100c9f3bc */
    if (((*(int32_t *)(a0 + 0x2a0)) == 0x0 ) goto L_100c9f5c8;  /* 0x100c9f3cc */
    goto L_100c9f3d0;  /* 0x100c9f3cc */
    /* ldr x8, [x240] (untracked base) */
    *(uint64_t *)(frame + 0xd0) = ((*(uint64_t *)(x0 + 0x18)) == a1 ? 1 : 0);  /* 0x100c9f3e0 */
    if (((*(uint64_t *)(x0 + 0x18)) == a1 ) goto L_100c9f414;  /* 0x100c9f3f0 */
    goto L_100c9f3f4;  /* 0x100c9f3f0 */
    *(uint64_t *)(frame + 0xb0) = (a0 == 0x0 ? 1 : 0);  /* 0x100c9f400 */
    if ((a0 == 0x0 ) goto L_100c9f5a8;  /* 0x100c9f410 */
    goto L_100c9f438;  /* 0x100c9f410 */
    *(uint64_t *)(frame + 0xb0) = (a0 == 0x0 ? 1 : 0);  /* 0x100c9f424 */
    if ((a0 == 0x0 ) goto L_100c9f5a8;  /* 0x100c9f434 */
    goto L_100c9f438;  /* 0x100c9f434 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint64_t *)(a0 + 0x48)) == a1 ? 1 : 0);  /* 0x100c9f444 */
    if (((*(uint64_t *)(a0 + 0x48)) == a1 ) goto L_100c9f458;  /* 0x100c9f454 */
    goto L_100c9f45c;  /* 0x100c9f454 */
    *(uint64_t *)(frame + 0x80) = ((*(uint64_t *)(a0 + 0x1140)) == a1 ? 1 : 0);  /* 0x100c9f468 */
    if (((*(uint64_t *)(a0 + 0x1140)) == a1 ) goto L_100c9f504;  /* 0x100c9f478 */
    goto L_100c9f47c;  /* 0x100c9f478 */
    *(uint64_t *)(frame + 0x40) = ((*(int32_t *)(a0 + 0x1f30)) == 0x0 ? 1 : 0);  /* 0x100c9f490 */
    if (((*(int32_t *)(a0 + 0x1f30)) == 0x0 ) goto L_100c9f5a8;  /* 0x100c9f4a0 */
    goto L_100c9f4a4;  /* 0x100c9f4a0 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(*(uint64_t *)(a0 + 0x1f38))) == a1 ? 1 : 0);  /* 0x100c9f4b0 */
    if (((*(uint64_t *)(*(uint64_t *)(a0 + 0x1f38))) == a1 ) goto L_100c9f4e4;  /* 0x100c9f4c0 */
    goto L_100c9f4c4;  /* 0x100c9f4c0 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x1f38)) + 0x10 == (*(uint64_t *)(a0 + 0x1f38)) + (*(int32_t *)(a0 + 0x1f30)) ? 1 : 0);  /* 0x100c9f4d0 */
    uint64_t v10_f4d8 = dispatch_table_101d78fb0[((*(uint64_t *)(a0 + 0x1f38)) + 0x10 == (*(uint64_t *)(a0 + 0x1f38)) + (*(int32_t *)(a0 + 0x1f30)) ? 1 : 0)];  /* 0x100c9f4d8 */
    goto *(v10_f4d8);  /* unresolved indirect jump */  /* 0x100c9f4e0 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x1f38)) + 0x10 == (*(uint64_t *)(a0 + 0x1f38)) + (*(int32_t *)(a0 + 0x1f30)) ? 1 : 0);  /* 0x100c9f4f0 */
    uint64_t v10_f4f8 = dispatch_table_101d78fb0[((*(uint64_t *)(a0 + 0x1f38)) + 0x10 == (*(uint64_t *)(a0 + 0x1f38)) + (*(int32_t *)(a0 + 0x1f30)) ? 1 : 0)];  /* 0x100c9f4f8 */
    goto *(v10_f4f8);  /* unresolved indirect jump */  /* 0x100c9f500 */
    uint64_t t_f504 = sub_100d872e4(t_f334, (*(uint64_t *)(a0 + 0x70)) + 0x8 + 0x8, v8_f304 << 0x3, a3, a4, a5);  /* 0x100c9f504 */
    *(uint64_t *)(frame + 0x70) = (a0 == t_f504 ? 1 : 0);  /* 0x100c9f510 */
    if ((a0 == t_f504 ) goto L_100c9f570;  /* 0x100c9f520 */
    goto L_100c9f524;  /* 0x100c9f520 */
    uint64_t t_f52c = sub_100d94948(a0, (*(uint64_t *)(a0 + 0x70)) + 0x8 + 0x8, v8_f304 << 0x3, a3, a4, a5);  /* 0x100c9f52c */
    uint64_t t_f53c = sub_100dda41c(0x0, (*(uint64_t *)(a0 + 0x70)) + 0x8 + 0x8, v8_f304 << 0x3, a3, a4, a5);  /* 0x100c9f53c */
    uint64_t t_f544 = sub_100d94948(t_f504, (*(uint64_t *)(a0 + 0x70)) + 0x8 + 0x8, v8_f304 << 0x3, a3, a4, a5);  /* 0x100c9f544 */
    *(uint64_t *)(frame + 0x40) = ((*(int32_t *)(a0 + 0x1f30)) == (*(uint32_t *)(a0 + 0x1150)) ? 1 : 0);  /* 0x100c9f55c */
    if (((*(int32_t *)(a0 + 0x1f30)) == (*(uint32_t *)(a0 + 0x1150)) ) goto L_100c9f5a8;  /* 0x100c9f56c */
    goto L_100c9f4a4;  /* 0x100c9f56c */
    uint64_t t_f57c = sub_100dda41c(0x0, (*(uint64_t *)(a0 + 0x70)) + 0x8 + 0x8, v8_f304 << 0x3, a3, a4, a5);  /* 0x100c9f57c */
    *(uint64_t *)(frame + 0x40) = ((*(int32_t *)(a0 + 0x1f30)) == (*(uint32_t *)(a0 + 0x1150)) ? 1 : 0);  /* 0x100c9f594 */
    if (((*(int32_t *)(a0 + 0x1f30)) == (*(uint32_t *)(a0 + 0x1150)) ) goto L_100c9f5a8;  /* 0x100c9f5a4 */
    goto L_100c9f4a4;  /* 0x100c9f5a4 */
    *(uint64_t *)(frame + 0x0) = ((x24 + (*(uint32_t *)(a0 + 0x1150))) == (x24 + (*(int32_t *)(a0 + 0x2a0))) ? 1 : 0);  /* 0x100c9f5b4 */
    if (((x24 + (*(uint32_t *)(a0 + 0x1150))) == (x24 + (*(int32_t *)(a0 + 0x2a0))) ) goto L_100c9f5c8;  /* 0x100c9f5c4 */
    goto L_100c9f3d0;  /* 0x100c9f5c4 */
    return t_f57c;  /* 0x100c9f5e0 */
    uint64_t t_f5e4 = sub_10174aae8(t_f57c, (*(uint64_t *)(a0 + 0x70)) + 0x8 + 0x8, v8_f304 << 0x3, a3, a4, a5);  /* 0x100c9f5e4 */
    uint64_t t_f5e8 = sub_101749fd0(t_f5e4, (*(uint64_t *)(a0 + 0x70)) + 0x8 + 0x8, v8_f304 << 0x3, a3, a4, a5);  /* 0x100c9f5e8 */
    uint64_t t_f5ec = sub_10174a6b4(t_f5e8, (*(uint64_t *)(a0 + 0x70)) + 0x8 + 0x8, v8_f304 << 0x3, a3, a4, a5);  /* 0x100c9f5ec */
    uint64_t t_f5f0 = sub_10174a2f0(t_f5ec, (*(uint64_t *)(a0 + 0x70)) + 0x8 + 0x8, v8_f304 << 0x3, a3, a4, a5);  /* 0x100c9f5f0 */
    /* 0x100c9f600: umaddl x0, w9, w12, x11 */
    *(uint64_t *)(frame + 0x350) = ((*(uint64_t *)(t_f5f0 + 0x78)) == a1 ? 1 : 0);  /* 0x100c9f610 */
    if (((*(uint64_t *)(t_f5f0 + 0x78)) == a1 ) goto L_100c9f1e0;  /* 0x100c9f620 */
    goto L_100c9f624;  /* 0x100c9f620 */
    uint64_t v10_f634 = ((0x101d78fc0 & (*(uint32_t *)(a0 + 0x1150))) + (0x101d78fc0 | (*(uint32_t *)(a0 + 0x1150))) < (dispatch_table_101d78fc0[((x24 + (*(uint32_t *)(a0 + 0x1150))) == (x24 + (*(int32_t *)(a0 + 0x2a0))) ? 1 : 0)]) ? 1 : 0);  /* 0x100c9f634 */
    *(uint64_t *)(frame + 0x330) = v10_f634;  /* 0x100c9f638 */
    goto *(dispatch_101d78f00[v10_f634]);  /* table 101d78f00, 64 entries; first: 0x100c9f23c, 0x100c9f5f4, 0x100c9f358, 0x100c9f3a4, 0x100c9f374, 0x100c9f5f0 ... */  /* 0x100c9f648 */
}

// ---- 0x100c9f64c..0x100c9f6c8 (31 insns) ----
uint64_t sub_100c9f64c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_f6a8;
L_100c9f64c:;
    *(uint64_t *)(frame + 0x14) = 0x101d78fd0;  /* 0x100c9f66c */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100c9f680 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c9f68c */
    *(uint64_t *)(frame + 0x0) = 0x6c9;  /* 0x100c9f694 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100c9f6ac;  /* 0x100c9f69c */
    goto L_100c9f6a0;  /* 0x100c9f69c */
    uint64_t t_f6a8 = sub_100ca51c0(*(uint64_t *)(a0 + 0x8), a0, 0x0, a3, a4, a5);  /* 0x100c9f6a8 */
    *(uint64_t *)(a0 + 0x30) = 0;  /* 0x100c9f6ac */
    *(uint8_t *)(a0 + 0x34) = 0;  /* 0x100c9f6b0 */
    *(uint64_t *)(a0) = 0;  /* 0x100c9f6b4 */
    return t_f6a8;  /* 0x100c9f6c4 */
}

// ---- 0x100c9f6c8..0x100c9f8a4 (119 insns) ----
uint64_t sub_100c9f6c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_f7c8;
    uint64_t t_f7dc;
    uint64_t t_f828;
    uint64_t t_f864;
    uint64_t t_f880;
    uint64_t t_f89c;
    uint64_t t_f8a0;
L_100c9f6c8:;
    *(uint64_t *)(frame + 0x84) = 0x101d78fe0;  /* 0x100c9f6e8 */
    *(uint64_t *)(frame + 0x74) = 0x101d78ff0;  /* 0x100c9f700 */
    *(uint64_t *)(frame + 0x80) = ((a1 - 0x10) < (-65535) ? 1 : 0);  /* 0x100c9f710 */
    *(uint64_t *)(frame + 0x64) = 0x101d79000;  /* 0x100c9f714 */
    *(uint64_t *)(frame + 0x50) = 0x6cf;  /* 0x100c9f71c */
    *(uint64_t *)(frame + 0x44) = 0x101d79010;  /* 0x100c9f728 */
    *(uint64_t *)(frame + 0x34) = 0x101d79020;  /* 0x100c9f734 */
    *(uint64_t *)(frame + 0x20) = 0x6d2;  /* 0x100c9f73c */
    *(uint64_t *)(frame + 0x14) = 0x101d79030;  /* 0x100c9f748 */
    *(uint64_t *)(frame + 0x54) = 0x101d6cae0;  /* 0x100c9f754 */
    *(uint64_t *)(frame + 0x24) = 0x101d6cae0;  /* 0x100c9f758 */
    *(uint64_t *)(frame + 0x4) = 0x101d6cae0;  /* 0x100c9f760 */
    *(uint64_t *)(frame + 0x0) = 0x6d4;  /* 0x100c9f768 */
    if (((a1 - 0x10) < (-65535) ) goto L_100c9f89c;  /* 0x100c9f770 */
    goto L_100c9f774;  /* 0x100c9f770 */
    *(uint64_t *)(frame + 0x70) = ((a2 - 0x10) < (-65535) ? 1 : 0);  /* 0x100c9f784 */
    if (((a2 - 0x10) < (-65535) ) goto L_100c9f8a0;  /* 0x100c9f794 */
    goto L_100c9f798;  /* 0x100c9f794 */
    *(uint64_t *)(frame + 0x60) = ((*(uint64_t *)(a0 + 0x2b0)) == 0x0 ? 1 : 0);  /* 0x100c9f7b0 */
    if (((*(uint64_t *)(a0 + 0x2b0)) == 0x0 ) goto L_100c9f7c4;  /* 0x100c9f7c0 */
    goto L_100c9f7cc;  /* 0x100c9f7c0 */
    uint64_t t_f7c8 = sub_100c62064(a0, a1, a2, a3, a4, a5);  /* 0x100c9f7c8 */
    uint64_t t_f7dc = sub_100c9f8a4(a0, a1, a2, 0x0, a4, a5);  /* 0x100c9f7dc */
    *(uint64_t *)(frame + 0x40) = (t_f7dc == 0x1 ? 1 : 0);  /* 0x100c9f7ec */
    if ((t_f7dc == 0x1 ) goto L_100c9f884;  /* 0x100c9f7fc */
    goto L_100c9f800;  /* 0x100c9f7fc */
    *(uint64_t *)(frame + 0x30) = (a3 == 0x0 ? 1 : 0);  /* 0x100c9f808 */
    if ((a3 == 0x0 ) goto L_100c9f844;  /* 0x100c9f818 */
    goto L_100c9f81c;  /* 0x100c9f818 */
    uint64_t t_f828 = sub_100ca0df4(a0, t_f7dc, a3, 0x0, a4, a5);  /* 0x100c9f828 */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)(a0 + 0x51);  /* 0x100c9f830 */
    goto *(dispatch_101d79030[*(uint8_t *)(a0 + 0x51)]);  /* table 101d79030, 64 entries; first: 0x100c9f884, 0x100c9f85c, 0x100ca0118, 0x100c9fc70, 0x100ca0160, 0x100ca0dd8 ... */  /* 0x100c9f840 */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)(a0 + 0x51);  /* 0x100c9f848 */
    goto *(dispatch_101d79030[*(uint8_t *)(a0 + 0x51)]);  /* table 101d79030, 64 entries; first: 0x100c9f884, 0x100c9f85c, 0x100ca0118, 0x100c9fc70, 0x100ca0160, 0x100ca0dd8 ... */  /* 0x100c9f858 */
    uint64_t t_f864 = sub_100ca0f48(a0, t_f7dc, a3, 0x0, a4, a5);  /* 0x100c9f864 */
    uint64_t t_f880 = sub_100c60c68(a0, *(uint64_t *)(a0 + 0x38), *(uint16_t *)(t_f864), *(uint16_t *)(t_f864 + 0x2), *(uint16_t *)(t_f864 + 0x4), *(uint16_t *)(t_f864 + 0x6));  /* 0x100c9f880 */
    return t_f7dc;  /* 0x100c9f898 */
    uint64_t t_f89c = sub_10174b688(t_f7dc, *(uint64_t *)(a0 + 0x38), *(uint16_t *)(t_f864), *(uint16_t *)(t_f864 + 0x2), *(uint16_t *)(t_f864 + 0x4), *(uint16_t *)(t_f864 + 0x6));  /* 0x100c9f89c */
    uint64_t t_f8a0 = sub_10174b150(t_f89c, *(uint64_t *)(a0 + 0x38), *(uint16_t *)(t_f864), *(uint16_t *)(t_f864 + 0x2), *(uint16_t *)(t_f864 + 0x4), *(uint16_t *)(t_f864 + 0x6));  /* 0x100c9f8a0 */
}

// ---- 0x100c9f8a4..0x100ca0df4 (1364 insns) ----
uint64_t sub_100c9f8a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x530];
    uint64_t t_2c0;
    uint64_t t_588;
    uint64_t t_878;
    uint64_t t_8b4;
    uint64_t t_a48;
    uint64_t t_ac0;
    uint64_t t_b64;
    uint64_t t_b98;
    uint64_t t_ba0;
    uint64_t t_d38;
    uint64_t t_d6c;
    uint64_t t_d74;
    uint64_t t_db8;
    uint64_t t_dd0;
    uint64_t t_dd4;
    uint64_t t_dd8;
    uint64_t t_ddc;
    uint64_t t_de0;
    uint64_t t_de4;
    uint64_t t_de8;
    uint64_t t_dec;
    uint64_t t_df0;
    uint64_t v0_d34;
    uint64_t v10_358;
    uint64_t v10_3a0;
    uint64_t v10_540;
    uint64_t v10_6f8;
    uint64_t v10_724;
    uint64_t v10_760;
    uint64_t v10_c18;
    uint64_t v10_c50;
    uint64_t v10_c58;
    uint64_t v11_35c;
    uint64_t v11_3a4;
    uint64_t v11_3d8;
    uint64_t v11_9dc;
    uint64_t v11_a14;
    uint64_t v11_a1c;
    uint64_t v12_3dc;
    uint64_t v12_77c;
    uint64_t v12_7ac;
    uint64_t v12_9d8;
    uint64_t v13_730;
    uint64_t v13_750;
    uint64_t v25_b5c;
    uint64_t v28_504;
    uint64_t v8_218;
    uint64_t v8_2a0;
    uint64_t v8_4bc;
    uint64_t v8_4e4;
    uint64_t v8_56c;
    uint64_t v8_5b0;
    uint64_t v8_7d4;
    uint64_t v8_89c;
    uint64_t v8_a84;
    uint64_t v8_cc8;
    uint64_t v9_248;
    uint64_t v9_5fc;
    uint64_t v9_888;
    uint64_t v9_a68;
    uint64_t v9_c1c;
    uint64_t v9_c34;
    uint64_t v9_c70;
L_100c9f8a4:;
    *(uint64_t *)(frame + 0x520) = 0x101d79040;  /* 0x100c9f8dc */
    *(uint64_t *)(frame + 0x51c) = ((*(uint32_t *)(0x102080a58)) == 0x0 ? 1 : 0);  /* 0x100c9f8f4 */
    *(uint64_t *)(frame + 0x510) = 0x101d6cae0;  /* 0x100c9f908 */
    *(uint64_t *)(frame + 0x50c) = 0x6d6;  /* 0x100c9f910 */
    *(uint64_t *)(frame + 0x500) = 0x101d79050;  /* 0x100c9f91c */
    *(uint64_t *)(frame + 0x4f0) = 0x101d79060;  /* 0x100c9f928 */
    *(uint64_t *)(frame + 0x4e0) = 0x101d79070;  /* 0x100c9f934 */
    *(uint64_t *)(frame + 0x4d0) = 0x101d79080;  /* 0x100c9f940 */
    *(uint64_t *)(frame + 0x4c0) = 0x101d79090;  /* 0x100c9f94c */
    *(uint64_t *)(frame + 0x4b0) = 0x101d790a0;  /* 0x100c9f958 */
    *(uint64_t *)(frame + 0x4a0) = 0x101d790b0;  /* 0x100c9f964 */
    *(uint64_t *)(frame + 0x490) = 0x101d6cae0;  /* 0x100c9f968 */
    *(uint64_t *)(frame + 0x48c) = 0x6ea;  /* 0x100c9f970 */
    *(uint64_t *)(frame + 0x480) = 0x101d790c0;  /* 0x100c9f97c */
    *(uint64_t *)(frame + 0x470) = 0x101d6cae0;  /* 0x100c9f980 */
    *(uint64_t *)(frame + 0x46c) = 0x6e7;  /* 0x100c9f988 */
    *(uint64_t *)(frame + 0x460) = 0x101d790d0;  /* 0x100c9f994 */
    *(uint64_t *)(frame + 0x450) = 0x101d790e0;  /* 0x100c9f9a0 */
    *(uint64_t *)(frame + 0x440) = 0x101d790f0;  /* 0x100c9f9ac */
    *(uint64_t *)(frame + 0x430) = 0x101d6cae0;  /* 0x100c9f9b0 */
    *(uint64_t *)(frame + 0x42c) = 0x6e7;  /* 0x100c9f9b4 */
    *(uint64_t *)(frame + 0x420) = 0x101d79100;  /* 0x100c9f9c8 */
    *(uint64_t *)(frame + 0x410) = 0x101d79110;  /* 0x100c9f9cc */
    *(uint64_t *)(frame + 0x400) = 0x101d6cae0;  /* 0x100c9f9d0 */
    *(uint64_t *)(frame + 0x3fc) = 0x6ea;  /* 0x100c9f9d4 */
    *(uint64_t *)(frame + 0x3f0) = 0x101d79120;  /* 0x100c9f9e0 */
    *(uint64_t *)(frame + 0x3e0) = 0x101d79130;  /* 0x100c9f9ec */
    *(uint64_t *)(frame + 0x3d0) = 0x101d79140;  /* 0x100c9f9f8 */
    *(uint64_t *)(frame + 0x3c0) = 0x101d6cae0;  /* 0x100c9f9fc */
    *(uint64_t *)(frame + 0x3bc) = 0x6ee;  /* 0x100c9fa04 */
    *(uint64_t *)(frame + 0x3b0) = 0x101d79150;  /* 0x100c9fa10 */
    *(uint64_t *)(frame + 0x3a0) = 0x101d79160;  /* 0x100c9fa1c */
    *(uint64_t *)(frame + 0x390) = 0x101d79170;  /* 0x100c9fa28 */
    *(uint64_t *)(frame + 0x380) = 0x101d79180;  /* 0x100c9fa34 */
    *(uint64_t *)(frame + 0x370) = 0x101d79190;  /* 0x100c9fa40 */
    *(uint64_t *)(frame + 0x360) = 0x101d791a0;  /* 0x100c9fa4c */
    *(uint64_t *)(frame + 0x350) = 0x101d6cae0;  /* 0x100c9fa50 */
    *(uint64_t *)(frame + 0x34c) = 0x6f7;  /* 0x100c9fa58 */
    *(uint64_t *)(frame + 0x340) = 0x101d791b0;  /* 0x100c9fa64 */
    *(uint64_t *)(frame + 0x330) = 0x101d791c0;  /* 0x100c9fa70 */
    *(uint64_t *)(frame + 0x320) = 0x101d791d0;  /* 0x100c9fa7c */
    *(uint64_t *)(frame + 0x310) = 0x101d791e0;  /* 0x100c9fa88 */
    *(uint64_t *)(frame + 0x300) = 0x101d791f0;  /* 0x100c9fa94 */
    *(uint64_t *)(frame + 0x2f0) = 0x101d6cae0;  /* 0x100c9fa98 */
    *(uint64_t *)(frame + 0x2ec) = 0x6fd;  /* 0x100c9faa0 */
    *(uint64_t *)(frame + 0x2e0) = 0x101d79200;  /* 0x100c9faac */
    *(uint64_t *)(frame + 0x2d0) = 0x101d79210;  /* 0x100c9fab8 */
    *(uint64_t *)(frame + 0x2c0) = 0x101d79220;  /* 0x100c9fac4 */
    *(uint64_t *)(frame + 0x2b0) = 0x101d79230;  /* 0x100c9fad0 */
    *(uint64_t *)(frame + 0x2a0) = 0x101d6cae0;  /* 0x100c9fad4 */
    *(uint64_t *)(frame + 0x29c) = 0x702;  /* 0x100c9fadc */
    *(uint64_t *)(frame + 0x290) = 0x101d79240;  /* 0x100c9fae8 */
    *(uint64_t *)(frame + 0x280) = 0x101d79250;  /* 0x100c9faf4 */
    *(uint64_t *)(frame + 0x270) = 0x101d79260;  /* 0x100c9fb00 */
    *(uint64_t *)(frame + 0x260) = 0x101d79270;  /* 0x100c9fb0c */
    *(uint64_t *)(frame + 0x250) = 0x101d79280;  /* 0x100c9fb18 */
    *(uint64_t *)(frame + 0x240) = 0x101d6cae0;  /* 0x100c9fb1c */
    *(uint64_t *)(frame + 0x23c) = 0x72b;  /* 0x100c9fb24 */
    *(uint64_t *)(frame + 0x230) = 0x101d79290;  /* 0x100c9fb30 */
    *(uint64_t *)(frame + 0x220) = 0x101d6cae0;  /* 0x100c9fb34 */
    *(uint64_t *)(frame + 0x21c) = 0x70a;  /* 0x100c9fb3c */
    *(uint64_t *)(frame + 0x210) = 0x101d792a0;  /* 0x100c9fb48 */
    *(uint64_t *)(frame + 0x200) = 0x101d6cae0;  /* 0x100c9fb4c */
    *(uint64_t *)(frame + 0x1fc) = 0x711;  /* 0x100c9fb54 */
    *(uint64_t *)(frame + 0x1f0) = 0x101d792b0;  /* 0x100c9fb60 */
    *(uint64_t *)(frame + 0x1e0) = 0x101d6cae0;  /* 0x100c9fb64 */
    *(uint64_t *)(frame + 0x1dc) = 0x70e;  /* 0x100c9fb6c */
    *(uint64_t *)(frame + 0x1d0) = 0x101d792c0;  /* 0x100c9fb78 */
    *(uint64_t *)(frame + 0x1c0) = 0x101d6cae0;  /* 0x100c9fb7c */
    *(uint64_t *)(frame + 0x1bc) = 0x710;  /* 0x100c9fb84 */
    *(uint64_t *)(frame + 0x1b0) = 0x101d6cae0;  /* 0x100c9fb88 */
    *(uint64_t *)(frame + 0x1ac) = 0x711;  /* 0x100c9fb8c */
    *(uint64_t *)(frame + 0x1a0) = 0x101d792d0;  /* 0x100c9fb98 */
    *(uint64_t *)(frame + 0x190) = 0x101d792e0;  /* 0x100c9fba4 */
    *(uint64_t *)(frame + 0x180) = 0x101d792f0;  /* 0x100c9fbb0 */
    *(uint64_t *)(frame + 0x170) = 0x101d79300;  /* 0x100c9fbbc */
    *(uint64_t *)(frame + 0x160) = 0x101d6cae0;  /* 0x100c9fbc0 */
    *(uint64_t *)(frame + 0x15c) = 0x72b;  /* 0x100c9fbc4 */
    *(uint64_t *)(frame + 0x150) = 0x101d79310;  /* 0x100c9fbd8 */
    *(uint64_t *)(frame + 0x140) = 0x101d79320;  /* 0x100c9fbdc */
    *(uint64_t *)(frame + 0x130) = 0x101d79330;  /* 0x100c9fbe8 */
    *(uint64_t *)(frame + 0x120) = 0x101d6cae0;  /* 0x100c9fbec */
    *(uint64_t *)(frame + 0x11c) = 0x71d;  /* 0x100c9fbf4 */
    *(uint64_t *)(frame + 0x110) = 0x101d79340;  /* 0x100c9fc00 */
    *(uint64_t *)(frame + 0x100) = 0x101d6cae0;  /* 0x100c9fc04 */
    *(uint64_t *)(frame + 0xfc) = 0x71f;  /* 0x100c9fc0c */
    *(uint64_t *)(frame + 0xf0) = 0x101d6cae0;  /* 0x100c9fc10 */
    *(uint64_t *)(frame + 0xec) = 0x720;  /* 0x100c9fc20 */
    *(uint64_t *)(frame + 0xe0) = 0x101d79350;  /* 0x100c9fc24 */
    *(uint64_t *)(frame + 0xd0) = 0x101d6cae0;  /* 0x100c9fc28 */
    *(uint64_t *)(frame + 0xcc) = 0x728;  /* 0x100c9fc38 */
    *(uint64_t *)(frame + 0xc0) = 0x101d79360;  /* 0x100c9fc3c */
    *(uint64_t *)(frame + 0xb0) = 0x101d79370;  /* 0x100c9fc48 */
    *(uint64_t *)(frame + 0xa0) = 0x101d6cae0;  /* 0x100c9fc4c */
    *(uint64_t *)(frame + 0x9c) = 0x728;  /* 0x100c9fc50 */
    *(uint64_t *)(frame + 0x90) = 0x101d79380;  /* 0x100c9fc5c */
    *(uint64_t *)(frame + 0x80) = 0x101d6cae0;  /* 0x100c9fc60 */
    *(uint64_t *)(frame + 0x7c) = 0x72b;  /* 0x100c9fc64 */
    if (((*(uint32_t *)(0x102080a58)) == 0x0 ) goto L_100c9fc70;  /* 0x100c9fc6c */
    goto L_100ca0118;  /* 0x100c9fc6c */
    *(uint8_t *)(0x101d5ad70) = (0x9c & ~ 0xc7) | 0x43;  /* 0x100c9fc98 */
    *(uint8_t *)(0x101d5ad70 + 0x1) = 0xbf & (0xd9 | ~ 0xbf);  /* 0x100c9fcb8 */
    *(uint8_t *)(0x101d5ad70 + 0x2) = (0x5d & ~ 0x29) | 0x20 ^ 0x1b;  /* 0x100c9fcdc */
    *(uint8_t *)(0x101d5ad70 + 0x3) = 0xffffff6e;  /* 0x100c9fce8 */
    *(uint8_t *)(0x101d5ad70 + 0x4) = 0x74;  /* 0x100c9fcf4 */
    *(uint8_t *)(0x101d5ad70 + 0x5) = 0x5d;  /* 0x100c9fd04 */
    *(uint8_t *)(0x101d5ad70 + 0x6) = 0x64;  /* 0x100c9fd1c */
    *(uint8_t *)(0x101d5ad70 + 0x7) = 0x46;  /* 0x100c9fd2c */
    *(uint8_t *)(0x101d5ad70 + 0x8) = 0x61;  /* 0x100c9fd3c */
    *(uint8_t *)(0x101d5ad70 + 0x9) = (0x7e & ~ 0x17) | 0x1;  /* 0x100c9fd54 */
    *(uint8_t *)(0x101d5ad70 + 0xa) = 0x6c;  /* 0x100c9fd64 */
    *(uint8_t *)(0x101d5ad70 + 0xb) = 0x65;  /* 0x100c9fd70 */
    *(uint8_t *)(0x101d5ad70 + 0xc) = (0x5d & ~ 0x39) | 0x20;  /* 0x100c9fd84 */
    *(uint8_t *)(0x101d5ad70 + 0xd) = 0x2c;  /* 0x100c9fd98 */
    *(uint8_t *)(0x101d5ad70 + 0xe) = 0x89 | (0x16 & ~ 0x99);  /* 0x100c9fdb8 */
    *(uint8_t *)(0x101d5ad70 + 0xf) = 0x61;  /* 0x100c9fdc8 */
    *(uint8_t *)(0x101d5ad70 + 0x10) = 0xde & (0xb9 | ~ 0xda);  /* 0x100c9fde8 */
    *(uint8_t *)(0x101d5ad70 + 0x11) = 0x6b;  /* 0x100c9fdf8 */
    *(uint8_t *)(0x101d5ad70 + 0x12) = (0x3e & ~ 0x57) | 0x41;  /* 0x100c9fe10 */
    *(uint8_t *)(0x101d5ad70 + 0x13) = 0x7f;  /* 0x100c9fe28 */
    *(uint8_t *)(0x101d5ad70 + 0x14) = (0x51 | ~ 0xc9) & 0xef;  /* 0x100c9fe44 */
    *(uint8_t *)(0x101d5ad70 + 0x15) = 0x20;  /* 0x100c9fe54 */
    *(uint8_t *)(0x101d5ad70 + 0x16) = 0x7d;  /* 0x100c9fe68 */
    *(uint8_t *)(0x101d5ad70 + 0x17) = (0xa & ~ 0x40) | 0x40 ^ 0x2e;  /* 0x100c9fe8c */
    *(uint8_t *)(0x101d5ad70 + 0x18) = 0x7e;  /* 0x100c9fea0 */
    *(uint8_t *)(0x101d5ad70 + 0x19) = 0x25;  /* 0x100c9feb0 */
    *(uint8_t *)(0x101d5ad70 + 0x1a) = (0x9d & ~ 0xf9) | 0x60;  /* 0x100c9fecc */
    *(uint8_t *)(0x101d5ad70 + 0x1b) = 0x20;  /* 0x100c9fedc */
    *(uint8_t *)(0x101d5ad70 + 0x1c) = 0x5 | (0xb8 & ~ 0x35);  /* 0x100c9fef8 */
    *(uint8_t *)(0x101d5ad70 + 0x1d) = 0x65;  /* 0x100c9ff08 */
    *(uint8_t *)(0x101d5ad70 + 0x1e) = 0x7f;  /* 0x100c9ff1c */
    *(uint8_t *)(0x101d5ad70 + 0x1f) = (0x96 & ~ 0xe2) | 0x60;  /* 0x100c9ff38 */
    *(uint8_t *)(0x101d5ad70 + 0x20) = 0x77;  /* 0x100c9ff50 */
    *(uint8_t *)(0x101d5ad70 + 0x21) = 0xffffff6e;  /* 0x100c9ff5c */
    *(uint8_t *)(0x101d5ad70 + 0x22) = 0xcccccc67;  /* 0x100c9ff68 */
    *(uint8_t *)(0x101d5ad70 + 0x23) = 0x6c;  /* 0x100c9ff78 */
    *(uint8_t *)(0x101d5ad70 + 0x24) = 0x65;  /* 0x100c9ff84 */
    *(uint8_t *)(0x101d5ad70 + 0x25) = 0x2e;  /* 0x100c9ff90 */
    *(uint8_t *)(0x101d5ad70 + 0x26) = 0x20;  /* 0x100c9ff9c */
    *(uint8_t *)(0x101d5ad70 + 0x27) = 0x52;  /* 0x100c9ffa8 */
    *(uint8_t *)(0x101d5ad70 + 0x28) = 0x65;  /* 0x100c9ffb4 */
    *(uint8_t *)(0x101d5ad70 + 0x29) = 0x74;  /* 0x100c9ffc0 */
    *(uint8_t *)(0x101d5ad70 + 0x2a) = (0xea | ~ 0x60) & 0x75;  /* 0x100c9ffdc */
    *(uint8_t *)(0x101d5ad70 + 0x2b) = 0x72;  /* 0x100c9ffec */
    *(uint8_t *)(0x101d5ad70 + 0x2c) = 0x7f;  /* 0x100ca0004 */
    *(uint8_t *)(0x101d5ad70 + 0x2d) = 0x69;  /* 0x100ca0014 */
    *(uint8_t *)(0x101d5ad70 + 0x2e) = (0xc8 & ~ 0xa6) | 0x26;  /* 0x100ca0030 */
    *(uint8_t *)(0x101d5ad70 + 0x2f) = (0x2 & ~ 0xd9) | 0xd9 ^ 0xbc;  /* 0x100ca0050 */
    *(uint8_t *)(0x101d5ad70 + 0x30) = 0x20;  /* 0x100ca005c */
    *(uint8_t *)(0x101d5ad70 + 0x31) = 0xfb & (0x9d | ~ 0xfb);  /* 0x100ca0074 */
    *(uint8_t *)(0x101d5ad70 + 0x32) = 0x61;  /* 0x100ca0084 */
    *(uint8_t *)(0x101d5ad70 + 0x33) = 0x6c;  /* 0x100ca0094 */
    *(uint8_t *)(0x101d5ad70 + 0x34) = 0xffffff6c;  /* 0x100ca00a0 */
    *(uint8_t *)(0x101d5ad70 + 0x35) = 0x77;  /* 0x100ca00b4 */
    *(uint8_t *)(0x101d5ad70 + 0x36) = 0x61;  /* 0x100ca00c4 */
    *(uint8_t *)(0x101d5ad70 + 0x37) = 0x63;  /* 0x100ca00d0 */
    *(uint8_t *)(0x101d5ad70 + 0x38) = 0xffffffffffffffeb;  /* 0x100ca00e4 */
    *(uint8_t *)(0x101d5ad70 + 0x39) = 0x2e;  /* 0x100ca0104 */
    *(uint8_t *)(0x101d5ad70 + 0x3a) = 0xa;  /* 0x100ca0108 */
    *(uint8_t *)(0x101d5ad70 + 0x3b) = 0xffffffffffffffe1;  /* 0x100ca0114 */
    *(uint64_t *)(0x102080a58) = 0x1;  /* 0x100ca011c */
    *(uint64_t *)(frame + 0x70) = (frame + 0x0) - 0x10;  /* 0x100ca012c */
    *(uint64_t *)(frame + 0x4fc) = ((a1 & 0xffff0000) + (a1 | 0xffff0000) < (-65535) ? 1 : 0);  /* 0x100ca014c */
    if (((a1 & 0xffff0000) + (a1 | 0xffff0000) < (-65535) ) goto L_100ca0dd8;  /* 0x100ca015c */
    goto L_100ca0160;  /* 0x100ca015c */
    *(uint64_t *)(frame + 0x4ec) = ((a2 - 0x10) < (-65535) ? 1 : 0);  /* 0x100ca016c */
    if (((a2 - 0x10) < (-65535) ) goto L_100ca0ddc;  /* 0x100ca017c */
    goto L_100ca0180;  /* 0x100ca017c */
    /* ldr d0, [x28 + 0xa8] (untracked base) */
    /* 0x100ca018c: fmov s1, w1 */
    /* 0x100ca0194: smax v0.2s, v0.2s, v1.2s */
    /* [x28 + 0xa8] = x0; (untracked base) */  /* 0x100ca0198 */
    *(uint64_t *)(frame + 0x78) = (*(uint32_t *)(a0 + 0x8)) + a2;  /* 0x100ca01b0 */
    /* 0x100ca01b4: ccmp w8, #0, #4, ne */
    *(uint64_t *)(frame + 0x4dc) = ((*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1 != x0 ? 1 : 0) ^ x0;  /* 0x100ca01c0 */
    *(uint64_t *)(frame + 0x30) = a2;  /* 0x100ca01cc */
    goto *(dispatch_101d79070[((*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1 != x0 ? 1 : 0) ^ x0]);  /* table 101d79070, 64 entries; first: 0x100ca01d8, 0x100ca08b8, 0x100ca08b4, 0x100ca0234, 0x100ca0254, 0x100ca0840 ... */  /* 0x100ca01d4 */
    *(uint64_t *)(frame + 0x18) = a1;  /* 0x100ca01d8 */
    *(uint64_t *)(frame + 0x28) = a3;  /* 0x100ca01dc */
    *(uint64_t *)(frame + 0x24) = (*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1;  /* 0x100ca01e0 */
    *(uint64_t *)(frame + 0x58) = x28 + x0;  /* 0x100ca01ec */
    /* ldr w8, [x28 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x4cc) = ((*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1 - x0 + x0 / x0 * x0 / x0 msub x0 == x0 ? 1 : 0);  /* 0x100ca0210 */
    uint64_t v8_218 = dispatch_table_101d79080[((*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1 - x0 + x0 / x0 * x0 / x0 msub x0 == x0 ? 1 : 0)];  /* 0x100ca0218 */
    *(uint64_t *)(frame + 0x3c) = (*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1 - x0;  /* 0x100ca0228 */
    goto *(v8_218);  /* unresolved indirect jump */  /* 0x100ca0230 */
    /* ldr w8, [x280] (untracked base) */
    *(uint64_t *)(frame + 0x4bc) = ((*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1 - x0 + x0 / x0 * x0 > x0 ? 1 : 0);  /* 0x100ca0240 */
    uint64_t v9_248 = dispatch_table_101d79090[((*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1 - x0 + x0 / x0 * x0 > x0 ? 1 : 0)];  /* 0x100ca0248 */
    goto *(v9_248);  /* unresolved indirect jump */  /* 0x100ca0250 */
    /* ldr w9, [x28 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x4ac) = (x0 < (*(uint32_t *)(a0 + 0x8)) + a2 ? 1 : 0);  /* 0x100ca0264 */
    if ((x0 < (*(uint32_t *)(a0 + 0x8)) + a2 ) goto L_100ca0840;  /* 0x100ca0274 */
    goto L_100ca0278;  /* 0x100ca0274 */
    *(uint64_t *)(frame + 0x54) = x0;  /* 0x100ca0278 */
    *(uint64_t *)(frame + 0x49c) = ((*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1 - x0 + x0 / x0 * x0 + (*(uint32_t *)(a0)) > x0 ? 1 : 0);  /* 0x100ca0298 */
    uint64_t v8_2a0 = dispatch_table_101d790b0[((*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1 - x0 + x0 / x0 * x0 + (*(uint32_t *)(a0)) > x0 ? 1 : 0)];  /* 0x100ca02a0 */
    goto *(v8_2a0);  /* unresolved indirect jump */  /* 0x100ca02b0 */
    uint64_t t_2c0 = sub_100ce5898(a0, *(uint32_t *)(a0), (*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1 - x0 + x0 / x0 * x0, frame + 0x0, a4, a5);  /* 0x100ca02c0 */
    /* ldr w8, [x28 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x47c) = (x0 == x0 ? 1 : 0);  /* 0x100ca02d0 */
    if ((x0 == x0 ) goto L_100ca0388;  /* 0x100ca02e0 */
    goto L_100ca02e4;  /* 0x100ca02e0 */
    /* ldr w10, [x28 + 0x4] (untracked base) */
    *(uint64_t *)(frame + 0x45c) = ((t_2c0 + (*(uint32_t *)(a0 + 0x8)) + a2) > x0 ? 1 : 0);  /* 0x100ca02f8 */
    if (((t_2c0 + (*(uint32_t *)(a0 + 0x8)) + a2) > x0 ) goto L_100ca034c;  /* 0x100ca0308 */
    goto L_100ca030c;  /* 0x100ca0308 */
    *(uint64_t *)(frame + 0x44c) = (t_2c0 < x0 ? 1 : 0);  /* 0x100ca0318 */
    if ((t_2c0 < x0 ) goto L_100ca03d0;  /* 0x100ca0328 */
    goto L_100ca032c;  /* 0x100ca0328 */
    /* 0x100ca0330: ccmp w9, w24, #0, eq */
    *(uint64_t *)(frame + 0x43c) = (t_2c0 < x0 ? 1 : 0);  /* 0x100ca0338 */
    if ((t_2c0 < x0 ) goto L_100ca03d0;  /* 0x100ca0348 */
    goto L_100ca034c;  /* 0x100ca0348 */
    uint64_t v10_358 = (*(uint32_t *)(*(uint64_t *)(a0 + 0x8))) & (*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1 - x0 + x0 / x0 * x0;  /* 0x100ca0358 */
    uint64_t v11_35c = (*(uint32_t *)(*(uint64_t *)(a0 + 0x8))) ^ (*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1 - x0 + x0 / x0 * x0;  /* 0x100ca035c */
    /* ldr w11, [x280] (untracked base) */
    *(uint64_t *)(frame + 0x41c) = ((v11_35c + v10_358) > x0 ? 1 : 0);  /* 0x100ca0370 */
    if (((v11_35c + v10_358) > x0 ) goto L_100ca0418;  /* 0x100ca0384 */
    goto L_100ca02b4;  /* 0x100ca0384 */
    uint64_t v10_3a0 = (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8))) & (*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1 - x0 + x0 / x0 * x0;  /* 0x100ca03a0 */
    uint64_t v11_3a4 = (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8))) ^ (*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1 - x0 + x0 / x0 * x0;  /* 0x100ca03a4 */
    /* ldr w11, [x280] (untracked base) */
    *(uint64_t *)(frame + 0x41c) = ((v11_3a4 + v10_3a0) > x0 ? 1 : 0);  /* 0x100ca03b8 */
    if (((v11_3a4 + v10_3a0) > x0 ) goto L_100ca0418;  /* 0x100ca03cc */
    goto L_100ca02b4;  /* 0x100ca03cc */
    uint64_t v11_3d8 = (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8))) & (*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1 - x0 + x0 / x0 * x0;  /* 0x100ca03d8 */
    uint64_t v12_3dc = (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8))) ^ (*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1 - x0 + x0 / x0 * x0;  /* 0x100ca03dc */
    /* ldr w12, [x280] (untracked base) */
    *(uint64_t *)(frame + 0x41c) = ((v12_3dc + v11_3d8) > x0 ? 1 : 0);  /* 0x100ca03fc */
    if (((v12_3dc + v11_3d8) > x0 ) goto L_100ca0418;  /* 0x100ca0414 */
    goto L_100ca02b4;  /* 0x100ca0414 */
    *(uint64_t *)(frame + 0x40c) = ((*(uint64_t *)(a0 + 0x8)) == x0 ? 1 : 0);  /* 0x100ca0420 */
    if (((*(uint64_t *)(a0 + 0x8)) == x0 ) goto L_100ca0488;  /* 0x100ca0430 */
    goto L_100ca0434;  /* 0x100ca0430 */
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)(*(uint64_t *)(*(uint64_t *)(a0 + 0x8)));  /* 0x100ca043c */
    *(uint64_t *)(frame + 0x3ec) = (x0 == x0 ? 1 : 0);  /* 0x100ca0448 */
    if ((x0 == x0 ) goto L_100ca04ac;  /* 0x100ca0458 */
    goto L_100ca065c;  /* 0x100ca0458 */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x100ca045c */
    /* ldr w8, [x28 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x3ec) = (x0 == x0 ? 1 : 0);  /* 0x100ca0474 */
    if ((x0 == x0 ) goto L_100ca04ac;  /* 0x100ca0484 */
    goto L_100ca065c;  /* 0x100ca0484 */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x100ca0488 */
    *(uint64_t *)(frame + 0x3ec) = ((dispatch_table_101d79120[(x0 == x0 ? 1 : 0)]) == x0 ? 1 : 0);  /* 0x100ca0498 */
    if (((dispatch_table_101d79120[(x0 == x0 ? 1 : 0)]) == x0 ) goto L_100ca04ac;  /* 0x100ca04a8 */
    goto L_100ca065c;  /* 0x100ca04a8 */
    uint64_t v8_4bc = ((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8))) < (*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1 - x0 + x0 / x0 * x0 ? 1 : 0);  /* 0x100ca04bc */
    *(uint64_t *)(frame + 0x3dc) = v8_4bc;  /* 0x100ca04c0 */
    goto *(dispatch_101d79130[v8_4bc]);  /* table 101d79130, 64 entries; first: 0x100ca0500, 0x100ca04d8, 0x100ca0500, 0x100ca04d8, 0x100ca0528, 0x100ca0dd0 ... */  /* 0x100ca04d4 */
    uint64_t v8_4e4 = ((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8))) < (*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1 - x0 + x0 / x0 * x0 ? 1 : 0);  /* 0x100ca04e4 */
    *(uint64_t *)(frame + 0x3cc) = v8_4e4;  /* 0x100ca04e8 */
    goto *(dispatch_101d79140[v8_4e4]);  /* table 101d79140, 64 entries; first: 0x100ca0500, 0x100ca04d8, 0x100ca0528, 0x100ca0dd0, 0x100ca0528, 0x100ca0558 ... */  /* 0x100ca04fc */
    uint64_t v28_504 = (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8))) - (*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1 - x0 + x0 / x0 * x0;  /* 0x100ca0504 */
    *(uint64_t *)(frame + 0x3ac) = v28_504 >> x0;  /* 0x100ca050c */
    goto *(dispatch_101d79150[v28_504 >> x0]);  /* table 101d79150, 64 entries; first: 0x100ca0528, 0x100ca0dd0, 0x100ca0528, 0x100ca0558, 0x100ca0578, 0x100ca0dd4 ... */  /* 0x100ca0524 */
    uint64_t v10_540 = ((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8)) + 0x8))) > v28_504 ? 1 : 0);  /* 0x100ca0540 */
    *(uint64_t *)(frame + 0x39c) = v10_540;  /* 0x100ca0544 */
    goto *(dispatch_101d79160[v10_540]);  /* table 101d79160, 64 entries; first: 0x100ca0528, 0x100ca0558, 0x100ca0578, 0x100ca0dd4, 0x100ca05bc, 0x100ca0608 ... */  /* 0x100ca0554 */
    *(uint64_t *)(frame + 0x38c) = ((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8))) > v28_504 ? 1 : 0);  /* 0x100ca0564 */
    uint64_t v8_56c = dispatch_table_101d79170[((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8))) > v28_504 ? 1 : 0)];  /* 0x100ca056c */
    goto *(v8_56c);  /* unresolved indirect jump */  /* 0x100ca0574 */
    uint64_t t_588 = sub_100ce5898(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8), v28_504, (*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1 - x0 + x0 / x0 * x0, (frame + 0x0) - 0x10, a4, a5);  /* 0x100ca0588 */
    /* 0x100ca05a0: ccmp w0, w21, #0, le */
    *(uint64_t *)(frame + 0x37c) = ((*(uint32_t *)(a0 + 0x8)) + a2 + t_588 > (*(uint32_t *)((*(uint64_t *)(frame + 0x68)) + 0x4)) ? 1 : 0);  /* 0x100ca05a8 */
    uint64_t v8_5b0 = dispatch_table_101d79180[((*(uint32_t *)(a0 + 0x8)) + a2 + t_588 > (*(uint32_t *)((*(uint64_t *)(frame + 0x68)) + 0x4)) ? 1 : 0)];  /* 0x100ca05b0 */
    goto *(v8_5b0);  /* unresolved indirect jump */  /* 0x100ca05b8 */
    /* 0x100ca05c8: ccmp w8, w24, #8, hs */
    *(uint64_t *)(frame + 0x36c) = (t_588 < x0 ? 1 : 0);  /* 0x100ca05d0 */
    if ((t_588 < x0 ) goto L_100ca0628;  /* 0x100ca05e0 */
    goto L_100ca05e4;  /* 0x100ca05e0 */
    /* 0x100ca05ec: ccmp w28, w9, #0, eq */
    *(uint64_t *)(frame + 0x35c) = ((*(uint32_t *)((frame + 0x0) - 0x10)) < (*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) ? 1 : 0);  /* 0x100ca05f4 */
    uint64_t v9_5fc = dispatch_table_101d791a0[((*(uint32_t *)((frame + 0x0) - 0x10)) < (*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) ? 1 : 0)];  /* 0x100ca05fc */
    goto *(v9_5fc);  /* unresolved indirect jump */  /* 0x100ca0604 */
    *(uint64_t *)(frame + 0x33c) = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8)) == x0 ? 1 : 0);  /* 0x100ca0614 */
    if (((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8)) == x0 ) goto L_100ca065c;  /* 0x100ca0624 */
    goto L_100ca0500;  /* 0x100ca0624 */
    *(uint64_t *)(frame + 0x33c) = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8)) == x0 ? 1 : 0);  /* 0x100ca063c */
    *(uint64_t *)(frame + 0x60) = v28_504;  /* 0x100ca0644 */
    if (((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8)) == x0 ) goto L_100ca065c;  /* 0x100ca0658 */
    goto L_100ca0500;  /* 0x100ca0658 */
    *(uint64_t *)(frame + 0x32c) = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) == x0 ? 1 : 0);  /* 0x100ca0664 */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) == x0 ) goto L_100ca0840;  /* 0x100ca0684 */
    goto L_100ca0688;  /* 0x100ca0684 */
    *(uint64_t *)(frame + 0x31c) = ((*(uint32_t *)(a0 + 0x8)) + a2 + t_588 > (*(uint32_t *)(v28_504 + 0x4)) ? 1 : 0);  /* 0x100ca069c */
    if (((*(uint32_t *)(a0 + 0x8)) + a2 + t_588 > (*(uint32_t *)(v28_504 + 0x4)) ) goto L_100ca0840;  /* 0x100ca06ac */
    goto L_100ca06b0;  /* 0x100ca06ac */
    *(uint64_t *)(frame + 0x30c) = ((*(uint64_t *)(v28_504 + 0x20)) == x0 ? 1 : 0);  /* 0x100ca06bc */
    if (((*(uint64_t *)(v28_504 + 0x20)) == x0 ) goto L_100ca0840;  /* 0x100ca06cc */
    goto L_100ca06d0;  /* 0x100ca06cc */
    *(uint64_t *)(*(uint64_t *)(v28_504 + 0x20)) = v28_504;  /* 0x100ca06d4 */
    *(uint64_t *)((*(uint64_t *)(v28_504 + 0x20)) + 0x8) = (*(uint32_t *)(a0 + 0x8)) + a2 + t_588;  /* 0x100ca06d4 */
    *(uint64_t *)(v28_504 + 0x20) = *(uint64_t *)((*(uint64_t *)(v28_504 + 0x20)) + 0x8);  /* 0x100ca06dc */
    *(uint64_t *)(frame + 0x2fc) = ((*(uint32_t *)(*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)))) < v28_504 ? 1 : 0);  /* 0x100ca06f0 */
    uint64_t v10_6f8 = dispatch_table_101d791f0[((*(uint32_t *)(*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)))) < v28_504 ? 1 : 0)];  /* 0x100ca06f8 */
    goto *(v10_6f8);  /* unresolved indirect jump */  /* 0x100ca0700 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) = *(uint64_t *)(v28_504 + 0x20);  /* 0x100ca0704 */
    uint64_t v10_724 = (v28_504 ^ (*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1) + (v28_504 & (*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1);  /* 0x100ca0724 */
    *(uint64_t *)(frame + 0x2dc) = ((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8))) + 0x8)) == x0 ? 1 : 0);  /* 0x100ca0728 */
    uint64_t v13_730 = dispatch_table_101d79200[((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8))) + 0x8)) == x0 ? 1 : 0)];  /* 0x100ca0730 */
    goto *(v13_730);  /* unresolved indirect jump */  /* 0x100ca0738 */
    *(uint64_t *)(*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8))) = *(uint64_t *)(v28_504 + 0x20);  /* 0x100ca0740 */
    uint64_t v13_750 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8))) + 0x8)) + 0x8)) == x0 ? 1 : 0);  /* 0x100ca0750 */
    uint64_t v10_760 = (v28_504 ^ (*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1) + (v28_504 & (*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1);  /* 0x100ca0760 */
    *(uint64_t *)(frame + 0x2dc) = v13_750;  /* 0x100ca0764 */
    goto *(dispatch_101d79200[v13_750]);  /* table 101d79200, 64 entries; first: 0x100ca0778, 0x100ca07d0, 0x100ca079c, 0x100ca07d0, 0x100ca0778, 0x100ca07d0 ... */  /* 0x100ca0774 */
    uint64_t v12_77c = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8))) + 0x8)) + 0x8));  /* 0x100ca077c */
    *(uint64_t *)(frame + 0x2cc) = (v12_77c > v10_760 ? 1 : 0);  /* 0x100ca0788 */
    if ((v12_77c > v10_760 ) goto L_100ca07d0;  /* 0x100ca0798 */
    goto L_100ca079c;  /* 0x100ca0798 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8))) + 0x8)) = *(uint64_t *)(v28_504 + 0x20);  /* 0x100ca07a0 */
    *(uint64_t *)(v28_504 + 0x20) = *(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8))) + 0x8);  /* 0x100ca07a4 */
    uint64_t v12_7ac = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8))) + 0x8)) + 0x8)) + 0x8);  /* 0x100ca07ac */
    *(uint64_t *)(frame + 0x2bc) = (v12_7ac == x0 ? 1 : 0);  /* 0x100ca07b8 */
    if ((v12_7ac == x0 ) goto L_100ca07d0;  /* 0x100ca07cc */
    goto L_100ca0778;  /* 0x100ca07cc */
    *(uint64_t *)((*(uint64_t *)(v28_504 + 0x20)) + 0x8) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8))) + 0x8)) + 0x8);  /* 0x100ca07d0 */
    uint64_t v8_7d4 = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8))) + 0x8)) + 0x8));  /* 0x100ca07d4 */
    *(uint64_t *)(frame + 0x2ac) = (v8_7d4 < v10_760 ? 1 : 0);  /* 0x100ca07e0 */
    if ((v8_7d4 < v10_760 ) goto L_100ca0818;  /* 0x100ca07f0 */
    goto L_100ca07f4;  /* 0x100ca07f0 */
    /* 0x100ca07fc: ccmp w21, w8, #0, eq */
    *(uint64_t *)(frame + 0x28c) = (v28_504 == x0 ? 1 : 0);  /* 0x100ca0804 */
    if ((v28_504 == x0 ) goto L_100ca0840;  /* 0x100ca0814 */
    goto L_100ca0dbc;  /* 0x100ca0814 */
    *(uint64_t *)(0x101d79240) = v10_760;  /* 0x100ca0818 */
    /* 0x100ca0824: ccmp w21, w8, #0, eq */
    *(uint64_t *)(frame + 0x28c) = (v28_504 == x0 ? 1 : 0);  /* 0x100ca082c */
    if ((v28_504 == x0 ) goto L_100ca0840;  /* 0x100ca083c */
    goto L_100ca0dbc;  /* 0x100ca083c */
    *(uint64_t *)(frame + 0x27c) = (x0 == x0 ? 1 : 0);  /* 0x100ca0848 */
    if ((x0 == x0 ) goto L_100ca0a4c;  /* 0x100ca0858 */
    goto L_100ca085c;  /* 0x100ca0858 */
    *(uint64_t *)(frame + 0x26c) = *(uint8_t *)(v28_504 + 0xb8);  /* 0x100ca0860 */
    goto *(dispatch_101d79260[*(uint8_t *)(v28_504 + 0xb8)]);  /* table 101d79260, 64 entries; first: 0x100ca0874, 0x100ca0a4c, 0x100ca0a78, 0x100ca0d08, 0x100ca0aa4, 0x100ca0d08 ... */  /* 0x100ca0870 */
    uint64_t t_878 = sub_100cb9b0c(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8), v28_504, (*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1 - x0 + x0 / x0 * x0, (frame + 0x0) - 0x10, a4, a5);  /* 0x100ca0878 */
    uint64_t v9_888 = (*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1 - x0 + (*(uint32_t *)(v28_504 + 0x8)) / (*(uint32_t *)(v28_504 + 0x8));  /* 0x100ca0888 */
    uint64_t v8_89c = ((v9_888 * (*(uint32_t *)(v28_504 + 0x8))) / (*(uint32_t *)(v28_504 + 0x8)) msub (*(uint32_t *)(v28_504 + 0x8)) == x0 ? 1 : 0);  /* 0x100ca089c */
    *(uint64_t *)(frame + 0x22c) = v8_89c;  /* 0x100ca08a0 */
    goto *(dispatch_101d79290[v8_89c]);  /* table 101d79290, 64 entries; first: 0x100ca08b4, 0x100ca0234, 0x100ca093c, 0x100ca0ad0, 0x100ca0af4, 0x100ca0b54 ... */  /* 0x100ca08b0 */
    uint64_t t_8b4 = sub_10174c87c(t_878, v28_504, (*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1 - x0 + x0 / x0 * x0, (frame + 0x0) - 0x10, a4, a5);  /* 0x100ca08b4 */
L_100ca08c0:;
    *(uint64_t *)(v28_504 + 0xb0) = ((*(uint32_t *)(v28_504 + 0xb0)) > (x0 + 0x101d79230) ? *(uint32_t *)(v28_504 + 0xb0) : x0 + 0x101d79230);  /* 0x100ca08ec */
    *(uint64_t *)(v28_504 + 0xb8) = (v10_760 > (*(uint32_t *)(a0 + 0x8)) + a2 + x0 ? v10_760 : (*(uint32_t *)(a0 + 0x8)) + a2 + x0);  /* 0x100ca08ec */
    /* 0x100ca090c: movi v1.2s, #1 */
    *(uint64_t *)(v28_504 + 0x94) = *(uint32_t *)(v28_504 + 0x94);  /* 0x100ca0918 */
    *(uint64_t *)(frame + 0x20c) = ((*(uint32_t *)(v28_504 + 0x60)) == (0x101d79230 & (*(uint32_t *)(a0 + 0x8)) + a2) ? 1 : 0);  /* 0x100ca0928 */
    if (((*(uint32_t *)(v28_504 + 0x60)) == (0x101d79230 & (*(uint32_t *)(a0 + 0x8)) + a2) ) goto L_100ca0ad0;  /* 0x100ca0938 */
    goto L_100ca093c;  /* 0x100ca0938 */
    /* 0x100ca0948: bfi x10, x21, #0x10, #0x10 */
    /* 0x100ca0950: bfxil x10, x11, #0, #0x10 */
    *(uint64_t *)(*(uint64_t *)(v28_504 + 0x68) + *(uint32_t *)(v28_504 + 0x60)) = (a2 << (*(uint32_t *)(v28_504 + 0x94))) | v28_504;  /* 0x100ca0954 */
    *(uint64_t *)(v28_504 + 0x60) = (*(uint32_t *)(v28_504 + 0x60)) + (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0960 */
    *(uint64_t *)(frame + 0x19c) = ((frame + 0x0) - 0x10 == (*(uint32_t *)(v28_504 + 0x94)) ? 1 : 0);  /* 0x100ca096c */
    if (((frame + 0x0) - 0x10 == (*(uint32_t *)(v28_504 + 0x94)) ) goto L_100ca0980;  /* 0x100ca097c */
    goto L_100ca0bf0;  /* 0x100ca097c */
    *(uint64_t *)(frame + 0x14c) = (*(uint32_t *)(v28_504 + 0x90)) >> (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0990 */
    goto *(dispatch_101d79310[(*(uint32_t *)(v28_504 + 0x90)) >> (*(uint32_t *)(v28_504 + 0x94))]);  /* table 101d79310, 64 entries; first: 0x100ca09a4, 0x100ca0b04, 0x100ca0b28, 0x100ca0ca0, 0x100ca0b44, 0x100ca0d28 ... */  /* 0x100ca09a0 */
    *(uint64_t *)(frame + 0xbc) = ((*(uint32_t *)(v28_504 + 0x70)) > (*(uint32_t *)(v28_504 + 0x90)) ? 1 : 0);  /* 0x100ca09ac */
    if (((*(uint32_t *)(v28_504 + 0x70)) > (*(uint32_t *)(v28_504 + 0x90)) ) goto L_100ca09c0;  /* 0x100ca09bc */
    goto L_100ca0dec;  /* 0x100ca09bc */
    uint64_t v12_9d8 = ((*(uint32_t *)((*(uint64_t *)(v28_504 + 0x78)) + *(uint32_t *)(v28_504 + 0x90))) | (*(uint32_t *)(v28_504 + 0x94)) != (*(uint32_t *)(v28_504 + 0x94)) ? 0 : (*(uint32_t *)((*(uint64_t *)(v28_504 + 0x78)) + *(uint32_t *)(v28_504 + 0x90))) ubfx (*(uint32_t *)(v28_504 + 0x94)));  /* 0x100ca09d8 */
    uint64_t v11_9dc = (*(uint32_t *)((*(uint64_t *)(v28_504 + 0x78)) + *(uint32_t *)(v28_504 + 0x90))) ubfx (*(uint32_t *)(v28_504 + 0x94)) cinc (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca09dc */
    *(uint64_t *)(frame + 0xac) = (v11_9dc - v12_9d8) & (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca09e8 */
    goto *(dispatch_101d79370[(v11_9dc - v12_9d8) & (*(uint32_t *)(v28_504 + 0x94))]);  /* table 101d79370, 64 entries; first: 0x100ca0a00, 0x100ca0df0, 0x100ca0d00, 0x100ca0a48, 0x100ca0f2c, 0x100ca0e74 ... */  /* 0x100ca09fc */
    *(uint64_t *)(v28_504 + 0x90) = (*(uint32_t *)((*(uint64_t *)(v28_504 + 0x78)) + *(uint32_t *)(v28_504 + 0x90))) sbfx (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0a04 */
    uint64_t v11_a14 = (*(uint32_t *)(v28_504 + 0x60)) | (*(uint32_t *)(v28_504 + 0x94)) & (*(uint32_t *)(v28_504 + 0x60)) ^ (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0a14 */
    uint64_t v11_a1c = v11_a14 | (*(uint32_t *)((*(uint64_t *)(v28_504 + 0x78)) + *(uint32_t *)(v28_504 + 0x90))) & (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0a1c */
    *(uint64_t *)(*(uint64_t *)(v28_504 + 0x78) + *(uint32_t *)(v28_504 + 0x90)) = v11_a1c | (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0a24 */
    *(uint64_t *)(frame + 0x8c) = ((*(uint32_t *)(v28_504 + 0x90)) != (*(uint32_t *)(v28_504 + 0x94)) ? 1 : 0);  /* 0x100ca0a30 */
    if (((*(uint32_t *)(v28_504 + 0x90)) != (*(uint32_t *)(v28_504 + 0x94)) ) goto L_100ca0a48;  /* 0x100ca0a44 */
    goto L_100ca0d00;  /* 0x100ca0a44 */
    uint64_t t_a48 = sub_10174f014(t_8b4, v28_504, (*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1 - x0 + x0 / x0 * x0, (frame + 0x0) - 0x10, a4, a5);  /* 0x100ca0a48 */
    *(uint64_t *)(frame + 0x25c) = ((*(uint64_t *)(*(uint32_t *)(v28_504 + 0x94) + 0x1020f8000)) == (*(uint32_t *)(v28_504 + 0x94)) ? 1 : 0);  /* 0x100ca0a60 */
    uint64_t v9_a68 = dispatch_table_101d79270[((*(uint64_t *)(*(uint32_t *)(v28_504 + 0x94) + 0x1020f8000)) == (*(uint32_t *)(v28_504 + 0x94)) ? 1 : 0)];  /* 0x100ca0a68 */
    goto *(v9_a68);  /* unresolved indirect jump */  /* 0x100ca0a74 */
    uint64_t v8_a84 = (*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(v28_504 + 0x94) + 0x1020f8000)) + 0x27f4)) + (*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(v28_504 + 0x94) + 0x1020f8000)) + 0x27f4)) | (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0a84 */
    *(uint64_t *)(frame + 0x24c) = (v8_a84 == (*(uint32_t *)(v28_504 + 0x94)) ? 1 : 0);  /* 0x100ca0a90 */
    if ((v8_a84 == (*(uint32_t *)(v28_504 + 0x94)) ) goto L_100ca0d08;  /* 0x100ca0aa0 */
    goto L_100ca0aa4;  /* 0x100ca0aa0 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = *(uint64_t *)(frame + 0x20);  /* 0x100ca0aac */
    *(uint64_t *)((frame + 0x0) - 0x10) = *(uint64_t *)(frame + 0x8);  /* 0x100ca0ab4 */
    uint64_t t_ac0 = sub_100d7ccb8(*(uint32_t *)(v28_504 + 0x94) + 0x101d5a000, v28_504, (*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1 - x0 + x0 / x0 * x0, (frame + 0x0) - 0x10, a4, a5);  /* 0x100ca0ac0 */
    goto L_100ca0d08;  /* 0x100ca0acc */
L_100ca0ad0:;
    *(uint64_t *)(frame + 0x1ec) = ((*(uint64_t *)(frame + 0x8)) == (*(uint32_t *)(v28_504 + 0x94)) ? 1 : 0);  /* 0x100ca0adc */
    *(uint64_t *)(frame + 0x28) = (frame + 0x0) - 0x10;  /* 0x100ca0ae8 */
    if (((*(uint64_t *)(frame + 0x8)) == (*(uint32_t *)(v28_504 + 0x94)) ) goto L_100ca0b54;  /* 0x100ca0af0 */
    goto L_100ca0af4;  /* 0x100ca0af0 */
    goto L_100ca0b58;  /* 0x100ca0b00 */
L_100ca0b04:;
    *(uint64_t *)(frame + 0x13c) = ((*(uint32_t *)(v28_504 + 0x74)) > (*(uint32_t *)(v28_504 + 0x90)) ? 1 : 0);  /* 0x100ca0b14 */
    if (((*(uint32_t *)(v28_504 + 0x74)) > (*(uint32_t *)(v28_504 + 0x90)) ) goto L_100ca0ca0;  /* 0x100ca0b24 */
    goto L_100ca0b28;  /* 0x100ca0b24 */
    *(uint64_t *)(frame + 0x12c) = ((*(uint32_t *)(v28_504 + 0x74)) == (*(uint32_t *)(v28_504 + 0x94)) ? 1 : 0);  /* 0x100ca0b30 */
    if (((*(uint32_t *)(v28_504 + 0x74)) == (*(uint32_t *)(v28_504 + 0x94)) ) goto L_100ca0d28;  /* 0x100ca0b40 */
    goto L_100ca0b44;  /* 0x100ca0b40 */
    goto L_100ca0d2c;  /* 0x100ca0b50 */
L_100ca0b54:;
L_100ca0b58:;
    uint64_t v25_b5c = ((*(uint32_t *)(v28_504 + 0x94)) > (*(uint32_t *)(v28_504 + 0x74)) cinc (*(uint32_t *)(v28_504 + 0x94)) ? *(uint32_t *)(v28_504 + 0x94) : (*(uint32_t *)(v28_504 + 0x74)) cinc (*(uint32_t *)(v28_504 + 0x94)));  /* 0x100ca0b5c */
    uint64_t t_b64 = sub_100d7dc8c(v25_b5c sbfiz (*(uint32_t *)(v28_504 + 0x94)), v28_504, (*(uint32_t *)(a0 + 0x8)) & a1 + (*(uint32_t *)(a0 + 0x8)) | a1 - x0 + x0 / x0 * x0, (frame + 0x0) - 0x10, a4, a5);  /* 0x100ca0b64 */
    *(uint64_t *)(frame + 0x1cc) = ((*(uint64_t *)(v28_504 + 0x68)) == (*(uint32_t *)(v28_504 + 0x94)) ? 1 : 0);  /* 0x100ca0b78 */
    if (((*(uint64_t *)(v28_504 + 0x68)) == (*(uint32_t *)(v28_504 + 0x94)) ) goto L_100ca0ba4;  /* 0x100ca0b88 */
    goto L_100ca0b8c;  /* 0x100ca0b88 */
    uint64_t t_b98 = (uint64_t)_memcpy(t_b64, *(uint64_t *)(v28_504 + 0x68), (*(int32_t *)(v28_504 + 0x60)) << (*(uint32_t *)(v28_504 + 0x94)));  /* 0x100ca0b98 */
    uint64_t t_ba0 = sub_100d7dea4(*(uint64_t *)(v28_504 + 0x68), *(uint64_t *)(v28_504 + 0x68), (*(int32_t *)(v28_504 + 0x60)) << (*(uint32_t *)(v28_504 + 0x94)), (frame + 0x0) - 0x10, a4, a5);  /* 0x100ca0ba0 */
    *(uint64_t *)(v28_504 + 0x64) = v25_b5c;  /* 0x100ca0ba8 */
    /* 0x100ca0bb8: bfi x9, x21, #0x10, #0x10 */
    /* 0x100ca0bbc: bfxil x9, x26, #0, #0x10 */
    *(uint64_t *)(t_b64 + *(uint32_t *)(v28_504 + 0x60)) = (*(uint32_t *)(v28_504 + 0x90)) << (*(uint32_t *)(v28_504 + 0x94)) | v28_504;  /* 0x100ca0bc0 */
    *(uint64_t *)(v28_504 + 0x60) = (*(uint32_t *)(v28_504 + 0x60)) + (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0bcc */
    *(uint64_t *)(frame + 0x19c) = ((frame + 0x0) - 0x10 == (*(uint32_t *)(v28_504 + 0x94)) ? 1 : 0);  /* 0x100ca0bdc */
    if (((frame + 0x0) - 0x10 == (*(uint32_t *)(v28_504 + 0x94)) ) goto L_100ca0980;  /* 0x100ca0bec */
    goto L_100ca0bf0;  /* 0x100ca0bec */
    *(uint64_t *)(frame + 0x18c) = ((*(uint32_t *)((frame + 0x0) - 0x10)) == (*(uint32_t *)(v28_504 + 0x94)) ? 1 : 0);  /* 0x100ca0bfc */
    if (((*(uint32_t *)((frame + 0x0) - 0x10)) == (*(uint32_t *)(v28_504 + 0x94)) ) goto L_100ca0de0;  /* 0x100ca0c0c */
    goto L_100ca0c10;  /* 0x100ca0c0c */
    uint64_t v10_c18 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8)) + 0x2b0)) + 0x60)) & (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0c18 */
    uint64_t v9_c1c = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8)) + 0x2b0)) + 0x60)) ^ (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0c1c */
    uint64_t v9_c34 = (v9_c1c + v10_c18) + (*(uint32_t *)((frame + 0x0) - 0x10)) & (*(uint32_t *)(v28_504 + 0x94)) + (v9_c1c + v10_c18) | (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0c34 */
    *(uint64_t *)((frame + 0x0) - 0x10) = v9_c34 + (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0c3c */
    uint64_t v10_c50 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8)) + 0x2b0)) + 0x78)) + (*(int32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8)) + 0x2b0)) + 0x70));  /* 0x100ca0c50 */
    /* 0x100ca0c54: ccmp x10, x3, #0, ls */
    uint64_t v10_c58 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8)) + 0x2b0)) + 0x78)) <= (frame + 0x0) - 0x10 ? 1 : 0);  /* 0x100ca0c58 */
    *(uint64_t *)(frame + 0x17c) = v10_c58;  /* 0x100ca0c5c */
    goto *(dispatch_101d792f0[v10_c58]);  /* table 101d792f0, 64 entries; first: 0x100ca0c70, 0x100ca0de4, 0x100ca0c94, 0x100ca0de8, 0x100ca09a4, 0x100ca0b04 ... */  /* 0x100ca0c6c */
    uint64_t v9_c70 = (frame + 0x0) - 0x10 - (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8)) + 0x2b0)) + 0x78));  /* 0x100ca0c70 */
    *(uint64_t *)(frame + 0x16c) = ((v9_c70 >> (*(uint32_t *)(v28_504 + 0x94))) != (*(uint32_t *)(v28_504 + 0x94)) ? 1 : 0);  /* 0x100ca0c80 */
    if (((v9_c70 >> (*(uint32_t *)(v28_504 + 0x94))) != (*(uint32_t *)(v28_504 + 0x94)) ) goto L_100ca0de8;  /* 0x100ca0c90 */
    goto L_100ca0c94;  /* 0x100ca0c90 */
    goto L_100ca0d08;  /* 0x100ca0c9c */
L_100ca0ca0:;
    *(uint64_t *)(v28_504 + 0x70) = v25_b5c;  /* 0x100ca0ca0 */
    *(uint64_t *)(frame + 0xdc) = (*(uint32_t *)(v28_504 + 0x90)) >> (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0ca8 */
    goto *(dispatch_101d79350[(*(uint32_t *)(v28_504 + 0x90)) >> (*(uint32_t *)(v28_504 + 0x94))]);  /* table 101d79350, 64 entries; first: 0x100ca0cbc, 0x100ca0db8, 0x100ca0dec, 0x100ca09c0, 0x100ca0a00, 0x100ca0df0 ... */  /* 0x100ca0cb8 */
    uint64_t v8_cc8 = (*(uint32_t *)(v28_504 + 0x60)) | (*(uint32_t *)(v28_504 + 0x94)) & (*(uint32_t *)(v28_504 + 0x60)) ^ (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0cc8 */
    *(uint64_t *)(*(uint64_t *)(v28_504 + 0x78) + *(uint32_t *)(v28_504 + 0x90)) = 0;  /* 0x100ca0cd8 */
    *(uint64_t *)(*(uint64_t *)(v28_504 + 0x78) + *(uint32_t *)(v28_504 + 0x90)) = (v8_cc8 | (0 & (*(uint32_t *)(v28_504 + 0x94)))) | (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0ce0 */
    *(uint64_t *)(frame + 0x8c) = ((*(uint32_t *)(v28_504 + 0x90)) != (*(uint32_t *)(v28_504 + 0x94)) ? 1 : 0);  /* 0x100ca0cec */
    if (((*(uint32_t *)(v28_504 + 0x90)) != (*(uint32_t *)(v28_504 + 0x94)) ) goto L_100ca0a48;  /* 0x100ca0cfc */
    goto L_100ca0d00;  /* 0x100ca0cfc */
L_100ca0d08:;
    return (*(uint32_t *)(v28_504 + 0x94)) & (*(uint32_t *)(v28_504 + 0x94)) | (*(uint32_t *)(v28_504 + 0x90));  /* 0x100ca0d24 */
L_100ca0d2c:;
    uint64_t v0_d34 = ((*(uint32_t *)(v28_504 + 0x94)) > v25_b5c ? *(uint32_t *)(v28_504 + 0x94) : v25_b5c) sbfiz (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0d34 */
    uint64_t t_d38 = sub_100d7dc8c(v0_d34, *(uint64_t *)(v28_504 + 0x68), (*(int32_t *)(v28_504 + 0x60)) << (*(uint32_t *)(v28_504 + 0x94)), (frame + 0x0) - 0x10, a4, a5);  /* 0x100ca0d38 */
    *(uint64_t *)(frame + 0x10c) = ((*(uint64_t *)(v28_504 + 0x78)) == (*(uint32_t *)(v28_504 + 0x94)) ? 1 : 0);  /* 0x100ca0d4c */
    if (((*(uint64_t *)(v28_504 + 0x78)) == (*(uint32_t *)(v28_504 + 0x94)) ) goto L_100ca0d98;  /* 0x100ca0d5c */
    goto L_100ca0d60;  /* 0x100ca0d5c */
    uint64_t t_d6c = (uint64_t)_memcpy(t_d38, *(uint64_t *)(v28_504 + 0x78), (*(int32_t *)(v28_504 + 0x70)) << (*(uint32_t *)(v28_504 + 0x94)));  /* 0x100ca0d6c */
    uint64_t t_d74 = sub_100d7dea4(*(uint64_t *)(v28_504 + 0x78), *(uint64_t *)(v28_504 + 0x78), (*(int32_t *)(v28_504 + 0x70)) << (*(uint32_t *)(v28_504 + 0x94)), (frame + 0x0) - 0x10, a4, a5);  /* 0x100ca0d74 */
    *(uint64_t *)(v28_504 + 0x70) = v25_b5c;  /* 0x100ca0d7c */
    *(uint64_t *)(v28_504 + 0x78) = ((*(uint32_t *)(v28_504 + 0x94)) > v25_b5c ? *(uint32_t *)(v28_504 + 0x94) : v25_b5c);  /* 0x100ca0d7c */
    *(uint64_t *)(frame + 0xdc) = (*(uint32_t *)(v28_504 + 0x90)) >> (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0d84 */
    goto *(dispatch_101d79350[(*(uint32_t *)(v28_504 + 0x90)) >> (*(uint32_t *)(v28_504 + 0x94))]);  /* table 101d79350, 64 entries; first: 0x100ca0cbc, 0x100ca0db8, 0x100ca0dec, 0x100ca09c0, 0x100ca0a00, 0x100ca0df0 ... */  /* 0x100ca0d94 */
    *(uint64_t *)(v28_504 + 0x70) = v25_b5c;  /* 0x100ca0d9c */
    *(uint64_t *)(v28_504 + 0x78) = ((*(uint32_t *)(v28_504 + 0x94)) > v25_b5c ? *(uint32_t *)(v28_504 + 0x94) : v25_b5c);  /* 0x100ca0d9c */
    *(uint64_t *)(frame + 0xdc) = (*(uint32_t *)(v28_504 + 0x90)) >> (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0da4 */
    goto *(dispatch_101d79350[(*(uint32_t *)(v28_504 + 0x90)) >> (*(uint32_t *)(v28_504 + 0x94))]);  /* table 101d79350, 64 entries; first: 0x100ca0cbc, 0x100ca0db8, 0x100ca0dec, 0x100ca09c0, 0x100ca0a00, 0x100ca0df0 ... */  /* 0x100ca0db4 */
    uint64_t t_db8 = sub_10174fa0c(t_d74, *(uint64_t *)(v28_504 + 0x78), (*(int32_t *)(v28_504 + 0x70)) << (*(uint32_t *)(v28_504 + 0x94)), (frame + 0x0) - 0x10, a4, a5);  /* 0x100ca0db8 */
    goto L_100ca08c0;  /* 0x100ca0dcc */
L_100ca0dd0:;
    uint64_t t_dd0 = sub_10174c32c(t_db8, a1, (*(int32_t *)(v28_504 + 0x70)) << (*(uint32_t *)(v28_504 + 0x94)), (frame + 0x0) - 0x10, a4, a5);  /* 0x100ca0dd0 */
    uint64_t t_dd4 = sub_10174bbc4(t_dd0, a1, (*(int32_t *)(v28_504 + 0x70)) << (*(uint32_t *)(v28_504 + 0x94)), (frame + 0x0) - 0x10, a4, a5);  /* 0x100ca0dd4 */
    uint64_t t_dd8 = sub_10175031c(t_dd4, a1, (*(int32_t *)(v28_504 + 0x70)) << (*(uint32_t *)(v28_504 + 0x94)), (frame + 0x0) - 0x10, a4, a5);  /* 0x100ca0dd8 */
    uint64_t t_ddc = sub_10174fda8(t_dd8, a1, (*(int32_t *)(v28_504 + 0x70)) << (*(uint32_t *)(v28_504 + 0x94)), (frame + 0x0) - 0x10, a4, a5);  /* 0x100ca0ddc */
    uint64_t t_de0 = sub_10174dd48(t_ddc, a1, (*(int32_t *)(v28_504 + 0x70)) << (*(uint32_t *)(v28_504 + 0x94)), (frame + 0x0) - 0x10, a4, a5);  /* 0x100ca0de0 */
    uint64_t t_de4 = sub_10174d854(t_de0, a1, (*(int32_t *)(v28_504 + 0x70)) << (*(uint32_t *)(v28_504 + 0x94)), (frame + 0x0) - 0x10, a4, a5);  /* 0x100ca0de4 */
    uint64_t t_de8 = sub_10174ce58(t_de4, a1, (*(int32_t *)(v28_504 + 0x70)) << (*(uint32_t *)(v28_504 + 0x94)), (frame + 0x0) - 0x10, a4, a5);  /* 0x100ca0de8 */
    uint64_t t_dec = sub_10174e35c(t_de8, a1, (*(int32_t *)(v28_504 + 0x70)) << (*(uint32_t *)(v28_504 + 0x94)), (frame + 0x0) - 0x10, a4, a5);  /* 0x100ca0dec */
    uint64_t t_df0 = sub_10174e708(t_dec, a1, (*(int32_t *)(v28_504 + 0x70)) << (*(uint32_t *)(v28_504 + 0x94)), (frame + 0x0) - 0x10, a4, a5);  /* 0x100ca0df0 */
}
