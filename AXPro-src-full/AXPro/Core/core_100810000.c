// C / non-method helpers around 0x100810000 (1 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x10081ca10..0x100820880 (3996 insns) ----
uint64_t sub_10081ca10(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x13c0];
    uint64_t r_3d0;
    uint64_t r_db0c;
    uint64_t r_ddf8;
    uint64_t r_e048;
    uint64_t r_e588;
    uint64_t r_e7e4;
    uint64_t r_eb14;
    uint64_t r_ecdc;
    uint64_t r_fd38;
    uint64_t t_628;
    uint64_t t_630;
    uint64_t t_dcd8;
    uint64_t t_dce0;
    uint64_t t_decc;
    uint64_t t_ded4;
    uint64_t t_e3e0;
    uint64_t t_e3e8;
    uint64_t t_e590;
    uint64_t t_e7bc;
    uint64_t t_ea18;
    uint64_t t_ea20;
    uint64_t t_ece4;
    uint64_t t_ef88;
    uint64_t t_ef90;
    uint64_t t_f108;
    uint64_t t_f110;
    uint64_t t_fd30;
    uint64_t t_fd40;
    uint64_t v10_460;
    uint64_t v10_d984;
    uint64_t v10_d9dc;
    uint64_t v10_db54;
    uint64_t v10_de5c;
    uint64_t v10_e98c;
    uint64_t v10_fdb8;
    uint64_t v11_78c;
    uint64_t v11_7bc;
    uint64_t v11_d9d8;
    uint64_t v11_dd3c;
    uint64_t v12_788;
    uint64_t v12_e170;
    uint64_t v12_ff28;
    uint64_t v13_614;
    uint64_t v13_fdac;
    uint64_t v14_4b8;
    uint64_t v14_dbc4;
    uint64_t v14_df98;
    uint64_t v14_e01c;
    uint64_t v14_e6dc;
    uint64_t v14_ebb8;
    uint64_t v14_f44c;
    uint64_t v14_ff1c;
    uint64_t v15_98;
    uint64_t v15_e6d0;
    uint64_t v15_eac4;
    uint64_t v15_eae8;
    uint64_t v15_f440;
    uint64_t v15_ff90;
    uint64_t v16_8c;
    uint64_t v16_e1d4;
    uint64_t v16_eae0;
    uint64_t v8_5a8;
    uint64_t v8_81c;
    uint64_t v8_828;
    uint64_t v8_850;
    uint64_t v8_d68c;
    uint64_t v8_d794;
    uint64_t v8_d990;
    uint64_t v8_e504;
    uint64_t v8_f2dc;
    uint64_t v8_f318;
    uint64_t v8_f5e4;
    uint64_t v8_f63c;
    uint64_t v8_f698;
    uint64_t v8_f72c;
    uint64_t v8_f8e0;
    uint64_t v8_f940;
    uint64_t v8_f9d4;
    uint64_t v8_fab4;
    uint64_t v8_faec;
    uint64_t v8_fb34;
    uint64_t v8_fc84;
    uint64_t v9_180;
    uint64_t v9_d904;
    uint64_t v9_dc50;
    uint64_t v9_e2e4;
    uint64_t v9_e8e0;
L_10081ca10:;
    *(uint64_t *)(frame + 0xfb0) = 0x101c236c8;  /* 0x10081ca44 */
    /* 0x10081ca74: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xfac) = 0x1;  /* 0x10081caa0 */
    *(uint64_t *)(frame + 0xfa0) = 0x101c236d8;  /* 0x10081cab0 */
    *(uint64_t *)(frame + 0xf90) = 0x101a2a2e0;  /* 0x10081cabc */
    *(uint64_t *)(frame + 0xf8c) = 0x1ddad;  /* 0x10081cacc */
    *(uint64_t *)(frame + 0xf80) = 0x101c236e8;  /* 0x10081cad8 */
    *(uint64_t *)(frame + 0xf70) = 0x101c236f8;  /* 0x10081cae4 */
    *(uint64_t *)(frame + 0xf60) = 0x101a2a2e0;  /* 0x10081cae8 */
    *(uint64_t *)(frame + 0xf5c) = 0x1ddb0;  /* 0x10081caf0 */
    *(uint64_t *)(frame + 0xf50) = 0x101c23708;  /* 0x10081cafc */
    *(uint64_t *)(frame + 0xf40) = 0x101c23718;  /* 0x10081cb08 */
    *(uint64_t *)(frame + 0xf30) = 0x101a2a2e0;  /* 0x10081cb0c */
    *(uint64_t *)(frame + 0xf2c) = 0x1ddb4;  /* 0x10081cb14 */
    *(uint64_t *)(frame + 0xf20) = 0x101c23728;  /* 0x10081cb20 */
    *(uint64_t *)(frame + 0xf10) = 0x101c23738;  /* 0x10081cb2c */
    *(uint64_t *)(frame + 0xf00) = 0x101a2a2e0;  /* 0x10081cb30 */
    *(uint64_t *)(frame + 0xefc) = 0x1ddb7;  /* 0x10081cb38 */
    *(uint64_t *)(frame + 0xef0) = 0x101c23748;  /* 0x10081cb44 */
    *(uint64_t *)(frame + 0xee0) = 0x101c23758;  /* 0x10081cb50 */
    *(uint64_t *)(frame + 0xed0) = 0x101a2a2e0;  /* 0x10081cb54 */
    *(uint64_t *)(frame + 0xecc) = 0x1ddbb;  /* 0x10081cb5c */
    *(uint64_t *)(frame + 0xec0) = 0x101c23768;  /* 0x10081cb68 */
    *(uint64_t *)(frame + 0xeb0) = 0x101c23778;  /* 0x10081cb74 */
    *(uint64_t *)(frame + 0xea0) = 0x101a2a2e0;  /* 0x10081cb80 */
    *(uint64_t *)(frame + 0xe9c) = 0x1ddbe;  /* 0x10081cb88 */
    *(uint64_t *)(frame + 0xe90) = 0x101c23788;  /* 0x10081cb94 */
    *(uint64_t *)(frame + 0xe80) = 0x101c23798;  /* 0x10081cba0 */
    *(uint64_t *)(frame + 0xe70) = 0x101c237a8;  /* 0x10081cbb4 */
    *(uint64_t *)(frame + 0xe60) = 0x101a2a2e0;  /* 0x10081cbc0 */
    *(uint64_t *)(frame + 0xe5c) = 0x1ddc2;  /* 0x10081cbc8 */
    *(uint64_t *)(frame + 0xe50) = 0x101c237b8;  /* 0x10081cbd4 */
    *(uint64_t *)(frame + 0xe40) = 0x101c237c8;  /* 0x10081cbe0 */
    *(uint64_t *)(frame + 0xe30) = 0x101a2a2e0;  /* 0x10081cbe4 */
    *(uint64_t *)(frame + 0xe2c) = 0x1ddc6;  /* 0x10081cbec */
    *(uint64_t *)(frame + 0xe20) = 0x101c237d8;  /* 0x10081cbf8 */
    *(uint64_t *)(frame + 0xe10) = 0x101c237e8;  /* 0x10081cc04 */
    *(uint64_t *)(frame + 0xe00) = 0x101a2a2e0;  /* 0x10081cc08 */
    *(uint64_t *)(frame + 0xdfc) = 0x1ddca;  /* 0x10081cc10 */
    *(uint64_t *)(frame + 0xdf0) = 0x101c237f8;  /* 0x10081cc1c */
    *(uint64_t *)(frame + 0xde0) = 0x101c23808;  /* 0x10081cc28 */
    *(uint64_t *)(frame + 0xdd0) = 0x101a2a2e0;  /* 0x10081cc2c */
    *(uint64_t *)(frame + 0xdcc) = 0x1ddcd;  /* 0x10081cc34 */
    *(uint64_t *)(frame + 0xdc0) = 0x101c23818;  /* 0x10081cc40 */
    *(uint64_t *)(frame + 0xdb0) = 0x101c23828;  /* 0x10081cc4c */
    *(uint64_t *)(frame + 0xda0) = 0x101c23838;  /* 0x10081cc58 */
    *(uint64_t *)(frame + 0xd90) = 0x101c23848;  /* 0x10081cc64 */
    *(uint64_t *)(frame + 0xd80) = 0x101a2a2e0;  /* 0x10081cc68 */
    *(uint64_t *)(frame + 0xd7c) = 0x1ddd3;  /* 0x10081cc70 */
    *(uint64_t *)(frame + 0xd70) = 0x101c23858;  /* 0x10081cc7c */
    *(uint64_t *)(frame + 0xd60) = 0x101c23868;  /* 0x10081cc88 */
    *(uint64_t *)(frame + 0xd50) = 0x101c23878;  /* 0x10081cc94 */
    *(uint64_t *)(frame + 0xd40) = 0x101a2a2e0;  /* 0x10081cc98 */
    *(uint64_t *)(frame + 0xd3c) = 0x1ddd8;  /* 0x10081cca0 */
    *(uint64_t *)(frame + 0xd30) = 0x101a2a2e0;  /* 0x10081cca4 */
    *(uint64_t *)(frame + 0xd2c) = 0x1ddda;  /* 0x10081ccac */
    *(uint64_t *)(frame + 0xd20) = 0x101a2a2e0;  /* 0x10081ccb0 */
    *(uint64_t *)(frame + 0xd1c) = 0x1de4f;  /* 0x10081ccbc */
    *(uint64_t *)(frame + 0xd10) = 0x101c23888;  /* 0x10081ccc0 */
    *(uint64_t *)(frame + 0xd00) = 0x101c23898;  /* 0x10081ccd4 */
    *(uint64_t *)(frame + 0xcf0) = 0x101c238a8;  /* 0x10081ccd8 */
    *(uint64_t *)(frame + 0xce0) = 0x101c238b8;  /* 0x10081cce4 */
    *(uint64_t *)(frame + 0xcd0) = 0x101a2a2e0;  /* 0x10081cce8 */
    *(uint64_t *)(frame + 0xccc) = 0x1dde1;  /* 0x10081ccf0 */
    *(uint64_t *)(frame + 0xcc0) = 0x101c238c8;  /* 0x10081cd04 */
    *(uint64_t *)(frame + 0xcb0) = 0x101c238d8;  /* 0x10081cd08 */
    *(uint64_t *)(frame + 0xca0) = 0x101a2a2e0;  /* 0x10081cd0c */
    *(uint64_t *)(frame + 0xc9c) = 0x1dde4;  /* 0x10081cd1c */
    *(uint64_t *)(frame + 0xc90) = 0x101c238e8;  /* 0x10081cd20 */
    *(uint64_t *)(frame + 0xc80) = 0x101c238f8;  /* 0x10081cd34 */
    *(uint64_t *)(frame + 0xc70) = 0x101c23908;  /* 0x10081cd38 */
    *(uint64_t *)(frame + 0xc60) = 0x101c23918;  /* 0x10081cd44 */
    *(uint64_t *)(frame + 0xc50) = 0x101a2a2e0;  /* 0x10081cd48 */
    *(uint64_t *)(frame + 0xc4c) = 0x1ddea;  /* 0x10081cd50 */
    *(uint64_t *)(frame + 0xc40) = 0x101c23928;  /* 0x10081cd64 */
    *(uint64_t *)(frame + 0xc30) = 0x101c23938;  /* 0x10081cd68 */
    *(uint64_t *)(frame + 0xc20) = 0x101a2a2e0;  /* 0x10081cd6c */
    *(uint64_t *)(frame + 0xc1c) = 0x1dded;  /* 0x10081cd7c */
    *(uint64_t *)(frame + 0xc10) = 0x101c23948;  /* 0x10081cd80 */
    *(uint64_t *)(frame + 0xc00) = 0x101c23958;  /* 0x10081cd94 */
    *(uint64_t *)(frame + 0xbf0) = 0x101c23968;  /* 0x10081cd98 */
    *(uint64_t *)(frame + 0xbe0) = 0x101c23978;  /* 0x10081cda4 */
    *(uint64_t *)(frame + 0xbd0) = 0x101a2a2e0;  /* 0x10081cda8 */
    *(uint64_t *)(frame + 0xbcc) = 0x1ddf3;  /* 0x10081cdb0 */
    *(uint64_t *)(frame + 0xbc0) = 0x101c23988;  /* 0x10081cdc4 */
    *(uint64_t *)(frame + 0xbb0) = 0x101c23998;  /* 0x10081cdc8 */
    *(uint64_t *)(frame + 0xba0) = 0x101a2a2e0;  /* 0x10081cdcc */
    *(uint64_t *)(frame + 0xb9c) = 0x1ddf6;  /* 0x10081cddc */
    *(uint64_t *)(frame + 0xb90) = 0x101c239a8;  /* 0x10081cde0 */
    *(uint64_t *)(frame + 0xb80) = 0x101c239b8;  /* 0x10081cdf4 */
    *(uint64_t *)(frame + 0xb70) = 0x101c239c8;  /* 0x10081cdf8 */
    *(uint64_t *)(frame + 0xb60) = 0x101c239d8;  /* 0x10081ce0c */
    *(uint64_t *)(frame + 0xb50) = 0x101c239e8;  /* 0x10081ce10 */
    *(uint64_t *)(frame + 0xb40) = 0x101c239f8;  /* 0x10081ce24 */
    *(uint64_t *)(frame + 0xb30) = 0x101c23a08;  /* 0x10081ce28 */
    *(uint64_t *)(frame + 0xb20) = 0x101a2a2e0;  /* 0x10081ce2c */
    *(uint64_t *)(frame + 0xb1c) = 0x1ddff;  /* 0x10081ce3c */
    *(uint64_t *)(frame + 0xb10) = 0x101c23a18;  /* 0x10081ce40 */
    *(uint64_t *)(frame + 0xb00) = 0x101c23a28;  /* 0x10081ce4c */
    *(uint64_t *)(frame + 0xaf0) = 0x101a2a2e0;  /* 0x10081ce50 */
    *(uint64_t *)(frame + 0xaec) = 0x1de03;  /* 0x10081ce58 */
    *(uint64_t *)(frame + 0xae0) = 0x101c23a38;  /* 0x10081ce64 */
    *(uint64_t *)(frame + 0xad0) = 0x101a2a2e0;  /* 0x10081ce68 */
    *(uint64_t *)(frame + 0xacc) = 0x1de06;  /* 0x10081ce70 */
    *(uint64_t *)(frame + 0xac0) = 0x101c23a48;  /* 0x10081ce84 */
    *(uint64_t *)(frame + 0xab0) = 0x101c23a58;  /* 0x10081ce88 */
    *(uint64_t *)(frame + 0xaa0) = 0x101c23a68;  /* 0x10081ce9c */
    *(uint64_t *)(frame + 0xa90) = 0x101c23a78;  /* 0x10081cea0 */
    *(uint64_t *)(frame + 0xa80) = 0x101a2a2e0;  /* 0x10081cea4 */
    *(uint64_t *)(frame + 0xa7c) = 0x1de0c;  /* 0x10081ceb4 */
    *(uint64_t *)(frame + 0xa70) = 0x101c23a88;  /* 0x10081ceb8 */
    *(uint64_t *)(frame + 0xa60) = 0x101c23a98;  /* 0x10081cecc */
    *(uint64_t *)(frame + 0xa50) = 0x101c23aa8;  /* 0x10081ced0 */
    *(uint64_t *)(frame + 0xa40) = 0x101c23ab8;  /* 0x10081cee4 */
    *(uint64_t *)(frame + 0xa30) = 0x101c23ac8;  /* 0x10081cee8 */
    *(uint64_t *)(frame + 0xa20) = 0x101a2a2e0;  /* 0x10081ceec */
    *(uint64_t *)(frame + 0xa1c) = 0x1de13;  /* 0x10081cefc */
    *(uint64_t *)(frame + 0xa10) = 0x101c23ad8;  /* 0x10081cf00 */
    *(uint64_t *)(frame + 0xa00) = 0x101c23ae8;  /* 0x10081cf14 */
    *(uint64_t *)(frame + 0x9f0) = 0x101c23af8;  /* 0x10081cf18 */
    *(uint64_t *)(frame + 0x9e0) = 0x101c23b08;  /* 0x10081cf24 */
    *(uint64_t *)(frame + 0x9d0) = 0x101a2a2e0;  /* 0x10081cf28 */
    *(uint64_t *)(frame + 0x9cc) = 0x1de19;  /* 0x10081cf30 */
    *(uint64_t *)(frame + 0x9c0) = 0x101a2a2e0;  /* 0x10081cf34 */
    *(uint64_t *)(frame + 0x9bc) = 0x1de1b;  /* 0x10081cf44 */
    *(uint64_t *)(frame + 0x9b0) = 0x101c23b18;  /* 0x10081cf48 */
    *(uint64_t *)(frame + 0x9a0) = 0x101c23b28;  /* 0x10081cf54 */
    *(uint64_t *)(frame + 0x990) = 0x101a2a2e0;  /* 0x10081cf58 */
    *(uint64_t *)(frame + 0x98c) = 0x1de1e;  /* 0x10081cf60 */
    *(uint64_t *)(frame + 0x980) = 0x101a2a2e0;  /* 0x10081cf64 */
    *(uint64_t *)(frame + 0x97c) = 0x1de1f;  /* 0x10081cf74 */
    *(uint64_t *)(frame + 0x970) = 0x101c23b38;  /* 0x10081cf78 */
    *(uint64_t *)(frame + 0x960) = 0x101c23b48;  /* 0x10081cf84 */
    *(uint64_t *)(frame + 0x950) = 0x101a2a2e0;  /* 0x10081cf88 */
    *(uint64_t *)(frame + 0x94c) = 0x1de22;  /* 0x10081cf90 */
    *(uint64_t *)(frame + 0x940) = 0x101c23b58;  /* 0x10081cfa4 */
    *(uint64_t *)(frame + 0x930) = 0x101c23b68;  /* 0x10081cfa8 */
    *(uint64_t *)(frame + 0x920) = 0x101a2a2e0;  /* 0x10081cfac */
    *(uint64_t *)(frame + 0x91c) = 0x1de52;  /* 0x10081cfb4 */
    *(uint64_t *)(frame + 0x910) = 0x101a2a2e0;  /* 0x10081cfb8 */
    *(uint64_t *)(frame + 0x90c) = 0x1de26;  /* 0x10081cfc0 */
    *(uint64_t *)(frame + 0x900) = 0x101c23b78;  /* 0x10081cfd4 */
    *(uint64_t *)(frame + 0x8f0) = 0x101c23b88;  /* 0x10081cfd8 */
    *(uint64_t *)(frame + 0x8e0) = 0x101a2a2e0;  /* 0x10081cfdc */
    *(uint64_t *)(frame + 0x8dc) = 0x1de4f;  /* 0x10081cfe0 */
    *(uint64_t *)(frame + 0x8d0) = 0x101a2a2e0;  /* 0x10081cfe4 */
    *(uint64_t *)(frame + 0x8cc) = 0x1de2a;  /* 0x10081cfec */
    *(uint64_t *)(frame + 0x8c0) = 0x101c23b98;  /* 0x10081cff8 */
    *(uint64_t *)(frame + 0x8b0) = 0x101c23ba8;  /* 0x10081d004 */
    *(uint64_t *)(frame + 0x8a0) = 0x101a2a2e0;  /* 0x10081d008 */
    *(uint64_t *)(frame + 0x89c) = 0x1de2d;  /* 0x10081d010 */
    *(uint64_t *)(frame + 0x890) = 0x101c23bb8;  /* 0x10081d01c */
    *(uint64_t *)(frame + 0x880) = 0x101c23bc8;  /* 0x10081d028 */
    *(uint64_t *)(frame + 0x870) = 0x101a2a2e0;  /* 0x10081d02c */
    *(uint64_t *)(frame + 0x86c) = 0x1de4f;  /* 0x10081d030 */
    *(uint64_t *)(frame + 0x860) = 0x101a2a2e0;  /* 0x10081d034 */
    *(uint64_t *)(frame + 0x85c) = 0x1de31;  /* 0x10081d03c */
    *(uint64_t *)(frame + 0x850) = 0x101a2a2e0;  /* 0x10081d040 */
    *(uint64_t *)(frame + 0x84c) = 0x1de4c;  /* 0x10081d048 */
    *(uint64_t *)(frame + 0x840) = 0x101a2a2e0;  /* 0x10081d04c */
    *(uint64_t *)(frame + 0x83c) = 0x1de33;  /* 0x10081d054 */
    *(uint64_t *)(frame + 0x830) = 0x101c23bd8;  /* 0x10081d060 */
    *(uint64_t *)(frame + 0x820) = 0x101c23be8;  /* 0x10081d06c */
    *(uint64_t *)(frame + 0x810) = 0x101a2a2e0;  /* 0x10081d070 */
    *(uint64_t *)(frame + 0x80c) = 0x1de49;  /* 0x10081d078 */
    *(uint64_t *)(frame + 0x800) = 0x101a2a2e0;  /* 0x10081d07c */
    *(uint64_t *)(frame + 0x7fc) = 0x1de37;  /* 0x10081d084 */
    *(uint64_t *)(frame + 0x7f0) = 0x101c23bf8;  /* 0x10081d090 */
    *(uint64_t *)(frame + 0x7e0) = 0x101c23c08;  /* 0x10081d09c */
    *(uint64_t *)(frame + 0x7d0) = 0x101a2a2e0;  /* 0x10081d0a0 */
    *(uint64_t *)(frame + 0x7cc) = 0x1de46;  /* 0x10081d0a8 */
    *(uint64_t *)(frame + 0x7c0) = 0x101a2a2e0;  /* 0x10081d0ac */
    *(uint64_t *)(frame + 0x7bc) = 0x1de3b;  /* 0x10081d0b4 */
    *(uint64_t *)(frame + 0x7b0) = 0x101a2a2e0;  /* 0x10081d0b8 */
    *(uint64_t *)(frame + 0x7ac) = 0x1de43;  /* 0x10081d0c0 */
    *(uint64_t *)(frame + 0x7a0) = 0x101a2a2e0;  /* 0x10081d0c4 */
    *(uint64_t *)(frame + 0x79c) = 0x1de3d;  /* 0x10081d0cc */
    *(uint64_t *)(frame + 0x790) = 0x101c23c18;  /* 0x10081d0d8 */
    *(uint64_t *)(frame + 0x780) = 0x101c23c28;  /* 0x10081d0e4 */
    *(uint64_t *)(frame + 0x770) = 0x101a2a2e0;  /* 0x10081d0e8 */
    *(uint64_t *)(frame + 0x76c) = 0x1de40;  /* 0x10081d0f0 */
    *(uint64_t *)(frame + 0x760) = 0x101c23c38;  /* 0x10081d0fc */
    *(uint64_t *)(frame + 0x750) = 0x101c23c48;  /* 0x10081d108 */
    *(uint64_t *)(frame + 0x740) = 0x101a2a2e0;  /* 0x10081d10c */
    *(uint64_t *)(frame + 0x73c) = 0x1de43;  /* 0x10081d110 */
    *(uint64_t *)(frame + 0x730) = 0x101c23c58;  /* 0x10081d124 */
    *(uint64_t *)(frame + 0x720) = 0x101c23c68;  /* 0x10081d128 */
    *(uint64_t *)(frame + 0x710) = 0x101a2a2e0;  /* 0x10081d12c */
    *(uint64_t *)(frame + 0x70c) = 0x1de46;  /* 0x10081d130 */
    *(uint64_t *)(frame + 0x700) = 0x101c23c78;  /* 0x10081d13c */
    *(uint64_t *)(frame + 0x6f0) = 0x101c23c88;  /* 0x10081d148 */
    *(uint64_t *)(frame + 0x6e0) = 0x101a2a2e0;  /* 0x10081d14c */
    *(uint64_t *)(frame + 0x6dc) = 0x1de49;  /* 0x10081d150 */
    *(uint64_t *)(frame + 0x6d0) = 0x101c23c98;  /* 0x10081d15c */
    *(uint64_t *)(frame + 0x6c0) = 0x101c23ca8;  /* 0x10081d168 */
    *(uint64_t *)(frame + 0x6b0) = 0x101a2a2e0;  /* 0x10081d16c */
    *(uint64_t *)(frame + 0x6ac) = 0x1de4c;  /* 0x10081d170 */
    *(uint64_t *)(frame + 0x6a0) = 0x101c23cb8;  /* 0x10081d184 */
    *(uint64_t *)(frame + 0x690) = 0x101c23cc8;  /* 0x10081d188 */
    *(uint64_t *)(frame + 0x680) = 0x101a2a2e0;  /* 0x10081d18c */
    *(uint64_t *)(frame + 0x67c) = 0x1de4f;  /* 0x10081d190 */
    *(uint64_t *)(frame + 0x670) = 0x101c23cd8;  /* 0x10081d19c */
    *(uint64_t *)(frame + 0x660) = 0x101c23ce8;  /* 0x10081d1a8 */
    *(uint64_t *)(frame + 0x650) = 0x101c23cf8;  /* 0x10081d1b4 */
    *(uint64_t *)(frame + 0x640) = 0x101c23d08;  /* 0x10081d1c0 */
    *(uint64_t *)(frame + 0x630) = 0x101c23d18;  /* 0x10081d1cc */
    *(uint64_t *)(frame + 0x620) = 0x101c23d28;  /* 0x10081d1d8 */
    *(uint64_t *)(frame + 0x610) = 0x101a2a2e0;  /* 0x10081d1dc */
    *(uint64_t *)(frame + 0x60c) = 0x1de56;  /* 0x10081d1e4 */
    *(uint64_t *)(frame + 0x600) = 0x101c23d38;  /* 0x10081d1f0 */
    *(uint64_t *)(frame + 0x5f0) = 0x101c23d48;  /* 0x10081d1fc */
    *(uint64_t *)(frame + 0x5e0) = 0x101a2a2e0;  /* 0x10081d200 */
    *(uint64_t *)(frame + 0x5dc) = 0x1de59;  /* 0x10081d208 */
    *(uint64_t *)(frame + 0x5d0) = 0x101c23d58;  /* 0x10081d214 */
    *(uint64_t *)(frame + 0x5c0) = 0x101c23d68;  /* 0x10081d220 */
    *(uint64_t *)(frame + 0x5b0) = 0x101a2a2e0;  /* 0x10081d224 */
    *(uint64_t *)(frame + 0x5ac) = 0x1de5c;  /* 0x10081d22c */
    *(uint64_t *)(frame + 0x5a0) = 0x101c23d78;  /* 0x10081d238 */
    *(uint64_t *)(frame + 0x590) = 0x101c23d88;  /* 0x10081d244 */
    *(uint64_t *)(frame + 0x580) = 0x101a2a2e0;  /* 0x10081d248 */
    *(uint64_t *)(frame + 0x57c) = 0x1de5f;  /* 0x10081d250 */
    *(uint64_t *)(frame + 0x570) = 0x101a2a2e0;  /* 0x10081d254 */
    *(uint64_t *)(frame + 0x56c) = 0x1de60;  /* 0x10081d25c */
    *(uint64_t *)(frame + 0x560) = 0x101a2a2e0;  /* 0x10081d260 */
    *(uint64_t *)(frame + 0x55c) = 0x1de62;  /* 0x10081d268 */
    *(uint64_t *)(frame + 0x550) = 0x101c23d98;  /* 0x10081d274 */
    *(uint64_t *)(frame + 0x540) = 0x101c23da8;  /* 0x10081d280 */
    *(uint64_t *)(frame + 0x530) = 0x101a2a2e0;  /* 0x10081d284 */
    *(uint64_t *)(frame + 0x52c) = 0x1de7c;  /* 0x10081d28c */
    *(uint64_t *)(frame + 0x520) = 0x101a2a2e0;  /* 0x10081d290 */
    *(uint64_t *)(frame + 0x51c) = 0x1de66;  /* 0x10081d298 */
    *(uint64_t *)(frame + 0x510) = 0x101a2a2e0;  /* 0x10081d29c */
    *(uint64_t *)(frame + 0x50c) = 0x1de79;  /* 0x10081d2a4 */
    *(uint64_t *)(frame + 0x500) = 0x101a2a2e0;  /* 0x10081d2a8 */
    *(uint64_t *)(frame + 0x4fc) = 0x1de68;  /* 0x10081d2b0 */
    *(uint64_t *)(frame + 0x4f0) = 0x101c23db8;  /* 0x10081d2bc */
    *(uint64_t *)(frame + 0x4e0) = 0x101c23dc8;  /* 0x10081d2c8 */
    *(uint64_t *)(frame + 0x4d0) = 0x101a2a2e0;  /* 0x10081d2cc */
    *(uint64_t *)(frame + 0x4cc) = 0x1de76;  /* 0x10081d2d4 */
    *(uint64_t *)(frame + 0x4c0) = 0x101a2a2e0;  /* 0x10081d2d8 */
    *(uint64_t *)(frame + 0x4bc) = 0x1de6c;  /* 0x10081d2e0 */
    *(uint64_t *)(frame + 0x4b0) = 0x101c23dd8;  /* 0x10081d2ec */
    *(uint64_t *)(frame + 0x4a0) = 0x101c23de8;  /* 0x10081d2f8 */
    *(uint64_t *)(frame + 0x490) = 0x101a2a2e0;  /* 0x10081d2fc */
    *(uint64_t *)(frame + 0x48c) = 0x1de73;  /* 0x10081d304 */
    *(uint64_t *)(frame + 0x480) = 0x101a2a2e0;  /* 0x10081d308 */
    *(uint64_t *)(frame + 0x47c) = 0x1de70;  /* 0x10081d310 */
    *(uint64_t *)(frame + 0x470) = 0x101c23df8;  /* 0x10081d31c */
    *(uint64_t *)(frame + 0x460) = 0x101c23e08;  /* 0x10081d328 */
    *(uint64_t *)(frame + 0x450) = 0x101a2a2e0;  /* 0x10081d32c */
    *(uint64_t *)(frame + 0x44c) = 0x1de73;  /* 0x10081d330 */
    *(uint64_t *)(frame + 0x440) = 0x101c23e18;  /* 0x10081d33c */
    *(uint64_t *)(frame + 0x430) = 0x101c23e28;  /* 0x10081d348 */
    *(uint64_t *)(frame + 0x420) = 0x101a2a2e0;  /* 0x10081d34c */
    *(uint64_t *)(frame + 0x41c) = 0x1de76;  /* 0x10081d350 */
    *(uint64_t *)(frame + 0x410) = 0x101c23e38;  /* 0x10081d364 */
    *(uint64_t *)(frame + 0x400) = 0x101c23e48;  /* 0x10081d368 */
    *(uint64_t *)(frame + 0x3f0) = 0x101a2a2e0;  /* 0x10081d36c */
    *(uint64_t *)(frame + 0x3ec) = 0x1de79;  /* 0x10081d370 */
    *(uint64_t *)(frame + 0x3e0) = 0x101c23e58;  /* 0x10081d37c */
    *(uint64_t *)(frame + 0x3d0) = 0x101c23e68;  /* 0x10081d388 */
    *(uint64_t *)(frame + 0x3c0) = 0x101a2a2e0;  /* 0x10081d38c */
    *(uint64_t *)(frame + 0x3bc) = 0x1de7c;  /* 0x10081d390 */
    *(uint64_t *)(frame + 0x3b0) = 0x101a2a2e0;  /* 0x10081d394 */
    *(uint64_t *)(frame + 0x3ac) = 0x1ddab;  /* 0x10081d39c */
    *(uint64_t *)(frame + 0x3a0) = 0x101a2a2e0;  /* 0x10081d3a0 */
    *(uint64_t *)(frame + 0x39c) = 0x1ddae;  /* 0x10081d3a8 */
    *(uint64_t *)(frame + 0x390) = 0x101a2a2e0;  /* 0x10081d3ac */
    *(uint64_t *)(frame + 0x38c) = 0x1ddb1;  /* 0x10081d3b4 */
    *(uint64_t *)(frame + 0x380) = 0x101a2a2e0;  /* 0x10081d3b8 */
    *(uint64_t *)(frame + 0x37c) = 0x1ddb5;  /* 0x10081d3c0 */
    *(uint64_t *)(frame + 0x370) = 0x101a2a2e0;  /* 0x10081d3c4 */
    *(uint64_t *)(frame + 0x36c) = 0x1ddb8;  /* 0x10081d3cc */
    *(uint64_t *)(frame + 0x360) = 0x101a2a2e0;  /* 0x10081d3d0 */
    *(uint64_t *)(frame + 0x35c) = 0x1ddbc;  /* 0x10081d3d8 */
    *(uint64_t *)(frame + 0x350) = 0x101a2a2e0;  /* 0x10081d3dc */
    *(uint64_t *)(frame + 0x34c) = 0x1ddbf;  /* 0x10081d3e4 */
    *(uint64_t *)(frame + 0x340) = 0x101a2a2e0;  /* 0x10081d3e8 */
    *(uint64_t *)(frame + 0x33c) = 0x1ddc3;  /* 0x10081d3f0 */
    *(uint64_t *)(frame + 0x330) = 0x101a2a2e0;  /* 0x10081d3f4 */
    *(uint64_t *)(frame + 0x32c) = 0x1ddc7;  /* 0x10081d3fc */
    *(uint64_t *)(frame + 0x320) = 0x101a2a2e0;  /* 0x10081d400 */
    *(uint64_t *)(frame + 0x31c) = 0x1ddcb;  /* 0x10081d408 */
    *(uint64_t *)(frame + 0x310) = 0x101a2a2e0;  /* 0x10081d40c */
    *(uint64_t *)(frame + 0x30c) = 0x1ddce;  /* 0x10081d414 */
    *(uint64_t *)(frame + 0x300) = 0x101a2a2e0;  /* 0x10081d418 */
    *(uint64_t *)(frame + 0x2fc) = 0x1ddd1;  /* 0x10081d420 */
    *(uint64_t *)(frame + 0x2f0) = 0x101a2a2e0;  /* 0x10081d424 */
    *(uint64_t *)(frame + 0x2ec) = 0x1ddd5;  /* 0x10081d42c */
    *(uint64_t *)(frame + 0x2e0) = 0x101a2a2e0;  /* 0x10081d430 */
    *(uint64_t *)(frame + 0x2dc) = 0x1dddc;  /* 0x10081d438 */
    *(uint64_t *)(frame + 0x2d0) = 0x101a2a2e0;  /* 0x10081d43c */
    *(uint64_t *)(frame + 0x2cc) = 0x1dddf;  /* 0x10081d444 */
    *(uint64_t *)(frame + 0x2c0) = 0x101a2a2e0;  /* 0x10081d448 */
    *(uint64_t *)(frame + 0x2bc) = 0x1dde2;  /* 0x10081d450 */
    *(uint64_t *)(frame + 0x2b0) = 0x101a2a2e0;  /* 0x10081d454 */
    *(uint64_t *)(frame + 0x2ac) = 0x1dde5;  /* 0x10081d45c */
    *(uint64_t *)(frame + 0x2a0) = 0x101a2a2e0;  /* 0x10081d460 */
    *(uint64_t *)(frame + 0x29c) = 0x1dde8;  /* 0x10081d468 */
    *(uint64_t *)(frame + 0x290) = 0x101a2a2e0;  /* 0x10081d46c */
    *(uint64_t *)(frame + 0x28c) = 0x1ddeb;  /* 0x10081d474 */
    *(uint64_t *)(frame + 0x280) = 0x101a2a2e0;  /* 0x10081d478 */
    *(uint64_t *)(frame + 0x27c) = 0x1ddee;  /* 0x10081d480 */
    *(uint64_t *)(frame + 0x270) = 0x101a2a2e0;  /* 0x10081d484 */
    *(uint64_t *)(frame + 0x26c) = 0x1ddf1;  /* 0x10081d48c */
    *(uint64_t *)(frame + 0x260) = 0x101a2a2e0;  /* 0x10081d490 */
    *(uint64_t *)(frame + 0x25c) = 0x1ddf4;  /* 0x10081d498 */
    *(uint64_t *)(frame + 0x250) = 0x101a2a2e0;  /* 0x10081d49c */
    *(uint64_t *)(frame + 0x24c) = 0x1ddf7;  /* 0x10081d4a4 */
    *(uint64_t *)(frame + 0x240) = 0x101a2a2e0;  /* 0x10081d4a8 */
    *(uint64_t *)(frame + 0x23c) = 0x1ddfa;  /* 0x10081d4b0 */
    *(uint64_t *)(frame + 0x230) = 0x101a2a2e0;  /* 0x10081d4b4 */
    *(uint64_t *)(frame + 0x22c) = 0x1ddfd;  /* 0x10081d4bc */
    *(uint64_t *)(frame + 0x220) = 0x101a2a2e0;  /* 0x10081d4c0 */
    *(uint64_t *)(frame + 0x21c) = 0x1de01;  /* 0x10081d4c8 */
    *(uint64_t *)(frame + 0x210) = 0x101a2a2e0;  /* 0x10081d4cc */
    *(uint64_t *)(frame + 0x20c) = 0x1de07;  /* 0x10081d4d4 */
    *(uint64_t *)(frame + 0x200) = 0x101a2a2e0;  /* 0x10081d4d8 */
    *(uint64_t *)(frame + 0x1fc) = 0x1de0a;  /* 0x10081d4e0 */
    *(uint64_t *)(frame + 0x1f0) = 0x101a2a2e0;  /* 0x10081d4e4 */
    *(uint64_t *)(frame + 0x1ec) = 0x1de0d;  /* 0x10081d4ec */
    *(uint64_t *)(frame + 0x1e0) = 0x101a2a2e0;  /* 0x10081d4f0 */
    *(uint64_t *)(frame + 0x1dc) = 0x1de11;  /* 0x10081d4f8 */
    *(uint64_t *)(frame + 0x1d0) = 0x101a2a2e0;  /* 0x10081d4fc */
    *(uint64_t *)(frame + 0x1cc) = 0x1de14;  /* 0x10081d504 */
    *(uint64_t *)(frame + 0x1c0) = 0x101a2a2e0;  /* 0x10081d508 */
    *(uint64_t *)(frame + 0x1bc) = 0x1de17;  /* 0x10081d510 */
    *(uint64_t *)(frame + 0x1b0) = 0x101a2a2e0;  /* 0x10081d514 */
    *(uint64_t *)(frame + 0x1ac) = 0x1de1c;  /* 0x10081d51c */
    *(uint64_t *)(frame + 0x1a0) = 0x101a2a2e0;  /* 0x10081d520 */
    *(uint64_t *)(frame + 0x19c) = 0x1de20;  /* 0x10081d528 */
    *(uint64_t *)(frame + 0x190) = 0x101a2a2e0;  /* 0x10081d52c */
    *(uint64_t *)(frame + 0x18c) = 0x1de23;  /* 0x10081d534 */
    *(uint64_t *)(frame + 0x180) = 0x101a2a2e0;  /* 0x10081d538 */
    *(uint64_t *)(frame + 0x17c) = 0x1de27;  /* 0x10081d540 */
    *(uint64_t *)(frame + 0x170) = 0x101a2a2e0;  /* 0x10081d544 */
    *(uint64_t *)(frame + 0x16c) = 0x1de2b;  /* 0x10081d54c */
    *(uint64_t *)(frame + 0x160) = 0x101a2a2e0;  /* 0x10081d550 */
    *(uint64_t *)(frame + 0x15c) = 0x1de2e;  /* 0x10081d558 */
    *(uint64_t *)(frame + 0x150) = 0x101a2a2e0;  /* 0x10081d55c */
    *(uint64_t *)(frame + 0x14c) = 0x1de34;  /* 0x10081d564 */
    *(uint64_t *)(frame + 0x140) = 0x101a2a2e0;  /* 0x10081d568 */
    *(uint64_t *)(frame + 0x13c) = 0x1de38;  /* 0x10081d570 */
    *(uint64_t *)(frame + 0x130) = 0x101a2a2e0;  /* 0x10081d574 */
    *(uint64_t *)(frame + 0x12c) = 0x1de3e;  /* 0x10081d57c */
    *(uint64_t *)(frame + 0x120) = 0x101a2a2e0;  /* 0x10081d580 */
    *(uint64_t *)(frame + 0x11c) = 0x1de41;  /* 0x10081d588 */
    *(uint64_t *)(frame + 0x110) = 0x101a2a2e0;  /* 0x10081d58c */
    *(uint64_t *)(frame + 0x10c) = 0x1de44;  /* 0x10081d594 */
    *(uint64_t *)(frame + 0x100) = 0x101a2a2e0;  /* 0x10081d598 */
    *(uint64_t *)(frame + 0xfc) = 0x1de47;  /* 0x10081d5a0 */
    *(uint64_t *)(frame + 0xf0) = 0x101a2a2e0;  /* 0x10081d5a4 */
    *(uint64_t *)(frame + 0xec) = 0x1de4a;  /* 0x10081d5ac */
    *(uint64_t *)(frame + 0xe0) = 0x101a2a2e0;  /* 0x10081d5b0 */
    *(uint64_t *)(frame + 0xdc) = 0x1de4d;  /* 0x10081d5b8 */
    *(uint64_t *)(frame + 0xd0) = 0x101a2a2e0;  /* 0x10081d5bc */
    *(uint64_t *)(frame + 0xcc) = 0x1de50;  /* 0x10081d5c4 */
    *(uint64_t *)(frame + 0xc0) = 0x101a2a2e0;  /* 0x10081d5c8 */
    *(uint64_t *)(frame + 0xbc) = 0x1de53;  /* 0x10081d5d0 */
    *(uint64_t *)(frame + 0xb0) = 0x101a2a2e0;  /* 0x10081d5d4 */
    *(uint64_t *)(frame + 0xac) = 0x1de57;  /* 0x10081d5dc */
    *(uint64_t *)(frame + 0xa0) = 0x101a2a2e0;  /* 0x10081d5e0 */
    *(uint64_t *)(frame + 0x9c) = 0x1de5a;  /* 0x10081d5e8 */
    *(uint64_t *)(frame + 0x90) = 0x101a2a2e0;  /* 0x10081d5ec */
    *(uint64_t *)(frame + 0x8c) = 0x1de5d;  /* 0x10081d5f4 */
    *(uint64_t *)(frame + 0x80) = 0x101a2a2e0;  /* 0x10081d5f8 */
    *(uint64_t *)(frame + 0x7c) = 0x1de63;  /* 0x10081d600 */
    *(uint64_t *)(frame + 0x70) = 0x101a2a2e0;  /* 0x10081d604 */
    *(uint64_t *)(frame + 0x6c) = 0x1de69;  /* 0x10081d60c */
    *(uint64_t *)(frame + 0x60) = 0x101a2a2e0;  /* 0x10081d610 */
    *(uint64_t *)(frame + 0x5c) = 0x1de6d;  /* 0x10081d618 */
    *(uint64_t *)(frame + 0x50) = 0x101a2a2e0;  /* 0x10081d61c */
    *(uint64_t *)(frame + 0x4c) = 0x1de71;  /* 0x10081d624 */
    *(uint64_t *)(frame + 0x40) = 0x101a2a2e0;  /* 0x10081d628 */
    *(uint64_t *)(frame + 0x3c) = 0x1de74;  /* 0x10081d630 */
    *(uint64_t *)(frame + 0x30) = 0x101a2a2e0;  /* 0x10081d634 */
    *(uint64_t *)(frame + 0x2c) = 0x1de77;  /* 0x10081d63c */
    *(uint64_t *)(frame + 0x20) = 0x101a2a2e0;  /* 0x10081d640 */
    *(uint64_t *)(frame + 0x1c) = 0x1de7a;  /* 0x10081d648 */
    goto L_10081d65c;  /* dispatch[1] */  /* 0x10081d650 */
    _objc_retain(a0);  /* 0x10081d658 */
    uint64_t v8_d68c = (0xe47ecda / 0xc64f1b1d) ^ 0x5ea52363 + (0x6048cd14 & ~ (0xe47ecda / 0xc64f1b1d) ^ 0x5ea52363 ^ 0x6048cd14 - 0x6048cd14) - 0xf07c529;  /* 0x10081d68c */
    _objc_retain(a0);  /* 0x10081d6ac */
    *(uint64_t *)(frame + 0xf9c) = ((v8_d68c + 0x74ff49ed) == 0x46cdaea1 ? 1 : 0);  /* 0x10081d6b0 */
    if (((v8_d68c + 0x74ff49ed) == 0x46cdaea1 ) goto L_10081d65c;  /* 0x10081d6c0 */
    goto L_10081d6c4;  /* 0x10081d6c0 */
    *(uint64_t *)(frame + 0xf7c) = 0x1;  /* 0x10081d724 */
    goto L_10081e2a8;  /* dispatch[1] */  /* 0x10081d734 */
    *(uint64_t *)(frame + 0x40c) = ((0x34b2b8ed / 0x2e4a2f3a) & 0x3fff8000 & 0xf000ffff & 0xf0007fff madd 0xba6f37fc > 0x2dee887c ? 1 : 0);  /* 0x10081d78c */
    uint64_t v8_d794 = dispatch_table_101c23e38[((0x34b2b8ed / 0x2e4a2f3a) & 0x3fff8000 & 0xf000ffff & 0xf0007fff madd 0xba6f37fc > 0x2dee887c ? 1 : 0)];  /* 0x10081d794 */
    goto *(v8_d794);  /* unresolved indirect jump */  /* 0x10081d79c */
    _objc_release(0x6048cd14);  /* 0x10081d7a4 */
    _objc_release(0x6048cd14);  /* 0x10081d810 */
    *(uint64_t *)(frame + 0x3fc) = 0x0;  /* 0x10081d814 */
    goto L_10081d7a8;  /* dispatch[0] */  /* 0x10081d824 */
L_10081d828:;
    *(uint64_t *)(frame + 0x3dc) = 0x1;  /* 0x10081d89c */
    goto L_10081fcc0;  /* dispatch[1] */  /* 0x10081d8ac */
    uint64_t v9_d904 = (0x56d1d4f4 / 0x5af560a9) + 0x76700ad4 | 0xc55b3ccb madd (0x56d1d4f4 / 0x5af560a9) + 0x76700ad4 & 0xc55b3ccb | ~ 0xce9a660e;  /* 0x10081d904 */
    *(uint64_t *)(frame + 0xcbc) = (v9_d904 < 0xaacb4611 ? 1 : 0);  /* 0x10081d918 */
    if ((v9_d904 < 0xaacb4611 ) goto L_100820134;  /* 0x10081d928 */
    goto L_100820134;  /* 0x10081d928 */
L_10081d92c:;
    uint64_t v10_d984 = (0x1ec6ecc7 | (0x5ffefcf7 & ~ 0x3ec7efcf)) + 0xd822a42c | ~ 0x17a4e184 * (0x1ec6ecc7 | (0x5ffefcf7 & ~ 0x3ec7efcf)) + 0xd822a42c & ~ 0x17a4e184;  /* 0x10081d984 */
    uint64_t v8_d990 = (0x1ec6ecc7 | (0x5ffefcf7 & ~ 0x3ec7efcf)) + 0xd822a42c | 0x17a4e184 madd (0x1ec6ecc7 | (0x5ffefcf7 & ~ 0x3ec7efcf)) + 0xd822a42c & 0x17a4e184;  /* 0x10081d990 */
    *(uint64_t *)(frame + 0x69c) = (v8_d990 > 0x23fb1c72 ? 1 : 0);  /* 0x10081d9a4 */
    if ((v8_d990 > 0x23fb1c72 ) goto L_100820360;  /* 0x10081d9b4 */
    goto L_100820358;  /* 0x10081d9b4 */
    uint64_t v11_d9d8 = 0x101c23cb8 | ~ (dispatch_table_101c23cb8[(v8_d990 > 0x23fb1c72 ? 1 : 0)]) + (0x38c0868b & ~ 0xfe4c588b) | (0xfe4c588b & ~ 0x38c0868b);  /* 0x10081d9d8 */
    uint64_t v10_d9dc = (dispatch_table_101c23cb8[(v8_d990 > 0x23fb1c72 ? 1 : 0)]) + (0x38c0868b & ~ 0xfe4c588b) | (0xfe4c588b & ~ 0x38c0868b) + v11_d9d8;  /* 0x10081d9dc */
    /* 0x10081d9ec: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xbac) = ((v10_d9dc + 0x1) >> 0x3e > 0x4c299eaf ? 1 : 0);  /* 0x10081da04 */
    if (((v10_d9dc + 0x1) >> 0x3e > 0x4c299eaf ) goto L_10081d9b8;  /* 0x10081da14 */
    goto L_10081da18;  /* 0x10081da14 */
    /* 0x10081da68: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xb8c) = ((0x2803971d & ~ 0xa9f67ec) | ~ (0x2803971d | ~ 0xa9f67ec) >> 0x3d ^ 0x72aca806 > 0x8e944a07 ? 1 : 0);  /* 0x10081da8c */
    *(uint64_t *)(frame + 0xb7c) = 0x1;  /* 0x10081daec */
    goto L_10081dab8;  /* dispatch[1] */  /* 0x10081dafc */
    id r_db0c = objc_msgSend(0x0, ((v8_d68c + 0x74ff49ed) == 0x46cdaea1 ? 1 : 0));  /* 0x10081db0c */
    uint64_t v10_db54 = (0x68572256 | ~ 0xaff3b3fa) & ~ (0x68572256 & ~ 0xaff3b3fa) & ~ 0x95738091 << 0x1 - (0x68572256 | ~ 0xaff3b3fa) & ~ (0x68572256 & ~ 0xaff3b3fa) ^ 0x95738091;  /* 0x10081db54 */
    *(uint64_t *)(frame + 0xb6c) = ((v10_db54 ^ 0x2460585) & 0x1a4f85ad > 0x2645b16c ? 1 : 0);  /* 0x10081db80 */
    uint64_t v14_dbc4 = (0xa95cda7c & ~ 0x12aa62e9d) | (0x12aa62e9d & ~ 0xa95cda7c) ^ (0xa95cda7c & ~ 0x4b16a6be) | (0x4b16a6be & ~ 0xa95cda7c) & 0x48f15840;  /* 0x10081dbc4 */
    *(uint64_t *)(frame + 0xb5c) = (v14_dbc4 != 0x55cf8d6f ? 1 : 0);  /* 0x10081dbd0 */
    if ((v14_dbc4 != 0x55cf8d6f ) goto L_10081dbe4;  /* 0x10081dbe0 */
    goto L_10081db9c;  /* 0x10081dbe0 */
    *(uint64_t *)(frame + 0xb4c) = r_db0c;  /* 0x10081dbe4 */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x10081dbf4 */
    goto *(dispatch_101c239e8[r_db0c]);  /* table 101c239e8, 64 entries; first: 0x10081dc00, 0x10081fa60, 0x10081dc78, 0x10081dc78, 0x10081dcd0, 0x10081dc78 ... */  /* 0x10081dbfc */
    /* 0x10081dc28: umull x9, w9, w10 */
    uint64_t v9_dc50 = (0x4ace4c77 / 0xaea4b084) >> 0x1 >> 0x3e ^ 0xc679a9fb & ~ 0x16a1c230 << 0x1 - (0x4ace4c77 / 0xaea4b084) >> 0x1 >> 0x3e ^ 0xc679a9fb ^ 0x16a1c230;  /* 0x10081dc50 */
    *(uint64_t *)(frame + 0xb3c) = (v9_dc50 < 0x5f5be5fc ? 1 : 0);  /* 0x10081dc64 */
    if ((v9_dc50 < 0x5f5be5fc ) goto L_10081dc78;  /* 0x10081dc74 */
    goto L_10081dc78;  /* 0x10081dc74 */
    *(uint64_t *)(frame + 0xb2c) = 0x0;  /* 0x10081dcbc */
    goto L_10081dcd0;  /* dispatch[0] */  /* 0x10081dccc */
    uint64_t t_dcd8 = sub_1001b04a0(x28 + 0xbc6, 0x81, 0x425ed65, a3, a4, a5);  /* 0x10081dcd8 */
    uint64_t t_dce0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_dcd8);  /* 0x10081dce0 */
    uint64_t v11_dd3c = (0x9e53b27a & ~ 0xff8f8013) | (0xff8f8013 & ~ 0x9e53b27a) ^ (0x9e53b27a & ~ 0xd0a4d116) | (0xd0a4d116 & ~ 0x9e53b27a) | ~ (0xff8f8013 | ~ 0xd0a4d116);  /* 0x10081dd3c */
    /* 0x10081dd5c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xb0c) = ((v11_dd3c + 0x97b6ee70) - (v11_dd3c & 0x97b6ee70) >> 0x39 | 0xf8bbd2e3 == 0x85b6b308 ? 1 : 0);  /* 0x10081dd80 */
    *(uint64_t *)(frame + 0xafc) = ((0xc1f45e34 | ~ 0xfe22ec5611a3e7dc) & ~ 0x5c879cb8 > 0x8d055c5d ? 1 : 0);  /* 0x10081ddd8 */
    if (((0xc1f45e34 | ~ 0xfe22ec5611a3e7dc) & ~ 0x5c879cb8 > 0x8d055c5d ) goto L_10081dd9c;  /* 0x10081dde8 */
    goto L_10081ddec;  /* 0x10081dde8 */
    id r_ddf8 = objc_msgSend(0x0, ((v8_d68c + 0x74ff49ed) == 0x46cdaea1 ? 1 : 0));  /* 0x10081ddf8 */
    *(uint64_t *)(frame + 0xadc) = r_ddf8;  /* 0x10081ddfc */
    goto *(dispatch_101c23a38[r_ddf8]);  /* table 101c23a38, 64 entries; first: 0x10081de10, 0x10081e0e4, 0x10081de8c, 0x10081de8c, 0x10081dec4, 0x10081de8c ... */  /* 0x10081de0c */
    uint64_t v10_de5c = ((0x44b75683 / 0x22658e6) + 0xcf1fae16 - (0x44b75683 / 0x22658e6) & 0xcf1fae16 | 0x9c554800 & 0x9d55ec90 < 0x14568857 ? 1 : 0);  /* 0x10081de5c */
    *(uint64_t *)(frame + 0xabc) = v10_de5c;  /* 0x10081de68 */
    /* 0x10081de9c: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0xaac) = 0x0;  /* 0x10081deb0 */
    goto L_10081dec4;  /* dispatch[0] */  /* 0x10081dec0 */
    uint64_t t_decc = sub_1001b04a0(x28 + 0xc47, 0x81, t_dce0, a3, a4, a5);  /* 0x10081decc */
    uint64_t t_ded4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_decc);  /* 0x10081ded4 */
    *(uint64_t *)(frame + 0x0) = t_ded4;  /* 0x10081ded8 */
    *(uint64_t *)(frame + 0xa9c) = 0x0;  /* 0x10081df40 */
    *(uint64_t *)(frame + 0xa8c) = ((0x3942b1a3 & ~ 0xf892790c) << 0x1 - 0xc1d0c8af ^ 0x59e0929d + 0x65c1b60e ^ 0xe23980f0 > 0x5314f7a4 ? 1 : 0);  /* 0x10081df90 */
    uint64_t v14_df98 = dispatch_table_101c23a78[((0x3942b1a3 & ~ 0xf892790c) << 0x1 - 0xc1d0c8af ^ 0x59e0929d + 0x65c1b60e ^ 0xe23980f0 > 0x5314f7a4 ? 1 : 0)];  /* 0x10081df98 */
    goto *(v14_df98);  /* unresolved indirect jump */  /* 0x10081dfa0 */
    *(uint64_t *)(frame + 0xa6c) = 0;  /* 0x10081dfb0 */
    /* 0x10081e010: umull x15, w14, w12 */
    uint64_t v14_e01c = (0x195f4e60de1d0 | ~ 0xd32c14fa) * (0x195f4e60de1d0 & ~ 0xd32c14fa) >> 0x20 + (0x195f4e60de1d0 | ~ 0xd32c14fa) * (0x195f4e60de1d0 & ~ 0xd32c14fa) >> 0x20 - 0xac164197d38ffbfa;  /* 0x10081e01c */
    *(uint64_t *)(frame + 0xa5c) = (0xfbcc396d > v14_e01c ? 1 : 0);  /* 0x10081e028 */
    if ((0xfbcc396d > v14_e01c ) goto L_10081e03c;  /* 0x10081e038 */
    goto L_10081dfd0;  /* 0x10081e038 */
    id r_e048 = objc_msgSend(0x0, ((v8_d68c + 0x74ff49ed) == 0x46cdaea1 ? 1 : 0));  /* 0x10081e048 */
    *(uint64_t *)(frame + 0xa4c) = r_e048;  /* 0x10081e04c */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x10081e05c */
    goto *(dispatch_101c23aa8[r_e048]);  /* table 101c23aa8, 64 entries; first: 0x10081e068, 0x10081fb74, 0x1008204ec, 0x1008204ec, 0x1008204ec, 0x100820560 ... */  /* 0x10081e064 */
    *(uint64_t *)(frame + 0xa3c) = ((0x23080a00 | ~ (0xffffffffaf58ba2f | ~ 0x630b0fc2)) + 0xec19309a < 0xbc832f1c ? 1 : 0);  /* 0x10081e0d0 */
    if (((0x23080a00 | ~ (0xffffffffaf58ba2f | ~ 0x630b0fc2)) + 0xec19309a < 0xbc832f1c ) goto L_1008204ec;  /* 0x10081e0e0 */
    goto L_1008204ec;  /* 0x10081e0e0 */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x10081e0e8 */
    goto L_10081fb7c;  /* 0x10081e0ec */
L_10081e0f0:;
    *(uint64_t *)(frame + 0x10) = r_e048;  /* 0x10081e0f0 */
    /* 0x10081e158: umull x12, w12, w13 */
    uint64_t v12_e170 = (0xc1bfeb9c & ~ 0xe26cd896 - 0xe5931ea6) + 0x4580583f - 0x73be0605 - 0x4580583f >> 0x3e ^ 0x3b79f2 | (0xc1bfeb9c & ~ 0xe26cd896 - 0xe5931ea6) + 0x4580583f - 0x73be0605 - 0x4580583f >> 0x3e & 0xfffffffe;  /* 0x10081e170 */
    *(uint64_t *)(frame + 0x7ec) = (v12_e170 < 0xf6039f95 ? 1 : 0);  /* 0x10081e184 */
    uint64_t v16_e1d4 = ((0x78bcda73 | ~ 0xb6e3d78) + 0x5450cb0a - 0x2342b4a4 - 0x5450cb0a | 0xd6e8041d - 0xb9b4fe89 - 0x1ba81ded + 0xb9b4fe89 == 0x23b0fc0b ? 1 : 0);  /* 0x10081e1d4 */
    *(uint64_t *)(frame + 0x7dc) = v16_e1d4;  /* 0x10081e1d8 */
    goto *(dispatch_101c23c08[v16_e1d4]);  /* table 101c23c08, 64 entries; first: 0x10081f4f4, 0x10081e1a0, 0x10081f7ac, 0x10081f7a4, 0x10081f7ac, 0x10081f808 ... */  /* 0x10081e1e8 */
    *(uint64_t *)(frame + 0x10) = dispatch_table_101c23c08[v16_e1d4];  /* 0x10081e1ec */
    /* 0x10081e214: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x82c) = ((0x1ce7278a | ~ (0x0 | ~ 0xec72e957)) == 0x6f774eeb ? 1 : 0);  /* 0x10081e244 */
    *(uint64_t *)(frame + 0x81c) = ((0xfc6ddfd8 & ~ 0x8919ad0b) | 0xb162b1d5 > 0x56f65d6c ? 1 : 0);  /* 0x10081e28c */
    if (((0xfc6ddfd8 & ~ 0x8919ad0b) | 0xb162b1d5 > 0x56f65d6c ) goto L_10081f598;  /* 0x10081e29c */
    goto L_10081e268;  /* 0x10081e29c */
    *(uint64_t *)(frame + 0x10) = dispatch_table_101c23c08[v16_e1d4];  /* 0x10081e2a0 */
    goto L_10081f87c;  /* 0x10081e2a4 */
L_10081e2a8:;
    uint64_t v9_e2e4 = (0xcff3cfbe & ~ 0x4fa28336) ^ 0x31ba159b + 0xfd2028c2 ^ 0x757472d3 + (0xcff3cfbe & ~ 0x4fa28336) ^ 0x31ba159b + 0xfd2028c2 & 0x757472d3;  /* 0x10081e2e4 */
    *(uint64_t *)(frame + 0xf6c) = (v9_e2e4 > 0x6584adc0 ? 1 : 0);  /* 0x10081e2f8 */
    if ((v9_e2e4 > 0x6584adc0 ) goto L_10081e30c;  /* 0x10081e308 */
    goto L_10081e2a8;  /* 0x10081e308 */
    *(uint64_t *)(frame + 0xf4c) = 0x1;  /* 0x10081e370 */
    /* 0x10081e3ac: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0xf3c) = ((0x12c0e323 & ~ 0xbf9a14fa) - 0xead5cec8 >> 0x3f * 0xa5fefee5 != 0x1ce3bfc9 ? 1 : 0);  /* 0x10081e3c0 */
    if (((0x12c0e323 & ~ 0xbf9a14fa) - 0xead5cec8 >> 0x3f * 0xa5fefee5 != 0x1ce3bfc9 ) goto L_10081e3d4;  /* 0x10081e3d0 */
    goto L_10081e394;  /* 0x10081e3d0 */
    uint64_t t_e3e0 = sub_1001b04a0(0x1018e2e0a, 0x81, t_ded4, a3, a4, a5);  /* 0x10081e3e0 */
    uint64_t t_e3e8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e3e0);  /* 0x10081e3e8 */
    /* 0x10081e414: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xf1c) = ((0x9b68854f / 0x58fee56c) >> 0x3b * 0x771706bc & 0xbb53001c != 0x14220788 ? 1 : 0);  /* 0x10081e444 */
    if (((0x9b68854f / 0x58fee56c) >> 0x3b * 0x771706bc & 0xbb53001c != 0x14220788 ) goto L_10081e458;  /* 0x10081e454 */
    goto L_10081e458;  /* 0x10081e454 */
    *(uint64_t *)(frame + 0xf0c) = ((0x53b7fc0d & ~ 0xac07566) + 0x9c4f62b6 & 0xd199853f - 0xe2249acf > 0x9b48e40a ? 1 : 0);  /* 0x10081e49c */
    if (((0x53b7fc0d & ~ 0xac07566) + 0x9c4f62b6 & 0xd199853f - 0xe2249acf > 0x9b48e40a ) goto L_10081e4b0;  /* 0x10081e4ac */
    goto L_10081e458;  /* 0x10081e4ac */
    uint64_t v8_e504 = (0xe6d73465 | ~ (0x766f13c2 | (0x7f7f5fff & ~ 0x766f33c2))) madd (0xe6d73465 & ~ (0x766f13c2 | (0x7f7f5fff & ~ 0x766f33c2)));  /* 0x10081e504 */
    *(uint64_t *)(frame + 0xeec) = ((v8_e504 | 0xc9ee7f14) < 0x6ca56b15 ? 1 : 0);  /* 0x10081e524 */
    /* 0x10081e558: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0xedc) = ((0xcdfb307 / 0x124221cc) + 0x5af3c8b1 >> 0x3c > 0x3d6f0e77 ? 1 : 0);  /* 0x10081e568 */
    if (((0xcdfb307 / 0x124221cc) + 0x5af3c8b1 >> 0x3c > 0x3d6f0e77 ) goto L_10081e548;  /* 0x10081e578 */
    goto L_10081e57c;  /* 0x10081e578 */
    id r_e588 = objc_msgSend(t_dce0, 0x0);  /* 0x10081e588 */
    uint64_t t_e590 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e588);  /* 0x10081e590 */
    *(uint64_t *)(frame + 0xebc) = 0x0;  /* 0x10081e5ec */
    goto L_10082075c;  /* dispatch[0] */  /* 0x10081e5fc */
    *(uint64_t *)(frame + 0x10) = t_e590;  /* 0x10081e600 */
    goto L_10081d828;  /* 0x10081e604 */
L_10081e608:;
    *(uint64_t *)(frame + 0x10) = t_e590;  /* 0x10081e608 */
    /* 0x10081e660: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x54c) = 0x0;  /* 0x10081e680 */
    uint64_t v15_e6d0 = (0xbdcd46c0 & ~ 0xbbf21b56) | 0xecd61c1 madd (0xbdcd46c0 & ~ 0xbbf21b56) & 0xecd61c1 | ~ 0xe5ec009a * (0xbdcd46c0 & ~ 0xbbf21b56) | 0xecd61c1 madd (0xbdcd46c0 & ~ 0xbbf21b56) & 0xecd61c1 & ~ 0xe5ec009a;  /* 0x10081e6d0 */
    uint64_t v14_e6dc = (0xbdcd46c0 & ~ 0xbbf21b56) | 0xecd61c1 madd (0xbdcd46c0 & ~ 0xbbf21b56) & 0xecd61c1 | 0xe5ec009a madd (0xbdcd46c0 & ~ 0xbbf21b56) | 0xecd61c1 madd (0xbdcd46c0 & ~ 0xbbf21b56) & 0xecd61c1 & 0xe5ec009a;  /* 0x10081e6dc */
    *(uint64_t *)(frame + 0x53c) = ((v14_e6dc ^ 0x43e320b5) < 0xf357d79b ? 1 : 0);  /* 0x10081e6ec */
    if (((v14_e6dc ^ 0x43e320b5) < 0xf357d79b ) goto L_10081fd24;  /* 0x10081e6fc */
    goto L_10081e69c;  /* 0x10081e6fc */
    *(uint64_t *)(frame + 0x10) = t_e590;  /* 0x10081e700 */
    goto L_10081d92c;  /* 0x10081e704 */
L_10081e708:;
    *(uint64_t *)(frame + 0xdbc) = ((0x322e930ff5b19f1c & ~ 0xc5c85733) != 0x87824586 ? 1 : 0);  /* 0x10081e750 */
    if (((0x322e930ff5b19f1c & ~ 0xc5c85733) != 0x87824586 ) goto L_10081e76c;  /* 0x10081e760 */
    goto L_10081e764;  /* 0x10081e760 */
    _objc_retain(0xa9b5f65d);  /* 0x10081e768 */
    /* 0x10081e78c: umull x9, w8, w9 */
    uint64_t t_e7bc = (uint64_t)_objc_retain(0xa9b5f65d);  /* 0x10081e7bc */
    *(uint64_t *)(frame + 0xdac) = 0x1;  /* 0x10081e7c8 */
    goto L_10081e7dc;  /* dispatch[1] */  /* 0x10081e7d8 */
    id r_e7e4 = [0x4008000000000213 class:t_e3e8];  /* 0x10081e7e4 */
    *(uint64_t *)(frame + 0xd9c) = 0x0;  /* 0x10081e818 */
    goto L_10081e82c;  /* dispatch[0] */  /* 0x10081e828 */
    /* 0x10081e850: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xd8c) = ((0x4900d6e6 & ~ 0xf595c4ee) >> 0x2 >> 0x39 | 0xc39ab8aa - 0x5c18bd01 > 0x5201b6d7 ? 1 : 0);  /* 0x10081e878 */
    if (((0x4900d6e6 & ~ 0xf595c4ee) >> 0x2 >> 0x39 | 0xc39ab8aa - 0x5c18bd01 > 0x5201b6d7 ) goto L_10081e88c;  /* 0x10081e888 */
    goto L_10081e82c;  /* 0x10081e888 */
    [0xa9b5f65d isKindOfClass:r_e7e4];  /* 0x10081e898 */
    uint64_t v9_e8e0 = (0x967120d1 & ~ 0xd598829a - 0xda5ac31c) & 0x2162ad54 + (0x967120d1 & ~ 0xd598829a - 0xda5ac31c) | 0x2162ad54 ^ 0x106e410;  /* 0x10081e8e0 */
    *(uint64_t *)(frame + 0xd6c) = ((v9_e8e0 & ~ 0xfcb81186) > 0x82773bda ? 1 : 0);  /* 0x10081e900 */
    *(uint64_t *)(frame + 0xd5c) = 0x0;  /* 0x10081e914 */
    goto L_10081e928;  /* dispatch[0] */  /* 0x10081e924 */
    *(uint64_t *)(frame + 0xd4c) = 0;  /* 0x10081e928 */
    goto *(dispatch_101c23878[0]);  /* table 101c23878, 64 entries; first: 0x10081e93c, 0x10081eb08, 0x10081e9bc, 0x10081e9bc, 0x10081e9bc, 0x10081ea14 ... */  /* 0x10081e938 */
    uint64_t v10_e98c = (0x81109027 | ~ (0x242457b5 | ~ 0xca9fd981)) + 0x72e36c92 + (0x81109027 | ~ (0x242457b5 | ~ 0xca9fd981)) & 0xaa159d87 - 0xaa159d87;  /* 0x10081e98c */
    *(uint64_t *)(frame + 0xd0c) = (v10_e98c > 0xdf5de755 ? 1 : 0);  /* 0x10081e9a0 */
    *(uint64_t *)(frame + 0xcfc) = ((0xb55bda2a & ~ 0xf5976ddf0784252a - 0xb55bda2a + 0xf5976ddfb2dfff00) != 0x10686101 ? 1 : 0);  /* 0x10081ea00 */
    if (((0xb55bda2a & ~ 0xf5976ddf0784252a - 0xb55bda2a + 0xf5976ddfb2dfff00) != 0x10686101 ) goto L_10081ea14;  /* 0x10081ea10 */
    goto L_10081e9bc;  /* 0x10081ea10 */
    uint64_t t_ea18 = sub_10062cba4(0xa9b5f65d, @selector(isKindOfClass:), r_e7e4, a3, a4, a5);  /* 0x10081ea18 */
    uint64_t t_ea20 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ea18);  /* 0x10081ea20 */
    *(uint64_t *)(frame + 0xcec) = ((0xf6a1440d & ~ 0x3eec371) << 0x1 - 0xf54f877c * 0x1e391e27 == 0xea074cd8 ? 1 : 0);  /* 0x10081ea74 */
    uint64_t v15_eac4 = (0xdf27583a & ~ 0x6e22b9ee) | (0x6e22b9ee & ~ 0xdf27583a) ^ (0xdf27583a & ~ 0x5028ef16) | (0x5028ef16 & ~ 0xdf27583a) | ~ (0x6e22b9ee | ~ 0x5028ef16);  /* 0x10081eac4 */
    /* 0x10081eacc: umull x16, w15, w13 */
    uint64_t v16_eae0 = 0x7930e3f9 & ~ (0x7930e3f9 ^ (0x6e22b9ee | ~ 0x5028ef16) >> 0x20 + (v15_eac4 * 0x729907e4) - (0x6e22b9ee | ~ 0x5028ef16) >> 0x20);  /* 0x10081eae0 */
    uint64_t v15_eae8 = (v16_eae0 - 0x7930e3f9) + (0x6e22b9ee | ~ 0x5028ef16) >> 0x20 + (v15_eac4 * 0x729907e4) - (0x6e22b9ee | ~ 0x5028ef16) >> 0x20;  /* 0x10081eae8 */
    *(uint64_t *)(frame + 0xcdc) = (v15_eae8 != 0xb3fbcfee ? 1 : 0);  /* 0x10081eaf4 */
    if ((v15_eae8 != 0xb3fbcfee ) goto L_10081d8b0;  /* 0x10081eb04 */
    goto L_10081ea98;  /* 0x10081eb04 */
    id r_eb14 = [0xa9b5f65d boolValue:0x5028ef16 & ~ 0xdf27583a];  /* 0x10081eb14 */
    *(uint64_t *)(frame + 0x10) = r_eb14;  /* 0x10081eb18 */
    goto L_10081ebe4;  /* 0x10081eb1c */
L_10081eb20:;
    *(uint64_t *)(frame + 0x10) = r_eb14;  /* 0x10081eb20 */
    *(uint64_t *)(frame + 0x8fc) = 0x0;  /* 0x10081eb78 */
    uint64_t v14_ebb8 = (0xcf321e71 & ~ 0x605dc8dff68a9864) | (0x605dc8dff68a9864 & ~ 0xcf321e71) ^ (0xcf321e71 & ~ 0xba1e7708) | (0xba1e7708 & ~ 0xcf321e71);  /* 0x10081ebb8 */
    *(uint64_t *)(frame + 0x8ec) = ((v14_ebb8 * 0xb4412aad) == 0x95aaaf4e ? 1 : 0);  /* 0x10081ebc8 */
    if (((v14_ebb8 * 0xb4412aad) == 0x95aaaf4e ) goto L_10081eb94;  /* 0x10081ebd8 */
    goto L_100820250;  /* 0x10081ebd8 */
    *(uint64_t *)(frame + 0x10) = r_eb14;  /* 0x10081ebdc */
    goto L_100820250;  /* 0x10081ebe0 */
L_10081ebe4:;
    *(uint64_t *)(frame + 0x63c) = 0x0;  /* 0x10081ec44 */
    goto L_1008207dc;  /* dispatch[0] */  /* 0x10081ec54 */
    _objc_release(0xb6b953c2);  /* 0x10081ec5c */
    _objc_release(0xb6b953c2);  /* 0x10081ecb8 */
    *(uint64_t *)(frame + 0x42c) = ((0x866072536c000 & ~ 0xa9b5f65d) << 0x1 - 0x866078c83365d | 0xe08fd723 != 0x8e3a039e ? 1 : 0);  /* 0x10081ecbc */
    if (((0x866072536c000 & ~ 0xa9b5f65d) << 0x1 - 0x866078c83365d | 0xe08fd723 != 0x8e3a039e ) goto L_10081d738;  /* 0x10081eccc */
    goto L_10081ec58;  /* 0x10081eccc */
    id r_ecdc = objc_msgSend(0x2a1f45c5, 0xcd43531c);  /* 0x10081ecdc */
    uint64_t t_ece4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ecdc);  /* 0x10081ece4 */
    /* 0x10081ed14: umull x9, w8, w9 */
    /* 0x10081ed2c: bfxil w9, w8, #0x1f, #1 */
    *(uint64_t *)(frame + 0xdec) = 0x1;  /* 0x10081ed64 */
    /* 0x10081eda0: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0xddc) = 0x0;  /* 0x10081edb4 */
    goto L_10081e708;  /* dispatch[0] */  /* 0x10081edc4 */
    *(uint64_t *)(frame + 0x10) = t_ece4;  /* 0x10081edc8 */
    *(uint64_t *)(frame + 0x4ac) = 0;  /* 0x10081edec */
    /* 0x10081ee20: umull x16, w16, w13 */
    *(uint64_t *)(frame + 0x49c) = ((0x5a40e8e7 & ~ 0x0) | (0x0 & ~ 0x5a40e8e7) - 0x9c70409f + 0x1338bf0fc < 0x4476d22c ? 1 : 0);  /* 0x10081ee44 */
    if (((0x5a40e8e7 & ~ 0x0) | (0x0 & ~ 0x5a40e8e7) - 0x9c70409f + 0x1338bf0fc < 0x4476d22c ) goto L_10081ee0c;  /* 0x10081ee54 */
    goto L_10081f6d4;  /* 0x10081ee54 */
    *(uint64_t *)(frame + 0x59c) = ((0xb3c0955e & ~ 0xfdafb6bf) | (0xfdafb6bf & ~ 0xb3c0955e) ^ 0x13bb8d97 < 0xe9d1c9dd ? 1 : 0);  /* 0x10081eec0 */
    if (((0xb3c0955e & ~ 0xfdafb6bf) | (0xfdafb6bf & ~ 0xb3c0955e) ^ 0x13bb8d97 < 0xe9d1c9dd ) goto L_10081eee4;  /* 0x10081eed0 */
    goto L_10081eed4;  /* 0x10081eed0 */
    _objc_release(t_e590);  /* 0x10081eed8 */
    _objc_release(t_e3e8);  /* 0x10081eee0 */
    /* 0x10081ef0c: umull x8, w8, w9 */
    _objc_release(t_e590);  /* 0x10081ef34 */
    _objc_release(t_e3e8);  /* 0x10081ef3c */
    *(uint64_t *)(frame + 0x58c) = ((0x8002b5d & ~ 0x781a9a93) & ~ 0x6637f381 >> 0x3d | 0xa95e99d0 > 0xe6b4ad18 ? 1 : 0);  /* 0x10081ef40 */
    if (((0x8002b5d & ~ 0x781a9a93) & ~ 0x6637f381 >> 0x3d | 0xa95e99d0 > 0xe6b4ad18 ) goto L_10081eee4;  /* 0x10081ef50 */
    goto L_10081ef54;  /* 0x10081ef50 */
    _objc_release(0xcd43531c);  /* 0x10081ef58 */
    return t_ece4;  /* 0x10081ef7c */
    uint64_t t_ef88 = sub_1001b04a0(0x1018de5b5, 0x81, 0xb6b953c2, a3, a4, a5);  /* 0x10081ef88 */
    uint64_t t_ef90 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ef88);  /* 0x10081ef90 */
    *(uint64_t *)(frame + 0x1bac) = ((0xb95ad709 & ~ 0xb958c708) | ~ 0x8501c7af & ~ (0xb95ad709 & ~ 0xb958c708) & ~ 0x8501c7af < 0x599309b6 ? 1 : 0);  /* 0x10081f004 */
    /* 0x10081f02c: umull x15, w14, w12 */
    *(uint64_t *)(frame + 0x1b9c) = ((0xc7c74c7dbe9a0110 & ~ 0x8a6298bf - 0x8f8e98faf3929abf) > 0xf2b6deb8 ? 1 : 0);  /* 0x10081f078 */
    if (((0xc7c74c7dbe9a0110 & ~ 0x8a6298bf - 0x8f8e98faf3929abf) > 0xf2b6deb8 ) goto L_10081f020;  /* 0x10081f088 */
    goto L_10081f08c;  /* 0x10081f088 */
    *(uint64_t *)(frame + 0x1b7c) = 0x1;  /* 0x10081f0ec */
    goto L_10081d9b8;  /* dispatch[1] */  /* 0x10081f0fc */
    uint64_t t_f108 = sub_1001b04a0(0x1d0fd2f13, 0x81, 0xb6b953c2, a3, a4, a5);  /* 0x10081f108 */
    uint64_t t_f110 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f108);  /* 0x10081f110 */
    *(uint64_t *)(frame + 0x1ddc) = ((0x8e61043f | ~ 0x105a08f49b80 + 0x105a08f49b80) - 0xd6c2ee87 | 0x1 > 0xba2f9e4f ? 1 : 0);  /* 0x10081f184 */
    *(uint64_t *)(frame + 0x1dcc) = 0x0;  /* 0x10081f1d0 */
    goto L_10081f1a8;  /* dispatch[0] */  /* 0x10081f1e0 */
    *(uint64_t *)(frame + 0xfd0) = t_f110;  /* 0x10081f1e4 */
    *(uint64_t *)(frame + 0x14ac) = 0x0;  /* 0x10081f220 */
    /* 0x10081f258: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x149c) = 0x1;  /* 0x10081f268 */
    goto L_10081d738;  /* dispatch[1] */  /* 0x10081f278 */
    *(uint64_t *)(frame + 0x15dc) = (t_e590 == 0x0 ? 1 : 0);  /* 0x10081f284 */
    if ((t_e590 == 0x0 ) goto L_10081f29c;  /* 0x10081f298 */
    goto L_10081ee58;  /* 0x10081f298 */
    _objc_release(t_ece4);  /* 0x10081f2a0 */
    uint64_t v8_f2dc = (0x2e525049 & ~ 0x9a66bff8) | (0x9a66bff8 & ~ 0x2e525049) & 0xb9533e9 | ~ (0x2e525049 & ~ 0x9a66bff8) | (0x9a66bff8 & ~ 0x2e525049) | ~ 0xb9533e9;  /* 0x10081f2dc */
    *(uint64_t *)(frame + 0x15bc) = ((v8_f2dc + 0xcfff77b7) + 0x808e66d7 - (v8_f2dc + 0xcfff77b7) & 0x808e66d7 == 0x676e55ef ? 1 : 0);  /* 0x10081f310 */
    uint64_t v8_f318 = dispatch_table_101c23d38[((v8_f2dc + 0xcfff77b7) + 0x808e66d7 - (v8_f2dc + 0xcfff77b7) & 0x808e66d7 == 0x676e55ef ? 1 : 0)];  /* 0x10081f318 */
    goto *(v8_f318);  /* unresolved indirect jump */  /* 0x10081f320 */
    _objc_release(t_ef90);  /* 0x10081f328 */
    /* 0x10081f360: umull x8, w8, w9 */
    _objc_release(t_ef90);  /* 0x10081f37c */
    *(uint64_t *)(frame + 0x186c) = 0x1;  /* 0x10081f380 */
    goto L_10081f394;  /* dispatch[1] */  /* 0x10081f390 */
    *(uint64_t *)(frame + 0x184c) = ((0xc3040c2 | ~ 0xbd7fec1b) & 0xff7ffd3f | 0x618b3f09 < 0x13a9f306 ? 1 : 0);  /* 0x10081f404 */
    uint64_t v15_f440 = 0x13ef15ea | ~ (0x8a1d2ae9 / 0xa268a33) + (0x322dcb5b & ~ (0x8a1d2ae9 / 0xa268a33) ^ 0x322dcb5b - 0x322dcb5b) | 0xf313c7fa;  /* 0x10081f440 */
    uint64_t v14_f44c = ((0x8a1d2ae9 / 0xa268a33) + (0x322dcb5b & ~ (0x8a1d2ae9 / 0xa268a33) ^ 0x322dcb5b - 0x322dcb5b) | 0xf313c7fa + v15_f440 != 0xd4b63cd ? 1 : 0);  /* 0x10081f44c */
    *(uint64_t *)(frame + 0x183c) = v14_f44c;  /* 0x10081f450 */
    goto *(dispatch_101c23bc8[v14_f44c]);  /* table 101c23bc8, 64 entries; first: 0x10081f420, 0x100820250, 0x10081e268, 0x10081e268, 0x10081e268, 0x10081f598 ... */  /* 0x10081f460 */
    _objc_release(*(uint64_t *)(frame + 0xfc0));  /* 0x10081f468 */
    _objc_release(*(uint64_t *)(frame + 0xfc0));  /* 0x10081f4dc */
    *(uint64_t *)(frame + 0x16dc) = 0x1;  /* 0x10081f4e0 */
    goto L_10081f4f4;  /* dispatch[1] */  /* 0x10081f4f0 */
    /* 0x10081f52c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x16bc) = ((0x2d0ce17e | ~ 0xea6a637f) & ~ 0x2808617e >> 0x1 >> 0x3e * 0x1296dcf5 < 0x159a085f ? 1 : 0);  /* 0x10081f550 */
    if (((0x2d0ce17e | ~ 0xea6a637f) & ~ 0x2808617e >> 0x1 >> 0x3e * 0x1296dcf5 < 0x159a085f ) goto L_10081f56c;  /* 0x10081f560 */
    goto L_10081f564;  /* 0x10081f560 */
    _objc_release(0x2a1f45c5);  /* 0x10081f568 */
    _objc_release(0x2a1f45c5);  /* 0x10081f580 */
    *(uint64_t *)(frame + 0x16ac) = 0x0;  /* 0x10081f584 */
    goto L_10081f598;  /* dispatch[0] */  /* 0x10081f594 */
    uint64_t v8_f5e4 = (0xf5652f39 & ~ 0x9ac8cc11) | (0x9ac8cc11 & ~ 0xf5652f39) ^ (0xf5652f39 & ~ 0x9dc3cb4) | (0x9dc3cb4 & ~ 0xf5652f39) | ~ (0x9ac8cc11 | ~ 0x9dc3cb4);  /* 0x10081f5e4 */
    *(uint64_t *)(frame + 0x168c) = ((v8_f5e4 ^ 0xce36f101) | 0xe71d1177 madd (v8_f5e4 ^ 0xce36f101) & 0xe71d1177 | 0xe34e7421 > 0x5eff9a68 ? 1 : 0);  /* 0x10081f634 */
    uint64_t v8_f63c = dispatch_table_101c23c98[((v8_f5e4 ^ 0xce36f101) | 0xe71d1177 madd (v8_f5e4 ^ 0xce36f101) & 0xe71d1177 | 0xe34e7421 > 0x5eff9a68 ? 1 : 0)];  /* 0x10081f63c */
    goto *(v8_f63c);  /* unresolved indirect jump */  /* 0x10081f644 */
    _objc_release(t_ef90);  /* 0x10081f64c */
    uint64_t v8_f698 = (0x5f56a254 & ~ 0x1bfa629ff) | (0x1bfa629ff & ~ 0x5f56a254) ^ (0x5f56a254 & ~ 0x27a2b5c3) | (0x27a2b5c3 & ~ 0x5f56a254) | ~ (0x1bfa629ff | ~ 0x27a2b5c3);  /* 0x10081f698 */
    _objc_release(t_ef90);  /* 0x10081f6bc */
    *(uint64_t *)(frame + 0x167c) = ((v8_f698 * 0x7ca7ea55) > 0xed518886 ? 1 : 0);  /* 0x10081f6c0 */
    if (((v8_f698 * 0x7ca7ea55) > 0xed518886 ) goto L_10081f650;  /* 0x10081f6d0 */
    goto L_10081d92c;  /* 0x10081f6d0 */
    uint64_t v8_f72c = (0x3045f5b3 & ~ 0xebb0bb) | (0xebb0bb & ~ 0x3045f5b3) ^ 0x2e02800 & 0x22f47b8a | (0x3045f5b3 & ~ 0xebb0bb) | (0xebb0bb & ~ 0x3045f5b3) ^ 0x59020411 & ~ 0x22f47b8a;  /* 0x10081f72c */
    *(uint64_t *)(frame + 0x13fc) = (v8_f72c < 0x96936b50 ? 1 : 0);  /* 0x10081f740 */
    if ((v8_f72c < 0x96936b50 ) goto L_10081ec60;  /* 0x10081f750 */
    goto L_10081ec58;  /* 0x10081f750 */
    *(uint64_t *)(frame + 0xfd0) = 0;  /* 0x10081f754 */
    *(uint64_t *)(frame + 0x174c) = ((0x79e66ee0 & ~ 0xed322969) | (0xed322969 & ~ 0x79e66ee0) == 0x538cc14e ? 1 : 0);  /* 0x10081f790 */
    if (((0x79e66ee0 & ~ 0xed322969) | (0xed322969 & ~ 0x79e66ee0) == 0x538cc14e ) goto L_10081f7a4;  /* 0x10081f7a0 */
    goto L_10081f7ac;  /* 0x10081f7a0 */
    _objc_release(0x27a2b5c3);  /* 0x10081f7a8 */
    _objc_release(0x27a2b5c3);  /* 0x10081f7f0 */
    *(uint64_t *)(frame + 0x173c) = ((0xcd86e3a2 | ~ (0x3758243e & ~ 0xb34e6285)) + 0x97f97dcc < 0xfa195c7f ? 1 : 0);  /* 0x10081f7f4 */
    if (((0xcd86e3a2 | ~ (0x3758243e & ~ 0xb34e6285)) + 0x97f97dcc < 0xfa195c7f ) goto L_10081f808;  /* 0x10081f804 */
    goto L_10081f7ac;  /* 0x10081f804 */
    *(uint64_t *)(frame + 0x171c) = 0x1;  /* 0x10081f814 */
    *(uint64_t *)(frame + 0x170c) = ((0x70674e8e | ~ 0xe3ca4399) + 0x6de30eba | ~ 0xe8824b4c * 0x2a60d0d7 < 0x81fd702e ? 1 : 0);  /* 0x10081f868 */
    if (((0x70674e8e | ~ 0xe3ca4399) + 0x6de30eba | ~ 0xe8824b4c * 0x2a60d0d7 < 0x81fd702e ) goto L_10081f87c;  /* 0x10081f878 */
    goto L_10081f838;  /* 0x10081f878 */
L_10081f87c:;
    *(uint64_t *)(frame + 0x16ec) = ((0xa8733275 / 0xe839fca7) | 0x2defcfab madd (0xa8733275 / 0xe839fca7) & 0x2defcfab + 0x436bfd03 == 0x505c94e7 ? 1 : 0);  /* 0x10081f8d8 */
    uint64_t v8_f8e0 = dispatch_table_101c23c58[((0xa8733275 / 0xe839fca7) | 0x2defcfab madd (0xa8733275 / 0xe839fca7) & 0x2defcfab + 0x436bfd03 == 0x505c94e7 ? 1 : 0)];  /* 0x10081f8e0 */
    goto *(v8_f8e0);  /* unresolved indirect jump */  /* 0x10081f8e8 */
    *(uint64_t *)(frame + 0xfd0) = 0;  /* 0x10081f8ec */
    /* 0x10081f93c: umull x8, w8, w9 */
    uint64_t v8_f940 = (0xeb609aef / 0xd2c14d62) + 0xd14c605a | 0xf0776e0e madd (0xeb609aef / 0xd2c14d62) + 0xd14c605a & 0xf0776e0e >> 0x1 >> 0x3a;  /* 0x10081f940 */
    *(uint64_t *)(frame + 0x187c) = (v8_f940 == 0x35a79098 ? 1 : 0);  /* 0x10081f954 */
    if ((v8_f940 == 0x35a79098 ) goto L_10081f324;  /* 0x10081f964 */
    goto L_10081f32c;  /* 0x10081f964 */
    *(uint64_t *)(frame + 0x160c) = (t_e590 == 0x0 ? 1 : 0);  /* 0x10081f970 */
    if ((t_e590 == 0x0 ) goto L_10081f984;  /* 0x10081f980 */
    goto L_10081d738;  /* 0x10081f980 */
    _objc_release(0xa02aa4a0);  /* 0x10081f988 */
    uint64_t v8_f9d4 = (0xa0a6e0ed | ~ 0xe83e401f) & 0x611132ac | (0xa0a6e0ed | ~ 0xe83e401f) & ~ 0x611132ac ^ 0x8476369 | ~ (0xa0a6e0ed | ~ 0xe83e401f) | ~ 0x695651c5;  /* 0x10081f9d4 */
    *(uint64_t *)(frame + 0x142c) = ((v8_f9d4 madd 0xb1ddd0f4) > 0x45e105a6 ? 1 : 0);  /* 0x10081f9fc */
    /* 0x10081fa38: umull x13, w13, w10 */
    *(uint64_t *)(frame + 0x141c) = ((0x20bbc0d0 & ~ 0x9aff7029) << 0x1 - 0xba44b0f9 >> 0x3f * 0xaafbe6cf > 0x11a12ac9 ? 1 : 0);  /* 0x10081fa4c */
    if (((0x20bbc0d0 & ~ 0x9aff7029) << 0x1 - 0xba44b0f9 >> 0x3f * 0xaafbe6cf > 0x11a12ac9 ) goto L_10081fa20;  /* 0x10081fa5c */
    goto L_10081f6d4;  /* 0x10081fa5c */
    uint64_t v8_fab4 = (0x3ad2b4f5 & ~ (0x190d0c26 & ~ 0xe5d587d7) | 0xb5f4124c) | (0x190d0c26 & ~ 0xe5d587d7) | 0xb5f4124c & ~ 0x3ad2b4f5 ^ 0x1a013103;  /* 0x10081fab4 */
    *(uint64_t *)(frame + 0x18fc) = ((v8_fab4 | ~ (0x190d0c26 & ~ 0xe5d587d7) | 0xb5f4124c | ~ 0xa0f787fe) + 0x91ec82aa < 0xb362dd07 ? 1 : 0);  /* 0x10081fae4 */
    uint64_t v8_faec = dispatch_table_101c23b58[((v8_fab4 | ~ (0x190d0c26 & ~ 0xe5d587d7) | 0xb5f4124c | ~ 0xa0f787fe) + 0x91ec82aa < 0xb362dd07 ? 1 : 0)];  /* 0x10081faec */
    goto *(v8_faec);  /* unresolved indirect jump */  /* 0x10081faf4 */
    _objc_release(t_ef90);  /* 0x10081fafc */
    _objc_release(0xcd43531c);  /* 0x10081fb04 */
    uint64_t v8_fb34 = (0x75c45ed2 & ~ 0xf4d7eab) - (0xf4d7eab & ~ 0x75c45ed2) ^ 0xc1e42475 & ~ (0x9f3ad60f ^ (0x75c45ed2 & ~ 0xf4d7eab) - (0xf4d7eab & ~ 0x75c45ed2) ^ 0xc1e42475);  /* 0x10081fb34 */
    _objc_release(t_ef90);  /* 0x10081fb54 */
    _objc_release(0xcd43531c);  /* 0x10081fb5c */
    *(uint64_t *)(frame + 0x18ec) = ((v8_fb34 & ~ (0xe892d48e ^ v8_fb34)) > 0xa28aa7f5 ? 1 : 0);  /* 0x10081fb60 */
    if (((v8_fb34 & ~ (0xe892d48e ^ v8_fb34)) > 0xa28aa7f5 ) goto L_10081fb08;  /* 0x10081fb70 */
    goto L_10081ebe4;  /* 0x10081fb70 */
    _objc_release(*(uint64_t *)(frame + 0xfc0));  /* 0x10081fb78 */
L_10081fb7c:;
    *(uint64_t *)(frame + 0x192c) = 0x0;  /* 0x10081fbc8 */
    goto L_10081fbe4;  /* dispatch[0] */  /* 0x10081fbd8 */
    _objc_release(0xe892d48e);  /* 0x10081fbe0 */
    _objc_release(0xe892d48e);  /* 0x10081fc3c */
    *(uint64_t *)(frame + 0x191c) = 0x0;  /* 0x10081fc40 */
    goto L_10081fa60;  /* dispatch[0] */  /* 0x10081fc50 */
    _objc_release(0xa02aa4a0);  /* 0x10081fc58 */
    uint64_t v8_fc84 = (0x2ca25679 / 0xf35c4d7b) + (t_ef90 - (t_ef90 & ~ (0x2ca25679 / 0xf35c4d7b) ^ t_ef90)) & ~ (0xcd43531c ^ (0x2ca25679 / 0xf35c4d7b) + (t_ef90 - (t_ef90 & ~ (0x2ca25679 / 0xf35c4d7b) ^ t_ef90)));  /* 0x10081fc84 */
    _objc_release(0xa02aa4a0);  /* 0x10081fca0 */
    *(uint64_t *)(frame + 0x161c) = ((v8_fc84 | 0xe892d48e) > 0xc2976dda ? 1 : 0);  /* 0x10081fca4 */
    if (((v8_fc84 | 0xe892d48e) > 0xc2976dda ) goto L_10081fc5c;  /* 0x10081fcb4 */
    goto L_10081f968;  /* 0x10081fcb4 */
    _objc_release(t_e3e8);  /* 0x10081fcbc */
    _objc_release(t_e3e8);  /* 0x10081fd0c */
    *(uint64_t *)(frame + 0x138c) = ((0xc3abeb81 & ~ 0xd23ef60b - 0xd541090b) | 0xb2abe777 + 0x9a3b6d6 < 0xb2407b1c ? 1 : 0);  /* 0x10081fd10 */
    if (((0xc3abeb81 & ~ 0xd23ef60b - 0xd541090b) | 0xb2abe777 + 0x9a3b6d6 < 0xb2407b1c ) goto L_10081fcb8;  /* 0x10081fd20 */
    goto L_10081fd24;  /* 0x10081fd20 */
    _objc_release(*(uint64_t *)(frame + 0xfc8));  /* 0x10081fd28 */
    uint64_t t_fd30 = (uint64_t)__Unwind_Resume(0, 0x81, 0xb6b953c2);  /* 0x10081fd30 */
    id r_fd38 = objc_msgSend(t_ef90, 0x81);  /* 0x10081fd38 */
    uint64_t t_fd40 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fd38);  /* 0x10081fd40 */
    /* 0x10081fd94: umull x10, w10, w11 */
    uint64_t v13_fdac = (0xe7bfbbff & ~ 0x3899f00f - 0x1c6e607ef) >> 0x3e & ~ 0x1d304809 * (0x1d304809 & ~ (0xe7bfbbff & ~ 0x3899f00f - 0x1c6e607ef) >> 0x3e);  /* 0x10081fdac */
    uint64_t v10_fdb8 = (0xe7bfbbff & ~ 0x3899f00f - 0x1c6e607ef) >> 0x3e | 0x1d304809 madd (0xe7bfbbff & ~ 0x3899f00f - 0x1c6e607ef) >> 0x3e & 0x1;  /* 0x10081fdb8 */
    *(uint64_t *)(frame + 0x1c2c) = (v10_fdb8 > 0x5f0f528 ? 1 : 0);  /* 0x10081fdcc */
    *(uint64_t *)(frame + 0x1c1c) = 0x0;  /* 0x10081fe24 */
    goto L_10081fdf4;  /* dispatch[0] */  /* 0x10081fe34 */
    /* 0x10081fe74: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1bfc) = 0x1;  /* 0x10081fe98 */
    goto L_1008202e4;  /* dispatch[1] */  /* 0x10081fea8 */
    uint64_t v14_ff1c = (0x573b28f7 & ~ 0x1955c11a6) | (0x1955c11a6 & ~ 0x573b28f7) ^ 0x31c09a00 | 0xc007649e & ~ 0x4710cf62 * (0x4710cf62 & ~ (0x573b28f7 & ~ 0x1955c11a6) | (0x1955c11a6 & ~ 0x573b28f7) ^ 0x31c09a00 | 0xc007649e);  /* 0x10081ff1c */
    uint64_t v12_ff28 = (0x573b28f7 & ~ 0x1955c11a6) | (0x1955c11a6 & ~ 0x573b28f7) ^ 0x31c09a00 | 0xc007649e | 0x4710cf62 madd (0x573b28f7 & ~ 0x1955c11a6) | (0x1955c11a6 & ~ 0x573b28f7) ^ 0x31c09a00 | 0xc007649e & 0x4710cf62;  /* 0x10081ff28 */
    *(uint64_t *)(frame + 0x1bcc) = (v12_ff28 < 0x95afcd12 ? 1 : 0);  /* 0x10081ff3c */
    *(uint64_t *)(frame + 0x1bbc) = ((0x2f1b9a45 | ~ (0xbe6249a8 & ~ 0x38f7eb4b - 0xbe6249a8 + 0x8695a2e3) & ~ 0xb3692933) > 0xde01ec9e ? 1 : 0);  /* 0x10081ff88 */
    uint64_t v15_ff90 = dispatch_table_101c23958[((0x2f1b9a45 | ~ (0xbe6249a8 & ~ 0x38f7eb4b - 0xbe6249a8 + 0x8695a2e3) & ~ 0xb3692933) > 0xde01ec9e ? 1 : 0)];  /* 0x10081ff90 */
    goto *(v15_ff90);  /* unresolved indirect jump */  /* 0x10081ff98 */
    /* 0x10081ffc4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x158c) = 0x0;  /* 0x10081ffdc */
    *(uint64_t *)(frame + 0x157c) = 0x1;  /* 0x10081ffe4 */
    goto *(0x8008da010081ee58);  /* unresolved indirect jump */  /* 0x10081fff4 */
    /* 0x100820028: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x1e0c) = ((0x700021 & ~ 0x0) != 0x2788a89d ? 1 : 0);  /* 0x10082004c */
    uint64_t v16_8c = (0x905687ce / 0x6b544520) | ~ 0xdc72ba87 ^ 0xf18dda32 | ~ 0x801698d4 * (0x905687ce / 0x6b544520) | ~ 0xdc72ba87 ^ 0xf18dda32 & ~ 0x801698d4;  /* 0x10082008c */
    uint64_t v15_98 = (0x905687ce / 0x6b544520) | ~ 0xdc72ba87 ^ 0xf18dda32 | 0x801698d4 madd (0x905687ce / 0x6b544520) | ~ 0xdc72ba87 ^ 0xf18dda32 & 0x801698d4;  /* 0x100820098 */
    *(uint64_t *)(frame + 0x1dfc) = (v15_98 != 0x4305ffb1 ? 1 : 0);  /* 0x1008200a4 */
    if ((v15_98 != 0x4305ffb1 ) goto L_10081f100;  /* 0x1008200b4 */
    goto L_100820068;  /* 0x1008200b4 */
    /* 0x1008200d4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1e4c) = 0x1;  /* 0x1008200fc */
    *(uint64_t *)(frame + 0x1e3c) = 0;  /* 0x100820100 */
    goto *(0x8008da0100820114);  /* unresolved indirect jump */  /* 0x100820110 */
    *(uint64_t *)(frame + 0x1e2c) = (t_e590 == 0x0 ? 1 : 0);  /* 0x10082011c */
    if ((t_e590 == 0x0 ) goto L_10081fff8;  /* 0x100820130 */
    goto L_10081e708;  /* 0x100820130 */
    *(uint64_t *)(frame + 0x1c6c) = ((0x10052040 | ~ (dispatch_table_101c237a8[(t_e590 == 0x0 ? 1 : 0)])) ^ 0x963677ca + 0xb06715f0 > 0xccfdba42 ? 1 : 0);  /* 0x100820178 */
    uint64_t v9_180 = dispatch_table_101c238d8[((0x10052040 | ~ (dispatch_table_101c237a8[(t_e590 == 0x0 ? 1 : 0)])) ^ 0x963677ca + 0xb06715f0 > 0xccfdba42 ? 1 : 0)];  /* 0x100820180 */
    goto *(v9_180);  /* unresolved indirect jump */  /* 0x100820188 */
    *(uint64_t *)(frame + 0x1c4c) = ((0xf2777adb & ~ (0x8026301a & ~ 0x72756adb)) + 0x393d7489 > 0x42646260 ? 1 : 0);  /* 0x1008201f0 */
    *(uint64_t *)(frame + 0x1c3c) = ((0x13350d6b4 & ~ 0xf8eeb654) - (0xf8eeb654 & ~ 0x13350d6b4) > 0x519b3fb1 ? 1 : 0);  /* 0x10082023c */
    if (((0x13350d6b4 & ~ 0xf8eeb654) - (0xf8eeb654 & ~ 0x13350d6b4) > 0x519b3fb1 ) goto L_100820214;  /* 0x10082024c */
    goto L_10081fd34;  /* 0x10082024c */
L_100820250:;
    *(uint64_t *)(frame + 0x162c) = 0x0;  /* 0x1008202c8 */
    goto L_10081fc54;  /* dispatch[0] */  /* 0x1008202d8 */
    _objc_release(0xa8d7c9e9);  /* 0x1008202e0 */
    /* 0x100820300: umull x8, w8, w9 */
    _objc_release(0xa8d7c9e9);  /* 0x100820340 */
    *(uint64_t *)(frame + 0x1bec) = 0x1;  /* 0x100820344 */
    goto L_10081feac;  /* dispatch[1] */  /* 0x100820354 */
    _objc_release(0xc5ba8eac);  /* 0x10082035c */
    /* 0x100820384: umull x8, w8, w9 */
    _objc_release(0xc5ba8eac);  /* 0x1008203ac */
    *(uint64_t *)(frame + 0x164c) = ((0x15c4bc980 & ~ 0x1f49c0069) >> 0x3e * 0xe0e2330b != 0x3114af2b ? 1 : 0);  /* 0x1008203b0 */
    if (((0x15c4bc980 & ~ 0x1f49c0069) >> 0x3e * 0xe0e2330b != 0x3114af2b ) goto L_100820250;  /* 0x1008203c0 */
    goto L_100820358;  /* 0x1008203c0 */
    id r_3d0 = objc_msgSend(0xc5ba8eac, ((0x15c4bc980 & ~ 0x1f49c0069) >> 0x3e * 0xe0e2330b != 0x3114af2b ? 1 : 0));  /* 0x1008203d0 */
    *(uint64_t *)(frame + 0xfd0) = r_3d0;  /* 0x1008203d4 */
    _objc_release(0x72f80c83);  /* 0x1008203dc */
    /* 0x100820454: umull x11, w10, w11 */
    uint64_t v10_460 = (0x89bba0af & ~ 0xb3b6772e) | (0xb3b6772e & ~ 0x89bba0af) ^ 0x842208 | ~ (0xb3b6772e | ~ 0x5d7f8b27) | 0xff708db0 - 0x0 + 0x0;  /* 0x100820460 */
    *(uint64_t *)(frame + 0x196c) = (0x818ce25e > v10_460 ? 1 : 0);  /* 0x100820474 */
    uint64_t v14_4b8 = (0x508004bb | ~ (0xdbc4b6fb | ~ 0x74ba05bf)) + 0xb8b0da8b & 0xcc0ebaf9 | (0x508004bb | ~ (0xdbc4b6fb | ~ 0x74ba05bf)) + 0xb8b0da8b & ~ 0xcc0ebaf9;  /* 0x1008204b8 */
    /* 0x1008204c0: eon w14, w14, w8 */
    *(uint64_t *)(frame + 0x195c) = ((v14_4b8 & ~ 0xfb79dbbb) << 0x1 - v14_4b8 < 0x7c425ae6 ? 1 : 0);  /* 0x1008204d8 */
    if (((v14_4b8 & ~ 0xfb79dbbb) << 0x1 - v14_4b8 < 0x7c425ae6 ) goto L_100820490;  /* 0x1008204e8 */
    goto L_10081fb74;  /* 0x1008204e8 */
    /* 0x100820518: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x19ec) = 0x1;  /* 0x10082054c */
    goto L_100820560;  /* dispatch[1] */  /* 0x10082055c */
    uint64_t v8_5a8 = (0xabffbece | ~ 0x7b64d051) & 0xfbfffedf * 0xc1222c81 & ~ 0x1bb4bf6c - (0x1bb4bf6c & ~ (0xabffbece | ~ 0x7b64d051) & 0xfbfffedf * 0xc1222c81);  /* 0x1008205a8 */
    *(uint64_t *)(frame + 0x19cc) = (v8_5a8 == 0x7454eb21 ? 1 : 0);  /* 0x1008205bc */
    *(uint64_t *)(frame + 0x19bc) = ((0x7f2c4ace | ~ (0x537f59a0 | ~ 0xef5d3c7c) | ~ 0xff7f7dfc) ^ 0x36516425 > 0xd128043d ? 1 : 0);  /* 0x10082060c */
    uint64_t v13_614 = dispatch_table_101c23ae8[((0x7f2c4ace | ~ (0x537f59a0 | ~ 0xef5d3c7c) | ~ 0xff7f7dfc) ^ 0x36516425 > 0xd128043d ? 1 : 0)];  /* 0x100820614 */
    goto *(v13_614);  /* unresolved indirect jump */  /* 0x10082061c */
    uint64_t t_628 = sub_1001b04a0(0x72f8194b, 0x81, 0x72f80c83, a3, a4, a5);  /* 0x100820628 */
    uint64_t t_630 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_628);  /* 0x100820630 */
    /* 0x10082067c: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x19ac) = 0x0;  /* 0x10082069c */
    *(uint64_t *)(frame + 0x199c) = ((0xfff7bf95 & ~ 0x83a23dd5) + 0x17700f0a < 0xa47391c2 ? 1 : 0);  /* 0x1008206dc */
    if (((0xfff7bf95 & ~ 0x83a23dd5) + 0x17700f0a < 0xa47391c2 ) goto L_1008203c4;  /* 0x1008206ec */
    goto L_1008206b8;  /* 0x1008206ec */
    _objc_release(t_f110);  /* 0x1008206f4 */
    _objc_release(t_f110);  /* 0x100820744 */
    *(uint64_t *)(frame + 0x15ac) = ((0xd00a024fee08b99b | t_e590) & ~ (0xd00a024fee08b99b & ~ t_e590) < 0x14864d3b ? 1 : 0);  /* 0x100820748 */
    if (((0xd00a024fee08b99b | t_e590) & ~ (0xd00a024fee08b99b & ~ t_e590) < 0x14864d3b ) goto L_1008206f0;  /* 0x100820758 */
    goto L_10081ff9c;  /* 0x100820758 */
    uint64_t v12_788 = (0x14864d3b & ~ 0xb5b70c67) | (0xb5b70c67 & ~ 0x14864d3b) ^ (0x14864d3b & ~ 0x4231e869) | (0x4231e869 & ~ 0x14864d3b) | ~ (dispatch_table_101c23d48[((0xd00a024fee08b99b | t_e590) & ~ (0xd00a024fee08b99b & ~ t_e590) < 0x14864d3b ? 1 : 0)]);  /* 0x100820788 */
    uint64_t v11_78c = (0x14864d3b & ~ 0xb5b70c67) | (0xb5b70c67 & ~ 0x14864d3b) ^ (0x14864d3b & ~ 0x4231e869) | (0x4231e869 & ~ 0x14864d3b) & ~ (dispatch_table_101c23d48[((0xd00a024fee08b99b | t_e590) & ~ (0xd00a024fee08b99b & ~ t_e590) < 0x14864d3b ? 1 : 0)]);  /* 0x10082078c */
    uint64_t v11_7bc = ((v11_78c | ~ v12_788) + (0xa2f3c3e1 & ~ (v11_78c | ~ v12_788) ^ 0xa2f3c3e1 - 0xa2f3c3e1) ^ 0xdad471ef < 0x56cb467e ? 1 : 0);  /* 0x1008207bc */
    *(uint64_t *)(frame + 0x1e6c) = v11_7bc;  /* 0x1008207c0 */
    goto *(dispatch_101c23778[v11_7bc]);  /* table 101c23778, 64 entries; first: 0x1008200b8, 0x10082075c, 0x100820100, 0x100820100, 0x100820114, 0x100820100 ... */  /* 0x1008207d0 */
    _objc_release(t_e590);  /* 0x1008207d8 */
    uint64_t v8_81c = (0x2515b85a & ~ 0x70d518bc) << 0x1 - 0x55c0a0e6 ^ 0xb87d8d4 & ~ 0x8b6cd02d * (0x8b6cd02d & (0x2515b85a & ~ 0x70d518bc) << 0x1 - 0x55c0a0e6 ^ 0xf478272b);  /* 0x10082081c */
    uint64_t v8_828 = (0x2515b85a & ~ 0x70d518bc) << 0x1 - 0x55c0a0e6 ^ 0xb87d8d4 | 0x8b6cd02d madd (0x2515b85a & ~ 0x70d518bc) << 0x1 - 0x55c0a0e6 ^ 0xb87d8d4 & 0x8b6cd02d;  /* 0x100820828 */
    uint64_t v8_850 = (0xa8d7c9e9 & ~ v8_828) | (v8_828 & ~ 0xa8d7c9e9) ^ (0xa8d7c9e9 & ~ 0xc5ba8eac) | (0xc5ba8eac & ~ 0xa8d7c9e9) | ~ (v8_828 | ~ 0xc5ba8eac);  /* 0x100820850 */
    _objc_release(t_e590);  /* 0x100820868 */
    *(uint64_t *)(frame + 0x15ec) = (v8_850 > 0xc9045410 ? 1 : 0);  /* 0x10082086c */
    if ((v8_850 > 0xc9045410 ) goto L_10081f27c;  /* 0x10082087c */
    goto L_1008207d4;  /* 0x10082087c */
}
